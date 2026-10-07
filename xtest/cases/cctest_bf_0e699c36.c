// SPDX-License-Identifier: GPL-3.0
// cctest_bf_0e699c36.c --- cctest case bf_0e699c36
// Copyright (c) 2026 Jakob Kastelic

/* @expect 0x44976 */
/* @exp_ticks 0x2a */
/* @sim_err 7.62 */
struct S {
   unsigned int f0 : 13;
   unsigned int f1 : 8;
   signed int f2 : 5;
   unsigned int f3 : 13;
   unsigned int f4 : 5;
};

static int sink;

static void part0(void)
{
   struct S v;
   int a = 1;
   int i;
   v.f0 = 4957;
   v.f1 = 32;
   v.f2 = -7;
   v.f3 = 1072;
   v.f4 = 23;
   v.f1 &= 43u;
   v.f3 = 7226;
   if (0) { v.f0 = 6683; } else { v.f0 = 7512; }
   v.f0++;
   if ((a != 1)) { v.f1 = 54; }
   sink += (int)v.f0 * 1 + (int)v.f1 * 8 + (int)v.f2 * 15 + (int)v.f3 * 22 + (int)v.f4 * 29;
}
static void part1(void)
{
   struct S v;
   int a = 1;
   int i;
   v.f0 = 1203;
   v.f1 = 227;
   v.f2 = -6;
   v.f3 = 4527;
   v.f4 = 3;
   for (i = 0; i < 0; i++) { v.f1 = 177; }
   (void)(1 && (v.f1 = 34));
   sink += (int)v.f0 * 1 + (int)v.f1 * 8 + (int)v.f2 * 15 + (int)v.f3 * 22 + (int)v.f4 * 29;
}
static void part2(void)
{
   struct S v;
   int a = 1;
   int i;
   v.f0 = 762;
   v.f1 = 111;
   v.f2 = 6;
   v.f3 = 6702;
   v.f4 = 13;
   v.f1 = 108;
   if ((a == 1)) { v.f3 = 469; }
   (void)(1 ? (v.f1 = 7) : (v.f1 = 175));
   v.f3--;
   (void)((a != 1) || (v.f1 = 132));
   sink += (int)v.f0 * 1 + (int)v.f1 * 8 + (int)v.f2 * 15 + (int)v.f3 * 22 + (int)v.f4 * 29;
}

int test_main(void)
{
   sink = 0;
   part0();
   part1();
   part2();
   return sink;
}
