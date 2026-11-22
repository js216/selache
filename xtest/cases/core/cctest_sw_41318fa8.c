// SPDX-License-Identifier: GPL-3.0
// cctest_sw_41318fa8.c --- cctest case sw_41318fa8
// Copyright (c) 2026 Jakob Kastelic

/* @expect 0x18390d6b */
/* @exp_ticks 0x18d */
/* @sim_err 64 */
static unsigned dispatch(signed char k)
{
   unsigned acc = 0u;

   switch (k) {
   case 9:
      acc = acc * 31u + 10u;
      break;
   case 10:
      acc = acc * 31u + 12u;
      /* fallthrough */
   case 11:
      acc = acc * 31u + 14u;
      break;
   case 12:
      acc = acc * 31u + 16u;
      /* fallthrough */
   case 15:
      acc = acc * 31u + 20u;
      break;
   case 19:
      acc = acc * 31u + 25u;
      break;
   case 20:
      acc = acc * 31u + 27u;
      /* fallthrough */
   case 21:
      acc = acc * 31u + 29u;
      break;
   case 22:
      acc = acc * 31u + 31u;
      break;
   default:
      acc = acc * 31u + 7u;
      break;
   case 24:
      acc = acc * 31u + 34u;
      /* fallthrough */
   case 25:
      acc = acc * 31u + 36u;
      break;
   case 26:
      acc = acc * 31u + 38u;
      break;
   case 27:
      acc = acc * 31u + 40u;
      break;
   case 28:
      acc = acc * 31u + 42u;
      break;
   case 29:
      acc = acc * 31u + 44u;
      break;
   case 30:
      acc = acc * 31u + 46u;
      /* fallthrough */
   case 31:
      acc = acc * 31u + 48u;
      break;
   case 32:
      acc = acc * 31u + 50u;
      break;
   case 33:
      acc = acc * 31u + 52u;
      /* fallthrough */
   case 34:
      acc = acc * 31u + 54u;
      /* fallthrough */
   case 35:
      acc = acc * 31u + 56u;
      /* fallthrough */
   case 36:
      acc = acc * 31u + 58u;
      /* fallthrough */
   case 40:
      acc = acc * 31u + 63u;
      break;
   case 41:
      acc = acc * 31u + 65u;
      break;
   case 44:
      acc = acc * 31u + 69u;
      /* fallthrough */
   case 45:
      acc = acc * 31u + 71u;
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

   for (k = 6; k <= 48; k++)
      acc = acc * 31u + dispatch((signed char)k);
   acc = acc * 31u + looped(10);
   return (int)(acc & 0x3FFFFFFFu);
}
