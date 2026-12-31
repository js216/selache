// SPDX-License-Identifier: GPL-3.0
// cctest_reject_bf_fam_array.c --- 6.7.2.1p2: array of d[] struct
// Copyright (c) 2026 Jakob Kastelic

/* @rejects */

struct S { int n; int d[]; };
struct S arr[2]; /* @error "an array of a.*\(C99 6\.7\.2\.1p2\)" */
