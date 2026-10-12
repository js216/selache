// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_gcc_compile_b3.c --- gcc.c-torture/compile/b3.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

/* @compile_only */

struct tree_common
{
  unsigned int code : 9;
  unsigned int code2 : 7;
};

static int
duplicate_decls (x)
     register struct tree_common x;
{
  return x.code2;
}
