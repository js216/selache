// SPDX-License-Identifier: GPL-3.0
// cctest_st_0b5a51d8.c --- cctest case st_0b5a51d8
// Copyright (c) 2026 Jakob Kastelic

/* @expect 0x599cb099 */
/* @exp_ticks 0x210 */
/* @sim_err 5.16 */
#include <string.h>

static unsigned char b0[40] = {183,34,187,226,232,165,146,226,162,150,198,183,0,197,187,47,145,99,187,232,207,205,19,97,205,107,187,97,29,191,107,66,143,36,37,10,132,68,45,0};
static unsigned char b1[40] = {162,47,92,218,78,79,161,95,92,144,33,62,0,111,116,131,144,119,248,202,236,41,74,210,38,130,49,86,128,133,137,226,147,234,141,29,106,102,213,0};
static unsigned char b2[40] = {114,106,237,7,38,217,42,13,212,84,40,9,54,37,0,235,29,110,255,89,204,165,166,119,23,7,189,28,179,116,12,147,156,105,56,192,170,102,125,0};

int test_main(void)
{
   unsigned acc = 0u;
   int i, j;
   b2[20] = 0; strncat((char *)b2, (const char *)b0, 8); acc += 1;
   acc += strcmp((const char *)b0, (const char *)b2) > 0 ? 2 : 1;
   acc += memchr(b2, 65, 11) ? 1 : 0;
   acc += strrchr((const char *)b1, 97) ? 16 : 5;
   acc += strcmp((const char *)b1, (const char *)b2) > 0 ? 2 : 1;
   /* fold every buffer in, so a stray write is caught too */
   for (i = 0; i < 3; i++) {
      const unsigned char *p = (i == 0) ? b0 : (i == 1) ? b1 : b2;
      for (j = 0; j < 40; j++)
         acc = acc * 31u + p[j];
   }
   return (int)acc;
}
