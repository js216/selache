// SPDX-License-Identifier: GPL-3.0
// cctest_reject_struct_add_assign.c --- 6.5.16.2p2: a structure += an integer
// Copyright (c) 2026 Jakob Kastelic

/* @rejects */

struct s { int a; };
void f(struct s v) { v += 1; } /* @error "a compound assignment its.*\(C99 6\.5\.16\.2p1, p2\)" */
