/* SPDX-License-Identifier: MIT */
/* strtok.c --- Tokenize a string using delimiter characters */
/* Copyright (c) 2026 Jakob Kastelic */

#include "string.h"

static char *saved;

/* The delimiters skipped by strspn, the token's end found by strcspn,
 * both by words for one delimiter. */
char *strtok(char *str, const char *delim)
{
    char *token;

    if (str != NULL) {
        saved = str;
    }
    if (saved == NULL) {
        return NULL;
    }
    saved += strspn(saved, delim);
    if (*saved == '\0') {
        saved = NULL;
        return NULL;
    }
    token = saved;
    saved += strcspn(saved, delim);
    if (*saved != '\0') {
        *saved++ = '\0';
    } else {
        saved = NULL;
    }
    return token;
}
