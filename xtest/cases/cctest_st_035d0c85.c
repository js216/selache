// SPDX-License-Identifier: GPL-3.0
// cctest_st_035d0c85.c --- cctest case st_035d0c85
// Copyright (c) 2026 Jakob Kastelic

/* @expect 0x3655c4b6 */
/* @exp_ticks 0x376 */
/* @sim_err 5.10 */
#include <string.h>

static unsigned char b0[40] = {203,60,6,219,0,230,117,216,57,199,151,231,150,192,23,89,126,40,43,4,205,70,84,178,85,77,56,247,13,117,48,52,39,3,160,41,217,40,57,0};
static unsigned char b1[40] = {43,137,165,30,161,104,32,195,32,53,180,180,0,138,5,22,200,63,57,154,146,25,63,53,111,148,202,210,238,134,179,170,209,3,103,78,246,82,207,0};
static unsigned char b2[40] = {227,201,107,9,0,128,12,229,104,198,207,149,124,47,10,238,164,21,200,247,66,199,121,185,68,136,212,42,75,88,95,170,126,168,68,100,235,206,76,0};

int test_main(void)
{
   unsigned acc = 0u;
   int i, j;
   acc += memchr(b2, 66, 7) ? 1 : 0;
   acc += (int)strcspn((const char *)b1, "az");
   memset(b0 + 3, 255, 5); acc += 3;
   strcpy((char *)b2, (const char *)b1); acc += 4;
   acc += strncmp((const char *)b0, (const char *)b1, 10) < 0 ? 4 : 2;
   strcpy((char *)b1, (const char *)b0); acc += 6;
   acc += strncmp((const char *)b0, (const char *)b2, 3) < 0 ? 4 : 2;
   /* fold every buffer in, so a stray write is caught too */
   for (i = 0; i < 3; i++) {
      const unsigned char *p = (i == 0) ? b0 : (i == 1) ? b1 : b2;
      for (j = 0; j < 40; j++)
         acc = acc * 31u + p[j];
   }
   return (int)acc;
}
