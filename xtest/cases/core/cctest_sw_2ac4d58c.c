// SPDX-License-Identifier: GPL-3.0
// cctest_sw_2ac4d58c.c --- cctest case sw_2ac4d58c
// Copyright (c) 2026 Jakob Kastelic

/* @expect 0x2fa4ae89 */
/* @exp_ticks 0x107 */
/* @sim_err 16 */
static unsigned dispatch(unsigned int k)
{
   unsigned acc = 0u;

   switch (k) {
   case 29u:
      acc = acc * 31u + 30u;
      break;
   case 32u:
      acc = acc * 31u + 34u;
      break;
   case 34u:
      acc = acc * 31u + 37u;
      /* fallthrough */
   default:
      acc = acc * 31u + 7u;
      break;
   case 35u:
      acc = acc * 31u + 39u;
      break;
   case 36u:
      acc = acc * 31u + 41u;
      /* fallthrough */
   case 37u:
      acc = acc * 31u + 43u;
      break;
   case 38u:
      acc = acc * 31u + 45u;
      /* fallthrough */
   case 40u:
      acc = acc * 31u + 48u;
      break;
   case 42u:
      acc = acc * 31u + 51u;
      /* fallthrough */
   case 43u:
      acc = acc * 31u + 53u;
      break;
   case 45u:
      acc = acc * 31u + 56u;
      /* fallthrough */
   case 47u:
      acc = acc * 31u + 59u;
      /* fallthrough */
   case 49u:
      acc = acc * 31u + 62u;
      break;
   case 51u:
      acc = acc * 31u + 65u;
      break;
   case 52u:
      acc = acc * 31u + 67u;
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

   for (k = 26; k <= 55; k++)
      acc = acc * 31u + dispatch((unsigned int)k);
   acc = acc * 31u + looped(5);
   return (int)(acc & 0x3FFFFFFFu);
}
