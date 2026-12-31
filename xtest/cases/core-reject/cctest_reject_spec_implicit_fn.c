// SPDX-License-Identifier: GPL-3.0
// cctest_reject_spec_implicit_fn.c --- 6.7.2p2: f(void) {...}
// Copyright (c) 2026 Jakob Kastelic

/* @rejects */

f(void) { return 0; } /* @error "a declaration of.*\(C99 6\.7\.2p2\)" */
