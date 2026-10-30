// SPDX-License-Identifier: ISC
// cctest_scc_0216_initialize.c --- tests/cc/execute/0216-initialize.c
// Copyright (c) scc contributors (see LICENSE)
// Adapted for the cctest harness 2026 by Jakob Kastelic (scc 66f99bc)

/* @expect 0x0 */
/* @exp_ticks 0xf */
/* @sim_err 8 */

#include <stdio.h>

char *plumbercmd = "mspaint.exe";

int
test_main(void)
{
        char *cmd[] = { plumbercmd, NULL, NULL };
        cmd[1] = "bla";

        return 0;
}
