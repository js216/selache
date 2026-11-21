// SPDX-License-Identifier: GPL-3.0
// cctest_puts_inttypes.c --- puts, and inttypes.h's functions
// Copyright (c) 2026 Jakob Kastelic

/* @expect 0x7f */
/* @exp_ticks 0x2003d */
/* @sim_err 10491 */
/* @expect_out */

/* puts writes the string and a newline and returns non-negative; imaxabs,
 * imaxdiv, strtoimax and strtoumax (C99 7.8.2) on intmax_t, which is long
 * long.  Each bit of the answer is one check passing. */

#include <inttypes.h>
#include <stdio.h>

int test_main(void)
{
   volatile intmax_t big = -INTMAX_MAX, num = -7000000000LL;
   char *end;
   int bits = 0;

   bits |= (puts("selache puts") >= 0) << 0;
   bits |= (puts("") >= 0) << 1;
   bits |= (imaxabs(big) == INTMAX_MAX && imaxabs(num) == 7000000000LL) << 2;
   imaxdiv_t d = imaxdiv(num, 3);
   bits |= (d.quot == -2333333333LL && d.rem == -1) << 3;
   bits |= (strtoimax("  -9223372036854775807x", &end, 10) == -INTMAX_MAX && *end == 'x') << 4;
   bits |= (strtoumax("0xFFFFFFFFFFFFFFFF", &end, 16) == UINTMAX_MAX && *end == '\0') << 5;
   bits |= (strtoimax("777", NULL, 8) == 511) << 6;
   return bits;
}
