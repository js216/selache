// SPDX-License-Identifier: GPL-3.0
// cctest_string_fold_stops_at_null.c --- a literal's string ends at its first null character
// Copyright (c) 2026 Jakob Kastelic

/* @expect 0x0 */
/* @exp_ticks 0x13 */
/* @sim_err 8 */

/* strlen, strspn and strcspn of a literal read its string, which ends at
   its first null character (C99 7.1.1p1), not the whole array: folded at
   compile time they read past it. */
#include <string.h>

static int nul(void)
{
   int bad = 0;
   bad |= (strlen("a\0bc") != 1) << 0;
   bad |= (strcspn("a\0b", "b") != 1) << 1;
   bad |= (strspn("ab", "a\0b") != 1) << 2;
   bad |= (strspn("a\0a", "a") != 1) << 3;
   bad |= (strlen("\0") != 0) << 4;
   return bad;
}

static int (*volatile call)(void) = nul;

int test_main(void)
{
   return call();
}
