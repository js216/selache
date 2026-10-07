// SPDX-License-Identifier: GPL-3.0
// cctest_bf_09661d69.c --- cctest case bf_09661d69
// Copyright (c) 2026 Jakob Kastelic

/* @expect 0x267f5 */
/* @exp_ticks 0x34 */
/* @sim_err 7.64 */
struct S {
   unsigned int f0 : 5;
   unsigned int f1 : 10;
   signed int f2 : 14;
   unsigned int f3 : 9;
};

static int sink;

static void part0(void)
{
   struct S v;
   int a = 1;
   int i;
   v.f0 = 19;
   v.f1 = 799;
   v.f2 = -572;
   v.f3 = 426;
   v.f0++;
   if (1) { v.f3 = 115; } else { v.f3 = 390; }
   v.f1 = 637;
   v.f3--;
   v.f3--;
   sink += (int)v.f0 * 1 + (int)v.f1 * 8 + (int)v.f2 * 15 + (int)v.f3 * 22;
}
static void part1(void)
{
   struct S v;
   int a = 1;
   int i;
   v.f0 = 14;
   v.f1 = 799;
   v.f2 = 2264;
   v.f3 = 33;
   for (i = 0; i < 2; i++) { v.f3 = 352; }
   v.f3 |= 365u;
   v.f3 = 261;
   if ((a != 1)) { v.f1 = 751; } else { v.f1 = 378; }
   (void)((a != 1) ? (v.f1 = 466) : (v.f1 = 372));
   v.f1++;
   sink += (int)v.f0 * 1 + (int)v.f1 * 8 + (int)v.f2 * 15 + (int)v.f3 * 22;
}
static void part2(void)
{
   struct S v;
   int a = 1;
   int i;
   v.f0 = 8;
   v.f1 = 297;
   v.f2 = 7473;
   v.f3 = 2;
   v.f0 ^= 28u;
   if ((a != 1)) { v.f2 = -4889; } else { v.f2 = 3717; }
   v.f3 |= 294u;
   sink += (int)v.f0 * 1 + (int)v.f1 * 8 + (int)v.f2 * 15 + (int)v.f3 * 22;
}
static void part3(void)
{
   struct S v;
   int a = 1;
   int i;
   v.f0 = 6;
   v.f1 = 252;
   v.f2 = 2673;
   v.f3 = 401;
   (void)((a == 1) ? (v.f1 = 301) : (v.f1 = 367));
   (void)((a == 1) || (v.f0 = 31));
   (void)(a || (v.f1++));
   v.f0 += 21u;
   v.f1--;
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
