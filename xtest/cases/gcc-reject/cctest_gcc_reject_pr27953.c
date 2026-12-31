// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_gcc_reject_pr27953.c --- gcc.dg/pr27953.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

/* @rejects */

/* PR c/27953 */

void foo(struct A a) {} /* { dg-line foo_first } */ /* @error "a parameter of.*\(C99 6\.7\.5\.3p4\)" */
/* { dg-warning "declared inside parameter list" "inside" { target *-*-* } .-1 } */
/* { dg-error "incomplete type" "incomplete" { target *-*-* } .-2 } */

void foo() {}
/* { dg-error "redefinition" "redef" { target *-*-* } .-1 } */
/* { dg-message "note: previous definition" "previous" { target *-*-* } foo_first } */
