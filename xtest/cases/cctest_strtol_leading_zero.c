// SPDX-License-Identifier: GPL-3.0
// cctest_strtol_leading_zero.c --- cctest case strtol_leading_zero
// Copyright (c) 2026 Jakob Kastelic

/* @expect 0 */
/* @exp_ticks 0x656 */
/* @sim_err 5.84 */
/* C99 7.20.1.4 takes the longest initial subsequence of the expected form.
 * "0x" with no hex digit after it is not one, but the "0" is -- so the
 * conversion succeeds with value 0 and endptr at the 'x'.
 *
 * All four strtol variants consumed the leading 0 (and any 0x) while
 * working out the base, before recording where the digits start.  Finding
 * no digits afterwards then looked exactly like converting nothing, and
 * endptr was reset all the way to nptr.  That made `strtol("0", &e, 0)` --
 * an ordinary input -- report no conversion at all.  Base 10 and base 8
 * were unaffected, because neither runs the prefix code. */

#include <stdlib.h>

int test_main(void)
{
   int bad = 0;
   char *e;

   /* a plain zero, base 0: converts, endptr past it */
   if (strtol("0", &e, 0) != 0 || (e - (char *)"0") != 1)
      bad |= 1;
   if (strtoul("0", &e, 0) != 0UL || (e - (char *)"0") != 1)
      bad |= 2;
   if (strtoll("0", &e, 0) != 0LL || (e - (char *)"0") != 1)
      bad |= 4;
   if (strtoull("0", &e, 0) != 0ULL || (e - (char *)"0") != 1)
      bad |= 8;

   /* "0x" with nothing after: the "0" converts, endptr at the 'x' */
   if (strtol("0x", &e, 0) != 0 || (e - (char *)"0x") != 1)
      bad |= 16;
   if (strtol("0x", &e, 16) != 0 || (e - (char *)"0x") != 1)
      bad |= 32;
   if (strtoul("0X", &e, 16) != 0UL || (e - (char *)"0X") != 1)
      bad |= 64;

   /* the paths that always worked must keep working */
   if (strtol("0", &e, 10) != 0 || (e - (char *)"0") != 1)
      bad |= 128;
   if (strtol("0", &e, 8) != 0 || (e - (char *)"0") != 1)
      bad |= 256;
   if (strtol("017", &e, 0) != 15 || (e - (char *)"017") != 3)
      bad |= 512;
   if (strtol("0x1f", &e, 0) != 31 || (e - (char *)"0x1f") != 4)
      bad |= 1024;
   /* and a genuinely empty subject still reports none */
   if (strtol("zz", &e, 0) != 0 || (e - (char *)"zz") != 0)
      bad |= 2048;

   return bad;
}
