// SPDX-License-Identifier: GPL-3.0
// cctest_const_fold_types.c --- cctest case const_fold_types
// Copyright (c) 2026 Jakob Kastelic

/* @expect 0x7f */
/* @exp_ticks 0xf */
/* @sim_err 4.59 */

/* Each expression below was folded to the wrong answer at some point, and
 * every one of them was a wrong *type* rather than wrong arithmetic.  They
 * are gathered here so the folder keeps answering them on the DSP, not only
 * in the compiler's own tests.  xtest/fold_fuzz.py found all seven. */

#include <stdint.h>

int test_main(void)
{
   int n = 0;

   /* C99 6.4.4.1: a decimal constant's candidate list holds no unsigned
    * type, so `2147483648L` is `long long` and the comparison is signed.
    * Typing it `unsigned long` made this true. */
   n |= ((-2147483648L) > (1698286396U)) ? 1 : 0;

   /* A hexadecimal constant's list does hold them, so this one really is
    * `unsigned long` and the sizes differ. */
   n |= (sizeof(0x80000000L) == 4 && sizeof(2147483648L) == 8) ? 0 : 2;

   /* A negative folded `long long` stays signed. */
   n |= (0 < (0LL - 1LL)) ? 4 : 0;

   /* C99 6.5.7p3: a shift's result has the promoted left operand's type,
    * not the usual arithmetic conversion of both. */
   n |= (((-4 >> 0U) / -1) == 4) ? 0 : 8;
   n |= (sizeof(1 >> 0LL) == 4) ? 0 : 16;

   /* C99 6.5.15p5: the conditional's type comes from both arms. */
   n |= (((1 ? 1U : 1LL) - 2) < 0) ? 0 : 32;

   /* C99 6.5.3.3: `-` and `~` wrap in the promoted operand's type. */
   n |= (((-(1UL)) % (3LL)) == 0) ? 0 : 64;
   n |= (!(~(0xFFFFFFFF))) ? 0 : 128;

   /* C99 6.5.17: a comma expression has its right operand's type. */
   n |= ((913718486U) > (((1), (-(2147483647L))))) ? 256 : 0;

   return n ^ 0x7f;
}
