// SPDX-License-Identifier: GPL-3.0
// cctest_st_040a687b.c --- cctest case st_040a687b
// Copyright (c) 2026 Jakob Kastelic

/* @expect 0xcb1b2340 */
/* @exp_ticks 0x1b0 */
/* @sim_err 5.13 */
#include <string.h>

static unsigned char b0[40] = {217,115,30,130,204,204,123,180,37,130,71,18,154,9,50,0,174,12,248,95,254,230,27,201,12,130,95,234,210,126,236,36,122,226,92,65,75,20,203,0};
static unsigned char b1[40] = {98,6,147,209,126,115,208,252,222,90,247,42,201,25,149,69,0,123,57,8,209,162,38,160,221,106,192,253,43,128,208,221,103,236,135,16,39,51,111,0};
static unsigned char b2[40] = {99,130,38,109,153,3,191,0,166,238,124,102,70,172,192,195,179,48,94,153,41,159,16,218,207,185,194,140,55,57,174,9,38,25,254,220,95,236,147,0};

int test_main(void)
{
   unsigned acc = 0u;
   int i, j;
   memset(b1 + 2, 97, 6); acc += 1;
   strncpy((char *)b1, (const char *)b2, 3); b1[40 - 1] = 0; acc += 2;
   strcpy((char *)b1, (const char *)b2); acc += 3;
   acc += (int)strlen((char *)b1);
   acc += memchr(b0, 0, 4) ? 1 : 0;
   acc += memchr(b0, 0, 2) ? 1 : 0;
   /* fold every buffer in, so a stray write is caught too */
   for (i = 0; i < 3; i++) {
      const unsigned char *p = (i == 0) ? b0 : (i == 1) ? b1 : b2;
      for (j = 0; j < 40; j++)
         acc = acc * 31u + p[j];
   }
   return (int)acc;
}
