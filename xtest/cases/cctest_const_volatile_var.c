// SPDX-License-Identifier: GPL-3.0
// cctest_const_volatile_var.c --- cctest case const_volatile_var
// Copyright (c) 2026 Jakob Kastelic

/* @expect 0x42 */
/* @exp_ticks 0x10 */
/* @sim_err 10.16 */

#include <float.h>
#include <iso646.h>
#include <limits.h>
#include <stdarg.h>
#include <stdbool.h>
#include <stddef.h>
#include <stdint.h>
#include <stdio.h>
#include <string.h>

int test_main(void)
{
   const volatile int x = 0x42;
   return x;
}
