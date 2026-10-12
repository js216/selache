// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_gcc_compile_pr37026.c --- gcc.c-torture/compile/pr37026.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

/* @compile_only */

struct a {
    long a1;
    long a2;
};
struct b {
    struct a b1;
    struct a b2;
};
int foo (void);
void bar (struct b *c)
{
  c->b1 = c->b2 = ((struct a) { foo(), 0 });
}
