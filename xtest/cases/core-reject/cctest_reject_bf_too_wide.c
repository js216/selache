// SPDX-License-Identifier: GPL-3.0
// cctest_reject_bf_too_wide.c --- 6.7.2.1p3: int bit-field of 33 bits
// Copyright (c) 2026 Jakob Kastelic

/* @rejects */

struct S { int a : 33; }; /* @error "a bit-field of 33.*\(C99 6\.7\.2\.1p3\)" */
