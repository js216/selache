// SPDX-License-Identifier: GPL-3.0
// cctest_xmacro.c --- cctest case xmacro
// Copyright (c) 2026 Jakob Kastelic

/* @expect 7 */
/* @exp_ticks 0xf */
/* @sim_err 9.59 */

#include <float.h>
#include <iso646.h>
#include <limits.h>
#include <stdarg.h>
#include <stdbool.h>
#include <stddef.h>
#include <stdint.h>
#include <stdio.h>
#include <string.h>

#define XCOLORS                                                                \
   X(RED, 1)                                                                   \
   X(GREEN, 2)                                                                 \
   X(BLUE, 4)
#define X(name, val) XC_##name = val,

enum xcolor { XCOLORS };

#undef X

int test_main(void)
{
   return XC_RED + XC_GREEN + XC_BLUE; /* 1+2+4 = 7 */
}
