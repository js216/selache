// SPDX-License-Identifier: GPL-3.0
// cctest_st_0db69985.c --- cctest case st_0db69985
// Copyright (c) 2026 Jakob Kastelic

/* @expect 0xd27d22f0 */
/* @exp_ticks 0x1f6 */
/* @sim_err 5.10 */
#include <string.h>

static unsigned char b0[40] = {228,163,180,211,98,73,165,238,122,19,232,163,93,103,34,191,67,133,190,0,3,183,155,56,155,97,77,214,150,161,171,192,1,121,67,161,38,146,90,0};
static unsigned char b1[40] = {111,0,26,223,213,58,62,42,5,244,126,153,76,230,251,213,69,95,55,157,11,237,141,177,61,31,119,34,229,156,157,85,35,150,81,27,127,31,94,0};
static unsigned char b2[40] = {151,0,241,97,190,214,214,143,128,166,160,137,130,65,18,111,58,217,177,163,245,168,208,136,68,12,156,244,26,173,87,108,16,175,229,148,39,212,88,0};

int test_main(void)
{
   unsigned acc = 0u;
   int i, j;
   acc += (int)strcspn((const char *)b1, "az");
   acc += strrchr((const char *)b0, 122) ? 16 : 5;
   acc += strchr((const char *)b2, 65) ? 8 : 3;
   memset(b1 + 2, 66, 7); acc += 4;
   memmove(b2 + 6, b2 + 0, 6); acc += 5;
   acc += memcmp(b2, b1, 1) ? 1 : 0; acc *= 3;
   strncpy((char *)b0, (const char *)b2, 8); b0[40 - 1] = 0; acc += 7;
   acc += strpbrk((const char *)b0, "AZ") ? 32 : 7;
   /* fold every buffer in, so a stray write is caught too */
   for (i = 0; i < 3; i++) {
      const unsigned char *p = (i == 0) ? b0 : (i == 1) ? b1 : b2;
      for (j = 0; j < 40; j++)
         acc = acc * 31u + p[j];
   }
   return (int)acc;
}
