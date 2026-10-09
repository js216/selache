// SPDX-License-Identifier: GPL-3.0
// cctest_op_lor.c --- cctest case op_lor
// Copyright (c) 2026 Jakob Kastelic

/* @expect 0x0 */
/* @exp_ticks 0xa9f */
/* @sim_err 1102 */

/* A nonzero answer is the index of the first cell that
   disagreed with the host, plus one:

   1: signed char 7 || signed char  (7, lor)
   2: signed char 7 || signed char  (-9, lor)
   3: signed char -9 || signed char  (7, lor)
   4: signed char -9 || signed char  (-9, lor)
   5: signed char 7 || unsigned char  (3u, lor)
   6: signed char 7 || unsigned char  (200u, lor)
   7: signed char -9 || unsigned char  (3u, lor)
   8: signed char -9 || unsigned char  (200u, lor)
   9: signed char 7 || short  (21, lor)
   10: signed char 7 || short  (-33, lor)
   11: signed char -9 || short  (21, lor)
   12: signed char -9 || short  (-33, lor)
   13: signed char 7 || unsigned short  (5u, lor)
   14: signed char 7 || unsigned short  (300u, lor)
   15: signed char -9 || unsigned short  (5u, lor)
   16: signed char -9 || unsigned short  (300u, lor)
   17: signed char 7 || int  (11, lor)
   18: signed char 7 || int  (-47, lor)
   19: signed char -9 || int  (11, lor)
   20: signed char -9 || int  (-47, lor)
   21: signed char 7 || unsigned  (9u, lor)
   22: signed char 7 || unsigned  (3000000000u, lor)
   23: signed char -9 || unsigned  (9u, lor)
   24: signed char -9 || unsigned  (3000000000u, lor)
   25: signed char 7 || long long  (13LL, lor)
   26: signed char 7 || long long  (-1048576LL, lor)
   27: signed char -9 || long long  (13LL, lor)
   28: signed char -9 || long long  (-1048576LL, lor)
   29: signed char 7 || unsigned long long  (17ULL, lor)
   30: signed char 7 || unsigned long long  (9223372036854775808ULL, lor)
   31: signed char -9 || unsigned long long  (17ULL, lor)
   32: signed char -9 || unsigned long long  (9223372036854775808ULL, lor)
   33: signed char 7 || float  (2.0f, lor)
   34: signed char 7 || float  (-1.25f, lor)
   35: signed char -9 || float  (2.0f, lor)
   36: signed char -9 || float  (-1.25f, lor)
   37: unsigned char 3u || signed char  (7, lor)
   38: unsigned char 3u || signed char  (-9, lor)
   39: unsigned char 200u || signed char  (7, lor)
   40: unsigned char 200u || signed char  (-9, lor)
   41: unsigned char 3u || unsigned char  (3u, lor)
   42: unsigned char 3u || unsigned char  (200u, lor)
   43: unsigned char 200u || unsigned char  (3u, lor)
   44: unsigned char 200u || unsigned char  (200u, lor)
   45: unsigned char 3u || short  (21, lor)
   46: unsigned char 3u || short  (-33, lor)
   47: unsigned char 200u || short  (21, lor)
   48: unsigned char 200u || short  (-33, lor)
   49: unsigned char 3u || unsigned short  (5u, lor)
   50: unsigned char 3u || unsigned short  (300u, lor)
   51: unsigned char 200u || unsigned short  (5u, lor)
   52: unsigned char 200u || unsigned short  (300u, lor)
   53: unsigned char 3u || int  (11, lor)
   54: unsigned char 3u || int  (-47, lor)
   55: unsigned char 200u || int  (11, lor)
   56: unsigned char 200u || int  (-47, lor)
   57: unsigned char 3u || unsigned  (9u, lor)
   58: unsigned char 3u || unsigned  (3000000000u, lor)
   59: unsigned char 200u || unsigned  (9u, lor)
   60: unsigned char 200u || unsigned  (3000000000u, lor)
   61: unsigned char 3u || long long  (13LL, lor)
   62: unsigned char 3u || long long  (-1048576LL, lor)
   63: unsigned char 200u || long long  (13LL, lor)
   64: unsigned char 200u || long long  (-1048576LL, lor)
   65: unsigned char 3u || unsigned long long  (17ULL, lor)
   66: unsigned char 3u || unsigned long long  (9223372036854775808ULL, lor)
   67: unsigned char 200u || unsigned long long  (17ULL, lor)
   68: unsigned char 200u || unsigned long long  (9223372036854775808ULL, lor)
   69: unsigned char 3u || float  (2.0f, lor)
   70: unsigned char 3u || float  (-1.25f, lor)
   71: unsigned char 200u || float  (2.0f, lor)
   72: unsigned char 200u || float  (-1.25f, lor)
   73: short 21 || signed char  (7, lor)
   74: short 21 || signed char  (-9, lor)
   75: short -33 || signed char  (7, lor)
   76: short -33 || signed char  (-9, lor)
   77: short 21 || unsigned char  (3u, lor)
   78: short 21 || unsigned char  (200u, lor)
   79: short -33 || unsigned char  (3u, lor)
   80: short -33 || unsigned char  (200u, lor)
   81: short 21 || short  (21, lor)
   82: short 21 || short  (-33, lor)
   83: short -33 || short  (21, lor)
   84: short -33 || short  (-33, lor)
   85: short 21 || unsigned short  (5u, lor)
   86: short 21 || unsigned short  (300u, lor)
   87: short -33 || unsigned short  (5u, lor)
   88: short -33 || unsigned short  (300u, lor)
   89: short 21 || int  (11, lor)
   90: short 21 || int  (-47, lor)
   91: short -33 || int  (11, lor)
   92: short -33 || int  (-47, lor)
   93: short 21 || unsigned  (9u, lor)
   94: short 21 || unsigned  (3000000000u, lor)
   95: short -33 || unsigned  (9u, lor)
   96: short -33 || unsigned  (3000000000u, lor)
   97: short 21 || long long  (13LL, lor)
   98: short 21 || long long  (-1048576LL, lor)
   99: short -33 || long long  (13LL, lor)
   100: short -33 || long long  (-1048576LL, lor)
   101: short 21 || unsigned long long  (17ULL, lor)
   102: short 21 || unsigned long long  (9223372036854775808ULL, lor)
   103: short -33 || unsigned long long  (17ULL, lor)
   104: short -33 || unsigned long long  (9223372036854775808ULL, lor)
   105: short 21 || float  (2.0f, lor)
   106: short 21 || float  (-1.25f, lor)
   107: short -33 || float  (2.0f, lor)
   108: short -33 || float  (-1.25f, lor)
   109: unsigned short 5u || signed char  (7, lor)
   110: unsigned short 5u || signed char  (-9, lor)
   111: unsigned short 300u || signed char  (7, lor)
   112: unsigned short 300u || signed char  (-9, lor)
   113: unsigned short 5u || unsigned char  (3u, lor)
   114: unsigned short 5u || unsigned char  (200u, lor)
   115: unsigned short 300u || unsigned char  (3u, lor)
   116: unsigned short 300u || unsigned char  (200u, lor)
   117: unsigned short 5u || short  (21, lor)
   118: unsigned short 5u || short  (-33, lor)
   119: unsigned short 300u || short  (21, lor)
   120: unsigned short 300u || short  (-33, lor)
   121: unsigned short 5u || unsigned short  (5u, lor)
   122: unsigned short 5u || unsigned short  (300u, lor)
   123: unsigned short 300u || unsigned short  (5u, lor)
   124: unsigned short 300u || unsigned short  (300u, lor)
   125: unsigned short 5u || int  (11, lor)
   126: unsigned short 5u || int  (-47, lor)
   127: unsigned short 300u || int  (11, lor)
   128: unsigned short 300u || int  (-47, lor)
   129: unsigned short 5u || unsigned  (9u, lor)
   130: unsigned short 5u || unsigned  (3000000000u, lor)
   131: unsigned short 300u || unsigned  (9u, lor)
   132: unsigned short 300u || unsigned  (3000000000u, lor)
   133: unsigned short 5u || long long  (13LL, lor)
   134: unsigned short 5u || long long  (-1048576LL, lor)
   135: unsigned short 300u || long long  (13LL, lor)
   136: unsigned short 300u || long long  (-1048576LL, lor)
   137: unsigned short 5u || unsigned long long  (17ULL, lor)
   138: unsigned short 5u || unsigned long long  (9223372036854775808ULL, lor)
   139: unsigned short 300u || unsigned long long  (17ULL, lor)
   140: unsigned short 300u || unsigned long long  (9223372036854775808ULL, lor)
   141: unsigned short 5u || float  (2.0f, lor)
   142: unsigned short 5u || float  (-1.25f, lor)
   143: unsigned short 300u || float  (2.0f, lor)
   144: unsigned short 300u || float  (-1.25f, lor)
   145: int 11 || signed char  (7, lor)
   146: int 11 || signed char  (-9, lor)
   147: int -47 || signed char  (7, lor)
   148: int -47 || signed char  (-9, lor)
   149: int 11 || unsigned char  (3u, lor)
   150: int 11 || unsigned char  (200u, lor)
   151: int -47 || unsigned char  (3u, lor)
   152: int -47 || unsigned char  (200u, lor)
   153: int 11 || short  (21, lor)
   154: int 11 || short  (-33, lor)
   155: int -47 || short  (21, lor)
   156: int -47 || short  (-33, lor)
   157: int 11 || unsigned short  (5u, lor)
   158: int 11 || unsigned short  (300u, lor)
   159: int -47 || unsigned short  (5u, lor)
   160: int -47 || unsigned short  (300u, lor)
   161: int 11 || int  (11, lor)
   162: int 11 || int  (-47, lor)
   163: int -47 || int  (11, lor)
   164: int -47 || int  (-47, lor)
   165: int 11 || unsigned  (9u, lor)
   166: int 11 || unsigned  (3000000000u, lor)
   167: int -47 || unsigned  (9u, lor)
   168: int -47 || unsigned  (3000000000u, lor)
   169: int 11 || long long  (13LL, lor)
   170: int 11 || long long  (-1048576LL, lor)
   171: int -47 || long long  (13LL, lor)
   172: int -47 || long long  (-1048576LL, lor)
   173: int 11 || unsigned long long  (17ULL, lor)
   174: int 11 || unsigned long long  (9223372036854775808ULL, lor)
   175: int -47 || unsigned long long  (17ULL, lor)
   176: int -47 || unsigned long long  (9223372036854775808ULL, lor)
   177: int 11 || float  (2.0f, lor)
   178: int 11 || float  (-1.25f, lor)
   179: int -47 || float  (2.0f, lor)
   180: int -47 || float  (-1.25f, lor)
   181: unsigned 9u || signed char  (7, lor)
   182: unsigned 9u || signed char  (-9, lor)
   183: unsigned 3000000000u || signed char  (7, lor)
   184: unsigned 3000000000u || signed char  (-9, lor)
   185: unsigned 9u || unsigned char  (3u, lor)
   186: unsigned 9u || unsigned char  (200u, lor)
   187: unsigned 3000000000u || unsigned char  (3u, lor)
   188: unsigned 3000000000u || unsigned char  (200u, lor)
   189: unsigned 9u || short  (21, lor)
   190: unsigned 9u || short  (-33, lor)
   191: unsigned 3000000000u || short  (21, lor)
   192: unsigned 3000000000u || short  (-33, lor)
   193: unsigned 9u || unsigned short  (5u, lor)
   194: unsigned 9u || unsigned short  (300u, lor)
   195: unsigned 3000000000u || unsigned short  (5u, lor)
   196: unsigned 3000000000u || unsigned short  (300u, lor)
   197: unsigned 9u || int  (11, lor)
   198: unsigned 9u || int  (-47, lor)
   199: unsigned 3000000000u || int  (11, lor)
   200: unsigned 3000000000u || int  (-47, lor)
   201: unsigned 9u || unsigned  (9u, lor)
   202: unsigned 9u || unsigned  (3000000000u, lor)
   203: unsigned 3000000000u || unsigned  (9u, lor)
   204: unsigned 3000000000u || unsigned  (3000000000u, lor)
   205: unsigned 9u || long long  (13LL, lor)
   206: unsigned 9u || long long  (-1048576LL, lor)
   207: unsigned 3000000000u || long long  (13LL, lor)
   208: unsigned 3000000000u || long long  (-1048576LL, lor)
   209: unsigned 9u || unsigned long long  (17ULL, lor)
   210: unsigned 9u || unsigned long long  (9223372036854775808ULL, lor)
   211: unsigned 3000000000u || unsigned long long  (17ULL, lor)
   212: unsigned 3000000000u || unsigned long long  (9223372036854775808ULL, lor)
   213: unsigned 9u || float  (2.0f, lor)
   214: unsigned 9u || float  (-1.25f, lor)
   215: unsigned 3000000000u || float  (2.0f, lor)
   216: unsigned 3000000000u || float  (-1.25f, lor)
   217: long long 13LL || signed char  (7, lor)
   218: long long 13LL || signed char  (-9, lor)
   219: long long -1048576LL || signed char  (7, lor)
   220: long long -1048576LL || signed char  (-9, lor)
   221: long long 13LL || unsigned char  (3u, lor)
   222: long long 13LL || unsigned char  (200u, lor)
   223: long long -1048576LL || unsigned char  (3u, lor)
   224: long long -1048576LL || unsigned char  (200u, lor)
   225: long long 13LL || short  (21, lor)
   226: long long 13LL || short  (-33, lor)
   227: long long -1048576LL || short  (21, lor)
   228: long long -1048576LL || short  (-33, lor)
   229: long long 13LL || unsigned short  (5u, lor)
   230: long long 13LL || unsigned short  (300u, lor)
   231: long long -1048576LL || unsigned short  (5u, lor)
   232: long long -1048576LL || unsigned short  (300u, lor)
   233: long long 13LL || int  (11, lor)
   234: long long 13LL || int  (-47, lor)
   235: long long -1048576LL || int  (11, lor)
   236: long long -1048576LL || int  (-47, lor)
   237: long long 13LL || unsigned  (9u, lor)
   238: long long 13LL || unsigned  (3000000000u, lor)
   239: long long -1048576LL || unsigned  (9u, lor)
   240: long long -1048576LL || unsigned  (3000000000u, lor)
   241: long long 13LL || long long  (13LL, lor)
   242: long long 13LL || long long  (-1048576LL, lor)
   243: long long -1048576LL || long long  (13LL, lor)
   244: long long -1048576LL || long long  (-1048576LL, lor)
   245: long long 13LL || unsigned long long  (17ULL, lor)
   246: long long 13LL || unsigned long long  (9223372036854775808ULL, lor)
   247: long long -1048576LL || unsigned long long  (17ULL, lor)
   248: long long -1048576LL || unsigned long long  (9223372036854775808ULL, lor)
   249: long long 13LL || float  (2.0f, lor)
   250: long long 13LL || float  (-1.25f, lor)
   251: long long -1048576LL || float  (2.0f, lor)
   252: long long -1048576LL || float  (-1.25f, lor)
   253: unsigned long long 17ULL || signed char  (7, lor)
   254: unsigned long long 17ULL || signed char  (-9, lor)
   255: unsigned long long 9223372036854775808ULL || signed char  (7, lor)
   256: unsigned long long 9223372036854775808ULL || signed char  (-9, lor)
   257: unsigned long long 17ULL || unsigned char  (3u, lor)
   258: unsigned long long 17ULL || unsigned char  (200u, lor)
   259: unsigned long long 9223372036854775808ULL || unsigned char  (3u, lor)
   260: unsigned long long 9223372036854775808ULL || unsigned char  (200u, lor)
   261: unsigned long long 17ULL || short  (21, lor)
   262: unsigned long long 17ULL || short  (-33, lor)
   263: unsigned long long 9223372036854775808ULL || short  (21, lor)
   264: unsigned long long 9223372036854775808ULL || short  (-33, lor)
   265: unsigned long long 17ULL || unsigned short  (5u, lor)
   266: unsigned long long 17ULL || unsigned short  (300u, lor)
   267: unsigned long long 9223372036854775808ULL || unsigned short  (5u, lor)
   268: unsigned long long 9223372036854775808ULL || unsigned short  (300u, lor)
   269: unsigned long long 17ULL || int  (11, lor)
   270: unsigned long long 17ULL || int  (-47, lor)
   271: unsigned long long 9223372036854775808ULL || int  (11, lor)
   272: unsigned long long 9223372036854775808ULL || int  (-47, lor)
   273: unsigned long long 17ULL || unsigned  (9u, lor)
   274: unsigned long long 17ULL || unsigned  (3000000000u, lor)
   275: unsigned long long 9223372036854775808ULL || unsigned  (9u, lor)
   276: unsigned long long 9223372036854775808ULL || unsigned  (3000000000u, lor)
   277: unsigned long long 17ULL || long long  (13LL, lor)
   278: unsigned long long 17ULL || long long  (-1048576LL, lor)
   279: unsigned long long 9223372036854775808ULL || long long  (13LL, lor)
   280: unsigned long long 9223372036854775808ULL || long long  (-1048576LL, lor)
   281: unsigned long long 17ULL || unsigned long long  (17ULL, lor)
   282: unsigned long long 17ULL || unsigned long long  (9223372036854775808ULL, lor)
   283: unsigned long long 9223372036854775808ULL || unsigned long long  (17ULL, lor)
   284: unsigned long long 9223372036854775808ULL || unsigned long long  (9223372036854775808ULL, lor)
   285: unsigned long long 17ULL || float  (2.0f, lor)
   286: unsigned long long 17ULL || float  (-1.25f, lor)
   287: unsigned long long 9223372036854775808ULL || float  (2.0f, lor)
   288: unsigned long long 9223372036854775808ULL || float  (-1.25f, lor)
   289: float 2.0f || signed char  (7, lor)
   290: float 2.0f || signed char  (-9, lor)
   291: float -1.25f || signed char  (7, lor)
   292: float -1.25f || signed char  (-9, lor)
   293: float 2.0f || unsigned char  (3u, lor)
   294: float 2.0f || unsigned char  (200u, lor)
   295: float -1.25f || unsigned char  (3u, lor)
   296: float -1.25f || unsigned char  (200u, lor)
   297: float 2.0f || short  (21, lor)
   298: float 2.0f || short  (-33, lor)
   299: float -1.25f || short  (21, lor)
   300: float -1.25f || short  (-33, lor)
   301: float 2.0f || unsigned short  (5u, lor)
   302: float 2.0f || unsigned short  (300u, lor)
   303: float -1.25f || unsigned short  (5u, lor)
   304: float -1.25f || unsigned short  (300u, lor)
   305: float 2.0f || int  (11, lor)
   306: float 2.0f || int  (-47, lor)
   307: float -1.25f || int  (11, lor)
   308: float -1.25f || int  (-47, lor)
   309: float 2.0f || unsigned  (9u, lor)
   310: float 2.0f || unsigned  (3000000000u, lor)
   311: float -1.25f || unsigned  (9u, lor)
   312: float -1.25f || unsigned  (3000000000u, lor)
   313: float 2.0f || long long  (13LL, lor)
   314: float 2.0f || long long  (-1048576LL, lor)
   315: float -1.25f || long long  (13LL, lor)
   316: float -1.25f || long long  (-1048576LL, lor)
   317: float 2.0f || unsigned long long  (17ULL, lor)
   318: float 2.0f || unsigned long long  (9223372036854775808ULL, lor)
   319: float -1.25f || unsigned long long  (17ULL, lor)
   320: float -1.25f || unsigned long long  (9223372036854775808ULL, lor)
   321: float 2.0f || float  (2.0f, lor)
   322: float 2.0f || float  (-1.25f, lor)
   323: float -1.25f || float  (2.0f, lor)
   324: float -1.25f || float  (-1.25f, lor)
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
   31u,31u,31u,31u,31u,31u,
   31u,31u,31u,31u,31u,31u,
   31u,31u,31u,31u,31u,31u,
   31u,31u,31u,31u,31u,31u,
   31u,31u,31u,31u,31u,31u,
   31u,31u,31u,31u,31u,31u,
   31u,31u,31u,31u,31u,31u,
   31u,31u,31u,31u,31u,31u,
   31u,31u,31u,31u,31u,31u,
   31u,31u,31u,31u,31u,31u,
   31u,31u,31u,31u,31u,31u,
   31u,31u,31u,31u,31u,31u,
   31u,31u,31u,31u,31u,31u,
   31u,31u,31u,31u,31u,31u,
   31u,31u,31u,31u,31u,31u,
   31u,31u,31u,31u,31u,31u,
   31u,31u,31u,31u,31u,31u,
   31u,31u,31u,31u,31u,31u,
   31u,31u,31u,31u,31u,31u,
   31u,31u,31u,31u,31u,31u,
   31u,31u,31u,31u,31u,31u,
   31u,31u,31u,31u,31u,31u,
   31u,31u,31u,31u,31u,31u,
   31u,31u,31u,31u,31u,31u,
   31u,31u,31u,31u,31u,31u,
   31u,31u,31u,31u,31u,31u,
   31u,31u,31u,31u,31u,31u,
   31u,31u,31u,31u,31u,31u,
   31u,31u,31u,31u,31u,31u,
   31u,31u,31u,31u,31u,31u,
   31u,31u,31u,31u,31u,31u,
   31u,31u,31u,31u,31u,31u,
   31u,31u,31u,31u,31u,31u,
   31u,31u,31u,31u,31u,31u,
   31u,31u,31u,31u,31u,31u,
   31u,31u,31u,31u,31u,31u,
   31u,31u,31u,31u,31u,31u,
   31u,31u,31u,31u,31u,31u,
   31u,31u,31u,31u,31u,31u,
   31u,31u,31u,31u,31u,31u,
   31u,31u,31u,31u,31u,31u,
   31u,31u,31u,31u,31u,31u,
   31u,31u,31u,31u,31u,31u,
   31u,31u,31u,31u,31u,31u,
   31u,31u,31u,31u,31u,31u,
   31u,31u,31u,31u,31u,31u,
   31u,31u,31u,31u,31u,31u,
   31u,31u,31u,31u,31u,31u,
   31u,31u,31u,31u,31u,31u,
   31u,31u,31u,31u,31u,31u,
   31u,31u,31u,31u,31u,31u,
   31u,31u,31u,31u,31u,31u,
   31u,31u,31u,31u,31u,31u,
   31u,31u,31u,31u,31u,31u
};

#define CHECK(sig) do {                              \
   unsigned s_ = (unsigned)(sig);                     \
   if (!bad && s_ != expect[cell]) bad = cell + 1u;   \
   cell++;                                            \
} while (0)


int test_main(void)
{
   CHECK(isig(l_sc_0 || r_sc_70));
   CHECK(isig(l_sc_0 || r_sc_91));
   CHECK(isig(l_sc_1 || r_sc_70));
   CHECK(isig(l_sc_1 || r_sc_91));
   CHECK(isig(l_sc_0 || r_uc_30));
   CHECK(isig(l_sc_0 || r_uc_2001));
   CHECK(isig(l_sc_1 || r_uc_30));
   CHECK(isig(l_sc_1 || r_uc_2001));
   CHECK(isig(l_sc_0 || r_sh_210));
   CHECK(isig(l_sc_0 || r_sh_331));
   CHECK(isig(l_sc_1 || r_sh_210));
   CHECK(isig(l_sc_1 || r_sh_331));
   CHECK(isig(l_sc_0 || r_us_50));
   CHECK(isig(l_sc_0 || r_us_3001));
   CHECK(isig(l_sc_1 || r_us_50));
   CHECK(isig(l_sc_1 || r_us_3001));
   CHECK(isig(l_sc_0 || r_si_110));
   CHECK(isig(l_sc_0 || r_si_471));
   CHECK(isig(l_sc_1 || r_si_110));
   CHECK(isig(l_sc_1 || r_si_471));
   CHECK(isig(l_sc_0 || r_ui_90));
   CHECK(isig(l_sc_0 || r_ui_30000000001));
   CHECK(isig(l_sc_1 || r_ui_90));
   CHECK(isig(l_sc_1 || r_ui_30000000001));
   CHECK(isig(l_sc_0 || r_sl_130));
   CHECK(isig(l_sc_0 || r_sl_10485761));
   CHECK(isig(l_sc_1 || r_sl_130));
   CHECK(isig(l_sc_1 || r_sl_10485761));
   CHECK(isig(l_sc_0 || r_ul_170));
   CHECK(isig(l_sc_0 || r_ul_9223372036851));
   CHECK(isig(l_sc_1 || r_ul_170));
   CHECK(isig(l_sc_1 || r_ul_9223372036851));
   CHECK(isig(l_sc_0 || r_fl_200));
   CHECK(isig(l_sc_0 || r_fl_1251));
   CHECK(isig(l_sc_1 || r_fl_200));
   CHECK(isig(l_sc_1 || r_fl_1251));
   CHECK(isig(l_uc_0 || r_sc_70));
   CHECK(isig(l_uc_0 || r_sc_91));
   CHECK(isig(l_uc_1 || r_sc_70));
   CHECK(isig(l_uc_1 || r_sc_91));
   CHECK(isig(l_uc_0 || r_uc_30));
   CHECK(isig(l_uc_0 || r_uc_2001));
   CHECK(isig(l_uc_1 || r_uc_30));
   CHECK(isig(l_uc_1 || r_uc_2001));
   CHECK(isig(l_uc_0 || r_sh_210));
   CHECK(isig(l_uc_0 || r_sh_331));
   CHECK(isig(l_uc_1 || r_sh_210));
   CHECK(isig(l_uc_1 || r_sh_331));
   CHECK(isig(l_uc_0 || r_us_50));
   CHECK(isig(l_uc_0 || r_us_3001));
   CHECK(isig(l_uc_1 || r_us_50));
   CHECK(isig(l_uc_1 || r_us_3001));
   CHECK(isig(l_uc_0 || r_si_110));
   CHECK(isig(l_uc_0 || r_si_471));
   CHECK(isig(l_uc_1 || r_si_110));
   CHECK(isig(l_uc_1 || r_si_471));
   CHECK(isig(l_uc_0 || r_ui_90));
   CHECK(isig(l_uc_0 || r_ui_30000000001));
   CHECK(isig(l_uc_1 || r_ui_90));
   CHECK(isig(l_uc_1 || r_ui_30000000001));
   CHECK(isig(l_uc_0 || r_sl_130));
   CHECK(isig(l_uc_0 || r_sl_10485761));
   CHECK(isig(l_uc_1 || r_sl_130));
   CHECK(isig(l_uc_1 || r_sl_10485761));
   CHECK(isig(l_uc_0 || r_ul_170));
   CHECK(isig(l_uc_0 || r_ul_9223372036851));
   CHECK(isig(l_uc_1 || r_ul_170));
   CHECK(isig(l_uc_1 || r_ul_9223372036851));
   CHECK(isig(l_uc_0 || r_fl_200));
   CHECK(isig(l_uc_0 || r_fl_1251));
   CHECK(isig(l_uc_1 || r_fl_200));
   CHECK(isig(l_uc_1 || r_fl_1251));
   CHECK(isig(l_sh_0 || r_sc_70));
   CHECK(isig(l_sh_0 || r_sc_91));
   CHECK(isig(l_sh_1 || r_sc_70));
   CHECK(isig(l_sh_1 || r_sc_91));
   CHECK(isig(l_sh_0 || r_uc_30));
   CHECK(isig(l_sh_0 || r_uc_2001));
   CHECK(isig(l_sh_1 || r_uc_30));
   CHECK(isig(l_sh_1 || r_uc_2001));
   CHECK(isig(l_sh_0 || r_sh_210));
   CHECK(isig(l_sh_0 || r_sh_331));
   CHECK(isig(l_sh_1 || r_sh_210));
   CHECK(isig(l_sh_1 || r_sh_331));
   CHECK(isig(l_sh_0 || r_us_50));
   CHECK(isig(l_sh_0 || r_us_3001));
   CHECK(isig(l_sh_1 || r_us_50));
   CHECK(isig(l_sh_1 || r_us_3001));
   CHECK(isig(l_sh_0 || r_si_110));
   CHECK(isig(l_sh_0 || r_si_471));
   CHECK(isig(l_sh_1 || r_si_110));
   CHECK(isig(l_sh_1 || r_si_471));
   CHECK(isig(l_sh_0 || r_ui_90));
   CHECK(isig(l_sh_0 || r_ui_30000000001));
   CHECK(isig(l_sh_1 || r_ui_90));
   CHECK(isig(l_sh_1 || r_ui_30000000001));
   CHECK(isig(l_sh_0 || r_sl_130));
   CHECK(isig(l_sh_0 || r_sl_10485761));
   CHECK(isig(l_sh_1 || r_sl_130));
   CHECK(isig(l_sh_1 || r_sl_10485761));
   CHECK(isig(l_sh_0 || r_ul_170));
   CHECK(isig(l_sh_0 || r_ul_9223372036851));
   CHECK(isig(l_sh_1 || r_ul_170));
   CHECK(isig(l_sh_1 || r_ul_9223372036851));
   CHECK(isig(l_sh_0 || r_fl_200));
   CHECK(isig(l_sh_0 || r_fl_1251));
   CHECK(isig(l_sh_1 || r_fl_200));
   CHECK(isig(l_sh_1 || r_fl_1251));
   CHECK(isig(l_us_0 || r_sc_70));
   CHECK(isig(l_us_0 || r_sc_91));
   CHECK(isig(l_us_1 || r_sc_70));
   CHECK(isig(l_us_1 || r_sc_91));
   CHECK(isig(l_us_0 || r_uc_30));
   CHECK(isig(l_us_0 || r_uc_2001));
   CHECK(isig(l_us_1 || r_uc_30));
   CHECK(isig(l_us_1 || r_uc_2001));
   CHECK(isig(l_us_0 || r_sh_210));
   CHECK(isig(l_us_0 || r_sh_331));
   CHECK(isig(l_us_1 || r_sh_210));
   CHECK(isig(l_us_1 || r_sh_331));
   CHECK(isig(l_us_0 || r_us_50));
   CHECK(isig(l_us_0 || r_us_3001));
   CHECK(isig(l_us_1 || r_us_50));
   CHECK(isig(l_us_1 || r_us_3001));
   CHECK(isig(l_us_0 || r_si_110));
   CHECK(isig(l_us_0 || r_si_471));
   CHECK(isig(l_us_1 || r_si_110));
   CHECK(isig(l_us_1 || r_si_471));
   CHECK(isig(l_us_0 || r_ui_90));
   CHECK(isig(l_us_0 || r_ui_30000000001));
   CHECK(isig(l_us_1 || r_ui_90));
   CHECK(isig(l_us_1 || r_ui_30000000001));
   CHECK(isig(l_us_0 || r_sl_130));
   CHECK(isig(l_us_0 || r_sl_10485761));
   CHECK(isig(l_us_1 || r_sl_130));
   CHECK(isig(l_us_1 || r_sl_10485761));
   CHECK(isig(l_us_0 || r_ul_170));
   CHECK(isig(l_us_0 || r_ul_9223372036851));
   CHECK(isig(l_us_1 || r_ul_170));
   CHECK(isig(l_us_1 || r_ul_9223372036851));
   CHECK(isig(l_us_0 || r_fl_200));
   CHECK(isig(l_us_0 || r_fl_1251));
   CHECK(isig(l_us_1 || r_fl_200));
   CHECK(isig(l_us_1 || r_fl_1251));
   CHECK(isig(l_si_0 || r_sc_70));
   CHECK(isig(l_si_0 || r_sc_91));
   CHECK(isig(l_si_1 || r_sc_70));
   CHECK(isig(l_si_1 || r_sc_91));
   CHECK(isig(l_si_0 || r_uc_30));
   CHECK(isig(l_si_0 || r_uc_2001));
   CHECK(isig(l_si_1 || r_uc_30));
   CHECK(isig(l_si_1 || r_uc_2001));
   CHECK(isig(l_si_0 || r_sh_210));
   CHECK(isig(l_si_0 || r_sh_331));
   CHECK(isig(l_si_1 || r_sh_210));
   CHECK(isig(l_si_1 || r_sh_331));
   CHECK(isig(l_si_0 || r_us_50));
   CHECK(isig(l_si_0 || r_us_3001));
   CHECK(isig(l_si_1 || r_us_50));
   CHECK(isig(l_si_1 || r_us_3001));
   CHECK(isig(l_si_0 || r_si_110));
   CHECK(isig(l_si_0 || r_si_471));
   CHECK(isig(l_si_1 || r_si_110));
   CHECK(isig(l_si_1 || r_si_471));
   CHECK(isig(l_si_0 || r_ui_90));
   CHECK(isig(l_si_0 || r_ui_30000000001));
   CHECK(isig(l_si_1 || r_ui_90));
   CHECK(isig(l_si_1 || r_ui_30000000001));
   CHECK(isig(l_si_0 || r_sl_130));
   CHECK(isig(l_si_0 || r_sl_10485761));
   CHECK(isig(l_si_1 || r_sl_130));
   CHECK(isig(l_si_1 || r_sl_10485761));
   CHECK(isig(l_si_0 || r_ul_170));
   CHECK(isig(l_si_0 || r_ul_9223372036851));
   CHECK(isig(l_si_1 || r_ul_170));
   CHECK(isig(l_si_1 || r_ul_9223372036851));
   CHECK(isig(l_si_0 || r_fl_200));
   CHECK(isig(l_si_0 || r_fl_1251));
   CHECK(isig(l_si_1 || r_fl_200));
   CHECK(isig(l_si_1 || r_fl_1251));
   CHECK(isig(l_ui_0 || r_sc_70));
   CHECK(isig(l_ui_0 || r_sc_91));
   CHECK(isig(l_ui_1 || r_sc_70));
   CHECK(isig(l_ui_1 || r_sc_91));
   CHECK(isig(l_ui_0 || r_uc_30));
   CHECK(isig(l_ui_0 || r_uc_2001));
   CHECK(isig(l_ui_1 || r_uc_30));
   CHECK(isig(l_ui_1 || r_uc_2001));
   CHECK(isig(l_ui_0 || r_sh_210));
   CHECK(isig(l_ui_0 || r_sh_331));
   CHECK(isig(l_ui_1 || r_sh_210));
   CHECK(isig(l_ui_1 || r_sh_331));
   CHECK(isig(l_ui_0 || r_us_50));
   CHECK(isig(l_ui_0 || r_us_3001));
   CHECK(isig(l_ui_1 || r_us_50));
   CHECK(isig(l_ui_1 || r_us_3001));
   CHECK(isig(l_ui_0 || r_si_110));
   CHECK(isig(l_ui_0 || r_si_471));
   CHECK(isig(l_ui_1 || r_si_110));
   CHECK(isig(l_ui_1 || r_si_471));
   CHECK(isig(l_ui_0 || r_ui_90));
   CHECK(isig(l_ui_0 || r_ui_30000000001));
   CHECK(isig(l_ui_1 || r_ui_90));
   CHECK(isig(l_ui_1 || r_ui_30000000001));
   CHECK(isig(l_ui_0 || r_sl_130));
   CHECK(isig(l_ui_0 || r_sl_10485761));
   CHECK(isig(l_ui_1 || r_sl_130));
   CHECK(isig(l_ui_1 || r_sl_10485761));
   CHECK(isig(l_ui_0 || r_ul_170));
   CHECK(isig(l_ui_0 || r_ul_9223372036851));
   CHECK(isig(l_ui_1 || r_ul_170));
   CHECK(isig(l_ui_1 || r_ul_9223372036851));
   CHECK(isig(l_ui_0 || r_fl_200));
   CHECK(isig(l_ui_0 || r_fl_1251));
   CHECK(isig(l_ui_1 || r_fl_200));
   CHECK(isig(l_ui_1 || r_fl_1251));
   CHECK(isig(l_sl_0 || r_sc_70));
   CHECK(isig(l_sl_0 || r_sc_91));
   CHECK(isig(l_sl_1 || r_sc_70));
   CHECK(isig(l_sl_1 || r_sc_91));
   CHECK(isig(l_sl_0 || r_uc_30));
   CHECK(isig(l_sl_0 || r_uc_2001));
   CHECK(isig(l_sl_1 || r_uc_30));
   CHECK(isig(l_sl_1 || r_uc_2001));
   CHECK(isig(l_sl_0 || r_sh_210));
   CHECK(isig(l_sl_0 || r_sh_331));
   CHECK(isig(l_sl_1 || r_sh_210));
   CHECK(isig(l_sl_1 || r_sh_331));
   CHECK(isig(l_sl_0 || r_us_50));
   CHECK(isig(l_sl_0 || r_us_3001));
   CHECK(isig(l_sl_1 || r_us_50));
   CHECK(isig(l_sl_1 || r_us_3001));
   CHECK(isig(l_sl_0 || r_si_110));
   CHECK(isig(l_sl_0 || r_si_471));
   CHECK(isig(l_sl_1 || r_si_110));
   CHECK(isig(l_sl_1 || r_si_471));
   CHECK(isig(l_sl_0 || r_ui_90));
   CHECK(isig(l_sl_0 || r_ui_30000000001));
   CHECK(isig(l_sl_1 || r_ui_90));
   CHECK(isig(l_sl_1 || r_ui_30000000001));
   CHECK(isig(l_sl_0 || r_sl_130));
   CHECK(isig(l_sl_0 || r_sl_10485761));
   CHECK(isig(l_sl_1 || r_sl_130));
   CHECK(isig(l_sl_1 || r_sl_10485761));
   CHECK(isig(l_sl_0 || r_ul_170));
   CHECK(isig(l_sl_0 || r_ul_9223372036851));
   CHECK(isig(l_sl_1 || r_ul_170));
   CHECK(isig(l_sl_1 || r_ul_9223372036851));
   CHECK(isig(l_sl_0 || r_fl_200));
   CHECK(isig(l_sl_0 || r_fl_1251));
   CHECK(isig(l_sl_1 || r_fl_200));
   CHECK(isig(l_sl_1 || r_fl_1251));
   CHECK(isig(l_ul_0 || r_sc_70));
   CHECK(isig(l_ul_0 || r_sc_91));
   CHECK(isig(l_ul_1 || r_sc_70));
   CHECK(isig(l_ul_1 || r_sc_91));
   CHECK(isig(l_ul_0 || r_uc_30));
   CHECK(isig(l_ul_0 || r_uc_2001));
   CHECK(isig(l_ul_1 || r_uc_30));
   CHECK(isig(l_ul_1 || r_uc_2001));
   CHECK(isig(l_ul_0 || r_sh_210));
   CHECK(isig(l_ul_0 || r_sh_331));
   CHECK(isig(l_ul_1 || r_sh_210));
   CHECK(isig(l_ul_1 || r_sh_331));
   CHECK(isig(l_ul_0 || r_us_50));
   CHECK(isig(l_ul_0 || r_us_3001));
   CHECK(isig(l_ul_1 || r_us_50));
   CHECK(isig(l_ul_1 || r_us_3001));
   CHECK(isig(l_ul_0 || r_si_110));
   CHECK(isig(l_ul_0 || r_si_471));
   CHECK(isig(l_ul_1 || r_si_110));
   CHECK(isig(l_ul_1 || r_si_471));
   CHECK(isig(l_ul_0 || r_ui_90));
   CHECK(isig(l_ul_0 || r_ui_30000000001));
   CHECK(isig(l_ul_1 || r_ui_90));
   CHECK(isig(l_ul_1 || r_ui_30000000001));
   CHECK(isig(l_ul_0 || r_sl_130));
   CHECK(isig(l_ul_0 || r_sl_10485761));
   CHECK(isig(l_ul_1 || r_sl_130));
   CHECK(isig(l_ul_1 || r_sl_10485761));
   CHECK(isig(l_ul_0 || r_ul_170));
   CHECK(isig(l_ul_0 || r_ul_9223372036851));
   CHECK(isig(l_ul_1 || r_ul_170));
   CHECK(isig(l_ul_1 || r_ul_9223372036851));
   CHECK(isig(l_ul_0 || r_fl_200));
   CHECK(isig(l_ul_0 || r_fl_1251));
   CHECK(isig(l_ul_1 || r_fl_200));
   CHECK(isig(l_ul_1 || r_fl_1251));
   CHECK(isig(l_fl_0 || r_sc_70));
   CHECK(isig(l_fl_0 || r_sc_91));
   CHECK(isig(l_fl_1 || r_sc_70));
   CHECK(isig(l_fl_1 || r_sc_91));
   CHECK(isig(l_fl_0 || r_uc_30));
   CHECK(isig(l_fl_0 || r_uc_2001));
   CHECK(isig(l_fl_1 || r_uc_30));
   CHECK(isig(l_fl_1 || r_uc_2001));
   CHECK(isig(l_fl_0 || r_sh_210));
   CHECK(isig(l_fl_0 || r_sh_331));
   CHECK(isig(l_fl_1 || r_sh_210));
   CHECK(isig(l_fl_1 || r_sh_331));
   CHECK(isig(l_fl_0 || r_us_50));
   CHECK(isig(l_fl_0 || r_us_3001));
   CHECK(isig(l_fl_1 || r_us_50));
   CHECK(isig(l_fl_1 || r_us_3001));
   CHECK(isig(l_fl_0 || r_si_110));
   CHECK(isig(l_fl_0 || r_si_471));
   CHECK(isig(l_fl_1 || r_si_110));
   CHECK(isig(l_fl_1 || r_si_471));
   CHECK(isig(l_fl_0 || r_ui_90));
   CHECK(isig(l_fl_0 || r_ui_30000000001));
   CHECK(isig(l_fl_1 || r_ui_90));
   CHECK(isig(l_fl_1 || r_ui_30000000001));
   CHECK(isig(l_fl_0 || r_sl_130));
   CHECK(isig(l_fl_0 || r_sl_10485761));
   CHECK(isig(l_fl_1 || r_sl_130));
   CHECK(isig(l_fl_1 || r_sl_10485761));
   CHECK(isig(l_fl_0 || r_ul_170));
   CHECK(isig(l_fl_0 || r_ul_9223372036851));
   CHECK(isig(l_fl_1 || r_ul_170));
   CHECK(isig(l_fl_1 || r_ul_9223372036851));
   CHECK(isig(l_fl_0 || r_fl_200));
   CHECK(isig(l_fl_0 || r_fl_1251));
   CHECK(isig(l_fl_1 || r_fl_200));
   CHECK(isig(l_fl_1 || r_fl_1251));
   return (int)bad;
}
