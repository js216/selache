// SPDX-License-Identifier: GPL-3.0
// cctest_bf_0dc29d50.c --- cctest case bf_0dc29d50
// Copyright (c) 2026 Jakob Kastelic

/* @expect 0x45c3d */
/* @exp_ticks 0x1e */
/* @sim_err 6.38 */
struct S {
   signed int f0 : 10;
   signed int f1 : 7;
   unsigned int f2 : 13;
};

static int sink;

static void part0(void)
{
   struct S v;
   int a = 1;
   int i;
   v.f0 = -22;
   v.f1 = -7;
   v.f2 = 1942;
   v.f2--;
   v.f2++;
   if (1) { v.f2 = 7030; }
   v.f2--;
   for (i = 0; i < 3; i++) { v.f0 = 224; }
   sink += (int)v.f0 * 1 + (int)v.f1 * 8 + (int)v.f2 * 15;
}
static void part1(void)
{
   struct S v;
   int a = 1;
   int i;
   v.f0 = 377;
   v.f1 = 59;
   v.f2 = 4765;
   (void)((a == 1) || (v.f2++));
   (void)(a ? (v.f0 = 179) : (v.f0 = -183));
   sink += (int)v.f0 * 1 + (int)v.f1 * 8 + (int)v.f2 * 15;
}
static void part2(void)
{
   struct S v;
   int a = 1;
   int i;
   v.f0 = 217;
   v.f1 = 21;
   v.f2 = 7221;
   for (i = 0; i < 1; i++) { v.f0 = -320; }
   (void)(a ? (v.f1 = 21) : (v.f1 = 37));
   v.f2++;
   if (1) { v.f2 = 7212; }
   sink += (int)v.f0 * 1 + (int)v.f1 * 8 + (int)v.f2 * 15;
}

int test_main(void)
{
   sink = 0;
   part0();
   part1();
   part2();
   return sink;
}
