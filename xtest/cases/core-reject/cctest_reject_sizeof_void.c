// SPDX-License-Identifier: GPL-3.0
// cctest_reject_sizeof_void.c --- 6.5.3.4p1: sizeof of void
// Copyright (c) 2026 Jakob Kastelic

/* @rejects */

int f(void) { return (int)sizeof(void); } /* @error "sizeof of void.*\(C99 6\.5\.3\.4p1\)" */
