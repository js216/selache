// SPDX-License-Identifier: GPL-3.0
// cctest_st_0e7f2ede.c --- cctest case st_0e7f2ede
// Copyright (c) 2026 Jakob Kastelic

/* @expect 0xca76ef0e */
/* @exp_ticks 0x31d */
/* @sim_err 5.13 */
#include <string.h>

static unsigned char b0[40] = {130,99,81,237,1,73,40,97,99,96,209,243,0,253,21,192,136,2,177,135,207,245,172,64,18,196,153,174,155,139,124,242,83,70,180,247,189,77,129,0};
static unsigned char b1[40] = {146,205,114,215,41,206,89,138,225,138,139,111,36,182,0,137,134,207,227,34,229,109,225,164,39,154,131,211,128,141,111,83,223,151,243,125,33,68,205,0};
static unsigned char b2[40] = {3,104,214,7,183,0,70,157,105,182,241,35,35,74,166,138,126,69,182,225,221,114,45,9,19,139,254,44,114,188,2,105,152,235,49,42,218,180,34,0};

int test_main(void)
{
   unsigned acc = 0u;
   int i, j;
   strcpy((char *)b1, (const char *)b0); acc += 1;
   acc += strrchr((const char *)b1, 66) ? 16 : 5;
   acc += memcmp(b1, b2, 12) ? 1 : 0; acc *= 3;
   b2[20] = 0; strncat((char *)b2, (const char *)b0, 11); acc += 4;
   acc += strchr((const char *)b1, 66) ? 8 : 3;
   acc += memchr(b1, 97, 6) ? 1 : 0;
   strcpy((char *)b0, (const char *)b1); acc += 7;
   acc += strcmp((const char *)b1, (const char *)b0) > 0 ? 2 : 1;
   /* fold every buffer in, so a stray write is caught too */
   for (i = 0; i < 3; i++) {
      const unsigned char *p = (i == 0) ? b0 : (i == 1) ? b1 : b2;
      for (j = 0; j < 40; j++)
         acc = acc * 31u + p[j];
   }
   return (int)acc;
}
