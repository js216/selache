// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_gcc_reject_va_arg_4.c --- gcc.dg/va-arg-4.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

/* @rejects */

/* { dg-do compile } */
#include <stdarg.h>
extern void baz(...);	/* { dg-error "requires a named argument" } */ /* @error "with no parameter before.*\(C99 6\.7\.5\)" */
