/* SPDX-License-Identifier: MIT */
/* strncmp.c --- Compare at most n characters of two strings */
/* Copyright (c) 2026 Jakob Kastelic */

#include "string.h"
#include "str_internal.h"

/* As strcmp, the words stopping at the n-th byte: the first bytes
 * first, then, where the strings lie alike in their words, words from
 * the ones holding the first bytes, rem counting the bytes from the
 * first word's start that may be compared; elsewhere
 * __sel_strncmp_apart (strcmp_apart.c). */
int strncmp(const char *s1, const char *s2, size_t n)
{
    const unsigned char *a = (const unsigned char *)s1;
    const unsigned char *b = (const unsigned char *)s2;
    unsigned off = (uintptr_t)a & 3u;
    uint32_t below = STR_BELOW(off);
    const uint32_t *wa;
    const uint32_t *wb;
    uint32_t x, y, t;
    size_t rem;

    if (n == 0u) {
        return 0;
    }
    if (*a != *b || *a == 0u) {
        return (int)*a - (int)*b;
    }
    if ((((uintptr_t)a ^ (uintptr_t)b) & 3u) != 0u) {
        return __sel_strncmp_apart(a, b, n);
    }
    /* No string reaches the top of memory, so n may be cut there. */
    rem = (n > (size_t)-1 - 4u ? (size_t)-1 - 4u : n) + off;
    wa = (const uint32_t *)(a - off);
    wb = (const uint32_t *)(b - off);
    x = *wa | below;
    y = *wb | below;
    while (rem > 4u && ((x ^ y) | STR_ZBITS(x)) == 0u) {
        rem -= 4u;
        x = *++wa;
        y = *++wb;
    }
    t = STR_ZBITS(x) | (~str_zbytes(x ^ y) & STR_HIGHS);
    if (rem < 4u) {
        t &= STR_BELOW(rem);
    }
    if (t == 0u) {
        return 0;
    }
    rem = str_first(t) * 8u;
    return (int)((x >> rem) & 0xFFu) - (int)((y >> rem) & 0xFFu);
}
