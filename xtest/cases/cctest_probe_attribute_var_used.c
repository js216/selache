// SPDX-License-Identifier: GPL-3.0
// Copyright (c) 2026 Jakob Kastelic

/* @expect 0x7d */
/* @exp_ticks 0xf */

static int x __attribute__((used)) = 125; int test_main(void){return x;}
