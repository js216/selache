// SPDX-License-Identifier: GPL-3.0
// cctest_rp_fdbb8e9b.c --- cctest case rp_fdbb8e9b
// Copyright (c) 2026 Jakob Kastelic

/* @expect 0x1939a11d */
/* @exp_ticks 0x62 */
/* @sim_err 5.74 */
static volatile int gv[6] = {46, 53, 42, -74, 18, 10};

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
   unsigned long long h0 = (unsigned long long)gv[0] * 7ULL + 1055293946594ULL;
   unsigned long long h1 = (unsigned long long)gv[1] * 1000010ULL + 396988569386ULL;
   unsigned h2 = (unsigned)gv[2] * 15u;
   unsigned h3 = (unsigned)gv[3] * 22u;
   unsigned h4 = (unsigned)gv[4] * 29u;
   unsigned long long h5 = (unsigned long long)gv[5] * 5000022ULL + 578467752864ULL;
   unsigned h6 = (unsigned)gv[0] * 43u;
   unsigned long long h7 = (unsigned long long)gv[1] * 7000028ULL + 272735119666ULL;
   unsigned long long h8 = (unsigned long long)gv[2] * 8000031ULL + 602731631218ULL;
   unsigned h9 = (unsigned)gv[3] * 64u;
   unsigned long long h10 = (unsigned long long)gv[4] * 10000037ULL + 430222571172ULL;
   unsigned h11 = (unsigned)gv[5] * 78u;
   unsigned h12 = (unsigned)gv[0] * 85u;
   unsigned long long h13 = (unsigned long long)gv[1] * 13000046ULL + 998772963577ULL;
   unsigned h14 = (unsigned)gv[2] * 99u;
   unsigned h15 = (unsigned)gv[3] * 106u;
   unsigned long long h16 = (unsigned long long)gv[4] * 16000055ULL + 158485210148ULL;

   acc = acc * 31u + churn(gv[0] + 0, gv[2]);
   acc = acc * 31u + churn(gv[1] + 1, gv[3]);
   acc = acc * 31u + churn(gv[2] + 2, gv[4]);
   acc = acc * 31u + churn(gv[3] + 3, gv[5]);
   acc = acc * 31u + churn(gv[4] + 4, gv[0]);

   acc = acc * 31u + (unsigned)(h0 & 0xFFFFFFFFu) * 1u;
   acc = acc * 31u + (unsigned)(h0 >> 32) * 1u;
   acc = acc * 31u + (unsigned)(h1 & 0xFFFFFFFFu) * 2u;
   acc = acc * 31u + (unsigned)(h1 >> 32) * 2u;
   acc = acc * 31u + h2 * 3u;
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
   acc = acc * 31u + (unsigned)(h10 & 0xFFFFFFFFu) * 11u;
   acc = acc * 31u + (unsigned)(h10 >> 32) * 11u;
   acc = acc * 31u + h11 * 12u;
   acc = acc * 31u + h12 * 13u;
   acc = acc * 31u + (unsigned)(h13 & 0xFFFFFFFFu) * 14u;
   acc = acc * 31u + (unsigned)(h13 >> 32) * 14u;
   acc = acc * 31u + h14 * 15u;
   acc = acc * 31u + h15 * 16u;
   acc = acc * 31u + (unsigned)(h16 & 0xFFFFFFFFu) * 17u;
   acc = acc * 31u + (unsigned)(h16 >> 32) * 17u;
   return (int)(acc & 0x3FFFFFFFu);
}
