// SPDX-License-Identifier: GPL-3.0
// cctest_bf_332b2294.c --- cctest case bf_332b2294
// Copyright (c) 2026 Jakob Kastelic

/* @expect 0xfffbb620 */
/* @exp_ticks 0x23 */
/* @sim_err 7.75 */
struct S {
   signed int f0 : 7;
   signed int f1 : 13;
   signed int f2 : 14;
};

static int sink;

static void part0(void)
{
   struct S v;
   int a = 1;
   int i;
   v.f0 = 61;
   v.f1 = 1721;
   v.f2 = -5273;
   for (i = 0; i < 0; i++) { v.f0 = 3; }
   (void)(0 && (v.f1 = 1527));
   if (1) { v.f0 = 20; }
   if (0) { v.f0 = 53; } else { v.f0 = 49; }
   if (0) { v.f2 = 2261; }
   sink += (int)v.f0 * 1 + (int)v.f1 * 8 + (int)v.f2 * 15;
}
static void part1(void)
{
   struct S v;
   int a = 1;
   int i;
   v.f0 = 42;
   v.f1 = -3546;
   v.f2 = -6533;
   for (i = 0; i < 3; i++) { v.f1 = 695; }
   (void)((a == 1) && (v.f1 = -2834));
   if ((a == 1)) { v.f0 = 41; }
   (void)(1 || (v.f2 = 2963));
   sink += (int)v.f0 * 1 + (int)v.f1 * 8 + (int)v.f2 * 15;
}
static void part2(void)
{
   struct S v;
   int a = 1;
   int i;
   v.f0 = 63;
   v.f1 = -3064;
   v.f2 = -6526;
   (void)(a && (v.f1 = 334));
   if ((a == 1)) { v.f1 = 670; } else { v.f1 = -3821; }
   if ((a == 1)) { v.f2 = -6705; } else { v.f2 = 7911; }
   (void)(0 && (v.f0 = 5));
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
