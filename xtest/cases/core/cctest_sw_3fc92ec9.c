// SPDX-License-Identifier: GPL-3.0
// cctest_sw_3fc92ec9.c --- cctest case sw_3fc92ec9
// Copyright (c) 2026 Jakob Kastelic

/* @expect 0x2f545a19 */
/* @exp_ticks 0xdb */
/* @sim_err 18 */
static unsigned dispatch(unsigned char k)
{
   unsigned acc = 0u;

   switch (k) {
   case 10u:
      acc = acc * 31u + 11u;
      break;
   case 11u:
      acc = acc * 31u + 13u;
      break;
   case 12u:
      acc = acc * 31u + 15u;
      /* fallthrough */
   case 13u:
      acc = acc * 31u + 17u;
      break;
   case 14u:
      acc = acc * 31u + 19u;
      break;
   case 15u:
      acc = acc * 31u + 21u;
      break;
   case 16u:
      acc = acc * 31u + 23u;
      /* fallthrough */
   case 17u:
      acc = acc * 31u + 25u;
      /* fallthrough */
   case 18u:
      acc = acc * 31u + 27u;
      break;
   case 19u:
      acc = acc * 31u + 29u;
      break;
   case 20u:
      acc = acc * 31u + 31u;
      /* fallthrough */
   default:
      acc = acc * 31u + 7u;
      break;
   case 21u:
      acc = acc * 31u + 33u;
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

   for (k = 7; k <= 24; k++)
      acc = acc * 31u + dispatch((unsigned char)k);
   acc = acc * 31u + looped(17);
   return (int)(acc & 0x3FFFFFFFu);
}
