// SPDX-License-Identifier: GPL-3.0
// cctest_reject_ucn_surrogate.c --- 6.4.3p2: \uD800, a surrogate
// Copyright (c) 2026 Jakob Kastelic

/* @rejects */

int a\uD800b; /* @error "a universal character name.*\(C99 6\.4\.3p2\)" */
