// SPDX-License-Identifier: GPL-3.0
// cctest_reject_redecl_struct.c --- 6.7.2.3p1: struct defined twice
// Copyright (c) 2026 Jakob Kastelic

/* @rejects */

struct S { int a; };
struct S { int b; }; /* @error "tag.*\(C99 6\.7\.2\.3p1\)" */
