// SPDX-License-Identifier: GPL-3.0
// cctest_reject_args_to_void_proto.c --- 6.5.2.2p2: an argument to a function of (void)
// Copyright (c) 2026 Jakob Kastelic

/* @rejects */

void g(void);
void f(void) { g(1); } /* @error "too many arguments to.*\(C99 6\.5\.2\.2p2\)" */
