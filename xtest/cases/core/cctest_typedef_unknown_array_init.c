// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_typedef_unknown_array_init.c --- a typedef'd [] completed
// Copyright (c) 2026 Jakob Kastelic

/* @expect 0xde8c */
/* @exp_ticks 0x11 */
/* @sim_err 8 */

/* C99 6.7.8p22: an object declared through a typedef of an array of
   unknown size is completed by its initializer, the typedef itself left
   incomplete (8cc test/initializer.c); so is a compound literal of the
   type (6.5.2.5p4). */

typedef int A[];

A d = {1, 2, 3};
const A e = {4, 5};

int test_main(void)
{
    A a = {1, 2};
    static A s = {7, 8, 9, 10};
    const A c = {6};
    int r = (int)sizeof a + (int)sizeof d * 10 + (int)sizeof e * 100
            + (int)sizeof s * 1000 + (int)sizeof c * 10000;
    r += (int)sizeof (A){1, 2, 3} + ((A){4, 5, 6})[2];
    return r + a[1] + d[2] + e[1] + s[3] + c[0];
}
