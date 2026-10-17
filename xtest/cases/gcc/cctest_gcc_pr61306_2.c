// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_gcc_pr61306_2.c --- gcc.c-torture/execute/pr61306-2.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

/* @expect 0x0 */
/* @exp_ticks 0xf */
/* @sim_err 11 */

#include <limits.h>

#include <stdlib.h>

typedef short int16_t;

typedef unsigned uint32_t;

#define __fake_const_swab32(x) ((uint32_t)(			      \
	(((uint32_t)         (x) & (uint32_t)0x000000ffUL) << 24) |   \
	(((uint32_t)(int16_t)(x) & (uint32_t)0x00ffff00UL) <<  8) |   \
	(((uint32_t)         (x) & (uint32_t)0x00ff0000UL) >>  8) |   \
	(((uint32_t)         (x) & (uint32_t)0xff000000UL) >> 24)))


/* Previous version of bswap optimization failed to consider sign extension
   and as a result would replace an expression *not* doing a bswap by a
   bswap.  */

__attribute__ ((noinline, noclone)) uint32_t
fake_bswap32 (uint32_t in)
{
  return __fake_const_swab32 (in);
}

int test_main (void)
{
  if (sizeof (uint32_t) * CHAR_BIT != 32)
    return 0;
  if (sizeof (int16_t) * CHAR_BIT != 16)
    return 0;
  if (fake_bswap32 (0x81828384) != 0xff838281)
    abort ();
  return 0;
  return 0;
}
