// SPDX-License-Identifier: GPL-3.0
// cctest_st_0850496a.c --- cctest case st_0850496a
// Copyright (c) 2026 Jakob Kastelic

/* @expect 0xdd2ad965 */
/* @exp_ticks 0x185 */
/* @sim_err 5.13 */
#include <string.h>

static unsigned char b0[40] = {130,194,89,55,159,57,44,142,26,7,101,8,49,245,106,0,13,131,117,244,117,47,174,185,147,144,75,181,45,198,167,208,96,184,38,63,228,218,43,0};
static unsigned char b1[40] = {194,238,0,224,13,87,38,45,134,42,231,220,183,220,7,241,166,93,68,196,158,123,3,138,206,30,139,169,113,61,126,233,219,71,189,196,136,5,127,0};
static unsigned char b2[40] = {237,181,161,28,230,136,120,66,125,119,243,79,47,0,26,87,205,228,48,171,225,128,165,44,218,188,194,211,143,17,165,114,184,84,174,24,25,101,52,0};

int test_main(void)
{
   unsigned acc = 0u;
   int i, j;
   strncpy((char *)b1, (const char *)b2, 2); b1[40 - 1] = 0; acc += 1;
   memcpy(b0 + 4, b2 + 4, 8); acc += 2;
   acc += (int)strlen((char *)b2);
   memset(b2 + 0, 255, 12); acc += 4;
   /* fold every buffer in, so a stray write is caught too */
   for (i = 0; i < 3; i++) {
      const unsigned char *p = (i == 0) ? b0 : (i == 1) ? b1 : b2;
      for (j = 0; j < 40; j++)
         acc = acc * 31u + p[j];
   }
   return (int)acc;
}
