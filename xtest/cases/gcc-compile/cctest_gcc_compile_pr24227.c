// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_gcc_compile_pr24227.c --- gcc.c-torture/compile/pr24227.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

/* @compile_only */

int Fdisplay_buffer   (int buffer)
{
  if (((struct buffer *) ((unsigned int) buffer)) ==
      (0,(struct buffer *) ((unsigned int) ((buffer) & 1))))
    return 1;
}
