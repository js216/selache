// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_gcc_compile_20040419_1.c --- gcc.c-torture/compile/20040419-1.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

/* @compile_only */

/* This used to ICE because PHI-OPT would produce non-gimple code. */

int f(double d0, double d1) { return d0 > 0 == d1 > 0; }
