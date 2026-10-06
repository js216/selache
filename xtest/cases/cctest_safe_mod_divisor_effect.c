// SPDX-License-Identifier: GPL-3.0
// cctest_safe_mod_divisor_effect.c --- a folded modulo still runs its divisor
// Copyright (c) 2026 Jakob Kastelic

/* @expect 0x4d */
/* @exp_ticks 0x10 */
/* @sim_err 7.58 */

#include <stdint.h>

/* csmith's guarded modulo helper, verbatim in shape. */
static int16_t safe_mod_func_int16_t_s_s(int16_t si1, int16_t si2)
{
   return ((si2 == 0) || ((si1 == (-32767 - 1)) && (si2 == (-1)))) ? ((si1))
                                                                   : (si1 % si2);
}

static int marker = 0;
static volatile int sink;

int test_main(void)
{
   /* The divisor's trailing literal is 65535, which is -1 as an int16_t, so
    * the fold answers the modulo without naming the divisor at all.  Its
    * comma still has to assign `marker`. */
   const int r = safe_mod_func_int16_t_s_s(3, (int16_t)(marker = 7, 65535UL));

   sink = r;

   return (marker * 11) + r;
}
