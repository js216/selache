// SPDX-License-Identifier: GPL-3.0
// cctest_bitfield_designated_static.c --- designated bit-fields of a static
// Copyright (c) 2026 Jakob Kastelic

/* @expect 0x355 */
/* @exp_ticks 0x12 */
/* @sim_err 15 */

/* A designated bit-field of a static object takes its own bits, after an
   unnamed bit-field, and a later designator for a neighbour keeps them. */

static struct { unsigned int : 1; unsigned int s : 1; } v = { .s = 1 };
static struct { unsigned int a : 3; unsigned int b : 3; int c : 4; } w = { .b = 5, .a = 2, .c = -3 };

int test_main(void)
{
   return v.s << 9 | w.b << 6 | w.a << 3 | (w.c + 8);
}
