// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_gcc_reject_decl_4.c --- gcc.dg/decl-4.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

/* @rejects */

/* Redeclaration of parameters is an error.  PR 13728.  */
/* { dg-do compile } */

void f (int fred,	/* { dg-message "note: previous definition" } */
	int fred);	/* { dg-error "redefinition of parameter" } */ /* @error "parameter.*\(C99 6\.7p3\)" */

void f2 (int fred,	/* { dg-message "note: previous definition" } */
	 int fred)	/* { dg-error "redefinition of parameter" } */
{
}
