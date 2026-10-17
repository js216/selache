// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_gcc_20011024_1.c --- gcc.c-torture/execute/20011024-1.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

/* @expect 0x0 */
/* @exp_ticks 0x67 */
/* @sim_err 12 */

#include <stddef.h>

/* Test whether store motion recognizes pure functions as potentially reading
   any memory.  */

extern void abort (void);
extern void *memcpy (void *dest, const void *src, size_t n);
extern size_t strlen (const char *s);
extern int strcmp (const char *s1, const char *s2) __attribute__((pure));

char buf[50];

static void foo (void)
{
  if (memcpy (buf, "abc", 4) != buf) abort ();
  if (strcmp (buf, "abc")) abort ();
  memcpy (buf, "abcdefgh", strlen ("abcdefgh") + 1);
}

int test_main (void)
{
  foo ();
  return 0;
}
