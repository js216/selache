// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_gcc_reject_struct_parse_1.c --- gcc.dg/struct-parse-1.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

/* @rejects */

/* Copyright (C) 2006 Free Software Foundation, Inc. */
/* Contributed by Carlos O'Donell on 2006-03-31 */

/* This code caused the C frontend to loop 
   forever exhausting all system memory, or ICE */
/* Origin: Carlos O'Donell <carlos@codesourcery.com> */

/* { dg-options "-std=c99" } */
struct s { int a; int b; struct t c; }; /* { dg-error "field 'c' has incomplete type" } */ /* @error "field.*\(C99 6\.7\.2\.1p2\)" */
struct s d = { .b = 0 };

