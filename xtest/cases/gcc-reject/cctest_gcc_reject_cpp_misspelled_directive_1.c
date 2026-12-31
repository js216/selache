// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_gcc_reject_cpp_misspelled_directive_1.c --- gcc.dg/cpp/misspelled-directive-1.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

/* @rejects */

#ifndef SOME_GUARD /* { dg-error "-:unterminated" } */

#if 1
/* Typo here: "endfi" should have been "endif".  */
#endfi /* { dg-error "invalid preprocessing directive #endfi; did you mean #endif?" } */ /* @error "#endfi.*\(C99 6\.10\)" */

int make_non_empty;

/* Another transposition typo:  */
#deifne FOO /* { dg-error "invalid preprocessing directive #deifne; did you mean #define?" } */ 

#endif /* #ifndef SOME_GUARD */
