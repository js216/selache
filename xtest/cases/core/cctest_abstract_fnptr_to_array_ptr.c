// SPDX-License-Identifier: GPL-3.0
// cctest_abstract_fnptr_to_array_ptr.c --- int (*(*)(void))[3] as a type name
// Copyright (c) 2026 Jakob Kastelic

/* @expect 0xf */
/* @exp_ticks 0x15 */
/* @sim_err 8 */

/* `int (*(*)(void))[3]`, a pointer to a function returning a pointer to
   an array of three ints, is a type name in a cast and in sizeof (C99
   6.7.6), and with a variable length its length is evaluated where the
   cast is (6.7.5.2p4).  Each check sets one bit. */

static int (*row(void))[3]
{
    static int r[3] = {4, 5, 6};
    return &r;
}

static int vm_cast(int i)
{
    (int (*(*)(void))[++i])0;
    return i;
}

int test_main(void)
{
    void (*any)(void) = (void (*)(void))row;
    int (*(*p)(void))[3] = (int (*(*)(void))[3])any;
    int r = 0;

    r |= (sizeof(int (*(*)(void))[3]) == sizeof p) << 0;
    r |= ((*p())[1] == 5) << 1;
    r |= (sizeof *p() == 3 * sizeof(int)) << 2;
    r |= (vm_cast(5) == 6) << 3;
    return r;
}
