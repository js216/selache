// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_gcc_dgt_pr71522.c --- gcc.dg/torture/pr71522.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

/* @expect 0x0 */

#include <stdlib.h>
#include <string.h>

/* { dg-do run } */

#if __SIZEOF_LONG_DOUBLE__ == 16
#define STR "AAAAAAAAAAAAAAA"
#elif __SIZEOF_LONG_DOUBLE__ == 12
#define STR "AAAAAAAAAAA"
#elif __SIZEOF_LONG_DOUBLE__ == 8
#define STR "AAAAAAA"
#elif __SIZEOF_LONG_DOUBLE__ == 4
#define STR "AAA"
#else
#define STR "A"
#endif

int test_main (void)
{
  long double d;
  char s[sizeof d];

  memcpy(&d, STR, sizeof d);
  memcpy(&s, &d, sizeof s);

  if (strncmp (s, STR, sizeof s) != 0)
    abort ();

  return 0;
  return 0;
}
