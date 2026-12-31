// SPDX-License-Identifier: GPL-3.0
// cctest_reject_spec_restrict_int.c --- 6.7.3p2: restrict on an int
// Copyright (c) 2026 Jakob Kastelic

/* @rejects */

restrict int x; /* @error "restrict on a type.*\(C99 6\.7\.3p2\)" */
