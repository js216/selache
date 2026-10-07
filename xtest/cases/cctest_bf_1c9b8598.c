// SPDX-License-Identifier: GPL-3.0
// cctest_bf_1c9b8598.c --- cctest case bf_1c9b8598
// Copyright (c) 2026 Jakob Kastelic

/* @expect 0xa043a */
/* @exp_ticks 0x22 */
/* @sim_err 8.65 */
struct S {
   unsigned int f0 : 6;
   unsigned int f1 : 4;
   unsigned int f2 : 15;
   unsigned int f3 : 3;
   unsigned int f4 : 9;
};

static int sink;

static void part0(void)
{
   struct S v;
   int a = 1;
   int i;
   v.f0 = 50;
   v.f1 = 9;
   v.f2 = 17525;
   v.f3 = 4;
   v.f4 = 225;
   v.f3 &= 5u;
   if (0) { v.f2 = 29544; }
   if ((a != 1)) { v.f2 = 4045; } else { v.f2 = 25045; }
   (void)(0 || (v.f2 = 26197));
   sink += (int)v.f0 * 1 + (int)v.f1 * 8 + (int)v.f2 * 15 + (int)v.f3 * 22 + (int)v.f4 * 29;
}
static void part1(void)
{
   struct S v;
   int a = 1;
   int i;
   v.f0 = 47;
   v.f1 = 1;
   v.f2 = 20605;
   v.f3 = 5;
   v.f4 = 495;
   v.f4 = 499;
   (void)((a != 1) || (v.f0++));
   (void)(a ? (v.f2 = 16141) : (v.f2 = 24175));
   sink += (int)v.f0 * 1 + (int)v.f1 * 8 + (int)v.f2 * 15 + (int)v.f3 * 22 + (int)v.f4 * 29;
}

int test_main(void)
{
   sink = 0;
   part0();
   part1();
   return sink;
}
