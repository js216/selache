// SPDX-License-Identifier: GPL-3.0
// cctest_perf_args_in_place.c --- stack-passed structures read where pushed
// Copyright (c) 2026 Jakob Kastelic

/* @expect 0x2b221baf */
/* @exp_ticks 0x664 */
/* @sim_err 262 */
/* @max_stack 5000 */
/* @slow_without args_in_place,sink_args,outgoing_reserve */

/* Structures passed by value wholly on the stack, past the argument
   registers, down a chain of calls.  Each level reads its parameters
   where its caller pushed them (copied into the frame, every level
   would hold another two structures' words), loads each word it passes
   on where it pushes it (loaded ahead of the pushes, the words spill)
   and keeps no frame word for the pushes, which go below the frame. */

struct B { unsigned w[24]; };

static __attribute__((noinline)) unsigned f(unsigned d, unsigned k, unsigned m, struct B a, struct B b)
{
   struct B c;
   for (int i = 0; i < 24; i++)
      c.w[i] = a.w[i] * 3u + b.w[(i + 1) % 24] + k;
   if (d == 0u)
      return c.w[0] ^ c.w[23] ^ m;
   return f(d - 1u, k + 1u, m * 7u, b, c) + c.w[d % 24u];
}

static struct B x, y;

int test_main(void)
{
   for (int i = 0; i < 24; i++) {
      x.w[i] = (unsigned)i * 7u + 1u;
      y.w[i] = (unsigned)i * 5u + 3u;
   }
   return (int)(f(12u, 1u, 3u, x, y) & 0x7fffffffu);
}
