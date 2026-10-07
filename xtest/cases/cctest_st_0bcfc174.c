// SPDX-License-Identifier: GPL-3.0
// cctest_st_0bcfc174.c --- cctest case st_0bcfc174
// Copyright (c) 2026 Jakob Kastelic

/* @expect 0x360ed965 */
/* @exp_ticks 0x1be */
/* @sim_err 5.22 */
#include <string.h>

static unsigned char b0[40] = {122,239,200,0,234,248,217,149,109,153,116,88,34,57,138,185,210,153,49,19,81,61,17,202,117,228,124,167,254,57,172,201,235,228,52,60,113,191,180,0};
static unsigned char b1[40] = {152,147,161,161,19,7,243,53,223,201,0,42,40,164,54,108,216,100,64,225,88,102,10,226,242,211,59,142,161,27,191,86,170,245,106,68,71,152,157,0};
static unsigned char b2[40] = {188,223,177,194,228,39,152,114,29,233,204,29,148,246,242,0,134,235,84,45,114,195,144,105,179,19,162,230,221,8,138,146,53,142,220,65,183,187,41,0};

int test_main(void)
{
   unsigned acc = 0u;
   int i, j;
   acc += memcmp(b0, b1, 3) ? 1 : 0; acc *= 3;
   acc += strpbrk((const char *)b0, "AZ") ? 32 : 7;
   acc += memcmp(b0, b2, 0) ? 1 : 0; acc *= 3;
   memcpy(b1 + 2, b0 + 2, 5); acc += 4;
   acc += (int)strlen((char *)b2);
   acc += (int)strcspn((const char *)b0, "az");
   acc += strncmp((const char *)b2, (const char *)b1, 12) < 0 ? 4 : 2;
   /* fold every buffer in, so a stray write is caught too */
   for (i = 0; i < 3; i++) {
      const unsigned char *p = (i == 0) ? b0 : (i == 1) ? b1 : b2;
      for (j = 0; j < 40; j++)
         acc = acc * 31u + p[j];
   }
   return (int)acc;
}
