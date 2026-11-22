// SPDX-License-Identifier: GPL-3.0
// cctest_switch_jump_table.c --- 6.8.4.2: a dense switch, every value in and around its range, the default and the gaps
// Copyright (c) 2026 Jakob Kastelic

/* @expect 0x2A */
/* @exp_ticks 0xf3 */
/* @sim_err 39 */
/* @max_ticks 2140 */
/* @slow_without jump_tables */

static int pick(int x)
{
    switch (x) {
    case 3: return 30;
    case 4: return 41;
    case 5: return 52;
    case 7: return 74;
    case 8: return 85;
    case 9: return 96;
    case 10: return 107;
    case 11: return 118;
    case 13: return 139;
    case 14: return 140;
    case 15: return 151;
    case 16: return 162;
    case 17: return 173;
    case 19: return 194;
    case 20: return 205;
    case 21: return 216;
    default: return -1;
    }
}

static unsigned upick(unsigned x)
{
    switch (x) {
    case 0x80000000u: return 1;
    case 0x80000001u: return 2;
    case 0x80000002u: return 3;
    case 0x80000003u: return 4;
    case 0x80000005u: return 6;
    case 0x80000006u: return 7;
    case 0x80000007u: return 8;
    case 0x80000008u: return 9;
    case 0x80000009u: return 10;
    default: return 0;
    }
}

int test_main(void)
{
    static const int want[25] = { -1, -1, -1, 30, 41, 52, -1, 74, 85, 96, 107, 118, -1, 139, 140, 151, 162, 173, -1, 194, 205, 216, -1, -1, -1 };
    for (int x = 0; x < 25; x++)
        if (pick(x) != want[x])
            return x + 1;
    if (pick(-2147483647 - 1) != -1 || pick(2147483647) != -1 || pick(-1) != -1)
        return 100;
    if (upick(0x80000000u) != 1 || upick(0x80000004u) != 0 || upick(0x80000009u) != 10 || upick(0x7FFFFFFFu) != 0 || upick(0x8000000Au) != 0)
        return 101;
    return 0x2A;
}
