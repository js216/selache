// SPDX-License-Identifier: GPL-3.0
// cctest_float_div_ieee_edges.c --- cctest case float_div_ieee_edges
// Copyright (c) 2026 Jakob Kastelic

/* @expect 0x0 */
/* @exp_ticks 0x6f5 */
/* @sim_err 285 */

// Run-time float division at the edges IEEE 754 defines: an infinite
// operand, a zero divisor, a quotient past FLT_MAX, a divisor past 2^126,
// a signed zero dividend and a NaN.  Each row is one quotient; the result
// has a bit set for each row whose bits came out wrong (any NaN matches a
// NaN).

#include <float.h>
#include <string.h>

static unsigned rep(float f)
{
   unsigned u;
   memcpy(&u, &f, sizeof u);
   return u;
}

static float bits(unsigned u)
{
   float f;
   memcpy(&f, &u, sizeof f);
   return f;
}

static int is_nan(unsigned u) { return (u & 0x7fffffffU) > 0x7f800000U; }

static const unsigned rows[][3] = {
   {0x7f800000U, 0x40000000U, 0x7f800000U}, /* inf / 2 */
   {0xff800000U, 0x40000000U, 0xff800000U}, /* -inf / 2 */
   {0x40000000U, 0x7f800000U, 0x00000000U}, /* 2 / inf */
   {0xc0000000U, 0x7f800000U, 0x80000000U}, /* -2 / inf */
   {0x40000000U, 0xff800000U, 0x80000000U}, /* 2 / -inf */
   {0x7f7fffffU, 0x7f800000U, 0x00000000U}, /* FLT_MAX / inf */
   {0x7f800000U, 0x7f800000U, 0x7fc00000U}, /* inf / inf */
   {0x40000000U, 0x00000000U, 0x7f800000U}, /* 2 / 0 */
   {0xc0000000U, 0x00000000U, 0xff800000U}, /* -2 / 0 */
   {0x40000000U, 0x80000000U, 0xff800000U}, /* 2 / -0 */
   {0x7f800000U, 0x00000000U, 0x7f800000U}, /* inf / 0 */
   {0x00000000U, 0x00000000U, 0x7fc00000U}, /* 0 / 0 */
   {0x80000000U, 0x40000000U, 0x80000000U}, /* -0 / 2 */
   {0x00000000U, 0xc0000000U, 0x80000000U}, /* 0 / -2 */
   {0x80000000U, 0xc0000000U, 0x00000000U}, /* -0 / -2 */
   {0x7f7fffffU, 0x3f000000U, 0x7f800000U}, /* FLT_MAX / 0.5 */
   {0xff7fffffU, 0x3f000000U, 0xff800000U}, /* -FLT_MAX / 0.5 */
   {0x7b000000U, 0x05000000U, 0x7f800000U}, /* 2^119 / 2^-117 */
   {0x7f7fffffU, 0x7effffffU, 0x40000000U}, /* FLT_MAX / (FLT_MAX / 2) */
   {0x7f7fffffU, 0x7f7fffffU, 0x3f800000U}, /* FLT_MAX / FLT_MAX */
   {0xfe800000U, 0x7f000000U, 0xbf000000U}, /* -2^126 / 2^127 */
   {0x71800000U, 0x7f000000U, 0x32000000U}, /* 2^100 / 2^127 */
   {0x40400000U, 0xfe800000U, 0x81400000U}, /* 3 / -2^126 */
   {0x7fc00000U, 0x3f800000U, 0x7fc00000U}, /* NaN / 1 */
   {0x3f800000U, 0x7fc00000U, 0x7fc00000U}, /* 1 / NaN */
   {0x40c00000U, 0x40400000U, 0x40000000U}, /* 6 / 3 */
   {0xc0e00000U, 0x3f000000U, 0xc1600000U}, /* -7 / 0.5 */
};

int test_main(void)
{
   unsigned bad = 0U;
   for (unsigned i = 0U; i < sizeof rows / sizeof rows[0]; i++) {
      volatile float a = bits(rows[i][0]), b = bits(rows[i][1]);
      unsigned q = rep(a / b), want = rows[i][2];
      if (is_nan(want) ? !is_nan(q) : q != want)
         bad |= 1U << i;
   }
   return (int)bad;
}
