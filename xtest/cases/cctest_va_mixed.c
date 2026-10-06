// SPDX-License-Identifier: GPL-3.0
// cctest_va_mixed.c --- cctest case va_mixed
// Copyright (c) 2026 Jakob Kastelic

/* @expect 0x3C */
/* @exp_ticks 0x18 */
/* @sim_err 10.74 */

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
   int farg = (int)va_arg(ap, double); /* float promoted to double in varargs */
   int iarg2 = va_arg(ap, int);
   va_end(ap);
   return iarg + farg + iarg2;
}

int test_main(void)
{
   return va_mixed(3, 10, 20.0, 30); /* 10+20+30 = 60 = 0x3C */
}
