// SPDX-License-Identifier: GPL-3.0
// cctest_reject_spec_void_param.c --- 6.7.5.3p4: f(void x)
// Copyright (c) 2026 Jakob Kastelic

/* @rejects */

int f(void x) { return 0; } /* @error "a parameter of type.*\(C99 6\.7\.5\.3p4, p10\)" */
