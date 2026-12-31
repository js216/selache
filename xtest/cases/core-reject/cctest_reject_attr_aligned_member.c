// SPDX-License-Identifier: GPL-3.0
// cctest_reject_attr_aligned_member.c --- aligned on a struct member: refused
// Copyright (c) 2026 Jakob Kastelic

/* @rejects */

/* selcc lays a member out at its own alignment; taking the attribute and
   dropping it gave a struct gcc lays out otherwise. */

struct S { int x __attribute__((aligned(8))); }; /* @error "__attribute__\(\(aligned\)\) on a type, a member or a local is not supported: selcc aligns" */
struct S s;
