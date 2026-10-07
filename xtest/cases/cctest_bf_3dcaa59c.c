// SPDX-License-Identifier: GPL-3.0
// cctest_bf_3dcaa59c.c --- cctest case bf_3dcaa59c
// Copyright (c) 2026 Jakob Kastelic

/* @expect 0x730 */
/* @exp_ticks 0x13 */
/* @sim_err 9.35 */
struct S {
   signed int f0 : 3;
   unsigned int f1 : 7;
};

static int sink;

static void part0(void)
{
   struct S v;
   int a = 1;
   int i;
   v.f0 = -4;
   v.f1 = 67;
   v.f1 ^= 50u;
   if (0) { v.f0 = 0; }
   sink += (int)v.f0 * 1 + (int)v.f1 * 8;
}
static void part1(void)
{
   struct S v;
   int a = 1;
   int i;
   v.f0 = -4;
   v.f1 = 28;
   (void)(a || (v.f0 = -4));
   if ((a != 1)) { v.f1 = 83; } else { v.f1 = 118; }
   sink += (int)v.f0 * 1 + (int)v.f1 * 8;
}

int test_main(void)
{
   sink = 0;
   part0();
   part1();
   return sink;
}
