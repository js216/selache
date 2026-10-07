// SPDX-License-Identifier: GPL-3.0
// cctest_sw_a6de3477.c --- cctest case sw_a6de3477
// Copyright (c) 2026 Jakob Kastelic

/* @expect 0x31462ce6 */
/* @exp_ticks 0x1df */
/* @sim_err 5.26 */
static unsigned dispatch(long k)
{
   unsigned acc = 0u;

   switch (k) {
   case 10:
      acc = acc * 31u + 11u;
      break;
   case 11:
      acc = acc * 31u + 13u;
      /* fallthrough */
   case 12:
      acc = acc * 31u + 15u;
      break;
   case 41:
      acc = acc * 31u + 45u;
      break;
   default:
      acc = acc * 31u + 7u;
      break;
   case 42:
      acc = acc * 31u + 47u;
      /* fallthrough */
   case 43:
      acc = acc * 31u + 49u;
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

   for (k = 7; k <= 46; k++)
      acc = acc * 31u + dispatch((long)k);
   acc = acc * 31u + looped(17);
   return (int)(acc & 0x3FFFFFFFu);
}
