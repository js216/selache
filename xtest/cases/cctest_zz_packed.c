// SPDX-License-Identifier: GPL-3.0
// cctest_zz_packed.c --- a 16-bit member sharing a word with its neighbour
// Copyright (c) 2026 Jakob Kastelic

/* @expect 0x1e1a */
/* @exp_ticks 0x11 */
/* @sim_err 2.44 */

struct S0 { unsigned long long f0; short f1; unsigned short f2; const short f3; };
static volatile struct S0 g[2] = {{1UL,4L,0x1E1AL,9L},{1UL,4L,0x1E1AL,9L}};
static volatile unsigned short * volatile p = &g[0].f2;

int test_main(void)
{
   return (int)g[0].f2;
}
