// SPDX-License-Identifier: GPL-3.0
// cctest_rp_803922d9.c --- cctest case rp_803922d9
// Copyright (c) 2026 Jakob Kastelic

/* @expect 0x1008e1db */
/* @exp_ticks 0x55 */
/* @sim_err 6.14 */
static volatile int gv[6] = {72, -89, -71, -77, -66, -55};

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
   unsigned long long h0 = (unsigned long long)gv[0] * 7ULL + 799396701727ULL;
   unsigned h1 = (unsigned)gv[1] * 8u;
   unsigned long long h2 = (unsigned long long)gv[2] * 2000013ULL + 542365241711ULL;
   unsigned h3 = (unsigned)gv[3] * 22u;
   unsigned h4 = (unsigned)gv[4] * 29u;
   unsigned long long h5 = (unsigned long long)gv[5] * 5000022ULL + 765860140296ULL;
   unsigned h6 = (unsigned)gv[0] * 43u;
   unsigned long long h7 = (unsigned long long)gv[1] * 7000028ULL + 963753084696ULL;
   unsigned h8 = (unsigned)gv[2] * 57u;
   unsigned h9 = (unsigned)gv[3] * 64u;
   unsigned h10 = (unsigned)gv[4] * 71u;
   unsigned long long h11 = (unsigned long long)gv[5] * 11000040ULL + 641678287724ULL;
   unsigned h12 = (unsigned)gv[0] * 85u;
   unsigned h13 = (unsigned)gv[1] * 92u;

   acc = acc * 31u + churn(gv[0] + 0, gv[2]);
   acc = acc * 31u + churn(gv[1] + 1, gv[3]);
   acc = acc * 31u + churn(gv[2] + 2, gv[4]);
   acc = acc * 31u + churn(gv[3] + 3, gv[5]);
   acc = acc * 31u + churn(gv[4] + 4, gv[0]);
   acc = acc * 31u + churn(gv[5] + 5, gv[1]);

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
   acc = acc * 31u + h8 * 9u;
   acc = acc * 31u + h9 * 10u;
   acc = acc * 31u + h10 * 11u;
   acc = acc * 31u + (unsigned)(h11 & 0xFFFFFFFFu) * 12u;
   acc = acc * 31u + (unsigned)(h11 >> 32) * 12u;
   acc = acc * 31u + h12 * 13u;
   acc = acc * 31u + h13 * 14u;
   return (int)(acc & 0x3FFFFFFFu);
}
