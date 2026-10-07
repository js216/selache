// SPDX-License-Identifier: GPL-3.0
// cctest_va_mixed.c --- cctest case va_mixed
// Copyright (c) 2026 Jakob Kastelic

/* @expect 0x3C */
/* @exp_ticks 0x19 */
/* @sim_err 8 */

#include <float.h>
#include <iso646.h>
#include <limits.h>
#include <stdarg.h>
#include <stdbool.h>
#include <stddef.h>
#include <stdint.h>
#include <stdio.h>
#include <string.h>

static int va_mixed(int count, ...)
{
   va_list ap;
   va_start(ap, count);
   int iarg = va_arg(ap, int);
   int warg = (int)va_arg(ap, long long); /* a wider argument between two ints */
   int iarg2 = va_arg(ap, int);
   va_end(ap);
   return iarg + warg + iarg2;
}

int test_main(void)
{
   return va_mixed(3, 10, 20LL, 30); /* 10+20+30 = 60 = 0x3C */
}
