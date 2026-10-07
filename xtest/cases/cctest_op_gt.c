// SPDX-License-Identifier: GPL-3.0
// cctest_op_gt.c --- cctest case op_gt
// Copyright (c) 2026 Jakob Kastelic

/* @expect 0x0 */
/* @exp_ticks 0xada */
/* @sim_err 1140 */

/* A nonzero answer is the index of the first cell that
   disagreed with the host, plus one:

   1: signed char 7 > signed char  (7, gt)
   2: signed char 7 > signed char  (-9, gt)
   3: signed char -9 > signed char  (7, gt)
   4: signed char -9 > signed char  (-9, gt)
   5: signed char 7 > unsigned char  (3u, gt)
   6: signed char 7 > unsigned char  (200u, gt)
   7: signed char -9 > unsigned char  (3u, gt)
   8: signed char -9 > unsigned char  (200u, gt)
   9: signed char 7 > short  (21, gt)
   10: signed char 7 > short  (-33, gt)
   11: signed char -9 > short  (21, gt)
   12: signed char -9 > short  (-33, gt)
   13: signed char 7 > unsigned short  (5u, gt)
   14: signed char 7 > unsigned short  (300u, gt)
   15: signed char -9 > unsigned short  (5u, gt)
   16: signed char -9 > unsigned short  (300u, gt)
   17: signed char 7 > int  (11, gt)
   18: signed char 7 > int  (-47, gt)
   19: signed char -9 > int  (11, gt)
   20: signed char -9 > int  (-47, gt)
   21: signed char 7 > unsigned  (9u, gt)
   22: signed char 7 > unsigned  (3000000000u, gt)
   23: signed char -9 > unsigned  (9u, gt)
   24: signed char -9 > unsigned  (3000000000u, gt)
   25: signed char 7 > long long  (13LL, gt)
   26: signed char 7 > long long  (-1048576LL, gt)
   27: signed char -9 > long long  (13LL, gt)
   28: signed char -9 > long long  (-1048576LL, gt)
   29: signed char 7 > unsigned long long  (17ULL, gt)
   30: signed char 7 > unsigned long long  (9223372036854775808ULL, gt)
   31: signed char -9 > unsigned long long  (17ULL, gt)
   32: signed char -9 > unsigned long long  (9223372036854775808ULL, gt)
   33: signed char 7 > float  (2.0f, gt)
   34: signed char 7 > float  (-1.25f, gt)
   35: signed char -9 > float  (2.0f, gt)
   36: signed char -9 > float  (-1.25f, gt)
   37: unsigned char 3u > signed char  (7, gt)
   38: unsigned char 3u > signed char  (-9, gt)
   39: unsigned char 200u > signed char  (7, gt)
   40: unsigned char 200u > signed char  (-9, gt)
   41: unsigned char 3u > unsigned char  (3u, gt)
   42: unsigned char 3u > unsigned char  (200u, gt)
   43: unsigned char 200u > unsigned char  (3u, gt)
   44: unsigned char 200u > unsigned char  (200u, gt)
   45: unsigned char 3u > short  (21, gt)
   46: unsigned char 3u > short  (-33, gt)
   47: unsigned char 200u > short  (21, gt)
   48: unsigned char 200u > short  (-33, gt)
   49: unsigned char 3u > unsigned short  (5u, gt)
   50: unsigned char 3u > unsigned short  (300u, gt)
   51: unsigned char 200u > unsigned short  (5u, gt)
   52: unsigned char 200u > unsigned short  (300u, gt)
   53: unsigned char 3u > int  (11, gt)
   54: unsigned char 3u > int  (-47, gt)
   55: unsigned char 200u > int  (11, gt)
   56: unsigned char 200u > int  (-47, gt)
   57: unsigned char 3u > unsigned  (9u, gt)
   58: unsigned char 3u > unsigned  (3000000000u, gt)
   59: unsigned char 200u > unsigned  (9u, gt)
   60: unsigned char 200u > unsigned  (3000000000u, gt)
   61: unsigned char 3u > long long  (13LL, gt)
   62: unsigned char 3u > long long  (-1048576LL, gt)
   63: unsigned char 200u > long long  (13LL, gt)
   64: unsigned char 200u > long long  (-1048576LL, gt)
   65: unsigned char 3u > unsigned long long  (17ULL, gt)
   66: unsigned char 3u > unsigned long long  (9223372036854775808ULL, gt)
   67: unsigned char 200u > unsigned long long  (17ULL, gt)
   68: unsigned char 200u > unsigned long long  (9223372036854775808ULL, gt)
   69: unsigned char 3u > float  (2.0f, gt)
   70: unsigned char 3u > float  (-1.25f, gt)
   71: unsigned char 200u > float  (2.0f, gt)
   72: unsigned char 200u > float  (-1.25f, gt)
   73: short 21 > signed char  (7, gt)
   74: short 21 > signed char  (-9, gt)
   75: short -33 > signed char  (7, gt)
   76: short -33 > signed char  (-9, gt)
   77: short 21 > unsigned char  (3u, gt)
   78: short 21 > unsigned char  (200u, gt)
   79: short -33 > unsigned char  (3u, gt)
   80: short -33 > unsigned char  (200u, gt)
   81: short 21 > short  (21, gt)
   82: short 21 > short  (-33, gt)
   83: short -33 > short  (21, gt)
   84: short -33 > short  (-33, gt)
   85: short 21 > unsigned short  (5u, gt)
   86: short 21 > unsigned short  (300u, gt)
   87: short -33 > unsigned short  (5u, gt)
   88: short -33 > unsigned short  (300u, gt)
   89: short 21 > int  (11, gt)
   90: short 21 > int  (-47, gt)
   91: short -33 > int  (11, gt)
   92: short -33 > int  (-47, gt)
   93: short 21 > unsigned  (9u, gt)
   94: short 21 > unsigned  (3000000000u, gt)
   95: short -33 > unsigned  (9u, gt)
   96: short -33 > unsigned  (3000000000u, gt)
   97: short 21 > long long  (13LL, gt)
   98: short 21 > long long  (-1048576LL, gt)
   99: short -33 > long long  (13LL, gt)
   100: short -33 > long long  (-1048576LL, gt)
   101: short 21 > unsigned long long  (17ULL, gt)
   102: short 21 > unsigned long long  (9223372036854775808ULL, gt)
   103: short -33 > unsigned long long  (17ULL, gt)
   104: short -33 > unsigned long long  (9223372036854775808ULL, gt)
   105: short 21 > float  (2.0f, gt)
   106: short 21 > float  (-1.25f, gt)
   107: short -33 > float  (2.0f, gt)
   108: short -33 > float  (-1.25f, gt)
   109: unsigned short 5u > signed char  (7, gt)
   110: unsigned short 5u > signed char  (-9, gt)
   111: unsigned short 300u > signed char  (7, gt)
   112: unsigned short 300u > signed char  (-9, gt)
   113: unsigned short 5u > unsigned char  (3u, gt)
   114: unsigned short 5u > unsigned char  (200u, gt)
   115: unsigned short 300u > unsigned char  (3u, gt)
   116: unsigned short 300u > unsigned char  (200u, gt)
   117: unsigned short 5u > short  (21, gt)
   118: unsigned short 5u > short  (-33, gt)
   119: unsigned short 300u > short  (21, gt)
   120: unsigned short 300u > short  (-33, gt)
   121: unsigned short 5u > unsigned short  (5u, gt)
   122: unsigned short 5u > unsigned short  (300u, gt)
   123: unsigned short 300u > unsigned short  (5u, gt)
   124: unsigned short 300u > unsigned short  (300u, gt)
   125: unsigned short 5u > int  (11, gt)
   126: unsigned short 5u > int  (-47, gt)
   127: unsigned short 300u > int  (11, gt)
   128: unsigned short 300u > int  (-47, gt)
   129: unsigned short 5u > unsigned  (9u, gt)
   130: unsigned short 5u > unsigned  (3000000000u, gt)
   131: unsigned short 300u > unsigned  (9u, gt)
   132: unsigned short 300u > unsigned  (3000000000u, gt)
   133: unsigned short 5u > long long  (13LL, gt)
   134: unsigned short 5u > long long  (-1048576LL, gt)
   135: unsigned short 300u > long long  (13LL, gt)
   136: unsigned short 300u > long long  (-1048576LL, gt)
   137: unsigned short 5u > unsigned long long  (17ULL, gt)
   138: unsigned short 5u > unsigned long long  (9223372036854775808ULL, gt)
   139: unsigned short 300u > unsigned long long  (17ULL, gt)
   140: unsigned short 300u > unsigned long long  (9223372036854775808ULL, gt)
   141: unsigned short 5u > float  (2.0f, gt)
   142: unsigned short 5u > float  (-1.25f, gt)
   143: unsigned short 300u > float  (2.0f, gt)
   144: unsigned short 300u > float  (-1.25f, gt)
   145: int 11 > signed char  (7, gt)
   146: int 11 > signed char  (-9, gt)
   147: int -47 > signed char  (7, gt)
   148: int -47 > signed char  (-9, gt)
   149: int 11 > unsigned char  (3u, gt)
   150: int 11 > unsigned char  (200u, gt)
   151: int -47 > unsigned char  (3u, gt)
   152: int -47 > unsigned char  (200u, gt)
   153: int 11 > short  (21, gt)
   154: int 11 > short  (-33, gt)
   155: int -47 > short  (21, gt)
   156: int -47 > short  (-33, gt)
   157: int 11 > unsigned short  (5u, gt)
   158: int 11 > unsigned short  (300u, gt)
   159: int -47 > unsigned short  (5u, gt)
   160: int -47 > unsigned short  (300u, gt)
   161: int 11 > int  (11, gt)
   162: int 11 > int  (-47, gt)
   163: int -47 > int  (11, gt)
   164: int -47 > int  (-47, gt)
   165: int 11 > unsigned  (9u, gt)
   166: int 11 > unsigned  (3000000000u, gt)
   167: int -47 > unsigned  (9u, gt)
   168: int -47 > unsigned  (3000000000u, gt)
   169: int 11 > long long  (13LL, gt)
   170: int 11 > long long  (-1048576LL, gt)
   171: int -47 > long long  (13LL, gt)
   172: int -47 > long long  (-1048576LL, gt)
   173: int 11 > unsigned long long  (17ULL, gt)
   174: int 11 > unsigned long long  (9223372036854775808ULL, gt)
   175: int -47 > unsigned long long  (17ULL, gt)
   176: int -47 > unsigned long long  (9223372036854775808ULL, gt)
   177: int 11 > float  (2.0f, gt)
   178: int 11 > float  (-1.25f, gt)
   179: int -47 > float  (2.0f, gt)
   180: int -47 > float  (-1.25f, gt)
   181: unsigned 9u > signed char  (7, gt)
   182: unsigned 9u > signed char  (-9, gt)
   183: unsigned 3000000000u > signed char  (7, gt)
   184: unsigned 3000000000u > signed char  (-9, gt)
   185: unsigned 9u > unsigned char  (3u, gt)
   186: unsigned 9u > unsigned char  (200u, gt)
   187: unsigned 3000000000u > unsigned char  (3u, gt)
   188: unsigned 3000000000u > unsigned char  (200u, gt)
   189: unsigned 9u > short  (21, gt)
   190: unsigned 9u > short  (-33, gt)
   191: unsigned 3000000000u > short  (21, gt)
   192: unsigned 3000000000u > short  (-33, gt)
   193: unsigned 9u > unsigned short  (5u, gt)
   194: unsigned 9u > unsigned short  (300u, gt)
   195: unsigned 3000000000u > unsigned short  (5u, gt)
   196: unsigned 3000000000u > unsigned short  (300u, gt)
   197: unsigned 9u > int  (11, gt)
   198: unsigned 9u > int  (-47, gt)
   199: unsigned 3000000000u > int  (11, gt)
   200: unsigned 3000000000u > int  (-47, gt)
   201: unsigned 9u > unsigned  (9u, gt)
   202: unsigned 9u > unsigned  (3000000000u, gt)
   203: unsigned 3000000000u > unsigned  (9u, gt)
   204: unsigned 3000000000u > unsigned  (3000000000u, gt)
   205: unsigned 9u > long long  (13LL, gt)
   206: unsigned 9u > long long  (-1048576LL, gt)
   207: unsigned 3000000000u > long long  (13LL, gt)
   208: unsigned 3000000000u > long long  (-1048576LL, gt)
   209: unsigned 9u > unsigned long long  (17ULL, gt)
   210: unsigned 9u > unsigned long long  (9223372036854775808ULL, gt)
   211: unsigned 3000000000u > unsigned long long  (17ULL, gt)
   212: unsigned 3000000000u > unsigned long long  (9223372036854775808ULL, gt)
   213: unsigned 9u > float  (2.0f, gt)
   214: unsigned 9u > float  (-1.25f, gt)
   215: unsigned 3000000000u > float  (2.0f, gt)
   216: unsigned 3000000000u > float  (-1.25f, gt)
   217: long long 13LL > signed char  (7, gt)
   218: long long 13LL > signed char  (-9, gt)
   219: long long -1048576LL > signed char  (7, gt)
   220: long long -1048576LL > signed char  (-9, gt)
   221: long long 13LL > unsigned char  (3u, gt)
   222: long long 13LL > unsigned char  (200u, gt)
   223: long long -1048576LL > unsigned char  (3u, gt)
   224: long long -1048576LL > unsigned char  (200u, gt)
   225: long long 13LL > short  (21, gt)
   226: long long 13LL > short  (-33, gt)
   227: long long -1048576LL > short  (21, gt)
   228: long long -1048576LL > short  (-33, gt)
   229: long long 13LL > unsigned short  (5u, gt)
   230: long long 13LL > unsigned short  (300u, gt)
   231: long long -1048576LL > unsigned short  (5u, gt)
   232: long long -1048576LL > unsigned short  (300u, gt)
   233: long long 13LL > int  (11, gt)
   234: long long 13LL > int  (-47, gt)
   235: long long -1048576LL > int  (11, gt)
   236: long long -1048576LL > int  (-47, gt)
   237: long long 13LL > unsigned  (9u, gt)
   238: long long 13LL > unsigned  (3000000000u, gt)
   239: long long -1048576LL > unsigned  (9u, gt)
   240: long long -1048576LL > unsigned  (3000000000u, gt)
   241: long long 13LL > long long  (13LL, gt)
   242: long long 13LL > long long  (-1048576LL, gt)
   243: long long -1048576LL > long long  (13LL, gt)
   244: long long -1048576LL > long long  (-1048576LL, gt)
   245: long long 13LL > unsigned long long  (17ULL, gt)
   246: long long 13LL > unsigned long long  (9223372036854775808ULL, gt)
   247: long long -1048576LL > unsigned long long  (17ULL, gt)
   248: long long -1048576LL > unsigned long long  (9223372036854775808ULL, gt)
   249: long long 13LL > float  (2.0f, gt)
   250: long long 13LL > float  (-1.25f, gt)
   251: long long -1048576LL > float  (2.0f, gt)
   252: long long -1048576LL > float  (-1.25f, gt)
   253: unsigned long long 17ULL > signed char  (7, gt)
   254: unsigned long long 17ULL > signed char  (-9, gt)
   255: unsigned long long 9223372036854775808ULL > signed char  (7, gt)
   256: unsigned long long 9223372036854775808ULL > signed char  (-9, gt)
   257: unsigned long long 17ULL > unsigned char  (3u, gt)
   258: unsigned long long 17ULL > unsigned char  (200u, gt)
   259: unsigned long long 9223372036854775808ULL > unsigned char  (3u, gt)
   260: unsigned long long 9223372036854775808ULL > unsigned char  (200u, gt)
   261: unsigned long long 17ULL > short  (21, gt)
   262: unsigned long long 17ULL > short  (-33, gt)
   263: unsigned long long 9223372036854775808ULL > short  (21, gt)
   264: unsigned long long 9223372036854775808ULL > short  (-33, gt)
   265: unsigned long long 17ULL > unsigned short  (5u, gt)
   266: unsigned long long 17ULL > unsigned short  (300u, gt)
   267: unsigned long long 9223372036854775808ULL > unsigned short  (5u, gt)
   268: unsigned long long 9223372036854775808ULL > unsigned short  (300u, gt)
   269: unsigned long long 17ULL > int  (11, gt)
   270: unsigned long long 17ULL > int  (-47, gt)
   271: unsigned long long 9223372036854775808ULL > int  (11, gt)
   272: unsigned long long 9223372036854775808ULL > int  (-47, gt)
   273: unsigned long long 17ULL > unsigned  (9u, gt)
   274: unsigned long long 17ULL > unsigned  (3000000000u, gt)
   275: unsigned long long 9223372036854775808ULL > unsigned  (9u, gt)
   276: unsigned long long 9223372036854775808ULL > unsigned  (3000000000u, gt)
   277: unsigned long long 17ULL > long long  (13LL, gt)
   278: unsigned long long 17ULL > long long  (-1048576LL, gt)
   279: unsigned long long 9223372036854775808ULL > long long  (13LL, gt)
   280: unsigned long long 9223372036854775808ULL > long long  (-1048576LL, gt)
   281: unsigned long long 17ULL > unsigned long long  (17ULL, gt)
   282: unsigned long long 17ULL > unsigned long long  (9223372036854775808ULL, gt)
   283: unsigned long long 9223372036854775808ULL > unsigned long long  (17ULL, gt)
   284: unsigned long long 9223372036854775808ULL > unsigned long long  (9223372036854775808ULL, gt)
   285: unsigned long long 17ULL > float  (2.0f, gt)
   286: unsigned long long 17ULL > float  (-1.25f, gt)
   287: unsigned long long 9223372036854775808ULL > float  (2.0f, gt)
   288: unsigned long long 9223372036854775808ULL > float  (-1.25f, gt)
   289: float 2.0f > signed char  (7, gt)
   290: float 2.0f > signed char  (-9, gt)
   291: float -1.25f > signed char  (7, gt)
   292: float -1.25f > signed char  (-9, gt)
   293: float 2.0f > unsigned char  (3u, gt)
   294: float 2.0f > unsigned char  (200u, gt)
   295: float -1.25f > unsigned char  (3u, gt)
   296: float -1.25f > unsigned char  (200u, gt)
   297: float 2.0f > short  (21, gt)
   298: float 2.0f > short  (-33, gt)
   299: float -1.25f > short  (21, gt)
   300: float -1.25f > short  (-33, gt)
   301: float 2.0f > unsigned short  (5u, gt)
   302: float 2.0f > unsigned short  (300u, gt)
   303: float -1.25f > unsigned short  (5u, gt)
   304: float -1.25f > unsigned short  (300u, gt)
   305: float 2.0f > int  (11, gt)
   306: float 2.0f > int  (-47, gt)
   307: float -1.25f > int  (11, gt)
   308: float -1.25f > int  (-47, gt)
   309: float 2.0f > unsigned  (9u, gt)
   310: float 2.0f > unsigned  (3000000000u, gt)
   311: float -1.25f > unsigned  (9u, gt)
   312: float -1.25f > unsigned  (3000000000u, gt)
   313: float 2.0f > long long  (13LL, gt)
   314: float 2.0f > long long  (-1048576LL, gt)
   315: float -1.25f > long long  (13LL, gt)
   316: float -1.25f > long long  (-1048576LL, gt)
   317: float 2.0f > unsigned long long  (17ULL, gt)
   318: float 2.0f > unsigned long long  (9223372036854775808ULL, gt)
   319: float -1.25f > unsigned long long  (17ULL, gt)
   320: float -1.25f > unsigned long long  (9223372036854775808ULL, gt)
   321: float 2.0f > float  (2.0f, gt)
   322: float 2.0f > float  (-1.25f, gt)
   323: float -1.25f > float  (2.0f, gt)
   324: float -1.25f > float  (-1.25f, gt)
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
   0u,31u,0u,0u,31u,0u,
   0u,0u,0u,31u,0u,31u,
   31u,0u,0u,0u,0u,31u,
   0u,31u,0u,0u,31u,31u,
   0u,31u,0u,31u,0u,0u,
   31u,31u,31u,31u,0u,0u,
   0u,31u,31u,31u,0u,0u,
   31u,0u,0u,31u,31u,31u,
   0u,0u,31u,0u,0u,31u,
   31u,31u,0u,0u,31u,0u,
   0u,31u,31u,31u,0u,0u,
   31u,0u,31u,31u,31u,31u,
   31u,31u,0u,0u,31u,0u,
   0u,0u,0u,31u,0u,0u,
   31u,0u,0u,0u,31u,31u,
   0u,31u,31u,0u,31u,31u,
   31u,31u,0u,31u,31u,0u,
   31u,31u,31u,31u,0u,0u,
   0u,31u,31u,31u,31u,0u,
   31u,31u,0u,31u,31u,31u,
   0u,0u,31u,0u,0u,31u,
   31u,31u,0u,0u,31u,0u,
   0u,31u,31u,31u,0u,0u,
   31u,0u,31u,31u,31u,31u,
   31u,31u,0u,0u,31u,0u,
   0u,0u,0u,31u,0u,0u,
   31u,0u,0u,0u,0u,31u,
   0u,0u,31u,0u,31u,31u,
   0u,31u,0u,31u,0u,0u,
   31u,31u,31u,31u,0u,0u,
   31u,0u,31u,0u,31u,0u,
   31u,31u,0u,0u,31u,0u,
   31u,0u,31u,31u,0u,0u,
   31u,0u,0u,0u,31u,0u,
   0u,31u,31u,31u,0u,0u,
   31u,0u,31u,31u,31u,31u,
   31u,31u,0u,0u,31u,0u,
   0u,0u,0u,31u,0u,0u,
   31u,0u,0u,0u,31u,31u,
   0u,0u,31u,0u,0u,0u,
   0u,31u,0u,0u,0u,0u,
   31u,31u,31u,31u,0u,0u,
   31u,0u,31u,0u,31u,0u,
   31u,31u,0u,0u,31u,0u,
   31u,0u,31u,31u,31u,0u,
   31u,0u,31u,0u,31u,31u,
   31u,0u,31u,0u,0u,0u,
   31u,0u,31u,31u,31u,31u,
   0u,31u,0u,31u,0u,0u,
   0u,0u,0u,31u,0u,31u,
   0u,0u,0u,0u,0u,31u,
   0u,31u,0u,0u,0u,0u,
   0u,31u,0u,31u,0u,0u,
   0u,0u,0u,31u,0u,0u
};

#define CHECK(sig) do {                              \
   unsigned s_ = (unsigned)(sig);                     \
   if (!bad && s_ != expect[cell]) bad = cell + 1u;   \
   cell++;                                            \
} while (0)


int test_main(void)
{
   CHECK(isig(l_sc_0 > r_sc_70));
   CHECK(isig(l_sc_0 > r_sc_91));
   CHECK(isig(l_sc_1 > r_sc_70));
   CHECK(isig(l_sc_1 > r_sc_91));
   CHECK(isig(l_sc_0 > r_uc_30));
   CHECK(isig(l_sc_0 > r_uc_2001));
   CHECK(isig(l_sc_1 > r_uc_30));
   CHECK(isig(l_sc_1 > r_uc_2001));
   CHECK(isig(l_sc_0 > r_sh_210));
   CHECK(isig(l_sc_0 > r_sh_331));
   CHECK(isig(l_sc_1 > r_sh_210));
   CHECK(isig(l_sc_1 > r_sh_331));
   CHECK(isig(l_sc_0 > r_us_50));
   CHECK(isig(l_sc_0 > r_us_3001));
   CHECK(isig(l_sc_1 > r_us_50));
   CHECK(isig(l_sc_1 > r_us_3001));
   CHECK(isig(l_sc_0 > r_si_110));
   CHECK(isig(l_sc_0 > r_si_471));
   CHECK(isig(l_sc_1 > r_si_110));
   CHECK(isig(l_sc_1 > r_si_471));
   CHECK(isig(l_sc_0 > r_ui_90));
   CHECK(isig(l_sc_0 > r_ui_30000000001));
   CHECK(isig(l_sc_1 > r_ui_90));
   CHECK(isig(l_sc_1 > r_ui_30000000001));
   CHECK(isig(l_sc_0 > r_sl_130));
   CHECK(isig(l_sc_0 > r_sl_10485761));
   CHECK(isig(l_sc_1 > r_sl_130));
   CHECK(isig(l_sc_1 > r_sl_10485761));
   CHECK(isig(l_sc_0 > r_ul_170));
   CHECK(isig(l_sc_0 > r_ul_9223372036851));
   CHECK(isig(l_sc_1 > r_ul_170));
   CHECK(isig(l_sc_1 > r_ul_9223372036851));
   CHECK(isig(l_sc_0 > r_fl_200));
   CHECK(isig(l_sc_0 > r_fl_1251));
   CHECK(isig(l_sc_1 > r_fl_200));
   CHECK(isig(l_sc_1 > r_fl_1251));
   CHECK(isig(l_uc_0 > r_sc_70));
   CHECK(isig(l_uc_0 > r_sc_91));
   CHECK(isig(l_uc_1 > r_sc_70));
   CHECK(isig(l_uc_1 > r_sc_91));
   CHECK(isig(l_uc_0 > r_uc_30));
   CHECK(isig(l_uc_0 > r_uc_2001));
   CHECK(isig(l_uc_1 > r_uc_30));
   CHECK(isig(l_uc_1 > r_uc_2001));
   CHECK(isig(l_uc_0 > r_sh_210));
   CHECK(isig(l_uc_0 > r_sh_331));
   CHECK(isig(l_uc_1 > r_sh_210));
   CHECK(isig(l_uc_1 > r_sh_331));
   CHECK(isig(l_uc_0 > r_us_50));
   CHECK(isig(l_uc_0 > r_us_3001));
   CHECK(isig(l_uc_1 > r_us_50));
   CHECK(isig(l_uc_1 > r_us_3001));
   CHECK(isig(l_uc_0 > r_si_110));
   CHECK(isig(l_uc_0 > r_si_471));
   CHECK(isig(l_uc_1 > r_si_110));
   CHECK(isig(l_uc_1 > r_si_471));
   CHECK(isig(l_uc_0 > r_ui_90));
   CHECK(isig(l_uc_0 > r_ui_30000000001));
   CHECK(isig(l_uc_1 > r_ui_90));
   CHECK(isig(l_uc_1 > r_ui_30000000001));
   CHECK(isig(l_uc_0 > r_sl_130));
   CHECK(isig(l_uc_0 > r_sl_10485761));
   CHECK(isig(l_uc_1 > r_sl_130));
   CHECK(isig(l_uc_1 > r_sl_10485761));
   CHECK(isig(l_uc_0 > r_ul_170));
   CHECK(isig(l_uc_0 > r_ul_9223372036851));
   CHECK(isig(l_uc_1 > r_ul_170));
   CHECK(isig(l_uc_1 > r_ul_9223372036851));
   CHECK(isig(l_uc_0 > r_fl_200));
   CHECK(isig(l_uc_0 > r_fl_1251));
   CHECK(isig(l_uc_1 > r_fl_200));
   CHECK(isig(l_uc_1 > r_fl_1251));
   CHECK(isig(l_sh_0 > r_sc_70));
   CHECK(isig(l_sh_0 > r_sc_91));
   CHECK(isig(l_sh_1 > r_sc_70));
   CHECK(isig(l_sh_1 > r_sc_91));
   CHECK(isig(l_sh_0 > r_uc_30));
   CHECK(isig(l_sh_0 > r_uc_2001));
   CHECK(isig(l_sh_1 > r_uc_30));
   CHECK(isig(l_sh_1 > r_uc_2001));
   CHECK(isig(l_sh_0 > r_sh_210));
   CHECK(isig(l_sh_0 > r_sh_331));
   CHECK(isig(l_sh_1 > r_sh_210));
   CHECK(isig(l_sh_1 > r_sh_331));
   CHECK(isig(l_sh_0 > r_us_50));
   CHECK(isig(l_sh_0 > r_us_3001));
   CHECK(isig(l_sh_1 > r_us_50));
   CHECK(isig(l_sh_1 > r_us_3001));
   CHECK(isig(l_sh_0 > r_si_110));
   CHECK(isig(l_sh_0 > r_si_471));
   CHECK(isig(l_sh_1 > r_si_110));
   CHECK(isig(l_sh_1 > r_si_471));
   CHECK(isig(l_sh_0 > r_ui_90));
   CHECK(isig(l_sh_0 > r_ui_30000000001));
   CHECK(isig(l_sh_1 > r_ui_90));
   CHECK(isig(l_sh_1 > r_ui_30000000001));
   CHECK(isig(l_sh_0 > r_sl_130));
   CHECK(isig(l_sh_0 > r_sl_10485761));
   CHECK(isig(l_sh_1 > r_sl_130));
   CHECK(isig(l_sh_1 > r_sl_10485761));
   CHECK(isig(l_sh_0 > r_ul_170));
   CHECK(isig(l_sh_0 > r_ul_9223372036851));
   CHECK(isig(l_sh_1 > r_ul_170));
   CHECK(isig(l_sh_1 > r_ul_9223372036851));
   CHECK(isig(l_sh_0 > r_fl_200));
   CHECK(isig(l_sh_0 > r_fl_1251));
   CHECK(isig(l_sh_1 > r_fl_200));
   CHECK(isig(l_sh_1 > r_fl_1251));
   CHECK(isig(l_us_0 > r_sc_70));
   CHECK(isig(l_us_0 > r_sc_91));
   CHECK(isig(l_us_1 > r_sc_70));
   CHECK(isig(l_us_1 > r_sc_91));
   CHECK(isig(l_us_0 > r_uc_30));
   CHECK(isig(l_us_0 > r_uc_2001));
   CHECK(isig(l_us_1 > r_uc_30));
   CHECK(isig(l_us_1 > r_uc_2001));
   CHECK(isig(l_us_0 > r_sh_210));
   CHECK(isig(l_us_0 > r_sh_331));
   CHECK(isig(l_us_1 > r_sh_210));
   CHECK(isig(l_us_1 > r_sh_331));
   CHECK(isig(l_us_0 > r_us_50));
   CHECK(isig(l_us_0 > r_us_3001));
   CHECK(isig(l_us_1 > r_us_50));
   CHECK(isig(l_us_1 > r_us_3001));
   CHECK(isig(l_us_0 > r_si_110));
   CHECK(isig(l_us_0 > r_si_471));
   CHECK(isig(l_us_1 > r_si_110));
   CHECK(isig(l_us_1 > r_si_471));
   CHECK(isig(l_us_0 > r_ui_90));
   CHECK(isig(l_us_0 > r_ui_30000000001));
   CHECK(isig(l_us_1 > r_ui_90));
   CHECK(isig(l_us_1 > r_ui_30000000001));
   CHECK(isig(l_us_0 > r_sl_130));
   CHECK(isig(l_us_0 > r_sl_10485761));
   CHECK(isig(l_us_1 > r_sl_130));
   CHECK(isig(l_us_1 > r_sl_10485761));
   CHECK(isig(l_us_0 > r_ul_170));
   CHECK(isig(l_us_0 > r_ul_9223372036851));
   CHECK(isig(l_us_1 > r_ul_170));
   CHECK(isig(l_us_1 > r_ul_9223372036851));
   CHECK(isig(l_us_0 > r_fl_200));
   CHECK(isig(l_us_0 > r_fl_1251));
   CHECK(isig(l_us_1 > r_fl_200));
   CHECK(isig(l_us_1 > r_fl_1251));
   CHECK(isig(l_si_0 > r_sc_70));
   CHECK(isig(l_si_0 > r_sc_91));
   CHECK(isig(l_si_1 > r_sc_70));
   CHECK(isig(l_si_1 > r_sc_91));
   CHECK(isig(l_si_0 > r_uc_30));
   CHECK(isig(l_si_0 > r_uc_2001));
   CHECK(isig(l_si_1 > r_uc_30));
   CHECK(isig(l_si_1 > r_uc_2001));
   CHECK(isig(l_si_0 > r_sh_210));
   CHECK(isig(l_si_0 > r_sh_331));
   CHECK(isig(l_si_1 > r_sh_210));
   CHECK(isig(l_si_1 > r_sh_331));
   CHECK(isig(l_si_0 > r_us_50));
   CHECK(isig(l_si_0 > r_us_3001));
   CHECK(isig(l_si_1 > r_us_50));
   CHECK(isig(l_si_1 > r_us_3001));
   CHECK(isig(l_si_0 > r_si_110));
   CHECK(isig(l_si_0 > r_si_471));
   CHECK(isig(l_si_1 > r_si_110));
   CHECK(isig(l_si_1 > r_si_471));
   CHECK(isig(l_si_0 > r_ui_90));
   CHECK(isig(l_si_0 > r_ui_30000000001));
   CHECK(isig(l_si_1 > r_ui_90));
   CHECK(isig(l_si_1 > r_ui_30000000001));
   CHECK(isig(l_si_0 > r_sl_130));
   CHECK(isig(l_si_0 > r_sl_10485761));
   CHECK(isig(l_si_1 > r_sl_130));
   CHECK(isig(l_si_1 > r_sl_10485761));
   CHECK(isig(l_si_0 > r_ul_170));
   CHECK(isig(l_si_0 > r_ul_9223372036851));
   CHECK(isig(l_si_1 > r_ul_170));
   CHECK(isig(l_si_1 > r_ul_9223372036851));
   CHECK(isig(l_si_0 > r_fl_200));
   CHECK(isig(l_si_0 > r_fl_1251));
   CHECK(isig(l_si_1 > r_fl_200));
   CHECK(isig(l_si_1 > r_fl_1251));
   CHECK(isig(l_ui_0 > r_sc_70));
   CHECK(isig(l_ui_0 > r_sc_91));
   CHECK(isig(l_ui_1 > r_sc_70));
   CHECK(isig(l_ui_1 > r_sc_91));
   CHECK(isig(l_ui_0 > r_uc_30));
   CHECK(isig(l_ui_0 > r_uc_2001));
   CHECK(isig(l_ui_1 > r_uc_30));
   CHECK(isig(l_ui_1 > r_uc_2001));
   CHECK(isig(l_ui_0 > r_sh_210));
   CHECK(isig(l_ui_0 > r_sh_331));
   CHECK(isig(l_ui_1 > r_sh_210));
   CHECK(isig(l_ui_1 > r_sh_331));
   CHECK(isig(l_ui_0 > r_us_50));
   CHECK(isig(l_ui_0 > r_us_3001));
   CHECK(isig(l_ui_1 > r_us_50));
   CHECK(isig(l_ui_1 > r_us_3001));
   CHECK(isig(l_ui_0 > r_si_110));
   CHECK(isig(l_ui_0 > r_si_471));
   CHECK(isig(l_ui_1 > r_si_110));
   CHECK(isig(l_ui_1 > r_si_471));
   CHECK(isig(l_ui_0 > r_ui_90));
   CHECK(isig(l_ui_0 > r_ui_30000000001));
   CHECK(isig(l_ui_1 > r_ui_90));
   CHECK(isig(l_ui_1 > r_ui_30000000001));
   CHECK(isig(l_ui_0 > r_sl_130));
   CHECK(isig(l_ui_0 > r_sl_10485761));
   CHECK(isig(l_ui_1 > r_sl_130));
   CHECK(isig(l_ui_1 > r_sl_10485761));
   CHECK(isig(l_ui_0 > r_ul_170));
   CHECK(isig(l_ui_0 > r_ul_9223372036851));
   CHECK(isig(l_ui_1 > r_ul_170));
   CHECK(isig(l_ui_1 > r_ul_9223372036851));
   CHECK(isig(l_ui_0 > r_fl_200));
   CHECK(isig(l_ui_0 > r_fl_1251));
   CHECK(isig(l_ui_1 > r_fl_200));
   CHECK(isig(l_ui_1 > r_fl_1251));
   CHECK(isig(l_sl_0 > r_sc_70));
   CHECK(isig(l_sl_0 > r_sc_91));
   CHECK(isig(l_sl_1 > r_sc_70));
   CHECK(isig(l_sl_1 > r_sc_91));
   CHECK(isig(l_sl_0 > r_uc_30));
   CHECK(isig(l_sl_0 > r_uc_2001));
   CHECK(isig(l_sl_1 > r_uc_30));
   CHECK(isig(l_sl_1 > r_uc_2001));
   CHECK(isig(l_sl_0 > r_sh_210));
   CHECK(isig(l_sl_0 > r_sh_331));
   CHECK(isig(l_sl_1 > r_sh_210));
   CHECK(isig(l_sl_1 > r_sh_331));
   CHECK(isig(l_sl_0 > r_us_50));
   CHECK(isig(l_sl_0 > r_us_3001));
   CHECK(isig(l_sl_1 > r_us_50));
   CHECK(isig(l_sl_1 > r_us_3001));
   CHECK(isig(l_sl_0 > r_si_110));
   CHECK(isig(l_sl_0 > r_si_471));
   CHECK(isig(l_sl_1 > r_si_110));
   CHECK(isig(l_sl_1 > r_si_471));
   CHECK(isig(l_sl_0 > r_ui_90));
   CHECK(isig(l_sl_0 > r_ui_30000000001));
   CHECK(isig(l_sl_1 > r_ui_90));
   CHECK(isig(l_sl_1 > r_ui_30000000001));
   CHECK(isig(l_sl_0 > r_sl_130));
   CHECK(isig(l_sl_0 > r_sl_10485761));
   CHECK(isig(l_sl_1 > r_sl_130));
   CHECK(isig(l_sl_1 > r_sl_10485761));
   CHECK(isig(l_sl_0 > r_ul_170));
   CHECK(isig(l_sl_0 > r_ul_9223372036851));
   CHECK(isig(l_sl_1 > r_ul_170));
   CHECK(isig(l_sl_1 > r_ul_9223372036851));
   CHECK(isig(l_sl_0 > r_fl_200));
   CHECK(isig(l_sl_0 > r_fl_1251));
   CHECK(isig(l_sl_1 > r_fl_200));
   CHECK(isig(l_sl_1 > r_fl_1251));
   CHECK(isig(l_ul_0 > r_sc_70));
   CHECK(isig(l_ul_0 > r_sc_91));
   CHECK(isig(l_ul_1 > r_sc_70));
   CHECK(isig(l_ul_1 > r_sc_91));
   CHECK(isig(l_ul_0 > r_uc_30));
   CHECK(isig(l_ul_0 > r_uc_2001));
   CHECK(isig(l_ul_1 > r_uc_30));
   CHECK(isig(l_ul_1 > r_uc_2001));
   CHECK(isig(l_ul_0 > r_sh_210));
   CHECK(isig(l_ul_0 > r_sh_331));
   CHECK(isig(l_ul_1 > r_sh_210));
   CHECK(isig(l_ul_1 > r_sh_331));
   CHECK(isig(l_ul_0 > r_us_50));
   CHECK(isig(l_ul_0 > r_us_3001));
   CHECK(isig(l_ul_1 > r_us_50));
   CHECK(isig(l_ul_1 > r_us_3001));
   CHECK(isig(l_ul_0 > r_si_110));
   CHECK(isig(l_ul_0 > r_si_471));
   CHECK(isig(l_ul_1 > r_si_110));
   CHECK(isig(l_ul_1 > r_si_471));
   CHECK(isig(l_ul_0 > r_ui_90));
   CHECK(isig(l_ul_0 > r_ui_30000000001));
   CHECK(isig(l_ul_1 > r_ui_90));
   CHECK(isig(l_ul_1 > r_ui_30000000001));
   CHECK(isig(l_ul_0 > r_sl_130));
   CHECK(isig(l_ul_0 > r_sl_10485761));
   CHECK(isig(l_ul_1 > r_sl_130));
   CHECK(isig(l_ul_1 > r_sl_10485761));
   CHECK(isig(l_ul_0 > r_ul_170));
   CHECK(isig(l_ul_0 > r_ul_9223372036851));
   CHECK(isig(l_ul_1 > r_ul_170));
   CHECK(isig(l_ul_1 > r_ul_9223372036851));
   CHECK(isig(l_ul_0 > r_fl_200));
   CHECK(isig(l_ul_0 > r_fl_1251));
   CHECK(isig(l_ul_1 > r_fl_200));
   CHECK(isig(l_ul_1 > r_fl_1251));
   CHECK(isig(l_fl_0 > r_sc_70));
   CHECK(isig(l_fl_0 > r_sc_91));
   CHECK(isig(l_fl_1 > r_sc_70));
   CHECK(isig(l_fl_1 > r_sc_91));
   CHECK(isig(l_fl_0 > r_uc_30));
   CHECK(isig(l_fl_0 > r_uc_2001));
   CHECK(isig(l_fl_1 > r_uc_30));
   CHECK(isig(l_fl_1 > r_uc_2001));
   CHECK(isig(l_fl_0 > r_sh_210));
   CHECK(isig(l_fl_0 > r_sh_331));
   CHECK(isig(l_fl_1 > r_sh_210));
   CHECK(isig(l_fl_1 > r_sh_331));
   CHECK(isig(l_fl_0 > r_us_50));
   CHECK(isig(l_fl_0 > r_us_3001));
   CHECK(isig(l_fl_1 > r_us_50));
   CHECK(isig(l_fl_1 > r_us_3001));
   CHECK(isig(l_fl_0 > r_si_110));
   CHECK(isig(l_fl_0 > r_si_471));
   CHECK(isig(l_fl_1 > r_si_110));
   CHECK(isig(l_fl_1 > r_si_471));
   CHECK(isig(l_fl_0 > r_ui_90));
   CHECK(isig(l_fl_0 > r_ui_30000000001));
   CHECK(isig(l_fl_1 > r_ui_90));
   CHECK(isig(l_fl_1 > r_ui_30000000001));
   CHECK(isig(l_fl_0 > r_sl_130));
   CHECK(isig(l_fl_0 > r_sl_10485761));
   CHECK(isig(l_fl_1 > r_sl_130));
   CHECK(isig(l_fl_1 > r_sl_10485761));
   CHECK(isig(l_fl_0 > r_ul_170));
   CHECK(isig(l_fl_0 > r_ul_9223372036851));
   CHECK(isig(l_fl_1 > r_ul_170));
   CHECK(isig(l_fl_1 > r_ul_9223372036851));
   CHECK(isig(l_fl_0 > r_fl_200));
   CHECK(isig(l_fl_0 > r_fl_1251));
   CHECK(isig(l_fl_1 > r_fl_200));
   CHECK(isig(l_fl_1 > r_fl_1251));
   return (int)bad;
}
