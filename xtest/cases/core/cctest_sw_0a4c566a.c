// SPDX-License-Identifier: GPL-3.0
// cctest_sw_0a4c566a.c --- cctest case sw_0a4c566a
// Copyright (c) 2026 Jakob Kastelic

/* @expect 0x1b9a6c84 */
/* @exp_ticks 0xdb */
/* @sim_err 36 */
static unsigned dispatch(unsigned short k)
{
   unsigned acc = 0u;

   switch (k) {
   case 2u:
      acc = acc * 31u + 3u;
      break;
   case 3u:
      acc = acc * 31u + 5u;
      /* fallthrough */
   case 4u:
      acc = acc * 31u + 7u;
      break;
   case 6u:
      acc = acc * 31u + 10u;
      break;
   case 7u:
      acc = acc * 31u + 12u;
      /* fallthrough */
   case 8u:
      acc = acc * 31u + 14u;
      break;
   case 9u:
      acc = acc * 31u + 16u;
      /* fallthrough */
   case 10u:
      acc = acc * 31u + 18u;
      /* fallthrough */
   case 15u:
      acc = acc * 31u + 24u;
      break;
   case 17u:
      acc = acc * 31u + 27u;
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

   for (k = 0; k <= 20; k++)
      acc = acc * 31u + dispatch((unsigned short)k);
   acc = acc * 31u + looped(14);
   return (int)(acc & 0x3FFFFFFFu);
}
