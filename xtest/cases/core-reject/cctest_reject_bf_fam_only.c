// SPDX-License-Identifier: GPL-3.0
// cctest_reject_bf_fam_only.c --- 6.7.2.1p2: flexible member alone
// Copyright (c) 2026 Jakob Kastelic

/* @rejects */

struct S { int d[]; }; /* @error "flexible array member.*\(C99 6\.7\.2\.1p2\)" */
