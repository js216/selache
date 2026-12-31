// SPDX-License-Identifier: GPL-3.0
// cctest_reject_spec_implicit_int.c --- 6.7.2p2: no type specifier
// Copyright (c) 2026 Jakob Kastelic

/* @rejects */

static x = 3; /* @error "a declaration of.*\(C99 6\.7\.2p2\)" */
