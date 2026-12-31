# SPDX-License-Identifier: GPL-2.0-or-later
# The C64x core outside QEMU: c64x-run, the test library and the tests.
#   nix shell nixpkgs#gcc nixpkgs#gnumake -c make -C emu/c64x
#   . ~/.local/share/mmi3g-dsp/env.sh && nix shell nixpkgs#gcc nixpkgs#gnumake nixpkgs#ffmpeg -c make -C emu/c64x test
# The tests need $ELF (the image, from the firmware), python3, the tic6x binutils ($BINUTILS_TIC6X) and SPRU732J as text.
CORE = ../qemu/hw/sh4/c64x
O ?= build
CFLAGS ?= -O2 -g
CFLAGS += -Wall -Wextra -fPIC -I$(CORE) -I.
SOURCES = $(CORE)/c64x.c $(CORE)/c64x_x86.c $(CORE)/c64x_decode.c $(CORE)/dm642.c harness.c machine.c
HEADERS = $(CORE)/c64x.h $(CORE)/c64x_core.h $(CORE)/c64x_ops.h $(CORE)/dm642.h harness.h machine.h

all: $(O)/c64x-run $(O)/libc64x.so $(O)/decode_check $(O)/translate_check

$(O)/c64x-run: run.c $(SOURCES) $(HEADERS)
	@mkdir -p $(O)
	$(CC) $(CFLAGS) -o $@ run.c $(SOURCES)

$(O)/libc64x.so: $(SOURCES) $(HEADERS)
	@mkdir -p $(O)
	$(CC) $(CFLAGS) -shared -o $@ $(SOURCES)

$(O)/decode_check: tests/decode_check.c $(CORE)/c64x_decode.c $(HEADERS)
	@mkdir -p $(O)
	$(CC) $(CFLAGS) -o $@ tests/decode_check.c $(CORE)/c64x_decode.c

$(O)/translate_check: tests/translate_check.c $(SOURCES) $(HEADERS)
	@mkdir -p $(O)
	$(CC) $(CFLAGS) -o $@ tests/translate_check.c $(SOURCES)

test: all
	python3 tests/run.py $(O) $(TESTS)

clean:
	rm -rf $(O)

.PHONY: all test clean
