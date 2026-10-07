// SPDX-License-Identifier: GPL-3.0
// cctest_bf_2a73365f.c --- cctest case bf_2a73365f
// Copyright (c) 2026 Jakob Kastelic

/* @expect 0xa69f */
/* @exp_ticks 0x2b */
/* @sim_err 7.24 */
struct S {
   unsigned int f0 : 5;
   signed int f1 : 14;
   unsigned int f2 : 1;
   unsigned int f3 : 1;
   unsigned int f4 : 5;
};

static int sink;

static void part0(void)
{
   struct S v;
   int a = 1;
   int i;
   v.f0 = 27;
   v.f1 = 6763;
   v.f2 = 0;
   v.f3 = 0;
   v.f4 = 29;
   if ((a != 1)) { v.f0 = 18; }
   if (1) { v.f0 = 7; } else { v.f0 = 19; }
   if (a) { v.f0 = 11; }
   v.f4 = 7;
   sink += (int)v.f0 * 1 + (int)v.f1 * 8 + (int)v.f2 * 15 + (int)v.f3 * 22 + (int)v.f4 * 29;
}
static void part1(void)
{
   struct S v;
   int a = 1;
   int i;
   v.f0 = 24;
   v.f1 = 5351;
   v.f2 = 0;
   v.f3 = 0;
   v.f4 = 16;
   for (i = 0; i < 3; i++) { v.f3 = 0; }
   (void)(1 ? (v.f0 = 11) : (v.f0 = 2));
   sink += (int)v.f0 * 1 + (int)v.f1 * 8 + (int)v.f2 * 15 + (int)v.f3 * 22 + (int)v.f4 * 29;
}
static void part2(void)
{
   struct S v;
   int a = 1;
   int i;
   v.f0 = 24;
   v.f1 = -879;
   v.f2 = 1;
   v.f3 = 1;
   v.f4 = 10;
   (void)(0 && (v.f3 = 0));
   (void)(0 || (v.f4++));
   sink += (int)v.f0 * 1 + (int)v.f1 * 8 + (int)v.f2 * 15 + (int)v.f3 * 22 + (int)v.f4 * 29;
}
static void part3(void)
{
   struct S v;
   int a = 1;
   int i;
   v.f0 = 29;
   v.f1 = 5301;
   v.f2 = 1;
   v.f3 = 0;
   v.f4 = 21;
   (void)((a == 1) && (v.f3 = 0));
   v.f3 = 1;
   (void)((a == 1) || (v.f2++));
   (void)((a != 1) ? (v.f1 = 810) : (v.f1 = 1278));
   v.f0 = 20;
   (void)((a == 1) && (v.f1 = -6120));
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
