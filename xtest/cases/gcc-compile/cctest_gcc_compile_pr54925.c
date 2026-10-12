// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_gcc_compile_pr54925.c --- gcc.c-torture/compile/pr54925.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

/* @compile_only */

/* PR target/54925  */
extern int bar;
extern void foo (int *);
static unsigned char *
nr_memcpy (unsigned char *, unsigned char *, unsigned short);

void 
baz (char *buf, unsigned short len)
{
  unsigned char data[10];
  if (len == 0)
    return;
  nr_memcpy (data, (unsigned char *) buf, len);
  foo (&bar);
}

static unsigned char *
nr_memcpy (unsigned char * to, unsigned char * from, unsigned short len)
{
  unsigned char *p = to;
  while (len > 0)
    {
      len--;
      *to++ = *from++;
    }
  return p;
}
