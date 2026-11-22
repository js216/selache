// SPDX-License-Identifier: GPL-3.0
// cctest_switch_search.c --- switches searched by halves
// Copyright (c) 2026 Jakob Kastelic

/* @expect 0x6cd945b6 */
/* @exp_ticks 0x780 */
/* @sim_err 308 */

/* Switches with more cases than are tested one after another: the
   value searched for among them, signed and unsigned, negative and past
   2^31, a char and an enum promoted, no default, cases falling through,
   and case labels inside a loop. */

#include <stdint.h>

enum colour { RED = -7, GREEN = 3, BLUE = 40, CYAN = 41, MAGENTA = 100, YELLOW = 1000, BLACK = 70000, WHITE = 2147483647,
              GREY = -2147483647 - 1, ORANGE = 0 };

__attribute__((noinline)) static int signed_cases(int x)
{
   switch (x) {
   case -2147483647 - 1: return 1;
   case -100000: return 2;
   case -5: return 3;
   case -1: return 4;
   case 0: return 5;
   case 1: return 6;
   case 2: return 7;
   case 7: return 8;
   case 64: return 9;
   case 65: return 10;
   case 1000: return 11;
   case 65536: return 12;
   case 2147483647: return 13;
   default: return -1;
   }
}

__attribute__((noinline)) static unsigned unsigned_cases(unsigned x)
{
   unsigned r = 0U;
   switch (x) {
   case 0U: r += 1U; /* falls through */
   case 1U: r += 2U; break;
   case 2U: r += 4U; break;
   case 3U: r += 8U; /* falls through */
   case 100U: r += 16U; break;
   case 0x7FFFFFFFU: r += 32U; break;
   case 0x80000000U: r += 64U; break;
   case 0x80000001U: r += 128U; break;
   case 0xFFFFFFFEU: r += 256U; break;
   case 0xFFFFFFFFU: r += 512U; break;
   case 12345U: r += 1024U; break;
   }
   return r;
}

__attribute__((noinline)) static int char_cases(signed char c)
{
   switch (c) {
   case -128: return 10;
   case -1: return 11;
   case 'a': return 12;
   case 'b': return 13;
   case 'z': return 14;
   case '0': return 15;
   case '9': return 16;
   case 127: return 17;
   case ' ': return 18;
   case '\n': return 19;
   default: return 0;
   }
}

__attribute__((noinline)) static int enum_cases(enum colour c)
{
   switch (c) {
   case RED: return 1;
   case GREEN: return 2;
   case BLUE: return 3;
   case CYAN: return 4;
   case MAGENTA: return 5;
   case YELLOW: return 6;
   case BLACK: return 7;
   case WHITE: return 8;
   case GREY: return 9;
   case ORANGE: return 10;
   }
   return 0;
}

__attribute__((noinline)) static unsigned duff(unsigned n)
{
   unsigned s = 0U, k = n / 10U + 1U;
   switch (n % 10U) {
   case 0: do { s += 1U;
   case 9: s += 2U;
   case 8: s += 3U;
   case 7: s += 4U;
   case 6: s += 5U;
   case 5: s += 6U;
   case 4: s += 7U;
   case 3: s += 8U;
   case 2: s += 9U;
   case 1: s += 10U;
           } while (--k > 0U);
   }
   return s;
}

static uint32_t mix(uint32_t h, uint32_t v)
{
   return (h * 31U) ^ v;
}

int test_main(void)
{
   static const int32_t si[] = {-2147483647 - 1, -2147483647, -100001, -100000, -99999, -6, -5, -4, -1, 0, 1, 2, 3,
                                6, 7, 8, 63, 64, 65, 66, 999, 1000, 1001, 65535, 65536, 65537, 2147483646, 2147483647};
   static const uint32_t ui[] = {0U, 1U, 2U, 3U, 4U, 99U, 100U, 101U, 12344U, 12345U, 0x7FFFFFFEU, 0x7FFFFFFFU,
                                 0x80000000U, 0x80000001U, 0x80000002U, 0xFFFFFFFDU, 0xFFFFFFFEU, 0xFFFFFFFFU};
   static const int8_t ci[] = {-128, -127, -2, -1, 0, 9, 10, 11, 31, 32, 33, 47, 48, 57, 58, 96, 97, 98, 99, 121, 122,
                               123, 126, 127};
   static const int32_t ei[] = {-8, -7, -6, 0, 2, 3, 4, 39, 40, 41, 42, 99, 100, 101, 999, 1000, 69999, 70000,
                                2147483647, -2147483647 - 1, 5};
   uint32_t h = 0U;
   for (unsigned i = 0U; i < sizeof si / sizeof si[0]; i++)
      h = mix(h, (uint32_t)signed_cases(si[i]));
   for (unsigned i = 0U; i < sizeof ui / sizeof ui[0]; i++)
      h = mix(h, unsigned_cases(ui[i]));
   for (unsigned i = 0U; i < sizeof ci / sizeof ci[0]; i++)
      h = mix(h, (uint32_t)char_cases((signed char)ci[i]));
   for (unsigned i = 0U; i < sizeof ei / sizeof ei[0]; i++)
      h = mix(h, (uint32_t)enum_cases((enum colour)ei[i]));
   for (unsigned n = 0U; n < 35U; n++)
      h = mix(h, duff(n));
   return (int)h;
}
