// SPDX-License-Identifier: GPL-3.0
// cctest_bf_00d4fdee.c --- cctest case bf_00d4fdee
// Copyright (c) 2026 Jakob Kastelic

/* @expect 0x933b7 */
/* @exp_ticks 0x25 */
/* @sim_err 6.49 */
struct S {
   signed int f0 : 8;
   signed int f1 : 3;
   unsigned int f2 : 15;
};

static int sink;

static void part0(void)
{
   struct S v;
   int a = 1;
   int i;
   v.f0 = -96;
   v.f1 = -2;
   v.f2 = 14014;
   (void)(0 || (v.f2++));
   for (i = 0; i < 0; i++) { v.f1 = -2; }
   (void)((a == 1) ? (v.f0 = -109) : (v.f0 = 112));
   (void)((a == 1) || (v.f2++));
   sink += (int)v.f0 * 1 + (int)v.f1 * 8 + (int)v.f2 * 15;
}
static void part1(void)
{
   struct S v;
   int a = 1;
   int i;
   v.f0 = 26;
   v.f1 = 0;
   v.f2 = 27387;
   for (i = 0; i < 1; i++) { v.f2 = 4817; }
   (void)((a == 1) ? (v.f1 = -2) : (v.f1 = -4));
   if (1) { v.f0 = -6; } else { v.f0 = 17; }
   sink += (int)v.f0 * 1 + (int)v.f1 * 8 + (int)v.f2 * 15;
}
static void part2(void)
{
   struct S v;
   int a = 1;
   int i;
   v.f0 = -41;
   v.f1 = 1;
   v.f2 = 11038;
   (void)(a || (v.f2 = 17206));
   (void)((a == 1) || (v.f2 = 27538));
   v.f2++;
   v.f2 -= 23891u;
   if ((a != 1)) { v.f1 = -3; } else { v.f1 = -1; }
   if ((a != 1)) { v.f2 = 16241; } else { v.f2 = 5889; }
   sink += (int)v.f0 * 1 + (int)v.f1 * 8 + (int)v.f2 * 15;
}
static void part3(void)
{
   struct S v;
   int a = 1;
   int i;
   v.f0 = 93;
   v.f1 = 2;
   v.f2 = 15489;
   if (a) { v.f1 = 1; }
   (void)(1 ? (v.f1 = 3) : (v.f1 = 0));
   v.f1 = 2;
   (void)(1 ? (v.f1 = 2) : (v.f1 = -3));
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
