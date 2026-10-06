// SPDX-License-Identifier: GPL-3.0
// cctest_trig_ulp.c --- sinf and cosf away from the origin
// Copyright (c) 2026 Jakob Kastelic

/* @expect 0x0 */
/* @exp_ticks 0x1ac1 */
/* @sim_err 5.25 */

/* The Cody-Waite reduction held pi/2 in three floats that summed to it
   only within 5.1e-14, and the third kept all 24 of its mantissa bits
   so q * c3 rounded too.  Both errors are absolute and land on a
   reduced argument that has cancelled down to nearly nothing near a
   multiple of pi/2, so they arrive as a relative error that grows with
   the quadrant count: against correctly rounded references sinf was out
   by 6 ulp at |x| of a thousand and 1739 at fifty thousand, and cosf by
   14 at |x| of four hundred.

   Five pieces of eight bits each, with the fifth carrying the
   remainder, make every product exact and the sum accurate to 1.1e-19;
   q is split in two above 2^15 so the products stay exact there as
   well.  The same scans now say 2.6 and 3.4 ulp.

   Returns the worst ulp distance found, or 0 when everything is within
   eight, so a regression reports how far out it went.  The scan's own
   worst case is four; the slack is there because the part's float
   behaviour is not the host's, and the failure this guards against is
   2.1e9 ulp, not six.  The references
   are the double-precision values rounded once to float. */

#include <math.h>

#define N 96

static volatile float xv[N] = {
   3.942698975e+02f,   5.717698975e+02f,   5.441866797e+04f,   -1.783532812e+04f,
   8.245855000e+06f,   -3.825520000e+06f,   1.979916000e+06f,   1.250453125e+05f,
   7.853981853e-01f,   1.570796251e+00f,   3.141592741e+00f,   6.283185482e+00f,
   1.000000015e-01f,   -1.000000015e-01f,   9.999999747e-05f,   1.000000000e+02f,
   1.000000000e+03f,   1.000000000e+04f,   1.000000000e+05f,   1.000000000e+06f,
   8.388607000e+06f,   -8.388607000e+06f,   -5.437455859e+04f,   -2.290686406e+05f,
   8.406151250e+05f,   1.977305770e+00f,   -9.870715737e-01f,   1.681516875e+06f,
   -2.769026489e+02f,   -7.662203125e+05f,   3.233496094e+01f,   -1.997745275e+00f,
   -9.775236719e+04f,   2.027855158e+00f,   -1.915878594e+05f,   -3.921571094e+04f,
   1.858945898e+04f,   3.158483505e+00f,   -6.487258301e+02f,   -1.110804875e+06f,
   -1.526848125e+06f,   8.372007031e+04f,   2.257299194e+02f,   -8.914400000e+04f,
   -1.209537582e+02f,   -1.592548084e+01f,   1.838449860e+02f,   -2.778377500e+06f,
   -4.819693909e+02f,   -7.461787720e+02f,   -1.500532866e+00f,   -3.477325195e+03f,
   -5.490852661e+02f,   -1.026777077e+01f,   -4.418294434e+03f,   -5.434468384e+02f,
   -1.934369087e+01f,   9.571272278e+01f,   -3.811577559e-01f,   4.409570694e+01f,
   -3.883621826e+02f,   1.952245712e+00f,   5.380331421e+01f,   2.449297607e+03f,
   6.184759766e+03f,   -2.222218994e+03f,   5.861879375e+05f,   4.570617812e+05f,
   1.262200879e+04f,   -1.137131500e+02f,   -1.584277625e+06f,   -2.514986250e+06f,
   8.954376221e+00f,   1.324254913e+02f,   -2.673254395e+03f,   9.106883407e-01f,
   -1.031202109e+05f,   1.997927427e+00f,   2.325748242e+04f,   2.753555679e+01f,
   -2.227654883e+04f,   5.875513458e+01f,   -4.731445618e+02f,   5.873814583e+00f,
   2.595576406e+05f,   -3.833457188e+05f,   -7.904455662e+00f,   -2.215099792e+02f,
   -3.201191250e+05f,   5.170993125e+05f,   2.232806445e+04f,   5.003951875e+05f,
   2.560820312e+04f,   5.277399375e+05f,   3.588880897e-01f,   1.425913250e+06f,

};
static const unsigned sv[N] = {
   0xbf800000u,   0x3810bc40u,   0x37c32ecbu,   0x3ef87092u,
   0xbeffd220u,   0xbefc90a0u,   0x3efb6ad2u,   0xbef583d2u,
   0x3f3504f3u,   0x3f800000u,   0xb3bbbd2eu,   0x343bbd2eu,
   0x3dcc7577u,   0xbdcc7577u,   0x38d1b717u,   0xbf01a12eu,
   0x3f53ae61u,   0xbe9c797du,   0x3d126d55u,   0xbeb33259u,
   0x3f7e0a54u,   0xbf7e0a54u,   0x3e01c10fu,   0xbf0df0f5u,
   0x3ea57c36u,   0x3f6b2340u,   0xbf559c43u,   0xbf7c3392u,
   0xbedb3c7du,   0x3f7fffeeu,   0x3f4b8630u,   0xbf69050fu,
   0x3f7d75dau,   0x3f65b904u,   0xbf539a2fu,   0xbf35e0f7u,
   0xbf1bff03u,   0xbc8a5d00u,   0xbf7ffa6bu,   0xbf049d79u,
   0xbee44b2au,   0x3e6bc128u,   0xbee57a93u,   0x3f773db4u,
   0xbf7fffceu,   0x3e5cfc58u,   0x3f7f82d4u,   0x3da5d1a4u,
   0x3f770ee7u,   0x3f7fac65u,   0xbf7f5e4bu,   0xbecfc734u,
   0xbf23a225u,   0x3f3f23a0u,   0xbf6ffb27u,   0xbd475bb8u,
   0xbef2d38du,   0x3f7e912eu,   0xbebe762eu,   0x3de7c404u,
   0x3f6e29fbu,   0x3f6d99abu,   0xbec59b72u,   0xbf691b28u,
   0x3f5c4706u,   0x3f65a353u,   0xbf771162u,   0xbf471183u,
   0xbf4a30beu,   0xbf13df24u,   0x3f29987bu,   0xbd275952u,
   0x3ee80fa7u,   0x3eebcb7cu,   0xbe745b20u,   0x3f4a3897u,
   0xbf0aefeau,   0x3f69001du,   0xbe898e87u,   0x3f2c62eau,
   0xbeee8d94u,   0x3f4dff1au,   0xbf71c7bbu,   0xbecbcadeu,
   0xbf2d735au,   0xbf3ee7b0u,   0xbf7fac89u,   0xbf7fe6ddu,
   0x3e82d275u,   0xbf06eb14u,   0xbf31600au,   0x3f3d3f82u,
   0xbf61f359u,   0x3ef7724bu,   0x3eb3d4ddu,   0x3f47720cu,

};
static const unsigned cv[N] = {
   0x37a3093eu,   0x3f800000u,   0x3f800000u,   0xbf5fd7a8u,
   0xbf5dc114u,   0xbf5eaf6fu,   0xbf5f027eu,   0xbf60a5d2u,
   0x3f3504f3u,   0x33a22169u,   0xbf800000u,   0x3f800000u,
   0x3f7eb898u,   0x3f7eb898u,   0x3f800000u,   0x3f5cc0eeu,
   0x3f0ff813u,   0xbf73c074u,   0xbf7fd61cu,   0x3f6fcefdu,
   0xbdfceb5fu,   0xbdfceb5fu,   0x3f7defbeu,   0xbf550bd4u,
   0x3f72426eu,   0xbeca729cu,   0x3f0d173bu,   0xbe2fbf2fu,
   0x3f6757f6u,   0x3abee457u,   0x3f1b495cu,   0xbed40455u,
   0x3e0fe164u,   0xbee1f37cu,   0x3f1015c0u,   0xbf3427e3u,
   0xbf4afb15u,   0xbf7ff6a7u,   0x3c55da3au,   0x3f5af91eu,
   0xbf65249au,   0xbf791f79u,   0x3f64d8cau,   0xbe84c89du,
   0xbb1ffa6du,   0xbf79f7b9u,   0xbd7d0937u,   0xbf7f28d6u,
   0xbe862347u,   0x3d4ed41fu,   0x3d8fc7fcu,   0xbf69f8ecu,
   0xbf44e03bu,   0xbf2a4c99u,   0x3eb2453cu,   0xbf7fb254u,
   0x3f61608au,   0x3dd861f5u,   0x3f6da0c8u,   0x3f7e5affu,
   0x3ebbc3d1u,   0xbebe99a9u,   0xbf6c2a35u,   0x3ed3a315u,
   0xbf026feau,   0xbee24b9du,   0xbe861100u,   0xbf20f57au,
   0x3f1d04edu,   0x3f50f940u,   0xbf3fc383u,   0xbf7fc947u,
   0xbf6431e4u,   0x3f633c6au,   0xbf789ab8u,   0x3f1cfad1u,
   0x3f570472u,   0xbed41a11u,   0xbf769679u,   0xbf3d4248u,
   0xbf6283e1u,   0xbf17fdd9u,   0xbea84405u,   0x3f6ad8dbu,
   0x3f3c48b9u,   0xbf2a8fc7u,   0xbd4ea762u,   0xbce2ddc0u,
   0xbf778098u,   0x3f598fc6u,   0xbf389772u,   0xbf2c65f5u,
   0xbef0af67u,   0xbf601e07u,   0x3f6fb091u,   0x3f207dcdu,

};
/* N = 96 */

union mb { float f; unsigned u; };

/* sin and cos change sign, so order the bit patterns the way the values
   order before subtracting: a negative float's pattern counts down as
   the value rises. */
static unsigned key(unsigned u)
{
   return (u & 0x80000000u) ? (0x80000000u - (u & 0x7FFFFFFFu))
                            : (0x80000000u + u);
}

static unsigned ulp(unsigned a, unsigned b)
{
   unsigned ka = key(a), kb = key(b);
   return ka > kb ? ka - kb : kb - ka;
}

int test_main(void)
{
   int i;
   unsigned worst = 0u;
   union mb g;

   for (i = 0; i < N; i++) {
      unsigned d;

      g.f = sinf(xv[i]);
      d = ulp(g.u, sv[i]);
      if (d > worst)
         worst = d;

      g.f = cosf(xv[i]);
      d = ulp(g.u, cv[i]);
      if (d > worst)
         worst = d;
   }
   return (int)(worst > 8u ? worst : 0u);
}
