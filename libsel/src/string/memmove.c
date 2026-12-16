/* SPDX-License-Identifier: MIT */
/* memmove.c --- Copy n bytes between possibly overlapping regions */
/* Copyright (c) 2026 Jakob Kastelic */

#include "string.h"
#include "str_internal.h"

/* Up when the destination is below the source, down when above, so
 * that no byte is written before it is read: bytes for a few, and the
 * word copies of copy.c, whatever the alignment, past that. */
void *memmove(void *dest, const void *src, size_t n)
{
    unsigned char *d = dest;
    const unsigned char *s = (const unsigned char *)src;

    if (d < s) {
        if (n < 16u) {
            while (n--) {
                *d++ = *s++;
            }
            return dest;
        }
        return __sel_copy_up(d, s, n);
    }
    if (d > s) {
        if (n < 16u) {
            d += n;
            s += n;
            while (n--) {
                *--d = *--s;
            }
            return dest;
        }
        return __sel_copy_down(d, s, n);
    }

    return dest;
}
