// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_gcc_compile_20140816_1.c --- gcc.c-torture/compile/20140816-1.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

/* @compile_only */

/* This used to ICE with the ccmp patches on aarch64. */
int f(char);
int init_emit_regs (int mode) {
  f(mode == 4 || mode == 13);
}
