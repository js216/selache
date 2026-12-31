// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_gcc_reject_pr18809_1.c --- gcc.dg/pr18809-1.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

/* @rejects */

/* PR c/18809 */
/* Origin: Andrew Pinski <pinskia@gcc.gnu.org> */

/* { dg-do compile } */

void foo(enum E e) {}   /* { dg-error "forward ref" "forward" } */ /* @error "before its enumerators.*\(C99 6\.7\.2\.3p3\)" */
			/* { dg-warning "declared" "declared" { target *-*-* } .-1 } */
			/* { dg-error "incomplete" "incomplete" { target *-*-* } .-2 } */
void bar() { foo(0); }
