// SPDX-License-Identifier: GPL-3.0
// cctest_crc_helper_body.c --- cctest case crc_helper_body
// Copyright (c) 2026 Jakob Kastelic

/* @expect 0 */
/* @exp_ticks 0xf */
/* @sim_err 11.42 */

/* selcc special-cases the csmith checksum helpers: it precomputes
 * `crc32_tab`, empties `crc32_gentab`, and replaces the byte loop inside
 * `transparent_crc` with the CRC update written out.  It used to recognise
 * them by name alone, so this program -- whose `crc32_byte` does nothing --
 * still had the loop replaced by a real CRC update and answered 0xebadd88a
 * where nothing ever changes `crc32_context`.
 *
 * Reduced from cctest_csmith_3ac51b3f. */

static unsigned int crc32_tab[256];
static unsigned int crc32_context = 0xFFFFFFFFUL;

static void crc32_gentab(void)
{
}

static void crc32_byte(unsigned char b)
{
   (void)b;
}

static void transparent_crc(unsigned long long val, const char *vname, int flag)
{
   int i;
   (void)vname;
   (void)flag;
   for (i = 0; i < 8; i++)
      crc32_byte((unsigned char)((val >> (i * 8)) & 0xFFULL));
}

static volatile unsigned short g_2 = 3U;

int test_main(void)
{
   crc32_gentab();
   transparent_crc(g_2, "g_2", 0);
   return (int)(crc32_context ^ 0xFFFFFFFFUL);
}
