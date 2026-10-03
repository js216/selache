// SPDX-License-Identifier: GPL-3.0
// Copyright (c) 2026 Jakob Kastelic

/* @expect 0x67 */
/* @exp_ticks 0xf */

struct S{int a,b;}; static int f(struct S s){return s.a+s.b;} int test_main(void){return f((struct S){50,53});}
