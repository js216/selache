// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_gcc_reject_pr121506.c --- gcc.dg/pr121506.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

/* @rejects */

/* PR c/121506 */
/* { dg-do compile } */

#include <stdarg.h>

struct A;
void foo (struct A *);	/* { dg-message "previous declaration of 'foo' with type 'void\\\(struct A \\\*\\\)'" } */
void foo (va_list);	/* { dg-error "conflicting types for 'foo'; have" } */ /* @error "conflicting types for.*\(C99 6\.7p4\)" */
