// SPDX-License-Identifier: GPL-3.0
// cctest_bf_12cc16df.c --- cctest case bf_12cc16df
// Copyright (c) 2026 Jakob Kastelic

/* @expect 0x234be */
/* @exp_ticks 0x20 */
/* @sim_err 8.01 */
struct S {
   unsigned int f0 : 6;
   signed int f1 : 10;
   unsigned int f2 : 12;
};

static int sink;

static void part0(void)
{
   struct S v;
   int a = 1;
   int i;
   v.f0 = 16;
   v.f1 = 190;
   v.f2 = 1904;
   (void)((a == 1) || (v.f0 = 3));
   if (a) { v.f0 = 57; }
   v.f0 = 40;
   (void)(a && (v.f1 = 8));
   (void)(1 ? (v.f1 = -61) : (v.f1 = 487));
   sink += (int)v.f0 * 1 + (int)v.f1 * 8 + (int)v.f2 * 15;
}
static void part1(void)
{
   struct S v;
   int a = 1;
   int i;
   v.f0 = 44;
   v.f1 = 506;
   v.f2 = 1513;
   if (1) { v.f1 = 175; } else { v.f1 = 416; }
   (void)(0 ? (v.f0 = 7) : (v.f0 = 53));
   if (0) { v.f1 = -363; } else { v.f1 = 98; }
   v.f1 = 489;
   sink += (int)v.f0 * 1 + (int)v.f1 * 8 + (int)v.f2 * 15;
}
static void part2(void)
{
   struct S v;
   int a = 1;
   int i;
   v.f0 = 62;
   v.f1 = 291;
   v.f2 = 1919;
   (void)((a == 1) && (v.f1 = -350));
   v.f1 = 470;
   sink += (int)v.f0 * 1 + (int)v.f1 * 8 + (int)v.f2 * 15;
}
static void part3(void)
{
   struct S v;
   int a = 1;
   int i;
   v.f0 = 10;
   v.f1 = 111;
   v.f2 = 2536;
   v.f2++;
   v.f1 = -485;
   (void)((a != 1) || (v.f2 = 4069));
   (void)((a != 1) || (v.f0 = 40));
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
