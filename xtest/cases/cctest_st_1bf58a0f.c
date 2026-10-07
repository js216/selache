// SPDX-License-Identifier: GPL-3.0
// cctest_st_1bf58a0f.c --- cctest case st_1bf58a0f
// Copyright (c) 2026 Jakob Kastelic

/* @expect 0xa289fff3 */
/* @exp_ticks 0x1e4 */
/* @sim_err 5.10 */
#include <string.h>

static unsigned char b0[40] = {161,252,0,224,234,152,162,29,159,148,85,124,51,26,85,5,15,89,159,96,198,225,200,255,228,236,197,83,104,219,189,98,92,94,198,148,21,11,159,0};
static unsigned char b1[40] = {16,139,151,203,192,56,16,10,166,76,131,88,90,130,201,223,81,0,50,63,106,175,94,64,210,6,53,12,102,71,200,186,119,242,87,19,38,150,90,0};
static unsigned char b2[40] = {128,200,156,13,137,3,128,118,195,41,120,202,66,113,179,53,213,0,57,40,221,64,16,184,49,23,97,241,232,49,124,49,89,2,63,241,120,179,144,0};

int test_main(void)
{
   unsigned acc = 0u;
   int i, j;
   acc += (int)strspn((const char *)b1, "AB");
   acc += (int)strlen((char *)b1);
   acc += (int)strspn((const char *)b0, "AB");
   b1[20] = 0; strncat((char *)b1, (const char *)b2, 5); acc += 4;
   /* fold every buffer in, so a stray write is caught too */
   for (i = 0; i < 3; i++) {
      const unsigned char *p = (i == 0) ? b0 : (i == 1) ? b1 : b2;
      for (j = 0; j < 40; j++)
         acc = acc * 31u + p[j];
   }
   return (int)acc;
}
