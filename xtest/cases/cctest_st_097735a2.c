// SPDX-License-Identifier: GPL-3.0
// cctest_st_097735a2.c --- cctest case st_097735a2
// Copyright (c) 2026 Jakob Kastelic

/* @expect 0xe4abdcf7 */
/* @exp_ticks 0x363 */
/* @sim_err 5.11 */
#include <string.h>

static unsigned char b0[40] = {246,233,36,63,7,157,115,48,180,31,190,167,225,89,0,228,21,60,69,246,13,82,250,154,46,239,142,176,188,237,111,182,227,13,148,226,6,151,68,0};
static unsigned char b1[40] = {49,47,218,29,150,136,241,187,199,252,247,244,145,16,179,84,157,86,0,48,245,101,80,231,200,223,245,245,167,132,37,72,212,70,171,178,48,111,13,0};
static unsigned char b2[40] = {231,9,108,237,65,130,73,133,226,105,102,170,237,0,48,79,145,96,102,150,7,77,148,153,144,140,135,111,194,173,231,136,110,23,24,114,92,26,111,0};

int test_main(void)
{
   unsigned acc = 0u;
   int i, j;
   acc += (int)strcspn((const char *)b0, "az");
   acc += strchr((const char *)b0, 122) ? 8 : 3;
   acc += (int)strcspn((const char *)b0, "az");
   /* fold every buffer in, so a stray write is caught too */
   for (i = 0; i < 3; i++) {
      const unsigned char *p = (i == 0) ? b0 : (i == 1) ? b1 : b2;
      for (j = 0; j < 40; j++)
         acc = acc * 31u + p[j];
   }
   return (int)acc;
}
