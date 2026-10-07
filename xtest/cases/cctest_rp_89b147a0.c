// SPDX-License-Identifier: GPL-3.0
// cctest_rp_89b147a0.c --- cctest case rp_89b147a0
// Copyright (c) 2026 Jakob Kastelic

/* @expect 0x209a0e56 */
/* @exp_ticks 0x53 */
/* @sim_err 6.32 */
static volatile int gv[6] = {48, 51, 51, 77, -53, 21};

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
   unsigned long long h1 = (unsigned long long)gv[1] * 1000010ULL + 371641122608ULL;
   unsigned h2 = (unsigned)gv[2] * 15u;
   unsigned h3 = (unsigned)gv[3] * 22u;
   unsigned h4 = (unsigned)gv[4] * 29u;
   unsigned h5 = (unsigned)gv[5] * 36u;
   unsigned h6 = (unsigned)gv[0] * 43u;
   unsigned long long h7 = (unsigned long long)gv[1] * 7000028ULL + 133718955441ULL;
   unsigned long long h8 = (unsigned long long)gv[2] * 8000031ULL + 139580026256ULL;
   unsigned h9 = (unsigned)gv[3] * 64u;
   unsigned h10 = (unsigned)gv[4] * 71u;
   unsigned long long h11 = (unsigned long long)gv[5] * 11000040ULL + 621755040257ULL;
   unsigned h12 = (unsigned)gv[0] * 85u;
   unsigned h13 = (unsigned)gv[1] * 92u;
   unsigned h14 = (unsigned)gv[2] * 99u;
   unsigned long long h15 = (unsigned long long)gv[3] * 15000052ULL + 613987009961ULL;
   unsigned h16 = (unsigned)gv[4] * 113u;
   unsigned long long h17 = (unsigned long long)gv[5] * 17000058ULL + 912322734331ULL;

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
   acc = acc * 31u + (unsigned)(h7 & 0xFFFFFFFFu) * 8u;
   acc = acc * 31u + (unsigned)(h7 >> 32) * 8u;
   acc = acc * 31u + (unsigned)(h8 & 0xFFFFFFFFu) * 9u;
   acc = acc * 31u + (unsigned)(h8 >> 32) * 9u;
   acc = acc * 31u + h9 * 10u;
   acc = acc * 31u + h10 * 11u;
   acc = acc * 31u + (unsigned)(h11 & 0xFFFFFFFFu) * 12u;
   acc = acc * 31u + (unsigned)(h11 >> 32) * 12u;
   acc = acc * 31u + h12 * 13u;
   acc = acc * 31u + h13 * 14u;
   acc = acc * 31u + h14 * 15u;
   acc = acc * 31u + (unsigned)(h15 & 0xFFFFFFFFu) * 16u;
   acc = acc * 31u + (unsigned)(h15 >> 32) * 16u;
   acc = acc * 31u + h16 * 17u;
   acc = acc * 31u + (unsigned)(h17 & 0xFFFFFFFFu) * 18u;
   acc = acc * 31u + (unsigned)(h17 >> 32) * 18u;
   return (int)(acc & 0x3FFFFFFFu);
}
