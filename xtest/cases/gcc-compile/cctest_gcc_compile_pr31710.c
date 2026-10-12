// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_gcc_compile_pr31710.c --- gcc.c-torture/compile/pr31710.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

/* @compile_only */

typedef short SHORT;
struct v { SHORT i; };
void f(struct v *pin, struct v *pout) {
        if (pin->i == (-0x7fff)-1)
            pout->i = -pin->i;
}
