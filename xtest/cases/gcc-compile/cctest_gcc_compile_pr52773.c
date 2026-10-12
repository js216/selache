// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_gcc_compile_pr52773.c --- gcc.c-torture/compile/pr52773.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

/* @compile_only */

/* pr52773.c */

struct s {
    short x;
    short _pad[2];
};

static short mat_a_x;

void transform(const struct s *src, struct s *dst, int n)
{
    int i;

    for (i = 0; i < n; ++i)
	dst[i].x = (src[i].x * mat_a_x) >> 6;
}
