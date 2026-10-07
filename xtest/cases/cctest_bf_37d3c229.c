// SPDX-License-Identifier: GPL-3.0
// cctest_bf_37d3c229.c --- cctest case bf_37d3c229
// Copyright (c) 2026 Jakob Kastelic

/* @expect 0xffffedaf */
/* @exp_ticks 0x18 */
/* @sim_err 9.02 */
struct S {
   signed int f0 : 14;
   unsigned int f1 : 3;
   unsigned int f2 : 3;
};

static int sink;

static void part0(void)
{
   struct S v;
   int a = 1;
   int i;
   v.f0 = -3839;
   v.f1 = 0;
   v.f2 = 3;
   if (0) { v.f1 = 6; } else { v.f1 = 1; }
   (void)((a == 1) ? (v.f0 = -7297) : (v.f0 = -2186));
   sink += (int)v.f0 * 1 + (int)v.f1 * 8 + (int)v.f2 * 15;
}
static void part1(void)
{
   struct S v;
   int a = 1;
   int i;
   v.f0 = 2510;
   v.f1 = 0;
   v.f2 = 5;
   v.f2 = 2;
   for (i = 0; i < 2; i++) { v.f2 = 3; }
   (void)(a || (v.f2++));
   (void)(1 || (v.f1 = 5));
   sink += (int)v.f0 * 1 + (int)v.f1 * 8 + (int)v.f2 * 15;
}

int test_main(void)
{
   sink = 0;
   part0();
   part1();
   return sink;
}
