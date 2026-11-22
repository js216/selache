// SPDX-License-Identifier: GPL-3.0
// cctest_static_address_constants.c --- address and arithmetic constants in file-scope initializers
// Copyright (c) 2026 Jakob Kastelic

/* @expect 0xff */
/* @exp_ticks 0x3c */
/* @sim_err 10 */

/* An address constant may be made with [], ., ->, unary & and * and
   pointer casts, from an integer cast to a pointer, a function
   designator, a string literal or a compound literal (C99 6.6p9), and
   an arithmetic constant expression may hold a conditional (6.6p8).
   Each check sets one bit. */

static int first(const char *s) { return s[0]; }

void *p = (void *)&((char *)50)[2];
int (*f1)(const char *) = *first;
int (*f2)(const char *) = &*first;
char (*c)[] = &"Hello";
int *b = &(&((int []){1, 2, 3, 4, 5}[2]))[1];
struct { struct { int a[3]; } a; } g30 = {{{1, 2, 3}}};
int *g31 = g30.a.a;
double g = 0.0 ? 55 : 11.0;
float gf = 1 ? 2.5f : 3;

static int bit(int k, int ok) { return ok ? 1 << k : 0; }

int test_main(void)
{
    int r = 0;
    r |= bit(0, (unsigned long)p == 52);
    r |= bit(1, f1("A") == 'A' && f2("B") == 'B');
    r |= bit(2, (*c)[1] == 'e' && (*c)[5] == 0);
    r |= bit(3, *b == 4 && b[1] == 5);
    r |= bit(4, g31[2] == 3 && g31 == &g30.a.a[0]);
    r |= bit(5, g == 11.0);
    r |= bit(6, gf == 2.5f);
    r |= bit(7, sizeof g == sizeof(double));
    return r;
}
