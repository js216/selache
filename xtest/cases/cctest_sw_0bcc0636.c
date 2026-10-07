// SPDX-License-Identifier: GPL-3.0
// cctest_sw_0bcc0636.c --- cctest case sw_0bcc0636
// Copyright (c) 2026 Jakob Kastelic

/* @expect 0x1f33e654 */
/* @exp_ticks 0x28c */
/* @sim_err 5.23 */
static unsigned dispatch(unsigned short k)
{
   unsigned acc = 0u;

   switch (k) {
   case 3u:
      acc = acc * 31u + 4u;
      break;
   case 4u:
      acc = acc * 31u + 6u;
      /* fallthrough */
   case 5u:
      acc = acc * 31u + 8u;
      /* fallthrough */
   case 42u:
      acc = acc * 31u + 46u;
      break;
   default:
      acc = acc * 31u + 7u;
      break;
   case 43u:
      acc = acc * 31u + 48u;
      break;
   case 44u:
      acc = acc * 31u + 50u;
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

   for (k = 0; k <= 47; k++)
      acc = acc * 31u + dispatch((unsigned short)k);
   acc = acc * 31u + looped(10);
   return (int)(acc & 0x3FFFFFFFu);
}
