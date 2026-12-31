// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_gcc_reject_pr39084.c --- gcc.dg/pr39084.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

/* @rejects */

/* { dg-do compile } */
/* { dg-options "-O2" } */

struct color { int i; }; /* { dg-message "note: originally defined here" } */
static const struct color col;
struct color * f(void)
{
    return (struct color *) &col;
}

struct color { int j; }; /* { dg-error "redefinition of" } */ /* @error "tag.*\(C99 6\.7\.2\.3p1\)" */
