// SPDX-License-Identifier: GPL-3.0
// cctest_sw_0b1b794d.c --- cctest case sw_0b1b794d
// Copyright (c) 2026 Jakob Kastelic

/* @expect 0x19a44974 */
/* @exp_ticks 0x13c */
/* @sim_err 51 */
static unsigned dispatch(short k)
{
   unsigned acc = 0u;

   switch (k) {
   case -3:
      acc = acc * 31u + 4u;
      break;
   case -2:
      acc = acc * 31u + 4u;
      break;
   case -1:
      acc = acc * 31u + 4u;
      break;
   case 0:
      acc = acc * 31u + 4u;
      break;
   case 1:
      acc = acc * 31u + 6u;
      break;
   case 2:
      acc = acc * 31u + 8u;
      break;
   default:
      acc = acc * 31u + 7u;
      break;
   case 3:
      acc = acc * 31u + 10u;
      break;
   case 4:
      acc = acc * 31u + 12u;
      break;
   case 5:
      acc = acc * 31u + 14u;
      break;
   case 6:
      acc = acc * 31u + 16u;
      /* fallthrough */
   case 7:
      acc = acc * 31u + 18u;
      break;
   case 8:
      acc = acc * 31u + 20u;
      /* fallthrough */
   case 9:
      acc = acc * 31u + 22u;
      break;
   case 10:
      acc = acc * 31u + 24u;
      break;
   case 11:
      acc = acc * 31u + 26u;
      break;
   case 12:
      acc = acc * 31u + 28u;
      /* fallthrough */
   case 13:
      acc = acc * 31u + 30u;
      /* fallthrough */
   case 14:
      acc = acc * 31u + 32u;
      break;
   case 15:
      acc = acc * 31u + 34u;
      break;
   case 16:
      acc = acc * 31u + 36u;
      break;
   case 17:
      acc = acc * 31u + 38u;
      break;
   case 18:
      acc = acc * 31u + 40u;
      break;
   case 19:
      acc = acc * 31u + 42u;
      break;
   case 20:
      acc = acc * 31u + 44u;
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

   for (k = -6; k <= 23; k++)
      acc = acc * 31u + dispatch((short)k);
   acc = acc * 31u + looped(17);
   return (int)(acc & 0x3FFFFFFFu);
}
