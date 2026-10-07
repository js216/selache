// SPDX-License-Identifier: GPL-3.0
// cctest_rp_2bea9db0.c --- cctest case rp_2bea9db0
// Copyright (c) 2026 Jakob Kastelic

/* @expect 0x162703b7 */
/* @exp_ticks 0x62 */
/* @sim_err 5.61 */
static volatile int gv[6] = {0, -8, 84, 85, -5, 84};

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
   unsigned long long h2 = (unsigned long long)gv[2] * 2000013ULL + 396142178948ULL;
   unsigned h3 = (unsigned)gv[3] * 22u;
   unsigned long long h4 = (unsigned long long)gv[4] * 4000019ULL + 921645043930ULL;
   unsigned h5 = (unsigned)gv[5] * 36u;
   unsigned h6 = (unsigned)gv[0] * 43u;
   unsigned long long h7 = (unsigned long long)gv[1] * 7000028ULL + 981305834610ULL;
   unsigned h8 = (unsigned)gv[2] * 57u;
   unsigned long long h9 = (unsigned long long)gv[3] * 9000034ULL + 301086351384ULL;
   unsigned long long h10 = (unsigned long long)gv[4] * 10000037ULL + 910648207710ULL;
   unsigned long long h11 = (unsigned long long)gv[5] * 11000040ULL + 165343283020ULL;
   unsigned long long h12 = (unsigned long long)gv[0] * 12000043ULL + 525676084829ULL;
   unsigned h13 = (unsigned)gv[1] * 92u;
   unsigned h14 = (unsigned)gv[2] * 99u;
   unsigned h15 = (unsigned)gv[3] * 106u;
   unsigned h16 = (unsigned)gv[4] * 113u;
   unsigned h17 = (unsigned)gv[5] * 120u;
   unsigned h18 = (unsigned)gv[0] * 127u;
   unsigned h19 = (unsigned)gv[1] * 134u;

   acc = acc * 31u + churn(gv[0] + 0, gv[2]);
   acc = acc * 31u + churn(gv[1] + 1, gv[3]);
   acc = acc * 31u + churn(gv[2] + 2, gv[4]);
   acc = acc * 31u + churn(gv[3] + 3, gv[5]);
   acc = acc * 31u + churn(gv[4] + 4, gv[0]);

   acc = acc * 31u + h0 * 1u;
   acc = acc * 31u + h1 * 2u;
   acc = acc * 31u + (unsigned)(h2 & 0xFFFFFFFFu) * 3u;
   acc = acc * 31u + (unsigned)(h2 >> 32) * 3u;
   acc = acc * 31u + h3 * 4u;
   acc = acc * 31u + (unsigned)(h4 & 0xFFFFFFFFu) * 5u;
   acc = acc * 31u + (unsigned)(h4 >> 32) * 5u;
   acc = acc * 31u + h5 * 6u;
   acc = acc * 31u + h6 * 7u;
   acc = acc * 31u + (unsigned)(h7 & 0xFFFFFFFFu) * 8u;
   acc = acc * 31u + (unsigned)(h7 >> 32) * 8u;
   acc = acc * 31u + h8 * 9u;
   acc = acc * 31u + (unsigned)(h9 & 0xFFFFFFFFu) * 10u;
   acc = acc * 31u + (unsigned)(h9 >> 32) * 10u;
   acc = acc * 31u + (unsigned)(h10 & 0xFFFFFFFFu) * 11u;
   acc = acc * 31u + (unsigned)(h10 >> 32) * 11u;
   acc = acc * 31u + (unsigned)(h11 & 0xFFFFFFFFu) * 12u;
   acc = acc * 31u + (unsigned)(h11 >> 32) * 12u;
   acc = acc * 31u + (unsigned)(h12 & 0xFFFFFFFFu) * 13u;
   acc = acc * 31u + (unsigned)(h12 >> 32) * 13u;
   acc = acc * 31u + h13 * 14u;
   acc = acc * 31u + h14 * 15u;
   acc = acc * 31u + h15 * 16u;
   acc = acc * 31u + h16 * 17u;
   acc = acc * 31u + h17 * 18u;
   acc = acc * 31u + h18 * 19u;
   acc = acc * 31u + h19 * 20u;
   return (int)(acc & 0x3FFFFFFFu);
}
