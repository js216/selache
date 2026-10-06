// SPDX-License-Identifier: GPL-3.0
// cctest_powf_ulp.c --- powf's accuracy across base and exponent
// Copyright (c) 2026 Jakob Kastelic

/* @expect 0x0 */
/* @exp_ticks 0x1a46 */
/* @sim_err 5.53 */

/* powf was `expf(y * logf(x))`, and the rounding of logf is multiplied
   by y before it is exponentiated: the answer carries a relative error
   |y*log(x)| times as large as the log's, which is nine ulp at y = 6,
   x = 20.  Measured against correctly rounded references it reached 16.
   The log and the product are each carried as a pair now, so the
   exponent argument holds about twice a float's precision.

   Over the ninety points here the worst distance goes from 18 to 5.
   What is left is the reduced log's own rounding: `p` is a float and
   carries about half an ulp of itself, which y multiplies before the
   exponential, so closing the rest would mean carrying the polynomial
   as a pair too.  Returns the worst distance, or 0 when everything is
   within six, so a regression reports how far out it went. */

#include <math.h>

#define N 90

static volatile float xv[N] = {
   3.975640106e+01f,5.652389908e+01f,6.530282497e+00f,5.198083878e+01f,
   3.971937180e+01f,4.411316299e+01f,1.460015583e+01f,1.614488983e+01f,
   4.788170624e+01f,3.184436035e+01f,7.691264153e+00f,4.832279968e+01f,
   2.859576035e+01f,4.081294250e+01f,2.875898552e+01f,4.554137707e+00f,
   1.505077004e+00f,5.686904526e+01f,5.418991470e+01f,2.682896042e+01f,
   4.214009476e+01f,3.230346203e+00f,1.296010876e+01f,5.377186584e+01f,
   5.677428246e+00f,1.334197807e+01f,1.001120949e+01f,5.099089050e+01f,
   5.972460938e+01f,2.264906311e+01f,3.266092300e+01f,2.687031937e+01f,
   2.309271812e+01f,3.777754974e+01f,2.845383263e+01f,5.814606094e+01f,
   3.750634766e+01f,2.913205719e+01f,1.590945244e+01f,1.970924187e+01f,
   5.653227615e+01f,1.069879246e+01f,5.931629181e+01f,8.116941452e+00f,
   3.092193413e+01f,5.101298523e+01f,4.912137604e+01f,2.361120224e+01f,
   4.444006348e+01f,4.395606613e+01f,2.905807257e+00f,2.116087532e+01f,
   1.460312271e+01f,4.669075012e+01f,4.142911530e+01f,5.809229851e+00f,
   3.091285515e+01f,4.009556580e+01f,4.690913391e+01f,3.823812103e+01f,
   5.349184799e+01f,5.823425770e+00f,2.770792198e+01f,4.781830597e+01f,
   5.527411270e+01f,1.447520828e+01f,3.737498474e+01f,5.744111252e+01f,
   2.811714363e+01f,2.502496719e+01f,2.170501518e+01f,2.452672958e+01f,
   4.079085541e+01f,5.331720829e+00f,1.950396156e+01f,3.718984222e+01f,
   3.934532547e+01f,4.340959167e+01f,3.578374481e+01f,5.947521687e+00f,
   2.000000000e+00f,2.000000000e+00f,1.000000000e+01f,5.000000000e-01f,
   3.000000000e+00f,1.500000000e+00f,2.000000000e+01f,1.000000015e-01f,
   7.000000000e+00f,2.000000000e+00f
};
static volatile float yv[N] = {
   2.920409441e+00f,5.922422886e+00f,7.122877240e-02f,1.438995481e+00f,
   1.649501681e+00f,1.801322937e+00f,-5.230772972e+00f,2.215621471e+00f,
   2.189657927e+00f,-1.518668413e+00f,-2.469328642e-01f,-5.084166050e+00f,
   1.548082471e+00f,6.338757515e+00f,-7.512735844e+00f,-7.224435329e+00f,
   -2.810435534e+00f,-3.847755671e+00f,7.979337692e+00f,1.395609379e+00f,
   1.804807186e+00f,1.221923232e+00f,1.297189355e+00f,-7.716354847e+00f,
   -2.548805237e+00f,-6.117286205e+00f,2.639825583e+00f,5.529479504e+00f,
   -7.082580566e+00f,-1.833378434e+00f,3.960879087e+00f,-4.843354702e+00f,
   2.452816486e+00f,-6.313030720e-01f,-5.130828857e+00f,3.263342381e+00f,
   -6.164663315e+00f,5.966188908e+00f,5.764248371e+00f,7.070576668e+00f,
   3.558862686e+00f,-6.139632225e+00f,1.201078176e+00f,-7.658126354e-01f,
   -3.050866842e+00f,-1.652472258e+00f,-5.038894415e-01f,3.424549341e+00f,
   5.967208385e+00f,7.106762409e+00f,3.629629612e+00f,-9.487475157e-01f,
   -4.195751667e+00f,-7.754102707e+00f,-4.317534924e+00f,-6.321644783e+00f,
   -1.494313359e+00f,-7.483771801e+00f,4.099717140e+00f,4.474714279e+00f,
   -7.853431225e+00f,2.037647963e+00f,-1.580349326e+00f,6.502197742e+00f,
   -2.854435742e-01f,-1.020689607e+00f,3.084312916e+00f,-7.652942657e+00f,
   5.535385132e+00f,-5.824094772e+00f,6.586143017e+00f,-6.029257774e+00f,
   -1.520251036e+00f,3.972530127e+00f,-1.954998970e+00f,8.459077477e-01f,
   -7.346597195e+00f,-4.894559860e+00f,-6.158882618e+00f,2.386134624e+00f,
   1.000000000e+01f,-1.000000000e+01f,5.000000000e+00f,2.000000000e+01f,
   7.000000000e+00f,-3.000000000e+01f,6.000000000e+00f,-4.000000000e+00f,
   5.000000000e-01f,5.000000000e-01f
};
static const unsigned wv[N] = {
   0x47371914u,0x50b1af3fu,0x3f924ddbu,0x43934079u,
   0x43d9089eu,0x446543eeu,0x3559f257u,0x43ed6bafu,
   0x45953a0eu,0x3baaf076u,0x3f1ab041u,0x313c2dceu,
   0x4333ab77u,0x5071ec54u,0x2d412b7cu,0x3792eb32u,
   0x3ea2467fu,0x343deaffu,0x56791ab1u,0x42c5271du,
   0x4455e54fu,0x4086185fu,0x41de0025u,0x294784a8u,
   0x3c43fd7bu,0x340c7a27u,0x43dad104u,0x4f24c000u,
   0x2a942813u,0x3b56dcbau,0x49726520u,0x34005bc6u,
   0x450a1ce4u,0x3dced4f4u,0x3314990au,0x490beb09u,
   0x2f59750eu,0x4e02088fu,0x4b00df49u,0x4ea9f865u,
   0x49d24703u,0x35008f25u,0x4306cf3du,0x3e4e0109u,
   0x37ee4749u,0x3ac58590u,0x3e0fe897u,0x4744d218u,
   0x4fcab48au,0x52dd1cf5u,0x42401bd0u,0x3d62574bu,
   0x375a4536u,0x2a004427u,0x33df7005u,0x3777e028u,
   0x3bc26890u,0x2b8da53bu,0x4ad8e2f9u,0x4b37f78eu,
   0x28f0c50fu,0x4210f3bcu,0x3bac0a79u,0x519b4debu,
   0x3ea2e24bu,0x3d85df6eu,0x478a605bu,0x291affafu,
   0x4cc8019eu,0x31f67c15u,0x4e176585u,0x318fbb75u,
   0x3b695b4cu,0x4440f2f5u,0x3b44ebacu,0x41aa6be0u,
   0x2c0700aeu,0x3225ddd1u,0x2f945212u,0x428cd4e2u,
   0x44800000u,0x3a800000u,0x47c35000u,0x35800000u,
   0x4508b000u,0x36aefd53u,0x4c742400u,0x461c3fffu,
   0x402953fdu,0x3fb504f3u
};

union mb { float f; unsigned u; };

/* Every reference here is finite and positive, so the bit patterns
   order the way the values do and their distance is the ulp distance. */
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
      g.f = powf(xv[i], yv[i]);
      {
         unsigned d = ulp(g.u, wv[i]);
         if (d > worst)
            worst = d;
      }
   }
   return (int)(worst > 6u ? worst : 0u);
}
