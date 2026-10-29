// SPDX-License-Identifier: GPL-3.0
// cctest_specifier_orders.c --- 6.7p1: storage classes anywhere among the specifiers; unnamed bit-fields after a comma; keywords as attribute names
// Copyright (c) 2026 Jakob Kastelic

/* @expect 0x2A */
/* @exp_ticks 0x18 */
/* @sim_err 8 */

unsigned extern short counts[];
const extern char letters[];
typedef int *ip;
int typedef T;

unsigned short counts[] = { 3, 4 };
const char letters[] = "ab";

struct flags {
    unsigned int f : 4, : 14, h : 8;
};

static int __attribute__((const)) seven(void)
{
    return 7;
}

void exit(int) __attribute__((noreturn, typedef));

int test_main(void)
{
    char extern const letters[];
    int typedef U;
    U u = 2;
    T t = 3;
    ip p = &t;
    struct flags f = { 1, 2 };
    if (counts[1] != 4 || letters[1] != 'b')
        return 1;
    if (f.f != 1 || f.h != 2 || sizeof(struct flags) != 4)
        return 2;
    return seven() * (u + *p) - 7 * (u + t) + 0x2A;
}
