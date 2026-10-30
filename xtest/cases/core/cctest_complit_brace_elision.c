// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_complit_brace_elision.c --- a compound literal's brace elision
// Copyright (c) 2026 Jakob Kastelic

/* @expect 0x83 */
/* @exp_ticks 0x1c */
/* @sim_err 8 */

/* C99 6.5.2.5p3, 6.7.8p20: a compound literal's initializer list elides
   braces as a declaration's does (8cc test/literal.c). */

struct g4a { int y[2]; };
struct pt { int a[2]; int b; };

int *gp = (int *)&(struct g4a){84, 85};
struct pt *gq = &(struct pt){1, 2, 3};

static int sum(struct pt p) { return p.a[0] + p.a[1] + p.b; }

int test_main(void)
{
    int r = gp[1] - 85;
    r += (struct s { int x[3]; }){5, 6, 7}.x[1];
    r += gq->a[1] + gq->b;
    r += sum((struct pt){10, 20, 30});
    for (struct pt *p = &(struct pt){4, 5, 6}; p; p = 0)
        r += p->b + p->a[0];
    if ((struct pt){0, 0, 8}.b == 8)
        r += 50;
    return r;
}
