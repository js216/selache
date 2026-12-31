// SPDX-License-Identifier: GPL-3.0
// cctest_reject_not_struct.c --- 6.5.3.3p1: ! of a structure
// Copyright (c) 2026 Jakob Kastelic

/* @rejects */

struct s { int a; };
int f(struct s v) { return !v; } /* @error "! of a structure.*\(C99 6\.5\.3\.3p1\)" */
