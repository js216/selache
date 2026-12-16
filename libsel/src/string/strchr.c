/* SPDX-License-Identifier: MIT */
/* strchr.c --- Find the first occurrence of a character in a string */
/* Copyright (c) 2026 Jakob Kastelic */

#include "string.h"
#include "str_internal.h"

/* Words from the one holding the first byte, its bytes before the
 * string taken as neither, until one holds the character or the
 * terminator; the first of them in that word is the answer if it is
 * the character (the terminator itself when c is zero). */
char *strchr(const char *s, int c)
{
    unsigned char ch = (unsigned char)c;
    uint32_t cc = (uint32_t)ch * STR_ONES;
    unsigned off = (uintptr_t)s & 3u;
    uint32_t below = STR_BELOW(off);
    const uint32_t *w = (const uint32_t *)(s - off);
    uint32_t x = *w;
    uint32_t t = STR_ZBITS(x | below) | STR_ZBITS((x ^ cc) | below);
    const unsigned char *p;

    while (t == 0u) {
        w++;
        x = *w;
        t = STR_ZBITS(x) | STR_ZBITS(x ^ cc);
        if (t != 0u) {
            break;
        }
        w++;
        x = *w;
        t = STR_ZBITS(x) | STR_ZBITS(x ^ cc);
    }
    p = (const unsigned char *)w + str_first(t);
    return *p == ch ? (char *)p : NULL;
}
