// SPDX-License-Identifier: GPL-3.0
// cctest_rp_2f5cd3ac.c --- cctest case rp_2f5cd3ac
// Copyright (c) 2026 Jakob Kastelic

/* @expect 0x3c8c11a1 */
/* @exp_ticks 0x45 */
/* @sim_err 6.40 */
static volatile int gv[6] = {55, -56, -38, 53, 61, -19};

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
   unsigned long long h0 = (unsigned long long)gv[0] * 7ULL + 323898672330ULL;
   unsigned h1 = (unsigned)gv[1] * 8u;
   unsigned long long h2 = (unsigned long long)gv[2] * 2000013ULL + 17670243113ULL;
   unsigned h3 = (unsigned)gv[3] * 22u;
   unsigned h4 = (unsigned)gv[4] * 29u;
   unsigned h5 = (unsigned)gv[5] * 36u;
   unsigned h6 = (unsigned)gv[0] * 43u;
   unsigned h7 = (unsigned)gv[1] * 50u;
   unsigned h8 = (unsigned)gv[2] * 57u;
   unsigned long long h9 = (unsigned long long)gv[3] * 9000034ULL + 831986966316ULL;
   unsigned h10 = (unsigned)gv[4] * 71u;
   unsigned h11 = (unsigned)gv[5] * 78u;
   unsigned h12 = (unsigned)gv[0] * 85u;
   unsigned h13 = (unsigned)gv[1] * 92u;
   unsigned h14 = (unsigned)gv[2] * 99u;
   unsigned h15 = (unsigned)gv[3] * 106u;
   unsigned h16 = (unsigned)gv[4] * 113u;
   unsigned h17 = (unsigned)gv[5] * 120u;

   acc = acc * 31u + churn(gv[0] + 0, gv[2]);
   acc = acc * 31u + churn(gv[1] + 1, gv[3]);
   acc = acc * 31u + churn(gv[2] + 2, gv[4]);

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
   acc = acc * 31u + h10 * 11u;
   acc = acc * 31u + h11 * 12u;
   acc = acc * 31u + h12 * 13u;
   acc = acc * 31u + h13 * 14u;
   acc = acc * 31u + h14 * 15u;
   acc = acc * 31u + h15 * 16u;
   acc = acc * 31u + h16 * 17u;
   acc = acc * 31u + h17 * 18u;
   return (int)(acc & 0x3FFFFFFFu);
}
