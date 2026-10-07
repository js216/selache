// SPDX-License-Identifier: GPL-3.0
// cctest_st_0ff5a6f7.c --- cctest case st_0ff5a6f7
// Copyright (c) 2026 Jakob Kastelic

/* @expect 0xaa626bc9 */
/* @exp_ticks 0x749 */
/* @sim_err 5.11 */
#include <string.h>

static unsigned char b0[40] = {111,59,193,243,0,52,197,67,210,129,99,154,66,93,197,58,130,57,58,182,169,183,124,114,38,116,26,190,160,190,111,43,96,106,116,239,186,28,15,0};
static unsigned char b1[40] = {8,51,57,207,254,182,134,21,151,112,108,133,0,116,166,196,172,210,13,164,136,136,144,51,115,236,94,150,4,153,113,209,233,205,142,228,69,26,235,0};
static unsigned char b2[40] = {254,9,25,8,144,22,55,209,94,43,209,0,11,235,14,248,123,25,167,210,240,11,34,112,128,44,97,11,180,64,192,183,246,3,7,51,94,249,185,0};

int test_main(void)
{
   unsigned acc = 0u;
   int i, j;
   acc += strrchr((const char *)b0, 66) ? 16 : 5;
   strcpy((char *)b2, (const char *)b1); acc += 2;
   strcpy((char *)b0, (const char *)b2); acc += 3;
   b2[20] = 0; strncat((char *)b2, (const char *)b1, 11); acc += 4;
   strcpy((char *)b0, (const char *)b2); acc += 5;
   acc += (int)strcspn((const char *)b1, "az");
   acc += (int)strspn((const char *)b2, "AB");
   acc += strpbrk((const char *)b0, "AZ") ? 32 : 7;
   acc += (int)strcspn((const char *)b2, "az");
   /* fold every buffer in, so a stray write is caught too */
   for (i = 0; i < 3; i++) {
      const unsigned char *p = (i == 0) ? b0 : (i == 1) ? b1 : b2;
      for (j = 0; j < 40; j++)
         acc = acc * 31u + p[j];
   }
   return (int)acc;
}
