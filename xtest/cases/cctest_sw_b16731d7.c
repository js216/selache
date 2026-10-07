// SPDX-License-Identifier: GPL-3.0
// cctest_sw_b16731d7.c --- cctest case sw_b16731d7
// Copyright (c) 2026 Jakob Kastelic

/* @expect 0x1cdc4cf0 */
/* @exp_ticks 0x81 */
/* @sim_err 5.78 */
static unsigned dispatch(unsigned int k)
{
   unsigned acc = 0u;

   switch (k) {
   case 15u:
      acc = acc * 31u + 16u;
      break;
   case 16u:
      acc = acc * 31u + 18u;
      /* fallthrough */
   case 17u:
      acc = acc * 31u + 20u;
      break;
   default:
      acc = acc * 31u + 7u;
      break;
   case 18u:
      acc = acc * 31u + 22u;
      /* fallthrough */
   case 19u:
      acc = acc * 31u + 24u;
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

   for (k = 12; k <= 22; k++)
      acc = acc * 31u + dispatch((unsigned int)k);
   acc = acc * 31u + looped(5);
   return (int)(acc & 0x3FFFFFFFu);
}
