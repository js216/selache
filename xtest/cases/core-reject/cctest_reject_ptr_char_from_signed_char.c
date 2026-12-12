// SPDX-License-Identifier: GPL-3.0
// cctest_reject_ptr_char_from_signed_char.c --- 6.5.16.1p1: a char pointer from a signed char address, a warning
// Copyright (c) 2026 Jakob Kastelic

/* @warns */

void f(void) { signed char sc; char *p = &sc; (void)p; }
