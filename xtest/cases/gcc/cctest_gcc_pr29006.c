// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_gcc_pr29006.c --- gcc.c-torture/execute/pr29006.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

/* @expect 0x0 */
/* @exp_ticks 0x60 */
/* @sim_err 11 */

struct __attribute__((__packed__)) s { char c; unsigned long long x; };
void __attribute__((__noinline__)) foo (struct s *s) { s->x = 0; }
int test_main (void) { struct s s = { 1, ~0ULL }; foo (&s); return s.x != 0;   return 0;
}
