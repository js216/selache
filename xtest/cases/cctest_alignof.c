// SPDX-License-Identifier: GPL-3.0
// cctest_alignof.c --- cctest case alignof
// Copyright (c) 2026 Jakob Kastelic

/* @expect 0x51f */
/* @exp_ticks 0xf */
/* @sim_err 9.59 */

struct U { char c; int i; };
struct P { char a; char b; };

int test_main(void)
{
   return (int)__alignof__(int) * 100
        + (int)__alignof__(char) * 10
        + (int)__alignof__(short) * 50
        + (int)__alignof__(long long) * 100
        + (int)__alignof__(struct U) * 100
        + (int)__alignof__(struct P);
}
