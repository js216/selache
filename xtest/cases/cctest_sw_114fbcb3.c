// SPDX-License-Identifier: GPL-3.0
// cctest_sw_114fbcb3.c --- cctest case sw_114fbcb3
// Copyright (c) 2026 Jakob Kastelic

/* @expect 0x16dc9e15 */
/* @exp_ticks 0x10d */
/* @sim_err 5.44 */
static unsigned dispatch(unsigned int k)
{
   unsigned acc = 0u;

   switch (k) {
   case 0u:
      acc = acc * 31u + 1u;
      break;
   case 1u:
      acc = acc * 31u + 3u;
      break;
   case 2u:
      acc = acc * 31u + 5u;
      break;
   case 3u:
      acc = acc * 31u + 7u;
      break;
   case 4u:
      acc = acc * 31u + 9u;
      /* fallthrough */
   case 5u:
      acc = acc * 31u + 11u;
      break;
   default:
      acc = acc * 31u + 7u;
      break;
   case 6u:
      acc = acc * 31u + 13u;
      /* fallthrough */
   case 7u:
      acc = acc * 31u + 15u;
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

   for (k = 0; k <= 10; k++)
      acc = acc * 31u + dispatch((unsigned int)k);
   acc = acc * 31u + looped(10);
   return (int)(acc & 0x3FFFFFFFu);
}
