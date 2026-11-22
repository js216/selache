// SPDX-License-Identifier: GPL-3.0
// cctest_strto_erange.c --- the strto* family's value, end pointer and errno
// Copyright (c) 2026 Jakob Kastelic

/* @expect 0x0 */
/* @exp_ticks 0x28ef */
/* @sim_err 1677 */

/* libsel had two definitions of ERANGE and they had drifted: the
   stdlib's internal header said 34, the value Linux uses, while
   <errno.h> says 2.  `sel_set_errno` assigns to the same `errno` a
   caller reads, so every overflow strtol, strtoul, strtoll and strtoull
   reported arrived as 34 and `errno == ERANGE` was false for all of
   them.  The clamped return value was right, which is what made it
   invisible: only the error flag was lost.

   Each case checks the value, how far the end pointer advanced, and
   whether ERANGE was raised, against the host.  The returns are
   0x100/0x140/0x180 plus the index for strtol and 0x200/0x240/0x280 for
   strtoul, so a failure says which of the three went wrong. */
#include <stdlib.h>
#include <limits.h>
#include <errno.h>

struct t { const char *s; int base; };

static const struct t tv[] = {
   {"0", 10}, {"-0", 10}, {"12345", 10}, {"-12345", 10},
   {"  \t 42", 10}, {"+42", 10}, {"0x1F", 16}, {"0X1f", 16},
   {"1F", 16}, {"017", 8}, {"17", 0}, {"017", 0}, {"0x17", 0},
   {"z", 36}, {"Z", 36}, {"10", 36}, {"", 10}, {"  ", 10},
   {"abc", 10}, {"12abc", 10}, {"-", 10}, {"+", 10},
   {"2147483647", 10}, {"2147483648", 10}, {"-2147483648", 10},
   {"-2147483649", 10}, {"99999999999999999999", 10},
   {"-99999999999999999999", 10}, {"0x7FFFFFFF", 16},
   {"0xFFFFFFFF", 16}, {"7fffffffffffffff", 16},
   {"1010", 2}, {"777", 8}, {"-777", 8}, {"0b11", 10},
};
#define NT ((int)(sizeof tv / sizeof tv[0]))

static const long   wl[NT]  = {0L,0L,12345L,-12345L,42L,42L,31L,31L,31L,15L,17L,15L,23L,35L,35L,36L,0L,0L,0L,12L,0L,0L,2147483647L,2147483647L,-2147483648L,-2147483648L,2147483647L,-2147483648L,2147483647L,2147483647L,2147483647L,10L,511L,-511L,0L};
static const int    el[NT]  = {1,2,5,6,6,3,4,4,2,3,2,3,4,1,1,2,0,0,0,2,0,0,10,10,11,11,20,21,10,10,16,4,3,4,1};
static const int    rl[NT]  = {0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,1,0,1,1,1,0,1,1,0,0,0,0};
static const unsigned long wu[NT] = {0UL,0UL,12345UL,4294954951UL,42UL,42UL,31UL,31UL,31UL,15UL,17UL,15UL,23UL,35UL,35UL,36UL,0UL,0UL,0UL,12UL,0UL,0UL,2147483647UL,2147483648UL,2147483648UL,2147483647UL,4294967295UL,4294967295UL,2147483647UL,4294967295UL,4294967295UL,10UL,511UL,4294966785UL,0UL};
static const int    eu[NT]  = {1,2,5,6,6,3,4,4,2,3,2,3,4,1,1,2,0,0,0,2,0,0,10,10,11,11,20,21,10,10,16,4,3,4,1};
static const int    ru[NT]  = {0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,1,1,0,0,1,0,0,0,0};

int test_main(void)
{
   int i;

   for (i = 0; i < NT; i++) {
      char *end;
      long v;
      errno = 0;
      v = strtol(tv[i].s, &end, tv[i].base);
      if (v != wl[i]) return 0x100 + i;
      if ((int)(end - tv[i].s) != el[i]) return 0x140 + i;
      if ((errno == ERANGE) != rl[i]) return 0x180 + i;
   }
   for (i = 0; i < NT; i++) {
      char *end;
      unsigned long v;
      errno = 0;
      v = strtoul(tv[i].s, &end, tv[i].base);
      if (v != wu[i]) return 0x200 + i;
      if ((int)(end - tv[i].s) != eu[i]) return 0x240 + i;
      if ((errno == ERANGE) != ru[i]) return 0x280 + i;
   }
   if (atoi("  -42xyz") != -42) return 0x301;
   if (atoi("") != 0) return 0x302;
   if (atoi("2147483647") != 2147483647) return 0x303;
   if (abs(-5) != 5 || abs(0) != 0) return 0x304;
   { div_t d = div(-7, 2);   if (d.quot != -3 || d.rem != -1) return 0x305; }
   { div_t d = div(7, -2);   if (d.quot != -3 || d.rem != 1) return 0x306; }
   { ldiv_t d = ldiv(-7L, 2L); if (d.quot != -3 || d.rem != -1) return 0x307; }
   return 0;
}
