// SPDX-License-Identifier: GPL-3.0
// cctest_auto_zero_cleared.c --- a static with no initialiser reads zero wherever the link put it
// Copyright (c) 2026 Jakob Kastelic

/* @expect 0x0 */
/* @exp_ticks 0x11aa */
/* @sim_err 0.13 */

/* The link may put an uninitialised static in L1, where nothing is loaded
   at boot and the case before this one left whatever it wrote: startup has
   to clear it.  Junk is left behind for the next case. */

static volatile unsigned int big[6000];
static volatile unsigned int small;

int test_main(void)
{
    unsigned int nonzero = small != 0U;
    unsigned int i;

    for (i = 0; i < 6000U; i++)
        nonzero += big[i] != 0U;
    for (i = 0; i < 6000U; i++)
        big[i] = 0xA5A5A5A5U ^ i;
    small = 0xDEADBEEFU;
    return (int)nonzero;
}
