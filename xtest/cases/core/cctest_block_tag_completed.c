// SPDX-License-Identifier: GPL-3.0
// cctest_block_tag_completed.c --- cctest case block_tag_completed
// Copyright (c) 2026 Jakob Kastelic

/* @expect 0xa */
/* @exp_ticks 0xf */
/* @sim_err 8 */

/* In a block, `struct s;` declares a new tag there (C99 6.7.2.3p7), and
 * so does the first mention of a tag nothing declares yet (p8); the
 * definition later in the block completes that same type (p4).  selcc
 * gave a block tag its own type only when it was defined, so the pointer
 * member named one type and the object another, and the assignment was
 * refused as between incompatible pointers. */

struct s { int a; };

static int mention(void) {
    struct tag2 { struct tag1 *p; };
    struct tag1 { int x; };
    struct tag1 v1 = { 3 };
    struct tag2 v2 = { &v1 };
    return v2.p->x;
}

int test_main(void) {
    struct s o = { 2 };
    int r = o.a + mention();
    {
        struct s;
        struct t { struct s *p; };
        struct s { int b, c; };
        struct s in = { 1, 4 };
        struct t w = { &in };
        r += w.p->b + w.p->c;
    }
    return r;
}
