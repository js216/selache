/* SPDX-License-Identifier: MIT */
/* strcmp.c --- Compare two strings */
/* Copyright (c) 2026 Jakob Kastelic */

#include "string.h"
#include "str_internal.h"

/* The first bytes first, the answer when they differ or end both.
 * Where the strings lie alike in their words, then words from the ones
 * holding the first bytes, the bytes before the strings taken as equal
 * and not zero, until a pair differs or holds the terminator; the
 * answer is that pair's first byte that differs or ends the string.
 * Elsewhere __sel_strcmp_apart (strcmp_apart.c). */
int strcmp(const char *s1, const char *s2)
{
    const unsigned char *a = (const unsigned char *)s1;
    const unsigned char *b = (const unsigned char *)s2;
    unsigned off = (uintptr_t)a & 3u;
    uint32_t below = STR_BELOW(off);
    const uint32_t *wa;
    const uint32_t *wb;
    uint32_t x, y;
    size_t k;

    if (*a != *b || *a == 0u) {
        return (int)*a - (int)*b;
    }
    if ((((uintptr_t)a ^ (uintptr_t)b) & 3u) != 0u) {
        return __sel_strcmp_apart(a, b);
    }
    wa = (const uint32_t *)(a - off);
    wb = (const uint32_t *)(b - off);
    x = *wa | below;
    y = *wb | below;
    while (((x ^ y) | STR_ZBITS(x)) == 0u) {
        x = *++wa;
        y = *++wb;
    }
    k = str_first(STR_ZBITS(x) | (~str_zbytes(x ^ y) & STR_HIGHS)) * 8u;
    return (int)((x >> k) & 0xFFu) - (int)((y >> k) & 0xFFu);
}
