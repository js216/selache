// SPDX-License-Identifier: GPL-3.0
// cctest_divmod_signs.c --- signed / and % for every sign combination
// Copyright (c) 2026 Jakob Kastelic

/* @expect 0x0 */
/* @exp_ticks 0x9b1 */
/* @sim_err 397 */

/* Each of ___div32, ___mod32, ___div64 and ___mod64 against the answer C99
   6.5.5p6 gives, for both operands of either sign, a remainder of zero,
   a dividend smaller than the divisor, and the largest magnitudes.  A
   nonzero answer is the index of the first failing check, plus one. */

static volatile int a32[] = { 7, -7, 6, -6, 2, -2, 2147483647, -2147483647 - 1, 0 };
static volatile int b32[] = { 3, -3, 3, -3, 5, -5, 2, 3, 7 };
static volatile long long a64[] = { 7, -7, 6, -6, 2, -2, 9223372036854775807LL,
                                    -9223372036854775807LL - 1, 0, 100000000000LL };
static volatile long long b64[] = { 3, -3, 3, -3, 5, -5, 2, 3, 7, -7 };

int test_main(void)
{
   int n = 0;
   unsigned i;
   int s;
   for (i = 0; i < sizeof a32 / sizeof a32[0]; i++)
      for (s = 0; s < 2; s++) {
         int x = a32[i], y = s ? -b32[i] : b32[i];
         int q = x / y, r = x % y;
         n++;
         if (q * y + r != x)
            return n;
         n++;
         if (r != 0 && (r < 0) != (x < 0))
            return n;
         n++;
         if ((r < 0 ? -r : r) >= (y < 0 ? -y : y))
            return n;
      }
   for (i = 0; i < sizeof a64 / sizeof a64[0]; i++)
      for (s = 0; s < 2; s++) {
         long long x = a64[i], y = s ? -b64[i] : b64[i];
         long long q = x / y, r = x % y;
         n++;
         if (q * y + r != x)
            return n;
         n++;
         if (r != 0 && (r < 0) != (x < 0))
            return n;
         n++;
         if ((r < 0 ? -r : r) >= (y < 0 ? -y : y))
            return n;
      }
   return 0;
}
