// SPDX-License-Identifier: GPL-3.0
// cctest_reject_redecl_long_double_return.c --- 6.7p4: a double function redeclared long double
// Copyright (c) 2026 Jakob Kastelic

/* @rejects */

double g(void);
long double g(void); /* @error "conflicting types for.*\(C99 6\.7p4, 6\.2\.7p2\)" */
