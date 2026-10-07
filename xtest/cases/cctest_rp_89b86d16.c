// SPDX-License-Identifier: GPL-3.0
// cctest_rp_89b86d16.c --- cctest case rp_89b86d16
// Copyright (c) 2026 Jakob Kastelic

/* @expect 0x2180a1ea */
/* @exp_ticks 0x5c */
/* @sim_err 6.20 */
static volatile int gv[6] = {4, -11, 32, 51, 48, 55};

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
   unsigned long long h2 = (unsigned long long)gv[2] * 2000013ULL + 798883905008ULL;
   unsigned long long h3 = (unsigned long long)gv[3] * 3000016ULL + 809454144331ULL;
   unsigned long long h4 = (unsigned long long)gv[4] * 4000019ULL + 877976940026ULL;
   unsigned h5 = (unsigned)gv[5] * 36u;
   unsigned long long h6 = (unsigned long long)gv[0] * 6000025ULL + 606815495632ULL;
   unsigned h7 = (unsigned)gv[1] * 50u;
   unsigned long long h8 = (unsigned long long)gv[2] * 8000031ULL + 627008377148ULL;
   unsigned h9 = (unsigned)gv[3] * 64u;
   unsigned h10 = (unsigned)gv[4] * 71u;
   unsigned h11 = (unsigned)gv[5] * 78u;
   unsigned h12 = (unsigned)gv[0] * 85u;
   unsigned h13 = (unsigned)gv[1] * 92u;
   unsigned long long h14 = (unsigned long long)gv[2] * 14000049ULL + 532333229975ULL;
   unsigned long long h15 = (unsigned long long)gv[3] * 15000052ULL + 726190941037ULL;

   acc = acc * 31u + churn(gv[0] + 0, gv[2]);
   acc = acc * 31u + churn(gv[1] + 1, gv[3]);
   acc = acc * 31u + churn(gv[2] + 2, gv[4]);
   acc = acc * 31u + churn(gv[3] + 3, gv[5]);
   acc = acc * 31u + churn(gv[4] + 4, gv[0]);

   acc = acc * 31u + h0 * 1u;
   acc = acc * 31u + h1 * 2u;
   acc = acc * 31u + (unsigned)(h2 & 0xFFFFFFFFu) * 3u;
   acc = acc * 31u + (unsigned)(h2 >> 32) * 3u;
   acc = acc * 31u + (unsigned)(h3 & 0xFFFFFFFFu) * 4u;
   acc = acc * 31u + (unsigned)(h3 >> 32) * 4u;
   acc = acc * 31u + (unsigned)(h4 & 0xFFFFFFFFu) * 5u;
   acc = acc * 31u + (unsigned)(h4 >> 32) * 5u;
   acc = acc * 31u + h5 * 6u;
   acc = acc * 31u + (unsigned)(h6 & 0xFFFFFFFFu) * 7u;
   acc = acc * 31u + (unsigned)(h6 >> 32) * 7u;
   acc = acc * 31u + h7 * 8u;
   acc = acc * 31u + (unsigned)(h8 & 0xFFFFFFFFu) * 9u;
   acc = acc * 31u + (unsigned)(h8 >> 32) * 9u;
   acc = acc * 31u + h9 * 10u;
   acc = acc * 31u + h10 * 11u;
   acc = acc * 31u + h11 * 12u;
   acc = acc * 31u + h12 * 13u;
   acc = acc * 31u + h13 * 14u;
   acc = acc * 31u + (unsigned)(h14 & 0xFFFFFFFFu) * 15u;
   acc = acc * 31u + (unsigned)(h14 >> 32) * 15u;
   acc = acc * 31u + (unsigned)(h15 & 0xFFFFFFFFu) * 16u;
   acc = acc * 31u + (unsigned)(h15 >> 32) * 16u;
   return (int)(acc & 0x3FFFFFFFu);
}
