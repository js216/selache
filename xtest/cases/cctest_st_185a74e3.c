// SPDX-License-Identifier: GPL-3.0
// cctest_st_185a74e3.c --- cctest case st_185a74e3
// Copyright (c) 2026 Jakob Kastelic

/* @expect 0x716253f9 */
/* @exp_ticks 0x288 */
/* @sim_err 5.16 */
#include <string.h>

static unsigned char b0[40] = {244,173,150,247,181,124,91,84,209,40,232,45,36,66,232,241,53,245,0,165,235,170,216,90,49,4,127,12,29,85,119,29,82,77,185,206,238,101,147,0};
static unsigned char b1[40] = {41,93,26,197,80,119,88,129,236,68,229,162,0,41,223,128,120,220,225,88,196,204,122,249,54,127,78,103,115,8,194,178,169,3,158,68,108,26,36,0};
static unsigned char b2[40] = {165,112,5,59,30,155,166,162,159,157,89,20,174,17,89,217,235,0,139,251,223,164,71,189,212,17,172,37,17,174,11,52,136,185,151,43,26,12,136,0};

int test_main(void)
{
   unsigned acc = 0u;
   int i, j;
   memmove(b1 + 5, b1 + 3, 5); acc += 1;
   acc += (int)strspn((const char *)b0, "AB");
   memcpy(b0 + 0, b1 + 0, 6); acc += 3;
   b0[20] = 0; strncat((char *)b0, (const char *)b2, 6); acc += 4;
   strcpy((char *)b0, (const char *)b2); acc += 5;
   memset(b2 + 4, 65, 5); acc += 6;
   memmove(b1 + 1, b1 + 5, 1); acc += 7;
   memcpy(b0 + 1, b1 + 1, 9); acc += 8;
   acc += memcmp(b1, b0, 9) ? 1 : 0; acc *= 3;
   /* fold every buffer in, so a stray write is caught too */
   for (i = 0; i < 3; i++) {
      const unsigned char *p = (i == 0) ? b0 : (i == 1) ? b1 : b2;
      for (j = 0; j < 40; j++)
         acc = acc * 31u + p[j];
   }
   return (int)acc;
}
