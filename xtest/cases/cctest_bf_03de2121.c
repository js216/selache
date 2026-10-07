// SPDX-License-Identifier: GPL-3.0
// cctest_bf_03de2121.c --- cctest case bf_03de2121
// Copyright (c) 2026 Jakob Kastelic

/* @expect 0x130e */
/* @exp_ticks 0x27 */
/* @sim_err 8.17 */
struct S {
   signed int f0 : 6;
   unsigned int f1 : 4;
   signed int f2 : 4;
   signed int f3 : 4;
   unsigned int f4 : 7;
};

static int sink;

static void part0(void)
{
   struct S v;
   int a = 1;
   int i;
   v.f0 = -22;
   v.f1 = 14;
   v.f2 = -4;
   v.f3 = 1;
   v.f4 = 46;
   if ((a == 1)) { v.f4 = 127; }
   v.f4 &= 16u;
   (void)(1 || (v.f1++));
   v.f4 |= 23u;
   (void)((a == 1) ? (v.f0 = -2) : (v.f0 = 12));
   sink += (int)v.f0 * 1 + (int)v.f1 * 8 + (int)v.f2 * 15 + (int)v.f3 * 22 + (int)v.f4 * 29;
}
static void part1(void)
{
   struct S v;
   int a = 1;
   int i;
   v.f0 = -30;
   v.f1 = 2;
   v.f2 = 3;
   v.f3 = 7;
   v.f4 = 39;
   v.f4 -= 113u;
   v.f1 = 7;
   v.f4 &= 99u;
   sink += (int)v.f0 * 1 + (int)v.f1 * 8 + (int)v.f2 * 15 + (int)v.f3 * 22 + (int)v.f4 * 29;
}
static void part2(void)
{
   struct S v;
   int a = 1;
   int i;
   v.f0 = -30;
   v.f1 = 6;
   v.f2 = -6;
   v.f3 = 7;
   v.f4 = 121;
   (void)((a != 1) ? (v.f2 = 1) : (v.f2 = 7));
   if ((a != 1)) { v.f4 = 28; }
   if ((a == 1)) { v.f0 = -21; } else { v.f0 = 9; }
   (void)((a != 1) ? (v.f1 = 3) : (v.f1 = 1));
   v.f4 += 18u;
   v.f2 = 5;
   sink += (int)v.f0 * 1 + (int)v.f1 * 8 + (int)v.f2 * 15 + (int)v.f3 * 22 + (int)v.f4 * 29;
}
static void part3(void)
{
   struct S v;
   int a = 1;
   int i;
   v.f0 = -1;
   v.f1 = 7;
   v.f2 = 1;
   v.f3 = 2;
   v.f4 = 78;
   if ((a != 1)) { v.f1 = 13; }
   if ((a != 1)) { v.f0 = -12; } else { v.f0 = 31; }
   for (i = 0; i < 2; i++) { v.f2 = 0; }
   if ((a != 1)) { v.f4 = 80; }
   (void)(1 || (v.f4++));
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
