// SPDX-License-Identifier: GPL-3.0
// cctest_reject_init_packed_address_before_object.c --- a packed member at a byte offset initialized before its object
// Copyright (c) 2026 Jakob Kastelic

/* @rejects */

/* &y[0] - 1 points before y, which C99 leaves undefined (6.5.6p8);
   at a word boundary selcc subtracts from the symbol, at a byte
   offset it has no relocation to do it with. */

#pragma pack(1)
int y[4];
struct P { char c; int *q; } p = { 1, &y[0] - 1 }; /* @error "field q: an address before its object at a sub-word offset" */

int test_main(void)
{
    return p.c;
}
