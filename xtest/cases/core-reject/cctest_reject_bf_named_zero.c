// SPDX-License-Identifier: GPL-3.0
// cctest_reject_bf_named_zero.c --- 6.7.2.1p3: int f : 0
// Copyright (c) 2026 Jakob Kastelic

/* @rejects */

struct S { int f : 0; }; /* @error "a named bit-field of.*\(C99 6\.7\.2\.1p3\)" */
