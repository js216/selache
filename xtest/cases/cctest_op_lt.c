// SPDX-License-Identifier: GPL-3.0
// cctest_op_lt.c --- cctest case op_lt
// Copyright (c) 2026 Jakob Kastelic

/* @expect 0x0 */
/* @exp_ticks 0xada */
/* @sim_err 1140 */

/* A nonzero answer is the index of the first cell that
   disagreed with the host, plus one:

   1: signed char 7 < signed char  (7, lt)
   2: signed char 7 < signed char  (-9, lt)
   3: signed char -9 < signed char  (7, lt)
   4: signed char -9 < signed char  (-9, lt)
   5: signed char 7 < unsigned char  (3u, lt)
   6: signed char 7 < unsigned char  (200u, lt)
   7: signed char -9 < unsigned char  (3u, lt)
   8: signed char -9 < unsigned char  (200u, lt)
   9: signed char 7 < short  (21, lt)
   10: signed char 7 < short  (-33, lt)
   11: signed char -9 < short  (21, lt)
   12: signed char -9 < short  (-33, lt)
   13: signed char 7 < unsigned short  (5u, lt)
   14: signed char 7 < unsigned short  (300u, lt)
   15: signed char -9 < unsigned short  (5u, lt)
   16: signed char -9 < unsigned short  (300u, lt)
   17: signed char 7 < int  (11, lt)
   18: signed char 7 < int  (-47, lt)
   19: signed char -9 < int  (11, lt)
   20: signed char -9 < int  (-47, lt)
   21: signed char 7 < unsigned  (9u, lt)
   22: signed char 7 < unsigned  (3000000000u, lt)
   23: signed char -9 < unsigned  (9u, lt)
   24: signed char -9 < unsigned  (3000000000u, lt)
   25: signed char 7 < long long  (13LL, lt)
   26: signed char 7 < long long  (-1048576LL, lt)
   27: signed char -9 < long long  (13LL, lt)
   28: signed char -9 < long long  (-1048576LL, lt)
   29: signed char 7 < unsigned long long  (17ULL, lt)
   30: signed char 7 < unsigned long long  (9223372036854775808ULL, lt)
   31: signed char -9 < unsigned long long  (17ULL, lt)
   32: signed char -9 < unsigned long long  (9223372036854775808ULL, lt)
   33: signed char 7 < float  (2.0f, lt)
   34: signed char 7 < float  (-1.25f, lt)
   35: signed char -9 < float  (2.0f, lt)
   36: signed char -9 < float  (-1.25f, lt)
   37: unsigned char 3u < signed char  (7, lt)
   38: unsigned char 3u < signed char  (-9, lt)
   39: unsigned char 200u < signed char  (7, lt)
   40: unsigned char 200u < signed char  (-9, lt)
   41: unsigned char 3u < unsigned char  (3u, lt)
   42: unsigned char 3u < unsigned char  (200u, lt)
   43: unsigned char 200u < unsigned char  (3u, lt)
   44: unsigned char 200u < unsigned char  (200u, lt)
   45: unsigned char 3u < short  (21, lt)
   46: unsigned char 3u < short  (-33, lt)
   47: unsigned char 200u < short  (21, lt)
   48: unsigned char 200u < short  (-33, lt)
   49: unsigned char 3u < unsigned short  (5u, lt)
   50: unsigned char 3u < unsigned short  (300u, lt)
   51: unsigned char 200u < unsigned short  (5u, lt)
   52: unsigned char 200u < unsigned short  (300u, lt)
   53: unsigned char 3u < int  (11, lt)
   54: unsigned char 3u < int  (-47, lt)
   55: unsigned char 200u < int  (11, lt)
   56: unsigned char 200u < int  (-47, lt)
   57: unsigned char 3u < unsigned  (9u, lt)
   58: unsigned char 3u < unsigned  (3000000000u, lt)
   59: unsigned char 200u < unsigned  (9u, lt)
   60: unsigned char 200u < unsigned  (3000000000u, lt)
   61: unsigned char 3u < long long  (13LL, lt)
   62: unsigned char 3u < long long  (-1048576LL, lt)
   63: unsigned char 200u < long long  (13LL, lt)
   64: unsigned char 200u < long long  (-1048576LL, lt)
   65: unsigned char 3u < unsigned long long  (17ULL, lt)
   66: unsigned char 3u < unsigned long long  (9223372036854775808ULL, lt)
   67: unsigned char 200u < unsigned long long  (17ULL, lt)
   68: unsigned char 200u < unsigned long long  (9223372036854775808ULL, lt)
   69: unsigned char 3u < float  (2.0f, lt)
   70: unsigned char 3u < float  (-1.25f, lt)
   71: unsigned char 200u < float  (2.0f, lt)
   72: unsigned char 200u < float  (-1.25f, lt)
   73: short 21 < signed char  (7, lt)
   74: short 21 < signed char  (-9, lt)
   75: short -33 < signed char  (7, lt)
   76: short -33 < signed char  (-9, lt)
   77: short 21 < unsigned char  (3u, lt)
   78: short 21 < unsigned char  (200u, lt)
   79: short -33 < unsigned char  (3u, lt)
   80: short -33 < unsigned char  (200u, lt)
   81: short 21 < short  (21, lt)
   82: short 21 < short  (-33, lt)
   83: short -33 < short  (21, lt)
   84: short -33 < short  (-33, lt)
   85: short 21 < unsigned short  (5u, lt)
   86: short 21 < unsigned short  (300u, lt)
   87: short -33 < unsigned short  (5u, lt)
   88: short -33 < unsigned short  (300u, lt)
   89: short 21 < int  (11, lt)
   90: short 21 < int  (-47, lt)
   91: short -33 < int  (11, lt)
   92: short -33 < int  (-47, lt)
   93: short 21 < unsigned  (9u, lt)
   94: short 21 < unsigned  (3000000000u, lt)
   95: short -33 < unsigned  (9u, lt)
   96: short -33 < unsigned  (3000000000u, lt)
   97: short 21 < long long  (13LL, lt)
   98: short 21 < long long  (-1048576LL, lt)
   99: short -33 < long long  (13LL, lt)
   100: short -33 < long long  (-1048576LL, lt)
   101: short 21 < unsigned long long  (17ULL, lt)
   102: short 21 < unsigned long long  (9223372036854775808ULL, lt)
   103: short -33 < unsigned long long  (17ULL, lt)
   104: short -33 < unsigned long long  (9223372036854775808ULL, lt)
   105: short 21 < float  (2.0f, lt)
   106: short 21 < float  (-1.25f, lt)
   107: short -33 < float  (2.0f, lt)
   108: short -33 < float  (-1.25f, lt)
   109: unsigned short 5u < signed char  (7, lt)
   110: unsigned short 5u < signed char  (-9, lt)
   111: unsigned short 300u < signed char  (7, lt)
   112: unsigned short 300u < signed char  (-9, lt)
   113: unsigned short 5u < unsigned char  (3u, lt)
   114: unsigned short 5u < unsigned char  (200u, lt)
   115: unsigned short 300u < unsigned char  (3u, lt)
   116: unsigned short 300u < unsigned char  (200u, lt)
   117: unsigned short 5u < short  (21, lt)
   118: unsigned short 5u < short  (-33, lt)
   119: unsigned short 300u < short  (21, lt)
   120: unsigned short 300u < short  (-33, lt)
   121: unsigned short 5u < unsigned short  (5u, lt)
   122: unsigned short 5u < unsigned short  (300u, lt)
   123: unsigned short 300u < unsigned short  (5u, lt)
   124: unsigned short 300u < unsigned short  (300u, lt)
   125: unsigned short 5u < int  (11, lt)
   126: unsigned short 5u < int  (-47, lt)
   127: unsigned short 300u < int  (11, lt)
   128: unsigned short 300u < int  (-47, lt)
   129: unsigned short 5u < unsigned  (9u, lt)
   130: unsigned short 5u < unsigned  (3000000000u, lt)
   131: unsigned short 300u < unsigned  (9u, lt)
   132: unsigned short 300u < unsigned  (3000000000u, lt)
   133: unsigned short 5u < long long  (13LL, lt)
   134: unsigned short 5u < long long  (-1048576LL, lt)
   135: unsigned short 300u < long long  (13LL, lt)
   136: unsigned short 300u < long long  (-1048576LL, lt)
   137: unsigned short 5u < unsigned long long  (17ULL, lt)
   138: unsigned short 5u < unsigned long long  (9223372036854775808ULL, lt)
   139: unsigned short 300u < unsigned long long  (17ULL, lt)
   140: unsigned short 300u < unsigned long long  (9223372036854775808ULL, lt)
   141: unsigned short 5u < float  (2.0f, lt)
   142: unsigned short 5u < float  (-1.25f, lt)
   143: unsigned short 300u < float  (2.0f, lt)
   144: unsigned short 300u < float  (-1.25f, lt)
   145: int 11 < signed char  (7, lt)
   146: int 11 < signed char  (-9, lt)
   147: int -47 < signed char  (7, lt)
   148: int -47 < signed char  (-9, lt)
   149: int 11 < unsigned char  (3u, lt)
   150: int 11 < unsigned char  (200u, lt)
   151: int -47 < unsigned char  (3u, lt)
   152: int -47 < unsigned char  (200u, lt)
   153: int 11 < short  (21, lt)
   154: int 11 < short  (-33, lt)
   155: int -47 < short  (21, lt)
   156: int -47 < short  (-33, lt)
   157: int 11 < unsigned short  (5u, lt)
   158: int 11 < unsigned short  (300u, lt)
   159: int -47 < unsigned short  (5u, lt)
   160: int -47 < unsigned short  (300u, lt)
   161: int 11 < int  (11, lt)
   162: int 11 < int  (-47, lt)
   163: int -47 < int  (11, lt)
   164: int -47 < int  (-47, lt)
   165: int 11 < unsigned  (9u, lt)
   166: int 11 < unsigned  (3000000000u, lt)
   167: int -47 < unsigned  (9u, lt)
   168: int -47 < unsigned  (3000000000u, lt)
   169: int 11 < long long  (13LL, lt)
   170: int 11 < long long  (-1048576LL, lt)
   171: int -47 < long long  (13LL, lt)
   172: int -47 < long long  (-1048576LL, lt)
   173: int 11 < unsigned long long  (17ULL, lt)
   174: int 11 < unsigned long long  (9223372036854775808ULL, lt)
   175: int -47 < unsigned long long  (17ULL, lt)
   176: int -47 < unsigned long long  (9223372036854775808ULL, lt)
   177: int 11 < float  (2.0f, lt)
   178: int 11 < float  (-1.25f, lt)
   179: int -47 < float  (2.0f, lt)
   180: int -47 < float  (-1.25f, lt)
   181: unsigned 9u < signed char  (7, lt)
   182: unsigned 9u < signed char  (-9, lt)
   183: unsigned 3000000000u < signed char  (7, lt)
   184: unsigned 3000000000u < signed char  (-9, lt)
   185: unsigned 9u < unsigned char  (3u, lt)
   186: unsigned 9u < unsigned char  (200u, lt)
   187: unsigned 3000000000u < unsigned char  (3u, lt)
   188: unsigned 3000000000u < unsigned char  (200u, lt)
   189: unsigned 9u < short  (21, lt)
   190: unsigned 9u < short  (-33, lt)
   191: unsigned 3000000000u < short  (21, lt)
   192: unsigned 3000000000u < short  (-33, lt)
   193: unsigned 9u < unsigned short  (5u, lt)
   194: unsigned 9u < unsigned short  (300u, lt)
   195: unsigned 3000000000u < unsigned short  (5u, lt)
   196: unsigned 3000000000u < unsigned short  (300u, lt)
   197: unsigned 9u < int  (11, lt)
   198: unsigned 9u < int  (-47, lt)
   199: unsigned 3000000000u < int  (11, lt)
   200: unsigned 3000000000u < int  (-47, lt)
   201: unsigned 9u < unsigned  (9u, lt)
   202: unsigned 9u < unsigned  (3000000000u, lt)
   203: unsigned 3000000000u < unsigned  (9u, lt)
   204: unsigned 3000000000u < unsigned  (3000000000u, lt)
   205: unsigned 9u < long long  (13LL, lt)
   206: unsigned 9u < long long  (-1048576LL, lt)
   207: unsigned 3000000000u < long long  (13LL, lt)
   208: unsigned 3000000000u < long long  (-1048576LL, lt)
   209: unsigned 9u < unsigned long long  (17ULL, lt)
   210: unsigned 9u < unsigned long long  (9223372036854775808ULL, lt)
   211: unsigned 3000000000u < unsigned long long  (17ULL, lt)
   212: unsigned 3000000000u < unsigned long long  (9223372036854775808ULL, lt)
   213: unsigned 9u < float  (2.0f, lt)
   214: unsigned 9u < float  (-1.25f, lt)
   215: unsigned 3000000000u < float  (2.0f, lt)
   216: unsigned 3000000000u < float  (-1.25f, lt)
   217: long long 13LL < signed char  (7, lt)
   218: long long 13LL < signed char  (-9, lt)
   219: long long -1048576LL < signed char  (7, lt)
   220: long long -1048576LL < signed char  (-9, lt)
   221: long long 13LL < unsigned char  (3u, lt)
   222: long long 13LL < unsigned char  (200u, lt)
   223: long long -1048576LL < unsigned char  (3u, lt)
   224: long long -1048576LL < unsigned char  (200u, lt)
   225: long long 13LL < short  (21, lt)
   226: long long 13LL < short  (-33, lt)
   227: long long -1048576LL < short  (21, lt)
   228: long long -1048576LL < short  (-33, lt)
   229: long long 13LL < unsigned short  (5u, lt)
   230: long long 13LL < unsigned short  (300u, lt)
   231: long long -1048576LL < unsigned short  (5u, lt)
   232: long long -1048576LL < unsigned short  (300u, lt)
   233: long long 13LL < int  (11, lt)
   234: long long 13LL < int  (-47, lt)
   235: long long -1048576LL < int  (11, lt)
   236: long long -1048576LL < int  (-47, lt)
   237: long long 13LL < unsigned  (9u, lt)
   238: long long 13LL < unsigned  (3000000000u, lt)
   239: long long -1048576LL < unsigned  (9u, lt)
   240: long long -1048576LL < unsigned  (3000000000u, lt)
   241: long long 13LL < long long  (13LL, lt)
   242: long long 13LL < long long  (-1048576LL, lt)
   243: long long -1048576LL < long long  (13LL, lt)
   244: long long -1048576LL < long long  (-1048576LL, lt)
   245: long long 13LL < unsigned long long  (17ULL, lt)
   246: long long 13LL < unsigned long long  (9223372036854775808ULL, lt)
   247: long long -1048576LL < unsigned long long  (17ULL, lt)
   248: long long -1048576LL < unsigned long long  (9223372036854775808ULL, lt)
   249: long long 13LL < float  (2.0f, lt)
   250: long long 13LL < float  (-1.25f, lt)
   251: long long -1048576LL < float  (2.0f, lt)
   252: long long -1048576LL < float  (-1.25f, lt)
   253: unsigned long long 17ULL < signed char  (7, lt)
   254: unsigned long long 17ULL < signed char  (-9, lt)
   255: unsigned long long 9223372036854775808ULL < signed char  (7, lt)
   256: unsigned long long 9223372036854775808ULL < signed char  (-9, lt)
   257: unsigned long long 17ULL < unsigned char  (3u, lt)
   258: unsigned long long 17ULL < unsigned char  (200u, lt)
   259: unsigned long long 9223372036854775808ULL < unsigned char  (3u, lt)
   260: unsigned long long 9223372036854775808ULL < unsigned char  (200u, lt)
   261: unsigned long long 17ULL < short  (21, lt)
   262: unsigned long long 17ULL < short  (-33, lt)
   263: unsigned long long 9223372036854775808ULL < short  (21, lt)
   264: unsigned long long 9223372036854775808ULL < short  (-33, lt)
   265: unsigned long long 17ULL < unsigned short  (5u, lt)
   266: unsigned long long 17ULL < unsigned short  (300u, lt)
   267: unsigned long long 9223372036854775808ULL < unsigned short  (5u, lt)
   268: unsigned long long 9223372036854775808ULL < unsigned short  (300u, lt)
   269: unsigned long long 17ULL < int  (11, lt)
   270: unsigned long long 17ULL < int  (-47, lt)
   271: unsigned long long 9223372036854775808ULL < int  (11, lt)
   272: unsigned long long 9223372036854775808ULL < int  (-47, lt)
   273: unsigned long long 17ULL < unsigned  (9u, lt)
   274: unsigned long long 17ULL < unsigned  (3000000000u, lt)
   275: unsigned long long 9223372036854775808ULL < unsigned  (9u, lt)
   276: unsigned long long 9223372036854775808ULL < unsigned  (3000000000u, lt)
   277: unsigned long long 17ULL < long long  (13LL, lt)
   278: unsigned long long 17ULL < long long  (-1048576LL, lt)
   279: unsigned long long 9223372036854775808ULL < long long  (13LL, lt)
   280: unsigned long long 9223372036854775808ULL < long long  (-1048576LL, lt)
   281: unsigned long long 17ULL < unsigned long long  (17ULL, lt)
   282: unsigned long long 17ULL < unsigned long long  (9223372036854775808ULL, lt)
   283: unsigned long long 9223372036854775808ULL < unsigned long long  (17ULL, lt)
   284: unsigned long long 9223372036854775808ULL < unsigned long long  (9223372036854775808ULL, lt)
   285: unsigned long long 17ULL < float  (2.0f, lt)
   286: unsigned long long 17ULL < float  (-1.25f, lt)
   287: unsigned long long 9223372036854775808ULL < float  (2.0f, lt)
   288: unsigned long long 9223372036854775808ULL < float  (-1.25f, lt)
   289: float 2.0f < signed char  (7, lt)
   290: float 2.0f < signed char  (-9, lt)
   291: float -1.25f < signed char  (7, lt)
   292: float -1.25f < signed char  (-9, lt)
   293: float 2.0f < unsigned char  (3u, lt)
   294: float 2.0f < unsigned char  (200u, lt)
   295: float -1.25f < unsigned char  (3u, lt)
   296: float -1.25f < unsigned char  (200u, lt)
   297: float 2.0f < short  (21, lt)
   298: float 2.0f < short  (-33, lt)
   299: float -1.25f < short  (21, lt)
   300: float -1.25f < short  (-33, lt)
   301: float 2.0f < unsigned short  (5u, lt)
   302: float 2.0f < unsigned short  (300u, lt)
   303: float -1.25f < unsigned short  (5u, lt)
   304: float -1.25f < unsigned short  (300u, lt)
   305: float 2.0f < int  (11, lt)
   306: float 2.0f < int  (-47, lt)
   307: float -1.25f < int  (11, lt)
   308: float -1.25f < int  (-47, lt)
   309: float 2.0f < unsigned  (9u, lt)
   310: float 2.0f < unsigned  (3000000000u, lt)
   311: float -1.25f < unsigned  (9u, lt)
   312: float -1.25f < unsigned  (3000000000u, lt)
   313: float 2.0f < long long  (13LL, lt)
   314: float 2.0f < long long  (-1048576LL, lt)
   315: float -1.25f < long long  (13LL, lt)
   316: float -1.25f < long long  (-1048576LL, lt)
   317: float 2.0f < unsigned long long  (17ULL, lt)
   318: float 2.0f < unsigned long long  (9223372036854775808ULL, lt)
   319: float -1.25f < unsigned long long  (17ULL, lt)
   320: float -1.25f < unsigned long long  (9223372036854775808ULL, lt)
   321: float 2.0f < float  (2.0f, lt)
   322: float 2.0f < float  (-1.25f, lt)
   323: float -1.25f < float  (2.0f, lt)
   324: float -1.25f < float  (-1.25f, lt)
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
   0u,0u,31u,0u,0u,31u,
   31u,31u,31u,0u,31u,0u,
   0u,31u,31u,31u,31u,0u,
   31u,0u,31u,31u,0u,0u,
   31u,0u,31u,0u,31u,31u,
   0u,0u,0u,0u,31u,31u,
   31u,0u,0u,0u,0u,31u,
   0u,0u,31u,0u,0u,0u,
   31u,31u,0u,31u,31u,0u,
   0u,0u,31u,31u,0u,31u,
   31u,0u,0u,0u,31u,31u,
   0u,31u,0u,0u,0u,0u,
   0u,0u,31u,31u,0u,31u,
   31u,31u,0u,0u,31u,0u,
   0u,31u,31u,31u,0u,0u,
   31u,0u,0u,31u,0u,0u,
   0u,0u,31u,0u,0u,31u,
   0u,0u,0u,0u,31u,31u,
   31u,0u,0u,0u,0u,31u,
   0u,0u,31u,0u,0u,0u,
   0u,31u,0u,0u,31u,0u,
   0u,0u,31u,31u,0u,31u,
   31u,0u,0u,0u,31u,31u,
   0u,31u,0u,0u,0u,0u,
   0u,0u,31u,31u,0u,31u,
   31u,31u,31u,0u,31u,31u,
   0u,31u,31u,31u,0u,0u,
   31u,0u,0u,31u,0u,0u,
   31u,0u,31u,0u,31u,31u,
   0u,0u,0u,0u,31u,31u,
   0u,31u,0u,31u,0u,31u,
   0u,0u,31u,31u,0u,31u,
   0u,31u,0u,0u,31u,31u,
   0u,31u,0u,31u,0u,0u,
   31u,0u,0u,0u,31u,31u,
   0u,31u,0u,0u,0u,0u,
   0u,0u,31u,31u,0u,31u,
   31u,31u,31u,0u,31u,31u,
   0u,31u,31u,31u,0u,0u,
   31u,31u,0u,31u,31u,31u,
   0u,0u,31u,0u,31u,31u,
   0u,0u,0u,0u,31u,31u,
   0u,31u,0u,31u,0u,31u,
   0u,0u,31u,31u,0u,31u,
   0u,31u,0u,0u,0u,31u,
   0u,31u,0u,31u,0u,0u,
   0u,31u,0u,31u,0u,31u,
   0u,0u,0u,0u,0u,0u,
   31u,0u,31u,0u,31u,31u,
   31u,31u,31u,0u,31u,0u,
   31u,31u,31u,31u,31u,0u,
   31u,0u,31u,31u,31u,31u,
   31u,0u,31u,0u,31u,31u,
   31u,31u,0u,0u,31u,0u
};

#define CHECK(sig) do {                              \
   unsigned s_ = (unsigned)(sig);                     \
   if (!bad && s_ != expect[cell]) bad = cell + 1u;   \
   cell++;                                            \
} while (0)


int test_main(void)
{
   CHECK(isig(l_sc_0 < r_sc_70));
   CHECK(isig(l_sc_0 < r_sc_91));
   CHECK(isig(l_sc_1 < r_sc_70));
   CHECK(isig(l_sc_1 < r_sc_91));
   CHECK(isig(l_sc_0 < r_uc_30));
   CHECK(isig(l_sc_0 < r_uc_2001));
   CHECK(isig(l_sc_1 < r_uc_30));
   CHECK(isig(l_sc_1 < r_uc_2001));
   CHECK(isig(l_sc_0 < r_sh_210));
   CHECK(isig(l_sc_0 < r_sh_331));
   CHECK(isig(l_sc_1 < r_sh_210));
   CHECK(isig(l_sc_1 < r_sh_331));
   CHECK(isig(l_sc_0 < r_us_50));
   CHECK(isig(l_sc_0 < r_us_3001));
   CHECK(isig(l_sc_1 < r_us_50));
   CHECK(isig(l_sc_1 < r_us_3001));
   CHECK(isig(l_sc_0 < r_si_110));
   CHECK(isig(l_sc_0 < r_si_471));
   CHECK(isig(l_sc_1 < r_si_110));
   CHECK(isig(l_sc_1 < r_si_471));
   CHECK(isig(l_sc_0 < r_ui_90));
   CHECK(isig(l_sc_0 < r_ui_30000000001));
   CHECK(isig(l_sc_1 < r_ui_90));
   CHECK(isig(l_sc_1 < r_ui_30000000001));
   CHECK(isig(l_sc_0 < r_sl_130));
   CHECK(isig(l_sc_0 < r_sl_10485761));
   CHECK(isig(l_sc_1 < r_sl_130));
   CHECK(isig(l_sc_1 < r_sl_10485761));
   CHECK(isig(l_sc_0 < r_ul_170));
   CHECK(isig(l_sc_0 < r_ul_9223372036851));
   CHECK(isig(l_sc_1 < r_ul_170));
   CHECK(isig(l_sc_1 < r_ul_9223372036851));
   CHECK(isig(l_sc_0 < r_fl_200));
   CHECK(isig(l_sc_0 < r_fl_1251));
   CHECK(isig(l_sc_1 < r_fl_200));
   CHECK(isig(l_sc_1 < r_fl_1251));
   CHECK(isig(l_uc_0 < r_sc_70));
   CHECK(isig(l_uc_0 < r_sc_91));
   CHECK(isig(l_uc_1 < r_sc_70));
   CHECK(isig(l_uc_1 < r_sc_91));
   CHECK(isig(l_uc_0 < r_uc_30));
   CHECK(isig(l_uc_0 < r_uc_2001));
   CHECK(isig(l_uc_1 < r_uc_30));
   CHECK(isig(l_uc_1 < r_uc_2001));
   CHECK(isig(l_uc_0 < r_sh_210));
   CHECK(isig(l_uc_0 < r_sh_331));
   CHECK(isig(l_uc_1 < r_sh_210));
   CHECK(isig(l_uc_1 < r_sh_331));
   CHECK(isig(l_uc_0 < r_us_50));
   CHECK(isig(l_uc_0 < r_us_3001));
   CHECK(isig(l_uc_1 < r_us_50));
   CHECK(isig(l_uc_1 < r_us_3001));
   CHECK(isig(l_uc_0 < r_si_110));
   CHECK(isig(l_uc_0 < r_si_471));
   CHECK(isig(l_uc_1 < r_si_110));
   CHECK(isig(l_uc_1 < r_si_471));
   CHECK(isig(l_uc_0 < r_ui_90));
   CHECK(isig(l_uc_0 < r_ui_30000000001));
   CHECK(isig(l_uc_1 < r_ui_90));
   CHECK(isig(l_uc_1 < r_ui_30000000001));
   CHECK(isig(l_uc_0 < r_sl_130));
   CHECK(isig(l_uc_0 < r_sl_10485761));
   CHECK(isig(l_uc_1 < r_sl_130));
   CHECK(isig(l_uc_1 < r_sl_10485761));
   CHECK(isig(l_uc_0 < r_ul_170));
   CHECK(isig(l_uc_0 < r_ul_9223372036851));
   CHECK(isig(l_uc_1 < r_ul_170));
   CHECK(isig(l_uc_1 < r_ul_9223372036851));
   CHECK(isig(l_uc_0 < r_fl_200));
   CHECK(isig(l_uc_0 < r_fl_1251));
   CHECK(isig(l_uc_1 < r_fl_200));
   CHECK(isig(l_uc_1 < r_fl_1251));
   CHECK(isig(l_sh_0 < r_sc_70));
   CHECK(isig(l_sh_0 < r_sc_91));
   CHECK(isig(l_sh_1 < r_sc_70));
   CHECK(isig(l_sh_1 < r_sc_91));
   CHECK(isig(l_sh_0 < r_uc_30));
   CHECK(isig(l_sh_0 < r_uc_2001));
   CHECK(isig(l_sh_1 < r_uc_30));
   CHECK(isig(l_sh_1 < r_uc_2001));
   CHECK(isig(l_sh_0 < r_sh_210));
   CHECK(isig(l_sh_0 < r_sh_331));
   CHECK(isig(l_sh_1 < r_sh_210));
   CHECK(isig(l_sh_1 < r_sh_331));
   CHECK(isig(l_sh_0 < r_us_50));
   CHECK(isig(l_sh_0 < r_us_3001));
   CHECK(isig(l_sh_1 < r_us_50));
   CHECK(isig(l_sh_1 < r_us_3001));
   CHECK(isig(l_sh_0 < r_si_110));
   CHECK(isig(l_sh_0 < r_si_471));
   CHECK(isig(l_sh_1 < r_si_110));
   CHECK(isig(l_sh_1 < r_si_471));
   CHECK(isig(l_sh_0 < r_ui_90));
   CHECK(isig(l_sh_0 < r_ui_30000000001));
   CHECK(isig(l_sh_1 < r_ui_90));
   CHECK(isig(l_sh_1 < r_ui_30000000001));
   CHECK(isig(l_sh_0 < r_sl_130));
   CHECK(isig(l_sh_0 < r_sl_10485761));
   CHECK(isig(l_sh_1 < r_sl_130));
   CHECK(isig(l_sh_1 < r_sl_10485761));
   CHECK(isig(l_sh_0 < r_ul_170));
   CHECK(isig(l_sh_0 < r_ul_9223372036851));
   CHECK(isig(l_sh_1 < r_ul_170));
   CHECK(isig(l_sh_1 < r_ul_9223372036851));
   CHECK(isig(l_sh_0 < r_fl_200));
   CHECK(isig(l_sh_0 < r_fl_1251));
   CHECK(isig(l_sh_1 < r_fl_200));
   CHECK(isig(l_sh_1 < r_fl_1251));
   CHECK(isig(l_us_0 < r_sc_70));
   CHECK(isig(l_us_0 < r_sc_91));
   CHECK(isig(l_us_1 < r_sc_70));
   CHECK(isig(l_us_1 < r_sc_91));
   CHECK(isig(l_us_0 < r_uc_30));
   CHECK(isig(l_us_0 < r_uc_2001));
   CHECK(isig(l_us_1 < r_uc_30));
   CHECK(isig(l_us_1 < r_uc_2001));
   CHECK(isig(l_us_0 < r_sh_210));
   CHECK(isig(l_us_0 < r_sh_331));
   CHECK(isig(l_us_1 < r_sh_210));
   CHECK(isig(l_us_1 < r_sh_331));
   CHECK(isig(l_us_0 < r_us_50));
   CHECK(isig(l_us_0 < r_us_3001));
   CHECK(isig(l_us_1 < r_us_50));
   CHECK(isig(l_us_1 < r_us_3001));
   CHECK(isig(l_us_0 < r_si_110));
   CHECK(isig(l_us_0 < r_si_471));
   CHECK(isig(l_us_1 < r_si_110));
   CHECK(isig(l_us_1 < r_si_471));
   CHECK(isig(l_us_0 < r_ui_90));
   CHECK(isig(l_us_0 < r_ui_30000000001));
   CHECK(isig(l_us_1 < r_ui_90));
   CHECK(isig(l_us_1 < r_ui_30000000001));
   CHECK(isig(l_us_0 < r_sl_130));
   CHECK(isig(l_us_0 < r_sl_10485761));
   CHECK(isig(l_us_1 < r_sl_130));
   CHECK(isig(l_us_1 < r_sl_10485761));
   CHECK(isig(l_us_0 < r_ul_170));
   CHECK(isig(l_us_0 < r_ul_9223372036851));
   CHECK(isig(l_us_1 < r_ul_170));
   CHECK(isig(l_us_1 < r_ul_9223372036851));
   CHECK(isig(l_us_0 < r_fl_200));
   CHECK(isig(l_us_0 < r_fl_1251));
   CHECK(isig(l_us_1 < r_fl_200));
   CHECK(isig(l_us_1 < r_fl_1251));
   CHECK(isig(l_si_0 < r_sc_70));
   CHECK(isig(l_si_0 < r_sc_91));
   CHECK(isig(l_si_1 < r_sc_70));
   CHECK(isig(l_si_1 < r_sc_91));
   CHECK(isig(l_si_0 < r_uc_30));
   CHECK(isig(l_si_0 < r_uc_2001));
   CHECK(isig(l_si_1 < r_uc_30));
   CHECK(isig(l_si_1 < r_uc_2001));
   CHECK(isig(l_si_0 < r_sh_210));
   CHECK(isig(l_si_0 < r_sh_331));
   CHECK(isig(l_si_1 < r_sh_210));
   CHECK(isig(l_si_1 < r_sh_331));
   CHECK(isig(l_si_0 < r_us_50));
   CHECK(isig(l_si_0 < r_us_3001));
   CHECK(isig(l_si_1 < r_us_50));
   CHECK(isig(l_si_1 < r_us_3001));
   CHECK(isig(l_si_0 < r_si_110));
   CHECK(isig(l_si_0 < r_si_471));
   CHECK(isig(l_si_1 < r_si_110));
   CHECK(isig(l_si_1 < r_si_471));
   CHECK(isig(l_si_0 < r_ui_90));
   CHECK(isig(l_si_0 < r_ui_30000000001));
   CHECK(isig(l_si_1 < r_ui_90));
   CHECK(isig(l_si_1 < r_ui_30000000001));
   CHECK(isig(l_si_0 < r_sl_130));
   CHECK(isig(l_si_0 < r_sl_10485761));
   CHECK(isig(l_si_1 < r_sl_130));
   CHECK(isig(l_si_1 < r_sl_10485761));
   CHECK(isig(l_si_0 < r_ul_170));
   CHECK(isig(l_si_0 < r_ul_9223372036851));
   CHECK(isig(l_si_1 < r_ul_170));
   CHECK(isig(l_si_1 < r_ul_9223372036851));
   CHECK(isig(l_si_0 < r_fl_200));
   CHECK(isig(l_si_0 < r_fl_1251));
   CHECK(isig(l_si_1 < r_fl_200));
   CHECK(isig(l_si_1 < r_fl_1251));
   CHECK(isig(l_ui_0 < r_sc_70));
   CHECK(isig(l_ui_0 < r_sc_91));
   CHECK(isig(l_ui_1 < r_sc_70));
   CHECK(isig(l_ui_1 < r_sc_91));
   CHECK(isig(l_ui_0 < r_uc_30));
   CHECK(isig(l_ui_0 < r_uc_2001));
   CHECK(isig(l_ui_1 < r_uc_30));
   CHECK(isig(l_ui_1 < r_uc_2001));
   CHECK(isig(l_ui_0 < r_sh_210));
   CHECK(isig(l_ui_0 < r_sh_331));
   CHECK(isig(l_ui_1 < r_sh_210));
   CHECK(isig(l_ui_1 < r_sh_331));
   CHECK(isig(l_ui_0 < r_us_50));
   CHECK(isig(l_ui_0 < r_us_3001));
   CHECK(isig(l_ui_1 < r_us_50));
   CHECK(isig(l_ui_1 < r_us_3001));
   CHECK(isig(l_ui_0 < r_si_110));
   CHECK(isig(l_ui_0 < r_si_471));
   CHECK(isig(l_ui_1 < r_si_110));
   CHECK(isig(l_ui_1 < r_si_471));
   CHECK(isig(l_ui_0 < r_ui_90));
   CHECK(isig(l_ui_0 < r_ui_30000000001));
   CHECK(isig(l_ui_1 < r_ui_90));
   CHECK(isig(l_ui_1 < r_ui_30000000001));
   CHECK(isig(l_ui_0 < r_sl_130));
   CHECK(isig(l_ui_0 < r_sl_10485761));
   CHECK(isig(l_ui_1 < r_sl_130));
   CHECK(isig(l_ui_1 < r_sl_10485761));
   CHECK(isig(l_ui_0 < r_ul_170));
   CHECK(isig(l_ui_0 < r_ul_9223372036851));
   CHECK(isig(l_ui_1 < r_ul_170));
   CHECK(isig(l_ui_1 < r_ul_9223372036851));
   CHECK(isig(l_ui_0 < r_fl_200));
   CHECK(isig(l_ui_0 < r_fl_1251));
   CHECK(isig(l_ui_1 < r_fl_200));
   CHECK(isig(l_ui_1 < r_fl_1251));
   CHECK(isig(l_sl_0 < r_sc_70));
   CHECK(isig(l_sl_0 < r_sc_91));
   CHECK(isig(l_sl_1 < r_sc_70));
   CHECK(isig(l_sl_1 < r_sc_91));
   CHECK(isig(l_sl_0 < r_uc_30));
   CHECK(isig(l_sl_0 < r_uc_2001));
   CHECK(isig(l_sl_1 < r_uc_30));
   CHECK(isig(l_sl_1 < r_uc_2001));
   CHECK(isig(l_sl_0 < r_sh_210));
   CHECK(isig(l_sl_0 < r_sh_331));
   CHECK(isig(l_sl_1 < r_sh_210));
   CHECK(isig(l_sl_1 < r_sh_331));
   CHECK(isig(l_sl_0 < r_us_50));
   CHECK(isig(l_sl_0 < r_us_3001));
   CHECK(isig(l_sl_1 < r_us_50));
   CHECK(isig(l_sl_1 < r_us_3001));
   CHECK(isig(l_sl_0 < r_si_110));
   CHECK(isig(l_sl_0 < r_si_471));
   CHECK(isig(l_sl_1 < r_si_110));
   CHECK(isig(l_sl_1 < r_si_471));
   CHECK(isig(l_sl_0 < r_ui_90));
   CHECK(isig(l_sl_0 < r_ui_30000000001));
   CHECK(isig(l_sl_1 < r_ui_90));
   CHECK(isig(l_sl_1 < r_ui_30000000001));
   CHECK(isig(l_sl_0 < r_sl_130));
   CHECK(isig(l_sl_0 < r_sl_10485761));
   CHECK(isig(l_sl_1 < r_sl_130));
   CHECK(isig(l_sl_1 < r_sl_10485761));
   CHECK(isig(l_sl_0 < r_ul_170));
   CHECK(isig(l_sl_0 < r_ul_9223372036851));
   CHECK(isig(l_sl_1 < r_ul_170));
   CHECK(isig(l_sl_1 < r_ul_9223372036851));
   CHECK(isig(l_sl_0 < r_fl_200));
   CHECK(isig(l_sl_0 < r_fl_1251));
   CHECK(isig(l_sl_1 < r_fl_200));
   CHECK(isig(l_sl_1 < r_fl_1251));
   CHECK(isig(l_ul_0 < r_sc_70));
   CHECK(isig(l_ul_0 < r_sc_91));
   CHECK(isig(l_ul_1 < r_sc_70));
   CHECK(isig(l_ul_1 < r_sc_91));
   CHECK(isig(l_ul_0 < r_uc_30));
   CHECK(isig(l_ul_0 < r_uc_2001));
   CHECK(isig(l_ul_1 < r_uc_30));
   CHECK(isig(l_ul_1 < r_uc_2001));
   CHECK(isig(l_ul_0 < r_sh_210));
   CHECK(isig(l_ul_0 < r_sh_331));
   CHECK(isig(l_ul_1 < r_sh_210));
   CHECK(isig(l_ul_1 < r_sh_331));
   CHECK(isig(l_ul_0 < r_us_50));
   CHECK(isig(l_ul_0 < r_us_3001));
   CHECK(isig(l_ul_1 < r_us_50));
   CHECK(isig(l_ul_1 < r_us_3001));
   CHECK(isig(l_ul_0 < r_si_110));
   CHECK(isig(l_ul_0 < r_si_471));
   CHECK(isig(l_ul_1 < r_si_110));
   CHECK(isig(l_ul_1 < r_si_471));
   CHECK(isig(l_ul_0 < r_ui_90));
   CHECK(isig(l_ul_0 < r_ui_30000000001));
   CHECK(isig(l_ul_1 < r_ui_90));
   CHECK(isig(l_ul_1 < r_ui_30000000001));
   CHECK(isig(l_ul_0 < r_sl_130));
   CHECK(isig(l_ul_0 < r_sl_10485761));
   CHECK(isig(l_ul_1 < r_sl_130));
   CHECK(isig(l_ul_1 < r_sl_10485761));
   CHECK(isig(l_ul_0 < r_ul_170));
   CHECK(isig(l_ul_0 < r_ul_9223372036851));
   CHECK(isig(l_ul_1 < r_ul_170));
   CHECK(isig(l_ul_1 < r_ul_9223372036851));
   CHECK(isig(l_ul_0 < r_fl_200));
   CHECK(isig(l_ul_0 < r_fl_1251));
   CHECK(isig(l_ul_1 < r_fl_200));
   CHECK(isig(l_ul_1 < r_fl_1251));
   CHECK(isig(l_fl_0 < r_sc_70));
   CHECK(isig(l_fl_0 < r_sc_91));
   CHECK(isig(l_fl_1 < r_sc_70));
   CHECK(isig(l_fl_1 < r_sc_91));
   CHECK(isig(l_fl_0 < r_uc_30));
   CHECK(isig(l_fl_0 < r_uc_2001));
   CHECK(isig(l_fl_1 < r_uc_30));
   CHECK(isig(l_fl_1 < r_uc_2001));
   CHECK(isig(l_fl_0 < r_sh_210));
   CHECK(isig(l_fl_0 < r_sh_331));
   CHECK(isig(l_fl_1 < r_sh_210));
   CHECK(isig(l_fl_1 < r_sh_331));
   CHECK(isig(l_fl_0 < r_us_50));
   CHECK(isig(l_fl_0 < r_us_3001));
   CHECK(isig(l_fl_1 < r_us_50));
   CHECK(isig(l_fl_1 < r_us_3001));
   CHECK(isig(l_fl_0 < r_si_110));
   CHECK(isig(l_fl_0 < r_si_471));
   CHECK(isig(l_fl_1 < r_si_110));
   CHECK(isig(l_fl_1 < r_si_471));
   CHECK(isig(l_fl_0 < r_ui_90));
   CHECK(isig(l_fl_0 < r_ui_30000000001));
   CHECK(isig(l_fl_1 < r_ui_90));
   CHECK(isig(l_fl_1 < r_ui_30000000001));
   CHECK(isig(l_fl_0 < r_sl_130));
   CHECK(isig(l_fl_0 < r_sl_10485761));
   CHECK(isig(l_fl_1 < r_sl_130));
   CHECK(isig(l_fl_1 < r_sl_10485761));
   CHECK(isig(l_fl_0 < r_ul_170));
   CHECK(isig(l_fl_0 < r_ul_9223372036851));
   CHECK(isig(l_fl_1 < r_ul_170));
   CHECK(isig(l_fl_1 < r_ul_9223372036851));
   CHECK(isig(l_fl_0 < r_fl_200));
   CHECK(isig(l_fl_0 < r_fl_1251));
   CHECK(isig(l_fl_1 < r_fl_200));
   CHECK(isig(l_fl_1 < r_fl_1251));
   return (int)bad;
}
