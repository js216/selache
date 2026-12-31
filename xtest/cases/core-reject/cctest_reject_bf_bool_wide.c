// SPDX-License-Identifier: GPL-3.0
// cctest_reject_bf_bool_wide.c --- 6.7.2.1p3: _Bool b : 2
// Copyright (c) 2026 Jakob Kastelic

/* @rejects */

struct S { _Bool b : 2; }; /* @error "a _Bool bit-field of.*\(C99 6\.7\.2\.1p3\)" */
