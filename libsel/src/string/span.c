/* SPDX-License-Identifier: MIT */
/* span.c --- The search under strspn, strcspn and strpbrk */
/* Copyright (c) 2026 Jakob Kastelic */

#include "str_internal.h"

/* For any other set, a byte at a time against a map of its 256 bits,
 * the terminator's set for reject 1 so it ends the part. */
size_t __sel_span(const unsigned char *s, const unsigned char *set, int reject)
{
    uint32_t map[8] = { 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u };
    uint32_t want = reject ? 0u : 1u;
    const unsigned char *p = s;
    unsigned c;

    for (; *set != 0u; set++) {
        map[*set >> 5] |= 1u << (*set & 31u);
    }
    map[0] |= 1u - want;
    for (;;) {
        c = *p;
        if (((map[c >> 5] >> (c & 31u)) & 1u) != want) {
            break;
        }
        p++;
    }
    return (size_t)(p - s);
}
