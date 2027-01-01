// SPDX-License-Identifier: GPL-3.0
// cctest_reject_init_packed_nested_address_char.c --- a char member of a packed nested structure initialized from an address
// Copyright (c) 2026 Jakob Kastelic

/* @rejects */

/* An address converted to char is no address constant (C99 6.6p7,
   6.6p9). */

int x;
#pragma pack(1)
struct P { char c; struct { char ch; } s; } p = { 1, { (char)&x } }; /* @error "field s: an address is four bytes, not 1" */

int test_main(void)
{
    return p.c;
}
