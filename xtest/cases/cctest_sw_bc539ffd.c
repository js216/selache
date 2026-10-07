// SPDX-License-Identifier: GPL-3.0
// cctest_sw_bc539ffd.c --- cctest case sw_bc539ffd
// Copyright (c) 2026 Jakob Kastelic

/* @expect 0x28746b6e */
/* @exp_ticks 0xf */
/* @sim_err 9.59 */
static unsigned dispatch(unsigned long k)
{
   unsigned acc = 0u;

   switch (k) {
   case 4u:
      acc = acc * 31u + 5u;
      /* fallthrough */
   case 5u:
      acc = acc * 31u + 7u;
      /* fallthrough */
   case 6u:
      acc = acc * 31u + 9u;
      break;
   default:
      acc = acc * 31u + 7u;
      break;
   case 41u:
      acc = acc * 31u + 45u;
      break;
   case 42u:
      acc = acc * 31u + 47u;
      /* fallthrough */
   case 43u:
      acc = acc * 31u + 49u;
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

   for (k = 1; k <= 46; k++)
      acc = acc * 31u + dispatch((unsigned long)k);
   acc = acc * 31u + looped(0);
   return (int)(acc & 0x3FFFFFFFu);
}
