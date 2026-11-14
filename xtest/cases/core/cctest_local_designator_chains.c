// SPDX-License-Identifier: GPL-3.0
// cctest_local_designator_chains.c --- designator chains in automatic objects
// Copyright (c) 2026 Jakob Kastelic

/* @expect 0x0 */
/* @exp_ticks 0x2b */
/* @sim_err 8 */

/* C99 6.7.8p17-p20: a chain of designators names a member deep in the
   object, and a scalar for an array member there sets its first element,
   in an automatic object of short and char members as anywhere; a later
   designator for a union member replaces the earlier member. */

struct sh {
   short m0;
   short m1[1];
};
struct ch {
   char m0[2];
   char m1[1];
};
struct h0 {
   short lo;
   short hi;
};
union u1 {
   struct h0 u0;
   int u1;
   unsigned char raw[4];
};

int test_main(void)
{
   volatile int z = 0;
   struct sh a[2]  = { [1].m1 = 5 + z };
   struct sh b[2]  = { [1].m1[0] = 6, [0].m0 = 7 + z };
   struct ch c[2]  = { [0].m0[0] = 120 + z };
   struct ch d[2]  = { [1].m1 = 9 + z, [1].m0 = { 1, 2 } };
   union u1 e[2]   = { 8068 + z, [0].u1 = 467811261 };
   static union u1 f[2] = { 8068, [0].u1 = 467811261 };
   int bad         = 0;

   bad |= (a[1].m1[0] != 5 || a[1].m0 != 0 || a[0].m1[0] != 0) << 0;
   bad |= (b[1].m1[0] != 6 || b[0].m0 != 7) << 1;
   bad |= (c[0].m0[0] != 120 || c[0].m0[1] != 0 || c[1].m1[0] != 0) << 2;
   bad |= (d[1].m1[0] != 9 || d[1].m0[1] != 2) << 3;
   bad |= (e[0].u1 != 467811261 || f[0].u1 != 467811261) << 4;
   return bad;
}
