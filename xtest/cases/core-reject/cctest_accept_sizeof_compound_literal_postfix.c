// SPDX-License-Identifier: GPL-3.0
// cctest_accept_sizeof_compound_literal_postfix.c --- 6.5.3.4: sizeof of a compound literal's member or element
// Copyright (c) 2026 Jakob Kastelic

/* @compile_only */

/* `sizeof (struct T){1}.c` takes the size of the member c: a compound
   literal is a postfix expression, and the postfix operators after it
   go on with it (C99 6.5.2, 6.5.3).  selcc took the size of the
   literal and then refused `.c` of that size. */

struct T { char c; int a; };

int a1[sizeof (struct T){1}.c == 1 ? 1 : -1];
int a2[sizeof (int[3]){1}[0] == sizeof (int) ? 1 : -1];
int a3[sizeof (struct T){1}.a == sizeof (int) ? 1 : -1];
int a4[sizeof (struct T){1} == sizeof (struct T) ? 1 : -1];

int test_main(void)
{
    return sizeof (char[2][5]){{1}}[1] + a1[0] + a2[0] + a3[0] + a4[0];
}
