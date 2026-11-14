// SPDX-License-Identifier: GPL-3.0
// cctest_valid_neighbours_of_constraints.c --- valid code beside six constraints selcc now checks
// Copyright (c) 2026 Jakob Kastelic

/* @expect 0x7f */
/* @exp_ticks 0x1d */
/* @sim_err 8 */

/* What C99 allows next to six constraints selcc now enforces: &*p of a
   pointer to void (6.5.3.2p3), designators that are integer constant
   expressions (6.7.8p6), relations of pointers to complete types or to
   incomplete ones (6.5.8p2), a struct with a flexible member a typedef
   declares, by pointer and in a union (6.7.2.1p2), old-style definitions
   matching a prototype once promoted (6.7.5.3p15), and a paste that
   makes the pp-number 1e+ whole (6.10.3.3).  Each check sets one bit. */

#define glue(x, y) x ## y
#define glue3(x, y, z) x ## y ## z

enum { E = 2 };
typedef int T[];
struct flex { int a; T b; };
struct holder { struct flex *p; int n; };
union either { struct flex f; int i; };

extern void *pv;
void *pv;
int a[] = { [1 ? 2 : 3] = 5, [E + 1] = 6, [sizeof(char)] = 7, [(int)4.0] = 8 };

int h(int);
int h(x) int x; { return x + 1; }
int k(double);
int k(f) float f; { return (int)(f * 2); }
int m(c) char c; { return c; }
int m(int);

static int rel(int (*p)[3], int (*q)[3], int (*u)[], int (*w)[])
{
    return (p < q) + 2 * (u <= w);
}

int test_main(void)
{
    static int arr[2][3];
    struct holder hd = { 0, 1 };
    double d = glue3(1e, +, 1);
    int r = 0;

    r |= (&*pv == pv) << 0;
    r |= (a[2] == 5 && a[3] == 6 && a[1] == 7 && a[4] == 8) << 1;
    r |= (rel(&arr[0], &arr[1], (int (*)[])&arr[1], (int (*)[])&arr[1]) == 3) << 2;
    r |= (hd.p == 0 && sizeof(union either) >= sizeof(int)) << 3;
    r |= (h(2) == 3 && k(1.5) == 3 && m('a') == 'a') << 4;
    r |= (d == 10.0) << 5;
    r |= (glue(1, 5) == 15) << 6;
    return r;
}
