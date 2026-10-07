// SPDX-License-Identifier: GPL-3.0
// cctest_bf_18845ab9.c --- cctest case bf_18845ab9
// Copyright (c) 2026 Jakob Kastelic

/* @expect 0xc46 */
/* @exp_ticks 0x21 */
/* @sim_err 10.01 */
struct S {
   signed int f0 : 12;
   signed int f1 : 13;
   unsigned int f2 : 10;
};

static int sink;

static void part0(void)
{
   struct S v;
   int a = 1;
   int i;
   v.f0 = -1650;
   v.f1 = 2525;
   v.f2 = 225;
   v.f2++;
   v.f2 = 186;
   v.f0 = 403;
   (void)((a == 1) ? (v.f2 = 610) : (v.f2 = 1020));
   for (i = 0; i < 1; i++) { v.f0 = -2032; }
   sink += (int)v.f0 * 1 + (int)v.f1 * 8 + (int)v.f2 * 15;
}
static void part1(void)
{
   struct S v;
   int a = 1;
   int i;
   v.f0 = -614;
   v.f1 = 1625;
   v.f2 = 657;
   for (i = 0; i < 3; i++) { v.f1 = -4061; }
   (void)(a && (v.f0 = -1543));
   sink += (int)v.f0 * 1 + (int)v.f1 * 8 + (int)v.f2 * 15;
}

int test_main(void)
{
   sink = 0;
   part0();
   part1();
   return sink;
}
