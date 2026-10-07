// SPDX-License-Identifier: GPL-3.0
// cctest_printf_hash_octal_precision.c --- cctest case printf_hash_octal_precision
// Copyright (c) 2026 Jakob Kastelic

/* @expect 0x55 */
/* @exp_ticks 0xcb5 */
/* @sim_err 6.85 */
/* C99 7.19.6.1 p6: for o, # raises the precision only as far as it takes
 * to make the first digit a zero -- judged after the precision has been
 * applied.  vsnprintf judged it on the unpadded digits, so "%#.3o" of 8
 * came out "0010" rather than "010".
 *
 * p8: converting a zero value with a precision of zero produces no
 * characters at all.  fmt_unsigned and fmt_signed always wrote one "0". */

#include <stdio.h>
#include <string.h>

static int eq(const char *fmt, const char *want, unsigned long v)
{
   char buf[32];
   int n = snprintf(buf, sizeof buf, fmt, v);

   return n == (int)strlen(want) && strcmp(buf, want) == 0;
}

int test_main(void)
{
   if (!eq("%#.3o", "010", 8u)) return 0xA1;
   if (!eq("%#.5o", "00010", 8u)) return 0xA2;
   if (!eq("%#o", "010", 8u)) return 0xA3;
   if (!eq("%#o", "0", 0u)) return 0xA4;
   if (!eq("%.0o", "", 0u)) return 0xA5;
   if (!eq("%#.0o", "0", 0u)) return 0xA6;
   if (!eq("%.0u", "", 0u)) return 0xA7;
   if (!eq("%.0x", "", 0u)) return 0xA8;
   if (!eq("%.0d", "", 0u)) return 0xA9;
   if (!eq("%#.0x", "", 0u)) return 0xAA;
   if (!eq("%.3d", "008", 8u)) return 0xAB;
   return 0x55;
}
