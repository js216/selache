/* SPDX-License-Identifier: MIT */
/* memchr.c --- Find a byte in n bytes */
/* Copyright (c) 2026 Jakob Kastelic */

#include "string.h"
#include "str_internal.h"

/* Bytes for a few, words past that (chr.c). */
void *memchr(const void *s, int c, size_t n)
{
    const unsigned char *p = s;
    const unsigned char *e = p + n;
    unsigned char val = (unsigned char)c;

    if (n < 16u) {
        while (p != e) {
            if (*p == val) {
                return (void *)p;
            }
            p++;
        }
        return NULL;
    }
    return __sel_memchr_big(p, val, n);
}
