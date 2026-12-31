// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_gcc_reject_pr117145_2.c --- gcc.dg/pr117145-2.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

/* @rejects */

/* { dg-do compile } */
/* { dg-options "" } */

void e(int c)
{
    goto foo;									/* { dg-error "jump into scope" } */
    [[maybe_unused]] struct d { [[gnu::vector_size(4)]] char an[c]; } q; /* @error "expected an expression, got `\[`" */
foo:
}

