// SPDX-License-Identifier: GPL-3.0
// cctest_st_1451787f.c --- cctest case st_1451787f
// Copyright (c) 2026 Jakob Kastelic

/* @expect 0xeb45f31f */
/* @exp_ticks 0x1a5 */
/* @sim_err 5.13 */
#include <string.h>

static unsigned char b0[40] = {151,221,37,42,251,138,237,238,183,0,165,166,42,110,65,11,165,243,103,231,220,119,144,234,67,83,202,92,178,228,94,48,142,145,214,107,32,171,80,0};
static unsigned char b1[40] = {86,242,4,63,103,233,233,0,21,58,125,201,165,246,101,34,5,239,146,29,219,90,32,119,212,249,234,201,252,56,34,204,174,224,133,157,3,98,138,0};
static unsigned char b2[40] = {97,152,172,137,117,122,209,54,55,248,163,94,85,198,0,44,40,240,21,12,236,211,247,40,3,128,87,33,166,34,145,179,51,38,107,196,38,8,96,0};

int test_main(void)
{
   unsigned acc = 0u;
   int i, j;
   acc += strchr((const char *)b1, 65) ? 8 : 3;
   acc += strcmp((const char *)b0, (const char *)b1) > 0 ? 2 : 1;
   strcpy((char *)b1, (const char *)b2); acc += 3;
   acc += strcmp((const char *)b2, (const char *)b0) > 0 ? 2 : 1;
   memcpy(b2 + 2, b1 + 2, 0); acc += 5;
   /* fold every buffer in, so a stray write is caught too */
   for (i = 0; i < 3; i++) {
      const unsigned char *p = (i == 0) ? b0 : (i == 1) ? b1 : b2;
      for (j = 0; j < 40; j++)
         acc = acc * 31u + p[j];
   }
   return (int)acc;
}
