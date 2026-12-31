// SPDX-License-Identifier: GPL-3.0
// cctest_reject_cast_double_to_ptr.c --- 6.5.4p4: a double cast to a pointer
// Copyright (c) 2026 Jakob Kastelic

/* @rejects */

int *f(double d) { return (int *)d; } /* @error "a cast between a.*\(C99 6\.3\.2\.3\)" */
