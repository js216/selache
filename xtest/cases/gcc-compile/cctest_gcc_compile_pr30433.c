// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_gcc_compile_pr30433.c --- gcc.c-torture/compile/pr30433.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

/* @compile_only */

int f = (_Complex float)(0.5) == 0.5;

