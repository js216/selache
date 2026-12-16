/* SPDX-License-Identifier: MIT */
/* strncpy.c --- Copy at most n characters of a string, padding with zeros */
/* Copyright (c) 2026 Jakob Kastelic */

#include "string.h"
#include "str_internal.h"

/* The string by words where they fit (str_putn), the rest of the n
 * bytes zeros: memset for 16 or more. */
char *strncpy(char *dest, const char *src, size_t n)
{
    unsigned char *e = str_putn((unsigned char *)dest, (const unsigned char *)src, n);

    n -= (size_t)(e - (unsigned char *)dest);
    if (n >= 16u) {
        memset(e, 0, n);
    } else {
        while (n != 0u) {
            *e++ = 0u;
            n--;
        }
    }
    return dest;
}
