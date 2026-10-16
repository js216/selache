// SPDX-License-Identifier: GPL-3.0
// cctest_alignof.c --- cctest case alignof
// Copyright (c) 2026 Jakob Kastelic

/* @expect 0x7ff */
/* @exp_ticks 0xf */
/* @sim_err 10 */

#include <stddef.h>

struct U { char c; int i; };
struct P { char a; char b; };

/* A type's alignment in C99: the padding before it after a char. */
struct a_char { char c; char t; };
struct a_short { char c; short t; };
struct a_int { char c; int t; };
struct a_ll { char c; long long t; };
struct a_U { char c; struct U t; };
struct a_P { char c; struct P t; };
#define ALIGNOF(T) offsetof(struct a_##T, t)

#define POW2(n) (((n) & ((n) - 1)) == 0)

int test_main(void)
{
   return (ALIGNOF(char) == 1)
        | (sizeof(int) % ALIGNOF(int) == 0) << 1
        | (sizeof(short) % ALIGNOF(short) == 0) << 2
        | (sizeof(long long) % ALIGNOF(ll) == 0) << 3
        | (offsetof(struct U, i) % ALIGNOF(int) == 0) << 4
        | (ALIGNOF(U) >= ALIGNOF(int)) << 5
        | (sizeof(struct U) % ALIGNOF(U) == 0) << 6
        | (sizeof(struct P) >= 2) << 7
        | (sizeof(struct P) % ALIGNOF(P) == 0) << 8
        | (POW2(ALIGNOF(int)) && POW2(ALIGNOF(short))) << 9
        | (POW2(ALIGNOF(ll)) && POW2(ALIGNOF(U))) << 10;
}
