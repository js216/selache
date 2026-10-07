// SPDX-License-Identifier: GPL-3.0
// cctest_bf_18d6084d.c --- cctest case bf_18d6084d
// Copyright (c) 2026 Jakob Kastelic

/* @expect 0x1a5cb */
/* @exp_ticks 0x39 */
/* @sim_err 7.17 */
struct S {
   unsigned int f0 : 14;
   unsigned int f1 : 9;
   signed int f2 : 3;
   unsigned int f3 : 11;
   signed int f4 : 1;
};

static int sink;

static void part0(void)
{
   struct S v;
   int a = 1;
   int i;
   v.f0 = 11717;
   v.f1 = 369;
   v.f2 = -3;
   v.f3 = 1406;
   v.f4 = -1;
   v.f3 = 434;
   if (1) { v.f0 = 15770; } else { v.f0 = 6211; }
   sink += (int)v.f0 * 1 + (int)v.f1 * 8 + (int)v.f2 * 15 + (int)v.f3 * 22 + (int)v.f4 * 29;
}
static void part1(void)
{
   struct S v;
   int a = 1;
   int i;
   v.f0 = 3766;
   v.f1 = 208;
   v.f2 = -2;
   v.f3 = 647;
   v.f4 = 0;
   if (0) { v.f4 = -1; } else { v.f4 = 0; }
   for (i = 0; i < 3; i++) { v.f0 = 10709; }
   sink += (int)v.f0 * 1 + (int)v.f1 * 8 + (int)v.f2 * 15 + (int)v.f3 * 22 + (int)v.f4 * 29;
}
static void part2(void)
{
   struct S v;
   int a = 1;
   int i;
   v.f0 = 13973;
   v.f1 = 363;
   v.f2 = 2;
   v.f3 = 860;
   v.f4 = 0;
   if ((a == 1)) { v.f0 = 6562; } else { v.f0 = 13367; }
   for (i = 0; i < 1; i++) { v.f2 = 1; }
   sink += (int)v.f0 * 1 + (int)v.f1 * 8 + (int)v.f2 * 15 + (int)v.f3 * 22 + (int)v.f4 * 29;
}
static void part3(void)
{
   struct S v;
   int a = 1;
   int i;
   v.f0 = 5409;
   v.f1 = 97;
   v.f2 = -4;
   v.f3 = 1325;
   v.f4 = -1;
   v.f3--;
   if (1) { v.f2 = -3; } else { v.f2 = 2; }
   for (i = 0; i < 1; i++) { v.f2 = 1; }
   if (a) { v.f3 = 847; } else { v.f3 = 288; }
   if (0) { v.f2 = 3; }
   sink += (int)v.f0 * 1 + (int)v.f1 * 8 + (int)v.f2 * 15 + (int)v.f3 * 22 + (int)v.f4 * 29;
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
