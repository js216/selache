// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_gcc_reject_Warray_parameter_6.c --- gcc.dg/Warray-parameter-6.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

/* @rejects */

/* PR c/97131 - ICE: Segmentation fault in warn_parm_ptrarray_mismatch
   { dg-do compile }
   { dg-options "-Wall" } */

struct bm { }; /* @error "a struct or union.*\(C99 6\.7\.2\.1p1\)" */

void ms (struct bm (*at)[1]) { }

void ms (int f1) { }          // { dg-error "conflicting types for 'ms'" }
