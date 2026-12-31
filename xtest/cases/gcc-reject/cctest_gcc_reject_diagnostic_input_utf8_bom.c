// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_gcc_reject_diagnostic_input_utf8_bom.c --- gcc.dg/diagnostic-input-utf8-bom.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

/* @rejects */

﻿int 1; /* @error "in an identifier.*\(C99 6\.4\.2\.1p3\)" */
/* { dg-do compile } */
/* { dg-options "-fdiagnostics-show-caret" } */

/* This file begins with a UTF-8 byte order mark.  Verify that diagnostics
   still point to the right place, since the stripping of the BOM happens twice,
   once when libcpp reads the file, and once when diagnostics infrastucture
   reads it.  */

/* { dg-error "expected .* before numeric constant" "" { target *-*-*} 1 } */
/* { dg-begin-multiline-output "" }
 int 1;
     ^
   { dg-end-multiline-output "" } */
