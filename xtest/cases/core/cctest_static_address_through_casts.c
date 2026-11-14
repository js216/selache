// SPDX-License-Identifier: GPL-3.0
// cctest_static_address_through_casts.c --- address constants through casts, negative indices and braces
// Copyright (c) 2026 Jakob Kastelic

/* @expect 0x1f */
/* @exp_ticks 0x20 */
/* @sim_err 8 */

/* An address constant may index a constant pointer either way and reach
   a member through a pointer cast of an object's address (C99 6.6p9),
   and a scalar's initializer may be braced (6.7.8p11).  Each check sets
   one bit. */

struct S2 { int i, j; };
struct S3 { int k; struct S2 arr[2]; } s3 = {1, {{3, 7}, {9, 11}}};

void *q = (void *)&((char *)50)[-2];
struct S2 *s2p = {(struct S2 *)((struct S2 const *)&((struct S3 const *)&s3)->arr + 1)};
int *pk = &((struct S3 *)&s3)->k;
struct S2 *s2q = &((struct S2 *)&s3.arr)[1];
char *g44 = {"foo"};

static int bit(int k, int ok) { return ok ? 1 << k : 0; }

int test_main(void)
{
    int r = 0;
    r |= bit(0, (unsigned long)q == 48);
    r |= bit(1, s2p->j == 11 && s2p == &s3.arr[1]);
    r |= bit(2, *pk == 1 && pk == &s3.k);
    r |= bit(3, s2q->i == 9);
    r |= bit(4, g44[1] == 'o' && g44[3] == 0);
    return r;
}
