// SPDX-License-Identifier: GPL-3.0
// cctest_bf_1cbdbcbd.c --- cctest case bf_1cbdbcbd
// Copyright (c) 2026 Jakob Kastelic

/* @expect 0xfffff5cc */
/* @exp_ticks 0x20 */
/* @sim_err 9.31 */
struct S {
   signed int f0 : 11;
   unsigned int f1 : 4;
   unsigned int f2 : 3;
   signed int f3 : 11;
};

static int sink;

static void part0(void)
{
   struct S v;
   int a = 1;
   int i;
   v.f0 = -558;
   v.f1 = 9;
   v.f2 = 6;
   v.f3 = 696;
   (void)(0 ? (v.f3 = -746) : (v.f3 = -380));
   if (1) { v.f1 = 6; } else { v.f1 = 11; }
   sink += (int)v.f0 * 1 + (int)v.f1 * 8 + (int)v.f2 * 15 + (int)v.f3 * 22;
}
static void part1(void)
{
   struct S v;
   int a = 1;
   int i;
   v.f0 = -390;
   v.f1 = 11;
   v.f2 = 2;
   v.f3 = 935;
   if ((a == 1)) { v.f3 = -943; }
   v.f2 += 3u;
   v.f2 = 0;
   sink += (int)v.f0 * 1 + (int)v.f1 * 8 + (int)v.f2 * 15 + (int)v.f3 * 22;
}
static void part2(void)
{
   struct S v;
   int a = 1;
   int i;
   v.f0 = -946;
   v.f1 = 9;
   v.f2 = 0;
   v.f3 = 292;
   v.f2--;
   if (1) { v.f0 = 868; } else { v.f0 = -750; }
   v.f0 = -368;
   v.f2 &= 1u;
   (void)((a != 1) || (v.f0 = -117));
   sink += (int)v.f0 * 1 + (int)v.f1 * 8 + (int)v.f2 * 15 + (int)v.f3 * 22;
}
static void part3(void)
{
   struct S v;
   int a = 1;
   int i;
   v.f0 = 439;
   v.f1 = 13;
   v.f2 = 6;
   v.f3 = -737;
   v.f2 |= 7u;
   v.f3 = 917;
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
