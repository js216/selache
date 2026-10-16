// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_gcc_dgt_pr58416.c --- gcc.dg/torture/pr58416.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

/* @expect 0x0 */

#include <stdlib.h>

/* { dg-do run } */

struct s {
  char s[sizeof(long double)];
};

union u {
  long double d;
  struct s s;
};

int test_main (void)
{
  union u x = {0};
#if __SIZEOF_LONG_DOUBLE__ == 16
  x.s = (struct s){"xxxxxxxxxxxxxxxx"};
#elif __SIZEOF_LONG_DOUBLE__ == 12
  x.s = (struct s){"xxxxxxxxxxxx"};
#elif __SIZEOF_LONG_DOUBLE__ == 8
  x.s = (struct s){"xxxxxxxx"};
#elif __SIZEOF_LONG_DOUBLE__ == 4
  x.s = (struct s){"xxxx"};
#endif

  union u y = x;

  for (unsigned char *p = (unsigned char *)&y + sizeof y;
       p-- > (unsigned char *)&y;)
    if (*p != (unsigned char)'x')
      abort ();
  return 0;
  return 0;
}
