// SPDX-License-Identifier: GPL-3.0
// cctest_sw_a57497fb.c --- cctest case sw_a57497fb
// Copyright (c) 2026 Jakob Kastelic

/* @expect 0x240f18c7 */
/* @exp_ticks 0x651 */
/* @sim_err 5.13 */
static unsigned dispatch(int k)
{
   unsigned acc = 0u;

   switch (k) {
   case -55:
      acc = acc * 31u + 56u;
      break;
   case -51:
      acc = acc * 31u + 53u;
      break;
   case 10:
      acc = acc * 31u + 13u;
      break;
   default:
      acc = acc * 31u + 7u;
      break;
   case 21:
      acc = acc * 31u + 25u;
      break;
   case 67:
      acc = acc * 31u + 72u;
      break;
   case 95:
      acc = acc * 31u + 101u;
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

   for (k = -58; k <= 98; k++)
      acc = acc * 31u + dispatch((int)k);
   acc = acc * 31u + looped(15);
   return (int)(acc & 0x3FFFFFFFu);
}
