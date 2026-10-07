// SPDX-License-Identifier: GPL-3.0
// cctest_op_ge.c --- cctest case op_ge
// Copyright (c) 2026 Jakob Kastelic

/* @expect 0x0 */
/* @exp_ticks 0xad9 */
/* @sim_err 1139 */

/* A nonzero answer is the index of the first cell that
   disagreed with the host, plus one:

   1: signed char 7 >= signed char  (7, ge)
   2: signed char 7 >= signed char  (-9, ge)
   3: signed char -9 >= signed char  (7, ge)
   4: signed char -9 >= signed char  (-9, ge)
   5: signed char 7 >= unsigned char  (3u, ge)
   6: signed char 7 >= unsigned char  (200u, ge)
   7: signed char -9 >= unsigned char  (3u, ge)
   8: signed char -9 >= unsigned char  (200u, ge)
   9: signed char 7 >= short  (21, ge)
   10: signed char 7 >= short  (-33, ge)
   11: signed char -9 >= short  (21, ge)
   12: signed char -9 >= short  (-33, ge)
   13: signed char 7 >= unsigned short  (5u, ge)
   14: signed char 7 >= unsigned short  (300u, ge)
   15: signed char -9 >= unsigned short  (5u, ge)
   16: signed char -9 >= unsigned short  (300u, ge)
   17: signed char 7 >= int  (11, ge)
   18: signed char 7 >= int  (-47, ge)
   19: signed char -9 >= int  (11, ge)
   20: signed char -9 >= int  (-47, ge)
   21: signed char 7 >= unsigned  (9u, ge)
   22: signed char 7 >= unsigned  (3000000000u, ge)
   23: signed char -9 >= unsigned  (9u, ge)
   24: signed char -9 >= unsigned  (3000000000u, ge)
   25: signed char 7 >= long long  (13LL, ge)
   26: signed char 7 >= long long  (-1048576LL, ge)
   27: signed char -9 >= long long  (13LL, ge)
   28: signed char -9 >= long long  (-1048576LL, ge)
   29: signed char 7 >= unsigned long long  (17ULL, ge)
   30: signed char 7 >= unsigned long long  (9223372036854775808ULL, ge)
   31: signed char -9 >= unsigned long long  (17ULL, ge)
   32: signed char -9 >= unsigned long long  (9223372036854775808ULL, ge)
   33: signed char 7 >= float  (2.0f, ge)
   34: signed char 7 >= float  (-1.25f, ge)
   35: signed char -9 >= float  (2.0f, ge)
   36: signed char -9 >= float  (-1.25f, ge)
   37: unsigned char 3u >= signed char  (7, ge)
   38: unsigned char 3u >= signed char  (-9, ge)
   39: unsigned char 200u >= signed char  (7, ge)
   40: unsigned char 200u >= signed char  (-9, ge)
   41: unsigned char 3u >= unsigned char  (3u, ge)
   42: unsigned char 3u >= unsigned char  (200u, ge)
   43: unsigned char 200u >= unsigned char  (3u, ge)
   44: unsigned char 200u >= unsigned char  (200u, ge)
   45: unsigned char 3u >= short  (21, ge)
   46: unsigned char 3u >= short  (-33, ge)
   47: unsigned char 200u >= short  (21, ge)
   48: unsigned char 200u >= short  (-33, ge)
   49: unsigned char 3u >= unsigned short  (5u, ge)
   50: unsigned char 3u >= unsigned short  (300u, ge)
   51: unsigned char 200u >= unsigned short  (5u, ge)
   52: unsigned char 200u >= unsigned short  (300u, ge)
   53: unsigned char 3u >= int  (11, ge)
   54: unsigned char 3u >= int  (-47, ge)
   55: unsigned char 200u >= int  (11, ge)
   56: unsigned char 200u >= int  (-47, ge)
   57: unsigned char 3u >= unsigned  (9u, ge)
   58: unsigned char 3u >= unsigned  (3000000000u, ge)
   59: unsigned char 200u >= unsigned  (9u, ge)
   60: unsigned char 200u >= unsigned  (3000000000u, ge)
   61: unsigned char 3u >= long long  (13LL, ge)
   62: unsigned char 3u >= long long  (-1048576LL, ge)
   63: unsigned char 200u >= long long  (13LL, ge)
   64: unsigned char 200u >= long long  (-1048576LL, ge)
   65: unsigned char 3u >= unsigned long long  (17ULL, ge)
   66: unsigned char 3u >= unsigned long long  (9223372036854775808ULL, ge)
   67: unsigned char 200u >= unsigned long long  (17ULL, ge)
   68: unsigned char 200u >= unsigned long long  (9223372036854775808ULL, ge)
   69: unsigned char 3u >= float  (2.0f, ge)
   70: unsigned char 3u >= float  (-1.25f, ge)
   71: unsigned char 200u >= float  (2.0f, ge)
   72: unsigned char 200u >= float  (-1.25f, ge)
   73: short 21 >= signed char  (7, ge)
   74: short 21 >= signed char  (-9, ge)
   75: short -33 >= signed char  (7, ge)
   76: short -33 >= signed char  (-9, ge)
   77: short 21 >= unsigned char  (3u, ge)
   78: short 21 >= unsigned char  (200u, ge)
   79: short -33 >= unsigned char  (3u, ge)
   80: short -33 >= unsigned char  (200u, ge)
   81: short 21 >= short  (21, ge)
   82: short 21 >= short  (-33, ge)
   83: short -33 >= short  (21, ge)
   84: short -33 >= short  (-33, ge)
   85: short 21 >= unsigned short  (5u, ge)
   86: short 21 >= unsigned short  (300u, ge)
   87: short -33 >= unsigned short  (5u, ge)
   88: short -33 >= unsigned short  (300u, ge)
   89: short 21 >= int  (11, ge)
   90: short 21 >= int  (-47, ge)
   91: short -33 >= int  (11, ge)
   92: short -33 >= int  (-47, ge)
   93: short 21 >= unsigned  (9u, ge)
   94: short 21 >= unsigned  (3000000000u, ge)
   95: short -33 >= unsigned  (9u, ge)
   96: short -33 >= unsigned  (3000000000u, ge)
   97: short 21 >= long long  (13LL, ge)
   98: short 21 >= long long  (-1048576LL, ge)
   99: short -33 >= long long  (13LL, ge)
   100: short -33 >= long long  (-1048576LL, ge)
   101: short 21 >= unsigned long long  (17ULL, ge)
   102: short 21 >= unsigned long long  (9223372036854775808ULL, ge)
   103: short -33 >= unsigned long long  (17ULL, ge)
   104: short -33 >= unsigned long long  (9223372036854775808ULL, ge)
   105: short 21 >= float  (2.0f, ge)
   106: short 21 >= float  (-1.25f, ge)
   107: short -33 >= float  (2.0f, ge)
   108: short -33 >= float  (-1.25f, ge)
   109: unsigned short 5u >= signed char  (7, ge)
   110: unsigned short 5u >= signed char  (-9, ge)
   111: unsigned short 300u >= signed char  (7, ge)
   112: unsigned short 300u >= signed char  (-9, ge)
   113: unsigned short 5u >= unsigned char  (3u, ge)
   114: unsigned short 5u >= unsigned char  (200u, ge)
   115: unsigned short 300u >= unsigned char  (3u, ge)
   116: unsigned short 300u >= unsigned char  (200u, ge)
   117: unsigned short 5u >= short  (21, ge)
   118: unsigned short 5u >= short  (-33, ge)
   119: unsigned short 300u >= short  (21, ge)
   120: unsigned short 300u >= short  (-33, ge)
   121: unsigned short 5u >= unsigned short  (5u, ge)
   122: unsigned short 5u >= unsigned short  (300u, ge)
   123: unsigned short 300u >= unsigned short  (5u, ge)
   124: unsigned short 300u >= unsigned short  (300u, ge)
   125: unsigned short 5u >= int  (11, ge)
   126: unsigned short 5u >= int  (-47, ge)
   127: unsigned short 300u >= int  (11, ge)
   128: unsigned short 300u >= int  (-47, ge)
   129: unsigned short 5u >= unsigned  (9u, ge)
   130: unsigned short 5u >= unsigned  (3000000000u, ge)
   131: unsigned short 300u >= unsigned  (9u, ge)
   132: unsigned short 300u >= unsigned  (3000000000u, ge)
   133: unsigned short 5u >= long long  (13LL, ge)
   134: unsigned short 5u >= long long  (-1048576LL, ge)
   135: unsigned short 300u >= long long  (13LL, ge)
   136: unsigned short 300u >= long long  (-1048576LL, ge)
   137: unsigned short 5u >= unsigned long long  (17ULL, ge)
   138: unsigned short 5u >= unsigned long long  (9223372036854775808ULL, ge)
   139: unsigned short 300u >= unsigned long long  (17ULL, ge)
   140: unsigned short 300u >= unsigned long long  (9223372036854775808ULL, ge)
   141: unsigned short 5u >= float  (2.0f, ge)
   142: unsigned short 5u >= float  (-1.25f, ge)
   143: unsigned short 300u >= float  (2.0f, ge)
   144: unsigned short 300u >= float  (-1.25f, ge)
   145: int 11 >= signed char  (7, ge)
   146: int 11 >= signed char  (-9, ge)
   147: int -47 >= signed char  (7, ge)
   148: int -47 >= signed char  (-9, ge)
   149: int 11 >= unsigned char  (3u, ge)
   150: int 11 >= unsigned char  (200u, ge)
   151: int -47 >= unsigned char  (3u, ge)
   152: int -47 >= unsigned char  (200u, ge)
   153: int 11 >= short  (21, ge)
   154: int 11 >= short  (-33, ge)
   155: int -47 >= short  (21, ge)
   156: int -47 >= short  (-33, ge)
   157: int 11 >= unsigned short  (5u, ge)
   158: int 11 >= unsigned short  (300u, ge)
   159: int -47 >= unsigned short  (5u, ge)
   160: int -47 >= unsigned short  (300u, ge)
   161: int 11 >= int  (11, ge)
   162: int 11 >= int  (-47, ge)
   163: int -47 >= int  (11, ge)
   164: int -47 >= int  (-47, ge)
   165: int 11 >= unsigned  (9u, ge)
   166: int 11 >= unsigned  (3000000000u, ge)
   167: int -47 >= unsigned  (9u, ge)
   168: int -47 >= unsigned  (3000000000u, ge)
   169: int 11 >= long long  (13LL, ge)
   170: int 11 >= long long  (-1048576LL, ge)
   171: int -47 >= long long  (13LL, ge)
   172: int -47 >= long long  (-1048576LL, ge)
   173: int 11 >= unsigned long long  (17ULL, ge)
   174: int 11 >= unsigned long long  (9223372036854775808ULL, ge)
   175: int -47 >= unsigned long long  (17ULL, ge)
   176: int -47 >= unsigned long long  (9223372036854775808ULL, ge)
   177: int 11 >= float  (2.0f, ge)
   178: int 11 >= float  (-1.25f, ge)
   179: int -47 >= float  (2.0f, ge)
   180: int -47 >= float  (-1.25f, ge)
   181: unsigned 9u >= signed char  (7, ge)
   182: unsigned 9u >= signed char  (-9, ge)
   183: unsigned 3000000000u >= signed char  (7, ge)
   184: unsigned 3000000000u >= signed char  (-9, ge)
   185: unsigned 9u >= unsigned char  (3u, ge)
   186: unsigned 9u >= unsigned char  (200u, ge)
   187: unsigned 3000000000u >= unsigned char  (3u, ge)
   188: unsigned 3000000000u >= unsigned char  (200u, ge)
   189: unsigned 9u >= short  (21, ge)
   190: unsigned 9u >= short  (-33, ge)
   191: unsigned 3000000000u >= short  (21, ge)
   192: unsigned 3000000000u >= short  (-33, ge)
   193: unsigned 9u >= unsigned short  (5u, ge)
   194: unsigned 9u >= unsigned short  (300u, ge)
   195: unsigned 3000000000u >= unsigned short  (5u, ge)
   196: unsigned 3000000000u >= unsigned short  (300u, ge)
   197: unsigned 9u >= int  (11, ge)
   198: unsigned 9u >= int  (-47, ge)
   199: unsigned 3000000000u >= int  (11, ge)
   200: unsigned 3000000000u >= int  (-47, ge)
   201: unsigned 9u >= unsigned  (9u, ge)
   202: unsigned 9u >= unsigned  (3000000000u, ge)
   203: unsigned 3000000000u >= unsigned  (9u, ge)
   204: unsigned 3000000000u >= unsigned  (3000000000u, ge)
   205: unsigned 9u >= long long  (13LL, ge)
   206: unsigned 9u >= long long  (-1048576LL, ge)
   207: unsigned 3000000000u >= long long  (13LL, ge)
   208: unsigned 3000000000u >= long long  (-1048576LL, ge)
   209: unsigned 9u >= unsigned long long  (17ULL, ge)
   210: unsigned 9u >= unsigned long long  (9223372036854775808ULL, ge)
   211: unsigned 3000000000u >= unsigned long long  (17ULL, ge)
   212: unsigned 3000000000u >= unsigned long long  (9223372036854775808ULL, ge)
   213: unsigned 9u >= float  (2.0f, ge)
   214: unsigned 9u >= float  (-1.25f, ge)
   215: unsigned 3000000000u >= float  (2.0f, ge)
   216: unsigned 3000000000u >= float  (-1.25f, ge)
   217: long long 13LL >= signed char  (7, ge)
   218: long long 13LL >= signed char  (-9, ge)
   219: long long -1048576LL >= signed char  (7, ge)
   220: long long -1048576LL >= signed char  (-9, ge)
   221: long long 13LL >= unsigned char  (3u, ge)
   222: long long 13LL >= unsigned char  (200u, ge)
   223: long long -1048576LL >= unsigned char  (3u, ge)
   224: long long -1048576LL >= unsigned char  (200u, ge)
   225: long long 13LL >= short  (21, ge)
   226: long long 13LL >= short  (-33, ge)
   227: long long -1048576LL >= short  (21, ge)
   228: long long -1048576LL >= short  (-33, ge)
   229: long long 13LL >= unsigned short  (5u, ge)
   230: long long 13LL >= unsigned short  (300u, ge)
   231: long long -1048576LL >= unsigned short  (5u, ge)
   232: long long -1048576LL >= unsigned short  (300u, ge)
   233: long long 13LL >= int  (11, ge)
   234: long long 13LL >= int  (-47, ge)
   235: long long -1048576LL >= int  (11, ge)
   236: long long -1048576LL >= int  (-47, ge)
   237: long long 13LL >= unsigned  (9u, ge)
   238: long long 13LL >= unsigned  (3000000000u, ge)
   239: long long -1048576LL >= unsigned  (9u, ge)
   240: long long -1048576LL >= unsigned  (3000000000u, ge)
   241: long long 13LL >= long long  (13LL, ge)
   242: long long 13LL >= long long  (-1048576LL, ge)
   243: long long -1048576LL >= long long  (13LL, ge)
   244: long long -1048576LL >= long long  (-1048576LL, ge)
   245: long long 13LL >= unsigned long long  (17ULL, ge)
   246: long long 13LL >= unsigned long long  (9223372036854775808ULL, ge)
   247: long long -1048576LL >= unsigned long long  (17ULL, ge)
   248: long long -1048576LL >= unsigned long long  (9223372036854775808ULL, ge)
   249: long long 13LL >= float  (2.0f, ge)
   250: long long 13LL >= float  (-1.25f, ge)
   251: long long -1048576LL >= float  (2.0f, ge)
   252: long long -1048576LL >= float  (-1.25f, ge)
   253: unsigned long long 17ULL >= signed char  (7, ge)
   254: unsigned long long 17ULL >= signed char  (-9, ge)
   255: unsigned long long 9223372036854775808ULL >= signed char  (7, ge)
   256: unsigned long long 9223372036854775808ULL >= signed char  (-9, ge)
   257: unsigned long long 17ULL >= unsigned char  (3u, ge)
   258: unsigned long long 17ULL >= unsigned char  (200u, ge)
   259: unsigned long long 9223372036854775808ULL >= unsigned char  (3u, ge)
   260: unsigned long long 9223372036854775808ULL >= unsigned char  (200u, ge)
   261: unsigned long long 17ULL >= short  (21, ge)
   262: unsigned long long 17ULL >= short  (-33, ge)
   263: unsigned long long 9223372036854775808ULL >= short  (21, ge)
   264: unsigned long long 9223372036854775808ULL >= short  (-33, ge)
   265: unsigned long long 17ULL >= unsigned short  (5u, ge)
   266: unsigned long long 17ULL >= unsigned short  (300u, ge)
   267: unsigned long long 9223372036854775808ULL >= unsigned short  (5u, ge)
   268: unsigned long long 9223372036854775808ULL >= unsigned short  (300u, ge)
   269: unsigned long long 17ULL >= int  (11, ge)
   270: unsigned long long 17ULL >= int  (-47, ge)
   271: unsigned long long 9223372036854775808ULL >= int  (11, ge)
   272: unsigned long long 9223372036854775808ULL >= int  (-47, ge)
   273: unsigned long long 17ULL >= unsigned  (9u, ge)
   274: unsigned long long 17ULL >= unsigned  (3000000000u, ge)
   275: unsigned long long 9223372036854775808ULL >= unsigned  (9u, ge)
   276: unsigned long long 9223372036854775808ULL >= unsigned  (3000000000u, ge)
   277: unsigned long long 17ULL >= long long  (13LL, ge)
   278: unsigned long long 17ULL >= long long  (-1048576LL, ge)
   279: unsigned long long 9223372036854775808ULL >= long long  (13LL, ge)
   280: unsigned long long 9223372036854775808ULL >= long long  (-1048576LL, ge)
   281: unsigned long long 17ULL >= unsigned long long  (17ULL, ge)
   282: unsigned long long 17ULL >= unsigned long long  (9223372036854775808ULL, ge)
   283: unsigned long long 9223372036854775808ULL >= unsigned long long  (17ULL, ge)
   284: unsigned long long 9223372036854775808ULL >= unsigned long long  (9223372036854775808ULL, ge)
   285: unsigned long long 17ULL >= float  (2.0f, ge)
   286: unsigned long long 17ULL >= float  (-1.25f, ge)
   287: unsigned long long 9223372036854775808ULL >= float  (2.0f, ge)
   288: unsigned long long 9223372036854775808ULL >= float  (-1.25f, ge)
   289: float 2.0f >= signed char  (7, ge)
   290: float 2.0f >= signed char  (-9, ge)
   291: float -1.25f >= signed char  (7, ge)
   292: float -1.25f >= signed char  (-9, ge)
   293: float 2.0f >= unsigned char  (3u, ge)
   294: float 2.0f >= unsigned char  (200u, ge)
   295: float -1.25f >= unsigned char  (3u, ge)
   296: float -1.25f >= unsigned char  (200u, ge)
   297: float 2.0f >= short  (21, ge)
   298: float 2.0f >= short  (-33, ge)
   299: float -1.25f >= short  (21, ge)
   300: float -1.25f >= short  (-33, ge)
   301: float 2.0f >= unsigned short  (5u, ge)
   302: float 2.0f >= unsigned short  (300u, ge)
   303: float -1.25f >= unsigned short  (5u, ge)
   304: float -1.25f >= unsigned short  (300u, ge)
   305: float 2.0f >= int  (11, ge)
   306: float 2.0f >= int  (-47, ge)
   307: float -1.25f >= int  (11, ge)
   308: float -1.25f >= int  (-47, ge)
   309: float 2.0f >= unsigned  (9u, ge)
   310: float 2.0f >= unsigned  (3000000000u, ge)
   311: float -1.25f >= unsigned  (9u, ge)
   312: float -1.25f >= unsigned  (3000000000u, ge)
   313: float 2.0f >= long long  (13LL, ge)
   314: float 2.0f >= long long  (-1048576LL, ge)
   315: float -1.25f >= long long  (13LL, ge)
   316: float -1.25f >= long long  (-1048576LL, ge)
   317: float 2.0f >= unsigned long long  (17ULL, ge)
   318: float 2.0f >= unsigned long long  (9223372036854775808ULL, ge)
   319: float -1.25f >= unsigned long long  (17ULL, ge)
   320: float -1.25f >= unsigned long long  (9223372036854775808ULL, ge)
   321: float 2.0f >= float  (2.0f, ge)
   322: float 2.0f >= float  (-1.25f, ge)
   323: float -1.25f >= float  (2.0f, ge)
   324: float -1.25f >= float  (-1.25f, ge)
*/

union obits { float f; unsigned u; };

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
   union obits b;
   b.f = f;
   return b.u;
}
static volatile signed char l_sc_0 = 7;
static volatile signed char r_sc_70 = 7;
static volatile signed char r_sc_91 = -9;
static volatile signed char l_sc_1 = -9;
static volatile unsigned char r_uc_30 = 3u;
static volatile unsigned char r_uc_2001 = 200u;
static volatile short r_sh_210 = 21;
static volatile short r_sh_331 = -33;
static volatile unsigned short r_us_50 = 5u;
static volatile unsigned short r_us_3001 = 300u;
static volatile int r_si_110 = 11;
static volatile int r_si_471 = -47;
static volatile unsigned r_ui_90 = 9u;
static volatile unsigned r_ui_30000000001 = 3000000000u;
static volatile long long r_sl_130 = 13LL;
static volatile long long r_sl_10485761 = -1048576LL;
static volatile unsigned long long r_ul_170 = 17ULL;
static volatile unsigned long long r_ul_9223372036851 = 9223372036854775808ULL;
static volatile float r_fl_200 = 2.0f;
static volatile float r_fl_1251 = -1.25f;
static volatile unsigned char l_uc_0 = 3u;
static volatile unsigned char l_uc_1 = 200u;
static volatile short l_sh_0 = 21;
static volatile short l_sh_1 = -33;
static volatile unsigned short l_us_0 = 5u;
static volatile unsigned short l_us_1 = 300u;
static volatile int l_si_0 = 11;
static volatile int l_si_1 = -47;
static volatile unsigned l_ui_0 = 9u;
static volatile unsigned l_ui_1 = 3000000000u;
static volatile long long l_sl_0 = 13LL;
static volatile long long l_sl_1 = -1048576LL;
static volatile unsigned long long l_ul_0 = 17ULL;
static volatile unsigned long long l_ul_1 = 9223372036854775808ULL;
static volatile float l_fl_0 = 2.0f;
static volatile float l_fl_1 = -1.25f;
static const unsigned expect[324] = {
   31u,31u,0u,31u,31u,0u,
   0u,0u,0u,31u,0u,31u,
   31u,0u,0u,0u,0u,31u,
   0u,31u,0u,0u,31u,31u,
   0u,31u,0u,31u,0u,0u,
   31u,31u,31u,31u,0u,0u,
   0u,31u,31u,31u,31u,0u,
   31u,31u,0u,31u,31u,31u,
   0u,0u,31u,0u,0u,31u,
   31u,31u,0u,0u,31u,0u,
   0u,31u,31u,31u,0u,0u,
   31u,0u,31u,31u,31u,31u,
   31u,31u,0u,0u,31u,0u,
   0u,0u,31u,31u,0u,31u,
   31u,0u,0u,0u,31u,31u,
   0u,31u,31u,0u,31u,31u,
   31u,31u,0u,31u,31u,0u,
   31u,31u,31u,31u,0u,0u,
   0u,31u,31u,31u,31u,0u,
   31u,31u,0u,31u,31u,31u,
   31u,0u,31u,31u,0u,31u,
   31u,31u,0u,0u,31u,0u,
   0u,31u,31u,31u,0u,0u,
   31u,0u,31u,31u,31u,31u,
   31u,31u,0u,0u,31u,0u,
   0u,0u,0u,31u,0u,0u,
   31u,0u,0u,0u,31u,31u,
   0u,31u,31u,0u,31u,31u,
   0u,31u,0u,31u,0u,0u,
   31u,31u,31u,31u,0u,0u,
   31u,0u,31u,0u,31u,0u,
   31u,31u,0u,0u,31u,0u,
   31u,0u,31u,31u,0u,0u,
   31u,0u,31u,0u,31u,31u,
   0u,31u,31u,31u,0u,0u,
   31u,0u,31u,31u,31u,31u,
   31u,31u,0u,0u,31u,0u,
   0u,0u,0u,31u,0u,0u,
   31u,0u,0u,0u,31u,31u,
   0u,0u,31u,0u,0u,0u,
   31u,31u,0u,31u,0u,0u,
   31u,31u,31u,31u,0u,0u,
   31u,0u,31u,0u,31u,0u,
   31u,31u,0u,0u,31u,0u,
   31u,0u,31u,31u,31u,0u,
   31u,0u,31u,0u,31u,31u,
   31u,0u,31u,0u,31u,0u,
   31u,31u,31u,31u,31u,31u,
   0u,31u,0u,31u,0u,0u,
   0u,0u,0u,31u,0u,31u,
   0u,0u,0u,0u,0u,31u,
   0u,31u,0u,0u,0u,0u,
   0u,31u,0u,31u,0u,0u,
   0u,0u,31u,31u,0u,31u
};

#define CHECK(sig) do {                              \
   unsigned s_ = (unsigned)(sig);                     \
   if (!bad && s_ != expect[cell]) bad = cell + 1u;   \
   cell++;                                            \
} while (0)


int test_main(void)
{
   CHECK(isig(l_sc_0 >= r_sc_70));
   CHECK(isig(l_sc_0 >= r_sc_91));
   CHECK(isig(l_sc_1 >= r_sc_70));
   CHECK(isig(l_sc_1 >= r_sc_91));
   CHECK(isig(l_sc_0 >= r_uc_30));
   CHECK(isig(l_sc_0 >= r_uc_2001));
   CHECK(isig(l_sc_1 >= r_uc_30));
   CHECK(isig(l_sc_1 >= r_uc_2001));
   CHECK(isig(l_sc_0 >= r_sh_210));
   CHECK(isig(l_sc_0 >= r_sh_331));
   CHECK(isig(l_sc_1 >= r_sh_210));
   CHECK(isig(l_sc_1 >= r_sh_331));
   CHECK(isig(l_sc_0 >= r_us_50));
   CHECK(isig(l_sc_0 >= r_us_3001));
   CHECK(isig(l_sc_1 >= r_us_50));
   CHECK(isig(l_sc_1 >= r_us_3001));
   CHECK(isig(l_sc_0 >= r_si_110));
   CHECK(isig(l_sc_0 >= r_si_471));
   CHECK(isig(l_sc_1 >= r_si_110));
   CHECK(isig(l_sc_1 >= r_si_471));
   CHECK(isig(l_sc_0 >= r_ui_90));
   CHECK(isig(l_sc_0 >= r_ui_30000000001));
   CHECK(isig(l_sc_1 >= r_ui_90));
   CHECK(isig(l_sc_1 >= r_ui_30000000001));
   CHECK(isig(l_sc_0 >= r_sl_130));
   CHECK(isig(l_sc_0 >= r_sl_10485761));
   CHECK(isig(l_sc_1 >= r_sl_130));
   CHECK(isig(l_sc_1 >= r_sl_10485761));
   CHECK(isig(l_sc_0 >= r_ul_170));
   CHECK(isig(l_sc_0 >= r_ul_9223372036851));
   CHECK(isig(l_sc_1 >= r_ul_170));
   CHECK(isig(l_sc_1 >= r_ul_9223372036851));
   CHECK(isig(l_sc_0 >= r_fl_200));
   CHECK(isig(l_sc_0 >= r_fl_1251));
   CHECK(isig(l_sc_1 >= r_fl_200));
   CHECK(isig(l_sc_1 >= r_fl_1251));
   CHECK(isig(l_uc_0 >= r_sc_70));
   CHECK(isig(l_uc_0 >= r_sc_91));
   CHECK(isig(l_uc_1 >= r_sc_70));
   CHECK(isig(l_uc_1 >= r_sc_91));
   CHECK(isig(l_uc_0 >= r_uc_30));
   CHECK(isig(l_uc_0 >= r_uc_2001));
   CHECK(isig(l_uc_1 >= r_uc_30));
   CHECK(isig(l_uc_1 >= r_uc_2001));
   CHECK(isig(l_uc_0 >= r_sh_210));
   CHECK(isig(l_uc_0 >= r_sh_331));
   CHECK(isig(l_uc_1 >= r_sh_210));
   CHECK(isig(l_uc_1 >= r_sh_331));
   CHECK(isig(l_uc_0 >= r_us_50));
   CHECK(isig(l_uc_0 >= r_us_3001));
   CHECK(isig(l_uc_1 >= r_us_50));
   CHECK(isig(l_uc_1 >= r_us_3001));
   CHECK(isig(l_uc_0 >= r_si_110));
   CHECK(isig(l_uc_0 >= r_si_471));
   CHECK(isig(l_uc_1 >= r_si_110));
   CHECK(isig(l_uc_1 >= r_si_471));
   CHECK(isig(l_uc_0 >= r_ui_90));
   CHECK(isig(l_uc_0 >= r_ui_30000000001));
   CHECK(isig(l_uc_1 >= r_ui_90));
   CHECK(isig(l_uc_1 >= r_ui_30000000001));
   CHECK(isig(l_uc_0 >= r_sl_130));
   CHECK(isig(l_uc_0 >= r_sl_10485761));
   CHECK(isig(l_uc_1 >= r_sl_130));
   CHECK(isig(l_uc_1 >= r_sl_10485761));
   CHECK(isig(l_uc_0 >= r_ul_170));
   CHECK(isig(l_uc_0 >= r_ul_9223372036851));
   CHECK(isig(l_uc_1 >= r_ul_170));
   CHECK(isig(l_uc_1 >= r_ul_9223372036851));
   CHECK(isig(l_uc_0 >= r_fl_200));
   CHECK(isig(l_uc_0 >= r_fl_1251));
   CHECK(isig(l_uc_1 >= r_fl_200));
   CHECK(isig(l_uc_1 >= r_fl_1251));
   CHECK(isig(l_sh_0 >= r_sc_70));
   CHECK(isig(l_sh_0 >= r_sc_91));
   CHECK(isig(l_sh_1 >= r_sc_70));
   CHECK(isig(l_sh_1 >= r_sc_91));
   CHECK(isig(l_sh_0 >= r_uc_30));
   CHECK(isig(l_sh_0 >= r_uc_2001));
   CHECK(isig(l_sh_1 >= r_uc_30));
   CHECK(isig(l_sh_1 >= r_uc_2001));
   CHECK(isig(l_sh_0 >= r_sh_210));
   CHECK(isig(l_sh_0 >= r_sh_331));
   CHECK(isig(l_sh_1 >= r_sh_210));
   CHECK(isig(l_sh_1 >= r_sh_331));
   CHECK(isig(l_sh_0 >= r_us_50));
   CHECK(isig(l_sh_0 >= r_us_3001));
   CHECK(isig(l_sh_1 >= r_us_50));
   CHECK(isig(l_sh_1 >= r_us_3001));
   CHECK(isig(l_sh_0 >= r_si_110));
   CHECK(isig(l_sh_0 >= r_si_471));
   CHECK(isig(l_sh_1 >= r_si_110));
   CHECK(isig(l_sh_1 >= r_si_471));
   CHECK(isig(l_sh_0 >= r_ui_90));
   CHECK(isig(l_sh_0 >= r_ui_30000000001));
   CHECK(isig(l_sh_1 >= r_ui_90));
   CHECK(isig(l_sh_1 >= r_ui_30000000001));
   CHECK(isig(l_sh_0 >= r_sl_130));
   CHECK(isig(l_sh_0 >= r_sl_10485761));
   CHECK(isig(l_sh_1 >= r_sl_130));
   CHECK(isig(l_sh_1 >= r_sl_10485761));
   CHECK(isig(l_sh_0 >= r_ul_170));
   CHECK(isig(l_sh_0 >= r_ul_9223372036851));
   CHECK(isig(l_sh_1 >= r_ul_170));
   CHECK(isig(l_sh_1 >= r_ul_9223372036851));
   CHECK(isig(l_sh_0 >= r_fl_200));
   CHECK(isig(l_sh_0 >= r_fl_1251));
   CHECK(isig(l_sh_1 >= r_fl_200));
   CHECK(isig(l_sh_1 >= r_fl_1251));
   CHECK(isig(l_us_0 >= r_sc_70));
   CHECK(isig(l_us_0 >= r_sc_91));
   CHECK(isig(l_us_1 >= r_sc_70));
   CHECK(isig(l_us_1 >= r_sc_91));
   CHECK(isig(l_us_0 >= r_uc_30));
   CHECK(isig(l_us_0 >= r_uc_2001));
   CHECK(isig(l_us_1 >= r_uc_30));
   CHECK(isig(l_us_1 >= r_uc_2001));
   CHECK(isig(l_us_0 >= r_sh_210));
   CHECK(isig(l_us_0 >= r_sh_331));
   CHECK(isig(l_us_1 >= r_sh_210));
   CHECK(isig(l_us_1 >= r_sh_331));
   CHECK(isig(l_us_0 >= r_us_50));
   CHECK(isig(l_us_0 >= r_us_3001));
   CHECK(isig(l_us_1 >= r_us_50));
   CHECK(isig(l_us_1 >= r_us_3001));
   CHECK(isig(l_us_0 >= r_si_110));
   CHECK(isig(l_us_0 >= r_si_471));
   CHECK(isig(l_us_1 >= r_si_110));
   CHECK(isig(l_us_1 >= r_si_471));
   CHECK(isig(l_us_0 >= r_ui_90));
   CHECK(isig(l_us_0 >= r_ui_30000000001));
   CHECK(isig(l_us_1 >= r_ui_90));
   CHECK(isig(l_us_1 >= r_ui_30000000001));
   CHECK(isig(l_us_0 >= r_sl_130));
   CHECK(isig(l_us_0 >= r_sl_10485761));
   CHECK(isig(l_us_1 >= r_sl_130));
   CHECK(isig(l_us_1 >= r_sl_10485761));
   CHECK(isig(l_us_0 >= r_ul_170));
   CHECK(isig(l_us_0 >= r_ul_9223372036851));
   CHECK(isig(l_us_1 >= r_ul_170));
   CHECK(isig(l_us_1 >= r_ul_9223372036851));
   CHECK(isig(l_us_0 >= r_fl_200));
   CHECK(isig(l_us_0 >= r_fl_1251));
   CHECK(isig(l_us_1 >= r_fl_200));
   CHECK(isig(l_us_1 >= r_fl_1251));
   CHECK(isig(l_si_0 >= r_sc_70));
   CHECK(isig(l_si_0 >= r_sc_91));
   CHECK(isig(l_si_1 >= r_sc_70));
   CHECK(isig(l_si_1 >= r_sc_91));
   CHECK(isig(l_si_0 >= r_uc_30));
   CHECK(isig(l_si_0 >= r_uc_2001));
   CHECK(isig(l_si_1 >= r_uc_30));
   CHECK(isig(l_si_1 >= r_uc_2001));
   CHECK(isig(l_si_0 >= r_sh_210));
   CHECK(isig(l_si_0 >= r_sh_331));
   CHECK(isig(l_si_1 >= r_sh_210));
   CHECK(isig(l_si_1 >= r_sh_331));
   CHECK(isig(l_si_0 >= r_us_50));
   CHECK(isig(l_si_0 >= r_us_3001));
   CHECK(isig(l_si_1 >= r_us_50));
   CHECK(isig(l_si_1 >= r_us_3001));
   CHECK(isig(l_si_0 >= r_si_110));
   CHECK(isig(l_si_0 >= r_si_471));
   CHECK(isig(l_si_1 >= r_si_110));
   CHECK(isig(l_si_1 >= r_si_471));
   CHECK(isig(l_si_0 >= r_ui_90));
   CHECK(isig(l_si_0 >= r_ui_30000000001));
   CHECK(isig(l_si_1 >= r_ui_90));
   CHECK(isig(l_si_1 >= r_ui_30000000001));
   CHECK(isig(l_si_0 >= r_sl_130));
   CHECK(isig(l_si_0 >= r_sl_10485761));
   CHECK(isig(l_si_1 >= r_sl_130));
   CHECK(isig(l_si_1 >= r_sl_10485761));
   CHECK(isig(l_si_0 >= r_ul_170));
   CHECK(isig(l_si_0 >= r_ul_9223372036851));
   CHECK(isig(l_si_1 >= r_ul_170));
   CHECK(isig(l_si_1 >= r_ul_9223372036851));
   CHECK(isig(l_si_0 >= r_fl_200));
   CHECK(isig(l_si_0 >= r_fl_1251));
   CHECK(isig(l_si_1 >= r_fl_200));
   CHECK(isig(l_si_1 >= r_fl_1251));
   CHECK(isig(l_ui_0 >= r_sc_70));
   CHECK(isig(l_ui_0 >= r_sc_91));
   CHECK(isig(l_ui_1 >= r_sc_70));
   CHECK(isig(l_ui_1 >= r_sc_91));
   CHECK(isig(l_ui_0 >= r_uc_30));
   CHECK(isig(l_ui_0 >= r_uc_2001));
   CHECK(isig(l_ui_1 >= r_uc_30));
   CHECK(isig(l_ui_1 >= r_uc_2001));
   CHECK(isig(l_ui_0 >= r_sh_210));
   CHECK(isig(l_ui_0 >= r_sh_331));
   CHECK(isig(l_ui_1 >= r_sh_210));
   CHECK(isig(l_ui_1 >= r_sh_331));
   CHECK(isig(l_ui_0 >= r_us_50));
   CHECK(isig(l_ui_0 >= r_us_3001));
   CHECK(isig(l_ui_1 >= r_us_50));
   CHECK(isig(l_ui_1 >= r_us_3001));
   CHECK(isig(l_ui_0 >= r_si_110));
   CHECK(isig(l_ui_0 >= r_si_471));
   CHECK(isig(l_ui_1 >= r_si_110));
   CHECK(isig(l_ui_1 >= r_si_471));
   CHECK(isig(l_ui_0 >= r_ui_90));
   CHECK(isig(l_ui_0 >= r_ui_30000000001));
   CHECK(isig(l_ui_1 >= r_ui_90));
   CHECK(isig(l_ui_1 >= r_ui_30000000001));
   CHECK(isig(l_ui_0 >= r_sl_130));
   CHECK(isig(l_ui_0 >= r_sl_10485761));
   CHECK(isig(l_ui_1 >= r_sl_130));
   CHECK(isig(l_ui_1 >= r_sl_10485761));
   CHECK(isig(l_ui_0 >= r_ul_170));
   CHECK(isig(l_ui_0 >= r_ul_9223372036851));
   CHECK(isig(l_ui_1 >= r_ul_170));
   CHECK(isig(l_ui_1 >= r_ul_9223372036851));
   CHECK(isig(l_ui_0 >= r_fl_200));
   CHECK(isig(l_ui_0 >= r_fl_1251));
   CHECK(isig(l_ui_1 >= r_fl_200));
   CHECK(isig(l_ui_1 >= r_fl_1251));
   CHECK(isig(l_sl_0 >= r_sc_70));
   CHECK(isig(l_sl_0 >= r_sc_91));
   CHECK(isig(l_sl_1 >= r_sc_70));
   CHECK(isig(l_sl_1 >= r_sc_91));
   CHECK(isig(l_sl_0 >= r_uc_30));
   CHECK(isig(l_sl_0 >= r_uc_2001));
   CHECK(isig(l_sl_1 >= r_uc_30));
   CHECK(isig(l_sl_1 >= r_uc_2001));
   CHECK(isig(l_sl_0 >= r_sh_210));
   CHECK(isig(l_sl_0 >= r_sh_331));
   CHECK(isig(l_sl_1 >= r_sh_210));
   CHECK(isig(l_sl_1 >= r_sh_331));
   CHECK(isig(l_sl_0 >= r_us_50));
   CHECK(isig(l_sl_0 >= r_us_3001));
   CHECK(isig(l_sl_1 >= r_us_50));
   CHECK(isig(l_sl_1 >= r_us_3001));
   CHECK(isig(l_sl_0 >= r_si_110));
   CHECK(isig(l_sl_0 >= r_si_471));
   CHECK(isig(l_sl_1 >= r_si_110));
   CHECK(isig(l_sl_1 >= r_si_471));
   CHECK(isig(l_sl_0 >= r_ui_90));
   CHECK(isig(l_sl_0 >= r_ui_30000000001));
   CHECK(isig(l_sl_1 >= r_ui_90));
   CHECK(isig(l_sl_1 >= r_ui_30000000001));
   CHECK(isig(l_sl_0 >= r_sl_130));
   CHECK(isig(l_sl_0 >= r_sl_10485761));
   CHECK(isig(l_sl_1 >= r_sl_130));
   CHECK(isig(l_sl_1 >= r_sl_10485761));
   CHECK(isig(l_sl_0 >= r_ul_170));
   CHECK(isig(l_sl_0 >= r_ul_9223372036851));
   CHECK(isig(l_sl_1 >= r_ul_170));
   CHECK(isig(l_sl_1 >= r_ul_9223372036851));
   CHECK(isig(l_sl_0 >= r_fl_200));
   CHECK(isig(l_sl_0 >= r_fl_1251));
   CHECK(isig(l_sl_1 >= r_fl_200));
   CHECK(isig(l_sl_1 >= r_fl_1251));
   CHECK(isig(l_ul_0 >= r_sc_70));
   CHECK(isig(l_ul_0 >= r_sc_91));
   CHECK(isig(l_ul_1 >= r_sc_70));
   CHECK(isig(l_ul_1 >= r_sc_91));
   CHECK(isig(l_ul_0 >= r_uc_30));
   CHECK(isig(l_ul_0 >= r_uc_2001));
   CHECK(isig(l_ul_1 >= r_uc_30));
   CHECK(isig(l_ul_1 >= r_uc_2001));
   CHECK(isig(l_ul_0 >= r_sh_210));
   CHECK(isig(l_ul_0 >= r_sh_331));
   CHECK(isig(l_ul_1 >= r_sh_210));
   CHECK(isig(l_ul_1 >= r_sh_331));
   CHECK(isig(l_ul_0 >= r_us_50));
   CHECK(isig(l_ul_0 >= r_us_3001));
   CHECK(isig(l_ul_1 >= r_us_50));
   CHECK(isig(l_ul_1 >= r_us_3001));
   CHECK(isig(l_ul_0 >= r_si_110));
   CHECK(isig(l_ul_0 >= r_si_471));
   CHECK(isig(l_ul_1 >= r_si_110));
   CHECK(isig(l_ul_1 >= r_si_471));
   CHECK(isig(l_ul_0 >= r_ui_90));
   CHECK(isig(l_ul_0 >= r_ui_30000000001));
   CHECK(isig(l_ul_1 >= r_ui_90));
   CHECK(isig(l_ul_1 >= r_ui_30000000001));
   CHECK(isig(l_ul_0 >= r_sl_130));
   CHECK(isig(l_ul_0 >= r_sl_10485761));
   CHECK(isig(l_ul_1 >= r_sl_130));
   CHECK(isig(l_ul_1 >= r_sl_10485761));
   CHECK(isig(l_ul_0 >= r_ul_170));
   CHECK(isig(l_ul_0 >= r_ul_9223372036851));
   CHECK(isig(l_ul_1 >= r_ul_170));
   CHECK(isig(l_ul_1 >= r_ul_9223372036851));
   CHECK(isig(l_ul_0 >= r_fl_200));
   CHECK(isig(l_ul_0 >= r_fl_1251));
   CHECK(isig(l_ul_1 >= r_fl_200));
   CHECK(isig(l_ul_1 >= r_fl_1251));
   CHECK(isig(l_fl_0 >= r_sc_70));
   CHECK(isig(l_fl_0 >= r_sc_91));
   CHECK(isig(l_fl_1 >= r_sc_70));
   CHECK(isig(l_fl_1 >= r_sc_91));
   CHECK(isig(l_fl_0 >= r_uc_30));
   CHECK(isig(l_fl_0 >= r_uc_2001));
   CHECK(isig(l_fl_1 >= r_uc_30));
   CHECK(isig(l_fl_1 >= r_uc_2001));
   CHECK(isig(l_fl_0 >= r_sh_210));
   CHECK(isig(l_fl_0 >= r_sh_331));
   CHECK(isig(l_fl_1 >= r_sh_210));
   CHECK(isig(l_fl_1 >= r_sh_331));
   CHECK(isig(l_fl_0 >= r_us_50));
   CHECK(isig(l_fl_0 >= r_us_3001));
   CHECK(isig(l_fl_1 >= r_us_50));
   CHECK(isig(l_fl_1 >= r_us_3001));
   CHECK(isig(l_fl_0 >= r_si_110));
   CHECK(isig(l_fl_0 >= r_si_471));
   CHECK(isig(l_fl_1 >= r_si_110));
   CHECK(isig(l_fl_1 >= r_si_471));
   CHECK(isig(l_fl_0 >= r_ui_90));
   CHECK(isig(l_fl_0 >= r_ui_30000000001));
   CHECK(isig(l_fl_1 >= r_ui_90));
   CHECK(isig(l_fl_1 >= r_ui_30000000001));
   CHECK(isig(l_fl_0 >= r_sl_130));
   CHECK(isig(l_fl_0 >= r_sl_10485761));
   CHECK(isig(l_fl_1 >= r_sl_130));
   CHECK(isig(l_fl_1 >= r_sl_10485761));
   CHECK(isig(l_fl_0 >= r_ul_170));
   CHECK(isig(l_fl_0 >= r_ul_9223372036851));
   CHECK(isig(l_fl_1 >= r_ul_170));
   CHECK(isig(l_fl_1 >= r_ul_9223372036851));
   CHECK(isig(l_fl_0 >= r_fl_200));
   CHECK(isig(l_fl_0 >= r_fl_1251));
   CHECK(isig(l_fl_1 >= r_fl_200));
   CHECK(isig(l_fl_1 >= r_fl_1251));
   return (int)bad;
}
