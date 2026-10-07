// SPDX-License-Identifier: GPL-3.0
// cctest_bf_35b96d3a.c --- cctest case bf_35b96d3a
// Copyright (c) 2026 Jakob Kastelic

/* @expect 0x5a083 */
/* @exp_ticks 0x21 */
/* @sim_err 8.34 */
struct S {
   unsigned int f0 : 5;
   unsigned int f1 : 4;
   unsigned int f2 : 15;
};

static int sink;

static void part0(void)
{
   struct S v;
   int a = 1;
   int i;
   v.f0 = 5;
   v.f1 = 13;
   v.f2 = 8931;
   v.f2--;
   (void)((a != 1) || (v.f0 = 3));
   if (1) { v.f2 = 12319; }
   if (0) { v.f2 = 6816; } else { v.f2 = 3860; }
   v.f0++;
   if ((a == 1)) { v.f0 = 30; } else { v.f0 = 8; }
   sink += (int)v.f0 * 1 + (int)v.f1 * 8 + (int)v.f2 * 15;
}
static void part1(void)
{
   struct S v;
   int a = 1;
   int i;
   v.f0 = 26;
   v.f1 = 0;
   v.f2 = 31639;
   (void)(a || (v.f2 = 18032));
   v.f2 += 9392u;
   v.f2 &= 24872u;
   (void)((a == 1) && (v.f2 = 24046));
   (void)(0 || (v.f1 = 3));
   for (i = 0; i < 3; i++) { v.f2 = 3369; }
   sink += (int)v.f0 * 1 + (int)v.f1 * 8 + (int)v.f2 * 15;
}
static void part2(void)
{
   struct S v;
   int a = 1;
   int i;
   v.f0 = 29;
   v.f1 = 11;
   v.f2 = 8617;
   (void)(0 ? (v.f2 = 10538) : (v.f2 = 8452));
   v.f2 = 8285;
   (void)(1 || (v.f2++));
   sink += (int)v.f0 * 1 + (int)v.f1 * 8 + (int)v.f2 * 15;
}
static void part3(void)
{
   struct S v;
   int a = 1;
   int i;
   v.f0 = 20;
   v.f1 = 13;
   v.f2 = 23845;
   if ((a != 1)) { v.f2 = 17949; } else { v.f2 = 6798; }
   v.f1++;
   (void)(0 ? (v.f2 = 5418) : (v.f2 = 9044));
   v.f1 -= 4u;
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
