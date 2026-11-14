// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_const_fold_wide_member_store.c --- a long long member's store
// Copyright (c) 2026 Jakob Kastelic

/* @expect 0x1e */
/* @exp_ticks 0x2f */
/* @sim_err 8 */

/* A store to a long long member writes both its words.  With only the low
   one written, s.f2 = 0 kept the high word of the initializer, the loop
   test read s.f2 as negative, and a body that writes g was taken for one
   that never runs (csmith 3c6f4016). */

struct s0 {
    unsigned short f0;
    long long f1;
    long long f2;
    unsigned char f3;
};

static int g;
static long long h = 5;

static short f(void)
{
    struct s0 s = {65531u, 0x11EC8D4F2AC5832DLL, 0xA516D2098C61458CLL, 0xCC};
    for (s.f2 = 0; s.f2 > -26; s.f2 = s.f2 - 9) {
        g |= 16;
        h = s.f2;
        if (s.f3)
            break;
    }
    return s.f0;
}

static long long k(void)
{
    struct s0 s = {1, -1, 0xA516D2098C61458CLL, 0};
    s.f2 = 0x100000002LL;
    s.f1 += 3;
    return s.f2 + s.f1;
}

int test_main(void)
{
    int r = f() + 5;
    r += g + (int)h;
    r += (int)(k() - 0x100000002LL) * 7;
    return r;
}
