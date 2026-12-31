// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_gcc_reject_pr51321.c --- gcc.dg/pr51321.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

/* @rejects */

/* { dg-do compile } */
int main ()
{
  return (__builtin_types_compatible_p (char[1][], char[1][1])); /* { dg-error "array type has incomplete element type" } */ /* @error "`__builtin_types_compatible_p` is not supported: selcc has no GCC builtins" */
}


