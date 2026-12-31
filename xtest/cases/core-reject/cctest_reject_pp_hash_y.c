// SPDX-License-Identifier: GPL-3.0
// cctest_reject_pp_hash_y.c --- 6.10.3.2p1: f(x) #y
// Copyright (c) 2026 Jakob Kastelic

/* @rejects */

#define f(x) #y /* @error "# not followed by.*\(C99 6\.10\.3\.2p1\)" */
int x;
