// SPDX-License-Identifier: GPL-3.0
// cctest_bf_0a00666d.c --- cctest case bf_0a00666d
// Copyright (c) 2026 Jakob Kastelic

/* @expect 0x17d2e */
/* @exp_ticks 0x1a */
/* @sim_err 7.64 */
struct S {
   signed int f0 : 15;
   unsigned int f1 : 13;
};

static int sink;

static void part0(void)
{
   struct S v;
   int a = 1;
   int i;
   v.f0 = -8672;
   v.f1 = 2511;
   v.f1 += 3069u;
   (void)(0 ? (v.f1 = 1691) : (v.f1 = 5381));
   v.f1++;
   (void)(1 && (v.f1 = 1787));
   v.f1 = 1079;
   v.f1 -= 4723u;
   sink += (int)v.f0 * 1 + (int)v.f1 * 8;
}
static void part1(void)
{
   struct S v;
   int a = 1;
   int i;
   v.f0 = 7486;
   v.f1 = 3953;
   if (a) { v.f1 = 6525; }
   (void)((a != 1) && (v.f0 = 6901));
   for (i = 0; i < 1; i++) { v.f1 = 3530; }
   if ((a == 1)) { v.f1 = 1295; }
   for (i = 0; i < 2; i++) { v.f1 = 7798; }
   sink += (int)v.f0 * 1 + (int)v.f1 * 8;
}

int test_main(void)
{
   sink = 0;
   part0();
   part1();
   return sink;
}
