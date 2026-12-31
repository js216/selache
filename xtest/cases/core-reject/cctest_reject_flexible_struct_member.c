// SPDX-License-Identifier: GPL-3.0
// cctest_reject_flexible_struct_member.c --- 6.7.2.1p2: a struct with a flexible member as a member
// Copyright (c) 2026 Jakob Kastelic

/* @rejects */

struct f { int n; int a[]; };
struct g { struct f m; int k; }; /* @error "a struct with a.*\(C99 6\.7\.2\.1p2\)" */
