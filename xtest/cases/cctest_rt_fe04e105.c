// SPDX-License-Identifier: GPL-3.0
// cctest_rt_fe04e105.c --- cctest case rt_fe04e105
// Copyright (c) 2026 Jakob Kastelic

/* @expect 0x3d02b9d0 */
/* @exp_ticks 0x10b */
/* @sim_err 5.52 */
static volatile int gv[6] = {20, -44, 62, 85, -23, 13};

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
   unsigned v7 = (unsigned)gv[1] * 10u + (unsigned)k;
   unsigned v8 = (unsigned)gv[2] * 11u + (unsigned)k;

   for (i = 0; i < 3; i++)
      if (k == 2 + i)
         return v0 * 1u + v1 * 2u + v2 * 3u + v3 * 4u + v4 * 5u + v5 * 6u + v6 * 7u + v7 * 8u + v8 * 9u + (unsigned)i;
   switch (k) {
   case 5:
      return v0 * 1u + v1 * 2u + v2 * 3u + v3 * 4u + v4 * 5u + v5 * 6u + v6 * 7u + v7 * 8u + v8 * 9u + 5u;
   case 6:
      return v0 * 1u + v1 * 2u + v2 * 3u + v3 * 4u + v4 * 5u + v5 * 6u + v6 * 7u + v7 * 8u + v8 * 9u * 7u;
   default:
      break;
   }
   if (k == 0)
      return v0 * 1u + v1 * 2u + v2 * 3u + v3 * 4u + v4 * 5u + v5 * 6u + v6 * 7u + v7 * 8u + v8 * 9u;
   if (k == 7)
      goto late;
   if (k == 1) {
      unsigned t = v0 * 1u + v1 * 2u + v2 * 3u + v3 * 4u + v4 * 5u + v5 * 6u + v6 * 7u + v7 * 8u + v8 * 9u;
      return t * 3u + 1u;
   }

   return v0 * 1u + v1 * 2u + v2 * 3u + v3 * 4u + v4 * 5u + v5 * 6u + v6 * 7u + v7 * 8u + v8 * 9u + 11u;
late:
   return v0 * 1u + v1 * 2u + v2 * 3u + v3 * 4u + v4 * 5u + v5 * 6u + v6 * 7u + v7 * 8u + v8 * 9u * 13u + 2u;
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
   unsigned v7 = (unsigned)gv[1] * 10u + (unsigned)k;
   unsigned v8 = (unsigned)gv[2] * 11u + (unsigned)k;

   if (k == 1) {
      unsigned t = v0 * 1u + v1 * 2u + v2 * 3u + v3 * 4u + v4 * 5u + v5 * 6u + v6 * 7u + v7 * 8u + v8 * 9u;
      return t * 3u + 1u;
   }
   if (k == 7)
      goto late;
   switch (k) {
   case 5:
      return v0 * 1u + v1 * 2u + v2 * 3u + v3 * 4u + v4 * 5u + v5 * 6u + v6 * 7u + v7 * 8u + v8 * 9u + 5u;
   case 6:
      return v0 * 1u + v1 * 2u + v2 * 3u + v3 * 4u + v4 * 5u + v5 * 6u + v6 * 7u + v7 * 8u + v8 * 9u * 7u;
   default:
      break;
   }
   for (i = 0; i < 3; i++)
      if (k == 2 + i)
         return v0 * 1u + v1 * 2u + v2 * 3u + v3 * 4u + v4 * 5u + v5 * 6u + v6 * 7u + v7 * 8u + v8 * 9u + (unsigned)i;
   if (k == 0)
      return v0 * 1u + v1 * 2u + v2 * 3u + v3 * 4u + v4 * 5u + v5 * 6u + v6 * 7u + v7 * 8u + v8 * 9u;

   return v0 * 1u + v1 * 2u + v2 * 3u + v3 * 4u + v4 * 5u + v5 * 6u + v6 * 7u + v7 * 8u + v8 * 9u + 11u;
late:
   return v0 * 1u + v1 * 2u + v2 * 3u + v3 * 4u + v4 * 5u + v5 * 6u + v6 * 7u + v7 * 8u + v8 * 9u * 13u + 2u;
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
   unsigned v7 = (unsigned)gv[1] * 10u + (unsigned)k;
   unsigned v8 = (unsigned)gv[2] * 11u + (unsigned)k;

   if (k == 0)
      return v0 * 1u + v1 * 2u + v2 * 3u + v3 * 4u + v4 * 5u + v5 * 6u + v6 * 7u + v7 * 8u + v8 * 9u;
   if (k == 7)
      goto late;
   switch (k) {
   case 5:
      return v0 * 1u + v1 * 2u + v2 * 3u + v3 * 4u + v4 * 5u + v5 * 6u + v6 * 7u + v7 * 8u + v8 * 9u + 5u;
   case 6:
      return v0 * 1u + v1 * 2u + v2 * 3u + v3 * 4u + v4 * 5u + v5 * 6u + v6 * 7u + v7 * 8u + v8 * 9u * 7u;
   default:
      break;
   }
   for (i = 0; i < 3; i++)
      if (k == 2 + i)
         return v0 * 1u + v1 * 2u + v2 * 3u + v3 * 4u + v4 * 5u + v5 * 6u + v6 * 7u + v7 * 8u + v8 * 9u + (unsigned)i;
   if (k == 1) {
      unsigned t = v0 * 1u + v1 * 2u + v2 * 3u + v3 * 4u + v4 * 5u + v5 * 6u + v6 * 7u + v7 * 8u + v8 * 9u;
      return t * 3u + 1u;
   }

   return v0 * 1u + v1 * 2u + v2 * 3u + v3 * 4u + v4 * 5u + v5 * 6u + v6 * 7u + v7 * 8u + v8 * 9u + 11u;
late:
   return v0 * 1u + v1 * 2u + v2 * 3u + v3 * 4u + v4 * 5u + v5 * 6u + v6 * 7u + v7 * 8u + v8 * 9u * 13u + 2u;
}

int test_main(void)
{
   unsigned acc = 0u;
   unsigned h0 = (unsigned)gv[0] * 1u;
   unsigned h1 = (unsigned)gv[1] * 8u;
   unsigned h2 = (unsigned)gv[2] * 15u;
   unsigned h3 = (unsigned)gv[3] * 22u;
   unsigned h4 = (unsigned)gv[4] * 29u;

   acc = acc * 31u + callee2(0);
   acc = acc * 31u + callee2(1);
   acc = acc * 31u + callee1(2);
   acc = acc * 31u + callee2(3);
   acc = acc * 31u + callee0(4);
   acc = acc * 31u + callee0(5);
   acc = acc * 31u + callee2(6);
   acc = acc * 31u + callee1(7);
   acc = acc * 31u + callee2(8);

   /* Held across every call above: a missed epilogue shows up here. */
   acc = acc * 31u + h0 * 1u;
   acc = acc * 31u + h1 * 2u;
   acc = acc * 31u + h2 * 3u;
   acc = acc * 31u + h3 * 4u;
   acc = acc * 31u + h4 * 5u;
   return (int)(acc & 0x3FFFFFFFu);
}
