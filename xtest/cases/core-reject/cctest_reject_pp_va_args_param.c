// SPDX-License-Identifier: GPL-3.0
// cctest_reject_pp_va_args_param.c --- 6.10.3p5: __VA_ARGS__ as a parameter
// Copyright (c) 2026 Jakob Kastelic

/* @rejects */

#define F(__VA_ARGS__) 1 /* @error "__VA_ARGS__ as a parameter.*\(C99 6\.10\.3p5\)" */
int x;
