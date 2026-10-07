// SPDX-License-Identifier: GPL-3.0
// cctest_rp_ed62f760.c --- cctest case rp_ed62f760
// Copyright (c) 2026 Jakob Kastelic

/* @expect 0x1114b233 */
/* @exp_ticks 0x52 */
/* @sim_err 6.68 */
static volatile int gv[6] = {-85, 40, -85, -83, 76, 53};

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
   unsigned long long h0 = (unsigned long long)gv[0] * 7ULL + 25702226618ULL;
   unsigned h1 = (unsigned)gv[1] * 8u;
   unsigned long long h2 = (unsigned long long)gv[2] * 2000013ULL + 591413309733ULL;
   unsigned h3 = (unsigned)gv[3] * 22u;
   unsigned h4 = (unsigned)gv[4] * 29u;
   unsigned h5 = (unsigned)gv[5] * 36u;
   unsigned h6 = (unsigned)gv[0] * 43u;
   unsigned h7 = (unsigned)gv[1] * 50u;
   unsigned h8 = (unsigned)gv[2] * 57u;
   unsigned long long h9 = (unsigned long long)gv[3] * 9000034ULL + 312966386374ULL;
   unsigned long long h10 = (unsigned long long)gv[4] * 10000037ULL + 278506629763ULL;
   unsigned h11 = (unsigned)gv[5] * 78u;
   unsigned h12 = (unsigned)gv[0] * 85u;
   unsigned h13 = (unsigned)gv[1] * 92u;
   unsigned h14 = (unsigned)gv[2] * 99u;
   unsigned h15 = (unsigned)gv[3] * 106u;
   unsigned long long h16 = (unsigned long long)gv[4] * 16000055ULL + 680658922952ULL;
   unsigned h17 = (unsigned)gv[5] * 120u;

   acc = acc * 31u + churn(gv[0] + 0, gv[2]);
   acc = acc * 31u + churn(gv[1] + 1, gv[3]);
   acc = acc * 31u + churn(gv[2] + 2, gv[4]);
   acc = acc * 31u + churn(gv[3] + 3, gv[5]);

   acc = acc * 31u + (unsigned)(h0 & 0xFFFFFFFFu) * 1u;
   acc = acc * 31u + (unsigned)(h0 >> 32) * 1u;
   acc = acc * 31u + h1 * 2u;
   acc = acc * 31u + (unsigned)(h2 & 0xFFFFFFFFu) * 3u;
   acc = acc * 31u + (unsigned)(h2 >> 32) * 3u;
   acc = acc * 31u + h3 * 4u;
   acc = acc * 31u + h4 * 5u;
   acc = acc * 31u + h5 * 6u;
   acc = acc * 31u + h6 * 7u;
   acc = acc * 31u + h7 * 8u;
   acc = acc * 31u + h8 * 9u;
   acc = acc * 31u + (unsigned)(h9 & 0xFFFFFFFFu) * 10u;
   acc = acc * 31u + (unsigned)(h9 >> 32) * 10u;
   acc = acc * 31u + (unsigned)(h10 & 0xFFFFFFFFu) * 11u;
   acc = acc * 31u + (unsigned)(h10 >> 32) * 11u;
   acc = acc * 31u + h11 * 12u;
   acc = acc * 31u + h12 * 13u;
   acc = acc * 31u + h13 * 14u;
   acc = acc * 31u + h14 * 15u;
   acc = acc * 31u + h15 * 16u;
   acc = acc * 31u + (unsigned)(h16 & 0xFFFFFFFFu) * 17u;
   acc = acc * 31u + (unsigned)(h16 >> 32) * 17u;
   acc = acc * 31u + h17 * 18u;
   return (int)(acc & 0x3FFFFFFFu);
}
