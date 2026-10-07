// SPDX-License-Identifier: GPL-3.0
// cctest_bf_1723e235.c --- cctest case bf_1723e235
// Copyright (c) 2026 Jakob Kastelic

/* @expect 0xa9e */
/* @exp_ticks 0x22 */
/* @sim_err 7.44 */
struct S {
   unsigned int f0 : 11;
   signed int f1 : 6;
};

static int sink;

static void part0(void)
{
   struct S v;
   int a = 1;
   int i;
   v.f0 = 1667;
   v.f1 = -16;
   (void)(0 ? (v.f0 = 968) : (v.f0 = 426));
   if ((a == 1)) { v.f1 = 20; } else { v.f1 = -29; }
   for (i = 0; i < 1; i++) { v.f1 = 2; }
   if (a) { v.f1 = 26; }
   sink += (int)v.f0 * 1 + (int)v.f1 * 8;
}
static void part1(void)
{
   struct S v;
   int a = 1;
   int i;
   v.f0 = 978;
   v.f1 = -31;
   if (1) { v.f1 = 5; } else { v.f1 = 23; }
   if (1) { v.f1 = -14; }
   v.f0 = 274;
   (void)((a != 1) || (v.f1 = -9));
   v.f0 ^= 384u;
   sink += (int)v.f0 * 1 + (int)v.f1 * 8;
}
static void part2(void)
{
   struct S v;
   int a = 1;
   int i;
   v.f0 = 1863;
   v.f1 = 16;
   for (i = 0; i < 0; i++) { v.f1 = 31; }
   v.f0 |= 455u;
   v.f0 -= 1027u;
   if (0) { v.f1 = -21; }
   sink += (int)v.f0 * 1 + (int)v.f1 * 8;
}
static void part3(void)
{
   struct S v;
   int a = 1;
   int i;
   v.f0 = 883;
   v.f1 = 4;
   (void)(0 || (v.f0++));
   v.f0++;
   (void)((a != 1) || (v.f0++));
   sink += (int)v.f0 * 1 + (int)v.f1 * 8;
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
