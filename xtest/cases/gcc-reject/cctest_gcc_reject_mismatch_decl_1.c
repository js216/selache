// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_gcc_reject_mismatch_decl_1.c --- gcc.dg/mismatch-decl-1.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

/* @rejects */

/* This test assumes -fbuiltin and not -fansi to get "index" and "memchr" builtin DECLs.  */
/* { dg-do compile } */
/* { dg-options "" } */

/* The bug this is testing is that if a new decl conflicts with an
   explicit decl, you don't get the "changes type of builtin" message,
   but if there was *also* a builtin, you *also* don't get the "previous
   declaration" message, leaving you with no clue where the previous
   declaration came from.  */

extern char foo(int,int); /* { dg-message "previous declaration of 'foo'" "note" } */
extern char *index(const char *,int); /* { dg-message "previous declaration of 'index'" "note" } */

/* This changes the type of "index", which is both a builtin and an
   explicit decl.  */
int index; /* { dg-error "redeclared as different kind of symbol" } */ /* @error "redeclared as a different.*\(C99 6\.7p3, 6\.7p4\)" */

/* This changes the type of "memchr", which is only a builtin.  */
int memchr; /* { dg-warning "built-in function 'memchr' declared as non-function" } */

/* This changes the type of "foo", which is only an explicit decl.  */
int foo; /* { dg-error "redeclared as different kind of symbol" } */
