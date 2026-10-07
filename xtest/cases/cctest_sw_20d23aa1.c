// SPDX-License-Identifier: GPL-3.0
// cctest_sw_20d23aa1.c --- cctest case sw_20d23aa1
// Copyright (c) 2026 Jakob Kastelic

/* @expect 0x39479de2 */
/* @exp_ticks 0x140 */
/* @sim_err 5.31 */
static unsigned dispatch(long long k)
{
   unsigned acc = 0u;

   switch (k) {
   default:
      acc = acc * 31u + 7u;
      break;
   case -8:
      acc = acc * 31u + 9u;
      break;
   case -7:
      acc = acc * 31u + 9u;
      break;
   case -6:
      acc = acc * 31u + 9u;
      break;
   case -5:
      acc = acc * 31u + 9u;
      break;
   case -4:
      acc = acc * 31u + 9u;
      break;
   case -3:
      acc = acc * 31u + 9u;
      break;
   case -2:
      acc = acc * 31u + 9u;
      break;
   case -1:
      acc = acc * 31u + 9u;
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

   for (k = -11; k <= 2; k++)
      acc = acc * 31u + dispatch((long long)k);
   acc = acc * 31u + looped(18);
   return (int)(acc & 0x3FFFFFFFu);
}
