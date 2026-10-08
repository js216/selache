// SPDX-License-Identifier: GPL-3.0
// cctest_struct_init_self_pointer.c --- initializing a struct that points to its kind
// Copyright (c) 2026 Jakob Kastelic

/* @expect 0x15 */
/* @exp_ticks 0xf */
/* @sim_err 11 */

/* An automatic struct with long long members and a pointer to its own
   type, initialized from a list. */

struct block {
   unsigned long long s, e;
   void *f;
   struct block *sup;
   unsigned char flag;
   int n;
};

int test_main(void)
{
   struct block a = { 0, 0x10000, 0, 0, 1, 20 };
   struct block b = { 1, 2, 0, &a, 0, 0 };
   return b.sup->n + b.sup->flag + (int)(a.e >> 16) - 1;
}
