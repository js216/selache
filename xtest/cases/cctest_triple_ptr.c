// SPDX-License-Identifier: GPL-3.0
// cctest_triple_ptr.c --- cctest case triple_ptr
// Copyright (c) 2026 Jakob Kastelic

/* @expect 0x42 */
/* @exp_ticks 0xf */
/* @sim_err 4.59 */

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
   int x      = 0x42;
   int *p     = &x;
   int **pp   = &p;
   int ***ppp = &pp;
   return ***ppp;
}
