// SPDX-License-Identifier: GPL-3.0
// cctest_bf_1bd22f34.c --- cctest case bf_1bd22f34
// Copyright (c) 2026 Jakob Kastelic

/* @expect 0x1f4a8 */
/* @exp_ticks 0x1d */
/* @sim_err 6.90 */
struct S {
   signed int f0 : 3;
   signed int f1 : 10;
   unsigned int f2 : 12;
};

static int sink;

static void part0(void)
{
   struct S v;
   int a = 1;
   int i;
   v.f0 = -1;
   v.f1 = 393;
   v.f2 = 1515;
   (void)((a != 1) && (v.f1 = -159));
   (void)((a == 1) && (v.f2 = 3927));
   v.f2++;
   (void)(1 || (v.f1 = -411));
   sink += (int)v.f0 * 1 + (int)v.f1 * 8 + (int)v.f2 * 15;
}
static void part1(void)
{
   struct S v;
   int a = 1;
   int i;
   v.f0 = 2;
   v.f1 = 50;
   v.f2 = 474;
   (void)(1 ? (v.f0 = 3) : (v.f0 = 3));
   (void)(1 || (v.f2++));
   (void)((a != 1) && (v.f1 = -216));
   sink += (int)v.f0 * 1 + (int)v.f1 * 8 + (int)v.f2 * 15;
}
static void part2(void)
{
   struct S v;
   int a = 1;
   int i;
   v.f0 = -2;
   v.f1 = 33;
   v.f2 = 433;
   v.f2 = 1460;
   if (a) { v.f0 = -2; } else { v.f0 = -3; }
   v.f2 ^= 678u;
   sink += (int)v.f0 * 1 + (int)v.f1 * 8 + (int)v.f2 * 15;
}
static void part3(void)
{
   struct S v;
   int a = 1;
   int i;
   v.f0 = 0;
   v.f1 = -474;
   v.f2 = 1538;
   v.f2 ^= 304u;
   if (a) { v.f1 = 500; } else { v.f1 = 125; }
   if ((a != 1)) { v.f1 = 318; }
   if (a) { v.f1 = 444; }
   if ((a == 1)) { v.f0 = -2; }
   sink += (int)v.f0 * 1 + (int)v.f1 * 8 + (int)v.f2 * 15;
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
