# SPDX-License-Identifier: GPL-3.0
# Makefile --- libsel and the xtest harness, built with selache for the board
# Copyright (c) 2026 Jakob Kastelic

R := $(abspath ..)

ifeq ($(origin CARGO_TARGET_DIR),undefined)
CARGO_TARGET_ROOT := $(R)/target
else ifeq ($(filter /%,$(CARGO_TARGET_DIR)),)
CARGO_TARGET_ROOT := $(R)/$(CARGO_TARGET_DIR)
else
CARGO_TARGET_ROOT := $(CARGO_TARGET_DIR)
endif
# SELACHE_PROFILE=checked: the tools of cargo --profile checked.
CARGO_RELEASE_DIR := $(CARGO_TARGET_ROOT)/$(or $(SELACHE_PROFILE),release)

SELCC    ?= $(CARGO_RELEASE_DIR)/selcc
SELAS    ?= $(CARGO_RELEASE_DIR)/selas
SELAR    ?= $(CARGO_RELEASE_DIR)/selar

LIBSEL_INC := $(R)/libsel/include
LIBSEL_SRC := $(R)/libsel/src
LIBSEL_HDRS := $(sort $(wildcard $(LIBSEL_INC)/*.h $(LIBSEL_INC)/*/*.h $(LIBSEL_SRC)/*/*.h) $(wildcard *.h))

SEL_PROC      ?= ADSP-21565
BAUD_DIV      ?= 928
# More -D flags for one board's build (run.py's targets).
SEL_DEFS      ?=
SELCC_FLAGS   := -proc $(SEL_PROC) -char-size-8 \
                 -DBOARD_BAUD_DIV=$(BAUD_DIV)U $(SEL_DEFS) -I. -I$(LIBSEL_INC)
SELAS_FLAGS   := -proc $(SEL_PROC)

BUILD := build
V     ?= 0
Q     := $(if $(filter 0,$(V)),@,)
MAKEFILE_DEPS := $(lastword $(MAKEFILE_LIST))

SELCC_ENV := $(SEL_PROC)|$(BAUD_DIV)|$(SEL_DEFS)|$(SELCC_NO)|$(SELCC_SKIP_PASSES)|$(SELCC_SKIP_IR_PASSES)|$(SELCC_SKIP_IR_ONLY_FNS)|$(SELCC_SKIP_PEEPHOLE)|$(SELCC_REGALLOC)|$(SELCC_GRAPH_ONLY_FNS)|$(SELCC_INLINE_ONLY)
ENV_STAMP := $(BUILD)/sel/selcc_env
$(shell mkdir -p $(BUILD)/sel; [ "$$(cat $(ENV_STAMP) 2>/dev/null)" = '$(SELCC_ENV)' ] || printf '%s' '$(SELCC_ENV)' > $(ENV_STAMP))
MAKEFILE_DEPS += $(ENV_STAMP)

# $(wildcard) lists in the locale's collation order, so every list from
# it is sorted: the archive's member order must not follow the locale
# (localechk.sh checks it).
LIBSEL_SUBS   := $(sort $(notdir $(patsubst %/,%,$(dir $(wildcard $(LIBSEL_SRC)/*/.)))))
LIBSEL_C_SRCS := $(sort $(filter-out $(LIBSEL_SRC)/support/exit.c,$(foreach s,$(LIBSEL_SUBS),$(wildcard $(LIBSEL_SRC)/$(s)/*.c))))
LIBSEL_S_SRCS := $(sort $(foreach s,$(LIBSEL_SUBS),$(wildcard $(LIBSEL_SRC)/$(s)/*.s)))

libsel_obj = lib_$(notdir $(patsubst %/,%,$(dir $(1))))_$(basename $(notdir $(1))).doj

LIBSEL_OBJS_SEL   := $(foreach src,$(LIBSEL_C_SRCS) $(LIBSEL_S_SRCS),$(BUILD)/sel/$(call libsel_obj,$(src)))
HARNESS_OBJS_SEL  := $(BUILD)/sel/xtest_main.doj  $(BUILD)/sel/xtest_uart.doj \
                     $(BUILD)/sel/xtest_timer.doj $(BUILD)/sel/xtest_report.doj \
                     $(BUILD)/sel/xtest_abicall.doj
SEL_ARCHIVE  := $(BUILD)/sel/libxtest_sel.dlb

.PHONY: lib clean

lib: $(SEL_ARCHIVE)

clean:
	$(Q)rm -rf $(BUILD)

$(BUILD)/sel:
	$(Q)mkdir -p $@

$(BUILD)/sel/xtest_%.doj: %.c $(LIBSEL_HDRS) $(SELCC) $(SELAS) $(MAKEFILE_DEPS) | $(BUILD)/sel
	$(Q)$(SELCC) $(SELCC_FLAGS) -S -o $(@:.doj=.s) $< > /dev/null
	$(Q)$(SELAS) $(SELAS_FLAGS) -o $@ $(@:.doj=.s) > /dev/null

$(BUILD)/sel/xtest_timer.doj: xtest_timer.c xtest_timer.h $(SELCC) $(SELAS) $(MAKEFILE_DEPS) | $(BUILD)/sel
	$(Q)$(SELCC) $(SELCC_FLAGS) -S -o $(@:.doj=.s) $< > /dev/null
	$(Q)$(SELAS) $(SELAS_FLAGS) -o $@ $(@:.doj=.s) > /dev/null

$(BUILD)/sel/xtest_abicall.doj: abicall.s $(SELAS) $(MAKEFILE_DEPS) | $(BUILD)/sel
	$(Q)$(SELAS) $(SELAS_FLAGS) -o $@ $< > /dev/null

$(BUILD)/sel/xtest_main.doj: xtest_timer.h uart.h
$(BUILD)/sel/xtest_report.doj: xtest_timer.h
$(BUILD)/sel/xtest_uart.doj: uart.h xtest_timer.h

define SEL_LIB_RULES
$$(BUILD)/sel/lib_$(1)_%.doj: $$(LIBSEL_SRC)/$(1)/%.c $$(LIBSEL_HDRS) $$(SELCC) $$(SELAS) $$(MAKEFILE_DEPS) | $$(BUILD)/sel
	$$(Q)$$(SELCC) $$(SELCC_FLAGS) -S -o $$(@:.doj=.s) $$< > /dev/null
	$$(Q)$$(SELAS) $$(SELAS_FLAGS) -o $$@ $$(@:.doj=.s) > /dev/null
$$(BUILD)/sel/lib_$(1)_%.doj: $$(LIBSEL_SRC)/$(1)/%.s $$(SELAS) $$(MAKEFILE_DEPS) | $$(BUILD)/sel
	$$(Q)$$(SELAS) $$(SELAS_FLAGS) -o $$@ $$< > /dev/null
endef

$(foreach sub,$(LIBSEL_SUBS),$(eval $(call SEL_LIB_RULES,$(sub))))

$(SEL_ARCHIVE): $(LIBSEL_OBJS_SEL) $(HARNESS_OBJS_SEL) $(SELAR) $(MAKEFILE_DEPS) | $(BUILD)/sel
	$(Q)$(SELAR) -c $@ $(LIBSEL_OBJS_SEL) $(HARNESS_OBJS_SEL) > /dev/null
