// SPDX-License-Identifier: GPL-3.0
// cctest_reject_bf_negative.c --- 6.7.2.1p3: negative bit-field width
// Copyright (c) 2026 Jakob Kastelic

/* @rejects */

struct S { int f : -1; }; /* @error "bitfield width -1 is.*\(C99 6\.7\.2\.1p3\)" */
