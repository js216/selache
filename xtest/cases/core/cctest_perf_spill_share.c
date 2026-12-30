// SPDX-License-Identifier: GPL-3.0
// cctest_perf_spill_share.c --- spilled values never wanted at once share slots
// Copyright (c) 2026 Jakob Kastelic

/* @expect 0x106dac0 */
/* @exp_ticks 0x3ec */
/* @sim_err 161 */
/* @max_stack 3200 */
/* @slow_without spill_share */

/* Calls nested three deep that pass and return 40-word structures by
   value.  Each level reads the words of an argument before its inner
   calls run, and holds them across them in the frame: with a slot for
   every spilled word, the frame grows with every call of the expression,
   not with how deep it nests. */

struct B { unsigned w[40]; };

static __attribute__((noinline)) struct B f(struct B a, struct B b, unsigned k)
{
   struct B r;
   for (int i = 0; i < 40; i++)
      r.w[i] = a.w[i] * 3u + b.w[i] + k;
   return r;
}

static struct B x;

__attribute__((noinline)) static unsigned g(void)
{
   struct B y = f(f(f(x, f(x, x, 1u), 2u), f(f(x, x, 3u), x, 4u), 5u),
                  f(x, f(x, f(x, x, 6u), 7u), 8u), 9u);
   unsigned s = 0u;
   for (int i = 0; i < 40; i++)
      s = s * 31u + y.w[i];
   return s;
}

int test_main(void)
{
   for (int i = 0; i < 40; i++)
      x.w[i] = (unsigned)i * 7u + 1u;
   return (int)(g() & 0x7fffffffu);
}
