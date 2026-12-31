// SPDX-License-Identifier: GPL-3.0
// cctest_reject_cast_ptr_to_double.c --- 6.5.4p4: a pointer cast to double
// Copyright (c) 2026 Jakob Kastelic

/* @rejects */

double f(int *p) { return (double)p; } /* @error "a cast between a.*\(C99 6\.3\.2\.3\)" */
