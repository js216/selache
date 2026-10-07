// SPDX-License-Identifier: GPL-3.0
// cctest_bf_1af2c691.c --- cctest case bf_1af2c691
// Copyright (c) 2026 Jakob Kastelic

/* @expect 0x12ba7 */
/* @exp_ticks 0x32 */
/* @sim_err 6.93 */
struct S {
   unsigned int f0 : 14;
   unsigned int f1 : 10;
   signed int f2 : 3;
   signed int f3 : 10;
};

static int sink;

static void part0(void)
{
   struct S v;
   int a = 1;
   int i;
   v.f0 = 867;
   v.f1 = 431;
   v.f2 = 3;
   v.f3 = 499;
   (void)(1 || (v.f1++));
   v.f0 = 12389;
   sink += (int)v.f0 * 1 + (int)v.f1 * 8 + (int)v.f2 * 15 + (int)v.f3 * 22;
}
static void part1(void)
{
   struct S v;
   int a = 1;
   int i;
   v.f0 = 6308;
   v.f1 = 861;
   v.f2 = 2;
   v.f3 = -343;
   v.f0--;
   (void)(0 || (v.f0++));
   v.f1 ^= 452u;
   v.f0++;
   (void)((a == 1) ? (v.f3 = 81) : (v.f3 = 64));
   if ((a != 1)) { v.f3 = 438; }
   sink += (int)v.f0 * 1 + (int)v.f1 * 8 + (int)v.f2 * 15 + (int)v.f3 * 22;
}
static void part2(void)
{
   struct S v;
   int a = 1;
   int i;
   v.f0 = 15193;
   v.f1 = 175;
   v.f2 = -4;
   v.f3 = 457;
   v.f0 = 7716;
   (void)(a && (v.f2 = 1));
   if ((a != 1)) { v.f2 = -1; }
   sink += (int)v.f0 * 1 + (int)v.f1 * 8 + (int)v.f2 * 15 + (int)v.f3 * 22;
}
static void part3(void)
{
   struct S v;
   int a = 1;
   int i;
   v.f0 = 10305;
   v.f1 = 82;
   v.f2 = 3;
   v.f3 = 328;
   (void)(a || (v.f1++));
   for (i = 0; i < 1; i++) { v.f1 = 393; }
   (void)(1 && (v.f0 = 5037));
   v.f1++;
   if ((a == 1)) { v.f3 = 237; } else { v.f3 = -34; }
   v.f0 += 3777u;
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
