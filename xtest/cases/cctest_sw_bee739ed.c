// SPDX-License-Identifier: GPL-3.0
// cctest_sw_bee739ed.c --- cctest case sw_bee739ed
// Copyright (c) 2026 Jakob Kastelic

/* @expect 0x3020c03e */
/* @exp_ticks 0x2fa */
/* @sim_err 5.17 */
static unsigned dispatch(short k)
{
   unsigned acc = 0u;

   switch (k) {
   case 15:
      acc = acc * 31u + 16u;
      break;
   case 32:
      acc = acc * 31u + 34u;
      /* fallthrough */
   case 68:
      acc = acc * 31u + 71u;
      break;
   default:
      acc = acc * 31u + 7u;
      break;
   case 87:
      acc = acc * 31u + 91u;
      break;
   }
   return acc;
}

static unsigned looped(int n)
{
   unsigned acc = 0u;
   int i;

   for (i = 0; i < n; i++) {
      switch (i & 3) {
      case 0:
         acc = acc * 3u + 1u;
         break;
      case 1:
         continue;                    /* the loop, not the switch */
      case 2:
         acc = acc * 5u + 2u;
         /* fallthrough */
      case 3:
         acc = acc * 7u + 3u;
         break;
      }
      acc += 1u;
   }
   return acc;
}

int test_main(void)
{
   unsigned acc = 0u;
   long k;

   for (k = 12; k <= 90; k++)
      acc = acc * 31u + dispatch((short)k);
   acc = acc * 31u + looped(14);
   return (int)(acc & 0x3FFFFFFFu);
}
