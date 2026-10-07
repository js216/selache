// SPDX-License-Identifier: GPL-3.0
// cctest_bf_2026c33b.c --- cctest case bf_2026c33b
// Copyright (c) 2026 Jakob Kastelic

/* @expect 0x538d5 */
/* @exp_ticks 0x29 */
/* @sim_err 8.02 */
struct S {
   unsigned int f0 : 2;
   signed int f1 : 15;
   unsigned int f2 : 4;
   unsigned int f3 : 11;
};

static int sink;

static void part0(void)
{
   struct S v;
   int a = 1;
   int i;
   v.f0 = 1;
   v.f1 = 13140;
   v.f2 = 7;
   v.f3 = 1555;
   (void)((a != 1) || (v.f1 = 15436));
   v.f2 ^= 9u;
   sink += (int)v.f0 * 1 + (int)v.f1 * 8 + (int)v.f2 * 15 + (int)v.f3 * 22;
}
static void part1(void)
{
   struct S v;
   int a = 1;
   int i;
   v.f0 = 3;
   v.f1 = -12340;
   v.f2 = 9;
   v.f3 = 1945;
   (void)(0 || (v.f2 = 11));
   (void)(1 ? (v.f3 = 1139) : (v.f3 = 44));
   for (i = 0; i < 3; i++) { v.f3 = 1202; }
   (void)((a != 1) && (v.f3 = 1228));
   sink += (int)v.f0 * 1 + (int)v.f1 * 8 + (int)v.f2 * 15 + (int)v.f3 * 22;
}
static void part2(void)
{
   struct S v;
   int a = 1;
   int i;
   v.f0 = 3;
   v.f1 = 9168;
   v.f2 = 1;
   v.f3 = 851;
   for (i = 0; i < 0; i++) { v.f2 = 6; }
   (void)((a != 1) || (v.f0++));
   (void)((a == 1) || (v.f2++));
   (void)(0 || (v.f3 = 1377));
   sink += (int)v.f0 * 1 + (int)v.f1 * 8 + (int)v.f2 * 15 + (int)v.f3 * 22;
}
static void part3(void)
{
   struct S v;
   int a = 1;
   int i;
   v.f0 = 3;
   v.f1 = 7640;
   v.f2 = 14;
   v.f3 = 1287;
   if ((a == 1)) { v.f2 = 13; } else { v.f2 = 6; }
   v.f1 = 15531;
   v.f2 -= 15u;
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
