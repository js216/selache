// SPDX-License-Identifier: GPL-3.0
// cctest_rp_605f3e48.c --- cctest case rp_605f3e48
// Copyright (c) 2026 Jakob Kastelic

/* @expect 0x2eeef2a8 */
/* @exp_ticks 0x5f */
/* @sim_err 5.49 */
static volatile int gv[6] = {83, 57, -61, 63, 44, -49};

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
   unsigned long long h0 = (unsigned long long)gv[0] * 7ULL + 785873823339ULL;
   unsigned h1 = (unsigned)gv[1] * 8u;
   unsigned long long h2 = (unsigned long long)gv[2] * 2000013ULL + 6380367909ULL;
   unsigned h3 = (unsigned)gv[3] * 22u;
   unsigned h4 = (unsigned)gv[4] * 29u;
   unsigned long long h5 = (unsigned long long)gv[5] * 5000022ULL + 362000374492ULL;
   unsigned h6 = (unsigned)gv[0] * 43u;
   unsigned long long h7 = (unsigned long long)gv[1] * 7000028ULL + 489524032385ULL;
   unsigned long long h8 = (unsigned long long)gv[2] * 8000031ULL + 578894518960ULL;
   unsigned h9 = (unsigned)gv[3] * 64u;
   unsigned h10 = (unsigned)gv[4] * 71u;
   unsigned h11 = (unsigned)gv[5] * 78u;
   unsigned h12 = (unsigned)gv[0] * 85u;
   unsigned long long h13 = (unsigned long long)gv[1] * 13000046ULL + 395593095980ULL;
   unsigned long long h14 = (unsigned long long)gv[2] * 14000049ULL + 719909738319ULL;
   unsigned h15 = (unsigned)gv[3] * 106u;
   unsigned h16 = (unsigned)gv[4] * 113u;
   unsigned h17 = (unsigned)gv[5] * 120u;
   unsigned long long h18 = (unsigned long long)gv[0] * 18000061ULL + 1085633605452ULL;
   unsigned h19 = (unsigned)gv[1] * 134u;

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
   acc = acc * 31u + (unsigned)(h5 & 0xFFFFFFFFu) * 6u;
   acc = acc * 31u + (unsigned)(h5 >> 32) * 6u;
   acc = acc * 31u + h6 * 7u;
   acc = acc * 31u + (unsigned)(h7 & 0xFFFFFFFFu) * 8u;
   acc = acc * 31u + (unsigned)(h7 >> 32) * 8u;
   acc = acc * 31u + (unsigned)(h8 & 0xFFFFFFFFu) * 9u;
   acc = acc * 31u + (unsigned)(h8 >> 32) * 9u;
   acc = acc * 31u + h9 * 10u;
   acc = acc * 31u + h10 * 11u;
   acc = acc * 31u + h11 * 12u;
   acc = acc * 31u + h12 * 13u;
   acc = acc * 31u + (unsigned)(h13 & 0xFFFFFFFFu) * 14u;
   acc = acc * 31u + (unsigned)(h13 >> 32) * 14u;
   acc = acc * 31u + (unsigned)(h14 & 0xFFFFFFFFu) * 15u;
   acc = acc * 31u + (unsigned)(h14 >> 32) * 15u;
   acc = acc * 31u + h15 * 16u;
   acc = acc * 31u + h16 * 17u;
   acc = acc * 31u + h17 * 18u;
   acc = acc * 31u + (unsigned)(h18 & 0xFFFFFFFFu) * 19u;
   acc = acc * 31u + (unsigned)(h18 >> 32) * 19u;
   acc = acc * 31u + h19 * 20u;
   return (int)(acc & 0x3FFFFFFFu);
}
