// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_gcc_990525_1.c --- gcc.c-torture/execute/990525-1.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

/* @expect 0x0 */
/* @exp_ticks 0x29 */
/* @sim_err 10 */

#include <stdlib.h>

void abort (void);
void exit (int);

struct blah {
    int m1, m2;
};

void die(struct blah arg)
{
    int i ;
    struct blah buf[1];

    for (i = 0; i < 1 ; buf[i++] = arg)
        ;
    if (buf[0].m1 != 1) {
        abort ();
    }
}

int test_main (void)
{
    struct blah s = { 1, 2 };

    die(s);
    exit (0);
  return 0;
}
