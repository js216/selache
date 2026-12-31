// SPDX-License-Identifier: GPL-3.0
// cctest_reject_subtract_ptr_signed_char.c --- 6.5.6p3: signed char * subtracted from char *
// Copyright (c) 2026 Jakob Kastelic

/* @rejects */

int t(char *p, signed char *q) { return (int)(p - q); } /* @error "a difference of pointers.*\(C99 6\.5\.6p3\)" */
