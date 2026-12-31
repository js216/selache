// SPDX-License-Identifier: GPL-3.0
// cctest_reject_bool_bitfield_two_bits.c --- 6.7.2.1p3: a _Bool bit-field of two bits
// Copyright (c) 2026 Jakob Kastelic

/* @rejects */

struct {
   _Bool b : 2; /* @error "a _Bool bit-field of.*\(C99 6\.7\.2\.1p3\)" */
} x;
