// SPDX-License-Identifier: GPL-3.0
// cctest_acwj_input132.c --- 64_6809_Target/tests/input132.c
// Copyright (c) Warren Toomey (cases/acwj/LICENSE)
// Adapted for the cctest harness 2026 by Jakob Kastelic (acwj 84855ea)

/* @expect 0x0 */
/* @exp_ticks 0xf */
/* @sim_err 8 */

extern int fred;
int fred;

int mary;
extern int mary;

int test_main(void) { return(0); }
