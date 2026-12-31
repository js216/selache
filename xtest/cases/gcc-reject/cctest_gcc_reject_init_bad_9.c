// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_gcc_reject_init_bad_9.c --- gcc.dg/init-bad-9.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

/* @rejects */

/* PR c/71552 - Confusing error for incorrect struct initialization */
/* { dg-do compile } */

struct A { void *p; };
struct B { struct A *p; };
struct A a;

/* Verify that the initializer is diagnosed for its incompatibility
   with the type of the object being initialized, not for its lack
   of constness (which is a lesser problem).  */
struct B b = { a };   /* { dg-error "incompatible types when initializing" } */ /* @error "a structure or union.*\(C99 6\.5\.16\.1p1\)" */
struct B *p = a;      /* { dg-error "incompatible types when initializing" } */
