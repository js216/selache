// SPDX-License-Identifier: GPL-3.0
// cctest_perf_loop_top_index.c --- a loop's top loads through an address it computes
// Copyright (c) 2026 Jakob Kastelic

/* @expect 0x40effe40 */
/* @exp_ticks 0xa0 */
/* @sim_err 13 */

#include <stdint.h>

static const unsigned char tab[48] = {
   3, 141, 59, 26, 53, 58, 97, 93, 238, 46, 26, 43, 38, 32, 79, 50,
   28, 84, 197, 169, 39, 93, 75, 105, 82, 9, 74, 94, 45, 92, 30, 78,
   164, 6, 28, 62, 8, 99, 86, 28, 3, 48, 25, 34, 211, 70, 67, 98,
};

__attribute__((noinline)) static uint32_t weigh(const unsigned char *t)
{
   uint32_t s = 0;
   for (int i = 0; i < 48; i++)
      s += (uint32_t)(t[i] & 0x7f) * (uint32_t)(i + 3);
   return s;
}

__attribute__((noinline)) static uint32_t scan(const unsigned char *p)
{
   uint32_t s = 0;
   for (int i = 0; i < 48; i++, p++)
      s = s * 31 + *p;
   return s;
}

int test_main(void)
{
   return (int)(weigh(tab) ^ scan(tab));
}
