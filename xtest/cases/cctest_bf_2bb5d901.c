// SPDX-License-Identifier: GPL-3.0
// cctest_bf_2bb5d901.c --- cctest case bf_2bb5d901
// Copyright (c) 2026 Jakob Kastelic

/* @expect 0x58b2f */
/* @exp_ticks 0x1d */
/* @sim_err 9.27 */
struct S {
   unsigned int f0 : 10;
   unsigned int f1 : 15;
};

static int sink;

static void part0(void)
{
   struct S v;
   int a = 1;
   int i;
   v.f0 = 257;
   v.f1 = 17917;
   (void)((a == 1) ? (v.f0 = 372) : (v.f0 = 787));
   if (0) { v.f1 = 28520; } else { v.f1 = 20412; }
   (void)((a == 1) || (v.f0 = 500));
   (void)(a && (v.f1 = 22910));
   if (1) { v.f0 = 265; }
   if (1) { v.f0 = 485; }
   sink += (int)v.f0 * 1 + (int)v.f1 * 8;
}
static void part1(void)
{
   struct S v;
   int a = 1;
   int i;
   v.f0 = 242;
   v.f1 = 5312;
   (void)((a != 1) && (v.f0 = 910));
   (void)((a != 1) ? (v.f1 = 8388) : (v.f1 = 17779));
   if (1) { v.f1 = 8931; } else { v.f1 = 16867; }
   if (0) { v.f0 = 463; }
   sink += (int)v.f0 * 1 + (int)v.f1 * 8;
}
static void part2(void)
{
   struct S v;
   int a = 1;
   int i;
   v.f0 = 839;
   v.f1 = 21904;
   v.f0 = 120;
   v.f1--;
   for (i = 0; i < 2; i++) { v.f0 = 649; }
   for (i = 0; i < 3; i++) { v.f0 = 138; }
   if ((a == 1)) { v.f1 = 13442; } else { v.f1 = 29568; }
   v.f0 = 320;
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
