// SPDX-License-Identifier: GPL-3.0
// cctest_bf_380de303.c --- cctest case bf_380de303
// Copyright (c) 2026 Jakob Kastelic

/* @expect 0xfffffff8 */
/* @exp_ticks 0x15 */
/* @sim_err 8.93 */
struct S {
   signed int f0 : 1;
   signed int f1 : 3;
};

static int sink;

static void part0(void)
{
   struct S v;
   int a = 1;
   int i;
   v.f0 = 0;
   v.f1 = 0;
   if ((a == 1)) { v.f0 = 0; } else { v.f0 = 0; }
   if ((a != 1)) { v.f0 = -1; }
   for (i = 0; i < 3; i++) { v.f0 = 0; }
   sink += (int)v.f0 * 1 + (int)v.f1 * 8;
}
static void part1(void)
{
   struct S v;
   int a = 1;
   int i;
   v.f0 = 0;
   v.f1 = 0;
   (void)((a != 1) ? (v.f1 = -1) : (v.f1 = 2));
   if (1) { v.f0 = -1; }
   (void)((a != 1) || (v.f1 = -3));
   if (1) { v.f0 = 0; }
   v.f1 = -1;
   (void)(a || (v.f1 = 1));
   sink += (int)v.f0 * 1 + (int)v.f1 * 8;
}

int test_main(void)
{
   sink = 0;
   part0();
   part1();
   return sink;
}
