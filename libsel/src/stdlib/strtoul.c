/* SPDX-License-Identifier: MIT */
/* strtoul.c --- Convert string to unsigned long */
/* Copyright (c) 2026 Jakob Kastelic */

#include "stddef.h"
#include "errno_internal.h"

int isspace(int c);

static int digit_value(char c)
{
    if (c >= '0' && c <= '9')
        return c - '0';
    if (c >= 'a' && c <= 'z')
        return c - 'a' + 10;
    if (c >= 'A' && c <= 'Z')
        return c - 'A' + 10;
    return -1;
}

#define SEL_ULONG_MAX ((unsigned long)-1)

__attribute__((weak)) unsigned long strtoul(const char *nptr, char **endptr, int base)
{
    const char *s = nptr;
    int sign = 1;
    unsigned long acc = 0;
    int overflow = 0;
    unsigned long cutoff;
    int cutlim;

    while (isspace((unsigned char)*s))
        s++;

    if (*s == '-') {
        sign = -1;
        s++;
    } else if (*s == '+') {
        s++;
    }

    /* Where a leading 0 that is itself a complete conversion ends.  C99
     * 7.20.1.4 takes the longest initial subsequence of the expected form,
     * and "0x" with no hex digit after it is not one -- but the "0" is, so
     * the conversion succeeds with value 0 and endptr at the 'x'.  Without
     * remembering this, consuming the prefix and then finding no digits
     * looked identical to converting nothing, and `strtol("0", &e, 0)` --
     * an ordinary input -- reported no conversion at all. */
    const char *zero_end = 0;

    if (base == 0) {
        if (*s == '0') {
            s++;
            zero_end = s;
            if (*s == 'x' || *s == 'X') {
                base = 16;
                s++;
            } else {
                base = 8;
            }
        } else {
            base = 10;
        }
    } else if (base == 16) {
        if (s[0] == '0' && (s[1] == 'x' || s[1] == 'X')) {
            zero_end = s + 1;
            s += 2;
        }
    }

    cutoff = SEL_ULONG_MAX / (unsigned long)base;
    cutlim = (int)(SEL_ULONG_MAX % (unsigned long)base);

    const char *start = s;
    int dv;
    while ((dv = digit_value(*s)) >= 0 && dv < base) {
        if (acc > cutoff || (acc == cutoff && (unsigned long)dv > (unsigned long)cutlim)) {
            overflow = 1;
        }
        acc = acc * (unsigned long)base + (unsigned long)dv;
        s++;
    }

    if (s == start) {
        if (endptr)
            *endptr = (char *)(zero_end ? zero_end : nptr);
        return 0;
    }

    if (endptr)
        *endptr = (char *)s;

    if (overflow) {
        sel_set_errno(SEL_ERANGE);
        return SEL_ULONG_MAX;
    }

    if (sign == -1)
        acc = -acc;

    return acc;
}
