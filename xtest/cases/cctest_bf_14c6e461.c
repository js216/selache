// SPDX-License-Identifier: GPL-3.0
// cctest_bf_14c6e461.c --- cctest case bf_14c6e461
// Copyright (c) 2026 Jakob Kastelic

/* @expect 0x2b69 */
/* @exp_ticks 0x2d */
/* @sim_err 7.14 */
struct S {
   signed int f0 : 13;
   unsigned int f1 : 1;
   unsigned int f2 : 9;
   unsigned int f3 : 3;
};

static int sink;

static void part0(void)
{
   struct S v;
   int a = 1;
   int i;
   v.f0 = -917;
   v.f1 = 1;
   v.f2 = 408;
   v.f3 = 0;
   (void)(0 && (v.f1 = 0));
   (void)((a != 1) || (v.f2++));
   v.f2 = 5;
   (void)(a && (v.f1 = 0));
   sink += (int)v.f0 * 1 + (int)v.f1 * 8 + (int)v.f2 * 15 + (int)v.f3 * 22;
}
static void part1(void)
{
   struct S v;
   int a = 1;
   int i;
   v.f0 = -300;
   v.f1 = 1;
   v.f2 = 368;
   v.f3 = 1;
   for (i = 0; i < 2; i++) { v.f3 = 4; }
   (void)(1 && (v.f3 = 6));
   v.f1++;
   (void)(1 ? (v.f2 = 140) : (v.f2 = 469));
   v.f2++;
   sink += (int)v.f0 * 1 + (int)v.f1 * 8 + (int)v.f2 * 15 + (int)v.f3 * 22;
}
static void part2(void)
{
   struct S v;
   int a = 1;
   int i;
   v.f0 = 443;
   v.f1 = 1;
   v.f2 = 325;
   v.f3 = 6;
   if (a) { v.f0 = 4044; } else { v.f0 = -2875; }
   (void)((a == 1) || (v.f1++));
   sink += (int)v.f0 * 1 + (int)v.f1 * 8 + (int)v.f2 * 15 + (int)v.f3 * 22;
}
static void part3(void)
{
   struct S v;
   int a = 1;
   int i;
   v.f0 = 2801;
   v.f1 = 1;
   v.f2 = 290;
   v.f3 = 2;
   for (i = 0; i < 2; i++) { v.f0 = -3438; }
   v.f2--;
   (void)(1 || (v.f2++));
   (void)(0 || (v.f3 = 1));
   v.f3 -= 7u;
   (void)((a == 1) || (v.f0 = -3129));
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
