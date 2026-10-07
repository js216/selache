// SPDX-License-Identifier: GPL-3.0
// cctest_bf_114b92bb.c --- cctest case bf_114b92bb
// Copyright (c) 2026 Jakob Kastelic

/* @expect 0x8de43 */
/* @exp_ticks 0x1f */
/* @sim_err 6.34 */
struct S {
   unsigned int f0 : 13;
   signed int f1 : 4;
   unsigned int f2 : 15;
};

static int sink;

static void part0(void)
{
   struct S v;
   int a = 1;
   int i;
   v.f0 = 7488;
   v.f1 = -2;
   v.f2 = 23064;
   v.f0 -= 8150u;
   for (i = 0; i < 3; i++) { v.f2 = 19771; }
   for (i = 0; i < 2; i++) { v.f2 = 21641; }
   if (a) { v.f0 = 3139; } else { v.f0 = 3987; }
   (void)(1 || (v.f0++));
   if ((a == 1)) { v.f0 = 3031; }
   sink += (int)v.f0 * 1 + (int)v.f1 * 8 + (int)v.f2 * 15;
}
static void part1(void)
{
   struct S v;
   int a = 1;
   int i;
   v.f0 = 4115;
   v.f1 = -4;
   v.f2 = 3138;
   (void)((a == 1) && (v.f2 = 18292));
   v.f0 ^= 3221u;
   v.f1 = 2;
   v.f0--;
   (void)((a == 1) ? (v.f2 = 14902) : (v.f2 = 30899));
   (void)(1 && (v.f2 = 16416));
   sink += (int)v.f0 * 1 + (int)v.f1 * 8 + (int)v.f2 * 15;
}

int test_main(void)
{
   sink = 0;
   part0();
   part1();
   return sink;
}
