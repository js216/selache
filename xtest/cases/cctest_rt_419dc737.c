// SPDX-License-Identifier: GPL-3.0
// cctest_rt_419dc737.c --- cctest case rt_419dc737
// Copyright (c) 2026 Jakob Kastelic

/* @expect 0x2a675c1a */
/* @exp_ticks 0x106 */
/* @sim_err 5.67 */
static volatile int gv[6] = {-68, 21, -45, -64, -69, 37};

static unsigned callee0(int k)
{
   int i;
   unsigned v0 = (unsigned)gv[0] * 3u + (unsigned)k;
   unsigned v1 = (unsigned)gv[1] * 4u + (unsigned)k;
   unsigned v2 = (unsigned)gv[2] * 5u + (unsigned)k;
   unsigned v3 = (unsigned)gv[3] * 6u + (unsigned)k;
   unsigned v4 = (unsigned)gv[4] * 7u + (unsigned)k;
   unsigned v5 = (unsigned)gv[5] * 8u + (unsigned)k;

   for (i = 0; i < 3; i++)
      if (k == 2 + i)
         return v0 * 1u + v1 * 2u + v2 * 3u + v3 * 4u + v4 * 5u + v5 * 6u + (unsigned)i;
   if (k == 0)
      return v0 * 1u + v1 * 2u + v2 * 3u + v3 * 4u + v4 * 5u + v5 * 6u;
   if (k == 7)
      goto late;
   if (k == 1) {
      unsigned t = v0 * 1u + v1 * 2u + v2 * 3u + v3 * 4u + v4 * 5u + v5 * 6u;
      return t * 3u + 1u;
   }
   switch (k) {
   case 5:
      return v0 * 1u + v1 * 2u + v2 * 3u + v3 * 4u + v4 * 5u + v5 * 6u + 5u;
   case 6:
      return v0 * 1u + v1 * 2u + v2 * 3u + v3 * 4u + v4 * 5u + v5 * 6u * 7u;
   default:
      break;
   }

   return v0 * 1u + v1 * 2u + v2 * 3u + v3 * 4u + v4 * 5u + v5 * 6u + 11u;
late:
   return v0 * 1u + v1 * 2u + v2 * 3u + v3 * 4u + v4 * 5u + v5 * 6u * 13u + 2u;
}

int test_main(void)
{
   unsigned acc = 0u;
   unsigned h0 = (unsigned)gv[0] * 1u;
   unsigned h1 = (unsigned)gv[1] * 8u;
   unsigned h2 = (unsigned)gv[2] * 15u;
   unsigned h3 = (unsigned)gv[3] * 22u;
   unsigned h4 = (unsigned)gv[4] * 29u;

   acc = acc * 31u + callee0(0);
   acc = acc * 31u + callee0(1);
   acc = acc * 31u + callee0(2);
   acc = acc * 31u + callee0(3);
   acc = acc * 31u + callee0(4);
   acc = acc * 31u + callee0(5);
   acc = acc * 31u + callee0(6);
   acc = acc * 31u + callee0(7);
   acc = acc * 31u + callee0(8);

   /* Held across every call above: a missed epilogue shows up here. */
   acc = acc * 31u + h0 * 1u;
   acc = acc * 31u + h1 * 2u;
   acc = acc * 31u + h2 * 3u;
   acc = acc * 31u + h3 * 4u;
   acc = acc * 31u + h4 * 5u;
   return (int)(acc & 0x3FFFFFFFu);
}
