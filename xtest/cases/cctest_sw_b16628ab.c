// SPDX-License-Identifier: GPL-3.0
// cctest_sw_b16628ab.c --- cctest case sw_b16628ab
// Copyright (c) 2026 Jakob Kastelic

/* @expect 0x366b24d2 */
/* @exp_ticks 0xb8 */
/* @sim_err 5.64 */
static unsigned dispatch(int k)
{
   unsigned acc = 0u;

   switch (k) {
   default:
      acc = acc * 31u + 7u;
      break;
   case 17:
      acc = acc * 31u + 18u;
      /* fallthrough */
   case 18:
      acc = acc * 31u + 20u;
      break;
   case 19:
      acc = acc * 31u + 22u;
      break;
   case 20:
      acc = acc * 31u + 24u;
      break;
   case 21:
      acc = acc * 31u + 26u;
      break;
   case 22:
      acc = acc * 31u + 28u;
      break;
   case 23:
      acc = acc * 31u + 30u;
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

   for (k = 14; k <= 26; k++)
      acc = acc * 31u + dispatch((int)k);
   acc = acc * 31u + looped(3);
   return (int)(acc & 0x3FFFFFFFu);
}
