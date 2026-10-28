// SPDX-License-Identifier: GPL-3.0
// cctest_string_literal_lvalue.c --- 6.5.1p4: a string literal's element as the target of = and ++
// Copyright (c) 2026 Jakob Kastelic

/* @compile_only */

/* Never called: a store into a literal is undefined (6.4.5p6), but it
 * breaks no constraint, so it has to compile. */
void scribble(void)
{
    "ab"[0] = 1;
    "ab"[1]++;
    --"cd"[0];
    "cd"[1] += 2;
}

int test_main(void)
{
    return 0;
}
