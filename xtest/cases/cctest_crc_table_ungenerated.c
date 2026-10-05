// SPDX-License-Identifier: GPL-3.0
// cctest_crc_table_ungenerated.c --- cctest case crc_table_ungenerated
// Copyright (c) 2026 Jakob Kastelic

/* @expect 0xffffffff */
/* @exp_ticks 0x28 */
/* @sim_err 1.72 */

/* selcc fills `crc32_tab` with the csmith table and empties
 * `crc32_gentab`, which is invisible only when the program actually calls
 * the generator.  This one never does, so the table stays zeroed and the
 * eight shifts leave `crc32_context` at 0 -- but selcc pre-filled it and
 * computed a real CRC instead.
 *
 * Reduced from cctest_csmith_3ac51b3f. */

#include <stdint.h>

static unsigned int crc32_tab[256];
static unsigned int crc32_context = 0xFFFFFFFFUL;

static void crc32_gentab(void)
{
   int i, j;
   unsigned int crc;
   for (i = 0; i < 256; i++) {
      crc = (unsigned int)i;
      for (j = 0; j < 8; j++)
         crc = (crc & 1U) ? ((crc >> 1) ^ 0xEDB88320UL) : (crc >> 1);
      crc32_tab[i] = crc;
   }
}

static void crc32_byte(unsigned char b)
{
   crc32_context = ((crc32_context >> 8) & 0x00FFFFFFUL) ^
                   crc32_tab[(crc32_context ^ (unsigned int)b) & 0xFFU];
}

static void transparent_crc(unsigned long long val, const char *vname, int flag)
{
   int i;
   (void)vname;
   (void)flag;
   for (i = 0; i < 8; i++)
      crc32_byte((unsigned char)((val >> (i * 8)) & 0xFFULL));
}

static volatile uint16_t g_2 = 3U;

int test_main(void)
{
   /* crc32_gentab() is deliberately never called. */
   transparent_crc(g_2, "g_2", 0);
   return (int)(crc32_context ^ 0xFFFFFFFFUL);
}
