// SPDX-License-Identifier: GPL-3.0
// cctest_rp_fce05dbc.c --- cctest case rp_fce05dbc
// Copyright (c) 2026 Jakob Kastelic

/* @expect 0x384dc797 */
/* @exp_ticks 0x58 */
/* @sim_err 6.57 */
static volatile int gv[6] = {-43, 66, -58, -17, -75, 6};

static unsigned churn(int a, int b)
{
   /* Uses enough registers that the caller cannot leave anything of its
      own lying in one. */
   unsigned x0 = (unsigned)a * 3u + (unsigned)b;
   unsigned x1 = x0 ^ ((unsigned)a << 5);
   unsigned x2 = x1 + (unsigned)b * 11u;
   unsigned x3 = x2 ^ (x1 >> 3);
   unsigned x4 = x3 + x0 * 7u;
   unsigned x5 = x4 ^ (x2 << 2);

   return x0 + x1 * 2u + x2 * 3u + x3 * 5u + x4 * 7u + x5 * 11u;
}

int test_main(void)
{
   unsigned acc = 0u;
   unsigned h0 = (unsigned)gv[0] * 1u;
   unsigned h1 = (unsigned)gv[1] * 8u;
   unsigned h2 = (unsigned)gv[2] * 15u;
   unsigned h3 = (unsigned)gv[3] * 22u;
   unsigned h4 = (unsigned)gv[4] * 29u;
   unsigned h5 = (unsigned)gv[5] * 36u;
   unsigned h6 = (unsigned)gv[0] * 43u;
   unsigned h7 = (unsigned)gv[1] * 50u;
   unsigned long long h8 = (unsigned long long)gv[2] * 8000031ULL + 574845120550ULL;
   unsigned h9 = (unsigned)gv[3] * 64u;
   unsigned long long h10 = (unsigned long long)gv[4] * 10000037ULL + 79219965822ULL;
   unsigned h11 = (unsigned)gv[5] * 78u;
   unsigned long long h12 = (unsigned long long)gv[0] * 12000043ULL + 442768202677ULL;
   unsigned long long h13 = (unsigned long long)gv[1] * 13000046ULL + 533964834964ULL;
   unsigned h14 = (unsigned)gv[2] * 99u;
   unsigned long long h15 = (unsigned long long)gv[3] * 15000052ULL + 878515676592ULL;

   acc = acc * 31u + churn(gv[0] + 0, gv[2]);
   acc = acc * 31u + churn(gv[1] + 1, gv[3]);
   acc = acc * 31u + churn(gv[2] + 2, gv[4]);
   acc = acc * 31u + churn(gv[3] + 3, gv[5]);
   acc = acc * 31u + churn(gv[4] + 4, gv[0]);
   acc = acc * 31u + churn(gv[5] + 5, gv[1]);

   acc = acc * 31u + h0 * 1u;
   acc = acc * 31u + h1 * 2u;
   acc = acc * 31u + h2 * 3u;
   acc = acc * 31u + h3 * 4u;
   acc = acc * 31u + h4 * 5u;
   acc = acc * 31u + h5 * 6u;
   acc = acc * 31u + h6 * 7u;
   acc = acc * 31u + h7 * 8u;
   acc = acc * 31u + (unsigned)(h8 & 0xFFFFFFFFu) * 9u;
   acc = acc * 31u + (unsigned)(h8 >> 32) * 9u;
   acc = acc * 31u + h9 * 10u;
   acc = acc * 31u + (unsigned)(h10 & 0xFFFFFFFFu) * 11u;
   acc = acc * 31u + (unsigned)(h10 >> 32) * 11u;
   acc = acc * 31u + h11 * 12u;
   acc = acc * 31u + (unsigned)(h12 & 0xFFFFFFFFu) * 13u;
   acc = acc * 31u + (unsigned)(h12 >> 32) * 13u;
   acc = acc * 31u + (unsigned)(h13 & 0xFFFFFFFFu) * 14u;
   acc = acc * 31u + (unsigned)(h13 >> 32) * 14u;
   acc = acc * 31u + h14 * 15u;
   acc = acc * 31u + (unsigned)(h15 & 0xFFFFFFFFu) * 16u;
   acc = acc * 31u + (unsigned)(h15 >> 32) * 16u;
   return (int)(acc & 0x3FFFFFFFu);
}
