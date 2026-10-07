// SPDX-License-Identifier: GPL-3.0
// cctest_bf_107b003f.c --- cctest case bf_107b003f
// Copyright (c) 2026 Jakob Kastelic

/* @expect 0xb419 */
/* @exp_ticks 0x15 */
/* @sim_err 10.90 */
struct S {
   unsigned int f0 : 15;
   signed int f1 : 11;
};

static int sink;

static void part0(void)
{
   struct S v;
   int a = 1;
   int i;
   v.f0 = 22039;
   v.f1 = 956;
   v.f0 |= 27169u;
   (void)((a != 1) || (v.f1 = -788));
   (void)(a || (v.f1 = 111));
   sink += (int)v.f0 * 1 + (int)v.f1 * 8;
}
static void part1(void)
{
   struct S v;
   int a = 1;
   int i;
   v.f0 = 16356;
   v.f1 = 791;
   v.f0 = 11524;
   if (a) { v.f0 = 7784; }
   v.f0--;
   if (a) { v.f0 = 13771; }
   (void)((a == 1) || (v.f0 = 17362));
   v.f0--;
   sink += (int)v.f0 * 1 + (int)v.f1 * 8;
}

int test_main(void)
{
   sink = 0;
   part0();
   part1();
   return sink;
}
