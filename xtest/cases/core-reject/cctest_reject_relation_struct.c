// SPDX-License-Identifier: GPL-3.0
// cctest_reject_relation_struct.c --- 6.5.8p2: < of a structure
// Copyright (c) 2026 Jakob Kastelic

/* @rejects */

struct s { int a; };
int f(struct s v) { return v < 1; } /* @error "a relation of a.*\(C99 6\.5\.8p2\)" */
