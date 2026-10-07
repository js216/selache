// SPDX-License-Identifier: GPL-3.0
// cctest_bf_081d6bcd.c --- cctest case bf_081d6bcd
// Copyright (c) 2026 Jakob Kastelic

/* @expect 0xffffeb4c */
/* @exp_ticks 0x24 */
/* @sim_err 8.06 */
struct S {
   signed int f0 : 9;
   signed int f1 : 10;
   unsigned int f2 : 2;
   unsigned int f3 : 3;
};

static int sink;

static void part0(void)
{
   struct S v;
   int a = 1;
   int i;
   v.f0 = 76;
   v.f1 = -440;
   v.f2 = 1;
   v.f3 = 3;
   (void)((a != 1) ? (v.f1 = 440) : (v.f1 = -318));
   v.f3--;
   (void)(a || (v.f2++));
   (void)((a != 1) && (v.f2 = 2));
   if ((a != 1)) { v.f2 = 0; } else { v.f2 = 2; }
   (void)((a != 1) ? (v.f1 = 385) : (v.f1 = -164));
   sink += (int)v.f0 * 1 + (int)v.f1 * 8 + (int)v.f2 * 15 + (int)v.f3 * 22;
}
static void part1(void)
{
   struct S v;
   int a = 1;
   int i;
   v.f0 = 128;
   v.f1 = 244;
   v.f2 = 3;
   v.f3 = 3;
   (void)(0 || (v.f3++));
   v.f2++;
   if (1) { v.f1 = -362; } else { v.f1 = 443; }
   sink += (int)v.f0 * 1 + (int)v.f1 * 8 + (int)v.f2 * 15 + (int)v.f3 * 22;
}
static void part2(void)
{
   struct S v;
   int a = 1;
   int i;
   v.f0 = -185;
   v.f1 = 53;
   v.f2 = 3;
   v.f3 = 7;
   v.f2 = 3;
   (void)((a != 1) || (v.f3 = 3));
   (void)(0 ? (v.f3 = 1) : (v.f3 = 2));
   if ((a == 1)) { v.f1 = 346; } else { v.f1 = -65; }
   v.f3 |= 7u;
   (void)(a && (v.f1 = -184));
   sink += (int)v.f0 * 1 + (int)v.f1 * 8 + (int)v.f2 * 15 + (int)v.f3 * 22;
}

int test_main(void)
{
   sink = 0;
   part0();
   part1();
   part2();
   return sink;
}
