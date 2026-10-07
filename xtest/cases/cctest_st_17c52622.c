// SPDX-License-Identifier: GPL-3.0
// cctest_st_17c52622.c --- cctest case st_17c52622
// Copyright (c) 2026 Jakob Kastelic

/* @expect 0x3883d92b */
/* @exp_ticks 0x2b4 */
/* @sim_err 5.15 */
#include <string.h>

static unsigned char b0[40] = {217,206,245,229,159,142,166,93,72,218,217,132,68,49,67,72,135,0,90,215,204,131,127,179,128,210,35,250,138,49,128,104,88,224,225,195,20,100,171,0};
static unsigned char b1[40] = {50,181,42,22,13,236,0,87,61,14,133,135,249,218,40,51,143,93,222,244,154,1,135,83,197,197,6,30,243,130,176,14,207,162,212,17,26,147,18,0};
static unsigned char b2[40] = {66,130,78,241,81,233,234,106,148,160,135,0,141,86,83,249,174,242,203,187,14,231,60,206,132,167,244,83,174,73,1,62,63,15,31,238,81,77,228,0};

int test_main(void)
{
   unsigned acc = 0u;
   int i, j;
   acc += strpbrk((const char *)b0, "AZ") ? 32 : 7;
   acc += strrchr((const char *)b1, 66) ? 16 : 5;
   acc += strchr((const char *)b1, 65) ? 8 : 3;
   strcpy((char *)b0, (const char *)b1); acc += 4;
   /* fold every buffer in, so a stray write is caught too */
   for (i = 0; i < 3; i++) {
      const unsigned char *p = (i == 0) ? b0 : (i == 1) ? b1 : b2;
      for (j = 0; j < 40; j++)
         acc = acc * 31u + p[j];
   }
   return (int)acc;
}
