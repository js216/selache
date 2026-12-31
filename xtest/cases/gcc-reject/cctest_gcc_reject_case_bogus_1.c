// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_gcc_reject_case_bogus_1.c --- gcc.dg/case-bogus-1.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

/* @rejects */

/* { dg-do compile } */

void
foo (int n)
{
  switch (n)
    case 0: case 3: case 0.2: case 5:; /* { dg-error "21:case label does not reduce to an integer constant" } */ /* @error "a case label that.*\(C99 6\.8\.4\.2p3\)" */
}
