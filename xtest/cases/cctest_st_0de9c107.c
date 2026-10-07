// SPDX-License-Identifier: GPL-3.0
// cctest_st_0de9c107.c --- cctest case st_0de9c107
// Copyright (c) 2026 Jakob Kastelic

/* @expect 0x9077571d */
/* @exp_ticks 0x201 */
/* @sim_err 5.10 */
#include <string.h>

static unsigned char b0[40] = {72,249,131,62,141,74,71,110,4,140,150,200,135,119,239,0,91,142,243,120,26,139,52,237,169,38,84,1,1,82,81,199,164,157,241,57,29,168,23,0};
static unsigned char b1[40] = {232,27,83,81,237,209,45,73,0,238,249,251,149,4,202,67,87,214,21,83,27,149,62,230,213,235,92,122,11,27,61,116,225,168,60,122,224,78,151,0};
static unsigned char b2[40] = {140,116,76,230,224,249,202,0,3,32,138,237,219,209,173,60,250,188,106,105,121,143,15,148,64,241,161,138,189,51,91,54,57,86,17,18,127,5,52,0};

int test_main(void)
{
   unsigned acc = 0u;
   int i, j;
   memmove(b2 + 7, b2 + 1, 2); acc += 1;
   acc += strcmp((const char *)b1, (const char *)b0) > 0 ? 2 : 1;
   acc += (int)strspn((const char *)b2, "AB");
   acc += strcmp((const char *)b0, (const char *)b1) > 0 ? 2 : 1;
   strcpy((char *)b2, (const char *)b0); acc += 5;
   acc += strcmp((const char *)b2, (const char *)b1) > 0 ? 2 : 1;
   memset(b2 + 3, 122, 5); acc += 7;
   acc += memchr(b2, 97, 11) ? 1 : 0;
   /* fold every buffer in, so a stray write is caught too */
   for (i = 0; i < 3; i++) {
      const unsigned char *p = (i == 0) ? b0 : (i == 1) ? b1 : b2;
      for (j = 0; j < 40; j++)
         acc = acc * 31u + p[j];
   }
   return (int)acc;
}
