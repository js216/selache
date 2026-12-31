// SPDX-License-Identifier: GPL-3.0
// cctest_reject_double_from_ptr.c --- 6.5.16.1p1: a double assigned a pointer
// Copyright (c) 2026 Jakob Kastelic

/* @rejects */

void f(int *p) { double d; d = p; (void)d; } /* @error "a pointer and a.*\(C99 6\.5\.16\.1p1\)" */
