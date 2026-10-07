// SPDX-License-Identifier: GPL-3.0
// cctest_bf_187abddb.c --- cctest case bf_187abddb
// Copyright (c) 2026 Jakob Kastelic

/* @expect 0x198f6 */
/* @exp_ticks 0x17 */
/* @sim_err 9.79 */
struct S {
   signed int f0 : 15;
   signed int f1 : 15;
};

static int sink;

static void part0(void)
{
   struct S v;
   int a = 1;
   int i;
   v.f0 = 6557;
   v.f1 = 12866;
   (void)(a || (v.f1 = 8634));
   v.f0 = -11683;
   (void)((a == 1) && (v.f1 = 9267));
   (void)(a && (v.f1 = 14009));
   (void)((a != 1) ? (v.f0 = -2019) : (v.f0 = -11451));
   sink += (int)v.f0 * 1 + (int)v.f1 * 8;
}
static void part1(void)
{
   struct S v;
   int a = 1;
   int i;
   v.f0 = -5756;
   v.f1 = 6271;
   if (0) { v.f1 = 6178; }
   if ((a == 1)) { v.f0 = 7684; } else { v.f0 = 5097; }
   (void)(1 && (v.f0 = -11519));
   (void)(a || (v.f1 = -9251));
   sink += (int)v.f0 * 1 + (int)v.f1 * 8;
}
static void part2(void)
{
   struct S v;
   int a = 1;
   int i;
   v.f0 = -1138;
   v.f1 = -9310;
   if (0) { v.f0 = 2522; } else { v.f0 = -375; }
   (void)(a ? (v.f0 = 7476) : (v.f0 = 10740));
   sink += (int)v.f0 * 1 + (int)v.f1 * 8;
}
static void part3(void)
{
   struct S v;
   int a = 1;
   int i;
   v.f0 = 7206;
   v.f1 = 6700;
   for (i = 0; i < 2; i++) { v.f0 = 6868; }
   v.f0 = -12884;
   (void)((a != 1) ? (v.f1 = 13308) : (v.f1 = -12556));
   (void)(1 ? (v.f1 = 1626) : (v.f1 = 7644));
   (void)(a ? (v.f1 = 5664) : (v.f1 = -9550));
   sink += (int)v.f0 * 1 + (int)v.f1 * 8;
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
