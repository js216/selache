// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_gcc_reject_pr94968.c --- gcc.dg/pr94968.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

/* @rejects */

/* PR c/94968 */
/* { dg-do compile } */

int
foo (void)
{ 
  __builtin_speculation_safe_value (1, x);	/* { dg-error "undeclared" } */ /* @error "`__builtin_speculation_safe_value` is not supported: selcc has no GCC builtins" */
}						/* { dg-message "each undeclared identifier is reported only once" "" { target *-*-* } .-1 } */
