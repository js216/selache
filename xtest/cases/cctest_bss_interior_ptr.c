// SPDX-License-Identifier: GPL-3.0
// cctest_bss_interior_ptr.c --- cctest case bss_interior_ptr
// Copyright (c) 2026 Jakob Kastelic

/* @expect 0x3cd */
/* @exp_ticks 0x16 */
/* @sim_err 10.63 */

static int small[4];
static char bytes[8];

static int *p = &small[2];
static int *q = small + 3;
static char *cp = bytes + 5;

int test_main(void)
{
   small[2] = 9;
   small[3] = 7;
   bytes[5] = 3;
   return *p * 100 + *q * 10 + (int)*cp;
}
