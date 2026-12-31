// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_gcc_reject_spec_barrier_3a.c --- gcc.dg/spec-barrier-3a.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

/* @rejects */

/* { dg-do compile } */
/* { dg-options "-Wpedantic" } */

/* __builtin_speculation_safe_value returns a value with the same type
   as its first argument.  There should be an error if that isn't
   type-compatible with the use.  */
int *
f (int x)
{
  return __builtin_speculation_safe_value (x);  /* { dg-error "returning 'int' from a function with return type 'int \\*' makes pointer from integer without a cast" } */ /* @error "`__builtin_speculation_safe_value` is not supported: selcc has no GCC builtins" */
}

/* { dg-prune-output "this target does not define a speculation barrier;" } */
