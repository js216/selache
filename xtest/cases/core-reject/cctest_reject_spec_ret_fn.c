// SPDX-License-Identifier: GPL-3.0
// cctest_reject_spec_ret_fn.c --- 6.7.5.3p1: returns a function
// Copyright (c) 2026 Jakob Kastelic

/* @rejects */

typedef int F(void);
F g(void); /* @error "returns a function or.*\(C99 6\.7\.5\.3p1\)" */
