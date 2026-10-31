// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_bool_loop_var_changes.c --- a for init's _Bool the loop steps
// Copyright (c) 2026 Jakob Kastelic

/* @expect 0x15 */
/* @exp_ticks 0x25 */
/* @sim_err 8 */

/* A _Bool or char loop variable declared in a for statement's init with a
   constant changes in the step: the test reads the stepped value from the
   second pass on, not the initial one (YARPGen seed 13, which ran
   forever). */

volatile int n;

int test_main(void)
{
    for (_Bool i = (_Bool)0; i < (_Bool)1; i += (_Bool)1)
        n++;
    for (unsigned char c = (unsigned char)0; c < (unsigned char)4; c += (unsigned char)1)
        n += 2;
    for (signed char s = (signed char)1; s; s = (signed char)0)
        n += 12;
    return n;
}
