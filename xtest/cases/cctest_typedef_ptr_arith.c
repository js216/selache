// SPDX-License-Identifier: GPL-3.0
// cctest_typedef_ptr_arith.c --- cctest case typedef_ptr_arith
// Copyright (c) 2026 Jakob Kastelic

/* @expect 0x0 */
/* @exp_ticks 0x3d */
/* @sim_err 0.92 */

#include <stdint.h>

// Pointer arithmetic scales by the pointee's size whether the pointer's
// type is written out or named by a typedef.  Walking the named type
// instead of the type it names advances by one byte per element.
typedef int32_t *ip;
typedef int64_t *lp;
typedef const char *cp;

static int32_t a[4] = {10, 20, 30, 40};
static int64_t b[3] = {100, 200, 300};
static const char s[5] = "abcd";

int test_main(void)
{
   ip p = a;
   lp q = b;
   cp c = s;
   int32_t *plain = a;
   int bad = 0;

   if (*(p + 2) != 30) bad |= 1 << 0;
   p += 2;
   if (*p != 30) bad |= 1 << 1;
   p -= 1;
   if (*p != 20) bad |= 1 << 2;
   if (p - (ip)a != 1) bad |= 1 << 3;
   if (*p++ != 20 || *p != 30) bad |= 1 << 4;

   if (*(q + 2) != 300) bad |= 1 << 5;
   q += 1;
   if (*q != 200) bad |= 1 << 6;
   if (q - (lp)b != 1) bad |= 1 << 7;

   if (*(c + 3) != 'd') bad |= 1 << 8;
   c += 2;
   if (*c != 'c') bad |= 1 << 9;

   if ((p - (ip)a) != (plain + 2 - a)) bad |= 1 << 10;
   if (p[1] != 40) bad |= 1 << 11;

   return bad;
}
