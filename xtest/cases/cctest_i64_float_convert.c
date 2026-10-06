// SPDX-License-Identifier: GPL-3.0
// cctest_i64_float_convert.c --- 64-bit integers to and from float
// Copyright (c) 2026 Jakob Kastelic

/* @expect 0x0 */
/* @exp_ticks 0x966 */
/* @sim_err 5.44 */

/* The machine converts 32 bits at a time, so a 64-bit integer reaching
   a float had its high word dropped and the low word converted as a
   signed int, and a float reaching a 64-bit integer was truncated to a
   signed word first -- saturating at 0x7FFFFFFF -- and then widened.
   Both were silent: (float)1099511627776LL came back 0.0f.

   Returning the index of the first disagreement rather than a checksum
   so a regression names the conversion that broke.  0x1nn is signed to
   float, 0x2nn unsigned to float, 0x3nn/0x38n float to signed, 0x4nn/
   0x48n float to unsigned, 0x5nn/0x58n float at or above 2^63 to
   unsigned.

   Every integer here is exactly representable as a float, so the host
   that produced the expectations and this part agree despite the part
   rounding toward zero where the host rounds to nearest. */

#define NS 22
#define NU 16
#define NF 19
#define NB 4
#define SVALS 0LL,1LL,-1LL,123456LL,-123456LL,8388607LL,-8388607LL,16777216LL,\
   -16777216LL,1099511627776LL,-1099511627776LL,8388608LL,\
   549755813888LL,-549755813888LL,9007199254740992LL,-9007199254740992LL,\
   4611686018427387904LL,-4611686018427387904LL,\
   9223231299366420480LL,-9223231299366420480LL,2147483648LL,-2147483648LL
#define UVALS 0ULL,1ULL,16777215ULL,16777216ULL,4294967296ULL,1099511627776ULL,\
   140737488355328ULL,8388608ULL,9223372036854775808ULL,\
   18446462598732840960ULL,4294967040ULL,72057589742960640ULL,\
   72057594037927936ULL,36028797018963968ULL,2147483648ULL,4278190080ULL
#define FVALS 0.0f,1.0f,-1.0f,123456.5f,-123456.5f,16777216.0f,-16777216.0f,\
   1099511627776.0f,-1099511627776.0f,0.5f,-0.5f,1.0e18f,-1.0e18f,\
   4294967296.0f,4294967040.0f,2147483648.0f,-2147483648.0f,\
   9.2233715e18f,-9.2233715e18f
#define BVALS 9.3e18f,1.0e19f,1.8446742e19f,1.2e19f

union bits { float f; unsigned u; };

static volatile long long sv[NS] = {SVALS};
static volatile unsigned long long uv[NU] = {UVALS};
static volatile float fv[NF] = {FVALS};
static volatile float bv[NB] = {BVALS};

static const unsigned e_s2f[NS] = {0x00000000u,0x3f800000u,0xbf800000u,0x47f12000u,0xc7f12000u,0x4afffffeu,0xcafffffeu,0x4b800000u,0xcb800000u,0x53800000u,0xd3800000u,0x4b000000u,0x53000000u,0xd3000000u,0x5a000000u,0xda000000u,0x5e800000u,0xde800000u,0x5effff00u,0xdeffff00u,0x4f000000u,0xcf000000u};
static const unsigned e_u2f[NU] = {0x00000000u,0x3f800000u,0x4b7fffffu,0x4b800000u,0x4f800000u,0x53800000u,0x57000000u,0x4b000000u,0x5f000000u,0x5f7fff00u,0x4f7fffffu,0x5b7fffffu,0x5b800000u,0x5b000000u,0x4f000000u,0x4f7f0000u};
static const unsigned e_f2s[2*NF] = {0x00000000u,0x00000000u,0x00000001u,0x00000000u,0xffffffffu,0xffffffffu,0x0001e240u,0x00000000u,0xfffe1dc0u,0xffffffffu,0x01000000u,0x00000000u,0xff000000u,0xffffffffu,0x00000000u,0x00000100u,0x00000000u,0xffffff00u,0x00000000u,0x00000000u,0x00000000u,0x00000000u,0x00000000u,0x0de0b6b0u,0x00000000u,0xf21f4950u,0x00000000u,0x00000001u,0xffffff00u,0x00000000u,0x80000000u,0x00000000u,0x80000000u,0xffffffffu,0x00000000u,0x7fffff80u,0x00000000u,0x80000080u};
static const unsigned e_f2u[2*NF] = {0x00000000u,0x00000000u,0x00000001u,0x00000000u,0x00000000u,0x00000000u,0x0001e240u,0x00000000u,0x00000000u,0x00000000u,0x01000000u,0x00000000u,0x00000000u,0x00000000u,0x00000000u,0x00000100u,0x00000000u,0x00000000u,0x00000000u,0x00000000u,0x00000000u,0x00000000u,0x00000000u,0x0de0b6b0u,0x00000000u,0x00000000u,0x00000000u,0x00000001u,0xffffff00u,0x00000000u,0x80000000u,0x00000000u,0x00000000u,0x00000000u,0x00000000u,0x7fffff80u,0x00000000u,0x00000000u};
static const unsigned e_b2u[2*NB] = {0x00000000u,0x81103d00u,0x00000000u,0x8ac72300u,0x00000000u,0xfffffe00u,0x00000000u,0xa6889000u};

static volatile float two = 2.0f;

static const unsigned e_sadd[NS] = {0x40000000u,0x40400000u,0x3f800000u,0x47f12100u,0xc7f11f00u,0x4b000001u,0xcafffffau,0x4b800001u,0xcb7ffffeu,0x53800000u,0xd3800000u,0x4b000002u,0x53000000u,0xd3000000u,0x5a000000u,0xda000000u,0x5e800000u,0xde800000u,0x5effff00u,0xdeffff00u,0x4f000000u,0xcf000000u};
static const unsigned e_umul[NU] = {0x00000000u,0x40000000u,0x4bffffffu,0x4c000000u,0x50000000u,0x54000000u,0x57800000u,0x4b800000u,0x5f800000u,0x5fffff00u,0x4fffffffu,0x5bffffffu,0x5c000000u,0x5b800000u,0x4f800000u,0x4fff0000u};
static const unsigned e_scomp[NS] = {0x40000000u,0x40400000u,0x3f800000u,0x47f12100u,0xc7f11f00u,0x4b000001u,0xcafffffau,0x4b800001u,0xcb7ffffeu,0x53800000u,0xd3800000u,0x4b000002u,0x53000000u,0xd3000000u,0x5a000000u,0xda000000u,0x5e800000u,0xde800000u,0x5effff00u,0xdeffff00u,0x4f000000u,0xcf000000u};
static const unsigned e_ucomp[NU] = {0x40000000u,0x3f800000u,0xcb7ffffdu,0xcb7ffffeu,0xcf800000u,0xd3800000u,0xd7000000u,0xcafffffcu,0xdf000000u,0xdf7fff00u,0xcf7fffffu,0xdb7fffffu,0xdb800000u,0xdb000000u,0xcf000000u,0xcf7f0000u};

int test_main(void)
{
   int i;
   union bits b;

   for (i = 0; i < NS; i++) {
      b.f = (float)sv[i];
      if (b.u != e_s2f[i])
         return 0x100 + i;
   }
   for (i = 0; i < NU; i++) {
      b.f = (float)uv[i];
      if (b.u != e_u2f[i])
         return 0x200 + i;
   }
   for (i = 0; i < NF; i++) {
      long long s = (long long)fv[i];
      unsigned long long u = fv[i] < 0.0f ? 0ULL : (unsigned long long)fv[i];
      if ((unsigned)((unsigned long long)s & 0xFFFFFFFFu) != e_f2s[2 * i])
         return 0x300 + i;
      if ((unsigned)((unsigned long long)s >> 32) != e_f2s[2 * i + 1])
         return 0x380 + i;
      if ((unsigned)(u & 0xFFFFFFFFu) != e_f2u[2 * i])
         return 0x400 + i;
      if ((unsigned)(u >> 32) != e_f2u[2 * i + 1])
         return 0x480 + i;
   }
   for (i = 0; i < NB; i++) {
      unsigned long long u = (unsigned long long)bv[i];
      if ((unsigned)(u & 0xFFFFFFFFu) != e_b2u[2 * i])
         return 0x500 + i;
      if ((unsigned)(u >> 32) != e_b2u[2 * i + 1])
         return 0x580 + i;
   }
   for (i = 0; i < NS; i++) {
      float t;
      b.f = two + sv[i];
      if (b.u != e_sadd[i])
         return 0x600 + i;
      t = two;
      t += sv[i];
      b.f = t;
      if (b.u != e_scomp[i])
         return 0x680 + i;
   }
   for (i = 0; i < NU; i++) {
      float t;
      b.f = two * uv[i];
      if (b.u != e_umul[i])
         return 0x700 + i;
      t = two;
      t -= uv[i];
      b.f = t;
      if (b.u != e_ucomp[i])
         return 0x780 + i;
   }
   return 0;
}
