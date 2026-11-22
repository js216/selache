// SPDX-License-Identifier: GPL-3.0
// cctest_perf_volatile_loads.c --- a volatile store beside reused loads
// Copyright (c) 2026 Jakob Kastelic

/* @expect 0x32264f84 */
/* @exp_ticks 0x98b6 */
/* @sim_err 6256 */
/* @max_ticks 330000 */
/* @slow_without volatile_loads */

/* cctest_perf_scan's classes, with a volatile store when the text ends:
   only the loads of that statement are kept as they are, so *s is still
   read once for all its tests. */

#include <stdint.h>

struct counts {
   uint32_t lower, upper, digit, mark, other;
};

static void classify(const char *s, struct counts *c, volatile uint32_t *done)
{
   while (*s) {
      if (*s >= 'a' && *s <= 'z')
         c->lower++;
      else if (*s >= 'A' && *s <= 'Z')
         c->upper++;
      else if (*s >= '0' && *s <= '9')
         c->digit++;
      else if (*s == '%' || *s == '#' || *s == '-' || *s == '+')
         c->mark++;
      else
         c->other++;
      s++;
   }
   *done = c->other;
}

#pragma section("seg_l1_block2_bss")
static char text[512];
#pragma section("seg_l1_block3_bss")
static struct counts cnt;
static volatile uint32_t ends;

int test_main(void)
{
   static const char pool[] = "Hello %d-world 42 #x+ zZ9 %%s!";
   for (unsigned k = 0U; k < 511U; k++)
      text[k] = pool[(k * 7U) % (sizeof pool - 1U)];
   text[511] = '\0';
   uint32_t sum = 0U;
   for (unsigned rep = 0U; rep < 8U; rep++) {
      classify(&text[rep * 5U], &cnt, &ends);
      sum = (sum * 3U) ^ cnt.lower ^ (cnt.upper << 8) ^ (cnt.digit << 16) ^ (cnt.mark << 20) ^ (cnt.other << 24) ^ ends;
   }
   return (int)sum;
}
