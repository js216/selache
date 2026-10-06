// SPDX-License-Identifier: GPL-3.0
// cctest_atanf_ulp.c --- atanf's accuracy in each of its reduction bands
// Copyright (c) 2026 Jakob Kastelic

/* @expect 0x0 */
/* @exp_ticks 0x1d06 */
/* @sim_err 5.75 */

/* atanf reduces to |a| <= tan(pi/8) and evaluates a polynomial there.
   The coefficients were a minimax fit over |a| <= 1, a range the kernel
   is never handed, and over the range it actually sees they were only
   just float-grade: 3.35e-7 relative at the edge in exact arithmetic,
   which is 5.6 ulp before a single rounding.  Refitted for the real
   range they need six coefficients rather than eight and the
   approximation error drops to 2e-10.

   The band below tan(pi/8) adds no reduction constant at all, so it
   measures the kernel on its own: 5 ulp before, 0 after.  What that was
   holding back was everything built on atanf -- atan2f went from 6 ulp
   to 1, asinf from 6 to 2, acosf from 3 to 2.

   The answer is a bitmask, so one run says which band moved:

   bit 0: |a| <= tan(pi/8), the kernel alone -- allowed 2
   bit 1: tan(pi/8) .. 1 -- allowed 3
   bit 2: 1 .. 1+sqrt(2) -- allowed 2
   bit 3: beyond 1+sqrt(2) -- allowed 2 */

#include <math.h>

union mb { float f; unsigned u; };

static volatile float x0[64] = {
   -3.944877908e-02f,4.951544479e-02f,3.514160514e-01f,-2.845548280e-02f,
   6.495710462e-03f,7.238959521e-02f,-2.612273693e-01f,9.865116328e-03f,
   1.075948477e-01f,2.427020371e-01f,-3.362281322e-01f,-1.628623903e-01f,
   -3.390885293e-01f,2.565095425e-01f,1.602444351e-01f,-3.795063198e-01f,
   3.994490206e-01f,3.850053549e-01f,1.275094301e-01f,9.573214501e-02f,
   -2.837318778e-01f,-4.017733932e-01f,2.351104096e-02f,-3.648678660e-01f,
   -2.566314638e-01f,-2.137744129e-01f,-3.892795742e-01f,-2.987669222e-02f,
   -4.926402122e-02f,2.836666405e-01f,1.584241726e-02f,1.162176505e-01f,
   -1.879207121e-04f,1.345731914e-01f,-3.534792736e-02f,-1.837698519e-01f,
   4.122583866e-01f,4.106309414e-01f,2.818345726e-01f,1.721494943e-01f,
   -1.530243605e-01f,-2.239447683e-01f,-1.747593135e-01f,-3.560268581e-01f,
   2.205928862e-01f,-8.250880241e-02f,2.871098816e-01f,-9.401219338e-02f,
   3.794423044e-01f,2.877114117e-01f,-4.137485623e-01f,-2.404700965e-01f,
   3.398692608e-01f,-2.486254089e-02f,3.979293406e-01f,-8.497363329e-02f,
   -3.536950350e-01f,1.072404459e-01f,2.307183892e-01f,-1.907179058e-01f,
   -3.420097530e-01f,-1.386860609e-01f,3.844407499e-01f,2.137607634e-01f
};

static const unsigned w0[64] = {
   0xbd217f9bu,0x3d4aa656u,0x3ead05ebu,0xbce90b60u,
   0x3bd4d934u,0x3d93fee9u,0xbe82d32cu,0x3c219ff4u,
   0x3ddb8281u,0x3e73d009u,0xbea611adu,0xbe2551d3u,
   0xbea76239u,0x3e808fa2u,0x3e22b500u,0xbeb9b5dau,
   0x3ec29377u,0x3ebc2abbu,0x3e01de6du,0x3dc376b9u,
   0xbe8d8cf1u,0xbec399feu,0x3cc09125u,0xbeb3209fu,
   0xbe809ea1u,0xbe57a8b0u,0xbebe11f0u,0xbcf4ad55u,
   0xbd499f57u,0x3e8d8507u,0x3c81c52eu,0x3decf366u,
   0xb9450c95u,0x3e08fae2u,0xbd10b990u,0xbe3a1a98u,
   0x3ec834f7u,0x3ec77e89u,0x3e8ca6abu,0x3e2e91edu,
   0xbe1b7da2u,0xbe6198e6u,0xbe312a17u,0xbeaf1f0fu,
   0x3e5e5397u,0xbda8989cu,0x3e8f2659u,0xbdbff905u,
   0x3eb9ae85u,0x3e8f6f2du,0xbec8dbd3u,0xbe71a736u,
   0x3ea7bdfbu,0xbccba1cau,0x3ec1e798u,0xbdad9be4u,
   0xbeae0f9bu,0x3ddacad1u,0x3e68314eu,0xbe40fa48u,
   0xbea8b953u,0xbe0d1d49u,0x3ebbea44u,0x3e57a544u
};

static volatile float x1[64] = {
   4.834077358e-01f,8.283993006e-01f,-4.493795633e-01f,5.183660984e-01f,
   6.763567328e-01f,9.913793206e-01f,-6.598433256e-01f,-4.825387299e-01f,
   9.941735864e-01f,-5.723189116e-01f,9.987722039e-01f,-5.377129912e-01f,
   9.975609779e-01f,4.389625490e-01f,-5.391966701e-01f,-4.199082255e-01f,
   -9.006005526e-01f,4.572895467e-01f,5.365551114e-01f,-4.233836532e-01f,
   -6.320070624e-01f,-4.888134003e-01f,9.018127918e-01f,9.218240976e-01f,
   -7.816773057e-01f,9.463638067e-01f,8.391615152e-01f,8.473808765e-01f,
   -8.166607022e-01f,9.309985638e-01f,6.611474752e-01f,-4.781689942e-01f,
   -5.539351106e-01f,-5.648140311e-01f,5.861650705e-01f,9.585536122e-01f,
   -4.883325696e-01f,7.419208884e-01f,5.784245133e-01f,8.529805541e-01f,
   -5.719668865e-01f,5.601767898e-01f,-5.175318122e-01f,7.253088355e-01f,
   4.682969153e-01f,-9.361236691e-01f,7.990651131e-01f,7.597901821e-01f,
   -6.923862100e-01f,8.248581290e-01f,4.267514944e-01f,-6.967454553e-01f,
   6.010823846e-01f,-4.583814740e-01f,8.459641337e-01f,-8.789162636e-01f,
   -6.203692555e-01f,-9.419196248e-01f,9.673410058e-01f,9.200359583e-01f,
   -7.803394198e-01f,6.363836527e-01f,7.709133625e-01f,4.673927724e-01f
};

static const unsigned w1[64] = {
   0x3ee68be0u,0x3f311b12u,0xbed83cabu,0x3ef4daddu,
   0x3f183d06u,0x3f47f427u,0xbf1550c8u,0xbee62f84u,
   0x3f485060u,0xbf0512bbu,0x3f48e799u,0xbefc99ccu,
   0x3f48bfd6u,0x3ed3c847u,0xbefd308fu,0xbecb8bacu,
   0xbf3baf82u,0x3edb98b2u,0x3efc2404u,0xbecd0e71u,
   0xbf10498cu,0xbee8c8fbu,0x3f3bdb59u,0x3f3ea774u,
   0xbf29d90fu,0x3f420254u,0x3f32bb24u,0x3f33f5f2u,
   0xbf2f5036u,0x3f3feb04u,0x3f158c4au,0xbee45e25u,
   0xbf018000u,0xbf039f0bu,0x3f07ba2eu,0x3f43a535u,
   0xbee8961au,0x3f23684fu,0x3f063f59u,0x3f34caf5u,
   0xbf050159u,0x3f02b82fu,0xbef484a5u,0x3f20a489u,
   0x3ee03cf4u,0xbf409e7cu,0x3f2c9672u,0x3f265531u,
   0xbf1b0874u,0x3f309134u,0x3ece8451u,0xbf1bc92cu,
   0x3f0a8d11u,0xbedc0f04u,0x3f33bfddu,0xbf389653u,
   0xbf0e25adu,0xbf416857u,0x3f44d005u,0x3f3e680bu,
   0xbf29a299u,0x3f11161au,0x3f2820e4u,0x3edfdbbau
};

static volatile float x2[64] = {
   -2.404557467e+00f,-2.029684782e+00f,-2.321031570e+00f,1.622898817e+00f,
   1.733437777e+00f,1.438672304e+00f,1.680072904e+00f,2.353757620e+00f,
   -1.703112364e+00f,1.361743927e+00f,1.520283222e+00f,1.958885670e+00f,
   -1.733009934e+00f,-1.933225870e+00f,1.704611778e+00f,-1.462322354e+00f,
   -1.280687213e+00f,2.136451244e+00f,-2.244700193e+00f,-1.310482502e+00f,
   1.296788096e+00f,1.702004433e+00f,-2.005661964e+00f,2.162106752e+00f,
   -1.637218356e+00f,-2.308984756e+00f,-1.540922999e+00f,-1.950416327e+00f,
   1.452969551e+00f,1.393266916e+00f,-1.959052205e+00f,-1.806802869e+00f,
   1.918090940e+00f,-1.906353593e+00f,1.643133044e+00f,-2.087667465e+00f,
   1.335696340e+00f,2.126742125e+00f,-1.631323814e+00f,2.355263472e+00f,
   -1.281868815e+00f,1.362043738e+00f,2.067641973e+00f,-1.253245711e+00f,
   2.100917578e+00f,1.556431890e+00f,-1.123314500e+00f,-1.183692575e+00f,
   1.278383732e+00f,-1.532799125e+00f,1.655682683e+00f,1.139935970e+00f,
   -1.301601410e+00f,-2.386417389e+00f,-1.759256601e+00f,1.370302796e+00f,
   1.492788911e+00f,-1.052508712e+00f,-1.778126955e+00f,1.689250708e+00f,
   1.308668494e+00f,1.606513143e+00f,-1.244475365e+00f,1.970829010e+00f
};

static const unsigned w2[64] = {
   0xbf969d65u,0xbf8e774eu,0xbf94fd88u,0x3f82604bu,
   0x3f8615edu,0x3f769fd6u,0x3f8456fdu,0x3f95a373u,
   0xbf851a80u,0x3f6ff878u,0x3f7d2d95u,0x3f8ca51au,
   0xbf86126cu,0xbf8bf575u,0x3f852717u,0xbf789331u,
   0xbf68691au,0x3f9106d3u,0xbf936ac7u,0xbf6b4222u,
   0x3f69f5abu,0x3f851131u,0xbf8ddc12u,0x3f919c6eu,
   0xbf82e09au,0xbf94bf74u,0xbf7ec23du,0xbf8c6b89u,
   0x3f77cf08u,0x3f72c17du,0xbf8ca63bu,0xbf885bacu,
   0x3f8b8c1fu,0xbf8b3986u,0x3f83151fu,0xbf8fe212u,
   0x3f6d9ae8u,0x3f90cd6fu,0xbf82abfbu,0x3f95aafdu,
   0xbf68866au,0x3f6fff5au,0x3f8f66a5u,0xbf65b6c3u,
   0x3f9032aeu,0x3f7fed53u,0xbf57e9aeu,0xbf5e8bceu,
   0x3f682fdcu,0xbf7e23e0u,0x3f8383a7u,0x3f59c755u,
   0xbf6a6b06u,0xbf96452eu,0xbf86e6d7u,0x3f70bc2fu,
   0x3f7b0679u,0xbf4f9c13u,0xbf877ca0u,0x3f84a558u,
   0x3f6b1659u,0x3f81cb72u,0xbf64d636u,0x3f8cf59fu
};

static volatile float x3[64] = {
   -2.480669212e+01f,-4.741838837e+01f,2.996438980e+01f,-3.847677612e+01f,
   -2.747627831e+01f,4.196573257e+01f,-2.729161644e+01f,-1.724712944e+01f,
   4.784842300e+01f,1.690254021e+01f,-4.849823380e+01f,2.968068504e+01f,
   2.197640991e+01f,-2.635853958e+01f,3.735746384e+00f,-2.696970558e+01f,
   2.830108452e+01f,2.578116035e+01f,-5.550862312e+00f,-2.210444069e+01f,
   -1.522553825e+01f,-2.587614441e+01f,-2.305154800e+01f,2.739625740e+01f,
   1.152523041e+01f,4.644400406e+01f,3.582474518e+01f,4.110208988e+00f,
   -1.322913456e+01f,-1.774128342e+01f,-1.404794598e+01f,7.405976772e+00f,
   -4.295354843e+01f,-3.656657410e+01f,-3.521351576e+00f,4.168117905e+01f,
   2.802446747e+01f,2.761692047e+01f,-1.348604965e+01f,-4.536891174e+01f,
   3.111482239e+01f,1.279539680e+01f,4.464867020e+01f,4.471667862e+01f,
   -3.698914337e+01f,-2.087317085e+01f,-4.201374054e+01f,2.826682472e+01f,
   1.196273136e+01f,-6.985864639e+00f,-4.578268433e+01f,-7.906796455e+00f,
   2.634004593e+01f,-4.061832047e+01f,7.467257500e+00f,-3.867463684e+01f,
   9.388811111e+00f,7.884752750e+00f,-4.239659882e+01f,4.652117157e+01f,
   3.000377274e+01f,-4.769188690e+01f,6.107865810e+00f,-1.796707535e+01f
};

static const unsigned w3[64] = {
   0xbfc3e7a3u,0xbfc65cebu,0x3fc4cab2u,0xbfc5bc6au,
   0xbfc467cau,0x3fc6032du,0xbfc45fbbu,0xbfc1a612u,
   0x3fc66320u,0x3fc17f78u,0xbfc66c4cu,0x3fc4c041u,
   0x3fc33dd4u,0xbfc43549u,0x3fa79551u,0xbfc4516bu,
   0x3fc48a80u,0x3fc4197cu,0xbfb23f46u,0xbfc34672u,
   0xbfc0aac4u,0xbfc41e25u,0xbfc3833cu,0x3fc4644fu,
   0x3fbdfbceu,0x3fc64e6du,0x3fc57d6bu,0x3faa8374u,
   0xbfbf6799u,0xbfc1dad1u,0xbfbff733u,0x3fb7e1ebu,
   0xbfc6151fu,0xbfc58ff5u,0xbfa5a50au,0x3fc5fdd9u,
   0x3fc47f16u,0x3fc46ddau,0xbfbf9686u,0xbfc63db7u,
   0x3fc4f316u,0x3fbf1421u,0x3fc63212u,0x3fc6332fu,
   0xbfc59a30u,0xbfc2ef31u,0xbfc60411u,0x3fc48919u,
   0x3fbe6309u,0xbfb6dce4u,0xbfc6443du,0xbfb8f575u,
   0x3fc4346au,0xbfc5e94au,0x3fb80595u,0xbfc5c0c5u,
   0x3fbb7adau,0x3fb8ea0eu,0xbfc60b1bu,0x3fc64f98u,
   0x3fc4cc21u,0xbfc660e1u,0x3fb44a26u,0xbfc1f1f4u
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
      g.f = atanf(x0[i]);
      d = ulp(g.u, w0[i]);
      if (d > worst)
         worst = d;
   }
   if (worst > 2u)
      m |= 1u << 0;

   worst = 0u;
   for (i = 0; i < 64; i++) {
      g.f = atanf(x1[i]);
      d = ulp(g.u, w1[i]);
      if (d > worst)
         worst = d;
   }
   if (worst > 3u)
      m |= 1u << 1;

   worst = 0u;
   for (i = 0; i < 64; i++) {
      g.f = atanf(x2[i]);
      d = ulp(g.u, w2[i]);
      if (d > worst)
         worst = d;
   }
   if (worst > 2u)
      m |= 1u << 2;

   worst = 0u;
   for (i = 0; i < 64; i++) {
      g.f = atanf(x3[i]);
      d = ulp(g.u, w3[i]);
      if (d > worst)
         worst = d;
   }
   if (worst > 2u)
      m |= 1u << 3;
   return (int)m;
}
