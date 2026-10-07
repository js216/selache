// SPDX-License-Identifier: GPL-3.0
// cctest_unary_grid.c --- cctest case unary_grid
// Copyright (c) 2026 Jakob Kastelic

/* @expect 0x0 */
/* @exp_ticks 0xb51 */
/* @sim_err 1193 */

/* A nonzero answer is the index of the first cell that
   disagreed with the host, plus one:

   1: -(signed char)0
   2: +(signed char)0
   3: ~(signed char)0
   4: !(signed char)0
   5: (signed char)0 as a truth value
   6: pre-increment of (signed char)0 -- value
   7: pre-increment of (signed char)0 -- object after
   8: pre-decrement of (signed char)0 -- value
   9: pre-decrement of (signed char)0 -- object after
   10: post-increment of (signed char)0 -- value
   11: post-increment of (signed char)0 -- object after
   12: post-decrement of (signed char)0 -- value
   13: post-decrement of (signed char)0 -- object after
   14: -(signed char)1
   15: +(signed char)1
   16: ~(signed char)1
   17: !(signed char)1
   18: (signed char)1 as a truth value
   19: pre-increment of (signed char)1 -- value
   20: pre-increment of (signed char)1 -- object after
   21: pre-decrement of (signed char)1 -- value
   22: pre-decrement of (signed char)1 -- object after
   23: post-increment of (signed char)1 -- value
   24: post-increment of (signed char)1 -- object after
   25: post-decrement of (signed char)1 -- value
   26: post-decrement of (signed char)1 -- object after
   27: -(signed char)-1
   28: +(signed char)-1
   29: ~(signed char)-1
   30: !(signed char)-1
   31: (signed char)-1 as a truth value
   32: pre-increment of (signed char)-1 -- value
   33: pre-increment of (signed char)-1 -- object after
   34: pre-decrement of (signed char)-1 -- value
   35: pre-decrement of (signed char)-1 -- object after
   36: post-increment of (signed char)-1 -- value
   37: post-increment of (signed char)-1 -- object after
   38: post-decrement of (signed char)-1 -- value
   39: post-decrement of (signed char)-1 -- object after
   40: -(signed char)100
   41: +(signed char)100
   42: ~(signed char)100
   43: !(signed char)100
   44: (signed char)100 as a truth value
   45: pre-increment of (signed char)100 -- value
   46: pre-increment of (signed char)100 -- object after
   47: pre-decrement of (signed char)100 -- value
   48: pre-decrement of (signed char)100 -- object after
   49: post-increment of (signed char)100 -- value
   50: post-increment of (signed char)100 -- object after
   51: post-decrement of (signed char)100 -- value
   52: post-decrement of (signed char)100 -- object after
   53: -(unsigned char)0u
   54: +(unsigned char)0u
   55: ~(unsigned char)0u
   56: !(unsigned char)0u
   57: (unsigned char)0u as a truth value
   58: pre-increment of (unsigned char)0u -- value
   59: pre-increment of (unsigned char)0u -- object after
   60: pre-decrement of (unsigned char)0u -- value
   61: pre-decrement of (unsigned char)0u -- object after
   62: post-increment of (unsigned char)0u -- value
   63: post-increment of (unsigned char)0u -- object after
   64: post-decrement of (unsigned char)0u -- value
   65: post-decrement of (unsigned char)0u -- object after
   66: -(unsigned char)1u
   67: +(unsigned char)1u
   68: ~(unsigned char)1u
   69: !(unsigned char)1u
   70: (unsigned char)1u as a truth value
   71: pre-increment of (unsigned char)1u -- value
   72: pre-increment of (unsigned char)1u -- object after
   73: pre-decrement of (unsigned char)1u -- value
   74: pre-decrement of (unsigned char)1u -- object after
   75: post-increment of (unsigned char)1u -- value
   76: post-increment of (unsigned char)1u -- object after
   77: post-decrement of (unsigned char)1u -- value
   78: post-decrement of (unsigned char)1u -- object after
   79: -(unsigned char)200u
   80: +(unsigned char)200u
   81: ~(unsigned char)200u
   82: !(unsigned char)200u
   83: (unsigned char)200u as a truth value
   84: pre-increment of (unsigned char)200u -- value
   85: pre-increment of (unsigned char)200u -- object after
   86: pre-decrement of (unsigned char)200u -- value
   87: pre-decrement of (unsigned char)200u -- object after
   88: post-increment of (unsigned char)200u -- value
   89: post-increment of (unsigned char)200u -- object after
   90: post-decrement of (unsigned char)200u -- value
   91: post-decrement of (unsigned char)200u -- object after
   92: -(short)0
   93: +(short)0
   94: ~(short)0
   95: !(short)0
   96: (short)0 as a truth value
   97: pre-increment of (short)0 -- value
   98: pre-increment of (short)0 -- object after
   99: pre-decrement of (short)0 -- value
   100: pre-decrement of (short)0 -- object after
   101: post-increment of (short)0 -- value
   102: post-increment of (short)0 -- object after
   103: post-decrement of (short)0 -- value
   104: post-decrement of (short)0 -- object after
   105: -(short)1
   106: +(short)1
   107: ~(short)1
   108: !(short)1
   109: (short)1 as a truth value
   110: pre-increment of (short)1 -- value
   111: pre-increment of (short)1 -- object after
   112: pre-decrement of (short)1 -- value
   113: pre-decrement of (short)1 -- object after
   114: post-increment of (short)1 -- value
   115: post-increment of (short)1 -- object after
   116: post-decrement of (short)1 -- value
   117: post-decrement of (short)1 -- object after
   118: -(short)-1
   119: +(short)-1
   120: ~(short)-1
   121: !(short)-1
   122: (short)-1 as a truth value
   123: pre-increment of (short)-1 -- value
   124: pre-increment of (short)-1 -- object after
   125: pre-decrement of (short)-1 -- value
   126: pre-decrement of (short)-1 -- object after
   127: post-increment of (short)-1 -- value
   128: post-increment of (short)-1 -- object after
   129: post-decrement of (short)-1 -- value
   130: post-decrement of (short)-1 -- object after
   131: -(short)300
   132: +(short)300
   133: ~(short)300
   134: !(short)300
   135: (short)300 as a truth value
   136: pre-increment of (short)300 -- value
   137: pre-increment of (short)300 -- object after
   138: pre-decrement of (short)300 -- value
   139: pre-decrement of (short)300 -- object after
   140: post-increment of (short)300 -- value
   141: post-increment of (short)300 -- object after
   142: post-decrement of (short)300 -- value
   143: post-decrement of (short)300 -- object after
   144: -(unsigned short)0u
   145: +(unsigned short)0u
   146: ~(unsigned short)0u
   147: !(unsigned short)0u
   148: (unsigned short)0u as a truth value
   149: pre-increment of (unsigned short)0u -- value
   150: pre-increment of (unsigned short)0u -- object after
   151: pre-decrement of (unsigned short)0u -- value
   152: pre-decrement of (unsigned short)0u -- object after
   153: post-increment of (unsigned short)0u -- value
   154: post-increment of (unsigned short)0u -- object after
   155: post-decrement of (unsigned short)0u -- value
   156: post-decrement of (unsigned short)0u -- object after
   157: -(unsigned short)1u
   158: +(unsigned short)1u
   159: ~(unsigned short)1u
   160: !(unsigned short)1u
   161: (unsigned short)1u as a truth value
   162: pre-increment of (unsigned short)1u -- value
   163: pre-increment of (unsigned short)1u -- object after
   164: pre-decrement of (unsigned short)1u -- value
   165: pre-decrement of (unsigned short)1u -- object after
   166: post-increment of (unsigned short)1u -- value
   167: post-increment of (unsigned short)1u -- object after
   168: post-decrement of (unsigned short)1u -- value
   169: post-decrement of (unsigned short)1u -- object after
   170: -(unsigned short)600u
   171: +(unsigned short)600u
   172: ~(unsigned short)600u
   173: !(unsigned short)600u
   174: (unsigned short)600u as a truth value
   175: pre-increment of (unsigned short)600u -- value
   176: pre-increment of (unsigned short)600u -- object after
   177: pre-decrement of (unsigned short)600u -- value
   178: pre-decrement of (unsigned short)600u -- object after
   179: post-increment of (unsigned short)600u -- value
   180: post-increment of (unsigned short)600u -- object after
   181: post-decrement of (unsigned short)600u -- value
   182: post-decrement of (unsigned short)600u -- object after
   183: -(int)0
   184: +(int)0
   185: ~(int)0
   186: !(int)0
   187: (int)0 as a truth value
   188: pre-increment of (int)0 -- value
   189: pre-increment of (int)0 -- object after
   190: pre-decrement of (int)0 -- value
   191: pre-decrement of (int)0 -- object after
   192: post-increment of (int)0 -- value
   193: post-increment of (int)0 -- object after
   194: post-decrement of (int)0 -- value
   195: post-decrement of (int)0 -- object after
   196: -(int)1
   197: +(int)1
   198: ~(int)1
   199: !(int)1
   200: (int)1 as a truth value
   201: pre-increment of (int)1 -- value
   202: pre-increment of (int)1 -- object after
   203: pre-decrement of (int)1 -- value
   204: pre-decrement of (int)1 -- object after
   205: post-increment of (int)1 -- value
   206: post-increment of (int)1 -- object after
   207: post-decrement of (int)1 -- value
   208: post-decrement of (int)1 -- object after
   209: -(int)-1
   210: +(int)-1
   211: ~(int)-1
   212: !(int)-1
   213: (int)-1 as a truth value
   214: pre-increment of (int)-1 -- value
   215: pre-increment of (int)-1 -- object after
   216: pre-decrement of (int)-1 -- value
   217: pre-decrement of (int)-1 -- object after
   218: post-increment of (int)-1 -- value
   219: post-increment of (int)-1 -- object after
   220: post-decrement of (int)-1 -- value
   221: post-decrement of (int)-1 -- object after
   222: -(int)70000
   223: +(int)70000
   224: ~(int)70000
   225: !(int)70000
   226: (int)70000 as a truth value
   227: pre-increment of (int)70000 -- value
   228: pre-increment of (int)70000 -- object after
   229: pre-decrement of (int)70000 -- value
   230: pre-decrement of (int)70000 -- object after
   231: post-increment of (int)70000 -- value
   232: post-increment of (int)70000 -- object after
   233: post-decrement of (int)70000 -- value
   234: post-decrement of (int)70000 -- object after
   235: -(int)-70000
   236: +(int)-70000
   237: ~(int)-70000
   238: !(int)-70000
   239: (int)-70000 as a truth value
   240: pre-increment of (int)-70000 -- value
   241: pre-increment of (int)-70000 -- object after
   242: pre-decrement of (int)-70000 -- value
   243: pre-decrement of (int)-70000 -- object after
   244: post-increment of (int)-70000 -- value
   245: post-increment of (int)-70000 -- object after
   246: post-decrement of (int)-70000 -- value
   247: post-decrement of (int)-70000 -- object after
   248: -(unsigned)0u
   249: +(unsigned)0u
   250: ~(unsigned)0u
   251: !(unsigned)0u
   252: (unsigned)0u as a truth value
   253: pre-increment of (unsigned)0u -- value
   254: pre-increment of (unsigned)0u -- object after
   255: pre-decrement of (unsigned)0u -- value
   256: pre-decrement of (unsigned)0u -- object after
   257: post-increment of (unsigned)0u -- value
   258: post-increment of (unsigned)0u -- object after
   259: post-decrement of (unsigned)0u -- value
   260: post-decrement of (unsigned)0u -- object after
   261: -(unsigned)1u
   262: +(unsigned)1u
   263: ~(unsigned)1u
   264: !(unsigned)1u
   265: (unsigned)1u as a truth value
   266: pre-increment of (unsigned)1u -- value
   267: pre-increment of (unsigned)1u -- object after
   268: pre-decrement of (unsigned)1u -- value
   269: pre-decrement of (unsigned)1u -- object after
   270: post-increment of (unsigned)1u -- value
   271: post-increment of (unsigned)1u -- object after
   272: post-decrement of (unsigned)1u -- value
   273: post-decrement of (unsigned)1u -- object after
   274: -(unsigned)3000000000u
   275: +(unsigned)3000000000u
   276: ~(unsigned)3000000000u
   277: !(unsigned)3000000000u
   278: (unsigned)3000000000u as a truth value
   279: pre-increment of (unsigned)3000000000u -- value
   280: pre-increment of (unsigned)3000000000u -- object after
   281: pre-decrement of (unsigned)3000000000u -- value
   282: pre-decrement of (unsigned)3000000000u -- object after
   283: post-increment of (unsigned)3000000000u -- value
   284: post-increment of (unsigned)3000000000u -- object after
   285: post-decrement of (unsigned)3000000000u -- value
   286: post-decrement of (unsigned)3000000000u -- object after
   287: -(long long)0LL
   288: +(long long)0LL
   289: ~(long long)0LL
   290: !(long long)0LL
   291: (long long)0LL as a truth value
   292: pre-increment of (long long)0LL -- value
   293: pre-increment of (long long)0LL -- object after
   294: pre-decrement of (long long)0LL -- value
   295: pre-decrement of (long long)0LL -- object after
   296: post-increment of (long long)0LL -- value
   297: post-increment of (long long)0LL -- object after
   298: post-decrement of (long long)0LL -- value
   299: post-decrement of (long long)0LL -- object after
   300: -(long long)1LL
   301: +(long long)1LL
   302: ~(long long)1LL
   303: !(long long)1LL
   304: (long long)1LL as a truth value
   305: pre-increment of (long long)1LL -- value
   306: pre-increment of (long long)1LL -- object after
   307: pre-decrement of (long long)1LL -- value
   308: pre-decrement of (long long)1LL -- object after
   309: post-increment of (long long)1LL -- value
   310: post-increment of (long long)1LL -- object after
   311: post-decrement of (long long)1LL -- value
   312: post-decrement of (long long)1LL -- object after
   313: -(long long)-1LL
   314: +(long long)-1LL
   315: ~(long long)-1LL
   316: !(long long)-1LL
   317: (long long)-1LL as a truth value
   318: pre-increment of (long long)-1LL -- value
   319: pre-increment of (long long)-1LL -- object after
   320: pre-decrement of (long long)-1LL -- value
   321: pre-decrement of (long long)-1LL -- object after
   322: post-increment of (long long)-1LL -- value
   323: post-increment of (long long)-1LL -- object after
   324: post-decrement of (long long)-1LL -- value
   325: post-decrement of (long long)-1LL -- object after
   326: -(long long)1099511627776LL
   327: +(long long)1099511627776LL
   328: ~(long long)1099511627776LL
   329: !(long long)1099511627776LL
   330: (long long)1099511627776LL as a truth value
   331: pre-increment of (long long)1099511627776LL -- value
   332: pre-increment of (long long)1099511627776LL -- object after
   333: pre-decrement of (long long)1099511627776LL -- value
   334: pre-decrement of (long long)1099511627776LL -- object after
   335: post-increment of (long long)1099511627776LL -- value
   336: post-increment of (long long)1099511627776LL -- object after
   337: post-decrement of (long long)1099511627776LL -- value
   338: post-decrement of (long long)1099511627776LL -- object after
   339: -(long long)-1099511627776LL
   340: +(long long)-1099511627776LL
   341: ~(long long)-1099511627776LL
   342: !(long long)-1099511627776LL
   343: (long long)-1099511627776LL as a truth value
   344: pre-increment of (long long)-1099511627776LL -- value
   345: pre-increment of (long long)-1099511627776LL -- object after
   346: pre-decrement of (long long)-1099511627776LL -- value
   347: pre-decrement of (long long)-1099511627776LL -- object after
   348: post-increment of (long long)-1099511627776LL -- value
   349: post-increment of (long long)-1099511627776LL -- object after
   350: post-decrement of (long long)-1099511627776LL -- value
   351: post-decrement of (long long)-1099511627776LL -- object after
   352: -(unsigned long long)0ULL
   353: +(unsigned long long)0ULL
   354: ~(unsigned long long)0ULL
   355: !(unsigned long long)0ULL
   356: (unsigned long long)0ULL as a truth value
   357: pre-increment of (unsigned long long)0ULL -- value
   358: pre-increment of (unsigned long long)0ULL -- object after
   359: pre-decrement of (unsigned long long)0ULL -- value
   360: pre-decrement of (unsigned long long)0ULL -- object after
   361: post-increment of (unsigned long long)0ULL -- value
   362: post-increment of (unsigned long long)0ULL -- object after
   363: post-decrement of (unsigned long long)0ULL -- value
   364: post-decrement of (unsigned long long)0ULL -- object after
   365: -(unsigned long long)1ULL
   366: +(unsigned long long)1ULL
   367: ~(unsigned long long)1ULL
   368: !(unsigned long long)1ULL
   369: (unsigned long long)1ULL as a truth value
   370: pre-increment of (unsigned long long)1ULL -- value
   371: pre-increment of (unsigned long long)1ULL -- object after
   372: pre-decrement of (unsigned long long)1ULL -- value
   373: pre-decrement of (unsigned long long)1ULL -- object after
   374: post-increment of (unsigned long long)1ULL -- value
   375: post-increment of (unsigned long long)1ULL -- object after
   376: post-decrement of (unsigned long long)1ULL -- value
   377: post-decrement of (unsigned long long)1ULL -- object after
   378: -(unsigned long long)9223372036854775808ULL
   379: +(unsigned long long)9223372036854775808ULL
   380: ~(unsigned long long)9223372036854775808ULL
   381: !(unsigned long long)9223372036854775808ULL
   382: (unsigned long long)9223372036854775808ULL as a truth value
   383: pre-increment of (unsigned long long)9223372036854775808ULL -- value
   384: pre-increment of (unsigned long long)9223372036854775808ULL -- object after
   385: pre-decrement of (unsigned long long)9223372036854775808ULL -- value
   386: pre-decrement of (unsigned long long)9223372036854775808ULL -- object after
   387: post-increment of (unsigned long long)9223372036854775808ULL -- value
   388: post-increment of (unsigned long long)9223372036854775808ULL -- object after
   389: post-decrement of (unsigned long long)9223372036854775808ULL -- value
   390: post-decrement of (unsigned long long)9223372036854775808ULL -- object after
   391: -(float)0.0f
   392: +(float)0.0f
   393: !(float)0.0f
   394: (float)0.0f as a truth value
   395: pre-increment of (float)0.0f -- value
   396: pre-increment of (float)0.0f -- object after
   397: pre-decrement of (float)0.0f -- value
   398: pre-decrement of (float)0.0f -- object after
   399: post-increment of (float)0.0f -- value
   400: post-increment of (float)0.0f -- object after
   401: post-decrement of (float)0.0f -- value
   402: post-decrement of (float)0.0f -- object after
   403: -(float)1.0f
   404: +(float)1.0f
   405: !(float)1.0f
   406: (float)1.0f as a truth value
   407: pre-increment of (float)1.0f -- value
   408: pre-increment of (float)1.0f -- object after
   409: pre-decrement of (float)1.0f -- value
   410: pre-decrement of (float)1.0f -- object after
   411: post-increment of (float)1.0f -- value
   412: post-increment of (float)1.0f -- object after
   413: post-decrement of (float)1.0f -- value
   414: post-decrement of (float)1.0f -- object after
   415: -(float)-1.0f
   416: +(float)-1.0f
   417: !(float)-1.0f
   418: (float)-1.0f as a truth value
   419: pre-increment of (float)-1.0f -- value
   420: pre-increment of (float)-1.0f -- object after
   421: pre-decrement of (float)-1.0f -- value
   422: pre-decrement of (float)-1.0f -- object after
   423: post-increment of (float)-1.0f -- value
   424: post-increment of (float)-1.0f -- object after
   425: post-decrement of (float)-1.0f -- value
   426: post-decrement of (float)-1.0f -- object after
   427: -(float)2.5f
   428: +(float)2.5f
   429: !(float)2.5f
   430: (float)2.5f as a truth value
   431: pre-increment of (float)2.5f -- value
   432: pre-increment of (float)2.5f -- object after
   433: pre-decrement of (float)2.5f -- value
   434: pre-decrement of (float)2.5f -- object after
   435: post-increment of (float)2.5f -- value
   436: post-increment of (float)2.5f -- object after
   437: post-decrement of (float)2.5f -- value
   438: post-decrement of (float)2.5f -- object after
   439: -(float)-2.5f
   440: +(float)-2.5f
   441: !(float)-2.5f
   442: (float)-2.5f as a truth value
   443: pre-increment of (float)-2.5f -- value
   444: pre-increment of (float)-2.5f -- object after
   445: pre-decrement of (float)-2.5f -- value
   446: pre-decrement of (float)-2.5f -- object after
   447: post-increment of (float)-2.5f -- value
   448: post-increment of (float)-2.5f -- object after
   449: post-decrement of (float)-2.5f -- value
   450: post-decrement of (float)-2.5f -- object after
*/

union ubits { float f; unsigned u; };

static unsigned cell;
static unsigned bad;

static unsigned isig(long long v)
{
   return (unsigned)((unsigned long long)v & 0xFFFFFFFFu) * 31u
        + (unsigned)((unsigned long long)v >> 32);
}

static unsigned usig(unsigned long long v)
{
   return (unsigned)(v & 0xFFFFFFFFu) * 31u + (unsigned)(v >> 32);
}

static unsigned fsig(float f)
{
   union ubits b;
   b.f = f;
   return b.u;
}
static volatile signed char av_sc_0 = 0;
static volatile signed char av_sc_1 = 1;
static volatile signed char av_sc_2 = -1;
static volatile signed char av_sc_3 = 100;
static volatile unsigned char av_uc_0 = 0u;
static volatile unsigned char av_uc_1 = 1u;
static volatile unsigned char av_uc_2 = 200u;
static volatile short av_sh_0 = 0;
static volatile short av_sh_1 = 1;
static volatile short av_sh_2 = -1;
static volatile short av_sh_3 = 300;
static volatile unsigned short av_us_0 = 0u;
static volatile unsigned short av_us_1 = 1u;
static volatile unsigned short av_us_2 = 600u;
static volatile int av_si_0 = 0;
static volatile int av_si_1 = 1;
static volatile int av_si_2 = -1;
static volatile int av_si_3 = 70000;
static volatile int av_si_4 = -70000;
static volatile unsigned av_ui_0 = 0u;
static volatile unsigned av_ui_1 = 1u;
static volatile unsigned av_ui_2 = 3000000000u;
static volatile long long av_sl_0 = 0LL;
static volatile long long av_sl_1 = 1LL;
static volatile long long av_sl_2 = -1LL;
static volatile long long av_sl_3 = 1099511627776LL;
static volatile long long av_sl_4 = -1099511627776LL;
static volatile unsigned long long av_ul_0 = 0ULL;
static volatile unsigned long long av_ul_1 = 1ULL;
static volatile unsigned long long av_ul_2 = 9223372036854775808ULL;
static volatile float av_fl_0 = 0.0f;
static volatile float av_fl_1 = 1.0f;
static volatile float av_fl_2 = -1.0f;
static volatile float av_fl_3 = 2.5f;
static volatile float av_fl_4 = -2.5f;
static const unsigned expect[450] = {
   0u,0u,4294967264u,31u,0u,31u,
   31u,4294967264u,4294967264u,0u,31u,0u,
   4294967264u,4294967264u,31u,4294967233u,0u,31u,
   62u,62u,0u,0u,31u,62u,
   31u,0u,31u,4294967264u,0u,0u,
   31u,0u,0u,4294967233u,4294967233u,4294967264u,
   0u,4294967264u,4294967233u,4294964195u,3100u,4294964164u,
   0u,31u,3131u,3131u,3069u,3069u,
   3100u,3131u,3100u,3069u,0u,0u,
   4294967264u,31u,0u,31u,31u,7905u,
   7905u,0u,31u,0u,7905u,4294967264u,
   31u,4294967233u,0u,31u,62u,62u,
   0u,0u,31u,62u,31u,0u,
   4294961095u,6200u,4294961064u,0u,31u,6231u,
   6231u,6169u,6169u,6200u,6231u,6200u,
   6169u,0u,0u,4294967264u,31u,0u,
   31u,31u,4294967264u,4294967264u,0u,31u,
   0u,4294967264u,4294967264u,31u,4294967233u,0u,
   31u,62u,62u,0u,0u,31u,
   62u,31u,0u,31u,4294967264u,0u,
   0u,31u,0u,0u,4294967233u,4294967233u,
   4294967264u,0u,4294967264u,4294967233u,4294957995u,9300u,
   4294957964u,0u,31u,9331u,9331u,9269u,
   9269u,9300u,9331u,9300u,9269u,0u,
   0u,4294967264u,31u,0u,31u,31u,
   2031585u,2031585u,0u,31u,0u,2031585u,
   4294967264u,31u,4294967233u,0u,31u,62u,
   62u,0u,0u,31u,62u,31u,
   0u,4294948695u,18600u,4294948664u,0u,31u,
   18631u,18631u,18569u,18569u,18600u,18631u,
   18600u,18569u,0u,0u,4294967264u,31u,
   0u,31u,31u,4294967264u,4294967264u,0u,
   31u,0u,4294967264u,4294967264u,31u,4294967233u,
   0u,31u,62u,62u,0u,0u,
   31u,62u,31u,0u,31u,4294967264u,
   0u,0u,31u,0u,0u,4294967233u,
   4294967233u,4294967264u,0u,4294967264u,4294967233u,4292797295u,
   2170000u,4292797264u,0u,31u,2170031u,2170031u,
   2169969u,2169969u,2170000u,2170031u,2170000u,2169969u,
   2170000u,4292797295u,2169969u,0u,31u,4292797326u,
   4292797326u,4292797264u,4292797264u,4292797295u,4292797326u,4292797295u,
   4292797264u,0u,0u,4294967265u,31u,0u,
   31u,31u,4294967265u,4294967265u,0u,31u,
   0u,4294967265u,4294967265u,31u,4294967234u,0u,
   31u,62u,62u,0u,0u,31u,
   62u,31u,0u,1489280512u,2805686784u,1489280481u,
   0u,31u,2805686815u,2805686815u,2805686753u,2805686753u,
   2805686784u,2805686815u,2805686784u,2805686753u,0u,0u,
   4294967264u,31u,0u,31u,31u,4294967264u,
   4294967264u,0u,31u,0u,4294967264u,4294967264u,
   31u,4294967233u,0u,31u,62u,62u,
   0u,0u,31u,62u,31u,0u,
   31u,4294967264u,0u,0u,31u,0u,
   0u,4294967233u,4294967233u,4294967264u,0u,4294967264u,
   4294967233u,4294967040u,256u,4294967008u,0u,31u,
   287u,287u,224u,224u,256u,287u,
   256u,224u,256u,4294967040u,224u,0u,
   31u,4294967071u,4294967071u,4294967008u,4294967008u,4294967040u,
   4294967071u,4294967040u,4294967008u,0u,0u,4294967264u,
   31u,0u,31u,31u,4294967264u,4294967264u,
   0u,31u,0u,4294967264u,4294967264u,31u,
   4294967233u,0u,31u,62u,62u,0u,
   0u,31u,62u,31u,0u,2147483648u,
   2147483648u,2147483616u,0u,31u,2147483679u,2147483679u,
   2147483616u,2147483616u,2147483648u,2147483679u,2147483648u,2147483616u,
   2147483648u,0u,31u,0u,1065353216u,1065353216u,
   3212836864u,3212836864u,0u,1065353216u,0u,3212836864u,
   3212836864u,1065353216u,0u,31u,1073741824u,1073741824u,
   0u,0u,1065353216u,1073741824u,1065353216u,0u,
   1065353216u,3212836864u,0u,31u,0u,0u,
   3221225472u,3221225472u,3212836864u,0u,3212836864u,3221225472u,
   3223322624u,1075838976u,0u,31u,1080033280u,1080033280u,
   1069547520u,1069547520u,1075838976u,1080033280u,1075838976u,1069547520u,
   1075838976u,3223322624u,0u,31u,3217031168u,3217031168u,
   3227516928u,3227516928u,3223322624u,3217031168u,3223322624u,3227516928u
};

#define CHECK(sig) do {                              \
   unsigned s_ = (unsigned)(sig);                     \
   if (!bad && s_ != expect[cell]) bad = cell + 1u;   \
   cell++;                                            \
} while (0)


int test_main(void)
{
   CHECK(isig(-av_sc_0));
   CHECK(isig(+av_sc_0));
   CHECK(isig(~av_sc_0));
   CHECK(isig(!av_sc_0));
   CHECK(isig(av_sc_0 ? 1 : 0));
   { signed char t = av_sc_0; CHECK(isig(++t)); CHECK(isig(t)); }
   { signed char t = av_sc_0; CHECK(isig(--t)); CHECK(isig(t)); }
   { signed char t = av_sc_0; CHECK(isig(t++)); CHECK(isig(t)); }
   { signed char t = av_sc_0; CHECK(isig(t--)); CHECK(isig(t)); }
   CHECK(isig(-av_sc_1));
   CHECK(isig(+av_sc_1));
   CHECK(isig(~av_sc_1));
   CHECK(isig(!av_sc_1));
   CHECK(isig(av_sc_1 ? 1 : 0));
   { signed char t = av_sc_1; CHECK(isig(++t)); CHECK(isig(t)); }
   { signed char t = av_sc_1; CHECK(isig(--t)); CHECK(isig(t)); }
   { signed char t = av_sc_1; CHECK(isig(t++)); CHECK(isig(t)); }
   { signed char t = av_sc_1; CHECK(isig(t--)); CHECK(isig(t)); }
   CHECK(isig(-av_sc_2));
   CHECK(isig(+av_sc_2));
   CHECK(isig(~av_sc_2));
   CHECK(isig(!av_sc_2));
   CHECK(isig(av_sc_2 ? 1 : 0));
   { signed char t = av_sc_2; CHECK(isig(++t)); CHECK(isig(t)); }
   { signed char t = av_sc_2; CHECK(isig(--t)); CHECK(isig(t)); }
   { signed char t = av_sc_2; CHECK(isig(t++)); CHECK(isig(t)); }
   { signed char t = av_sc_2; CHECK(isig(t--)); CHECK(isig(t)); }
   CHECK(isig(-av_sc_3));
   CHECK(isig(+av_sc_3));
   CHECK(isig(~av_sc_3));
   CHECK(isig(!av_sc_3));
   CHECK(isig(av_sc_3 ? 1 : 0));
   { signed char t = av_sc_3; CHECK(isig(++t)); CHECK(isig(t)); }
   { signed char t = av_sc_3; CHECK(isig(--t)); CHECK(isig(t)); }
   { signed char t = av_sc_3; CHECK(isig(t++)); CHECK(isig(t)); }
   { signed char t = av_sc_3; CHECK(isig(t--)); CHECK(isig(t)); }
   CHECK(isig(-av_uc_0));
   CHECK(isig(+av_uc_0));
   CHECK(isig(~av_uc_0));
   CHECK(isig(!av_uc_0));
   CHECK(isig(av_uc_0 ? 1 : 0));
   { unsigned char t = av_uc_0; CHECK(usig(++t)); CHECK(usig(t)); }
   { unsigned char t = av_uc_0; CHECK(usig(--t)); CHECK(usig(t)); }
   { unsigned char t = av_uc_0; CHECK(usig(t++)); CHECK(usig(t)); }
   { unsigned char t = av_uc_0; CHECK(usig(t--)); CHECK(usig(t)); }
   CHECK(isig(-av_uc_1));
   CHECK(isig(+av_uc_1));
   CHECK(isig(~av_uc_1));
   CHECK(isig(!av_uc_1));
   CHECK(isig(av_uc_1 ? 1 : 0));
   { unsigned char t = av_uc_1; CHECK(usig(++t)); CHECK(usig(t)); }
   { unsigned char t = av_uc_1; CHECK(usig(--t)); CHECK(usig(t)); }
   { unsigned char t = av_uc_1; CHECK(usig(t++)); CHECK(usig(t)); }
   { unsigned char t = av_uc_1; CHECK(usig(t--)); CHECK(usig(t)); }
   CHECK(isig(-av_uc_2));
   CHECK(isig(+av_uc_2));
   CHECK(isig(~av_uc_2));
   CHECK(isig(!av_uc_2));
   CHECK(isig(av_uc_2 ? 1 : 0));
   { unsigned char t = av_uc_2; CHECK(usig(++t)); CHECK(usig(t)); }
   { unsigned char t = av_uc_2; CHECK(usig(--t)); CHECK(usig(t)); }
   { unsigned char t = av_uc_2; CHECK(usig(t++)); CHECK(usig(t)); }
   { unsigned char t = av_uc_2; CHECK(usig(t--)); CHECK(usig(t)); }
   CHECK(isig(-av_sh_0));
   CHECK(isig(+av_sh_0));
   CHECK(isig(~av_sh_0));
   CHECK(isig(!av_sh_0));
   CHECK(isig(av_sh_0 ? 1 : 0));
   { short t = av_sh_0; CHECK(isig(++t)); CHECK(isig(t)); }
   { short t = av_sh_0; CHECK(isig(--t)); CHECK(isig(t)); }
   { short t = av_sh_0; CHECK(isig(t++)); CHECK(isig(t)); }
   { short t = av_sh_0; CHECK(isig(t--)); CHECK(isig(t)); }
   CHECK(isig(-av_sh_1));
   CHECK(isig(+av_sh_1));
   CHECK(isig(~av_sh_1));
   CHECK(isig(!av_sh_1));
   CHECK(isig(av_sh_1 ? 1 : 0));
   { short t = av_sh_1; CHECK(isig(++t)); CHECK(isig(t)); }
   { short t = av_sh_1; CHECK(isig(--t)); CHECK(isig(t)); }
   { short t = av_sh_1; CHECK(isig(t++)); CHECK(isig(t)); }
   { short t = av_sh_1; CHECK(isig(t--)); CHECK(isig(t)); }
   CHECK(isig(-av_sh_2));
   CHECK(isig(+av_sh_2));
   CHECK(isig(~av_sh_2));
   CHECK(isig(!av_sh_2));
   CHECK(isig(av_sh_2 ? 1 : 0));
   { short t = av_sh_2; CHECK(isig(++t)); CHECK(isig(t)); }
   { short t = av_sh_2; CHECK(isig(--t)); CHECK(isig(t)); }
   { short t = av_sh_2; CHECK(isig(t++)); CHECK(isig(t)); }
   { short t = av_sh_2; CHECK(isig(t--)); CHECK(isig(t)); }
   CHECK(isig(-av_sh_3));
   CHECK(isig(+av_sh_3));
   CHECK(isig(~av_sh_3));
   CHECK(isig(!av_sh_3));
   CHECK(isig(av_sh_3 ? 1 : 0));
   { short t = av_sh_3; CHECK(isig(++t)); CHECK(isig(t)); }
   { short t = av_sh_3; CHECK(isig(--t)); CHECK(isig(t)); }
   { short t = av_sh_3; CHECK(isig(t++)); CHECK(isig(t)); }
   { short t = av_sh_3; CHECK(isig(t--)); CHECK(isig(t)); }
   CHECK(isig(-av_us_0));
   CHECK(isig(+av_us_0));
   CHECK(isig(~av_us_0));
   CHECK(isig(!av_us_0));
   CHECK(isig(av_us_0 ? 1 : 0));
   { unsigned short t = av_us_0; CHECK(usig(++t)); CHECK(usig(t)); }
   { unsigned short t = av_us_0; CHECK(usig(--t)); CHECK(usig(t)); }
   { unsigned short t = av_us_0; CHECK(usig(t++)); CHECK(usig(t)); }
   { unsigned short t = av_us_0; CHECK(usig(t--)); CHECK(usig(t)); }
   CHECK(isig(-av_us_1));
   CHECK(isig(+av_us_1));
   CHECK(isig(~av_us_1));
   CHECK(isig(!av_us_1));
   CHECK(isig(av_us_1 ? 1 : 0));
   { unsigned short t = av_us_1; CHECK(usig(++t)); CHECK(usig(t)); }
   { unsigned short t = av_us_1; CHECK(usig(--t)); CHECK(usig(t)); }
   { unsigned short t = av_us_1; CHECK(usig(t++)); CHECK(usig(t)); }
   { unsigned short t = av_us_1; CHECK(usig(t--)); CHECK(usig(t)); }
   CHECK(isig(-av_us_2));
   CHECK(isig(+av_us_2));
   CHECK(isig(~av_us_2));
   CHECK(isig(!av_us_2));
   CHECK(isig(av_us_2 ? 1 : 0));
   { unsigned short t = av_us_2; CHECK(usig(++t)); CHECK(usig(t)); }
   { unsigned short t = av_us_2; CHECK(usig(--t)); CHECK(usig(t)); }
   { unsigned short t = av_us_2; CHECK(usig(t++)); CHECK(usig(t)); }
   { unsigned short t = av_us_2; CHECK(usig(t--)); CHECK(usig(t)); }
   CHECK(isig(-av_si_0));
   CHECK(isig(+av_si_0));
   CHECK(isig(~av_si_0));
   CHECK(isig(!av_si_0));
   CHECK(isig(av_si_0 ? 1 : 0));
   { int t = av_si_0; CHECK(isig(++t)); CHECK(isig(t)); }
   { int t = av_si_0; CHECK(isig(--t)); CHECK(isig(t)); }
   { int t = av_si_0; CHECK(isig(t++)); CHECK(isig(t)); }
   { int t = av_si_0; CHECK(isig(t--)); CHECK(isig(t)); }
   CHECK(isig(-av_si_1));
   CHECK(isig(+av_si_1));
   CHECK(isig(~av_si_1));
   CHECK(isig(!av_si_1));
   CHECK(isig(av_si_1 ? 1 : 0));
   { int t = av_si_1; CHECK(isig(++t)); CHECK(isig(t)); }
   { int t = av_si_1; CHECK(isig(--t)); CHECK(isig(t)); }
   { int t = av_si_1; CHECK(isig(t++)); CHECK(isig(t)); }
   { int t = av_si_1; CHECK(isig(t--)); CHECK(isig(t)); }
   CHECK(isig(-av_si_2));
   CHECK(isig(+av_si_2));
   CHECK(isig(~av_si_2));
   CHECK(isig(!av_si_2));
   CHECK(isig(av_si_2 ? 1 : 0));
   { int t = av_si_2; CHECK(isig(++t)); CHECK(isig(t)); }
   { int t = av_si_2; CHECK(isig(--t)); CHECK(isig(t)); }
   { int t = av_si_2; CHECK(isig(t++)); CHECK(isig(t)); }
   { int t = av_si_2; CHECK(isig(t--)); CHECK(isig(t)); }
   CHECK(isig(-av_si_3));
   CHECK(isig(+av_si_3));
   CHECK(isig(~av_si_3));
   CHECK(isig(!av_si_3));
   CHECK(isig(av_si_3 ? 1 : 0));
   { int t = av_si_3; CHECK(isig(++t)); CHECK(isig(t)); }
   { int t = av_si_3; CHECK(isig(--t)); CHECK(isig(t)); }
   { int t = av_si_3; CHECK(isig(t++)); CHECK(isig(t)); }
   { int t = av_si_3; CHECK(isig(t--)); CHECK(isig(t)); }
   CHECK(isig(-av_si_4));
   CHECK(isig(+av_si_4));
   CHECK(isig(~av_si_4));
   CHECK(isig(!av_si_4));
   CHECK(isig(av_si_4 ? 1 : 0));
   { int t = av_si_4; CHECK(isig(++t)); CHECK(isig(t)); }
   { int t = av_si_4; CHECK(isig(--t)); CHECK(isig(t)); }
   { int t = av_si_4; CHECK(isig(t++)); CHECK(isig(t)); }
   { int t = av_si_4; CHECK(isig(t--)); CHECK(isig(t)); }
   CHECK(usig(-av_ui_0));
   CHECK(usig(+av_ui_0));
   CHECK(usig(~av_ui_0));
   CHECK(isig(!av_ui_0));
   CHECK(isig(av_ui_0 ? 1 : 0));
   { unsigned t = av_ui_0; CHECK(usig(++t)); CHECK(usig(t)); }
   { unsigned t = av_ui_0; CHECK(usig(--t)); CHECK(usig(t)); }
   { unsigned t = av_ui_0; CHECK(usig(t++)); CHECK(usig(t)); }
   { unsigned t = av_ui_0; CHECK(usig(t--)); CHECK(usig(t)); }
   CHECK(usig(-av_ui_1));
   CHECK(usig(+av_ui_1));
   CHECK(usig(~av_ui_1));
   CHECK(isig(!av_ui_1));
   CHECK(isig(av_ui_1 ? 1 : 0));
   { unsigned t = av_ui_1; CHECK(usig(++t)); CHECK(usig(t)); }
   { unsigned t = av_ui_1; CHECK(usig(--t)); CHECK(usig(t)); }
   { unsigned t = av_ui_1; CHECK(usig(t++)); CHECK(usig(t)); }
   { unsigned t = av_ui_1; CHECK(usig(t--)); CHECK(usig(t)); }
   CHECK(usig(-av_ui_2));
   CHECK(usig(+av_ui_2));
   CHECK(usig(~av_ui_2));
   CHECK(isig(!av_ui_2));
   CHECK(isig(av_ui_2 ? 1 : 0));
   { unsigned t = av_ui_2; CHECK(usig(++t)); CHECK(usig(t)); }
   { unsigned t = av_ui_2; CHECK(usig(--t)); CHECK(usig(t)); }
   { unsigned t = av_ui_2; CHECK(usig(t++)); CHECK(usig(t)); }
   { unsigned t = av_ui_2; CHECK(usig(t--)); CHECK(usig(t)); }
   CHECK(isig(-av_sl_0));
   CHECK(isig(+av_sl_0));
   CHECK(isig(~av_sl_0));
   CHECK(isig(!av_sl_0));
   CHECK(isig(av_sl_0 ? 1 : 0));
   { long long t = av_sl_0; CHECK(isig(++t)); CHECK(isig(t)); }
   { long long t = av_sl_0; CHECK(isig(--t)); CHECK(isig(t)); }
   { long long t = av_sl_0; CHECK(isig(t++)); CHECK(isig(t)); }
   { long long t = av_sl_0; CHECK(isig(t--)); CHECK(isig(t)); }
   CHECK(isig(-av_sl_1));
   CHECK(isig(+av_sl_1));
   CHECK(isig(~av_sl_1));
   CHECK(isig(!av_sl_1));
   CHECK(isig(av_sl_1 ? 1 : 0));
   { long long t = av_sl_1; CHECK(isig(++t)); CHECK(isig(t)); }
   { long long t = av_sl_1; CHECK(isig(--t)); CHECK(isig(t)); }
   { long long t = av_sl_1; CHECK(isig(t++)); CHECK(isig(t)); }
   { long long t = av_sl_1; CHECK(isig(t--)); CHECK(isig(t)); }
   CHECK(isig(-av_sl_2));
   CHECK(isig(+av_sl_2));
   CHECK(isig(~av_sl_2));
   CHECK(isig(!av_sl_2));
   CHECK(isig(av_sl_2 ? 1 : 0));
   { long long t = av_sl_2; CHECK(isig(++t)); CHECK(isig(t)); }
   { long long t = av_sl_2; CHECK(isig(--t)); CHECK(isig(t)); }
   { long long t = av_sl_2; CHECK(isig(t++)); CHECK(isig(t)); }
   { long long t = av_sl_2; CHECK(isig(t--)); CHECK(isig(t)); }
   CHECK(isig(-av_sl_3));
   CHECK(isig(+av_sl_3));
   CHECK(isig(~av_sl_3));
   CHECK(isig(!av_sl_3));
   CHECK(isig(av_sl_3 ? 1 : 0));
   { long long t = av_sl_3; CHECK(isig(++t)); CHECK(isig(t)); }
   { long long t = av_sl_3; CHECK(isig(--t)); CHECK(isig(t)); }
   { long long t = av_sl_3; CHECK(isig(t++)); CHECK(isig(t)); }
   { long long t = av_sl_3; CHECK(isig(t--)); CHECK(isig(t)); }
   CHECK(isig(-av_sl_4));
   CHECK(isig(+av_sl_4));
   CHECK(isig(~av_sl_4));
   CHECK(isig(!av_sl_4));
   CHECK(isig(av_sl_4 ? 1 : 0));
   { long long t = av_sl_4; CHECK(isig(++t)); CHECK(isig(t)); }
   { long long t = av_sl_4; CHECK(isig(--t)); CHECK(isig(t)); }
   { long long t = av_sl_4; CHECK(isig(t++)); CHECK(isig(t)); }
   { long long t = av_sl_4; CHECK(isig(t--)); CHECK(isig(t)); }
   CHECK(usig(-av_ul_0));
   CHECK(usig(+av_ul_0));
   CHECK(usig(~av_ul_0));
   CHECK(isig(!av_ul_0));
   CHECK(isig(av_ul_0 ? 1 : 0));
   { unsigned long long t = av_ul_0; CHECK(usig(++t)); CHECK(usig(t)); }
   { unsigned long long t = av_ul_0; CHECK(usig(--t)); CHECK(usig(t)); }
   { unsigned long long t = av_ul_0; CHECK(usig(t++)); CHECK(usig(t)); }
   { unsigned long long t = av_ul_0; CHECK(usig(t--)); CHECK(usig(t)); }
   CHECK(usig(-av_ul_1));
   CHECK(usig(+av_ul_1));
   CHECK(usig(~av_ul_1));
   CHECK(isig(!av_ul_1));
   CHECK(isig(av_ul_1 ? 1 : 0));
   { unsigned long long t = av_ul_1; CHECK(usig(++t)); CHECK(usig(t)); }
   { unsigned long long t = av_ul_1; CHECK(usig(--t)); CHECK(usig(t)); }
   { unsigned long long t = av_ul_1; CHECK(usig(t++)); CHECK(usig(t)); }
   { unsigned long long t = av_ul_1; CHECK(usig(t--)); CHECK(usig(t)); }
   CHECK(usig(-av_ul_2));
   CHECK(usig(+av_ul_2));
   CHECK(usig(~av_ul_2));
   CHECK(isig(!av_ul_2));
   CHECK(isig(av_ul_2 ? 1 : 0));
   { unsigned long long t = av_ul_2; CHECK(usig(++t)); CHECK(usig(t)); }
   { unsigned long long t = av_ul_2; CHECK(usig(--t)); CHECK(usig(t)); }
   { unsigned long long t = av_ul_2; CHECK(usig(t++)); CHECK(usig(t)); }
   { unsigned long long t = av_ul_2; CHECK(usig(t--)); CHECK(usig(t)); }
   CHECK(fsig(-av_fl_0));
   CHECK(fsig(+av_fl_0));
   CHECK(isig(!av_fl_0));
   CHECK(isig(av_fl_0 ? 1 : 0));
   { float t = av_fl_0; CHECK(fsig(++t)); CHECK(fsig(t)); }
   { float t = av_fl_0; CHECK(fsig(--t)); CHECK(fsig(t)); }
   { float t = av_fl_0; CHECK(fsig(t++)); CHECK(fsig(t)); }
   { float t = av_fl_0; CHECK(fsig(t--)); CHECK(fsig(t)); }
   CHECK(fsig(-av_fl_1));
   CHECK(fsig(+av_fl_1));
   CHECK(isig(!av_fl_1));
   CHECK(isig(av_fl_1 ? 1 : 0));
   { float t = av_fl_1; CHECK(fsig(++t)); CHECK(fsig(t)); }
   { float t = av_fl_1; CHECK(fsig(--t)); CHECK(fsig(t)); }
   { float t = av_fl_1; CHECK(fsig(t++)); CHECK(fsig(t)); }
   { float t = av_fl_1; CHECK(fsig(t--)); CHECK(fsig(t)); }
   CHECK(fsig(-av_fl_2));
   CHECK(fsig(+av_fl_2));
   CHECK(isig(!av_fl_2));
   CHECK(isig(av_fl_2 ? 1 : 0));
   { float t = av_fl_2; CHECK(fsig(++t)); CHECK(fsig(t)); }
   { float t = av_fl_2; CHECK(fsig(--t)); CHECK(fsig(t)); }
   { float t = av_fl_2; CHECK(fsig(t++)); CHECK(fsig(t)); }
   { float t = av_fl_2; CHECK(fsig(t--)); CHECK(fsig(t)); }
   CHECK(fsig(-av_fl_3));
   CHECK(fsig(+av_fl_3));
   CHECK(isig(!av_fl_3));
   CHECK(isig(av_fl_3 ? 1 : 0));
   { float t = av_fl_3; CHECK(fsig(++t)); CHECK(fsig(t)); }
   { float t = av_fl_3; CHECK(fsig(--t)); CHECK(fsig(t)); }
   { float t = av_fl_3; CHECK(fsig(t++)); CHECK(fsig(t)); }
   { float t = av_fl_3; CHECK(fsig(t--)); CHECK(fsig(t)); }
   CHECK(fsig(-av_fl_4));
   CHECK(fsig(+av_fl_4));
   CHECK(isig(!av_fl_4));
   CHECK(isig(av_fl_4 ? 1 : 0));
   { float t = av_fl_4; CHECK(fsig(++t)); CHECK(fsig(t)); }
   { float t = av_fl_4; CHECK(fsig(--t)); CHECK(fsig(t)); }
   { float t = av_fl_4; CHECK(fsig(t++)); CHECK(fsig(t)); }
   { float t = av_fl_4; CHECK(fsig(t--)); CHECK(fsig(t)); }
   return (int)bad;
}
