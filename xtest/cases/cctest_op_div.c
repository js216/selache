// SPDX-License-Identifier: GPL-3.0
// cctest_op_div.c --- cctest case op_div
// Copyright (c) 2026 Jakob Kastelic

/* @expect 0x0 */
/* @exp_ticks 0x685 */
/* @sim_err 7.16 */

/* A nonzero answer is the index of the first cell that
   disagreed with the host, plus one:

   1: signed char 7 / signed char  (4, div)
   2: signed char 7 / unsigned char  (4, div)
   3: signed char 7 / short  (4, div)
   4: signed char 7 / unsigned short  (4, div)
   5: signed char 7 / int  (4, div)
   6: signed char 7 / unsigned  (4, div)
   7: signed char 7 / long long  (4, div)
   8: signed char 7 / unsigned long long  (4, div)
   9: signed char 7 / float  (4.0f, div)
   10: unsigned char 3u / signed char  (4, div)
   11: unsigned char 3u / unsigned char  (4, div)
   12: unsigned char 3u / short  (4, div)
   13: unsigned char 3u / unsigned short  (4, div)
   14: unsigned char 3u / int  (4, div)
   15: unsigned char 3u / unsigned  (4, div)
   16: unsigned char 3u / long long  (4, div)
   17: unsigned char 3u / unsigned long long  (4, div)
   18: unsigned char 3u / float  (4.0f, div)
   19: short 21 / signed char  (4, div)
   20: short 21 / unsigned char  (4, div)
   21: short 21 / short  (4, div)
   22: short 21 / unsigned short  (4, div)
   23: short 21 / int  (4, div)
   24: short 21 / unsigned  (4, div)
   25: short 21 / long long  (4, div)
   26: short 21 / unsigned long long  (4, div)
   27: short 21 / float  (4.0f, div)
   28: unsigned short 5u / signed char  (4, div)
   29: unsigned short 5u / unsigned char  (4, div)
   30: unsigned short 5u / short  (4, div)
   31: unsigned short 5u / unsigned short  (4, div)
   32: unsigned short 5u / int  (4, div)
   33: unsigned short 5u / unsigned  (4, div)
   34: unsigned short 5u / long long  (4, div)
   35: unsigned short 5u / unsigned long long  (4, div)
   36: unsigned short 5u / float  (4.0f, div)
   37: int 11 / signed char  (4, div)
   38: int 11 / unsigned char  (4, div)
   39: int 11 / short  (4, div)
   40: int 11 / unsigned short  (4, div)
   41: int 11 / int  (4, div)
   42: int 11 / unsigned  (4, div)
   43: int 11 / long long  (4, div)
   44: int 11 / unsigned long long  (4, div)
   45: int 11 / float  (4.0f, div)
   46: unsigned 9u / signed char  (4, div)
   47: unsigned 9u / unsigned char  (4, div)
   48: unsigned 9u / short  (4, div)
   49: unsigned 9u / unsigned short  (4, div)
   50: unsigned 9u / int  (4, div)
   51: unsigned 9u / unsigned  (4, div)
   52: unsigned 9u / long long  (4, div)
   53: unsigned 9u / unsigned long long  (4, div)
   54: unsigned 9u / float  (4.0f, div)
   55: long long 13LL / signed char  (4, div)
   56: long long 13LL / unsigned char  (4, div)
   57: long long 13LL / short  (4, div)
   58: long long 13LL / unsigned short  (4, div)
   59: long long 13LL / int  (4, div)
   60: long long 13LL / unsigned  (4, div)
   61: long long 13LL / long long  (4, div)
   62: long long 13LL / unsigned long long  (4, div)
   63: long long 13LL / float  (4.0f, div)
   64: unsigned long long 17ULL / signed char  (4, div)
   65: unsigned long long 17ULL / unsigned char  (4, div)
   66: unsigned long long 17ULL / short  (4, div)
   67: unsigned long long 17ULL / unsigned short  (4, div)
   68: unsigned long long 17ULL / int  (4, div)
   69: unsigned long long 17ULL / unsigned  (4, div)
   70: unsigned long long 17ULL / long long  (4, div)
   71: unsigned long long 17ULL / unsigned long long  (4, div)
   72: unsigned long long 17ULL / float  (4.0f, div)
   73: float 2.0f / signed char  (4, div)
   74: float 2.0f / unsigned char  (4, div)
   75: float 2.0f / short  (4, div)
   76: float 2.0f / unsigned short  (4, div)
   77: float 2.0f / int  (4, div)
   78: float 2.0f / unsigned  (4, div)
   79: float 2.0f / long long  (4, div)
   80: float 2.0f / unsigned long long  (4, div)
   81: float 2.0f / float  (4.0f, div)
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
static volatile signed char r_sc_40 = 4;
static volatile unsigned char r_uc_40 = 4;
static volatile short r_sh_40 = 4;
static volatile unsigned short r_us_40 = 4;
static volatile int r_si_40 = 4;
static volatile unsigned r_ui_40 = 4;
static volatile long long r_sl_40 = 4;
static volatile unsigned long long r_ul_40 = 4;
static volatile float r_fl_400 = 4.0f;
static volatile unsigned char l_uc_0 = 3u;
static volatile short l_sh_0 = 21;
static volatile unsigned short l_us_0 = 5u;
static volatile int l_si_0 = 11;
static volatile unsigned l_ui_0 = 9u;
static volatile long long l_sl_0 = 13LL;
static volatile unsigned long long l_ul_0 = 17ULL;
static volatile float l_fl_0 = 2.0f;
static const unsigned expect[81] = {
   31u,31u,31u,31u,31u,31u,
   31u,31u,1071644672u,0u,0u,0u,
   0u,0u,0u,0u,0u,1061158912u,
   155u,155u,155u,155u,155u,155u,
   155u,155u,1084751872u,31u,31u,31u,
   31u,31u,31u,31u,31u,1067450368u,
   62u,62u,62u,62u,62u,62u,
   62u,62u,1076887552u,62u,62u,62u,
   62u,62u,62u,62u,62u,1074790400u,
   93u,93u,93u,93u,93u,93u,
   93u,93u,1078984704u,124u,124u,124u,
   124u,124u,124u,124u,124u,1082654720u,
   1056964608u,1056964608u,1056964608u,1056964608u,1056964608u,1056964608u,
   1056964608u,1056964608u,1056964608u
};

#define CHECK(sig) do {                              \
   unsigned s_ = (unsigned)(sig);                     \
   if (!bad && s_ != expect[cell]) bad = cell + 1u;   \
   cell++;                                            \
} while (0)


int test_main(void)
{
   CHECK(isig(l_sc_0 / r_sc_40));
   CHECK(usig(l_sc_0 / r_uc_40));
   CHECK(isig(l_sc_0 / r_sh_40));
   CHECK(usig(l_sc_0 / r_us_40));
   CHECK(isig(l_sc_0 / r_si_40));
   CHECK(usig(l_sc_0 / r_ui_40));
   CHECK(isig(l_sc_0 / r_sl_40));
   CHECK(usig(l_sc_0 / r_ul_40));
   CHECK(fsig(l_sc_0 / r_fl_400));
   CHECK(usig(l_uc_0 / r_sc_40));
   CHECK(usig(l_uc_0 / r_uc_40));
   CHECK(usig(l_uc_0 / r_sh_40));
   CHECK(usig(l_uc_0 / r_us_40));
   CHECK(usig(l_uc_0 / r_si_40));
   CHECK(usig(l_uc_0 / r_ui_40));
   CHECK(usig(l_uc_0 / r_sl_40));
   CHECK(usig(l_uc_0 / r_ul_40));
   CHECK(fsig(l_uc_0 / r_fl_400));
   CHECK(isig(l_sh_0 / r_sc_40));
   CHECK(usig(l_sh_0 / r_uc_40));
   CHECK(isig(l_sh_0 / r_sh_40));
   CHECK(usig(l_sh_0 / r_us_40));
   CHECK(isig(l_sh_0 / r_si_40));
   CHECK(usig(l_sh_0 / r_ui_40));
   CHECK(isig(l_sh_0 / r_sl_40));
   CHECK(usig(l_sh_0 / r_ul_40));
   CHECK(fsig(l_sh_0 / r_fl_400));
   CHECK(usig(l_us_0 / r_sc_40));
   CHECK(usig(l_us_0 / r_uc_40));
   CHECK(usig(l_us_0 / r_sh_40));
   CHECK(usig(l_us_0 / r_us_40));
   CHECK(usig(l_us_0 / r_si_40));
   CHECK(usig(l_us_0 / r_ui_40));
   CHECK(usig(l_us_0 / r_sl_40));
   CHECK(usig(l_us_0 / r_ul_40));
   CHECK(fsig(l_us_0 / r_fl_400));
   CHECK(isig(l_si_0 / r_sc_40));
   CHECK(usig(l_si_0 / r_uc_40));
   CHECK(isig(l_si_0 / r_sh_40));
   CHECK(usig(l_si_0 / r_us_40));
   CHECK(isig(l_si_0 / r_si_40));
   CHECK(usig(l_si_0 / r_ui_40));
   CHECK(isig(l_si_0 / r_sl_40));
   CHECK(usig(l_si_0 / r_ul_40));
   CHECK(fsig(l_si_0 / r_fl_400));
   CHECK(usig(l_ui_0 / r_sc_40));
   CHECK(usig(l_ui_0 / r_uc_40));
   CHECK(usig(l_ui_0 / r_sh_40));
   CHECK(usig(l_ui_0 / r_us_40));
   CHECK(usig(l_ui_0 / r_si_40));
   CHECK(usig(l_ui_0 / r_ui_40));
   CHECK(usig(l_ui_0 / r_sl_40));
   CHECK(usig(l_ui_0 / r_ul_40));
   CHECK(fsig(l_ui_0 / r_fl_400));
   CHECK(isig(l_sl_0 / r_sc_40));
   CHECK(usig(l_sl_0 / r_uc_40));
   CHECK(isig(l_sl_0 / r_sh_40));
   CHECK(usig(l_sl_0 / r_us_40));
   CHECK(isig(l_sl_0 / r_si_40));
   CHECK(usig(l_sl_0 / r_ui_40));
   CHECK(isig(l_sl_0 / r_sl_40));
   CHECK(usig(l_sl_0 / r_ul_40));
   CHECK(fsig(l_sl_0 / r_fl_400));
   CHECK(usig(l_ul_0 / r_sc_40));
   CHECK(usig(l_ul_0 / r_uc_40));
   CHECK(usig(l_ul_0 / r_sh_40));
   CHECK(usig(l_ul_0 / r_us_40));
   CHECK(usig(l_ul_0 / r_si_40));
   CHECK(usig(l_ul_0 / r_ui_40));
   CHECK(usig(l_ul_0 / r_sl_40));
   CHECK(usig(l_ul_0 / r_ul_40));
   CHECK(fsig(l_ul_0 / r_fl_400));
   CHECK(fsig(l_fl_0 / r_sc_40));
   CHECK(fsig(l_fl_0 / r_uc_40));
   CHECK(fsig(l_fl_0 / r_sh_40));
   CHECK(fsig(l_fl_0 / r_us_40));
   CHECK(fsig(l_fl_0 / r_si_40));
   CHECK(fsig(l_fl_0 / r_ui_40));
   CHECK(fsig(l_fl_0 / r_sl_40));
   CHECK(fsig(l_fl_0 / r_ul_40));
   CHECK(fsig(l_fl_0 / r_fl_400));
   return (int)bad;
}
