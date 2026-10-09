// SPDX-License-Identifier: GPL-3.0
// cctest_const_unsigned_arith.c --- cctest case const_unsigned_arith
// Copyright (c) 2026 Jakob Kastelic

/* @expect 0x1ff */
/* @exp_ticks 0xf */
/* @sim_err 11 */

/* An integer constant expression computes in its operands' common type
   (C99 6.3.1.8), as the same expression does at run time. */
int test_main(void)
{
   static char a[(-1 < 0u) ? 2 : 1];
   static char b[(0xFFFFFFFFu + 1 == 0) ? 1 : 2];
   static char c[(-1 / 2u > 0) ? 1 : 2];
   static char d[((-8 >> 1) == -4) ? 1 : 2];
   static char e[((0x80000000u >> 31) == 1) ? 1 : 2];
   static char f[(sizeof(int) - 5 > 0) ? 1 : 2];
   static char g[((1 ? -1 : 0u) > 0) ? 1 : 2];
   static char h[(-1LL < 0u) ? 1 : 2];
   static char i[(~0u == 0xFFFFFFFF) ? 1 : 2];
   return (sizeof a == 1) | (sizeof b == 1) << 1 | (sizeof c == 1) << 2
        | (sizeof d == 1) << 3 | (sizeof e == 1) << 4 | (sizeof f == 1) << 5
        | (sizeof g == 1) << 6 | (sizeof h == 1) << 7 | (sizeof i == 1) << 8;
}
