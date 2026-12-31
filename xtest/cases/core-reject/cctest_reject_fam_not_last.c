// SPDX-License-Identifier: GPL-3.0
// cctest_reject_fam_not_last.c --- 6.7.2.1p2: a flexible array member not last
// Copyright (c) 2026 Jakob Kastelic

/* @rejects */

struct s {
   int a;
   int x[]; /* @error "flexible array member.*\(C99 6\.7\.2\.1p2\)" */
   int b;
};
