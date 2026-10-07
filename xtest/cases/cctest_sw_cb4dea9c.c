// SPDX-License-Identifier: GPL-3.0
// cctest_sw_cb4dea9c.c --- cctest case sw_cb4dea9c
// Copyright (c) 2026 Jakob Kastelic

/* @expect 0x385e13db */
/* @exp_ticks 0xce */
/* @sim_err 5.65 */
static unsigned dispatch(long k)
{
   unsigned acc = 0u;

   switch (k) {
   case 7:
      acc = acc * 31u + 8u;
      break;
   case 8:
      acc = acc * 31u + 10u;
      break;
   case 9:
      acc = acc * 31u + 12u;
      /* fallthrough */
   default:
      acc = acc * 31u + 7u;
      break;
   case 10:
      acc = acc * 31u + 14u;
      break;
   case 11:
      acc = acc * 31u + 16u;
      break;
   case 12:
      acc = acc * 31u + 18u;
      break;
   case 13:
      acc = acc * 31u + 20u;
      break;
   }
   return acc;
}

static unsigned looped(long long n)
{
   unsigned acc = 0u;
   long long i;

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

   for (k = 4; k <= 16; k++)
      acc = acc * 31u + dispatch((long)k);
   acc = acc * 31u + looped(4);
   return (int)(acc & 0x3FFFFFFFu);
}
