// SPDX-License-Identifier: GPL-3.0
// cctest_reject_bitfield_float.c --- 6.7.2.1p4: a bit-field of type float
// Copyright (c) 2026 Jakob Kastelic

/* @rejects */

struct s { float f : 3; }; /* @error "a bit-field of no.*\(C99 6\.7\.2\.1p4\)" */
