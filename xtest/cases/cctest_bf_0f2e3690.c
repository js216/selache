// SPDX-License-Identifier: GPL-3.0
// cctest_bf_0f2e3690.c --- cctest case bf_0f2e3690
// Copyright (c) 2026 Jakob Kastelic

/* @expect 0x3dfb4 */
/* @exp_ticks 0x24 */
/* @sim_err 6.15 */
struct S {
   unsigned int f0 : 12;
   signed int f1 : 15;
   unsigned int f2 : 9;
   unsigned int f3 : 14;
};

static int sink;

static void part0(void)
{
   struct S v;
   int a = 1;
   int i;
   v.f0 = 122;
   v.f1 = -5889;
   v.f2 = 113;
   v.f3 = 6597;
   v.f2 = 349;
   (void)((a != 1) || (v.f0++));
   (void)((a != 1) || (v.f0 = 2508));
   sink += (int)v.f0 * 1 + (int)v.f1 * 8 + (int)v.f2 * 15 + (int)v.f3 * 22;
}
static void part1(void)
{
   struct S v;
   int a = 1;
   int i;
   v.f0 = 3270;
   v.f1 = -4116;
   v.f2 = 412;
   v.f3 = 8003;
   (void)(0 || (v.f3++));
   if ((a == 1)) { v.f2 = 373; } else { v.f2 = 228; }
   (void)((a != 1) ? (v.f0 = 3611) : (v.f0 = 1382));
   v.f3++;
   if ((a == 1)) { v.f0 = 2049; } else { v.f0 = 3122; }
   v.f2 = 192;
   sink += (int)v.f0 * 1 + (int)v.f1 * 8 + (int)v.f2 * 15 + (int)v.f3 * 22;
}

int test_main(void)
{
   sink = 0;
   part0();
   part1();
   return sink;
}
