// SPDX-License-Identifier: GPL-3.0
// cctest_bf_2a95987d.c --- cctest case bf_2a95987d
// Copyright (c) 2026 Jakob Kastelic

/* @expect 0x5c28 */
/* @exp_ticks 0x1f */
/* @sim_err 7.23 */
struct S {
   unsigned int f0 : 12;
   unsigned int f1 : 10;
   signed int f2 : 5;
};

static int sink;

static void part0(void)
{
   struct S v;
   int a = 1;
   int i;
   v.f0 = 3744;
   v.f1 = 697;
   v.f2 = -11;
   for (i = 0; i < 3; i++) { v.f2 = -10; }
   (void)(0 && (v.f0 = 220));
   for (i = 0; i < 3; i++) { v.f1 = 278; }
   if ((a == 1)) { v.f2 = -13; }
   (void)(0 ? (v.f1 = 693) : (v.f1 = 881));
   sink += (int)v.f0 * 1 + (int)v.f1 * 8 + (int)v.f2 * 15;
}
static void part1(void)
{
   struct S v;
   int a = 1;
   int i;
   v.f0 = 3333;
   v.f1 = 945;
   v.f2 = 8;
   (void)(0 ? (v.f0 = 3697) : (v.f0 = 968));
   (void)(0 && (v.f2 = 2));
   (void)(1 || (v.f0 = 4004));
   sink += (int)v.f0 * 1 + (int)v.f1 * 8 + (int)v.f2 * 15;
}
static void part2(void)
{
   struct S v;
   int a = 1;
   int i;
   v.f0 = 1230;
   v.f1 = 816;
   v.f2 = -15;
   (void)((a != 1) ? (v.f1 = 551) : (v.f1 = 722));
   v.f1 = 230;
   (void)((a != 1) || (v.f0++));
   if (a) { v.f1 = 401; }
   if ((a != 1)) { v.f1 = 160; } else { v.f1 = 412; }
   v.f2 = -12;
   sink += (int)v.f0 * 1 + (int)v.f1 * 8 + (int)v.f2 * 15;
}

int test_main(void)
{
   sink = 0;
   part0();
   part1();
   part2();
   return sink;
}
