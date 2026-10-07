// SPDX-License-Identifier: GPL-3.0
// cctest_op_shl.c --- cctest case op_shl
// Copyright (c) 2026 Jakob Kastelic

/* @expect 0x0 */
/* @exp_ticks 0x4ff */
/* @sim_err 5.16 */

/* A nonzero answer is the index of the first cell that
   disagreed with the host, plus one:

   1: signed char 7 << signed char  (3, shl)
   2: signed char 7 << signed char  (3, shl)
   3: signed char 7 << unsigned char  (3, shl)
   4: signed char 7 << unsigned char  (3, shl)
   5: signed char 7 << short  (3, shl)
   6: signed char 7 << short  (3, shl)
   7: signed char 7 << unsigned short  (3, shl)
   8: signed char 7 << unsigned short  (3, shl)
   9: signed char 7 << int  (3, shl)
   10: signed char 7 << int  (3, shl)
   11: signed char 7 << unsigned  (3, shl)
   12: signed char 7 << unsigned  (3, shl)
   13: signed char 7 << long long  (3, shl)
   14: signed char 7 << long long  (3, shl)
   15: signed char 7 << unsigned long long  (3, shl)
   16: signed char 7 << unsigned long long  (3, shl)
   17: unsigned char 3u << signed char  (3, shl)
   18: unsigned char 3u << signed char  (3, shl)
   19: unsigned char 200u << signed char  (3, shl)
   20: unsigned char 200u << signed char  (3, shl)
   21: unsigned char 3u << unsigned char  (3, shl)
   22: unsigned char 3u << unsigned char  (3, shl)
   23: unsigned char 200u << unsigned char  (3, shl)
   24: unsigned char 200u << unsigned char  (3, shl)
   25: unsigned char 3u << short  (3, shl)
   26: unsigned char 3u << short  (3, shl)
   27: unsigned char 200u << short  (3, shl)
   28: unsigned char 200u << short  (3, shl)
   29: unsigned char 3u << unsigned short  (3, shl)
   30: unsigned char 3u << unsigned short  (3, shl)
   31: unsigned char 200u << unsigned short  (3, shl)
   32: unsigned char 200u << unsigned short  (3, shl)
   33: unsigned char 3u << int  (3, shl)
   34: unsigned char 3u << int  (3, shl)
   35: unsigned char 200u << int  (3, shl)
   36: unsigned char 200u << int  (3, shl)
   37: unsigned char 3u << unsigned  (3, shl)
   38: unsigned char 3u << unsigned  (3, shl)
   39: unsigned char 200u << unsigned  (3, shl)
   40: unsigned char 200u << unsigned  (3, shl)
   41: unsigned char 3u << long long  (3, shl)
   42: unsigned char 3u << long long  (3, shl)
   43: unsigned char 200u << long long  (3, shl)
   44: unsigned char 200u << long long  (3, shl)
   45: unsigned char 3u << unsigned long long  (3, shl)
   46: unsigned char 3u << unsigned long long  (3, shl)
   47: unsigned char 200u << unsigned long long  (3, shl)
   48: unsigned char 200u << unsigned long long  (3, shl)
   49: short 21 << signed char  (3, shl)
   50: short 21 << signed char  (3, shl)
   51: short 21 << unsigned char  (3, shl)
   52: short 21 << unsigned char  (3, shl)
   53: short 21 << short  (3, shl)
   54: short 21 << short  (3, shl)
   55: short 21 << unsigned short  (3, shl)
   56: short 21 << unsigned short  (3, shl)
   57: short 21 << int  (3, shl)
   58: short 21 << int  (3, shl)
   59: short 21 << unsigned  (3, shl)
   60: short 21 << unsigned  (3, shl)
   61: short 21 << long long  (3, shl)
   62: short 21 << long long  (3, shl)
   63: short 21 << unsigned long long  (3, shl)
   64: short 21 << unsigned long long  (3, shl)
   65: unsigned short 5u << signed char  (3, shl)
   66: unsigned short 5u << signed char  (3, shl)
   67: unsigned short 300u << signed char  (3, shl)
   68: unsigned short 300u << signed char  (3, shl)
   69: unsigned short 5u << unsigned char  (3, shl)
   70: unsigned short 5u << unsigned char  (3, shl)
   71: unsigned short 300u << unsigned char  (3, shl)
   72: unsigned short 300u << unsigned char  (3, shl)
   73: unsigned short 5u << short  (3, shl)
   74: unsigned short 5u << short  (3, shl)
   75: unsigned short 300u << short  (3, shl)
   76: unsigned short 300u << short  (3, shl)
   77: unsigned short 5u << unsigned short  (3, shl)
   78: unsigned short 5u << unsigned short  (3, shl)
   79: unsigned short 300u << unsigned short  (3, shl)
   80: unsigned short 300u << unsigned short  (3, shl)
   81: unsigned short 5u << int  (3, shl)
   82: unsigned short 5u << int  (3, shl)
   83: unsigned short 300u << int  (3, shl)
   84: unsigned short 300u << int  (3, shl)
   85: unsigned short 5u << unsigned  (3, shl)
   86: unsigned short 5u << unsigned  (3, shl)
   87: unsigned short 300u << unsigned  (3, shl)
   88: unsigned short 300u << unsigned  (3, shl)
   89: unsigned short 5u << long long  (3, shl)
   90: unsigned short 5u << long long  (3, shl)
   91: unsigned short 300u << long long  (3, shl)
   92: unsigned short 300u << long long  (3, shl)
   93: unsigned short 5u << unsigned long long  (3, shl)
   94: unsigned short 5u << unsigned long long  (3, shl)
   95: unsigned short 300u << unsigned long long  (3, shl)
   96: unsigned short 300u << unsigned long long  (3, shl)
   97: int 11 << signed char  (3, shl)
   98: int 11 << signed char  (3, shl)
   99: int 11 << unsigned char  (3, shl)
   100: int 11 << unsigned char  (3, shl)
   101: int 11 << short  (3, shl)
   102: int 11 << short  (3, shl)
   103: int 11 << unsigned short  (3, shl)
   104: int 11 << unsigned short  (3, shl)
   105: int 11 << int  (3, shl)
   106: int 11 << int  (3, shl)
   107: int 11 << unsigned  (3, shl)
   108: int 11 << unsigned  (3, shl)
   109: int 11 << long long  (3, shl)
   110: int 11 << long long  (3, shl)
   111: int 11 << unsigned long long  (3, shl)
   112: int 11 << unsigned long long  (3, shl)
   113: unsigned 9u << signed char  (3, shl)
   114: unsigned 9u << signed char  (3, shl)
   115: unsigned 3000000000u << signed char  (3, shl)
   116: unsigned 3000000000u << signed char  (3, shl)
   117: unsigned 9u << unsigned char  (3, shl)
   118: unsigned 9u << unsigned char  (3, shl)
   119: unsigned 3000000000u << unsigned char  (3, shl)
   120: unsigned 3000000000u << unsigned char  (3, shl)
   121: unsigned 9u << short  (3, shl)
   122: unsigned 9u << short  (3, shl)
   123: unsigned 3000000000u << short  (3, shl)
   124: unsigned 3000000000u << short  (3, shl)
   125: unsigned 9u << unsigned short  (3, shl)
   126: unsigned 9u << unsigned short  (3, shl)
   127: unsigned 3000000000u << unsigned short  (3, shl)
   128: unsigned 3000000000u << unsigned short  (3, shl)
   129: unsigned 9u << int  (3, shl)
   130: unsigned 9u << int  (3, shl)
   131: unsigned 3000000000u << int  (3, shl)
   132: unsigned 3000000000u << int  (3, shl)
   133: unsigned 9u << unsigned  (3, shl)
   134: unsigned 9u << unsigned  (3, shl)
   135: unsigned 3000000000u << unsigned  (3, shl)
   136: unsigned 3000000000u << unsigned  (3, shl)
   137: unsigned 9u << long long  (3, shl)
   138: unsigned 9u << long long  (3, shl)
   139: unsigned 3000000000u << long long  (3, shl)
   140: unsigned 3000000000u << long long  (3, shl)
   141: unsigned 9u << unsigned long long  (3, shl)
   142: unsigned 9u << unsigned long long  (3, shl)
   143: unsigned 3000000000u << unsigned long long  (3, shl)
   144: unsigned 3000000000u << unsigned long long  (3, shl)
   145: long long 13LL << signed char  (3, shl)
   146: long long 13LL << signed char  (3, shl)
   147: long long 13LL << unsigned char  (3, shl)
   148: long long 13LL << unsigned char  (3, shl)
   149: long long 13LL << short  (3, shl)
   150: long long 13LL << short  (3, shl)
   151: long long 13LL << unsigned short  (3, shl)
   152: long long 13LL << unsigned short  (3, shl)
   153: long long 13LL << int  (3, shl)
   154: long long 13LL << int  (3, shl)
   155: long long 13LL << unsigned  (3, shl)
   156: long long 13LL << unsigned  (3, shl)
   157: long long 13LL << long long  (3, shl)
   158: long long 13LL << long long  (3, shl)
   159: long long 13LL << unsigned long long  (3, shl)
   160: long long 13LL << unsigned long long  (3, shl)
   161: unsigned long long 17ULL << signed char  (3, shl)
   162: unsigned long long 17ULL << signed char  (3, shl)
   163: unsigned long long 9223372036854775808ULL << signed char  (3, shl)
   164: unsigned long long 9223372036854775808ULL << signed char  (3, shl)
   165: unsigned long long 17ULL << unsigned char  (3, shl)
   166: unsigned long long 17ULL << unsigned char  (3, shl)
   167: unsigned long long 9223372036854775808ULL << unsigned char  (3, shl)
   168: unsigned long long 9223372036854775808ULL << unsigned char  (3, shl)
   169: unsigned long long 17ULL << short  (3, shl)
   170: unsigned long long 17ULL << short  (3, shl)
   171: unsigned long long 9223372036854775808ULL << short  (3, shl)
   172: unsigned long long 9223372036854775808ULL << short  (3, shl)
   173: unsigned long long 17ULL << unsigned short  (3, shl)
   174: unsigned long long 17ULL << unsigned short  (3, shl)
   175: unsigned long long 9223372036854775808ULL << unsigned short  (3, shl)
   176: unsigned long long 9223372036854775808ULL << unsigned short  (3, shl)
   177: unsigned long long 17ULL << int  (3, shl)
   178: unsigned long long 17ULL << int  (3, shl)
   179: unsigned long long 9223372036854775808ULL << int  (3, shl)
   180: unsigned long long 9223372036854775808ULL << int  (3, shl)
   181: unsigned long long 17ULL << unsigned  (3, shl)
   182: unsigned long long 17ULL << unsigned  (3, shl)
   183: unsigned long long 9223372036854775808ULL << unsigned  (3, shl)
   184: unsigned long long 9223372036854775808ULL << unsigned  (3, shl)
   185: unsigned long long 17ULL << long long  (3, shl)
   186: unsigned long long 17ULL << long long  (3, shl)
   187: unsigned long long 9223372036854775808ULL << long long  (3, shl)
   188: unsigned long long 9223372036854775808ULL << long long  (3, shl)
   189: unsigned long long 17ULL << unsigned long long  (3, shl)
   190: unsigned long long 17ULL << unsigned long long  (3, shl)
   191: unsigned long long 9223372036854775808ULL << unsigned long long  (3, shl)
   192: unsigned long long 9223372036854775808ULL << unsigned long long  (3, shl)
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
static volatile signed char r_sc_30 = 3;
static volatile signed char r_sc_31 = 3;
static volatile unsigned char r_uc_30 = 3;
static volatile unsigned char r_uc_31 = 3;
static volatile short r_sh_30 = 3;
static volatile short r_sh_31 = 3;
static volatile unsigned short r_us_30 = 3;
static volatile unsigned short r_us_31 = 3;
static volatile int r_si_30 = 3;
static volatile int r_si_31 = 3;
static volatile unsigned r_ui_30 = 3;
static volatile unsigned r_ui_31 = 3;
static volatile long long r_sl_30 = 3;
static volatile long long r_sl_31 = 3;
static volatile unsigned long long r_ul_30 = 3;
static volatile unsigned long long r_ul_31 = 3;
static volatile unsigned char l_uc_0 = 3u;
static volatile unsigned char l_uc_1 = 200u;
static volatile short l_sh_0 = 21;
static volatile unsigned short l_us_0 = 5u;
static volatile unsigned short l_us_1 = 300u;
static volatile int l_si_0 = 11;
static volatile unsigned l_ui_0 = 9u;
static volatile unsigned l_ui_1 = 3000000000u;
static volatile long long l_sl_0 = 13LL;
static volatile unsigned long long l_ul_0 = 17ULL;
static volatile unsigned long long l_ul_1 = 9223372036854775808ULL;
static const unsigned expect[192] = {
   1736u,1736u,1736u,1736u,1736u,1736u,
   1736u,1736u,1736u,1736u,1736u,1736u,
   1736u,1736u,1736u,1736u,744u,744u,
   49600u,49600u,744u,744u,49600u,49600u,
   744u,744u,49600u,49600u,744u,744u,
   49600u,49600u,744u,744u,49600u,49600u,
   744u,744u,49600u,49600u,744u,744u,
   49600u,49600u,744u,744u,49600u,49600u,
   5208u,5208u,5208u,5208u,5208u,5208u,
   5208u,5208u,5208u,5208u,5208u,5208u,
   5208u,5208u,5208u,5208u,1240u,1240u,
   74400u,74400u,1240u,1240u,74400u,74400u,
   1240u,1240u,74400u,74400u,1240u,1240u,
   74400u,74400u,1240u,1240u,74400u,74400u,
   1240u,1240u,74400u,74400u,1240u,1240u,
   74400u,74400u,1240u,1240u,74400u,74400u,
   2728u,2728u,2728u,2728u,2728u,2728u,
   2728u,2728u,2728u,2728u,2728u,2728u,
   2728u,2728u,2728u,2728u,2232u,2232u,
   970657792u,970657792u,2232u,2232u,970657792u,970657792u,
   2232u,2232u,970657792u,970657792u,2232u,2232u,
   970657792u,970657792u,2232u,2232u,970657792u,970657792u,
   2232u,2232u,970657792u,970657792u,2232u,2232u,
   970657792u,970657792u,2232u,2232u,970657792u,970657792u,
   3224u,3224u,3224u,3224u,3224u,3224u,
   3224u,3224u,3224u,3224u,3224u,3224u,
   3224u,3224u,3224u,3224u,4216u,4216u,
   0u,0u,4216u,4216u,0u,0u,
   4216u,4216u,0u,0u,4216u,4216u,
   0u,0u,4216u,4216u,0u,0u,
   4216u,4216u,0u,0u,4216u,4216u,
   0u,0u,4216u,4216u,0u,0u
};

#define CHECK(sig) do {                              \
   unsigned s_ = (unsigned)(sig);                     \
   if (!bad && s_ != expect[cell]) bad = cell + 1u;   \
   cell++;                                            \
} while (0)


int test_main(void)
{
   CHECK(isig(l_sc_0 << r_sc_30));
   CHECK(isig(l_sc_0 << r_sc_31));
   CHECK(usig(l_sc_0 << r_uc_30));
   CHECK(usig(l_sc_0 << r_uc_31));
   CHECK(isig(l_sc_0 << r_sh_30));
   CHECK(isig(l_sc_0 << r_sh_31));
   CHECK(usig(l_sc_0 << r_us_30));
   CHECK(usig(l_sc_0 << r_us_31));
   CHECK(isig(l_sc_0 << r_si_30));
   CHECK(isig(l_sc_0 << r_si_31));
   CHECK(usig(l_sc_0 << r_ui_30));
   CHECK(usig(l_sc_0 << r_ui_31));
   CHECK(isig(l_sc_0 << r_sl_30));
   CHECK(isig(l_sc_0 << r_sl_31));
   CHECK(usig(l_sc_0 << r_ul_30));
   CHECK(usig(l_sc_0 << r_ul_31));
   CHECK(usig(l_uc_0 << r_sc_30));
   CHECK(usig(l_uc_0 << r_sc_31));
   CHECK(usig(l_uc_1 << r_sc_30));
   CHECK(usig(l_uc_1 << r_sc_31));
   CHECK(usig(l_uc_0 << r_uc_30));
   CHECK(usig(l_uc_0 << r_uc_31));
   CHECK(usig(l_uc_1 << r_uc_30));
   CHECK(usig(l_uc_1 << r_uc_31));
   CHECK(usig(l_uc_0 << r_sh_30));
   CHECK(usig(l_uc_0 << r_sh_31));
   CHECK(usig(l_uc_1 << r_sh_30));
   CHECK(usig(l_uc_1 << r_sh_31));
   CHECK(usig(l_uc_0 << r_us_30));
   CHECK(usig(l_uc_0 << r_us_31));
   CHECK(usig(l_uc_1 << r_us_30));
   CHECK(usig(l_uc_1 << r_us_31));
   CHECK(usig(l_uc_0 << r_si_30));
   CHECK(usig(l_uc_0 << r_si_31));
   CHECK(usig(l_uc_1 << r_si_30));
   CHECK(usig(l_uc_1 << r_si_31));
   CHECK(usig(l_uc_0 << r_ui_30));
   CHECK(usig(l_uc_0 << r_ui_31));
   CHECK(usig(l_uc_1 << r_ui_30));
   CHECK(usig(l_uc_1 << r_ui_31));
   CHECK(usig(l_uc_0 << r_sl_30));
   CHECK(usig(l_uc_0 << r_sl_31));
   CHECK(usig(l_uc_1 << r_sl_30));
   CHECK(usig(l_uc_1 << r_sl_31));
   CHECK(usig(l_uc_0 << r_ul_30));
   CHECK(usig(l_uc_0 << r_ul_31));
   CHECK(usig(l_uc_1 << r_ul_30));
   CHECK(usig(l_uc_1 << r_ul_31));
   CHECK(isig(l_sh_0 << r_sc_30));
   CHECK(isig(l_sh_0 << r_sc_31));
   CHECK(usig(l_sh_0 << r_uc_30));
   CHECK(usig(l_sh_0 << r_uc_31));
   CHECK(isig(l_sh_0 << r_sh_30));
   CHECK(isig(l_sh_0 << r_sh_31));
   CHECK(usig(l_sh_0 << r_us_30));
   CHECK(usig(l_sh_0 << r_us_31));
   CHECK(isig(l_sh_0 << r_si_30));
   CHECK(isig(l_sh_0 << r_si_31));
   CHECK(usig(l_sh_0 << r_ui_30));
   CHECK(usig(l_sh_0 << r_ui_31));
   CHECK(isig(l_sh_0 << r_sl_30));
   CHECK(isig(l_sh_0 << r_sl_31));
   CHECK(usig(l_sh_0 << r_ul_30));
   CHECK(usig(l_sh_0 << r_ul_31));
   CHECK(usig(l_us_0 << r_sc_30));
   CHECK(usig(l_us_0 << r_sc_31));
   CHECK(usig(l_us_1 << r_sc_30));
   CHECK(usig(l_us_1 << r_sc_31));
   CHECK(usig(l_us_0 << r_uc_30));
   CHECK(usig(l_us_0 << r_uc_31));
   CHECK(usig(l_us_1 << r_uc_30));
   CHECK(usig(l_us_1 << r_uc_31));
   CHECK(usig(l_us_0 << r_sh_30));
   CHECK(usig(l_us_0 << r_sh_31));
   CHECK(usig(l_us_1 << r_sh_30));
   CHECK(usig(l_us_1 << r_sh_31));
   CHECK(usig(l_us_0 << r_us_30));
   CHECK(usig(l_us_0 << r_us_31));
   CHECK(usig(l_us_1 << r_us_30));
   CHECK(usig(l_us_1 << r_us_31));
   CHECK(usig(l_us_0 << r_si_30));
   CHECK(usig(l_us_0 << r_si_31));
   CHECK(usig(l_us_1 << r_si_30));
   CHECK(usig(l_us_1 << r_si_31));
   CHECK(usig(l_us_0 << r_ui_30));
   CHECK(usig(l_us_0 << r_ui_31));
   CHECK(usig(l_us_1 << r_ui_30));
   CHECK(usig(l_us_1 << r_ui_31));
   CHECK(usig(l_us_0 << r_sl_30));
   CHECK(usig(l_us_0 << r_sl_31));
   CHECK(usig(l_us_1 << r_sl_30));
   CHECK(usig(l_us_1 << r_sl_31));
   CHECK(usig(l_us_0 << r_ul_30));
   CHECK(usig(l_us_0 << r_ul_31));
   CHECK(usig(l_us_1 << r_ul_30));
   CHECK(usig(l_us_1 << r_ul_31));
   CHECK(isig(l_si_0 << r_sc_30));
   CHECK(isig(l_si_0 << r_sc_31));
   CHECK(usig(l_si_0 << r_uc_30));
   CHECK(usig(l_si_0 << r_uc_31));
   CHECK(isig(l_si_0 << r_sh_30));
   CHECK(isig(l_si_0 << r_sh_31));
   CHECK(usig(l_si_0 << r_us_30));
   CHECK(usig(l_si_0 << r_us_31));
   CHECK(isig(l_si_0 << r_si_30));
   CHECK(isig(l_si_0 << r_si_31));
   CHECK(usig(l_si_0 << r_ui_30));
   CHECK(usig(l_si_0 << r_ui_31));
   CHECK(isig(l_si_0 << r_sl_30));
   CHECK(isig(l_si_0 << r_sl_31));
   CHECK(usig(l_si_0 << r_ul_30));
   CHECK(usig(l_si_0 << r_ul_31));
   CHECK(usig(l_ui_0 << r_sc_30));
   CHECK(usig(l_ui_0 << r_sc_31));
   CHECK(usig(l_ui_1 << r_sc_30));
   CHECK(usig(l_ui_1 << r_sc_31));
   CHECK(usig(l_ui_0 << r_uc_30));
   CHECK(usig(l_ui_0 << r_uc_31));
   CHECK(usig(l_ui_1 << r_uc_30));
   CHECK(usig(l_ui_1 << r_uc_31));
   CHECK(usig(l_ui_0 << r_sh_30));
   CHECK(usig(l_ui_0 << r_sh_31));
   CHECK(usig(l_ui_1 << r_sh_30));
   CHECK(usig(l_ui_1 << r_sh_31));
   CHECK(usig(l_ui_0 << r_us_30));
   CHECK(usig(l_ui_0 << r_us_31));
   CHECK(usig(l_ui_1 << r_us_30));
   CHECK(usig(l_ui_1 << r_us_31));
   CHECK(usig(l_ui_0 << r_si_30));
   CHECK(usig(l_ui_0 << r_si_31));
   CHECK(usig(l_ui_1 << r_si_30));
   CHECK(usig(l_ui_1 << r_si_31));
   CHECK(usig(l_ui_0 << r_ui_30));
   CHECK(usig(l_ui_0 << r_ui_31));
   CHECK(usig(l_ui_1 << r_ui_30));
   CHECK(usig(l_ui_1 << r_ui_31));
   CHECK(usig(l_ui_0 << r_sl_30));
   CHECK(usig(l_ui_0 << r_sl_31));
   CHECK(usig(l_ui_1 << r_sl_30));
   CHECK(usig(l_ui_1 << r_sl_31));
   CHECK(usig(l_ui_0 << r_ul_30));
   CHECK(usig(l_ui_0 << r_ul_31));
   CHECK(usig(l_ui_1 << r_ul_30));
   CHECK(usig(l_ui_1 << r_ul_31));
   CHECK(isig(l_sl_0 << r_sc_30));
   CHECK(isig(l_sl_0 << r_sc_31));
   CHECK(usig(l_sl_0 << r_uc_30));
   CHECK(usig(l_sl_0 << r_uc_31));
   CHECK(isig(l_sl_0 << r_sh_30));
   CHECK(isig(l_sl_0 << r_sh_31));
   CHECK(usig(l_sl_0 << r_us_30));
   CHECK(usig(l_sl_0 << r_us_31));
   CHECK(isig(l_sl_0 << r_si_30));
   CHECK(isig(l_sl_0 << r_si_31));
   CHECK(usig(l_sl_0 << r_ui_30));
   CHECK(usig(l_sl_0 << r_ui_31));
   CHECK(isig(l_sl_0 << r_sl_30));
   CHECK(isig(l_sl_0 << r_sl_31));
   CHECK(usig(l_sl_0 << r_ul_30));
   CHECK(usig(l_sl_0 << r_ul_31));
   CHECK(usig(l_ul_0 << r_sc_30));
   CHECK(usig(l_ul_0 << r_sc_31));
   CHECK(usig(l_ul_1 << r_sc_30));
   CHECK(usig(l_ul_1 << r_sc_31));
   CHECK(usig(l_ul_0 << r_uc_30));
   CHECK(usig(l_ul_0 << r_uc_31));
   CHECK(usig(l_ul_1 << r_uc_30));
   CHECK(usig(l_ul_1 << r_uc_31));
   CHECK(usig(l_ul_0 << r_sh_30));
   CHECK(usig(l_ul_0 << r_sh_31));
   CHECK(usig(l_ul_1 << r_sh_30));
   CHECK(usig(l_ul_1 << r_sh_31));
   CHECK(usig(l_ul_0 << r_us_30));
   CHECK(usig(l_ul_0 << r_us_31));
   CHECK(usig(l_ul_1 << r_us_30));
   CHECK(usig(l_ul_1 << r_us_31));
   CHECK(usig(l_ul_0 << r_si_30));
   CHECK(usig(l_ul_0 << r_si_31));
   CHECK(usig(l_ul_1 << r_si_30));
   CHECK(usig(l_ul_1 << r_si_31));
   CHECK(usig(l_ul_0 << r_ui_30));
   CHECK(usig(l_ul_0 << r_ui_31));
   CHECK(usig(l_ul_1 << r_ui_30));
   CHECK(usig(l_ul_1 << r_ui_31));
   CHECK(usig(l_ul_0 << r_sl_30));
   CHECK(usig(l_ul_0 << r_sl_31));
   CHECK(usig(l_ul_1 << r_sl_30));
   CHECK(usig(l_ul_1 << r_sl_31));
   CHECK(usig(l_ul_0 << r_ul_30));
   CHECK(usig(l_ul_0 << r_ul_31));
   CHECK(usig(l_ul_1 << r_ul_30));
   CHECK(usig(l_ul_1 << r_ul_31));
   return (int)bad;
}
