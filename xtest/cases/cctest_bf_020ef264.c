// SPDX-License-Identifier: GPL-3.0
// cctest_bf_020ef264.c --- cctest case bf_020ef264
// Copyright (c) 2026 Jakob Kastelic

/* @expect 0xffffc389 */
/* @exp_ticks 0x15 */
/* @sim_err 11.55 */
struct S {
   signed int f0 : 12;
   signed int f1 : 12;
};

static int sink;

static void part0(void)
{
   struct S v;
   int a = 1;
   int i;
   v.f0 = 1296;
   v.f1 = -409;
   (void)(a || (v.f0 = 129));
   (void)(1 || (v.f1 = 239));
   if (1) { v.f0 = -1270; } else { v.f0 = 1375; }
   sink += (int)v.f0 * 1 + (int)v.f1 * 8;
}
static void part1(void)
{
   struct S v;
   int a = 1;
   int i;
   v.f0 = 1987;
   v.f1 = -1085;
   for (i = 0; i < 0; i++) { v.f0 = 298; }
   (void)((a == 1) || (v.f1 = -200));
   (void)(1 && (v.f0 = 1343));
   if (a) { v.f1 = -1523; } else { v.f1 = 1385; }
   sink += (int)v.f0 * 1 + (int)v.f1 * 8;
}
static void part2(void)
{
   struct S v;
   int a = 1;
   int i;
   v.f0 = 256;
   v.f1 = 1563;
   (void)(0 ? (v.f1 = -1945) : (v.f1 = -44));
   if ((a != 1)) { v.f1 = 1022; }
   (void)(a || (v.f1 = 1131));
   for (i = 0; i < 0; i++) { v.f1 = -1212; }
   sink += (int)v.f0 * 1 + (int)v.f1 * 8;
}

int test_main(void)
{
   sink = 0;
   part0();
   part1();
   part2();
   return sink;
}
