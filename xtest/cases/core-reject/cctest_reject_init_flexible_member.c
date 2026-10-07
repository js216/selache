// SPDX-License-Identifier: GPL-3.0
// cctest_reject_init_flexible_member.c --- a flexible array member takes no initializer
// Copyright (c) 2026 Jakob Kastelic

/* @rejects */

struct { char c; char p[]; } a = { 'o', "wx" };

int test_main(void) { return a.p[1]; }
