// SPDX-License-Identifier: MIT
// Copyright (c) 2026 Jakob Kastelic

/* @expect 0x86 */
/* @exp_ticks 0xf */

int test_main(void){ int x=134; return x ?: 1; }
