// SPDX-License-Identifier: GPL-3.0
// cctest_probe_attribute_packed_struct.c --- cctest case probe_attribute_packed_struct
// Copyright (c) 2026 Jakob Kastelic

/* @expect 0x05 */
/* @exp_ticks 0xf */
/* @sim_err 9.59 */

struct __attribute__((packed)) S{char c; int x;}; int test_main(void){return sizeof(struct S);}
