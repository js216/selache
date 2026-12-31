// SPDX-License-Identifier: GPL-3.0
// cctest_reject_cast_to_function.c --- 6.5.4p2: a cast to a function type
// Copyright (c) 2026 Jakob Kastelic

/* @rejects */

typedef int F(void);
void f(void) { (F)0; } /* @error "a cast to a.*\(C99 6\.5\.4p2\)" */
