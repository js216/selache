// SPDX-License-Identifier: GPL-3.0
// cctest_reject_spec_unsigned_float.c --- 6.7.2p2: unsigned float
// Copyright (c) 2026 Jakob Kastelic

/* @rejects */

unsigned float x; /* @error "is not a type.*\(C99 6\.7\.2p2\)" */
