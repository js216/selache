/* SPDX-License-Identifier: MIT */
/* puts.c --- A string and a newline to standard output */
/* Copyright (c) 2026 Jakob Kastelic */

#include <stdio.h>

__attribute__((weak)) int puts(const char *s)
{
    for (; *s != '\0'; s++)
        if (putchar((unsigned char)*s) < 0)
            return EOF;
    return putchar('\n') < 0 ? EOF : 0;
}
