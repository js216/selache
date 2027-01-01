# SPDX-License-Identifier: MIT
# Makefile --- TODO: description
# Copyright (c) 2026 Jakob Kastelic
CFLAGS  ?= -std=c99 -Wall -Wextra -Werror -pedantic -fno-builtin -Wno-unknown-pragmas
BUILD    = build
SRCS     = $(sort $(wildcard src/*/*.c))
OBJS     = $(patsubst src/%.c,$(BUILD)/%.o,$(SRCS))
TESTS    = $(sort $(wildcard test/test_*.c))
TBINS    = $(patsubst test/%.c,$(BUILD)/%,$(TESTS))
# Every object and test is rebuilt when any header changes: the math
# sources share internal headers, and an object left stale by one was
# tested as if it had the change.
HDRS     = $(sort $(wildcard include/*.h include/*/*.h src/*/*.h))

.PHONY: all test clean

all: $(OBJS)

$(BUILD)/%.o: src/%.c $(HDRS) | $(BUILD)
	@mkdir -p $(dir $@)
	$(CC) $(CFLAGS) -Iinclude -c -o $@ $<

# A test links its area's objects and those of the areas named here.
USES_fft = math
USES_math = complex
USES_stdlib = string
# assert's failure calls abort
USES_support = signal

$(BUILD)/test_%: test/test_%.c $(OBJS) $(HDRS) | $(BUILD)
	$(CC) $(CFLAGS) -o $@ $< $(filter-out $(BUILD)/support/bss.o,$(sort $(foreach a,$* $(USES_$*),$(wildcard $(BUILD)/$(a)/*.o)) $(BUILD)/support/errno.o)) -lm

test: $(TBINS)
	@fail=0; for t in $(TBINS); do \
	  echo "\n=== $$(basename $$t) ==="; \
	  ./$$t || fail=1; \
	done; exit $$fail

$(BUILD):
	mkdir -p $(BUILD)

clean:
	rm -rf $(BUILD)
