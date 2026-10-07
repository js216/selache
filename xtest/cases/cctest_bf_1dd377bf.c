// SPDX-License-Identifier: GPL-3.0
// cctest_bf_1dd377bf.c --- cctest case bf_1dd377bf
// Copyright (c) 2026 Jakob Kastelic

/* @expect 0x44fd0 */
/* @exp_ticks 0x34 */
/* @sim_err 7.12 */
struct S {
   unsigned int f0 : 7;
   signed int f1 : 1;
   unsigned int f2 : 13;
   signed int f3 : 15;
   signed int f4 : 3;
};

static int sink;

static void part0(void)
{
   struct S v;
   int a = 1;
   int i;
   v.f0 = 25;
   v.f1 = -1;
   v.f2 = 2397;
   v.f3 = -2409;
   v.f4 = 3;
   (void)((a == 1) && (v.f0 = 84));
   if (1) { v.f0 = 19; }
   v.f4 = -1;
   (void)(1 ? (v.f4 = 1) : (v.f4 = 3));
   sink += (int)v.f0 * 1 + (int)v.f1 * 8 + (int)v.f2 * 15 + (int)v.f3 * 22 + (int)v.f4 * 29;
}
static void part1(void)
{
   struct S v;
   int a = 1;
   int i;
   v.f0 = 123;
   v.f1 = -1;
   v.f2 = 6325;
   v.f3 = -4403;
   v.f4 = -2;
   (void)(1 || (v.f1 = -1));
   for (i = 0; i < 3; i++) { v.f4 = -1; }
   for (i = 0; i < 0; i++) { v.f4 = -3; }
   v.f0 = 27;
   sink += (int)v.f0 * 1 + (int)v.f1 * 8 + (int)v.f2 * 15 + (int)v.f3 * 22 + (int)v.f4 * 29;
}
static void part2(void)
{
   struct S v;
   int a = 1;
   int i;
   v.f0 = 65;
   v.f1 = -1;
   v.f2 = 6416;
   v.f3 = 457;
   v.f4 = 2;
   v.f0++;
   v.f0++;
   if (a) { v.f1 = -1; }
   (void)(0 || (v.f3 = 12825));
   (void)(a && (v.f0 = 45));
   if (a) { v.f4 = -2; }
   sink += (int)v.f0 * 1 + (int)v.f1 * 8 + (int)v.f2 * 15 + (int)v.f3 * 22 + (int)v.f4 * 29;
}
static void part3(void)
{
   struct S v;
   int a = 1;
   int i;
   v.f0 = 35;
   v.f1 = 0;
   v.f2 = 5422;
   v.f3 = -7187;
   v.f4 = -4;
   (void)(0 && (v.f3 = 7043));
   v.f0 |= 79u;
   sink += (int)v.f0 * 1 + (int)v.f1 * 8 + (int)v.f2 * 15 + (int)v.f3 * 22 + (int)v.f4 * 29;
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
