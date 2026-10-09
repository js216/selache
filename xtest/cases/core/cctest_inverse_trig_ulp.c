// SPDX-License-Identifier: GPL-3.0
// cctest_inverse_trig_ulp.c --- asinf and acosf near the ends of their domain
// Copyright (c) 2026 Jakob Kastelic

/* @expect 0x0 */
/* @exp_ticks 0x5b75 */
/* @sim_err 9632 */

/* asinf computed `atan2f(x, sqrtf(1 - x*x))`, and `1 - x*x` cancels as
   |x| approaches one: at 0.9999 the subtraction throws away thirteen
   bits before the square root halves what is left.  acosf was
   `pi/2 - asinf(x)`, which cancels again and much harder -- acos(1-e)
   is about sqrt(2e), so near x = 1 it subtracts two values agreeing to
   almost every bit.  Measured against correctly rounded references on
   arguments approaching +-1, acosf was 984 ulp out.

   Both avoid the cancellation now: `(1-|x|)*(1+|x|)` under the square
   root, exact by Sterbenz's lemma over the range that matters, and acos
   straight from atan2 rather than by subtracting from pi/2.  Near +-1
   that takes acosf from 984 to 3 and asinf from 7 to 1; over a uniform
   sample acosf goes from 5 to 3.

   asinf over a uniform sample stayed at 6 until atanf's kernel was
   refitted; both are 2 now, and the bounds here are set just above what
   they measure so a regression is caught rather than absorbed.

   The answer is a bitmask, so one run says which group moved:

   bit 0: asinf, uniform -- allowed 3
   bit 1: acosf, uniform -- allowed 3
   bit 2: asinf, near -- allowed 2
   bit 3: acosf, near -- allowed 2 */

#include <math.h>

union mb { float f; unsigned u; };

static volatile float x0[64] = {
   -9.754434824e-01f,-7.752022743e-01f,-2.143252790e-01f,3.677285612e-01f,
   -7.226181626e-01f,-7.751128674e-01f,-5.363953114e-01f,5.151849985e-01f,
   -7.051975727e-01f,4.813103974e-01f,3.243333101e-01f,-7.268429399e-01f,
   7.132349163e-02f,-1.044981405e-01f,-1.748598367e-01f,9.926874042e-01f,
   -8.137772083e-01f,-9.592670798e-01f,8.796038032e-01f,-1.941083819e-01f,
   -6.030047536e-01f,-3.393811882e-01f,-2.702105641e-01f,9.102256894e-01f,
   -5.793354511e-01f,-5.661479235e-01f,1.698018909e-01f,9.476292133e-02f,
   9.074861407e-01f,6.773657203e-01f,-2.889917791e-01f,-5.922843814e-01f,
   6.728270650e-01f,9.779556990e-01f,-9.392605424e-01f,4.700916111e-01f,
   7.367112637e-01f,3.023013771e-01f,-5.632818937e-01f,5.931885242e-01f,
   4.596365094e-01f,-6.123762131e-01f,2.817707658e-01f,-5.616335273e-01f,
   -9.171731472e-01f,-3.279799223e-01f,-3.313144445e-01f,-2.076679170e-01f,
   2.935272455e-01f,6.723464131e-01f,9.226469994e-01f,9.528615475e-01f,
   9.870120883e-01f,5.796951652e-01f,-3.873737454e-01f,-6.474037766e-01f,
   2.475036085e-01f,9.163758159e-02f,3.490300477e-01f,-8.129523993e-01f,
   -6.144179106e-01f,8.420342207e-01f,2.027790695e-01f,3.907349408e-01f
};

static const unsigned w0[64] = {
   0xbfaca30bu,0xbf6314beu,0xbe5d2f5eu,0x3ec0cd29u,
   0xbf4ebdb9u,0xbf630b77u,0xbf10efdfu,0x3f0a8d9fu,
   0xbf485f25u,0x3f008cd7u,0x3ea91dfbu,0xbf504f8fu,
   0x3d9231d4u,0xbdd66753u,0xbe33fb53u,0x3fb992a6u,
   0xbf735bf8u,0xbfa46719u,0x3f899a8au,0xbe48096du,
   0xbf25b2fdu,0xbeb148dbu,0xbe8c16d6u,0x3f9268fbu,
   0xbf1e2f8eu,0xbf1a1137u,0x3e2eb946u,0x3dc25db9u,
   0x3f9191c2u,0x3f3e824eu,0xbe961ad7u,0xbf2246afu,
   0x3f3cef1du,0x3fae22c3u,0xbf9c3857u,0x3efa91edu,
   0x3f540484u,0x3e9d3d02u,0xbf192da0u,0x3f229042u,
   0x3ef48623u,0xbf28b857u,0x3e923f4cu,0xbf18aaf8u,
   0xbf949947u,0xbeab1799u,0xbeace68au,0xbe5635fbu,
   0x3e988841u,0x3f3cc48cu,0x3f9662c2u,0x3fa19aa4u,
   0x3fb468e6u,0x3f1e4c7cu,0xbecba9fbu,0xbf3444afu,
   0x3e800d7bu,0x3dbbeffbu,0x3eb68bdeu,0xbf72ff0du,
   0xbf2961c3u,0x3f802230u,0x3e511887u,0x3ecd8837u
};

static volatile float x1[64] = {
   -8.087096214e-01f,-2.016554624e-01f,8.201864958e-01f,2.986599803e-01f,
   9.833076596e-01f,-6.062135100e-01f,-9.039992094e-02f,6.010898948e-01f,
   -1.106467322e-01f,5.778288245e-01f,1.233589724e-01f,-7.639253736e-01f,
   -8.022680879e-01f,9.659915566e-01f,-7.613615394e-01f,-6.117855310e-01f,
   -3.295735419e-01f,4.269194901e-01f,7.081779242e-01f,-4.862698913e-02f,
   -3.704747418e-03f,5.768744946e-01f,-4.439969063e-01f,-2.551991343e-01f,
   2.254426479e-01f,2.724495232e-01f,-9.238477945e-01f,-7.759602070e-01f,
   -7.241380215e-01f,4.502565861e-01f,3.858407736e-01f,9.463089108e-01f,
   5.350823998e-01f,-4.904918969e-01f,5.309986472e-01f,9.700652361e-01f,
   -3.026108742e-01f,-9.776269197e-01f,-2.496195138e-01f,-4.349600673e-01f,
   -6.477733850e-01f,-9.098166823e-01f,-7.502945065e-01f,7.303807735e-01f,
   -9.000237584e-01f,2.279017568e-01f,-5.869861245e-01f,-6.133692861e-01f,
   6.414534450e-01f,-4.025469422e-01f,-6.323502064e-01f,-9.029725939e-02f,
   3.898690939e-01f,4.876596853e-02f,7.194440961e-01f,-1.972026080e-01f,
   4.807992652e-02f,4.341951609e-01f,-7.691816241e-02f,4.340167940e-01f,
   -6.620603055e-02f,-7.327275276e-01f,-7.530415654e-01f,5.662354827e-01f
};

static const unsigned w1[64] = {
   0x4020d0ebu,0x3fe30d53u,0x3f1beb51u,0x3fa23db4u,
   0x3e3b5c74u,0x400e36adu,0x3fd4a621u,0x3f6d09e4u,
   0x3fd740f7u,0x3f746936u,0x3fb93b4eu,0x401c2bc2u,
   0x40201ed3u,0x3e85e944u,0x401bead1u,0x400ea9c6u,
   0x3ff40d0cu,0x3f909a6eu,0x3f48ac81u,0x3fcf49e4u,
   0x3fc98940u,0x3f74b5cfu,0x4001f976u,0x3fea17c2u,
   0x3fabf47fu,0x3fa5bdebu,0x402fec83u,0x401d60c9u,
   0x40185b6cu,0x3f8d4779u,0x3f965bd4u,0x3ea889ceu,
   0x3f80cadeu,0x40055741u,0x3f816907u,0x3e7b2f25u,
   0x3ff069bfu,0x403b7f9bu,0x3fe95aceu,0x400154a1u,
   0x4011a10cu,0x402dac41u,0x401ad5dfu,0x3f407da3u,
   0x402c3320u,0x3faba1c4u,0x400cae1fu,0x400eca9au,
   0x3f5fd901u,0x3ffe178eu,0x40105824u,0x3fd4a2c0u,
   0x3f95cc9eu,0x3fc2d142u,0x3f448e32u,0x3fe2786cu,
   0x3fc2e7c3u,0x3f8f9248u,0x3fd2eacdu,0x3f8f98c5u,
   0x3fd18ae2u,0x401928d7u,0x401b1a1du,0x3f780788u
};

static volatile float x2[64] = {
   -9.970550537e-01f,9.546556473e-01f,-9.986171722e-01f,9.996990561e-01f,
   -9.999989867e-01f,9.868542552e-01f,-9.999994636e-01f,9.999645948e-01f,
   -9.999992847e-01f,9.999807477e-01f,-9.999930263e-01f,9.999642372e-01f,
   -9.981527328e-01f,9.998224378e-01f,-9.999971390e-01f,9.952905178e-01f,
   -9.974256754e-01f,9.908096194e-01f,-9.999998212e-01f,9.995121956e-01f,
   -9.764305353e-01f,9.999964237e-01f,-9.999983907e-01f,9.923575521e-01f,
   -9.999847412e-01f,9.999744296e-01f,-9.919494987e-01f,9.999797940e-01f,
   -9.999984503e-01f,9.999980927e-01f,-9.999881387e-01f,9.984610677e-01f,
   -9.999837875e-01f,9.957699776e-01f,-9.999997616e-01f,9.999969006e-01f,
   -9.994382262e-01f,9.999246597e-01f,-9.999002218e-01f,9.590227008e-01f,
   -9.999954104e-01f,9.999987483e-01f,-9.999998212e-01f,9.999215007e-01f,
   -9.999939203e-01f,9.999303818e-01f,-9.999998808e-01f,9.999998808e-01f,
   -9.999810457e-01f,9.964869618e-01f,-9.999936223e-01f,9.701173902e-01f,
   -9.997004867e-01f,9.999736547e-01f,-9.953987002e-01f,9.999974966e-01f,
   -9.995722771e-01f,9.880028963e-01f,-9.998239875e-01f,9.999917150e-01f,
   -9.999996424e-01f,9.997215867e-01f,-9.999986887e-01f,9.999826550e-01f
};

static const unsigned w2[64] = {
   0xbfbf3c6fu,0x3fa25e3du,0xbfc25467u,0x3fc5ebecu,
   0xbfc8e135u,0x3fb448cdu,0xbfc8edeau,0x3fc7fc1du,
   0xbfc8e8aau,0x3fc84485u,0xbfc8957au,0x3fc7fabau,
   0xbfc147d2u,0x3fc6a657u,0xbfc8c178u,0x3fbca26du,
   0xbfbfe01du,0x3fb7b1e7u,0xbfc8fc42u,0x3fc51050u,
   0xbfad3762u,0x3fc8b838u,0xbfc8d511u,0x3fb93a18u,
   0xbfc85ad6u,0x3fc82585u,0xbfb8cf23u,0x3fc83f8cu,
   0xbfc8d62au,0x3fc8cfdbu,0xbfc87041u,0x3fc1f5b3u,
   0xbfc85543u,0x3fbd48d7u,0xbfc8f93au,0x3fc8be45u,
   0xbfc4c571u,0x3fc77d9eu,0xbfc740f4u,0x3fa44acbu,
   0xbfc8ac94u,0x3fc8dc02u,0xbfc8fc42u,0x3fc77545u,
   0xbfc89d97u,0x3fc78d32u,0xbfc8ffdbu,0x3fc8ffdbu,
   0xbfc8461au,0x3fbe5461u,0xbfc89ad3u,0x3fa9b100u,
   0xbfc5edd6u,0x3fc821ffu,0xbfbcc735u,0x3fc8c688u,
   0xbfc5516cu,0x3fb536fbu,0xbfc6a90au,0x3fc88a78u,
   0xbfc8f424u,0x3fc60a9bu,0xbfc8dacau,0x3fc84edbu
};

static volatile float x3[64] = {
   -9.998202324e-01f,9.556783438e-01f,-9.989029169e-01f,9.998694062e-01f,
   -9.858711362e-01f,9.999929070e-01f,-9.999788404e-01f,9.988433123e-01f,
   -9.997884631e-01f,9.999978542e-01f,-9.999708533e-01f,9.912723303e-01f,
   -9.999971390e-01f,9.982821941e-01f,-9.999998212e-01f,9.465690851e-01f,
   -9.987281561e-01f,9.999912381e-01f,-9.207093716e-01f,9.939870238e-01f,
   -9.999997616e-01f,9.999969006e-01f,-9.999108315e-01f,9.024352431e-01f,
   -9.999992847e-01f,9.999998212e-01f,-9.999924898e-01f,9.999998212e-01f,
   -9.999715686e-01f,9.998297691e-01f,-9.999560714e-01f,9.999992847e-01f,
   -9.999998808e-01f,9.934361577e-01f,-9.999563098e-01f,9.999240637e-01f,
   -9.999261498e-01f,9.987001419e-01f,-9.746193290e-01f,9.908248186e-01f,
   -9.976928234e-01f,9.999892116e-01f,-9.999989867e-01f,9.999996424e-01f,
   -9.857353568e-01f,9.999997616e-01f,-9.997396469e-01f,9.712610841e-01f,
   -9.999914169e-01f,9.999783635e-01f,-9.999678135e-01f,9.535767436e-01f,
   -9.987265468e-01f,9.892081618e-01f,-9.999998212e-01f,9.975886941e-01f,
   -9.999492168e-01f,9.999743700e-01f,-9.920643568e-01f,9.974181652e-01f,
   -9.709726572e-01f,9.973011017e-01f,-9.711568356e-01f,9.999629259e-01f
};

static const unsigned w3[64] = {
   0x4047d930u,0x3e9901b1u,0x40461053u,0x3c846511u,
   0x403e4a72u,0x3b76d60cu,0x4048a545u,0x3d4506d0u,
   0x4047bed9u,0x3b07c3b8u,0x404892c3u,0x3e07635au,
   0x4048e8aau,0x3d701e22u,0x4049060eu,0x3ea82031u,
   0x4045d571u,0x3b892be9u,0x402f677au,0x3de0b3cbu,
   0x4049048au,0x3b232b2eu,0x4048350eu,0x3ee40c6fu,
   0x4048fc42u,0x3a1cc471u,0x4048d05bu,0x3a1cc471u,
   0x4048944eu,0x3c97285fu,0x40487648u,0x3a9cc471u,
   0x404907dbu,0x3deac7c9u,0x404876b3u,0x3c49e983u,
   0x404848bcu,0x3d50ddf8u,0x403a9ca4u,0x3e0ad228u,
   0x4044b6b1u,0x3b9835e4u,0x4048f888u,0x3a5db3d8u,
   0x403e3d32u,0x3a3504f3u,0x404799fbu,0x3e76174du,
   0x4048cbf9u,0x3bd78e34u,0x40488c66u,0x3e9c9ebcu,
   0x4045d4ebu,0x3e16934du,0x4049060eu,0x3d8e4084u,
   0x40486abcu,0x3bea9b47u,0x4040fe69u,0x3d9332c1u,
   0x40399a98u,0x3d967ff3u,0x4039a73au,0x3c0d14fcu
};

static unsigned ulp(unsigned a, unsigned b)
{
   return a > b ? a - b : b - a;
}

int test_main(void)
{
   unsigned m = 0u;
   unsigned worst, d;
   union mb g;
   int i;

   worst = 0u;
   for (i = 0; i < 64; i++) {
      g.f = asinf(x0[i]);
      d = ulp(g.u, w0[i]);
      if (d > worst)
         worst = d;
   }
   if (worst > 3u)
      m |= 1u << 0;

   worst = 0u;
   for (i = 0; i < 64; i++) {
      g.f = acosf(x1[i]);
      d = ulp(g.u, w1[i]);
      if (d > worst)
         worst = d;
   }
   if (worst > 3u)
      m |= 1u << 1;

   worst = 0u;
   for (i = 0; i < 64; i++) {
      g.f = asinf(x2[i]);
      d = ulp(g.u, w2[i]);
      if (d > worst)
         worst = d;
   }
   if (worst > 2u)
      m |= 1u << 2;

   worst = 0u;
   for (i = 0; i < 64; i++) {
      g.f = acosf(x3[i]);
      d = ulp(g.u, w3[i]);
      if (d > worst)
         worst = d;
   }
   if (worst > 2u)
      m |= 1u << 3;
   return (int)m;
}
