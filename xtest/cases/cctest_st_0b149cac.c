// SPDX-License-Identifier: GPL-3.0
// cctest_st_0b149cac.c --- cctest case st_0b149cac
// Copyright (c) 2026 Jakob Kastelic

/* @expect 0x83a74688 */
/* @exp_ticks 0x1bb */
/* @sim_err 5.13 */
#include <string.h>

static unsigned char b0[40] = {155,97,111,5,232,175,15,87,31,164,255,40,138,59,67,105,153,0,143,112,11,138,61,25,161,86,237,95,79,26,58,178,248,169,33,153,209,54,109,0};
static unsigned char b1[40] = {241,0,217,78,158,243,6,82,11,11,95,133,9,165,63,175,153,103,244,34,107,128,196,96,219,117,82,32,82,227,194,66,71,246,30,181,155,158,87,0};
static unsigned char b2[40] = {16,84,63,82,148,221,21,216,52,161,18,123,87,239,155,1,7,123,0,191,53,99,50,108,82,195,122,46,92,119,210,158,223,144,199,200,139,214,95,0};

int test_main(void)
{
   unsigned acc = 0u;
   int i, j;
   memmove(b2 + 4, b2 + 3, 5); acc += 1;
   acc += memchr(b0, 66, 8) ? 1 : 0;
   acc += (int)strspn((const char *)b2, "AB");
   memmove(b0 + 7, b0 + 5, 8); acc += 4;
   acc += strchr((const char *)b1, 65) ? 8 : 3;
   strncpy((char *)b0, (const char *)b1, 12); b0[40 - 1] = 0; acc += 6;
   /* fold every buffer in, so a stray write is caught too */
   for (i = 0; i < 3; i++) {
      const unsigned char *p = (i == 0) ? b0 : (i == 1) ? b1 : b2;
      for (j = 0; j < 40; j++)
         acc = acc * 31u + p[j];
   }
   return (int)acc;
}
