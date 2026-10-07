// SPDX-License-Identifier: GPL-3.0
// cctest_st_03bd9cef.c --- cctest case st_03bd9cef
// Copyright (c) 2026 Jakob Kastelic

/* @expect 0x1de034bd */
/* @exp_ticks 0x2b8 */
/* @sim_err 5.10 */
#include <string.h>

static unsigned char b0[40] = {43,147,0,114,155,7,20,228,225,27,94,196,208,85,222,1,153,63,163,236,174,195,180,228,85,32,122,8,124,212,234,21,99,178,97,114,209,137,58,0};
static unsigned char b1[40] = {181,80,94,245,220,149,46,0,127,186,8,237,153,129,118,151,15,203,222,158,255,5,5,46,121,98,37,207,174,179,200,10,87,62,241,152,203,150,223,0};
static unsigned char b2[40] = {77,190,93,211,190,112,97,63,23,212,0,91,60,90,184,128,37,25,181,79,98,87,58,4,164,48,181,117,125,54,208,157,94,149,203,174,142,179,54,0};

int test_main(void)
{
   unsigned acc = 0u;
   int i, j;
   acc += (int)strcspn((const char *)b0, "az");
   b0[20] = 0; strncat((char *)b0, (const char *)b2, 7); acc += 2;
   b0[20] = 0; strncat((char *)b0, (const char *)b2, 5); acc += 3;
   acc += memcmp(b2, b1, 7) ? 1 : 0; acc *= 3;
   acc += (int)strlen((char *)b1);
   acc += strchr((const char *)b2, 65) ? 8 : 3;
   memmove(b1 + 1, b1 + 3, 5); acc += 7;
   acc += strchr((const char *)b0, 255) ? 8 : 3;
   acc += memcmp(b1, b0, 3) ? 1 : 0; acc *= 3;
   /* fold every buffer in, so a stray write is caught too */
   for (i = 0; i < 3; i++) {
      const unsigned char *p = (i == 0) ? b0 : (i == 1) ? b1 : b2;
      for (j = 0; j < 40; j++)
         acc = acc * 31u + p[j];
   }
   return (int)acc;
}
