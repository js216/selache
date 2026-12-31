// SPDX-License-Identifier: GPL-3.0
// cctest_reject_ucn_basic_char.c --- 6.4.3p2: \u0041, a basic character
// Copyright (c) 2026 Jakob Kastelic

/* @rejects */

int \u0041x; /* @error "a universal character name.*\(C99 6\.4\.3p2\)" */
