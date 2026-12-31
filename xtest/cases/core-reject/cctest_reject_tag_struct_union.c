// SPDX-License-Identifier: GPL-3.0
// cctest_reject_tag_struct_union.c --- 6.7.2.3p2: one tag as a structure and a union
// Copyright (c) 2026 Jakob Kastelic

/* @rejects */

struct s;
union s; /* @error "tag.*\(C99 6\.7\.2\.3p2\)" */
