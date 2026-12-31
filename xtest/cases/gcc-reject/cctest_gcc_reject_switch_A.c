// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_gcc_reject_switch_A.c --- gcc.dg/switch-A.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

/* @rejects */

/* { dg-do compile } */

void foo()
{
  switch (,) { } /* { dg-error "expected expression before" } */ /* @error "expected an expression, got `,`" */
}

