// SPDX-License-Identifier: GPL-3.0
// cctest_widened_compares.c --- 64-bit compares of words widened either way
// Copyright (c) 2026 Jakob Kastelic

/* @expect 0x438889a6 */
/* @exp_ticks 0x369 */
/* @sim_err 140 */

/* Every relation between words at the ends of both 32-bit ranges,
   widened by sign or by zero and compared as signed and as unsigned
   64-bit values, with each other and with constants. */
static volatile unsigned vals[] = {0U, 1U, 5U, 0x7ffffffeU, 0x7fffffffU, 0x80000000U, 0x80000001U, 0xfffffffbU, 0xffffffffU};

#define N (int)(sizeof vals / sizeof vals[0])

static unsigned mix(unsigned h, int bit)
{
   return (h << 1 | h >> 31) ^ (unsigned)bit * 0x9e3779b1U;
}

int test_main(void)
{
   unsigned h = 0;
   for (int i = 0; i < N; i++) {
      const unsigned u = vals[i];
      const int s = (int)u;
      h = mix(h, (unsigned long long)u < 5ULL);
      h = mix(h, (unsigned long long)u >= 0x80000000ULL);
      h = mix(h, (unsigned long long)u == 0xffffffffULL);
      h = mix(h, (unsigned long long)u < 0x100000000ULL);
      h = mix(h, (long long)u > 0x7fffffffLL);
      h = mix(h, (long long)u < -1LL);
      h = mix(h, (long long)s < -5LL);
      h = mix(h, (long long)s >= 0x7fffffffLL);
      h = mix(h, (long long)s <= -0x80000000LL);
      h = mix(h, (long long)s < 0x80000000LL);
      h = mix(h, (unsigned long long)s < 5ULL);
      h = mix(h, (unsigned long long)s > 0xfffffffffffffffbULL);
      h = mix(h, (unsigned long long)s >= 0x80000000ULL);
      for (int j = 0; j < N; j++) {
         const unsigned v = vals[j];
         const int t = (int)v;
         h = mix(h, (unsigned long long)u < (unsigned long long)v);
         h = mix(h, (long long)u <= (long long)v);
         h = mix(h, (long long)s < (long long)t);
         h = mix(h, (unsigned long long)s < (unsigned long long)t);
         h = mix(h, (long long)s > (long long)v);
         h = mix(h, (unsigned long long)s >= (unsigned long long)v);
      }
   }
   return (int)h;
}
