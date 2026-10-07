// SPDX-License-Identifier: GPL-3.0
// cctest_sw_3cc27e8a.c --- cctest case sw_3cc27e8a
// Copyright (c) 2026 Jakob Kastelic

/* @expect 0x1da4136a */
/* @exp_ticks 0xd0 */
/* @sim_err 5.58 */
static unsigned dispatch(long long k)
{
   unsigned acc = 0u;

   switch (k) {
   case 0:
      acc = acc * 31u + 1u;
      break;
   case 1:
      acc = acc * 31u + 3u;
      break;
   case 2:
      acc = acc * 31u + 5u;
      break;
   case 3:
      acc = acc * 31u + 7u;
      break;
   default:
      acc = acc * 31u + 7u;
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

   for (k = -3; k <= 6; k++)
      acc = acc * 31u + dispatch((long long)k);
   acc = acc * 31u + looped(5);
   return (int)(acc & 0x3FFFFFFFu);
}
