// SPDX-License-Identifier: GPL-3.0
// cctest_bf_06264bfd.c --- cctest case bf_06264bfd
// Copyright (c) 2026 Jakob Kastelic

/* @expect 0xc1a */
/* @exp_ticks 0x2e */
/* @sim_err 7.70 */
struct S {
   unsigned int f0 : 8;
   unsigned int f1 : 4;
   unsigned int f2 : 6;
   signed int f3 : 1;
};

static int sink;

static void part0(void)
{
   struct S v;
   int a = 1;
   int i;
   v.f0 = 36;
   v.f1 = 15;
   v.f2 = 56;
   v.f3 = -1;
   v.f0--;
   (void)(1 || (v.f2++));
   (void)((a != 1) ? (v.f3 = 0) : (v.f3 = -1));
   (void)(0 ? (v.f3 = 0) : (v.f3 = 0));
   sink += (int)v.f0 * 1 + (int)v.f1 * 8 + (int)v.f2 * 15 + (int)v.f3 * 22;
}
static void part1(void)
{
   struct S v;
   int a = 1;
   int i;
   v.f0 = 136;
   v.f1 = 11;
   v.f2 = 17;
   v.f3 = -1;
   v.f2--;
   v.f2 = 41;
   for (i = 0; i < 2; i++) { v.f1 = 3; }
   sink += (int)v.f0 * 1 + (int)v.f1 * 8 + (int)v.f2 * 15 + (int)v.f3 * 22;
}
static void part2(void)
{
   struct S v;
   int a = 1;
   int i;
   v.f0 = 152;
   v.f1 = 0;
   v.f2 = 55;
   v.f3 = 0;
   if (a) { v.f1 = 14; }
   (void)(0 && (v.f3 = -1));
   (void)(0 || (v.f0++));
   v.f1--;
   (void)((a == 1) || (v.f0 = 37));
   sink += (int)v.f0 * 1 + (int)v.f1 * 8 + (int)v.f2 * 15 + (int)v.f3 * 22;
}
static void part3(void)
{
   struct S v;
   int a = 1;
   int i;
   v.f0 = 87;
   v.f1 = 4;
   v.f2 = 10;
   v.f3 = 0;
   (void)(0 || (v.f0++));
   if ((a == 1)) { v.f0 = 36; }
   (void)((a != 1) || (v.f3 = -1));
   if (1) { v.f1 = 12; } else { v.f1 = 11; }
   (void)(0 || (v.f1++));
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
