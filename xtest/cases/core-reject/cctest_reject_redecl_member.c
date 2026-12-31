// SPDX-License-Identifier: GPL-3.0
// cctest_reject_redecl_member.c --- 6.7p3: duplicate member
// Copyright (c) 2026 Jakob Kastelic

/* @rejects */

struct S { int a; int a; }; /* @error "member.*\(C99 6\.7p3\)" */
