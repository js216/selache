// SPDX-License-Identifier: ISC
// cctest_scc_0083_voidret.c --- tests/cc/execute/0083-voidret.c
// Copyright (c) scc contributors (see LICENSE)
// Adapted for the cctest harness 2026 by Jakob Kastelic (scc 66f99bc)

/* @expect 0x0 */
/* @exp_ticks 0xf */
/* @sim_err 8 */

void
voidfn()
{
    return;
}

int
test_main(void)
{
    voidfn();
    return 0;
}
