// SPDX-License-Identifier: GPL-3.0
// cctest_perf_div_pow2.c --- a float divided by a constant power of two
// Copyright (c) 2026 Jakob Kastelic

/* @expect 0xff */
/* @exp_ticks 0x71a */
/* @sim_err 146 */
/* @max_ticks 30000 */
/* @slow_without fold_div_pow2 */

/* x / 4 is x * 0.25 exactly, rounded and flushed the same way: a
   multiply in place of a correctly rounded division.  Every quotient
   is normal, so the host, which keeps subnormals, agrees; 0x017FFFFF / 4
   is the tie that rounds up to FLT_MIN. */
static unsigned in[] = {0x017FFFFF, 0x81800000, 0x01800001, 0x3F800000, 0x7F7FFFFF, 0x40490FDB, 0xC2F6E979, 0x3F7FFFFF};
static const unsigned half[] = {0x00FFFFFF, 0x81000000, 0x01000001, 0x3F000000, 0x7EFFFFFF, 0x3FC90FDB, 0xC276E979, 0x3EFFFFFF};
static const unsigned quarter[] = {0x00800000, 0x80800000, 0x00800001, 0x3E800000, 0x7E7FFFFF, 0x3F490FDB, 0xC1F6E979, 0x3E7FFFFF};
static const unsigned by_half[] = {0x01FFFFFF, 0x82000000, 0x02000001, 0x40000000, 0x7F800000, 0x40C90FDB, 0xC376E979, 0x3FFFFFFF};

union fu {
   float f;
   unsigned u;
};

static unsigned bits(float f)
{
   union fu c;
   c.f = f;
   return c.u;
}

__attribute__((noinline)) static int check(int k)
{
   union fu c;
   c.u = in[k];
   float x = c.f;
   return (bits(x / 2) == half[k]) + 2 * (bits(x / 4.0f) == quarter[k]) + 4 * (bits(x / 0.5f) == by_half[k]);
}

int test_main(void)
{
   int all = 0;
   for (int r = 0; r < 16; r++)
      for (int k = 0; k < 8; k++)
         all |= (check(k) == 7) << k;
   return all;
}
