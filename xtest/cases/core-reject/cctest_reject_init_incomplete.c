// SPDX-License-Identifier: GPL-3.0
// cctest_reject_init_incomplete.c --- 6.7.8p3: an object of incomplete type initialized
// Copyright (c) 2026 Jakob Kastelic

/* @rejects */

struct t;
struct t x = { 0 }; /* @error "x.*\(C99 6\.7\.8p3\)" */
