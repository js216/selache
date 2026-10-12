// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_gcc_compile_bx.c --- gcc.c-torture/compile/bx.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

/* @compile_only */

unsigned
good (unsigned src, unsigned o5, unsigned w5)
{
  return src & ~((w5 == 0) ? (~0 << o5) : (1 << o5));
}

unsigned
bad (unsigned src, unsigned o5, unsigned w5)
{
  return src & ((w5 == 0) ? ~(~0 << o5) : ~(1 << o5));
}

