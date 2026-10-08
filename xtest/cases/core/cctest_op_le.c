// SPDX-License-Identifier: GPL-3.0
// cctest_op_le.c --- cctest case op_le
// Copyright (c) 2026 Jakob Kastelic

/* @expect 0x0 */
/* @exp_ticks 0xb03 */
/* @sim_err 1139 */

/* A nonzero answer is the index of the first cell that
   disagreed with the host, plus one:

   1: signed char 7 <= signed char  (7, le)
   2: signed char 7 <= signed char  (-9, le)
   3: signed char -9 <= signed char  (7, le)
   4: signed char -9 <= signed char  (-9, le)
   5: signed char 7 <= unsigned char  (3u, le)
   6: signed char 7 <= unsigned char  (200u, le)
   7: signed char -9 <= unsigned char  (3u, le)
   8: signed char -9 <= unsigned char  (200u, le)
   9: signed char 7 <= short  (21, le)
   10: signed char 7 <= short  (-33, le)
   11: signed char -9 <= short  (21, le)
   12: signed char -9 <= short  (-33, le)
   13: signed char 7 <= unsigned short  (5u, le)
   14: signed char 7 <= unsigned short  (300u, le)
   15: signed char -9 <= unsigned short  (5u, le)
   16: signed char -9 <= unsigned short  (300u, le)
   17: signed char 7 <= int  (11, le)
   18: signed char 7 <= int  (-47, le)
   19: signed char -9 <= int  (11, le)
   20: signed char -9 <= int  (-47, le)
   21: signed char 7 <= unsigned  (9u, le)
   22: signed char 7 <= unsigned  (3000000000u, le)
   23: signed char -9 <= unsigned  (9u, le)
   24: signed char -9 <= unsigned  (3000000000u, le)
   25: signed char 7 <= long long  (13LL, le)
   26: signed char 7 <= long long  (-1048576LL, le)
   27: signed char -9 <= long long  (13LL, le)
   28: signed char -9 <= long long  (-1048576LL, le)
   29: signed char 7 <= unsigned long long  (17ULL, le)
   30: signed char 7 <= unsigned long long  (9223372036854775808ULL, le)
   31: signed char -9 <= unsigned long long  (17ULL, le)
   32: signed char -9 <= unsigned long long  (9223372036854775808ULL, le)
   33: signed char 7 <= float  (2.0f, le)
   34: signed char 7 <= float  (-1.25f, le)
   35: signed char -9 <= float  (2.0f, le)
   36: signed char -9 <= float  (-1.25f, le)
   37: unsigned char 3u <= signed char  (7, le)
   38: unsigned char 3u <= signed char  (-9, le)
   39: unsigned char 200u <= signed char  (7, le)
   40: unsigned char 200u <= signed char  (-9, le)
   41: unsigned char 3u <= unsigned char  (3u, le)
   42: unsigned char 3u <= unsigned char  (200u, le)
   43: unsigned char 200u <= unsigned char  (3u, le)
   44: unsigned char 200u <= unsigned char  (200u, le)
   45: unsigned char 3u <= short  (21, le)
   46: unsigned char 3u <= short  (-33, le)
   47: unsigned char 200u <= short  (21, le)
   48: unsigned char 200u <= short  (-33, le)
   49: unsigned char 3u <= unsigned short  (5u, le)
   50: unsigned char 3u <= unsigned short  (300u, le)
   51: unsigned char 200u <= unsigned short  (5u, le)
   52: unsigned char 200u <= unsigned short  (300u, le)
   53: unsigned char 3u <= int  (11, le)
   54: unsigned char 3u <= int  (-47, le)
   55: unsigned char 200u <= int  (11, le)
   56: unsigned char 200u <= int  (-47, le)
   57: unsigned char 3u <= unsigned  (9u, le)
   58: unsigned char 3u <= unsigned  (3000000000u, le)
   59: unsigned char 200u <= unsigned  (9u, le)
   60: unsigned char 200u <= unsigned  (3000000000u, le)
   61: unsigned char 3u <= long long  (13LL, le)
   62: unsigned char 3u <= long long  (-1048576LL, le)
   63: unsigned char 200u <= long long  (13LL, le)
   64: unsigned char 200u <= long long  (-1048576LL, le)
   65: unsigned char 3u <= unsigned long long  (17ULL, le)
   66: unsigned char 3u <= unsigned long long  (9223372036854775808ULL, le)
   67: unsigned char 200u <= unsigned long long  (17ULL, le)
   68: unsigned char 200u <= unsigned long long  (9223372036854775808ULL, le)
   69: unsigned char 3u <= float  (2.0f, le)
   70: unsigned char 3u <= float  (-1.25f, le)
   71: unsigned char 200u <= float  (2.0f, le)
   72: unsigned char 200u <= float  (-1.25f, le)
   73: short 21 <= signed char  (7, le)
   74: short 21 <= signed char  (-9, le)
   75: short -33 <= signed char  (7, le)
   76: short -33 <= signed char  (-9, le)
   77: short 21 <= unsigned char  (3u, le)
   78: short 21 <= unsigned char  (200u, le)
   79: short -33 <= unsigned char  (3u, le)
   80: short -33 <= unsigned char  (200u, le)
   81: short 21 <= short  (21, le)
   82: short 21 <= short  (-33, le)
   83: short -33 <= short  (21, le)
   84: short -33 <= short  (-33, le)
   85: short 21 <= unsigned short  (5u, le)
   86: short 21 <= unsigned short  (300u, le)
   87: short -33 <= unsigned short  (5u, le)
   88: short -33 <= unsigned short  (300u, le)
   89: short 21 <= int  (11, le)
   90: short 21 <= int  (-47, le)
   91: short -33 <= int  (11, le)
   92: short -33 <= int  (-47, le)
   93: short 21 <= unsigned  (9u, le)
   94: short 21 <= unsigned  (3000000000u, le)
   95: short -33 <= unsigned  (9u, le)
   96: short -33 <= unsigned  (3000000000u, le)
   97: short 21 <= long long  (13LL, le)
   98: short 21 <= long long  (-1048576LL, le)
   99: short -33 <= long long  (13LL, le)
   100: short -33 <= long long  (-1048576LL, le)
   101: short 21 <= unsigned long long  (17ULL, le)
   102: short 21 <= unsigned long long  (9223372036854775808ULL, le)
   103: short -33 <= unsigned long long  (17ULL, le)
   104: short -33 <= unsigned long long  (9223372036854775808ULL, le)
   105: short 21 <= float  (2.0f, le)
   106: short 21 <= float  (-1.25f, le)
   107: short -33 <= float  (2.0f, le)
   108: short -33 <= float  (-1.25f, le)
   109: unsigned short 5u <= signed char  (7, le)
   110: unsigned short 5u <= signed char  (-9, le)
   111: unsigned short 300u <= signed char  (7, le)
   112: unsigned short 300u <= signed char  (-9, le)
   113: unsigned short 5u <= unsigned char  (3u, le)
   114: unsigned short 5u <= unsigned char  (200u, le)
   115: unsigned short 300u <= unsigned char  (3u, le)
   116: unsigned short 300u <= unsigned char  (200u, le)
   117: unsigned short 5u <= short  (21, le)
   118: unsigned short 5u <= short  (-33, le)
   119: unsigned short 300u <= short  (21, le)
   120: unsigned short 300u <= short  (-33, le)
   121: unsigned short 5u <= unsigned short  (5u, le)
   122: unsigned short 5u <= unsigned short  (300u, le)
   123: unsigned short 300u <= unsigned short  (5u, le)
   124: unsigned short 300u <= unsigned short  (300u, le)
   125: unsigned short 5u <= int  (11, le)
   126: unsigned short 5u <= int  (-47, le)
   127: unsigned short 300u <= int  (11, le)
   128: unsigned short 300u <= int  (-47, le)
   129: unsigned short 5u <= unsigned  (9u, le)
   130: unsigned short 5u <= unsigned  (3000000000u, le)
   131: unsigned short 300u <= unsigned  (9u, le)
   132: unsigned short 300u <= unsigned  (3000000000u, le)
   133: unsigned short 5u <= long long  (13LL, le)
   134: unsigned short 5u <= long long  (-1048576LL, le)
   135: unsigned short 300u <= long long  (13LL, le)
   136: unsigned short 300u <= long long  (-1048576LL, le)
   137: unsigned short 5u <= unsigned long long  (17ULL, le)
   138: unsigned short 5u <= unsigned long long  (9223372036854775808ULL, le)
   139: unsigned short 300u <= unsigned long long  (17ULL, le)
   140: unsigned short 300u <= unsigned long long  (9223372036854775808ULL, le)
   141: unsigned short 5u <= float  (2.0f, le)
   142: unsigned short 5u <= float  (-1.25f, le)
   143: unsigned short 300u <= float  (2.0f, le)
   144: unsigned short 300u <= float  (-1.25f, le)
   145: int 11 <= signed char  (7, le)
   146: int 11 <= signed char  (-9, le)
   147: int -47 <= signed char  (7, le)
   148: int -47 <= signed char  (-9, le)
   149: int 11 <= unsigned char  (3u, le)
   150: int 11 <= unsigned char  (200u, le)
   151: int -47 <= unsigned char  (3u, le)
   152: int -47 <= unsigned char  (200u, le)
   153: int 11 <= short  (21, le)
   154: int 11 <= short  (-33, le)
   155: int -47 <= short  (21, le)
   156: int -47 <= short  (-33, le)
   157: int 11 <= unsigned short  (5u, le)
   158: int 11 <= unsigned short  (300u, le)
   159: int -47 <= unsigned short  (5u, le)
   160: int -47 <= unsigned short  (300u, le)
   161: int 11 <= int  (11, le)
   162: int 11 <= int  (-47, le)
   163: int -47 <= int  (11, le)
   164: int -47 <= int  (-47, le)
   165: int 11 <= unsigned  (9u, le)
   166: int 11 <= unsigned  (3000000000u, le)
   167: int -47 <= unsigned  (9u, le)
   168: int -47 <= unsigned  (3000000000u, le)
   169: int 11 <= long long  (13LL, le)
   170: int 11 <= long long  (-1048576LL, le)
   171: int -47 <= long long  (13LL, le)
   172: int -47 <= long long  (-1048576LL, le)
   173: int 11 <= unsigned long long  (17ULL, le)
   174: int 11 <= unsigned long long  (9223372036854775808ULL, le)
   175: int -47 <= unsigned long long  (17ULL, le)
   176: int -47 <= unsigned long long  (9223372036854775808ULL, le)
   177: int 11 <= float  (2.0f, le)
   178: int 11 <= float  (-1.25f, le)
   179: int -47 <= float  (2.0f, le)
   180: int -47 <= float  (-1.25f, le)
   181: unsigned 9u <= signed char  (7, le)
   182: unsigned 9u <= signed char  (-9, le)
   183: unsigned 3000000000u <= signed char  (7, le)
   184: unsigned 3000000000u <= signed char  (-9, le)
   185: unsigned 9u <= unsigned char  (3u, le)
   186: unsigned 9u <= unsigned char  (200u, le)
   187: unsigned 3000000000u <= unsigned char  (3u, le)
   188: unsigned 3000000000u <= unsigned char  (200u, le)
   189: unsigned 9u <= short  (21, le)
   190: unsigned 9u <= short  (-33, le)
   191: unsigned 3000000000u <= short  (21, le)
   192: unsigned 3000000000u <= short  (-33, le)
   193: unsigned 9u <= unsigned short  (5u, le)
   194: unsigned 9u <= unsigned short  (300u, le)
   195: unsigned 3000000000u <= unsigned short  (5u, le)
   196: unsigned 3000000000u <= unsigned short  (300u, le)
   197: unsigned 9u <= int  (11, le)
   198: unsigned 9u <= int  (-47, le)
   199: unsigned 3000000000u <= int  (11, le)
   200: unsigned 3000000000u <= int  (-47, le)
   201: unsigned 9u <= unsigned  (9u, le)
   202: unsigned 9u <= unsigned  (3000000000u, le)
   203: unsigned 3000000000u <= unsigned  (9u, le)
   204: unsigned 3000000000u <= unsigned  (3000000000u, le)
   205: unsigned 9u <= long long  (13LL, le)
   206: unsigned 9u <= long long  (-1048576LL, le)
   207: unsigned 3000000000u <= long long  (13LL, le)
   208: unsigned 3000000000u <= long long  (-1048576LL, le)
   209: unsigned 9u <= unsigned long long  (17ULL, le)
   210: unsigned 9u <= unsigned long long  (9223372036854775808ULL, le)
   211: unsigned 3000000000u <= unsigned long long  (17ULL, le)
   212: unsigned 3000000000u <= unsigned long long  (9223372036854775808ULL, le)
   213: unsigned 9u <= float  (2.0f, le)
   214: unsigned 9u <= float  (-1.25f, le)
   215: unsigned 3000000000u <= float  (2.0f, le)
   216: unsigned 3000000000u <= float  (-1.25f, le)
   217: long long 13LL <= signed char  (7, le)
   218: long long 13LL <= signed char  (-9, le)
   219: long long -1048576LL <= signed char  (7, le)
   220: long long -1048576LL <= signed char  (-9, le)
   221: long long 13LL <= unsigned char  (3u, le)
   222: long long 13LL <= unsigned char  (200u, le)
   223: long long -1048576LL <= unsigned char  (3u, le)
   224: long long -1048576LL <= unsigned char  (200u, le)
   225: long long 13LL <= short  (21, le)
   226: long long 13LL <= short  (-33, le)
   227: long long -1048576LL <= short  (21, le)
   228: long long -1048576LL <= short  (-33, le)
   229: long long 13LL <= unsigned short  (5u, le)
   230: long long 13LL <= unsigned short  (300u, le)
   231: long long -1048576LL <= unsigned short  (5u, le)
   232: long long -1048576LL <= unsigned short  (300u, le)
   233: long long 13LL <= int  (11, le)
   234: long long 13LL <= int  (-47, le)
   235: long long -1048576LL <= int  (11, le)
   236: long long -1048576LL <= int  (-47, le)
   237: long long 13LL <= unsigned  (9u, le)
   238: long long 13LL <= unsigned  (3000000000u, le)
   239: long long -1048576LL <= unsigned  (9u, le)
   240: long long -1048576LL <= unsigned  (3000000000u, le)
   241: long long 13LL <= long long  (13LL, le)
   242: long long 13LL <= long long  (-1048576LL, le)
   243: long long -1048576LL <= long long  (13LL, le)
   244: long long -1048576LL <= long long  (-1048576LL, le)
   245: long long 13LL <= unsigned long long  (17ULL, le)
   246: long long 13LL <= unsigned long long  (9223372036854775808ULL, le)
   247: long long -1048576LL <= unsigned long long  (17ULL, le)
   248: long long -1048576LL <= unsigned long long  (9223372036854775808ULL, le)
   249: long long 13LL <= float  (2.0f, le)
   250: long long 13LL <= float  (-1.25f, le)
   251: long long -1048576LL <= float  (2.0f, le)
   252: long long -1048576LL <= float  (-1.25f, le)
   253: unsigned long long 17ULL <= signed char  (7, le)
   254: unsigned long long 17ULL <= signed char  (-9, le)
   255: unsigned long long 9223372036854775808ULL <= signed char  (7, le)
   256: unsigned long long 9223372036854775808ULL <= signed char  (-9, le)
   257: unsigned long long 17ULL <= unsigned char  (3u, le)
   258: unsigned long long 17ULL <= unsigned char  (200u, le)
   259: unsigned long long 9223372036854775808ULL <= unsigned char  (3u, le)
   260: unsigned long long 9223372036854775808ULL <= unsigned char  (200u, le)
   261: unsigned long long 17ULL <= short  (21, le)
   262: unsigned long long 17ULL <= short  (-33, le)
   263: unsigned long long 9223372036854775808ULL <= short  (21, le)
   264: unsigned long long 9223372036854775808ULL <= short  (-33, le)
   265: unsigned long long 17ULL <= unsigned short  (5u, le)
   266: unsigned long long 17ULL <= unsigned short  (300u, le)
   267: unsigned long long 9223372036854775808ULL <= unsigned short  (5u, le)
   268: unsigned long long 9223372036854775808ULL <= unsigned short  (300u, le)
   269: unsigned long long 17ULL <= int  (11, le)
   270: unsigned long long 17ULL <= int  (-47, le)
   271: unsigned long long 9223372036854775808ULL <= int  (11, le)
   272: unsigned long long 9223372036854775808ULL <= int  (-47, le)
   273: unsigned long long 17ULL <= unsigned  (9u, le)
   274: unsigned long long 17ULL <= unsigned  (3000000000u, le)
   275: unsigned long long 9223372036854775808ULL <= unsigned  (9u, le)
   276: unsigned long long 9223372036854775808ULL <= unsigned  (3000000000u, le)
   277: unsigned long long 17ULL <= long long  (13LL, le)
   278: unsigned long long 17ULL <= long long  (-1048576LL, le)
   279: unsigned long long 9223372036854775808ULL <= long long  (13LL, le)
   280: unsigned long long 9223372036854775808ULL <= long long  (-1048576LL, le)
   281: unsigned long long 17ULL <= unsigned long long  (17ULL, le)
   282: unsigned long long 17ULL <= unsigned long long  (9223372036854775808ULL, le)
   283: unsigned long long 9223372036854775808ULL <= unsigned long long  (17ULL, le)
   284: unsigned long long 9223372036854775808ULL <= unsigned long long  (9223372036854775808ULL, le)
   285: unsigned long long 17ULL <= float  (2.0f, le)
   286: unsigned long long 17ULL <= float  (-1.25f, le)
   287: unsigned long long 9223372036854775808ULL <= float  (2.0f, le)
   288: unsigned long long 9223372036854775808ULL <= float  (-1.25f, le)
   289: float 2.0f <= signed char  (7, le)
   290: float 2.0f <= signed char  (-9, le)
   291: float -1.25f <= signed char  (7, le)
   292: float -1.25f <= signed char  (-9, le)
   293: float 2.0f <= unsigned char  (3u, le)
   294: float 2.0f <= unsigned char  (200u, le)
   295: float -1.25f <= unsigned char  (3u, le)
   296: float -1.25f <= unsigned char  (200u, le)
   297: float 2.0f <= short  (21, le)
   298: float 2.0f <= short  (-33, le)
   299: float -1.25f <= short  (21, le)
   300: float -1.25f <= short  (-33, le)
   301: float 2.0f <= unsigned short  (5u, le)
   302: float 2.0f <= unsigned short  (300u, le)
   303: float -1.25f <= unsigned short  (5u, le)
   304: float -1.25f <= unsigned short  (300u, le)
   305: float 2.0f <= int  (11, le)
   306: float 2.0f <= int  (-47, le)
   307: float -1.25f <= int  (11, le)
   308: float -1.25f <= int  (-47, le)
   309: float 2.0f <= unsigned  (9u, le)
   310: float 2.0f <= unsigned  (3000000000u, le)
   311: float -1.25f <= unsigned  (9u, le)
   312: float -1.25f <= unsigned  (3000000000u, le)
   313: float 2.0f <= long long  (13LL, le)
   314: float 2.0f <= long long  (-1048576LL, le)
   315: float -1.25f <= long long  (13LL, le)
   316: float -1.25f <= long long  (-1048576LL, le)
   317: float 2.0f <= unsigned long long  (17ULL, le)
   318: float 2.0f <= unsigned long long  (9223372036854775808ULL, le)
   319: float -1.25f <= unsigned long long  (17ULL, le)
   320: float -1.25f <= unsigned long long  (9223372036854775808ULL, le)
   321: float 2.0f <= float  (2.0f, le)
   322: float 2.0f <= float  (-1.25f, le)
   323: float -1.25f <= float  (2.0f, le)
   324: float -1.25f <= float  (-1.25f, le)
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
   31u,0u,31u,31u,0u,31u,
   31u,31u,31u,0u,31u,0u,
   0u,31u,31u,31u,31u,0u,
   31u,0u,31u,31u,0u,0u,
   31u,0u,31u,0u,31u,31u,
   0u,0u,0u,0u,31u,31u,
   31u,0u,0u,0u,31u,31u,
   0u,31u,31u,0u,0u,0u,
   31u,31u,0u,31u,31u,0u,
   0u,0u,31u,31u,0u,31u,
   31u,0u,0u,0u,31u,31u,
   0u,31u,0u,0u,0u,0u,
   0u,0u,31u,31u,0u,31u,
   31u,31u,31u,0u,31u,31u,
   0u,31u,31u,31u,0u,0u,
   31u,0u,0u,31u,0u,0u,
   0u,0u,31u,0u,0u,31u,
   0u,0u,0u,0u,31u,31u,
   31u,0u,0u,0u,0u,31u,
   0u,0u,31u,0u,0u,0u,
   31u,31u,0u,31u,31u,0u,
   0u,0u,31u,31u,0u,31u,
   31u,0u,0u,0u,31u,31u,
   0u,31u,0u,0u,0u,0u,
   0u,0u,31u,31u,0u,31u,
   31u,31u,31u,0u,31u,31u,
   0u,31u,31u,31u,31u,0u,
   31u,31u,0u,31u,0u,0u,
   31u,0u,31u,0u,31u,31u,
   0u,0u,0u,0u,31u,31u,
   0u,31u,0u,31u,0u,31u,
   0u,0u,31u,31u,0u,31u,
   0u,31u,0u,0u,31u,31u,
   0u,31u,31u,31u,0u,31u,
   31u,0u,0u,0u,31u,31u,
   0u,31u,0u,0u,0u,0u,
   0u,0u,31u,31u,0u,31u,
   31u,31u,31u,0u,31u,31u,
   0u,31u,31u,31u,0u,0u,
   31u,31u,0u,31u,31u,31u,
   31u,0u,31u,31u,31u,31u,
   0u,0u,0u,0u,31u,31u,
   0u,31u,0u,31u,0u,31u,
   0u,0u,31u,31u,0u,31u,
   0u,31u,0u,0u,0u,31u,
   0u,31u,0u,31u,0u,0u,
   0u,31u,0u,31u,31u,31u,
   0u,31u,0u,0u,0u,0u,
   31u,0u,31u,0u,31u,31u,
   31u,31u,31u,0u,31u,0u,
   31u,31u,31u,31u,31u,0u,
   31u,0u,31u,31u,31u,31u,
   31u,0u,31u,0u,31u,31u,
   31u,31u,31u,0u,31u,31u
};

#define CHECK(sig) do {                              \
   unsigned s_ = (unsigned)(sig);                     \
   if (!bad && s_ != expect[cell]) bad = cell + 1u;   \
   cell++;                                            \
} while (0)


int test_main(void)
{
   CHECK(isig(l_sc_0 <= r_sc_70));
   CHECK(isig(l_sc_0 <= r_sc_91));
   CHECK(isig(l_sc_1 <= r_sc_70));
   CHECK(isig(l_sc_1 <= r_sc_91));
   CHECK(isig(l_sc_0 <= r_uc_30));
   CHECK(isig(l_sc_0 <= r_uc_2001));
   CHECK(isig(l_sc_1 <= r_uc_30));
   CHECK(isig(l_sc_1 <= r_uc_2001));
   CHECK(isig(l_sc_0 <= r_sh_210));
   CHECK(isig(l_sc_0 <= r_sh_331));
   CHECK(isig(l_sc_1 <= r_sh_210));
   CHECK(isig(l_sc_1 <= r_sh_331));
   CHECK(isig(l_sc_0 <= r_us_50));
   CHECK(isig(l_sc_0 <= r_us_3001));
   CHECK(isig(l_sc_1 <= r_us_50));
   CHECK(isig(l_sc_1 <= r_us_3001));
   CHECK(isig(l_sc_0 <= r_si_110));
   CHECK(isig(l_sc_0 <= r_si_471));
   CHECK(isig(l_sc_1 <= r_si_110));
   CHECK(isig(l_sc_1 <= r_si_471));
   CHECK(isig(l_sc_0 <= r_ui_90));
   CHECK(isig(l_sc_0 <= r_ui_30000000001));
   CHECK(isig(l_sc_1 <= r_ui_90));
   CHECK(isig(l_sc_1 <= r_ui_30000000001));
   CHECK(isig(l_sc_0 <= r_sl_130));
   CHECK(isig(l_sc_0 <= r_sl_10485761));
   CHECK(isig(l_sc_1 <= r_sl_130));
   CHECK(isig(l_sc_1 <= r_sl_10485761));
   CHECK(isig(l_sc_0 <= r_ul_170));
   CHECK(isig(l_sc_0 <= r_ul_9223372036851));
   CHECK(isig(l_sc_1 <= r_ul_170));
   CHECK(isig(l_sc_1 <= r_ul_9223372036851));
   CHECK(isig(l_sc_0 <= r_fl_200));
   CHECK(isig(l_sc_0 <= r_fl_1251));
   CHECK(isig(l_sc_1 <= r_fl_200));
   CHECK(isig(l_sc_1 <= r_fl_1251));
   CHECK(isig(l_uc_0 <= r_sc_70));
   CHECK(isig(l_uc_0 <= r_sc_91));
   CHECK(isig(l_uc_1 <= r_sc_70));
   CHECK(isig(l_uc_1 <= r_sc_91));
   CHECK(isig(l_uc_0 <= r_uc_30));
   CHECK(isig(l_uc_0 <= r_uc_2001));
   CHECK(isig(l_uc_1 <= r_uc_30));
   CHECK(isig(l_uc_1 <= r_uc_2001));
   CHECK(isig(l_uc_0 <= r_sh_210));
   CHECK(isig(l_uc_0 <= r_sh_331));
   CHECK(isig(l_uc_1 <= r_sh_210));
   CHECK(isig(l_uc_1 <= r_sh_331));
   CHECK(isig(l_uc_0 <= r_us_50));
   CHECK(isig(l_uc_0 <= r_us_3001));
   CHECK(isig(l_uc_1 <= r_us_50));
   CHECK(isig(l_uc_1 <= r_us_3001));
   CHECK(isig(l_uc_0 <= r_si_110));
   CHECK(isig(l_uc_0 <= r_si_471));
   CHECK(isig(l_uc_1 <= r_si_110));
   CHECK(isig(l_uc_1 <= r_si_471));
   CHECK(isig(l_uc_0 <= r_ui_90));
   CHECK(isig(l_uc_0 <= r_ui_30000000001));
   CHECK(isig(l_uc_1 <= r_ui_90));
   CHECK(isig(l_uc_1 <= r_ui_30000000001));
   CHECK(isig(l_uc_0 <= r_sl_130));
   CHECK(isig(l_uc_0 <= r_sl_10485761));
   CHECK(isig(l_uc_1 <= r_sl_130));
   CHECK(isig(l_uc_1 <= r_sl_10485761));
   CHECK(isig(l_uc_0 <= r_ul_170));
   CHECK(isig(l_uc_0 <= r_ul_9223372036851));
   CHECK(isig(l_uc_1 <= r_ul_170));
   CHECK(isig(l_uc_1 <= r_ul_9223372036851));
   CHECK(isig(l_uc_0 <= r_fl_200));
   CHECK(isig(l_uc_0 <= r_fl_1251));
   CHECK(isig(l_uc_1 <= r_fl_200));
   CHECK(isig(l_uc_1 <= r_fl_1251));
   CHECK(isig(l_sh_0 <= r_sc_70));
   CHECK(isig(l_sh_0 <= r_sc_91));
   CHECK(isig(l_sh_1 <= r_sc_70));
   CHECK(isig(l_sh_1 <= r_sc_91));
   CHECK(isig(l_sh_0 <= r_uc_30));
   CHECK(isig(l_sh_0 <= r_uc_2001));
   CHECK(isig(l_sh_1 <= r_uc_30));
   CHECK(isig(l_sh_1 <= r_uc_2001));
   CHECK(isig(l_sh_0 <= r_sh_210));
   CHECK(isig(l_sh_0 <= r_sh_331));
   CHECK(isig(l_sh_1 <= r_sh_210));
   CHECK(isig(l_sh_1 <= r_sh_331));
   CHECK(isig(l_sh_0 <= r_us_50));
   CHECK(isig(l_sh_0 <= r_us_3001));
   CHECK(isig(l_sh_1 <= r_us_50));
   CHECK(isig(l_sh_1 <= r_us_3001));
   CHECK(isig(l_sh_0 <= r_si_110));
   CHECK(isig(l_sh_0 <= r_si_471));
   CHECK(isig(l_sh_1 <= r_si_110));
   CHECK(isig(l_sh_1 <= r_si_471));
   CHECK(isig(l_sh_0 <= r_ui_90));
   CHECK(isig(l_sh_0 <= r_ui_30000000001));
   CHECK(isig(l_sh_1 <= r_ui_90));
   CHECK(isig(l_sh_1 <= r_ui_30000000001));
   CHECK(isig(l_sh_0 <= r_sl_130));
   CHECK(isig(l_sh_0 <= r_sl_10485761));
   CHECK(isig(l_sh_1 <= r_sl_130));
   CHECK(isig(l_sh_1 <= r_sl_10485761));
   CHECK(isig(l_sh_0 <= r_ul_170));
   CHECK(isig(l_sh_0 <= r_ul_9223372036851));
   CHECK(isig(l_sh_1 <= r_ul_170));
   CHECK(isig(l_sh_1 <= r_ul_9223372036851));
   CHECK(isig(l_sh_0 <= r_fl_200));
   CHECK(isig(l_sh_0 <= r_fl_1251));
   CHECK(isig(l_sh_1 <= r_fl_200));
   CHECK(isig(l_sh_1 <= r_fl_1251));
   CHECK(isig(l_us_0 <= r_sc_70));
   CHECK(isig(l_us_0 <= r_sc_91));
   CHECK(isig(l_us_1 <= r_sc_70));
   CHECK(isig(l_us_1 <= r_sc_91));
   CHECK(isig(l_us_0 <= r_uc_30));
   CHECK(isig(l_us_0 <= r_uc_2001));
   CHECK(isig(l_us_1 <= r_uc_30));
   CHECK(isig(l_us_1 <= r_uc_2001));
   CHECK(isig(l_us_0 <= r_sh_210));
   CHECK(isig(l_us_0 <= r_sh_331));
   CHECK(isig(l_us_1 <= r_sh_210));
   CHECK(isig(l_us_1 <= r_sh_331));
   CHECK(isig(l_us_0 <= r_us_50));
   CHECK(isig(l_us_0 <= r_us_3001));
   CHECK(isig(l_us_1 <= r_us_50));
   CHECK(isig(l_us_1 <= r_us_3001));
   CHECK(isig(l_us_0 <= r_si_110));
   CHECK(isig(l_us_0 <= r_si_471));
   CHECK(isig(l_us_1 <= r_si_110));
   CHECK(isig(l_us_1 <= r_si_471));
   CHECK(isig(l_us_0 <= r_ui_90));
   CHECK(isig(l_us_0 <= r_ui_30000000001));
   CHECK(isig(l_us_1 <= r_ui_90));
   CHECK(isig(l_us_1 <= r_ui_30000000001));
   CHECK(isig(l_us_0 <= r_sl_130));
   CHECK(isig(l_us_0 <= r_sl_10485761));
   CHECK(isig(l_us_1 <= r_sl_130));
   CHECK(isig(l_us_1 <= r_sl_10485761));
   CHECK(isig(l_us_0 <= r_ul_170));
   CHECK(isig(l_us_0 <= r_ul_9223372036851));
   CHECK(isig(l_us_1 <= r_ul_170));
   CHECK(isig(l_us_1 <= r_ul_9223372036851));
   CHECK(isig(l_us_0 <= r_fl_200));
   CHECK(isig(l_us_0 <= r_fl_1251));
   CHECK(isig(l_us_1 <= r_fl_200));
   CHECK(isig(l_us_1 <= r_fl_1251));
   CHECK(isig(l_si_0 <= r_sc_70));
   CHECK(isig(l_si_0 <= r_sc_91));
   CHECK(isig(l_si_1 <= r_sc_70));
   CHECK(isig(l_si_1 <= r_sc_91));
   CHECK(isig(l_si_0 <= r_uc_30));
   CHECK(isig(l_si_0 <= r_uc_2001));
   CHECK(isig(l_si_1 <= r_uc_30));
   CHECK(isig(l_si_1 <= r_uc_2001));
   CHECK(isig(l_si_0 <= r_sh_210));
   CHECK(isig(l_si_0 <= r_sh_331));
   CHECK(isig(l_si_1 <= r_sh_210));
   CHECK(isig(l_si_1 <= r_sh_331));
   CHECK(isig(l_si_0 <= r_us_50));
   CHECK(isig(l_si_0 <= r_us_3001));
   CHECK(isig(l_si_1 <= r_us_50));
   CHECK(isig(l_si_1 <= r_us_3001));
   CHECK(isig(l_si_0 <= r_si_110));
   CHECK(isig(l_si_0 <= r_si_471));
   CHECK(isig(l_si_1 <= r_si_110));
   CHECK(isig(l_si_1 <= r_si_471));
   CHECK(isig(l_si_0 <= r_ui_90));
   CHECK(isig(l_si_0 <= r_ui_30000000001));
   CHECK(isig(l_si_1 <= r_ui_90));
   CHECK(isig(l_si_1 <= r_ui_30000000001));
   CHECK(isig(l_si_0 <= r_sl_130));
   CHECK(isig(l_si_0 <= r_sl_10485761));
   CHECK(isig(l_si_1 <= r_sl_130));
   CHECK(isig(l_si_1 <= r_sl_10485761));
   CHECK(isig(l_si_0 <= r_ul_170));
   CHECK(isig(l_si_0 <= r_ul_9223372036851));
   CHECK(isig(l_si_1 <= r_ul_170));
   CHECK(isig(l_si_1 <= r_ul_9223372036851));
   CHECK(isig(l_si_0 <= r_fl_200));
   CHECK(isig(l_si_0 <= r_fl_1251));
   CHECK(isig(l_si_1 <= r_fl_200));
   CHECK(isig(l_si_1 <= r_fl_1251));
   CHECK(isig(l_ui_0 <= r_sc_70));
   CHECK(isig(l_ui_0 <= r_sc_91));
   CHECK(isig(l_ui_1 <= r_sc_70));
   CHECK(isig(l_ui_1 <= r_sc_91));
   CHECK(isig(l_ui_0 <= r_uc_30));
   CHECK(isig(l_ui_0 <= r_uc_2001));
   CHECK(isig(l_ui_1 <= r_uc_30));
   CHECK(isig(l_ui_1 <= r_uc_2001));
   CHECK(isig(l_ui_0 <= r_sh_210));
   CHECK(isig(l_ui_0 <= r_sh_331));
   CHECK(isig(l_ui_1 <= r_sh_210));
   CHECK(isig(l_ui_1 <= r_sh_331));
   CHECK(isig(l_ui_0 <= r_us_50));
   CHECK(isig(l_ui_0 <= r_us_3001));
   CHECK(isig(l_ui_1 <= r_us_50));
   CHECK(isig(l_ui_1 <= r_us_3001));
   CHECK(isig(l_ui_0 <= r_si_110));
   CHECK(isig(l_ui_0 <= r_si_471));
   CHECK(isig(l_ui_1 <= r_si_110));
   CHECK(isig(l_ui_1 <= r_si_471));
   CHECK(isig(l_ui_0 <= r_ui_90));
   CHECK(isig(l_ui_0 <= r_ui_30000000001));
   CHECK(isig(l_ui_1 <= r_ui_90));
   CHECK(isig(l_ui_1 <= r_ui_30000000001));
   CHECK(isig(l_ui_0 <= r_sl_130));
   CHECK(isig(l_ui_0 <= r_sl_10485761));
   CHECK(isig(l_ui_1 <= r_sl_130));
   CHECK(isig(l_ui_1 <= r_sl_10485761));
   CHECK(isig(l_ui_0 <= r_ul_170));
   CHECK(isig(l_ui_0 <= r_ul_9223372036851));
   CHECK(isig(l_ui_1 <= r_ul_170));
   CHECK(isig(l_ui_1 <= r_ul_9223372036851));
   CHECK(isig(l_ui_0 <= r_fl_200));
   CHECK(isig(l_ui_0 <= r_fl_1251));
   CHECK(isig(l_ui_1 <= r_fl_200));
   CHECK(isig(l_ui_1 <= r_fl_1251));
   CHECK(isig(l_sl_0 <= r_sc_70));
   CHECK(isig(l_sl_0 <= r_sc_91));
   CHECK(isig(l_sl_1 <= r_sc_70));
   CHECK(isig(l_sl_1 <= r_sc_91));
   CHECK(isig(l_sl_0 <= r_uc_30));
   CHECK(isig(l_sl_0 <= r_uc_2001));
   CHECK(isig(l_sl_1 <= r_uc_30));
   CHECK(isig(l_sl_1 <= r_uc_2001));
   CHECK(isig(l_sl_0 <= r_sh_210));
   CHECK(isig(l_sl_0 <= r_sh_331));
   CHECK(isig(l_sl_1 <= r_sh_210));
   CHECK(isig(l_sl_1 <= r_sh_331));
   CHECK(isig(l_sl_0 <= r_us_50));
   CHECK(isig(l_sl_0 <= r_us_3001));
   CHECK(isig(l_sl_1 <= r_us_50));
   CHECK(isig(l_sl_1 <= r_us_3001));
   CHECK(isig(l_sl_0 <= r_si_110));
   CHECK(isig(l_sl_0 <= r_si_471));
   CHECK(isig(l_sl_1 <= r_si_110));
   CHECK(isig(l_sl_1 <= r_si_471));
   CHECK(isig(l_sl_0 <= r_ui_90));
   CHECK(isig(l_sl_0 <= r_ui_30000000001));
   CHECK(isig(l_sl_1 <= r_ui_90));
   CHECK(isig(l_sl_1 <= r_ui_30000000001));
   CHECK(isig(l_sl_0 <= r_sl_130));
   CHECK(isig(l_sl_0 <= r_sl_10485761));
   CHECK(isig(l_sl_1 <= r_sl_130));
   CHECK(isig(l_sl_1 <= r_sl_10485761));
   CHECK(isig(l_sl_0 <= r_ul_170));
   CHECK(isig(l_sl_0 <= r_ul_9223372036851));
   CHECK(isig(l_sl_1 <= r_ul_170));
   CHECK(isig(l_sl_1 <= r_ul_9223372036851));
   CHECK(isig(l_sl_0 <= r_fl_200));
   CHECK(isig(l_sl_0 <= r_fl_1251));
   CHECK(isig(l_sl_1 <= r_fl_200));
   CHECK(isig(l_sl_1 <= r_fl_1251));
   CHECK(isig(l_ul_0 <= r_sc_70));
   CHECK(isig(l_ul_0 <= r_sc_91));
   CHECK(isig(l_ul_1 <= r_sc_70));
   CHECK(isig(l_ul_1 <= r_sc_91));
   CHECK(isig(l_ul_0 <= r_uc_30));
   CHECK(isig(l_ul_0 <= r_uc_2001));
   CHECK(isig(l_ul_1 <= r_uc_30));
   CHECK(isig(l_ul_1 <= r_uc_2001));
   CHECK(isig(l_ul_0 <= r_sh_210));
   CHECK(isig(l_ul_0 <= r_sh_331));
   CHECK(isig(l_ul_1 <= r_sh_210));
   CHECK(isig(l_ul_1 <= r_sh_331));
   CHECK(isig(l_ul_0 <= r_us_50));
   CHECK(isig(l_ul_0 <= r_us_3001));
   CHECK(isig(l_ul_1 <= r_us_50));
   CHECK(isig(l_ul_1 <= r_us_3001));
   CHECK(isig(l_ul_0 <= r_si_110));
   CHECK(isig(l_ul_0 <= r_si_471));
   CHECK(isig(l_ul_1 <= r_si_110));
   CHECK(isig(l_ul_1 <= r_si_471));
   CHECK(isig(l_ul_0 <= r_ui_90));
   CHECK(isig(l_ul_0 <= r_ui_30000000001));
   CHECK(isig(l_ul_1 <= r_ui_90));
   CHECK(isig(l_ul_1 <= r_ui_30000000001));
   CHECK(isig(l_ul_0 <= r_sl_130));
   CHECK(isig(l_ul_0 <= r_sl_10485761));
   CHECK(isig(l_ul_1 <= r_sl_130));
   CHECK(isig(l_ul_1 <= r_sl_10485761));
   CHECK(isig(l_ul_0 <= r_ul_170));
   CHECK(isig(l_ul_0 <= r_ul_9223372036851));
   CHECK(isig(l_ul_1 <= r_ul_170));
   CHECK(isig(l_ul_1 <= r_ul_9223372036851));
   CHECK(isig(l_ul_0 <= r_fl_200));
   CHECK(isig(l_ul_0 <= r_fl_1251));
   CHECK(isig(l_ul_1 <= r_fl_200));
   CHECK(isig(l_ul_1 <= r_fl_1251));
   CHECK(isig(l_fl_0 <= r_sc_70));
   CHECK(isig(l_fl_0 <= r_sc_91));
   CHECK(isig(l_fl_1 <= r_sc_70));
   CHECK(isig(l_fl_1 <= r_sc_91));
   CHECK(isig(l_fl_0 <= r_uc_30));
   CHECK(isig(l_fl_0 <= r_uc_2001));
   CHECK(isig(l_fl_1 <= r_uc_30));
   CHECK(isig(l_fl_1 <= r_uc_2001));
   CHECK(isig(l_fl_0 <= r_sh_210));
   CHECK(isig(l_fl_0 <= r_sh_331));
   CHECK(isig(l_fl_1 <= r_sh_210));
   CHECK(isig(l_fl_1 <= r_sh_331));
   CHECK(isig(l_fl_0 <= r_us_50));
   CHECK(isig(l_fl_0 <= r_us_3001));
   CHECK(isig(l_fl_1 <= r_us_50));
   CHECK(isig(l_fl_1 <= r_us_3001));
   CHECK(isig(l_fl_0 <= r_si_110));
   CHECK(isig(l_fl_0 <= r_si_471));
   CHECK(isig(l_fl_1 <= r_si_110));
   CHECK(isig(l_fl_1 <= r_si_471));
   CHECK(isig(l_fl_0 <= r_ui_90));
   CHECK(isig(l_fl_0 <= r_ui_30000000001));
   CHECK(isig(l_fl_1 <= r_ui_90));
   CHECK(isig(l_fl_1 <= r_ui_30000000001));
   CHECK(isig(l_fl_0 <= r_sl_130));
   CHECK(isig(l_fl_0 <= r_sl_10485761));
   CHECK(isig(l_fl_1 <= r_sl_130));
   CHECK(isig(l_fl_1 <= r_sl_10485761));
   CHECK(isig(l_fl_0 <= r_ul_170));
   CHECK(isig(l_fl_0 <= r_ul_9223372036851));
   CHECK(isig(l_fl_1 <= r_ul_170));
   CHECK(isig(l_fl_1 <= r_ul_9223372036851));
   CHECK(isig(l_fl_0 <= r_fl_200));
   CHECK(isig(l_fl_0 <= r_fl_1251));
   CHECK(isig(l_fl_1 <= r_fl_200));
   CHECK(isig(l_fl_1 <= r_fl_1251));
   return (int)bad;
}
