// SPDX-License-Identifier: GPL-3.0
// cctest_reject_equality_struct.c --- 6.5.9p2: == of two structures
// Copyright (c) 2026 Jakob Kastelic

/* @rejects */

struct s { int a; };
int f(struct s v, struct s w) { return v == w; } /* @error "== or != of.*\(C99 6\.5\.9p2\)" */
