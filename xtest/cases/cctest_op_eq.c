// SPDX-License-Identifier: GPL-3.0
// cctest_op_eq.c --- cctest case op_eq
// Copyright (c) 2026 Jakob Kastelic

/* @expect 0x0 */
/* @exp_ticks 0xae4 */
/* @sim_err 1144 */

/* A nonzero answer is the index of the first cell that
   disagreed with the host, plus one:

   1: signed char 7 == signed char  (7, eq)
   2: signed char 7 == signed char  (-9, eq)
   3: signed char -9 == signed char  (7, eq)
   4: signed char -9 == signed char  (-9, eq)
   5: signed char 7 == unsigned char  (3u, eq)
   6: signed char 7 == unsigned char  (200u, eq)
   7: signed char -9 == unsigned char  (3u, eq)
   8: signed char -9 == unsigned char  (200u, eq)
   9: signed char 7 == short  (21, eq)
   10: signed char 7 == short  (-33, eq)
   11: signed char -9 == short  (21, eq)
   12: signed char -9 == short  (-33, eq)
   13: signed char 7 == unsigned short  (5u, eq)
   14: signed char 7 == unsigned short  (300u, eq)
   15: signed char -9 == unsigned short  (5u, eq)
   16: signed char -9 == unsigned short  (300u, eq)
   17: signed char 7 == int  (11, eq)
   18: signed char 7 == int  (-47, eq)
   19: signed char -9 == int  (11, eq)
   20: signed char -9 == int  (-47, eq)
   21: signed char 7 == unsigned  (9u, eq)
   22: signed char 7 == unsigned  (3000000000u, eq)
   23: signed char -9 == unsigned  (9u, eq)
   24: signed char -9 == unsigned  (3000000000u, eq)
   25: signed char 7 == long long  (13LL, eq)
   26: signed char 7 == long long  (-1048576LL, eq)
   27: signed char -9 == long long  (13LL, eq)
   28: signed char -9 == long long  (-1048576LL, eq)
   29: signed char 7 == unsigned long long  (17ULL, eq)
   30: signed char 7 == unsigned long long  (9223372036854775808ULL, eq)
   31: signed char -9 == unsigned long long  (17ULL, eq)
   32: signed char -9 == unsigned long long  (9223372036854775808ULL, eq)
   33: signed char 7 == float  (2.0f, eq)
   34: signed char 7 == float  (-1.25f, eq)
   35: signed char -9 == float  (2.0f, eq)
   36: signed char -9 == float  (-1.25f, eq)
   37: unsigned char 3u == signed char  (7, eq)
   38: unsigned char 3u == signed char  (-9, eq)
   39: unsigned char 200u == signed char  (7, eq)
   40: unsigned char 200u == signed char  (-9, eq)
   41: unsigned char 3u == unsigned char  (3u, eq)
   42: unsigned char 3u == unsigned char  (200u, eq)
   43: unsigned char 200u == unsigned char  (3u, eq)
   44: unsigned char 200u == unsigned char  (200u, eq)
   45: unsigned char 3u == short  (21, eq)
   46: unsigned char 3u == short  (-33, eq)
   47: unsigned char 200u == short  (21, eq)
   48: unsigned char 200u == short  (-33, eq)
   49: unsigned char 3u == unsigned short  (5u, eq)
   50: unsigned char 3u == unsigned short  (300u, eq)
   51: unsigned char 200u == unsigned short  (5u, eq)
   52: unsigned char 200u == unsigned short  (300u, eq)
   53: unsigned char 3u == int  (11, eq)
   54: unsigned char 3u == int  (-47, eq)
   55: unsigned char 200u == int  (11, eq)
   56: unsigned char 200u == int  (-47, eq)
   57: unsigned char 3u == unsigned  (9u, eq)
   58: unsigned char 3u == unsigned  (3000000000u, eq)
   59: unsigned char 200u == unsigned  (9u, eq)
   60: unsigned char 200u == unsigned  (3000000000u, eq)
   61: unsigned char 3u == long long  (13LL, eq)
   62: unsigned char 3u == long long  (-1048576LL, eq)
   63: unsigned char 200u == long long  (13LL, eq)
   64: unsigned char 200u == long long  (-1048576LL, eq)
   65: unsigned char 3u == unsigned long long  (17ULL, eq)
   66: unsigned char 3u == unsigned long long  (9223372036854775808ULL, eq)
   67: unsigned char 200u == unsigned long long  (17ULL, eq)
   68: unsigned char 200u == unsigned long long  (9223372036854775808ULL, eq)
   69: unsigned char 3u == float  (2.0f, eq)
   70: unsigned char 3u == float  (-1.25f, eq)
   71: unsigned char 200u == float  (2.0f, eq)
   72: unsigned char 200u == float  (-1.25f, eq)
   73: short 21 == signed char  (7, eq)
   74: short 21 == signed char  (-9, eq)
   75: short -33 == signed char  (7, eq)
   76: short -33 == signed char  (-9, eq)
   77: short 21 == unsigned char  (3u, eq)
   78: short 21 == unsigned char  (200u, eq)
   79: short -33 == unsigned char  (3u, eq)
   80: short -33 == unsigned char  (200u, eq)
   81: short 21 == short  (21, eq)
   82: short 21 == short  (-33, eq)
   83: short -33 == short  (21, eq)
   84: short -33 == short  (-33, eq)
   85: short 21 == unsigned short  (5u, eq)
   86: short 21 == unsigned short  (300u, eq)
   87: short -33 == unsigned short  (5u, eq)
   88: short -33 == unsigned short  (300u, eq)
   89: short 21 == int  (11, eq)
   90: short 21 == int  (-47, eq)
   91: short -33 == int  (11, eq)
   92: short -33 == int  (-47, eq)
   93: short 21 == unsigned  (9u, eq)
   94: short 21 == unsigned  (3000000000u, eq)
   95: short -33 == unsigned  (9u, eq)
   96: short -33 == unsigned  (3000000000u, eq)
   97: short 21 == long long  (13LL, eq)
   98: short 21 == long long  (-1048576LL, eq)
   99: short -33 == long long  (13LL, eq)
   100: short -33 == long long  (-1048576LL, eq)
   101: short 21 == unsigned long long  (17ULL, eq)
   102: short 21 == unsigned long long  (9223372036854775808ULL, eq)
   103: short -33 == unsigned long long  (17ULL, eq)
   104: short -33 == unsigned long long  (9223372036854775808ULL, eq)
   105: short 21 == float  (2.0f, eq)
   106: short 21 == float  (-1.25f, eq)
   107: short -33 == float  (2.0f, eq)
   108: short -33 == float  (-1.25f, eq)
   109: unsigned short 5u == signed char  (7, eq)
   110: unsigned short 5u == signed char  (-9, eq)
   111: unsigned short 300u == signed char  (7, eq)
   112: unsigned short 300u == signed char  (-9, eq)
   113: unsigned short 5u == unsigned char  (3u, eq)
   114: unsigned short 5u == unsigned char  (200u, eq)
   115: unsigned short 300u == unsigned char  (3u, eq)
   116: unsigned short 300u == unsigned char  (200u, eq)
   117: unsigned short 5u == short  (21, eq)
   118: unsigned short 5u == short  (-33, eq)
   119: unsigned short 300u == short  (21, eq)
   120: unsigned short 300u == short  (-33, eq)
   121: unsigned short 5u == unsigned short  (5u, eq)
   122: unsigned short 5u == unsigned short  (300u, eq)
   123: unsigned short 300u == unsigned short  (5u, eq)
   124: unsigned short 300u == unsigned short  (300u, eq)
   125: unsigned short 5u == int  (11, eq)
   126: unsigned short 5u == int  (-47, eq)
   127: unsigned short 300u == int  (11, eq)
   128: unsigned short 300u == int  (-47, eq)
   129: unsigned short 5u == unsigned  (9u, eq)
   130: unsigned short 5u == unsigned  (3000000000u, eq)
   131: unsigned short 300u == unsigned  (9u, eq)
   132: unsigned short 300u == unsigned  (3000000000u, eq)
   133: unsigned short 5u == long long  (13LL, eq)
   134: unsigned short 5u == long long  (-1048576LL, eq)
   135: unsigned short 300u == long long  (13LL, eq)
   136: unsigned short 300u == long long  (-1048576LL, eq)
   137: unsigned short 5u == unsigned long long  (17ULL, eq)
   138: unsigned short 5u == unsigned long long  (9223372036854775808ULL, eq)
   139: unsigned short 300u == unsigned long long  (17ULL, eq)
   140: unsigned short 300u == unsigned long long  (9223372036854775808ULL, eq)
   141: unsigned short 5u == float  (2.0f, eq)
   142: unsigned short 5u == float  (-1.25f, eq)
   143: unsigned short 300u == float  (2.0f, eq)
   144: unsigned short 300u == float  (-1.25f, eq)
   145: int 11 == signed char  (7, eq)
   146: int 11 == signed char  (-9, eq)
   147: int -47 == signed char  (7, eq)
   148: int -47 == signed char  (-9, eq)
   149: int 11 == unsigned char  (3u, eq)
   150: int 11 == unsigned char  (200u, eq)
   151: int -47 == unsigned char  (3u, eq)
   152: int -47 == unsigned char  (200u, eq)
   153: int 11 == short  (21, eq)
   154: int 11 == short  (-33, eq)
   155: int -47 == short  (21, eq)
   156: int -47 == short  (-33, eq)
   157: int 11 == unsigned short  (5u, eq)
   158: int 11 == unsigned short  (300u, eq)
   159: int -47 == unsigned short  (5u, eq)
   160: int -47 == unsigned short  (300u, eq)
   161: int 11 == int  (11, eq)
   162: int 11 == int  (-47, eq)
   163: int -47 == int  (11, eq)
   164: int -47 == int  (-47, eq)
   165: int 11 == unsigned  (9u, eq)
   166: int 11 == unsigned  (3000000000u, eq)
   167: int -47 == unsigned  (9u, eq)
   168: int -47 == unsigned  (3000000000u, eq)
   169: int 11 == long long  (13LL, eq)
   170: int 11 == long long  (-1048576LL, eq)
   171: int -47 == long long  (13LL, eq)
   172: int -47 == long long  (-1048576LL, eq)
   173: int 11 == unsigned long long  (17ULL, eq)
   174: int 11 == unsigned long long  (9223372036854775808ULL, eq)
   175: int -47 == unsigned long long  (17ULL, eq)
   176: int -47 == unsigned long long  (9223372036854775808ULL, eq)
   177: int 11 == float  (2.0f, eq)
   178: int 11 == float  (-1.25f, eq)
   179: int -47 == float  (2.0f, eq)
   180: int -47 == float  (-1.25f, eq)
   181: unsigned 9u == signed char  (7, eq)
   182: unsigned 9u == signed char  (-9, eq)
   183: unsigned 3000000000u == signed char  (7, eq)
   184: unsigned 3000000000u == signed char  (-9, eq)
   185: unsigned 9u == unsigned char  (3u, eq)
   186: unsigned 9u == unsigned char  (200u, eq)
   187: unsigned 3000000000u == unsigned char  (3u, eq)
   188: unsigned 3000000000u == unsigned char  (200u, eq)
   189: unsigned 9u == short  (21, eq)
   190: unsigned 9u == short  (-33, eq)
   191: unsigned 3000000000u == short  (21, eq)
   192: unsigned 3000000000u == short  (-33, eq)
   193: unsigned 9u == unsigned short  (5u, eq)
   194: unsigned 9u == unsigned short  (300u, eq)
   195: unsigned 3000000000u == unsigned short  (5u, eq)
   196: unsigned 3000000000u == unsigned short  (300u, eq)
   197: unsigned 9u == int  (11, eq)
   198: unsigned 9u == int  (-47, eq)
   199: unsigned 3000000000u == int  (11, eq)
   200: unsigned 3000000000u == int  (-47, eq)
   201: unsigned 9u == unsigned  (9u, eq)
   202: unsigned 9u == unsigned  (3000000000u, eq)
   203: unsigned 3000000000u == unsigned  (9u, eq)
   204: unsigned 3000000000u == unsigned  (3000000000u, eq)
   205: unsigned 9u == long long  (13LL, eq)
   206: unsigned 9u == long long  (-1048576LL, eq)
   207: unsigned 3000000000u == long long  (13LL, eq)
   208: unsigned 3000000000u == long long  (-1048576LL, eq)
   209: unsigned 9u == unsigned long long  (17ULL, eq)
   210: unsigned 9u == unsigned long long  (9223372036854775808ULL, eq)
   211: unsigned 3000000000u == unsigned long long  (17ULL, eq)
   212: unsigned 3000000000u == unsigned long long  (9223372036854775808ULL, eq)
   213: unsigned 9u == float  (2.0f, eq)
   214: unsigned 9u == float  (-1.25f, eq)
   215: unsigned 3000000000u == float  (2.0f, eq)
   216: unsigned 3000000000u == float  (-1.25f, eq)
   217: long long 13LL == signed char  (7, eq)
   218: long long 13LL == signed char  (-9, eq)
   219: long long -1048576LL == signed char  (7, eq)
   220: long long -1048576LL == signed char  (-9, eq)
   221: long long 13LL == unsigned char  (3u, eq)
   222: long long 13LL == unsigned char  (200u, eq)
   223: long long -1048576LL == unsigned char  (3u, eq)
   224: long long -1048576LL == unsigned char  (200u, eq)
   225: long long 13LL == short  (21, eq)
   226: long long 13LL == short  (-33, eq)
   227: long long -1048576LL == short  (21, eq)
   228: long long -1048576LL == short  (-33, eq)
   229: long long 13LL == unsigned short  (5u, eq)
   230: long long 13LL == unsigned short  (300u, eq)
   231: long long -1048576LL == unsigned short  (5u, eq)
   232: long long -1048576LL == unsigned short  (300u, eq)
   233: long long 13LL == int  (11, eq)
   234: long long 13LL == int  (-47, eq)
   235: long long -1048576LL == int  (11, eq)
   236: long long -1048576LL == int  (-47, eq)
   237: long long 13LL == unsigned  (9u, eq)
   238: long long 13LL == unsigned  (3000000000u, eq)
   239: long long -1048576LL == unsigned  (9u, eq)
   240: long long -1048576LL == unsigned  (3000000000u, eq)
   241: long long 13LL == long long  (13LL, eq)
   242: long long 13LL == long long  (-1048576LL, eq)
   243: long long -1048576LL == long long  (13LL, eq)
   244: long long -1048576LL == long long  (-1048576LL, eq)
   245: long long 13LL == unsigned long long  (17ULL, eq)
   246: long long 13LL == unsigned long long  (9223372036854775808ULL, eq)
   247: long long -1048576LL == unsigned long long  (17ULL, eq)
   248: long long -1048576LL == unsigned long long  (9223372036854775808ULL, eq)
   249: long long 13LL == float  (2.0f, eq)
   250: long long 13LL == float  (-1.25f, eq)
   251: long long -1048576LL == float  (2.0f, eq)
   252: long long -1048576LL == float  (-1.25f, eq)
   253: unsigned long long 17ULL == signed char  (7, eq)
   254: unsigned long long 17ULL == signed char  (-9, eq)
   255: unsigned long long 9223372036854775808ULL == signed char  (7, eq)
   256: unsigned long long 9223372036854775808ULL == signed char  (-9, eq)
   257: unsigned long long 17ULL == unsigned char  (3u, eq)
   258: unsigned long long 17ULL == unsigned char  (200u, eq)
   259: unsigned long long 9223372036854775808ULL == unsigned char  (3u, eq)
   260: unsigned long long 9223372036854775808ULL == unsigned char  (200u, eq)
   261: unsigned long long 17ULL == short  (21, eq)
   262: unsigned long long 17ULL == short  (-33, eq)
   263: unsigned long long 9223372036854775808ULL == short  (21, eq)
   264: unsigned long long 9223372036854775808ULL == short  (-33, eq)
   265: unsigned long long 17ULL == unsigned short  (5u, eq)
   266: unsigned long long 17ULL == unsigned short  (300u, eq)
   267: unsigned long long 9223372036854775808ULL == unsigned short  (5u, eq)
   268: unsigned long long 9223372036854775808ULL == unsigned short  (300u, eq)
   269: unsigned long long 17ULL == int  (11, eq)
   270: unsigned long long 17ULL == int  (-47, eq)
   271: unsigned long long 9223372036854775808ULL == int  (11, eq)
   272: unsigned long long 9223372036854775808ULL == int  (-47, eq)
   273: unsigned long long 17ULL == unsigned  (9u, eq)
   274: unsigned long long 17ULL == unsigned  (3000000000u, eq)
   275: unsigned long long 9223372036854775808ULL == unsigned  (9u, eq)
   276: unsigned long long 9223372036854775808ULL == unsigned  (3000000000u, eq)
   277: unsigned long long 17ULL == long long  (13LL, eq)
   278: unsigned long long 17ULL == long long  (-1048576LL, eq)
   279: unsigned long long 9223372036854775808ULL == long long  (13LL, eq)
   280: unsigned long long 9223372036854775808ULL == long long  (-1048576LL, eq)
   281: unsigned long long 17ULL == unsigned long long  (17ULL, eq)
   282: unsigned long long 17ULL == unsigned long long  (9223372036854775808ULL, eq)
   283: unsigned long long 9223372036854775808ULL == unsigned long long  (17ULL, eq)
   284: unsigned long long 9223372036854775808ULL == unsigned long long  (9223372036854775808ULL, eq)
   285: unsigned long long 17ULL == float  (2.0f, eq)
   286: unsigned long long 17ULL == float  (-1.25f, eq)
   287: unsigned long long 9223372036854775808ULL == float  (2.0f, eq)
   288: unsigned long long 9223372036854775808ULL == float  (-1.25f, eq)
   289: float 2.0f == signed char  (7, eq)
   290: float 2.0f == signed char  (-9, eq)
   291: float -1.25f == signed char  (7, eq)
   292: float -1.25f == signed char  (-9, eq)
   293: float 2.0f == unsigned char  (3u, eq)
   294: float 2.0f == unsigned char  (200u, eq)
   295: float -1.25f == unsigned char  (3u, eq)
   296: float -1.25f == unsigned char  (200u, eq)
   297: float 2.0f == short  (21, eq)
   298: float 2.0f == short  (-33, eq)
   299: float -1.25f == short  (21, eq)
   300: float -1.25f == short  (-33, eq)
   301: float 2.0f == unsigned short  (5u, eq)
   302: float 2.0f == unsigned short  (300u, eq)
   303: float -1.25f == unsigned short  (5u, eq)
   304: float -1.25f == unsigned short  (300u, eq)
   305: float 2.0f == int  (11, eq)
   306: float 2.0f == int  (-47, eq)
   307: float -1.25f == int  (11, eq)
   308: float -1.25f == int  (-47, eq)
   309: float 2.0f == unsigned  (9u, eq)
   310: float 2.0f == unsigned  (3000000000u, eq)
   311: float -1.25f == unsigned  (9u, eq)
   312: float -1.25f == unsigned  (3000000000u, eq)
   313: float 2.0f == long long  (13LL, eq)
   314: float 2.0f == long long  (-1048576LL, eq)
   315: float -1.25f == long long  (13LL, eq)
   316: float -1.25f == long long  (-1048576LL, eq)
   317: float 2.0f == unsigned long long  (17ULL, eq)
   318: float 2.0f == unsigned long long  (9223372036854775808ULL, eq)
   319: float -1.25f == unsigned long long  (17ULL, eq)
   320: float -1.25f == unsigned long long  (9223372036854775808ULL, eq)
   321: float 2.0f == float  (2.0f, eq)
   322: float 2.0f == float  (-1.25f, eq)
   323: float -1.25f == float  (2.0f, eq)
   324: float -1.25f == float  (-1.25f, eq)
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
   31u,0u,0u,31u,0u,0u,
   0u,0u,0u,0u,0u,0u,
   0u,0u,0u,0u,0u,0u,
   0u,0u,0u,0u,0u,0u,
   0u,0u,0u,0u,0u,0u,
   0u,0u,0u,0u,0u,0u,
   0u,0u,0u,0u,31u,0u,
   0u,31u,0u,0u,0u,0u,
   0u,0u,0u,0u,0u,0u,
   0u,0u,0u,0u,0u,0u,
   0u,0u,0u,0u,0u,0u,
   0u,0u,0u,0u,0u,0u,
   0u,0u,0u,0u,0u,0u,
   0u,0u,31u,0u,0u,31u,
   0u,0u,0u,0u,0u,0u,
   0u,0u,0u,0u,0u,0u,
   0u,0u,0u,0u,0u,0u,
   0u,0u,0u,0u,0u,0u,
   0u,0u,0u,0u,0u,0u,
   0u,0u,0u,0u,0u,0u,
   31u,0u,0u,31u,0u,0u,
   0u,0u,0u,0u,0u,0u,
   0u,0u,0u,0u,0u,0u,
   0u,0u,0u,0u,0u,0u,
   0u,0u,0u,0u,0u,0u,
   0u,0u,0u,0u,0u,0u,
   0u,0u,0u,0u,31u,0u,
   0u,31u,0u,0u,0u,0u,
   0u,0u,0u,0u,0u,0u,
   0u,0u,0u,0u,0u,0u,
   0u,0u,0u,0u,0u,0u,
   0u,0u,0u,0u,0u,0u,
   0u,0u,0u,0u,0u,0u,
   0u,0u,31u,0u,0u,31u,
   0u,0u,0u,0u,0u,0u,
   0u,0u,0u,0u,0u,0u,
   0u,0u,0u,0u,0u,0u,
   0u,0u,0u,0u,0u,0u,
   0u,0u,0u,0u,0u,0u,
   0u,0u,0u,0u,0u,0u,
   31u,0u,0u,31u,0u,0u,
   0u,0u,0u,0u,0u,0u,
   0u,0u,0u,0u,0u,0u,
   0u,0u,0u,0u,0u,0u,
   0u,0u,0u,0u,0u,0u,
   0u,0u,0u,0u,0u,0u,
   0u,0u,0u,0u,31u,0u,
   0u,31u,0u,0u,0u,0u,
   0u,0u,0u,0u,0u,0u,
   0u,0u,0u,0u,0u,0u,
   0u,0u,0u,0u,0u,0u,
   0u,0u,0u,0u,0u,0u,
   0u,0u,0u,0u,0u,0u,
   0u,0u,31u,0u,0u,31u
};

#define CHECK(sig) do {                              \
   unsigned s_ = (unsigned)(sig);                     \
   if (!bad && s_ != expect[cell]) bad = cell + 1u;   \
   cell++;                                            \
} while (0)


int test_main(void)
{
   CHECK(isig(l_sc_0 == r_sc_70));
   CHECK(isig(l_sc_0 == r_sc_91));
   CHECK(isig(l_sc_1 == r_sc_70));
   CHECK(isig(l_sc_1 == r_sc_91));
   CHECK(isig(l_sc_0 == r_uc_30));
   CHECK(isig(l_sc_0 == r_uc_2001));
   CHECK(isig(l_sc_1 == r_uc_30));
   CHECK(isig(l_sc_1 == r_uc_2001));
   CHECK(isig(l_sc_0 == r_sh_210));
   CHECK(isig(l_sc_0 == r_sh_331));
   CHECK(isig(l_sc_1 == r_sh_210));
   CHECK(isig(l_sc_1 == r_sh_331));
   CHECK(isig(l_sc_0 == r_us_50));
   CHECK(isig(l_sc_0 == r_us_3001));
   CHECK(isig(l_sc_1 == r_us_50));
   CHECK(isig(l_sc_1 == r_us_3001));
   CHECK(isig(l_sc_0 == r_si_110));
   CHECK(isig(l_sc_0 == r_si_471));
   CHECK(isig(l_sc_1 == r_si_110));
   CHECK(isig(l_sc_1 == r_si_471));
   CHECK(isig(l_sc_0 == r_ui_90));
   CHECK(isig(l_sc_0 == r_ui_30000000001));
   CHECK(isig(l_sc_1 == r_ui_90));
   CHECK(isig(l_sc_1 == r_ui_30000000001));
   CHECK(isig(l_sc_0 == r_sl_130));
   CHECK(isig(l_sc_0 == r_sl_10485761));
   CHECK(isig(l_sc_1 == r_sl_130));
   CHECK(isig(l_sc_1 == r_sl_10485761));
   CHECK(isig(l_sc_0 == r_ul_170));
   CHECK(isig(l_sc_0 == r_ul_9223372036851));
   CHECK(isig(l_sc_1 == r_ul_170));
   CHECK(isig(l_sc_1 == r_ul_9223372036851));
   CHECK(isig(l_sc_0 == r_fl_200));
   CHECK(isig(l_sc_0 == r_fl_1251));
   CHECK(isig(l_sc_1 == r_fl_200));
   CHECK(isig(l_sc_1 == r_fl_1251));
   CHECK(isig(l_uc_0 == r_sc_70));
   CHECK(isig(l_uc_0 == r_sc_91));
   CHECK(isig(l_uc_1 == r_sc_70));
   CHECK(isig(l_uc_1 == r_sc_91));
   CHECK(isig(l_uc_0 == r_uc_30));
   CHECK(isig(l_uc_0 == r_uc_2001));
   CHECK(isig(l_uc_1 == r_uc_30));
   CHECK(isig(l_uc_1 == r_uc_2001));
   CHECK(isig(l_uc_0 == r_sh_210));
   CHECK(isig(l_uc_0 == r_sh_331));
   CHECK(isig(l_uc_1 == r_sh_210));
   CHECK(isig(l_uc_1 == r_sh_331));
   CHECK(isig(l_uc_0 == r_us_50));
   CHECK(isig(l_uc_0 == r_us_3001));
   CHECK(isig(l_uc_1 == r_us_50));
   CHECK(isig(l_uc_1 == r_us_3001));
   CHECK(isig(l_uc_0 == r_si_110));
   CHECK(isig(l_uc_0 == r_si_471));
   CHECK(isig(l_uc_1 == r_si_110));
   CHECK(isig(l_uc_1 == r_si_471));
   CHECK(isig(l_uc_0 == r_ui_90));
   CHECK(isig(l_uc_0 == r_ui_30000000001));
   CHECK(isig(l_uc_1 == r_ui_90));
   CHECK(isig(l_uc_1 == r_ui_30000000001));
   CHECK(isig(l_uc_0 == r_sl_130));
   CHECK(isig(l_uc_0 == r_sl_10485761));
   CHECK(isig(l_uc_1 == r_sl_130));
   CHECK(isig(l_uc_1 == r_sl_10485761));
   CHECK(isig(l_uc_0 == r_ul_170));
   CHECK(isig(l_uc_0 == r_ul_9223372036851));
   CHECK(isig(l_uc_1 == r_ul_170));
   CHECK(isig(l_uc_1 == r_ul_9223372036851));
   CHECK(isig(l_uc_0 == r_fl_200));
   CHECK(isig(l_uc_0 == r_fl_1251));
   CHECK(isig(l_uc_1 == r_fl_200));
   CHECK(isig(l_uc_1 == r_fl_1251));
   CHECK(isig(l_sh_0 == r_sc_70));
   CHECK(isig(l_sh_0 == r_sc_91));
   CHECK(isig(l_sh_1 == r_sc_70));
   CHECK(isig(l_sh_1 == r_sc_91));
   CHECK(isig(l_sh_0 == r_uc_30));
   CHECK(isig(l_sh_0 == r_uc_2001));
   CHECK(isig(l_sh_1 == r_uc_30));
   CHECK(isig(l_sh_1 == r_uc_2001));
   CHECK(isig(l_sh_0 == r_sh_210));
   CHECK(isig(l_sh_0 == r_sh_331));
   CHECK(isig(l_sh_1 == r_sh_210));
   CHECK(isig(l_sh_1 == r_sh_331));
   CHECK(isig(l_sh_0 == r_us_50));
   CHECK(isig(l_sh_0 == r_us_3001));
   CHECK(isig(l_sh_1 == r_us_50));
   CHECK(isig(l_sh_1 == r_us_3001));
   CHECK(isig(l_sh_0 == r_si_110));
   CHECK(isig(l_sh_0 == r_si_471));
   CHECK(isig(l_sh_1 == r_si_110));
   CHECK(isig(l_sh_1 == r_si_471));
   CHECK(isig(l_sh_0 == r_ui_90));
   CHECK(isig(l_sh_0 == r_ui_30000000001));
   CHECK(isig(l_sh_1 == r_ui_90));
   CHECK(isig(l_sh_1 == r_ui_30000000001));
   CHECK(isig(l_sh_0 == r_sl_130));
   CHECK(isig(l_sh_0 == r_sl_10485761));
   CHECK(isig(l_sh_1 == r_sl_130));
   CHECK(isig(l_sh_1 == r_sl_10485761));
   CHECK(isig(l_sh_0 == r_ul_170));
   CHECK(isig(l_sh_0 == r_ul_9223372036851));
   CHECK(isig(l_sh_1 == r_ul_170));
   CHECK(isig(l_sh_1 == r_ul_9223372036851));
   CHECK(isig(l_sh_0 == r_fl_200));
   CHECK(isig(l_sh_0 == r_fl_1251));
   CHECK(isig(l_sh_1 == r_fl_200));
   CHECK(isig(l_sh_1 == r_fl_1251));
   CHECK(isig(l_us_0 == r_sc_70));
   CHECK(isig(l_us_0 == r_sc_91));
   CHECK(isig(l_us_1 == r_sc_70));
   CHECK(isig(l_us_1 == r_sc_91));
   CHECK(isig(l_us_0 == r_uc_30));
   CHECK(isig(l_us_0 == r_uc_2001));
   CHECK(isig(l_us_1 == r_uc_30));
   CHECK(isig(l_us_1 == r_uc_2001));
   CHECK(isig(l_us_0 == r_sh_210));
   CHECK(isig(l_us_0 == r_sh_331));
   CHECK(isig(l_us_1 == r_sh_210));
   CHECK(isig(l_us_1 == r_sh_331));
   CHECK(isig(l_us_0 == r_us_50));
   CHECK(isig(l_us_0 == r_us_3001));
   CHECK(isig(l_us_1 == r_us_50));
   CHECK(isig(l_us_1 == r_us_3001));
   CHECK(isig(l_us_0 == r_si_110));
   CHECK(isig(l_us_0 == r_si_471));
   CHECK(isig(l_us_1 == r_si_110));
   CHECK(isig(l_us_1 == r_si_471));
   CHECK(isig(l_us_0 == r_ui_90));
   CHECK(isig(l_us_0 == r_ui_30000000001));
   CHECK(isig(l_us_1 == r_ui_90));
   CHECK(isig(l_us_1 == r_ui_30000000001));
   CHECK(isig(l_us_0 == r_sl_130));
   CHECK(isig(l_us_0 == r_sl_10485761));
   CHECK(isig(l_us_1 == r_sl_130));
   CHECK(isig(l_us_1 == r_sl_10485761));
   CHECK(isig(l_us_0 == r_ul_170));
   CHECK(isig(l_us_0 == r_ul_9223372036851));
   CHECK(isig(l_us_1 == r_ul_170));
   CHECK(isig(l_us_1 == r_ul_9223372036851));
   CHECK(isig(l_us_0 == r_fl_200));
   CHECK(isig(l_us_0 == r_fl_1251));
   CHECK(isig(l_us_1 == r_fl_200));
   CHECK(isig(l_us_1 == r_fl_1251));
   CHECK(isig(l_si_0 == r_sc_70));
   CHECK(isig(l_si_0 == r_sc_91));
   CHECK(isig(l_si_1 == r_sc_70));
   CHECK(isig(l_si_1 == r_sc_91));
   CHECK(isig(l_si_0 == r_uc_30));
   CHECK(isig(l_si_0 == r_uc_2001));
   CHECK(isig(l_si_1 == r_uc_30));
   CHECK(isig(l_si_1 == r_uc_2001));
   CHECK(isig(l_si_0 == r_sh_210));
   CHECK(isig(l_si_0 == r_sh_331));
   CHECK(isig(l_si_1 == r_sh_210));
   CHECK(isig(l_si_1 == r_sh_331));
   CHECK(isig(l_si_0 == r_us_50));
   CHECK(isig(l_si_0 == r_us_3001));
   CHECK(isig(l_si_1 == r_us_50));
   CHECK(isig(l_si_1 == r_us_3001));
   CHECK(isig(l_si_0 == r_si_110));
   CHECK(isig(l_si_0 == r_si_471));
   CHECK(isig(l_si_1 == r_si_110));
   CHECK(isig(l_si_1 == r_si_471));
   CHECK(isig(l_si_0 == r_ui_90));
   CHECK(isig(l_si_0 == r_ui_30000000001));
   CHECK(isig(l_si_1 == r_ui_90));
   CHECK(isig(l_si_1 == r_ui_30000000001));
   CHECK(isig(l_si_0 == r_sl_130));
   CHECK(isig(l_si_0 == r_sl_10485761));
   CHECK(isig(l_si_1 == r_sl_130));
   CHECK(isig(l_si_1 == r_sl_10485761));
   CHECK(isig(l_si_0 == r_ul_170));
   CHECK(isig(l_si_0 == r_ul_9223372036851));
   CHECK(isig(l_si_1 == r_ul_170));
   CHECK(isig(l_si_1 == r_ul_9223372036851));
   CHECK(isig(l_si_0 == r_fl_200));
   CHECK(isig(l_si_0 == r_fl_1251));
   CHECK(isig(l_si_1 == r_fl_200));
   CHECK(isig(l_si_1 == r_fl_1251));
   CHECK(isig(l_ui_0 == r_sc_70));
   CHECK(isig(l_ui_0 == r_sc_91));
   CHECK(isig(l_ui_1 == r_sc_70));
   CHECK(isig(l_ui_1 == r_sc_91));
   CHECK(isig(l_ui_0 == r_uc_30));
   CHECK(isig(l_ui_0 == r_uc_2001));
   CHECK(isig(l_ui_1 == r_uc_30));
   CHECK(isig(l_ui_1 == r_uc_2001));
   CHECK(isig(l_ui_0 == r_sh_210));
   CHECK(isig(l_ui_0 == r_sh_331));
   CHECK(isig(l_ui_1 == r_sh_210));
   CHECK(isig(l_ui_1 == r_sh_331));
   CHECK(isig(l_ui_0 == r_us_50));
   CHECK(isig(l_ui_0 == r_us_3001));
   CHECK(isig(l_ui_1 == r_us_50));
   CHECK(isig(l_ui_1 == r_us_3001));
   CHECK(isig(l_ui_0 == r_si_110));
   CHECK(isig(l_ui_0 == r_si_471));
   CHECK(isig(l_ui_1 == r_si_110));
   CHECK(isig(l_ui_1 == r_si_471));
   CHECK(isig(l_ui_0 == r_ui_90));
   CHECK(isig(l_ui_0 == r_ui_30000000001));
   CHECK(isig(l_ui_1 == r_ui_90));
   CHECK(isig(l_ui_1 == r_ui_30000000001));
   CHECK(isig(l_ui_0 == r_sl_130));
   CHECK(isig(l_ui_0 == r_sl_10485761));
   CHECK(isig(l_ui_1 == r_sl_130));
   CHECK(isig(l_ui_1 == r_sl_10485761));
   CHECK(isig(l_ui_0 == r_ul_170));
   CHECK(isig(l_ui_0 == r_ul_9223372036851));
   CHECK(isig(l_ui_1 == r_ul_170));
   CHECK(isig(l_ui_1 == r_ul_9223372036851));
   CHECK(isig(l_ui_0 == r_fl_200));
   CHECK(isig(l_ui_0 == r_fl_1251));
   CHECK(isig(l_ui_1 == r_fl_200));
   CHECK(isig(l_ui_1 == r_fl_1251));
   CHECK(isig(l_sl_0 == r_sc_70));
   CHECK(isig(l_sl_0 == r_sc_91));
   CHECK(isig(l_sl_1 == r_sc_70));
   CHECK(isig(l_sl_1 == r_sc_91));
   CHECK(isig(l_sl_0 == r_uc_30));
   CHECK(isig(l_sl_0 == r_uc_2001));
   CHECK(isig(l_sl_1 == r_uc_30));
   CHECK(isig(l_sl_1 == r_uc_2001));
   CHECK(isig(l_sl_0 == r_sh_210));
   CHECK(isig(l_sl_0 == r_sh_331));
   CHECK(isig(l_sl_1 == r_sh_210));
   CHECK(isig(l_sl_1 == r_sh_331));
   CHECK(isig(l_sl_0 == r_us_50));
   CHECK(isig(l_sl_0 == r_us_3001));
   CHECK(isig(l_sl_1 == r_us_50));
   CHECK(isig(l_sl_1 == r_us_3001));
   CHECK(isig(l_sl_0 == r_si_110));
   CHECK(isig(l_sl_0 == r_si_471));
   CHECK(isig(l_sl_1 == r_si_110));
   CHECK(isig(l_sl_1 == r_si_471));
   CHECK(isig(l_sl_0 == r_ui_90));
   CHECK(isig(l_sl_0 == r_ui_30000000001));
   CHECK(isig(l_sl_1 == r_ui_90));
   CHECK(isig(l_sl_1 == r_ui_30000000001));
   CHECK(isig(l_sl_0 == r_sl_130));
   CHECK(isig(l_sl_0 == r_sl_10485761));
   CHECK(isig(l_sl_1 == r_sl_130));
   CHECK(isig(l_sl_1 == r_sl_10485761));
   CHECK(isig(l_sl_0 == r_ul_170));
   CHECK(isig(l_sl_0 == r_ul_9223372036851));
   CHECK(isig(l_sl_1 == r_ul_170));
   CHECK(isig(l_sl_1 == r_ul_9223372036851));
   CHECK(isig(l_sl_0 == r_fl_200));
   CHECK(isig(l_sl_0 == r_fl_1251));
   CHECK(isig(l_sl_1 == r_fl_200));
   CHECK(isig(l_sl_1 == r_fl_1251));
   CHECK(isig(l_ul_0 == r_sc_70));
   CHECK(isig(l_ul_0 == r_sc_91));
   CHECK(isig(l_ul_1 == r_sc_70));
   CHECK(isig(l_ul_1 == r_sc_91));
   CHECK(isig(l_ul_0 == r_uc_30));
   CHECK(isig(l_ul_0 == r_uc_2001));
   CHECK(isig(l_ul_1 == r_uc_30));
   CHECK(isig(l_ul_1 == r_uc_2001));
   CHECK(isig(l_ul_0 == r_sh_210));
   CHECK(isig(l_ul_0 == r_sh_331));
   CHECK(isig(l_ul_1 == r_sh_210));
   CHECK(isig(l_ul_1 == r_sh_331));
   CHECK(isig(l_ul_0 == r_us_50));
   CHECK(isig(l_ul_0 == r_us_3001));
   CHECK(isig(l_ul_1 == r_us_50));
   CHECK(isig(l_ul_1 == r_us_3001));
   CHECK(isig(l_ul_0 == r_si_110));
   CHECK(isig(l_ul_0 == r_si_471));
   CHECK(isig(l_ul_1 == r_si_110));
   CHECK(isig(l_ul_1 == r_si_471));
   CHECK(isig(l_ul_0 == r_ui_90));
   CHECK(isig(l_ul_0 == r_ui_30000000001));
   CHECK(isig(l_ul_1 == r_ui_90));
   CHECK(isig(l_ul_1 == r_ui_30000000001));
   CHECK(isig(l_ul_0 == r_sl_130));
   CHECK(isig(l_ul_0 == r_sl_10485761));
   CHECK(isig(l_ul_1 == r_sl_130));
   CHECK(isig(l_ul_1 == r_sl_10485761));
   CHECK(isig(l_ul_0 == r_ul_170));
   CHECK(isig(l_ul_0 == r_ul_9223372036851));
   CHECK(isig(l_ul_1 == r_ul_170));
   CHECK(isig(l_ul_1 == r_ul_9223372036851));
   CHECK(isig(l_ul_0 == r_fl_200));
   CHECK(isig(l_ul_0 == r_fl_1251));
   CHECK(isig(l_ul_1 == r_fl_200));
   CHECK(isig(l_ul_1 == r_fl_1251));
   CHECK(isig(l_fl_0 == r_sc_70));
   CHECK(isig(l_fl_0 == r_sc_91));
   CHECK(isig(l_fl_1 == r_sc_70));
   CHECK(isig(l_fl_1 == r_sc_91));
   CHECK(isig(l_fl_0 == r_uc_30));
   CHECK(isig(l_fl_0 == r_uc_2001));
   CHECK(isig(l_fl_1 == r_uc_30));
   CHECK(isig(l_fl_1 == r_uc_2001));
   CHECK(isig(l_fl_0 == r_sh_210));
   CHECK(isig(l_fl_0 == r_sh_331));
   CHECK(isig(l_fl_1 == r_sh_210));
   CHECK(isig(l_fl_1 == r_sh_331));
   CHECK(isig(l_fl_0 == r_us_50));
   CHECK(isig(l_fl_0 == r_us_3001));
   CHECK(isig(l_fl_1 == r_us_50));
   CHECK(isig(l_fl_1 == r_us_3001));
   CHECK(isig(l_fl_0 == r_si_110));
   CHECK(isig(l_fl_0 == r_si_471));
   CHECK(isig(l_fl_1 == r_si_110));
   CHECK(isig(l_fl_1 == r_si_471));
   CHECK(isig(l_fl_0 == r_ui_90));
   CHECK(isig(l_fl_0 == r_ui_30000000001));
   CHECK(isig(l_fl_1 == r_ui_90));
   CHECK(isig(l_fl_1 == r_ui_30000000001));
   CHECK(isig(l_fl_0 == r_sl_130));
   CHECK(isig(l_fl_0 == r_sl_10485761));
   CHECK(isig(l_fl_1 == r_sl_130));
   CHECK(isig(l_fl_1 == r_sl_10485761));
   CHECK(isig(l_fl_0 == r_ul_170));
   CHECK(isig(l_fl_0 == r_ul_9223372036851));
   CHECK(isig(l_fl_1 == r_ul_170));
   CHECK(isig(l_fl_1 == r_ul_9223372036851));
   CHECK(isig(l_fl_0 == r_fl_200));
   CHECK(isig(l_fl_0 == r_fl_1251));
   CHECK(isig(l_fl_1 == r_fl_200));
   CHECK(isig(l_fl_1 == r_fl_1251));
   return (int)bad;
}
