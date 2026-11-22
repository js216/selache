// SPDX-License-Identifier: GPL-3.0
// cctest_sw_34ad0ba6.c --- cctest case sw_34ad0ba6
// Copyright (c) 2026 Jakob Kastelic

/* @expect 0x3599112 */
/* @exp_ticks 0x93 */
/* @sim_err 24 */
static unsigned dispatch(unsigned long k)
{
   unsigned acc = 0u;

   switch (k) {
   case 37u:
      acc = acc * 31u + 38u;
      /* fallthrough */
   case 38u:
      acc = acc * 31u + 40u;
      /* fallthrough */
   case 39u:
      acc = acc * 31u + 42u;
      break;
   case 40u:
      acc = acc * 31u + 44u;
      break;
   default:
      acc = acc * 31u + 7u;
      break;
   case 41u:
      acc = acc * 31u + 46u;
      /* fallthrough */
   case 42u:
      acc = acc * 31u + 48u;
      break;
   case 43u:
      acc = acc * 31u + 50u;
      /* fallthrough */
   case 44u:
      acc = acc * 31u + 52u;
      /* fallthrough */
   case 45u:
      acc = acc * 31u + 54u;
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

   for (k = 34; k <= 48; k++)
      acc = acc * 31u + dispatch((unsigned long)k);
   acc = acc * 31u + looped(2);
   return (int)(acc & 0x3FFFFFFFu);
}
