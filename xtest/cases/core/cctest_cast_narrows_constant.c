// SPDX-License-Identifier: GPL-3.0
// cctest_cast_narrows_constant.c --- a cast of a constant narrows it first
// Copyright (c) 2026 Jakob Kastelic

/* @expect 0x0 */
/* @exp_ticks 0x16 */
/* @sim_err 8 */

/* C99 6.3.1.3p2-3, 6.3.1.2: (short)402653184U is 0, so (_Bool) of it is 0;
   the same through an unsigned short, a typedef and a conditional. */
typedef short half;

_Bool g1, g2, g3, g4;
static volatile unsigned big = 402653184U;

static int narrowed(void)
{
   g1 = (_Bool)(short)402653184U;
   g2 = (_Bool)(unsigned short)0x10000;
   g3 = (_Bool)(half)0x20000;
   g4 = (_Bool)((short)(0 <= 14) < (short)402653184U ? (short)(0 <= 14) : (short)402653184U);
   return g1 | g2 << 1 | g3 << 2 | g4 << 3;
}

static int (*volatile call)(void) = narrowed;

int test_main(void)
{
   int bad = call();
   bad |= ((_Bool)(short)big) << 4;
   return bad;
}
