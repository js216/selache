// SPDX-License-Identifier: GPL-3.0
// cctest_bf_01ef79e4.c --- cctest case bf_01ef79e4
// Copyright (c) 2026 Jakob Kastelic

/* @expect 0x2da77 */
/* @exp_ticks 0x1e */
/* @sim_err 9.59 */
struct S {
   signed int f0 : 13;
   signed int f1 : 2;
   unsigned int f2 : 13;
   unsigned int f3 : 1;
};

static int sink;

static void part0(void)
{
   struct S v;
   int a = 1;
   int i;
   v.f0 = 1806;
   v.f1 = -2;
   v.f2 = 7270;
   v.f3 = 0;
   for (i = 0; i < 3; i++) { v.f3 = 0; }
   for (i = 0; i < 2; i++) { v.f0 = 1536; }
   sink += (int)v.f0 * 1 + (int)v.f1 * 8 + (int)v.f2 * 15 + (int)v.f3 * 22;
}
static void part1(void)
{
   struct S v;
   int a = 1;
   int i;
   v.f0 = 2300;
   v.f1 = -1;
   v.f2 = 4927;
   v.f3 = 1;
   (void)((a == 1) || (v.f3++));
   (void)((a == 1) || (v.f3++));
   for (i = 0; i < 0; i++) { v.f0 = 934; }
   for (i = 0; i < 2; i++) { v.f2 = 3680; }
   v.f2 += 1261u;
   (void)(a || (v.f3 = 1));
   sink += (int)v.f0 * 1 + (int)v.f1 * 8 + (int)v.f2 * 15 + (int)v.f3 * 22;
}

int test_main(void)
{
   sink = 0;
   part0();
   part1();
   return sink;
}
