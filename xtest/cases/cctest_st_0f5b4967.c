// SPDX-License-Identifier: GPL-3.0
// cctest_st_0f5b4967.c --- cctest case st_0f5b4967
// Copyright (c) 2026 Jakob Kastelic

/* @expect 0xa788b52c */
/* @exp_ticks 0x2d7 */
/* @sim_err 5.13 */
#include <string.h>

static unsigned char b0[40] = {37,4,194,11,164,128,180,58,153,27,144,170,14,170,80,217,109,0,4,132,111,65,29,43,88,200,72,97,244,118,202,53,201,79,54,157,245,221,119,0};
static unsigned char b1[40] = {152,159,163,126,143,116,250,0,4,128,112,147,7,220,151,23,250,28,159,234,102,146,194,149,47,78,44,117,99,185,190,215,25,202,174,117,163,210,58,0};
static unsigned char b2[40] = {54,49,234,93,42,20,73,118,74,241,21,184,230,115,85,0,19,52,207,183,214,153,118,138,244,227,21,158,186,195,160,147,83,148,110,165,24,201,178,0};

int test_main(void)
{
   unsigned acc = 0u;
   int i, j;
   acc += strpbrk((const char *)b1, "AZ") ? 32 : 7;
   acc += memcmp(b1, b2, 8) ? 1 : 0; acc *= 3;
   acc += strchr((const char *)b2, 65) ? 8 : 3;
   acc += memchr(b1, 97, 8) ? 1 : 0;
   strncpy((char *)b0, (const char *)b2, 7); b0[40 - 1] = 0; acc += 5;
   acc += strchr((const char *)b0, 66) ? 8 : 3;
   memcpy(b2 + 0, b1 + 0, 9); acc += 7;
   /* fold every buffer in, so a stray write is caught too */
   for (i = 0; i < 3; i++) {
      const unsigned char *p = (i == 0) ? b0 : (i == 1) ? b1 : b2;
      for (j = 0; j < 40; j++)
         acc = acc * 31u + p[j];
   }
   return (int)acc;
}
