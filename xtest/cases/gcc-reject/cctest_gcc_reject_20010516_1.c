// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_gcc_reject_20010516_1.c --- gcc.dg/20010516-1.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

/* @rejects */

/* { dg-options "-fshow-column" } */

void
foo()
{
      char d;
      __asm volatile ( "" :: "m"(&d)); /* { dg-error "34:" "non-lvalue" } */ /* @error "expected `;`, got `volatile`" */
}
