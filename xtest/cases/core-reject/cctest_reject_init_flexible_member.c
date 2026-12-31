// SPDX-License-Identifier: GPL-3.0
// cctest_reject_init_flexible_member.c --- a flexible array member takes no initializer
// Copyright (c) 2026 Jakob Kastelic

/* @rejects */

struct { char c; char p[]; } a = { 'o', "wx" }; /* @error "field p.*\(C99 6\.7\.2\.1p16\)" */

int test_main(void) { return a.p[1]; }
