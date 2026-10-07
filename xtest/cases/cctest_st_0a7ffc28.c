// SPDX-License-Identifier: GPL-3.0
// cctest_st_0a7ffc28.c --- cctest case st_0a7ffc28
// Copyright (c) 2026 Jakob Kastelic

/* @expect 0x81d729ba */
/* @exp_ticks 0x3a7 */
/* @sim_err 5.11 */
#include <string.h>

static unsigned char b0[40] = {51,194,239,118,244,76,56,24,0,143,136,167,44,177,140,143,209,62,65,26,108,43,231,4,114,196,88,169,229,107,209,43,230,158,177,208,106,18,178,0};
static unsigned char b1[40] = {140,76,109,105,77,198,221,143,157,0,14,212,73,28,7,162,36,86,248,144,187,214,111,64,43,244,170,21,87,144,177,139,30,61,228,144,246,121,205,0};
static unsigned char b2[40] = {2,87,0,7,202,245,37,192,223,103,53,204,175,8,45,168,116,191,109,245,21,108,180,71,123,153,177,254,139,185,143,46,135,137,77,68,231,255,23,0};

int test_main(void)
{
   unsigned acc = 0u;
   int i, j;
   acc += (int)strspn((const char *)b1, "AB");
   b1[20] = 0; strncat((char *)b1, (const char *)b2, 6); acc += 2;
   acc += strpbrk((const char *)b1, "AZ") ? 32 : 7;
   acc += strrchr((const char *)b2, 66) ? 16 : 5;
   memset(b0 + 2, 122, 2); acc += 5;
   acc += (int)strcspn((const char *)b2, "az");
   acc += strpbrk((const char *)b0, "AZ") ? 32 : 7;
   strcpy((char *)b0, (const char *)b1); acc += 8;
   acc += strrchr((const char *)b1, 66) ? 16 : 5;
   acc += (int)strlen((char *)b2);
   /* fold every buffer in, so a stray write is caught too */
   for (i = 0; i < 3; i++) {
      const unsigned char *p = (i == 0) ? b0 : (i == 1) ? b1 : b2;
      for (j = 0; j < 40; j++)
         acc = acc * 31u + p[j];
   }
   return (int)acc;
}
