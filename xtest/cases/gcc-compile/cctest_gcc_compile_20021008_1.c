// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_gcc_compile_20021008_1.c --- gcc.c-torture/compile/20021008-1.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

/* @compile_only */

/* Origin: PR target/7434 Gwenole Beauchesne <gbeauchesne@mandrakesoft.com> */

int main(void)
{
  static const int align_g[] = { 1, 2, 4, 8, 16 };
  char * buf;
  int i = 0;
  volatile long double val = 0;
  val = *((long double *)(buf + align_g[i]));
  return 0;
}
