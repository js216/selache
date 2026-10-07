// SPDX-License-Identifier: GPL-3.0
// cctest_rp_5469df85.c --- cctest case rp_5469df85
// Copyright (c) 2026 Jakob Kastelic

/* @expect 0xd517b8a */
/* @exp_ticks 0x69 */
/* @sim_err 6.05 */
static volatile int gv[6] = {-87, 82, -14, 85, -62, -51};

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
   unsigned long long h0 = (unsigned long long)gv[0] * 7ULL + 463965443072ULL;
   unsigned long long h1 = (unsigned long long)gv[1] * 1000010ULL + 475191712391ULL;
   unsigned h2 = (unsigned)gv[2] * 15u;
   unsigned long long h3 = (unsigned long long)gv[3] * 3000016ULL + 665372302745ULL;
   unsigned h4 = (unsigned)gv[4] * 29u;
   unsigned long long h5 = (unsigned long long)gv[5] * 5000022ULL + 127180800339ULL;
   unsigned h6 = (unsigned)gv[0] * 43u;
   unsigned long long h7 = (unsigned long long)gv[1] * 7000028ULL + 510187763658ULL;
   unsigned h8 = (unsigned)gv[2] * 57u;
   unsigned h9 = (unsigned)gv[3] * 64u;
   unsigned h10 = (unsigned)gv[4] * 71u;
   unsigned h11 = (unsigned)gv[5] * 78u;
   unsigned long long h12 = (unsigned long long)gv[0] * 12000043ULL + 64481014423ULL;
   unsigned long long h13 = (unsigned long long)gv[1] * 13000046ULL + 167476011389ULL;
   unsigned h14 = (unsigned)gv[2] * 99u;
   unsigned h15 = (unsigned)gv[3] * 106u;
   unsigned long long h16 = (unsigned long long)gv[4] * 16000055ULL + 47720920519ULL;
   unsigned long long h17 = (unsigned long long)gv[5] * 17000058ULL + 699526825941ULL;
   unsigned long long h18 = (unsigned long long)gv[0] * 18000061ULL + 265154418944ULL;

   acc = acc * 31u + churn(gv[0] + 0, gv[2]);
   acc = acc * 31u + churn(gv[1] + 1, gv[3]);
   acc = acc * 31u + churn(gv[2] + 2, gv[4]);
   acc = acc * 31u + churn(gv[3] + 3, gv[5]);

   acc = acc * 31u + (unsigned)(h0 & 0xFFFFFFFFu) * 1u;
   acc = acc * 31u + (unsigned)(h0 >> 32) * 1u;
   acc = acc * 31u + (unsigned)(h1 & 0xFFFFFFFFu) * 2u;
   acc = acc * 31u + (unsigned)(h1 >> 32) * 2u;
   acc = acc * 31u + h2 * 3u;
   acc = acc * 31u + (unsigned)(h3 & 0xFFFFFFFFu) * 4u;
   acc = acc * 31u + (unsigned)(h3 >> 32) * 4u;
   acc = acc * 31u + h4 * 5u;
   acc = acc * 31u + (unsigned)(h5 & 0xFFFFFFFFu) * 6u;
   acc = acc * 31u + (unsigned)(h5 >> 32) * 6u;
   acc = acc * 31u + h6 * 7u;
   acc = acc * 31u + (unsigned)(h7 & 0xFFFFFFFFu) * 8u;
   acc = acc * 31u + (unsigned)(h7 >> 32) * 8u;
   acc = acc * 31u + h8 * 9u;
   acc = acc * 31u + h9 * 10u;
   acc = acc * 31u + h10 * 11u;
   acc = acc * 31u + h11 * 12u;
   acc = acc * 31u + (unsigned)(h12 & 0xFFFFFFFFu) * 13u;
   acc = acc * 31u + (unsigned)(h12 >> 32) * 13u;
   acc = acc * 31u + (unsigned)(h13 & 0xFFFFFFFFu) * 14u;
   acc = acc * 31u + (unsigned)(h13 >> 32) * 14u;
   acc = acc * 31u + h14 * 15u;
   acc = acc * 31u + h15 * 16u;
   acc = acc * 31u + (unsigned)(h16 & 0xFFFFFFFFu) * 17u;
   acc = acc * 31u + (unsigned)(h16 >> 32) * 17u;
   acc = acc * 31u + (unsigned)(h17 & 0xFFFFFFFFu) * 18u;
   acc = acc * 31u + (unsigned)(h17 >> 32) * 18u;
   acc = acc * 31u + (unsigned)(h18 & 0xFFFFFFFFu) * 19u;
   acc = acc * 31u + (unsigned)(h18 >> 32) * 19u;
   return (int)(acc & 0x3FFFFFFFu);
}
