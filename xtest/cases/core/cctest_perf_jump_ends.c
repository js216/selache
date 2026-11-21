// SPDX-License-Identifier: GPL-3.0
// cctest_perf_jump_ends.c --- values live after a jump only where it lands
// Copyright (c) 2026 Jakob Kastelic

/* @expect 0x7d0 */
/* @exp_ticks 0x91ca */
/* @sim_err 2986 */
/* @max_ticks 300500 */
/* @slow_without jump_ends */

/* Three searches inlined one after another, each ending in a jump past
   the next: a search's result, wanted where its jump lands, is not
   wanted in the loops that follow the jump, and the function needs no
   register saved for its caller. */
static const char *volatile words[] = {"hello", "ll", "xy", ""};

static char *find(const char *hay, const char *nd)
{
   const char *h, *n;
   if (!*nd)
      return (char *)hay;
   while (*hay) {
      h = hay;
      n = nd;
      while (*h == *n && *n) {
         h++;
         n++;
      }
      if (!*n)
         return (char *)hay;
      hay++;
   }
   return 0;
}

static __attribute__((noinline)) int all(const char *s, const char *a, const char *b, const char *c)
{
   return (find(s, a) != 0 && find(s, b) == 0 && find(s, c) != 0) ? 5 : 3;
}

int test_main(void)
{
   int t = 0;
   for (int r = 0; r < 400; r++)
      t += all(words[0], words[1], words[2], words[3]);
   return t;
}
