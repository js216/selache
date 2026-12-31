// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_gcc_reject_lvalue_7.c --- gcc.dg/lvalue-7.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

/* @rejects */

/* Test constraints on unary '&': PR 22367.  */

/* { dg-do compile } */
/* { dg-options "-std=iso9899:1999 -pedantic-errors" } */

extern void v;
void f1 (void) { &v; } /* { dg-error "taking address of expression of type 'void'" } */ /* @error "& of.*\(C99 6\.5\.3\.2p1\)" */

extern void *pv;
void f2 (void) { &*pv; } /* { dg-warning "dereferencing" } */

extern const void cv;
void f3 (void) { &cv; }

extern const void *pcv;
void f4 (void) { &*pcv; } /* { dg-warning "dereferencing" } */
