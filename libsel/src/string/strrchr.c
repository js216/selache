/* SPDX-License-Identifier: MIT */
/* strrchr.c --- Find the last occurrence of a character in a string */
/* Copyright (c) 2026 Jakob Kastelic */

#include "string.h"
#include "str_internal.h"

/* Words from the one holding the first byte, its bytes before the
 * string taken as neither, until one holds the terminator, the last
 * word before it that holds the character noted.  The answer is the
 * last of the character below the terminator in its word, or else the
 * last in that noted word. */
char *strrchr(const char *s, int c)
{
    unsigned char ch = (unsigned char)c;
    uint32_t cc = (uint32_t)ch * STR_ONES;
    unsigned off = (uintptr_t)s & 3u;
    uint32_t below = STR_BELOW(off);
    const uint32_t *w = (const uint32_t *)(s - off);
    const uint32_t *lastw = NULL;
    uint32_t lasty = 0u;
    uint32_t x = *w;
    uint32_t y = (x ^ cc) | below;
    size_t k;

    x |= below;
    while (!STR_HAS_ZERO(x)) {
        if (STR_HAS_ZERO(y)) {
            lastw = w;
            lasty = y;
        }
        w++;
        x = *w;
        y = x ^ cc;
    }
    k = str_first(STR_ZBITS(x));
    if (ch == 0u) {
        return (char *)w + k;
    }
    y = str_zbytes(y | (0xFFFFFFFFu << (8u * k)));
    if (y != 0u) {
        return (char *)w + str_last(y);
    }
    if (lastw != NULL) {
        return (char *)lastw + str_last(str_zbytes(lasty));
    }
    return NULL;
}
