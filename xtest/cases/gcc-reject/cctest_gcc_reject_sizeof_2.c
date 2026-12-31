// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_gcc_reject_sizeof_2.c --- gcc.dg/sizeof-2.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

/* @rejects */

/* { dg-do compile } */


void foo()
{
  sizeof(,); /* { dg-error "expected expression before" } */ /* @error "expected an expression, got `,`" */
}

