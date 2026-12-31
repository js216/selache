// SPDX-License-Identifier: GPL-3.0
// cctest_reject_redecl_long_double_object.c --- 6.2.7p2: a double object redeclared long double
// Copyright (c) 2026 Jakob Kastelic

/* @rejects */

extern double x;
extern long double x; /* @error "conflicting types for.*\(C99 6\.7p4, 6\.2\.7p2\)" */
