// SPDX-License-Identifier: GPL-3.0
// cctest_reject_spec_param_storage.c --- 6.7.5.3p2: static parameter
// Copyright (c) 2026 Jakob Kastelic

/* @rejects */

int f(static int a) { return a; } /* @error "a.*\(C99 6\.7\.5\.3p2\)" */
