// SPDX-License-Identifier: GPL-3.0
// cctest_reject_fnptr_signed_char_param.c --- 6.5.16.1p1: a function of char * for one of signed char *
// Copyright (c) 2026 Jakob Kastelic

/* @rejects */

int g(char *);
int (*fp)(signed char *) = g; /* @error "pointers to incompatible types.*\(C99 6\.5\.16\.1p1\)" */
