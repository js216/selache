// SPDX-License-Identifier: GPL-3.0
// cctest_reject_args_through_void_fnptr.c --- 6.5.2.2p2: g(1), g a (void)*
// Copyright (c) 2026 Jakob Kastelic

/* @rejects */

void f(void (*g)(void)) { g(1); } /* @error "too many arguments to.*\(C99 6\.5\.2\.2p2\)" */
