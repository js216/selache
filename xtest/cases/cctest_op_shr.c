// SPDX-License-Identifier: GPL-3.0
// cctest_op_shr.c --- cctest case op_shr
// Copyright (c) 2026 Jakob Kastelic

/* @expect 0x0 */
/* @exp_ticks 0x517 */
/* @sim_err 5.16 */

/* A nonzero answer is the index of the first cell that
   disagreed with the host, plus one:

   1: signed char 7 >> signed char  (3, shr)
   2: signed char 7 >> signed char  (3, shr)
   3: signed char 7 >> unsigned char  (3, shr)
   4: signed char 7 >> unsigned char  (3, shr)
   5: signed char 7 >> short  (3, shr)
   6: signed char 7 >> short  (3, shr)
   7: signed char 7 >> unsigned short  (3, shr)
   8: signed char 7 >> unsigned short  (3, shr)
   9: signed char 7 >> int  (3, shr)
   10: signed char 7 >> int  (3, shr)
   11: signed char 7 >> unsigned  (3, shr)
   12: signed char 7 >> unsigned  (3, shr)
   13: signed char 7 >> long long  (3, shr)
   14: signed char 7 >> long long  (3, shr)
   15: signed char 7 >> unsigned long long  (3, shr)
   16: signed char 7 >> unsigned long long  (3, shr)
   17: unsigned char 3u >> signed char  (3, shr)
   18: unsigned char 3u >> signed char  (3, shr)
   19: unsigned char 200u >> signed char  (3, shr)
   20: unsigned char 200u >> signed char  (3, shr)
   21: unsigned char 3u >> unsigned char  (3, shr)
   22: unsigned char 3u >> unsigned char  (3, shr)
   23: unsigned char 200u >> unsigned char  (3, shr)
   24: unsigned char 200u >> unsigned char  (3, shr)
   25: unsigned char 3u >> short  (3, shr)
   26: unsigned char 3u >> short  (3, shr)
   27: unsigned char 200u >> short  (3, shr)
   28: unsigned char 200u >> short  (3, shr)
   29: unsigned char 3u >> unsigned short  (3, shr)
   30: unsigned char 3u >> unsigned short  (3, shr)
   31: unsigned char 200u >> unsigned short  (3, shr)
   32: unsigned char 200u >> unsigned short  (3, shr)
   33: unsigned char 3u >> int  (3, shr)
   34: unsigned char 3u >> int  (3, shr)
   35: unsigned char 200u >> int  (3, shr)
   36: unsigned char 200u >> int  (3, shr)
   37: unsigned char 3u >> unsigned  (3, shr)
   38: unsigned char 3u >> unsigned  (3, shr)
   39: unsigned char 200u >> unsigned  (3, shr)
   40: unsigned char 200u >> unsigned  (3, shr)
   41: unsigned char 3u >> long long  (3, shr)
   42: unsigned char 3u >> long long  (3, shr)
   43: unsigned char 200u >> long long  (3, shr)
   44: unsigned char 200u >> long long  (3, shr)
   45: unsigned char 3u >> unsigned long long  (3, shr)
   46: unsigned char 3u >> unsigned long long  (3, shr)
   47: unsigned char 200u >> unsigned long long  (3, shr)
   48: unsigned char 200u >> unsigned long long  (3, shr)
   49: short 21 >> signed char  (3, shr)
   50: short 21 >> signed char  (3, shr)
   51: short 21 >> unsigned char  (3, shr)
   52: short 21 >> unsigned char  (3, shr)
   53: short 21 >> short  (3, shr)
   54: short 21 >> short  (3, shr)
   55: short 21 >> unsigned short  (3, shr)
   56: short 21 >> unsigned short  (3, shr)
   57: short 21 >> int  (3, shr)
   58: short 21 >> int  (3, shr)
   59: short 21 >> unsigned  (3, shr)
   60: short 21 >> unsigned  (3, shr)
   61: short 21 >> long long  (3, shr)
   62: short 21 >> long long  (3, shr)
   63: short 21 >> unsigned long long  (3, shr)
   64: short 21 >> unsigned long long  (3, shr)
   65: unsigned short 5u >> signed char  (3, shr)
   66: unsigned short 5u >> signed char  (3, shr)
   67: unsigned short 300u >> signed char  (3, shr)
   68: unsigned short 300u >> signed char  (3, shr)
   69: unsigned short 5u >> unsigned char  (3, shr)
   70: unsigned short 5u >> unsigned char  (3, shr)
   71: unsigned short 300u >> unsigned char  (3, shr)
   72: unsigned short 300u >> unsigned char  (3, shr)
   73: unsigned short 5u >> short  (3, shr)
   74: unsigned short 5u >> short  (3, shr)
   75: unsigned short 300u >> short  (3, shr)
   76: unsigned short 300u >> short  (3, shr)
   77: unsigned short 5u >> unsigned short  (3, shr)
   78: unsigned short 5u >> unsigned short  (3, shr)
   79: unsigned short 300u >> unsigned short  (3, shr)
   80: unsigned short 300u >> unsigned short  (3, shr)
   81: unsigned short 5u >> int  (3, shr)
   82: unsigned short 5u >> int  (3, shr)
   83: unsigned short 300u >> int  (3, shr)
   84: unsigned short 300u >> int  (3, shr)
   85: unsigned short 5u >> unsigned  (3, shr)
   86: unsigned short 5u >> unsigned  (3, shr)
   87: unsigned short 300u >> unsigned  (3, shr)
   88: unsigned short 300u >> unsigned  (3, shr)
   89: unsigned short 5u >> long long  (3, shr)
   90: unsigned short 5u >> long long  (3, shr)
   91: unsigned short 300u >> long long  (3, shr)
   92: unsigned short 300u >> long long  (3, shr)
   93: unsigned short 5u >> unsigned long long  (3, shr)
   94: unsigned short 5u >> unsigned long long  (3, shr)
   95: unsigned short 300u >> unsigned long long  (3, shr)
   96: unsigned short 300u >> unsigned long long  (3, shr)
   97: int 11 >> signed char  (3, shr)
   98: int 11 >> signed char  (3, shr)
   99: int 11 >> unsigned char  (3, shr)
   100: int 11 >> unsigned char  (3, shr)
   101: int 11 >> short  (3, shr)
   102: int 11 >> short  (3, shr)
   103: int 11 >> unsigned short  (3, shr)
   104: int 11 >> unsigned short  (3, shr)
   105: int 11 >> int  (3, shr)
   106: int 11 >> int  (3, shr)
   107: int 11 >> unsigned  (3, shr)
   108: int 11 >> unsigned  (3, shr)
   109: int 11 >> long long  (3, shr)
   110: int 11 >> long long  (3, shr)
   111: int 11 >> unsigned long long  (3, shr)
   112: int 11 >> unsigned long long  (3, shr)
   113: unsigned 9u >> signed char  (3, shr)
   114: unsigned 9u >> signed char  (3, shr)
   115: unsigned 3000000000u >> signed char  (3, shr)
   116: unsigned 3000000000u >> signed char  (3, shr)
   117: unsigned 9u >> unsigned char  (3, shr)
   118: unsigned 9u >> unsigned char  (3, shr)
   119: unsigned 3000000000u >> unsigned char  (3, shr)
   120: unsigned 3000000000u >> unsigned char  (3, shr)
   121: unsigned 9u >> short  (3, shr)
   122: unsigned 9u >> short  (3, shr)
   123: unsigned 3000000000u >> short  (3, shr)
   124: unsigned 3000000000u >> short  (3, shr)
   125: unsigned 9u >> unsigned short  (3, shr)
   126: unsigned 9u >> unsigned short  (3, shr)
   127: unsigned 3000000000u >> unsigned short  (3, shr)
   128: unsigned 3000000000u >> unsigned short  (3, shr)
   129: unsigned 9u >> int  (3, shr)
   130: unsigned 9u >> int  (3, shr)
   131: unsigned 3000000000u >> int  (3, shr)
   132: unsigned 3000000000u >> int  (3, shr)
   133: unsigned 9u >> unsigned  (3, shr)
   134: unsigned 9u >> unsigned  (3, shr)
   135: unsigned 3000000000u >> unsigned  (3, shr)
   136: unsigned 3000000000u >> unsigned  (3, shr)
   137: unsigned 9u >> long long  (3, shr)
   138: unsigned 9u >> long long  (3, shr)
   139: unsigned 3000000000u >> long long  (3, shr)
   140: unsigned 3000000000u >> long long  (3, shr)
   141: unsigned 9u >> unsigned long long  (3, shr)
   142: unsigned 9u >> unsigned long long  (3, shr)
   143: unsigned 3000000000u >> unsigned long long  (3, shr)
   144: unsigned 3000000000u >> unsigned long long  (3, shr)
   145: long long 13LL >> signed char  (3, shr)
   146: long long 13LL >> signed char  (3, shr)
   147: long long 13LL >> unsigned char  (3, shr)
   148: long long 13LL >> unsigned char  (3, shr)
   149: long long 13LL >> short  (3, shr)
   150: long long 13LL >> short  (3, shr)
   151: long long 13LL >> unsigned short  (3, shr)
   152: long long 13LL >> unsigned short  (3, shr)
   153: long long 13LL >> int  (3, shr)
   154: long long 13LL >> int  (3, shr)
   155: long long 13LL >> unsigned  (3, shr)
   156: long long 13LL >> unsigned  (3, shr)
   157: long long 13LL >> long long  (3, shr)
   158: long long 13LL >> long long  (3, shr)
   159: long long 13LL >> unsigned long long  (3, shr)
   160: long long 13LL >> unsigned long long  (3, shr)
   161: unsigned long long 17ULL >> signed char  (3, shr)
   162: unsigned long long 17ULL >> signed char  (3, shr)
   163: unsigned long long 9223372036854775808ULL >> signed char  (3, shr)
   164: unsigned long long 9223372036854775808ULL >> signed char  (3, shr)
   165: unsigned long long 17ULL >> unsigned char  (3, shr)
   166: unsigned long long 17ULL >> unsigned char  (3, shr)
   167: unsigned long long 9223372036854775808ULL >> unsigned char  (3, shr)
   168: unsigned long long 9223372036854775808ULL >> unsigned char  (3, shr)
   169: unsigned long long 17ULL >> short  (3, shr)
   170: unsigned long long 17ULL >> short  (3, shr)
   171: unsigned long long 9223372036854775808ULL >> short  (3, shr)
   172: unsigned long long 9223372036854775808ULL >> short  (3, shr)
   173: unsigned long long 17ULL >> unsigned short  (3, shr)
   174: unsigned long long 17ULL >> unsigned short  (3, shr)
   175: unsigned long long 9223372036854775808ULL >> unsigned short  (3, shr)
   176: unsigned long long 9223372036854775808ULL >> unsigned short  (3, shr)
   177: unsigned long long 17ULL >> int  (3, shr)
   178: unsigned long long 17ULL >> int  (3, shr)
   179: unsigned long long 9223372036854775808ULL >> int  (3, shr)
   180: unsigned long long 9223372036854775808ULL >> int  (3, shr)
   181: unsigned long long 17ULL >> unsigned  (3, shr)
   182: unsigned long long 17ULL >> unsigned  (3, shr)
   183: unsigned long long 9223372036854775808ULL >> unsigned  (3, shr)
   184: unsigned long long 9223372036854775808ULL >> unsigned  (3, shr)
   185: unsigned long long 17ULL >> long long  (3, shr)
   186: unsigned long long 17ULL >> long long  (3, shr)
   187: unsigned long long 9223372036854775808ULL >> long long  (3, shr)
   188: unsigned long long 9223372036854775808ULL >> long long  (3, shr)
   189: unsigned long long 17ULL >> unsigned long long  (3, shr)
   190: unsigned long long 17ULL >> unsigned long long  (3, shr)
   191: unsigned long long 9223372036854775808ULL >> unsigned long long  (3, shr)
   192: unsigned long long 9223372036854775808ULL >> unsigned long long  (3, shr)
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
   0u,0u,0u,0u,0u,0u,
   0u,0u,0u,0u,0u,0u,
   0u,0u,0u,0u,0u,0u,
   775u,775u,0u,0u,775u,775u,
   0u,0u,775u,775u,0u,0u,
   775u,775u,0u,0u,775u,775u,
   0u,0u,775u,775u,0u,0u,
   775u,775u,0u,0u,775u,775u,
   62u,62u,62u,62u,62u,62u,
   62u,62u,62u,62u,62u,62u,
   62u,62u,62u,62u,0u,0u,
   1147u,1147u,0u,0u,1147u,1147u,
   0u,0u,1147u,1147u,0u,0u,
   1147u,1147u,0u,0u,1147u,1147u,
   0u,0u,1147u,1147u,0u,0u,
   1147u,1147u,0u,0u,1147u,1147u,
   31u,31u,31u,31u,31u,31u,
   31u,31u,31u,31u,31u,31u,
   31u,31u,31u,31u,31u,31u,
   3035065408u,3035065408u,31u,31u,3035065408u,3035065408u,
   31u,31u,3035065408u,3035065408u,31u,31u,
   3035065408u,3035065408u,31u,31u,3035065408u,3035065408u,
   31u,31u,3035065408u,3035065408u,31u,31u,
   3035065408u,3035065408u,31u,31u,3035065408u,3035065408u,
   31u,31u,31u,31u,31u,31u,
   31u,31u,31u,31u,31u,31u,
   31u,31u,31u,31u,62u,62u,
   268435456u,268435456u,62u,62u,268435456u,268435456u,
   62u,62u,268435456u,268435456u,62u,62u,
   268435456u,268435456u,62u,62u,268435456u,268435456u,
   62u,62u,268435456u,268435456u,62u,62u,
   268435456u,268435456u,62u,62u,268435456u,268435456u
};

#define CHECK(sig) do {                              \
   unsigned s_ = (unsigned)(sig);                     \
   if (!bad && s_ != expect[cell]) bad = cell + 1u;   \
   cell++;                                            \
} while (0)


int test_main(void)
{
   CHECK(isig(l_sc_0 >> r_sc_30));
   CHECK(isig(l_sc_0 >> r_sc_31));
   CHECK(usig(l_sc_0 >> r_uc_30));
   CHECK(usig(l_sc_0 >> r_uc_31));
   CHECK(isig(l_sc_0 >> r_sh_30));
   CHECK(isig(l_sc_0 >> r_sh_31));
   CHECK(usig(l_sc_0 >> r_us_30));
   CHECK(usig(l_sc_0 >> r_us_31));
   CHECK(isig(l_sc_0 >> r_si_30));
   CHECK(isig(l_sc_0 >> r_si_31));
   CHECK(usig(l_sc_0 >> r_ui_30));
   CHECK(usig(l_sc_0 >> r_ui_31));
   CHECK(isig(l_sc_0 >> r_sl_30));
   CHECK(isig(l_sc_0 >> r_sl_31));
   CHECK(usig(l_sc_0 >> r_ul_30));
   CHECK(usig(l_sc_0 >> r_ul_31));
   CHECK(usig(l_uc_0 >> r_sc_30));
   CHECK(usig(l_uc_0 >> r_sc_31));
   CHECK(usig(l_uc_1 >> r_sc_30));
   CHECK(usig(l_uc_1 >> r_sc_31));
   CHECK(usig(l_uc_0 >> r_uc_30));
   CHECK(usig(l_uc_0 >> r_uc_31));
   CHECK(usig(l_uc_1 >> r_uc_30));
   CHECK(usig(l_uc_1 >> r_uc_31));
   CHECK(usig(l_uc_0 >> r_sh_30));
   CHECK(usig(l_uc_0 >> r_sh_31));
   CHECK(usig(l_uc_1 >> r_sh_30));
   CHECK(usig(l_uc_1 >> r_sh_31));
   CHECK(usig(l_uc_0 >> r_us_30));
   CHECK(usig(l_uc_0 >> r_us_31));
   CHECK(usig(l_uc_1 >> r_us_30));
   CHECK(usig(l_uc_1 >> r_us_31));
   CHECK(usig(l_uc_0 >> r_si_30));
   CHECK(usig(l_uc_0 >> r_si_31));
   CHECK(usig(l_uc_1 >> r_si_30));
   CHECK(usig(l_uc_1 >> r_si_31));
   CHECK(usig(l_uc_0 >> r_ui_30));
   CHECK(usig(l_uc_0 >> r_ui_31));
   CHECK(usig(l_uc_1 >> r_ui_30));
   CHECK(usig(l_uc_1 >> r_ui_31));
   CHECK(usig(l_uc_0 >> r_sl_30));
   CHECK(usig(l_uc_0 >> r_sl_31));
   CHECK(usig(l_uc_1 >> r_sl_30));
   CHECK(usig(l_uc_1 >> r_sl_31));
   CHECK(usig(l_uc_0 >> r_ul_30));
   CHECK(usig(l_uc_0 >> r_ul_31));
   CHECK(usig(l_uc_1 >> r_ul_30));
   CHECK(usig(l_uc_1 >> r_ul_31));
   CHECK(isig(l_sh_0 >> r_sc_30));
   CHECK(isig(l_sh_0 >> r_sc_31));
   CHECK(usig(l_sh_0 >> r_uc_30));
   CHECK(usig(l_sh_0 >> r_uc_31));
   CHECK(isig(l_sh_0 >> r_sh_30));
   CHECK(isig(l_sh_0 >> r_sh_31));
   CHECK(usig(l_sh_0 >> r_us_30));
   CHECK(usig(l_sh_0 >> r_us_31));
   CHECK(isig(l_sh_0 >> r_si_30));
   CHECK(isig(l_sh_0 >> r_si_31));
   CHECK(usig(l_sh_0 >> r_ui_30));
   CHECK(usig(l_sh_0 >> r_ui_31));
   CHECK(isig(l_sh_0 >> r_sl_30));
   CHECK(isig(l_sh_0 >> r_sl_31));
   CHECK(usig(l_sh_0 >> r_ul_30));
   CHECK(usig(l_sh_0 >> r_ul_31));
   CHECK(usig(l_us_0 >> r_sc_30));
   CHECK(usig(l_us_0 >> r_sc_31));
   CHECK(usig(l_us_1 >> r_sc_30));
   CHECK(usig(l_us_1 >> r_sc_31));
   CHECK(usig(l_us_0 >> r_uc_30));
   CHECK(usig(l_us_0 >> r_uc_31));
   CHECK(usig(l_us_1 >> r_uc_30));
   CHECK(usig(l_us_1 >> r_uc_31));
   CHECK(usig(l_us_0 >> r_sh_30));
   CHECK(usig(l_us_0 >> r_sh_31));
   CHECK(usig(l_us_1 >> r_sh_30));
   CHECK(usig(l_us_1 >> r_sh_31));
   CHECK(usig(l_us_0 >> r_us_30));
   CHECK(usig(l_us_0 >> r_us_31));
   CHECK(usig(l_us_1 >> r_us_30));
   CHECK(usig(l_us_1 >> r_us_31));
   CHECK(usig(l_us_0 >> r_si_30));
   CHECK(usig(l_us_0 >> r_si_31));
   CHECK(usig(l_us_1 >> r_si_30));
   CHECK(usig(l_us_1 >> r_si_31));
   CHECK(usig(l_us_0 >> r_ui_30));
   CHECK(usig(l_us_0 >> r_ui_31));
   CHECK(usig(l_us_1 >> r_ui_30));
   CHECK(usig(l_us_1 >> r_ui_31));
   CHECK(usig(l_us_0 >> r_sl_30));
   CHECK(usig(l_us_0 >> r_sl_31));
   CHECK(usig(l_us_1 >> r_sl_30));
   CHECK(usig(l_us_1 >> r_sl_31));
   CHECK(usig(l_us_0 >> r_ul_30));
   CHECK(usig(l_us_0 >> r_ul_31));
   CHECK(usig(l_us_1 >> r_ul_30));
   CHECK(usig(l_us_1 >> r_ul_31));
   CHECK(isig(l_si_0 >> r_sc_30));
   CHECK(isig(l_si_0 >> r_sc_31));
   CHECK(usig(l_si_0 >> r_uc_30));
   CHECK(usig(l_si_0 >> r_uc_31));
   CHECK(isig(l_si_0 >> r_sh_30));
   CHECK(isig(l_si_0 >> r_sh_31));
   CHECK(usig(l_si_0 >> r_us_30));
   CHECK(usig(l_si_0 >> r_us_31));
   CHECK(isig(l_si_0 >> r_si_30));
   CHECK(isig(l_si_0 >> r_si_31));
   CHECK(usig(l_si_0 >> r_ui_30));
   CHECK(usig(l_si_0 >> r_ui_31));
   CHECK(isig(l_si_0 >> r_sl_30));
   CHECK(isig(l_si_0 >> r_sl_31));
   CHECK(usig(l_si_0 >> r_ul_30));
   CHECK(usig(l_si_0 >> r_ul_31));
   CHECK(usig(l_ui_0 >> r_sc_30));
   CHECK(usig(l_ui_0 >> r_sc_31));
   CHECK(usig(l_ui_1 >> r_sc_30));
   CHECK(usig(l_ui_1 >> r_sc_31));
   CHECK(usig(l_ui_0 >> r_uc_30));
   CHECK(usig(l_ui_0 >> r_uc_31));
   CHECK(usig(l_ui_1 >> r_uc_30));
   CHECK(usig(l_ui_1 >> r_uc_31));
   CHECK(usig(l_ui_0 >> r_sh_30));
   CHECK(usig(l_ui_0 >> r_sh_31));
   CHECK(usig(l_ui_1 >> r_sh_30));
   CHECK(usig(l_ui_1 >> r_sh_31));
   CHECK(usig(l_ui_0 >> r_us_30));
   CHECK(usig(l_ui_0 >> r_us_31));
   CHECK(usig(l_ui_1 >> r_us_30));
   CHECK(usig(l_ui_1 >> r_us_31));
   CHECK(usig(l_ui_0 >> r_si_30));
   CHECK(usig(l_ui_0 >> r_si_31));
   CHECK(usig(l_ui_1 >> r_si_30));
   CHECK(usig(l_ui_1 >> r_si_31));
   CHECK(usig(l_ui_0 >> r_ui_30));
   CHECK(usig(l_ui_0 >> r_ui_31));
   CHECK(usig(l_ui_1 >> r_ui_30));
   CHECK(usig(l_ui_1 >> r_ui_31));
   CHECK(usig(l_ui_0 >> r_sl_30));
   CHECK(usig(l_ui_0 >> r_sl_31));
   CHECK(usig(l_ui_1 >> r_sl_30));
   CHECK(usig(l_ui_1 >> r_sl_31));
   CHECK(usig(l_ui_0 >> r_ul_30));
   CHECK(usig(l_ui_0 >> r_ul_31));
   CHECK(usig(l_ui_1 >> r_ul_30));
   CHECK(usig(l_ui_1 >> r_ul_31));
   CHECK(isig(l_sl_0 >> r_sc_30));
   CHECK(isig(l_sl_0 >> r_sc_31));
   CHECK(usig(l_sl_0 >> r_uc_30));
   CHECK(usig(l_sl_0 >> r_uc_31));
   CHECK(isig(l_sl_0 >> r_sh_30));
   CHECK(isig(l_sl_0 >> r_sh_31));
   CHECK(usig(l_sl_0 >> r_us_30));
   CHECK(usig(l_sl_0 >> r_us_31));
   CHECK(isig(l_sl_0 >> r_si_30));
   CHECK(isig(l_sl_0 >> r_si_31));
   CHECK(usig(l_sl_0 >> r_ui_30));
   CHECK(usig(l_sl_0 >> r_ui_31));
   CHECK(isig(l_sl_0 >> r_sl_30));
   CHECK(isig(l_sl_0 >> r_sl_31));
   CHECK(usig(l_sl_0 >> r_ul_30));
   CHECK(usig(l_sl_0 >> r_ul_31));
   CHECK(usig(l_ul_0 >> r_sc_30));
   CHECK(usig(l_ul_0 >> r_sc_31));
   CHECK(usig(l_ul_1 >> r_sc_30));
   CHECK(usig(l_ul_1 >> r_sc_31));
   CHECK(usig(l_ul_0 >> r_uc_30));
   CHECK(usig(l_ul_0 >> r_uc_31));
   CHECK(usig(l_ul_1 >> r_uc_30));
   CHECK(usig(l_ul_1 >> r_uc_31));
   CHECK(usig(l_ul_0 >> r_sh_30));
   CHECK(usig(l_ul_0 >> r_sh_31));
   CHECK(usig(l_ul_1 >> r_sh_30));
   CHECK(usig(l_ul_1 >> r_sh_31));
   CHECK(usig(l_ul_0 >> r_us_30));
   CHECK(usig(l_ul_0 >> r_us_31));
   CHECK(usig(l_ul_1 >> r_us_30));
   CHECK(usig(l_ul_1 >> r_us_31));
   CHECK(usig(l_ul_0 >> r_si_30));
   CHECK(usig(l_ul_0 >> r_si_31));
   CHECK(usig(l_ul_1 >> r_si_30));
   CHECK(usig(l_ul_1 >> r_si_31));
   CHECK(usig(l_ul_0 >> r_ui_30));
   CHECK(usig(l_ul_0 >> r_ui_31));
   CHECK(usig(l_ul_1 >> r_ui_30));
   CHECK(usig(l_ul_1 >> r_ui_31));
   CHECK(usig(l_ul_0 >> r_sl_30));
   CHECK(usig(l_ul_0 >> r_sl_31));
   CHECK(usig(l_ul_1 >> r_sl_30));
   CHECK(usig(l_ul_1 >> r_sl_31));
   CHECK(usig(l_ul_0 >> r_ul_30));
   CHECK(usig(l_ul_0 >> r_ul_31));
   CHECK(usig(l_ul_1 >> r_ul_30));
   CHECK(usig(l_ul_1 >> r_ul_31));
   return (int)bad;
}
