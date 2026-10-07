// SPDX-License-Identifier: GPL-3.0
// cctest_bf_0c12d8f5.c --- cctest case bf_0c12d8f5
// Copyright (c) 2026 Jakob Kastelic

/* @expect 0x2b08 */
/* @exp_ticks 0x2d */
/* @sim_err 6.53 */
struct S {
   unsigned int f0 : 6;
   signed int f1 : 10;
   unsigned int f2 : 3;
   signed int f3 : 9;
};

static int sink;

static void part0(void)
{
   struct S v;
   int a = 1;
   int i;
   v.f0 = 27;
   v.f1 = 38;
   v.f2 = 1;
   v.f3 = 113;
   if (0) { v.f1 = 224; } else { v.f1 = -19; }
   for (i = 0; i < 3; i++) { v.f0 = 41; }
   sink += (int)v.f0 * 1 + (int)v.f1 * 8 + (int)v.f2 * 15 + (int)v.f3 * 22;
}
static void part1(void)
{
   struct S v;
   int a = 1;
   int i;
   v.f0 = 10;
   v.f1 = 269;
   v.f2 = 5;
   v.f3 = 6;
   for (i = 0; i < 1; i++) { v.f0 = 38; }
   (void)(1 || (v.f3 = -215));
   (void)(a || (v.f1 = -447));
   v.f0 |= 33u;
   if (a) { v.f3 = 130; } else { v.f3 = -47; }
   if ((a != 1)) { v.f3 = 159; } else { v.f3 = 139; }
   sink += (int)v.f0 * 1 + (int)v.f1 * 8 + (int)v.f2 * 15 + (int)v.f3 * 22;
}
static void part2(void)
{
   struct S v;
   int a = 1;
   int i;
   v.f0 = 45;
   v.f1 = -50;
   v.f2 = 1;
   v.f3 = 43;
   if (0) { v.f2 = 3; } else { v.f2 = 0; }
   (void)(0 && (v.f3 = -245));
   if (a) { v.f1 = 211; }
   if ((a == 1)) { v.f1 = 19; }
   sink += (int)v.f0 * 1 + (int)v.f1 * 8 + (int)v.f2 * 15 + (int)v.f3 * 22;
}
static void part3(void)
{
   struct S v;
   int a = 1;
   int i;
   v.f0 = 15;
   v.f1 = 291;
   v.f2 = 7;
   v.f3 = -195;
   (void)((a == 1) && (v.f3 = 80));
   if (1) { v.f2 = 3; } else { v.f2 = 6; }
   (void)((a != 1) ? (v.f3 = -86) : (v.f3 = -11));
   for (i = 0; i < 1; i++) { v.f0 = 43; }
   v.f2--;
   sink += (int)v.f0 * 1 + (int)v.f1 * 8 + (int)v.f2 * 15 + (int)v.f3 * 22;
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
