// SPDX-License-Identifier: GPL-3.0
// cctest_st_0d534411.c --- cctest case st_0d534411
// Copyright (c) 2026 Jakob Kastelic

/* @expect 0x2e953362 */
/* @exp_ticks 0x192 */
/* @sim_err 5.13 */
#include <string.h>

static unsigned char b0[40] = {22,212,86,79,41,104,77,134,204,140,31,23,235,144,236,100,0,229,61,163,75,127,118,96,159,207,238,151,6,47,23,48,211,98,6,190,229,100,48,0};
static unsigned char b1[40] = {89,156,110,212,147,211,221,107,46,118,15,202,0,66,136,78,24,223,252,226,102,212,57,89,241,88,200,27,62,214,207,13,212,47,14,7,50,118,158,0};
static unsigned char b2[40] = {19,30,65,0,69,179,180,220,92,20,45,120,178,251,231,249,43,143,17,73,105,47,240,96,16,191,36,121,166,16,195,168,116,236,12,36,142,253,26,0};

int test_main(void)
{
   unsigned acc = 0u;
   int i, j;
   acc += (int)strlen((char *)b1);
   strcpy((char *)b0, (const char *)b1); acc += 2;
   memmove(b1 + 8, b1 + 0, 4); acc += 3;
   /* fold every buffer in, so a stray write is caught too */
   for (i = 0; i < 3; i++) {
      const unsigned char *p = (i == 0) ? b0 : (i == 1) ? b1 : b2;
      for (j = 0; j < 40; j++)
         acc = acc * 31u + p[j];
   }
   return (int)acc;
}
