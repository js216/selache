// SPDX-License-Identifier: GPL-3.0
// cctest_const_ptr.c --- cctest case const_ptr
// Copyright (c) 2026 Jakob Kastelic

/* @expect 0x28 */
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

int test_main(void)
{
   int a = 10, b = 20;
   const int *pc = &a; /* pointer to const int */
   int *const cp = &b; /* const pointer to int */
   *cp           = 30; /* OK: object is mutable */
   return *pc + *cp;   /* 10 + 30 = 40 = 0x28 */
}
