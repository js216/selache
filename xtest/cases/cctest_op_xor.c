// SPDX-License-Identifier: GPL-3.0
// cctest_op_xor.c --- cctest case op_xor
// Copyright (c) 2026 Jakob Kastelic

/* @expect 0x0 */
/* @exp_ticks 0x69a */
/* @sim_err 5.17 */

/* A nonzero answer is the index of the first cell that
   disagreed with the host, plus one:

   1: signed char 7 ^ signed char  (7, xor)
   2: signed char 7 ^ signed char  (-9, xor)
   3: signed char -9 ^ signed char  (7, xor)
   4: signed char -9 ^ signed char  (-9, xor)
   5: signed char 7 ^ unsigned char  (3u, xor)
   6: signed char 7 ^ unsigned char  (200u, xor)
   7: signed char -9 ^ unsigned char  (3u, xor)
   8: signed char -9 ^ unsigned char  (200u, xor)
   9: signed char 7 ^ short  (21, xor)
   10: signed char 7 ^ short  (-33, xor)
   11: signed char -9 ^ short  (21, xor)
   12: signed char -9 ^ short  (-33, xor)
   13: signed char 7 ^ unsigned short  (5u, xor)
   14: signed char 7 ^ unsigned short  (300u, xor)
   15: signed char -9 ^ unsigned short  (5u, xor)
   16: signed char -9 ^ unsigned short  (300u, xor)
   17: signed char 7 ^ int  (11, xor)
   18: signed char 7 ^ int  (-47, xor)
   19: signed char -9 ^ int  (11, xor)
   20: signed char -9 ^ int  (-47, xor)
   21: signed char 7 ^ unsigned  (9u, xor)
   22: signed char 7 ^ unsigned  (3000000000u, xor)
   23: signed char -9 ^ unsigned  (9u, xor)
   24: signed char -9 ^ unsigned  (3000000000u, xor)
   25: signed char 7 ^ long long  (13LL, xor)
   26: signed char 7 ^ long long  (-1048576LL, xor)
   27: signed char -9 ^ long long  (13LL, xor)
   28: signed char -9 ^ long long  (-1048576LL, xor)
   29: signed char 7 ^ unsigned long long  (17ULL, xor)
   30: signed char 7 ^ unsigned long long  (9223372036854775808ULL, xor)
   31: signed char -9 ^ unsigned long long  (17ULL, xor)
   32: signed char -9 ^ unsigned long long  (9223372036854775808ULL, xor)
   33: unsigned char 3u ^ signed char  (7, xor)
   34: unsigned char 3u ^ signed char  (-9, xor)
   35: unsigned char 200u ^ signed char  (7, xor)
   36: unsigned char 200u ^ signed char  (-9, xor)
   37: unsigned char 3u ^ unsigned char  (3u, xor)
   38: unsigned char 3u ^ unsigned char  (200u, xor)
   39: unsigned char 200u ^ unsigned char  (3u, xor)
   40: unsigned char 200u ^ unsigned char  (200u, xor)
   41: unsigned char 3u ^ short  (21, xor)
   42: unsigned char 3u ^ short  (-33, xor)
   43: unsigned char 200u ^ short  (21, xor)
   44: unsigned char 200u ^ short  (-33, xor)
   45: unsigned char 3u ^ unsigned short  (5u, xor)
   46: unsigned char 3u ^ unsigned short  (300u, xor)
   47: unsigned char 200u ^ unsigned short  (5u, xor)
   48: unsigned char 200u ^ unsigned short  (300u, xor)
   49: unsigned char 3u ^ int  (11, xor)
   50: unsigned char 3u ^ int  (-47, xor)
   51: unsigned char 200u ^ int  (11, xor)
   52: unsigned char 200u ^ int  (-47, xor)
   53: unsigned char 3u ^ unsigned  (9u, xor)
   54: unsigned char 3u ^ unsigned  (3000000000u, xor)
   55: unsigned char 200u ^ unsigned  (9u, xor)
   56: unsigned char 200u ^ unsigned  (3000000000u, xor)
   57: unsigned char 3u ^ long long  (13LL, xor)
   58: unsigned char 3u ^ long long  (-1048576LL, xor)
   59: unsigned char 200u ^ long long  (13LL, xor)
   60: unsigned char 200u ^ long long  (-1048576LL, xor)
   61: unsigned char 3u ^ unsigned long long  (17ULL, xor)
   62: unsigned char 3u ^ unsigned long long  (9223372036854775808ULL, xor)
   63: unsigned char 200u ^ unsigned long long  (17ULL, xor)
   64: unsigned char 200u ^ unsigned long long  (9223372036854775808ULL, xor)
   65: short 21 ^ signed char  (7, xor)
   66: short 21 ^ signed char  (-9, xor)
   67: short -33 ^ signed char  (7, xor)
   68: short -33 ^ signed char  (-9, xor)
   69: short 21 ^ unsigned char  (3u, xor)
   70: short 21 ^ unsigned char  (200u, xor)
   71: short -33 ^ unsigned char  (3u, xor)
   72: short -33 ^ unsigned char  (200u, xor)
   73: short 21 ^ short  (21, xor)
   74: short 21 ^ short  (-33, xor)
   75: short -33 ^ short  (21, xor)
   76: short -33 ^ short  (-33, xor)
   77: short 21 ^ unsigned short  (5u, xor)
   78: short 21 ^ unsigned short  (300u, xor)
   79: short -33 ^ unsigned short  (5u, xor)
   80: short -33 ^ unsigned short  (300u, xor)
   81: short 21 ^ int  (11, xor)
   82: short 21 ^ int  (-47, xor)
   83: short -33 ^ int  (11, xor)
   84: short -33 ^ int  (-47, xor)
   85: short 21 ^ unsigned  (9u, xor)
   86: short 21 ^ unsigned  (3000000000u, xor)
   87: short -33 ^ unsigned  (9u, xor)
   88: short -33 ^ unsigned  (3000000000u, xor)
   89: short 21 ^ long long  (13LL, xor)
   90: short 21 ^ long long  (-1048576LL, xor)
   91: short -33 ^ long long  (13LL, xor)
   92: short -33 ^ long long  (-1048576LL, xor)
   93: short 21 ^ unsigned long long  (17ULL, xor)
   94: short 21 ^ unsigned long long  (9223372036854775808ULL, xor)
   95: short -33 ^ unsigned long long  (17ULL, xor)
   96: short -33 ^ unsigned long long  (9223372036854775808ULL, xor)
   97: unsigned short 5u ^ signed char  (7, xor)
   98: unsigned short 5u ^ signed char  (-9, xor)
   99: unsigned short 300u ^ signed char  (7, xor)
   100: unsigned short 300u ^ signed char  (-9, xor)
   101: unsigned short 5u ^ unsigned char  (3u, xor)
   102: unsigned short 5u ^ unsigned char  (200u, xor)
   103: unsigned short 300u ^ unsigned char  (3u, xor)
   104: unsigned short 300u ^ unsigned char  (200u, xor)
   105: unsigned short 5u ^ short  (21, xor)
   106: unsigned short 5u ^ short  (-33, xor)
   107: unsigned short 300u ^ short  (21, xor)
   108: unsigned short 300u ^ short  (-33, xor)
   109: unsigned short 5u ^ unsigned short  (5u, xor)
   110: unsigned short 5u ^ unsigned short  (300u, xor)
   111: unsigned short 300u ^ unsigned short  (5u, xor)
   112: unsigned short 300u ^ unsigned short  (300u, xor)
   113: unsigned short 5u ^ int  (11, xor)
   114: unsigned short 5u ^ int  (-47, xor)
   115: unsigned short 300u ^ int  (11, xor)
   116: unsigned short 300u ^ int  (-47, xor)
   117: unsigned short 5u ^ unsigned  (9u, xor)
   118: unsigned short 5u ^ unsigned  (3000000000u, xor)
   119: unsigned short 300u ^ unsigned  (9u, xor)
   120: unsigned short 300u ^ unsigned  (3000000000u, xor)
   121: unsigned short 5u ^ long long  (13LL, xor)
   122: unsigned short 5u ^ long long  (-1048576LL, xor)
   123: unsigned short 300u ^ long long  (13LL, xor)
   124: unsigned short 300u ^ long long  (-1048576LL, xor)
   125: unsigned short 5u ^ unsigned long long  (17ULL, xor)
   126: unsigned short 5u ^ unsigned long long  (9223372036854775808ULL, xor)
   127: unsigned short 300u ^ unsigned long long  (17ULL, xor)
   128: unsigned short 300u ^ unsigned long long  (9223372036854775808ULL, xor)
   129: int 11 ^ signed char  (7, xor)
   130: int 11 ^ signed char  (-9, xor)
   131: int -47 ^ signed char  (7, xor)
   132: int -47 ^ signed char  (-9, xor)
   133: int 11 ^ unsigned char  (3u, xor)
   134: int 11 ^ unsigned char  (200u, xor)
   135: int -47 ^ unsigned char  (3u, xor)
   136: int -47 ^ unsigned char  (200u, xor)
   137: int 11 ^ short  (21, xor)
   138: int 11 ^ short  (-33, xor)
   139: int -47 ^ short  (21, xor)
   140: int -47 ^ short  (-33, xor)
   141: int 11 ^ unsigned short  (5u, xor)
   142: int 11 ^ unsigned short  (300u, xor)
   143: int -47 ^ unsigned short  (5u, xor)
   144: int -47 ^ unsigned short  (300u, xor)
   145: int 11 ^ int  (11, xor)
   146: int 11 ^ int  (-47, xor)
   147: int -47 ^ int  (11, xor)
   148: int -47 ^ int  (-47, xor)
   149: int 11 ^ unsigned  (9u, xor)
   150: int 11 ^ unsigned  (3000000000u, xor)
   151: int -47 ^ unsigned  (9u, xor)
   152: int -47 ^ unsigned  (3000000000u, xor)
   153: int 11 ^ long long  (13LL, xor)
   154: int 11 ^ long long  (-1048576LL, xor)
   155: int -47 ^ long long  (13LL, xor)
   156: int -47 ^ long long  (-1048576LL, xor)
   157: int 11 ^ unsigned long long  (17ULL, xor)
   158: int 11 ^ unsigned long long  (9223372036854775808ULL, xor)
   159: int -47 ^ unsigned long long  (17ULL, xor)
   160: int -47 ^ unsigned long long  (9223372036854775808ULL, xor)
   161: unsigned 9u ^ signed char  (7, xor)
   162: unsigned 9u ^ signed char  (-9, xor)
   163: unsigned 3000000000u ^ signed char  (7, xor)
   164: unsigned 3000000000u ^ signed char  (-9, xor)
   165: unsigned 9u ^ unsigned char  (3u, xor)
   166: unsigned 9u ^ unsigned char  (200u, xor)
   167: unsigned 3000000000u ^ unsigned char  (3u, xor)
   168: unsigned 3000000000u ^ unsigned char  (200u, xor)
   169: unsigned 9u ^ short  (21, xor)
   170: unsigned 9u ^ short  (-33, xor)
   171: unsigned 3000000000u ^ short  (21, xor)
   172: unsigned 3000000000u ^ short  (-33, xor)
   173: unsigned 9u ^ unsigned short  (5u, xor)
   174: unsigned 9u ^ unsigned short  (300u, xor)
   175: unsigned 3000000000u ^ unsigned short  (5u, xor)
   176: unsigned 3000000000u ^ unsigned short  (300u, xor)
   177: unsigned 9u ^ int  (11, xor)
   178: unsigned 9u ^ int  (-47, xor)
   179: unsigned 3000000000u ^ int  (11, xor)
   180: unsigned 3000000000u ^ int  (-47, xor)
   181: unsigned 9u ^ unsigned  (9u, xor)
   182: unsigned 9u ^ unsigned  (3000000000u, xor)
   183: unsigned 3000000000u ^ unsigned  (9u, xor)
   184: unsigned 3000000000u ^ unsigned  (3000000000u, xor)
   185: unsigned 9u ^ long long  (13LL, xor)
   186: unsigned 9u ^ long long  (-1048576LL, xor)
   187: unsigned 3000000000u ^ long long  (13LL, xor)
   188: unsigned 3000000000u ^ long long  (-1048576LL, xor)
   189: unsigned 9u ^ unsigned long long  (17ULL, xor)
   190: unsigned 9u ^ unsigned long long  (9223372036854775808ULL, xor)
   191: unsigned 3000000000u ^ unsigned long long  (17ULL, xor)
   192: unsigned 3000000000u ^ unsigned long long  (9223372036854775808ULL, xor)
   193: long long 13LL ^ signed char  (7, xor)
   194: long long 13LL ^ signed char  (-9, xor)
   195: long long -1048576LL ^ signed char  (7, xor)
   196: long long -1048576LL ^ signed char  (-9, xor)
   197: long long 13LL ^ unsigned char  (3u, xor)
   198: long long 13LL ^ unsigned char  (200u, xor)
   199: long long -1048576LL ^ unsigned char  (3u, xor)
   200: long long -1048576LL ^ unsigned char  (200u, xor)
   201: long long 13LL ^ short  (21, xor)
   202: long long 13LL ^ short  (-33, xor)
   203: long long -1048576LL ^ short  (21, xor)
   204: long long -1048576LL ^ short  (-33, xor)
   205: long long 13LL ^ unsigned short  (5u, xor)
   206: long long 13LL ^ unsigned short  (300u, xor)
   207: long long -1048576LL ^ unsigned short  (5u, xor)
   208: long long -1048576LL ^ unsigned short  (300u, xor)
   209: long long 13LL ^ int  (11, xor)
   210: long long 13LL ^ int  (-47, xor)
   211: long long -1048576LL ^ int  (11, xor)
   212: long long -1048576LL ^ int  (-47, xor)
   213: long long 13LL ^ unsigned  (9u, xor)
   214: long long 13LL ^ unsigned  (3000000000u, xor)
   215: long long -1048576LL ^ unsigned  (9u, xor)
   216: long long -1048576LL ^ unsigned  (3000000000u, xor)
   217: long long 13LL ^ long long  (13LL, xor)
   218: long long 13LL ^ long long  (-1048576LL, xor)
   219: long long -1048576LL ^ long long  (13LL, xor)
   220: long long -1048576LL ^ long long  (-1048576LL, xor)
   221: long long 13LL ^ unsigned long long  (17ULL, xor)
   222: long long 13LL ^ unsigned long long  (9223372036854775808ULL, xor)
   223: long long -1048576LL ^ unsigned long long  (17ULL, xor)
   224: long long -1048576LL ^ unsigned long long  (9223372036854775808ULL, xor)
   225: unsigned long long 17ULL ^ signed char  (7, xor)
   226: unsigned long long 17ULL ^ signed char  (-9, xor)
   227: unsigned long long 9223372036854775808ULL ^ signed char  (7, xor)
   228: unsigned long long 9223372036854775808ULL ^ signed char  (-9, xor)
   229: unsigned long long 17ULL ^ unsigned char  (3u, xor)
   230: unsigned long long 17ULL ^ unsigned char  (200u, xor)
   231: unsigned long long 9223372036854775808ULL ^ unsigned char  (3u, xor)
   232: unsigned long long 9223372036854775808ULL ^ unsigned char  (200u, xor)
   233: unsigned long long 17ULL ^ short  (21, xor)
   234: unsigned long long 17ULL ^ short  (-33, xor)
   235: unsigned long long 9223372036854775808ULL ^ short  (21, xor)
   236: unsigned long long 9223372036854775808ULL ^ short  (-33, xor)
   237: unsigned long long 17ULL ^ unsigned short  (5u, xor)
   238: unsigned long long 17ULL ^ unsigned short  (300u, xor)
   239: unsigned long long 9223372036854775808ULL ^ unsigned short  (5u, xor)
   240: unsigned long long 9223372036854775808ULL ^ unsigned short  (300u, xor)
   241: unsigned long long 17ULL ^ int  (11, xor)
   242: unsigned long long 17ULL ^ int  (-47, xor)
   243: unsigned long long 9223372036854775808ULL ^ int  (11, xor)
   244: unsigned long long 9223372036854775808ULL ^ int  (-47, xor)
   245: unsigned long long 17ULL ^ unsigned  (9u, xor)
   246: unsigned long long 17ULL ^ unsigned  (3000000000u, xor)
   247: unsigned long long 9223372036854775808ULL ^ unsigned  (9u, xor)
   248: unsigned long long 9223372036854775808ULL ^ unsigned  (3000000000u, xor)
   249: unsigned long long 17ULL ^ long long  (13LL, xor)
   250: unsigned long long 17ULL ^ long long  (-1048576LL, xor)
   251: unsigned long long 9223372036854775808ULL ^ long long  (13LL, xor)
   252: unsigned long long 9223372036854775808ULL ^ long long  (-1048576LL, xor)
   253: unsigned long long 17ULL ^ unsigned long long  (17ULL, xor)
   254: unsigned long long 17ULL ^ unsigned long long  (9223372036854775808ULL, xor)
   255: unsigned long long 9223372036854775808ULL ^ unsigned long long  (17ULL, xor)
   256: unsigned long long 9223372036854775808ULL ^ unsigned long long  (9223372036854775808ULL, xor)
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
   0u,4294966799u,4294966799u,0u,124u,6417u,
   4294966923u,4294961312u,558u,4294966055u,4294966365u,1240u,
   62u,9269u,4294966861u,4294958212u,372u,4294965993u,
   4294967171u,1178u,434u,2805687001u,4294967234u,1489280233u,
   310u,4262461656u,4294967109u,32505577u,682u,2147483865u,
   4294966489u,2147483368u,124u,4294966923u,6417u,4294961312u,
   0u,6293u,6293u,0u,682u,4294966179u,
   6851u,4294960072u,186u,9393u,6355u,15004u,
   248u,4294965869u,6045u,4294960134u,310u,2805686877u,
   5983u,2805692984u,434u,4262461532u,6107u,4262467639u,
   558u,2147483741u,6727u,2147489848u,558u,4294966365u,
   4294966055u,1240u,682u,6851u,4294966179u,4294960072u,
   0u,4294965621u,4294965621u,0u,496u,9703u,
   4294966117u,4294958956u,930u,4294965435u,4294965931u,434u,
   868u,2805687435u,4294965994u,1489279489u,744u,4262462090u,
   4294965869u,32504833u,124u,2147484299u,4294965745u,2147482624u,
   62u,4294966861u,9269u,4294958212u,186u,6355u,
   9393u,15004u,496u,4294966117u,9703u,4294958956u,
   0u,9207u,9207u,0u,434u,4294965931u,
   9145u,4294959266u,372u,2805686939u,9083u,2805696084u,
   248u,4262461594u,8959u,4262470739u,620u,2147483803u,
   9827u,2147492948u,372u,4294967171u,4294965993u,1178u,
   248u,6045u,4294965869u,4294960134u,930u,4294965931u,
   4294965435u,434u,434u,9145u,4294965931u,4294959266u,
   0u,4294966117u,4294966117u,0u,62u,2805687125u,
   4294966056u,1489279055u,186u,4262461780u,4294966179u,32504399u,
   806u,2147483989u,4294965311u,2147482190u,434u,4294967234u,
   2805687001u,1489280233u,310u,5983u,2805686877u,2805692984u,
   868u,4294965994u,2805687435u,1489279489u,372u,9083u,
   2805686939u,2805696084u,62u,4294966056u,2805687125u,1489279055u,
   0u,2805687063u,2805687063u,0u,124u,4262461718u,
   2805687187u,1458266623u,744u,2147483927u,2805687311u,658203136u,
   310u,4294967109u,4262461656u,32505577u,434u,6107u,
   4262461532u,4262467639u,744u,4294965869u,4262462090u,32504833u,
   248u,8959u,4262461594u,4262470739u,186u,4294966179u,
   4262461780u,32504399u,124u,2805687187u,4262461718u,1458266623u,
   0u,4262461842u,4262461842u,0u,868u,2147484051u,
   4262461966u,2114977791u,682u,4294966489u,2147483865u,2147483368u,
   558u,6727u,2147483741u,2147489848u,124u,4294965745u,
   2147484299u,2147482624u,620u,9827u,2147483803u,2147492948u,
   806u,4294965311u,2147483989u,2147482190u,744u,2805687311u,
   2147483927u,658203136u,868u,4262461966u,2147484051u,2114977791u,
   0u,2147484175u,2147484175u,0u
};

#define CHECK(sig) do {                              \
   unsigned s_ = (unsigned)(sig);                     \
   if (!bad && s_ != expect[cell]) bad = cell + 1u;   \
   cell++;                                            \
} while (0)


int test_main(void)
{
   CHECK(isig(l_sc_0 ^ r_sc_70));
   CHECK(isig(l_sc_0 ^ r_sc_91));
   CHECK(isig(l_sc_1 ^ r_sc_70));
   CHECK(isig(l_sc_1 ^ r_sc_91));
   CHECK(usig(l_sc_0 ^ r_uc_30));
   CHECK(usig(l_sc_0 ^ r_uc_2001));
   CHECK(usig(l_sc_1 ^ r_uc_30));
   CHECK(usig(l_sc_1 ^ r_uc_2001));
   CHECK(isig(l_sc_0 ^ r_sh_210));
   CHECK(isig(l_sc_0 ^ r_sh_331));
   CHECK(isig(l_sc_1 ^ r_sh_210));
   CHECK(isig(l_sc_1 ^ r_sh_331));
   CHECK(usig(l_sc_0 ^ r_us_50));
   CHECK(usig(l_sc_0 ^ r_us_3001));
   CHECK(usig(l_sc_1 ^ r_us_50));
   CHECK(usig(l_sc_1 ^ r_us_3001));
   CHECK(isig(l_sc_0 ^ r_si_110));
   CHECK(isig(l_sc_0 ^ r_si_471));
   CHECK(isig(l_sc_1 ^ r_si_110));
   CHECK(isig(l_sc_1 ^ r_si_471));
   CHECK(usig(l_sc_0 ^ r_ui_90));
   CHECK(usig(l_sc_0 ^ r_ui_30000000001));
   CHECK(usig(l_sc_1 ^ r_ui_90));
   CHECK(usig(l_sc_1 ^ r_ui_30000000001));
   CHECK(isig(l_sc_0 ^ r_sl_130));
   CHECK(isig(l_sc_0 ^ r_sl_10485761));
   CHECK(isig(l_sc_1 ^ r_sl_130));
   CHECK(isig(l_sc_1 ^ r_sl_10485761));
   CHECK(usig(l_sc_0 ^ r_ul_170));
   CHECK(usig(l_sc_0 ^ r_ul_9223372036851));
   CHECK(usig(l_sc_1 ^ r_ul_170));
   CHECK(usig(l_sc_1 ^ r_ul_9223372036851));
   CHECK(usig(l_uc_0 ^ r_sc_70));
   CHECK(usig(l_uc_0 ^ r_sc_91));
   CHECK(usig(l_uc_1 ^ r_sc_70));
   CHECK(usig(l_uc_1 ^ r_sc_91));
   CHECK(usig(l_uc_0 ^ r_uc_30));
   CHECK(usig(l_uc_0 ^ r_uc_2001));
   CHECK(usig(l_uc_1 ^ r_uc_30));
   CHECK(usig(l_uc_1 ^ r_uc_2001));
   CHECK(usig(l_uc_0 ^ r_sh_210));
   CHECK(usig(l_uc_0 ^ r_sh_331));
   CHECK(usig(l_uc_1 ^ r_sh_210));
   CHECK(usig(l_uc_1 ^ r_sh_331));
   CHECK(usig(l_uc_0 ^ r_us_50));
   CHECK(usig(l_uc_0 ^ r_us_3001));
   CHECK(usig(l_uc_1 ^ r_us_50));
   CHECK(usig(l_uc_1 ^ r_us_3001));
   CHECK(usig(l_uc_0 ^ r_si_110));
   CHECK(usig(l_uc_0 ^ r_si_471));
   CHECK(usig(l_uc_1 ^ r_si_110));
   CHECK(usig(l_uc_1 ^ r_si_471));
   CHECK(usig(l_uc_0 ^ r_ui_90));
   CHECK(usig(l_uc_0 ^ r_ui_30000000001));
   CHECK(usig(l_uc_1 ^ r_ui_90));
   CHECK(usig(l_uc_1 ^ r_ui_30000000001));
   CHECK(usig(l_uc_0 ^ r_sl_130));
   CHECK(usig(l_uc_0 ^ r_sl_10485761));
   CHECK(usig(l_uc_1 ^ r_sl_130));
   CHECK(usig(l_uc_1 ^ r_sl_10485761));
   CHECK(usig(l_uc_0 ^ r_ul_170));
   CHECK(usig(l_uc_0 ^ r_ul_9223372036851));
   CHECK(usig(l_uc_1 ^ r_ul_170));
   CHECK(usig(l_uc_1 ^ r_ul_9223372036851));
   CHECK(isig(l_sh_0 ^ r_sc_70));
   CHECK(isig(l_sh_0 ^ r_sc_91));
   CHECK(isig(l_sh_1 ^ r_sc_70));
   CHECK(isig(l_sh_1 ^ r_sc_91));
   CHECK(usig(l_sh_0 ^ r_uc_30));
   CHECK(usig(l_sh_0 ^ r_uc_2001));
   CHECK(usig(l_sh_1 ^ r_uc_30));
   CHECK(usig(l_sh_1 ^ r_uc_2001));
   CHECK(isig(l_sh_0 ^ r_sh_210));
   CHECK(isig(l_sh_0 ^ r_sh_331));
   CHECK(isig(l_sh_1 ^ r_sh_210));
   CHECK(isig(l_sh_1 ^ r_sh_331));
   CHECK(usig(l_sh_0 ^ r_us_50));
   CHECK(usig(l_sh_0 ^ r_us_3001));
   CHECK(usig(l_sh_1 ^ r_us_50));
   CHECK(usig(l_sh_1 ^ r_us_3001));
   CHECK(isig(l_sh_0 ^ r_si_110));
   CHECK(isig(l_sh_0 ^ r_si_471));
   CHECK(isig(l_sh_1 ^ r_si_110));
   CHECK(isig(l_sh_1 ^ r_si_471));
   CHECK(usig(l_sh_0 ^ r_ui_90));
   CHECK(usig(l_sh_0 ^ r_ui_30000000001));
   CHECK(usig(l_sh_1 ^ r_ui_90));
   CHECK(usig(l_sh_1 ^ r_ui_30000000001));
   CHECK(isig(l_sh_0 ^ r_sl_130));
   CHECK(isig(l_sh_0 ^ r_sl_10485761));
   CHECK(isig(l_sh_1 ^ r_sl_130));
   CHECK(isig(l_sh_1 ^ r_sl_10485761));
   CHECK(usig(l_sh_0 ^ r_ul_170));
   CHECK(usig(l_sh_0 ^ r_ul_9223372036851));
   CHECK(usig(l_sh_1 ^ r_ul_170));
   CHECK(usig(l_sh_1 ^ r_ul_9223372036851));
   CHECK(usig(l_us_0 ^ r_sc_70));
   CHECK(usig(l_us_0 ^ r_sc_91));
   CHECK(usig(l_us_1 ^ r_sc_70));
   CHECK(usig(l_us_1 ^ r_sc_91));
   CHECK(usig(l_us_0 ^ r_uc_30));
   CHECK(usig(l_us_0 ^ r_uc_2001));
   CHECK(usig(l_us_1 ^ r_uc_30));
   CHECK(usig(l_us_1 ^ r_uc_2001));
   CHECK(usig(l_us_0 ^ r_sh_210));
   CHECK(usig(l_us_0 ^ r_sh_331));
   CHECK(usig(l_us_1 ^ r_sh_210));
   CHECK(usig(l_us_1 ^ r_sh_331));
   CHECK(usig(l_us_0 ^ r_us_50));
   CHECK(usig(l_us_0 ^ r_us_3001));
   CHECK(usig(l_us_1 ^ r_us_50));
   CHECK(usig(l_us_1 ^ r_us_3001));
   CHECK(usig(l_us_0 ^ r_si_110));
   CHECK(usig(l_us_0 ^ r_si_471));
   CHECK(usig(l_us_1 ^ r_si_110));
   CHECK(usig(l_us_1 ^ r_si_471));
   CHECK(usig(l_us_0 ^ r_ui_90));
   CHECK(usig(l_us_0 ^ r_ui_30000000001));
   CHECK(usig(l_us_1 ^ r_ui_90));
   CHECK(usig(l_us_1 ^ r_ui_30000000001));
   CHECK(usig(l_us_0 ^ r_sl_130));
   CHECK(usig(l_us_0 ^ r_sl_10485761));
   CHECK(usig(l_us_1 ^ r_sl_130));
   CHECK(usig(l_us_1 ^ r_sl_10485761));
   CHECK(usig(l_us_0 ^ r_ul_170));
   CHECK(usig(l_us_0 ^ r_ul_9223372036851));
   CHECK(usig(l_us_1 ^ r_ul_170));
   CHECK(usig(l_us_1 ^ r_ul_9223372036851));
   CHECK(isig(l_si_0 ^ r_sc_70));
   CHECK(isig(l_si_0 ^ r_sc_91));
   CHECK(isig(l_si_1 ^ r_sc_70));
   CHECK(isig(l_si_1 ^ r_sc_91));
   CHECK(usig(l_si_0 ^ r_uc_30));
   CHECK(usig(l_si_0 ^ r_uc_2001));
   CHECK(usig(l_si_1 ^ r_uc_30));
   CHECK(usig(l_si_1 ^ r_uc_2001));
   CHECK(isig(l_si_0 ^ r_sh_210));
   CHECK(isig(l_si_0 ^ r_sh_331));
   CHECK(isig(l_si_1 ^ r_sh_210));
   CHECK(isig(l_si_1 ^ r_sh_331));
   CHECK(usig(l_si_0 ^ r_us_50));
   CHECK(usig(l_si_0 ^ r_us_3001));
   CHECK(usig(l_si_1 ^ r_us_50));
   CHECK(usig(l_si_1 ^ r_us_3001));
   CHECK(isig(l_si_0 ^ r_si_110));
   CHECK(isig(l_si_0 ^ r_si_471));
   CHECK(isig(l_si_1 ^ r_si_110));
   CHECK(isig(l_si_1 ^ r_si_471));
   CHECK(usig(l_si_0 ^ r_ui_90));
   CHECK(usig(l_si_0 ^ r_ui_30000000001));
   CHECK(usig(l_si_1 ^ r_ui_90));
   CHECK(usig(l_si_1 ^ r_ui_30000000001));
   CHECK(isig(l_si_0 ^ r_sl_130));
   CHECK(isig(l_si_0 ^ r_sl_10485761));
   CHECK(isig(l_si_1 ^ r_sl_130));
   CHECK(isig(l_si_1 ^ r_sl_10485761));
   CHECK(usig(l_si_0 ^ r_ul_170));
   CHECK(usig(l_si_0 ^ r_ul_9223372036851));
   CHECK(usig(l_si_1 ^ r_ul_170));
   CHECK(usig(l_si_1 ^ r_ul_9223372036851));
   CHECK(usig(l_ui_0 ^ r_sc_70));
   CHECK(usig(l_ui_0 ^ r_sc_91));
   CHECK(usig(l_ui_1 ^ r_sc_70));
   CHECK(usig(l_ui_1 ^ r_sc_91));
   CHECK(usig(l_ui_0 ^ r_uc_30));
   CHECK(usig(l_ui_0 ^ r_uc_2001));
   CHECK(usig(l_ui_1 ^ r_uc_30));
   CHECK(usig(l_ui_1 ^ r_uc_2001));
   CHECK(usig(l_ui_0 ^ r_sh_210));
   CHECK(usig(l_ui_0 ^ r_sh_331));
   CHECK(usig(l_ui_1 ^ r_sh_210));
   CHECK(usig(l_ui_1 ^ r_sh_331));
   CHECK(usig(l_ui_0 ^ r_us_50));
   CHECK(usig(l_ui_0 ^ r_us_3001));
   CHECK(usig(l_ui_1 ^ r_us_50));
   CHECK(usig(l_ui_1 ^ r_us_3001));
   CHECK(usig(l_ui_0 ^ r_si_110));
   CHECK(usig(l_ui_0 ^ r_si_471));
   CHECK(usig(l_ui_1 ^ r_si_110));
   CHECK(usig(l_ui_1 ^ r_si_471));
   CHECK(usig(l_ui_0 ^ r_ui_90));
   CHECK(usig(l_ui_0 ^ r_ui_30000000001));
   CHECK(usig(l_ui_1 ^ r_ui_90));
   CHECK(usig(l_ui_1 ^ r_ui_30000000001));
   CHECK(usig(l_ui_0 ^ r_sl_130));
   CHECK(usig(l_ui_0 ^ r_sl_10485761));
   CHECK(usig(l_ui_1 ^ r_sl_130));
   CHECK(usig(l_ui_1 ^ r_sl_10485761));
   CHECK(usig(l_ui_0 ^ r_ul_170));
   CHECK(usig(l_ui_0 ^ r_ul_9223372036851));
   CHECK(usig(l_ui_1 ^ r_ul_170));
   CHECK(usig(l_ui_1 ^ r_ul_9223372036851));
   CHECK(isig(l_sl_0 ^ r_sc_70));
   CHECK(isig(l_sl_0 ^ r_sc_91));
   CHECK(isig(l_sl_1 ^ r_sc_70));
   CHECK(isig(l_sl_1 ^ r_sc_91));
   CHECK(usig(l_sl_0 ^ r_uc_30));
   CHECK(usig(l_sl_0 ^ r_uc_2001));
   CHECK(usig(l_sl_1 ^ r_uc_30));
   CHECK(usig(l_sl_1 ^ r_uc_2001));
   CHECK(isig(l_sl_0 ^ r_sh_210));
   CHECK(isig(l_sl_0 ^ r_sh_331));
   CHECK(isig(l_sl_1 ^ r_sh_210));
   CHECK(isig(l_sl_1 ^ r_sh_331));
   CHECK(usig(l_sl_0 ^ r_us_50));
   CHECK(usig(l_sl_0 ^ r_us_3001));
   CHECK(usig(l_sl_1 ^ r_us_50));
   CHECK(usig(l_sl_1 ^ r_us_3001));
   CHECK(isig(l_sl_0 ^ r_si_110));
   CHECK(isig(l_sl_0 ^ r_si_471));
   CHECK(isig(l_sl_1 ^ r_si_110));
   CHECK(isig(l_sl_1 ^ r_si_471));
   CHECK(usig(l_sl_0 ^ r_ui_90));
   CHECK(usig(l_sl_0 ^ r_ui_30000000001));
   CHECK(usig(l_sl_1 ^ r_ui_90));
   CHECK(usig(l_sl_1 ^ r_ui_30000000001));
   CHECK(isig(l_sl_0 ^ r_sl_130));
   CHECK(isig(l_sl_0 ^ r_sl_10485761));
   CHECK(isig(l_sl_1 ^ r_sl_130));
   CHECK(isig(l_sl_1 ^ r_sl_10485761));
   CHECK(usig(l_sl_0 ^ r_ul_170));
   CHECK(usig(l_sl_0 ^ r_ul_9223372036851));
   CHECK(usig(l_sl_1 ^ r_ul_170));
   CHECK(usig(l_sl_1 ^ r_ul_9223372036851));
   CHECK(usig(l_ul_0 ^ r_sc_70));
   CHECK(usig(l_ul_0 ^ r_sc_91));
   CHECK(usig(l_ul_1 ^ r_sc_70));
   CHECK(usig(l_ul_1 ^ r_sc_91));
   CHECK(usig(l_ul_0 ^ r_uc_30));
   CHECK(usig(l_ul_0 ^ r_uc_2001));
   CHECK(usig(l_ul_1 ^ r_uc_30));
   CHECK(usig(l_ul_1 ^ r_uc_2001));
   CHECK(usig(l_ul_0 ^ r_sh_210));
   CHECK(usig(l_ul_0 ^ r_sh_331));
   CHECK(usig(l_ul_1 ^ r_sh_210));
   CHECK(usig(l_ul_1 ^ r_sh_331));
   CHECK(usig(l_ul_0 ^ r_us_50));
   CHECK(usig(l_ul_0 ^ r_us_3001));
   CHECK(usig(l_ul_1 ^ r_us_50));
   CHECK(usig(l_ul_1 ^ r_us_3001));
   CHECK(usig(l_ul_0 ^ r_si_110));
   CHECK(usig(l_ul_0 ^ r_si_471));
   CHECK(usig(l_ul_1 ^ r_si_110));
   CHECK(usig(l_ul_1 ^ r_si_471));
   CHECK(usig(l_ul_0 ^ r_ui_90));
   CHECK(usig(l_ul_0 ^ r_ui_30000000001));
   CHECK(usig(l_ul_1 ^ r_ui_90));
   CHECK(usig(l_ul_1 ^ r_ui_30000000001));
   CHECK(usig(l_ul_0 ^ r_sl_130));
   CHECK(usig(l_ul_0 ^ r_sl_10485761));
   CHECK(usig(l_ul_1 ^ r_sl_130));
   CHECK(usig(l_ul_1 ^ r_sl_10485761));
   CHECK(usig(l_ul_0 ^ r_ul_170));
   CHECK(usig(l_ul_0 ^ r_ul_9223372036851));
   CHECK(usig(l_ul_1 ^ r_ul_170));
   CHECK(usig(l_ul_1 ^ r_ul_9223372036851));
   return (int)bad;
}
