// SPDX-License-Identifier: GPL-3.0
// cctest_reject_preinc_struct.c --- 6.5.3.1p1: ++ before a structure
// Copyright (c) 2026 Jakob Kastelic

/* @rejects */

struct s { int a; };
void f(struct s v) { ++v; } /* @error "increment or decrement of.*\(C99 6\.5\.2\.4p1, 6\.5\.3\.1p1\)" */
