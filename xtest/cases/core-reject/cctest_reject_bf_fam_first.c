// SPDX-License-Identifier: GPL-3.0
// cctest_reject_bf_fam_first.c --- 6.7.2.1p2: d[] not last
// Copyright (c) 2026 Jakob Kastelic

/* @rejects */

struct S { int d[]; int n; }; /* @error "flexible array member.*\(C99 6\.7\.2\.1p2\)" */
