// SPDX-License-Identifier: GPL-3.0
// cctest_bf_0b10222d.c --- cctest case bf_0b10222d
// Copyright (c) 2026 Jakob Kastelic

/* @expect 0x30a */
/* @exp_ticks 0x29 */
/* @sim_err 6.01 */
struct S {
   unsigned int f0 : 8;
   unsigned int f1 : 5;
   unsigned int f2 : 2;
};

static int sink;

static void part0(void)
{
   struct S v;
   int a = 1;
   int i;
   v.f0 = 246;
   v.f1 = 14;
   v.f2 = 0;
   if (1) { v.f1 = 3; }
   (void)(a && (v.f2 = 0));
   (void)(0 || (v.f2++));
   sink += (int)v.f0 * 1 + (int)v.f1 * 8 + (int)v.f2 * 15;
}
static void part1(void)
{
   struct S v;
   int a = 1;
   int i;
   v.f0 = 65;
   v.f1 = 21;
   v.f2 = 3;
   (void)((a != 1) || (v.f2++));
   v.f0 = 248;
   v.f1 ^= 21u;
   (void)(1 || (v.f1 = 5));
   if (1) { v.f1 = 12; }
   v.f0 ^= 222u;
   sink += (int)v.f0 * 1 + (int)v.f1 * 8 + (int)v.f2 * 15;
}
static void part2(void)
{
   struct S v;
   int a = 1;
   int i;
   v.f0 = 75;
   v.f1 = 1;
   v.f2 = 1;
   if (0) { v.f0 = 252; }
   v.f0 -= 42u;
   v.f2 = 0;
   for (i = 0; i < 3; i++) { v.f0 = 16; }
   sink += (int)v.f0 * 1 + (int)v.f1 * 8 + (int)v.f2 * 15;
}
static void part3(void)
{
   struct S v;
   int a = 1;
   int i;
   v.f0 = 14;
   v.f1 = 12;
   v.f2 = 2;
   (void)(1 && (v.f1 = 22));
   for (i = 0; i < 0; i++) { v.f1 = 11; }
   v.f2++;
   for (i = 0; i < 1; i++) { v.f0 = 114; }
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
