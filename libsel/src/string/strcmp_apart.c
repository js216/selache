/* SPDX-License-Identifier: MIT */
/* strcmp_apart.c --- strcmp and strncmp of strings apart in their words */
/* Copyright (c) 2026 Jakob Kastelic */

#include "str_internal.h"

/* Bytes until a is on a word, then a word of a against the same bytes
 * of b gathered from two of its words, the second read only once the
 * first's part shows no terminator, until a pair differs or holds the
 * terminator; then bytes.  a and b are not alike in their words, so b
 * is not on one when a is. */
int __sel_strcmp_apart(const unsigned char *a, const unsigned char *b)
{
    unsigned sh, rs;
    uint32_t fill, lo, hi, x, y;
    const uint32_t *wa;
    const uint32_t *wb;

    while (!STR_ALIGNED(a)) {
        if (*a != *b || *a == 0u) {
            return (int)*a - (int)*b;
        }
        a++;
        b++;
    }
    sh = ((uintptr_t)b & 3u) * 8u;
    rs = 32u - sh;
    fill = 0xFFFFFFFFu << rs;
    wa = (const uint32_t *)a;
    wb = (const uint32_t *)(b - (sh >> 3));
    lo = *wb++ >> sh;
    for (;;) {
        x = *wa;
        if (STR_HAS_ZERO(x) || STR_HAS_ZERO(lo | fill)) {
            break;
        }
        hi = *wb;
        y = lo | (hi << rs);
        if (x != y) {
            break;
        }
        lo = hi >> sh;
        wa++;
        wb++;
    }
    b += (const unsigned char *)wa - a;
    a = (const unsigned char *)wa;
    while (*a == *b && *a != 0u) {
        a++;
        b++;
    }
    return (int)*a - (int)*b;
}

/* The same, stopping at the n-th byte. */
int __sel_strncmp_apart(const unsigned char *a, const unsigned char *b, size_t n)
{
    unsigned sh, rs;
    uint32_t fill, lo, hi, x, y;
    const uint32_t *wa;
    const uint32_t *wb;

    while (!STR_ALIGNED(a)) {
        if (n == 0u) {
            return 0;
        }
        if (*a != *b || *a == 0u) {
            return (int)*a - (int)*b;
        }
        a++;
        b++;
        n--;
    }
    sh = ((uintptr_t)b & 3u) * 8u;
    rs = 32u - sh;
    fill = 0xFFFFFFFFu << rs;
    wa = (const uint32_t *)a;
    wb = (const uint32_t *)(b - (sh >> 3));
    lo = *wb++ >> sh;
    while (n >= 4u) {
        x = *wa;
        if (STR_HAS_ZERO(x) || STR_HAS_ZERO(lo | fill)) {
            break;
        }
        hi = *wb;
        y = lo | (hi << rs);
        if (x != y) {
            break;
        }
        lo = hi >> sh;
        wa++;
        wb++;
        n -= 4u;
    }
    b += (const unsigned char *)wa - a;
    a = (const unsigned char *)wa;
    for (; n != 0u; n--) {
        if (*a != *b || *a == 0u) {
            return (int)*a - (int)*b;
        }
        a++;
        b++;
    }
    return 0;
}
