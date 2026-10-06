// SPDX-License-Identifier: GPL-3.0
// cctest_switch_long_long.c --- a switch on a 64-bit value
// Copyright (c) 2026 Jakob Kastelic

/* @expect 0x0 */
/* @exp_ticks 0x5f */
/* @sim_err 5.63 */

/* A `switch` on a 64-bit value compared only its low word, so every
   case label whose low half matched was taken: 2^32 landed on
   `case 0:`.  The controlling expression is compared over both words
   now.

   The 2^32 and -2^32 labels are the ones that matter: they differ from
   `case 0` and `case 1` only above the low word. */

static volatile long long v;

static int pick(long long x)
{
   switch (x) {
   case 0LL: return 1;
   case 1LL: return 2;
   case -1LL: return 3;
   case 4294967296LL: return 4;
   case -4294967296LL: return 5;
   default: return 99;
   }
}

int test_main(void)
{
   static const long long in[5] = {0LL, 1LL, -1LL, 4294967296LL,
                                   -4294967296LL};
   static const int want[5] = {1, 2, 3, 4, 5};
   int i;

   for (i = 0; i < 5; i++) {
      v = in[i];
      if (pick(v) != want[i])
         return 0x10 + i;
   }
   return 0;
}
