// SPDX-License-Identifier: GPL-3.0
// cctest_st_0702f1c2.c --- cctest case st_0702f1c2
// Copyright (c) 2026 Jakob Kastelic

/* @expect 0x7b5ddd7 */
/* @exp_ticks 0x3b1 */
/* @sim_err 5.13 */
#include <string.h>

static unsigned char b0[40] = {203,96,166,71,230,219,204,19,55,94,59,153,129,0,239,84,47,124,73,17,217,79,47,112,226,197,39,111,156,107,6,168,223,71,203,141,69,50,100,0};
static unsigned char b1[40] = {139,113,168,41,224,162,204,221,254,217,60,0,245,205,114,116,94,185,117,32,236,145,245,217,207,236,78,159,31,69,53,50,173,165,180,26,17,60,1,0};
static unsigned char b2[40] = {242,11,233,120,194,26,142,209,0,136,131,157,131,238,255,32,215,56,77,202,244,156,205,113,1,92,186,159,161,242,220,243,117,235,234,251,250,34,112,0};

int test_main(void)
{
   unsigned acc = 0u;
   int i, j;
   strcpy((char *)b0, (const char *)b1); acc += 1;
   acc += strchr((const char *)b0, 65) ? 8 : 3;
   acc += strpbrk((const char *)b2, "AZ") ? 32 : 7;
   memmove(b0 + 7, b0 + 1, 3); acc += 4;
   acc += strpbrk((const char *)b1, "AZ") ? 32 : 7;
   memcpy(b0 + 4, b2 + 4, 5); acc += 6;
   acc += (int)strlen((char *)b1);
   acc += memchr(b1, 66, 4) ? 1 : 0;
   acc += strncmp((const char *)b2, (const char *)b0, 12) < 0 ? 4 : 2;
   acc += strchr((const char *)b2, 122) ? 8 : 3;
   /* fold every buffer in, so a stray write is caught too */
   for (i = 0; i < 3; i++) {
      const unsigned char *p = (i == 0) ? b0 : (i == 1) ? b1 : b2;
      for (j = 0; j < 40; j++)
         acc = acc * 31u + p[j];
   }
   return (int)acc;
}
