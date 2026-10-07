// SPDX-License-Identifier: GPL-3.0
// cctest_bf_10b5351f.c --- cctest case bf_10b5351f
// Copyright (c) 2026 Jakob Kastelic

/* @expect 0x3f24e */
/* @exp_ticks 0x22 */
/* @sim_err 7.44 */
struct S {
   unsigned int f0 : 1;
   unsigned int f1 : 14;
   unsigned int f2 : 10;
};

static int sink;

static void part0(void)
{
   struct S v;
   int a = 1;
   int i;
   v.f0 = 0;
   v.f1 = 8690;
   v.f2 = 257;
   (void)((a == 1) || (v.f2++));
   v.f2++;
   sink += (int)v.f0 * 1 + (int)v.f1 * 8 + (int)v.f2 * 15;
}
static void part1(void)
{
   struct S v;
   int a = 1;
   int i;
   v.f0 = 1;
   v.f1 = 15794;
   v.f2 = 15;
   v.f0 = 1;
   v.f2 &= 562u;
   (void)(1 || (v.f0 = 1));
   for (i = 0; i < 1; i++) { v.f1 = 12090; }
   v.f0--;
   (void)(a && (v.f1 = 13631));
   sink += (int)v.f0 * 1 + (int)v.f1 * 8 + (int)v.f2 * 15;
}
static void part2(void)
{
   struct S v;
   int a = 1;
   int i;
   v.f0 = 1;
   v.f1 = 6951;
   v.f2 = 592;
   if (1) { v.f0 = 1; } else { v.f0 = 0; }
   (void)(a && (v.f0 = 0));
   if ((a != 1)) { v.f2 = 425; } else { v.f2 = 1010; }
   sink += (int)v.f0 * 1 + (int)v.f1 * 8 + (int)v.f2 * 15;
}
static void part3(void)
{
   struct S v;
   int a = 1;
   int i;
   v.f0 = 0;
   v.f1 = 487;
   v.f2 = 243;
   if ((a != 1)) { v.f2 = 816; } else { v.f2 = 57; }
   if (0) { v.f2 = 742; } else { v.f2 = 101; }
   v.f0--;
   (void)((a == 1) ? (v.f0 = 1) : (v.f0 = 1));
   sink += (int)v.f0 * 1 + (int)v.f1 * 8 + (int)v.f2 * 15;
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
