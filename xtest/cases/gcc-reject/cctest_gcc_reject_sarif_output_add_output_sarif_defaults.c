// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_gcc_reject_sarif_output_add_output_sarif_defaults.c --- gcc.dg/sarif-output/add-output-sarif-defaults.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

/* @rejects */

/* Verify using -fdiagnostics-add-output=sarif with the defaults.  */

/* { dg-do compile } */
/* { dg-additional-options "-fdiagnostics-add-output=sarif" } */

/* Verify that SARIF output can capture secondary locations
   relating to a diagnostic.  */

int missing_semicolon (void)
{
  return 42 /* { dg-error "expected ';' before '.' token" } */
} /* @error "expected `;`, got `\}`" */

/* Verify that JSON was written to the output file with the
   expected version and expected name:
   { dg-final { verify-sarif-file "2.1" }  } */
