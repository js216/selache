// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_gcc_reject_cpp_if_4.c --- gcc.dg/cpp/if-4.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

/* @rejects */

/* Regression test for proper error message.  The token name isn't
   NUL terminated, so we would print garbage after it.  */
/* { dg-do compile } */

#if 1 += 2   /* { dg-error "is not valid" "+= in if" } */ /* @error "an assignment.*\(C99 6\.6p3, 6\.10\.1p1\)" */
syntax_error
#endif
int foo;
