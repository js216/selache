// SPDX-License-Identifier: GPL-3.0
// cctest_csmith_000007dc.c --- cctest case csmith_000007dc (csmith seed 2012)
// Copyright (c) 2026 Jakob Kastelic

/* @expect 0xf0bfbd03 */
/* @exp_ticks 0x2bc0 */
/* @sim_err 4677 */

#include <float.h>
#include <iso646.h>
#include <limits.h>
#include <math.h>
#include <stdarg.h>
#include <stdbool.h>
#include <stddef.h>
#include <stdint.h>
#include <stdio.h>
#include <string.h>

static unsigned int crc32_tab[256];
static unsigned int crc32_context = 0xFFFFFFFFUL;

static void crc32_gentab(void)
{
   int i, j;
   unsigned int crc;
   for (i = 0; i < 256; i++) {
      crc = (unsigned int)i;
      for (j = 0; j < 8; j++)
         crc = (crc & 1U) ? ((crc >> 1) ^ 0xEDB88320UL) : (crc >> 1);
      crc32_tab[i] = crc;
   }
}

static void crc32_byte(unsigned char b)
{
   crc32_context = ((crc32_context >> 8) & 0x00FFFFFFUL) ^
                   crc32_tab[(crc32_context ^ (unsigned int)b) & 0xFFU];
}

static void transparent_crc(unsigned long long val, const char *vname, int flag)
{
   int i;
   (void)vname;
   (void)flag;
   for (i = 0; i < 8; i++)
      crc32_byte((unsigned char)((val >> (i * 8)) & 0xFFULL));
}

static void platform_main_begin(void) {}

static int8_t
safe_unary_minus_func_int8_t_s(int8_t si )
{
 
  return
    -si;
}
static int8_t
safe_add_func_int8_t_s_s(int8_t si1, int8_t si2 )
{
 
  return
    (si1 + si2);
}
static int8_t
safe_sub_func_int8_t_s_s(int8_t si1, int8_t si2 )
{
 
  return
    (si1 - si2);
}
static int8_t
safe_mul_func_int8_t_s_s(int8_t si1, int8_t si2 )
{
 
  return
    si1 * si2;
}
static int8_t
safe_mod_func_int8_t_s_s(int8_t si1, int8_t si2 )
{
 
  return
    ((si2 == 0) || ((si1 == (-128)) && (si2 == (-1)))) ?
    ((si1)) :
    (si1 % si2);
}
static int8_t
safe_div_func_int8_t_s_s(int8_t si1, int8_t si2 )
{
 
  return
    ((si2 == 0) || ((si1 == (-128)) && (si2 == (-1)))) ?
    ((si1)) :
    (si1 / si2);
}
static int8_t
safe_lshift_func_int8_t_s_s(int8_t left, int right )
{
 
  return
    ((left < 0) || (((int)right) < 0) || (((int)right) >= 32) || (left > ((127) >> ((int)right)))) ?
    ((left)) :
    (left << ((int)right));
}
static int8_t
safe_lshift_func_int8_t_s_u(int8_t left, unsigned int right )
{
 
  return
    ((left < 0) || (((unsigned int)right) >= 32) || (left > ((127) >> ((unsigned int)right)))) ?
    ((left)) :
    (left << ((unsigned int)right));
}
static int8_t
safe_rshift_func_int8_t_s_s(int8_t left, int right )
{
 
  return
    ((left < 0) || (((int)right) < 0) || (((int)right) >= 32))?
    ((left)) :
    (left >> ((int)right));
}
static int8_t
safe_rshift_func_int8_t_s_u(int8_t left, unsigned int right )
{
 
  return
    ((left < 0) || (((unsigned int)right) >= 32)) ?
    ((left)) :
    (left >> ((unsigned int)right));
}
static int16_t
safe_unary_minus_func_int16_t_s(int16_t si )
{
 
  return
    -si;
}
static int16_t
safe_add_func_int16_t_s_s(int16_t si1, int16_t si2 )
{
 
  return
    (si1 + si2);
}
static int16_t
safe_sub_func_int16_t_s_s(int16_t si1, int16_t si2 )
{
 
  return
    (si1 - si2);
}
static int16_t
safe_mul_func_int16_t_s_s(int16_t si1, int16_t si2 )
{
 
  return
    si1 * si2;
}
static int16_t
safe_mod_func_int16_t_s_s(int16_t si1, int16_t si2 )
{
 
  return
    ((si2 == 0) || ((si1 == (-32767-1)) && (si2 == (-1)))) ?
    ((si1)) :
    (si1 % si2);
}
static int16_t
safe_div_func_int16_t_s_s(int16_t si1, int16_t si2 )
{
 
  return
    ((si2 == 0) || ((si1 == (-32767-1)) && (si2 == (-1)))) ?
    ((si1)) :
    (si1 / si2);
}
static int16_t
safe_lshift_func_int16_t_s_s(int16_t left, int right )
{
 
  return
    ((left < 0) || (((int)right) < 0) || (((int)right) >= 32) || (left > ((32767) >> ((int)right)))) ?
    ((left)) :
    (left << ((int)right));
}
static int16_t
safe_lshift_func_int16_t_s_u(int16_t left, unsigned int right )
{
 
  return
    ((left < 0) || (((unsigned int)right) >= 32) || (left > ((32767) >> ((unsigned int)right)))) ?
    ((left)) :
    (left << ((unsigned int)right));
}
static int16_t
safe_rshift_func_int16_t_s_s(int16_t left, int right )
{
 
  return
    ((left < 0) || (((int)right) < 0) || (((int)right) >= 32))?
    ((left)) :
    (left >> ((int)right));
}
static int16_t
safe_rshift_func_int16_t_s_u(int16_t left, unsigned int right )
{
 
  return
    ((left < 0) || (((unsigned int)right) >= 32)) ?
    ((left)) :
    (left >> ((unsigned int)right));
}
static int32_t
safe_unary_minus_func_int32_t_s(int32_t si )
{
 
  return
    (si==(-2147483647-1)) ?
    ((si)) :
    -si;
}
static int32_t
safe_add_func_int32_t_s_s(int32_t si1, int32_t si2 )
{
 
  return
    (((si1>0) && (si2>0) && (si1 > ((2147483647)-si2))) || ((si1<0) && (si2<0) && (si1 < ((-2147483647-1)-si2)))) ?
    ((si1)) :
    (si1 + si2);
}
static int32_t
safe_sub_func_int32_t_s_s(int32_t si1, int32_t si2 )
{
 
  return
    (((si1^si2) & (((si1 ^ ((si1^si2) & (~(2147483647))))-si2)^si2)) < 0) ?
    ((si1)) :
    (si1 - si2);
}
static int32_t
safe_mul_func_int32_t_s_s(int32_t si1, int32_t si2 )
{
 
  return
    (((si1 > 0) && (si2 > 0) && (si1 > ((2147483647) / si2))) || ((si1 > 0) && (si2 <= 0) && (si2 < ((-2147483647-1) / si1))) || ((si1 <= 0) && (si2 > 0) && (si1 < ((-2147483647-1) / si2))) || ((si1 <= 0) && (si2 <= 0) && (si1 != 0) && (si2 < ((2147483647) / si1)))) ?
    ((si1)) :
    si1 * si2;
}
static int32_t
safe_mod_func_int32_t_s_s(int32_t si1, int32_t si2 )
{
 
  return
    ((si2 == 0) || ((si1 == (-2147483647-1)) && (si2 == (-1)))) ?
    ((si1)) :
    (si1 % si2);
}
static int32_t
safe_div_func_int32_t_s_s(int32_t si1, int32_t si2 )
{
 
  return
    ((si2 == 0) || ((si1 == (-2147483647-1)) && (si2 == (-1)))) ?
    ((si1)) :
    (si1 / si2);
}
static int32_t
safe_lshift_func_int32_t_s_s(int32_t left, int right )
{
 
  return
    ((left < 0) || (((int)right) < 0) || (((int)right) >= 32) || (left > ((2147483647) >> ((int)right)))) ?
    ((left)) :
    (left << ((int)right));
}
static int32_t
safe_lshift_func_int32_t_s_u(int32_t left, unsigned int right )
{
 
  return
    ((left < 0) || (((unsigned int)right) >= 32) || (left > ((2147483647) >> ((unsigned int)right)))) ?
    ((left)) :
    (left << ((unsigned int)right));
}
static int32_t
safe_rshift_func_int32_t_s_s(int32_t left, int right )
{
 
  return
    ((left < 0) || (((int)right) < 0) || (((int)right) >= 32))?
    ((left)) :
    (left >> ((int)right));
}
static int32_t
safe_rshift_func_int32_t_s_u(int32_t left, unsigned int right )
{
 
  return
    ((left < 0) || (((unsigned int)right) >= 32)) ?
    ((left)) :
    (left >> ((unsigned int)right));
}
static int64_t
safe_unary_minus_func_int64_t_s(int64_t si )
{
 
  return
    (si==(-9223372036854775807L -1)) ?
    ((si)) :
    -si;
}
static int64_t
safe_add_func_int64_t_s_s(int64_t si1, int64_t si2 )
{
 
  return
    (((si1>0) && (si2>0) && (si1 > ((9223372036854775807L)-si2))) || ((si1<0) && (si2<0) && (si1 < ((-9223372036854775807L -1)-si2)))) ?
    ((si1)) :
    (si1 + si2);
}
static int64_t
safe_sub_func_int64_t_s_s(int64_t si1, int64_t si2 )
{
 
  return
    (((si1^si2) & (((si1 ^ ((si1^si2) & (~(9223372036854775807L))))-si2)^si2)) < 0) ?
    ((si1)) :
    (si1 - si2);
}
static int64_t
safe_mul_func_int64_t_s_s(int64_t si1, int64_t si2 )
{
 
  return
    (((si1 > 0) && (si2 > 0) && (si1 > ((9223372036854775807L) / si2))) || ((si1 > 0) && (si2 <= 0) && (si2 < ((-9223372036854775807L -1) / si1))) || ((si1 <= 0) && (si2 > 0) && (si1 < ((-9223372036854775807L -1) / si2))) || ((si1 <= 0) && (si2 <= 0) && (si1 != 0) && (si2 < ((9223372036854775807L) / si1)))) ?
    ((si1)) :
    si1 * si2;
}
static int64_t
safe_mod_func_int64_t_s_s(int64_t si1, int64_t si2 )
{
 
  return
    ((si2 == 0) || ((si1 == (-9223372036854775807L -1)) && (si2 == (-1)))) ?
    ((si1)) :
    (si1 % si2);
}
static int64_t
safe_div_func_int64_t_s_s(int64_t si1, int64_t si2 )
{
 
  return
    ((si2 == 0) || ((si1 == (-9223372036854775807L -1)) && (si2 == (-1)))) ?
    ((si1)) :
    (si1 / si2);
}
static int64_t
safe_lshift_func_int64_t_s_s(int64_t left, int right )
{
 
  return
    ((left < 0) || (((int)right) < 0) || (((int)right) >= 32) || (left > ((9223372036854775807L) >> ((int)right)))) ?
    ((left)) :
    (left << ((int)right));
}
static int64_t
safe_lshift_func_int64_t_s_u(int64_t left, unsigned int right )
{
 
  return
    ((left < 0) || (((unsigned int)right) >= 32) || (left > ((9223372036854775807L) >> ((unsigned int)right)))) ?
    ((left)) :
    (left << ((unsigned int)right));
}
static int64_t
safe_rshift_func_int64_t_s_s(int64_t left, int right )
{
 
  return
    ((left < 0) || (((int)right) < 0) || (((int)right) >= 32))?
    ((left)) :
    (left >> ((int)right));
}
static int64_t
safe_rshift_func_int64_t_s_u(int64_t left, unsigned int right )
{
 
  return
    ((left < 0) || (((unsigned int)right) >= 32)) ?
    ((left)) :
    (left >> ((unsigned int)right));
}
static uint8_t
safe_unary_minus_func_uint8_t_u(uint8_t ui )
{
 
  return -ui;
}
static uint8_t
safe_add_func_uint8_t_u_u(uint8_t ui1, uint8_t ui2 )
{
 
  return ui1 + ui2;
}
static uint8_t
safe_sub_func_uint8_t_u_u(uint8_t ui1, uint8_t ui2 )
{
 
  return ui1 - ui2;
}
static uint8_t
safe_mul_func_uint8_t_u_u(uint8_t ui1, uint8_t ui2 )
{
 
  return ((unsigned int)ui1) * ((unsigned int)ui2);
}
static uint8_t
safe_mod_func_uint8_t_u_u(uint8_t ui1, uint8_t ui2 )
{
 
  return
    (ui2 == 0) ?
    ((ui1)) :
    (ui1 % ui2);
}
static uint8_t
safe_div_func_uint8_t_u_u(uint8_t ui1, uint8_t ui2 )
{
 
  return
    (ui2 == 0) ?
    ((ui1)) :
    (ui1 / ui2);
}
static uint8_t
safe_lshift_func_uint8_t_u_s(uint8_t left, int right )
{
 
  return
    ((((int)right) < 0) || (((int)right) >= 32) || (left > ((255) >> ((int)right)))) ?
    ((left)) :
    (left << ((int)right));
}
static uint8_t
safe_lshift_func_uint8_t_u_u(uint8_t left, unsigned int right )
{
 
  return
    ((((unsigned int)right) >= 32) || (left > ((255) >> ((unsigned int)right)))) ?
    ((left)) :
    (left << ((unsigned int)right));
}
static uint8_t
safe_rshift_func_uint8_t_u_s(uint8_t left, int right )
{
 
  return
    ((((int)right) < 0) || (((int)right) >= 32)) ?
    ((left)) :
    (left >> ((int)right));
}
static uint8_t
safe_rshift_func_uint8_t_u_u(uint8_t left, unsigned int right )
{
 
  return
    (((unsigned int)right) >= 32) ?
    ((left)) :
    (left >> ((unsigned int)right));
}
static uint16_t
safe_unary_minus_func_uint16_t_u(uint16_t ui )
{
 
  return -ui;
}
static uint16_t
safe_add_func_uint16_t_u_u(uint16_t ui1, uint16_t ui2 )
{
 
  return ui1 + ui2;
}
static uint16_t
safe_sub_func_uint16_t_u_u(uint16_t ui1, uint16_t ui2 )
{
 
  return ui1 - ui2;
}
static uint16_t
safe_mul_func_uint16_t_u_u(uint16_t ui1, uint16_t ui2 )
{
 
  return ((unsigned int)ui1) * ((unsigned int)ui2);
}
static uint16_t
safe_mod_func_uint16_t_u_u(uint16_t ui1, uint16_t ui2 )
{
 
  return
    (ui2 == 0) ?
    ((ui1)) :
    (ui1 % ui2);
}
static uint16_t
safe_div_func_uint16_t_u_u(uint16_t ui1, uint16_t ui2 )
{
 
  return
    (ui2 == 0) ?
    ((ui1)) :
    (ui1 / ui2);
}
static uint16_t
safe_lshift_func_uint16_t_u_s(uint16_t left, int right )
{
 
  return
    ((((int)right) < 0) || (((int)right) >= 32) || (left > ((65535) >> ((int)right)))) ?
    ((left)) :
    (left << ((int)right));
}
static uint16_t
safe_lshift_func_uint16_t_u_u(uint16_t left, unsigned int right )
{
 
  return
    ((((unsigned int)right) >= 32) || (left > ((65535) >> ((unsigned int)right)))) ?
    ((left)) :
    (left << ((unsigned int)right));
}
static uint16_t
safe_rshift_func_uint16_t_u_s(uint16_t left, int right )
{
 
  return
    ((((int)right) < 0) || (((int)right) >= 32)) ?
    ((left)) :
    (left >> ((int)right));
}
static uint16_t
safe_rshift_func_uint16_t_u_u(uint16_t left, unsigned int right )
{
 
  return
    (((unsigned int)right) >= 32) ?
    ((left)) :
    (left >> ((unsigned int)right));
}
static uint32_t
safe_unary_minus_func_uint32_t_u(uint32_t ui )
{
 
  return -ui;
}
static uint32_t
safe_add_func_uint32_t_u_u(uint32_t ui1, uint32_t ui2 )
{
 
  return ui1 + ui2;
}
static uint32_t
safe_sub_func_uint32_t_u_u(uint32_t ui1, uint32_t ui2 )
{
 
  return ui1 - ui2;
}
static uint32_t
safe_mul_func_uint32_t_u_u(uint32_t ui1, uint32_t ui2 )
{
 
  return ((unsigned int)ui1) * ((unsigned int)ui2);
}
static uint32_t
safe_mod_func_uint32_t_u_u(uint32_t ui1, uint32_t ui2 )
{
 
  return
    (ui2 == 0) ?
    ((ui1)) :
    (ui1 % ui2);
}
static uint32_t
safe_div_func_uint32_t_u_u(uint32_t ui1, uint32_t ui2 )
{
 
  return
    (ui2 == 0) ?
    ((ui1)) :
    (ui1 / ui2);
}
static uint32_t
safe_lshift_func_uint32_t_u_s(uint32_t left, int right )
{
 
  return
    ((((int)right) < 0) || (((int)right) >= 32) || (left > ((4294967295U) >> ((int)right)))) ?
    ((left)) :
    (left << ((int)right));
}
static uint32_t
safe_lshift_func_uint32_t_u_u(uint32_t left, unsigned int right )
{
 
  return
    ((((unsigned int)right) >= 32) || (left > ((4294967295U) >> ((unsigned int)right)))) ?
    ((left)) :
    (left << ((unsigned int)right));
}
static uint32_t
safe_rshift_func_uint32_t_u_s(uint32_t left, int right )
{
 
  return
    ((((int)right) < 0) || (((int)right) >= 32)) ?
    ((left)) :
    (left >> ((int)right));
}
static uint32_t
safe_rshift_func_uint32_t_u_u(uint32_t left, unsigned int right )
{
 
  return
    (((unsigned int)right) >= 32) ?
    ((left)) :
    (left >> ((unsigned int)right));
}
static uint64_t
safe_unary_minus_func_uint64_t_u(uint64_t ui )
{
 
  return -ui;
}
static uint64_t
safe_add_func_uint64_t_u_u(uint64_t ui1, uint64_t ui2 )
{
 
  return ui1 + ui2;
}
static uint64_t
safe_sub_func_uint64_t_u_u(uint64_t ui1, uint64_t ui2 )
{
 
  return ui1 - ui2;
}
static uint64_t
safe_mul_func_uint64_t_u_u(uint64_t ui1, uint64_t ui2 )
{
 
  return ((unsigned long long)ui1) * ((unsigned long long)ui2);
}
static uint64_t
safe_mod_func_uint64_t_u_u(uint64_t ui1, uint64_t ui2 )
{
 
  return
    (ui2 == 0) ?
    ((ui1)) :
    (ui1 % ui2);
}
static uint64_t
safe_div_func_uint64_t_u_u(uint64_t ui1, uint64_t ui2 )
{
 
  return
    (ui2 == 0) ?
    ((ui1)) :
    (ui1 / ui2);
}
static uint64_t
safe_lshift_func_uint64_t_u_s(uint64_t left, int right )
{
 
  return
    ((((int)right) < 0) || (((int)right) >= 32) || (left > ((18446744073709551615UL) >> ((int)right)))) ?
    ((left)) :
    (left << ((int)right));
}
static uint64_t
safe_lshift_func_uint64_t_u_u(uint64_t left, unsigned int right )
{
 
  return
    ((((unsigned int)right) >= 32) || (left > ((18446744073709551615UL) >> ((unsigned int)right)))) ?
    ((left)) :
    (left << ((unsigned int)right));
}
static uint64_t
safe_rshift_func_uint64_t_u_s(uint64_t left, int right )
{
 
  return
    ((((int)right) < 0) || (((int)right) >= 32)) ?
    ((left)) :
    (left >> ((int)right));
}
static uint64_t
safe_rshift_func_uint64_t_u_u(uint64_t left, unsigned int right )
{
 
  return
    (((unsigned int)right) >= 32) ?
    ((left)) :
    (left >> ((unsigned int)right));
}
static float
safe_add_func_float_f_f(float sf1, float sf2 )
{
 
  return
    (fabsf((0.5f * sf1) + (0.5f * sf2)) > (0.5f * FLT_MAX)) ?
    (sf1) :
    (sf1 + sf2);
}
static float
safe_sub_func_float_f_f(float sf1, float sf2 )
{
 
  return
    (fabsf((0.5f * sf1) - (0.5f * sf2)) > (0.5f * FLT_MAX)) ?
    (sf1) :
    (sf1 - sf2);
}
static float
safe_mul_func_float_f_f(float sf1, float sf2 )
{
 
  return
    (fabsf((0x1.0p-100f * sf1) * (0x1.0p-28f * sf2)) > (0x1.0p-100f * (0x1.0p-28f * FLT_MAX))) ?
    (sf1) :
    (sf1 * sf2);
}
static float
safe_div_func_float_f_f(float sf1, float sf2 )
{
 
  return
    ((fabsf(sf2) < 1.0f) && (((sf2 == 0.0f) || (fabsf((0x1.0p-49f * sf1) / (0x1.0p100f * sf2))) > (0x1.0p-100f * (0x1.0p-49f * FLT_MAX))))) ?
    (sf1) :
    (sf1 / sf2);
}
static double
safe_add_func_double_f_f(double sf1, double sf2 )
{
 
  return
    (fabs((0.5 * sf1) + (0.5 * sf2)) > (0.5 * DBL_MAX)) ?
    (sf1) :
    (sf1 + sf2);
}
static double
safe_sub_func_double_f_f(double sf1, double sf2 )
{
 
  return
    (fabs((0.5 * sf1) - (0.5 * sf2)) > (0.5 * DBL_MAX)) ?
    (sf1) :
    (sf1 - sf2);
}
static double
safe_mul_func_double_f_f(double sf1, double sf2 )
{
 
  return
    (fabs((0x1.0p-100 * sf1) * (0x1.0p-924 * sf2)) > (0x1.0p-100 * (0x1.0p-924 * DBL_MAX))) ?
    (sf1) :
    (sf1 * sf2);
}
static double
safe_div_func_double_f_f(double sf1, double sf2 )
{
 
  return
    ((fabs(sf2) < 1.0) && (((sf2 == 0.0) || (fabs((0x1.0p-974 * sf1) / (0x1.0p100 * sf2))) > (0x1.0p-100 * (0x1.0p-974 * DBL_MAX))))) ?
    (sf1) :
    (sf1 / sf2);
}
static int32_t
safe_convert_func_float_to_int32_t(float sf1 )
{
 
  return
    ((sf1 <= (-2147483647-1)) || (sf1 >= (2147483647))) ?
    ((2147483647)) :
    ((int32_t)(sf1));
}

// Options:   -s 2012 -o /tmp/csmith_gen_ch2pwosb/csmith.c --concise --no-pointers --no-bitfields --max-funcs 4 --max-block-size 3 --max-block-depth 3 --max-expr-complexity 5 --max-array-dim 3 --max-array-len-per-dim 5 --max-struct-fields 6 --max-union-fields 4

static long __undefined;


struct S0 {
   volatile int16_t  f0;
   uint8_t  f1;
   volatile uint32_t  f2;
};

union U1 {
   uint16_t  f0;
};


static int32_t g_3 = (-7L);
static uint16_t g_4 = 0UL;
static int32_t g_50[3] = {0x5DF1563CL,0x5DF1563CL,0x5DF1563CL};
static uint8_t g_59 = 0x99L;
static uint16_t g_84 = 0x55DFL;
static int64_t g_94 = 6L;
static volatile struct S0 g_107 = {0xE7E3L,0x98L,4294967293UL};
static union U1 g_108 = {65535UL};
static int32_t g_128 = (-8L);
static volatile struct S0 g_141 = {0x73D5L,247UL,0x1BC9A48EL};
static volatile struct S0 g_142 = {0x7D0CL,0xF3L,0x38EFF280L};
static int32_t g_159 = 5L;
static int8_t g_162[1] = {0x71L};
static uint64_t g_163 = 0x8345FCB09B1B028DLL;
static uint32_t g_168 = 0xE53F41FDL;
static int32_t g_189 = 3L;
static volatile uint16_t g_190 = 0xA637L;
static volatile struct S0 g_193[3] = {{9L,246UL,0UL},{9L,246UL,0UL},{9L,246UL,0UL}};
static volatile struct S0 g_194 = {3L,0xAEL,4294967292UL};
static struct S0 g_196[4] = {{0xF96AL,4UL,0x68DC4A0EL},{0xF96AL,4UL,0x68DC4A0EL},{0xF96AL,4UL,0x68DC4A0EL},{0xF96AL,4UL,0x68DC4A0EL}};
static struct S0 g_197 = {0x1176L,0UL,0xEA00FD19L};
static struct S0 g_199 = {0xB6EDL,0x11L,0x8EEA47A0L};
static int64_t g_200 = 4L;
static volatile int64_t g_201 = 0x7869117D6C01FFE2LL;
static uint32_t g_202 = 0x7EC7B67EL;
static int64_t g_217 = 4L;
static struct S0 g_224 = {7L,0x76L,0UL};
static int32_t g_307[4][4][4] = {{{5L,1L,(-9L),1L},{5L,0xCDA17076L,0L,0L},{5L,(-1L),(-9L),(-1L)},{5L,0L,0L,0xCDA17076L}},{{5L,1L,(-9L),1L},{5L,0xCDA17076L,0L,0L},{5L,(-1L),(-9L),(-1L)},{5L,0L,0L,0xCDA17076L}},{{5L,1L,(-9L),1L},{5L,0xCDA17076L,0L,0L},{5L,(-1L),(-9L),(-1L)},{5L,0L,0L,0xCDA17076L}},{{5L,1L,(-9L),1L},{5L,0xCDA17076L,0L,0L},{5L,(-1L),(-9L),(-1L)},{5L,0L,0L,0xCDA17076L}}};
static int8_t g_316 = 0xDEL;
static volatile struct S0 g_333[4][3][5] = {{{{0x4D72L,0xB3L,4294967289UL},{0xBC33L,255UL,0UL},{-1L,255UL,0x7F1B8E7CL},{0xBAE6L,0xF4L,0xF759F007L},{-1L,255UL,0x7F1B8E7CL}},{{0xD96DL,5UL,1UL},{0xD96DL,5UL,1UL},{-1L,255UL,0x7F1B8E7CL},{0x22A4L,0x9CL,0x7993F51DL},{0x728CL,0x92L,0x305A8607L}},{{0x7817L,0UL,0xB7D9B12FL},{-1L,1UL,1UL},{0x44A9L,255UL,4294967290UL},{-7L,0UL,0xDA80F472L},{0xBAE6L,0xF4L,0xF759F007L}}},{{{3L,0xDCL,0x2D9593F4L},{-1L,0x92L,0x07282EA6L},{1L,8UL,1UL},{0xA5E2L,0UL,0xE22F3474L},{0x7817L,0UL,0xB7D9B12FL}},{{0xBC33L,255UL,0UL},{-1L,1UL,1UL},{4L,1UL,0x5EE99465L},{0x4D72L,0xB3L,4294967289UL},{1L,8UL,1UL}},{{0x39A2L,5UL,0x34CF9F92L},{0xD96DL,5UL,1UL},{0xA5E2L,0UL,0xE22F3474L},{0xD96DL,5UL,1UL},{0x39A2L,5UL,0x34CF9F92L}}},{{{0x39A2L,5UL,0x34CF9F92L},{0xBC33L,255UL,0UL},{3L,0xDCL,0x2D9593F4L},{0x7817L,0UL,0xB7D9B12FL},{0xD96DL,5UL,1UL}},{{0xBC33L,255UL,0UL},{0x728CL,0x92L,0x305A8607L},{0xDFCBL,6UL,4294967295UL},{3L,0xDCL,0x2D9593F4L},{0xA5E2L,0UL,0xE22F3474L}},{{3L,0xDCL,0x2D9593F4L},{0xDFCBL,6UL,4294967295UL},{0x728CL,0x92L,0x305A8607L},{0xBC33L,255UL,0UL},{0xD96DL,5UL,1UL}}},{{{0x7817L,0UL,0xB7D9B12FL},{3L,0xDCL,0x2D9593F4L},{0xBC33L,255UL,0UL},{0x39A2L,5UL,0x34CF9F92L},{0x39A2L,5UL,0x34CF9F92L}},{{0xD96DL,5UL,1UL},{0xA5E2L,0UL,0xE22F3474L},{0xD96DL,5UL,1UL},{0x39A2L,5UL,0x34CF9F92L},{1L,8UL,1UL}},{{0x4D72L,0xB3L,4294967289UL},{4L,1UL,0x5EE99465L},{-1L,1UL,1UL},{0xBC33L,255UL,0UL},{0x7817L,0UL,0xB7D9B12FL}}}};
static volatile struct S0 g_334 = {-6L,1UL,4294967295UL};



static uint32_t  func_1(void);
static uint64_t  func_19(int8_t  p_20, int64_t  p_21, uint16_t  p_22, const int16_t  p_23, uint32_t  p_24);
static uint16_t  func_31(uint16_t  p_32, int16_t  p_33, uint8_t  p_34, uint16_t  p_35);
static uint64_t  func_43(int32_t  p_44, int32_t  p_45, union U1  p_46);




static uint32_t  func_1(void)
{ 
    uint64_t l_2 = 6UL;
    int32_t l_7 = 0L;
    if ((g_3 = (l_2 &= 0xEC2DB221L)))
    { 
        int8_t l_18 = 0xC9L;
        int32_t l_330 = 1L;
        int64_t l_331 = (-1L);
        g_4 = g_3;
        g_307[1][0][3] = (safe_add_func_int32_t_s_s((l_7 >= ((safe_mod_func_uint8_t_u_u((((safe_add_func_uint32_t_u_u(((((safe_sub_func_int8_t_s_s(0L, (safe_mod_func_int16_t_s_s((safe_add_func_uint64_t_u_u(l_18, func_19(l_18, l_18, l_7, g_4, l_18))), l_7)))) , 9L) | g_200) , l_18), 0L)) , l_7) ^ l_18), 1L)) <= 1L)), (-1L)));
        if ((l_7 ^= 0x5FC9310AL))
        { 
            uint64_t l_323 = 1UL;
            int32_t l_332 = (-6L);
            union U1 l_335 = {0x734BL};
            g_334 = ((((((safe_unary_minus_func_int8_t_s(((safe_mul_func_int16_t_s_s((((!(l_2 , ((l_323 <= (safe_rshift_func_int8_t_s_s((safe_sub_func_uint32_t_u_u((l_7 , (l_330 &= ((safe_lshift_func_int8_t_s_s((((l_323 | g_194.f2) > g_59) && 0UL), g_197.f1)) != 0x99L))), l_331)), l_332))) == g_3))) & l_331) , 8L), l_7)) > l_331))) , l_2) >= l_323) || 4L) , g_108) , g_333[1][0][3]);
            g_307[1][0][1] = (l_335 , 0x178618A0L);
        }
        else
        { 
            return g_196[3].f0;
        }
    }
    else
    { 
        g_189 &= 5L;
    }
    for (g_217 = 0; (g_217 < 2); g_217++)
    { 
        g_128 &= ((l_7 = 0x45E32B3647BB7FCCLL) & (g_163++));
        return g_316;
    }
    return g_50[1];
}



static uint64_t  func_19(int8_t  p_20, int64_t  p_21, uint16_t  p_22, const int16_t  p_23, uint32_t  p_24)
{ 
    int32_t l_218 = 0xDCADDED1L;
    int32_t l_219[5][2][3] = {{{0x12EC71B3L,0x12EC71B3L,0L},{(-6L),0xD6E29E21L,0xE17D3F7CL}},{{0x3D7B6624L,0x12EC71B3L,0x3D7B6624L},{0x240BFACFL,(-6L),0x6C017CA1L}},{{(-6L),0x3D7B6624L,0x3D7B6624L},{0x6C017CA1L,0x240BFACFL,0xE17D3F7CL}},{{0x667E6DEFL,(-6L),0L},{0x6C017CA1L,0x6C017CA1L,(-1L)}},{{(-6L),0x667E6DEFL,1L},{0x240BFACFL,0x6C017CA1L,0x240BFACFL}}};
    int i, j, k;
    for (p_22 = 0; (p_22 > 40); p_22++)
    { 
        uint32_t l_216 = 18446744073709551614UL;
        int32_t l_220 = 1L;
        for (g_4 = 0; (g_4 != 52); g_4++)
        { 
            int32_t l_36 = 0L;
            if (p_22)
                break;
            if ((safe_mul_func_uint16_t_u_u(0x2B05L, (func_31((p_23 & p_23), l_36, p_21, p_20) && 65534UL))))
            { 
                g_107 = g_199;
            }
            else
            { 
                ++g_202;
            }
        }
        for (g_197.f1 = 24; (g_197.f1 > 7); g_197.f1 = safe_sub_func_int16_t_s_s(g_197.f1, 1))
        { 
            uint8_t l_221 = 0UL;
            for (g_108.f0 = 0; (g_108.f0 > 8); g_108.f0++)
            { 
                l_219[2][1][0] = ((+(safe_div_func_uint64_t_u_u(((g_199.f0 & 8L) || (((safe_div_func_uint64_t_u_u((p_22 && ((g_217 = (safe_lshift_func_int16_t_s_s(((g_197.f1 < 0UL) != l_216), 9))) & g_200)), 18446744073709551609UL)) < p_24) > 3UL)), l_218))) != (-7L));
                l_220 ^= p_22;
            }
            ++l_221;
            g_224 = g_199;
        }
        if ((((0x2F3BF82D50EB43A0LL || 0x4DAAF50BF5E601DALL) && (safe_rshift_func_uint16_t_u_s((((g_199.f2 <= (safe_add_func_uint32_t_u_u((((safe_add_func_int32_t_s_s(g_159, 0x5C6483FAL)) >= p_23) && l_216), l_216))) == l_219[2][1][0]) , g_142.f2), 1))) >= 0x3CL))
        { 
            uint64_t l_253 = 18446744073709551610UL;
            int32_t l_254 = 1L;
            uint32_t l_276 = 18446744073709551615UL;
            if ((safe_sub_func_int16_t_s_s((safe_add_func_uint32_t_u_u(((((safe_mul_func_int16_t_s_s((safe_add_func_uint8_t_u_u((safe_lshift_func_int8_t_s_u(((g_194.f0 == p_20) ^ ((safe_sub_func_int16_t_s_s(p_23, (((safe_mul_func_int8_t_s_s(((safe_add_func_uint32_t_u_u(((safe_div_func_int64_t_s_s((safe_mul_func_int8_t_s_s((l_219[2][1][0] | (-3L)), l_219[2][1][0])), l_253)) < g_50[2]), (-2L))) , g_159), g_196[3].f1)) < 1L) ^ 0x8B166D845AF4611ELL))) | g_162[0])), 3)), l_216)), g_200)) & 0UL) && 0xC5042F786672239ELL) , g_201), p_21)), l_216)))
            { 
                return g_94;
            }
            else
            { 
                int64_t l_257[4][4] = {{0x2EFB72A3349E90ACLL,0xF0DCE50D722C878CLL,0x2EFB72A3349E90ACLL,0xF0DCE50D722C878CLL},{0x2EFB72A3349E90ACLL,0xF0DCE50D722C878CLL,0x2EFB72A3349E90ACLL,0xF0DCE50D722C878CLL},{0x2EFB72A3349E90ACLL,0xF0DCE50D722C878CLL,0x2EFB72A3349E90ACLL,0xF0DCE50D722C878CLL},{0x2EFB72A3349E90ACLL,0xF0DCE50D722C878CLL,0x2EFB72A3349E90ACLL,0xF0DCE50D722C878CLL}};
                uint64_t l_263 = 0x0333103EE402FC24LL;
                int32_t l_264 = 0xC7552635L;
                int i, j;
                l_264 ^= (((g_189 ^= (l_254 = 0x3F941D61L)) >= ((safe_lshift_func_uint8_t_u_s((((((((l_257[1][2] && (safe_div_func_int32_t_s_s(((0x1CF8L & (!l_253)) >= l_219[1][1][2]), 0x913E9212L))) , p_21) ^ l_263) >= p_23) , p_22) , p_21) & g_201), 3)) == p_20)) <= l_257[1][2]);
            }
            l_276 ^= ((((safe_rshift_func_uint16_t_u_s((safe_lshift_func_uint8_t_u_s(5UL, 5)), 15)) >= ((!(safe_add_func_int8_t_s_s((safe_mod_func_int32_t_s_s((safe_sub_func_uint16_t_u_u(((g_162[0] = g_142.f2) | p_21), (p_20 | l_253))), p_20)), l_220))) == g_196[3].f1)) || (-3L)) < 9L);
        }
        else
        { 
            uint32_t l_277 = 4294967286UL;
            uint16_t l_297 = 6UL;
            l_277 = l_219[2][1][0];
            for (g_197.f1 = (-6); (g_197.f1 >= 9); g_197.f1 = safe_add_func_int32_t_s_s(g_197.f1, 7))
            { 
                uint32_t l_295 = 1UL;
                int32_t l_296 = 0x6FFBB3F4L;
                int32_t l_298 = 1L;
                int16_t l_308 = 0x131BL;
                l_298 |= (safe_add_func_int32_t_s_s((safe_mul_func_int16_t_s_s(0x5059L, (safe_unary_minus_func_int32_t_s(((p_20 = p_24) ^ ((safe_lshift_func_uint16_t_u_s(((0xEDB52015L & ((safe_lshift_func_int16_t_s_s((safe_rshift_func_int8_t_s_s((safe_mul_func_uint8_t_u_u((l_295 |= (safe_lshift_func_int16_t_s_s(0xD53BL, l_219[3][1][1]))), p_23)), p_24)), l_296)) == p_23)) ^ g_142.f2), l_297)) == p_21)))))), 1L));
                if (l_298)
                    continue;
                g_189 = (p_21 , (safe_add_func_uint8_t_u_u((((((safe_mul_func_uint16_t_u_u(g_94, ((p_21 | ((safe_div_func_int64_t_s_s((safe_lshift_func_int8_t_s_u((0xA05CL <= l_295), 0)), 1L)) > g_307[3][3][1])) & g_159))) < l_277) & l_297) > 18446744073709551615UL) == l_308), g_196[3].f0)));
            }
            if (p_22)
                continue;
        }
    }
    for (p_24 = 0; (p_24 <= 3); p_24 += 1)
    { 
        int64_t l_318 = 7L;
        for (g_217 = 2; (g_217 >= 0); g_217 -= 1)
        { 
            uint32_t l_317 = 4294967286UL;
            for (g_199.f1 = 0; (g_199.f1 <= 3); g_199.f1 += 1)
            { 
                uint32_t l_315 = 0xFF8841FBL;
                l_317 &= (((g_316 &= ((g_197.f0 || (-6L)) >= (safe_div_func_uint64_t_u_u(((((((safe_rshift_func_uint16_t_u_s((safe_rshift_func_int8_t_s_u((g_50[2] , l_315), g_50[1])), 0)) < g_4) <= p_20) && p_21) <= 8UL) | p_21), 2UL)))) , g_307[3][3][1]) >= p_22);
            }
            g_307[2][0][3] &= (-1L);
        }
        if (l_318)
            continue;
    }
    return g_224.f0;
}



static uint16_t  func_31(uint16_t  p_32, int16_t  p_33, uint8_t  p_34, uint16_t  p_35)
{ 
    union U1 l_49 = {0x85C2L};
    int8_t l_135 = (-6L);
    int64_t l_137 = (-9L);
    int32_t l_158 = 0x85391AC4L;
    int32_t l_188 = 2L;
    union U1 l_195[4][5][3] = {{{{0UL},{65532UL},{0UL}},{{0xBB2AL},{65530UL},{0xBB2AL}},{{0x88DFL},{65530UL},{0UL}},{{0UL},{65532UL},{0xBCC4L}},{{65530UL},{0xECC3L},{0xA5B7L}}},{{{0xAD47L},{0xBCC4L},{0x7C6AL}},{{65530UL},{0xFD28L},{65528UL}},{{0UL},{65528UL},{65528UL}},{{0x88DFL},{0xA5B7L},{65528UL}},{{0xBB2AL},{0xAD47L},{65528UL}}},{{{0UL},{0xBB2AL},{0x7C6AL}},{{0xF5C8L},{0x358CL},{0xA5B7L}},{{0UL},{0xBB2AL},{0xBCC4L}},{{0xECC3L},{0xAD47L},{0UL}},{{0xA5B7L},{0xA5B7L},{0xBB2AL}}},{{{0xA5B7L},{65528UL},{0UL}},{{0xECC3L},{0xFD28L},{1UL}},{{0UL},{0xBCC4L},{0xECC3L}},{{0xF5C8L},{0xECC3L},{65530UL}},{{0x7C6AL},{0x358CL},{0UL}}}};
    int i, j, k;
lbl_198:
    for (p_34 = 0; (p_34 == 58); p_34 = safe_add_func_int8_t_s_s(p_34, 4))
    { 
        union U1 l_52[5] = {{0xBD47L},{0xBD47L},{0xBD47L},{0xBD47L},{0xBD47L}};
        int64_t l_136 = 1L;
        int32_t l_140[4];
        int i;
        for (i = 0; i < 4; i++)
            l_140[i] = (-1L);
        for (p_32 = 0; (p_32 != 26); p_32++)
        { 
            uint32_t l_51 = 4294967293UL;
            int32_t l_169 = 0x0ADB170AL;
            uint8_t l_183[4] = {0xBEL,0xBEL,0xBEL,0xBEL};
            int i;
            if ((safe_mod_func_int8_t_s_s((((func_43(((g_50[2] = (safe_mod_func_int16_t_s_s(((g_4 != 0x9116L) && ((l_49 , 0L) >= g_4)), p_33))) || l_51), l_51, l_52[3]) > 0x53539CAC1228708DLL) >= l_135) && g_50[2]), l_136)))
            { 
                uint64_t l_138 = 0UL;
                int32_t l_139[1];
                int i;
                for (i = 0; i < 1; i++)
                    l_139[i] = 0x4C5516B9L;
                l_137 = p_33;
                l_140[3] ^= (l_139[0] = l_138);
            }
            else
            { 
                int8_t l_147 = 0xC1L;
                g_142 = g_141;
                g_128 = (l_147 &= (p_32 , ((((safe_mul_func_int16_t_s_s((safe_sub_func_uint16_t_u_u((l_140[3] ^ p_33), 0x7D0DL)), 0x72D5L)) > l_51) , l_51) < 0x0513L)));
                l_140[2] = g_107.f1;
            }
            if ((safe_rshift_func_int8_t_s_u((((safe_sub_func_uint8_t_u_u((l_140[3] &= 0x0EL), ((g_159 |= (((safe_mul_func_uint8_t_u_u((((safe_mod_func_uint64_t_u_u(l_52[3].f0, g_142.f1)) , (l_158 = (safe_sub_func_uint8_t_u_u(l_51, l_135)))) < g_128), p_33)) ^ 255UL) == 7UL)) , l_51))) , 9L) & p_32), 6)))
            { 
                l_169 = (g_159 & (p_32 | (safe_lshift_func_uint16_t_u_s(p_32, ((--g_163) & (g_168 = (((safe_mod_func_int64_t_s_s((((l_51 || p_33) && 0xB4FBL) , g_3), l_51)) ^ 0x3FFABF64895FD560LL) ^ p_34)))))));
            }
            else
            { 
                int64_t l_170 = 0x3B3B4D8F4AAFBA0ELL;
                int32_t l_186 = 0x488BB19FL;
                int32_t l_187 = (-1L);
                l_170 |= p_34;
                l_169 = (safe_sub_func_int8_t_s_s(((((safe_rshift_func_int16_t_s_s(p_33, ((safe_mul_func_int8_t_s_s((safe_mod_func_uint8_t_u_u(l_170, (safe_mod_func_uint64_t_u_u((g_50[0] > (((safe_add_func_uint8_t_u_u((((((--l_183[3]) , (((p_34 , l_135) , g_159) , 4294967292UL)) ^ g_159) || 0x5B67L) & 4294967293UL), p_34)) >= p_33) , g_141.f1)), l_170)))), p_34)) ^ l_137))) , p_35) , p_34) & 0x7B1BE5FB79008C5DLL), p_33));
                --g_190;
            }
        }
        g_194 = g_193[0];
    }
    g_197 = (l_195[3][0][0] , g_196[3]);
    if (g_3)
        goto lbl_198;
    return p_32;
}



static uint64_t  func_43(int32_t  p_44, int32_t  p_45, union U1  p_46)
{ 
    uint64_t l_82 = 0xE95372A7181CA8FDLL;
    int32_t l_83 = 0L;
    uint32_t l_106 = 1UL;
    for (p_44 = 5; (p_44 < 28); p_44 = safe_add_func_int32_t_s_s(p_44, 2))
    { 
        const int64_t l_81 = 3L;
        int32_t l_100[3];
        int i;
        for (i = 0; i < 3; i++)
            l_100[i] = 1L;
        for (g_3 = 24; (g_3 > 13); g_3 = safe_sub_func_uint8_t_u_u(g_3, 4))
        { 
            uint64_t l_80 = 0xA323A35E06C08385LL;
            for (p_46.f0 = (-30); (p_46.f0 != 58); ++p_46.f0)
            { 
                --g_59;
            }
            g_84 = (safe_unary_minus_func_int16_t_s((((((safe_rshift_func_int16_t_s_s((safe_add_func_uint8_t_u_u((((safe_rshift_func_uint8_t_u_u(0x97L, 3)) > (g_50[2] , g_3)) >= (l_83 = (safe_lshift_func_int16_t_s_u((safe_lshift_func_int16_t_s_s((!(safe_rshift_func_uint16_t_u_s((safe_mod_func_int16_t_s_s(l_80, l_81)), l_82))), g_4)), 3)))), l_80)), 6)) ^ p_44) != 0x2DL) < g_3) ^ 0UL)));
        }
        if (((g_50[2] , (((((safe_lshift_func_int8_t_s_s(l_81, 1)) <= ((((safe_div_func_uint64_t_u_u((((((safe_sub_func_int16_t_s_s((((l_83 = (l_82 | l_81)) != g_4) == l_82), p_45)) , l_82) >= p_45) , l_82) && l_81), l_82)) || p_44) | (-10L)) & l_81)) || 5L) ^ 0UL) <= p_46.f0)) | p_46.f0))
        { 
            uint32_t l_99[3];
            int32_t l_101[4] = {(-10L),(-10L),(-10L),(-10L)};
            int i;
            for (i = 0; i < 3; i++)
                l_99[i] = 1UL;
            l_100[2] = (l_101[2] = ((+(((3UL <= (g_94 = l_82)) >= (safe_div_func_int8_t_s_s((safe_add_func_int32_t_s_s(l_99[1], (((g_59++) ^ (safe_mod_func_int8_t_s_s((((g_50[1] != l_106) < l_82) < 2UL), 252UL))) && g_50[1]))), p_46.f0))) | g_84)) & l_100[2]));
            g_107 = g_107;
        }
        else
        { 
            uint8_t l_111 = 0xFAL;
            int32_t l_118 = 0x5DC45424L;
            if (((((g_107.f2 | ((p_46 = g_108) , (p_45 ^ ((safe_div_func_int8_t_s_s(l_111, 1L)) == p_46.f0)))) || p_45) || p_44) <= g_108.f0))
            { 
                uint8_t l_127 = 0UL;
                g_128 = (safe_lshift_func_int8_t_s_u((safe_lshift_func_int8_t_s_u((g_107.f0 && ((safe_div_func_int8_t_s_s((l_118 && ((safe_rshift_func_uint8_t_u_s((((safe_lshift_func_int8_t_s_s((safe_add_func_int32_t_s_s(l_106, (((((safe_lshift_func_int16_t_s_s((l_118 != 1L), 9)) || l_83) || p_44) == 0x90L) && g_94))), 6)) == l_83) && 1UL), g_50[2])) , 255UL)), l_118)) || g_4)), 6)), l_127));
            }
            else
            { 
                l_100[1] = ((safe_unary_minus_func_uint32_t_u((safe_mod_func_int16_t_s_s((safe_unary_minus_func_int16_t_s(((-9L) ^ (((p_46 , 4294967295UL) | ((safe_sub_func_uint64_t_u_u(p_46.f0, 0xF37D808B432A052ALL)) >= g_84)) == g_108.f0)))), g_107.f2)))) && l_106);
                g_128 = l_106;
            }
        }
    }
    return p_44;
}





int test_main(void)
{
    int i, j, k;
    int print_hash_value = 0;

    platform_main_begin();
    crc32_gentab();
    func_1();
    transparent_crc(g_3, "g_3", print_hash_value);
    transparent_crc(g_4, "g_4", print_hash_value);
    for (i = 0; i < 3; i++)
    {
        transparent_crc(g_50[i], "g_50[i]", print_hash_value);

    }
    transparent_crc(g_59, "g_59", print_hash_value);
    transparent_crc(g_84, "g_84", print_hash_value);
    transparent_crc(g_94, "g_94", print_hash_value);
    transparent_crc(g_107.f0, "g_107.f0", print_hash_value);
    transparent_crc(g_107.f1, "g_107.f1", print_hash_value);
    transparent_crc(g_107.f2, "g_107.f2", print_hash_value);
    transparent_crc(g_108.f0, "g_108.f0", print_hash_value);
    transparent_crc(g_128, "g_128", print_hash_value);
    transparent_crc(g_141.f0, "g_141.f0", print_hash_value);
    transparent_crc(g_141.f1, "g_141.f1", print_hash_value);
    transparent_crc(g_141.f2, "g_141.f2", print_hash_value);
    transparent_crc(g_142.f0, "g_142.f0", print_hash_value);
    transparent_crc(g_142.f1, "g_142.f1", print_hash_value);
    transparent_crc(g_142.f2, "g_142.f2", print_hash_value);
    transparent_crc(g_159, "g_159", print_hash_value);
    for (i = 0; i < 1; i++)
    {
        transparent_crc(g_162[i], "g_162[i]", print_hash_value);

    }
    transparent_crc(g_163, "g_163", print_hash_value);
    transparent_crc(g_168, "g_168", print_hash_value);
    transparent_crc(g_189, "g_189", print_hash_value);
    transparent_crc(g_190, "g_190", print_hash_value);
    for (i = 0; i < 3; i++)
    {
        transparent_crc(g_193[i].f0, "g_193[i].f0", print_hash_value);
        transparent_crc(g_193[i].f1, "g_193[i].f1", print_hash_value);
        transparent_crc(g_193[i].f2, "g_193[i].f2", print_hash_value);

    }
    transparent_crc(g_194.f0, "g_194.f0", print_hash_value);
    transparent_crc(g_194.f1, "g_194.f1", print_hash_value);
    transparent_crc(g_194.f2, "g_194.f2", print_hash_value);
    for (i = 0; i < 4; i++)
    {
        transparent_crc(g_196[i].f0, "g_196[i].f0", print_hash_value);
        transparent_crc(g_196[i].f1, "g_196[i].f1", print_hash_value);
        transparent_crc(g_196[i].f2, "g_196[i].f2", print_hash_value);

    }
    transparent_crc(g_197.f0, "g_197.f0", print_hash_value);
    transparent_crc(g_197.f1, "g_197.f1", print_hash_value);
    transparent_crc(g_197.f2, "g_197.f2", print_hash_value);
    transparent_crc(g_199.f0, "g_199.f0", print_hash_value);
    transparent_crc(g_199.f1, "g_199.f1", print_hash_value);
    transparent_crc(g_199.f2, "g_199.f2", print_hash_value);
    transparent_crc(g_200, "g_200", print_hash_value);
    transparent_crc(g_201, "g_201", print_hash_value);
    transparent_crc(g_202, "g_202", print_hash_value);
    transparent_crc(g_217, "g_217", print_hash_value);
    transparent_crc(g_224.f0, "g_224.f0", print_hash_value);
    transparent_crc(g_224.f1, "g_224.f1", print_hash_value);
    transparent_crc(g_224.f2, "g_224.f2", print_hash_value);
    for (i = 0; i < 4; i++)
    {
        for (j = 0; j < 4; j++)
        {
            for (k = 0; k < 4; k++)
            {
                transparent_crc(g_307[i][j][k], "g_307[i][j][k]", print_hash_value);

            }
        }
    }
    transparent_crc(g_316, "g_316", print_hash_value);
    for (i = 0; i < 4; i++)
    {
        for (j = 0; j < 3; j++)
        {
            for (k = 0; k < 5; k++)
            {
                transparent_crc(g_333[i][j][k].f0, "g_333[i][j][k].f0", print_hash_value);
                transparent_crc(g_333[i][j][k].f1, "g_333[i][j][k].f1", print_hash_value);
                transparent_crc(g_333[i][j][k].f2, "g_333[i][j][k].f2", print_hash_value);

            }
        }
    }
    transparent_crc(g_334.f0, "g_334.f0", print_hash_value);
    transparent_crc(g_334.f1, "g_334.f1", print_hash_value);
    transparent_crc(g_334.f2, "g_334.f2", print_hash_value);
    return (int)(crc32_context ^ 0xFFFFFFFFUL);
}
