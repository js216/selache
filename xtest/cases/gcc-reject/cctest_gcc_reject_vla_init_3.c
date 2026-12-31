// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_gcc_reject_vla_init_3.c --- gcc.dg/vla-init-3.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

/* @rejects */

/* Arrays of unknown size with element type a VLA type should not be
   initialized (C99 isn't clear about whether such arrays are VLAs,
   but this is the only reasonable interpretation).  Bug 16409, second
   testcase.  */
/* { dg-do compile } */
/* { dg-options "" } */

void foo(int i) { char a[][i] = {""}; } /* { dg-error "variable-sized object may not be initialized" } */ /* @error "a variable-length array.*\(C99 6\.7\.8p3\)" */
