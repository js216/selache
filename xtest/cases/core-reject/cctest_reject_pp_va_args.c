// SPDX-License-Identifier: GPL-3.0
// cctest_reject_pp_va_args.c --- 6.10.3p5: f(x) __VA_ARGS__
// Copyright (c) 2026 Jakob Kastelic

/* @rejects */

#define f(x) __VA_ARGS__ /* @error "__VA_ARGS__ in macro f.*\(C99 6\.10\.3p5\)" */
int x;
