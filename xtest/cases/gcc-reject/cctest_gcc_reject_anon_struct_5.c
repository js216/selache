// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_gcc_reject_anon_struct_5.c --- gcc.dg/anon-struct-5.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

/* @rejects */

/* Test bad warning for anonymous int in structure.  Bug 17189.  */
/* { dg-do compile } */
/* { dg-options "-std=c99 -pedantic-errors" } */

struct Foo { int; }; /* { dg-bogus "unnamed" } */ /* @error "a member declaration declares no member: C99 has no anonymous structs or unions" */
/* { dg-error "declaration does not declare anything" "int;" { target *-*-* } .-1 } */
/* { dg-error "struct has no members" "no members" { target *-*-* } .-2 } */
