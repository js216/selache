// SPDX-License-Identifier: GPL-3.0
// cctest_accept_sizeof_operand_scopes.c --- 6.2.1: the sizeof operands of folded constants, each in its scope
// Copyright (c) 2026 Jakob Kastelic

/* @compile_only */

int a[2];
enum { E = sizeof (a[0] = 1) };
int g[sizeof (a[1] + E)];
struct s { int b : sizeof (a[0]++); };

int f(int n, int v[sizeof (n = 1)])
{
    int b[sizeof (n++)];
    for (int i = 0, c[sizeof (i = 2)]; i < 1; i++)
        c[i] = b[0] + v[0];
    switch (n) {
    case sizeof (n = 3):
        return 1;
    }
    {
        int a = 1;
        enum { F = sizeof (a = 2) };
        return F + a;
    }
}
