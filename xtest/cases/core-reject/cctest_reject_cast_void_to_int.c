// SPDX-License-Identifier: GPL-3.0
// cctest_reject_cast_void_to_int.c --- 6.5.4p2: a void value cast to int
// Copyright (c) 2026 Jakob Kastelic

/* @rejects */

int f(void) { return (int)(void)0; } /* @error "a cast of a.*\(C99 6\.5\.4p2\)" */
