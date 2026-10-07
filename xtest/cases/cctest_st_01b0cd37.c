// SPDX-License-Identifier: GPL-3.0
// cctest_st_01b0cd37.c --- cctest case st_01b0cd37
// Copyright (c) 2026 Jakob Kastelic

/* @expect 0x5ba9b219 */
/* @exp_ticks 0x46f */
/* @sim_err 5.11 */
#include <string.h>

static unsigned char b0[40] = {142,118,166,227,214,171,110,6,100,50,117,158,51,104,0,35,172,37,17,2,143,246,141,173,115,74,110,239,112,12,138,252,2,72,158,160,219,146,27,0};
static unsigned char b1[40] = {236,229,246,153,126,73,190,87,240,233,162,119,122,235,156,34,130,14,208,0,113,218,47,198,234,209,86,227,35,102,116,27,5,34,155,177,200,13,235,0};
static unsigned char b2[40] = {166,45,248,60,224,50,0,19,238,74,247,123,219,143,120,189,45,243,5,20,248,96,245,214,169,251,26,123,146,206,50,150,252,137,184,73,219,175,156,0};

int test_main(void)
{
   unsigned acc = 0u;
   int i, j;
   acc += (int)strspn((const char *)b2, "AB");
   memmove(b2 + 0, b2 + 8, 6); acc += 2;
   acc += strchr((const char *)b1, 65) ? 8 : 3;
   memmove(b2 + 1, b2 + 7, 7); acc += 4;
   acc += (int)strlen((char *)b2);
   acc += strpbrk((const char *)b1, "AZ") ? 32 : 7;
   strncpy((char *)b0, (const char *)b2, 12); b0[40 - 1] = 0; acc += 7;
   memmove(b0 + 0, b0 + 8, 1); acc += 8;
   acc += strcmp((const char *)b2, (const char *)b0) > 0 ? 2 : 1;
   /* fold every buffer in, so a stray write is caught too */
   for (i = 0; i < 3; i++) {
      const unsigned char *p = (i == 0) ? b0 : (i == 1) ? b1 : b2;
      for (j = 0; j < 40; j++)
         acc = acc * 31u + p[j];
   }
   return (int)acc;
}
