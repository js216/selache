// SPDX-License-Identifier: GPL-3.0
// cctest_sw_41a75e7b.c --- cctest case sw_41a75e7b
// Copyright (c) 2026 Jakob Kastelic

/* @expect 0x30d20576 */
/* @exp_ticks 0x154 */
/* @sim_err 28 */
static unsigned dispatch(short k)
{
   unsigned acc = 0u;

   switch (k) {
   case 0:
      acc = acc * 31u + 1u;
      /* fallthrough */
   case 2:
      acc = acc * 31u + 4u;
      /* fallthrough */
   case 3:
      acc = acc * 31u + 6u;
      /* fallthrough */
   case 4:
      acc = acc * 31u + 8u;
      /* fallthrough */
   case 6:
      acc = acc * 31u + 11u;
      /* fallthrough */
   case 7:
      acc = acc * 31u + 13u;
      break;
   case 8:
      acc = acc * 31u + 15u;
      break;
   case 10:
      acc = acc * 31u + 18u;
      break;
   case 12:
      acc = acc * 31u + 21u;
      break;
   case 13:
      acc = acc * 31u + 23u;
      /* fallthrough */
   case 14:
      acc = acc * 31u + 25u;
      break;
   case 15:
      acc = acc * 31u + 27u;
      /* fallthrough */
   case 17:
      acc = acc * 31u + 30u;
      /* fallthrough */
   default:
      acc = acc * 31u + 7u;
      break;
   case 18:
      acc = acc * 31u + 32u;
      break;
   case 19:
      acc = acc * 31u + 34u;
      break;
   case 20:
      acc = acc * 31u + 36u;
      /* fallthrough */
   case 21:
      acc = acc * 31u + 38u;
      break;
   case 22:
      acc = acc * 31u + 40u;
      break;
   case 23:
      acc = acc * 31u + 42u;
      break;
   case 24:
      acc = acc * 31u + 44u;
      break;
   case 26:
      acc = acc * 31u + 47u;
      break;
   case 27:
      acc = acc * 31u + 49u;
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

   for (k = -3; k <= 30; k++)
      acc = acc * 31u + dispatch((short)k);
   acc = acc * 31u + looped(14);
   return (int)(acc & 0x3FFFFFFFu);
}
