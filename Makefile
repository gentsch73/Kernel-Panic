# Üretici-tüketici simülasyonu
#
#   make              programları derler (bin/simulasyon, bin/denetci)
#   make calistir     ödevdeki örnek yapılandırmayı çalıştırır
#   make test         hızlı doğrulama (yaklaşık yarım dakika)
#   make deneyler     ödevdeki 5 deneyi 60'ar saniye çalıştırır -> ciktilar/
#   make ek-deneyler  kontrol deneylerini çalıştırır            -> ciktilar/
#   make tsan         ThreadSanitizer ile veri yarışı taraması
#   make clean        üretilen dosyaları siler

CC      = gcc
CFLAGS  = -std=c11 -D_GNU_SOURCE -O2 -g -Wall -Wextra -Wpedantic -pthread -Isrc
LDFLAGS = -pthread

ORTAK   = src/common/utils.c
KAYNAK  = src/main.c src/config.c src/kernel.c src/deadlock.c src/buffer.c \
          src/producer.c src/consumer.c src/stats.c src/common/log.c $(ORTAK)
NESNE   = $(KAYNAK:src/%.c=build/%.o)
BASLIK  = $(wildcard src/*.h src/common/*.h)

DENEYLER    = deney1 deney2 deney3 deney4 deney5
EK_DENEYLER = deney3b deney3c deney3d deney5b yaris

all: bin/simulasyon bin/denetci

bin/simulasyon: $(NESNE)
	@mkdir -p $(@D)
	$(CC) $(LDFLAGS) -o $@ $^

bin/denetci: build/audit.o $(ORTAK:src/%.c=build/%.o)
	@mkdir -p $(@D)
	$(CC) $(LDFLAGS) -o $@ $^

build/%.o: src/%.c $(BASLIK)
	@mkdir -p $(@D)
	$(CC) $(CFLAGS) -c -o $@ $<

calistir run: all
	./bin/simulasyon configs/ornek.conf
	./bin/denetci logs/ornek.log

# Bir deneyi çalıştırır, ardından logunu denetçiye verir; ikisinin çıktısını saklar
define deney
	@mkdir -p ciktilar logs
	@for d in $(1); do \
	    echo "=== $$d ==="; \
	    ./bin/simulasyon -l logs/$$d.log configs/$$d.conf | tee ciktilar/$$d.txt; \
	    ./bin/denetci logs/$$d.log | tee -a ciktilar/$$d.txt; \
	done
endef

deneyler: all
	$(call deney,$(DENEYLER))

ek-deneyler: all
	$(call deney,$(EK_DENEYLER))

test: all
	@sh tests/test.sh ./bin/simulasyon ./bin/denetci

# Aynı kod, veri yarışlarını yakalayan derleyici desteğiyle
tsan:
	@mkdir -p bin
	$(CC) $(CFLAGS) -fsanitize=thread -o bin/simulasyon-tsan $(KAYNAK) $(LDFLAGS)
	@for d in ornek $(DENEYLER) deney3b deney5b; do \
	    echo "--- $$d"; \
	    ./bin/simulasyon-tsan -t 5 -l /tmp/tsan-$$d.log configs/$$d.conf > /dev/null \
	        && echo "veri yarışı yok" || exit 1; \
	done

clean:
	rm -rf bin build logs

.PHONY: all calistir run deneyler ek-deneyler test tsan clean
