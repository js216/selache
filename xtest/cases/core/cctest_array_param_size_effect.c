// SPDX-License-Identifier: GPL-3.0
// cctest_array_param_size_effect.c --- an array parameter's size on entry
// Copyright (c) 2026 Jakob Kastelic

/* @expect 0x26 */
/* @exp_ticks 0x14 */
/* @sim_err 12 */

/* The size expression of an array parameter is evaluated on entry, side
   effects included, though the parameter is a pointer. */

static int calls;

static int count(void) { return ++calls; }

static int f(int a, int b[a++]) { return a * 16 + b[0]; }
static int g(int b[count()][2]) { return b[1][1]; }

int test_main(void)
{
   int e[4] = { 3 };
   int m[2][2] = { { 0, 0 }, { 0, 2 } };
   int r = f(1, e);
   r += g(m);
   return r + calls;
}
