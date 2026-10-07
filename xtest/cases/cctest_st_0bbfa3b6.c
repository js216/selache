// SPDX-License-Identifier: GPL-3.0
// cctest_st_0bbfa3b6.c --- cctest case st_0bbfa3b6
// Copyright (c) 2026 Jakob Kastelic

/* @expect 0xb6817944 */
/* @exp_ticks 0x2f1 */
/* @sim_err 5.13 */
#include <string.h>

static unsigned char b0[40] = {18,36,205,73,71,59,95,228,153,120,197,43,0,63,144,221,44,41,202,224,166,97,165,255,88,1,139,152,47,41,37,246,225,46,24,185,227,96,52,0};
static unsigned char b1[40] = {188,47,115,208,9,130,202,26,232,255,235,139,94,0,243,96,97,83,85,176,214,43,132,181,246,213,119,130,159,61,141,10,96,238,76,71,41,72,107,0};
static unsigned char b2[40] = {217,229,93,0,11,9,19,52,196,125,8,53,88,98,238,151,64,107,240,210,175,233,45,164,55,26,215,226,230,117,62,227,57,8,253,166,98,103,119,0};

int test_main(void)
{
   unsigned acc = 0u;
   int i, j;
   memset(b0 + 4, 122, 5); acc += 1;
   memset(b1 + 3, 66, 8); acc += 2;
   strncpy((char *)b2, (const char *)b1, 8); b2[40 - 1] = 0; acc += 3;
   acc += (int)strcspn((const char *)b0, "az");
   acc += strrchr((const char *)b0, 65) ? 16 : 5;
   acc += strpbrk((const char *)b1, "AZ") ? 32 : 7;
   /* fold every buffer in, so a stray write is caught too */
   for (i = 0; i < 3; i++) {
      const unsigned char *p = (i == 0) ? b0 : (i == 1) ? b1 : b2;
      for (j = 0; j < 40; j++)
         acc = acc * 31u + p[j];
   }
   return (int)acc;
}
