// SPDX-License-Identifier: GPL-3.0
// cctest_vla_type_name_evaluated.c --- variable lengths in type names and sizeof operands
// Copyright (c) 2026 Jakob Kastelic

/* @expect 0xff */
/* @exp_ticks 0x1b */
/* @sim_err 8 */

/* A variable length in a cast's or a compound literal's type name is
   evaluated where the type name is, in its place in the expression (C99
   6.5.4, 6.5.2.5, 6.7.5.2p4).  An operand of sizeof of variable length
   array type is evaluated (6.5.3.4p2), and a comma's right operand of
   array type is a pointer (6.3.2.1p3), so sizeof (c++, *p) evaluates
   nothing.  Each check sets one bit. */

void *p;
int c;

static int cast_in_place(int i)
{
    p = (++i, (int (*)[i *= 10])p);
    return i;
}

static int compound_literal(int i)
{
    p = (int (*)[++i]){ p };
    (int (*)[++i]){ p };
    return i;
}

static int in_condition(int i)
{
    if (i == 3 && (int (*)[++i])p == 0)
        i += 10;
    return i;
}

static int operand(int n)
{
    int (*q)[n] = 0;
    int s = (int)sizeof (*(c++, q));
    return s * 10 + c;
}

static int comma(int n)
{
    int (*q)[n] = 0;
    return (int)sizeof (c++, *q) * 10 + c;
}

static int type_name_operand(int a)
{
    return (int)sizeof (*(++a, (char (*)[a])0)) * 10 + a;
}

static int row(int n, int m)
{
    int a[n][m];
    int i = 0;
    int s = (int)sizeof a[i++];
    return s * 10 + i;
}

int test_main(void)
{
    int r = 0;

    r |= (cast_in_place(4) == 50) << 0;
    r |= (compound_literal(1) == 3) << 1;
    r |= (in_condition(3) == 14) << 2;
    r |= (in_condition(4) == 4) << 3;
    c = 0;
    r |= (operand(3) == 121) << 4;
    c = 0;
    r |= (comma(3) == 40) << 5;
    r |= (type_name_operand(1) == 22) << 6;
    r |= (row(2, 5) == 201) << 7;
    return r;
}
