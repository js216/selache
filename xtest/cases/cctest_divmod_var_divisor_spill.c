// SPDX-License-Identifier: GPL-3.0
// cctest_divmod_var_divisor_spill.c --- cctest case divmod_var_divisor_spill
// Copyright (c) 2026 Jakob Kastelic

/* @expect 0x3fa8e305 */
/* @exp_ticks 0xed */
/* @sim_err 5.47 */
/* A variable divisor goes to ___div32., and counting that helper as a
 * basic-block boundary made the divisor live across a spill.
 * eliminate_fallthrough_frame_reload then dropped the store and the
 * reload of `d` and kept the value in R3 from the conditional branch
 * onwards -- but only checked that the STORED register survived the
 * gap.  `R3 = 0x1F` for the acc*31 multiply sat in that gap, so
 * ___div32. divided by 31.
 *
 * A literal divisor is strength-reduced to a multiply and never reaches
 * a helper, which is why every corpus case with one walked past this. */

static volatile int tab[6] = {7, 123456789, -1, -123456789, -256, 65535};
static volatile int dv[4] = {63, 9, 7, 33};

int test_main(void)
{
   unsigned acc = 0u;
   int i;

   for (i = 0; i < 6; i++) {
      int v = tab[i];
      int d = (int)dv[0];
      if (d != 0) {
         acc = acc * 31u + (unsigned)((v / d) & 0xFFFFu);
         acc = acc * 31u + (unsigned)((v % d) & 0xFFFFu);
      }
   }
   return (int)(acc & 0x3FFFFFFFu);
}
