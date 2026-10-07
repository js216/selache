// SPDX-License-Identifier: GPL-3.0
// cctest_bf_3d96b721.c --- cctest case bf_3d96b721
// Copyright (c) 2026 Jakob Kastelic

/* @expect 0x2c69 */
/* @exp_ticks 0x25 */
/* @sim_err 6.86 */
struct S {
   unsigned int f0 : 13;
   signed int f1 : 9;
};

static int sink;

static void part0(void)
{
   struct S v;
   int a = 1;
   int i;
   v.f0 = 590;
   v.f1 = 188;
   (void)((a == 1) ? (v.f1 = -17) : (v.f1 = 203));
   v.f0++;
   (void)(0 || (v.f0++));
   for (i = 0; i < 2; i++) { v.f0 = 1718; }
   (void)(1 || (v.f0 = 6036));
   for (i = 0; i < 0; i++) { v.f1 = -61; }
   sink += (int)v.f0 * 1 + (int)v.f1 * 8;
}
static void part1(void)
{
   struct S v;
   int a = 1;
   int i;
   v.f0 = 1114;
   v.f1 = 163;
   (void)(a || (v.f1 = -13));
   v.f0++;
   v.f0++;
   for (i = 0; i < 3; i++) { v.f0 = 3567; }
   sink += (int)v.f0 * 1 + (int)v.f1 * 8;
}
static void part2(void)
{
   struct S v;
   int a = 1;
   int i;
   v.f0 = 4137;
   v.f1 = 69;
   for (i = 0; i < 3; i++) { v.f0 = 5770; }
   if (1) { v.f0 = 3679; } else { v.f0 = 1178; }
   (void)((a != 1) && (v.f0 = 6524));
   v.f1 = 132;
   if ((a != 1)) { v.f1 = -36; } else { v.f1 = 172; }
   sink += (int)v.f0 * 1 + (int)v.f1 * 8;
}
static void part3(void)
{
   struct S v;
   int a = 1;
   int i;
   v.f0 = 7587;
   v.f1 = -26;
   v.f0 = 653;
   if (a) { v.f1 = -226; } else { v.f1 = 195; }
   (void)((a != 1) && (v.f1 = 179));
   if (1) { v.f1 = -89; }
   if ((a == 1)) { v.f1 = -99; } else { v.f1 = 93; }
   if (0) { v.f1 = -1; }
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
