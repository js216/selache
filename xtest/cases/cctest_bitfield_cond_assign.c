// SPDX-License-Identifier: GPL-3.0
// cctest_bitfield_cond_assign.c --- cctest case bitfield_cond_assign
// Copyright (c) 2026 Jakob Kastelic

/* @expect 0 */
/* @exp_ticks 0x1e */
/* @sim_err 9.13 */
/* A bitfield assigned inside a conditionally evaluated region.  The
 * constant tracker keys bitfields on the base name and the field, but the
 * set of names a conditional region invalidates was built from plain
 * identifier targets only, so `v.f = 5` named nothing.  The snapshot taken
 * around the region then won either way: an assignment that ran was
 * discarded, and one that was skipped was kept. */

struct B {
   unsigned f : 4;
   unsigned g : 4;
};

static int seen;

static void or_skipped(void)
{
   int a;
   struct B v;
   a = 1;
   v.f = 1;
   (void)(a || (v.f = 5));
   seen = v.f; /* 1 */
}

static void or_taken(void)
{
   int a;
   struct B v;
   a = 0;
   v.f = 1;
   (void)(a || (v.f = 5));
   seen = v.f; /* 5 */
}

static void and_skipped(void)
{
   int a;
   struct B v;
   a = 0;
   v.f = 1;
   (void)(a && (v.f = 5));
   seen = v.f; /* 1 */
}

static void if_taken(void)
{
   int a;
   struct B v;
   a = 1;
   v.f = 1;
   if (a) {
      v.f = 5;
   }
   seen = v.f; /* 5 */
}

static void ternary_taken(void)
{
   int a;
   struct B v;
   a = 1;
   v.f = 1;
   (void)(a ? (v.f = 5) : 1);
   seen = v.f; /* 5 */
}

static void increment_in_skipped_arm(void)
{
   int a;
   struct B v;
   a = 1;
   v.g = 1;
   (void)(a || (v.g++));
   seen = v.g; /* 1 */
}

int test_main(void)
{
   int bad = 0;
   or_skipped();
   if (seen != 1)
      bad |= 1;
   or_taken();
   if (seen != 5)
      bad |= 2;
   and_skipped();
   if (seen != 1)
      bad |= 4;
   if_taken();
   if (seen != 5)
      bad |= 8;
   ternary_taken();
   if (seen != 5)
      bad |= 16;
   increment_in_skipped_arm();
   if (seen != 1)
      bad |= 32;
   return bad;
}
