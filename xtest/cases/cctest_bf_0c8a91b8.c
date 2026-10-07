// SPDX-License-Identifier: GPL-3.0
// cctest_bf_0c8a91b8.c --- cctest case bf_0c8a91b8
// Copyright (c) 2026 Jakob Kastelic

/* @expect 0x6329 */
/* @exp_ticks 0x16 */
/* @sim_err 11.25 */
struct S {
   unsigned int f0 : 9;
   unsigned int f1 : 8;
   unsigned int f2 : 10;
   signed int f3 : 2;
};

static int sink;

static void part0(void)
{
   struct S v;
   int a = 1;
   int i;
   v.f0 = 343;
   v.f1 = 184;
   v.f2 = 610;
   v.f3 = 1;
   for (i = 0; i < 0; i++) { v.f2 = 419; }
   v.f2 = 1000;
   sink += (int)v.f0 * 1 + (int)v.f1 * 8 + (int)v.f2 * 15 + (int)v.f3 * 22;
}
static void part1(void)
{
   struct S v;
   int a = 1;
   int i;
   v.f0 = 37;
   v.f1 = 177;
   v.f2 = 493;
   v.f3 = -2;
   v.f2 |= 416u;
   (void)(0 && (v.f0 = 481));
   if ((a != 1)) { v.f0 = 23; }
   v.f0 |= 353u;
   for (i = 0; i < 1; i++) { v.f1 = 105; }
   sink += (int)v.f0 * 1 + (int)v.f1 * 8 + (int)v.f2 * 15 + (int)v.f3 * 22;
}

int test_main(void)
{
   sink = 0;
   part0();
   part1();
   return sink;
}
