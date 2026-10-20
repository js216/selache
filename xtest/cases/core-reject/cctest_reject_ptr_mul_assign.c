// SPDX-License-Identifier: GPL-3.0
// cctest_reject_ptr_mul_assign.c --- 6.5.16.2p2: a pointer *= an integer
// Copyright (c) 2026 Jakob Kastelic

/* @rejects */

void f(int *p) { p *= 2; }
