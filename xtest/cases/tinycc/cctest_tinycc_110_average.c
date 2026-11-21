// SPDX-License-Identifier: LGPL-2.1-or-later
// cctest_tinycc_110_average.c --- tests/tests2/110_average.c
// Copyright (c) TinyCC and picoc contributors (cases/tinycc/LICENSE)
// Adapted for the cctest harness 2026 by Jakob Kastelic (tinycc e23dabed154a)

/* @expect 0x0 */
/* @exp_ticks 0xb515 */
/* @sim_err 3709 */
/* @expect_out */

#include <stdio.h>

typedef struct
{
    double average;
    int count;
}
stats_type;

static void
testc (stats_type *s, long long data)
{
    s->average = (s->average * s->count + data) / (s->count + 1);
    s->count++;
}

int test_main(void)
{
    stats_type s;

    s.average = 0;
    s.count = 0;
    testc (&s, 10);
    testc (&s, 20);
    printf ("%g %d\n", s.average, s.count);
    return 0;
}
