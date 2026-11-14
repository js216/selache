// SPDX-License-Identifier: GPL-3.0
// cctest_bool_bitfield_convert.c --- a value stored in a _Bool bit-field is converted to _Bool
// Copyright (c) 2026 Jakob Kastelic

/* @expect 0xffff */
/* @exp_ticks 0x38 */
/* @sim_err 8 */

/* C99 6.7.2.1p9 and 6.3.1.2: a bit-field of type _Bool holds what the
   value converts to as a _Bool, 1 for anything not 0, not its low bit.
   Each check sets one bit of the result. */

struct B { unsigned pad : 7; _Bool b : 1; unsigned rest : 8; };

static struct B g_int = {0, 2, 0};
static struct B g_flt = {0, 2.31f, 0};
static struct B g_dbl = {0, 0.5, 0};
static _Bool g_two = 2;
static _Bool g_quarter = 0.25;

static int bit(int k, int ok) { return ok ? 1 << k : 0; }

int test_main(void)
{
    volatile int two = 2;
    volatile float half = 0.5f;
    struct B s = {0, 0, 0};
    struct B l_int = {0, 4, 0};
    struct B l_flt = {0, 0.25, 0};
    struct B l_g1 = {0, 2, 0};
    struct B l_g2 = {0, 0.5, 0};
    _Bool l_two = 2, l_quarter = 0.25;
    int r = 0;

    r |= bit(0, g_int.b == 1);
    r |= bit(1, g_flt.b == 1);
    r |= bit(2, g_dbl.b == 1);
    r |= bit(3, l_int.b == 1);
    r |= bit(4, l_flt.b == 1);
    s.b = two;
    r |= bit(5, s.b == 1);
    s.b = 1;
    s.b++;
    r |= bit(6, s.b == 1);
    r |= bit(7, s.b++ == 1 && s.b == 1);
    s.b = 0;
    s.b += two;
    r |= bit(8, s.b == 1);
    s.b = half;
    r |= bit(9, s.b == 1);
    s.b = 1;
    s.b--;
    r |= bit(10, s.b == 0);
    s.b = 0;
    s.b--;
    r |= bit(11, s.b == 1 && s.pad == 0 && s.rest == 0);
    r |= bit(12, l_g1.b == 1 && l_g2.b == 1);
    r |= bit(13, g_two == 1);
    r |= bit(14, g_quarter == 1);
    r |= bit(15, l_two == 1 && l_quarter == 1);
    return r;
}
