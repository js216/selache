// SPDX-License-Identifier: GPL-3.0
// cctest_reject_inline_static_object.c --- 6.7.4p3: a static object in an inline definition
// Copyright (c) 2026 Jakob Kastelic

/* @rejects */

inline int f(void) { static int s; return ++s; } /* @error "inline definition of.*\(C99 6\.7\.4p3\)" */
