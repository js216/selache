// SPDX-License-Identifier: GPL-3.0
// cctest_sw_1d0b8e5e.c --- cctest case sw_1d0b8e5e
// Copyright (c) 2026 Jakob Kastelic

/* @expect 0x2d32d887 */
/* @exp_ticks 0x96 */
/* @sim_err 12 */
static unsigned dispatch(signed char k)
{
   unsigned acc = 0u;

   switch (k) {
   case 34:
      acc = acc * 31u + 35u;
      /* fallthrough */
   case 35:
      acc = acc * 31u + 37u;
      break;
   case 36:
      acc = acc * 31u + 39u;
      /* fallthrough */
   default:
      acc = acc * 31u + 7u;
      break;
   case 37:
      acc = acc * 31u + 41u;
      break;
   case 38:
      acc = acc * 31u + 43u;
      /* fallthrough */
   case 39:
      acc = acc * 31u + 45u;
      break;
   case 40:
      acc = acc * 31u + 47u;
      break;
   case 41:
      acc = acc * 31u + 49u;
      /* fallthrough */
   case 42:
      acc = acc * 31u + 51u;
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

   for (k = 31; k <= 45; k++)
      acc = acc * 31u + dispatch((signed char)k);
   acc = acc * 31u + looped(4);
   return (int)(acc & 0x3FFFFFFFu);
}
