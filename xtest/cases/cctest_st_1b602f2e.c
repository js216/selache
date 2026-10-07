// SPDX-License-Identifier: GPL-3.0
// cctest_st_1b602f2e.c --- cctest case st_1b602f2e
// Copyright (c) 2026 Jakob Kastelic

/* @expect 0x786eff2c */
/* @exp_ticks 0x1f3 */
/* @sim_err 5.18 */
#include <string.h>

static unsigned char b0[40] = {205,90,0,246,247,114,176,54,229,3,65,160,145,56,219,139,127,63,225,29,108,124,36,166,202,106,65,248,236,226,92,169,164,178,66,228,227,111,49,0};
static unsigned char b1[40] = {64,97,242,223,180,27,205,2,224,155,45,98,162,0,86,14,14,113,209,158,44,195,115,149,58,180,49,112,7,242,214,60,84,127,47,93,117,220,195,0};
static unsigned char b2[40] = {30,91,188,31,171,240,75,144,237,204,2,63,68,49,227,101,218,68,0,187,76,75,14,138,188,15,31,68,248,172,46,122,59,228,13,59,98,186,120,0};

int test_main(void)
{
   unsigned acc = 0u;
   int i, j;
   acc += strcmp((const char *)b1, (const char *)b0) > 0 ? 2 : 1;
   acc += strchr((const char *)b2, 122) ? 8 : 3;
   b2[20] = 0; strncat((char *)b2, (const char *)b0, 6); acc += 3;
   memmove(b2 + 4, b2 + 8, 5); acc += 4;
   acc += memcmp(b1, b0, 6) ? 1 : 0; acc *= 3;
   /* fold every buffer in, so a stray write is caught too */
   for (i = 0; i < 3; i++) {
      const unsigned char *p = (i == 0) ? b0 : (i == 1) ? b1 : b2;
      for (j = 0; j < 40; j++)
         acc = acc * 31u + p[j];
   }
   return (int)acc;
}
