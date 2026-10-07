// SPDX-License-Identifier: GPL-3.0
// cctest_st_0026c268.c --- cctest case st_0026c268
// Copyright (c) 2026 Jakob Kastelic

/* @expect 0x9a0c93af */
/* @exp_ticks 0x505 */
/* @sim_err 5.11 */
#include <string.h>

static unsigned char b0[40] = {200,241,237,189,200,112,98,229,88,228,243,225,232,207,0,81,93,216,202,73,194,211,73,176,115,7,247,162,24,252,71,18,171,31,233,128,243,168,121,0};
static unsigned char b1[40] = {85,100,59,135,67,20,201,218,36,46,140,192,239,20,52,96,0,104,136,141,248,243,132,103,126,28,232,133,193,231,38,23,206,159,103,243,248,184,247,0};
static unsigned char b2[40] = {49,107,204,59,59,71,210,53,0,44,167,187,52,14,86,154,102,154,179,189,51,146,29,238,103,73,215,24,212,150,235,69,225,253,196,236,10,177,194,0};

int test_main(void)
{
   unsigned acc = 0u;
   int i, j;
   acc += strpbrk((const char *)b1, "AZ") ? 32 : 7;
   acc += memchr(b2, 0, 0) ? 1 : 0;
   acc += strncmp((const char *)b0, (const char *)b1, 8) < 0 ? 4 : 2;
   b2[20] = 0; strncat((char *)b2, (const char *)b1, 11); acc += 4;
   acc += strcmp((const char *)b2, (const char *)b0) > 0 ? 2 : 1;
   memcpy(b0 + 1, b2 + 1, 2); acc += 6;
   strncpy((char *)b1, (const char *)b0, 6); b1[40 - 1] = 0; acc += 7;
   acc += strchr((const char *)b0, 97) ? 8 : 3;
   acc += strpbrk((const char *)b1, "AZ") ? 32 : 7;
   strcpy((char *)b2, (const char *)b1); acc += 10;
   /* fold every buffer in, so a stray write is caught too */
   for (i = 0; i < 3; i++) {
      const unsigned char *p = (i == 0) ? b0 : (i == 1) ? b1 : b2;
      for (j = 0; j < 40; j++)
         acc = acc * 31u + p[j];
   }
   return (int)acc;
}
