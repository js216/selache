// SPDX-License-Identifier: GPL-3.0
// cctest_substitute_local_in_lvalue.c --- a constant local read inside & and an lvalue
// Copyright (c) 2026 Jakob Kastelic

/* @expect 0x1f */
/* @exp_ticks 0x43 */
/* @sim_err 11 */

/* A local initialized by a constant and never written is replaced by
   the constant at each use, and its initializer then dropped.  Uses
   inside `&`, an assignment's target and an increment's operand were
   not replaced, so they read the local left uninitialized: gcc
   strlen-2's `&b[i0][i0][v0]` took whatever a register held.  Each bit
   of the answer is one check passing. */
#include <string.h>

static const char b[2][2][5] = {{"1", "12"}, {"123", "1234"}};
volatile int v0 = 0;
static int a[3];

int test_main(void)
{
   int i0 = 1;
   int i1 = i0 + 1;
   int r = 0;

   r |= (strlen(b[i0][v0]) == 3) << 0;
   r |= (strlen(&b[i0][i0][v0]) == 4) << 1;
   a[i0] = 7;
   a[i0] += 1;
   a[i0]++;
   r |= (a[1] == 9) << 2;
   r |= (&a[i0] - &a[0] == 1) << 3;
   r |= (i1 == 2) << 4;
   return r;
}
