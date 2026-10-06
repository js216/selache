// SPDX-License-Identifier: GPL-3.0
// cctest_macro_self_ref.c --- cctest case macro_self_ref
// Copyright (c) 2026 Jakob Kastelic

/* @expect 0x42 */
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

#define SELF_REF SELF_REF

int test_main(void)
{
   /* SELF_REF expands to SELF_REF (not infinite loop -- stops at
    * self-reference) */
   /* We can't use SELF_REF as a value, but the fact it compiles proves the
    * guard works */
   int SELF_REF = 0x42;
   return SELF_REF; /* 0x42 */
}
