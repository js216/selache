// SPDX-License-Identifier: GPL-3.0
// cctest_op_ne.c --- cctest case op_ne
// Copyright (c) 2026 Jakob Kastelic

/* @expect 0x0 */
/* @exp_ticks 0xacf */
/* @sim_err 1135 */

/* A nonzero answer is the index of the first cell that
   disagreed with the host, plus one:

   1: signed char 7 != signed char  (7, ne)
   2: signed char 7 != signed char  (-9, ne)
   3: signed char -9 != signed char  (7, ne)
   4: signed char -9 != signed char  (-9, ne)
   5: signed char 7 != unsigned char  (3u, ne)
   6: signed char 7 != unsigned char  (200u, ne)
   7: signed char -9 != unsigned char  (3u, ne)
   8: signed char -9 != unsigned char  (200u, ne)
   9: signed char 7 != short  (21, ne)
   10: signed char 7 != short  (-33, ne)
   11: signed char -9 != short  (21, ne)
   12: signed char -9 != short  (-33, ne)
   13: signed char 7 != unsigned short  (5u, ne)
   14: signed char 7 != unsigned short  (300u, ne)
   15: signed char -9 != unsigned short  (5u, ne)
   16: signed char -9 != unsigned short  (300u, ne)
   17: signed char 7 != int  (11, ne)
   18: signed char 7 != int  (-47, ne)
   19: signed char -9 != int  (11, ne)
   20: signed char -9 != int  (-47, ne)
   21: signed char 7 != unsigned  (9u, ne)
   22: signed char 7 != unsigned  (3000000000u, ne)
   23: signed char -9 != unsigned  (9u, ne)
   24: signed char -9 != unsigned  (3000000000u, ne)
   25: signed char 7 != long long  (13LL, ne)
   26: signed char 7 != long long  (-1048576LL, ne)
   27: signed char -9 != long long  (13LL, ne)
   28: signed char -9 != long long  (-1048576LL, ne)
   29: signed char 7 != unsigned long long  (17ULL, ne)
   30: signed char 7 != unsigned long long  (9223372036854775808ULL, ne)
   31: signed char -9 != unsigned long long  (17ULL, ne)
   32: signed char -9 != unsigned long long  (9223372036854775808ULL, ne)
   33: signed char 7 != float  (2.0f, ne)
   34: signed char 7 != float  (-1.25f, ne)
   35: signed char -9 != float  (2.0f, ne)
   36: signed char -9 != float  (-1.25f, ne)
   37: unsigned char 3u != signed char  (7, ne)
   38: unsigned char 3u != signed char  (-9, ne)
   39: unsigned char 200u != signed char  (7, ne)
   40: unsigned char 200u != signed char  (-9, ne)
   41: unsigned char 3u != unsigned char  (3u, ne)
   42: unsigned char 3u != unsigned char  (200u, ne)
   43: unsigned char 200u != unsigned char  (3u, ne)
   44: unsigned char 200u != unsigned char  (200u, ne)
   45: unsigned char 3u != short  (21, ne)
   46: unsigned char 3u != short  (-33, ne)
   47: unsigned char 200u != short  (21, ne)
   48: unsigned char 200u != short  (-33, ne)
   49: unsigned char 3u != unsigned short  (5u, ne)
   50: unsigned char 3u != unsigned short  (300u, ne)
   51: unsigned char 200u != unsigned short  (5u, ne)
   52: unsigned char 200u != unsigned short  (300u, ne)
   53: unsigned char 3u != int  (11, ne)
   54: unsigned char 3u != int  (-47, ne)
   55: unsigned char 200u != int  (11, ne)
   56: unsigned char 200u != int  (-47, ne)
   57: unsigned char 3u != unsigned  (9u, ne)
   58: unsigned char 3u != unsigned  (3000000000u, ne)
   59: unsigned char 200u != unsigned  (9u, ne)
   60: unsigned char 200u != unsigned  (3000000000u, ne)
   61: unsigned char 3u != long long  (13LL, ne)
   62: unsigned char 3u != long long  (-1048576LL, ne)
   63: unsigned char 200u != long long  (13LL, ne)
   64: unsigned char 200u != long long  (-1048576LL, ne)
   65: unsigned char 3u != unsigned long long  (17ULL, ne)
   66: unsigned char 3u != unsigned long long  (9223372036854775808ULL, ne)
   67: unsigned char 200u != unsigned long long  (17ULL, ne)
   68: unsigned char 200u != unsigned long long  (9223372036854775808ULL, ne)
   69: unsigned char 3u != float  (2.0f, ne)
   70: unsigned char 3u != float  (-1.25f, ne)
   71: unsigned char 200u != float  (2.0f, ne)
   72: unsigned char 200u != float  (-1.25f, ne)
   73: short 21 != signed char  (7, ne)
   74: short 21 != signed char  (-9, ne)
   75: short -33 != signed char  (7, ne)
   76: short -33 != signed char  (-9, ne)
   77: short 21 != unsigned char  (3u, ne)
   78: short 21 != unsigned char  (200u, ne)
   79: short -33 != unsigned char  (3u, ne)
   80: short -33 != unsigned char  (200u, ne)
   81: short 21 != short  (21, ne)
   82: short 21 != short  (-33, ne)
   83: short -33 != short  (21, ne)
   84: short -33 != short  (-33, ne)
   85: short 21 != unsigned short  (5u, ne)
   86: short 21 != unsigned short  (300u, ne)
   87: short -33 != unsigned short  (5u, ne)
   88: short -33 != unsigned short  (300u, ne)
   89: short 21 != int  (11, ne)
   90: short 21 != int  (-47, ne)
   91: short -33 != int  (11, ne)
   92: short -33 != int  (-47, ne)
   93: short 21 != unsigned  (9u, ne)
   94: short 21 != unsigned  (3000000000u, ne)
   95: short -33 != unsigned  (9u, ne)
   96: short -33 != unsigned  (3000000000u, ne)
   97: short 21 != long long  (13LL, ne)
   98: short 21 != long long  (-1048576LL, ne)
   99: short -33 != long long  (13LL, ne)
   100: short -33 != long long  (-1048576LL, ne)
   101: short 21 != unsigned long long  (17ULL, ne)
   102: short 21 != unsigned long long  (9223372036854775808ULL, ne)
   103: short -33 != unsigned long long  (17ULL, ne)
   104: short -33 != unsigned long long  (9223372036854775808ULL, ne)
   105: short 21 != float  (2.0f, ne)
   106: short 21 != float  (-1.25f, ne)
   107: short -33 != float  (2.0f, ne)
   108: short -33 != float  (-1.25f, ne)
   109: unsigned short 5u != signed char  (7, ne)
   110: unsigned short 5u != signed char  (-9, ne)
   111: unsigned short 300u != signed char  (7, ne)
   112: unsigned short 300u != signed char  (-9, ne)
   113: unsigned short 5u != unsigned char  (3u, ne)
   114: unsigned short 5u != unsigned char  (200u, ne)
   115: unsigned short 300u != unsigned char  (3u, ne)
   116: unsigned short 300u != unsigned char  (200u, ne)
   117: unsigned short 5u != short  (21, ne)
   118: unsigned short 5u != short  (-33, ne)
   119: unsigned short 300u != short  (21, ne)
   120: unsigned short 300u != short  (-33, ne)
   121: unsigned short 5u != unsigned short  (5u, ne)
   122: unsigned short 5u != unsigned short  (300u, ne)
   123: unsigned short 300u != unsigned short  (5u, ne)
   124: unsigned short 300u != unsigned short  (300u, ne)
   125: unsigned short 5u != int  (11, ne)
   126: unsigned short 5u != int  (-47, ne)
   127: unsigned short 300u != int  (11, ne)
   128: unsigned short 300u != int  (-47, ne)
   129: unsigned short 5u != unsigned  (9u, ne)
   130: unsigned short 5u != unsigned  (3000000000u, ne)
   131: unsigned short 300u != unsigned  (9u, ne)
   132: unsigned short 300u != unsigned  (3000000000u, ne)
   133: unsigned short 5u != long long  (13LL, ne)
   134: unsigned short 5u != long long  (-1048576LL, ne)
   135: unsigned short 300u != long long  (13LL, ne)
   136: unsigned short 300u != long long  (-1048576LL, ne)
   137: unsigned short 5u != unsigned long long  (17ULL, ne)
   138: unsigned short 5u != unsigned long long  (9223372036854775808ULL, ne)
   139: unsigned short 300u != unsigned long long  (17ULL, ne)
   140: unsigned short 300u != unsigned long long  (9223372036854775808ULL, ne)
   141: unsigned short 5u != float  (2.0f, ne)
   142: unsigned short 5u != float  (-1.25f, ne)
   143: unsigned short 300u != float  (2.0f, ne)
   144: unsigned short 300u != float  (-1.25f, ne)
   145: int 11 != signed char  (7, ne)
   146: int 11 != signed char  (-9, ne)
   147: int -47 != signed char  (7, ne)
   148: int -47 != signed char  (-9, ne)
   149: int 11 != unsigned char  (3u, ne)
   150: int 11 != unsigned char  (200u, ne)
   151: int -47 != unsigned char  (3u, ne)
   152: int -47 != unsigned char  (200u, ne)
   153: int 11 != short  (21, ne)
   154: int 11 != short  (-33, ne)
   155: int -47 != short  (21, ne)
   156: int -47 != short  (-33, ne)
   157: int 11 != unsigned short  (5u, ne)
   158: int 11 != unsigned short  (300u, ne)
   159: int -47 != unsigned short  (5u, ne)
   160: int -47 != unsigned short  (300u, ne)
   161: int 11 != int  (11, ne)
   162: int 11 != int  (-47, ne)
   163: int -47 != int  (11, ne)
   164: int -47 != int  (-47, ne)
   165: int 11 != unsigned  (9u, ne)
   166: int 11 != unsigned  (3000000000u, ne)
   167: int -47 != unsigned  (9u, ne)
   168: int -47 != unsigned  (3000000000u, ne)
   169: int 11 != long long  (13LL, ne)
   170: int 11 != long long  (-1048576LL, ne)
   171: int -47 != long long  (13LL, ne)
   172: int -47 != long long  (-1048576LL, ne)
   173: int 11 != unsigned long long  (17ULL, ne)
   174: int 11 != unsigned long long  (9223372036854775808ULL, ne)
   175: int -47 != unsigned long long  (17ULL, ne)
   176: int -47 != unsigned long long  (9223372036854775808ULL, ne)
   177: int 11 != float  (2.0f, ne)
   178: int 11 != float  (-1.25f, ne)
   179: int -47 != float  (2.0f, ne)
   180: int -47 != float  (-1.25f, ne)
   181: unsigned 9u != signed char  (7, ne)
   182: unsigned 9u != signed char  (-9, ne)
   183: unsigned 3000000000u != signed char  (7, ne)
   184: unsigned 3000000000u != signed char  (-9, ne)
   185: unsigned 9u != unsigned char  (3u, ne)
   186: unsigned 9u != unsigned char  (200u, ne)
   187: unsigned 3000000000u != unsigned char  (3u, ne)
   188: unsigned 3000000000u != unsigned char  (200u, ne)
   189: unsigned 9u != short  (21, ne)
   190: unsigned 9u != short  (-33, ne)
   191: unsigned 3000000000u != short  (21, ne)
   192: unsigned 3000000000u != short  (-33, ne)
   193: unsigned 9u != unsigned short  (5u, ne)
   194: unsigned 9u != unsigned short  (300u, ne)
   195: unsigned 3000000000u != unsigned short  (5u, ne)
   196: unsigned 3000000000u != unsigned short  (300u, ne)
   197: unsigned 9u != int  (11, ne)
   198: unsigned 9u != int  (-47, ne)
   199: unsigned 3000000000u != int  (11, ne)
   200: unsigned 3000000000u != int  (-47, ne)
   201: unsigned 9u != unsigned  (9u, ne)
   202: unsigned 9u != unsigned  (3000000000u, ne)
   203: unsigned 3000000000u != unsigned  (9u, ne)
   204: unsigned 3000000000u != unsigned  (3000000000u, ne)
   205: unsigned 9u != long long  (13LL, ne)
   206: unsigned 9u != long long  (-1048576LL, ne)
   207: unsigned 3000000000u != long long  (13LL, ne)
   208: unsigned 3000000000u != long long  (-1048576LL, ne)
   209: unsigned 9u != unsigned long long  (17ULL, ne)
   210: unsigned 9u != unsigned long long  (9223372036854775808ULL, ne)
   211: unsigned 3000000000u != unsigned long long  (17ULL, ne)
   212: unsigned 3000000000u != unsigned long long  (9223372036854775808ULL, ne)
   213: unsigned 9u != float  (2.0f, ne)
   214: unsigned 9u != float  (-1.25f, ne)
   215: unsigned 3000000000u != float  (2.0f, ne)
   216: unsigned 3000000000u != float  (-1.25f, ne)
   217: long long 13LL != signed char  (7, ne)
   218: long long 13LL != signed char  (-9, ne)
   219: long long -1048576LL != signed char  (7, ne)
   220: long long -1048576LL != signed char  (-9, ne)
   221: long long 13LL != unsigned char  (3u, ne)
   222: long long 13LL != unsigned char  (200u, ne)
   223: long long -1048576LL != unsigned char  (3u, ne)
   224: long long -1048576LL != unsigned char  (200u, ne)
   225: long long 13LL != short  (21, ne)
   226: long long 13LL != short  (-33, ne)
   227: long long -1048576LL != short  (21, ne)
   228: long long -1048576LL != short  (-33, ne)
   229: long long 13LL != unsigned short  (5u, ne)
   230: long long 13LL != unsigned short  (300u, ne)
   231: long long -1048576LL != unsigned short  (5u, ne)
   232: long long -1048576LL != unsigned short  (300u, ne)
   233: long long 13LL != int  (11, ne)
   234: long long 13LL != int  (-47, ne)
   235: long long -1048576LL != int  (11, ne)
   236: long long -1048576LL != int  (-47, ne)
   237: long long 13LL != unsigned  (9u, ne)
   238: long long 13LL != unsigned  (3000000000u, ne)
   239: long long -1048576LL != unsigned  (9u, ne)
   240: long long -1048576LL != unsigned  (3000000000u, ne)
   241: long long 13LL != long long  (13LL, ne)
   242: long long 13LL != long long  (-1048576LL, ne)
   243: long long -1048576LL != long long  (13LL, ne)
   244: long long -1048576LL != long long  (-1048576LL, ne)
   245: long long 13LL != unsigned long long  (17ULL, ne)
   246: long long 13LL != unsigned long long  (9223372036854775808ULL, ne)
   247: long long -1048576LL != unsigned long long  (17ULL, ne)
   248: long long -1048576LL != unsigned long long  (9223372036854775808ULL, ne)
   249: long long 13LL != float  (2.0f, ne)
   250: long long 13LL != float  (-1.25f, ne)
   251: long long -1048576LL != float  (2.0f, ne)
   252: long long -1048576LL != float  (-1.25f, ne)
   253: unsigned long long 17ULL != signed char  (7, ne)
   254: unsigned long long 17ULL != signed char  (-9, ne)
   255: unsigned long long 9223372036854775808ULL != signed char  (7, ne)
   256: unsigned long long 9223372036854775808ULL != signed char  (-9, ne)
   257: unsigned long long 17ULL != unsigned char  (3u, ne)
   258: unsigned long long 17ULL != unsigned char  (200u, ne)
   259: unsigned long long 9223372036854775808ULL != unsigned char  (3u, ne)
   260: unsigned long long 9223372036854775808ULL != unsigned char  (200u, ne)
   261: unsigned long long 17ULL != short  (21, ne)
   262: unsigned long long 17ULL != short  (-33, ne)
   263: unsigned long long 9223372036854775808ULL != short  (21, ne)
   264: unsigned long long 9223372036854775808ULL != short  (-33, ne)
   265: unsigned long long 17ULL != unsigned short  (5u, ne)
   266: unsigned long long 17ULL != unsigned short  (300u, ne)
   267: unsigned long long 9223372036854775808ULL != unsigned short  (5u, ne)
   268: unsigned long long 9223372036854775808ULL != unsigned short  (300u, ne)
   269: unsigned long long 17ULL != int  (11, ne)
   270: unsigned long long 17ULL != int  (-47, ne)
   271: unsigned long long 9223372036854775808ULL != int  (11, ne)
   272: unsigned long long 9223372036854775808ULL != int  (-47, ne)
   273: unsigned long long 17ULL != unsigned  (9u, ne)
   274: unsigned long long 17ULL != unsigned  (3000000000u, ne)
   275: unsigned long long 9223372036854775808ULL != unsigned  (9u, ne)
   276: unsigned long long 9223372036854775808ULL != unsigned  (3000000000u, ne)
   277: unsigned long long 17ULL != long long  (13LL, ne)
   278: unsigned long long 17ULL != long long  (-1048576LL, ne)
   279: unsigned long long 9223372036854775808ULL != long long  (13LL, ne)
   280: unsigned long long 9223372036854775808ULL != long long  (-1048576LL, ne)
   281: unsigned long long 17ULL != unsigned long long  (17ULL, ne)
   282: unsigned long long 17ULL != unsigned long long  (9223372036854775808ULL, ne)
   283: unsigned long long 9223372036854775808ULL != unsigned long long  (17ULL, ne)
   284: unsigned long long 9223372036854775808ULL != unsigned long long  (9223372036854775808ULL, ne)
   285: unsigned long long 17ULL != float  (2.0f, ne)
   286: unsigned long long 17ULL != float  (-1.25f, ne)
   287: unsigned long long 9223372036854775808ULL != float  (2.0f, ne)
   288: unsigned long long 9223372036854775808ULL != float  (-1.25f, ne)
   289: float 2.0f != signed char  (7, ne)
   290: float 2.0f != signed char  (-9, ne)
   291: float -1.25f != signed char  (7, ne)
   292: float -1.25f != signed char  (-9, ne)
   293: float 2.0f != unsigned char  (3u, ne)
   294: float 2.0f != unsigned char  (200u, ne)
   295: float -1.25f != unsigned char  (3u, ne)
   296: float -1.25f != unsigned char  (200u, ne)
   297: float 2.0f != short  (21, ne)
   298: float 2.0f != short  (-33, ne)
   299: float -1.25f != short  (21, ne)
   300: float -1.25f != short  (-33, ne)
   301: float 2.0f != unsigned short  (5u, ne)
   302: float 2.0f != unsigned short  (300u, ne)
   303: float -1.25f != unsigned short  (5u, ne)
   304: float -1.25f != unsigned short  (300u, ne)
   305: float 2.0f != int  (11, ne)
   306: float 2.0f != int  (-47, ne)
   307: float -1.25f != int  (11, ne)
   308: float -1.25f != int  (-47, ne)
   309: float 2.0f != unsigned  (9u, ne)
   310: float 2.0f != unsigned  (3000000000u, ne)
   311: float -1.25f != unsigned  (9u, ne)
   312: float -1.25f != unsigned  (3000000000u, ne)
   313: float 2.0f != long long  (13LL, ne)
   314: float 2.0f != long long  (-1048576LL, ne)
   315: float -1.25f != long long  (13LL, ne)
   316: float -1.25f != long long  (-1048576LL, ne)
   317: float 2.0f != unsigned long long  (17ULL, ne)
   318: float 2.0f != unsigned long long  (9223372036854775808ULL, ne)
   319: float -1.25f != unsigned long long  (17ULL, ne)
   320: float -1.25f != unsigned long long  (9223372036854775808ULL, ne)
   321: float 2.0f != float  (2.0f, ne)
   322: float 2.0f != float  (-1.25f, ne)
   323: float -1.25f != float  (2.0f, ne)
   324: float -1.25f != float  (-1.25f, ne)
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
   0u,31u,31u,0u,31u,31u,
   31u,31u,31u,31u,31u,31u,
   31u,31u,31u,31u,31u,31u,
   31u,31u,31u,31u,31u,31u,
   31u,31u,31u,31u,31u,31u,
   31u,31u,31u,31u,31u,31u,
   31u,31u,31u,31u,0u,31u,
   31u,0u,31u,31u,31u,31u,
   31u,31u,31u,31u,31u,31u,
   31u,31u,31u,31u,31u,31u,
   31u,31u,31u,31u,31u,31u,
   31u,31u,31u,31u,31u,31u,
   31u,31u,31u,31u,31u,31u,
   31u,31u,0u,31u,31u,0u,
   31u,31u,31u,31u,31u,31u,
   31u,31u,31u,31u,31u,31u,
   31u,31u,31u,31u,31u,31u,
   31u,31u,31u,31u,31u,31u,
   31u,31u,31u,31u,31u,31u,
   31u,31u,31u,31u,31u,31u,
   0u,31u,31u,0u,31u,31u,
   31u,31u,31u,31u,31u,31u,
   31u,31u,31u,31u,31u,31u,
   31u,31u,31u,31u,31u,31u,
   31u,31u,31u,31u,31u,31u,
   31u,31u,31u,31u,31u,31u,
   31u,31u,31u,31u,0u,31u,
   31u,0u,31u,31u,31u,31u,
   31u,31u,31u,31u,31u,31u,
   31u,31u,31u,31u,31u,31u,
   31u,31u,31u,31u,31u,31u,
   31u,31u,31u,31u,31u,31u,
   31u,31u,31u,31u,31u,31u,
   31u,31u,0u,31u,31u,0u,
   31u,31u,31u,31u,31u,31u,
   31u,31u,31u,31u,31u,31u,
   31u,31u,31u,31u,31u,31u,
   31u,31u,31u,31u,31u,31u,
   31u,31u,31u,31u,31u,31u,
   31u,31u,31u,31u,31u,31u,
   0u,31u,31u,0u,31u,31u,
   31u,31u,31u,31u,31u,31u,
   31u,31u,31u,31u,31u,31u,
   31u,31u,31u,31u,31u,31u,
   31u,31u,31u,31u,31u,31u,
   31u,31u,31u,31u,31u,31u,
   31u,31u,31u,31u,0u,31u,
   31u,0u,31u,31u,31u,31u,
   31u,31u,31u,31u,31u,31u,
   31u,31u,31u,31u,31u,31u,
   31u,31u,31u,31u,31u,31u,
   31u,31u,31u,31u,31u,31u,
   31u,31u,31u,31u,31u,31u,
   31u,31u,0u,31u,31u,0u
};

#define CHECK(sig) do {                              \
   unsigned s_ = (unsigned)(sig);                     \
   if (!bad && s_ != expect[cell]) bad = cell + 1u;   \
   cell++;                                            \
} while (0)


int test_main(void)
{
   CHECK(isig(l_sc_0 != r_sc_70));
   CHECK(isig(l_sc_0 != r_sc_91));
   CHECK(isig(l_sc_1 != r_sc_70));
   CHECK(isig(l_sc_1 != r_sc_91));
   CHECK(isig(l_sc_0 != r_uc_30));
   CHECK(isig(l_sc_0 != r_uc_2001));
   CHECK(isig(l_sc_1 != r_uc_30));
   CHECK(isig(l_sc_1 != r_uc_2001));
   CHECK(isig(l_sc_0 != r_sh_210));
   CHECK(isig(l_sc_0 != r_sh_331));
   CHECK(isig(l_sc_1 != r_sh_210));
   CHECK(isig(l_sc_1 != r_sh_331));
   CHECK(isig(l_sc_0 != r_us_50));
   CHECK(isig(l_sc_0 != r_us_3001));
   CHECK(isig(l_sc_1 != r_us_50));
   CHECK(isig(l_sc_1 != r_us_3001));
   CHECK(isig(l_sc_0 != r_si_110));
   CHECK(isig(l_sc_0 != r_si_471));
   CHECK(isig(l_sc_1 != r_si_110));
   CHECK(isig(l_sc_1 != r_si_471));
   CHECK(isig(l_sc_0 != r_ui_90));
   CHECK(isig(l_sc_0 != r_ui_30000000001));
   CHECK(isig(l_sc_1 != r_ui_90));
   CHECK(isig(l_sc_1 != r_ui_30000000001));
   CHECK(isig(l_sc_0 != r_sl_130));
   CHECK(isig(l_sc_0 != r_sl_10485761));
   CHECK(isig(l_sc_1 != r_sl_130));
   CHECK(isig(l_sc_1 != r_sl_10485761));
   CHECK(isig(l_sc_0 != r_ul_170));
   CHECK(isig(l_sc_0 != r_ul_9223372036851));
   CHECK(isig(l_sc_1 != r_ul_170));
   CHECK(isig(l_sc_1 != r_ul_9223372036851));
   CHECK(isig(l_sc_0 != r_fl_200));
   CHECK(isig(l_sc_0 != r_fl_1251));
   CHECK(isig(l_sc_1 != r_fl_200));
   CHECK(isig(l_sc_1 != r_fl_1251));
   CHECK(isig(l_uc_0 != r_sc_70));
   CHECK(isig(l_uc_0 != r_sc_91));
   CHECK(isig(l_uc_1 != r_sc_70));
   CHECK(isig(l_uc_1 != r_sc_91));
   CHECK(isig(l_uc_0 != r_uc_30));
   CHECK(isig(l_uc_0 != r_uc_2001));
   CHECK(isig(l_uc_1 != r_uc_30));
   CHECK(isig(l_uc_1 != r_uc_2001));
   CHECK(isig(l_uc_0 != r_sh_210));
   CHECK(isig(l_uc_0 != r_sh_331));
   CHECK(isig(l_uc_1 != r_sh_210));
   CHECK(isig(l_uc_1 != r_sh_331));
   CHECK(isig(l_uc_0 != r_us_50));
   CHECK(isig(l_uc_0 != r_us_3001));
   CHECK(isig(l_uc_1 != r_us_50));
   CHECK(isig(l_uc_1 != r_us_3001));
   CHECK(isig(l_uc_0 != r_si_110));
   CHECK(isig(l_uc_0 != r_si_471));
   CHECK(isig(l_uc_1 != r_si_110));
   CHECK(isig(l_uc_1 != r_si_471));
   CHECK(isig(l_uc_0 != r_ui_90));
   CHECK(isig(l_uc_0 != r_ui_30000000001));
   CHECK(isig(l_uc_1 != r_ui_90));
   CHECK(isig(l_uc_1 != r_ui_30000000001));
   CHECK(isig(l_uc_0 != r_sl_130));
   CHECK(isig(l_uc_0 != r_sl_10485761));
   CHECK(isig(l_uc_1 != r_sl_130));
   CHECK(isig(l_uc_1 != r_sl_10485761));
   CHECK(isig(l_uc_0 != r_ul_170));
   CHECK(isig(l_uc_0 != r_ul_9223372036851));
   CHECK(isig(l_uc_1 != r_ul_170));
   CHECK(isig(l_uc_1 != r_ul_9223372036851));
   CHECK(isig(l_uc_0 != r_fl_200));
   CHECK(isig(l_uc_0 != r_fl_1251));
   CHECK(isig(l_uc_1 != r_fl_200));
   CHECK(isig(l_uc_1 != r_fl_1251));
   CHECK(isig(l_sh_0 != r_sc_70));
   CHECK(isig(l_sh_0 != r_sc_91));
   CHECK(isig(l_sh_1 != r_sc_70));
   CHECK(isig(l_sh_1 != r_sc_91));
   CHECK(isig(l_sh_0 != r_uc_30));
   CHECK(isig(l_sh_0 != r_uc_2001));
   CHECK(isig(l_sh_1 != r_uc_30));
   CHECK(isig(l_sh_1 != r_uc_2001));
   CHECK(isig(l_sh_0 != r_sh_210));
   CHECK(isig(l_sh_0 != r_sh_331));
   CHECK(isig(l_sh_1 != r_sh_210));
   CHECK(isig(l_sh_1 != r_sh_331));
   CHECK(isig(l_sh_0 != r_us_50));
   CHECK(isig(l_sh_0 != r_us_3001));
   CHECK(isig(l_sh_1 != r_us_50));
   CHECK(isig(l_sh_1 != r_us_3001));
   CHECK(isig(l_sh_0 != r_si_110));
   CHECK(isig(l_sh_0 != r_si_471));
   CHECK(isig(l_sh_1 != r_si_110));
   CHECK(isig(l_sh_1 != r_si_471));
   CHECK(isig(l_sh_0 != r_ui_90));
   CHECK(isig(l_sh_0 != r_ui_30000000001));
   CHECK(isig(l_sh_1 != r_ui_90));
   CHECK(isig(l_sh_1 != r_ui_30000000001));
   CHECK(isig(l_sh_0 != r_sl_130));
   CHECK(isig(l_sh_0 != r_sl_10485761));
   CHECK(isig(l_sh_1 != r_sl_130));
   CHECK(isig(l_sh_1 != r_sl_10485761));
   CHECK(isig(l_sh_0 != r_ul_170));
   CHECK(isig(l_sh_0 != r_ul_9223372036851));
   CHECK(isig(l_sh_1 != r_ul_170));
   CHECK(isig(l_sh_1 != r_ul_9223372036851));
   CHECK(isig(l_sh_0 != r_fl_200));
   CHECK(isig(l_sh_0 != r_fl_1251));
   CHECK(isig(l_sh_1 != r_fl_200));
   CHECK(isig(l_sh_1 != r_fl_1251));
   CHECK(isig(l_us_0 != r_sc_70));
   CHECK(isig(l_us_0 != r_sc_91));
   CHECK(isig(l_us_1 != r_sc_70));
   CHECK(isig(l_us_1 != r_sc_91));
   CHECK(isig(l_us_0 != r_uc_30));
   CHECK(isig(l_us_0 != r_uc_2001));
   CHECK(isig(l_us_1 != r_uc_30));
   CHECK(isig(l_us_1 != r_uc_2001));
   CHECK(isig(l_us_0 != r_sh_210));
   CHECK(isig(l_us_0 != r_sh_331));
   CHECK(isig(l_us_1 != r_sh_210));
   CHECK(isig(l_us_1 != r_sh_331));
   CHECK(isig(l_us_0 != r_us_50));
   CHECK(isig(l_us_0 != r_us_3001));
   CHECK(isig(l_us_1 != r_us_50));
   CHECK(isig(l_us_1 != r_us_3001));
   CHECK(isig(l_us_0 != r_si_110));
   CHECK(isig(l_us_0 != r_si_471));
   CHECK(isig(l_us_1 != r_si_110));
   CHECK(isig(l_us_1 != r_si_471));
   CHECK(isig(l_us_0 != r_ui_90));
   CHECK(isig(l_us_0 != r_ui_30000000001));
   CHECK(isig(l_us_1 != r_ui_90));
   CHECK(isig(l_us_1 != r_ui_30000000001));
   CHECK(isig(l_us_0 != r_sl_130));
   CHECK(isig(l_us_0 != r_sl_10485761));
   CHECK(isig(l_us_1 != r_sl_130));
   CHECK(isig(l_us_1 != r_sl_10485761));
   CHECK(isig(l_us_0 != r_ul_170));
   CHECK(isig(l_us_0 != r_ul_9223372036851));
   CHECK(isig(l_us_1 != r_ul_170));
   CHECK(isig(l_us_1 != r_ul_9223372036851));
   CHECK(isig(l_us_0 != r_fl_200));
   CHECK(isig(l_us_0 != r_fl_1251));
   CHECK(isig(l_us_1 != r_fl_200));
   CHECK(isig(l_us_1 != r_fl_1251));
   CHECK(isig(l_si_0 != r_sc_70));
   CHECK(isig(l_si_0 != r_sc_91));
   CHECK(isig(l_si_1 != r_sc_70));
   CHECK(isig(l_si_1 != r_sc_91));
   CHECK(isig(l_si_0 != r_uc_30));
   CHECK(isig(l_si_0 != r_uc_2001));
   CHECK(isig(l_si_1 != r_uc_30));
   CHECK(isig(l_si_1 != r_uc_2001));
   CHECK(isig(l_si_0 != r_sh_210));
   CHECK(isig(l_si_0 != r_sh_331));
   CHECK(isig(l_si_1 != r_sh_210));
   CHECK(isig(l_si_1 != r_sh_331));
   CHECK(isig(l_si_0 != r_us_50));
   CHECK(isig(l_si_0 != r_us_3001));
   CHECK(isig(l_si_1 != r_us_50));
   CHECK(isig(l_si_1 != r_us_3001));
   CHECK(isig(l_si_0 != r_si_110));
   CHECK(isig(l_si_0 != r_si_471));
   CHECK(isig(l_si_1 != r_si_110));
   CHECK(isig(l_si_1 != r_si_471));
   CHECK(isig(l_si_0 != r_ui_90));
   CHECK(isig(l_si_0 != r_ui_30000000001));
   CHECK(isig(l_si_1 != r_ui_90));
   CHECK(isig(l_si_1 != r_ui_30000000001));
   CHECK(isig(l_si_0 != r_sl_130));
   CHECK(isig(l_si_0 != r_sl_10485761));
   CHECK(isig(l_si_1 != r_sl_130));
   CHECK(isig(l_si_1 != r_sl_10485761));
   CHECK(isig(l_si_0 != r_ul_170));
   CHECK(isig(l_si_0 != r_ul_9223372036851));
   CHECK(isig(l_si_1 != r_ul_170));
   CHECK(isig(l_si_1 != r_ul_9223372036851));
   CHECK(isig(l_si_0 != r_fl_200));
   CHECK(isig(l_si_0 != r_fl_1251));
   CHECK(isig(l_si_1 != r_fl_200));
   CHECK(isig(l_si_1 != r_fl_1251));
   CHECK(isig(l_ui_0 != r_sc_70));
   CHECK(isig(l_ui_0 != r_sc_91));
   CHECK(isig(l_ui_1 != r_sc_70));
   CHECK(isig(l_ui_1 != r_sc_91));
   CHECK(isig(l_ui_0 != r_uc_30));
   CHECK(isig(l_ui_0 != r_uc_2001));
   CHECK(isig(l_ui_1 != r_uc_30));
   CHECK(isig(l_ui_1 != r_uc_2001));
   CHECK(isig(l_ui_0 != r_sh_210));
   CHECK(isig(l_ui_0 != r_sh_331));
   CHECK(isig(l_ui_1 != r_sh_210));
   CHECK(isig(l_ui_1 != r_sh_331));
   CHECK(isig(l_ui_0 != r_us_50));
   CHECK(isig(l_ui_0 != r_us_3001));
   CHECK(isig(l_ui_1 != r_us_50));
   CHECK(isig(l_ui_1 != r_us_3001));
   CHECK(isig(l_ui_0 != r_si_110));
   CHECK(isig(l_ui_0 != r_si_471));
   CHECK(isig(l_ui_1 != r_si_110));
   CHECK(isig(l_ui_1 != r_si_471));
   CHECK(isig(l_ui_0 != r_ui_90));
   CHECK(isig(l_ui_0 != r_ui_30000000001));
   CHECK(isig(l_ui_1 != r_ui_90));
   CHECK(isig(l_ui_1 != r_ui_30000000001));
   CHECK(isig(l_ui_0 != r_sl_130));
   CHECK(isig(l_ui_0 != r_sl_10485761));
   CHECK(isig(l_ui_1 != r_sl_130));
   CHECK(isig(l_ui_1 != r_sl_10485761));
   CHECK(isig(l_ui_0 != r_ul_170));
   CHECK(isig(l_ui_0 != r_ul_9223372036851));
   CHECK(isig(l_ui_1 != r_ul_170));
   CHECK(isig(l_ui_1 != r_ul_9223372036851));
   CHECK(isig(l_ui_0 != r_fl_200));
   CHECK(isig(l_ui_0 != r_fl_1251));
   CHECK(isig(l_ui_1 != r_fl_200));
   CHECK(isig(l_ui_1 != r_fl_1251));
   CHECK(isig(l_sl_0 != r_sc_70));
   CHECK(isig(l_sl_0 != r_sc_91));
   CHECK(isig(l_sl_1 != r_sc_70));
   CHECK(isig(l_sl_1 != r_sc_91));
   CHECK(isig(l_sl_0 != r_uc_30));
   CHECK(isig(l_sl_0 != r_uc_2001));
   CHECK(isig(l_sl_1 != r_uc_30));
   CHECK(isig(l_sl_1 != r_uc_2001));
   CHECK(isig(l_sl_0 != r_sh_210));
   CHECK(isig(l_sl_0 != r_sh_331));
   CHECK(isig(l_sl_1 != r_sh_210));
   CHECK(isig(l_sl_1 != r_sh_331));
   CHECK(isig(l_sl_0 != r_us_50));
   CHECK(isig(l_sl_0 != r_us_3001));
   CHECK(isig(l_sl_1 != r_us_50));
   CHECK(isig(l_sl_1 != r_us_3001));
   CHECK(isig(l_sl_0 != r_si_110));
   CHECK(isig(l_sl_0 != r_si_471));
   CHECK(isig(l_sl_1 != r_si_110));
   CHECK(isig(l_sl_1 != r_si_471));
   CHECK(isig(l_sl_0 != r_ui_90));
   CHECK(isig(l_sl_0 != r_ui_30000000001));
   CHECK(isig(l_sl_1 != r_ui_90));
   CHECK(isig(l_sl_1 != r_ui_30000000001));
   CHECK(isig(l_sl_0 != r_sl_130));
   CHECK(isig(l_sl_0 != r_sl_10485761));
   CHECK(isig(l_sl_1 != r_sl_130));
   CHECK(isig(l_sl_1 != r_sl_10485761));
   CHECK(isig(l_sl_0 != r_ul_170));
   CHECK(isig(l_sl_0 != r_ul_9223372036851));
   CHECK(isig(l_sl_1 != r_ul_170));
   CHECK(isig(l_sl_1 != r_ul_9223372036851));
   CHECK(isig(l_sl_0 != r_fl_200));
   CHECK(isig(l_sl_0 != r_fl_1251));
   CHECK(isig(l_sl_1 != r_fl_200));
   CHECK(isig(l_sl_1 != r_fl_1251));
   CHECK(isig(l_ul_0 != r_sc_70));
   CHECK(isig(l_ul_0 != r_sc_91));
   CHECK(isig(l_ul_1 != r_sc_70));
   CHECK(isig(l_ul_1 != r_sc_91));
   CHECK(isig(l_ul_0 != r_uc_30));
   CHECK(isig(l_ul_0 != r_uc_2001));
   CHECK(isig(l_ul_1 != r_uc_30));
   CHECK(isig(l_ul_1 != r_uc_2001));
   CHECK(isig(l_ul_0 != r_sh_210));
   CHECK(isig(l_ul_0 != r_sh_331));
   CHECK(isig(l_ul_1 != r_sh_210));
   CHECK(isig(l_ul_1 != r_sh_331));
   CHECK(isig(l_ul_0 != r_us_50));
   CHECK(isig(l_ul_0 != r_us_3001));
   CHECK(isig(l_ul_1 != r_us_50));
   CHECK(isig(l_ul_1 != r_us_3001));
   CHECK(isig(l_ul_0 != r_si_110));
   CHECK(isig(l_ul_0 != r_si_471));
   CHECK(isig(l_ul_1 != r_si_110));
   CHECK(isig(l_ul_1 != r_si_471));
   CHECK(isig(l_ul_0 != r_ui_90));
   CHECK(isig(l_ul_0 != r_ui_30000000001));
   CHECK(isig(l_ul_1 != r_ui_90));
   CHECK(isig(l_ul_1 != r_ui_30000000001));
   CHECK(isig(l_ul_0 != r_sl_130));
   CHECK(isig(l_ul_0 != r_sl_10485761));
   CHECK(isig(l_ul_1 != r_sl_130));
   CHECK(isig(l_ul_1 != r_sl_10485761));
   CHECK(isig(l_ul_0 != r_ul_170));
   CHECK(isig(l_ul_0 != r_ul_9223372036851));
   CHECK(isig(l_ul_1 != r_ul_170));
   CHECK(isig(l_ul_1 != r_ul_9223372036851));
   CHECK(isig(l_ul_0 != r_fl_200));
   CHECK(isig(l_ul_0 != r_fl_1251));
   CHECK(isig(l_ul_1 != r_fl_200));
   CHECK(isig(l_ul_1 != r_fl_1251));
   CHECK(isig(l_fl_0 != r_sc_70));
   CHECK(isig(l_fl_0 != r_sc_91));
   CHECK(isig(l_fl_1 != r_sc_70));
   CHECK(isig(l_fl_1 != r_sc_91));
   CHECK(isig(l_fl_0 != r_uc_30));
   CHECK(isig(l_fl_0 != r_uc_2001));
   CHECK(isig(l_fl_1 != r_uc_30));
   CHECK(isig(l_fl_1 != r_uc_2001));
   CHECK(isig(l_fl_0 != r_sh_210));
   CHECK(isig(l_fl_0 != r_sh_331));
   CHECK(isig(l_fl_1 != r_sh_210));
   CHECK(isig(l_fl_1 != r_sh_331));
   CHECK(isig(l_fl_0 != r_us_50));
   CHECK(isig(l_fl_0 != r_us_3001));
   CHECK(isig(l_fl_1 != r_us_50));
   CHECK(isig(l_fl_1 != r_us_3001));
   CHECK(isig(l_fl_0 != r_si_110));
   CHECK(isig(l_fl_0 != r_si_471));
   CHECK(isig(l_fl_1 != r_si_110));
   CHECK(isig(l_fl_1 != r_si_471));
   CHECK(isig(l_fl_0 != r_ui_90));
   CHECK(isig(l_fl_0 != r_ui_30000000001));
   CHECK(isig(l_fl_1 != r_ui_90));
   CHECK(isig(l_fl_1 != r_ui_30000000001));
   CHECK(isig(l_fl_0 != r_sl_130));
   CHECK(isig(l_fl_0 != r_sl_10485761));
   CHECK(isig(l_fl_1 != r_sl_130));
   CHECK(isig(l_fl_1 != r_sl_10485761));
   CHECK(isig(l_fl_0 != r_ul_170));
   CHECK(isig(l_fl_0 != r_ul_9223372036851));
   CHECK(isig(l_fl_1 != r_ul_170));
   CHECK(isig(l_fl_1 != r_ul_9223372036851));
   CHECK(isig(l_fl_0 != r_fl_200));
   CHECK(isig(l_fl_0 != r_fl_1251));
   CHECK(isig(l_fl_1 != r_fl_200));
   CHECK(isig(l_fl_1 != r_fl_1251));
   return (int)bad;
}
