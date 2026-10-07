// SPDX-License-Identifier: GPL-3.0
// cctest_bf_026825b8.c --- cctest case bf_026825b8
// Copyright (c) 2026 Jakob Kastelic

/* @expect 0x55 */
/* @exp_ticks 0x17 */
/* @sim_err 8.00 */
struct S {
   unsigned int f0 : 6;
   unsigned int f1 : 3;
};

static int sink;

static void part0(void)
{
   struct S v;
   int a = 1;
   int i;
   v.f0 = 57;
   v.f1 = 2;
   (void)(0 && (v.f1 = 2));
   (void)(1 || (v.f1++));
   (void)(1 || (v.f1 = 7));
   if ((a != 1)) { v.f1 = 0; } else { v.f1 = 0; }
   if (a) { v.f0 = 4; } else { v.f0 = 23; }
   for (i = 0; i < 3; i++) { v.f1 = 4; }
   sink += (int)v.f0 * 1 + (int)v.f1 * 8;
}
static void part1(void)
{
   struct S v;
   int a = 1;
   int i;
   v.f0 = 9;
   v.f1 = 6;
   (void)((a != 1) && (v.f0 = 25));
   if (0) { v.f1 = 5; } else { v.f1 = 7; }
   (void)((a != 1) || (v.f1 = 3));
   if (1) { v.f0 = 25; } else { v.f0 = 14; }
   sink += (int)v.f0 * 1 + (int)v.f1 * 8;
}

int test_main(void)
{
   sink = 0;
   part0();
   part1();
   return sink;
}
