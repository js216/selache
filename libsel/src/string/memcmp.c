/* SPDX-License-Identifier: MIT */
/* memcmp.c --- Compare n bytes */
/* Copyright (c) 2026 Jakob Kastelic */

#include "string.h"
#include "str_internal.h"

/* Bytes for a few, words past that (cmp.c). */
int memcmp(const void *s1, const void *s2, size_t n)
{
    const unsigned char *a = s1;
    const unsigned char *b = s2;
    const unsigned char *e = a + n;
    int d;

    if (n < 16u) {
        while (a != e) {
            d = (int)*a++ - (int)*b++;
            if (d != 0) {
                return d;
            }
        }
        return 0;
    }
    return __sel_cmp_big(a, b, n);
}
