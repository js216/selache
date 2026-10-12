// SPDX-License-Identifier: GPL-3.0
// cctest_limit_external_identifiers.c --- C99 5.2.4.1: external identifiers
// Copyright (c) 2026 Jakob Kastelic

/* @expect 0xb */
/* @exp_ticks 0xf */
/* @sim_err 15 */

int eeeeeeeeeeeeeeeeeeeeeeeeeeeeeea = 5, eeeeeeeeeeeeeeeeeeeeeeeeeeeeeeb = 6;
int test_main(void)
{
   return ((eeeeeeeeeeeeeeeeeeeeeeeeeeeeeea + eeeeeeeeeeeeeeeeeeeeeeeeeeeeeeb)) & 0xffff;
}
