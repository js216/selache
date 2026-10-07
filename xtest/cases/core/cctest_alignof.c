// SPDX-License-Identifier: GPL-3.0
// cctest_alignof.c --- cctest case alignof
// Copyright (c) 2026 Jakob Kastelic

/* @expect 0x7ff */
/* @exp_ticks 0xf */
/* @sim_err 10 */

#include <stddef.h>

struct U { char c; int i; };
struct P { char a; char b; };

#define POW2(n) (((n) & ((n) - 1)) == 0)

int test_main(void)
{
   return (__alignof__(char) == 1)
        | (sizeof(int) % __alignof__(int) == 0) << 1
        | (sizeof(short) % __alignof__(short) == 0) << 2
        | (sizeof(long long) % __alignof__(long long) == 0) << 3
        | (offsetof(struct U, i) % __alignof__(int) == 0) << 4
        | (__alignof__(struct U) >= __alignof__(int)) << 5
        | (sizeof(struct U) % __alignof__(struct U) == 0) << 6
        | (sizeof(struct P) >= 2) << 7
        | (sizeof(struct P) % __alignof__(struct P) == 0) << 8
        | (POW2(__alignof__(int)) && POW2(__alignof__(short))) << 9
        | (POW2(__alignof__(long long)) && POW2(__alignof__(struct U))) << 10;
}
