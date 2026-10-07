// SPDX-License-Identifier: GPL-3.0
// cctest_sw_ad9f1976.c --- cctest case sw_ad9f1976
// Copyright (c) 2026 Jakob Kastelic

/* @expect 0xe18e62f */
/* @exp_ticks 0x13b */
/* @sim_err 5.43 */
static unsigned dispatch(signed char k)
{
   unsigned acc = 0u;

   switch (k) {
   default:
      acc = acc * 31u + 7u;
      break;
   case -27:
      acc = acc * 31u + 28u;
      break;
   case 1:
      acc = acc * 31u + 3u;
      break;
   case 7:
      acc = acc * 31u + 10u;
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

   for (k = -30; k <= 10; k++)
      acc = acc * 31u + dispatch((signed char)k);
   acc = acc * 31u + looped(2);
   return (int)(acc & 0x3FFFFFFFu);
}
