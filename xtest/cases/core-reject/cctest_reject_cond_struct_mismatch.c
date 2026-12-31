// SPDX-License-Identifier: GPL-3.0
// cctest_reject_cond_struct_mismatch.c --- 6.5.15p3: ?: of two different structure types
// Copyright (c) 2026 Jakob Kastelic

/* @rejects */

struct s { int a; };
struct t { int a; };
void f(int c, struct s x, struct t y) { (void)(c ? x : y); } /* @error "\?.*\(C99 6\.5\.15p3\)" */
