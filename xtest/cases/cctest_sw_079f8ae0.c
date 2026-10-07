// SPDX-License-Identifier: GPL-3.0
// cctest_sw_079f8ae0.c --- cctest case sw_079f8ae0
// Copyright (c) 2026 Jakob Kastelic

/* @expect 0x223ccc88 */
/* @exp_ticks 0xd8 */
/* @sim_err 5.39 */
static unsigned dispatch(unsigned short k)
{
   unsigned acc = 0u;

   switch (k) {
   case 9u:
      acc = acc * 31u + 10u;
      break;
   case 10u:
      acc = acc * 31u + 12u;
      break;
   case 11u:
      acc = acc * 31u + 14u;
      break;
   case 12u:
      acc = acc * 31u + 16u;
      break;
   case 13u:
      acc = acc * 31u + 18u;
      break;
   case 14u:
      acc = acc * 31u + 20u;
      break;
   case 15u:
      acc = acc * 31u + 22u;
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

   for (k = 6; k <= 18; k++)
      acc = acc * 31u + dispatch((unsigned short)k);
   acc = acc * 31u + looped(5);
   return (int)(acc & 0x3FFFFFFFu);
}
