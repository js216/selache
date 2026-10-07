// SPDX-License-Identifier: GPL-3.0
// cctest_sw_48e7482a.c --- cctest case sw_48e7482a
// Copyright (c) 2026 Jakob Kastelic

/* @expect 0xd3f781 */
/* @exp_ticks 0xf */
/* @sim_err 9.59 */
static unsigned dispatch(int k)
{
   unsigned acc = 0u;

   switch (k) {
   case -43:
      acc = acc * 31u + 44u;
      break;
   case 21:
      acc = acc * 31u + 23u;
      break;
   case 54:
      acc = acc * 31u + 57u;
      break;
   default:
      acc = acc * 31u + 7u;
      break;
   case 67:
      acc = acc * 31u + 71u;
      /* fallthrough */
   case 71:
      acc = acc * 31u + 76u;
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

   for (k = -46; k <= 74; k++)
      acc = acc * 31u + dispatch((int)k);
   acc = acc * 31u + looped(1);
   return (int)(acc & 0x3FFFFFFFu);
}
