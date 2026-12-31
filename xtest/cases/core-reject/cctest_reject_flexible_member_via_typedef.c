// SPDX-License-Identifier: GPL-3.0
// cctest_reject_flexible_member_via_typedef.c --- a struct with a flexible member a typedef declares, as a member
// Copyright (c) 2026 Jakob Kastelic

/* @rejects */

/* A struct with a flexible array member is no member of a struct (C99
   6.7.2.1p2), also when the member's type is a typedef for int[].
   selcc took it (gcc.dg c99-flex-array-typedef-3). */

typedef int T[];
struct flex { int a; T b; };
struct t0 { struct flex a; }; /* @error "a struct with a.*\(C99 6\.7\.2\.1p2\)" */
