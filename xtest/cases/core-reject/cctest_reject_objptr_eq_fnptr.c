// SPDX-License-Identifier: GPL-3.0
// cctest_reject_objptr_eq_fnptr.c --- 6.5.9p2: an object pointer == a function pointer
// Copyright (c) 2026 Jakob Kastelic

/* @rejects */

int g(void);
int f(int *p) { return p == g; } /* @error "== or != of.*\(C99 6\.5\.9p2\)" */
