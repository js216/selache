// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_gcc_compile_pr21532.c --- gcc.c-torture/compile/pr21532.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

/* @compile_only */

int foo (int);

int
bar (unsigned char key)
{
  unsigned char buf[sizeof (unsigned long)+2];
  unsigned char b;
  unsigned char *buf_ = buf + 1;

  for (b = 8; b != 0; b--)
    buf_[b] = key >> b;

  return foo (b);
}
