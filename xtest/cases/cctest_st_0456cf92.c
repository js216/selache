// SPDX-License-Identifier: GPL-3.0
// cctest_st_0456cf92.c --- cctest case st_0456cf92
// Copyright (c) 2026 Jakob Kastelic

/* @expect 0xf5f916bc */
/* @exp_ticks 0x451 */
/* @sim_err 5.16 */
#include <string.h>

static unsigned char b0[40] = {228,240,163,0,120,221,29,6,32,221,170,98,247,185,115,199,45,213,199,54,105,213,31,217,255,131,139,85,2,89,170,49,68,182,24,48,40,93,178,0};
static unsigned char b1[40] = {224,200,79,178,28,153,126,188,225,87,0,143,238,236,140,82,148,197,21,131,97,102,148,197,104,88,17,128,5,249,191,56,40,37,14,125,79,124,203,0};
static unsigned char b2[40] = {239,171,136,75,203,223,25,202,107,14,185,163,98,150,122,245,71,113,0,192,247,230,209,158,250,117,149,144,27,193,165,187,227,227,187,108,240,139,232,0};

int test_main(void)
{
   unsigned acc = 0u;
   int i, j;
   acc += memchr(b1, 97, 10) ? 1 : 0;
   acc += strrchr((const char *)b2, 66) ? 16 : 5;
   acc += strrchr((const char *)b1, 66) ? 16 : 5;
   acc += (int)strcspn((const char *)b1, "az");
   acc += strpbrk((const char *)b2, "AZ") ? 32 : 7;
   memmove(b1 + 3, b1 + 3, 10); acc += 6;
   memmove(b1 + 3, b1 + 1, 1); acc += 7;
   memcpy(b2 + 1, b1 + 1, 11); acc += 8;
   acc += (int)strcspn((const char *)b0, "az");
   /* fold every buffer in, so a stray write is caught too */
   for (i = 0; i < 3; i++) {
      const unsigned char *p = (i == 0) ? b0 : (i == 1) ? b1 : b2;
      for (j = 0; j < 40; j++)
         acc = acc * 31u + p[j];
   }
   return (int)acc;
}
