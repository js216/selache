// SPDX-License-Identifier: GPL-3.0
// cctest_accept_param_typedef_names.c --- 6.7.2p2: a typedef name declared as a parameter, old-style function parameters
// Copyright (c) 2026 Jakob Kastelic

/* @compile_only */

typedef int x;

/* A typedef name after the type is the parameter's name (6.2.1p4). */
void f5(int((x x)));
void f6(int (x x, int));
int (*fp)(const x, x y);

/* An old-style parameter of function type is a pointer (6.9.1p6,
 * 6.7.5.3p8). */
int f(g) int g(void); { return g(); }
int h(g) int (g)(void); { return g(); }
