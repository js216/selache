// SPDX-License-Identifier: GPL-3.0
// cctest_sw_200d5a33.c --- cctest case sw_200d5a33
// Copyright (c) 2026 Jakob Kastelic

/* @expect 0x2203de71 */
/* @exp_ticks 0xa8 */
/* @sim_err 5.56 */
static unsigned dispatch(unsigned long k)
{
   unsigned acc = 0u;

   switch (k) {
   case 0u:
      acc = acc * 31u + 1u;
      break;
   case 1u:
      acc = acc * 31u + 3u;
      /* fallthrough */
   case 2u:
      acc = acc * 31u + 5u;
      break;
   case 3u:
      acc = acc * 31u + 7u;
      /* fallthrough */
   case 4u:
      acc = acc * 31u + 9u;
      break;
   case 5u:
      acc = acc * 31u + 11u;
      break;
   default:
      acc = acc * 31u + 7u;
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

   for (k = 0; k <= 8; k++)
      acc = acc * 31u + dispatch((unsigned long)k);
   acc = acc * 31u + looped(19);
   return (int)(acc & 0x3FFFFFFFu);
}
