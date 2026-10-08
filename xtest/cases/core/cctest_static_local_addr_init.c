// SPDX-License-Identifier: GPL-3.0
// cctest_static_local_addr_init.c --- a static local holding another's address
// Copyright (c) 2026 Jakob Kastelic

/* @expect 0x79 */
/* @exp_ticks 0x12 */
/* @sim_err 9 */

/* A block-scope static initialized with the address of another
   block-scope static points at that object. */

int test_main(void)
{
   static int gx[4] = { 7, 0, 9 };
   static int *hx = gx;
   static int *px = &gx[2];
   static int **pp = &hx;
   return **pp << 4 | *px;
}
