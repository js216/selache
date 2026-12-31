// SPDX-License-Identifier: GPL-3.0
// cctest_reject_paste_number_sign.c --- a pasted pp-number ending in an exponent sign
// Copyright (c) 2026 Jakob Kastelic

/* @rejects */

/* glue(1.0e, +1) pastes 1.0e and + into the pp-number 1.0e+ and leaves 1
   a token of its own (C99 6.10.3.3p3); 1.0e+ is no floating constant
   (6.4.4.2p1).  selcc read the two as 1.0e+1 (gcc.dg cpp/paste4). */

#define glue(x, y) x ## y

double d = glue(1.0e, +1); /* @error "an exponent with no.*\(C99 6\.4\.4\.2p1\)" */
