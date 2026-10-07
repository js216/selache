// SPDX-License-Identifier: GPL-3.0
// cctest_rp_f8b23b51.c --- cctest case rp_f8b23b51
// Copyright (c) 2026 Jakob Kastelic

/* @expect 0x1286e1d7 */
/* @exp_ticks 0x5a */
/* @sim_err 6.23 */
static volatile int gv[6] = {61, -27, 53, -12, -87, -34};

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
   unsigned long long h2 = (unsigned long long)gv[2] * 2000013ULL + 925277139232ULL;
   unsigned h3 = (unsigned)gv[3] * 22u;
   unsigned h4 = (unsigned)gv[4] * 29u;
   unsigned long long h5 = (unsigned long long)gv[5] * 5000022ULL + 496999801092ULL;
   unsigned long long h6 = (unsigned long long)gv[0] * 6000025ULL + 742476111518ULL;
   unsigned h7 = (unsigned)gv[1] * 50u;
   unsigned long long h8 = (unsigned long long)gv[2] * 8000031ULL + 473209689309ULL;
   unsigned h9 = (unsigned)gv[3] * 64u;
   unsigned long long h10 = (unsigned long long)gv[4] * 10000037ULL + 754670118947ULL;
   unsigned h11 = (unsigned)gv[5] * 78u;
   unsigned h12 = (unsigned)gv[0] * 85u;
   unsigned h13 = (unsigned)gv[1] * 92u;
   unsigned h14 = (unsigned)gv[2] * 99u;
   unsigned h15 = (unsigned)gv[3] * 106u;
   unsigned h16 = (unsigned)gv[4] * 113u;
   unsigned h17 = (unsigned)gv[5] * 120u;
   unsigned long long h18 = (unsigned long long)gv[0] * 18000061ULL + 151517152421ULL;

   acc = acc * 31u + churn(gv[0] + 0, gv[2]);
   acc = acc * 31u + churn(gv[1] + 1, gv[3]);
   acc = acc * 31u + churn(gv[2] + 2, gv[4]);
   acc = acc * 31u + churn(gv[3] + 3, gv[5]);

   acc = acc * 31u + h0 * 1u;
   acc = acc * 31u + h1 * 2u;
   acc = acc * 31u + (unsigned)(h2 & 0xFFFFFFFFu) * 3u;
   acc = acc * 31u + (unsigned)(h2 >> 32) * 3u;
   acc = acc * 31u + h3 * 4u;
   acc = acc * 31u + h4 * 5u;
   acc = acc * 31u + (unsigned)(h5 & 0xFFFFFFFFu) * 6u;
   acc = acc * 31u + (unsigned)(h5 >> 32) * 6u;
   acc = acc * 31u + (unsigned)(h6 & 0xFFFFFFFFu) * 7u;
   acc = acc * 31u + (unsigned)(h6 >> 32) * 7u;
   acc = acc * 31u + h7 * 8u;
   acc = acc * 31u + (unsigned)(h8 & 0xFFFFFFFFu) * 9u;
   acc = acc * 31u + (unsigned)(h8 >> 32) * 9u;
   acc = acc * 31u + h9 * 10u;
   acc = acc * 31u + (unsigned)(h10 & 0xFFFFFFFFu) * 11u;
   acc = acc * 31u + (unsigned)(h10 >> 32) * 11u;
   acc = acc * 31u + h11 * 12u;
   acc = acc * 31u + h12 * 13u;
   acc = acc * 31u + h13 * 14u;
   acc = acc * 31u + h14 * 15u;
   acc = acc * 31u + h15 * 16u;
   acc = acc * 31u + h16 * 17u;
   acc = acc * 31u + h17 * 18u;
   acc = acc * 31u + (unsigned)(h18 & 0xFFFFFFFFu) * 19u;
   acc = acc * 31u + (unsigned)(h18 >> 32) * 19u;
   return (int)(acc & 0x3FFFFFFFu);
}
