// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_gcc_dg_duff_1.c --- gcc.dg/duff-1.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

/* @expect 0x0 */
/* @exp_ticks 0x198 */
/* @sim_err 66 */

#include <stddef.h>

/* Duff's device is legal C; test to make sure the compiler
   doesn't complain about it.

   Jason Thorpe <thorpej@wasabisystems.com>
   Derived from PR 3846.  */

/* { dg-do run } */
/* { dg-options "-O2" } */

extern void abort (void);
extern void exit (int);

extern int memcmp (const void *, const void *, size_t);

void
duffcpy (char *dst, const char *src, unsigned long size)
{
  switch (size & 3)
    {
    for (;;)
      {
	*dst++ = *src++;
    case 3:
	*dst++ = *src++;
    case 2:
	*dst++ = *src++;
    case 1:
	*dst++ = *src++;
    case 0:
	if (size <= 3)
	  break;
	size -= 4;
      }
    }
}

const char testpat[] = "The quick brown fox jumped over the lazy dog.";

int test_main (void)
{
  char buf[64];

  duffcpy (buf, testpat, sizeof (testpat));
  if (memcmp (buf, testpat, sizeof (testpat)) != 0)
    abort ();

  exit (0);
}
