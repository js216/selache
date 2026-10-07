// SPDX-License-Identifier: GPL-3.0
// cctest_st_06a28301.c --- cctest case st_06a28301
// Copyright (c) 2026 Jakob Kastelic

/* @expect 0x885fd6e4 */
/* @exp_ticks 0x209 */
/* @sim_err 5.13 */
#include <string.h>

static unsigned char b0[40] = {118,7,46,205,126,20,68,248,0,243,122,127,109,196,36,106,253,54,248,179,145,123,219,172,73,125,163,237,179,101,155,62,232,205,49,181,218,135,92,0};
static unsigned char b1[40] = {153,56,22,247,188,242,71,53,0,99,170,70,93,34,238,225,59,57,15,195,37,120,249,127,160,216,146,108,231,46,173,87,2,229,118,47,72,51,190,0};
static unsigned char b2[40] = {30,231,183,26,41,6,94,14,66,24,96,222,65,151,249,118,0,251,244,22,109,66,202,7,180,100,3,127,59,89,21,178,232,246,131,87,215,218,68,0};

int test_main(void)
{
   unsigned acc = 0u;
   int i, j;
   acc += strcmp((const char *)b1, (const char *)b2) > 0 ? 2 : 1;
   acc += strchr((const char *)b1, 122) ? 8 : 3;
   acc += strchr((const char *)b0, 97) ? 8 : 3;
   acc += (int)strcspn((const char *)b0, "az");
   /* fold every buffer in, so a stray write is caught too */
   for (i = 0; i < 3; i++) {
      const unsigned char *p = (i == 0) ? b0 : (i == 1) ? b1 : b2;
      for (j = 0; j < 40; j++)
         acc = acc * 31u + p[j];
   }
   return (int)acc;
}
