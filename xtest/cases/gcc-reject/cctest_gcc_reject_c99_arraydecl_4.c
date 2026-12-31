// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_gcc_reject_c99_arraydecl_4.c --- gcc.dg/c99-arraydecl-4.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

/* @rejects */

/* { dg-do compile } */
/* { dg-options "-std=c99 -pedantic-errors" } */

void fo(char buf[static]);	/* { dg-error "'static' may not be used without an array size" } */ /* @error "in an array bound.*\(C99 6\.7\.5p1\)" */
void fo(char buf[static]) { }	/* { dg-error "'static' may not be used without an array size" } */

void fu(char buf[static *]);	/* { dg-error "'static' may not be used with an unspecified variable length array size" } */
void fu(char buf[static *]) { }	/* { dg-error "'static' may not be used with an unspecified variable length array size" } */

void fe(int n, char buf[static n]);
void fe(int n, char buf[static *]) { }	/* { dg-error "'static' may not be used with an unspecified variable length array size" } */

void fa(int *n, char buf[static *n]);
void fa(int *n, char buf[static *n]) { }
