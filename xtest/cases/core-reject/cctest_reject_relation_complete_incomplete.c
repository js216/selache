// SPDX-License-Identifier: GPL-3.0
// cctest_reject_relation_complete_incomplete.c --- a relation of pointers to a complete and an incomplete array type
// Copyright (c) 2026 Jakob Kastelic

/* @rejects */

/* The operands of < point to compatible object types or to compatible
   incomplete types (C99 6.5.8p2); int (*)[] and int (*)[3] point to one
   of each.  selcc took it (gcc.dg c99-compare-incomplete-2). */

int f(int (*p)[], int (*q)[3])
{
    return p < q; /* @error "a relation of a.*\(C99 6\.5\.8p2\)" */
}
