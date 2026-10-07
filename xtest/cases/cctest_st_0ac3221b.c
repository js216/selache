// SPDX-License-Identifier: GPL-3.0
// cctest_st_0ac3221b.c --- cctest case st_0ac3221b
// Copyright (c) 2026 Jakob Kastelic

/* @expect 0x1b022304 */
/* @exp_ticks 0x20f */
/* @sim_err 5.16 */
#include <string.h>

static unsigned char b0[40] = {231,0,252,39,191,187,123,13,65,36,246,167,135,234,187,123,8,244,55,231,215,94,204,40,226,95,154,198,110,125,149,232,218,123,79,36,137,151,71,0};
static unsigned char b1[40] = {98,176,33,245,184,7,68,152,84,165,0,219,245,150,108,66,175,104,193,246,208,232,36,35,37,25,102,25,48,7,165,115,202,37,19,223,31,168,73,0};
static unsigned char b2[40] = {138,242,84,102,127,228,57,160,43,0,48,220,97,52,182,191,141,194,12,155,182,130,224,191,199,15,203,238,3,100,119,222,17,102,196,146,45,219,183,0};

int test_main(void)
{
   unsigned acc = 0u;
   int i, j;
   acc += strcmp((const char *)b2, (const char *)b0) > 0 ? 2 : 1;
   memset(b2 + 3, 122, 8); acc += 2;
   acc += strcmp((const char *)b2, (const char *)b0) > 0 ? 2 : 1;
   strcpy((char *)b1, (const char *)b0); acc += 4;
   memset(b1 + 3, 255, 5); acc += 5;
   acc += memcmp(b0, b2, 10) ? 1 : 0; acc *= 3;
   acc += strrchr((const char *)b2, 122) ? 16 : 5;
   acc += (int)strspn((const char *)b1, "AB");
   /* fold every buffer in, so a stray write is caught too */
   for (i = 0; i < 3; i++) {
      const unsigned char *p = (i == 0) ? b0 : (i == 1) ? b1 : b2;
      for (j = 0; j < 40; j++)
         acc = acc * 31u + p[j];
   }
   return (int)acc;
}
