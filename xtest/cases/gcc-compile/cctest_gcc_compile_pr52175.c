// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_gcc_compile_pr52175.c --- gcc.c-torture/compile/pr52175.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

/* @compile_only */

void bad (void);
char *foo (char *src, char **last)
{
  char *dst;
  int ch;
  dst = src = (src ? src : *last);

  if (*src == 0)
    return 0;

  while (src[0])
    {
      if (!src[1])
	{
	  bad ();
	  break;
	}
      *dst = *src;
      dst += 1;
      src += 2;
    }
  *last = src;
  *dst = 0;
  return *last;
}
