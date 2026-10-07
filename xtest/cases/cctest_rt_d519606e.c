// SPDX-License-Identifier: GPL-3.0
// cctest_rt_d519606e.c --- cctest case rt_d519606e
// Copyright (c) 2026 Jakob Kastelic

/* @expect 0xee3681b */
/* @exp_ticks 0x107 */
/* @sim_err 5.81 */
static volatile int gv[6] = {17, 71, 21, 16, 49, -42};

static unsigned callee0(int k)
{
   int i;
   unsigned v0 = (unsigned)gv[0] * 3u + (unsigned)k;
   unsigned v1 = (unsigned)gv[1] * 4u + (unsigned)k;
   unsigned v2 = (unsigned)gv[2] * 5u + (unsigned)k;
   unsigned v3 = (unsigned)gv[3] * 6u + (unsigned)k;
   unsigned v4 = (unsigned)gv[4] * 7u + (unsigned)k;
   unsigned v5 = (unsigned)gv[5] * 8u + (unsigned)k;
   unsigned v6 = (unsigned)gv[0] * 9u + (unsigned)k;

   switch (k) {
   case 5:
      return v0 * 1u + v1 * 2u + v2 * 3u + v3 * 4u + v4 * 5u + v5 * 6u + v6 * 7u + 5u;
   case 6:
      return v0 * 1u + v1 * 2u + v2 * 3u + v3 * 4u + v4 * 5u + v5 * 6u + v6 * 7u * 7u;
   default:
      break;
   }
   for (i = 0; i < 3; i++)
      if (k == 2 + i)
         return v0 * 1u + v1 * 2u + v2 * 3u + v3 * 4u + v4 * 5u + v5 * 6u + v6 * 7u + (unsigned)i;
   if (k == 7)
      goto late;
   if (k == 0)
      return v0 * 1u + v1 * 2u + v2 * 3u + v3 * 4u + v4 * 5u + v5 * 6u + v6 * 7u;
   if (k == 1) {
      unsigned t = v0 * 1u + v1 * 2u + v2 * 3u + v3 * 4u + v4 * 5u + v5 * 6u + v6 * 7u;
      return t * 3u + 1u;
   }

   return v0 * 1u + v1 * 2u + v2 * 3u + v3 * 4u + v4 * 5u + v5 * 6u + v6 * 7u + 11u;
late:
   return v0 * 1u + v1 * 2u + v2 * 3u + v3 * 4u + v4 * 5u + v5 * 6u + v6 * 7u * 13u + 2u;
}

static unsigned callee1(int k)
{
   int i;
   unsigned v0 = (unsigned)gv[0] * 3u + (unsigned)k;
   unsigned v1 = (unsigned)gv[1] * 4u + (unsigned)k;
   unsigned v2 = (unsigned)gv[2] * 5u + (unsigned)k;
   unsigned v3 = (unsigned)gv[3] * 6u + (unsigned)k;
   unsigned v4 = (unsigned)gv[4] * 7u + (unsigned)k;
   unsigned v5 = (unsigned)gv[5] * 8u + (unsigned)k;
   unsigned v6 = (unsigned)gv[0] * 9u + (unsigned)k;

   for (i = 0; i < 3; i++)
      if (k == 2 + i)
         return v0 * 1u + v1 * 2u + v2 * 3u + v3 * 4u + v4 * 5u + v5 * 6u + v6 * 7u + (unsigned)i;
   switch (k) {
   case 5:
      return v0 * 1u + v1 * 2u + v2 * 3u + v3 * 4u + v4 * 5u + v5 * 6u + v6 * 7u + 5u;
   case 6:
      return v0 * 1u + v1 * 2u + v2 * 3u + v3 * 4u + v4 * 5u + v5 * 6u + v6 * 7u * 7u;
   default:
      break;
   }
   if (k == 7)
      goto late;
   if (k == 1) {
      unsigned t = v0 * 1u + v1 * 2u + v2 * 3u + v3 * 4u + v4 * 5u + v5 * 6u + v6 * 7u;
      return t * 3u + 1u;
   }
   if (k == 0)
      return v0 * 1u + v1 * 2u + v2 * 3u + v3 * 4u + v4 * 5u + v5 * 6u + v6 * 7u;

   return v0 * 1u + v1 * 2u + v2 * 3u + v3 * 4u + v4 * 5u + v5 * 6u + v6 * 7u + 11u;
late:
   return v0 * 1u + v1 * 2u + v2 * 3u + v3 * 4u + v4 * 5u + v5 * 6u + v6 * 7u * 13u + 2u;
}

static unsigned callee2(int k)
{
   int i;
   unsigned v0 = (unsigned)gv[0] * 3u + (unsigned)k;
   unsigned v1 = (unsigned)gv[1] * 4u + (unsigned)k;
   unsigned v2 = (unsigned)gv[2] * 5u + (unsigned)k;
   unsigned v3 = (unsigned)gv[3] * 6u + (unsigned)k;
   unsigned v4 = (unsigned)gv[4] * 7u + (unsigned)k;
   unsigned v5 = (unsigned)gv[5] * 8u + (unsigned)k;
   unsigned v6 = (unsigned)gv[0] * 9u + (unsigned)k;

   for (i = 0; i < 3; i++)
      if (k == 2 + i)
         return v0 * 1u + v1 * 2u + v2 * 3u + v3 * 4u + v4 * 5u + v5 * 6u + v6 * 7u + (unsigned)i;
   if (k == 0)
      return v0 * 1u + v1 * 2u + v2 * 3u + v3 * 4u + v4 * 5u + v5 * 6u + v6 * 7u;
   switch (k) {
   case 5:
      return v0 * 1u + v1 * 2u + v2 * 3u + v3 * 4u + v4 * 5u + v5 * 6u + v6 * 7u + 5u;
   case 6:
      return v0 * 1u + v1 * 2u + v2 * 3u + v3 * 4u + v4 * 5u + v5 * 6u + v6 * 7u * 7u;
   default:
      break;
   }
   if (k == 7)
      goto late;
   if (k == 1) {
      unsigned t = v0 * 1u + v1 * 2u + v2 * 3u + v3 * 4u + v4 * 5u + v5 * 6u + v6 * 7u;
      return t * 3u + 1u;
   }

   return v0 * 1u + v1 * 2u + v2 * 3u + v3 * 4u + v4 * 5u + v5 * 6u + v6 * 7u + 11u;
late:
   return v0 * 1u + v1 * 2u + v2 * 3u + v3 * 4u + v4 * 5u + v5 * 6u + v6 * 7u * 13u + 2u;
}

int test_main(void)
{
   unsigned acc = 0u;
   unsigned h0 = (unsigned)gv[0] * 1u;
   unsigned h1 = (unsigned)gv[1] * 8u;
   unsigned h2 = (unsigned)gv[2] * 15u;
   unsigned h3 = (unsigned)gv[3] * 22u;
   unsigned h4 = (unsigned)gv[4] * 29u;
   unsigned h5 = (unsigned)gv[5] * 36u;
   unsigned h6 = (unsigned)gv[0] * 43u;
   unsigned h7 = (unsigned)gv[1] * 50u;
   unsigned h8 = (unsigned)gv[2] * 57u;

   acc = acc * 31u + callee2(0);
   acc = acc * 31u + callee2(1);
   acc = acc * 31u + callee1(2);
   acc = acc * 31u + callee1(3);
   acc = acc * 31u + callee2(4);
   acc = acc * 31u + callee0(5);
   acc = acc * 31u + callee1(6);
   acc = acc * 31u + callee0(7);
   acc = acc * 31u + callee1(8);

   /* Held across every call above: a missed epilogue shows up here. */
   acc = acc * 31u + h0 * 1u;
   acc = acc * 31u + h1 * 2u;
   acc = acc * 31u + h2 * 3u;
   acc = acc * 31u + h3 * 4u;
   acc = acc * 31u + h4 * 5u;
   acc = acc * 31u + h5 * 6u;
   acc = acc * 31u + h6 * 7u;
   acc = acc * 31u + h7 * 8u;
   acc = acc * 31u + h8 * 9u;
   return (int)(acc & 0x3FFFFFFFu);
}
