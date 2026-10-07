// SPDX-License-Identifier: GPL-3.0
// cctest_perf_scan.c --- cctest case perf_scan
// Copyright (c) 2026 Jakob Kastelic

/* @expect 0x322e4701 */
/* @exp_ticks 0xaeff */
/* @sim_err 18277 */
/* @max_ticks 394236 */
/* @slow_without avail_loads,avail_values,graph */

// Characters of a text sorted into classes, each tested again and again
// through the pointer, as a format parser reads its format.

#include <stdint.h>

struct counts {
   uint32_t lower, upper, digit, mark, other;
};

static void classify(const char *s, struct counts *c)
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
}

#pragma section("seg_l1_block2_bss")
static char text[512];
#pragma section("seg_l1_block3_bss")
static struct counts cnt;

int test_main(void)
{
   static const char pool[] = "Hello %d-world 42 #x+ zZ9 %%s!";
   for (unsigned k = 0U; k < 511U; k++)
      text[k] = pool[(k * 7U) % (sizeof pool - 1U)];
   text[511] = '\0';
   uint32_t sum = 0U;
   for (unsigned rep = 0U; rep < 8U; rep++) {
      classify(&text[rep * 5U], &cnt);
      sum = (sum * 3U) ^ cnt.lower ^ (cnt.upper << 8) ^ (cnt.digit << 16) ^ (cnt.mark << 20) ^ (cnt.other << 24);
   }
   return (int)sum;
}
