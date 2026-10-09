// SPDX-License-Identifier: GPL-3.0
// cctest_op_land.c --- cctest case op_land
// Copyright (c) 2026 Jakob Kastelic

/* @expect 0x0 */
/* @exp_ticks 0xcd2 */
/* @sim_err 1102 */

/* A nonzero answer is the index of the first cell that
   disagreed with the host, plus one:

   1: signed char 7 && signed char  (7, land)
   2: signed char 7 && signed char  (-9, land)
   3: signed char -9 && signed char  (7, land)
   4: signed char -9 && signed char  (-9, land)
   5: signed char 7 && unsigned char  (3u, land)
   6: signed char 7 && unsigned char  (200u, land)
   7: signed char -9 && unsigned char  (3u, land)
   8: signed char -9 && unsigned char  (200u, land)
   9: signed char 7 && short  (21, land)
   10: signed char 7 && short  (-33, land)
   11: signed char -9 && short  (21, land)
   12: signed char -9 && short  (-33, land)
   13: signed char 7 && unsigned short  (5u, land)
   14: signed char 7 && unsigned short  (300u, land)
   15: signed char -9 && unsigned short  (5u, land)
   16: signed char -9 && unsigned short  (300u, land)
   17: signed char 7 && int  (11, land)
   18: signed char 7 && int  (-47, land)
   19: signed char -9 && int  (11, land)
   20: signed char -9 && int  (-47, land)
   21: signed char 7 && unsigned  (9u, land)
   22: signed char 7 && unsigned  (3000000000u, land)
   23: signed char -9 && unsigned  (9u, land)
   24: signed char -9 && unsigned  (3000000000u, land)
   25: signed char 7 && long long  (13LL, land)
   26: signed char 7 && long long  (-1048576LL, land)
   27: signed char -9 && long long  (13LL, land)
   28: signed char -9 && long long  (-1048576LL, land)
   29: signed char 7 && unsigned long long  (17ULL, land)
   30: signed char 7 && unsigned long long  (9223372036854775808ULL, land)
   31: signed char -9 && unsigned long long  (17ULL, land)
   32: signed char -9 && unsigned long long  (9223372036854775808ULL, land)
   33: signed char 7 && float  (2.0f, land)
   34: signed char 7 && float  (-1.25f, land)
   35: signed char -9 && float  (2.0f, land)
   36: signed char -9 && float  (-1.25f, land)
   37: unsigned char 3u && signed char  (7, land)
   38: unsigned char 3u && signed char  (-9, land)
   39: unsigned char 200u && signed char  (7, land)
   40: unsigned char 200u && signed char  (-9, land)
   41: unsigned char 3u && unsigned char  (3u, land)
   42: unsigned char 3u && unsigned char  (200u, land)
   43: unsigned char 200u && unsigned char  (3u, land)
   44: unsigned char 200u && unsigned char  (200u, land)
   45: unsigned char 3u && short  (21, land)
   46: unsigned char 3u && short  (-33, land)
   47: unsigned char 200u && short  (21, land)
   48: unsigned char 200u && short  (-33, land)
   49: unsigned char 3u && unsigned short  (5u, land)
   50: unsigned char 3u && unsigned short  (300u, land)
   51: unsigned char 200u && unsigned short  (5u, land)
   52: unsigned char 200u && unsigned short  (300u, land)
   53: unsigned char 3u && int  (11, land)
   54: unsigned char 3u && int  (-47, land)
   55: unsigned char 200u && int  (11, land)
   56: unsigned char 200u && int  (-47, land)
   57: unsigned char 3u && unsigned  (9u, land)
   58: unsigned char 3u && unsigned  (3000000000u, land)
   59: unsigned char 200u && unsigned  (9u, land)
   60: unsigned char 200u && unsigned  (3000000000u, land)
   61: unsigned char 3u && long long  (13LL, land)
   62: unsigned char 3u && long long  (-1048576LL, land)
   63: unsigned char 200u && long long  (13LL, land)
   64: unsigned char 200u && long long  (-1048576LL, land)
   65: unsigned char 3u && unsigned long long  (17ULL, land)
   66: unsigned char 3u && unsigned long long  (9223372036854775808ULL, land)
   67: unsigned char 200u && unsigned long long  (17ULL, land)
   68: unsigned char 200u && unsigned long long  (9223372036854775808ULL, land)
   69: unsigned char 3u && float  (2.0f, land)
   70: unsigned char 3u && float  (-1.25f, land)
   71: unsigned char 200u && float  (2.0f, land)
   72: unsigned char 200u && float  (-1.25f, land)
   73: short 21 && signed char  (7, land)
   74: short 21 && signed char  (-9, land)
   75: short -33 && signed char  (7, land)
   76: short -33 && signed char  (-9, land)
   77: short 21 && unsigned char  (3u, land)
   78: short 21 && unsigned char  (200u, land)
   79: short -33 && unsigned char  (3u, land)
   80: short -33 && unsigned char  (200u, land)
   81: short 21 && short  (21, land)
   82: short 21 && short  (-33, land)
   83: short -33 && short  (21, land)
   84: short -33 && short  (-33, land)
   85: short 21 && unsigned short  (5u, land)
   86: short 21 && unsigned short  (300u, land)
   87: short -33 && unsigned short  (5u, land)
   88: short -33 && unsigned short  (300u, land)
   89: short 21 && int  (11, land)
   90: short 21 && int  (-47, land)
   91: short -33 && int  (11, land)
   92: short -33 && int  (-47, land)
   93: short 21 && unsigned  (9u, land)
   94: short 21 && unsigned  (3000000000u, land)
   95: short -33 && unsigned  (9u, land)
   96: short -33 && unsigned  (3000000000u, land)
   97: short 21 && long long  (13LL, land)
   98: short 21 && long long  (-1048576LL, land)
   99: short -33 && long long  (13LL, land)
   100: short -33 && long long  (-1048576LL, land)
   101: short 21 && unsigned long long  (17ULL, land)
   102: short 21 && unsigned long long  (9223372036854775808ULL, land)
   103: short -33 && unsigned long long  (17ULL, land)
   104: short -33 && unsigned long long  (9223372036854775808ULL, land)
   105: short 21 && float  (2.0f, land)
   106: short 21 && float  (-1.25f, land)
   107: short -33 && float  (2.0f, land)
   108: short -33 && float  (-1.25f, land)
   109: unsigned short 5u && signed char  (7, land)
   110: unsigned short 5u && signed char  (-9, land)
   111: unsigned short 300u && signed char  (7, land)
   112: unsigned short 300u && signed char  (-9, land)
   113: unsigned short 5u && unsigned char  (3u, land)
   114: unsigned short 5u && unsigned char  (200u, land)
   115: unsigned short 300u && unsigned char  (3u, land)
   116: unsigned short 300u && unsigned char  (200u, land)
   117: unsigned short 5u && short  (21, land)
   118: unsigned short 5u && short  (-33, land)
   119: unsigned short 300u && short  (21, land)
   120: unsigned short 300u && short  (-33, land)
   121: unsigned short 5u && unsigned short  (5u, land)
   122: unsigned short 5u && unsigned short  (300u, land)
   123: unsigned short 300u && unsigned short  (5u, land)
   124: unsigned short 300u && unsigned short  (300u, land)
   125: unsigned short 5u && int  (11, land)
   126: unsigned short 5u && int  (-47, land)
   127: unsigned short 300u && int  (11, land)
   128: unsigned short 300u && int  (-47, land)
   129: unsigned short 5u && unsigned  (9u, land)
   130: unsigned short 5u && unsigned  (3000000000u, land)
   131: unsigned short 300u && unsigned  (9u, land)
   132: unsigned short 300u && unsigned  (3000000000u, land)
   133: unsigned short 5u && long long  (13LL, land)
   134: unsigned short 5u && long long  (-1048576LL, land)
   135: unsigned short 300u && long long  (13LL, land)
   136: unsigned short 300u && long long  (-1048576LL, land)
   137: unsigned short 5u && unsigned long long  (17ULL, land)
   138: unsigned short 5u && unsigned long long  (9223372036854775808ULL, land)
   139: unsigned short 300u && unsigned long long  (17ULL, land)
   140: unsigned short 300u && unsigned long long  (9223372036854775808ULL, land)
   141: unsigned short 5u && float  (2.0f, land)
   142: unsigned short 5u && float  (-1.25f, land)
   143: unsigned short 300u && float  (2.0f, land)
   144: unsigned short 300u && float  (-1.25f, land)
   145: int 11 && signed char  (7, land)
   146: int 11 && signed char  (-9, land)
   147: int -47 && signed char  (7, land)
   148: int -47 && signed char  (-9, land)
   149: int 11 && unsigned char  (3u, land)
   150: int 11 && unsigned char  (200u, land)
   151: int -47 && unsigned char  (3u, land)
   152: int -47 && unsigned char  (200u, land)
   153: int 11 && short  (21, land)
   154: int 11 && short  (-33, land)
   155: int -47 && short  (21, land)
   156: int -47 && short  (-33, land)
   157: int 11 && unsigned short  (5u, land)
   158: int 11 && unsigned short  (300u, land)
   159: int -47 && unsigned short  (5u, land)
   160: int -47 && unsigned short  (300u, land)
   161: int 11 && int  (11, land)
   162: int 11 && int  (-47, land)
   163: int -47 && int  (11, land)
   164: int -47 && int  (-47, land)
   165: int 11 && unsigned  (9u, land)
   166: int 11 && unsigned  (3000000000u, land)
   167: int -47 && unsigned  (9u, land)
   168: int -47 && unsigned  (3000000000u, land)
   169: int 11 && long long  (13LL, land)
   170: int 11 && long long  (-1048576LL, land)
   171: int -47 && long long  (13LL, land)
   172: int -47 && long long  (-1048576LL, land)
   173: int 11 && unsigned long long  (17ULL, land)
   174: int 11 && unsigned long long  (9223372036854775808ULL, land)
   175: int -47 && unsigned long long  (17ULL, land)
   176: int -47 && unsigned long long  (9223372036854775808ULL, land)
   177: int 11 && float  (2.0f, land)
   178: int 11 && float  (-1.25f, land)
   179: int -47 && float  (2.0f, land)
   180: int -47 && float  (-1.25f, land)
   181: unsigned 9u && signed char  (7, land)
   182: unsigned 9u && signed char  (-9, land)
   183: unsigned 3000000000u && signed char  (7, land)
   184: unsigned 3000000000u && signed char  (-9, land)
   185: unsigned 9u && unsigned char  (3u, land)
   186: unsigned 9u && unsigned char  (200u, land)
   187: unsigned 3000000000u && unsigned char  (3u, land)
   188: unsigned 3000000000u && unsigned char  (200u, land)
   189: unsigned 9u && short  (21, land)
   190: unsigned 9u && short  (-33, land)
   191: unsigned 3000000000u && short  (21, land)
   192: unsigned 3000000000u && short  (-33, land)
   193: unsigned 9u && unsigned short  (5u, land)
   194: unsigned 9u && unsigned short  (300u, land)
   195: unsigned 3000000000u && unsigned short  (5u, land)
   196: unsigned 3000000000u && unsigned short  (300u, land)
   197: unsigned 9u && int  (11, land)
   198: unsigned 9u && int  (-47, land)
   199: unsigned 3000000000u && int  (11, land)
   200: unsigned 3000000000u && int  (-47, land)
   201: unsigned 9u && unsigned  (9u, land)
   202: unsigned 9u && unsigned  (3000000000u, land)
   203: unsigned 3000000000u && unsigned  (9u, land)
   204: unsigned 3000000000u && unsigned  (3000000000u, land)
   205: unsigned 9u && long long  (13LL, land)
   206: unsigned 9u && long long  (-1048576LL, land)
   207: unsigned 3000000000u && long long  (13LL, land)
   208: unsigned 3000000000u && long long  (-1048576LL, land)
   209: unsigned 9u && unsigned long long  (17ULL, land)
   210: unsigned 9u && unsigned long long  (9223372036854775808ULL, land)
   211: unsigned 3000000000u && unsigned long long  (17ULL, land)
   212: unsigned 3000000000u && unsigned long long  (9223372036854775808ULL, land)
   213: unsigned 9u && float  (2.0f, land)
   214: unsigned 9u && float  (-1.25f, land)
   215: unsigned 3000000000u && float  (2.0f, land)
   216: unsigned 3000000000u && float  (-1.25f, land)
   217: long long 13LL && signed char  (7, land)
   218: long long 13LL && signed char  (-9, land)
   219: long long -1048576LL && signed char  (7, land)
   220: long long -1048576LL && signed char  (-9, land)
   221: long long 13LL && unsigned char  (3u, land)
   222: long long 13LL && unsigned char  (200u, land)
   223: long long -1048576LL && unsigned char  (3u, land)
   224: long long -1048576LL && unsigned char  (200u, land)
   225: long long 13LL && short  (21, land)
   226: long long 13LL && short  (-33, land)
   227: long long -1048576LL && short  (21, land)
   228: long long -1048576LL && short  (-33, land)
   229: long long 13LL && unsigned short  (5u, land)
   230: long long 13LL && unsigned short  (300u, land)
   231: long long -1048576LL && unsigned short  (5u, land)
   232: long long -1048576LL && unsigned short  (300u, land)
   233: long long 13LL && int  (11, land)
   234: long long 13LL && int  (-47, land)
   235: long long -1048576LL && int  (11, land)
   236: long long -1048576LL && int  (-47, land)
   237: long long 13LL && unsigned  (9u, land)
   238: long long 13LL && unsigned  (3000000000u, land)
   239: long long -1048576LL && unsigned  (9u, land)
   240: long long -1048576LL && unsigned  (3000000000u, land)
   241: long long 13LL && long long  (13LL, land)
   242: long long 13LL && long long  (-1048576LL, land)
   243: long long -1048576LL && long long  (13LL, land)
   244: long long -1048576LL && long long  (-1048576LL, land)
   245: long long 13LL && unsigned long long  (17ULL, land)
   246: long long 13LL && unsigned long long  (9223372036854775808ULL, land)
   247: long long -1048576LL && unsigned long long  (17ULL, land)
   248: long long -1048576LL && unsigned long long  (9223372036854775808ULL, land)
   249: long long 13LL && float  (2.0f, land)
   250: long long 13LL && float  (-1.25f, land)
   251: long long -1048576LL && float  (2.0f, land)
   252: long long -1048576LL && float  (-1.25f, land)
   253: unsigned long long 17ULL && signed char  (7, land)
   254: unsigned long long 17ULL && signed char  (-9, land)
   255: unsigned long long 9223372036854775808ULL && signed char  (7, land)
   256: unsigned long long 9223372036854775808ULL && signed char  (-9, land)
   257: unsigned long long 17ULL && unsigned char  (3u, land)
   258: unsigned long long 17ULL && unsigned char  (200u, land)
   259: unsigned long long 9223372036854775808ULL && unsigned char  (3u, land)
   260: unsigned long long 9223372036854775808ULL && unsigned char  (200u, land)
   261: unsigned long long 17ULL && short  (21, land)
   262: unsigned long long 17ULL && short  (-33, land)
   263: unsigned long long 9223372036854775808ULL && short  (21, land)
   264: unsigned long long 9223372036854775808ULL && short  (-33, land)
   265: unsigned long long 17ULL && unsigned short  (5u, land)
   266: unsigned long long 17ULL && unsigned short  (300u, land)
   267: unsigned long long 9223372036854775808ULL && unsigned short  (5u, land)
   268: unsigned long long 9223372036854775808ULL && unsigned short  (300u, land)
   269: unsigned long long 17ULL && int  (11, land)
   270: unsigned long long 17ULL && int  (-47, land)
   271: unsigned long long 9223372036854775808ULL && int  (11, land)
   272: unsigned long long 9223372036854775808ULL && int  (-47, land)
   273: unsigned long long 17ULL && unsigned  (9u, land)
   274: unsigned long long 17ULL && unsigned  (3000000000u, land)
   275: unsigned long long 9223372036854775808ULL && unsigned  (9u, land)
   276: unsigned long long 9223372036854775808ULL && unsigned  (3000000000u, land)
   277: unsigned long long 17ULL && long long  (13LL, land)
   278: unsigned long long 17ULL && long long  (-1048576LL, land)
   279: unsigned long long 9223372036854775808ULL && long long  (13LL, land)
   280: unsigned long long 9223372036854775808ULL && long long  (-1048576LL, land)
   281: unsigned long long 17ULL && unsigned long long  (17ULL, land)
   282: unsigned long long 17ULL && unsigned long long  (9223372036854775808ULL, land)
   283: unsigned long long 9223372036854775808ULL && unsigned long long  (17ULL, land)
   284: unsigned long long 9223372036854775808ULL && unsigned long long  (9223372036854775808ULL, land)
   285: unsigned long long 17ULL && float  (2.0f, land)
   286: unsigned long long 17ULL && float  (-1.25f, land)
   287: unsigned long long 9223372036854775808ULL && float  (2.0f, land)
   288: unsigned long long 9223372036854775808ULL && float  (-1.25f, land)
   289: float 2.0f && signed char  (7, land)
   290: float 2.0f && signed char  (-9, land)
   291: float -1.25f && signed char  (7, land)
   292: float -1.25f && signed char  (-9, land)
   293: float 2.0f && unsigned char  (3u, land)
   294: float 2.0f && unsigned char  (200u, land)
   295: float -1.25f && unsigned char  (3u, land)
   296: float -1.25f && unsigned char  (200u, land)
   297: float 2.0f && short  (21, land)
   298: float 2.0f && short  (-33, land)
   299: float -1.25f && short  (21, land)
   300: float -1.25f && short  (-33, land)
   301: float 2.0f && unsigned short  (5u, land)
   302: float 2.0f && unsigned short  (300u, land)
   303: float -1.25f && unsigned short  (5u, land)
   304: float -1.25f && unsigned short  (300u, land)
   305: float 2.0f && int  (11, land)
   306: float 2.0f && int  (-47, land)
   307: float -1.25f && int  (11, land)
   308: float -1.25f && int  (-47, land)
   309: float 2.0f && unsigned  (9u, land)
   310: float 2.0f && unsigned  (3000000000u, land)
   311: float -1.25f && unsigned  (9u, land)
   312: float -1.25f && unsigned  (3000000000u, land)
   313: float 2.0f && long long  (13LL, land)
   314: float 2.0f && long long  (-1048576LL, land)
   315: float -1.25f && long long  (13LL, land)
   316: float -1.25f && long long  (-1048576LL, land)
   317: float 2.0f && unsigned long long  (17ULL, land)
   318: float 2.0f && unsigned long long  (9223372036854775808ULL, land)
   319: float -1.25f && unsigned long long  (17ULL, land)
   320: float -1.25f && unsigned long long  (9223372036854775808ULL, land)
   321: float 2.0f && float  (2.0f, land)
   322: float 2.0f && float  (-1.25f, land)
   323: float -1.25f && float  (2.0f, land)
   324: float -1.25f && float  (-1.25f, land)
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
   CHECK(isig(l_sc_0 && r_sc_70));
   CHECK(isig(l_sc_0 && r_sc_91));
   CHECK(isig(l_sc_1 && r_sc_70));
   CHECK(isig(l_sc_1 && r_sc_91));
   CHECK(isig(l_sc_0 && r_uc_30));
   CHECK(isig(l_sc_0 && r_uc_2001));
   CHECK(isig(l_sc_1 && r_uc_30));
   CHECK(isig(l_sc_1 && r_uc_2001));
   CHECK(isig(l_sc_0 && r_sh_210));
   CHECK(isig(l_sc_0 && r_sh_331));
   CHECK(isig(l_sc_1 && r_sh_210));
   CHECK(isig(l_sc_1 && r_sh_331));
   CHECK(isig(l_sc_0 && r_us_50));
   CHECK(isig(l_sc_0 && r_us_3001));
   CHECK(isig(l_sc_1 && r_us_50));
   CHECK(isig(l_sc_1 && r_us_3001));
   CHECK(isig(l_sc_0 && r_si_110));
   CHECK(isig(l_sc_0 && r_si_471));
   CHECK(isig(l_sc_1 && r_si_110));
   CHECK(isig(l_sc_1 && r_si_471));
   CHECK(isig(l_sc_0 && r_ui_90));
   CHECK(isig(l_sc_0 && r_ui_30000000001));
   CHECK(isig(l_sc_1 && r_ui_90));
   CHECK(isig(l_sc_1 && r_ui_30000000001));
   CHECK(isig(l_sc_0 && r_sl_130));
   CHECK(isig(l_sc_0 && r_sl_10485761));
   CHECK(isig(l_sc_1 && r_sl_130));
   CHECK(isig(l_sc_1 && r_sl_10485761));
   CHECK(isig(l_sc_0 && r_ul_170));
   CHECK(isig(l_sc_0 && r_ul_9223372036851));
   CHECK(isig(l_sc_1 && r_ul_170));
   CHECK(isig(l_sc_1 && r_ul_9223372036851));
   CHECK(isig(l_sc_0 && r_fl_200));
   CHECK(isig(l_sc_0 && r_fl_1251));
   CHECK(isig(l_sc_1 && r_fl_200));
   CHECK(isig(l_sc_1 && r_fl_1251));
   CHECK(isig(l_uc_0 && r_sc_70));
   CHECK(isig(l_uc_0 && r_sc_91));
   CHECK(isig(l_uc_1 && r_sc_70));
   CHECK(isig(l_uc_1 && r_sc_91));
   CHECK(isig(l_uc_0 && r_uc_30));
   CHECK(isig(l_uc_0 && r_uc_2001));
   CHECK(isig(l_uc_1 && r_uc_30));
   CHECK(isig(l_uc_1 && r_uc_2001));
   CHECK(isig(l_uc_0 && r_sh_210));
   CHECK(isig(l_uc_0 && r_sh_331));
   CHECK(isig(l_uc_1 && r_sh_210));
   CHECK(isig(l_uc_1 && r_sh_331));
   CHECK(isig(l_uc_0 && r_us_50));
   CHECK(isig(l_uc_0 && r_us_3001));
   CHECK(isig(l_uc_1 && r_us_50));
   CHECK(isig(l_uc_1 && r_us_3001));
   CHECK(isig(l_uc_0 && r_si_110));
   CHECK(isig(l_uc_0 && r_si_471));
   CHECK(isig(l_uc_1 && r_si_110));
   CHECK(isig(l_uc_1 && r_si_471));
   CHECK(isig(l_uc_0 && r_ui_90));
   CHECK(isig(l_uc_0 && r_ui_30000000001));
   CHECK(isig(l_uc_1 && r_ui_90));
   CHECK(isig(l_uc_1 && r_ui_30000000001));
   CHECK(isig(l_uc_0 && r_sl_130));
   CHECK(isig(l_uc_0 && r_sl_10485761));
   CHECK(isig(l_uc_1 && r_sl_130));
   CHECK(isig(l_uc_1 && r_sl_10485761));
   CHECK(isig(l_uc_0 && r_ul_170));
   CHECK(isig(l_uc_0 && r_ul_9223372036851));
   CHECK(isig(l_uc_1 && r_ul_170));
   CHECK(isig(l_uc_1 && r_ul_9223372036851));
   CHECK(isig(l_uc_0 && r_fl_200));
   CHECK(isig(l_uc_0 && r_fl_1251));
   CHECK(isig(l_uc_1 && r_fl_200));
   CHECK(isig(l_uc_1 && r_fl_1251));
   CHECK(isig(l_sh_0 && r_sc_70));
   CHECK(isig(l_sh_0 && r_sc_91));
   CHECK(isig(l_sh_1 && r_sc_70));
   CHECK(isig(l_sh_1 && r_sc_91));
   CHECK(isig(l_sh_0 && r_uc_30));
   CHECK(isig(l_sh_0 && r_uc_2001));
   CHECK(isig(l_sh_1 && r_uc_30));
   CHECK(isig(l_sh_1 && r_uc_2001));
   CHECK(isig(l_sh_0 && r_sh_210));
   CHECK(isig(l_sh_0 && r_sh_331));
   CHECK(isig(l_sh_1 && r_sh_210));
   CHECK(isig(l_sh_1 && r_sh_331));
   CHECK(isig(l_sh_0 && r_us_50));
   CHECK(isig(l_sh_0 && r_us_3001));
   CHECK(isig(l_sh_1 && r_us_50));
   CHECK(isig(l_sh_1 && r_us_3001));
   CHECK(isig(l_sh_0 && r_si_110));
   CHECK(isig(l_sh_0 && r_si_471));
   CHECK(isig(l_sh_1 && r_si_110));
   CHECK(isig(l_sh_1 && r_si_471));
   CHECK(isig(l_sh_0 && r_ui_90));
   CHECK(isig(l_sh_0 && r_ui_30000000001));
   CHECK(isig(l_sh_1 && r_ui_90));
   CHECK(isig(l_sh_1 && r_ui_30000000001));
   CHECK(isig(l_sh_0 && r_sl_130));
   CHECK(isig(l_sh_0 && r_sl_10485761));
   CHECK(isig(l_sh_1 && r_sl_130));
   CHECK(isig(l_sh_1 && r_sl_10485761));
   CHECK(isig(l_sh_0 && r_ul_170));
   CHECK(isig(l_sh_0 && r_ul_9223372036851));
   CHECK(isig(l_sh_1 && r_ul_170));
   CHECK(isig(l_sh_1 && r_ul_9223372036851));
   CHECK(isig(l_sh_0 && r_fl_200));
   CHECK(isig(l_sh_0 && r_fl_1251));
   CHECK(isig(l_sh_1 && r_fl_200));
   CHECK(isig(l_sh_1 && r_fl_1251));
   CHECK(isig(l_us_0 && r_sc_70));
   CHECK(isig(l_us_0 && r_sc_91));
   CHECK(isig(l_us_1 && r_sc_70));
   CHECK(isig(l_us_1 && r_sc_91));
   CHECK(isig(l_us_0 && r_uc_30));
   CHECK(isig(l_us_0 && r_uc_2001));
   CHECK(isig(l_us_1 && r_uc_30));
   CHECK(isig(l_us_1 && r_uc_2001));
   CHECK(isig(l_us_0 && r_sh_210));
   CHECK(isig(l_us_0 && r_sh_331));
   CHECK(isig(l_us_1 && r_sh_210));
   CHECK(isig(l_us_1 && r_sh_331));
   CHECK(isig(l_us_0 && r_us_50));
   CHECK(isig(l_us_0 && r_us_3001));
   CHECK(isig(l_us_1 && r_us_50));
   CHECK(isig(l_us_1 && r_us_3001));
   CHECK(isig(l_us_0 && r_si_110));
   CHECK(isig(l_us_0 && r_si_471));
   CHECK(isig(l_us_1 && r_si_110));
   CHECK(isig(l_us_1 && r_si_471));
   CHECK(isig(l_us_0 && r_ui_90));
   CHECK(isig(l_us_0 && r_ui_30000000001));
   CHECK(isig(l_us_1 && r_ui_90));
   CHECK(isig(l_us_1 && r_ui_30000000001));
   CHECK(isig(l_us_0 && r_sl_130));
   CHECK(isig(l_us_0 && r_sl_10485761));
   CHECK(isig(l_us_1 && r_sl_130));
   CHECK(isig(l_us_1 && r_sl_10485761));
   CHECK(isig(l_us_0 && r_ul_170));
   CHECK(isig(l_us_0 && r_ul_9223372036851));
   CHECK(isig(l_us_1 && r_ul_170));
   CHECK(isig(l_us_1 && r_ul_9223372036851));
   CHECK(isig(l_us_0 && r_fl_200));
   CHECK(isig(l_us_0 && r_fl_1251));
   CHECK(isig(l_us_1 && r_fl_200));
   CHECK(isig(l_us_1 && r_fl_1251));
   CHECK(isig(l_si_0 && r_sc_70));
   CHECK(isig(l_si_0 && r_sc_91));
   CHECK(isig(l_si_1 && r_sc_70));
   CHECK(isig(l_si_1 && r_sc_91));
   CHECK(isig(l_si_0 && r_uc_30));
   CHECK(isig(l_si_0 && r_uc_2001));
   CHECK(isig(l_si_1 && r_uc_30));
   CHECK(isig(l_si_1 && r_uc_2001));
   CHECK(isig(l_si_0 && r_sh_210));
   CHECK(isig(l_si_0 && r_sh_331));
   CHECK(isig(l_si_1 && r_sh_210));
   CHECK(isig(l_si_1 && r_sh_331));
   CHECK(isig(l_si_0 && r_us_50));
   CHECK(isig(l_si_0 && r_us_3001));
   CHECK(isig(l_si_1 && r_us_50));
   CHECK(isig(l_si_1 && r_us_3001));
   CHECK(isig(l_si_0 && r_si_110));
   CHECK(isig(l_si_0 && r_si_471));
   CHECK(isig(l_si_1 && r_si_110));
   CHECK(isig(l_si_1 && r_si_471));
   CHECK(isig(l_si_0 && r_ui_90));
   CHECK(isig(l_si_0 && r_ui_30000000001));
   CHECK(isig(l_si_1 && r_ui_90));
   CHECK(isig(l_si_1 && r_ui_30000000001));
   CHECK(isig(l_si_0 && r_sl_130));
   CHECK(isig(l_si_0 && r_sl_10485761));
   CHECK(isig(l_si_1 && r_sl_130));
   CHECK(isig(l_si_1 && r_sl_10485761));
   CHECK(isig(l_si_0 && r_ul_170));
   CHECK(isig(l_si_0 && r_ul_9223372036851));
   CHECK(isig(l_si_1 && r_ul_170));
   CHECK(isig(l_si_1 && r_ul_9223372036851));
   CHECK(isig(l_si_0 && r_fl_200));
   CHECK(isig(l_si_0 && r_fl_1251));
   CHECK(isig(l_si_1 && r_fl_200));
   CHECK(isig(l_si_1 && r_fl_1251));
   CHECK(isig(l_ui_0 && r_sc_70));
   CHECK(isig(l_ui_0 && r_sc_91));
   CHECK(isig(l_ui_1 && r_sc_70));
   CHECK(isig(l_ui_1 && r_sc_91));
   CHECK(isig(l_ui_0 && r_uc_30));
   CHECK(isig(l_ui_0 && r_uc_2001));
   CHECK(isig(l_ui_1 && r_uc_30));
   CHECK(isig(l_ui_1 && r_uc_2001));
   CHECK(isig(l_ui_0 && r_sh_210));
   CHECK(isig(l_ui_0 && r_sh_331));
   CHECK(isig(l_ui_1 && r_sh_210));
   CHECK(isig(l_ui_1 && r_sh_331));
   CHECK(isig(l_ui_0 && r_us_50));
   CHECK(isig(l_ui_0 && r_us_3001));
   CHECK(isig(l_ui_1 && r_us_50));
   CHECK(isig(l_ui_1 && r_us_3001));
   CHECK(isig(l_ui_0 && r_si_110));
   CHECK(isig(l_ui_0 && r_si_471));
   CHECK(isig(l_ui_1 && r_si_110));
   CHECK(isig(l_ui_1 && r_si_471));
   CHECK(isig(l_ui_0 && r_ui_90));
   CHECK(isig(l_ui_0 && r_ui_30000000001));
   CHECK(isig(l_ui_1 && r_ui_90));
   CHECK(isig(l_ui_1 && r_ui_30000000001));
   CHECK(isig(l_ui_0 && r_sl_130));
   CHECK(isig(l_ui_0 && r_sl_10485761));
   CHECK(isig(l_ui_1 && r_sl_130));
   CHECK(isig(l_ui_1 && r_sl_10485761));
   CHECK(isig(l_ui_0 && r_ul_170));
   CHECK(isig(l_ui_0 && r_ul_9223372036851));
   CHECK(isig(l_ui_1 && r_ul_170));
   CHECK(isig(l_ui_1 && r_ul_9223372036851));
   CHECK(isig(l_ui_0 && r_fl_200));
   CHECK(isig(l_ui_0 && r_fl_1251));
   CHECK(isig(l_ui_1 && r_fl_200));
   CHECK(isig(l_ui_1 && r_fl_1251));
   CHECK(isig(l_sl_0 && r_sc_70));
   CHECK(isig(l_sl_0 && r_sc_91));
   CHECK(isig(l_sl_1 && r_sc_70));
   CHECK(isig(l_sl_1 && r_sc_91));
   CHECK(isig(l_sl_0 && r_uc_30));
   CHECK(isig(l_sl_0 && r_uc_2001));
   CHECK(isig(l_sl_1 && r_uc_30));
   CHECK(isig(l_sl_1 && r_uc_2001));
   CHECK(isig(l_sl_0 && r_sh_210));
   CHECK(isig(l_sl_0 && r_sh_331));
   CHECK(isig(l_sl_1 && r_sh_210));
   CHECK(isig(l_sl_1 && r_sh_331));
   CHECK(isig(l_sl_0 && r_us_50));
   CHECK(isig(l_sl_0 && r_us_3001));
   CHECK(isig(l_sl_1 && r_us_50));
   CHECK(isig(l_sl_1 && r_us_3001));
   CHECK(isig(l_sl_0 && r_si_110));
   CHECK(isig(l_sl_0 && r_si_471));
   CHECK(isig(l_sl_1 && r_si_110));
   CHECK(isig(l_sl_1 && r_si_471));
   CHECK(isig(l_sl_0 && r_ui_90));
   CHECK(isig(l_sl_0 && r_ui_30000000001));
   CHECK(isig(l_sl_1 && r_ui_90));
   CHECK(isig(l_sl_1 && r_ui_30000000001));
   CHECK(isig(l_sl_0 && r_sl_130));
   CHECK(isig(l_sl_0 && r_sl_10485761));
   CHECK(isig(l_sl_1 && r_sl_130));
   CHECK(isig(l_sl_1 && r_sl_10485761));
   CHECK(isig(l_sl_0 && r_ul_170));
   CHECK(isig(l_sl_0 && r_ul_9223372036851));
   CHECK(isig(l_sl_1 && r_ul_170));
   CHECK(isig(l_sl_1 && r_ul_9223372036851));
   CHECK(isig(l_sl_0 && r_fl_200));
   CHECK(isig(l_sl_0 && r_fl_1251));
   CHECK(isig(l_sl_1 && r_fl_200));
   CHECK(isig(l_sl_1 && r_fl_1251));
   CHECK(isig(l_ul_0 && r_sc_70));
   CHECK(isig(l_ul_0 && r_sc_91));
   CHECK(isig(l_ul_1 && r_sc_70));
   CHECK(isig(l_ul_1 && r_sc_91));
   CHECK(isig(l_ul_0 && r_uc_30));
   CHECK(isig(l_ul_0 && r_uc_2001));
   CHECK(isig(l_ul_1 && r_uc_30));
   CHECK(isig(l_ul_1 && r_uc_2001));
   CHECK(isig(l_ul_0 && r_sh_210));
   CHECK(isig(l_ul_0 && r_sh_331));
   CHECK(isig(l_ul_1 && r_sh_210));
   CHECK(isig(l_ul_1 && r_sh_331));
   CHECK(isig(l_ul_0 && r_us_50));
   CHECK(isig(l_ul_0 && r_us_3001));
   CHECK(isig(l_ul_1 && r_us_50));
   CHECK(isig(l_ul_1 && r_us_3001));
   CHECK(isig(l_ul_0 && r_si_110));
   CHECK(isig(l_ul_0 && r_si_471));
   CHECK(isig(l_ul_1 && r_si_110));
   CHECK(isig(l_ul_1 && r_si_471));
   CHECK(isig(l_ul_0 && r_ui_90));
   CHECK(isig(l_ul_0 && r_ui_30000000001));
   CHECK(isig(l_ul_1 && r_ui_90));
   CHECK(isig(l_ul_1 && r_ui_30000000001));
   CHECK(isig(l_ul_0 && r_sl_130));
   CHECK(isig(l_ul_0 && r_sl_10485761));
   CHECK(isig(l_ul_1 && r_sl_130));
   CHECK(isig(l_ul_1 && r_sl_10485761));
   CHECK(isig(l_ul_0 && r_ul_170));
   CHECK(isig(l_ul_0 && r_ul_9223372036851));
   CHECK(isig(l_ul_1 && r_ul_170));
   CHECK(isig(l_ul_1 && r_ul_9223372036851));
   CHECK(isig(l_ul_0 && r_fl_200));
   CHECK(isig(l_ul_0 && r_fl_1251));
   CHECK(isig(l_ul_1 && r_fl_200));
   CHECK(isig(l_ul_1 && r_fl_1251));
   CHECK(isig(l_fl_0 && r_sc_70));
   CHECK(isig(l_fl_0 && r_sc_91));
   CHECK(isig(l_fl_1 && r_sc_70));
   CHECK(isig(l_fl_1 && r_sc_91));
   CHECK(isig(l_fl_0 && r_uc_30));
   CHECK(isig(l_fl_0 && r_uc_2001));
   CHECK(isig(l_fl_1 && r_uc_30));
   CHECK(isig(l_fl_1 && r_uc_2001));
   CHECK(isig(l_fl_0 && r_sh_210));
   CHECK(isig(l_fl_0 && r_sh_331));
   CHECK(isig(l_fl_1 && r_sh_210));
   CHECK(isig(l_fl_1 && r_sh_331));
   CHECK(isig(l_fl_0 && r_us_50));
   CHECK(isig(l_fl_0 && r_us_3001));
   CHECK(isig(l_fl_1 && r_us_50));
   CHECK(isig(l_fl_1 && r_us_3001));
   CHECK(isig(l_fl_0 && r_si_110));
   CHECK(isig(l_fl_0 && r_si_471));
   CHECK(isig(l_fl_1 && r_si_110));
   CHECK(isig(l_fl_1 && r_si_471));
   CHECK(isig(l_fl_0 && r_ui_90));
   CHECK(isig(l_fl_0 && r_ui_30000000001));
   CHECK(isig(l_fl_1 && r_ui_90));
   CHECK(isig(l_fl_1 && r_ui_30000000001));
   CHECK(isig(l_fl_0 && r_sl_130));
   CHECK(isig(l_fl_0 && r_sl_10485761));
   CHECK(isig(l_fl_1 && r_sl_130));
   CHECK(isig(l_fl_1 && r_sl_10485761));
   CHECK(isig(l_fl_0 && r_ul_170));
   CHECK(isig(l_fl_0 && r_ul_9223372036851));
   CHECK(isig(l_fl_1 && r_ul_170));
   CHECK(isig(l_fl_1 && r_ul_9223372036851));
   CHECK(isig(l_fl_0 && r_fl_200));
   CHECK(isig(l_fl_0 && r_fl_1251));
   CHECK(isig(l_fl_1 && r_fl_200));
   CHECK(isig(l_fl_1 && r_fl_1251));
   return (int)bad;
}
