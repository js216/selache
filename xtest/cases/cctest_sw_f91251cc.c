// SPDX-License-Identifier: GPL-3.0
// cctest_sw_f91251cc.c --- cctest case sw_f91251cc
// Copyright (c) 2026 Jakob Kastelic

/* @expect 0x145c5f2e */
/* @exp_ticks 0x237 */
/* @sim_err 5.25 */
static unsigned dispatch(int k)
{
   unsigned acc = 0u;

   switch (k) {
   case 7:
      acc = acc * 31u + 8u;
      break;
   case 8:
      acc = acc * 31u + 10u;
      /* fallthrough */
   case 9:
      acc = acc * 31u + 12u;
      /* fallthrough */
   default:
      acc = acc * 31u + 7u;
      break;
   case 31:
      acc = acc * 31u + 35u;
      break;
   case 32:
      acc = acc * 31u + 37u;
      break;
   case 33:
      acc = acc * 31u + 39u;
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

   for (k = 4; k <= 36; k++)
      acc = acc * 31u + dispatch((int)k);
   acc = acc * 31u + looped(16);
   return (int)(acc & 0x3FFFFFFFu);
}
