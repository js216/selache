// SPDX-License-Identifier: GPL-3.0
// cctest_reject_subscript_struct.c --- 6.5.2.1p1: a structure as a subscript
// Copyright (c) 2026 Jakob Kastelic

/* @rejects */

struct s { int a; };
int f(struct s v, int *p) { return p[v]; } /* @error "a subscript of no.*\(C99 6\.5\.2\.1p1\)" */
