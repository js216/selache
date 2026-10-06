// SPDX-License-Identifier: GPL-3.0
// cctest_csmith_5d531472.c --- cctest case csmith_5d531472 (csmith seed 1565725810)
// Copyright (c) 2026 Jakob Kastelic

/* @expect 0xf58f128d */
/* @exp_ticks 0x490d */
/* @sim_err 5.17 */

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

// Options:   -s 1565725810 -o /tmp/csmith_gen_jkpjd1t7/csmith.c --concise --no-bitfields --max-funcs 8 --max-block-size 5 --max-block-depth 4 --max-expr-complexity 8 --max-array-dim 3 --max-array-len-per-dim 7 --max-struct-fields 8 --max-union-fields 5

static long __undefined;



static uint16_t g_25 = 65535UL;
static uint16_t g_30 = 0x2A83L;
static int32_t g_35[7][7][5] = {{{0x81A770AAL,0x81A770AAL,0x73E70D28L,8L,0x71603728L},{0x769035A6L,5L,(-6L),0x18670FC2L,1L},{0x73E70D28L,0x71603728L,0xEF57A557L,(-6L),0x6E85FCB4L},{0x18670FC2L,5L,0xDDA259C4L,1L,0x769035A6L},{0xA9843657L,0x81A770AAL,1L,2L,1L},{0xBE67E784L,(-6L),(-6L),0x90200244L,0x90200244L},{6L,0x5CD1D2A6L,6L,0L,0L}},{{0xDDA259C4L,6L,1L,0x91F433C8L,0xE3E4F6F4L},{(-1L),1L,(-1L),3L,4L},{6L,9L,4L,0xA56CF6D7L,0x90200244L},{0xA65C8BB6L,0L,0xD38C4615L,0xF13BCF59L,0xA9843657L},{0xBE67E784L,1L,0x90200244L,(-1L),6L},{1L,0x10CBBBC2L,0x10CBBBC2L,1L,0x5CD1D2A6L},{(-6L),0xD8607F47L,0x65392FB3L,3L,5L}},{{0L,0x71603728L,1L,0xE56A96DAL,0xF13BCF59L},{0x8BE776E9L,6L,1L,3L,0xD8607F47L},{0xEF57A557L,0xA9843657L,0x81A770AAL,1L,2L},{0x18670FC2L,0x8BE776E9L,0xBDDDD5D5L,(-1L),1L},{0x10CBBBC2L,0xF13BCF59L,0xA65C8BB6L,0xF13BCF59L,0x10CBBBC2L},{5L,0xBDDDD5D5L,1L,0xA56CF6D7L,0x65D3E8EAL},{0x6E85FCB4L,0L,(-1L),(-1L),0x7DC46221L}},{{3L,(-6L),0xDDA259C4L,0xBDDDD5D5L,0x65D3E8EAL},{0x73E70D28L,(-1L),(-6L),1L,0x10CBBBC2L},{0x65D3E8EAL,0x1D67A3D5L,0x91F433C8L,(-5L),1L},{(-1L),2L,0x3954656EL,0x3954656EL,2L},{4L,0x769035A6L,(-1L),(-6L),0xD8607F47L},{0x71603728L,0xC437FFEAL,0x5CD1D2A6L,4L,0xF13BCF59L},{1L,0xDDA259C4L,(-5L),0xE3E4F6F4L,5L}},{{0x71603728L,1L,2L,0L,0x5CD1D2A6L},{4L,0x65392FB3L,(-6L),0x90200244L,6L},{(-1L),(-1L),0xA9843657L,1L,0xA9843657L},{0x65D3E8EAL,0x65D3E8EAL,3L,0x769035A6L,0x90200244L},{0x73E70D28L,(-6L),(-1L),0x6E85FCB4L,0xE56A96DAL},{3L,0x90200244L,0xBE67E784L,1L,0xA56CF6D7L},{0x6E85FCB4L,(-6L),0xEF57A557L,0x71603728L,0x73E70D28L}},{{5L,0x65D3E8EAL,0x1D67A3D5L,0x91F433C8L,(-5L)},{0x10CBBBC2L,(-1L),1L,(-1L),(-1L)},{0x18670FC2L,0x65392FB3L,0x18670FC2L,0x72305ABAL,(-5L)},{0xEF57A557L,1L,0xE56A96DAL,0xA9843657L,3L},{0x8BE776E9L,0xDDA259C4L,6L,0xD8607F47L,4L},{0L,0xC437FFEAL,0xE56A96DAL,3L,1L},{(-6L),0x769035A6L,0x18670FC2L,0x8BE776E9L,0xBDDDD5D5L}},{{1L,2L,1L,(-6L),8L},{0xBE67E784L,0x1D67A3D5L,0x1D67A3D5L,0xBE67E784L,0xDDA259C4L},{0xA65C8BB6L,(-1L),0xEF57A557L,0x81A770AAL,0xFA43DEE6L},{0x769035A6L,(-6L),0xBE67E784L,4L,0x8BE776E9L},{0xF13BCF59L,0L,(-1L),0x81A770AAL,(-1L)},{0x65392FB3L,0xBDDDD5D5L,0x65D3E8EAL,0x1D67A3D5L,0x91F433C8L},{0x6E85FCB4L,2L,0xFA43DEE6L,4L,0xE56A96DAL}}};
static int32_t g_38 = 0x5B915F74L;
static int32_t * volatile g_37 = &g_38;
static int32_t g_46 = (-7L);
static int16_t g_59 = 0x15CCL;
static uint8_t g_97 = 0UL;
static int32_t g_122[5][2] = {{0x6CFF212BL,0x6CFF212BL},{0x6CFF212BL,0x6CFF212BL},{0x6CFF212BL,0x6CFF212BL},{0x6CFF212BL,0x6CFF212BL},{0x6CFF212BL,0x6CFF212BL}};
static uint64_t g_126 = 0xD8DA128F7613724ELL;
static int32_t *g_130 = &g_46;
static int32_t ** volatile g_129 = &g_130;
static uint32_t g_190[6] = {0xE4599E6FL,18446744073709551614UL,0xE4599E6FL,0xE4599E6FL,18446744073709551614UL,0xE4599E6FL};
static volatile uint16_t g_205 = 9UL;
static int16_t g_220 = 0xEA4BL;
static int32_t ** volatile g_222 = &g_130;
static uint32_t g_268 = 18446744073709551611UL;
static uint8_t * volatile g_278 = &g_97;
static uint8_t * volatile * volatile g_277 = &g_278;
static volatile uint8_t g_281 = 0x22L;
static volatile uint8_t *g_280 = &g_281;
static volatile uint8_t ** const g_279 = &g_280;
static int32_t g_284 = 0x35E09FF4L;
static volatile int16_t * volatile *g_314 = (void*)0;
static int32_t ** volatile g_328[2] = {(void*)0,(void*)0};
static int32_t ** volatile g_329 = &g_130;
static int16_t g_375 = 0xBDE6L;
static int32_t * volatile g_379 = &g_38;
static int32_t ** volatile g_418 = &g_130;
static int32_t ** const  volatile g_448 = &g_130;
static uint32_t g_466 = 0UL;
static int32_t ** volatile g_471 = &g_130;
static int64_t g_498 = 1L;
static int8_t g_547[6][3] = {{0x15L,1L,0xC3L},{0L,1L,1L},{(-1L),1L,1L},{0x15L,1L,0xC3L},{0L,1L,1L},{(-1L),1L,1L}};
static int32_t ** volatile g_603 = &g_130;
static int32_t **g_608 = &g_130;
static int32_t * volatile g_658 = &g_38;
static uint8_t g_676 = 0xFAL;
static const int32_t *g_836 = &g_35[6][0][1];
static const int32_t **g_835[6] = {&g_836,&g_836,&g_836,&g_836,&g_836,&g_836};
static const int32_t ***g_834[6][6] = {{(void*)0,&g_835[2],&g_835[2],&g_835[2],(void*)0,&g_835[2]},{&g_835[2],&g_835[4],&g_835[2],&g_835[2],&g_835[2],&g_835[4]},{(void*)0,&g_835[4],&g_835[2],&g_835[4],(void*)0,&g_835[4]},{&g_835[2],&g_835[2],&g_835[2],&g_835[4],&g_835[2],&g_835[2]},{(void*)0,&g_835[2],&g_835[2],&g_835[2],(void*)0,&g_835[2]},{&g_835[2],&g_835[4],&g_835[2],&g_835[2],&g_835[2],&g_835[4]}};
static const int32_t ****g_833 = &g_834[2][5];
static int32_t * volatile * volatile g_845 = (void*)0;
static int32_t * volatile g_910 = (void*)0;
static volatile int32_t g_917 = (-7L);
static int32_t * volatile g_944 = &g_35[5][0][1];
static uint32_t g_1049 = 1UL;
static int32_t *g_1082 = &g_46;
static volatile int8_t g_1105 = 0x1EL;
static volatile int32_t g_1109 = 0L;
static volatile uint32_t g_1166 = 0xE74D1AF6L;
static int32_t *g_1187 = &g_122[2][0];
static int32_t **g_1186 = &g_1187;
static int32_t ***g_1185 = &g_1186;
static uint16_t *g_1218 = &g_30;
static uint16_t **g_1217[6][4][4] = {{{&g_1218,&g_1218,&g_1218,&g_1218},{&g_1218,&g_1218,&g_1218,&g_1218},{&g_1218,&g_1218,&g_1218,&g_1218},{&g_1218,&g_1218,&g_1218,&g_1218}},{{&g_1218,&g_1218,&g_1218,&g_1218},{&g_1218,&g_1218,&g_1218,&g_1218},{&g_1218,&g_1218,&g_1218,&g_1218},{&g_1218,&g_1218,&g_1218,&g_1218}},{{&g_1218,&g_1218,&g_1218,&g_1218},{&g_1218,&g_1218,&g_1218,&g_1218},{&g_1218,&g_1218,&g_1218,&g_1218},{&g_1218,&g_1218,&g_1218,&g_1218}},{{&g_1218,&g_1218,&g_1218,&g_1218},{&g_1218,&g_1218,&g_1218,&g_1218},{&g_1218,&g_1218,&g_1218,&g_1218},{&g_1218,&g_1218,&g_1218,&g_1218}},{{&g_1218,&g_1218,&g_1218,&g_1218},{&g_1218,&g_1218,&g_1218,&g_1218},{&g_1218,&g_1218,&g_1218,&g_1218},{&g_1218,&g_1218,&g_1218,&g_1218}},{{&g_1218,&g_1218,&g_1218,&g_1218},{&g_1218,&g_1218,&g_1218,&g_1218},{&g_1218,&g_1218,&g_1218,&g_1218},{&g_1218,&g_1218,&g_1218,&g_1218}}};
static uint16_t ***g_1216 = &g_1217[0][2][0];
static uint16_t **** volatile g_1215 = &g_1216;
static int8_t *g_1361 = &g_547[5][2];
static int8_t * volatile *g_1360[5][3][4] = {{{&g_1361,(void*)0,&g_1361,(void*)0},{(void*)0,&g_1361,&g_1361,&g_1361},{&g_1361,&g_1361,&g_1361,&g_1361}},{{&g_1361,&g_1361,&g_1361,&g_1361},{&g_1361,&g_1361,&g_1361,&g_1361},{&g_1361,&g_1361,&g_1361,&g_1361}},{{&g_1361,&g_1361,(void*)0,&g_1361},{&g_1361,&g_1361,(void*)0,&g_1361},{&g_1361,&g_1361,&g_1361,(void*)0}},{{&g_1361,&g_1361,&g_1361,&g_1361},{&g_1361,&g_1361,&g_1361,&g_1361},{&g_1361,&g_1361,&g_1361,&g_1361}},{{&g_1361,&g_1361,&g_1361,&g_1361},{&g_1361,&g_1361,(void*)0,&g_1361},{&g_1361,&g_1361,(void*)0,&g_1361}}};
static int8_t g_1407 = 1L;
static int32_t * volatile g_1446 = &g_46;
static int64_t *g_1451 = &g_498;
static int64_t **g_1450 = &g_1451;
static int64_t *** volatile g_1449[2] = {&g_1450,&g_1450};
static const int64_t *g_1459 = &g_498;
static const int64_t **g_1458 = &g_1459;
static int32_t *g_1466 = &g_46;
static int16_t g_1574 = 0x7B45L;
static const int32_t ** const **g_1603 = (void*)0;
static uint16_t g_1670[4][1][6] = {{{1UL,1UL,0x6643L,1UL,1UL,0x6643L}},{{1UL,1UL,0x6643L,1UL,1UL,0x6643L}},{{1UL,1UL,0x6643L,1UL,1UL,0x6643L}},{{1UL,1UL,0x6643L,1UL,1UL,0x6643L}}};
static uint16_t g_1673 = 0xD1B5L;
static uint16_t * const g_1672 = &g_1673;
static uint16_t * const *g_1671 = &g_1672;
static int32_t **g_1705 = &g_1187;
static int64_t g_1772 = 0xD0E8F2730A11E1B8LL;
static volatile int32_t g_1781[2][3] = {{1L,1L,0xB1C1C202L},{1L,1L,0xB1C1C202L}};
static int8_t g_1806[3] = {0x54L,0x54L,0x54L};
static volatile int32_t g_1807[5][4] = {{0xE8C2D1A8L,0xE8C2D1A8L,9L,0L},{0x8ADD3452L,(-1L),0x8ADD3452L,9L},{0x8ADD3452L,9L,9L,0x8ADD3452L},{0xE8C2D1A8L,9L,0L,9L},{9L,(-1L),0L,0L}};
static int32_t ** volatile g_1844 = &g_130;
static int32_t g_1965 = 1L;
static uint8_t *g_1971 = (void*)0;
static uint8_t **g_1970 = &g_1971;
static int32_t g_2027 = 0xABA96BCAL;
static uint32_t g_2052 = 0x64F14790L;
static uint64_t *g_2106 = &g_126;
static int16_t *g_2207 = &g_220;
static int16_t **g_2206 = &g_2207;
static int32_t * volatile g_2211 = &g_38;
static uint32_t g_2224 = 0x12D87E1EL;
static uint64_t g_2225[7] = {0xA5C0DE6CBD431B59LL,0UL,0xA5C0DE6CBD431B59LL,0xA5C0DE6CBD431B59LL,0UL,0xA5C0DE6CBD431B59LL,0xA5C0DE6CBD431B59LL};
static const int32_t ** const  volatile g_2230 = &g_836;
static uint16_t *** const *g_2247 = &g_1216;
static uint16_t *** const ** volatile g_2246[5] = {&g_2247,&g_2247,&g_2247,&g_2247,&g_2247};
static volatile int64_t g_2318[7][7][5] = {{{0xB42335244FC275AELL,(-4L),0xDB652A5139F907A0LL,6L,0x31B7F185931FFE94LL},{2L,(-1L),0x667063F446E6B259LL,0x667063F446E6B259LL,(-1L)},{0x531DB4C0010B538ALL,0xA52F96D5B11FA222LL,3L,(-4L),0x31B7F185931FFE94LL},{(-4L),0x667063F446E6B259LL,0x692138E5EC04A0FELL,(-1L),0x692138E5EC04A0FELL},{0x31B7F185931FFE94LL,0x31B7F185931FFE94LL,0xB42335244FC275AELL,0x531DB4C0010B538ALL,0xEBB88A4C04DFDDD8LL},{(-4L),0L,2L,(-6L),(-6L)},{0x531DB4C0010B538ALL,(-1L),0x531DB4C0010B538ALL,0x58A108B1E78270F7LL,6L}},{{2L,0L,(-4L),(-1L),(-1L)},{0xB42335244FC275AELL,0x31B7F185931FFE94LL,0x31B7F185931FFE94LL,0xB42335244FC275AELL,0x531DB4C0010B538ALL},{0x692138E5EC04A0FELL,0x667063F446E6B259LL,(-4L),(-1L),0L},{3L,0xA52F96D5B11FA222LL,0x531DB4C0010B538ALL,0xA52F96D5B11FA222LL,3L},{0x667063F446E6B259LL,(-1L),2L,(-1L),(-1L)},{0xDB652A5139F907A0LL,(-4L),0xB42335244FC275AELL,0xB42335244FC275AELL,(-4L)},{(-6L),(-4L),0x692138E5EC04A0FELL,(-1L),(-1L)}},{{0xA52F96D5B11FA222LL,0xB42335244FC275AELL,0xDB652A5139F907A0LL,0xA52F96D5B11FA222LL,0xDB652A5139F907A0LL},{(-1L),(-1L),(-1L),(-1L),0x692138E5EC04A0FELL},{(-1L),3L,0x531DB4C0010B538ALL,(-4L),(-4L)},{(-1L),(-1L),(-1L),(-4L),0L},{0x531DB4C0010B538ALL,3L,(-1L),0xB42335244FC275AELL,0xEBB88A4C04DFDDD8LL},{(-1L),(-1L),(-1L),(-1L),(-1L)},{0xDB652A5139F907A0LL,0x31B7F185931FFE94LL,(-1L),0xEBB88A4C04DFDDD8LL,3L}},{{2L,5L,(-1L),5L,2L},{0x31B7F185931FFE94LL,0xB42335244FC275AELL,0x531DB4C0010B538ALL,0xEBB88A4C04DFDDD8LL,0x58A108B1E78270F7LL},{(-6L),0x667063F446E6B259LL,(-1L),(-1L),0x667063F446E6B259LL},{(-4L),(-1L),0xDB652A5139F907A0LL,0xB42335244FC275AELL,0x58A108B1E78270F7LL},{5L,(-1L),2L,(-4L),2L},{0x58A108B1E78270F7LL,0x58A108B1E78270F7LL,0x31B7F185931FFE94LL,(-4L),3L},{5L,0x692138E5EC04A0FELL,(-6L),(-1L),(-1L)}},{{(-4L),6L,(-4L),0xA52F96D5B11FA222LL,0xEBB88A4C04DFDDD8LL},{(-6L),0x692138E5EC04A0FELL,5L,0x667063F446E6B259LL,0L},{0x31B7F185931FFE94LL,0x58A108B1E78270F7LL,0x58A108B1E78270F7LL,0x31B7F185931FFE94LL,(-4L)},{2L,(-1L),5L,0L,0x692138E5EC04A0FELL},{0xDB652A5139F907A0LL,(-1L),(-4L),(-1L),0xDB652A5139F907A0LL},{(-1L),0x667063F446E6B259LL,(-6L),0L,(-1L)},{0x531DB4C0010B538ALL,0xB42335244FC275AELL,0x31B7F185931FFE94LL,0x31B7F185931FFE94LL,0xB42335244FC275AELL}},{{(-1L),5L,2L,0x667063F446E6B259LL,(-1L)},{(-1L),0x31B7F185931FFE94LL,0xDB652A5139F907A0LL,0xA52F96D5B11FA222LL,0xDB652A5139F907A0LL},{(-1L),(-1L),(-1L),(-1L),0x692138E5EC04A0FELL},{(-1L),3L,0x531DB4C0010B538ALL,(-4L),(-4L)},{(-1L),(-1L),(-1L),(-4L),0L},{0x531DB4C0010B538ALL,3L,(-1L),0xB42335244FC275AELL,0xEBB88A4C04DFDDD8LL},{(-1L),(-1L),(-1L),(-1L),(-1L)}},{{0xDB652A5139F907A0LL,0x31B7F185931FFE94LL,(-1L),0xEBB88A4C04DFDDD8LL,3L},{2L,5L,(-1L),5L,2L},{0x31B7F185931FFE94LL,0xB42335244FC275AELL,0x531DB4C0010B538ALL,0xEBB88A4C04DFDDD8LL,0x58A108B1E78270F7LL},{(-6L),0x667063F446E6B259LL,(-1L),(-1L),0x667063F446E6B259LL},{(-4L),(-1L),0xDB652A5139F907A0LL,0xB42335244FC275AELL,0x58A108B1E78270F7LL},{5L,(-1L),2L,(-4L),2L},{0x58A108B1E78270F7LL,0x58A108B1E78270F7LL,0x31B7F185931FFE94LL,(-4L),3L}}};
static uint8_t ***g_2422 = (void*)0;
static int32_t g_2435 = 1L;
static const int32_t g_2456 = 1L;
static volatile int32_t *g_2466 = &g_917;
static volatile int8_t g_2500 = 0x1DL;
static volatile int8_t g_2522 = 0xACL;
static volatile int32_t g_2541 = 0x176F344DL;
static volatile int8_t *g_2591[5][4] = {{&g_2522,&g_2522,&g_2522,&g_2522},{&g_2522,&g_2522,&g_2522,&g_2522},{&g_2522,&g_2522,&g_2522,&g_2522},{&g_2522,&g_2522,&g_2522,&g_2522},{&g_2522,&g_2522,&g_2522,&g_2522}};
static volatile int8_t ** const g_2590 = &g_2591[1][1];
static volatile int8_t ** const *g_2589 = &g_2590;
static volatile int8_t ** const **g_2588 = &g_2589;
static uint32_t *g_2617 = &g_268;
static uint32_t ** volatile g_2616[4] = {&g_2617,&g_2617,&g_2617,&g_2617};
static uint32_t *g_2628 = &g_2224;
static volatile uint16_t * volatile g_2638 = &g_205;
static const int64_t g_2650 = 0x710321A37A85F455LL;
static int32_t ****g_2673 = &g_1185;
static int32_t ****g_2674[2][6][6] = {{{&g_1185,&g_1185,&g_1185,&g_1185,&g_1185,&g_1185},{&g_1185,&g_1185,&g_1185,&g_1185,&g_1185,&g_1185},{&g_1185,&g_1185,&g_1185,&g_1185,&g_1185,&g_1185},{&g_1185,&g_1185,&g_1185,&g_1185,&g_1185,&g_1185},{&g_1185,&g_1185,&g_1185,&g_1185,&g_1185,&g_1185},{&g_1185,&g_1185,&g_1185,&g_1185,&g_1185,&g_1185}},{{&g_1185,&g_1185,&g_1185,&g_1185,&g_1185,&g_1185},{&g_1185,&g_1185,&g_1185,&g_1185,&g_1185,&g_1185},{&g_1185,&g_1185,&g_1185,&g_1185,&g_1185,&g_1185},{&g_1185,&g_1185,&g_1185,&g_1185,&g_1185,&g_1185},{&g_1185,&g_1185,&g_1185,&g_1185,&g_1185,&g_1185},{&g_1185,&g_1185,&g_1185,&g_1185,&g_1185,&g_1185}}};
static const int8_t *g_2783 = (void*)0;
static const int8_t **g_2782 = &g_2783;
static const int8_t ***g_2781 = &g_2782;
static const int8_t ****g_2780 = &g_2781;
static const int8_t ***** volatile g_2779 = &g_2780;
static uint32_t g_2788 = 0x67A7C636L;
static uint64_t g_2871 = 0xBAAAE904B0AFF957LL;
static int8_t ** const g_2909 = &g_1361;
static int8_t ** const *g_2908 = &g_2909;
static int8_t ** const ** const g_2907[7] = {&g_2908,&g_2908,&g_2908,&g_2908,&g_2908,&g_2908,&g_2908};
static int8_t ** const ** const *g_2906 = &g_2907[4];
static int8_t **g_2954 = &g_1361;
static uint16_t g_2967 = 1UL;
static int32_t g_3017 = 5L;
static uint8_t * const *g_3033 = &g_1971;
static uint8_t * const * const *g_3032 = &g_3033;
static uint8_t * const * const ** volatile g_3031 = &g_3032;
static uint8_t * const * const ** volatile *g_3030 = &g_3031;
static int32_t * const *** volatile g_3152 = (void*)0;
static uint32_t g_3166 = 0xB8A0C751L;
static int8_t ****g_3180 = (void*)0;



static uint32_t  func_1(void);
static const uint16_t  func_4(int16_t  p_5, int64_t  p_6, uint16_t  p_7, int32_t  p_8);
static int64_t  func_18(const uint32_t  p_19, uint16_t  p_20);
static int32_t  func_21(uint16_t  p_22, int32_t  p_23);
static int32_t  func_39(int8_t  p_40, int32_t  p_41, int32_t * p_42);
static uint16_t * func_82(uint32_t  p_83);
static uint16_t  func_88(uint16_t  p_89, uint8_t  p_90, int16_t  p_91, int32_t * p_92);
static uint64_t  func_115(const int32_t * p_116, const int16_t * p_117, int16_t * p_118);




static uint32_t  func_1(void)
{ 
    int32_t l_11 = 0x72759951L;
    uint16_t *l_24[2][6][6];
    int32_t l_26 = 1L;
    uint16_t *l_29 = &g_30;
    int32_t **l_2199[3];
    uint32_t l_2243 = 18446744073709551614UL;
    int32_t l_2288 = 0L;
    int32_t l_2289[4];
    uint16_t l_2298 = 1UL;
    uint16_t **** const l_2328 = &g_1216;
    int32_t ** const *l_2359 = &g_608;
    int8_t l_2371 = 0x62L;
    int32_t ***l_2373 = (void*)0;
    int32_t *** const *l_2372 = &l_2373;
    uint16_t l_2387 = 65531UL;
    int32_t l_2391 = 0x518AAB17L;
    uint32_t ** const l_2405 = (void*)0;
    int16_t l_2413 = 0x6C08L;
    uint32_t l_2493 = 0x7325C9C5L;
    int8_t l_2501[4] = {0L,0L,0L,0L};
    int8_t **l_2517[5];
    int8_t ***l_2516 = &l_2517[0];
    int8_t ****l_2515 = &l_2516;
    uint32_t l_2542 = 0xF75B0245L;
    uint8_t ***l_2563 = (void*)0;
    int16_t l_2571 = 1L;
    int32_t *l_2611 = &g_35[3][1][2];
    uint16_t **l_2613 = &g_1218;
    const int32_t *l_2651 = (void*)0;
    int64_t *l_2664 = &g_498;
    uint64_t l_2694 = 4UL;
    uint32_t l_2711 = 0x812F86D2L;
    uint32_t *l_2773 = &l_2493;
    uint64_t l_2819 = 0UL;
    int16_t **l_2832 = &g_2207;
    int64_t **l_2848 = &g_1451;
    uint8_t l_2870 = 0x9AL;
    uint8_t l_2932[3][4] = {{254UL,254UL,254UL,254UL},{254UL,254UL,254UL,254UL},{254UL,254UL,254UL,254UL}};
    int32_t *****l_3016 = &g_2674[0][4][4];
    int64_t l_3082 = 0x5879D606A7841375LL;
    int32_t l_3094[1];
    uint64_t **l_3144 = &g_2106;
    const int8_t l_3173 = 0x96L;
    int32_t l_3185 = (-1L);
    uint64_t l_3186 = 0xEBF6816075ED12BDLL;
    int32_t *** const **l_3189 = &l_2372;
    int32_t l_3192 = 0xEB811D9EL;
    int32_t l_3194 = 0xA11E34ECL;
    int8_t l_3195 = 0x55L;
    int32_t *l_3208 = (void*)0;
    int64_t l_3229 = 0L;
    int32_t l_3230 = 0x160460EAL;
    uint32_t l_3233 = 0xFC681C15L;
    uint64_t *l_3236[3][6] = {{&g_126,&g_126,&g_126,&g_126,&g_126,&g_126},{&g_126,&g_126,&g_126,&g_126,&g_126,&g_126},{&g_126,&g_126,&g_126,&g_126,&g_126,&g_126}};
    int i, j, k;
    for (i = 0; i < 2; i++)
    {
        for (j = 0; j < 6; j++)
        {
            for (k = 0; k < 6; k++)
                l_24[i][j][k] = &g_25;
        }
    }
    for (i = 0; i < 3; i++)
        l_2199[i] = (void*)0;
    for (i = 0; i < 4; i++)
        l_2289[i] = (-1L);
    for (i = 0; i < 5; i++)
        l_2517[i] = &g_1361;
    for (i = 0; i < 1; i++)
        l_3094[i] = 0x79F69FF8L;
    return (*g_2617);
}



static const uint16_t  func_4(int16_t  p_5, int64_t  p_6, uint16_t  p_7, int32_t  p_8)
{ 
    const uint64_t l_1440 = 3UL;
    int64_t **l_1457 = &g_1451;
    int32_t *l_1465 = &g_284;
    const uint16_t l_1467 = 0xA3F0L;
    int16_t *l_1470 = (void*)0;
    const int32_t ***l_1476 = &g_835[2];
    int8_t l_1509 = 0x22L;
    uint8_t l_1514 = 0xB9L;
    int32_t l_1516 = (-2L);
    int32_t l_1528 = 0x09171722L;
    int32_t l_1530 = 0L;
    int64_t l_1581[5][4];
    int32_t l_1582 = 1L;
    int32_t l_1583 = 0L;
    int32_t l_1585 = 0x62A28559L;
    int32_t l_1587 = 0x17DC33A7L;
    int32_t l_1591 = 0x35E3D553L;
    int32_t l_1592 = 0x1ED336F9L;
    int32_t l_1593[3][1];
    uint64_t l_1594 = 0x2183B1C485F00D55LL;
    int16_t l_1629[1][2][6] = {{{0x84D5L,1L,0x84D5L,1L,1L,0x84D5L},{0xF3D7L,0xF3D7L,1L,0x1D2FL,1L,0xF3D7L}}};
    uint16_t * const *l_1663 = &g_1218;
    int32_t **l_1704 = &g_1187;
    int16_t l_1795 = 5L;
    int16_t l_1817 = 0L;
    int32_t l_1874 = 9L;
    int8_t **l_1893 = &g_1361;
    int8_t ***l_1892 = &l_1893;
    int8_t ****l_1891 = &l_1892;
    uint16_t ****l_1996[3][2][5] = {{{&g_1216,&g_1216,&g_1216,&g_1216,&g_1216},{&g_1216,&g_1216,&g_1216,&g_1216,&g_1216}},{{&g_1216,&g_1216,&g_1216,&g_1216,&g_1216},{&g_1216,&g_1216,&g_1216,&g_1216,&g_1216}},{{&g_1216,&g_1216,&g_1216,&g_1216,&g_1216},{&g_1216,&g_1216,&g_1216,&g_1216,&g_1216}}};
    uint32_t l_2077 = 18446744073709551612UL;
    uint8_t l_2108 = 0x0DL;
    uint32_t l_2143[4];
    uint64_t l_2152[4][3] = {{0UL,0UL,0UL},{1UL,0x5998005E257605C2LL,1UL},{0UL,0UL,0UL},{1UL,0x5998005E257605C2LL,1UL}};
    uint8_t l_2164 = 255UL;
    int i, j, k;
    for (i = 0; i < 5; i++)
    {
        for (j = 0; j < 4; j++)
            l_1581[i][j] = (-2L);
    }
    for (i = 0; i < 3; i++)
    {
        for (j = 0; j < 1; j++)
            l_1593[i][j] = 1L;
    }
    for (i = 0; i < 4; i++)
        l_2143[i] = 8UL;
    for (p_8 = 5; (p_8 >= 0); p_8 -= 1)
    { 
        for (g_38 = 5; (g_38 >= 0); g_38 -= 1)
        { 
            int32_t *l_1430 = &g_284;
            int i;
            (*l_1430) &= (!1L);
            if (g_190[p_8])
                continue;
        }
        (*g_1185) = (void*)0;
    }
    for (g_466 = 0; (g_466 <= 3); g_466 += 1)
    { 
        uint32_t l_1462 = 2UL;
        int32_t *l_1468 = &g_46;
        int16_t *l_1471[4];
        uint32_t l_1472 = 0UL;
        uint32_t l_1473[2];
        uint32_t *l_1474 = &g_268;
        int i;
        for (i = 0; i < 4; i++)
            l_1471[i] = &g_59;
        for (i = 0; i < 2; i++)
            l_1473[i] = 0x92C55138L;
        for (g_268 = 0; (g_268 <= 3); g_268 += 1)
        { 
            int16_t l_1439[1];
            int32_t *l_1445 = &g_122[4][0];
            int64_t *l_1448 = (void*)0;
            int64_t **l_1447 = &l_1448;
            int64_t ***l_1452 = &g_1450;
            int32_t **l_1460 = &g_130;
            int i;
            for (i = 0; i < 1; i++)
                l_1439[i] = (-2L);
            (*g_1446) = (4294967295UL ^ (((safe_sub_func_uint8_t_u_u((safe_div_func_uint16_t_u_u((safe_rshift_func_uint8_t_u_s(((safe_lshift_func_uint8_t_u_u(p_5, l_1439[0])) , (l_1440 ^ (p_5 = (((safe_add_func_uint16_t_u_u((l_1440 | (safe_mod_func_uint64_t_u_u(18446744073709551607UL, (p_7 , 0x939EFFFC5BF91918LL)))), g_25)) , g_1166) < p_7)))), (*g_1361))), p_6)), p_8)) , l_1445) == l_1445));
            (*l_1452) = l_1447;
            for (p_5 = 0; (p_5 <= 3); p_5 += 1)
            { 
                (*g_608) = l_1445;
                for (g_25 = 0; (g_25 <= 3); g_25 += 1)
                { 
                    int32_t ***l_1461 = &l_1460;
                    (*g_130) = (safe_mul_func_uint16_t_u_u(p_7, ((*g_1218) = (safe_sub_func_int8_t_s_s(((((p_7 >= p_8) < (((l_1457 != (g_1458 = g_1458)) || 0x45B56A47L) && (((**g_279) && 0x69L) == (-6L)))) != 0x06L) > l_1440), p_8)))));
                    (*l_1461) = l_1460;
                    l_1462++;
                    (*l_1460) = &p_8;
                    (**g_608) ^= 0xAF457BB4L;
                }
                return l_1440;
            }
            for (p_8 = 0; (p_8 <= 3); p_8 += 1)
            { 
                uint8_t l_1469 = 0UL;
                g_1466 = l_1465;
                for (g_126 = 0; (g_126 <= 3); g_126 += 1)
                { 
                    if (p_7)
                        break;
                    return l_1467;
                }
                if (p_8)
                    break;
                for (g_25 = 0; (g_25 <= 3); g_25 += 1)
                { 
                    (*g_1466) ^= l_1462;
                    (*g_608) = &p_8;
                    (*l_1460) = ((((p_7 == g_466) , (void*)0) != &g_280) , l_1468);
                }
                l_1469 ^= p_5;
            }
        }
        if ((*l_1468))
            break;
        if ((p_6 >= (((l_1470 == l_1471[1]) , (((l_1472 != ((((*l_1465) , ((*l_1474) &= l_1473[1])) , (((((+((*l_1465) = 0xFD994EF6L)) , p_7) , (*g_833)) != l_1476) | 0UL)) || 0x4A85L)) , 1UL) | (*g_1446))) && 0xDA13L)))
        { 
            const int16_t l_1477 = 0x29FAL;
            return l_1477;
        }
        else
        { 
            const uint64_t l_1478[2][5] = {{0xF0CC43E814C46D85LL,0x391AB9B6D158DE2ALL,0x391AB9B6D158DE2ALL,0xF0CC43E814C46D85LL,0UL},{0xF0CC43E814C46D85LL,0x391AB9B6D158DE2ALL,0x391AB9B6D158DE2ALL,0xF0CC43E814C46D85LL,0UL}};
            int i, j;
            return l_1478[1][2];
        }
    }
    if (p_7)
    { 
        uint32_t l_1481 = 0UL;
        uint64_t *l_1482 = (void*)0;
        uint64_t *l_1483 = &g_126;
        int64_t ***l_1488 = &g_1450;
        int32_t l_1529 = 0xC25E97DBL;
        uint8_t l_1569 = 1UL;
        uint8_t l_1573 = 0xDEL;
        int32_t l_1580 = 7L;
        int32_t l_1584 = 0xBE72BDBAL;
        int32_t l_1586 = 0xC3DE23CAL;
        int32_t l_1588 = 0x2B1C396EL;
        int32_t l_1589 = 7L;
        int32_t l_1590[5] = {0xDCA1F7DCL,0xDCA1F7DCL,0xDCA1F7DCL,0xDCA1F7DCL,0xDCA1F7DCL};
        uint16_t l_1614[4][6][3] = {{{0UL,0x95CDL,0x14B9L},{0x7A33L,0x7A33L,8UL},{0x95CDL,0UL,0x034BL},{0x0469L,8UL,65528UL},{0x0357L,0UL,65535UL},{0UL,0x0469L,65528UL}},{{0x14B9L,65534UL,0x034BL},{0x971BL,0x14B9L,8UL},{0x0F25L,0x0357L,0x0357L},{0x0F25L,8UL,0x14B9L},{0x971BL,0x034BL,65534UL},{0x14B9L,65528UL,0x0469L}},{{0UL,65535UL,0UL},{0x0357L,65528UL,8UL},{0x0469L,0x034BL,0UL},{0x95CDL,8UL,0x7A33L},{0x7A33L,0x0357L,0x7A33L},{0UL,0x14B9L,0UL}},{{65533UL,65534UL,8UL},{0x1D30L,0x0469L,0UL},{65534UL,0UL,0x0469L},{0x1D30L,8UL,65534UL},{65533UL,0UL,0x14B9L},{0UL,0x7A33L,0x0357L}}};
        uint64_t l_1630 = 0xAD2AD420162406CALL;
        int8_t ** const l_1654 = &g_1361;
        int8_t ** const *l_1653 = &l_1654;
        int8_t *l_1660 = &g_1407;
        int8_t ** const l_1659 = &l_1660;
        int8_t ** const *l_1658 = &l_1659;
        uint16_t **l_1661 = &g_1218;
        uint32_t *l_1681 = &g_466;
        uint32_t **l_1680 = &l_1681;
        int16_t *l_1694[4][2];
        int32_t l_1695 = 3L;
        int i, j, k;
        for (i = 0; i < 4; i++)
        {
            for (j = 0; j < 2; j++)
                l_1694[i][j] = &g_1574;
        }
        if (((safe_mod_func_int16_t_s_s((*l_1465), ((((*l_1483) = l_1481) & (safe_mod_func_int64_t_s_s((safe_rshift_func_int8_t_s_u(((l_1488 != ((safe_sub_func_uint64_t_u_u(((safe_mul_func_int16_t_s_s(((p_7 , ((safe_mod_func_uint16_t_u_u((safe_rshift_func_int16_t_s_u((safe_sub_func_int32_t_s_s((l_1509 = (safe_add_func_int64_t_s_s(((0xDA62F7285C043A0DLL ^ p_7) | (((*g_1187) = (safe_div_func_uint16_t_u_u((safe_rshift_func_uint16_t_u_s((safe_sub_func_uint32_t_u_u(4294967295UL, 4294967295UL)), 14)), p_8))) , 0L)), 0x43E7E24AB6CB34A7LL))), l_1481)), p_6)), l_1481)) > 0x65L)) ^ 0x2657L), p_8)) , 0x19EA626881C7F1CCLL), p_8)) , &l_1457)) || p_8), 6)), 1UL))) , 1UL))) | l_1481))
        { 
            p_8 = (safe_lshift_func_uint16_t_u_u(0xB29DL, 13));
        }
        else
        { 
            int16_t l_1515 = 0x8F93L;
            uint32_t * const l_1544 = &g_1049;
            int32_t l_1576 = 1L;
            int32_t *l_1577 = (void*)0;
            int32_t *l_1578 = (void*)0;
            int32_t *l_1579[7] = {(void*)0,(void*)0,&l_1528,(void*)0,(void*)0,&l_1528,(void*)0};
            int i;
            for (g_25 = 24; (g_25 != 6); --g_25)
            { 
                uint64_t l_1532 = 0x2D114DFA1D680B4DLL;
                int8_t *l_1570[3][7] = {{&g_1407,&g_1407,&g_1407,&g_1407,&g_1407,&g_1407,&g_1407},{&l_1509,(void*)0,&l_1509,(void*)0,&l_1509,(void*)0,&l_1509},{&g_1407,&g_1407,&g_1407,&g_1407,&g_1407,&g_1407,&g_1407}};
                int32_t l_1571 = 0L;
                int16_t *l_1572[7][7][5] = {{{&g_375,&g_59,&g_59,(void*)0,&g_59},{&g_375,&g_220,(void*)0,&g_220,&g_220},{&g_375,&g_220,&g_59,&g_220,&l_1515},{&g_59,&l_1515,&g_375,&g_59,&l_1515},{&g_220,&g_375,&g_59,&g_59,(void*)0},{&l_1515,(void*)0,&g_220,&g_220,&g_220},{(void*)0,&g_375,&g_59,&g_220,&l_1515}},{{&g_59,(void*)0,&l_1515,(void*)0,&g_59},{&g_375,&g_220,&l_1515,&g_59,&g_375},{&g_59,&g_59,&g_59,&l_1515,&g_375},{&l_1515,&g_59,&g_375,&g_220,&g_375},{&l_1515,&l_1515,&g_375,&l_1515,&g_59},{&g_375,&g_375,&g_375,(void*)0,&l_1515},{&g_220,&g_59,&g_375,(void*)0,&g_220}},{{&g_375,(void*)0,&g_375,&g_220,(void*)0},{(void*)0,(void*)0,&g_59,&g_375,&l_1515},{(void*)0,(void*)0,&g_220,&g_220,&l_1515},{&g_375,&g_59,&l_1515,&g_375,&g_220},{&g_220,&g_220,&g_59,&g_375,(void*)0},{&g_375,&g_375,&g_220,&g_375,&l_1515},{&l_1515,(void*)0,&g_375,&g_375,&g_220}},{{&g_59,&g_375,&l_1515,&g_59,&l_1515},{&g_59,(void*)0,&g_375,&l_1515,(void*)0},{(void*)0,&g_375,&g_375,&l_1515,&g_59},{&l_1515,&g_220,(void*)0,&g_59,&g_375},{&g_375,&g_220,&g_59,&g_220,&g_59},{&g_375,&g_375,&l_1515,&g_59,&l_1515},{&g_220,(void*)0,&l_1515,&g_375,&l_1515}},{{&g_59,&g_375,&g_59,&g_59,&g_59},{&l_1515,&l_1515,(void*)0,(void*)0,&g_375},{&g_59,&g_375,&g_375,&g_59,&g_375},{&g_375,&g_59,&g_375,&g_59,&g_59},{(void*)0,&l_1515,&l_1515,(void*)0,&g_220},{&l_1515,&l_1515,&g_375,&g_59,&g_220},{&g_375,&g_375,&g_220,&g_59,(void*)0}},{{&l_1515,&g_375,(void*)0,(void*)0,&g_375},{&l_1515,&g_375,&g_375,&g_59,(void*)0},{&g_375,&g_59,&g_59,&g_375,&l_1515},{&l_1515,&g_375,&l_1515,&g_59,&l_1515},{&g_59,&g_375,&g_375,&g_220,(void*)0},{&g_59,&g_220,&l_1515,&g_59,&g_375},{&g_59,(void*)0,&l_1515,&l_1515,(void*)0}},{{&g_220,&l_1515,&g_375,&l_1515,&g_220},{&l_1515,&g_59,&g_220,&g_59,&g_220},{&g_59,&g_220,&l_1515,&g_375,&g_59},{&l_1515,&g_59,&l_1515,&g_375,&g_375},{&g_220,&g_375,(void*)0,&g_375,&g_375},{&g_59,&g_375,&l_1515,&g_375,&g_59},{&g_59,&g_375,(void*)0,&g_375,&l_1515}}};
                uint64_t l_1575 = 18446744073709551615UL;
                int i, j, k;
                p_8 |= (*g_1446);
                if (l_1514)
                { 
                    int32_t *l_1517 = (void*)0;
                    int32_t *l_1518 = &g_35[3][6][4];
                    int32_t *l_1519 = (void*)0;
                    int32_t *l_1520 = &l_1516;
                    int32_t *l_1521 = &g_38;
                    int32_t *l_1522 = (void*)0;
                    int32_t *l_1523 = &g_284;
                    int32_t *l_1524 = (void*)0;
                    int32_t *l_1525 = &g_35[3][6][4];
                    int32_t *l_1526 = &g_38;
                    int32_t *l_1527 = &g_35[3][6][4];
                    int32_t *l_1531[2];
                    int i;
                    for (i = 0; i < 2; i++)
                        l_1531[i] = &g_284;
                    --l_1532;
                    if ((*g_1446))
                        continue;
                    if ((*l_1526))
                        break;
                }
                else
                { 
                    const uint32_t l_1541 = 0x050D47FDL;
                    uint64_t l_1545 = 0x4266414F666A074FLL;
                    (*l_1465) ^= (((g_59 &= g_268) != (((safe_sub_func_int32_t_s_s(((safe_div_func_uint16_t_u_u(((safe_add_func_int64_t_s_s(p_8, ((l_1541 , 0x74E9044DAEBBAAB2LL) & (safe_add_func_uint64_t_u_u(((((void*)0 == l_1544) >= l_1541) , l_1541), g_205))))) >= l_1529), p_5)) , 0x9BA7B86AL), l_1545)) != p_5) <= l_1545)) , p_6);
                }
                for (l_1530 = 0; (l_1530 <= 1); l_1530 += 1)
                { 
                    uint32_t l_1546 = 0UL;
                    int i, j;
                    --l_1546;
                    (*g_1466) = g_122[(l_1530 + 3)][l_1530];
                }
                (*l_1465) = (((safe_mod_func_uint64_t_u_u((safe_lshift_func_uint16_t_u_s((!l_1529), 0)), (g_122[3][1] , (safe_lshift_func_uint16_t_u_s((*l_1465), 14))))) , ((safe_div_func_uint8_t_u_u((**g_279), (safe_sub_func_uint8_t_u_u(((p_5 &= (((safe_mul_func_int8_t_s_s((safe_add_func_uint64_t_u_u((((*l_1483) = (((((safe_lshift_func_uint8_t_u_u((safe_sub_func_uint8_t_u_u(((((g_375 = (l_1571 = ((safe_unary_minus_func_uint64_t_u((((*g_1218) = l_1569) <= (p_7 = ((((l_1570[2][0] = &g_547[2][1]) != &g_547[4][1]) , l_1515) & l_1532))))) ^ l_1532))) == p_6) != 0x51D49DA1E28C1506LL) , 0UL), l_1573)), 3)) <= g_1574) || l_1569) <= 0UL) <= 0UL)) >= 0x001A4B359CA5BEE6LL), 18446744073709551606UL)), l_1481)) && p_6) && l_1575)) , p_6), 0x31L)))) , 18446744073709551614UL)) <= l_1515);
            }
            l_1594++;
        }
        for (l_1587 = 4; (l_1587 > 9); l_1587 = safe_add_func_uint64_t_u_u(l_1587, 5))
        { 
            int32_t l_1613[6][3] = {{0xC53C07F3L,0xC53C07F3L,0x1EBDEB9EL},{0xC53C07F3L,0xC53C07F3L,0x1EBDEB9EL},{0xC53C07F3L,0xC53C07F3L,0x1EBDEB9EL},{0xC53C07F3L,0xC53C07F3L,0x1EBDEB9EL},{0xC53C07F3L,0xC53C07F3L,0x1EBDEB9EL},{0xC53C07F3L,0xC53C07F3L,0x1EBDEB9EL}};
            uint8_t *l_1618 = &l_1569;
            int8_t ** const **l_1655 = &l_1653;
            int8_t ** const *l_1657 = &l_1654;
            int8_t ** const **l_1656[1][5] = {{&l_1657,&l_1657,&l_1657,&l_1657,&l_1657}};
            uint16_t **l_1662[3][6][4] = {{{(void*)0,&g_1218,&g_1218,(void*)0},{(void*)0,&g_1218,&g_1218,&g_1218},{&g_1218,&g_1218,&g_1218,&g_1218},{&g_1218,&g_1218,&g_1218,&g_1218},{&g_1218,&g_1218,&g_1218,&g_1218},{&g_1218,(void*)0,&g_1218,&g_1218}},{{&g_1218,&g_1218,(void*)0,&g_1218},{&g_1218,&g_1218,&g_1218,&g_1218},{&g_1218,&g_1218,&g_1218,(void*)0},{&g_1218,&g_1218,&g_1218,(void*)0},{&g_1218,&g_1218,&g_1218,&g_1218},{&g_1218,&g_1218,&g_1218,&g_1218}},{{(void*)0,(void*)0,&g_1218,&g_1218},{(void*)0,&g_1218,(void*)0,&g_1218},{(void*)0,&g_1218,&g_1218,&g_1218},{&g_1218,(void*)0,(void*)0,&g_1218},{&g_1218,&g_1218,&g_1218,&g_1218},{&g_1218,&g_1218,&g_1218,(void*)0}}};
            uint16_t * const **l_1664 = (void*)0;
            uint16_t * const **l_1665 = &l_1663;
            uint16_t * const **l_1666 = (void*)0;
            uint16_t * const l_1669 = &g_1670[3][0][0];
            uint16_t * const *l_1668 = &l_1669;
            uint16_t * const **l_1667[4][4][6] = {{{&l_1668,&l_1668,&l_1668,&l_1668,&l_1668,&l_1668},{&l_1668,&l_1668,&l_1668,&l_1668,&l_1668,&l_1668},{&l_1668,&l_1668,&l_1668,&l_1668,&l_1668,&l_1668},{&l_1668,&l_1668,&l_1668,&l_1668,&l_1668,&l_1668}},{{&l_1668,&l_1668,&l_1668,&l_1668,&l_1668,&l_1668},{&l_1668,&l_1668,&l_1668,&l_1668,&l_1668,&l_1668},{&l_1668,&l_1668,&l_1668,&l_1668,&l_1668,&l_1668},{&l_1668,&l_1668,&l_1668,&l_1668,&l_1668,&l_1668}},{{&l_1668,&l_1668,&l_1668,&l_1668,&l_1668,&l_1668},{&l_1668,&l_1668,&l_1668,&l_1668,&l_1668,&l_1668},{&l_1668,&l_1668,&l_1668,&l_1668,&l_1668,&l_1668},{&l_1668,&l_1668,&l_1668,&l_1668,&l_1668,&l_1668}},{{&l_1668,&l_1668,&l_1668,&l_1668,&l_1668,&l_1668},{&l_1668,&l_1668,&l_1668,&l_1668,&l_1668,&l_1668},{&l_1668,&l_1668,&l_1668,&l_1668,&l_1668,&l_1668},{&l_1668,&l_1668,&l_1668,&l_1668,&l_1668,&l_1668}}};
            uint8_t **l_1674 = &l_1618;
            int32_t *l_1675 = &l_1586;
            int i, j, k;
            for (g_1574 = 0; (g_1574 <= (-4)); g_1574 = safe_sub_func_uint64_t_u_u(g_1574, 3))
            { 
                int32_t ***l_1602 = &g_608;
                int32_t ****l_1601 = &l_1602;
                const int32_t ** const ***l_1604 = &g_1603;
                int32_t *l_1605 = &l_1592;
                int32_t *l_1606 = &l_1590[1];
                int32_t *l_1607 = &l_1529;
                int32_t *l_1608 = &l_1589;
                int32_t *l_1609 = &l_1528;
                int32_t *l_1610 = (void*)0;
                int32_t *l_1611 = &l_1590[0];
                int32_t *l_1612[5][2][7] = {{{&l_1584,&g_35[3][6][4],&l_1584,(void*)0,&l_1584,&g_35[3][6][4],&l_1584},{&g_284,&l_1586,&l_1586,&g_284,&l_1590[2],&l_1529,&l_1529}},{{&l_1529,&g_35[3][6][4],&g_35[5][0][3],&g_35[3][6][4],&l_1529,&g_35[3][6][4],&g_35[5][0][3]},{&l_1590[2],&g_284,&l_1586,&l_1586,&g_284,&l_1590[2],&l_1529}},{{&l_1584,(void*)0,&l_1584,&g_35[3][6][4],&l_1584,(void*)0,&l_1584},{&l_1590[2],&l_1586,&l_1529,&g_284,&g_284,&l_1529,&l_1586}},{{&l_1529,(void*)0,&g_35[5][0][3],(void*)0,&l_1529,(void*)0,&g_35[5][0][3]},{&g_284,&g_284,&l_1529,&l_1586,&l_1590[2],&l_1590[2],&l_1586}},{{&l_1584,&g_35[3][6][4],&l_1584,(void*)0,&l_1584,&g_35[3][6][4],&l_1584},{&g_284,&l_1586,&l_1586,&g_284,&l_1590[2],&l_1529,&l_1529}}};
                uint8_t **l_1623 = &l_1618;
                int8_t **l_1627 = &g_1361;
                int i, j, k;
                (*g_1466) = (l_1601 != ((*l_1604) = g_1603));
                l_1614[1][5][0]--;
                if ((*l_1465))
                { 
                    (*l_1608) = (p_7 >= (*g_1361));
                    (*g_608) = &l_1588;
                }
                else
                { 
                    const uint16_t l_1617[6][5][7] = {{{0xB39EL,0x9026L,65531UL,0x04ECL,0x04ECL,65531UL,0x9026L},{0x04ECL,65535UL,0UL,0UL,65535UL,65535UL,0x9026L},{7UL,0x04ECL,65535UL,7UL,0x9026L,7UL,65535UL},{65533UL,65533UL,0x7B52L,0UL,0x04ECL,0x3505L,65533UL},{65533UL,65535UL,0UL,0x04ECL,8UL,8UL,0x04ECL}},{{7UL,0x9026L,7UL,65535UL,0x04ECL,7UL,65535UL},{0x04ECL,0x9026L,0xBCC7L,0UL,0x9026L,0x7B52L,0x9026L},{0xB39EL,65535UL,65535UL,0xB39EL,65535UL,7UL,0x04ECL},{8UL,65533UL,65535UL,0UL,0x04ECL,8UL,8UL},{65533UL,0x04ECL,0xBCC7L,0x04ECL,65533UL,0x3505L,0x04ECL}},{{0xB39EL,65535UL,7UL,0x04ECL,65535UL,7UL,0x9026L},{65535UL,0x9026L,0UL,0UL,0x9026L,65535UL,65535UL},{0xB39EL,0x04ECL,0x7B52L,0xB39EL,0x9026L,65531UL,0x04ECL},{65533UL,8UL,65535UL,0UL,65535UL,8UL,65533UL},{8UL,0x04ECL,0UL,65535UL,65533UL,8UL,65535UL}},{{0xB39EL,0x9026L,65531UL,0x04ECL,0x04ECL,65531UL,0x9026L},{0x04ECL,65535UL,0UL,0UL,65535UL,65535UL,0x9026L},{7UL,0x04ECL,65535UL,7UL,0x9026L,7UL,65535UL},{65533UL,65533UL,0x7B52L,0UL,0x04ECL,0x3505L,65533UL},{65533UL,65535UL,0UL,0x04ECL,8UL,8UL,0x04ECL}},{{7UL,0x9026L,7UL,65535UL,0x04ECL,7UL,65535UL},{0x04ECL,0x9026L,0xBCC7L,0UL,0x9026L,0x7B52L,0x9026L},{0xB39EL,65535UL,65535UL,0xB39EL,65535UL,0xBCC7L,7UL},{0x7B52L,65535UL,65531UL,0xB6A9L,7UL,0x7B52L,0x7B52L},{65535UL,7UL,0x9026L,7UL,65535UL,0x04ECL,7UL}},{{0UL,0x3505L,0xBCC7L,7UL,65531UL,0xBCC7L,8UL},{65531UL,8UL,0xB6A9L,0xB6A9L,8UL,65531UL,0x3505L},{0UL,7UL,0xB39EL,0UL,8UL,0UL,7UL},{65535UL,0x7B52L,65531UL,65535UL,65531UL,0x7B52L,65535UL},{0x7B52L,7UL,0xB6A9L,65531UL,65535UL,0x7B52L,65531UL}}};
                    int i, j, k;
                    return l_1617[3][3][5];
                }
                for (g_97 = 0; (g_97 <= 2); g_97 += 1)
                { 
                    uint64_t l_1624 = 0xCC458E4B9F27C01BLL;
                    int32_t l_1626[7];
                    int8_t ***l_1628 = &l_1627;
                    int i, j, k;
                    for (i = 0; i < 7; i++)
                        l_1626[i] = 1L;
                    if ((**g_329))
                        break;
                    g_1360[(g_97 + 1)][g_97][g_97] = ((*l_1628) = (((l_1569 , (((void*)0 == l_1618) , (safe_add_func_uint64_t_u_u(((safe_lshift_func_uint16_t_u_s((l_1624 = ((*g_280) <= ((void*)0 != l_1623))), 14)) , (safe_unary_minus_func_uint8_t_u((***l_1476)))), l_1626[2])))) == 255UL) , l_1627));
                }
                l_1630--;
            }
            for (l_1583 = 0; (l_1583 < (-2)); --l_1583)
            { 
                int32_t *l_1635 = &l_1613[2][2];
                uint32_t l_1636 = 4294967286UL;
                if (l_1613[0][0])
                    break;
                ++l_1636;
            }
            (*l_1675) &= ((4294967288UL | (safe_mul_func_uint16_t_u_u(((safe_mul_func_int8_t_s_s(((l_1590[1] | ((*g_1218) ^= (((safe_mod_func_int8_t_s_s(((safe_rshift_func_uint8_t_u_u((safe_add_func_int64_t_s_s(((((safe_rshift_func_uint16_t_u_s(p_5, (safe_add_func_uint8_t_u_u((((l_1658 = ((*l_1655) = l_1653)) == &l_1654) & ((((*l_1674) = (((l_1662[0][2][3] = l_1661) != (g_1671 = ((*l_1665) = l_1663))) , &l_1514)) == &l_1573) , (*l_1465))), 255UL)))) , (void*)0) == (void*)0) == g_268), (**g_1458))), 6)) == (*g_658)), g_547[2][1])) > 0xE7L) != (***l_1476)))) ^ g_1049), 251UL)) < g_220), 4L))) == l_1613[1][1]);
            return p_5;
        }
        l_1695 = (((safe_lshift_func_int16_t_s_u(p_5, 11)) & ((((*l_1680) = l_1465) == &l_1481) >= (safe_add_func_int32_t_s_s(0x848C20C0L, (((safe_div_func_int16_t_s_s(((safe_mul_func_int8_t_s_s(((g_59 |= (0x96A7F582L ^ (safe_mul_func_int16_t_s_s((((0x71L != (safe_mul_func_int16_t_s_s((safe_lshift_func_uint16_t_u_u((((*g_1361) && p_7) == l_1588), 8)), l_1614[1][4][0]))) , p_7) <= (-1L)), (-1L))))) & 0x4AB4L), (**g_277))) , l_1580), p_8)) ^ (*l_1465)) & p_7))))) && l_1586);
    }
    else
    { 
        const uint16_t l_1719[1][5] = {{65535UL,65535UL,65535UL,65535UL,65535UL}};
        int32_t l_1730 = 1L;
        int32_t l_1790 = 0xCF95C202L;
        int32_t l_1794[2][3][3] = {{{4L,(-2L),4L},{(-2L),0x4109D2AAL,(-2L)},{4L,(-2L),4L}},{{(-2L),0x4109D2AAL,(-2L)},{4L,(-2L),4L},{(-2L),0x4109D2AAL,(-2L)}}};
        uint16_t l_1796 = 0x8307L;
        uint64_t *l_1805[6][6] = {{&l_1594,&l_1594,&l_1594,&l_1594,&l_1594,&l_1594},{&l_1594,&l_1594,&l_1594,&l_1594,&l_1594,&l_1594},{&l_1594,&l_1594,&l_1594,&l_1594,&l_1594,&l_1594},{&l_1594,&l_1594,&l_1594,&l_1594,&l_1594,&l_1594},{&l_1594,&l_1594,&l_1594,&l_1594,&l_1594,&l_1594},{&l_1594,&l_1594,&l_1594,&l_1594,&l_1594,&l_1594}};
        uint32_t l_1818 = 0UL;
        const uint16_t ***l_1832 = (void*)0;
        uint8_t *l_1877[7][2][1] = {{{&l_1514},{&g_97}},{{&l_1514},{&g_97}},{{&l_1514},{&g_97}},{{&l_1514},{&g_97}},{{&l_1514},{&g_97}},{{&l_1514},{&g_97}},{{&l_1514},{&g_97}}};
        int8_t l_1886 = 0x67L;
        uint64_t *l_1920 = (void*)0;
        int32_t ***l_1952 = &g_608;
        uint16_t l_1973 = 0xFFADL;
        uint16_t **l_1994 = (void*)0;
        int32_t l_2024 = 0xB78260E7L;
        int16_t l_2030 = 0x647DL;
        int64_t l_2051[6][2] = {{0xE8EDF1FEBAEEF20FLL,0xE8EDF1FEBAEEF20FLL},{0xE8EDF1FEBAEEF20FLL,0xE8EDF1FEBAEEF20FLL},{0xE8EDF1FEBAEEF20FLL,0xE8EDF1FEBAEEF20FLL},{0xE8EDF1FEBAEEF20FLL,0xE8EDF1FEBAEEF20FLL},{0xE8EDF1FEBAEEF20FLL,0xE8EDF1FEBAEEF20FLL},{0xE8EDF1FEBAEEF20FLL,0xE8EDF1FEBAEEF20FLL}};
        int64_t l_2088 = 0xE7322662B2563844LL;
        int64_t **l_2101 = &g_1451;
        int i, j, k;
lbl_1842:
        for (g_97 = (-15); (g_97 != 50); ++g_97)
        { 
            uint16_t l_1717 = 1UL;
            int32_t l_1726 = 0xBFEF6AADL;
            int32_t l_1727 = 0x24292014L;
            int32_t l_1728 = 0L;
            int32_t l_1731 = 0xC2CEFACFL;
            int32_t l_1732[5];
            uint64_t l_1733 = 0x29DC136ABA199595LL;
            int32_t *l_1786 = &l_1731;
            int32_t *l_1787 = &l_1582;
            int32_t *l_1788 = (void*)0;
            int32_t *l_1789 = &l_1726;
            int32_t *l_1791 = (void*)0;
            int32_t *l_1792 = &l_1587;
            int32_t *l_1793[7];
            int i;
            for (i = 0; i < 5; i++)
                l_1732[i] = 0x90687934L;
            for (i = 0; i < 7; i++)
                l_1793[i] = &l_1585;
            for (g_1673 = (-23); (g_1673 > 18); g_1673 = safe_add_func_uint16_t_u_u(g_1673, 8))
            { 
                int32_t l_1710 = 1L;
                int32_t l_1729[6][4] = {{(-6L),5L,5L,(-6L)},{5L,(-6L),5L,5L},{(-6L),(-6L),(-1L),(-6L)},{(-6L),5L,5L,(-6L)},{5L,(-6L),5L,5L},{(-6L),(-6L),(-1L),(-6L)}};
                int i, j;
                for (l_1509 = 0; (l_1509 >= (-28)); --l_1509)
                { 
                    uint32_t *l_1708 = &g_1049;
                    uint32_t *l_1709 = &g_466;
                    l_1710 = (((safe_lshift_func_uint16_t_u_s((((0xB1D0L || ((((*g_1185) == (g_1705 = l_1704)) <= ((*g_1361) = 0L)) > ((*l_1709) = ((*l_1708) &= (g_1574 , (safe_lshift_func_uint8_t_u_s(0x56L, 4))))))) >= p_7) , 65529UL), 4)) , 18446744073709551610UL) , (-10L));
                    if ((*g_836))
                        continue;
                }
                for (g_1049 = 27; (g_1049 < 6); --g_1049)
                { 
                    uint8_t l_1718[7][4][2] = {{{0x5BL,3UL},{1UL,1UL},{1UL,0x97L},{0x99L,248UL}},{{0x94L,6UL},{1UL,0x94L},{1UL,0xA5L},{1UL,0x94L}},{{1UL,6UL},{0x94L,248UL},{0x99L,0x97L},{1UL,1UL}},{{1UL,3UL},{0x5BL,1UL},{0xA5L,0xD8L},{0x97L,0xA5L}},{{6UL,3UL},{0x99L,0UL},{1UL,1UL},{3UL,0x5BL}},{{0x1FL,0xD8L},{0x60L,1UL},{0x94L,0x60L},{0x97L,6UL}},{{0x97L,0x60L},{0x94L,1UL},{0x60L,0xD8L},{0x1FL,0x5BL}}};
                    int32_t l_1720[5];
                    int32_t *l_1721 = (void*)0;
                    int32_t *l_1722 = (void*)0;
                    int32_t *l_1723 = (void*)0;
                    int32_t *l_1724 = &l_1516;
                    int32_t *l_1725[3][2][7] = {{{&g_284,&l_1528,&l_1528,&l_1528,&l_1528,&g_284,&l_1720[4]},{&g_35[3][6][4],&l_1516,&g_35[3][6][4],&l_1720[2],&g_35[3][6][4],&l_1516,&g_35[3][6][4]}},{{&g_284,&l_1528,&l_1720[4],&l_1528,&l_1528,&l_1720[4],&l_1528},{(void*)0,&l_1516,&l_1720[2],&l_1516,(void*)0,&l_1516,&l_1720[2]}},{{&l_1528,&l_1528,&l_1720[4],&l_1528,&g_284,&g_284,&l_1528},{&g_35[3][6][4],&l_1720[2],&g_35[3][6][4],&l_1516,&g_35[3][6][4],&l_1720[2],&g_35[3][6][4]}}};
                    uint16_t l_1736 = 0x3E07L;
                    int i, j, k;
                    for (i = 0; i < 5; i++)
                        l_1720[i] = 9L;
                    (*g_1466) = l_1710;
                    if (l_1710)
                        continue;
                    l_1720[4] &= ((((*g_1451) <= (((((p_5 <= ((safe_lshift_func_uint16_t_u_u(((((p_8 || (p_5 < ((safe_lshift_func_int16_t_s_u(((((*g_1361) = ((*l_1465) < 3UL)) | (*g_280)) , 0x974DL), 5)) | l_1717))) | l_1718[5][3][1]) , (***l_1476)) , l_1719[0][3]), 13)) & (*g_1451))) ^ 0x463A87F6L) <= (***l_1476)) , 0x8AL) > 0L)) && p_5) , p_8);
                    --l_1733;
                    l_1736++;
                }
                for (g_220 = (-28); (g_220 <= (-12)); g_220 = safe_add_func_uint8_t_u_u(g_220, 1))
                { 
                    int8_t *l_1756[3];
                    int32_t l_1757[3];
                    int16_t *l_1768[6] = {&g_375,&g_375,&g_375,&g_375,&g_375,&g_375};
                    uint32_t l_1769 = 1UL;
                    int64_t *l_1770 = &l_1581[1][1];
                    int64_t *l_1771[4][1][3] = {{{&g_1772,&g_1772,&g_1772}},{{&g_1772,&g_1772,&g_1772}},{{&g_1772,&g_1772,&g_1772}},{{&g_1772,&g_1772,&g_1772}}};
                    int32_t *l_1773[3][7];
                    uint64_t l_1774 = 18446744073709551612UL;
                    int i, j, k;
                    for (i = 0; i < 3; i++)
                        l_1756[i] = &g_1407;
                    for (i = 0; i < 3; i++)
                        l_1757[i] = 0x5A205C1DL;
                    for (i = 0; i < 3; i++)
                    {
                        for (j = 0; j < 7; j++)
                            l_1773[i][j] = &l_1710;
                    }
                    p_8 &= (((p_6 = (safe_div_func_int64_t_s_s((l_1731 = (safe_mul_func_uint16_t_u_u((safe_rshift_func_int16_t_s_u(0xF84DL, 3)), p_7))), ((*l_1770) = ((**l_1457) = ((g_1574 = ((((safe_mul_func_int16_t_s_s((((safe_lshift_func_int16_t_s_u(p_5, 9)) == (safe_unary_minus_func_uint64_t_u((safe_sub_func_uint16_t_u_u((safe_add_func_int8_t_s_s((l_1757[2] = ((*g_1361) ^= 0x70L)), (((safe_mod_func_uint8_t_u_u((safe_mul_func_int8_t_s_s((safe_sub_func_int16_t_s_s(p_7, ((((*l_1465) ^= (g_375 = (safe_mul_func_uint8_t_u_u((safe_mod_func_int16_t_s_s(0xB0CFL, 4L)), l_1730)))) , p_7) && 0x7E95L))), p_5)), p_7)) > g_1670[2][0][0]) , l_1769))), (-5L)))))) <= p_7), (**g_1671))) | 0x538DA425L) , p_6) == g_97)) , l_1757[0])))))) && (-4L)) == l_1727);
                    ++l_1774;
                    (*l_1465) ^= ((*g_1459) | ((p_5 , (safe_div_func_int32_t_s_s((((safe_mul_func_uint8_t_u_u(g_1781[1][0], ((**g_1671) | (safe_rshift_func_uint8_t_u_u(p_7, 4))))) & p_8) & (g_35[3][6][4] , p_6)), 0x93C0807FL))) | p_5));
                    (*g_608) = &p_8;
                }
                for (l_1585 = 0; (l_1585 > (-13)); l_1585--)
                { 
                    p_8 = p_7;
                    if (l_1719[0][2])
                        break;
                    return l_1728;
                }
            }
            ++l_1796;
        }
        if ((((p_8 < 0L) , (safe_lshift_func_int8_t_s_s(((*g_1361) = 1L), 0))) && (l_1730 |= (p_5 <= (0x8406L < (safe_mod_func_uint64_t_u_u((g_1806[2] = (l_1719[0][0] , (g_126 = ((safe_div_func_int64_t_s_s((p_5 , 0L), 0xBC7747E788603ECCLL)) && p_7)))), 0x9F0D67275593CFC9LL)))))))
        { 
            int32_t *l_1808 = (void*)0;
            int32_t *l_1809 = &g_284;
            int32_t *l_1810 = &l_1516;
            int32_t *l_1811 = &g_35[3][6][4];
            int32_t *l_1812 = (void*)0;
            int32_t *l_1813 = &l_1593[0][0];
            int32_t *l_1814 = (void*)0;
            int32_t *l_1815 = &g_38;
            int32_t *l_1816[7][2][1] = {{{&l_1528},{&g_46}},{{&l_1730},{&g_46}},{{&l_1528},{&l_1593[0][0]}},{{&l_1528},{&g_46}},{{&l_1730},{&g_46}},{{&l_1528},{&l_1593[0][0]}},{{&l_1528},{&g_46}}};
            int i, j, k;
            l_1818++;
            for (g_676 = 28; (g_676 != 31); g_676 = safe_add_func_int64_t_s_s(g_676, 3))
            { 
                int32_t ***l_1829 = &g_608;
                int32_t ****l_1828 = &l_1829;
                int32_t *****l_1827 = &l_1828;
                const uint16_t *l_1835 = &l_1719[0][1];
                const uint16_t **l_1834 = &l_1835;
                const uint16_t ***l_1833[1];
                int i;
                for (i = 0; i < 1; i++)
                    l_1833[i] = &l_1834;
                if ((4294967295UL == (safe_sub_func_int32_t_s_s(((safe_mod_func_uint8_t_u_u(((void*)0 != l_1827), (safe_mod_func_uint16_t_u_u((*l_1465), (p_7 ^ ((l_1833[0] = l_1832) == (void*)0)))))) , p_6), p_5))))
                { 
                    if ((*l_1815))
                        break;
                }
                else
                { 
                    (*l_1810) = ((*l_1815) = ((safe_sub_func_int64_t_s_s(p_7, 0x708B93C64AC89CF2LL)) != 0xAACB6EE5984B4DFELL));
                    return p_6;
                }
            }
            (*l_1813) ^= 0xA3800A28L;
        }
        else
        { 
            int32_t * const l_1843 = &g_46;
            int32_t ***l_1860[2][6];
            int8_t l_1865 = 4L;
            uint16_t l_1867 = 65535UL;
            uint16_t l_1868[7][7][3] = {{{0xA973L,65535UL,65535UL},{0x470FL,0x0D4CL,0x3255L},{0xA973L,0UL,0xA973L},{0x59C6L,0UL,0x3255L},{0x6ACEL,0x6ACEL,65535UL},{0x1722L,0UL,0x470FL},{65535UL,0UL,0x9F6CL}},{{0x1722L,0x0D4CL,0x1722L},{0x6ACEL,65535UL,0x9F6CL},{0x59C6L,0x2708L,0x470FL},{0xA973L,65535UL,65535UL},{0x470FL,0x0D4CL,0x3255L},{0xA973L,0UL,0xA973L},{0x59C6L,0UL,0x3255L}},{{0x6ACEL,0x6ACEL,65535UL},{0x1722L,0UL,0x470FL},{65535UL,0UL,0x9F6CL},{0x1722L,0x0D4CL,0x1722L},{0x6ACEL,65535UL,0x9F6CL},{0x59C6L,0x2708L,0x470FL},{0xA973L,65535UL,65535UL}},{{0x470FL,0x0D4CL,0x3255L},{0xA973L,0UL,0xA973L},{0x59C6L,0UL,0x3255L},{0x6ACEL,0x6ACEL,65535UL},{0x1722L,0UL,0x470FL},{65535UL,0UL,0x9F6CL},{0x1722L,0x0D4CL,0x1722L}},{{0x6ACEL,65535UL,0x9F6CL},{0x59C6L,0x2708L,0x470FL},{0xA973L,65535UL,0xA973L},{0x1722L,0x2708L,0x7A0DL},{0x9F6CL,0x6ACEL,0x9F6CL},{0x470FL,0xEF59L,0x7A0DL},{65535UL,65535UL,0xA973L}},{{0x3255L,0xEF59L,0x1722L},{0xA973L,0x6ACEL,0UL},{0x3255L,0x2708L,0x3255L},{65535UL,0xA973L,0UL},{0x470FL,0UL,0x1722L},{0x9F6CL,0xA973L,0xA973L},{0x1722L,0x2708L,0x7A0DL}},{{0x9F6CL,0x6ACEL,0x9F6CL},{0x470FL,0xEF59L,0x7A0DL},{65535UL,65535UL,0xA973L},{0x3255L,0xEF59L,0x1722L},{0xA973L,0x6ACEL,0UL},{0x3255L,0x2708L,0x3255L},{65535UL,0xA973L,0UL}}};
            int i, j, k;
            for (i = 0; i < 2; i++)
            {
                for (j = 0; j < 6; j++)
                    l_1860[i][j] = &g_608;
            }
            for (l_1587 = 20; (l_1587 != 13); l_1587--)
            { 
                uint8_t l_1845 = 1UL;
                uint32_t *l_1866 = &g_268;
                if ((safe_lshift_func_uint16_t_u_s((*l_1465), 13)))
                { 
                    if (g_268)
                        goto lbl_1842;
                }
                else
                { 
                    int8_t **l_1859[3];
                    int8_t ***l_1858 = &l_1859[0];
                    int32_t l_1861 = (-4L);
                    uint8_t *l_1862 = &l_1514;
                    int i;
                    for (i = 0; i < 3; i++)
                        l_1859[i] = &g_1361;
                    (*g_1844) = l_1843;
                    if (l_1845)
                        break;
                    (*g_130) ^= (safe_rshift_func_uint16_t_u_u(((safe_lshift_func_uint8_t_u_u((((p_7 & (safe_mul_func_int8_t_s_s(((*g_1361) &= ((((safe_sub_func_uint8_t_u_u(((*l_1862) = (safe_div_func_int8_t_s_s((safe_add_func_int8_t_s_s((((*l_1858) = &g_1361) != (void*)0), (((((p_5 , l_1860[0][4]) != (void*)0) , 0xC1CD22CFCE65FA03LL) || 0x05B6A9BF68488775LL) | l_1861))), p_6))), 1UL)) >= l_1845) < 0x2EL) <= l_1861)), 0x76L))) & 0x56B309B9A169117BLL) , p_7), 4)) ^ (*l_1465)), 9));
                }
                if (((safe_mul_func_uint8_t_u_u((((p_6 <= ((((((*l_1866) = (g_1807[0][2] >= (l_1845 <= l_1865))) , 65531UL) ^ ((void*)0 != l_1465)) | 5UL) == l_1845)) , l_1867) >= l_1794[0][1][0]), 0x62L)) , 0xF68C45DCL))
                { 
                    uint32_t l_1871[4] = {4294967289UL,4294967289UL,4294967289UL,4294967289UL};
                    int i;
                    ++l_1868[1][5][0];
                    p_8 = ((l_1871[0] , ((p_5 ^= g_220) ^ (-1L))) , (safe_sub_func_int64_t_s_s(l_1719[0][3], l_1874)));
                }
                else
                { 
                    (*g_608) = &p_8;
                }
                return p_7;
            }
        }
        (*g_379) ^= (*l_1465);
        if ((l_1794[0][2][1] = (safe_add_func_uint16_t_u_u((((*l_1465) = (l_1877[0][1][0] == &l_1514)) , (~(*g_1361))), ((0xF3L ^ (safe_rshift_func_int8_t_s_s(((safe_unary_minus_func_uint8_t_u(0xDDL)) <= ((safe_sub_func_uint16_t_u_u((**g_1671), (safe_sub_func_uint8_t_u_u((l_1719[0][4] > g_1781[1][0]), 0xF9L)))) < l_1886)), 5))) , p_5)))))
        { 
            int8_t ****l_1894[2][2] = {{&l_1892,&l_1892},{&l_1892,&l_1892}};
            int32_t l_1896 = 0x18C27596L;
            int32_t *l_1897 = &l_1593[2][0];
            int32_t l_1904 = 0x3175DCF9L;
            int32_t *l_1910[4];
            int32_t * const *l_1948 = (void*)0;
            int i, j;
            for (i = 0; i < 4; i++)
                l_1910[i] = &l_1794[0][1][0];
            if (((*l_1897) &= (((safe_unary_minus_func_uint8_t_u(((safe_lshift_func_uint8_t_u_u((g_1049 >= ((*l_1465) > (+(((l_1894[1][1] = l_1891) != (void*)0) <= 1UL)))), 1)) & (+(l_1794[1][2][0] = (l_1794[0][1][0] == (p_8 = ((void*)0 == &p_7)))))))) ^ l_1896) == l_1896)))
            { 
                int32_t *l_1898 = &l_1530;
                int32_t *l_1899 = &l_1587;
                int32_t *l_1900 = &l_1585;
                int32_t *l_1901 = &l_1592;
                int32_t *l_1902 = &l_1790;
                int32_t *l_1903[2];
                uint32_t l_1905 = 1UL;
                int i;
                for (i = 0; i < 2; i++)
                    l_1903[i] = &l_1730;
                l_1905++;
                (*g_1466) = ((*l_1898) = p_7);
            }
            else
            { 
                int16_t l_1937 = 0xF157L;
                int32_t **l_1949 = (void*)0;
                uint32_t *l_1951[2][6] = {{(void*)0,(void*)0,(void*)0,(void*)0,(void*)0,(void*)0},{(void*)0,(void*)0,(void*)0,(void*)0,(void*)0,(void*)0}};
                uint32_t **l_1950 = &l_1951[1][2];
                int i, j;
lbl_1913:
                for (l_1886 = 0; (l_1886 != 21); l_1886++)
                { 
                    (*g_608) = l_1910[0];
                    (*g_608) = &p_8;
                }
                for (g_59 = (-26); (g_59 <= (-10)); ++g_59)
                { 
                    uint64_t l_1921 = 0UL;
                    if (l_1874)
                        goto lbl_1913;
                    (*l_1465) = ((***l_1476) , (safe_mul_func_int16_t_s_s((safe_mod_func_uint16_t_u_u((l_1794[0][1][0] = ((((safe_rshift_func_uint16_t_u_u(l_1794[1][0][1], 2)) | (l_1805[2][0] == (l_1920 = &g_126))) | l_1921) && (safe_div_func_uint8_t_u_u(0UL, p_6)))), p_8)), (*g_1218))));
                    (*l_1897) ^= 0L;
                }
                p_8 = (safe_div_func_int16_t_s_s((((((((&g_268 != ((*l_1950) = ((safe_add_func_uint8_t_u_u(((p_6 , ((((~(safe_mul_func_int16_t_s_s((safe_mod_func_uint16_t_u_u(((safe_mul_func_int8_t_s_s((((p_7 >= ((safe_add_func_uint64_t_u_u((((***l_1476) , l_1937) && ((safe_lshift_func_int8_t_s_u(((~(l_1937 , (((safe_sub_func_uint64_t_u_u((((safe_mul_func_uint8_t_u_u((~(((safe_mul_func_int16_t_s_s(((*l_1465) = p_5), 5L)) || l_1937) , (*l_1465))), p_5)) < (*g_280)) > g_30), l_1937)) || (*g_278)) && l_1937))) || l_1886), g_1670[3][0][0])) && 0xFE626FFC623C75C4LL)), (*g_1451))) || g_1574)) , l_1948) == l_1949), (*l_1897))) && (***l_1476)), 0xEA15L)), p_6))) , l_1476) != l_1476) , (-1L))) ^ p_8), p_7)) , l_1910[0]))) == p_6) < (-1L)) ^ (*g_1451)) , p_7) < p_5) | p_6), 1L));
            }
            if (((void*)0 != l_1952))
            { 
                int16_t l_1955 = (-8L);
                int32_t ***l_1960 = &g_608;
                int32_t * const l_1964 = &g_1965;
                int32_t * const *l_1963 = &l_1964;
                int32_t * const **l_1962 = &l_1963;
                int32_t * const ***l_1961[3];
                int32_t * const **l_1966 = &l_1963;
                int8_t ** const *l_1975 = &l_1893;
                uint16_t **l_1995 = (void*)0;
                int32_t **l_2025 = &g_1187;
                int16_t l_2045 = 1L;
                int64_t ** const l_2056 = &g_1451;
                int i;
                for (i = 0; i < 3; i++)
                    l_1961[i] = &l_1962;
                if ((((safe_div_func_int32_t_s_s(l_1955, (safe_mul_func_uint16_t_u_u((p_7 > p_8), (safe_sub_func_uint64_t_u_u(((***l_1476) == ((l_1960 = &g_608) != (l_1966 = (void*)0))), (((**l_1893) = ((!((**l_1476) == (*l_1963))) ^ (*g_1218))) < 1UL))))))) <= (-7L)) , (*l_1897)))
                { 
                    uint8_t ***l_1972 = &g_1970;
                    uint8_t *l_1974 = &l_1514;
                    const uint16_t *l_1991[5] = {&g_1673,&g_1673,&g_1673,&g_1673,&g_1673};
                    int32_t l_2023 = (-1L);
                    int32_t **l_2026 = (void*)0;
                    int i;
                    (*g_1466) = (p_6 && ((g_122[3][1] , (((**g_277) |= p_8) < ((*g_1361) = (g_1574 != (g_126 = g_1965))))) != (((((((((safe_rshift_func_uint16_t_u_s(((((*l_1972) = g_1970) != (void*)0) >= (*g_1451)), l_1973)) != 255UL) < 65535UL) & g_122[3][1]) , 7L) && 1UL) , 0L) , (**l_1972)) != l_1974)));
                    (***l_1962) = (l_1975 != ((((safe_lshift_func_uint16_t_u_u((~9UL), ((+((*g_658) >= p_5)) , (*g_1672)))) | 0UL) , (safe_lshift_func_uint8_t_u_u((!0L), (*g_278)))) , (void*)0));
                    (***l_1962) |= ((*g_1466) = ((safe_add_func_int32_t_s_s((((safe_lshift_func_int8_t_s_s(((safe_rshift_func_uint8_t_u_u(((void*)0 != l_1991[4]), 4)) | (((safe_rshift_func_uint16_t_u_s(p_6, (l_1994 != l_1995))) & (((0x198EL <= 0L) > 0xE533F7ACL) ^ p_8)) > p_8)), p_5)) , l_1996[0][1][0]) == (void*)0), 0xFFB0734DL)) , (*g_37)));
                    p_8 = (((safe_sub_func_uint64_t_u_u(((safe_mul_func_int8_t_s_s(((safe_rshift_func_uint16_t_u_s(((safe_lshift_func_int8_t_s_u(((safe_mul_func_int8_t_s_s(((safe_add_func_int16_t_s_s((safe_sub_func_uint64_t_u_u(((safe_div_func_uint8_t_u_u(((safe_add_func_uint16_t_u_u(((safe_mod_func_int16_t_s_s(p_5, (safe_mul_func_int16_t_s_s((***l_1476), ((((((safe_add_func_uint64_t_u_u((((safe_unary_minus_func_int8_t_s((((((*l_1974) ^= (((((safe_unary_minus_func_uint16_t_u(((l_2023 && l_1794[0][0][0]) ^ (*g_1218)))) , (**l_1892)) == (void*)0) , (**g_279)) == l_2023)) >= l_2024) >= p_5) , p_5))) , p_6) & 0xB0ECBA50E1B72D4CLL), p_6)) , 0x8257L) <= (*l_1897)) , l_2025) == l_2026) , 0xA339L))))) , (*l_1897)), (-6L))) | 0xC4EC5795L), 1UL)) >= 0xBCF44A18L), 0L)), p_8)) , p_7), 0L)) >= p_6), p_5)) ^ p_6), (***l_1476))) | 2L), 0xA6L)) , 18446744073709551609UL), p_6)) || g_2027) >= 0UL);
                    l_2045 ^= (safe_sub_func_int64_t_s_s(l_2030, ((*l_1897) >= ((safe_rshift_func_int8_t_s_s(((*l_1465) = ((**l_1893) = (((*g_379) |= (safe_rshift_func_uint8_t_u_s((safe_div_func_int32_t_s_s((((*g_1361) == ((*l_1964) = (safe_div_func_int16_t_s_s(g_466, ((safe_add_func_int64_t_s_s(((safe_rshift_func_int16_t_s_u(((safe_lshift_func_int8_t_s_u(((((void*)0 != &p_5) < 0x0AA7L) != p_5), 7)) ^ p_6), 14)) && p_6), l_2023)) , (*g_1672)))))) , p_7), p_5)), 0))) >= 1UL))), p_6)) || l_2023))));
                }
                else
                { 
                    int8_t l_2046 = 0x96L;
                    int32_t l_2047 = 1L;
                    int32_t l_2048 = (-3L);
                    int32_t l_2049[6][3][2] = {{{1L,(-1L)},{1L,0xBEBCBB07L},{0xBEBCBB07L,(-1L)}},{{0xBEBCBB07L,0xBEBCBB07L},{1L,(-1L)},{1L,0xBEBCBB07L}},{{0xBEBCBB07L,(-1L)},{0xBEBCBB07L,0xBEBCBB07L},{1L,(-1L)}},{{1L,0xBEBCBB07L},{0xBEBCBB07L,(-1L)},{0xBEBCBB07L,0xBEBCBB07L}},{{1L,(-1L)},{1L,0xBEBCBB07L},{0xBEBCBB07L,(-1L)}},{{0xBEBCBB07L,0xBEBCBB07L},{1L,(-1L)},{1L,0xBEBCBB07L}}};
                    int32_t l_2050 = 0xF89F1D60L;
                    int32_t * const **l_2055[7] = {&l_1948,&l_1948,(void*)0,&l_1948,&l_1948,(void*)0,&l_1948};
                    int i, j, k;
                    g_2052--;
                    l_1948 = l_1948;
                    l_1457 = l_2056;
                }
                (**l_1476) = &l_1896;
                return (*g_1218);
            }
            else
            { 
                int8_t l_2076 = (-5L);
                (**l_1952) = &p_8;
                (**g_608) = ((safe_lshift_func_uint8_t_u_s(((**g_277) = (~(-4L))), (((***l_1952) && p_7) > (((safe_unary_minus_func_int64_t_s((safe_mul_func_int8_t_s_s(((p_6 &= ((*l_1465) = ((**l_1457) |= ((safe_lshift_func_uint16_t_u_s((safe_rshift_func_uint8_t_u_s(((safe_div_func_int32_t_s_s(((safe_mul_func_int16_t_s_s(g_1574, p_8)) | (safe_rshift_func_uint16_t_u_s((~(***l_1476)), (((safe_rshift_func_uint8_t_u_s(p_8, 1)) & l_2076) , 0L)))), 0x5C935CB5L)) , p_5), p_7)), p_7)) | (*l_1897))))) > g_25), 0L)))) , 0xD23205E60D1F2830LL) >= (-5L))))) < p_8);
                (**l_1476) = (**l_1476);
                l_2077++;
            }
            return (*g_1672);
        }
        else
        { 
            int64_t l_2080 = 0x4FF2D4E203D7E6DELL;
            int32_t l_2083 = (-8L);
            int32_t l_2086 = (-10L);
            int32_t l_2089[3][7][3] = {{{(-1L),0x8D137083L,1L},{(-4L),(-1L),1L},{0x46355D69L,1L,8L},{(-1L),8L,1L},{0x46355D69L,1L,(-1L)},{(-4L),1L,0x8D137083L},{(-1L),7L,0L}},{{7L,7L,0x5383EB3DL},{0x603458E5L,1L,(-10L)},{1L,1L,6L},{0L,8L,0x1D8AAC4EL},{1L,1L,6L},{0x8D137083L,(-1L),(-10L)},{0x1ABBC910L,0x8D137083L,0x5383EB3DL}},{{0x7FBC07B3L,0L,0L},{0x7FBC07B3L,0x5383EB3DL,0x8D137083L},{0x1ABBC910L,(-10L),(-1L)},{0x8D137083L,6L,1L},{1L,0x1D8AAC4EL,8L},{0L,6L,1L},{1L,(-10L),1L}}};
            uint8_t l_2113[6] = {0x49L,0x49L,0x49L,0x49L,0x49L,0x49L};
            uint64_t l_2172 = 0x5E6A3A859A467DC3LL;
            int32_t l_2186 = 0x0A590F46L;
            int i, j, k;
            if (((p_7 | ((4L == (((l_2080 && p_6) > (l_2083 = (safe_add_func_uint8_t_u_u(p_6, p_5)))) < ((safe_lshift_func_uint8_t_u_s((((l_1730 |= (l_2086 = (p_6 && p_6))) > l_2080) , p_6), 0)) , p_5))) || (*g_278))) >= l_2080))
            { 
                int32_t *l_2087[3];
                uint16_t l_2090 = 5UL;
                int i;
                for (i = 0; i < 3; i++)
                    l_2087[i] = &l_1583;
                l_2090--;
                (*l_1465) = 0x82781EE2L;
                for (g_498 = 19; (g_498 > (-27)); --g_498)
                { 
                    return p_7;
                }
            }
            else
            { 
                int64_t ***l_2102 = &l_1457;
                uint64_t *l_2105 = &l_1594;
                uint64_t **l_2107[2];
                int32_t *l_2109 = &l_1730;
                int32_t *l_2110 = &g_1965;
                int32_t *l_2111[4][4][7] = {{{&l_1582,(void*)0,&l_1516,&l_1582,&l_1516,(void*)0,&l_1582},{&l_2083,&l_1582,(void*)0,&l_1516,&l_1582,&l_1516,(void*)0},{&l_1582,&l_1582,&l_1591,&g_35[3][6][4],&l_1593[2][0],&l_1591,&l_1593[2][0]},{&g_35[3][6][4],(void*)0,(void*)0,&g_35[3][6][4],&l_1516,&l_2083,&g_35[3][6][4]}},{{&l_2083,&l_1593[2][0],&l_1516,&l_1516,&l_1593[2][0],&l_2083,(void*)0},{&l_1593[2][0],&g_35[3][6][4],&l_1591,&l_1582,&l_1582,&l_1591,&g_35[3][6][4]},{&l_1593[2][0],(void*)0,&l_2083,&l_1593[2][0],&l_1516,&l_1516,&l_1593[2][0]},{&l_2083,&g_35[3][6][4],&l_2083,&l_1516,&g_35[3][6][4],(void*)0,(void*)0}},{{&g_35[3][6][4],&l_1593[2][0],&l_1591,&l_1593[2][0],&g_35[3][6][4],&l_1591,&l_1582},{&l_1582,(void*)0,&l_1516,&l_1582,&l_1516,(void*)0,&l_1582},{&l_2083,&l_1582,(void*)0,&l_1516,&l_1582,&l_1516,(void*)0},{&l_1582,&l_1582,&l_1591,&g_35[3][6][4],&l_1593[2][0],&l_1591,&l_1593[2][0]}},{{&g_35[3][6][4],(void*)0,(void*)0,&g_35[3][6][4],&l_1516,&l_2083,&g_35[3][6][4]},{&l_2083,&l_1593[2][0],&l_1516,&l_1516,&l_1593[2][0],&l_2083,(void*)0},{&l_1593[2][0],&g_35[3][6][4],&l_1591,&l_1582,&l_1582,&l_1591,&g_35[3][6][4]},{&l_1593[2][0],(void*)0,&l_2083,&l_1593[2][0],&l_1516,&l_1516,&l_1593[2][0]}}};
                int64_t l_2112 = 8L;
                uint32_t l_2140 = 0x17D55B7DL;
                const uint32_t *l_2145 = &l_2143[3];
                uint32_t *l_2153 = &g_1049;
                int16_t *l_2158 = &g_375;
                int i, j, k;
                for (i = 0; i < 2; i++)
                    l_2107[i] = &l_1805[0][0];
                (*l_2109) |= (safe_add_func_uint16_t_u_u((((safe_rshift_func_int8_t_s_s(p_6, 1)) != (safe_mod_func_int32_t_s_s((((*l_2102) = l_2101) == (void*)0), p_7))) , ((safe_sub_func_int64_t_s_s(((l_2105 == (l_1805[5][4] = (g_2106 = l_2105))) || ((**g_277) |= ((*l_1465) &= p_6))), 0xAEFE6362AC5EDFBCLL)) | l_2108)), p_5));
                l_2113[5]--;
                for (l_1528 = (-19); (l_1528 <= 24); l_1528 = safe_add_func_int16_t_s_s(l_1528, 1))
                { 
                    int8_t l_2139 = 0x67L;
                    int16_t *l_2144 = &l_1817;
                    if ((*l_1465))
                        break;
                    if ((*g_658))
                        continue;
                    (*l_2109) |= ((safe_mul_func_uint16_t_u_u((0L < ((*g_1218)--)), (~(((((((*l_2144) = (safe_mod_func_int32_t_s_s(((safe_div_func_int64_t_s_s(0xD5F1929AE18D8E2ALL, p_6)) || (*g_2106)), (safe_lshift_func_uint8_t_u_u((safe_rshift_func_uint8_t_u_s((((**l_1893) = ((safe_rshift_func_int16_t_s_u((safe_add_func_uint64_t_u_u((l_2089[1][5][1] = (safe_div_func_int16_t_s_s((((p_6 || (((safe_rshift_func_int16_t_s_u(0x3121L, ((l_2083 |= (l_2140--)) && 0x516E1AE6350AEA43LL))) & p_5) > l_2143[3])) > 0xC6ABL) || 6L), p_5))), p_8)), 10)) ^ l_2113[5])) , 0x6CL), 5)), p_8))))) , l_2145) == (void*)0) ^ l_2113[4]) , g_38) >= (***l_1476))))) && g_1807[1][2]);
                }
                (*l_2110) = (!(~(safe_div_func_uint64_t_u_u((safe_div_func_int16_t_s_s((((*l_2153) = l_2152[1][2]) , 1L), ((*l_2158) ^= (safe_add_func_int64_t_s_s((*l_2109), (safe_add_func_uint8_t_u_u(249UL, 0x5AL))))))), (safe_mul_func_uint16_t_u_u(((-8L) || (safe_lshift_func_int16_t_s_u(((((((void*)0 == l_2101) < l_2089[0][3][2]) >= 0xDD60L) != (-6L)) || (*g_1361)), 7))), p_6))))));
            }
            for (g_1673 = 0; (g_1673 <= 5); g_1673 += 1)
            { 
                int32_t *l_2163[6][7][1] = {{{&l_1730},{(void*)0},{(void*)0},{&l_1593[2][0]},{(void*)0},{(void*)0},{&l_1730}},{{(void*)0},{(void*)0},{&l_1593[2][0]},{(void*)0},{(void*)0},{&l_1730},{(void*)0}},{{(void*)0},{&l_1593[2][0]},{(void*)0},{(void*)0},{&l_1730},{(void*)0},{(void*)0}},{{&l_1593[2][0]},{(void*)0},{(void*)0},{&l_1730},{(void*)0},{(void*)0},{&l_1593[2][0]}},{{(void*)0},{(void*)0},{&l_1730},{(void*)0},{(void*)0},{&l_1593[2][0]},{(void*)0}},{{(void*)0},{&l_1730},{(void*)0},{(void*)0},{&l_1593[2][0]},{(void*)0},{(void*)0}}};
                int i, j, k;
                l_2164++;
                if (((*g_1466) = 0x642BD776L))
                { 
                    uint32_t l_2184 = 0x8F5AF2D6L;
                    int64_t l_2185 = 0L;
                    (*l_1465) = (safe_mul_func_uint16_t_u_u(((safe_mul_func_int16_t_s_s(p_6, ((((!((*g_1218) &= l_2172)) , (safe_lshift_func_int8_t_s_s((safe_sub_func_uint64_t_u_u((safe_add_func_uint8_t_u_u((safe_unary_minus_func_int64_t_s((safe_add_func_int64_t_s_s((8UL | ((p_7 > p_8) != (((*g_1361) , l_2113[5]) , g_220))), l_2184)))), l_2185)), 18446744073709551606UL)), 5))) , p_8) >= l_2185))) , 0x8573L), p_5));
                    (*l_1465) = p_7;
                    (**l_1476) = &p_8;
                }
                else
                { 
                    uint8_t l_2187 = 248UL;
                    --l_2187;
                }
                for (l_1886 = 1; (l_1886 >= 0); l_1886 -= 1)
                { 
                    int i, j;
                    if (p_6)
                        break;
                    if ((*g_1466))
                        break;
                    if ((*g_1466))
                        break;
                    (**l_1952) = &p_8;
                    if ((**g_603))
                        break;
                }
            }
        }
    }
    return (*l_1465);
}



static int64_t  func_18(const uint32_t  p_19, uint16_t  p_20)
{ 
    int32_t *l_1018 = &g_46;
    uint32_t *l_1019 = (void*)0;
    uint32_t *l_1020 = &g_466;
    uint8_t *l_1037 = (void*)0;
    uint8_t *l_1038 = &g_97;
    uint32_t *l_1045 = (void*)0;
    int8_t *l_1046 = &g_547[2][1];
    uint64_t *l_1047[6][1][7] = {{{&g_126,&g_126,&g_126,&g_126,&g_126,&g_126,&g_126}},{{&g_126,&g_126,&g_126,&g_126,&g_126,&g_126,&g_126}},{{&g_126,&g_126,&g_126,&g_126,&g_126,&g_126,&g_126}},{{&g_126,&g_126,&g_126,&g_126,&g_126,&g_126,&g_126}},{{&g_126,&g_126,&g_126,&g_126,&g_126,&g_126,&g_126}},{{&g_126,&g_126,&g_126,&g_126,&g_126,&g_126,&g_126}}};
    uint32_t *l_1048 = &g_1049;
    int32_t l_1052 = (-1L);
    int32_t l_1063 = 0xD317E687L;
    int32_t l_1070 = 0xCEEC66A5L;
    int32_t l_1071 = (-1L);
    int32_t l_1072 = 1L;
    int32_t l_1075[3][3][6] = {{{0x18AFF271L,0x4215AD7AL,0x2D57AF81L,0x2CF48BEEL,0x4215AD7AL,0x2CF48BEEL},{0x18AFF271L,0x792E89A7L,0x18AFF271L,0x2CF48BEEL,0x792E89A7L,0x2D57AF81L},{0x18AFF271L,0x8CF54767L,0x2CF48BEEL,0x2CF48BEEL,0x8CF54767L,0x18AFF271L}},{{0x18AFF271L,0x4215AD7AL,0x2D57AF81L,0x2CF48BEEL,0x4215AD7AL,0x2CF48BEEL},{0x18AFF271L,0x792E89A7L,0x18AFF271L,0x2CF48BEEL,0x792E89A7L,0x2D57AF81L},{0x18AFF271L,0x8CF54767L,0x2CF48BEEL,0x2CF48BEEL,0x8CF54767L,0x18AFF271L}},{{0x18AFF271L,0x4215AD7AL,0x2D57AF81L,0x2CF48BEEL,0x4215AD7AL,0x2CF48BEEL},{0x18AFF271L,0x792E89A7L,0x18AFF271L,0x2CF48BEEL,0x792E89A7L,0x2D57AF81L},{0x18AFF271L,0x8CF54767L,0x2CF48BEEL,0x2CF48BEEL,0x8CF54767L,0x18AFF271L}}};
    uint32_t l_1077 = 0x63254F55L;
    uint16_t * const l_1184 = (void*)0;
    int64_t l_1206[2];
    int32_t l_1207[7][3] = {{1L,0x04C0A258L,0x061AD393L},{1L,1L,0x04C0A258L},{0L,0x04C0A258L,0x04C0A258L},{0x04C0A258L,0x69349C72L,0x061AD393L},{0L,0x69349C72L,0L},{1L,0x04C0A258L,0x061AD393L},{1L,1L,0x04C0A258L}};
    int32_t l_1278 = 0x67765E26L;
    int16_t *l_1348 = &g_220;
    int16_t **l_1347 = &l_1348;
    uint16_t **l_1351 = &g_1218;
    int32_t ***l_1383 = &g_608;
    uint16_t l_1428 = 0x7C1BL;
    int i, j, k;
    for (i = 0; i < 2; i++)
        l_1206[i] = 1L;
    (*g_608) = l_1018;
lbl_1204:
    if (((--(*l_1020)) == ((*l_1048) = (safe_rshift_func_int8_t_s_u((safe_rshift_func_uint16_t_u_u(((safe_sub_func_uint8_t_u_u(((g_126 = (safe_mul_func_int16_t_s_s(((safe_mod_func_int32_t_s_s(((**g_279) == (((void*)0 == l_1019) < ((safe_sub_func_int8_t_s_s(((*l_1046) = (safe_div_func_uint8_t_u_u((++(*l_1038)), ((p_19 , (((safe_mod_func_uint8_t_u_u((0x3591L != ((l_1045 = l_1020) == &p_19)), 253UL)) , (*l_1018)) & (*l_1018))) & p_20)))), 0x4FL)) & (*l_1018)))), (*l_1018))) < 0xD9L), 65535UL))) , 0x0DL), (*l_1018))) != 65530UL), g_190[5])), (*l_1018))))))
    { 
        uint8_t l_1053 = 0x98L;
        for (g_676 = 0; (g_676 < 38); g_676++)
        { 
            l_1053--;
        }
    }
    else
    { 
        int8_t l_1073 = (-8L);
        int32_t l_1074 = (-1L);
        int32_t l_1076[2][4] = {{0L,0L,0L,0L},{0L,0L,0L,0L}};
        int8_t l_1100 = 0x51L;
        int16_t l_1102 = 0x69B9L;
        uint32_t l_1110 = 9UL;
        int32_t **l_1123 = (void*)0;
        int i, j;
        for (g_25 = 0; (g_25 >= 27); ++g_25)
        { 
            int32_t *l_1058 = (void*)0;
            int32_t *l_1059 = &g_35[3][6][4];
            int32_t *l_1060 = &g_35[0][0][4];
            int32_t *l_1061 = &g_35[2][3][2];
            int32_t *l_1062 = &g_284;
            int32_t *l_1064 = &g_284;
            int32_t *l_1065 = &g_38;
            int32_t *l_1066 = &g_284;
            int32_t l_1067 = 0L;
            int32_t *l_1068 = &g_35[3][6][4];
            int32_t *l_1069[6] = {&g_35[3][6][4],&l_1052,&l_1052,&g_35[3][6][4],&l_1052,&l_1052};
            int i;
            if (p_20)
                break;
            l_1077--;
            for (g_38 = 29; (g_38 != (-16)); g_38 = safe_sub_func_uint8_t_u_u(g_38, 9))
            { 
                int32_t *l_1098 = &g_38;
                int32_t l_1099 = 1L;
                int32_t l_1101 = 0xCE305F7FL;
                int32_t l_1103 = (-5L);
                int32_t l_1104 = (-5L);
                int32_t l_1106 = (-9L);
                int32_t l_1107 = 0x1443B4B5L;
                int32_t l_1108 = 0x5CE3297BL;
                int32_t ***l_1124 = &l_1123;
                int8_t **l_1125 = &l_1046;
                int32_t *l_1128[5] = {&l_1101,&l_1101,&l_1101,&l_1101,&l_1101};
                int i;
                for (g_676 = 0; (g_676 <= 1); g_676 += 1)
                { 
                    uint32_t *l_1097 = &g_190[2];
                    int i, j, k;
                    g_1082 = &l_1076[g_676][(g_676 + 2)];
                    l_1074 ^= (safe_mod_func_uint32_t_u_u(((*l_1048) |= (((safe_mul_func_int16_t_s_s((safe_add_func_uint64_t_u_u(((safe_div_func_uint8_t_u_u((safe_mul_func_uint8_t_u_u((safe_mod_func_uint16_t_u_u((safe_rshift_func_int8_t_s_u(0xAAL, (&g_268 != l_1097))), l_1075[g_676][(g_676 + 1)][(g_676 + 3)])), 0x4CL)), (-1L))) != p_19), p_20)), p_20)) & p_20) || g_97)), l_1076[1][3]));
                    (*g_608) = l_1098;
                }
                l_1110++;
                (*l_1060) = (safe_mod_func_uint8_t_u_u(((safe_add_func_uint16_t_u_u((4294967291UL | (((safe_add_func_uint64_t_u_u((((*l_1038) = (*g_280)) | (&l_1018 == ((*l_1124) = l_1123))), g_190[2])) && (0x08L != (p_20 && p_20))) == p_20)), g_547[3][2])) <= l_1076[1][0]), p_19));
            }
            l_1062 = &l_1067;
        }
        (*g_608) = (*g_471);
    }
    for (g_97 = 18; (g_97 < 11); g_97 = safe_sub_func_int64_t_s_s(g_97, 7))
    { 
        uint64_t l_1138 = 1UL;
        int32_t *l_1144 = &g_122[3][0];
        int32_t **l_1143 = &l_1144;
        int32_t l_1146 = 4L;
        int32_t l_1147 = 0x52367489L;
        int32_t l_1148 = 0xC36D497AL;
        int32_t l_1150 = 7L;
        int32_t l_1153 = (-4L);
        int32_t l_1165 = 0x0B4ED002L;
        int32_t ****l_1175[4];
        int32_t ***l_1188 = (void*)0;
        int32_t *** const l_1240 = &g_1186;
        uint16_t * const *l_1244 = &l_1184;
        uint8_t **l_1275 = &l_1038;
        uint16_t l_1298[6] = {65533UL,65533UL,65533UL,65533UL,65533UL,65533UL};
        uint32_t l_1304 = 6UL;
        uint16_t **l_1349 = &g_1218;
        uint16_t **l_1352 = &g_1218;
        int16_t **l_1401 = &l_1348;
        uint64_t **l_1405 = &l_1047[3][0][6];
        int i;
        for (i = 0; i < 4; i++)
            l_1175[i] = (void*)0;
        for (g_25 = 0; (g_25 >= 48); g_25 = safe_add_func_uint16_t_u_u(g_25, 9))
        { 
            int32_t *l_1133 = &g_46;
            int32_t *l_1134 = &l_1052;
            int32_t *l_1135 = &l_1075[1][0][3];
            int32_t *l_1136 = &l_1075[1][0][3];
            int32_t *l_1137[4][6][2] = {{{&l_1075[1][0][3],&l_1063},{(void*)0,(void*)0},{(void*)0,&l_1063},{&l_1075[1][0][3],&l_1075[2][0][3]},{&l_1063,&l_1075[2][0][3]},{&l_1075[1][0][3],&l_1063}},{{(void*)0,(void*)0},{(void*)0,&l_1063},{&l_1075[1][0][3],&l_1075[2][0][3]},{&l_1063,&l_1075[2][0][3]},{&l_1075[1][0][3],&l_1063},{(void*)0,(void*)0}},{{(void*)0,&l_1063},{&l_1075[1][0][3],&l_1075[2][0][3]},{&l_1063,&l_1075[2][0][3]},{&l_1075[1][0][3],&l_1063},{(void*)0,(void*)0},{(void*)0,&l_1063}},{{&l_1075[1][0][3],&l_1075[2][0][3]},{&l_1063,&l_1075[2][0][3]},{&l_1075[1][0][3],&l_1063},{(void*)0,(void*)0},{(void*)0,&l_1063},{&l_1075[1][0][3],&l_1075[2][0][3]}}};
            uint64_t l_1154[4][2][2] = {{{0xFDAA6DC4EB16DF08LL,0UL},{18446744073709551609UL,0xFDAA6DC4EB16DF08LL}},{{0xD0EC6358C581AAF6LL,0xD0EC6358C581AAF6LL},{0xD0EC6358C581AAF6LL,0xFDAA6DC4EB16DF08LL}},{{18446744073709551609UL,0UL},{0xFDAA6DC4EB16DF08LL,0UL}},{{18446744073709551609UL,0xFDAA6DC4EB16DF08LL},{0xD0EC6358C581AAF6LL,0xD0EC6358C581AAF6LL}}};
            uint16_t *l_1176 = &g_30;
            uint8_t *l_1183 = &g_676;
            uint64_t l_1279 = 0x7FB1F1370F8A3205LL;
            int i, j, k;
            --l_1138;
            for (g_38 = 0; (g_38 > (-4)); g_38 = safe_sub_func_uint16_t_u_u(g_38, 8))
            { 
                int64_t l_1145 = 0xC0F784939DCB179BLL;
                int32_t l_1149 = 0x7E05C4DBL;
                int32_t l_1151 = (-1L);
                int32_t l_1152 = 0x1BAA918DL;
                int32_t l_1162 = 0xEF3D26B1L;
                int32_t l_1163 = 0x5E742EDDL;
                int32_t l_1164[5][5] = {{0L,0L,(-3L),(-3L),0L},{0x34693AACL,(-3L),0x2C98C527L,0L,0xC92E6D87L},{(-3L),(-3L),0x2C98C527L,0x903AF438L,0x2C98C527L},{0xC92E6D87L,0xC92E6D87L,(-3L),0x34693AACL,0x67718F60L},{0xFE2B03DAL,0x2C98C527L,0x34693AACL,0L,0L}};
                int i, j;
                (*l_1136) ^= ((void*)0 == l_1143);
                --l_1154[1][1][0];
                for (l_1149 = 25; (l_1149 < 24); l_1149 = safe_sub_func_uint8_t_u_u(l_1149, 9))
                { 
                    uint32_t l_1159 = 18446744073709551611UL;
                    (*g_608) = &l_1071;
                    if (p_19)
                        break;
                    (*l_1133) ^= (*l_1135);
                    ++l_1159;
                }
                --g_1166;
            }
            if (((((((((*l_1183) |= (safe_mul_func_uint8_t_u_u((&l_1144 != g_845), ((safe_sub_func_uint16_t_u_u(0UL, ((*l_1176) &= (safe_rshift_func_int8_t_s_u(((void*)0 != l_1175[2]), 2))))) >= (safe_lshift_func_uint16_t_u_s((((*l_1018) == (++p_20)) || ((safe_lshift_func_int8_t_s_u(p_20, 0)) , g_498)), g_547[2][0])))))) != (*l_1018)) > p_19) || p_19) < g_547[2][1]) == (*l_1135)) ^ p_19))
            { 
                uint32_t l_1197[1];
                int32_t *l_1198 = &g_35[4][2][4];
                int32_t l_1199 = 0x48A3F6FFL;
                int32_t l_1200 = 0L;
                int i;
                for (i = 0; i < 1; i++)
                    l_1197[i] = 8UL;
                if ((g_190[2] == (((l_1184 == ((((&g_845 != (l_1188 = g_1185)) > (safe_div_func_uint8_t_u_u(((safe_mul_func_uint16_t_u_u(((safe_lshift_func_uint8_t_u_s(p_20, 2)) == (safe_rshift_func_uint8_t_u_u(((**g_277) <= ((l_1197[0] , &g_834[2][5]) == (void*)0)), g_190[2]))), p_19)) | g_547[2][1]), 0xE2L))) || p_20) , &p_20)) > p_19) && 0L)))
                { 
                    uint8_t l_1201 = 0x7FL;
                    int32_t *l_1205 = &l_1070;
                    (*g_608) = l_1198;
                    l_1201--;
                    if (l_1201)
                        goto lbl_1204;
                    l_1134 = l_1205;
                    if (p_19)
                        goto lbl_1204;
                }
                else
                { 
                    l_1206[1] = p_19;
                }
                l_1207[2][0] |= p_19;
                if ((*l_1018))
                    continue;
                (*l_1198) &= (safe_lshift_func_int16_t_s_s((safe_rshift_func_uint16_t_u_u(1UL, 2)), 7));
            }
            else
            { 
                uint32_t l_1237 = 0x891CAD1EL;
                uint8_t l_1239 = 255UL;
                uint8_t **l_1265 = &l_1037;
                if (((~0x4159L) >= (*l_1018)))
                { 
                    uint16_t **l_1214[2];
                    uint16_t ***l_1213 = &l_1214[1];
                    int32_t l_1238 = 0x1719AAC3L;
                    int32_t l_1241 = (-1L);
                    int i;
                    for (i = 0; i < 2; i++)
                        l_1214[i] = &l_1176;
                    (*g_1215) = l_1213;
                    l_1241 &= (p_20 ^ ((safe_div_func_int16_t_s_s((((safe_mul_func_uint8_t_u_u((*l_1018), (safe_lshift_func_uint8_t_u_u(((safe_add_func_int8_t_s_s((g_126 , (safe_div_func_int16_t_s_s(((l_1238 = ((*l_1018) , ((safe_sub_func_int16_t_s_s((!((p_19 && (*l_1136)) >= (safe_mul_func_int8_t_s_s(((safe_add_func_int64_t_s_s((((***g_1216) = (+(g_126 = 18446744073709551615UL))) && g_268), g_268)) != l_1237), (*l_1018))))), 0x5183L)) , l_1238))) && (*l_1018)), 0xCC69L))), l_1239)) <= l_1237), 4)))) , l_1240) == &g_845), l_1239)) != 0x5789L));
                    if (l_1237)
                        continue;
                    if ((*g_944))
                        break;
                }
                else
                { 
                    if (l_1237)
                        goto lbl_1204;
                    (*g_608) = &l_1072;
                }
                if ((*g_944))
                { 
                    uint16_t l_1245 = 5UL;
                    int16_t *l_1255 = &g_220;
                    int16_t **l_1254 = &l_1255;
                    l_1245 ^= ((&l_1176 == (((((((p_19 , p_19) , ((*l_1018) = (safe_rshift_func_int8_t_s_u((p_20 == (*l_1018)), ((0x6B21L & ((((-3L) & 0x9CL) >= p_19) == p_20)) != 0x2B1BBC9A983AECA0LL))))) , 0x55L) , (*g_280)) >= 0xAEL) >= 18446744073709551609UL) , l_1244)) > (*l_1136));
                    (*l_1135) = ((safe_sub_func_int8_t_s_s(0x8CL, (safe_div_func_uint32_t_u_u(((*l_1045)++), (safe_mul_func_int16_t_s_s(g_284, (((*l_1254) = (void*)0) == (void*)0))))))) == ((*l_1176) = (((*l_1018) , p_20) == l_1245)));
                    if (p_20)
                        continue;
                    (*l_1133) |= p_20;
                    (*l_1134) = (safe_lshift_func_uint8_t_u_u((((safe_unary_minus_func_int64_t_s(((((g_281 || (safe_mod_func_int8_t_s_s(((p_20 >= g_190[2]) > ((*l_1183) = (&g_547[3][0] == (void*)0))), ((safe_div_func_uint16_t_u_u(((p_20 , ((*l_1018) = (safe_add_func_uint8_t_u_u((&g_278 != l_1265), (**g_279))))) && 0x57L), l_1237)) | 0xC6F547CEL)))) , 255UL) && 0xE8L) , 1L))) ^ g_220) >= (*g_1218)), 3));
                }
                else
                { 
                    uint64_t *l_1268 = (void*)0;
                    int32_t l_1276 = 0L;
                    int64_t *l_1277 = &l_1206[0];
                    (*g_608) = &l_1072;
                    (**g_608) ^= (((((safe_unary_minus_func_int64_t_s((-1L))) || ((~(*l_1136)) || (((*l_1018) , l_1268) == (((((((((*l_1277) &= (((((safe_div_func_uint32_t_u_u((safe_sub_func_int32_t_s_s(((*l_1135) != (safe_lshift_func_int8_t_s_u(p_20, (((((p_20 , l_1275) == l_1275) == 0xB4C510D6L) != p_20) , l_1276)))), p_19)), p_19)) != p_19) ^ g_1109) || 65528UL) & g_190[1])) ^ g_375) , 0xBA76840CL) , l_1278) != g_676) >= (*l_1134)) & p_20) , &g_126)))) <= p_19) | l_1276) , 0x8FCAA42FL);
                    (*g_608) = l_1136;
                    if ((*l_1018))
                        break;
                }
            }
            ++l_1279;
            (*l_1133) |= 0x0F133232L;
        }
        if (((**g_608) = (safe_div_func_int16_t_s_s(((safe_mod_func_uint8_t_u_u((safe_add_func_uint64_t_u_u(((((*l_1018) == ((safe_div_func_int16_t_s_s(g_25, p_19)) < 0x6D0DL)) != (safe_sub_func_uint8_t_u_u((~p_20), (safe_mul_func_uint16_t_u_u((safe_lshift_func_uint16_t_u_u(p_20, 11)), p_19))))) != g_126), p_20)), (*g_280))) < 0x60L), p_19))))
        { 
            int32_t l_1297[7] = {0x02F66A64L,0x02F66A64L,0x02F66A64L,0x02F66A64L,0x02F66A64L,0x02F66A64L,0x02F66A64L};
            int16_t *l_1301[3];
            uint8_t *l_1311 = (void*)0;
            uint8_t *l_1312 = &g_676;
            int32_t **l_1315[2][3][6] = {{{&g_1082,(void*)0,&g_1082,(void*)0,(void*)0,&g_1082},{&g_130,&g_130,&g_1082,&g_130,(void*)0,&l_1018},{(void*)0,(void*)0,&l_1018,&g_130,(void*)0,&g_1082}},{{&g_130,(void*)0,&l_1018,(void*)0,&g_130,&l_1018},{&g_1082,(void*)0,&g_1082,&g_1082,(void*)0,&g_1082},{&g_1082,(void*)0,&g_1082,(void*)0,(void*)0,&g_1082}}};
            int i, j, k;
            for (i = 0; i < 3; i++)
                l_1301[i] = &g_375;
            ++l_1298[5];
            l_1304 ^= ((l_1297[3] ^= 1L) & (safe_rshift_func_uint16_t_u_u(0xFD4CL, 10)));
            (*g_130) = ((safe_div_func_uint32_t_u_u((p_20 == ((6L >= ((*l_1312) |= ((*l_1018) & ((safe_add_func_int16_t_s_s((p_19 >= ((-1L) >= (*l_1018))), (*g_1218))) <= (**g_279))))) < (*l_1018))), p_20)) , 0xD933CA68L);
            for (l_1148 = (-7); (l_1148 > 18); l_1148 = safe_add_func_int16_t_s_s(l_1148, 5))
            { 
                uint16_t **l_1318[3];
                uint8_t *l_1335 = (void*)0;
                int32_t l_1336 = 1L;
                int i;
                for (i = 0; i < 3; i++)
                    l_1318[i] = &g_1218;
                if ((l_1315[1][1][1] == (void*)0))
                { 
                    int16_t l_1319[3];
                    int32_t l_1333 = (-1L);
                    int32_t l_1334 = 1L;
                    int i;
                    for (i = 0; i < 3; i++)
                        l_1319[i] = 0x2D61L;
                    (**g_608) = ((*g_836) | (((*l_1275) = (((l_1319[1] |= (safe_lshift_func_uint16_t_u_u(0UL, (l_1318[2] == (void*)0)))) >= (safe_rshift_func_uint8_t_u_u((safe_add_func_uint64_t_u_u(((safe_unary_minus_func_int16_t_s(((safe_mod_func_int8_t_s_s(((g_466 && 0x8389B607L) ^ (safe_mul_func_int8_t_s_s((l_1334 &= (l_1333 ^= (((safe_sub_func_int8_t_s_s((safe_div_func_int8_t_s_s(((*l_1018) , g_46), g_126)), 247UL)) == 0xB37AB8A3FB219BB6LL) , (*l_1018)))), g_46))), (-8L))) , p_20))) & 0x61L), p_20)), p_20))) , &g_97)) != l_1335));
                }
                else
                { 
                    uint8_t l_1337 = 1UL;
                    l_1337--;
                }
            }
        }
        else
        { 
            return p_19;
        }
        for (g_466 = 0; (g_466 == 39); g_466 = safe_add_func_uint64_t_u_u(g_466, 2))
        { 
            uint16_t ***l_1350[1];
            int i;
            for (i = 0; i < 1; i++)
                l_1350[i] = &g_1217[4][3][0];
            (**g_608) = (((**g_608) , (safe_mod_func_int32_t_s_s((-1L), ((safe_mul_func_uint16_t_u_u(((((safe_unary_minus_func_uint8_t_u(p_20)) , l_1347) != g_314) , ((((l_1351 = l_1349) != (l_1352 = ((p_19 | 0x1CL) , l_1349))) , g_268) ^ (*l_1018))), p_20)) || p_19)))) , 0xF62C8EC4L);
        }
        if ((((((safe_sub_func_uint32_t_u_u(((((8UL >= (*l_1018)) >= (*l_1018)) < 1UL) || (g_498 &= (((safe_lshift_func_uint16_t_u_u((safe_rshift_func_uint8_t_u_u(255UL, 5)), 5)) , ((*l_1018) <= ((*g_1361) = (!((void*)0 != g_1360[4][2][0]))))) != g_220))), g_25)) ^ p_19) , (void*)0) != (void*)0) > (*l_1018)))
        { 
            int32_t *l_1379 = (void*)0;
            for (g_375 = 0; (g_375 != 0); g_375 = safe_add_func_int32_t_s_s(g_375, 6))
            { 
                uint64_t l_1368[2][7];
                int64_t *l_1375[5] = {&l_1206[0],&l_1206[0],&l_1206[0],&l_1206[0],&l_1206[0]};
                int32_t *l_1376 = &g_35[0][1][3];
                int32_t ***l_1382 = &g_608;
                int i, j;
                for (i = 0; i < 2; i++)
                {
                    for (j = 0; j < 7; j++)
                        l_1368[i][j] = 0x4F44A5BF665B891ALL;
                }
                for (p_20 = 19; (p_20 > 45); ++p_20)
                { 
                    if ((*g_379))
                        break;
                    return g_35[0][1][3];
                }
                if ((*l_1018))
                    break;
            }
            return g_25;
        }
        else
        { 
            int8_t **l_1384 = &g_1361;
            int32_t l_1391 = 1L;
            int16_t **l_1400 = &l_1348;
            uint8_t *l_1402 = &g_676;
            int8_t *l_1406 = &g_1407;
            (*l_1018) |= ((l_1384 == (void*)0) , (safe_lshift_func_uint8_t_u_u(((*g_279) != (*g_277)), (p_19 != (safe_rshift_func_uint8_t_u_s((((safe_sub_func_int8_t_s_s((((*l_1348) = g_1049) ^ p_19), p_20)) != (*g_1361)) || 0x9ABD9FF9L), l_1391))))));
            (*g_130) = (safe_mul_func_int16_t_s_s((((safe_sub_func_uint32_t_u_u((((g_38 == (((safe_lshift_func_int16_t_s_u((((*g_1361) != ((safe_mul_func_uint8_t_u_u(((*l_1402) |= ((((*g_1361) , l_1400) == l_1401) || 0UL)), ((*l_1406) = (safe_lshift_func_uint16_t_u_u((((((void*)0 == l_1405) , p_20) != (*l_1018)) , p_20), 6))))) > (**g_448))) <= 0xB0231B72L), 1)) & 0UL) & 4294967295UL)) , (***l_1383)) && 0L), g_1049)) , 0x21BEL) ^ (*l_1018)), g_38));
            if (p_20)
                continue;
        }
    }
    (*l_1018) = ((safe_rshift_func_int8_t_s_s(((*g_1361) ^= (safe_mod_func_int16_t_s_s(((safe_rshift_func_uint16_t_u_u(((((&g_126 == l_1047[3][0][4]) || (((((*g_278) == (safe_mul_func_uint8_t_u_u((safe_add_func_uint64_t_u_u((((((*l_1048)--) & ((*g_1218) ^ (((safe_add_func_uint32_t_u_u((((safe_mod_func_uint32_t_u_u((0xB836B734252D8E4BLL >= (safe_lshift_func_int16_t_s_s(((safe_sub_func_uint16_t_u_u(((void*)0 != &g_190[2]), (-1L))) , (*l_1018)), p_19))), (*l_1018))) || 0x52B4L) , l_1428), p_19)) || (*g_1218)) & 1L))) & (***l_1383)) , p_20), 3UL)), (***l_1383)))) < (*l_1018)) && p_20) == g_25)) & (***l_1383)) | (*l_1018)), (***l_1383))) == (*l_1018)), (***l_1383)))), 5)) > p_19);
    return g_547[1][2];
}



static int32_t  func_21(uint16_t  p_22, int32_t  p_23)
{ 
    uint32_t l_31[7] = {0UL,0UL,0UL,0UL,0UL,0UL,0UL};
    int32_t l_489 = (-1L);
    int64_t *l_497[7];
    int32_t *l_506 = &g_122[4][0];
    const int32_t *l_507 = &g_122[1][0];
    uint64_t l_524 = 18446744073709551614UL;
    int32_t l_538[7][4] = {{0x6B70A188L,0x6B70A188L,(-4L),0x6B70A188L},{0x6B70A188L,0L,0L,0x6B70A188L},{0L,0x6B70A188L,0L,0L},{0x6B70A188L,0x6B70A188L,(-4L),0x6B70A188L},{0x6B70A188L,0L,0L,0x6B70A188L},{0L,0x6B70A188L,0L,0L},{0x6B70A188L,0x6B70A188L,(-4L),0x6B70A188L}};
    int32_t **l_609 = &g_130;
    int32_t l_613 = 0L;
    int32_t l_617 = 0x5E246DFEL;
    uint32_t l_627 = 0xF964F481L;
    uint16_t *l_657 = &g_25;
    uint32_t l_750 = 0x1B05564BL;
    int8_t l_796[2][6];
    uint64_t l_830 = 0xC29CC8E8D0A8F3DFLL;
    int16_t l_899 = (-4L);
    int8_t l_942 = 1L;
    int32_t l_972 = 1L;
    int32_t l_1004 = 0xB0C2E0DCL;
    int i, j;
    for (i = 0; i < 7; i++)
        l_497[i] = &g_498;
    for (i = 0; i < 2; i++)
    {
        for (j = 0; j < 6; j++)
            l_796[i][j] = 0xACL;
    }
    for (g_25 = 0; (g_25 <= 6); g_25 += 1)
    { 
        uint32_t l_45 = 0xAB81002AL;
        int32_t l_510[5][6] = {{1L,1L,1L,1L,1L,1L},{1L,1L,1L,1L,1L,1L},{1L,1L,1L,1L,1L,1L},{1L,1L,1L,1L,1L,1L},{1L,1L,1L,1L,1L,1L}};
        int32_t *l_525[3][2];
        int32_t l_541 = 0x567A73BDL;
        int32_t l_542 = (-7L);
        uint16_t l_548 = 0xC7C8L;
        uint16_t l_562 = 0x947CL;
        uint64_t l_572 = 0xC5A915F23DB6CCF5LL;
        int32_t l_611 = 0x66DF81D3L;
        int8_t l_618 = 0x9CL;
        int32_t l_619 = (-1L);
        int16_t *l_635 = &g_375;
        int16_t **l_634 = &l_635;
        uint32_t l_645[6];
        int i, j;
        for (i = 0; i < 3; i++)
        {
            for (j = 0; j < 2; j++)
                l_525[i][j] = &l_510[4][5];
        }
        for (i = 0; i < 6; i++)
            l_645[i] = 4294967287UL;
        for (p_23 = 6; (p_23 >= 1); p_23 -= 1)
        { 
            int i;
            return l_31[g_25];
        }
        for (p_22 = 0; (p_22 <= 6); p_22 += 1)
        { 
            int32_t *l_34 = &g_35[3][6][4];
            int32_t *l_36 = (void*)0;
            int64_t l_57 = 0xCEC63F78CAFACA8ALL;
            int32_t *l_505 = &g_122[2][0];
            int32_t **l_504[4] = {&l_505,&l_505,&l_505,&l_505};
            uint8_t *l_508 = (void*)0;
            uint8_t *l_509[6] = {&g_97,(void*)0,&g_97,&g_97,(void*)0,&g_97};
            uint64_t *l_513 = &g_126;
            int i;
            (*g_37) = ((*l_34) = (safe_mul_func_uint8_t_u_u(l_31[g_25], p_23)));
            for (p_23 = 6; (p_23 >= 0); p_23 -= 1)
            { 
                int16_t *l_58 = &g_59;
                int i;
                if (func_39((safe_div_func_int64_t_s_s(l_31[g_25], ((g_46 = l_45) | 0xAC86E89BE308DDD7LL))), (((*l_58) = ((safe_sub_func_int16_t_s_s((safe_add_func_uint64_t_u_u((safe_mod_func_uint8_t_u_u((l_31[5] || g_35[3][6][4]), (safe_mul_func_uint8_t_u_u(0x0FL, (((safe_lshift_func_uint8_t_u_u(l_57, g_30)) > g_35[3][6][4]) , l_31[6]))))), g_35[5][3][4])), 0xEBA4L)) , 0x38B4L)) == p_23), l_36))
                { 
                    return (*g_130);
                }
                else
                { 
                    uint16_t *l_488 = &g_30;
                    int32_t l_503[7] = {0x74DC8159L,0x74DC8159L,0x74DC8159L,0x74DC8159L,0x74DC8159L,0x74DC8159L,0x74DC8159L};
                    int i;
                    l_489 &= (((((g_466 | (safe_sub_func_int8_t_s_s(p_22, (safe_mul_func_int16_t_s_s(((*l_58) = (safe_mul_func_int8_t_s_s((((*l_488) = (((safe_lshift_func_uint16_t_u_u(1UL, 7)) || (1L ^ p_22)) != (g_46 & (safe_add_func_uint16_t_u_u(((0x3AL > g_375) <= l_31[g_25]), 65535UL))))) <= (*l_34)), 1UL))), 1UL))))) & 0L) , &g_190[5]) == &l_31[2]) , 5L);
                    (*l_34) = ((safe_lshift_func_int8_t_s_s(((safe_rshift_func_uint8_t_u_u((+p_23), ((**g_277) = (safe_sub_func_uint32_t_u_u((&g_466 != (void*)0), (**g_129)))))) || (((((l_497[2] == ((safe_sub_func_int8_t_s_s((((((4294967295UL > (safe_lshift_func_int8_t_s_u(p_23, 2))) && g_375) ^ 0xD85BL) != l_31[4]) ^ (*g_130)), 0x7BL)) , (void*)0)) < p_23) == 0UL) , p_23) | l_503[0])), 5)) == g_220);
                    (*l_34) = (**g_418);
                    if (p_23)
                        break;
                    return (*g_379);
                }
            }
            (**g_418) = (((l_506 = (((*g_129) == &l_489) , (void*)0)) == l_507) , (((0x7252L >= (((**g_277)++) > 0xD3L)) && ((*l_513)++)) == ((safe_lshift_func_int16_t_s_s((safe_mod_func_int8_t_s_s((((safe_mod_func_int16_t_s_s((safe_sub_func_uint16_t_u_u((((-2L) & p_22) != (-1L)), (*l_34))), l_524)) , p_22) , l_31[6]), 8UL)), 14)) || p_23)));
        }
        g_35[3][6][4] &= (**g_448);
        for (g_268 = 2; (g_268 <= 6); g_268 += 1)
        { 
            int16_t l_536 = 5L;
            int32_t l_539[5][5] = {{0xB0F6374FL,0x0B9D456FL,0L,0x0B9D456FL,0xB0F6374FL},{0xE3B995EDL,0x5526341BL,1L,0x5526341BL,0xE3B995EDL},{0xB0F6374FL,0x0B9D456FL,0L,0x0B9D456FL,0xB0F6374FL},{0xE3B995EDL,0x5526341BL,1L,0x5526341BL,0xE3B995EDL},{0xB0F6374FL,0x0B9D456FL,0L,0x0B9D456FL,0xB0F6374FL}};
            int8_t l_544 = 0x5EL;
            uint16_t l_614 = 0xECC6L;
            int16_t ** const l_636 = (void*)0;
            const uint64_t *l_643 = &l_572;
            int i, j;
        }
        return p_22;
    }
    (*g_658) ^= (p_23 = ((safe_sub_func_uint16_t_u_u(g_122[0][1], p_23)) & (safe_sub_func_int8_t_s_s((safe_sub_func_uint64_t_u_u((safe_div_func_uint32_t_u_u((safe_div_func_uint32_t_u_u((((*l_657) ^= ((((**l_609) = ((void*)0 == &l_613)) , &g_466) != (void*)0)) == g_35[3][6][4]), p_23)), 0x9083FAD4L)), l_489)), p_23))));
    (*g_608) = (void*)0;
    for (g_59 = 0; (g_59 < 17); ++g_59)
    { 
        uint32_t *l_665[5][5][4] = {{{&g_466,&g_466,&g_466,&g_466},{&g_466,&g_466,&g_466,&g_466},{&g_466,&g_466,&g_466,&g_466},{&g_466,&g_466,&g_466,&g_466},{&g_466,&g_466,&g_466,&g_466}},{{&g_466,&g_466,&g_466,&g_466},{&g_466,&g_466,&g_466,&g_466},{&g_466,&g_466,&g_466,&g_466},{&g_466,&g_466,&g_466,&g_466},{&g_466,&g_466,&g_466,&g_466}},{{&g_466,&g_466,&g_466,&g_466},{&g_466,&g_466,&g_466,&g_466},{&g_466,&g_466,&g_466,&g_466},{&g_466,&g_466,&g_466,&g_466},{&g_466,&g_466,&g_466,&g_466}},{{&g_466,&g_466,&g_466,&g_466},{&g_466,&g_466,&g_466,&g_466},{&g_466,&g_466,&g_466,&g_466},{&g_466,&g_466,&g_466,&g_466},{&g_466,&g_466,&g_466,&g_466}},{{&g_466,&g_466,&g_466,&g_466},{&g_466,&g_466,&g_466,&g_466},{&g_466,&g_466,&g_466,&g_466},{&g_466,&g_466,&g_466,&g_466},{&g_466,&g_466,&g_466,&g_466}}};
        int32_t l_668 = 1L;
        uint8_t *l_669 = &g_97;
        uint16_t **l_674 = &l_657;
        uint8_t *l_675 = &g_676;
        uint8_t *l_677[1][1][7] = {{{(void*)0,(void*)0,(void*)0,(void*)0,(void*)0,(void*)0,(void*)0}}};
        const int32_t **l_691 = &l_507;
        int32_t l_730 = (-1L);
        int32_t l_733 = 1L;
        int32_t l_734 = 1L;
        uint64_t *l_761[7];
        int32_t l_769 = 0xBCC5870FL;
        int32_t l_770[7] = {0xD19624A3L,0xD19624A3L,0x1DEAF832L,0xD19624A3L,0xD19624A3L,0x1DEAF832L,0xD19624A3L};
        uint16_t l_771 = 0UL;
        const uint32_t l_882 = 0xD8BC7C3DL;
        uint64_t l_973 = 0x86A3D4B344279861LL;
        int16_t l_1001 = (-6L);
        uint8_t l_1005 = 0x1BL;
        int i, j, k;
        for (i = 0; i < 7; i++)
            l_761[i] = &g_126;
        (*g_608) = (p_23 , (void*)0);
        if (p_23)
            break;
        if ((safe_lshift_func_uint8_t_u_u((l_538[1][0] |= ((*l_675) ^= ((safe_lshift_func_int8_t_s_u(g_268, ((*l_669) |= (l_665[4][2][2] != ((l_668 |= (safe_lshift_func_uint16_t_u_s((g_547[4][0] && 0xC918L), 6))) , l_665[1][3][1]))))) ^ (safe_add_func_uint64_t_u_u(g_220, (safe_mod_func_int32_t_s_s((((*l_674) = &p_22) != (void*)0), g_38))))))), (**g_279))))
        { 
            int32_t *l_680 = &l_617;
            int8_t *l_710 = &g_547[3][1];
            int32_t l_729 = 0x87570AEBL;
            int32_t l_731 = 0x4D33FB80L;
            int32_t l_732 = 0x85FF5E2CL;
            uint16_t l_735 = 0UL;
            int64_t * const l_740 = &g_498;
            for (g_466 = 0; (g_466 >= 47); ++g_466)
            { 
                uint32_t l_687 = 0x1D7CBAC2L;
                int32_t **l_692 = &l_506;
                (*l_609) = l_680;
                if ((((safe_sub_func_int8_t_s_s(((g_25 > ((*g_280) || (**l_609))) || (0x46L < ((((((safe_add_func_uint32_t_u_u(((**l_609) = ((safe_add_func_int16_t_s_s((l_687 , (+p_22)), (safe_mod_func_uint64_t_u_u(g_676, g_220)))) != 0x4E9D4902L)), 4294967295UL)) == 1UL) , l_691) != l_692) , p_22) > 1L))), g_268)) && g_35[3][6][4]) || 0xCE8A07837831DD78LL))
                { 
                    int16_t l_697[2][6][6] = {{{0L,0xD3EBL,0xD3EBL,0L,0xD3EBL,0xD3EBL},{0L,0xD3EBL,0xD3EBL,0L,0xD3EBL,0xD3EBL},{0L,0xD3EBL,0xD3EBL,0L,0xD3EBL,0xD3EBL},{0L,0xD3EBL,0xD3EBL,0L,0xD3EBL,0xD3EBL},{0L,0xD3EBL,0xD3EBL,0L,0xD3EBL,0xD3EBL},{0L,0xD3EBL,0xD3EBL,0L,0xD3EBL,0xD3EBL}},{{0L,0xD3EBL,0xD3EBL,0L,0xD3EBL,0xD3EBL},{0L,0xD3EBL,0xD3EBL,0L,0xD3EBL,0xD3EBL},{0L,0xD3EBL,0xD3EBL,0L,0xD3EBL,0xD3EBL},{0L,0xD3EBL,0xD3EBL,0L,0xD3EBL,0xD3EBL},{0L,0xD3EBL,0xD3EBL,0L,0xD3EBL,0xD3EBL},{0L,0xD3EBL,0xD3EBL,0L,0xD3EBL,0xD3EBL}}};
                    int32_t *l_702 = &l_538[4][0];
                    int8_t *l_709 = (void*)0;
                    int i, j, k;
                    (*l_702) |= (p_23 && (safe_sub_func_int8_t_s_s(((**g_448) , (safe_sub_func_int16_t_s_s(l_697[1][5][3], 0x3DB1L))), ((*l_675) = (safe_mod_func_uint8_t_u_u((safe_mod_func_uint32_t_u_u(0xD014AE10L, g_122[4][1])), (l_697[1][5][3] && l_687)))))));
                    (**g_471) = ((safe_mul_func_uint8_t_u_u((safe_add_func_int8_t_s_s(((~(-1L)) & (+(l_709 != l_710))), (((*g_278) > (safe_mul_func_uint8_t_u_u(0x02L, l_687))) && (safe_add_func_int64_t_s_s(((safe_div_func_uint8_t_u_u(p_23, l_668)) && 1L), 1L))))), 0xA5L)) | 0x0C5BL);
                }
                else
                { 
                    return (*g_379);
                }
            }
            for (l_489 = (-1); (l_489 >= 0); ++l_489)
            { 
                int32_t *l_719 = &l_538[1][1];
                int32_t *l_720 = &l_668;
                int32_t *l_721 = (void*)0;
                int32_t *l_722 = &g_46;
                int32_t *l_723 = &l_617;
                int32_t *l_724 = &g_35[3][6][4];
                int32_t *l_725 = (void*)0;
                int32_t *l_726 = &g_284;
                int32_t *l_727 = &g_284;
                int32_t *l_728[2];
                int32_t l_749 = 0x9E8E48FCL;
                int32_t ***l_751 = &l_609;
                int32_t ***l_756 = &l_609;
                int i;
                for (i = 0; i < 2; i++)
                    l_728[i] = &g_284;
                --l_735;
                if ((*l_722))
                    continue;
                if ((((p_22 , (safe_lshift_func_uint16_t_u_s((l_740 == (void*)0), 1))) <= (g_547[4][2] & (((l_489 , l_691) == (void*)0) & 0UL))) <= p_22))
                { 
                    int32_t ****l_752 = (void*)0;
                    int32_t ****l_753 = &l_751;
                    int32_t ***l_755 = (void*)0;
                    int32_t ****l_754 = &l_755;
                    (*l_719) |= ((safe_rshift_func_uint16_t_u_s(g_35[5][0][2], 1)) >= (0xC9L & (safe_sub_func_int32_t_s_s(((void*)0 != &g_328[0]), (((p_23 != ((*l_710) &= ((((safe_mod_func_uint8_t_u_u(((((0x0A31L >= 1UL) ^ 0x28L) || l_749) , p_22), 0xB9L)) && (*l_680)) == l_750) == p_22))) , (*g_379)) & g_122[3][0])))));
                    l_756 = ((*l_754) = ((*l_753) = l_751));
                }
                else
                { 
                    int16_t l_764 = 6L;
                    (*l_724) = (safe_div_func_int32_t_s_s(((((g_38 & (((((l_761[6] != ((0xAFD3L < (safe_rshift_func_int16_t_s_s((l_764 , l_733), 12))) , l_740)) < ((safe_lshift_func_int16_t_s_u((-1L), p_22)) , g_122[3][1])) | g_190[2]) , p_23) == (*l_680))) | 0x0264076C6EE0B449LL) < 0UL) | (-9L)), 0x93CC0973L));
                    if (p_22)
                        break;
                    (*l_609) = (*g_329);
                }
            }
        }
        else
        { 
            int32_t *l_767 = &g_38;
            int32_t *l_768[3];
            int i;
            for (i = 0; i < 3; i++)
                l_768[i] = &g_38;
            l_771++;
            for (l_613 = 0; (l_613 > 27); ++l_613)
            { 
                p_23 = (safe_sub_func_int16_t_s_s((safe_div_func_uint8_t_u_u((p_22 == ((0x49BEL || 1L) , l_733)), ((*l_675) &= 0x71L))), (((safe_rshift_func_uint16_t_u_s((safe_rshift_func_uint8_t_u_u((**g_279), (((p_22 > 0x5240L) <= 0UL) & p_23))), 2)) | 253UL) , l_734)));
            }
            for (g_30 = 0; (g_30 < 12); ++g_30)
            { 
                uint16_t l_793[1];
                int32_t *l_808 = &g_122[3][1];
                int32_t *** const l_810 = (void*)0;
                int32_t l_811 = 0xC520A5DBL;
                uint32_t l_813 = 1UL;
                int i;
                for (i = 0; i < 1; i++)
                    l_793[i] = 0x3BA3L;
                for (p_23 = 0; (p_23 < (-2)); p_23 = safe_sub_func_uint64_t_u_u(p_23, 6))
                { 
                    int8_t *l_794 = (void*)0;
                    int8_t *l_795 = &g_547[5][2];
                    int32_t *l_805 = &g_122[0][1];
                    int16_t *l_809 = &g_375;
                    int32_t l_812[7][5] = {{(-1L),(-1L),(-1L),(-1L),(-1L)},{(-1L),(-1L),0xF2547F6DL,(-1L),(-1L)},{(-1L),(-1L),(-1L),(-1L),(-1L)},{(-1L),(-1L),(-1L),(-1L),(-1L)},{(-1L),(-1L),0xF2547F6DL,(-1L),(-1L)},{(-1L),(-1L),(-1L),(-1L),(-1L)},{(-1L),(-1L),(-1L),(-1L),(-1L)}};
                    int i, j;
                    (*l_767) = (safe_rshift_func_int8_t_s_s(l_668, ((*l_795) = (((((p_22 | ((safe_mod_func_int16_t_s_s(p_22, l_770[2])) && (-8L))) & (7L >= (~(g_498 |= ((g_284 == (**g_277)) >= l_793[0]))))) == p_23) | 0xB8L) && 7L))));
                    l_811 ^= ((((*l_809) = ((((-1L) && (0x3EE1E2DD0D38A207LL && (l_796[1][0] , (((((safe_unary_minus_func_int16_t_s((*l_767))) || (((safe_rshift_func_int16_t_s_u((safe_mod_func_uint16_t_u_u(((*l_767) = (p_22 = (safe_div_func_uint32_t_u_u(((((*l_675) &= ((*l_669) &= (~(l_805 != ((safe_sub_func_int32_t_s_s((g_30 != (&g_25 == &g_25)), 1UL)) , l_808))))) | 0L) > 1L), (-6L))))), g_35[6][1][1])), g_498)) | (**g_279)) < g_190[2])) & p_23) ^ p_23) != p_23)))) , p_23) & 0x77CB1739L)) , (void*)0) != l_810);
                    if (p_23)
                        break;
                    (*g_608) = (*g_222);
                    l_813++;
                }
            }
        }
        for (g_375 = 1; (g_375 >= 0); g_375 -= 1)
        { 
            const int32_t ****l_837[3];
            int32_t l_868 = 1L;
            int32_t l_873 = 0xE8B0EECCL;
            int32_t l_874 = 8L;
            int32_t l_919 = 1L;
            uint32_t l_920[4][2][4] = {{{1UL,0x24258ED8L,4294967287UL,0UL},{0x8BFCB8EFL,0x24258ED8L,0x24258ED8L,0x8BFCB8EFL}},{{0x24258ED8L,0x8BFCB8EFL,1UL,0xBAD8823EL},{0x24258ED8L,1UL,0x24258ED8L,4294967287UL}},{{0x8BFCB8EFL,0xBAD8823EL,4294967287UL,4294967287UL},{1UL,1UL,0UL,0xBAD8823EL}},{{0xBAD8823EL,0x8BFCB8EFL,0UL,0x8BFCB8EFL},{1UL,0x24258ED8L,4294967287UL,0UL}}};
            int32_t l_976 = 0xC87244CFL;
            int32_t l_977 = 4L;
            int32_t l_979 = (-1L);
            int32_t l_980 = 0x71A25747L;
            int32_t l_981 = 0x0A643AD2L;
            int64_t *l_1016 = &g_498;
            uint8_t l_1017 = 0xF1L;
            int i, j, k;
            for (i = 0; i < 3; i++)
                l_837[i] = &g_834[5][1];
            if (((((safe_div_func_uint8_t_u_u(((((safe_rshift_func_int16_t_s_s(0xE834L, 10)) < (safe_rshift_func_uint16_t_u_u(l_796[g_375][(g_375 + 3)], 6))) && 4UL) ^ ((l_734 ^= 0xBDAB363FL) < p_22)), (safe_lshift_func_uint8_t_u_s((safe_sub_func_int16_t_s_s((safe_lshift_func_uint16_t_u_s(g_220, 8)), (((safe_rshift_func_int8_t_s_u(0x28L, 7)) ^ l_668) >= 2UL))), l_733)))) & p_23) & 0x6F65L) , 0x11751036L))
            { 
                int32_t ****l_838 = (void*)0;
                int32_t l_844 = 0xD0EE7697L;
                int32_t l_872 = 1L;
                uint8_t *l_880 = &g_97;
                int32_t l_918[6] = {0L,(-4L),0L,0L,(-4L),0L};
                int i;
                l_844 &= (l_830 | (safe_add_func_int8_t_s_s(((((p_23 = ((l_837[0] = g_833) != l_838)) == p_22) , (p_23 ^ ((safe_add_func_uint64_t_u_u((5UL != (!(safe_div_func_uint16_t_u_u(0x6D1FL, p_22)))), 0xEF07BE6B2D6B2EECLL)) > (-1L)))) , p_23), 0x72L)));
                if (((0xC3055773L <= ((g_845 == (void*)0) > (g_126 |= (safe_rshift_func_uint16_t_u_s(((**l_674)--), 9))))) > ((p_23 & (g_122[4][0] && ((safe_div_func_uint32_t_u_u((safe_div_func_int8_t_s_s(((safe_mul_func_int8_t_s_s(p_23, ((((18446744073709551611UL & g_220) ^ p_23) > 0x828BL) <= p_23))) >= 0x9C625CF7L), 0xD6L)), 0x55FB8144L)) <= 1L))) || l_668)))
                { 
                    int32_t l_856 = 0L;
                    int32_t *l_857 = &l_770[2];
                    int32_t *l_858 = &l_734;
                    int32_t *l_859 = &l_538[0][2];
                    int32_t *l_860 = &l_730;
                    int32_t *l_861 = (void*)0;
                    int32_t *l_862 = (void*)0;
                    int32_t *l_863 = (void*)0;
                    int32_t *l_864 = &l_733;
                    int32_t *l_865 = &l_844;
                    int32_t *l_866 = &g_35[4][0][1];
                    int32_t *l_867 = (void*)0;
                    int32_t *l_869 = &l_617;
                    int32_t *l_870 = &l_538[2][1];
                    int32_t *l_871[5][3] = {{&g_35[3][6][4],&g_35[3][6][4],&g_35[3][6][4]},{&g_46,&g_46,&g_46},{&g_35[3][6][4],&g_35[3][6][4],&g_35[3][6][4]},{&g_46,&g_46,&g_46},{&g_35[3][6][4],&g_35[3][6][4],&g_35[3][6][4]}};
                    uint32_t l_875 = 1UL;
                    int16_t *l_881[5][5][6] = {{{&g_375,&g_375,&g_375,&g_59,&g_59,&g_375},{&g_220,&g_59,&g_59,&g_220,&g_59,&g_220},{&g_59,&g_375,&g_220,&g_220,&g_375,&g_59},{&g_375,&g_375,&g_59,&g_375,&g_220,&g_375},{&g_59,&g_375,&g_375,&g_375,&g_59,&g_59}},{{&g_59,&g_59,&g_375,&g_375,(void*)0,&g_59},{&g_375,&g_220,&g_375,&g_220,&g_375,&g_59},{&g_59,&g_375,&g_375,&g_220,&g_375,(void*)0},{&g_220,&g_220,&g_59,&g_59,(void*)0,&g_220},{&g_375,&g_375,(void*)0,&g_220,&g_375,&g_220}},{{&g_375,&g_220,&g_59,&g_59,&g_59,&g_220},{&g_220,&g_220,&g_220,&g_375,&g_59,(void*)0},{&g_375,&g_59,&g_59,&g_375,(void*)0,&g_375},{&g_220,&g_59,&g_375,&g_375,&g_59,&g_59},{&g_220,&g_220,&g_220,&g_375,&g_59,&g_220}},{{&g_220,&g_220,&g_220,&g_220,&g_375,&g_375},{&g_59,&g_375,&g_220,&g_220,(void*)0,&g_220},{&g_375,&g_220,&g_59,&g_375,&g_375,&g_59},{&g_59,&g_375,&g_220,&g_375,&g_375,&g_220},{&g_220,&g_220,&g_59,(void*)0,(void*)0,&g_220}},{{&g_375,&g_59,&g_220,&g_220,&g_59,&g_59},{&g_220,&g_375,&g_220,&g_375,&g_220,&g_220},{&g_220,&g_375,&g_59,&g_220,&g_375,&g_220},{&g_375,&g_59,&g_59,&g_220,(void*)0,&g_375},{&g_375,&g_375,&g_220,&g_220,(void*)0,&g_375}}};
                    int32_t ****l_898[7];
                    int i, j, k;
                    for (i = 0; i < 7; i++)
                        l_898[i] = (void*)0;
                    (*g_608) = &p_23;
                    --l_875;
                    p_23 = ((safe_lshift_func_int8_t_s_s(((*g_280) || ((*l_675) &= (((l_874 &= ((void*)0 == l_880)) && (l_882 || (safe_lshift_func_int16_t_s_u((safe_sub_func_int8_t_s_s(((safe_mul_func_uint8_t_u_u(((*g_278) & (safe_rshift_func_uint16_t_u_s(((safe_mod_func_uint64_t_u_u((--g_126), ((safe_unary_minus_func_uint64_t_u(((safe_mod_func_int32_t_s_s((((l_898[1] == &g_834[5][4]) || g_122[4][1]) < 1UL), g_498)) < g_35[3][6][4]))) , g_25))) && p_22), 0))), g_25)) || 0x22L), l_899)), g_284)))) || p_23))), 5)) == 0UL);
                    (*l_858) |= (*g_130);
                }
                else
                { 
                    int32_t *l_911 = &l_868;
                    int32_t *l_912 = &l_538[1][0];
                    int32_t *l_913 = (void*)0;
                    int32_t *l_914 = &l_733;
                    int32_t *l_915 = &l_872;
                    int32_t *l_916[2][2][6] = {{{&l_769,(void*)0,(void*)0,&l_769,&l_769,(void*)0},{&l_769,&l_769,&l_769,&l_538[1][0],&g_284,&l_538[1][0]}},{{(void*)0,&l_769,(void*)0,(void*)0,&l_769,&l_769},{(void*)0,(void*)0,(void*)0,(void*)0,&l_769,&l_538[1][0]}}};
                    int i, j, k;
                    (*l_911) = (p_23 < (safe_add_func_uint64_t_u_u((safe_rshift_func_int8_t_s_u(p_22, (safe_mul_func_uint16_t_u_u(p_22, g_547[1][2])))), ((g_466--) ^ ((safe_mul_func_int8_t_s_s(l_770[2], (g_38 , (l_796[g_375][(g_375 + 4)] = 0x3FL)))) != 0x98E4553815D9B497LL)))));
                    if (l_733)
                        continue;
                    l_920[1][0][0]--;
                    if (p_23)
                        break;
                }
            }
            else
            { 
                int32_t l_943 = 0xFC86BDD4L;
                int8_t l_960 = 0x89L;
                int32_t l_978[5];
                uint8_t l_987 = 254UL;
                int32_t *l_989 = (void*)0;
                int32_t *l_1002 = &l_538[3][0];
                int32_t *l_1003[6][3][6] = {{{(void*)0,(void*)0,&l_668,&l_668,(void*)0,&l_668},{(void*)0,&g_46,(void*)0,&l_668,&g_46,&l_668},{(void*)0,(void*)0,&l_668,&l_668,(void*)0,(void*)0}},{{(void*)0,(void*)0,&l_668,&l_668,(void*)0,&l_668},{(void*)0,&g_46,(void*)0,&l_668,&g_46,&l_668},{(void*)0,(void*)0,&l_668,&l_668,(void*)0,(void*)0}},{{(void*)0,(void*)0,&l_668,&l_668,(void*)0,&l_668},{(void*)0,&g_46,(void*)0,&l_668,&g_46,&l_668},{(void*)0,(void*)0,&l_668,&l_668,(void*)0,(void*)0}},{{(void*)0,(void*)0,&l_668,&l_668,(void*)0,&l_668},{(void*)0,&g_46,(void*)0,&l_668,&g_46,&l_668},{(void*)0,(void*)0,&l_668,&l_668,(void*)0,(void*)0}},{{(void*)0,(void*)0,&l_668,&l_668,(void*)0,&l_668},{(void*)0,&g_46,(void*)0,&l_668,&g_46,&l_668},{(void*)0,(void*)0,&l_668,&l_668,(void*)0,(void*)0}},{{(void*)0,(void*)0,&l_668,&l_668,(void*)0,&l_668},{(void*)0,&g_46,(void*)0,&l_668,&g_46,&l_668},{(void*)0,(void*)0,&l_668,&l_668,(void*)0,(void*)0}}};
                int16_t *l_1015 = (void*)0;
                int i, j, k;
                for (i = 0; i < 5; i++)
                    l_978[i] = 0x6BE13FF2L;
                for (g_676 = 0; (g_676 < 30); g_676++)
                { 
                    uint16_t l_925 = 7UL;
                    int16_t *l_941 = &g_220;
                    (*g_944) = (((0xD3D0L > l_925) || 0x77463FBBL) | (((safe_lshift_func_uint16_t_u_u(((safe_rshift_func_uint16_t_u_u(0x4ECDL, 14)) ^ (l_538[1][3] &= ((safe_lshift_func_uint16_t_u_u((safe_sub_func_int32_t_s_s((+(((g_466 = (((((safe_add_func_int8_t_s_s(((safe_add_func_uint16_t_u_u((safe_mul_func_uint16_t_u_u(((**l_674) &= g_35[3][6][4]), (((*l_941) = ((void*)0 != l_674)) , 0x4F86L))), 0x9585L)) || l_942), 0xD3L)) ^ l_943) == 4294967295UL) , p_22) & (*g_280))) != p_23) & p_23)), p_23)), 5)) & p_23))), 15)) || p_23) || l_943));
                }
                if ((l_730 >= p_22))
                { 
                    const int32_t l_957 = 0x1702888BL;
                    if (p_22)
                        break;
                    l_943 = (safe_mul_func_uint16_t_u_u(((*l_657) = 0x4866L), (safe_div_func_int16_t_s_s((safe_mod_func_int64_t_s_s((((((safe_rshift_func_int16_t_s_u(g_547[2][1], 7)) & (safe_mul_func_uint8_t_u_u(((*l_675)--), ((p_23 , l_957) | (g_30 | ((-1L) < (((safe_rshift_func_uint8_t_u_s((l_771 & 0x9DB8L), l_957)) > 1UL) && l_960))))))) & g_205) && g_547[2][1]) > p_23), 1UL)), l_770[0]))));
                    l_973 = (((((*l_657) = ((safe_rshift_func_int16_t_s_s(((safe_lshift_func_int16_t_s_u(((l_771 , p_22) & g_59), 11)) & (safe_lshift_func_uint8_t_u_s(((0xA2L > (~(-10L))) && ((safe_rshift_func_uint8_t_u_s((g_190[2] && (g_38 & 3L)), 1)) < g_498)), l_972))), p_23)) , 65529UL)) >= 65528UL) ^ p_23) >= 0x6B1D4BEFC89456BCLL);
                }
                else
                { 
                    int32_t *l_974 = &g_35[3][6][4];
                    int32_t *l_975[2][7][5] = {{{&l_617,&l_617,&l_617,&l_617,&l_617},{&g_35[3][6][4],&g_35[3][6][4],&g_35[3][6][4],&g_35[3][6][4],&g_35[3][6][4]},{&l_617,&l_617,&l_617,&l_617,&l_617},{&g_35[3][6][4],&g_35[3][6][4],&g_35[3][6][4],&g_35[3][6][4],&g_35[3][6][4]},{&l_617,&l_617,&l_617,&l_617,&l_617},{&g_35[3][6][4],&g_35[3][6][4],&g_35[3][6][4],&g_35[3][6][4],&g_35[3][6][4]},{&l_617,&l_617,&l_617,&l_617,&l_617}},{{&g_35[3][6][4],&g_35[3][6][4],&g_35[3][6][4],&g_35[3][6][4],&g_35[3][6][4]},{&l_617,&l_617,&l_617,&l_617,&l_617},{&g_35[3][6][4],&g_35[3][6][4],&g_35[3][6][4],&g_35[3][6][4],&g_35[3][6][4]},{&l_617,&l_617,&l_617,&l_617,&l_617},{&g_35[3][6][4],&g_35[3][6][4],&g_35[3][6][4],&g_35[3][6][4],&g_35[3][6][4]},{&l_617,&l_617,&l_617,&l_617,&l_617},{&g_35[3][6][4],&g_35[3][6][4],&g_35[3][6][4],&g_35[3][6][4],&g_35[3][6][4]}}};
                    uint64_t l_982[1][1];
                    uint32_t l_988 = 5UL;
                    int32_t **l_992 = (void*)0;
                    int32_t ***l_993 = &l_992;
                    int8_t *l_994[1];
                    int8_t **l_997 = &l_994[0];
                    int i, j, k;
                    for (i = 0; i < 1; i++)
                    {
                        for (j = 0; j < 1; j++)
                            l_982[i][j] = 3UL;
                    }
                    for (i = 0; i < 1; i++)
                        l_994[i] = &g_547[2][1];
                    l_982[0][0]++;
                    (*l_974) = (*g_836);
                    (*l_974) ^= (safe_mul_func_uint8_t_u_u(((*l_669) = l_987), (0x4BE11569FB250B88LL || (l_988 < ((l_989 != (((safe_mul_func_int8_t_s_s(((g_845 != ((*l_993) = l_992)) >= ((g_547[0][2] &= l_734) | l_978[1])), g_498)) >= g_122[3][1]) , (void*)0)) || p_22)))));
                    (*l_974) &= (((*l_657) = (safe_sub_func_int32_t_s_s(p_22, ((p_23 , &l_796[1][0]) == (p_23 , ((*l_997) = l_994[0])))))) & ((~(safe_rshift_func_int16_t_s_u(l_1001, p_23))) | g_38));
                }
                ++l_1005;
                (*l_1002) &= ((((safe_mod_func_uint16_t_u_u((!((l_761[6] == ((((safe_mul_func_int8_t_s_s(((*g_280) <= ((safe_rshift_func_uint16_t_u_u(((0xD7808341L >= g_375) == l_882), 6)) < g_284)), ((((l_873 |= ((1L != 0UL) < p_23)) | 0xF0D9L) > 0x71L) , l_1001))) < l_770[3]) != (-2L)) , l_1016)) , l_734)), p_23)) < l_1017) ^ g_547[3][1]) == p_22);
                (*l_1002) |= (-8L);
            }
        }
    }
    return p_23;
}



static int32_t  func_39(int8_t  p_40, int32_t  p_41, int32_t * p_42)
{ 
    uint64_t l_60 = 0xE68AC39FBD058558LL;
    int32_t *l_61 = &g_35[3][6][4];
    int32_t l_63 = 0xE75FCAA6L;
    int32_t l_64 = (-6L);
    int32_t l_65 = (-1L);
    int32_t l_66 = 0xFBA83E1AL;
    int32_t l_67 = 0x03636CD8L;
    int32_t l_68 = 0x5FEA0704L;
    int32_t l_69 = 0x2DFAD406L;
    int32_t l_70 = 4L;
    int32_t l_71 = 1L;
    int32_t l_72 = 0x3F479F84L;
    int32_t l_73 = 0x7A1E7967L;
    int32_t l_74 = 0L;
    int32_t l_75 = 0xE2D46470L;
    int32_t l_76[1];
    const uint16_t *l_420 = &g_25;
    int i;
    for (i = 0; i < 1; i++)
        l_76[i] = (-1L);
    if (((*l_61) = l_60))
    { 
        int32_t *l_62[2][7] = {{&g_35[4][0][0],&g_35[4][0][0],&g_35[4][0][0],&g_35[4][0][0],&g_35[4][0][0],&g_35[4][0][0],&g_35[4][0][0]},{&g_35[3][6][4],&g_35[3][6][4],&g_35[3][6][4],&g_35[3][6][4],&g_35[3][6][4],&g_35[3][6][4],&g_35[3][6][4]}};
        uint16_t l_77 = 65535UL;
        int16_t *l_436[7] = {&g_220,&g_220,&g_220,&g_220,&g_220,&g_220,&g_220};
        uint8_t l_474[6];
        int i, j;
        for (i = 0; i < 6; i++)
            l_474[i] = 0x01L;
        l_77--;
    }
    else
    { 
        int32_t *l_476 = &l_76[0];
        int32_t **l_477 = &l_61;
        (*l_477) = l_476;
    }
    return (**g_129);
}



static uint16_t * func_82(uint32_t  p_83)
{ 
    int16_t *l_93 = &g_59;
    int32_t l_106 = 0x3EDD010AL;
    int32_t *l_121 = &g_122[3][1];
    int8_t l_123 = (-1L);
    uint64_t *l_125[5] = {(void*)0,(void*)0,(void*)0,(void*)0,(void*)0};
    int32_t l_127[2][7] = {{0x5D444B5CL,0x0F083274L,0x0F083274L,0x5D444B5CL,0x30D896A6L,(-8L),0x30D896A6L},{0x5D444B5CL,0x0F083274L,0x0F083274L,0x5D444B5CL,0x30D896A6L,(-8L),0x30D896A6L}};
    int32_t *l_128 = &g_35[3][6][4];
    int32_t l_134 = 0L;
    uint8_t *l_163 = &g_97;
    uint8_t *l_166 = &g_97;
    uint64_t l_289 = 18446744073709551615UL;
    int32_t l_393 = 0xAFA5C4ADL;
    uint16_t *l_419[3][6] = {{&g_25,&g_30,&g_25,&g_25,&g_25,&g_30},{(void*)0,&g_30,&g_25,(void*)0,&g_25,&g_25},{&g_25,&g_30,&g_30,&g_25,&g_25,&g_25}};
    int i, j;
    for (g_46 = 26; (g_46 >= (-1)); --g_46)
    { 
        int64_t l_87[3];
        int16_t *l_95 = &g_59;
        int16_t **l_94 = &l_95;
        uint8_t *l_96 = &g_97;
        int32_t *l_103 = &g_35[3][6][4];
        int32_t *l_104 = (void*)0;
        int32_t *l_105 = &g_38;
        int i;
        for (i = 0; i < 3; i++)
            l_87[i] = 1L;
        g_35[5][5][1] = ((((*l_105) = ((safe_unary_minus_func_uint32_t_u((l_87[1] <= func_88((l_93 == ((*l_94) = &g_59)), (++(*l_96)), ((safe_lshift_func_uint16_t_u_u(0xE9F4L, 10)) || (!((*l_105) = ((*l_103) = p_83)))), (l_106 , ((safe_add_func_int32_t_s_s(((safe_mul_func_int16_t_s_s(p_83, p_83)) > l_106), p_83)) , &g_46)))))) , (*l_105))) >= 8L) , (*g_37));
    }
    return l_419[1][4];
}



static uint16_t  func_88(uint16_t  p_89, uint8_t  p_90, int16_t  p_91, int32_t * p_92)
{ 
    return p_91;
}



static uint64_t  func_115(const int32_t * p_116, const int16_t * p_117, int16_t * p_118)
{ 
    uint32_t l_124 = 0UL;
    for (g_46 = 0; (g_46 <= 4); g_46 += 1)
    { 
        return l_124;
    }
    return g_38;
}





int test_main(void)
{
    int i, j, k;
    int print_hash_value = 0;

    platform_main_begin();
    crc32_gentab();
    func_1();
    transparent_crc(g_25, "g_25", print_hash_value);
    transparent_crc(g_30, "g_30", print_hash_value);
    for (i = 0; i < 7; i++)
    {
        for (j = 0; j < 7; j++)
        {
            for (k = 0; k < 5; k++)
            {
                transparent_crc(g_35[i][j][k], "g_35[i][j][k]", print_hash_value);

            }
        }
    }
    transparent_crc(g_38, "g_38", print_hash_value);
    transparent_crc(g_46, "g_46", print_hash_value);
    transparent_crc(g_59, "g_59", print_hash_value);
    transparent_crc(g_97, "g_97", print_hash_value);
    for (i = 0; i < 5; i++)
    {
        for (j = 0; j < 2; j++)
        {
            transparent_crc(g_122[i][j], "g_122[i][j]", print_hash_value);

        }
    }
    transparent_crc(g_126, "g_126", print_hash_value);
    for (i = 0; i < 6; i++)
    {
        transparent_crc(g_190[i], "g_190[i]", print_hash_value);

    }
    transparent_crc(g_205, "g_205", print_hash_value);
    transparent_crc(g_220, "g_220", print_hash_value);
    transparent_crc(g_268, "g_268", print_hash_value);
    transparent_crc(g_281, "g_281", print_hash_value);
    transparent_crc(g_284, "g_284", print_hash_value);
    transparent_crc(g_375, "g_375", print_hash_value);
    transparent_crc(g_466, "g_466", print_hash_value);
    transparent_crc(g_498, "g_498", print_hash_value);
    for (i = 0; i < 6; i++)
    {
        for (j = 0; j < 3; j++)
        {
            transparent_crc(g_547[i][j], "g_547[i][j]", print_hash_value);

        }
    }
    transparent_crc(g_676, "g_676", print_hash_value);
    transparent_crc(g_917, "g_917", print_hash_value);
    transparent_crc(g_1049, "g_1049", print_hash_value);
    transparent_crc(g_1105, "g_1105", print_hash_value);
    transparent_crc(g_1109, "g_1109", print_hash_value);
    transparent_crc(g_1166, "g_1166", print_hash_value);
    transparent_crc(g_1407, "g_1407", print_hash_value);
    transparent_crc(g_1574, "g_1574", print_hash_value);
    for (i = 0; i < 4; i++)
    {
        for (j = 0; j < 1; j++)
        {
            for (k = 0; k < 6; k++)
            {
                transparent_crc(g_1670[i][j][k], "g_1670[i][j][k]", print_hash_value);

            }
        }
    }
    transparent_crc(g_1673, "g_1673", print_hash_value);
    transparent_crc(g_1772, "g_1772", print_hash_value);
    for (i = 0; i < 2; i++)
    {
        for (j = 0; j < 3; j++)
        {
            transparent_crc(g_1781[i][j], "g_1781[i][j]", print_hash_value);

        }
    }
    for (i = 0; i < 3; i++)
    {
        transparent_crc(g_1806[i], "g_1806[i]", print_hash_value);

    }
    for (i = 0; i < 5; i++)
    {
        for (j = 0; j < 4; j++)
        {
            transparent_crc(g_1807[i][j], "g_1807[i][j]", print_hash_value);

        }
    }
    transparent_crc(g_1965, "g_1965", print_hash_value);
    transparent_crc(g_2027, "g_2027", print_hash_value);
    transparent_crc(g_2052, "g_2052", print_hash_value);
    transparent_crc(g_2224, "g_2224", print_hash_value);
    for (i = 0; i < 7; i++)
    {
        transparent_crc(g_2225[i], "g_2225[i]", print_hash_value);

    }
    for (i = 0; i < 7; i++)
    {
        for (j = 0; j < 7; j++)
        {
            for (k = 0; k < 5; k++)
            {
                transparent_crc(g_2318[i][j][k], "g_2318[i][j][k]", print_hash_value);

            }
        }
    }
    transparent_crc(g_2435, "g_2435", print_hash_value);
    transparent_crc(g_2456, "g_2456", print_hash_value);
    transparent_crc(g_2500, "g_2500", print_hash_value);
    transparent_crc(g_2522, "g_2522", print_hash_value);
    transparent_crc(g_2541, "g_2541", print_hash_value);
    transparent_crc(g_2650, "g_2650", print_hash_value);
    transparent_crc(g_2788, "g_2788", print_hash_value);
    transparent_crc(g_2871, "g_2871", print_hash_value);
    transparent_crc(g_2967, "g_2967", print_hash_value);
    transparent_crc(g_3017, "g_3017", print_hash_value);
    transparent_crc(g_3166, "g_3166", print_hash_value);
    return (int)(crc32_context ^ 0xFFFFFFFFUL);
}
