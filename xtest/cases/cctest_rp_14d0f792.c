// SPDX-License-Identifier: GPL-3.0
// cctest_rp_14d0f792.c --- cctest case rp_14d0f792
// Copyright (c) 2026 Jakob Kastelic

/* @expect 0x1782aa47 */
/* @exp_ticks 0x53 */
/* @sim_err 6.67 */
static volatile int gv[6] = {-4, -77, 76, 65, -34, -1};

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
   unsigned long long h3 = (unsigned long long)gv[3] * 3000016ULL + 100205949558ULL;
   unsigned h4 = (unsigned)gv[4] * 29u;
   unsigned h5 = (unsigned)gv[5] * 36u;
   unsigned long long h6 = (unsigned long long)gv[0] * 6000025ULL + 399027593460ULL;
   unsigned h7 = (unsigned)gv[1] * 50u;
   unsigned h8 = (unsigned)gv[2] * 57u;
   unsigned h9 = (unsigned)gv[3] * 64u;
   unsigned long long h10 = (unsigned long long)gv[4] * 10000037ULL + 29891659210ULL;
   unsigned long long h11 = (unsigned long long)gv[5] * 11000040ULL + 311355449453ULL;
   unsigned h12 = (unsigned)gv[0] * 85u;
   unsigned h13 = (unsigned)gv[1] * 92u;
   unsigned h14 = (unsigned)gv[2] * 99u;
   unsigned h15 = (unsigned)gv[3] * 106u;

   acc = acc * 31u + churn(gv[0] + 0, gv[2]);
   acc = acc * 31u + churn(gv[1] + 1, gv[3]);
   acc = acc * 31u + churn(gv[2] + 2, gv[4]);
   acc = acc * 31u + churn(gv[3] + 3, gv[5]);
   acc = acc * 31u + churn(gv[4] + 4, gv[0]);
   acc = acc * 31u + churn(gv[5] + 5, gv[1]);

   acc = acc * 31u + h0 * 1u;
   acc = acc * 31u + h1 * 2u;
   acc = acc * 31u + h2 * 3u;
   acc = acc * 31u + (unsigned)(h3 & 0xFFFFFFFFu) * 4u;
   acc = acc * 31u + (unsigned)(h3 >> 32) * 4u;
   acc = acc * 31u + h4 * 5u;
   acc = acc * 31u + h5 * 6u;
   acc = acc * 31u + (unsigned)(h6 & 0xFFFFFFFFu) * 7u;
   acc = acc * 31u + (unsigned)(h6 >> 32) * 7u;
   acc = acc * 31u + h7 * 8u;
   acc = acc * 31u + h8 * 9u;
   acc = acc * 31u + h9 * 10u;
   acc = acc * 31u + (unsigned)(h10 & 0xFFFFFFFFu) * 11u;
   acc = acc * 31u + (unsigned)(h10 >> 32) * 11u;
   acc = acc * 31u + (unsigned)(h11 & 0xFFFFFFFFu) * 12u;
   acc = acc * 31u + (unsigned)(h11 >> 32) * 12u;
   acc = acc * 31u + h12 * 13u;
   acc = acc * 31u + h13 * 14u;
   acc = acc * 31u + h14 * 15u;
   acc = acc * 31u + h15 * 16u;
   return (int)(acc & 0x3FFFFFFFu);
}
