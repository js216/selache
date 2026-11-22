// SPDX-License-Identifier: ISC
// cctest_scc_0174_decay.c --- tests/cc/execute/0174-decay.c
// Copyright (c) scc contributors (see LICENSE)
// Adapted for the cctest harness 2026 by Jakob Kastelic (scc 66f99bc)

/* @expect 0x0 */
/* @exp_ticks 0x33 */
/* @sim_err 9 */

static int
decay(int argc, char *argv[])
{
        int v[1];
        int (*p)[];
        int (*f1)(int ,char *[]);
        int (*f2)(int ,char *[]);

        v[0] = 0;
        p = &v;
        f1 = &decay;
        f2 = decay;
        if (argc == 0)
                return 0;
        if ((****decay)(0, 0))
                return 2;
        if ((****f1)(0, 0))
                return 3;
        if ((****f2)(0, 0))
                return 4;
        if (!(*p)[0])
                return 0;
        return 1;
}

int
test_main(void)
{
        return decay(1, 0);
}
