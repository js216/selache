// SPDX-License-Identifier: GPL-3.0
// cctest_reject_switch_function_designator.c --- a switch on a function's name
// Copyright (c) 2026 Jakob Kastelic

/* @rejects */

/* A switch's controlling expression has integer type (C99 6.8.4.2p1); a
   function designator becomes a pointer (6.3.2.1p4).  selcc took it
   (invalid_fuzz token seed 1753966502). */

static int sf(int x) { return x + 1; }

int test_main(void)
{
    switch (sf) { default: break; } /* @error "a switch on a value of no integer type \(C99 6\.8\.4\.2p1\)" */
    return sf(0);
}
