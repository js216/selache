// SPDX-License-Identifier: GPL-3.0
// cctest_sw_6566638e.c --- cctest case sw_6566638e
// Copyright (c) 2026 Jakob Kastelic

/* @expect 0x259e5c3c */
/* @exp_ticks 0x110 */
/* @sim_err 5.70 */
static unsigned dispatch(long long k)
{
   unsigned acc = 0u;

   switch (k) {
   case -28:
      acc = acc * 31u + 29u;
      /* fallthrough */
   case -27:
      acc = acc * 31u + 29u;
      break;
   case -26:
      acc = acc * 31u + 29u;
      break;
   case -25:
      acc = acc * 31u + 29u;
      break;
   case -24:
      acc = acc * 31u + 29u;
      break;
   case -23:
      acc = acc * 31u + 29u;
      /* fallthrough */
   case -22:
      acc = acc * 31u + 29u;
      /* fallthrough */
   case -21:
      acc = acc * 31u + 29u;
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

   for (k = -31; k <= -18; k++)
      acc = acc * 31u + dispatch((long long)k);
   acc = acc * 31u + looped(2);
   return (int)(acc & 0x3FFFFFFFu);
}
