// SPDX-License-Identifier: GPL-3.0
// cctest_assert_fail_abort.c --- a failed assert calls abort (C99 7.2.1.1)
// Copyright (c) 2026 Jakob Kastelic

/* @expect 0x86 */
/* @exp_ticks 0x25 */
/* @sim_err 8 */

/* The program ends as abort ends it, 134 (128 + SIGABRT), on the board as
   on a host: a mutant failing an assert once answered 99 on the board and
   0x86 on the host (spe seed 772667415). */

#include <assert.h>

static volatile int v = 3;

int test_main(void)
{
   assert(v == 3);
   assert(v == 4);
   return 0x55;
}
