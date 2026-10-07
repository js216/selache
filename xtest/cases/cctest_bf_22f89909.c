// SPDX-License-Identifier: GPL-3.0
// cctest_bf_22f89909.c --- cctest case bf_22f89909
// Copyright (c) 2026 Jakob Kastelic

/* @expect 0x52c */
/* @exp_ticks 0x1b */
/* @sim_err 9.59 */
struct S {
   unsigned int f0 : 2;
   unsigned int f1 : 6;
};

static int sink;

static void part0(void)
{
   struct S v;
   int a = 1;
   int i;
   v.f0 = 1;
   v.f1 = 43;
   if ((a == 1)) { v.f0 = 3; }
   (void)((a == 1) || (v.f0++));
   if (0) { v.f0 = 0; }
   for (i = 0; i < 2; i++) { v.f0 = 2; }
   sink += (int)v.f0 * 1 + (int)v.f1 * 8;
}
static void part1(void)
{
   struct S v;
   int a = 1;
   int i;
   v.f0 = 3;
   v.f1 = 58;
   v.f0++;
   (void)(0 || (v.f1 = 2));
   (void)(0 && (v.f1 = 62));
   if ((a != 1)) { v.f1 = 38; } else { v.f1 = 25; }
   v.f1 |= 30u;
   sink += (int)v.f0 * 1 + (int)v.f1 * 8;
}
static void part2(void)
{
   struct S v;
   int a = 1;
   int i;
   v.f0 = 3;
   v.f1 = 32;
   (void)((a == 1) || (v.f1 = 25));
   (void)(1 || (v.f0 = 2));
   (void)(0 ? (v.f0 = 3) : (v.f0 = 0));
   sink += (int)v.f0 * 1 + (int)v.f1 * 8;
}
static void part3(void)
{
   struct S v;
   int a = 1;
   int i;
   v.f0 = 2;
   v.f1 = 21;
   (void)(1 && (v.f1 = 60));
   v.f1--;
   sink += (int)v.f0 * 1 + (int)v.f1 * 8;
}

int test_main(void)
{
   sink = 0;
   part0();
   part1();
   part2();
   part3();
   return sink;
}
