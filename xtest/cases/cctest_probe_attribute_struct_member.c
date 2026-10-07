// SPDX-License-Identifier: GPL-3.0
// cctest_probe_attribute_struct_member.c --- cctest case probe_attribute_struct_member
// Copyright (c) 2026 Jakob Kastelic

/* @expect 0x98 */
/* @exp_ticks 0xf */
/* @sim_err 9.59 */

struct S{ int x __attribute__((aligned(8))); }; int test_main(void){ struct S s={152}; return s.x; }
