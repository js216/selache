// SPDX-License-Identifier: GPL-3.0
// cctest_bf_2c86e14e.c --- cctest case bf_2c86e14e
// Copyright (c) 2026 Jakob Kastelic

/* @expect 0x2820d */
/* @exp_ticks 0x2f */
/* @sim_err 6.47 */
struct S {
   unsigned int f0 : 12;
   unsigned int f1 : 12;
   signed int f2 : 9;
   unsigned int f3 : 8;
   unsigned int f4 : 10;
};

static int sink;

static void part0(void)
{
   struct S v;
   int a = 1;
   int i;
   v.f0 = 3995;
   v.f1 = 897;
   v.f2 = 102;
   v.f3 = 14;
   v.f4 = 229;
   if ((a == 1)) { v.f3 = 137; }
   if ((a == 1)) { v.f4 = 712; } else { v.f4 = 956; }
   (void)((a != 1) && (v.f3 = 78));
   v.f3++;
   v.f3 |= 10u;
   sink += (int)v.f0 * 1 + (int)v.f1 * 8 + (int)v.f2 * 15 + (int)v.f3 * 22 + (int)v.f4 * 29;
}
static void part1(void)
{
   struct S v;
   int a = 1;
   int i;
   v.f0 = 1227;
   v.f1 = 3665;
   v.f2 = -194;
   v.f3 = 236;
   v.f4 = 980;
   (void)((a == 1) || (v.f0++));
   v.f2 = -232;
   (void)(0 ? (v.f1 = 3804) : (v.f1 = 2536));
   (void)(a || (v.f3 = 73));
   (void)(1 || (v.f2 = -105));
   v.f2 = 188;
   sink += (int)v.f0 * 1 + (int)v.f1 * 8 + (int)v.f2 * 15 + (int)v.f3 * 22 + (int)v.f4 * 29;
}
static void part2(void)
{
   struct S v;
   int a = 1;
   int i;
   v.f0 = 2631;
   v.f1 = 2487;
   v.f2 = 209;
   v.f3 = 58;
   v.f4 = 548;
   if (1) { v.f3 = 134; }
   (void)((a == 1) ? (v.f2 = -64) : (v.f2 = -191));
   sink += (int)v.f0 * 1 + (int)v.f1 * 8 + (int)v.f2 * 15 + (int)v.f3 * 22 + (int)v.f4 * 29;
}
static void part3(void)
{
   struct S v;
   int a = 1;
   int i;
   v.f0 = 1549;
   v.f1 = 976;
   v.f2 = -178;
   v.f3 = 189;
   v.f4 = 634;
   if ((a == 1)) { v.f3 = 207; }
   v.f0--;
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
