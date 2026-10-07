// SPDX-License-Identifier: GPL-3.0
// cctest_st_0dd57299.c --- cctest case st_0dd57299
// Copyright (c) 2026 Jakob Kastelic

/* @expect 0x81a80a60 */
/* @exp_ticks 0x28e */
/* @sim_err 5.15 */
#include <string.h>

static unsigned char b0[40] = {118,11,98,177,84,110,232,23,81,242,133,132,176,5,225,63,129,83,13,0,86,1,123,105,141,170,254,170,136,88,74,185,44,38,101,11,110,6,53,0};
static unsigned char b1[40] = {81,182,233,78,188,192,206,235,249,87,167,182,173,228,208,0,170,38,110,168,175,237,22,128,202,7,17,154,242,109,173,9,241,1,164,162,104,140,129,0};
static unsigned char b2[40] = {181,24,19,214,0,44,163,57,202,85,254,178,203,105,235,79,147,150,118,81,206,47,106,205,197,117,233,177,20,8,16,252,11,47,124,141,38,45,139,0};

int test_main(void)
{
   unsigned acc = 0u;
   int i, j;
   acc += strncmp((const char *)b1, (const char *)b0, 4) < 0 ? 4 : 2;
   acc += (int)strcspn((const char *)b1, "az");
   acc += (int)strspn((const char *)b1, "AB");
   acc += strrchr((const char *)b0, 97) ? 16 : 5;
   /* fold every buffer in, so a stray write is caught too */
   for (i = 0; i < 3; i++) {
      const unsigned char *p = (i == 0) ? b0 : (i == 1) ? b1 : b2;
      for (j = 0; j < 40; j++)
         acc = acc * 31u + p[j];
   }
   return (int)acc;
}
