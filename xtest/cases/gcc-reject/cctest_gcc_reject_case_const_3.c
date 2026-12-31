// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_gcc_reject_case_const_3.c --- gcc.dg/case-const-3.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

/* @rejects */

/* Test for case labels not integer constant expressions but folding
   to integer constants (used in Linux kernel, PR 39613).  */
/* { dg-do compile } */
/* { dg-options "-pedantic-errors" } */

extern int i;
void
f (int c)
{
  switch (c)
    {
    case (1 ? 1 : i): /* { dg-error "case label is not an integer constant expression" } */ /* @error "a case label that.*\(C99 6\.8\.4\.2p3\)" */
      ;
    }
}
