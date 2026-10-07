// SPDX-License-Identifier: GPL-3.0
// cctest_bf_1a6e50b5.c --- cctest case bf_1a6e50b5
// Copyright (c) 2026 Jakob Kastelic

/* @expect 0x5ac3 */
/* @exp_ticks 0x17 */
/* @sim_err 9.79 */
struct S {
   signed int f0 : 3;
   signed int f1 : 14;
};

static int sink;

static void part0(void)
{
   struct S v;
   int a = 1;
   int i;
   v.f0 = 0;
   v.f1 = 2560;
   (void)((a == 1) || (v.f0 = 2));
   (void)(a ? (v.f0 = 2) : (v.f0 = 0));
   if ((a != 1)) { v.f1 = 987; } else { v.f1 = -318; }
   v.f0 = -1;
   (void)(0 && (v.f0 = 1));
   for (i = 0; i < 3; i++) { v.f1 = 4372; }
   sink += (int)v.f0 * 1 + (int)v.f1 * 8;
}
static void part1(void)
{
   struct S v;
   int a = 1;
   int i;
   v.f0 = 3;
   v.f1 = -1467;
   (void)(0 || (v.f0 = -4));
   v.f0 = -3;
   (void)((a != 1) ? (v.f0 = 2) : (v.f0 = 1));
   v.f0 = -4;
   sink += (int)v.f0 * 1 + (int)v.f1 * 8;
}

int test_main(void)
{
   sink = 0;
   part0();
   part1();
   return sink;
}
