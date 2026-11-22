// SPDX-License-Identifier: GPL-3.0
// cctest_sw_24f3aff2.c --- cctest case sw_24f3aff2
// Copyright (c) 2026 Jakob Kastelic

/* @expect 0x6ac8ba2 */
/* @exp_ticks 0x11d */
/* @sim_err 46 */
static unsigned dispatch(unsigned long k)
{
   unsigned acc = 0u;

   switch (k) {
   case 17u:
      acc = acc * 31u + 18u;
      break;
   case 20u:
      acc = acc * 31u + 22u;
      break;
   case 21u:
      acc = acc * 31u + 24u;
      break;
   case 22u:
      acc = acc * 31u + 26u;
      /* fallthrough */
   case 23u:
      acc = acc * 31u + 28u;
      /* fallthrough */
   case 24u:
      acc = acc * 31u + 30u;
      break;
   case 25u:
      acc = acc * 31u + 32u;
      break;
   default:
      acc = acc * 31u + 7u;
      break;
   case 26u:
      acc = acc * 31u + 34u;
      break;
   case 27u:
      acc = acc * 31u + 36u;
      break;
   case 29u:
      acc = acc * 31u + 39u;
      break;
   case 30u:
      acc = acc * 31u + 41u;
      break;
   case 32u:
      acc = acc * 31u + 44u;
      /* fallthrough */
   case 33u:
      acc = acc * 31u + 46u;
      /* fallthrough */
   case 34u:
      acc = acc * 31u + 48u;
      /* fallthrough */
   case 35u:
      acc = acc * 31u + 50u;
      break;
   case 36u:
      acc = acc * 31u + 52u;
      break;
   case 37u:
      acc = acc * 31u + 54u;
      break;
   case 38u:
      acc = acc * 31u + 56u;
      /* fallthrough */
   case 39u:
      acc = acc * 31u + 58u;
      break;
   case 40u:
      acc = acc * 31u + 60u;
      /* fallthrough */
   case 41u:
      acc = acc * 31u + 62u;
      /* fallthrough */
   case 42u:
      acc = acc * 31u + 64u;
      /* fallthrough */
   case 43u:
      acc = acc * 31u + 66u;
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

   for (k = 14; k <= 46; k++)
      acc = acc * 31u + dispatch((unsigned long)k);
   acc = acc * 31u + looped(2);
   return (int)(acc & 0x3FFFFFFFu);
}
