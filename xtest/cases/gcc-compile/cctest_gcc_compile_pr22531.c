// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_gcc_compile_pr22531.c --- gcc.c-torture/compile/pr22531.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

/* @compile_only */

typedef struct dw_cfi_oprnd_struct {
      unsigned long reg;
} dw_cfa_location;
void def_cfa_1 (void) {
      dw_cfa_location loc;
        loc.reg = loc.reg;
}
