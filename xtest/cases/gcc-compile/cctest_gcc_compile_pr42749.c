// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_gcc_compile_pr42749.c --- gcc.c-torture/compile/pr42749.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

/* @compile_only */

struct pdf_object { int val; };
int pdf_count_size_object (struct pdf_object * p_obj)
{
    return pdf_count_size_object(p_obj) + 2 * sizeof(struct pdf_object);
}
