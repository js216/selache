// SPDX-License-Identifier: GPL-3.0
// cctest_reject_ptr_signed_char_from_char.c --- 6.5.16.1p1: a signed char pointer from a char address
// Copyright (c) 2026 Jakob Kastelic

/* @rejects */

void f(void) { char c; signed char *p = &c; (void)p; }
