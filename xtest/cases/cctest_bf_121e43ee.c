// SPDX-License-Identifier: GPL-3.0
// cctest_bf_121e43ee.c --- cctest case bf_121e43ee
// Copyright (c) 2026 Jakob Kastelic

/* @expect 0x6eb62 */
/* @exp_ticks 0x3c */
/* @sim_err 6.38 */
struct S {
   signed int f0 : 11;
   unsigned int f1 : 4;
   signed int f2 : 8;
   unsigned int f3 : 2;
   unsigned int f4 : 13;
};

static int sink;

static void part0(void)
{
   struct S v;
   int a = 1;
   int i;
   v.f0 = 219;
   v.f1 = 7;
   v.f2 = 50;
   v.f3 = 0;
   v.f4 = 7397;
   for (i = 0; i < 0; i++) { v.f3 = 2; }
   (void)((a != 1) ? (v.f3 = 3) : (v.f3 = 1));
   (void)(0 && (v.f4 = 6885));
   if ((a == 1)) { v.f1 = 7; } else { v.f1 = 3; }
   v.f3--;
   sink += (int)v.f0 * 1 + (int)v.f1 * 8 + (int)v.f2 * 15 + (int)v.f3 * 22 + (int)v.f4 * 29;
}
static void part1(void)
{
   struct S v;
   int a = 1;
   int i;
   v.f0 = -648;
   v.f1 = 3;
   v.f2 = -90;
   v.f3 = 3;
   v.f4 = 589;
   (void)((a == 1) ? (v.f3 = 0) : (v.f3 = 0));
   if (0) { v.f3 = 3; }
   (void)(1 || (v.f2 = 118));
   (void)(a && (v.f0 = 852));
   (void)(a || (v.f3++));
   (void)(1 || (v.f1 = 8));
   sink += (int)v.f0 * 1 + (int)v.f1 * 8 + (int)v.f2 * 15 + (int)v.f3 * 22 + (int)v.f4 * 29;
}
static void part2(void)
{
   struct S v;
   int a = 1;
   int i;
   v.f0 = -652;
   v.f1 = 10;
   v.f2 = -44;
   v.f3 = 0;
   v.f4 = 5507;
   (void)(1 ? (v.f2 = -68) : (v.f2 = 51));
   (void)(0 || (v.f3 = 3));
   (void)((a != 1) && (v.f4 = 4820));
   for (i = 0; i < 2; i++) { v.f1 = 9; }
   for (i = 0; i < 3; i++) { v.f0 = 191; }
   sink += (int)v.f0 * 1 + (int)v.f1 * 8 + (int)v.f2 * 15 + (int)v.f3 * 22 + (int)v.f4 * 29;
}
static void part3(void)
{
   struct S v;
   int a = 1;
   int i;
   v.f0 = 703;
   v.f1 = 12;
   v.f2 = 1;
   v.f3 = 1;
   v.f4 = 840;
   (void)(0 || (v.f1++));
   (void)(1 && (v.f1 = 13));
   (void)((a != 1) ? (v.f3 = 2) : (v.f3 = 2));
   (void)(1 && (v.f4 = 2119));
   (void)(a || (v.f1++));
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
