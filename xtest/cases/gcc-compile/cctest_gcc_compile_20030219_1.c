// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_gcc_compile_20030219_1.c --- gcc.c-torture/compile/20030219-1.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

/* @compile_only */

int global_one;

void clobber_register()
{
  *(volatile unsigned char *)(0xE0000000 * global_one) = 0x00;
}
