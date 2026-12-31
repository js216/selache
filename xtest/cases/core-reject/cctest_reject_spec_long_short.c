// SPDX-License-Identifier: GPL-3.0
// cctest_reject_spec_long_short.c --- 6.7.2p2: long short
// Copyright (c) 2026 Jakob Kastelic

/* @rejects */

long short x; /* @error "is not a type.*\(C99 6\.7\.2p2\)" */
