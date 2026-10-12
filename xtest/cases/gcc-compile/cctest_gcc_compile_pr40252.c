// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_gcc_compile_pr40252.c --- gcc.c-torture/compile/pr40252.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

/* @compile_only */

typedef unsigned int uint32_t;
static void IP(uint32_t v[2])
{
    v[0] = ((v[0] << 1) | ((v[0] >> 31) & 1L)) & 0xffffffffL;
}

