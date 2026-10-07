// SPDX-License-Identifier: GPL-3.0
// cctest_op_mod.c --- cctest case op_mod
// Copyright (c) 2026 Jakob Kastelic

/* @expect 0x0 */
/* @exp_ticks 0x5e4 */
/* @sim_err 7.27 */

/* A nonzero answer is the index of the first cell that
   disagreed with the host, plus one:

   1: signed char 7 % signed char  (4, mod)
   2: signed char 7 % unsigned char  (4, mod)
   3: signed char 7 % short  (4, mod)
   4: signed char 7 % unsigned short  (4, mod)
   5: signed char 7 % int  (4, mod)
   6: signed char 7 % unsigned  (4, mod)
   7: signed char 7 % long long  (4, mod)
   8: signed char 7 % unsigned long long  (4, mod)
   9: unsigned char 3u % signed char  (4, mod)
   10: unsigned char 3u % unsigned char  (4, mod)
   11: unsigned char 3u % short  (4, mod)
   12: unsigned char 3u % unsigned short  (4, mod)
   13: unsigned char 3u % int  (4, mod)
   14: unsigned char 3u % unsigned  (4, mod)
   15: unsigned char 3u % long long  (4, mod)
   16: unsigned char 3u % unsigned long long  (4, mod)
   17: short 21 % signed char  (4, mod)
   18: short 21 % unsigned char  (4, mod)
   19: short 21 % short  (4, mod)
   20: short 21 % unsigned short  (4, mod)
   21: short 21 % int  (4, mod)
   22: short 21 % unsigned  (4, mod)
   23: short 21 % long long  (4, mod)
   24: short 21 % unsigned long long  (4, mod)
   25: unsigned short 5u % signed char  (4, mod)
   26: unsigned short 5u % unsigned char  (4, mod)
   27: unsigned short 5u % short  (4, mod)
   28: unsigned short 5u % unsigned short  (4, mod)
   29: unsigned short 5u % int  (4, mod)
   30: unsigned short 5u % unsigned  (4, mod)
   31: unsigned short 5u % long long  (4, mod)
   32: unsigned short 5u % unsigned long long  (4, mod)
   33: int 11 % signed char  (4, mod)
   34: int 11 % unsigned char  (4, mod)
   35: int 11 % short  (4, mod)
   36: int 11 % unsigned short  (4, mod)
   37: int 11 % int  (4, mod)
   38: int 11 % unsigned  (4, mod)
   39: int 11 % long long  (4, mod)
   40: int 11 % unsigned long long  (4, mod)
   41: unsigned 9u % signed char  (4, mod)
   42: unsigned 9u % unsigned char  (4, mod)
   43: unsigned 9u % short  (4, mod)
   44: unsigned 9u % unsigned short  (4, mod)
   45: unsigned 9u % int  (4, mod)
   46: unsigned 9u % unsigned  (4, mod)
   47: unsigned 9u % long long  (4, mod)
   48: unsigned 9u % unsigned long long  (4, mod)
   49: long long 13LL % signed char  (4, mod)
   50: long long 13LL % unsigned char  (4, mod)
   51: long long 13LL % short  (4, mod)
   52: long long 13LL % unsigned short  (4, mod)
   53: long long 13LL % int  (4, mod)
   54: long long 13LL % unsigned  (4, mod)
   55: long long 13LL % long long  (4, mod)
   56: long long 13LL % unsigned long long  (4, mod)
   57: unsigned long long 17ULL % signed char  (4, mod)
   58: unsigned long long 17ULL % unsigned char  (4, mod)
   59: unsigned long long 17ULL % short  (4, mod)
   60: unsigned long long 17ULL % unsigned short  (4, mod)
   61: unsigned long long 17ULL % int  (4, mod)
   62: unsigned long long 17ULL % unsigned  (4, mod)
   63: unsigned long long 17ULL % long long  (4, mod)
   64: unsigned long long 17ULL % unsigned long long  (4, mod)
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
static volatile unsigned char l_uc_0 = 3u;
static volatile short l_sh_0 = 21;
static volatile unsigned short l_us_0 = 5u;
static volatile int l_si_0 = 11;
static volatile unsigned l_ui_0 = 9u;
static volatile long long l_sl_0 = 13LL;
static volatile unsigned long long l_ul_0 = 17ULL;
static const unsigned expect[64] = {
   93u,93u,93u,93u,93u,93u,
   93u,93u,93u,93u,93u,93u,
   93u,93u,93u,93u,31u,31u,
   31u,31u,31u,31u,31u,31u,
   31u,31u,31u,31u,31u,31u,
   31u,31u,93u,93u,93u,93u,
   93u,93u,93u,93u,31u,31u,
   31u,31u,31u,31u,31u,31u,
   31u,31u,31u,31u,31u,31u,
   31u,31u,31u,31u,31u,31u,
   31u,31u,31u,31u
};

#define CHECK(sig) do {                              \
   unsigned s_ = (unsigned)(sig);                     \
   if (!bad && s_ != expect[cell]) bad = cell + 1u;   \
   cell++;                                            \
} while (0)


int test_main(void)
{
   CHECK(isig(l_sc_0 % r_sc_40));
   CHECK(usig(l_sc_0 % r_uc_40));
   CHECK(isig(l_sc_0 % r_sh_40));
   CHECK(usig(l_sc_0 % r_us_40));
   CHECK(isig(l_sc_0 % r_si_40));
   CHECK(usig(l_sc_0 % r_ui_40));
   CHECK(isig(l_sc_0 % r_sl_40));
   CHECK(usig(l_sc_0 % r_ul_40));
   CHECK(usig(l_uc_0 % r_sc_40));
   CHECK(usig(l_uc_0 % r_uc_40));
   CHECK(usig(l_uc_0 % r_sh_40));
   CHECK(usig(l_uc_0 % r_us_40));
   CHECK(usig(l_uc_0 % r_si_40));
   CHECK(usig(l_uc_0 % r_ui_40));
   CHECK(usig(l_uc_0 % r_sl_40));
   CHECK(usig(l_uc_0 % r_ul_40));
   CHECK(isig(l_sh_0 % r_sc_40));
   CHECK(usig(l_sh_0 % r_uc_40));
   CHECK(isig(l_sh_0 % r_sh_40));
   CHECK(usig(l_sh_0 % r_us_40));
   CHECK(isig(l_sh_0 % r_si_40));
   CHECK(usig(l_sh_0 % r_ui_40));
   CHECK(isig(l_sh_0 % r_sl_40));
   CHECK(usig(l_sh_0 % r_ul_40));
   CHECK(usig(l_us_0 % r_sc_40));
   CHECK(usig(l_us_0 % r_uc_40));
   CHECK(usig(l_us_0 % r_sh_40));
   CHECK(usig(l_us_0 % r_us_40));
   CHECK(usig(l_us_0 % r_si_40));
   CHECK(usig(l_us_0 % r_ui_40));
   CHECK(usig(l_us_0 % r_sl_40));
   CHECK(usig(l_us_0 % r_ul_40));
   CHECK(isig(l_si_0 % r_sc_40));
   CHECK(usig(l_si_0 % r_uc_40));
   CHECK(isig(l_si_0 % r_sh_40));
   CHECK(usig(l_si_0 % r_us_40));
   CHECK(isig(l_si_0 % r_si_40));
   CHECK(usig(l_si_0 % r_ui_40));
   CHECK(isig(l_si_0 % r_sl_40));
   CHECK(usig(l_si_0 % r_ul_40));
   CHECK(usig(l_ui_0 % r_sc_40));
   CHECK(usig(l_ui_0 % r_uc_40));
   CHECK(usig(l_ui_0 % r_sh_40));
   CHECK(usig(l_ui_0 % r_us_40));
   CHECK(usig(l_ui_0 % r_si_40));
   CHECK(usig(l_ui_0 % r_ui_40));
   CHECK(usig(l_ui_0 % r_sl_40));
   CHECK(usig(l_ui_0 % r_ul_40));
   CHECK(isig(l_sl_0 % r_sc_40));
   CHECK(usig(l_sl_0 % r_uc_40));
   CHECK(isig(l_sl_0 % r_sh_40));
   CHECK(usig(l_sl_0 % r_us_40));
   CHECK(isig(l_sl_0 % r_si_40));
   CHECK(usig(l_sl_0 % r_ui_40));
   CHECK(isig(l_sl_0 % r_sl_40));
   CHECK(usig(l_sl_0 % r_ul_40));
   CHECK(usig(l_ul_0 % r_sc_40));
   CHECK(usig(l_ul_0 % r_uc_40));
   CHECK(usig(l_ul_0 % r_sh_40));
   CHECK(usig(l_ul_0 % r_us_40));
   CHECK(usig(l_ul_0 % r_si_40));
   CHECK(usig(l_ul_0 % r_ui_40));
   CHECK(usig(l_ul_0 % r_sl_40));
   CHECK(usig(l_ul_0 % r_ul_40));
   return (int)bad;
}
