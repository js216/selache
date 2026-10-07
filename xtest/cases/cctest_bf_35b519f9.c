// SPDX-License-Identifier: GPL-3.0
// cctest_bf_35b519f9.c --- cctest case bf_35b519f9
// Copyright (c) 2026 Jakob Kastelic

/* @expect 0x2b */
/* @exp_ticks 0x1a */
/* @sim_err 9.24 */
struct S {
   signed int f0 : 6;
   unsigned int f1 : 2;
};

static int sink;

static void part0(void)
{
   struct S v;
   int a = 1;
   int i;
   v.f0 = -26;
   v.f1 = 0;
   for (i = 0; i < 2; i++) { v.f1 = 2; }
   (void)((a != 1) && (v.f1 = 0));
   for (i = 0; i < 1; i++) { v.f0 = -22; }
   sink += (int)v.f0 * 1 + (int)v.f1 * 8;
}
static void part1(void)
{
   struct S v;
   int a = 1;
   int i;
   v.f0 = 0;
   v.f1 = 2;
   if (a) { v.f1 = 1; } else { v.f1 = 2; }
   v.f0 = 30;
   sink += (int)v.f0 * 1 + (int)v.f1 * 8;
}
static void part2(void)
{
   struct S v;
   int a = 1;
   int i;
   v.f0 = 18;
   v.f1 = 0;
   v.f0 = 11;
   v.f1 += 2u;
   v.f1 &= 3u;
   v.f1 += 0u;
   if ((a == 1)) { v.f1 = 0; }
   (void)(0 || (v.f1 = 0));
   sink += (int)v.f0 * 1 + (int)v.f1 * 8;
}

int test_main(void)
{
   sink = 0;
   part0();
   part1();
   part2();
   return sink;
}
