// SPDX-License-Identifier: GPL-3.0
// cctest_reject_typedef_signed_char_ptr_ptr.c --- 6.5.16.1p1: signed char ** through a typedef from char **
// Copyright (c) 2026 Jakob Kastelic

/* @rejects */

typedef signed char sc;
void f(char **pp) { sc **q = pp; (void)q; } /* @error "pointers to incompatible types.*\(C99 6\.5\.16\.1p1\)" */
