/* SPDX-License-Identifier: MIT */
/* strstr.c --- Find a substring within a string */
/* Copyright (c) 2026 Jakob Kastelic */

#include "string.h"

/* Each place strchr finds the needle's first byte at, by words, is
 * compared with the rest of it. */
char *strstr(const char *haystack, const char *needle)
{
    char c = needle[0];
    size_t i;

    if (c == '\0') {
        return (char *)haystack;
    }
    for (;;) {
        haystack = strchr(haystack, c);
        if (haystack == NULL) {
            return NULL;
        }
        for (i = 1u; needle[i] != '\0' && haystack[i] == needle[i]; i++) {
        }
        if (needle[i] == '\0') {
            return (char *)haystack;
        }
        haystack++;
    }
}
