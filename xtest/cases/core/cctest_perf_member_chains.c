// SPDX-License-Identifier: GPL-3.0
// cctest_perf_member_chains.c --- members of members of a global
// Copyright (c) 2026 Jakob Kastelic

/* @expect 0x0 */
/* @exp_ticks 0x214 */
/* @sim_err 43 */
/* @max_ticks 4400 */
/* @slow_without offset_chains */

/* `g.lo.y` is one address and one constant offset: the member offsets
   down to `g` add up, and the access takes the whole of it.  Folding only
   the last member's left an add to make `g.lo` and a second index
   register for each access. */
struct pt { unsigned x, y; };
struct box { unsigned tag; struct pt lo, hi; unsigned count; };

static struct box g;

__attribute__((noinline)) static void step(unsigned k)
{
   g.lo.x += k;
   g.lo.y += g.lo.x;
   g.hi.x += g.lo.y;
   g.hi.y += g.hi.x;
   g.count += g.hi.y & 1;
}

int test_main(void)
{
   for (unsigned k = 0; k < 64; k++)
      step(k);
   return (int)(g.lo.x - 2016) + (g.hi.y == 0);
}
