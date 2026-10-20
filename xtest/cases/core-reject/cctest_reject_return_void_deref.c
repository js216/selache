// SPDX-License-Identifier: GPL-3.0
// cctest_reject_return_void_deref.c --- 6.8.6.4p3: *p of a void * returned from an int function
// Copyright (c) 2026 Jakob Kastelic

/* @rejects */

int f(void *p) { return *p; }
