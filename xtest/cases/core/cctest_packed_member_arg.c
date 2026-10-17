// SPDX-License-Identifier: GPL-3.0
// cctest_packed_member_arg.c --- a packed member off a word passed by value
// Copyright (c) 2026 Jakob Kastelic

/* @expect 0x3 */
/* @exp_ticks 0x50 */
/* @sim_err 18 */

/* A one-word struct of alignment 1 at byte 10 of a by-value parameter,
   passed on: inlined, the word load of it read a frame slot nothing had
   written, as forward_stack_loads took the stores of the parameter for
   dead -- an unaligned load named neither slot it reads (csmith
   3253113159: 0xfeaf5a14 for 0xecdfc014). */
#pragma pack(push)
#pragma pack(1)
struct S0 { int f0; };
#pragma pack(pop)
struct S1 { signed char f0; struct S0 f1; struct S0 f2; const signed char f3; struct S0 f4; };
static volatile int sink;
static int g(const struct S0 p)
{
   sink = p.f0;
   return p.f0;
}
static int f(struct S1 p)
{
   int r = g(p.f4);
   sink = r;
   return r;
}
int test_main(void)
{
   volatile int k = 0x58609055;
   struct S1 l = {1, {2}, {3}, 4, {0}};
   int r = 0;
   l.f4.f0 = k;
   r |= (f(l) == 0x58609055) << 0;
   l.f1.f0 = k + 1;
   r |= (f(l) == 0x58609055) << 1;
   return r;
}
