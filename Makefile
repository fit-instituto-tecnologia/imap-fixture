CC ?= gcc
CFLAGS ?= -O2 -Wall -Wextra
PREFIX ?= /usr/local

all: ticks

ticks: src/main.c src/platform.h
	$(CC) $(CFLAGS) -Isrc -o ticks src/main.c

install: ticks
	install -D -m 0755 ticks $(DESTDIR)$(PREFIX)/bin/ticks

clean:
	rm -f ticks

.PHONY: all install clean
