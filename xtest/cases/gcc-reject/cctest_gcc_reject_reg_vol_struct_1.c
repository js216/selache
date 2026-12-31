// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_gcc_reject_reg_vol_struct_1.c --- gcc.dg/reg-vol-struct-1.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

/* @rejects */

/* Test cases of structures with volatile fields declared register:
   should be allowed unless register name given but explicitly taking
   the address forbidden.  */
/* Origin: Joseph Myers <jsm@polyomino.org.uk> */

/* { dg-do compile } */

struct S { volatile int field; };

void
f (void)
{
  register struct S a;
  register struct S b[2];
  register struct S c __asm__("nosuchreg"); /* { dg-error "object with volatile field" "explicit reg name" } */ /* @error "expected `;`, got `__asm__`" */
  &a; /* { dg-error "address of register" "explicit address" } */
  b; /* { dg-error "address of register" "implicit address" } */
}
