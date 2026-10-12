// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_gcc_compile_980701_1.c --- gcc.c-torture/compile/980701-1.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

/* @compile_only */


short
func(void)
{
	unsigned char x, y;

	return  y | x << 8;
}

