// SPDX-License-Identifier: GPL-3.0
// cctest_ptr_difference.c --- cctest case ptr_difference
// Copyright (c) 2026 Jakob Kastelic

/* @expect 0xb */
/* @exp_ticks 0xf */
/* @sim_err 13.25 */

static int arr[8] = { 0 };
static char buf[8] = { 0 };

static int d_int = (int)(&arr[5] - &arr[1]);
static int d_decay = (int)(&arr[3] - arr);
static int d_char = (int)(&buf[6] - &buf[2]);

int test_main(void)
{
   return d_int + d_decay + d_char;
}
