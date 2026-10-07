// SPDX-License-Identifier: GPL-3.0
// cctest_sw_7f655647.c --- cctest case sw_7f655647
// Copyright (c) 2026 Jakob Kastelic

/* @expect 0x29dbfe55 */
/* @exp_ticks 0x33c */
/* @sim_err 5.22 */
static unsigned dispatch(unsigned char k)
{
   unsigned acc = 0u;

   switch (k) {
   default:
      acc = acc * 31u + 7u;
      break;
   case 1u:
      acc = acc * 31u + 2u;
      break;
   case 9u:
      acc = acc * 31u + 11u;
      /* fallthrough */
   case 11u:
      acc = acc * 31u + 14u;
      break;
   case 25u:
      acc = acc * 31u + 29u;
      break;
   case 34u:
      acc = acc * 31u + 39u;
      /* fallthrough */
   case 46u:
      acc = acc * 31u + 52u;
      break;
   case 52u:
      acc = acc * 31u + 59u;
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

   for (k = 0; k <= 55; k++)
      acc = acc * 31u + dispatch((unsigned char)k);
   acc = acc * 31u + looped(17);
   return (int)(acc & 0x3FFFFFFFu);
}
