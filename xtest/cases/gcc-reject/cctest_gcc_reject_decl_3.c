// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_gcc_reject_decl_3.c --- gcc.dg/decl-3.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

/* @rejects */

/* PR c/9928 */
/* { dg-do compile } */

enum { CODES }; /* { dg-message "note: previous definition" } */
enum { CODES }; /* { dg-error "conflicting types|redeclaration of enumerator" } */ /* @error "enumerator.*\(C99 6\.7p3\)" */
