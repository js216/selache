// SPDX-License-Identifier: GPL-3.0
// cctest_st_0f254735.c --- cctest case st_0f254735
// Copyright (c) 2026 Jakob Kastelic

/* @expect 0x6fa49726 */
/* @exp_ticks 0x56b */
/* @sim_err 5.13 */
#include <string.h>

static unsigned char b0[40] = {41,113,188,238,112,127,64,102,232,91,78,0,23,159,201,184,209,30,26,2,183,102,197,43,151,154,221,42,184,130,156,122,176,250,240,82,225,68,208,0};
static unsigned char b1[40] = {62,9,62,181,183,187,136,22,19,136,217,7,33,149,76,176,140,154,117,0,197,248,38,39,168,199,46,57,30,120,179,18,199,231,28,4,9,51,52,0};
static unsigned char b2[40] = {130,9,11,244,36,5,85,190,39,207,183,99,232,209,233,45,204,199,0,148,166,218,166,204,188,202,205,222,78,66,55,9,39,44,200,192,85,133,71,0};

int test_main(void)
{
   unsigned acc = 0u;
   int i, j;
   acc += strpbrk((const char *)b1, "AZ") ? 32 : 7;
   acc += strpbrk((const char *)b1, "AZ") ? 32 : 7;
   acc += strcmp((const char *)b1, (const char *)b2) > 0 ? 2 : 1;
   acc += (int)strspn((const char *)b0, "AB");
   memset(b0 + 0, 97, 0); acc += 5;
   acc += strpbrk((const char *)b0, "AZ") ? 32 : 7;
   memset(b2 + 2, 97, 2); acc += 7;
   strcpy((char *)b2, (const char *)b1); acc += 8;
   memmove(b0 + 0, b0 + 4, 1); acc += 9;
   acc += strncmp((const char *)b1, (const char *)b0, 9) < 0 ? 4 : 2;
   /* fold every buffer in, so a stray write is caught too */
   for (i = 0; i < 3; i++) {
      const unsigned char *p = (i == 0) ? b0 : (i == 1) ? b1 : b2;
      for (j = 0; j < 40; j++)
         acc = acc * 31u + p[j];
   }
   return (int)acc;
}
