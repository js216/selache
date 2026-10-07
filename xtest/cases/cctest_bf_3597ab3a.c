// SPDX-License-Identifier: GPL-3.0
// cctest_bf_3597ab3a.c --- cctest case bf_3597ab3a
// Copyright (c) 2026 Jakob Kastelic

/* @expect 0x41637 */
/* @exp_ticks 0x1a */
/* @sim_err 10.30 */
struct S {
   unsigned int f0 : 4;
   unsigned int f1 : 15;
   signed int f2 : 11;
};

static int sink;

static void part0(void)
{
   struct S v;
   int a = 1;
   int i;
   v.f0 = 2;
   v.f1 = 22628;
   v.f2 = -627;
   (void)(a && (v.f0 = 0));
   for (i = 0; i < 1; i++) { v.f2 = 340; }
   v.f1 = 13579;
   if ((a == 1)) { v.f2 = -733; } else { v.f2 = -431; }
   v.f0 -= 11u;
   sink += (int)v.f0 * 1 + (int)v.f1 * 8 + (int)v.f2 * 15;
}
static void part1(void)
{
   struct S v;
   int a = 1;
   int i;
   v.f0 = 10;
   v.f1 = 26319;
   v.f2 = 906;
   (void)(0 ? (v.f2 = -275) : (v.f2 = -150));
   (void)(1 || (v.f2 = -485));
   v.f2 = -495;
   (void)((a != 1) || (v.f1 = 20202));
   (void)((a == 1) || (v.f0++));
   sink += (int)v.f0 * 1 + (int)v.f1 * 8 + (int)v.f2 * 15;
}
static void part2(void)
{
   struct S v;
   int a = 1;
   int i;
   v.f0 = 12;
   v.f1 = 9935;
   v.f2 = 96;
   (void)(1 || (v.f2 = 963));
   v.f1 = 1817;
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
