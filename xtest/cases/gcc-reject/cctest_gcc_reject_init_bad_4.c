// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_gcc_reject_init_bad_4.c --- gcc.dg/init-bad-4.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

/* @rejects */

/* PR c/25875 */
/* Origin: Richard Guenther <rguenth@gcc.gnu.org> */
/* { dg-do compile } */

struct A { } a = (struct A) {{ (X)0 }};  /* { dg-error "no members|extra brace|near|undeclared|constant|compound|excess" } */ /* @error "a struct or union.*\(C99 6\.7\.2\.1p1\)" */
