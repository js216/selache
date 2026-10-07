// SPDX-License-Identifier: GPL-3.0
// cctest_shortcircuit_const_fold.c --- cctest case shortcircuit_const_fold
// Copyright (c) 2026 Jakob Kastelic

/* @expect 0 */
/* @exp_ticks 0x10 */
/* @sim_err 10.16 */
/* A local assigned inside a short-circuited operand is unknown after the
 * join.  The lowering used to record the assignment in its constant tracker
 * as if the operand always ran, so a later read of the local folded to the
 * value it would have had -- the branch itself was correct, the fold after
 * it was not. */

static int g_seen;

static int or_skipped(void)
{
   int a, b;
   a = 1;
   b = 1;
   (void)(a || (++b));
   g_seen = b;
   return 0; /* g_seen must be 1: ++b never runs */
}

static int or_taken(void)
{
   int a, b;
   a = 0;
   b = 1;
   (void)(a || (++b));
   g_seen = b;
   return 0; /* g_seen must be 2 */
}

static int and_skipped(void)
{
   int a, b;
   a = 0;
   b = 1;
   (void)(a && (++b));
   g_seen = b;
   return 0; /* g_seen must be 1 */
}

static int and_taken(void)
{
   int a, b;
   a = 1;
   b = 1;
   (void)(a && (++b));
   g_seen = b;
   return 0; /* g_seen must be 2 */
}

/* The shape the csmith case had: the increment sits in a comma inside a
 * nested short circuit, and a second local is assigned beside it. */
static int comma_nested(void)
{
   int a, b, c, d;
   a = 1;
   b = 1;
   c = 0;
   d = 1;
   (void)(a || (((++b), (c = 5)) && d));
   g_seen = b * 10 + c;
   return 0; /* g_seen must be 10 */
}

int test_main(void)
{
   int bad = 0;
   or_skipped();
   if (g_seen != 1)
      bad |= 1;
   or_taken();
   if (g_seen != 2)
      bad |= 2;
   and_skipped();
   if (g_seen != 1)
      bad |= 4;
   and_taken();
   if (g_seen != 2)
      bad |= 8;
   comma_nested();
   if (g_seen != 10)
      bad |= 16;
   return bad;
}
