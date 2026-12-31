// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_gcc_reject_anon_struct_14.c --- gcc.dg/anon-struct-14.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

/* @rejects */

/* { dg-do compile } */
/* { dg-options "-fplan9-extensions" } */

/* When using Plan 9 extensions, a typedef can conflict with an
   anonymous field.  */

typedef struct { int a; } s1;
struct s2 { s1; int s1; };		/* { dg-error "duplicate" } */ /* @error "a member declaration declares no member: C99 has no anonymous structs or unions" */
int f(struct s2 *p) { return p->s1; }	/* { dg-error "incompatible" } */
