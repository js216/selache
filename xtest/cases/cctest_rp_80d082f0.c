// SPDX-License-Identifier: GPL-3.0
// cctest_rp_80d082f0.c --- cctest case rp_80d082f0
// Copyright (c) 2026 Jakob Kastelic

/* @expect 0x583045 */
/* @exp_ticks 0x4a */
/* @sim_err 5.78 */
static volatile int gv[6] = {-11, -19, -80, -21, -89, -65};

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
   unsigned long long h1 = (unsigned long long)gv[1] * 1000010ULL + 184751692508ULL;
   unsigned h2 = (unsigned)gv[2] * 15u;
   unsigned h3 = (unsigned)gv[3] * 22u;
   unsigned h4 = (unsigned)gv[4] * 29u;
   unsigned h5 = (unsigned)gv[5] * 36u;
   unsigned h6 = (unsigned)gv[0] * 43u;
   unsigned h7 = (unsigned)gv[1] * 50u;
   unsigned h8 = (unsigned)gv[2] * 57u;
   unsigned h9 = (unsigned)gv[3] * 64u;
   unsigned h10 = (unsigned)gv[4] * 71u;
   unsigned h11 = (unsigned)gv[5] * 78u;
   unsigned h12 = (unsigned)gv[0] * 85u;
   unsigned h13 = (unsigned)gv[1] * 92u;
   unsigned h14 = (unsigned)gv[2] * 99u;
   unsigned h15 = (unsigned)gv[3] * 106u;
   unsigned long long h16 = (unsigned long long)gv[4] * 16000055ULL + 976576104348ULL;
   unsigned h17 = (unsigned)gv[5] * 120u;
   unsigned long long h18 = (unsigned long long)gv[0] * 18000061ULL + 49325232433ULL;
   unsigned h19 = (unsigned)gv[1] * 134u;

   acc = acc * 31u + churn(gv[0] + 0, gv[2]);
   acc = acc * 31u + churn(gv[1] + 1, gv[3]);
   acc = acc * 31u + churn(gv[2] + 2, gv[4]);

   acc = acc * 31u + h0 * 1u;
   acc = acc * 31u + (unsigned)(h1 & 0xFFFFFFFFu) * 2u;
   acc = acc * 31u + (unsigned)(h1 >> 32) * 2u;
   acc = acc * 31u + h2 * 3u;
   acc = acc * 31u + h3 * 4u;
   acc = acc * 31u + h4 * 5u;
   acc = acc * 31u + h5 * 6u;
   acc = acc * 31u + h6 * 7u;
   acc = acc * 31u + h7 * 8u;
   acc = acc * 31u + h8 * 9u;
   acc = acc * 31u + h9 * 10u;
   acc = acc * 31u + h10 * 11u;
   acc = acc * 31u + h11 * 12u;
   acc = acc * 31u + h12 * 13u;
   acc = acc * 31u + h13 * 14u;
   acc = acc * 31u + h14 * 15u;
   acc = acc * 31u + h15 * 16u;
   acc = acc * 31u + (unsigned)(h16 & 0xFFFFFFFFu) * 17u;
   acc = acc * 31u + (unsigned)(h16 >> 32) * 17u;
   acc = acc * 31u + h17 * 18u;
   acc = acc * 31u + (unsigned)(h18 & 0xFFFFFFFFu) * 19u;
   acc = acc * 31u + (unsigned)(h18 >> 32) * 19u;
   acc = acc * 31u + h19 * 20u;
   return (int)(acc & 0x3FFFFFFFu);
}
