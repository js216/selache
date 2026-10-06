// SPDX-License-Identifier: GPL-3.0
// cctest_perf_dead_table.c --- a table built and never read, timed
// Copyright (c) 2026 Jakob Kastelic

/* @expect 0x9d51e4e1 */
/* @exp_ticks 0x23 */
/* @sim_err 8.15 */

/* A static table filled by a counted loop nest and never read: its stores
   are dead (internal linkage, nothing reads it), and then so are the loops
   that computed them.  A second table is filled and read, and must stay. */

static unsigned int unread[256];
static unsigned int used[16];

static void fill_unread(void)
{
    int i, j;
    unsigned int c;

    for (i = 0; i < 256; i++) {
        c = (unsigned int)i;
        for (j = 0; j < 8; j++)
            c = (c & 1U) ? ((c >> 1) ^ 0xEDB88320U) : (c >> 1);
        unread[i] = c;
    }
}

int test_main(void)
{
    unsigned int h = 0;
    int i;

    fill_unread();
    for (i = 0; i < 16; i++)
        used[i] = (unsigned int)i * 2654435761U;
    for (i = 0; i < 16; i++)
        h = (h << 5) ^ (h >> 27) ^ used[i];
    return (int)h;
}
