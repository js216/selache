// SPDX-License-Identifier: GPL-3.0
// cctest_reject_return_void_call.c --- 6.8.6.4p3: a void call returned from an int function
// Copyright (c) 2026 Jakob Kastelic

/* @rejects */

void g(void);
int f(void) { return g(); }
