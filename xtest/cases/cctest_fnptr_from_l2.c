// SPDX-License-Identifier: GPL-3.0
// cctest_fnptr_from_l2.c --- code in L2 calls through a pointer, to L1 and to L2
// Copyright (c) 2026 Jakob Kastelic

/* @expect 0x2A */
/* @exp_ticks 0x3f */
/* @sim_err 54.34 */

/* A function placed in L2 (seg_l2_swco) calls a function in L1 through a
 * pointer it was passed, and one in L2 the same way.  The pointer holds
 * the callee's code address as any caller sees it; the call from L2 has
 * to reach the same place a call from L1 does.  call_from_l2 is placed, so
 * it is not copied into test_main: the calls do come from L2. */

static unsigned in_l1(void)
{
   return 7U;
}

#pragma section("seg_l2_swco")
static unsigned in_l2(void)
{
   return 5U;
}

#pragma section("seg_l2_swco")
static unsigned call_from_l2(unsigned (*f)(void), unsigned (*g)(void))
{
   return (f() * 6U) + g() - 5U;
}

int test_main(void)
{
   unsigned (*volatile f)(void) = in_l1;
   unsigned (*volatile g)(void) = in_l2;

   return (int)call_from_l2(f, g);
}
