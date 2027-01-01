// SPDX-License-Identifier: GPL-3.0
// cctest_accept_sizeof_pointer_operand.c --- 6.6p6: sizeof of a pointer-valued operand
// Copyright (c) 2026 Jakob Kastelic

/* @compile_only */

/* sizeof's operand is not evaluated, so `sizeof &g`, `sizeof (1 ? g :
   g)`, `sizeof (p - p)`, `sizeof fp(1)` and `sizeof 0[p]` are integer
   constant expressions (C99 6.6p6, 6.5.3.4p2).  selcc did not know
   their types in the parser and refused them as an array length and a
   designator.  The negative lengths hold selcc to each size. */

int g[3];
int *p;
struct T { int x; } gs;
int f(void);

int a1[sizeof &g == 4 ? 1 : -1];
int a2[sizeof (1 ? g : g) == 4 ? 1 : -1];
int a3[sizeof (1 ? 0 : p) == 4 ? 1 : -1];
int a4[sizeof (p + 1) == 4 ? 1 : -1];
int a5[sizeof (p - p) == sizeof (int) ? 1 : -1];
int a6[sizeof (1 + g) == 4 ? 1 : -1];
int a7[sizeof &gs == 4 ? 1 : -1];
int a8[sizeof &f == 4 ? 1 : -1];
int a9[sizeof *&g == 12 ? 1 : -1];
int d[8] = { [sizeof &g] = 1 };
enum { E = sizeof (g + 1) };

double (*fp)(int);
struct H { char (*get)(void); } *hp;
int b1[sizeof fp(1) == sizeof (double) ? 1 : -1];
int b2[sizeof (*fp)(1) == sizeof (double) ? 1 : -1];
int b3[sizeof hp->get() == 1 ? 1 : -1];
int b4[sizeof (&f)() == sizeof (int) ? 1 : -1];
int b5[sizeof 1[(int (*)[3])0] == 12 ? 1 : -1];
int b6[sizeof 0[p] == sizeof (int) ? 1 : -1];
int b7[sizeof (0, f) == 4 ? 1 : -1];
