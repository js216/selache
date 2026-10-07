# SPDX-License-Identifier: GPL-3.0
# Makefile --- TODO: description
# Copyright (c) 2026 Jakob Kastelic
# cctest sweep: build every cases/cctest_*.c through gcc, clang, cces, sel.
# gcc/clang validate inline (run binary, compare to /* @expect */). cces/sel
# emit cctest_<name>.<expect_hex>.ldr files for the mission Foreach loop.

# Recipes use bash-only arithmetic ($((16#$got))) for hex parsing; pin the
# recipe shell so /bin/sh (dash on Debian) doesn't get used.
SHELL := /bin/bash

R := $(abspath ..)

ifeq ($(origin CARGO_TARGET_DIR),undefined)
CARGO_TARGET_ROOT := $(R)/target
else ifeq ($(filter /%,$(CARGO_TARGET_DIR)),)
CARGO_TARGET_ROOT := $(R)/$(CARGO_TARGET_DIR)
else
CARGO_TARGET_ROOT := $(CARGO_TARGET_DIR)
endif
CARGO_RELEASE_DIR := $(CARGO_TARGET_ROOT)/release

CC21K     ?= /opt/cces-qemu/cc21k
EASM21K   ?= /opt/cces-qemu/easm21k
ELFLOADER ?= /opt/cces-qemu/elfloader
ELFAR     ?= /opt/analog/cces/3.0.3/elfar

SELCC    ?= $(CARGO_RELEASE_DIR)/selcc
SELAS    ?= $(CARGO_RELEASE_DIR)/selas
SELD     ?= $(CARGO_RELEASE_DIR)/seld
SELLOAD  ?= $(CARGO_RELEASE_DIR)/selload
SELAR    ?= $(CARGO_RELEASE_DIR)/selar

LIBSEL_INC := $(R)/libsel/include
LIBSEL_SRC := $(R)/libsel/src
LIBSEL_LDF := $(R)/libsel/link.ldf
LIBSEL_HDRS := $(wildcard $(LIBSEL_INC)/*.h $(LIBSEL_INC)/*/*.h $(LIBSEL_SRC)/*/*.h) $(wildcard *.h)

CFLAGS_TARGET := -proc ADSP-21569 -si-revision any -char-size-8 -swc \
                 -no-std-inc -DBOARD_BAUD_DIV=814U -I. -I$(LIBSEL_INC)
# SEL_PROC picks the part our own toolchain targets; CCES is licensed for
# ADSP-21569 only, so its flags above stay fixed.  BAUD_DIV is 814 on the eval
# board and 928 on a board whose SCLK0 is 106.875 MHz.
SEL_PROC      ?= ADSP-21569
BAUD_DIV      ?= 814
SELCC_FLAGS   := -proc $(SEL_PROC) -char-size-8 \
                 -DBOARD_BAUD_DIV=$(BAUD_DIV)U -I. -I$(LIBSEL_INC)
SELAS_FLAGS   := -proc $(SEL_PROC)
CFLAGS_HOST   := -m32 -funsigned-char -std=c99 -w -O0
# Dense L1-data FILL streams can hang ADSP-21569 UARTHOST boot before
# startup reaches main; -NoFillBlock emits explicit zero bytes.
CCES_ELFLOADER_FLAGS := -proc ADSP-21569 -b UARTHOST -f ASCII -Width 8 -NoFillBlock

# cc21k calls __floatdisf and __fixsfdi for the conversions between a
# 64-bit integer and a float that selcc lowers inline, and they are not
# in libsel.  The draft lane links -no-std-lib, so without this the
# vendor side of the comparison does not link at all for such a case.
# libcc.dlb is the compiler's own runtime, not its C library, which is
# where those two live.  An archive resolves on demand and libsel comes
# first, so only the helpers that are still missing are taken from it.
CCES_RTL ?= $(dir $(CC21K))SHARC/lib/21569_rev_any/libcc.dlb

BUILD := build
V     ?= 0
Q     := $(if $(filter 0,$(V)),@,)
MAKEFILE_DEPS := $(lastword $(MAKEFILE_LIST))

# Awk snippet that prints the first /* @expect <0xHEX|decimal> */ in a file.
EXPECT_AWK := /@expect/ { match($$0, /(0x[0-9a-fA-F]+|[0-9]+)/); \
                          print substr($$0, RSTART, RLENGTH); exit }

CASE_SRCS  := $(wildcard cases/cctest_*.c)
CASE_NAMES := $(notdir $(CASE_SRCS:.c=))

LIBSEL_SUBS   := $(notdir $(patsubst %/,%,$(dir $(wildcard $(LIBSEL_SRC)/*/.))))
LIBSEL_C_SRCS := $(foreach s,$(LIBSEL_SUBS),$(wildcard $(LIBSEL_SRC)/$(s)/*.c))
LIBSEL_S_SRCS := $(foreach s,$(LIBSEL_SUBS),$(wildcard $(LIBSEL_SRC)/$(s)/*.s))

# libsel/src/<sub>/<bn>.[cs] -> lib_<sub>_<bn>.doj (flattened)
libsel_obj = lib_$(notdir $(patsubst %/,%,$(dir $(1))))_$(basename $(notdir $(1))).doj

LIBSEL_OBJS_CCES  := $(foreach src,$(LIBSEL_C_SRCS) $(LIBSEL_S_SRCS),$(BUILD)/cces/$(call libsel_obj,$(src)))
LIBSEL_OBJS_SEL   := $(foreach src,$(LIBSEL_C_SRCS) $(LIBSEL_S_SRCS),$(BUILD)/sel/$(call libsel_obj,$(src)))
HARNESS_OBJS_CCES := $(BUILD)/cces/xtest_main.doj $(BUILD)/cces/xtest_uart.doj
HARNESS_OBJS_SEL  := $(BUILD)/sel/xtest_main.doj  $(BUILD)/sel/xtest_uart.doj \
                     $(BUILD)/sel/xtest_timer.doj
HARNESS_OBJS_C$(subst x,CES,x) += $(BUILD)/$(subst x,ces,cx)/xtest_timer.doj

CCES_ARCHIVE := $(BUILD)/cces/libxtest.dlb
SEL_ARCHIVE  := $(BUILD)/sel/libxtest_sel.dlb

GCC_STAMPS   := $(addprefix $(BUILD)/gcc/,  $(addsuffix .run,$(CASE_NAMES)))
CLANG_STAMPS := $(addprefix $(BUILD)/clang/,$(addsuffix .run,$(CASE_NAMES)))
CCES_LDRS    := $(addprefix $(BUILD)/cces/, $(addsuffix .ldr,$(CASE_NAMES)))
SEL_LDRS     := $(addprefix $(BUILD)/sel/,  $(addsuffix .ldr,$(CASE_NAMES)))

.PHONY: all gcc clang cces sel clean headers

all:   gcc clang cces sel
gcc:   headers $(GCC_STAMPS)
clang: headers $(CLANG_STAMPS)
cces:  headers $(CCES_LDRS)
sel:   headers $(SEL_LDRS)

headers:
	$(Q)python3 case_header.py --check $(CASE_SRCS)

clean:
	$(Q)rm -rf $(BUILD)

$(BUILD) $(BUILD)/gcc $(BUILD)/clang $(BUILD)/cces $(BUILD)/sel:
	$(Q)mkdir -p $@

$(BUILD)/host_wrap.c: $(MAKEFILE_DEPS) | $(BUILD)
	$(Q)printf '#include <stdio.h>\nextern int test_main(void);\nint main(void) { printf("got %%x\\n", test_main()); return 0; }\n' > $@

# Host (gcc/clang): compile + run + compare to @expect.
define HOST_RULE
$(BUILD)/$(1)/%.run: cases/%.c $$(BUILD)/host_wrap.c $$(MAKEFILE_DEPS) | $$(BUILD)/$(1)
	$$(Q)$(1) $$(CFLAGS_HOST) -o $$(BUILD)/$(1)/$$*.bin $$< $$(BUILD)/host_wrap.c -lm
	$$(Q)got=$$$$($$(BUILD)/$(1)/$$*.bin | awk '/^got/ {print $$$$2}'); \
	    expect=$$$$(awk '$$(EXPECT_AWK)' $$<); \
	    if [ -z "$$$$got" ]; then \
	        printf '$(1) %s \033[31mFAIL\033[0m: no got NN output\n' "$$*"; exit 1; \
	    fi; \
	    if [ "$$$$((16#$$$$got))" -ne "$$$$(($$$$expect))" ]; then \
	        printf '$(1) %s \033[31mFAIL\033[0m expect=%s got=0x%s\n' "$$*" "$$$$expect" "$$$$got"; exit 1; \
	    fi; \
	    printf '$(1) %s \033[32mPASS\033[0m\n' "$$*"
	$$(Q)touch $$@
endef

$(eval $(call HOST_RULE,gcc))
$(eval $(call HOST_RULE,clang))

# Harness objects (xtest_main.doj, xtest_uart.doj).
$(BUILD)/cces/xtest_%.doj: %.c | $(BUILD)/cces
	$(Q)$(CC21K) $(CFLAGS_TARGET) -c -o $@ $< > /dev/null

$(BUILD)/sel/xtest_%.doj: %.c $(LIBSEL_HDRS) $(SELCC) $(SELAS) $(MAKEFILE_DEPS) | $(BUILD)/sel
	$(Q)$(SELCC) $(SELCC_FLAGS) -S -o $(@:.doj=.s) $< > /dev/null
	$(Q)$(SELAS) $(SELAS_FLAGS) -o $@ $(@:.doj=.s) > /dev/null

$(BUILD)/$(subst x,ces,cx)/xtest_main.doj: xtest_timer.h
$(BUILD)/sel/xtest_main.doj: xtest_timer.h
$(BUILD)/$(subst x,ces,cx)/xtest_main.doj $(BUILD)/$(subst x,ces,cx)/xtest_uart.doj: uart.h
$(BUILD)/sel/xtest_main.doj $(BUILD)/sel/xtest_uart.doj: uart.h

$(BUILD)/$(subst x,ces,cx)/xtest_timer.doj: xtest_timer.c xtest_timer.h | $(BUILD)/$(subst x,ces,cx)
	$(Q)$(CC21K) $(CFLAGS_TARGET) -c -o $@ $< > /dev/null

$(BUILD)/sel/xtest_timer.doj: xtest_timer.c xtest_timer.h $(SELCC) $(SELAS) $(MAKEFILE_DEPS) | $(BUILD)/sel
	$(Q)$(SELCC) $(SELCC_FLAGS) -S -o $(@:.doj=.s) $< > /dev/null
	$(Q)$(SELAS) $(SELAS_FLAGS) -o $@ $(@:.doj=.s) > /dev/null

# libsel objects: per-subdir static patterns.
# cces .c via cc21k; cces .s via easm21k.
define CCES_LIB_RULES
$$(BUILD)/cces/lib_$(1)_%.doj: $$(LIBSEL_SRC)/$(1)/%.c | $$(BUILD)/cces
	$$(Q)$$(CC21K) $$(CFLAGS_TARGET) -c -o $$@ $$< > /dev/null
$$(BUILD)/cces/lib_$(1)_%.doj: $$(LIBSEL_SRC)/$(1)/%.s | $$(BUILD)/cces
	$$(Q)$$(EASM21K) -proc ADSP-21569 -si-revision any -char-size-8 -swc -o $$@ $$< > /dev/null
endef

# sel .c via selcc -S + selas; sel .s via selas. Keeps a `make sel` build
# CCES-free end-to-end.
define SEL_LIB_RULES
$$(BUILD)/sel/lib_$(1)_%.doj: $$(LIBSEL_SRC)/$(1)/%.c $$(LIBSEL_HDRS) $$(SELCC) $$(SELAS) $$(MAKEFILE_DEPS) | $$(BUILD)/sel
	$$(Q)$$(SELCC) $$(SELCC_FLAGS) -S -o $$(@:.doj=.s) $$< > /dev/null
	$$(Q)$$(SELAS) $$(SELAS_FLAGS) -o $$@ $$(@:.doj=.s) > /dev/null
$$(BUILD)/sel/lib_$(1)_%.doj: $$(LIBSEL_SRC)/$(1)/%.s $$(SELAS) $$(MAKEFILE_DEPS) | $$(BUILD)/sel
	$$(Q)$$(SELAS) $$(SELAS_FLAGS) -o $$@ $$< > /dev/null
endef

$(foreach sub,$(LIBSEL_SUBS),$(eval $(call CCES_LIB_RULES,$(sub))))
$(foreach sub,$(LIBSEL_SUBS),$(eval $(call SEL_LIB_RULES,$(sub))))

$(CCES_ARCHIVE): $(LIBSEL_OBJS_CCES) $(HARNESS_OBJS_CCES) | $(BUILD)/cces
	$(Q)$(ELFAR) -c $@ $(LIBSEL_OBJS_CCES) $(HARNESS_OBJS_CCES) > /dev/null

$(SEL_ARCHIVE): $(LIBSEL_OBJS_SEL) $(HARNESS_OBJS_SEL) $(SELAR) $(MAKEFILE_DEPS) | $(BUILD)/sel
	$(Q)$(SELAR) -c $@ $(LIBSEL_OBJS_SEL) $(HARNESS_OBJS_SEL) > /dev/null

# Per-case cces .ldr. Stem-named target is what Make tracks; the
# expect-encoded sibling (cctest_X.0xNN.ldr) is what the mission Foreach
# globs. Stale 0x*.ldr siblings are removed first so a changed @expect
# leaves only the new copy.
$(BUILD)/cces/%.ldr: cases/%.c $(CCES_ARCHIVE) | $(BUILD)/cces
	$(Q)$(CC21K) $(CFLAGS_TARGET) -c -o $(BUILD)/cces/$*.doj $< > /dev/null
	$(Q)$(CC21K) -proc ADSP-21569 -si-revision any -no-mem -no-std-lib \
	    -T $(LIBSEL_LDF) -o $(BUILD)/cces/$*.dxe \
	    $(BUILD)/cces/$*.doj $(CCES_ARCHIVE) > /dev/null
	$(Q)$(ELFLOADER) $(CCES_ELFLOADER_FLAGS) \
	    $(BUILD)/cces/$*.dxe -o $@ > /dev/null
	$(Q)expect=$$(awk '$(EXPECT_AWK)' $<); \
	    [ -n "$$expect" ] || { echo "$<: no @expect; refusing to assume 0" >&2; exit 1; }; \
	    hex=$$(printf '0x%x' $$(($$expect))); \
	    rm -f $(BUILD)/cces/$*.0x*.ldr; \
	    cp $@ $(BUILD)/cces/$*.$$hex.ldr; \
	    printf 'cces %s built expect=%s\n' "$*" "$$hex"

# Per-case sel .ldr. Same stem/encoded-sibling layout as cces.
$(BUILD)/sel/%.ldr: cases/%.c $(SEL_ARCHIVE) $(LIBSEL_LDF) $(LIBSEL_HDRS) $(SELCC) $(SELAS) $(SELD) $(SELLOAD) $(MAKEFILE_DEPS) | $(BUILD)/sel
	$(Q)$(SELCC) $(SELCC_FLAGS) -S -o $(BUILD)/sel/$*.s $< > /dev/null
	$(Q)$(SELAS) $(SELAS_FLAGS) -o $(BUILD)/sel/$*.doj $(BUILD)/sel/$*.s > /dev/null
	$(Q)$(SELD) -proc $(SEL_PROC) -T $(LIBSEL_LDF) -o $(BUILD)/sel/$*.dxe \
	    $(BUILD)/sel/$*.doj $(SEL_ARCHIVE) > /dev/null
	$(Q)$(SELLOAD) -proc $(SEL_PROC) -b UARTHOST -f ascii -Width 8 \
	    -o $@ $(BUILD)/sel/$*.dxe > /dev/null
	$(Q)expect=$$(awk '$(EXPECT_AWK)' $<); \
	    [ -n "$$expect" ] || { echo "$<: no @expect; refusing to assume 0" >&2; exit 1; }; \
	    hex=$$(printf '0x%x' $$(($$expect))); \
	    rm -f $(BUILD)/sel/$*.0x*.ldr; \
	    cp $@ $(BUILD)/sel/$*.$$hex.ldr; \
	    printf 'sel %s built expect=%s\n' "$*" "$$hex"

# === drafts: same sweep applied to draft_cases/ ===
# Mirrors the cases/ rules but reads from draft_cases/ and writes to
# build/drafts/<toolchain>/. Reuses the cases/ support archives
# (libxtest.dlb / libxtest_sel.dlb) since they're case-independent.
DRAFT_SRCS  := $(wildcard draft_cases/cctest_*.c)
DRAFT_NAMES := $(notdir $(DRAFT_SRCS:.c=))

DRAFTS_GCC_STAMPS   := $(addprefix $(BUILD)/drafts/gcc/,  $(addsuffix .run,$(DRAFT_NAMES)))
DRAFTS_CLANG_STAMPS := $(addprefix $(BUILD)/drafts/clang/,$(addsuffix .run,$(DRAFT_NAMES)))
DRAFTS_CCES_LDRS    := $(addprefix $(BUILD)/drafts/cces/, $(addsuffix .ldr,$(DRAFT_NAMES)))
DRAFTS_SEL_LDRS     := $(addprefix $(BUILD)/drafts/sel/,  $(addsuffix .ldr,$(DRAFT_NAMES)))

.PHONY: drafts-gcc drafts-clang drafts-cces drafts-sel
drafts-gcc:   $(DRAFTS_GCC_STAMPS)
drafts-clang: $(DRAFTS_CLANG_STAMPS)
drafts-cces:  $(DRAFTS_CCES_LDRS)
drafts-sel:   $(DRAFTS_SEL_LDRS)

$(BUILD)/drafts/gcc $(BUILD)/drafts/clang $(BUILD)/drafts/cces $(BUILD)/drafts/sel:
	$(Q)mkdir -p $@

define DRAFT_HOST_RULE
$$(BUILD)/drafts/$(1)/%.run: draft_cases/%.c $$(BUILD)/host_wrap.c $$(MAKEFILE_DEPS) | $$(BUILD)/drafts/$(1)
	$$(Q)$(1) $$(CFLAGS_HOST) -o $$(BUILD)/drafts/$(1)/$$*.bin $$< $$(BUILD)/host_wrap.c -lm
	$$(Q)got=$$$$($$(BUILD)/drafts/$(1)/$$*.bin | awk '/^got/ {print $$$$2}'); \
	    expect=$$$$(awk '$$(EXPECT_AWK)' $$<); \
	    if [ -z "$$$$got" ]; then \
	        printf '$(1) (draft) %s \033[31mFAIL\033[0m: no got NN output\n' "$$*"; exit 1; \
	    fi; \
	    if [ "$$$$((16#$$$$got))" -ne "$$$$(($$$$expect))" ]; then \
	        printf '$(1) (draft) %s \033[31mFAIL\033[0m expect=%s got=0x%s\n' "$$*" "$$$$expect" "$$$$got"; exit 1; \
	    fi; \
	    printf '$(1) (draft) %s \033[32mPASS\033[0m\n' "$$*"
	$$(Q)touch $$@
endef

$(eval $(call DRAFT_HOST_RULE,gcc))
$(eval $(call DRAFT_HOST_RULE,clang))

$(BUILD)/drafts/cces/%.ldr: draft_cases/%.c $(CCES_ARCHIVE) | $(BUILD)/drafts/cces
	$(Q)$(CC21K) $(CFLAGS_TARGET) -c -o $(BUILD)/drafts/cces/$*.doj $< > /dev/null
	$(Q)$(CC21K) -proc ADSP-21569 -si-revision any -no-mem -no-std-lib \
	    -T $(LIBSEL_LDF) -o $(BUILD)/drafts/cces/$*.dxe \
	    $(BUILD)/drafts/cces/$*.doj $(CCES_ARCHIVE) $(CCES_RTL) > /dev/null
	$(Q)$(ELFLOADER) $(CCES_ELFLOADER_FLAGS) \
	    $(BUILD)/drafts/cces/$*.dxe -o $@ > /dev/null
	$(Q)expect=$$(awk '$(EXPECT_AWK)' $<); \
	    [ -n "$$expect" ] || { echo "$<: no @expect; refusing to assume 0" >&2; exit 1; }; \
	    hex=$$(printf '0x%x' $$(($$expect))); \
	    rm -f $(BUILD)/drafts/cces/$*.0x*.ldr; \
	    cp $@ $(BUILD)/drafts/cces/$*.$$hex.ldr; \
	    printf 'cces (draft) %s built expect=%s\n' "$*" "$$hex"

$(BUILD)/drafts/sel/%.ldr: draft_cases/%.c $(SEL_ARCHIVE) $(SELCC) $(SELAS) $(SELD) $(SELLOAD) $(MAKEFILE_DEPS) | $(BUILD)/drafts/sel
	$(Q)$(SELCC) $(SELCC_FLAGS) -S -o $(BUILD)/drafts/sel/$*.s $< > /dev/null
	$(Q)$(SELAS) $(SELAS_FLAGS) -o $(BUILD)/drafts/sel/$*.doj $(BUILD)/drafts/sel/$*.s > /dev/null
	$(Q)$(SELD) -proc $(SEL_PROC) -T $(LIBSEL_LDF) -o $(BUILD)/drafts/sel/$*.dxe \
	    $(BUILD)/drafts/sel/$*.doj $(SEL_ARCHIVE) > /dev/null
	$(Q)$(SELLOAD) -proc $(SEL_PROC) -b UARTHOST -f ascii -Width 8 \
	    -o $@ $(BUILD)/drafts/sel/$*.dxe > /dev/null
	$(Q)expect=$$(awk '$(EXPECT_AWK)' $<); \
	    [ -n "$$expect" ] || { echo "$<: no @expect; refusing to assume 0" >&2; exit 1; }; \
	    hex=$$(printf '0x%x' $$(($$expect))); \
	    rm -f $(BUILD)/drafts/sel/$*.0x*.ldr; \
	    cp $@ $(BUILD)/drafts/sel/$*.$$hex.ldr; \
	    printf 'sel (draft) %s built expect=%s\n' "$*" "$$hex"

# Focused legacy targets may still ask for build/drafts/<toolchain>
# artifacts after a draft has been promoted into cases/. Keep the
# drafts sweep tied only to DRAFT_NAMES above; this fallback is for
# direct targets.
$(BUILD)/drafts/$(subst x,ces,cx)/%.ldr: cases/%.c $(CCES_ARCHIVE) $(MAKEFILE_DEPS) | $(BUILD)/drafts/$(subst x,ces,cx)
	$(Q)$(CC21K) $(CFLAGS_TARGET) -c -o $(BUILD)/drafts/$(subst x,ces,cx)/$*.doj $< > /dev/null
	$(Q)$(CC21K) -proc ADSP-21569 -si-revision any -no-mem -no-std-lib \
	    -T $(LIBSEL_LDF) -o $(BUILD)/drafts/$(subst x,ces,cx)/$*.dxe \
	    $(BUILD)/drafts/$(subst x,ces,cx)/$*.doj $(CCES_ARCHIVE) > /dev/null
	$(Q)$(ELFLOADER) $(CCES_ELFLOADER_FLAGS) \
	    $(BUILD)/drafts/$(subst x,ces,cx)/$*.dxe -o $@ > /dev/null
	$(Q)expect=$$(awk '$(EXPECT_AWK)' $<); \
	    [ -n "$$expect" ] || { echo "$<: no @expect; refusing to assume 0" >&2; exit 1; }; \
	    hex=$$(printf '0x%x' $$(($$expect))); \
	    rm -f $(BUILD)/drafts/$(subst x,ces,cx)/$*.0x*.ldr; \
	    cp $@ $(BUILD)/drafts/$(subst x,ces,cx)/$*.$$hex.ldr; \
	    printf '$(subst x,ces,cx) (legacy) %s built expect=%s\n' "$*" "$$hex"

$(BUILD)/drafts/sel/%.ldr: cases/%.c $(SEL_ARCHIVE) $(SELCC) $(SELAS) $(SELD) $(SELLOAD) $(MAKEFILE_DEPS) | $(BUILD)/drafts/sel
	$(Q)$(SELCC) $(SELCC_FLAGS) -S -o $(BUILD)/drafts/sel/$*.s $< > /dev/null
	$(Q)$(SELAS) $(SELAS_FLAGS) -o $(BUILD)/drafts/sel/$*.doj $(BUILD)/drafts/sel/$*.s > /dev/null
	$(Q)$(SELD) -proc $(SEL_PROC) -T $(LIBSEL_LDF) -o $(BUILD)/drafts/sel/$*.dxe \
	    $(BUILD)/drafts/sel/$*.doj $(SEL_ARCHIVE) > /dev/null
	$(Q)$(SELLOAD) -proc $(SEL_PROC) -b UARTHOST -f ascii -Width 8 \
	    -o $@ $(BUILD)/drafts/sel/$*.dxe > /dev/null
	$(Q)expect=$$(awk '$(EXPECT_AWK)' $<); \
	    [ -n "$$expect" ] || { echo "$<: no @expect; refusing to assume 0" >&2; exit 1; }; \
	    hex=$$(printf '0x%x' $$(($$expect))); \
	    rm -f $(BUILD)/drafts/sel/$*.0x*.ldr; \
	    cp $@ $(BUILD)/drafts/sel/$*.$$hex.ldr; \
	    printf 'sel (legacy) %s built expect=%s\n' "$*" "$$hex"
