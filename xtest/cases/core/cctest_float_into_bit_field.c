// SPDX-License-Identifier: GPL-3.0
// cctest_float_into_bit_field.c --- a floating value stored in a bit-field or a narrow field
// Copyright (c) 2026 Jakob Kastelic

/* @expect 0x3ff */
/* @exp_ticks 0x40 */
/* @sim_err 8 */

/* A bit-field has its declared type (C99 6.7.2.1p9), so a floating value
   stored in it converts as to that type (6.3.1.2, 6.3.1.4): 0.2 in a
   `_Bool : 1` is 1 and 5.5 in an `unsigned : 3` is 5.  selcc stored the
   low bits of the converted int or of the float's bit pattern, and
   refused a floating constant for a field narrower than a word.  Each
   check sets one bit. */

struct s { _Bool a : 1; unsigned u : 3; };
struct n { char c; struct { short h; char d; } in; int w; };
struct m { struct { unsigned v : 4; } q; };

static struct s g = { 0.5, 5.5 };
struct s k = { .u = 5.5 };
signed char ca[3] = { 1.5, -2.75, 0.25 };
struct n nn = { 3.5, { -7.5, 9.25 }, 2 };
struct m mm = { { 13.5 } };
struct s sf;
volatile double dv = 0.2;
volatile float fv = 2.5f;

int test_main(void)
{
    struct s l = { 0.5, 6.75 };
    int r = 0;

    sf.a = 0.2;
    r |= (sf.a == 1) << 0;
    sf.a = dv;
    r |= (sf.a == 1) << 1;
    sf.a = fv;
    sf.u = fv;
    r |= (sf.a == 1 && sf.u == 2) << 2;
    sf.a = 0;
    sf.a += 0.5;
    r |= (sf.a == 1) << 3;
    r |= (l.a == 1 && l.u == 6) << 4;
    r |= (g.a == 1 && g.u == 5) << 5;
    r |= (k.a == 0 && k.u == 5) << 6;
    r |= (ca[0] == 1 && ca[1] == -2 && ca[2] == 0) << 7;
    r |= (nn.c == 3 && nn.in.h == -7 && nn.in.d == 9 && nn.w == 2) << 8;
    r |= (mm.q.v == 13) << 9;
    return r;
}
