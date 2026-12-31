// SPDX-License-Identifier: GPL-3.0
// cctest_reject_switch_on_double.c --- 6.8.4.2p1: a switch on a double
// Copyright (c) 2026 Jakob Kastelic

/* @rejects */

int f(double d) { switch (d) { default: return 1; } } /* @error "a switch on a.*\(C99 6\.8\.4\.2p1\)" */
