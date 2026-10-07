// SPDX-License-Identifier: GPL-3.0
// cctest_st_1b7705fa.c --- cctest case st_1b7705fa
// Copyright (c) 2026 Jakob Kastelic

/* @expect 0xbdb19147 */
/* @exp_ticks 0x2a3 */
/* @sim_err 5.17 */
#include <string.h>

static unsigned char b0[40] = {167,124,99,155,245,118,226,17,0,171,182,130,196,44,137,150,27,2,147,157,77,77,215,169,207,24,32,159,85,109,202,1,178,134,249,28,248,220,216,0};
static unsigned char b1[40] = {49,3,105,103,164,196,136,167,182,219,166,76,254,0,160,4,87,24,240,113,119,172,74,154,2,156,183,247,154,58,35,236,243,39,11,152,68,150,214,0};
static unsigned char b2[40] = {178,163,83,136,0,88,22,89,6,129,215,109,117,85,75,226,231,169,188,255,85,49,240,201,198,157,56,84,135,131,109,204,119,139,136,61,248,74,200,0};

int test_main(void)
{
   unsigned acc = 0u;
   int i, j;
   acc += (int)strcspn((const char *)b0, "az");
   acc += (int)strlen((char *)b1);
   memmove(b1 + 0, b1 + 7, 6); acc += 3;
   acc += strrchr((const char *)b2, 65) ? 16 : 5;
   strncpy((char *)b2, (const char *)b0, 6); b2[40 - 1] = 0; acc += 5;
   acc += strchr((const char *)b2, 255) ? 8 : 3;
   /* fold every buffer in, so a stray write is caught too */
   for (i = 0; i < 3; i++) {
      const unsigned char *p = (i == 0) ? b0 : (i == 1) ? b1 : b2;
      for (j = 0; j < 40; j++)
         acc = acc * 31u + p[j];
   }
   return (int)acc;
}
