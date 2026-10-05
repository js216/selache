// SPDX-License-Identifier: GPL-3.0
// Copyright (c) 2026 Jakob Kastelic

/* @expect 0x38d */
/* @exp_ticks 0x14 */
/* @sim_err 2.07 */

static unsigned char c[3] = { 1, 2, 3 };
static unsigned long long q[3] = { 1, 2, 3 };

int test_main(void)
{
   c[1] = 9;
   q[1] = 9;
   return (int)c[1] * 100 + (int)q[1];
}
