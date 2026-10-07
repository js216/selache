// SPDX-License-Identifier: GPL-3.0
// cctest_cast_grid.c --- cctest case cast_grid
// Copyright (c) 2026 Jakob Kastelic

/* @expect 0x0 */
/* @exp_ticks 0xa5a */
/* @sim_err 1093 */

/* A nonzero answer is the index of the first cell that
   disagreed with the host, plus one:

   1: (signed char)(signed char)0
   2: (unsigned char)(signed char)0
   3: (short)(signed char)0
   4: (unsigned short)(signed char)0
   5: (int)(signed char)0
   6: (unsigned)(signed char)0
   7: (long long)(signed char)0
   8: (unsigned long long)(signed char)0
   9: (float)(signed char)0
   10: (signed char)(signed char)1
   11: (unsigned char)(signed char)1
   12: (short)(signed char)1
   13: (unsigned short)(signed char)1
   14: (int)(signed char)1
   15: (unsigned)(signed char)1
   16: (long long)(signed char)1
   17: (unsigned long long)(signed char)1
   18: (float)(signed char)1
   19: (signed char)(signed char)-1
   20: (unsigned char)(signed char)-1
   21: (short)(signed char)-1
   22: (unsigned short)(signed char)-1
   23: (int)(signed char)-1
   24: (unsigned)(signed char)-1
   25: (long long)(signed char)-1
   26: (unsigned long long)(signed char)-1
   27: (float)(signed char)-1
   28: (signed char)(signed char)127
   29: (unsigned char)(signed char)127
   30: (short)(signed char)127
   31: (unsigned short)(signed char)127
   32: (int)(signed char)127
   33: (unsigned)(signed char)127
   34: (long long)(signed char)127
   35: (unsigned long long)(signed char)127
   36: (float)(signed char)127
   37: (signed char)(signed char)-128
   38: (unsigned char)(signed char)-128
   39: (short)(signed char)-128
   40: (unsigned short)(signed char)-128
   41: (int)(signed char)-128
   42: (unsigned)(signed char)-128
   43: (long long)(signed char)-128
   44: (unsigned long long)(signed char)-128
   45: (float)(signed char)-128
   46: (signed char)(unsigned char)0u
   47: (unsigned char)(unsigned char)0u
   48: (short)(unsigned char)0u
   49: (unsigned short)(unsigned char)0u
   50: (int)(unsigned char)0u
   51: (unsigned)(unsigned char)0u
   52: (long long)(unsigned char)0u
   53: (unsigned long long)(unsigned char)0u
   54: (float)(unsigned char)0u
   55: (signed char)(unsigned char)1u
   56: (unsigned char)(unsigned char)1u
   57: (short)(unsigned char)1u
   58: (unsigned short)(unsigned char)1u
   59: (int)(unsigned char)1u
   60: (unsigned)(unsigned char)1u
   61: (long long)(unsigned char)1u
   62: (unsigned long long)(unsigned char)1u
   63: (float)(unsigned char)1u
   64: (signed char)(unsigned char)127u
   65: (unsigned char)(unsigned char)127u
   66: (short)(unsigned char)127u
   67: (unsigned short)(unsigned char)127u
   68: (int)(unsigned char)127u
   69: (unsigned)(unsigned char)127u
   70: (long long)(unsigned char)127u
   71: (unsigned long long)(unsigned char)127u
   72: (float)(unsigned char)127u
   73: (signed char)(unsigned char)128u
   74: (unsigned char)(unsigned char)128u
   75: (short)(unsigned char)128u
   76: (unsigned short)(unsigned char)128u
   77: (int)(unsigned char)128u
   78: (unsigned)(unsigned char)128u
   79: (long long)(unsigned char)128u
   80: (unsigned long long)(unsigned char)128u
   81: (float)(unsigned char)128u
   82: (signed char)(unsigned char)255u
   83: (unsigned char)(unsigned char)255u
   84: (short)(unsigned char)255u
   85: (unsigned short)(unsigned char)255u
   86: (int)(unsigned char)255u
   87: (unsigned)(unsigned char)255u
   88: (long long)(unsigned char)255u
   89: (unsigned long long)(unsigned char)255u
   90: (float)(unsigned char)255u
   91: (signed char)(short)0
   92: (unsigned char)(short)0
   93: (short)(short)0
   94: (unsigned short)(short)0
   95: (int)(short)0
   96: (unsigned)(short)0
   97: (long long)(short)0
   98: (unsigned long long)(short)0
   99: (float)(short)0
   100: (signed char)(short)-1
   101: (unsigned char)(short)-1
   102: (short)(short)-1
   103: (unsigned short)(short)-1
   104: (int)(short)-1
   105: (unsigned)(short)-1
   106: (long long)(short)-1
   107: (unsigned long long)(short)-1
   108: (float)(short)-1
   109: (signed char)(short)32767
   110: (unsigned char)(short)32767
   111: (short)(short)32767
   112: (unsigned short)(short)32767
   113: (int)(short)32767
   114: (unsigned)(short)32767
   115: (long long)(short)32767
   116: (unsigned long long)(short)32767
   117: (float)(short)32767
   118: (signed char)(short)-32768
   119: (unsigned char)(short)-32768
   120: (short)(short)-32768
   121: (unsigned short)(short)-32768
   122: (int)(short)-32768
   123: (unsigned)(short)-32768
   124: (long long)(short)-32768
   125: (unsigned long long)(short)-32768
   126: (float)(short)-32768
   127: (signed char)(short)255
   128: (unsigned char)(short)255
   129: (short)(short)255
   130: (unsigned short)(short)255
   131: (int)(short)255
   132: (unsigned)(short)255
   133: (long long)(short)255
   134: (unsigned long long)(short)255
   135: (float)(short)255
   136: (signed char)(unsigned short)0u
   137: (unsigned char)(unsigned short)0u
   138: (short)(unsigned short)0u
   139: (unsigned short)(unsigned short)0u
   140: (int)(unsigned short)0u
   141: (unsigned)(unsigned short)0u
   142: (long long)(unsigned short)0u
   143: (unsigned long long)(unsigned short)0u
   144: (float)(unsigned short)0u
   145: (signed char)(unsigned short)1u
   146: (unsigned char)(unsigned short)1u
   147: (short)(unsigned short)1u
   148: (unsigned short)(unsigned short)1u
   149: (int)(unsigned short)1u
   150: (unsigned)(unsigned short)1u
   151: (long long)(unsigned short)1u
   152: (unsigned long long)(unsigned short)1u
   153: (float)(unsigned short)1u
   154: (signed char)(unsigned short)32768u
   155: (unsigned char)(unsigned short)32768u
   156: (short)(unsigned short)32768u
   157: (unsigned short)(unsigned short)32768u
   158: (int)(unsigned short)32768u
   159: (unsigned)(unsigned short)32768u
   160: (long long)(unsigned short)32768u
   161: (unsigned long long)(unsigned short)32768u
   162: (float)(unsigned short)32768u
   163: (signed char)(unsigned short)65535u
   164: (unsigned char)(unsigned short)65535u
   165: (short)(unsigned short)65535u
   166: (unsigned short)(unsigned short)65535u
   167: (int)(unsigned short)65535u
   168: (unsigned)(unsigned short)65535u
   169: (long long)(unsigned short)65535u
   170: (unsigned long long)(unsigned short)65535u
   171: (float)(unsigned short)65535u
   172: (signed char)(unsigned short)255u
   173: (unsigned char)(unsigned short)255u
   174: (short)(unsigned short)255u
   175: (unsigned short)(unsigned short)255u
   176: (int)(unsigned short)255u
   177: (unsigned)(unsigned short)255u
   178: (long long)(unsigned short)255u
   179: (unsigned long long)(unsigned short)255u
   180: (float)(unsigned short)255u
   181: (signed char)(int)0
   182: (unsigned char)(int)0
   183: (short)(int)0
   184: (unsigned short)(int)0
   185: (int)(int)0
   186: (unsigned)(int)0
   187: (long long)(int)0
   188: (unsigned long long)(int)0
   189: (float)(int)0
   190: (signed char)(int)-1
   191: (unsigned char)(int)-1
   192: (short)(int)-1
   193: (unsigned short)(int)-1
   194: (int)(int)-1
   195: (unsigned)(int)-1
   196: (long long)(int)-1
   197: (unsigned long long)(int)-1
   198: (float)(int)-1
   199: (signed char)(int)2147483647
   200: (unsigned char)(int)2147483647
   201: (short)(int)2147483647
   202: (unsigned short)(int)2147483647
   203: (int)(int)2147483647
   204: (unsigned)(int)2147483647
   205: (long long)(int)2147483647
   206: (unsigned long long)(int)2147483647
   207: (signed char)(int)(-2147483647-1)
   208: (unsigned char)(int)(-2147483647-1)
   209: (short)(int)(-2147483647-1)
   210: (unsigned short)(int)(-2147483647-1)
   211: (int)(int)(-2147483647-1)
   212: (unsigned)(int)(-2147483647-1)
   213: (long long)(int)(-2147483647-1)
   214: (unsigned long long)(int)(-2147483647-1)
   215: (float)(int)(-2147483647-1)
   216: (signed char)(int)65535
   217: (unsigned char)(int)65535
   218: (short)(int)65535
   219: (unsigned short)(int)65535
   220: (int)(int)65535
   221: (unsigned)(int)65535
   222: (long long)(int)65535
   223: (unsigned long long)(int)65535
   224: (float)(int)65535
   225: (signed char)(int)-65536
   226: (unsigned char)(int)-65536
   227: (short)(int)-65536
   228: (unsigned short)(int)-65536
   229: (int)(int)-65536
   230: (unsigned)(int)-65536
   231: (long long)(int)-65536
   232: (unsigned long long)(int)-65536
   233: (float)(int)-65536
   234: (signed char)(unsigned)0u
   235: (unsigned char)(unsigned)0u
   236: (short)(unsigned)0u
   237: (unsigned short)(unsigned)0u
   238: (int)(unsigned)0u
   239: (unsigned)(unsigned)0u
   240: (long long)(unsigned)0u
   241: (unsigned long long)(unsigned)0u
   242: (float)(unsigned)0u
   243: (signed char)(unsigned)1u
   244: (unsigned char)(unsigned)1u
   245: (short)(unsigned)1u
   246: (unsigned short)(unsigned)1u
   247: (int)(unsigned)1u
   248: (unsigned)(unsigned)1u
   249: (long long)(unsigned)1u
   250: (unsigned long long)(unsigned)1u
   251: (float)(unsigned)1u
   252: (signed char)(unsigned)2147483648u
   253: (unsigned char)(unsigned)2147483648u
   254: (short)(unsigned)2147483648u
   255: (unsigned short)(unsigned)2147483648u
   256: (int)(unsigned)2147483648u
   257: (unsigned)(unsigned)2147483648u
   258: (long long)(unsigned)2147483648u
   259: (unsigned long long)(unsigned)2147483648u
   260: (float)(unsigned)2147483648u
   261: (signed char)(unsigned)4294967295u
   262: (unsigned char)(unsigned)4294967295u
   263: (short)(unsigned)4294967295u
   264: (unsigned short)(unsigned)4294967295u
   265: (int)(unsigned)4294967295u
   266: (unsigned)(unsigned)4294967295u
   267: (long long)(unsigned)4294967295u
   268: (unsigned long long)(unsigned)4294967295u
   269: (signed char)(unsigned)65535u
   270: (unsigned char)(unsigned)65535u
   271: (short)(unsigned)65535u
   272: (unsigned short)(unsigned)65535u
   273: (int)(unsigned)65535u
   274: (unsigned)(unsigned)65535u
   275: (long long)(unsigned)65535u
   276: (unsigned long long)(unsigned)65535u
   277: (float)(unsigned)65535u
   278: (signed char)(long long)0LL
   279: (unsigned char)(long long)0LL
   280: (short)(long long)0LL
   281: (unsigned short)(long long)0LL
   282: (int)(long long)0LL
   283: (unsigned)(long long)0LL
   284: (long long)(long long)0LL
   285: (unsigned long long)(long long)0LL
   286: (float)(long long)0LL
   287: (signed char)(long long)-1LL
   288: (unsigned char)(long long)-1LL
   289: (short)(long long)-1LL
   290: (unsigned short)(long long)-1LL
   291: (int)(long long)-1LL
   292: (unsigned)(long long)-1LL
   293: (long long)(long long)-1LL
   294: (unsigned long long)(long long)-1LL
   295: (float)(long long)-1LL
   296: (signed char)(long long)9223372036854775807LL
   297: (unsigned char)(long long)9223372036854775807LL
   298: (short)(long long)9223372036854775807LL
   299: (unsigned short)(long long)9223372036854775807LL
   300: (int)(long long)9223372036854775807LL
   301: (unsigned)(long long)9223372036854775807LL
   302: (long long)(long long)9223372036854775807LL
   303: (unsigned long long)(long long)9223372036854775807LL
   304: (signed char)(long long)(-9223372036854775807LL-1)
   305: (unsigned char)(long long)(-9223372036854775807LL-1)
   306: (short)(long long)(-9223372036854775807LL-1)
   307: (unsigned short)(long long)(-9223372036854775807LL-1)
   308: (int)(long long)(-9223372036854775807LL-1)
   309: (unsigned)(long long)(-9223372036854775807LL-1)
   310: (long long)(long long)(-9223372036854775807LL-1)
   311: (unsigned long long)(long long)(-9223372036854775807LL-1)
   312: (float)(long long)(-9223372036854775807LL-1)
   313: (signed char)(long long)4294967296LL
   314: (unsigned char)(long long)4294967296LL
   315: (short)(long long)4294967296LL
   316: (unsigned short)(long long)4294967296LL
   317: (int)(long long)4294967296LL
   318: (unsigned)(long long)4294967296LL
   319: (long long)(long long)4294967296LL
   320: (unsigned long long)(long long)4294967296LL
   321: (float)(long long)4294967296LL
   322: (signed char)(long long)-4294967296LL
   323: (unsigned char)(long long)-4294967296LL
   324: (short)(long long)-4294967296LL
   325: (unsigned short)(long long)-4294967296LL
   326: (int)(long long)-4294967296LL
   327: (unsigned)(long long)-4294967296LL
   328: (long long)(long long)-4294967296LL
   329: (unsigned long long)(long long)-4294967296LL
   330: (float)(long long)-4294967296LL
   331: (signed char)(unsigned long long)0ULL
   332: (unsigned char)(unsigned long long)0ULL
   333: (short)(unsigned long long)0ULL
   334: (unsigned short)(unsigned long long)0ULL
   335: (int)(unsigned long long)0ULL
   336: (unsigned)(unsigned long long)0ULL
   337: (long long)(unsigned long long)0ULL
   338: (unsigned long long)(unsigned long long)0ULL
   339: (float)(unsigned long long)0ULL
   340: (signed char)(unsigned long long)1ULL
   341: (unsigned char)(unsigned long long)1ULL
   342: (short)(unsigned long long)1ULL
   343: (unsigned short)(unsigned long long)1ULL
   344: (int)(unsigned long long)1ULL
   345: (unsigned)(unsigned long long)1ULL
   346: (long long)(unsigned long long)1ULL
   347: (unsigned long long)(unsigned long long)1ULL
   348: (float)(unsigned long long)1ULL
   349: (signed char)(unsigned long long)9223372036854775808ULL
   350: (unsigned char)(unsigned long long)9223372036854775808ULL
   351: (short)(unsigned long long)9223372036854775808ULL
   352: (unsigned short)(unsigned long long)9223372036854775808ULL
   353: (int)(unsigned long long)9223372036854775808ULL
   354: (unsigned)(unsigned long long)9223372036854775808ULL
   355: (long long)(unsigned long long)9223372036854775808ULL
   356: (unsigned long long)(unsigned long long)9223372036854775808ULL
   357: (float)(unsigned long long)9223372036854775808ULL
   358: (signed char)(unsigned long long)18446744073709551615ULL
   359: (unsigned char)(unsigned long long)18446744073709551615ULL
   360: (short)(unsigned long long)18446744073709551615ULL
   361: (unsigned short)(unsigned long long)18446744073709551615ULL
   362: (int)(unsigned long long)18446744073709551615ULL
   363: (unsigned)(unsigned long long)18446744073709551615ULL
   364: (long long)(unsigned long long)18446744073709551615ULL
   365: (unsigned long long)(unsigned long long)18446744073709551615ULL
   366: (signed char)(unsigned long long)4294967296ULL
   367: (unsigned char)(unsigned long long)4294967296ULL
   368: (short)(unsigned long long)4294967296ULL
   369: (unsigned short)(unsigned long long)4294967296ULL
   370: (int)(unsigned long long)4294967296ULL
   371: (unsigned)(unsigned long long)4294967296ULL
   372: (long long)(unsigned long long)4294967296ULL
   373: (unsigned long long)(unsigned long long)4294967296ULL
   374: (float)(unsigned long long)4294967296ULL
   375: (signed char)(float)0.0f
   376: (unsigned char)(float)0.0f
   377: (short)(float)0.0f
   378: (unsigned short)(float)0.0f
   379: (int)(float)0.0f
   380: (unsigned)(float)0.0f
   381: (long long)(float)0.0f
   382: (unsigned long long)(float)0.0f
   383: (float)(float)0.0f
   384: (signed char)(float)1.0f
   385: (unsigned char)(float)1.0f
   386: (short)(float)1.0f
   387: (unsigned short)(float)1.0f
   388: (int)(float)1.0f
   389: (unsigned)(float)1.0f
   390: (long long)(float)1.0f
   391: (unsigned long long)(float)1.0f
   392: (float)(float)1.0f
   393: (signed char)(float)-1.0f
   394: (short)(float)-1.0f
   395: (int)(float)-1.0f
   396: (long long)(float)-1.0f
   397: (float)(float)-1.0f
   398: (signed char)(float)126.5f
   399: (unsigned char)(float)126.5f
   400: (short)(float)126.5f
   401: (unsigned short)(float)126.5f
   402: (int)(float)126.5f
   403: (unsigned)(float)126.5f
   404: (long long)(float)126.5f
   405: (unsigned long long)(float)126.5f
   406: (float)(float)126.5f
   407: (signed char)(float)-127.5f
   408: (short)(float)-127.5f
   409: (int)(float)-127.5f
   410: (long long)(float)-127.5f
   411: (float)(float)-127.5f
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
static volatile signed char cv_sc_0 = 0;
static volatile signed char cv_sc_1 = 1;
static volatile signed char cv_sc_2 = -1;
static volatile signed char cv_sc_3 = 127;
static volatile signed char cv_sc_4 = -128;
static volatile unsigned char cv_uc_0 = 0u;
static volatile unsigned char cv_uc_1 = 1u;
static volatile unsigned char cv_uc_2 = 127u;
static volatile unsigned char cv_uc_3 = 128u;
static volatile unsigned char cv_uc_4 = 255u;
static volatile short cv_sh_0 = 0;
static volatile short cv_sh_1 = -1;
static volatile short cv_sh_2 = 32767;
static volatile short cv_sh_3 = -32768;
static volatile short cv_sh_4 = 255;
static volatile unsigned short cv_us_0 = 0u;
static volatile unsigned short cv_us_1 = 1u;
static volatile unsigned short cv_us_2 = 32768u;
static volatile unsigned short cv_us_3 = 65535u;
static volatile unsigned short cv_us_4 = 255u;
static volatile int cv_si_0 = 0;
static volatile int cv_si_1 = -1;
static volatile int cv_si_2 = 2147483647;
static volatile int cv_si_3 = (-2147483647-1);
static volatile int cv_si_4 = 65535;
static volatile int cv_si_5 = -65536;
static volatile unsigned cv_ui_0 = 0u;
static volatile unsigned cv_ui_1 = 1u;
static volatile unsigned cv_ui_2 = 2147483648u;
static volatile unsigned cv_ui_3 = 4294967295u;
static volatile unsigned cv_ui_4 = 65535u;
static volatile long long cv_sl_0 = 0LL;
static volatile long long cv_sl_1 = -1LL;
static volatile long long cv_sl_2 = 9223372036854775807LL;
static volatile long long cv_sl_3 = (-9223372036854775807LL-1);
static volatile long long cv_sl_4 = 4294967296LL;
static volatile long long cv_sl_5 = -4294967296LL;
static volatile unsigned long long cv_ul_0 = 0ULL;
static volatile unsigned long long cv_ul_1 = 1ULL;
static volatile unsigned long long cv_ul_2 = 9223372036854775808ULL;
static volatile unsigned long long cv_ul_3 = 18446744073709551615ULL;
static volatile unsigned long long cv_ul_4 = 4294967296ULL;
static volatile float cv_fl_0 = 0.0f;
static volatile float cv_fl_1 = 1.0f;
static volatile float cv_fl_2 = -1.0f;
static volatile float cv_fl_3 = 126.5f;
static volatile float cv_fl_4 = -127.5f;
static const unsigned expect[411] = {
   0u,0u,0u,0u,0u,0u,
   0u,0u,0u,31u,31u,31u,
   31u,31u,31u,31u,31u,1065353216u,
   4294967264u,7905u,4294967264u,2031585u,4294967264u,4294967265u,
   4294967264u,4294967264u,3212836864u,3937u,3937u,3937u,
   3937u,3937u,3937u,3937u,3937u,1123942400u,
   4294963327u,3968u,4294963327u,2027648u,4294963327u,4294963328u,
   4294963327u,4294963327u,3271557120u,0u,0u,0u,
   0u,0u,0u,0u,0u,0u,
   31u,31u,31u,31u,31u,31u,
   31u,31u,1065353216u,3937u,3937u,3937u,
   3937u,3937u,3937u,3937u,3937u,1123942400u,
   4294963327u,3968u,3968u,3968u,3968u,3968u,
   3968u,3968u,1124073472u,4294967264u,7905u,7905u,
   7905u,7905u,7905u,7905u,7905u,1132396544u,
   0u,0u,0u,0u,0u,0u,
   0u,0u,0u,4294967264u,7905u,4294967264u,
   2031585u,4294967264u,4294967265u,4294967264u,4294967264u,3212836864u,
   4294967264u,7905u,1015777u,1015777u,1015777u,1015777u,
   1015777u,1015777u,1191181824u,0u,0u,4293951487u,
   1015808u,4293951487u,4293951488u,4293951487u,4293951487u,3338665984u,
   4294967264u,7905u,7905u,7905u,7905u,7905u,
   7905u,7905u,1132396544u,0u,0u,0u,
   0u,0u,0u,0u,0u,0u,
   31u,31u,31u,31u,31u,31u,
   31u,31u,1065353216u,0u,0u,4293951487u,
   1015808u,1015808u,1015808u,1015808u,1015808u,1191182336u,
   4294967264u,7905u,4294967264u,2031585u,2031585u,2031585u,
   2031585u,2031585u,1199570688u,4294967264u,7905u,7905u,
   7905u,7905u,7905u,7905u,7905u,1132396544u,
   0u,0u,0u,0u,0u,0u,
   0u,0u,0u,4294967264u,7905u,4294967264u,
   2031585u,4294967264u,4294967265u,4294967264u,4294967264u,3212836864u,
   4294967264u,7905u,4294967264u,2031585u,2147483617u,2147483617u,
   2147483617u,2147483617u,0u,0u,0u,0u,
   2147483647u,2147483648u,2147483647u,2147483647u,3472883712u,4294967264u,
   7905u,4294967264u,2031585u,2031585u,2031585u,2031585u,
   2031585u,1199570688u,0u,0u,0u,0u,
   4292935679u,4292935680u,4292935679u,4292935679u,3347054592u,0u,
   0u,0u,0u,0u,0u,0u,
   0u,0u,31u,31u,31u,31u,
   31u,31u,31u,31u,1065353216u,0u,
   0u,0u,0u,2147483647u,2147483648u,2147483648u,
   2147483648u,1325400064u,4294967264u,7905u,4294967264u,2031585u,
   4294967264u,4294967265u,4294967265u,4294967265u,4294967264u,7905u,
   4294967264u,2031585u,2031585u,2031585u,2031585u,2031585u,
   1199570688u,0u,0u,0u,0u,0u,
   0u,0u,0u,0u,4294967264u,7905u,
   4294967264u,2031585u,4294967264u,4294967265u,4294967264u,4294967264u,
   3212836864u,4294967264u,7905u,4294967264u,2031585u,4294967264u,
   4294967265u,2147483616u,2147483616u,0u,0u,0u,
   0u,0u,0u,2147483648u,2147483648u,3741319168u,
   0u,0u,0u,0u,0u,0u,
   1u,1u,1333788672u,0u,0u,0u,
   0u,0u,0u,4294967295u,4294967295u,3481272320u,
   0u,0u,0u,0u,0u,0u,
   0u,0u,0u,31u,31u,31u,
   31u,31u,31u,31u,31u,1065353216u,
   0u,0u,0u,0u,0u,0u,
   2147483648u,2147483648u,1593835520u,4294967264u,7905u,4294967264u,
   2031585u,4294967264u,4294967265u,4294967264u,4294967264u,0u,
   0u,0u,0u,0u,0u,1u,
   1u,1333788672u,0u,0u,0u,0u,
   0u,0u,0u,0u,0u,31u,
   31u,31u,31u,31u,31u,31u,
   31u,1065353216u,4294967264u,4294967264u,4294967264u,4294967264u,
   3212836864u,3906u,3906u,3906u,3906u,3906u,
   3906u,3906u,3906u,1123876864u,4294963358u,4294963358u,
   4294963358u,4294963358u,3271491584u
};

#define CHECK(sig) do {                              \
   unsigned s_ = (unsigned)(sig);                     \
   if (!bad && s_ != expect[cell]) bad = cell + 1u;   \
   cell++;                                            \
} while (0)


int test_main(void)
{
   CHECK(isig((signed char)cv_sc_0));
   CHECK(usig((unsigned char)cv_sc_0));
   CHECK(isig((short)cv_sc_0));
   CHECK(usig((unsigned short)cv_sc_0));
   CHECK(isig((int)cv_sc_0));
   CHECK(usig((unsigned)cv_sc_0));
   CHECK(isig((long long)cv_sc_0));
   CHECK(usig((unsigned long long)cv_sc_0));
   CHECK(fsig((float)cv_sc_0));
   CHECK(isig((signed char)cv_sc_1));
   CHECK(usig((unsigned char)cv_sc_1));
   CHECK(isig((short)cv_sc_1));
   CHECK(usig((unsigned short)cv_sc_1));
   CHECK(isig((int)cv_sc_1));
   CHECK(usig((unsigned)cv_sc_1));
   CHECK(isig((long long)cv_sc_1));
   CHECK(usig((unsigned long long)cv_sc_1));
   CHECK(fsig((float)cv_sc_1));
   CHECK(isig((signed char)cv_sc_2));
   CHECK(usig((unsigned char)cv_sc_2));
   CHECK(isig((short)cv_sc_2));
   CHECK(usig((unsigned short)cv_sc_2));
   CHECK(isig((int)cv_sc_2));
   CHECK(usig((unsigned)cv_sc_2));
   CHECK(isig((long long)cv_sc_2));
   CHECK(usig((unsigned long long)cv_sc_2));
   CHECK(fsig((float)cv_sc_2));
   CHECK(isig((signed char)cv_sc_3));
   CHECK(usig((unsigned char)cv_sc_3));
   CHECK(isig((short)cv_sc_3));
   CHECK(usig((unsigned short)cv_sc_3));
   CHECK(isig((int)cv_sc_3));
   CHECK(usig((unsigned)cv_sc_3));
   CHECK(isig((long long)cv_sc_3));
   CHECK(usig((unsigned long long)cv_sc_3));
   CHECK(fsig((float)cv_sc_3));
   CHECK(isig((signed char)cv_sc_4));
   CHECK(usig((unsigned char)cv_sc_4));
   CHECK(isig((short)cv_sc_4));
   CHECK(usig((unsigned short)cv_sc_4));
   CHECK(isig((int)cv_sc_4));
   CHECK(usig((unsigned)cv_sc_4));
   CHECK(isig((long long)cv_sc_4));
   CHECK(usig((unsigned long long)cv_sc_4));
   CHECK(fsig((float)cv_sc_4));
   CHECK(isig((signed char)cv_uc_0));
   CHECK(usig((unsigned char)cv_uc_0));
   CHECK(isig((short)cv_uc_0));
   CHECK(usig((unsigned short)cv_uc_0));
   CHECK(isig((int)cv_uc_0));
   CHECK(usig((unsigned)cv_uc_0));
   CHECK(isig((long long)cv_uc_0));
   CHECK(usig((unsigned long long)cv_uc_0));
   CHECK(fsig((float)cv_uc_0));
   CHECK(isig((signed char)cv_uc_1));
   CHECK(usig((unsigned char)cv_uc_1));
   CHECK(isig((short)cv_uc_1));
   CHECK(usig((unsigned short)cv_uc_1));
   CHECK(isig((int)cv_uc_1));
   CHECK(usig((unsigned)cv_uc_1));
   CHECK(isig((long long)cv_uc_1));
   CHECK(usig((unsigned long long)cv_uc_1));
   CHECK(fsig((float)cv_uc_1));
   CHECK(isig((signed char)cv_uc_2));
   CHECK(usig((unsigned char)cv_uc_2));
   CHECK(isig((short)cv_uc_2));
   CHECK(usig((unsigned short)cv_uc_2));
   CHECK(isig((int)cv_uc_2));
   CHECK(usig((unsigned)cv_uc_2));
   CHECK(isig((long long)cv_uc_2));
   CHECK(usig((unsigned long long)cv_uc_2));
   CHECK(fsig((float)cv_uc_2));
   CHECK(isig((signed char)cv_uc_3));
   CHECK(usig((unsigned char)cv_uc_3));
   CHECK(isig((short)cv_uc_3));
   CHECK(usig((unsigned short)cv_uc_3));
   CHECK(isig((int)cv_uc_3));
   CHECK(usig((unsigned)cv_uc_3));
   CHECK(isig((long long)cv_uc_3));
   CHECK(usig((unsigned long long)cv_uc_3));
   CHECK(fsig((float)cv_uc_3));
   CHECK(isig((signed char)cv_uc_4));
   CHECK(usig((unsigned char)cv_uc_4));
   CHECK(isig((short)cv_uc_4));
   CHECK(usig((unsigned short)cv_uc_4));
   CHECK(isig((int)cv_uc_4));
   CHECK(usig((unsigned)cv_uc_4));
   CHECK(isig((long long)cv_uc_4));
   CHECK(usig((unsigned long long)cv_uc_4));
   CHECK(fsig((float)cv_uc_4));
   CHECK(isig((signed char)cv_sh_0));
   CHECK(usig((unsigned char)cv_sh_0));
   CHECK(isig((short)cv_sh_0));
   CHECK(usig((unsigned short)cv_sh_0));
   CHECK(isig((int)cv_sh_0));
   CHECK(usig((unsigned)cv_sh_0));
   CHECK(isig((long long)cv_sh_0));
   CHECK(usig((unsigned long long)cv_sh_0));
   CHECK(fsig((float)cv_sh_0));
   CHECK(isig((signed char)cv_sh_1));
   CHECK(usig((unsigned char)cv_sh_1));
   CHECK(isig((short)cv_sh_1));
   CHECK(usig((unsigned short)cv_sh_1));
   CHECK(isig((int)cv_sh_1));
   CHECK(usig((unsigned)cv_sh_1));
   CHECK(isig((long long)cv_sh_1));
   CHECK(usig((unsigned long long)cv_sh_1));
   CHECK(fsig((float)cv_sh_1));
   CHECK(isig((signed char)cv_sh_2));
   CHECK(usig((unsigned char)cv_sh_2));
   CHECK(isig((short)cv_sh_2));
   CHECK(usig((unsigned short)cv_sh_2));
   CHECK(isig((int)cv_sh_2));
   CHECK(usig((unsigned)cv_sh_2));
   CHECK(isig((long long)cv_sh_2));
   CHECK(usig((unsigned long long)cv_sh_2));
   CHECK(fsig((float)cv_sh_2));
   CHECK(isig((signed char)cv_sh_3));
   CHECK(usig((unsigned char)cv_sh_3));
   CHECK(isig((short)cv_sh_3));
   CHECK(usig((unsigned short)cv_sh_3));
   CHECK(isig((int)cv_sh_3));
   CHECK(usig((unsigned)cv_sh_3));
   CHECK(isig((long long)cv_sh_3));
   CHECK(usig((unsigned long long)cv_sh_3));
   CHECK(fsig((float)cv_sh_3));
   CHECK(isig((signed char)cv_sh_4));
   CHECK(usig((unsigned char)cv_sh_4));
   CHECK(isig((short)cv_sh_4));
   CHECK(usig((unsigned short)cv_sh_4));
   CHECK(isig((int)cv_sh_4));
   CHECK(usig((unsigned)cv_sh_4));
   CHECK(isig((long long)cv_sh_4));
   CHECK(usig((unsigned long long)cv_sh_4));
   CHECK(fsig((float)cv_sh_4));
   CHECK(isig((signed char)cv_us_0));
   CHECK(usig((unsigned char)cv_us_0));
   CHECK(isig((short)cv_us_0));
   CHECK(usig((unsigned short)cv_us_0));
   CHECK(isig((int)cv_us_0));
   CHECK(usig((unsigned)cv_us_0));
   CHECK(isig((long long)cv_us_0));
   CHECK(usig((unsigned long long)cv_us_0));
   CHECK(fsig((float)cv_us_0));
   CHECK(isig((signed char)cv_us_1));
   CHECK(usig((unsigned char)cv_us_1));
   CHECK(isig((short)cv_us_1));
   CHECK(usig((unsigned short)cv_us_1));
   CHECK(isig((int)cv_us_1));
   CHECK(usig((unsigned)cv_us_1));
   CHECK(isig((long long)cv_us_1));
   CHECK(usig((unsigned long long)cv_us_1));
   CHECK(fsig((float)cv_us_1));
   CHECK(isig((signed char)cv_us_2));
   CHECK(usig((unsigned char)cv_us_2));
   CHECK(isig((short)cv_us_2));
   CHECK(usig((unsigned short)cv_us_2));
   CHECK(isig((int)cv_us_2));
   CHECK(usig((unsigned)cv_us_2));
   CHECK(isig((long long)cv_us_2));
   CHECK(usig((unsigned long long)cv_us_2));
   CHECK(fsig((float)cv_us_2));
   CHECK(isig((signed char)cv_us_3));
   CHECK(usig((unsigned char)cv_us_3));
   CHECK(isig((short)cv_us_3));
   CHECK(usig((unsigned short)cv_us_3));
   CHECK(isig((int)cv_us_3));
   CHECK(usig((unsigned)cv_us_3));
   CHECK(isig((long long)cv_us_3));
   CHECK(usig((unsigned long long)cv_us_3));
   CHECK(fsig((float)cv_us_3));
   CHECK(isig((signed char)cv_us_4));
   CHECK(usig((unsigned char)cv_us_4));
   CHECK(isig((short)cv_us_4));
   CHECK(usig((unsigned short)cv_us_4));
   CHECK(isig((int)cv_us_4));
   CHECK(usig((unsigned)cv_us_4));
   CHECK(isig((long long)cv_us_4));
   CHECK(usig((unsigned long long)cv_us_4));
   CHECK(fsig((float)cv_us_4));
   CHECK(isig((signed char)cv_si_0));
   CHECK(usig((unsigned char)cv_si_0));
   CHECK(isig((short)cv_si_0));
   CHECK(usig((unsigned short)cv_si_0));
   CHECK(isig((int)cv_si_0));
   CHECK(usig((unsigned)cv_si_0));
   CHECK(isig((long long)cv_si_0));
   CHECK(usig((unsigned long long)cv_si_0));
   CHECK(fsig((float)cv_si_0));
   CHECK(isig((signed char)cv_si_1));
   CHECK(usig((unsigned char)cv_si_1));
   CHECK(isig((short)cv_si_1));
   CHECK(usig((unsigned short)cv_si_1));
   CHECK(isig((int)cv_si_1));
   CHECK(usig((unsigned)cv_si_1));
   CHECK(isig((long long)cv_si_1));
   CHECK(usig((unsigned long long)cv_si_1));
   CHECK(fsig((float)cv_si_1));
   CHECK(isig((signed char)cv_si_2));
   CHECK(usig((unsigned char)cv_si_2));
   CHECK(isig((short)cv_si_2));
   CHECK(usig((unsigned short)cv_si_2));
   CHECK(isig((int)cv_si_2));
   CHECK(usig((unsigned)cv_si_2));
   CHECK(isig((long long)cv_si_2));
   CHECK(usig((unsigned long long)cv_si_2));
   CHECK(isig((signed char)cv_si_3));
   CHECK(usig((unsigned char)cv_si_3));
   CHECK(isig((short)cv_si_3));
   CHECK(usig((unsigned short)cv_si_3));
   CHECK(isig((int)cv_si_3));
   CHECK(usig((unsigned)cv_si_3));
   CHECK(isig((long long)cv_si_3));
   CHECK(usig((unsigned long long)cv_si_3));
   CHECK(fsig((float)cv_si_3));
   CHECK(isig((signed char)cv_si_4));
   CHECK(usig((unsigned char)cv_si_4));
   CHECK(isig((short)cv_si_4));
   CHECK(usig((unsigned short)cv_si_4));
   CHECK(isig((int)cv_si_4));
   CHECK(usig((unsigned)cv_si_4));
   CHECK(isig((long long)cv_si_4));
   CHECK(usig((unsigned long long)cv_si_4));
   CHECK(fsig((float)cv_si_4));
   CHECK(isig((signed char)cv_si_5));
   CHECK(usig((unsigned char)cv_si_5));
   CHECK(isig((short)cv_si_5));
   CHECK(usig((unsigned short)cv_si_5));
   CHECK(isig((int)cv_si_5));
   CHECK(usig((unsigned)cv_si_5));
   CHECK(isig((long long)cv_si_5));
   CHECK(usig((unsigned long long)cv_si_5));
   CHECK(fsig((float)cv_si_5));
   CHECK(isig((signed char)cv_ui_0));
   CHECK(usig((unsigned char)cv_ui_0));
   CHECK(isig((short)cv_ui_0));
   CHECK(usig((unsigned short)cv_ui_0));
   CHECK(isig((int)cv_ui_0));
   CHECK(usig((unsigned)cv_ui_0));
   CHECK(isig((long long)cv_ui_0));
   CHECK(usig((unsigned long long)cv_ui_0));
   CHECK(fsig((float)cv_ui_0));
   CHECK(isig((signed char)cv_ui_1));
   CHECK(usig((unsigned char)cv_ui_1));
   CHECK(isig((short)cv_ui_1));
   CHECK(usig((unsigned short)cv_ui_1));
   CHECK(isig((int)cv_ui_1));
   CHECK(usig((unsigned)cv_ui_1));
   CHECK(isig((long long)cv_ui_1));
   CHECK(usig((unsigned long long)cv_ui_1));
   CHECK(fsig((float)cv_ui_1));
   CHECK(isig((signed char)cv_ui_2));
   CHECK(usig((unsigned char)cv_ui_2));
   CHECK(isig((short)cv_ui_2));
   CHECK(usig((unsigned short)cv_ui_2));
   CHECK(isig((int)cv_ui_2));
   CHECK(usig((unsigned)cv_ui_2));
   CHECK(isig((long long)cv_ui_2));
   CHECK(usig((unsigned long long)cv_ui_2));
   CHECK(fsig((float)cv_ui_2));
   CHECK(isig((signed char)cv_ui_3));
   CHECK(usig((unsigned char)cv_ui_3));
   CHECK(isig((short)cv_ui_3));
   CHECK(usig((unsigned short)cv_ui_3));
   CHECK(isig((int)cv_ui_3));
   CHECK(usig((unsigned)cv_ui_3));
   CHECK(isig((long long)cv_ui_3));
   CHECK(usig((unsigned long long)cv_ui_3));
   CHECK(isig((signed char)cv_ui_4));
   CHECK(usig((unsigned char)cv_ui_4));
   CHECK(isig((short)cv_ui_4));
   CHECK(usig((unsigned short)cv_ui_4));
   CHECK(isig((int)cv_ui_4));
   CHECK(usig((unsigned)cv_ui_4));
   CHECK(isig((long long)cv_ui_4));
   CHECK(usig((unsigned long long)cv_ui_4));
   CHECK(fsig((float)cv_ui_4));
   CHECK(isig((signed char)cv_sl_0));
   CHECK(usig((unsigned char)cv_sl_0));
   CHECK(isig((short)cv_sl_0));
   CHECK(usig((unsigned short)cv_sl_0));
   CHECK(isig((int)cv_sl_0));
   CHECK(usig((unsigned)cv_sl_0));
   CHECK(isig((long long)cv_sl_0));
   CHECK(usig((unsigned long long)cv_sl_0));
   CHECK(fsig((float)cv_sl_0));
   CHECK(isig((signed char)cv_sl_1));
   CHECK(usig((unsigned char)cv_sl_1));
   CHECK(isig((short)cv_sl_1));
   CHECK(usig((unsigned short)cv_sl_1));
   CHECK(isig((int)cv_sl_1));
   CHECK(usig((unsigned)cv_sl_1));
   CHECK(isig((long long)cv_sl_1));
   CHECK(usig((unsigned long long)cv_sl_1));
   CHECK(fsig((float)cv_sl_1));
   CHECK(isig((signed char)cv_sl_2));
   CHECK(usig((unsigned char)cv_sl_2));
   CHECK(isig((short)cv_sl_2));
   CHECK(usig((unsigned short)cv_sl_2));
   CHECK(isig((int)cv_sl_2));
   CHECK(usig((unsigned)cv_sl_2));
   CHECK(isig((long long)cv_sl_2));
   CHECK(usig((unsigned long long)cv_sl_2));
   CHECK(isig((signed char)cv_sl_3));
   CHECK(usig((unsigned char)cv_sl_3));
   CHECK(isig((short)cv_sl_3));
   CHECK(usig((unsigned short)cv_sl_3));
   CHECK(isig((int)cv_sl_3));
   CHECK(usig((unsigned)cv_sl_3));
   CHECK(isig((long long)cv_sl_3));
   CHECK(usig((unsigned long long)cv_sl_3));
   CHECK(fsig((float)cv_sl_3));
   CHECK(isig((signed char)cv_sl_4));
   CHECK(usig((unsigned char)cv_sl_4));
   CHECK(isig((short)cv_sl_4));
   CHECK(usig((unsigned short)cv_sl_4));
   CHECK(isig((int)cv_sl_4));
   CHECK(usig((unsigned)cv_sl_4));
   CHECK(isig((long long)cv_sl_4));
   CHECK(usig((unsigned long long)cv_sl_4));
   CHECK(fsig((float)cv_sl_4));
   CHECK(isig((signed char)cv_sl_5));
   CHECK(usig((unsigned char)cv_sl_5));
   CHECK(isig((short)cv_sl_5));
   CHECK(usig((unsigned short)cv_sl_5));
   CHECK(isig((int)cv_sl_5));
   CHECK(usig((unsigned)cv_sl_5));
   CHECK(isig((long long)cv_sl_5));
   CHECK(usig((unsigned long long)cv_sl_5));
   CHECK(fsig((float)cv_sl_5));
   CHECK(isig((signed char)cv_ul_0));
   CHECK(usig((unsigned char)cv_ul_0));
   CHECK(isig((short)cv_ul_0));
   CHECK(usig((unsigned short)cv_ul_0));
   CHECK(isig((int)cv_ul_0));
   CHECK(usig((unsigned)cv_ul_0));
   CHECK(isig((long long)cv_ul_0));
   CHECK(usig((unsigned long long)cv_ul_0));
   CHECK(fsig((float)cv_ul_0));
   CHECK(isig((signed char)cv_ul_1));
   CHECK(usig((unsigned char)cv_ul_1));
   CHECK(isig((short)cv_ul_1));
   CHECK(usig((unsigned short)cv_ul_1));
   CHECK(isig((int)cv_ul_1));
   CHECK(usig((unsigned)cv_ul_1));
   CHECK(isig((long long)cv_ul_1));
   CHECK(usig((unsigned long long)cv_ul_1));
   CHECK(fsig((float)cv_ul_1));
   CHECK(isig((signed char)cv_ul_2));
   CHECK(usig((unsigned char)cv_ul_2));
   CHECK(isig((short)cv_ul_2));
   CHECK(usig((unsigned short)cv_ul_2));
   CHECK(isig((int)cv_ul_2));
   CHECK(usig((unsigned)cv_ul_2));
   CHECK(isig((long long)cv_ul_2));
   CHECK(usig((unsigned long long)cv_ul_2));
   CHECK(fsig((float)cv_ul_2));
   CHECK(isig((signed char)cv_ul_3));
   CHECK(usig((unsigned char)cv_ul_3));
   CHECK(isig((short)cv_ul_3));
   CHECK(usig((unsigned short)cv_ul_3));
   CHECK(isig((int)cv_ul_3));
   CHECK(usig((unsigned)cv_ul_3));
   CHECK(isig((long long)cv_ul_3));
   CHECK(usig((unsigned long long)cv_ul_3));
   CHECK(isig((signed char)cv_ul_4));
   CHECK(usig((unsigned char)cv_ul_4));
   CHECK(isig((short)cv_ul_4));
   CHECK(usig((unsigned short)cv_ul_4));
   CHECK(isig((int)cv_ul_4));
   CHECK(usig((unsigned)cv_ul_4));
   CHECK(isig((long long)cv_ul_4));
   CHECK(usig((unsigned long long)cv_ul_4));
   CHECK(fsig((float)cv_ul_4));
   CHECK(isig((signed char)cv_fl_0));
   CHECK(usig((unsigned char)cv_fl_0));
   CHECK(isig((short)cv_fl_0));
   CHECK(usig((unsigned short)cv_fl_0));
   CHECK(isig((int)cv_fl_0));
   CHECK(usig((unsigned)cv_fl_0));
   CHECK(isig((long long)cv_fl_0));
   CHECK(usig((unsigned long long)cv_fl_0));
   CHECK(fsig((float)cv_fl_0));
   CHECK(isig((signed char)cv_fl_1));
   CHECK(usig((unsigned char)cv_fl_1));
   CHECK(isig((short)cv_fl_1));
   CHECK(usig((unsigned short)cv_fl_1));
   CHECK(isig((int)cv_fl_1));
   CHECK(usig((unsigned)cv_fl_1));
   CHECK(isig((long long)cv_fl_1));
   CHECK(usig((unsigned long long)cv_fl_1));
   CHECK(fsig((float)cv_fl_1));
   CHECK(isig((signed char)cv_fl_2));
   CHECK(isig((short)cv_fl_2));
   CHECK(isig((int)cv_fl_2));
   CHECK(isig((long long)cv_fl_2));
   CHECK(fsig((float)cv_fl_2));
   CHECK(isig((signed char)cv_fl_3));
   CHECK(usig((unsigned char)cv_fl_3));
   CHECK(isig((short)cv_fl_3));
   CHECK(usig((unsigned short)cv_fl_3));
   CHECK(isig((int)cv_fl_3));
   CHECK(usig((unsigned)cv_fl_3));
   CHECK(isig((long long)cv_fl_3));
   CHECK(usig((unsigned long long)cv_fl_3));
   CHECK(fsig((float)cv_fl_3));
   CHECK(isig((signed char)cv_fl_4));
   CHECK(isig((short)cv_fl_4));
   CHECK(isig((int)cv_fl_4));
   CHECK(isig((long long)cv_fl_4));
   CHECK(fsig((float)cv_fl_4));
   return (int)bad;
}
