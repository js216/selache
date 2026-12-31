// SPDX-License-Identifier: GPL-3.0
// cctest_reject_spec_int_char.c --- 6.7.2p2: int and char in one declaration
// Copyright (c) 2026 Jakob Kastelic

/* @rejects */

int char x; /* @error "is not a type.*\(C99 6\.7\.2p2\)" */
