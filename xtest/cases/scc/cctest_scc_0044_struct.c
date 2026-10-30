// SPDX-License-Identifier: ISC
// cctest_scc_0044_struct.c --- tests/cc/execute/0044-struct.c
// Copyright (c) scc contributors (see LICENSE)
// Adapted for the cctest harness 2026 by Jakob Kastelic (scc 66f99bc)

/* @expect 0x0 */
/* @exp_ticks 0xf */
/* @sim_err 8 */

struct s {
    int x;
    struct {
        int y;
        int z;
    } nest;
};

int
test_main(void) {
    struct s v;
    v.x = 1;
    v.nest.y = 2;
    v.nest.z = 3;
    if (v.x + v.nest.y + v.nest.z != 6)
        return 1;
    return 0;
}

