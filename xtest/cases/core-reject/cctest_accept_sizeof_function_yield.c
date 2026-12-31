// SPDX-License-Identifier: GPL-3.0
// cctest_accept_sizeof_function_yield.c --- 6.3.2.1p4: sizeof of a comma or conditional yielding a function
// Copyright (c) 2026 Jakob Kastelic

/* @compile_only */

/* The function a comma or a conditional yields is a pointer to it, so
 * these are the size of a pointer, not the sizeof of void that selcc
 * took them for. */

void foo(void);
void (*fp)(void);
char x[sizeof (1, foo) == sizeof (fp) ? 1 : -1];

int f(int n)
{
    return (int)(sizeof (n, foo) + sizeof (0 ? foo : foo) + sizeof (n ? foo : fp));
}
