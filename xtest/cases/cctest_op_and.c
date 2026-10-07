// SPDX-License-Identifier: GPL-3.0
// cctest_op_and.c --- cctest case op_and
// Copyright (c) 2026 Jakob Kastelic

/* @expect 0x0 */
/* @exp_ticks 0x69a */
/* @sim_err 5.17 */

/* A nonzero answer is the index of the first cell that
   disagreed with the host, plus one:

   1: signed char 7 & signed char  (7, and)
   2: signed char 7 & signed char  (-9, and)
   3: signed char -9 & signed char  (7, and)
   4: signed char -9 & signed char  (-9, and)
   5: signed char 7 & unsigned char  (3u, and)
   6: signed char 7 & unsigned char  (200u, and)
   7: signed char -9 & unsigned char  (3u, and)
   8: signed char -9 & unsigned char  (200u, and)
   9: signed char 7 & short  (21, and)
   10: signed char 7 & short  (-33, and)
   11: signed char -9 & short  (21, and)
   12: signed char -9 & short  (-33, and)
   13: signed char 7 & unsigned short  (5u, and)
   14: signed char 7 & unsigned short  (300u, and)
   15: signed char -9 & unsigned short  (5u, and)
   16: signed char -9 & unsigned short  (300u, and)
   17: signed char 7 & int  (11, and)
   18: signed char 7 & int  (-47, and)
   19: signed char -9 & int  (11, and)
   20: signed char -9 & int  (-47, and)
   21: signed char 7 & unsigned  (9u, and)
   22: signed char 7 & unsigned  (3000000000u, and)
   23: signed char -9 & unsigned  (9u, and)
   24: signed char -9 & unsigned  (3000000000u, and)
   25: signed char 7 & long long  (13LL, and)
   26: signed char 7 & long long  (-1048576LL, and)
   27: signed char -9 & long long  (13LL, and)
   28: signed char -9 & long long  (-1048576LL, and)
   29: signed char 7 & unsigned long long  (17ULL, and)
   30: signed char 7 & unsigned long long  (9223372036854775808ULL, and)
   31: signed char -9 & unsigned long long  (17ULL, and)
   32: signed char -9 & unsigned long long  (9223372036854775808ULL, and)
   33: unsigned char 3u & signed char  (7, and)
   34: unsigned char 3u & signed char  (-9, and)
   35: unsigned char 200u & signed char  (7, and)
   36: unsigned char 200u & signed char  (-9, and)
   37: unsigned char 3u & unsigned char  (3u, and)
   38: unsigned char 3u & unsigned char  (200u, and)
   39: unsigned char 200u & unsigned char  (3u, and)
   40: unsigned char 200u & unsigned char  (200u, and)
   41: unsigned char 3u & short  (21, and)
   42: unsigned char 3u & short  (-33, and)
   43: unsigned char 200u & short  (21, and)
   44: unsigned char 200u & short  (-33, and)
   45: unsigned char 3u & unsigned short  (5u, and)
   46: unsigned char 3u & unsigned short  (300u, and)
   47: unsigned char 200u & unsigned short  (5u, and)
   48: unsigned char 200u & unsigned short  (300u, and)
   49: unsigned char 3u & int  (11, and)
   50: unsigned char 3u & int  (-47, and)
   51: unsigned char 200u & int  (11, and)
   52: unsigned char 200u & int  (-47, and)
   53: unsigned char 3u & unsigned  (9u, and)
   54: unsigned char 3u & unsigned  (3000000000u, and)
   55: unsigned char 200u & unsigned  (9u, and)
   56: unsigned char 200u & unsigned  (3000000000u, and)
   57: unsigned char 3u & long long  (13LL, and)
   58: unsigned char 3u & long long  (-1048576LL, and)
   59: unsigned char 200u & long long  (13LL, and)
   60: unsigned char 200u & long long  (-1048576LL, and)
   61: unsigned char 3u & unsigned long long  (17ULL, and)
   62: unsigned char 3u & unsigned long long  (9223372036854775808ULL, and)
   63: unsigned char 200u & unsigned long long  (17ULL, and)
   64: unsigned char 200u & unsigned long long  (9223372036854775808ULL, and)
   65: short 21 & signed char  (7, and)
   66: short 21 & signed char  (-9, and)
   67: short -33 & signed char  (7, and)
   68: short -33 & signed char  (-9, and)
   69: short 21 & unsigned char  (3u, and)
   70: short 21 & unsigned char  (200u, and)
   71: short -33 & unsigned char  (3u, and)
   72: short -33 & unsigned char  (200u, and)
   73: short 21 & short  (21, and)
   74: short 21 & short  (-33, and)
   75: short -33 & short  (21, and)
   76: short -33 & short  (-33, and)
   77: short 21 & unsigned short  (5u, and)
   78: short 21 & unsigned short  (300u, and)
   79: short -33 & unsigned short  (5u, and)
   80: short -33 & unsigned short  (300u, and)
   81: short 21 & int  (11, and)
   82: short 21 & int  (-47, and)
   83: short -33 & int  (11, and)
   84: short -33 & int  (-47, and)
   85: short 21 & unsigned  (9u, and)
   86: short 21 & unsigned  (3000000000u, and)
   87: short -33 & unsigned  (9u, and)
   88: short -33 & unsigned  (3000000000u, and)
   89: short 21 & long long  (13LL, and)
   90: short 21 & long long  (-1048576LL, and)
   91: short -33 & long long  (13LL, and)
   92: short -33 & long long  (-1048576LL, and)
   93: short 21 & unsigned long long  (17ULL, and)
   94: short 21 & unsigned long long  (9223372036854775808ULL, and)
   95: short -33 & unsigned long long  (17ULL, and)
   96: short -33 & unsigned long long  (9223372036854775808ULL, and)
   97: unsigned short 5u & signed char  (7, and)
   98: unsigned short 5u & signed char  (-9, and)
   99: unsigned short 300u & signed char  (7, and)
   100: unsigned short 300u & signed char  (-9, and)
   101: unsigned short 5u & unsigned char  (3u, and)
   102: unsigned short 5u & unsigned char  (200u, and)
   103: unsigned short 300u & unsigned char  (3u, and)
   104: unsigned short 300u & unsigned char  (200u, and)
   105: unsigned short 5u & short  (21, and)
   106: unsigned short 5u & short  (-33, and)
   107: unsigned short 300u & short  (21, and)
   108: unsigned short 300u & short  (-33, and)
   109: unsigned short 5u & unsigned short  (5u, and)
   110: unsigned short 5u & unsigned short  (300u, and)
   111: unsigned short 300u & unsigned short  (5u, and)
   112: unsigned short 300u & unsigned short  (300u, and)
   113: unsigned short 5u & int  (11, and)
   114: unsigned short 5u & int  (-47, and)
   115: unsigned short 300u & int  (11, and)
   116: unsigned short 300u & int  (-47, and)
   117: unsigned short 5u & unsigned  (9u, and)
   118: unsigned short 5u & unsigned  (3000000000u, and)
   119: unsigned short 300u & unsigned  (9u, and)
   120: unsigned short 300u & unsigned  (3000000000u, and)
   121: unsigned short 5u & long long  (13LL, and)
   122: unsigned short 5u & long long  (-1048576LL, and)
   123: unsigned short 300u & long long  (13LL, and)
   124: unsigned short 300u & long long  (-1048576LL, and)
   125: unsigned short 5u & unsigned long long  (17ULL, and)
   126: unsigned short 5u & unsigned long long  (9223372036854775808ULL, and)
   127: unsigned short 300u & unsigned long long  (17ULL, and)
   128: unsigned short 300u & unsigned long long  (9223372036854775808ULL, and)
   129: int 11 & signed char  (7, and)
   130: int 11 & signed char  (-9, and)
   131: int -47 & signed char  (7, and)
   132: int -47 & signed char  (-9, and)
   133: int 11 & unsigned char  (3u, and)
   134: int 11 & unsigned char  (200u, and)
   135: int -47 & unsigned char  (3u, and)
   136: int -47 & unsigned char  (200u, and)
   137: int 11 & short  (21, and)
   138: int 11 & short  (-33, and)
   139: int -47 & short  (21, and)
   140: int -47 & short  (-33, and)
   141: int 11 & unsigned short  (5u, and)
   142: int 11 & unsigned short  (300u, and)
   143: int -47 & unsigned short  (5u, and)
   144: int -47 & unsigned short  (300u, and)
   145: int 11 & int  (11, and)
   146: int 11 & int  (-47, and)
   147: int -47 & int  (11, and)
   148: int -47 & int  (-47, and)
   149: int 11 & unsigned  (9u, and)
   150: int 11 & unsigned  (3000000000u, and)
   151: int -47 & unsigned  (9u, and)
   152: int -47 & unsigned  (3000000000u, and)
   153: int 11 & long long  (13LL, and)
   154: int 11 & long long  (-1048576LL, and)
   155: int -47 & long long  (13LL, and)
   156: int -47 & long long  (-1048576LL, and)
   157: int 11 & unsigned long long  (17ULL, and)
   158: int 11 & unsigned long long  (9223372036854775808ULL, and)
   159: int -47 & unsigned long long  (17ULL, and)
   160: int -47 & unsigned long long  (9223372036854775808ULL, and)
   161: unsigned 9u & signed char  (7, and)
   162: unsigned 9u & signed char  (-9, and)
   163: unsigned 3000000000u & signed char  (7, and)
   164: unsigned 3000000000u & signed char  (-9, and)
   165: unsigned 9u & unsigned char  (3u, and)
   166: unsigned 9u & unsigned char  (200u, and)
   167: unsigned 3000000000u & unsigned char  (3u, and)
   168: unsigned 3000000000u & unsigned char  (200u, and)
   169: unsigned 9u & short  (21, and)
   170: unsigned 9u & short  (-33, and)
   171: unsigned 3000000000u & short  (21, and)
   172: unsigned 3000000000u & short  (-33, and)
   173: unsigned 9u & unsigned short  (5u, and)
   174: unsigned 9u & unsigned short  (300u, and)
   175: unsigned 3000000000u & unsigned short  (5u, and)
   176: unsigned 3000000000u & unsigned short  (300u, and)
   177: unsigned 9u & int  (11, and)
   178: unsigned 9u & int  (-47, and)
   179: unsigned 3000000000u & int  (11, and)
   180: unsigned 3000000000u & int  (-47, and)
   181: unsigned 9u & unsigned  (9u, and)
   182: unsigned 9u & unsigned  (3000000000u, and)
   183: unsigned 3000000000u & unsigned  (9u, and)
   184: unsigned 3000000000u & unsigned  (3000000000u, and)
   185: unsigned 9u & long long  (13LL, and)
   186: unsigned 9u & long long  (-1048576LL, and)
   187: unsigned 3000000000u & long long  (13LL, and)
   188: unsigned 3000000000u & long long  (-1048576LL, and)
   189: unsigned 9u & unsigned long long  (17ULL, and)
   190: unsigned 9u & unsigned long long  (9223372036854775808ULL, and)
   191: unsigned 3000000000u & unsigned long long  (17ULL, and)
   192: unsigned 3000000000u & unsigned long long  (9223372036854775808ULL, and)
   193: long long 13LL & signed char  (7, and)
   194: long long 13LL & signed char  (-9, and)
   195: long long -1048576LL & signed char  (7, and)
   196: long long -1048576LL & signed char  (-9, and)
   197: long long 13LL & unsigned char  (3u, and)
   198: long long 13LL & unsigned char  (200u, and)
   199: long long -1048576LL & unsigned char  (3u, and)
   200: long long -1048576LL & unsigned char  (200u, and)
   201: long long 13LL & short  (21, and)
   202: long long 13LL & short  (-33, and)
   203: long long -1048576LL & short  (21, and)
   204: long long -1048576LL & short  (-33, and)
   205: long long 13LL & unsigned short  (5u, and)
   206: long long 13LL & unsigned short  (300u, and)
   207: long long -1048576LL & unsigned short  (5u, and)
   208: long long -1048576LL & unsigned short  (300u, and)
   209: long long 13LL & int  (11, and)
   210: long long 13LL & int  (-47, and)
   211: long long -1048576LL & int  (11, and)
   212: long long -1048576LL & int  (-47, and)
   213: long long 13LL & unsigned  (9u, and)
   214: long long 13LL & unsigned  (3000000000u, and)
   215: long long -1048576LL & unsigned  (9u, and)
   216: long long -1048576LL & unsigned  (3000000000u, and)
   217: long long 13LL & long long  (13LL, and)
   218: long long 13LL & long long  (-1048576LL, and)
   219: long long -1048576LL & long long  (13LL, and)
   220: long long -1048576LL & long long  (-1048576LL, and)
   221: long long 13LL & unsigned long long  (17ULL, and)
   222: long long 13LL & unsigned long long  (9223372036854775808ULL, and)
   223: long long -1048576LL & unsigned long long  (17ULL, and)
   224: long long -1048576LL & unsigned long long  (9223372036854775808ULL, and)
   225: unsigned long long 17ULL & signed char  (7, and)
   226: unsigned long long 17ULL & signed char  (-9, and)
   227: unsigned long long 9223372036854775808ULL & signed char  (7, and)
   228: unsigned long long 9223372036854775808ULL & signed char  (-9, and)
   229: unsigned long long 17ULL & unsigned char  (3u, and)
   230: unsigned long long 17ULL & unsigned char  (200u, and)
   231: unsigned long long 9223372036854775808ULL & unsigned char  (3u, and)
   232: unsigned long long 9223372036854775808ULL & unsigned char  (200u, and)
   233: unsigned long long 17ULL & short  (21, and)
   234: unsigned long long 17ULL & short  (-33, and)
   235: unsigned long long 9223372036854775808ULL & short  (21, and)
   236: unsigned long long 9223372036854775808ULL & short  (-33, and)
   237: unsigned long long 17ULL & unsigned short  (5u, and)
   238: unsigned long long 17ULL & unsigned short  (300u, and)
   239: unsigned long long 9223372036854775808ULL & unsigned short  (5u, and)
   240: unsigned long long 9223372036854775808ULL & unsigned short  (300u, and)
   241: unsigned long long 17ULL & int  (11, and)
   242: unsigned long long 17ULL & int  (-47, and)
   243: unsigned long long 9223372036854775808ULL & int  (11, and)
   244: unsigned long long 9223372036854775808ULL & int  (-47, and)
   245: unsigned long long 17ULL & unsigned  (9u, and)
   246: unsigned long long 17ULL & unsigned  (3000000000u, and)
   247: unsigned long long 9223372036854775808ULL & unsigned  (9u, and)
   248: unsigned long long 9223372036854775808ULL & unsigned  (3000000000u, and)
   249: unsigned long long 17ULL & long long  (13LL, and)
   250: unsigned long long 17ULL & long long  (-1048576LL, and)
   251: unsigned long long 9223372036854775808ULL & long long  (13LL, and)
   252: unsigned long long 9223372036854775808ULL & long long  (-1048576LL, and)
   253: unsigned long long 17ULL & unsigned long long  (17ULL, and)
   254: unsigned long long 17ULL & unsigned long long  (9223372036854775808ULL, and)
   255: unsigned long long 9223372036854775808ULL & unsigned long long  (17ULL, and)
   256: unsigned long long 9223372036854775808ULL & unsigned long long  (9223372036854775808ULL, and)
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
static const unsigned expect[256] = {
   217u,217u,217u,4294967016u,93u,0u,
   93u,5952u,155u,217u,651u,4294966024u,
   155u,124u,155u,9052u,93u,31u,
   93u,4294965838u,31u,0u,31u,2805686784u,
   155u,0u,155u,4262461439u,31u,0u,
   527u,2147483648u,93u,93u,0u,5952u,
   93u,0u,0u,6200u,31u,93u,
   0u,6200u,31u,0u,0u,248u,
   93u,31u,248u,5952u,31u,0u,
   248u,0u,31u,0u,248u,0u,
   31u,0u,0u,0u,155u,651u,
   217u,4294966024u,31u,0u,93u,6200u,
   651u,651u,651u,4294966272u,155u,124u,
   155u,8308u,31u,527u,341u,4294965838u,
   31u,0u,279u,2805686784u,155u,0u,
   403u,4262461439u,527u,0u,527u,2147483648u,
   155u,155u,124u,9052u,31u,0u,
   0u,248u,155u,155u,124u,8308u,
   155u,124u,124u,9300u,31u,31u,
   248u,7936u,31u,0u,248u,0u,
   155u,0u,372u,0u,31u,0u,
   0u,0u,93u,93u,31u,4294965838u,
   93u,248u,31u,5952u,31u,341u,
   527u,4294965838u,31u,248u,31u,7936u,
   341u,31u,31u,4294965838u,279u,0u,
   31u,2805686784u,279u,0u,31u,4262461439u,
   31u,0u,527u,2147483648u,31u,31u,
   0u,2805686784u,31u,248u,0u,0u,
   31u,279u,0u,2805686784u,31u,248u,
   0u,0u,279u,31u,0u,2805686784u,
   279u,0u,0u,2805686784u,279u,0u,
   0u,2804940800u,31u,0u,0u,0u,
   155u,155u,0u,4262461439u,31u,248u,
   0u,0u,155u,403u,0u,4262461439u,
   155u,372u,0u,0u,279u,31u,
   0u,4262461439u,279u,0u,0u,2804940800u,
   403u,0u,0u,4262461439u,31u,0u,
   0u,2147483648u,31u,527u,0u,2147483648u,
   31u,0u,0u,0u,527u,527u,
   0u,2147483648u,31u,0u,0u,0u,
   31u,527u,0u,2147483648u,31u,0u,
   0u,0u,31u,0u,0u,2147483648u,
   527u,0u,0u,2147483648u
};

#define CHECK(sig) do {                              \
   unsigned s_ = (unsigned)(sig);                     \
   if (!bad && s_ != expect[cell]) bad = cell + 1u;   \
   cell++;                                            \
} while (0)


int test_main(void)
{
   CHECK(isig(l_sc_0 & r_sc_70));
   CHECK(isig(l_sc_0 & r_sc_91));
   CHECK(isig(l_sc_1 & r_sc_70));
   CHECK(isig(l_sc_1 & r_sc_91));
   CHECK(usig(l_sc_0 & r_uc_30));
   CHECK(usig(l_sc_0 & r_uc_2001));
   CHECK(usig(l_sc_1 & r_uc_30));
   CHECK(usig(l_sc_1 & r_uc_2001));
   CHECK(isig(l_sc_0 & r_sh_210));
   CHECK(isig(l_sc_0 & r_sh_331));
   CHECK(isig(l_sc_1 & r_sh_210));
   CHECK(isig(l_sc_1 & r_sh_331));
   CHECK(usig(l_sc_0 & r_us_50));
   CHECK(usig(l_sc_0 & r_us_3001));
   CHECK(usig(l_sc_1 & r_us_50));
   CHECK(usig(l_sc_1 & r_us_3001));
   CHECK(isig(l_sc_0 & r_si_110));
   CHECK(isig(l_sc_0 & r_si_471));
   CHECK(isig(l_sc_1 & r_si_110));
   CHECK(isig(l_sc_1 & r_si_471));
   CHECK(usig(l_sc_0 & r_ui_90));
   CHECK(usig(l_sc_0 & r_ui_30000000001));
   CHECK(usig(l_sc_1 & r_ui_90));
   CHECK(usig(l_sc_1 & r_ui_30000000001));
   CHECK(isig(l_sc_0 & r_sl_130));
   CHECK(isig(l_sc_0 & r_sl_10485761));
   CHECK(isig(l_sc_1 & r_sl_130));
   CHECK(isig(l_sc_1 & r_sl_10485761));
   CHECK(usig(l_sc_0 & r_ul_170));
   CHECK(usig(l_sc_0 & r_ul_9223372036851));
   CHECK(usig(l_sc_1 & r_ul_170));
   CHECK(usig(l_sc_1 & r_ul_9223372036851));
   CHECK(usig(l_uc_0 & r_sc_70));
   CHECK(usig(l_uc_0 & r_sc_91));
   CHECK(usig(l_uc_1 & r_sc_70));
   CHECK(usig(l_uc_1 & r_sc_91));
   CHECK(usig(l_uc_0 & r_uc_30));
   CHECK(usig(l_uc_0 & r_uc_2001));
   CHECK(usig(l_uc_1 & r_uc_30));
   CHECK(usig(l_uc_1 & r_uc_2001));
   CHECK(usig(l_uc_0 & r_sh_210));
   CHECK(usig(l_uc_0 & r_sh_331));
   CHECK(usig(l_uc_1 & r_sh_210));
   CHECK(usig(l_uc_1 & r_sh_331));
   CHECK(usig(l_uc_0 & r_us_50));
   CHECK(usig(l_uc_0 & r_us_3001));
   CHECK(usig(l_uc_1 & r_us_50));
   CHECK(usig(l_uc_1 & r_us_3001));
   CHECK(usig(l_uc_0 & r_si_110));
   CHECK(usig(l_uc_0 & r_si_471));
   CHECK(usig(l_uc_1 & r_si_110));
   CHECK(usig(l_uc_1 & r_si_471));
   CHECK(usig(l_uc_0 & r_ui_90));
   CHECK(usig(l_uc_0 & r_ui_30000000001));
   CHECK(usig(l_uc_1 & r_ui_90));
   CHECK(usig(l_uc_1 & r_ui_30000000001));
   CHECK(usig(l_uc_0 & r_sl_130));
   CHECK(usig(l_uc_0 & r_sl_10485761));
   CHECK(usig(l_uc_1 & r_sl_130));
   CHECK(usig(l_uc_1 & r_sl_10485761));
   CHECK(usig(l_uc_0 & r_ul_170));
   CHECK(usig(l_uc_0 & r_ul_9223372036851));
   CHECK(usig(l_uc_1 & r_ul_170));
   CHECK(usig(l_uc_1 & r_ul_9223372036851));
   CHECK(isig(l_sh_0 & r_sc_70));
   CHECK(isig(l_sh_0 & r_sc_91));
   CHECK(isig(l_sh_1 & r_sc_70));
   CHECK(isig(l_sh_1 & r_sc_91));
   CHECK(usig(l_sh_0 & r_uc_30));
   CHECK(usig(l_sh_0 & r_uc_2001));
   CHECK(usig(l_sh_1 & r_uc_30));
   CHECK(usig(l_sh_1 & r_uc_2001));
   CHECK(isig(l_sh_0 & r_sh_210));
   CHECK(isig(l_sh_0 & r_sh_331));
   CHECK(isig(l_sh_1 & r_sh_210));
   CHECK(isig(l_sh_1 & r_sh_331));
   CHECK(usig(l_sh_0 & r_us_50));
   CHECK(usig(l_sh_0 & r_us_3001));
   CHECK(usig(l_sh_1 & r_us_50));
   CHECK(usig(l_sh_1 & r_us_3001));
   CHECK(isig(l_sh_0 & r_si_110));
   CHECK(isig(l_sh_0 & r_si_471));
   CHECK(isig(l_sh_1 & r_si_110));
   CHECK(isig(l_sh_1 & r_si_471));
   CHECK(usig(l_sh_0 & r_ui_90));
   CHECK(usig(l_sh_0 & r_ui_30000000001));
   CHECK(usig(l_sh_1 & r_ui_90));
   CHECK(usig(l_sh_1 & r_ui_30000000001));
   CHECK(isig(l_sh_0 & r_sl_130));
   CHECK(isig(l_sh_0 & r_sl_10485761));
   CHECK(isig(l_sh_1 & r_sl_130));
   CHECK(isig(l_sh_1 & r_sl_10485761));
   CHECK(usig(l_sh_0 & r_ul_170));
   CHECK(usig(l_sh_0 & r_ul_9223372036851));
   CHECK(usig(l_sh_1 & r_ul_170));
   CHECK(usig(l_sh_1 & r_ul_9223372036851));
   CHECK(usig(l_us_0 & r_sc_70));
   CHECK(usig(l_us_0 & r_sc_91));
   CHECK(usig(l_us_1 & r_sc_70));
   CHECK(usig(l_us_1 & r_sc_91));
   CHECK(usig(l_us_0 & r_uc_30));
   CHECK(usig(l_us_0 & r_uc_2001));
   CHECK(usig(l_us_1 & r_uc_30));
   CHECK(usig(l_us_1 & r_uc_2001));
   CHECK(usig(l_us_0 & r_sh_210));
   CHECK(usig(l_us_0 & r_sh_331));
   CHECK(usig(l_us_1 & r_sh_210));
   CHECK(usig(l_us_1 & r_sh_331));
   CHECK(usig(l_us_0 & r_us_50));
   CHECK(usig(l_us_0 & r_us_3001));
   CHECK(usig(l_us_1 & r_us_50));
   CHECK(usig(l_us_1 & r_us_3001));
   CHECK(usig(l_us_0 & r_si_110));
   CHECK(usig(l_us_0 & r_si_471));
   CHECK(usig(l_us_1 & r_si_110));
   CHECK(usig(l_us_1 & r_si_471));
   CHECK(usig(l_us_0 & r_ui_90));
   CHECK(usig(l_us_0 & r_ui_30000000001));
   CHECK(usig(l_us_1 & r_ui_90));
   CHECK(usig(l_us_1 & r_ui_30000000001));
   CHECK(usig(l_us_0 & r_sl_130));
   CHECK(usig(l_us_0 & r_sl_10485761));
   CHECK(usig(l_us_1 & r_sl_130));
   CHECK(usig(l_us_1 & r_sl_10485761));
   CHECK(usig(l_us_0 & r_ul_170));
   CHECK(usig(l_us_0 & r_ul_9223372036851));
   CHECK(usig(l_us_1 & r_ul_170));
   CHECK(usig(l_us_1 & r_ul_9223372036851));
   CHECK(isig(l_si_0 & r_sc_70));
   CHECK(isig(l_si_0 & r_sc_91));
   CHECK(isig(l_si_1 & r_sc_70));
   CHECK(isig(l_si_1 & r_sc_91));
   CHECK(usig(l_si_0 & r_uc_30));
   CHECK(usig(l_si_0 & r_uc_2001));
   CHECK(usig(l_si_1 & r_uc_30));
   CHECK(usig(l_si_1 & r_uc_2001));
   CHECK(isig(l_si_0 & r_sh_210));
   CHECK(isig(l_si_0 & r_sh_331));
   CHECK(isig(l_si_1 & r_sh_210));
   CHECK(isig(l_si_1 & r_sh_331));
   CHECK(usig(l_si_0 & r_us_50));
   CHECK(usig(l_si_0 & r_us_3001));
   CHECK(usig(l_si_1 & r_us_50));
   CHECK(usig(l_si_1 & r_us_3001));
   CHECK(isig(l_si_0 & r_si_110));
   CHECK(isig(l_si_0 & r_si_471));
   CHECK(isig(l_si_1 & r_si_110));
   CHECK(isig(l_si_1 & r_si_471));
   CHECK(usig(l_si_0 & r_ui_90));
   CHECK(usig(l_si_0 & r_ui_30000000001));
   CHECK(usig(l_si_1 & r_ui_90));
   CHECK(usig(l_si_1 & r_ui_30000000001));
   CHECK(isig(l_si_0 & r_sl_130));
   CHECK(isig(l_si_0 & r_sl_10485761));
   CHECK(isig(l_si_1 & r_sl_130));
   CHECK(isig(l_si_1 & r_sl_10485761));
   CHECK(usig(l_si_0 & r_ul_170));
   CHECK(usig(l_si_0 & r_ul_9223372036851));
   CHECK(usig(l_si_1 & r_ul_170));
   CHECK(usig(l_si_1 & r_ul_9223372036851));
   CHECK(usig(l_ui_0 & r_sc_70));
   CHECK(usig(l_ui_0 & r_sc_91));
   CHECK(usig(l_ui_1 & r_sc_70));
   CHECK(usig(l_ui_1 & r_sc_91));
   CHECK(usig(l_ui_0 & r_uc_30));
   CHECK(usig(l_ui_0 & r_uc_2001));
   CHECK(usig(l_ui_1 & r_uc_30));
   CHECK(usig(l_ui_1 & r_uc_2001));
   CHECK(usig(l_ui_0 & r_sh_210));
   CHECK(usig(l_ui_0 & r_sh_331));
   CHECK(usig(l_ui_1 & r_sh_210));
   CHECK(usig(l_ui_1 & r_sh_331));
   CHECK(usig(l_ui_0 & r_us_50));
   CHECK(usig(l_ui_0 & r_us_3001));
   CHECK(usig(l_ui_1 & r_us_50));
   CHECK(usig(l_ui_1 & r_us_3001));
   CHECK(usig(l_ui_0 & r_si_110));
   CHECK(usig(l_ui_0 & r_si_471));
   CHECK(usig(l_ui_1 & r_si_110));
   CHECK(usig(l_ui_1 & r_si_471));
   CHECK(usig(l_ui_0 & r_ui_90));
   CHECK(usig(l_ui_0 & r_ui_30000000001));
   CHECK(usig(l_ui_1 & r_ui_90));
   CHECK(usig(l_ui_1 & r_ui_30000000001));
   CHECK(usig(l_ui_0 & r_sl_130));
   CHECK(usig(l_ui_0 & r_sl_10485761));
   CHECK(usig(l_ui_1 & r_sl_130));
   CHECK(usig(l_ui_1 & r_sl_10485761));
   CHECK(usig(l_ui_0 & r_ul_170));
   CHECK(usig(l_ui_0 & r_ul_9223372036851));
   CHECK(usig(l_ui_1 & r_ul_170));
   CHECK(usig(l_ui_1 & r_ul_9223372036851));
   CHECK(isig(l_sl_0 & r_sc_70));
   CHECK(isig(l_sl_0 & r_sc_91));
   CHECK(isig(l_sl_1 & r_sc_70));
   CHECK(isig(l_sl_1 & r_sc_91));
   CHECK(usig(l_sl_0 & r_uc_30));
   CHECK(usig(l_sl_0 & r_uc_2001));
   CHECK(usig(l_sl_1 & r_uc_30));
   CHECK(usig(l_sl_1 & r_uc_2001));
   CHECK(isig(l_sl_0 & r_sh_210));
   CHECK(isig(l_sl_0 & r_sh_331));
   CHECK(isig(l_sl_1 & r_sh_210));
   CHECK(isig(l_sl_1 & r_sh_331));
   CHECK(usig(l_sl_0 & r_us_50));
   CHECK(usig(l_sl_0 & r_us_3001));
   CHECK(usig(l_sl_1 & r_us_50));
   CHECK(usig(l_sl_1 & r_us_3001));
   CHECK(isig(l_sl_0 & r_si_110));
   CHECK(isig(l_sl_0 & r_si_471));
   CHECK(isig(l_sl_1 & r_si_110));
   CHECK(isig(l_sl_1 & r_si_471));
   CHECK(usig(l_sl_0 & r_ui_90));
   CHECK(usig(l_sl_0 & r_ui_30000000001));
   CHECK(usig(l_sl_1 & r_ui_90));
   CHECK(usig(l_sl_1 & r_ui_30000000001));
   CHECK(isig(l_sl_0 & r_sl_130));
   CHECK(isig(l_sl_0 & r_sl_10485761));
   CHECK(isig(l_sl_1 & r_sl_130));
   CHECK(isig(l_sl_1 & r_sl_10485761));
   CHECK(usig(l_sl_0 & r_ul_170));
   CHECK(usig(l_sl_0 & r_ul_9223372036851));
   CHECK(usig(l_sl_1 & r_ul_170));
   CHECK(usig(l_sl_1 & r_ul_9223372036851));
   CHECK(usig(l_ul_0 & r_sc_70));
   CHECK(usig(l_ul_0 & r_sc_91));
   CHECK(usig(l_ul_1 & r_sc_70));
   CHECK(usig(l_ul_1 & r_sc_91));
   CHECK(usig(l_ul_0 & r_uc_30));
   CHECK(usig(l_ul_0 & r_uc_2001));
   CHECK(usig(l_ul_1 & r_uc_30));
   CHECK(usig(l_ul_1 & r_uc_2001));
   CHECK(usig(l_ul_0 & r_sh_210));
   CHECK(usig(l_ul_0 & r_sh_331));
   CHECK(usig(l_ul_1 & r_sh_210));
   CHECK(usig(l_ul_1 & r_sh_331));
   CHECK(usig(l_ul_0 & r_us_50));
   CHECK(usig(l_ul_0 & r_us_3001));
   CHECK(usig(l_ul_1 & r_us_50));
   CHECK(usig(l_ul_1 & r_us_3001));
   CHECK(usig(l_ul_0 & r_si_110));
   CHECK(usig(l_ul_0 & r_si_471));
   CHECK(usig(l_ul_1 & r_si_110));
   CHECK(usig(l_ul_1 & r_si_471));
   CHECK(usig(l_ul_0 & r_ui_90));
   CHECK(usig(l_ul_0 & r_ui_30000000001));
   CHECK(usig(l_ul_1 & r_ui_90));
   CHECK(usig(l_ul_1 & r_ui_30000000001));
   CHECK(usig(l_ul_0 & r_sl_130));
   CHECK(usig(l_ul_0 & r_sl_10485761));
   CHECK(usig(l_ul_1 & r_sl_130));
   CHECK(usig(l_ul_1 & r_sl_10485761));
   CHECK(usig(l_ul_0 & r_ul_170));
   CHECK(usig(l_ul_0 & r_ul_9223372036851));
   CHECK(usig(l_ul_1 & r_ul_170));
   CHECK(usig(l_ul_1 & r_ul_9223372036851));
   return (int)bad;
}
