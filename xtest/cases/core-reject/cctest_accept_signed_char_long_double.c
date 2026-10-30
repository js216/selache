// SPDX-License-Identifier: GPL-3.0
// cctest_accept_signed_char_long_double.c --- 6.2.5: signed char and long double as types of their own, used
// Copyright (c) 2026 Jakob Kastelic

/* @compile_only */

#include <stdint.h>
signed char sa[] = "ab";
unsigned char ua[] = "cd";
static const signed char *cp = sa;
long double ld = 1.5L;
double d = 2.5;
int8_t *ip = sa;
long double (*fp)(long double);
long double h(long double x) { return x * 2 + d; }
int t(void) {
    signed char c = -3;
    char pc = (char)c;
    long double y = h(ld) + (double)c;
    double *dp = (double *)&ld;
    char *q = (char *)sa;
    void *v = sa;
    fp = h;
    return (int)y + pc + *cp + *dp + *q + (v != 0) + (int)fp(1.0L) + (sizeof(long double) == sizeof(double));
}
