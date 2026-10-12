// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_gcc_compile_20081108_2.c --- gcc.c-torture/compile/20081108-2.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

/* @compile_only */

/* Test boolean conversion as part of returning unsigned value does
   not lead to an ICE.  */

_Bool f(unsigned a) { return a & 1; }
