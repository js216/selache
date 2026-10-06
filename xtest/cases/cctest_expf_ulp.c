// SPDX-License-Identifier: GPL-3.0
// cctest_expf_ulp.c --- expf's accuracy over its whole domain
// Copyright (c) 2026 Jakob Kastelic

/* @expect 0x0 */
/* @exp_ticks 0x891 */
/* @sim_err 6.56 */

/* expf reduces its argument by n*ln2 and evaluates a polynomial on the
   remainder.  With ln2 held in a single float the product n*ln2 carried
   an absolute error of about n * 6e-8, and since exp(r) is near 1 that
   is a relative error of the same size in the answer -- nine ulp at
   n = 26.  Measured against correctly rounded references it reached 14.
   ln2 is split into a nine-bit high part and a correction now, so
   n*ln2_hi is exact and the reduction keeps its precision.

   Returns the worst ulp distance found, or 0 when everything is within
   two, so a regression reports how far out it went.  The references are
   the double-precision values rounded once to float. */

#include <math.h>

#define N 86

static volatile float xv[N] = {
   2.523174286e+01f,3.571117401e+01f,4.127412033e+01f,-6.903237152e+01f,
   -2.869523430e+01f,-8.402192688e+01f,-1.626015663e+01f,-3.551915359e+01f,
   1.088515949e+01f,3.813138962e+01f,-5.911904526e+01f,-7.609058380e+01f,
   -6.010724258e+01f,-4.302727890e+01f,-8.477750397e+01f,4.091012955e+01f,
   -7.072305202e+00f,3.917025375e+01f,-1.154403687e+00f,-1.282299232e+01f,
   6.014843369e+01f,-3.206198120e+01f,-4.267361450e+01f,-3.495882797e+01f,
   4.995708084e+01f,-3.287724304e+01f,-6.097315979e+01f,-6.177965927e+01f,
   -8.523178101e+01f,-2.878169250e+01f,-6.099821472e+01f,6.187397385e+01f,
   -5.042246628e+01f,1.021638870e+01f,2.574407387e+01f,4.478911591e+01f,
   2.096637726e+01f,-4.482999420e+01f,-6.073009109e+01f,-5.306067657e+01f,
   -6.224657893e-01f,4.237006760e+01f,-3.891699982e+01f,-8.205720520e+01f,
   4.227311325e+01f,8.730383301e+01f,8.432389832e+01f,2.917994690e+01f,
   -6.675773621e+01f,-8.254878998e+01f,-4.999672318e+01f,-5.201409912e+01f,
   8.527655792e+01f,6.754536438e+01f,-2.312350464e+01f,-5.603712463e+01f,
   -8.241617203e+00f,1.660869217e+01f,2.962032318e+01f,4.787221909e+01f,
   4.813093185e+01f,-3.849249649e+01f,2.759992027e+01f,-3.317341089e+00f,
   8.613076782e+01f,8.467027283e+01f,1.726572609e+01f,-3.285404587e+01f,
   1.874920845e+01f,-3.466926193e+01f,-7.747061920e+01f,5.446565247e+01f,
   5.000000000e-01f,-5.000000000e-01f,1.000000000e+00f,-1.000000000e+00f,
   1.787187958e+01f,4.000000000e+01f,-4.000000000e+01f,8.700000000e+01f,
   -8.700000000e+01f,8.800000000e+01f,9.999999747e-05f,-9.999999747e-05f,
   3.465735912e-01f,-3.465735912e-01f
};
static const unsigned wv[N] = {
   0x51a918ecu,0x593796b7u,0x5d3ae14bu,0x0da9c22du,
   0x2ac237a0u,0x02dc1854u,0x33ba4f13u,0x25d84541u,
   0x4750824cu,0x5b0110eeu,0x14d1460bu,0x08958d03u,
   0x141bcd91u,0x2072fda8u,0x024ec64fu,0x5d01dcccu,
   0x3a5e5ecdu,0x5bb65eecu,0x3ea167dbu,0x36350fa2u,
   0x6adb2934u,0x28566d28u,0x20ad0b0cu,0x263d5effu,
   0x6386a0b9u,0x27bdc705u,0x138314f8u,0x12ea11beu,
   0x0203485au,0x2ab2218au,0x137fad4bu,0x6c19d6b9u,
   0x1b18d3c6u,0x46d5a774u,0x520d2073u,0x5fc450f2u,
   0x4e980458u,0x1f203a93u,0x13a72660u,0x192ecec6u,
   0x3f095fe7u,0x5e0bc979u,0x23677683u,0x04443d7fu,
   0x5dfdbd9bu,0x7e77c2e3u,0x7c495d78u,0x5488f980u,
   0x0f4e596fu,0x03f0102au,0x1b69efd6u,0x19f8ea95u,
   0x7d0283bcu,0x702e88a4u,0x2ec77179u,0x170e91b5u,
   0x398a20b6u,0x4b793866u,0x54d4c2f2u,0x6205e66cu,
   0x622d6f87u,0x23b0ef10u,0x5361b36cu,0x3d1479ecu,
   0x7d9952b9u,0x7c8e5bb9u,0x4bf06177u,0x27c23b2eu,
   0x4d047539u,0x267cf88eu,0x07967d63u,0x66befc8au,
   0x3fd3094cu,0x3f1b4598u,0x402df854u,0x3ebc5ab2u,
   0x4c5c5a57u,0x5c51106au,0x229cbc92u,0x7e36d809u,
   0x00b33687u,0x7ef882b7u,0x3f800347u,0x3f7ff972u,
   0x3fb504f3u,0x3f3504f3u
};

union mb { float f; unsigned u; };

/* Both values are finite and positive here, so their bit patterns order
   the way the values do and the distance between them is the ulp
   distance. */
static unsigned ulp(unsigned a, unsigned b)
{
   return a > b ? a - b : b - a;
}

int test_main(void)
{
   int i;
   unsigned worst = 0u;
   union mb g;

   for (i = 0; i < N; i++) {
      g.f = expf(xv[i]);
      {
         unsigned d = ulp(g.u, wv[i]);
         if (d > worst)
            worst = d;
      }
   }
   return (int)(worst > 2u ? worst : 0u);
}
