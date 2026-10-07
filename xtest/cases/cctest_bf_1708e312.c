// SPDX-License-Identifier: GPL-3.0
// cctest_bf_1708e312.c --- cctest case bf_1708e312
// Copyright (c) 2026 Jakob Kastelic

/* @expect 0x1237 */
/* @exp_ticks 0x29 */
/* @sim_err 8.36 */
struct S {
   signed int f0 : 1;
   unsigned int f1 : 9;
   signed int f2 : 3;
};

static int sink;

static void part0(void)
{
   struct S v;
   int a = 1;
   int i;
   v.f0 = -1;
   v.f1 = 477;
   v.f2 = -1;
   for (i = 0; i < 2; i++) { v.f0 = 0; }
   (void)(1 || (v.f1++));
   (void)((a != 1) && (v.f2 = 3));
   (void)(0 || (v.f1++));
   v.f1--;
   (void)(0 || (v.f1++));
   sink += (int)v.f0 * 1 + (int)v.f1 * 8 + (int)v.f2 * 15;
}
static void part1(void)
{
   struct S v;
   int a = 1;
   int i;
   v.f0 = 0;
   v.f1 = 58;
   v.f2 = 2;
   (void)((a != 1) ? (v.f2 = -4) : (v.f2 = -2));
   v.f1++;
   (void)((a != 1) && (v.f2 = -2));
   sink += (int)v.f0 * 1 + (int)v.f1 * 8 + (int)v.f2 * 15;
}
static void part2(void)
{
   struct S v;
   int a = 1;
   int i;
   v.f0 = -1;
   v.f1 = 246;
   v.f2 = 3;
   for (i = 0; i < 2; i++) { v.f0 = 0; }
   if (0) { v.f1 = 55; } else { v.f1 = 461; }
   for (i = 0; i < 0; i++) { v.f2 = -4; }
   v.f1--;
   v.f1 -= 106u;
   if (a) { v.f1 = 10; }
   sink += (int)v.f0 * 1 + (int)v.f1 * 8 + (int)v.f2 * 15;
}
static void part3(void)
{
   struct S v;
   int a = 1;
   int i;
   v.f0 = 0;
   v.f1 = 163;
   v.f2 = 1;
   (void)(1 || (v.f0 = -1));
   if (0) { v.f2 = 3; }
   v.f1 -= 129u;
   sink += (int)v.f0 * 1 + (int)v.f1 * 8 + (int)v.f2 * 15;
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
