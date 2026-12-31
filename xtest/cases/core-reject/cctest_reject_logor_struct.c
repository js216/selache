// SPDX-License-Identifier: GPL-3.0
// cctest_reject_logor_struct.c --- 6.5.14p2: || with a structure operand
// Copyright (c) 2026 Jakob Kastelic

/* @rejects */

struct s { int a; };
int f(struct s v) { return 1 || v; } /* @error "&& or \|\| with.*\(C99 6\.5\.13p2, 6\.5\.14p2\)" */
