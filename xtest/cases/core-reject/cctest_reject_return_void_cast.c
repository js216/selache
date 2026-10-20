// SPDX-License-Identifier: GPL-3.0
// cctest_reject_return_void_cast.c --- 6.8.6.4p3: (void)0 returned from an int function
// Copyright (c) 2026 Jakob Kastelic

/* @rejects */

int f(void) { return (void)0; }
