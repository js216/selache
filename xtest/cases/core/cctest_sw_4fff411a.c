// SPDX-License-Identifier: GPL-3.0
// cctest_sw_4fff411a.c --- cctest case sw_4fff411a
// Copyright (c) 2026 Jakob Kastelic

/* @expect 0x424596d */
/* @exp_ticks 0x11e */
/* @sim_err 23 */
static unsigned dispatch(unsigned char k)
{
   unsigned acc = 0u;

   switch (k) {
   case 38u:
      acc = acc * 31u + 39u;
      break;
   case 39u:
      acc = acc * 31u + 41u;
      break;
   case 40u:
      acc = acc * 31u + 43u;
      /* fallthrough */
   case 41u:
      acc = acc * 31u + 45u;
      break;
   case 42u:
      acc = acc * 31u + 47u;
      /* fallthrough */
   case 43u:
      acc = acc * 31u + 49u;
      break;
   case 44u:
      acc = acc * 31u + 51u;
      break;
   case 45u:
      acc = acc * 31u + 53u;
      /* fallthrough */
   case 46u:
      acc = acc * 31u + 55u;
      break;
   case 47u:
      acc = acc * 31u + 57u;
      break;
   case 48u:
      acc = acc * 31u + 59u;
      /* fallthrough */
   case 49u:
      acc = acc * 31u + 61u;
      /* fallthrough */
   case 50u:
      acc = acc * 31u + 63u;
      /* fallthrough */
   case 51u:
      acc = acc * 31u + 65u;
      /* fallthrough */
   case 52u:
      acc = acc * 31u + 67u;
      break;
   case 53u:
      acc = acc * 31u + 69u;
      break;
   case 54u:
      acc = acc * 31u + 71u;
      break;
   case 55u:
      acc = acc * 31u + 73u;
      break;
   case 56u:
      acc = acc * 31u + 75u;
      break;
   case 57u:
      acc = acc * 31u + 77u;
      break;
   case 58u:
      acc = acc * 31u + 79u;
      break;
   case 59u:
      acc = acc * 31u + 81u;
      /* fallthrough */
   case 60u:
      acc = acc * 31u + 83u;
      /* fallthrough */
   case 61u:
      acc = acc * 31u + 85u;
      break;
   default:
      acc = acc * 31u + 7u;
      break;
   case 62u:
      acc = acc * 31u + 87u;
      /* fallthrough */
   case 63u:
      acc = acc * 31u + 89u;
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

   for (k = 35; k <= 66; k++)
      acc = acc * 31u + dispatch((unsigned char)k);
   acc = acc * 31u + looped(5);
   return (int)(acc & 0x3FFFFFFFu);
}
