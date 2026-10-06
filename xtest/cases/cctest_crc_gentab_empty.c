// SPDX-License-Identifier: GPL-3.0
// cctest_crc_gentab_empty.c --- cctest case crc_gentab_empty
// Copyright (c) 2026 Jakob Kastelic

/* @expect 0xffffffff */
/* @exp_ticks 0x28 */
/* @sim_err 6.72 */

/* The generator is called, but its body builds nothing -- so the table
 * stays zeroed and the eight shifts in `transparent_crc` walk
 * `crc32_context` down to 0.  selcc checked only that `crc32_gentab` was
 * called before pre-filling the table, and computed a real CRC instead.
 *
 * Reduced from cctest_csmith_3ac51b3f, which is where each of these CRC
 * assumptions came to light in turn. */

#include <stdint.h>

static unsigned int crc32_tab[256];
static unsigned int crc32_context = 0xFFFFFFFFUL;

static void crc32_gentab(void)
{
   /* deliberately builds nothing */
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
   crc32_gentab();
   transparent_crc(g_2, "g_2", 0);
   return (int)(crc32_context ^ 0xFFFFFFFFUL);
}
