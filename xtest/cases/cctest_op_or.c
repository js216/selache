// SPDX-License-Identifier: GPL-3.0
// cctest_op_or.c --- cctest case op_or
// Copyright (c) 2026 Jakob Kastelic

/* @expect 0x0 */
/* @exp_ticks 0x69a */
/* @sim_err 5.17 */

/* A nonzero answer is the index of the first cell that
   disagreed with the host, plus one:

   1: signed char 7 | signed char  (7, or)
   2: signed char 7 | signed char  (-9, or)
   3: signed char -9 | signed char  (7, or)
   4: signed char -9 | signed char  (-9, or)
   5: signed char 7 | unsigned char  (3u, or)
   6: signed char 7 | unsigned char  (200u, or)
   7: signed char -9 | unsigned char  (3u, or)
   8: signed char -9 | unsigned char  (200u, or)
   9: signed char 7 | short  (21, or)
   10: signed char 7 | short  (-33, or)
   11: signed char -9 | short  (21, or)
   12: signed char -9 | short  (-33, or)
   13: signed char 7 | unsigned short  (5u, or)
   14: signed char 7 | unsigned short  (300u, or)
   15: signed char -9 | unsigned short  (5u, or)
   16: signed char -9 | unsigned short  (300u, or)
   17: signed char 7 | int  (11, or)
   18: signed char 7 | int  (-47, or)
   19: signed char -9 | int  (11, or)
   20: signed char -9 | int  (-47, or)
   21: signed char 7 | unsigned  (9u, or)
   22: signed char 7 | unsigned  (3000000000u, or)
   23: signed char -9 | unsigned  (9u, or)
   24: signed char -9 | unsigned  (3000000000u, or)
   25: signed char 7 | long long  (13LL, or)
   26: signed char 7 | long long  (-1048576LL, or)
   27: signed char -9 | long long  (13LL, or)
   28: signed char -9 | long long  (-1048576LL, or)
   29: signed char 7 | unsigned long long  (17ULL, or)
   30: signed char 7 | unsigned long long  (9223372036854775808ULL, or)
   31: signed char -9 | unsigned long long  (17ULL, or)
   32: signed char -9 | unsigned long long  (9223372036854775808ULL, or)
   33: unsigned char 3u | signed char  (7, or)
   34: unsigned char 3u | signed char  (-9, or)
   35: unsigned char 200u | signed char  (7, or)
   36: unsigned char 200u | signed char  (-9, or)
   37: unsigned char 3u | unsigned char  (3u, or)
   38: unsigned char 3u | unsigned char  (200u, or)
   39: unsigned char 200u | unsigned char  (3u, or)
   40: unsigned char 200u | unsigned char  (200u, or)
   41: unsigned char 3u | short  (21, or)
   42: unsigned char 3u | short  (-33, or)
   43: unsigned char 200u | short  (21, or)
   44: unsigned char 200u | short  (-33, or)
   45: unsigned char 3u | unsigned short  (5u, or)
   46: unsigned char 3u | unsigned short  (300u, or)
   47: unsigned char 200u | unsigned short  (5u, or)
   48: unsigned char 200u | unsigned short  (300u, or)
   49: unsigned char 3u | int  (11, or)
   50: unsigned char 3u | int  (-47, or)
   51: unsigned char 200u | int  (11, or)
   52: unsigned char 200u | int  (-47, or)
   53: unsigned char 3u | unsigned  (9u, or)
   54: unsigned char 3u | unsigned  (3000000000u, or)
   55: unsigned char 200u | unsigned  (9u, or)
   56: unsigned char 200u | unsigned  (3000000000u, or)
   57: unsigned char 3u | long long  (13LL, or)
   58: unsigned char 3u | long long  (-1048576LL, or)
   59: unsigned char 200u | long long  (13LL, or)
   60: unsigned char 200u | long long  (-1048576LL, or)
   61: unsigned char 3u | unsigned long long  (17ULL, or)
   62: unsigned char 3u | unsigned long long  (9223372036854775808ULL, or)
   63: unsigned char 200u | unsigned long long  (17ULL, or)
   64: unsigned char 200u | unsigned long long  (9223372036854775808ULL, or)
   65: short 21 | signed char  (7, or)
   66: short 21 | signed char  (-9, or)
   67: short -33 | signed char  (7, or)
   68: short -33 | signed char  (-9, or)
   69: short 21 | unsigned char  (3u, or)
   70: short 21 | unsigned char  (200u, or)
   71: short -33 | unsigned char  (3u, or)
   72: short -33 | unsigned char  (200u, or)
   73: short 21 | short  (21, or)
   74: short 21 | short  (-33, or)
   75: short -33 | short  (21, or)
   76: short -33 | short  (-33, or)
   77: short 21 | unsigned short  (5u, or)
   78: short 21 | unsigned short  (300u, or)
   79: short -33 | unsigned short  (5u, or)
   80: short -33 | unsigned short  (300u, or)
   81: short 21 | int  (11, or)
   82: short 21 | int  (-47, or)
   83: short -33 | int  (11, or)
   84: short -33 | int  (-47, or)
   85: short 21 | unsigned  (9u, or)
   86: short 21 | unsigned  (3000000000u, or)
   87: short -33 | unsigned  (9u, or)
   88: short -33 | unsigned  (3000000000u, or)
   89: short 21 | long long  (13LL, or)
   90: short 21 | long long  (-1048576LL, or)
   91: short -33 | long long  (13LL, or)
   92: short -33 | long long  (-1048576LL, or)
   93: short 21 | unsigned long long  (17ULL, or)
   94: short 21 | unsigned long long  (9223372036854775808ULL, or)
   95: short -33 | unsigned long long  (17ULL, or)
   96: short -33 | unsigned long long  (9223372036854775808ULL, or)
   97: unsigned short 5u | signed char  (7, or)
   98: unsigned short 5u | signed char  (-9, or)
   99: unsigned short 300u | signed char  (7, or)
   100: unsigned short 300u | signed char  (-9, or)
   101: unsigned short 5u | unsigned char  (3u, or)
   102: unsigned short 5u | unsigned char  (200u, or)
   103: unsigned short 300u | unsigned char  (3u, or)
   104: unsigned short 300u | unsigned char  (200u, or)
   105: unsigned short 5u | short  (21, or)
   106: unsigned short 5u | short  (-33, or)
   107: unsigned short 300u | short  (21, or)
   108: unsigned short 300u | short  (-33, or)
   109: unsigned short 5u | unsigned short  (5u, or)
   110: unsigned short 5u | unsigned short  (300u, or)
   111: unsigned short 300u | unsigned short  (5u, or)
   112: unsigned short 300u | unsigned short  (300u, or)
   113: unsigned short 5u | int  (11, or)
   114: unsigned short 5u | int  (-47, or)
   115: unsigned short 300u | int  (11, or)
   116: unsigned short 300u | int  (-47, or)
   117: unsigned short 5u | unsigned  (9u, or)
   118: unsigned short 5u | unsigned  (3000000000u, or)
   119: unsigned short 300u | unsigned  (9u, or)
   120: unsigned short 300u | unsigned  (3000000000u, or)
   121: unsigned short 5u | long long  (13LL, or)
   122: unsigned short 5u | long long  (-1048576LL, or)
   123: unsigned short 300u | long long  (13LL, or)
   124: unsigned short 300u | long long  (-1048576LL, or)
   125: unsigned short 5u | unsigned long long  (17ULL, or)
   126: unsigned short 5u | unsigned long long  (9223372036854775808ULL, or)
   127: unsigned short 300u | unsigned long long  (17ULL, or)
   128: unsigned short 300u | unsigned long long  (9223372036854775808ULL, or)
   129: int 11 | signed char  (7, or)
   130: int 11 | signed char  (-9, or)
   131: int -47 | signed char  (7, or)
   132: int -47 | signed char  (-9, or)
   133: int 11 | unsigned char  (3u, or)
   134: int 11 | unsigned char  (200u, or)
   135: int -47 | unsigned char  (3u, or)
   136: int -47 | unsigned char  (200u, or)
   137: int 11 | short  (21, or)
   138: int 11 | short  (-33, or)
   139: int -47 | short  (21, or)
   140: int -47 | short  (-33, or)
   141: int 11 | unsigned short  (5u, or)
   142: int 11 | unsigned short  (300u, or)
   143: int -47 | unsigned short  (5u, or)
   144: int -47 | unsigned short  (300u, or)
   145: int 11 | int  (11, or)
   146: int 11 | int  (-47, or)
   147: int -47 | int  (11, or)
   148: int -47 | int  (-47, or)
   149: int 11 | unsigned  (9u, or)
   150: int 11 | unsigned  (3000000000u, or)
   151: int -47 | unsigned  (9u, or)
   152: int -47 | unsigned  (3000000000u, or)
   153: int 11 | long long  (13LL, or)
   154: int 11 | long long  (-1048576LL, or)
   155: int -47 | long long  (13LL, or)
   156: int -47 | long long  (-1048576LL, or)
   157: int 11 | unsigned long long  (17ULL, or)
   158: int 11 | unsigned long long  (9223372036854775808ULL, or)
   159: int -47 | unsigned long long  (17ULL, or)
   160: int -47 | unsigned long long  (9223372036854775808ULL, or)
   161: unsigned 9u | signed char  (7, or)
   162: unsigned 9u | signed char  (-9, or)
   163: unsigned 3000000000u | signed char  (7, or)
   164: unsigned 3000000000u | signed char  (-9, or)
   165: unsigned 9u | unsigned char  (3u, or)
   166: unsigned 9u | unsigned char  (200u, or)
   167: unsigned 3000000000u | unsigned char  (3u, or)
   168: unsigned 3000000000u | unsigned char  (200u, or)
   169: unsigned 9u | short  (21, or)
   170: unsigned 9u | short  (-33, or)
   171: unsigned 3000000000u | short  (21, or)
   172: unsigned 3000000000u | short  (-33, or)
   173: unsigned 9u | unsigned short  (5u, or)
   174: unsigned 9u | unsigned short  (300u, or)
   175: unsigned 3000000000u | unsigned short  (5u, or)
   176: unsigned 3000000000u | unsigned short  (300u, or)
   177: unsigned 9u | int  (11, or)
   178: unsigned 9u | int  (-47, or)
   179: unsigned 3000000000u | int  (11, or)
   180: unsigned 3000000000u | int  (-47, or)
   181: unsigned 9u | unsigned  (9u, or)
   182: unsigned 9u | unsigned  (3000000000u, or)
   183: unsigned 3000000000u | unsigned  (9u, or)
   184: unsigned 3000000000u | unsigned  (3000000000u, or)
   185: unsigned 9u | long long  (13LL, or)
   186: unsigned 9u | long long  (-1048576LL, or)
   187: unsigned 3000000000u | long long  (13LL, or)
   188: unsigned 3000000000u | long long  (-1048576LL, or)
   189: unsigned 9u | unsigned long long  (17ULL, or)
   190: unsigned 9u | unsigned long long  (9223372036854775808ULL, or)
   191: unsigned 3000000000u | unsigned long long  (17ULL, or)
   192: unsigned 3000000000u | unsigned long long  (9223372036854775808ULL, or)
   193: long long 13LL | signed char  (7, or)
   194: long long 13LL | signed char  (-9, or)
   195: long long -1048576LL | signed char  (7, or)
   196: long long -1048576LL | signed char  (-9, or)
   197: long long 13LL | unsigned char  (3u, or)
   198: long long 13LL | unsigned char  (200u, or)
   199: long long -1048576LL | unsigned char  (3u, or)
   200: long long -1048576LL | unsigned char  (200u, or)
   201: long long 13LL | short  (21, or)
   202: long long 13LL | short  (-33, or)
   203: long long -1048576LL | short  (21, or)
   204: long long -1048576LL | short  (-33, or)
   205: long long 13LL | unsigned short  (5u, or)
   206: long long 13LL | unsigned short  (300u, or)
   207: long long -1048576LL | unsigned short  (5u, or)
   208: long long -1048576LL | unsigned short  (300u, or)
   209: long long 13LL | int  (11, or)
   210: long long 13LL | int  (-47, or)
   211: long long -1048576LL | int  (11, or)
   212: long long -1048576LL | int  (-47, or)
   213: long long 13LL | unsigned  (9u, or)
   214: long long 13LL | unsigned  (3000000000u, or)
   215: long long -1048576LL | unsigned  (9u, or)
   216: long long -1048576LL | unsigned  (3000000000u, or)
   217: long long 13LL | long long  (13LL, or)
   218: long long 13LL | long long  (-1048576LL, or)
   219: long long -1048576LL | long long  (13LL, or)
   220: long long -1048576LL | long long  (-1048576LL, or)
   221: long long 13LL | unsigned long long  (17ULL, or)
   222: long long 13LL | unsigned long long  (9223372036854775808ULL, or)
   223: long long -1048576LL | unsigned long long  (17ULL, or)
   224: long long -1048576LL | unsigned long long  (9223372036854775808ULL, or)
   225: unsigned long long 17ULL | signed char  (7, or)
   226: unsigned long long 17ULL | signed char  (-9, or)
   227: unsigned long long 9223372036854775808ULL | signed char  (7, or)
   228: unsigned long long 9223372036854775808ULL | signed char  (-9, or)
   229: unsigned long long 17ULL | unsigned char  (3u, or)
   230: unsigned long long 17ULL | unsigned char  (200u, or)
   231: unsigned long long 9223372036854775808ULL | unsigned char  (3u, or)
   232: unsigned long long 9223372036854775808ULL | unsigned char  (200u, or)
   233: unsigned long long 17ULL | short  (21, or)
   234: unsigned long long 17ULL | short  (-33, or)
   235: unsigned long long 9223372036854775808ULL | short  (21, or)
   236: unsigned long long 9223372036854775808ULL | short  (-33, or)
   237: unsigned long long 17ULL | unsigned short  (5u, or)
   238: unsigned long long 17ULL | unsigned short  (300u, or)
   239: unsigned long long 9223372036854775808ULL | unsigned short  (5u, or)
   240: unsigned long long 9223372036854775808ULL | unsigned short  (300u, or)
   241: unsigned long long 17ULL | int  (11, or)
   242: unsigned long long 17ULL | int  (-47, or)
   243: unsigned long long 9223372036854775808ULL | int  (11, or)
   244: unsigned long long 9223372036854775808ULL | int  (-47, or)
   245: unsigned long long 17ULL | unsigned  (9u, or)
   246: unsigned long long 17ULL | unsigned  (3000000000u, or)
   247: unsigned long long 9223372036854775808ULL | unsigned  (9u, or)
   248: unsigned long long 9223372036854775808ULL | unsigned  (3000000000u, or)
   249: unsigned long long 17ULL | long long  (13LL, or)
   250: unsigned long long 17ULL | long long  (-1048576LL, or)
   251: unsigned long long 9223372036854775808ULL | long long  (13LL, or)
   252: unsigned long long 9223372036854775808ULL | long long  (-1048576LL, or)
   253: unsigned long long 17ULL | unsigned long long  (17ULL, or)
   254: unsigned long long 17ULL | unsigned long long  (9223372036854775808ULL, or)
   255: unsigned long long 9223372036854775808ULL | unsigned long long  (17ULL, or)
   256: unsigned long long 9223372036854775808ULL | unsigned long long  (9223372036854775808ULL, or)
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
   217u,4294967016u,4294967016u,4294967016u,217u,6417u,
   4294967016u,4294967264u,713u,4294966272u,4294967016u,4294967264u,
   217u,9393u,4294967016u,4294967264u,465u,4294966024u,
   4294967264u,4294967016u,465u,2805687001u,4294967265u,4294967017u,
   465u,4262461656u,4294967264u,4294967016u,713u,2147483865u,
   4294967016u,4294967016u,217u,4294967016u,6417u,4294967264u,
   93u,6293u,6293u,6200u,713u,4294966272u,
   6851u,4294966272u,217u,9393u,6355u,15252u,
   341u,4294965900u,6293u,4294966086u,341u,2805686877u,
   6231u,2805692984u,465u,4262461532u,6355u,4262467639u,
   589u,2147483741u,6727u,2147489848u,713u,4294967016u,
   4294966272u,4294967264u,713u,6851u,4294966272u,4294966272u,
   651u,4294966272u,4294966272u,4294966272u,651u,9827u,
   4294966272u,4294967264u,961u,4294965962u,4294966272u,4294966272u,
   899u,2805687435u,4294966273u,4294966273u,899u,4262462090u,
   4294966272u,4294966272u,651u,2147484299u,4294966272u,4294966272u,
   217u,4294967016u,9393u,4294967264u,217u,6355u,
   9393u,15252u,651u,4294966272u,9827u,4294967264u,
   155u,9331u,9331u,9300u,465u,4294965962u,
   9393u,4294967202u,403u,2805686939u,9331u,2805696084u,
   403u,4262461594u,9331u,4262470739u,651u,2147483803u,
   9827u,2147492948u,465u,4294967264u,4294966024u,4294967016u,
   341u,6293u,4294965900u,4294966086u,961u,4294966272u,
   4294965962u,4294966272u,465u,9393u,4294965962u,4294967202u,
   341u,4294966148u,4294966148u,4294965838u,341u,2805687125u,
   4294966087u,4294965839u,465u,4262461780u,4294966210u,4294965838u,
   837u,2147483989u,4294965838u,4294965838u,465u,4294967265u,
   2805687001u,4294967017u,341u,6231u,2805686877u,2805692984u,
   899u,4294966273u,2805687435u,4294966273u,403u,9331u,
   2805686939u,2805696084u,341u,4294966087u,2805687125u,4294965839u,
   279u,2805687063u,2805687063u,2805686784u,403u,4262461718u,
   2805687187u,4263207423u,775u,2147483927u,2805687311u,658203136u,
   465u,4294967264u,4262461656u,4294967016u,465u,6355u,
   4262461532u,4262467639u,899u,4294966272u,4262462090u,4294966272u,
   403u,9331u,4262461594u,4262470739u,465u,4294966210u,
   4262461780u,4294965838u,403u,2805687187u,4262461718u,4263207423u,
   403u,4262461842u,4262461842u,4262461439u,899u,2147484051u,
   4262461966u,4262461439u,713u,4294967016u,2147483865u,4294967016u,
   589u,6727u,2147483741u,2147489848u,651u,4294966272u,
   2147484299u,4294966272u,651u,9827u,2147483803u,2147492948u,
   837u,4294965838u,2147483989u,4294965838u,775u,2805687311u,
   2147483927u,658203136u,899u,4262461966u,2147484051u,4262461439u,
   527u,2147484175u,2147484175u,2147483648u
};

#define CHECK(sig) do {                              \
   unsigned s_ = (unsigned)(sig);                     \
   if (!bad && s_ != expect[cell]) bad = cell + 1u;   \
   cell++;                                            \
} while (0)


int test_main(void)
{
   CHECK(isig(l_sc_0 | r_sc_70));
   CHECK(isig(l_sc_0 | r_sc_91));
   CHECK(isig(l_sc_1 | r_sc_70));
   CHECK(isig(l_sc_1 | r_sc_91));
   CHECK(usig(l_sc_0 | r_uc_30));
   CHECK(usig(l_sc_0 | r_uc_2001));
   CHECK(usig(l_sc_1 | r_uc_30));
   CHECK(usig(l_sc_1 | r_uc_2001));
   CHECK(isig(l_sc_0 | r_sh_210));
   CHECK(isig(l_sc_0 | r_sh_331));
   CHECK(isig(l_sc_1 | r_sh_210));
   CHECK(isig(l_sc_1 | r_sh_331));
   CHECK(usig(l_sc_0 | r_us_50));
   CHECK(usig(l_sc_0 | r_us_3001));
   CHECK(usig(l_sc_1 | r_us_50));
   CHECK(usig(l_sc_1 | r_us_3001));
   CHECK(isig(l_sc_0 | r_si_110));
   CHECK(isig(l_sc_0 | r_si_471));
   CHECK(isig(l_sc_1 | r_si_110));
   CHECK(isig(l_sc_1 | r_si_471));
   CHECK(usig(l_sc_0 | r_ui_90));
   CHECK(usig(l_sc_0 | r_ui_30000000001));
   CHECK(usig(l_sc_1 | r_ui_90));
   CHECK(usig(l_sc_1 | r_ui_30000000001));
   CHECK(isig(l_sc_0 | r_sl_130));
   CHECK(isig(l_sc_0 | r_sl_10485761));
   CHECK(isig(l_sc_1 | r_sl_130));
   CHECK(isig(l_sc_1 | r_sl_10485761));
   CHECK(usig(l_sc_0 | r_ul_170));
   CHECK(usig(l_sc_0 | r_ul_9223372036851));
   CHECK(usig(l_sc_1 | r_ul_170));
   CHECK(usig(l_sc_1 | r_ul_9223372036851));
   CHECK(usig(l_uc_0 | r_sc_70));
   CHECK(usig(l_uc_0 | r_sc_91));
   CHECK(usig(l_uc_1 | r_sc_70));
   CHECK(usig(l_uc_1 | r_sc_91));
   CHECK(usig(l_uc_0 | r_uc_30));
   CHECK(usig(l_uc_0 | r_uc_2001));
   CHECK(usig(l_uc_1 | r_uc_30));
   CHECK(usig(l_uc_1 | r_uc_2001));
   CHECK(usig(l_uc_0 | r_sh_210));
   CHECK(usig(l_uc_0 | r_sh_331));
   CHECK(usig(l_uc_1 | r_sh_210));
   CHECK(usig(l_uc_1 | r_sh_331));
   CHECK(usig(l_uc_0 | r_us_50));
   CHECK(usig(l_uc_0 | r_us_3001));
   CHECK(usig(l_uc_1 | r_us_50));
   CHECK(usig(l_uc_1 | r_us_3001));
   CHECK(usig(l_uc_0 | r_si_110));
   CHECK(usig(l_uc_0 | r_si_471));
   CHECK(usig(l_uc_1 | r_si_110));
   CHECK(usig(l_uc_1 | r_si_471));
   CHECK(usig(l_uc_0 | r_ui_90));
   CHECK(usig(l_uc_0 | r_ui_30000000001));
   CHECK(usig(l_uc_1 | r_ui_90));
   CHECK(usig(l_uc_1 | r_ui_30000000001));
   CHECK(usig(l_uc_0 | r_sl_130));
   CHECK(usig(l_uc_0 | r_sl_10485761));
   CHECK(usig(l_uc_1 | r_sl_130));
   CHECK(usig(l_uc_1 | r_sl_10485761));
   CHECK(usig(l_uc_0 | r_ul_170));
   CHECK(usig(l_uc_0 | r_ul_9223372036851));
   CHECK(usig(l_uc_1 | r_ul_170));
   CHECK(usig(l_uc_1 | r_ul_9223372036851));
   CHECK(isig(l_sh_0 | r_sc_70));
   CHECK(isig(l_sh_0 | r_sc_91));
   CHECK(isig(l_sh_1 | r_sc_70));
   CHECK(isig(l_sh_1 | r_sc_91));
   CHECK(usig(l_sh_0 | r_uc_30));
   CHECK(usig(l_sh_0 | r_uc_2001));
   CHECK(usig(l_sh_1 | r_uc_30));
   CHECK(usig(l_sh_1 | r_uc_2001));
   CHECK(isig(l_sh_0 | r_sh_210));
   CHECK(isig(l_sh_0 | r_sh_331));
   CHECK(isig(l_sh_1 | r_sh_210));
   CHECK(isig(l_sh_1 | r_sh_331));
   CHECK(usig(l_sh_0 | r_us_50));
   CHECK(usig(l_sh_0 | r_us_3001));
   CHECK(usig(l_sh_1 | r_us_50));
   CHECK(usig(l_sh_1 | r_us_3001));
   CHECK(isig(l_sh_0 | r_si_110));
   CHECK(isig(l_sh_0 | r_si_471));
   CHECK(isig(l_sh_1 | r_si_110));
   CHECK(isig(l_sh_1 | r_si_471));
   CHECK(usig(l_sh_0 | r_ui_90));
   CHECK(usig(l_sh_0 | r_ui_30000000001));
   CHECK(usig(l_sh_1 | r_ui_90));
   CHECK(usig(l_sh_1 | r_ui_30000000001));
   CHECK(isig(l_sh_0 | r_sl_130));
   CHECK(isig(l_sh_0 | r_sl_10485761));
   CHECK(isig(l_sh_1 | r_sl_130));
   CHECK(isig(l_sh_1 | r_sl_10485761));
   CHECK(usig(l_sh_0 | r_ul_170));
   CHECK(usig(l_sh_0 | r_ul_9223372036851));
   CHECK(usig(l_sh_1 | r_ul_170));
   CHECK(usig(l_sh_1 | r_ul_9223372036851));
   CHECK(usig(l_us_0 | r_sc_70));
   CHECK(usig(l_us_0 | r_sc_91));
   CHECK(usig(l_us_1 | r_sc_70));
   CHECK(usig(l_us_1 | r_sc_91));
   CHECK(usig(l_us_0 | r_uc_30));
   CHECK(usig(l_us_0 | r_uc_2001));
   CHECK(usig(l_us_1 | r_uc_30));
   CHECK(usig(l_us_1 | r_uc_2001));
   CHECK(usig(l_us_0 | r_sh_210));
   CHECK(usig(l_us_0 | r_sh_331));
   CHECK(usig(l_us_1 | r_sh_210));
   CHECK(usig(l_us_1 | r_sh_331));
   CHECK(usig(l_us_0 | r_us_50));
   CHECK(usig(l_us_0 | r_us_3001));
   CHECK(usig(l_us_1 | r_us_50));
   CHECK(usig(l_us_1 | r_us_3001));
   CHECK(usig(l_us_0 | r_si_110));
   CHECK(usig(l_us_0 | r_si_471));
   CHECK(usig(l_us_1 | r_si_110));
   CHECK(usig(l_us_1 | r_si_471));
   CHECK(usig(l_us_0 | r_ui_90));
   CHECK(usig(l_us_0 | r_ui_30000000001));
   CHECK(usig(l_us_1 | r_ui_90));
   CHECK(usig(l_us_1 | r_ui_30000000001));
   CHECK(usig(l_us_0 | r_sl_130));
   CHECK(usig(l_us_0 | r_sl_10485761));
   CHECK(usig(l_us_1 | r_sl_130));
   CHECK(usig(l_us_1 | r_sl_10485761));
   CHECK(usig(l_us_0 | r_ul_170));
   CHECK(usig(l_us_0 | r_ul_9223372036851));
   CHECK(usig(l_us_1 | r_ul_170));
   CHECK(usig(l_us_1 | r_ul_9223372036851));
   CHECK(isig(l_si_0 | r_sc_70));
   CHECK(isig(l_si_0 | r_sc_91));
   CHECK(isig(l_si_1 | r_sc_70));
   CHECK(isig(l_si_1 | r_sc_91));
   CHECK(usig(l_si_0 | r_uc_30));
   CHECK(usig(l_si_0 | r_uc_2001));
   CHECK(usig(l_si_1 | r_uc_30));
   CHECK(usig(l_si_1 | r_uc_2001));
   CHECK(isig(l_si_0 | r_sh_210));
   CHECK(isig(l_si_0 | r_sh_331));
   CHECK(isig(l_si_1 | r_sh_210));
   CHECK(isig(l_si_1 | r_sh_331));
   CHECK(usig(l_si_0 | r_us_50));
   CHECK(usig(l_si_0 | r_us_3001));
   CHECK(usig(l_si_1 | r_us_50));
   CHECK(usig(l_si_1 | r_us_3001));
   CHECK(isig(l_si_0 | r_si_110));
   CHECK(isig(l_si_0 | r_si_471));
   CHECK(isig(l_si_1 | r_si_110));
   CHECK(isig(l_si_1 | r_si_471));
   CHECK(usig(l_si_0 | r_ui_90));
   CHECK(usig(l_si_0 | r_ui_30000000001));
   CHECK(usig(l_si_1 | r_ui_90));
   CHECK(usig(l_si_1 | r_ui_30000000001));
   CHECK(isig(l_si_0 | r_sl_130));
   CHECK(isig(l_si_0 | r_sl_10485761));
   CHECK(isig(l_si_1 | r_sl_130));
   CHECK(isig(l_si_1 | r_sl_10485761));
   CHECK(usig(l_si_0 | r_ul_170));
   CHECK(usig(l_si_0 | r_ul_9223372036851));
   CHECK(usig(l_si_1 | r_ul_170));
   CHECK(usig(l_si_1 | r_ul_9223372036851));
   CHECK(usig(l_ui_0 | r_sc_70));
   CHECK(usig(l_ui_0 | r_sc_91));
   CHECK(usig(l_ui_1 | r_sc_70));
   CHECK(usig(l_ui_1 | r_sc_91));
   CHECK(usig(l_ui_0 | r_uc_30));
   CHECK(usig(l_ui_0 | r_uc_2001));
   CHECK(usig(l_ui_1 | r_uc_30));
   CHECK(usig(l_ui_1 | r_uc_2001));
   CHECK(usig(l_ui_0 | r_sh_210));
   CHECK(usig(l_ui_0 | r_sh_331));
   CHECK(usig(l_ui_1 | r_sh_210));
   CHECK(usig(l_ui_1 | r_sh_331));
   CHECK(usig(l_ui_0 | r_us_50));
   CHECK(usig(l_ui_0 | r_us_3001));
   CHECK(usig(l_ui_1 | r_us_50));
   CHECK(usig(l_ui_1 | r_us_3001));
   CHECK(usig(l_ui_0 | r_si_110));
   CHECK(usig(l_ui_0 | r_si_471));
   CHECK(usig(l_ui_1 | r_si_110));
   CHECK(usig(l_ui_1 | r_si_471));
   CHECK(usig(l_ui_0 | r_ui_90));
   CHECK(usig(l_ui_0 | r_ui_30000000001));
   CHECK(usig(l_ui_1 | r_ui_90));
   CHECK(usig(l_ui_1 | r_ui_30000000001));
   CHECK(usig(l_ui_0 | r_sl_130));
   CHECK(usig(l_ui_0 | r_sl_10485761));
   CHECK(usig(l_ui_1 | r_sl_130));
   CHECK(usig(l_ui_1 | r_sl_10485761));
   CHECK(usig(l_ui_0 | r_ul_170));
   CHECK(usig(l_ui_0 | r_ul_9223372036851));
   CHECK(usig(l_ui_1 | r_ul_170));
   CHECK(usig(l_ui_1 | r_ul_9223372036851));
   CHECK(isig(l_sl_0 | r_sc_70));
   CHECK(isig(l_sl_0 | r_sc_91));
   CHECK(isig(l_sl_1 | r_sc_70));
   CHECK(isig(l_sl_1 | r_sc_91));
   CHECK(usig(l_sl_0 | r_uc_30));
   CHECK(usig(l_sl_0 | r_uc_2001));
   CHECK(usig(l_sl_1 | r_uc_30));
   CHECK(usig(l_sl_1 | r_uc_2001));
   CHECK(isig(l_sl_0 | r_sh_210));
   CHECK(isig(l_sl_0 | r_sh_331));
   CHECK(isig(l_sl_1 | r_sh_210));
   CHECK(isig(l_sl_1 | r_sh_331));
   CHECK(usig(l_sl_0 | r_us_50));
   CHECK(usig(l_sl_0 | r_us_3001));
   CHECK(usig(l_sl_1 | r_us_50));
   CHECK(usig(l_sl_1 | r_us_3001));
   CHECK(isig(l_sl_0 | r_si_110));
   CHECK(isig(l_sl_0 | r_si_471));
   CHECK(isig(l_sl_1 | r_si_110));
   CHECK(isig(l_sl_1 | r_si_471));
   CHECK(usig(l_sl_0 | r_ui_90));
   CHECK(usig(l_sl_0 | r_ui_30000000001));
   CHECK(usig(l_sl_1 | r_ui_90));
   CHECK(usig(l_sl_1 | r_ui_30000000001));
   CHECK(isig(l_sl_0 | r_sl_130));
   CHECK(isig(l_sl_0 | r_sl_10485761));
   CHECK(isig(l_sl_1 | r_sl_130));
   CHECK(isig(l_sl_1 | r_sl_10485761));
   CHECK(usig(l_sl_0 | r_ul_170));
   CHECK(usig(l_sl_0 | r_ul_9223372036851));
   CHECK(usig(l_sl_1 | r_ul_170));
   CHECK(usig(l_sl_1 | r_ul_9223372036851));
   CHECK(usig(l_ul_0 | r_sc_70));
   CHECK(usig(l_ul_0 | r_sc_91));
   CHECK(usig(l_ul_1 | r_sc_70));
   CHECK(usig(l_ul_1 | r_sc_91));
   CHECK(usig(l_ul_0 | r_uc_30));
   CHECK(usig(l_ul_0 | r_uc_2001));
   CHECK(usig(l_ul_1 | r_uc_30));
   CHECK(usig(l_ul_1 | r_uc_2001));
   CHECK(usig(l_ul_0 | r_sh_210));
   CHECK(usig(l_ul_0 | r_sh_331));
   CHECK(usig(l_ul_1 | r_sh_210));
   CHECK(usig(l_ul_1 | r_sh_331));
   CHECK(usig(l_ul_0 | r_us_50));
   CHECK(usig(l_ul_0 | r_us_3001));
   CHECK(usig(l_ul_1 | r_us_50));
   CHECK(usig(l_ul_1 | r_us_3001));
   CHECK(usig(l_ul_0 | r_si_110));
   CHECK(usig(l_ul_0 | r_si_471));
   CHECK(usig(l_ul_1 | r_si_110));
   CHECK(usig(l_ul_1 | r_si_471));
   CHECK(usig(l_ul_0 | r_ui_90));
   CHECK(usig(l_ul_0 | r_ui_30000000001));
   CHECK(usig(l_ul_1 | r_ui_90));
   CHECK(usig(l_ul_1 | r_ui_30000000001));
   CHECK(usig(l_ul_0 | r_sl_130));
   CHECK(usig(l_ul_0 | r_sl_10485761));
   CHECK(usig(l_ul_1 | r_sl_130));
   CHECK(usig(l_ul_1 | r_sl_10485761));
   CHECK(usig(l_ul_0 | r_ul_170));
   CHECK(usig(l_ul_0 | r_ul_9223372036851));
   CHECK(usig(l_ul_1 | r_ul_170));
   CHECK(usig(l_ul_1 | r_ul_9223372036851));
   return (int)bad;
}
