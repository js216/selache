// SPDX-License-Identifier: GPL-3.0
// cctest_csmith_54e38ab8.c --- cctest case csmith_54e38ab8 (csmith seed 1424198328)
// Copyright (c) 2026 Jakob Kastelic

/* @expect 0x20d3b935 */
/* @exp_ticks 0x1da9 */
/* @sim_err 2.23 */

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

// Options:   -s 1424198328 -o /tmp/csmith_gen_lrbl4hk7/csmith.c --concise --no-bitfields --max-funcs 8 --max-block-size 5 --max-block-depth 4 --max-expr-complexity 8 --max-array-dim 3 --max-array-len-per-dim 7 --max-struct-fields 8 --max-union-fields 5

static long __undefined;



static uint8_t g_5 = 0x97L;
static uint16_t g_15 = 65529UL;
static int64_t g_38 = 0x3800955205300CE3LL;
static uint32_t g_50 = 0UL;
static int16_t g_58 = 0L;
static int32_t g_71 = (-1L);
static int32_t g_103 = (-1L);
static int32_t g_111 = 0x402E7910L;
static int8_t g_117 = 0L;
static volatile int8_t g_125 = 1L;
static uint16_t g_127[1] = {0xB6A2L};
static uint32_t * volatile g_167 = &g_50;
static uint32_t g_170 = 0x4C5D88C5L;
static int8_t g_213 = 1L;
static uint64_t g_227 = 0xBBA012D08A2D788DLL;
static uint64_t *g_226[2][6] = {{&g_227,(void*)0,&g_227,(void*)0,&g_227,(void*)0},{&g_227,(void*)0,&g_227,(void*)0,&g_227,(void*)0}};
static int16_t *g_244[3][7][5] = {{{&g_58,(void*)0,(void*)0,(void*)0,&g_58},{&g_58,&g_58,&g_58,&g_58,(void*)0},{(void*)0,(void*)0,&g_58,&g_58,&g_58},{&g_58,&g_58,&g_58,&g_58,&g_58},{&g_58,&g_58,&g_58,&g_58,&g_58},{&g_58,(void*)0,&g_58,&g_58,(void*)0},{&g_58,&g_58,&g_58,&g_58,&g_58}},{{&g_58,&g_58,&g_58,&g_58,(void*)0},{&g_58,&g_58,&g_58,(void*)0,&g_58},{(void*)0,&g_58,&g_58,&g_58,&g_58},{&g_58,&g_58,&g_58,&g_58,&g_58},{&g_58,&g_58,&g_58,&g_58,&g_58},{&g_58,&g_58,&g_58,&g_58,&g_58},{(void*)0,(void*)0,&g_58,&g_58,&g_58}},{{(void*)0,&g_58,&g_58,&g_58,(void*)0},{(void*)0,(void*)0,&g_58,&g_58,&g_58},{(void*)0,&g_58,&g_58,&g_58,(void*)0},{(void*)0,(void*)0,&g_58,&g_58,(void*)0},{&g_58,(void*)0,(void*)0,&g_58,&g_58},{&g_58,&g_58,(void*)0,&g_58,&g_58},{&g_58,(void*)0,&g_58,(void*)0,(void*)0}}};
static uint32_t g_253 = 18446744073709551615UL;
static volatile int8_t g_271 = 0L;
static volatile uint32_t g_273 = 0UL;
static uint32_t g_287[7][5][5] = {{{1UL,3UL,4294967287UL,0x6D18A21EL,4294967287UL},{0UL,0xFE965C81L,0xA67DAFABL,0xFE965C81L,0UL},{3UL,4294967295UL,4294967292UL,0x6D18A21EL,0xE46704D3L},{4294967288UL,0xD6678A5AL,7UL,0x87565C97L,4294967295UL},{0UL,4294967287UL,1UL,4294967295UL,0xE46704D3L}},{{0x4D9622DCL,0x87565C97L,0UL,1UL,0UL},{0xE46704D3L,0xE46704D3L,3UL,0UL,4294967287UL},{0x4D9622DCL,1UL,4294967288UL,0UL,0xA67DAFABL},{0UL,0x15EF4D6AL,0UL,4294967291UL,0x6D18A21EL},{4294967288UL,1UL,0x4D9622DCL,0xD6678A5AL,0x153CC621L}},{{3UL,0xE46704D3L,0xE46704D3L,3UL,0UL},{0UL,0x87565C97L,0x4D9622DCL,0x60A787ACL,4294967286UL},{1UL,4294967287UL,0UL,4294967287UL,1UL},{7UL,0xD6678A5AL,4294967288UL,0x60A787ACL,6UL},{4294967292UL,4294967295UL,3UL,3UL,4294967295UL}},{{0xA67DAFABL,0xFE965C81L,0UL,0xD6678A5AL,6UL},{4294967287UL,3UL,1UL,4294967291UL,1UL},{6UL,0x6C1B368DL,7UL,0UL,4294967286UL},{4294967287UL,4294967287UL,4294967292UL,0UL,0UL},{0xA67DAFABL,0xBA93513BL,0xA67DAFABL,1UL,0x153CC621L}},{{4294967292UL,4294967287UL,4294967287UL,4294967295UL,0x6D18A21EL},{7UL,0x6C1B368DL,6UL,0x87565C97L,0xA67DAFABL},{1UL,3UL,4294967287UL,0x6D18A21EL,4294967287UL},{0UL,0xFE965C81L,0xA67DAFABL,0xFE965C81L,4294967288UL},{0xE46704D3L,3UL,0UL,4294967287UL,4294967291UL}},{{0xA67DAFABL,0x87565C97L,6UL,0x6C1B368DL,7UL},{4294967295UL,0x15EF4D6AL,4294967292UL,3UL,4294967291UL},{0x2393EE34L,0x6C1B368DL,4294967288UL,0xFE965C81L,4294967288UL},{4294967291UL,4294967291UL,0xE46704D3L,4294967295UL,1UL},{0x2393EE34L,1UL,0xA67DAFABL,0xD6678A5AL,4294967295UL}},{{4294967295UL,0x6D18A21EL,4294967295UL,4294967287UL,4294967287UL},{0xA67DAFABL,1UL,0x2393EE34L,0x87565C97L,4294967286UL},{0xE46704D3L,4294967291UL,4294967291UL,0xE46704D3L,4294967295UL},{4294967288UL,0x6C1B368DL,0x2393EE34L,1UL,0UL},{4294967292UL,0x15EF4D6AL,4294967295UL,0x15EF4D6AL,4294967292UL}}};
static int16_t g_341 = 0xF003L;
static int8_t g_391 = (-6L);
static volatile uint16_t g_393 = 1UL;
static int8_t *g_409 = (void*)0;
static int8_t * const *g_436 = &g_409;
static int8_t * const ** volatile g_435 = &g_436;
static uint8_t * volatile g_438 = &g_5;
static uint8_t * const  volatile * volatile g_437 = &g_438;
static uint8_t * const  volatile * volatile * volatile g_439 = (void*)0;
static uint8_t * const  volatile * volatile * const  volatile g_440 = &g_437;
static volatile uint32_t g_445 = 4294967291UL;
static volatile uint32_t * volatile g_444 = &g_445;
static volatile uint32_t * volatile *g_443 = &g_444;
static volatile uint32_t * volatile **g_442 = &g_443;
static volatile uint32_t * volatile ***g_441[2] = {&g_442,&g_442};
static volatile uint32_t * volatile **** const  volatile g_446 = (void*)0;
static volatile uint32_t * volatile **** volatile g_447 = &g_441[1];
static int32_t *g_477 = &g_71;
static int32_t ** volatile g_476 = &g_477;
static volatile uint32_t g_498 = 0x2A454FFEL;
static int64_t g_501 = (-4L);
static uint64_t g_502 = 0x02A14680039FF32FLL;
static uint8_t g_526 = 0x28L;
static uint8_t *g_525 = &g_526;
static uint8_t **g_524 = &g_525;
static uint32_t *g_543 = &g_287[3][2][2];
static uint32_t * const *g_542 = &g_543;
static uint32_t * const **g_541 = &g_542;
static uint32_t * const ***g_540 = &g_541;
static int32_t g_577 = 0L;
static uint8_t g_596 = 0UL;
static uint32_t ****g_606 = (void*)0;
static volatile int32_t g_626 = 0xFC597FC3L;
static uint32_t g_628 = 18446744073709551607UL;
static volatile uint32_t g_666 = 2UL;
static volatile int32_t g_701 = 0xE32ECB61L;
static volatile uint16_t g_704 = 65535UL;
static volatile uint32_t g_709 = 0xC55D6945L;
static uint16_t *g_716 = &g_127[0];
static uint16_t **g_715 = &g_716;
static uint16_t *** volatile g_714 = &g_715;
static int8_t * const **g_731 = &g_436;
static int8_t * const ***g_730 = &g_731;
static int8_t * const **** volatile g_729 = &g_730;
static const uint32_t g_744 = 4UL;
static const uint32_t *g_743 = &g_744;
static const uint32_t **g_742 = &g_743;
static const int32_t *g_763 = &g_71;
static const int32_t ** const  volatile g_762 = &g_763;
static uint32_t *g_845 = &g_253;
static uint8_t ***g_882 = &g_524;
static volatile uint64_t g_1038[4][3] = {{0xB1CD9254AD849FB3LL,0UL,0x63214AFC9CE6CEC0LL},{0x5E275668C5D00BF1LL,0UL,0x5E275668C5D00BF1LL},{1UL,0xB1CD9254AD849FB3LL,0x63214AFC9CE6CEC0LL},{1UL,1UL,0xB1CD9254AD849FB3LL}};
static uint8_t g_1052 = 1UL;
static volatile int32_t * volatile *g_1063 = (void*)0;
static int32_t * volatile g_1101 = &g_111;
static int32_t * volatile g_1104[6][7] = {{&g_111,&g_71,(void*)0,&g_71,&g_111,&g_111,&g_111},{&g_111,&g_71,(void*)0,&g_71,&g_111,&g_111,&g_111},{&g_111,&g_71,(void*)0,&g_71,&g_111,&g_111,&g_111},{&g_111,&g_71,(void*)0,&g_71,&g_111,&g_111,&g_111},{&g_111,&g_71,(void*)0,&g_71,&g_111,&g_111,&g_111},{&g_111,&g_71,(void*)0,&g_71,&g_111,&g_111,&g_111}};
static int32_t * volatile g_1105 = (void*)0;
static int32_t * volatile g_1106 = &g_577;
static int32_t * volatile g_1128 = &g_71;
static uint32_t g_1172 = 4294967294UL;
static uint32_t g_1191 = 1UL;
static volatile int8_t g_1215 = 0xCEL;
static volatile int64_t g_1250 = (-8L);
static volatile int64_t *g_1249 = &g_1250;
static volatile int64_t ** volatile g_1248[3][1][6] = {{{&g_1249,&g_1249,(void*)0,&g_1249,&g_1249,(void*)0}},{{&g_1249,&g_1249,(void*)0,(void*)0,(void*)0,(void*)0}},{{(void*)0,(void*)0,(void*)0,&g_1249,&g_1249,(void*)0}}};
static uint32_t **** const *g_1274 = (void*)0;
static const int8_t g_1282 = 0x0AL;
static const int32_t ** volatile g_1339 = (void*)0;
static uint32_t g_1425 = 0x0C6FD22AL;
static uint32_t **g_1544[3][7][3] = {{{(void*)0,&g_845,&g_845},{&g_845,&g_845,&g_845},{&g_845,&g_845,&g_845},{&g_845,&g_845,&g_845},{(void*)0,&g_845,&g_845},{&g_845,&g_845,&g_845},{&g_845,&g_845,&g_845}},{{&g_845,&g_845,&g_845},{(void*)0,&g_845,&g_845},{&g_845,&g_845,&g_845},{&g_845,&g_845,&g_845},{&g_845,&g_845,&g_845},{(void*)0,&g_845,&g_845},{&g_845,&g_845,&g_845}},{{&g_845,&g_845,&g_845},{&g_845,&g_845,&g_845},{(void*)0,&g_845,&g_845},{&g_845,&g_845,&g_845},{&g_845,&g_845,&g_845},{&g_845,&g_845,&g_845},{(void*)0,&g_845,&g_845}}};
static uint32_t ***g_1543 = &g_1544[1][4][1];
static volatile uint32_t g_1651 = 0x6A6747A9L;
static int16_t g_1674 = (-6L);
static volatile int64_t * const *g_1721[1] = {&g_1249};
static volatile int64_t * const * const * const g_1720 = &g_1721[0];
static int64_t g_1886 = 0x44AD28BB2F42A6B4LL;
static uint32_t ****g_1890 = &g_1543;
static uint32_t ***** volatile g_1889 = &g_1890;
static int32_t g_2134 = (-1L);
static int32_t ** volatile g_2167 = (void*)0;
static int32_t ** volatile g_2168 = &g_477;
static uint32_t g_2208 = 5UL;
static uint64_t g_2244 = 0UL;
static const int64_t *g_2268[6] = {&g_501,&g_501,&g_501,&g_501,&g_501,&g_501};
static const int64_t **g_2267[1] = {&g_2268[1]};
static const int64_t ***g_2266[6][2][2] = {{{&g_2267[0],&g_2267[0]},{&g_2267[0],(void*)0}},{{(void*)0,&g_2267[0]},{(void*)0,&g_2267[0]}},{{(void*)0,&g_2267[0]},{(void*)0,(void*)0}},{{&g_2267[0],&g_2267[0]},{&g_2267[0],&g_2267[0]}},{{(void*)0,&g_2267[0]},{&g_2267[0],&g_2267[0]}},{{(void*)0,&g_2267[0]},{&g_2267[0],&g_2267[0]}}};
static int8_t g_2300 = 5L;
static uint16_t g_2309 = 0x1772L;
static uint16_t ** const *g_2322 = &g_715;
static uint16_t ** const **g_2321 = &g_2322;
static volatile int32_t g_2325 = 0L;
static const int32_t *g_2379 = &g_103;
static const int32_t ** volatile g_2378 = &g_2379;
static const int32_t ** volatile * volatile g_2377 = &g_2378;
static const int32_t ** volatile * volatile * volatile g_2376[7][3] = {{&g_2377,&g_2377,&g_2377},{&g_2377,&g_2377,&g_2377},{&g_2377,&g_2377,&g_2377},{&g_2377,&g_2377,&g_2377},{&g_2377,&g_2377,&g_2377},{&g_2377,&g_2377,&g_2377},{&g_2377,&g_2377,&g_2377}};
static volatile int32_t g_2403 = 0L;
static int32_t *g_2480 = &g_111;
static const int32_t ** const  volatile g_2486 = &g_763;
static uint16_t *** const  volatile g_2487 = &g_715;
static int32_t ** volatile g_2572[6][4] = {{(void*)0,&g_2480,(void*)0,(void*)0},{&g_2480,&g_2480,&g_2480,&g_2480},{&g_2480,(void*)0,(void*)0,&g_2480},{(void*)0,&g_2480,(void*)0,(void*)0},{&g_2480,&g_2480,&g_2480,&g_2480},{&g_2480,(void*)0,(void*)0,&g_2480}};
static int32_t * volatile g_2582 = &g_71;
static uint8_t ****g_2587 = (void*)0;
static uint8_t ***** volatile g_2586 = &g_2587;
static int32_t *g_2641 = &g_71;
static int32_t ** volatile g_2643 = &g_2641;
static int32_t ** volatile g_2646 = &g_2641;
static volatile int16_t g_2693 = 0L;
static int32_t * volatile g_2729[4] = {(void*)0,(void*)0,(void*)0,(void*)0};
static int32_t * volatile g_2730 = &g_2134;
static int32_t ** volatile g_2736 = &g_2641;
static int32_t ** volatile g_2752[7] = {&g_2480,&g_2480,&g_2480,&g_2480,&g_2480,&g_2480,&g_2480};
static int32_t ** volatile g_2753 = &g_2480;
static uint16_t g_2772 = 0x6DEBL;
static int32_t ** volatile g_2778[2][2][5] = {{{&g_2641,&g_477,&g_477,&g_2641,&g_2480},{&g_2641,&g_2480,(void*)0,(void*)0,&g_2480}},{{&g_2480,&g_477,(void*)0,(void*)0,(void*)0},{&g_477,&g_2480,&g_477,(void*)0,(void*)0}}};
static int32_t ** volatile g_2779[7] = {&g_477,&g_477,&g_477,&g_477,&g_477,&g_477,&g_477};
static int32_t * volatile g_2822 = &g_103;
static int32_t * volatile *g_2821 = &g_2822;
static int32_t * volatile * volatile *g_2820[2] = {&g_2821,&g_2821};
static int32_t * volatile * volatile * volatile *g_2819 = &g_2820[1];
static volatile int8_t g_2825 = (-1L);
static int64_t g_2854 = 0xB146F0B4F4BDD3E9LL;
static uint32_t g_2944 = 0xD80F5940L;
static int32_t ** volatile g_2947 = &g_2480;
static int32_t ** volatile g_2966 = &g_477;
static int8_t ****g_2977 = (void*)0;
static int8_t *****g_2976[4][6][3] = {{{&g_2977,&g_2977,&g_2977},{&g_2977,&g_2977,(void*)0},{&g_2977,(void*)0,&g_2977},{&g_2977,&g_2977,(void*)0},{&g_2977,&g_2977,&g_2977},{&g_2977,&g_2977,&g_2977}},{{&g_2977,(void*)0,(void*)0},{&g_2977,&g_2977,&g_2977},{&g_2977,&g_2977,(void*)0},{&g_2977,&g_2977,&g_2977},{&g_2977,&g_2977,&g_2977},{&g_2977,&g_2977,(void*)0}},{{&g_2977,(void*)0,&g_2977},{&g_2977,&g_2977,(void*)0},{&g_2977,&g_2977,&g_2977},{&g_2977,&g_2977,&g_2977},{&g_2977,(void*)0,(void*)0},{&g_2977,&g_2977,&g_2977}},{{&g_2977,&g_2977,(void*)0},{&g_2977,&g_2977,&g_2977},{&g_2977,&g_2977,&g_2977},{&g_2977,&g_2977,(void*)0},{&g_2977,(void*)0,&g_2977},{&g_2977,&g_2977,&g_2977}}};



static uint64_t  func_1(void);
static int64_t  func_2(int8_t  p_3, uint8_t  p_4);
static int8_t  func_8(uint8_t  p_9, uint32_t  p_10);
static int8_t  func_20(uint16_t * p_21, uint16_t * p_22, uint32_t  p_23, const uint16_t * p_24, uint16_t * p_25);
static uint16_t * func_26(uint32_t  p_27, uint32_t  p_28);
static int16_t  func_29(uint32_t  p_30, const uint16_t * p_31, uint64_t  p_32, int32_t  p_33);
static uint8_t  func_43(uint64_t  p_44, int64_t * p_45, int16_t  p_46, int8_t  p_47, uint32_t  p_48);
static int8_t  func_88(int32_t  p_89);




static uint64_t  func_1(void)
{ 
    uint16_t *l_12 = (void*)0;
    uint16_t *l_13 = (void*)0;
    uint16_t *l_14 = &g_15;
    int32_t l_36 = 0xA60813C2L;
    int64_t *l_37 = &g_38;
    int32_t *l_2136 = &g_71;
    int32_t l_2137 = 0x0A1EC9A6L;
    uint16_t **l_2306 = &l_13;
    int32_t l_2307[3];
    uint16_t *l_2308 = &g_2309;
    uint8_t *l_2328 = &g_596;
    uint32_t l_2676 = 2UL;
    int32_t l_2685 = 0L;
    int32_t l_2686[1];
    uint32_t l_2775 = 0x7974FA29L;
    const uint32_t l_2865 = 1UL;
    uint64_t l_2878 = 0x90D6BEC9947CA15ALL;
    const uint32_t ***l_2912 = (void*)0;
    int16_t **l_2916 = (void*)0;
    int16_t ***l_2915 = &l_2916;
    int16_t l_2933 = 0x4777L;
    uint32_t l_2945 = 1UL;
    int8_t l_2950 = 9L;
    int32_t l_2958 = (-4L);
    int32_t l_2959 = 0L;
    int32_t l_2960 = 0xB7F66990L;
    uint16_t l_2961 = 0x275EL;
    uint8_t l_2970 = 0x17L;
    int8_t ****l_2975 = (void*)0;
    int8_t *****l_2974 = &l_2975;
    int32_t l_2978 = 0L;
    uint8_t l_2992 = 0xC1L;
    uint8_t l_2993 = 0x34L;
    int i;
    for (i = 0; i < 3; i++)
        l_2307[i] = 0L;
    for (i = 0; i < 1; i++)
        l_2686[i] = 0x5B83574DL;
    return (*l_2136);
}



static int64_t  func_2(int8_t  p_3, uint8_t  p_4)
{ 
    int32_t *l_2571 = &g_111;
    uint8_t ****l_2579 = &g_882;
    uint8_t *l_2580 = &g_596;
    uint64_t *l_2581 = (void*)0;
    l_2571 = l_2571;
    (*g_2582) = ((*l_2571) |= (((safe_div_func_int16_t_s_s((safe_mul_func_uint8_t_u_u((*g_525), 0x0FL)), (-8L))) & ((void*)0 == l_2579)) < (((*l_2580) = (*g_525)) == (((void*)0 != l_2581) < 0x21FAL))));
lbl_2588:
    for (g_2244 = (-21); (g_2244 < 1); g_2244++)
    { 
        uint8_t **** const l_2585[5][2][5] = {{{&g_882,&g_882,&g_882,&g_882,&g_882},{(void*)0,(void*)0,(void*)0,(void*)0,(void*)0}},{{&g_882,&g_882,&g_882,&g_882,&g_882},{(void*)0,(void*)0,(void*)0,(void*)0,(void*)0}},{{&g_882,&g_882,&g_882,&g_882,&g_882},{(void*)0,(void*)0,(void*)0,(void*)0,(void*)0}},{{&g_882,&g_882,&g_882,&g_882,&g_882},{(void*)0,(void*)0,(void*)0,(void*)0,(void*)0}},{{&g_882,&g_882,&g_882,&g_882,&g_882},{(void*)0,(void*)0,(void*)0,(void*)0,(void*)0}}};
        int i, j, k;
        (*g_2586) = l_2585[4][1][1];
        if (g_111)
            goto lbl_2588;
        return (*g_1249);
    }
    return p_3;
}



static int8_t  func_8(uint8_t  p_9, uint32_t  p_10)
{ 
    int16_t l_2333 = 0x89FCL;
    int32_t l_2343[3][3];
    int8_t *l_2344[3];
    int32_t l_2345 = (-1L);
    int32_t ** const **l_2375 = (void*)0;
    int8_t l_2445 = 1L;
    int64_t *l_2458 = (void*)0;
    int64_t **l_2457 = &l_2458;
    int64_t ***l_2456 = &l_2457;
    int64_t ****l_2455 = &l_2456;
    uint32_t *****l_2470 = &g_606;
    int8_t l_2504[3][3] = {{0x69L,1L,0x69L},{0xE6L,0xE6L,0xE6L},{0x69L,1L,0x69L}};
    uint32_t ***l_2528 = &g_1544[1][4][1];
    uint32_t ***l_2529 = &g_1544[1][2][1];
    uint16_t l_2538 = 0UL;
    int32_t l_2549 = 0x2878914FL;
    int i, j;
    for (i = 0; i < 3; i++)
    {
        for (j = 0; j < 3; j++)
            l_2343[i][j] = 0x76AD5396L;
    }
    for (i = 0; i < 3; i++)
        l_2344[i] = &g_2300;
    if ((safe_sub_func_int8_t_s_s((l_2345 = ((((l_2343[0][0] = (((safe_mul_func_uint8_t_u_u((l_2333 , ((p_9 | ((***g_2322)++)) , (safe_unary_minus_func_int16_t_s(((safe_add_func_uint32_t_u_u((safe_mul_func_int8_t_s_s(p_9, (safe_lshift_func_int8_t_s_u((0x0FF0CDFAL ^ p_9), 4)))), (l_2333 != p_10))) , l_2333))))), (***g_440))) , 0x04A1L) < 0x8EDEL)) <= p_9) && (**g_762)) ^ l_2333)), p_9)))
    { 
        uint8_t l_2348 = 0x8CL;
        int8_t * const l_2362[5][7] = {{&g_213,&g_117,&g_213,&g_213,&g_213,&g_117,&g_213},{&g_213,&g_213,&g_117,&g_391,&g_213,&g_2300,&g_391},{&g_213,&g_2300,&g_2300,&g_213,(void*)0,(void*)0,&g_213},{&g_117,&g_2300,&g_117,&g_117,&g_391,&g_213,&g_2300},{&g_117,&g_391,&g_213,&g_2300,&g_391,&g_2300,&g_213}};
        int32_t **l_2381[2];
        int32_t ***l_2380 = &l_2381[1];
        int32_t *l_2419[5];
        int32_t **l_2418 = &l_2419[2];
        int32_t ***l_2417 = &l_2418;
        int32_t ****l_2416 = &l_2417;
        int32_t **** const *l_2415[2][5][2] = {{{&l_2416,&l_2416},{&l_2416,&l_2416},{&l_2416,&l_2416},{&l_2416,&l_2416},{&l_2416,&l_2416}},{{&l_2416,&l_2416},{&l_2416,&l_2416},{&l_2416,&l_2416},{&l_2416,&l_2416},{&l_2416,&l_2416}}};
        int64_t ****l_2459 = &l_2456;
        uint32_t *****l_2469 = &g_606;
        uint16_t l_2499 = 65534UL;
        int8_t ***l_2503 = (void*)0;
        int i, j, k;
        for (i = 0; i < 2; i++)
            l_2381[i] = &g_477;
        for (i = 0; i < 5; i++)
            l_2419[i] = &g_103;
lbl_2508:
        if ((p_10 || (safe_add_func_uint64_t_u_u(l_2348, l_2348))))
        { 
            int32_t l_2363 = 1L;
            int32_t *l_2366 = &g_103;
            int32_t **l_2365 = &l_2366;
            int32_t ***l_2364 = &l_2365;
            int32_t l_2405 = 0x554FE1CDL;
            int32_t l_2407 = 0xD4621003L;
            uint32_t l_2423 = 1UL;
            int64_t l_2439[6] = {0x061A15CB43ACDFD6LL,0x061A15CB43ACDFD6LL,0x061A15CB43ACDFD6LL,0x061A15CB43ACDFD6LL,0x061A15CB43ACDFD6LL,0x061A15CB43ACDFD6LL};
            int16_t l_2442 = 1L;
            int32_t l_2448 = (-9L);
            int32_t l_2449 = 0x385511A9L;
            int32_t l_2450 = (-5L);
            uint8_t l_2451 = 0xADL;
            uint32_t *****l_2468 = &g_606;
            int16_t *l_2471[7][5][2] = {{{&l_2442,&l_2442},{&l_2442,&l_2442},{&g_58,&g_1674},{(void*)0,&g_341},{&l_2333,&l_2442}},{{&l_2442,(void*)0},{(void*)0,&g_58},{&l_2442,&g_341},{&l_2333,&g_341},{&l_2442,&g_58}},{{(void*)0,(void*)0},{&l_2442,&l_2442},{&l_2333,&g_341},{(void*)0,&g_1674},{&g_58,&l_2442}},{{&l_2442,&l_2442},{&l_2442,&l_2333},{&g_1674,&l_2442},{(void*)0,(void*)0},{&l_2442,&g_58}},{{&g_1674,&l_2442},{&l_2333,(void*)0},{&g_341,&l_2333},{&l_2333,&g_58},{&l_2333,&l_2333}},{{&g_341,(void*)0},{&l_2333,&l_2442},{&g_1674,&g_58},{&l_2442,(void*)0},{(void*)0,&l_2442}},{{&g_1674,&l_2333},{&l_2442,&l_2442},{&l_2442,&l_2442},{&g_58,&g_1674},{(void*)0,&g_341}}};
            int i, j, k;
lbl_2454:
            if ((p_10 < (safe_mul_func_int8_t_s_s((safe_sub_func_int32_t_s_s((safe_rshift_func_uint16_t_u_s(0UL, l_2343[0][0])), ((safe_sub_func_uint64_t_u_u(((((void*)0 != &p_10) , (safe_unary_minus_func_int64_t_s((((((safe_add_func_int8_t_s_s((safe_sub_func_uint32_t_u_u((((l_2362[0][6] != l_2344[2]) >= l_2363) <= (-1L)), (***g_541))), p_9)) < 4294967291UL) , &g_1063) == l_2364) , p_9)))) , 18446744073709551615UL), l_2343[0][0])) | 255UL))), l_2363))))
            { 
                int16_t l_2395 = 0x0538L;
                int32_t l_2401 = (-7L);
                int32_t l_2402 = 0xFBF8EBA4L;
                int32_t l_2406 = (-10L);
                for (g_227 = 0; (g_227 < 37); ++g_227)
                { 
                    int64_t l_2384 = (-1L);
                    int32_t *l_2385 = (void*)0;
                    l_2385 = (((safe_unary_minus_func_uint64_t_u((l_2333 <= (safe_mod_func_int16_t_s_s((~(safe_lshift_func_int8_t_s_u((p_9 == ((l_2375 != g_2376[1][2]) > (((void*)0 == l_2380) < ((safe_mul_func_int16_t_s_s((l_2343[0][0] > 0xA5L), 0x0FE4L)) != l_2384)))), 3))), 0x691EL))))) && 1UL) , (void*)0);
                }
                if ((safe_div_func_int8_t_s_s((p_9 >= (((safe_rshift_func_int8_t_s_s(((safe_mod_func_int32_t_s_s((safe_sub_func_uint8_t_u_u(l_2363, (~p_9))), l_2363)) & p_10), (l_2395 <= (safe_mul_func_uint16_t_u_u((((*g_716) = (safe_sub_func_uint64_t_u_u(18446744073709551614UL, 0xEE9077BBB94FBC29LL))) , p_9), l_2363))))) ^ p_10) >= l_2395)), (***g_440))))
                { 
                    int16_t l_2400 = 0x5BA2L;
                    return l_2400;
                }
                else
                { 
                    int32_t l_2404[4];
                    uint32_t l_2408[4] = {0UL,0UL,0UL,0UL};
                    int i;
                    for (i = 0; i < 4; i++)
                        l_2404[i] = 0xA35AEC79L;
                    l_2408[2]--;
                    l_2345 = (safe_rshift_func_int16_t_s_s(1L, 10));
                }
                if (g_5)
                    goto lbl_2454;
                return l_2401;
            }
            else
            { 
                int32_t **** const *l_2420 = &l_2416;
                int32_t l_2430 = 5L;
                uint16_t *l_2444 = &g_15;
                int32_t l_2446 = 0x4FEB2250L;
                int32_t l_2447[2];
                int i;
                for (i = 0; i < 2; i++)
                    l_2447[i] = 0x405777EBL;
                for (g_341 = (-1); (g_341 > 29); g_341 = safe_add_func_uint8_t_u_u(g_341, 6))
                { 
                    const int32_t **l_2421 = &g_763;
                    int32_t l_2422 = 0x2AC05F53L;
                    l_2420 = l_2415[0][1][0];
                    (*l_2421) = (*g_762);
                    l_2422 = p_9;
                    ++l_2423;
                }
                g_2134 ^= ((*g_1101) = (safe_mul_func_uint16_t_u_u(((***g_2322)++), ((*l_2444) = (((*****g_447) , l_2430) || ((safe_lshift_func_int16_t_s_s((safe_lshift_func_uint8_t_u_s((safe_add_func_uint16_t_u_u(((l_2345 = (safe_sub_func_uint32_t_u_u(((l_2439[1] = l_2423) != 8L), (safe_div_func_int32_t_s_s(l_2442, (safe_unary_minus_func_uint8_t_u(((**g_2378) , 8UL)))))))) ^ p_9), p_9)), p_9)), 6)) <= l_2405))))));
                l_2445 = p_10;
                ++l_2451;
            }
            l_2345 = ((p_10 && (((l_2448 &= (((****g_540) = (((l_2455 == l_2459) && (((safe_add_func_int32_t_s_s(((safe_mul_func_uint16_t_u_u((safe_sub_func_uint8_t_u_u(l_2407, ((safe_sub_func_uint32_t_u_u((l_2345 | (l_2468 != (l_2470 = l_2469))), p_10)) ^ l_2449))), (-1L))) != 0x90L), 0x0A8B3330L)) , 0UL) , 7L)) && 0x6944DCFDL)) , p_10)) & (***g_714)) , p_9)) , p_9);
            l_2363 = (((((safe_add_func_int64_t_s_s((l_2343[1][2] , ((safe_rshift_func_int8_t_s_u(p_9, 6)) && 1UL)), p_10)) && (((safe_mod_func_uint32_t_u_u((((*g_845) = p_9) , (p_9 || ((0x20FCL & 1UL) > 1L))), 1UL)) <= l_2333) | l_2345)) , g_2480) == &l_2343[2][0]) & p_9);
        }
        else
        { 
            const int32_t *l_2485 = &l_2343[0][1];
            for (g_577 = 4; (g_577 <= 18); g_577++)
            { 
                int64_t l_2488 = (-1L);
                int32_t l_2505 = 0L;
                for (g_1886 = (-15); (g_1886 > 13); g_1886 = safe_add_func_uint8_t_u_u(g_1886, 6))
                { 
                    (*g_2486) = l_2485;
                    (*g_2487) = (*g_714);
                    (*g_2480) ^= (l_2488 ^= ((p_9 != 0UL) | p_9));
                }
                if ((safe_rshift_func_int8_t_s_u((safe_rshift_func_uint8_t_u_u(((((((*l_2485) | (l_2345 = (*l_2485))) != 0x4964L) == ((safe_mul_func_uint8_t_u_u(0x55L, l_2343[0][0])) & (safe_mod_func_int64_t_s_s((safe_mod_func_uint16_t_u_u(l_2499, (safe_mul_func_uint8_t_u_u((+((((**g_524) = (((l_2503 != (void*)0) , p_10) || 0x7BF18AF4L)) ^ 0xF2L) == p_10)), l_2488)))), (-1L))))) ^ (*l_2485)) == 0xFE61C40FL), l_2504[1][2])), (***g_440))))
                { 
                    (*g_2480) |= (**g_762);
                    (*g_2480) ^= p_9;
                }
                else
                { 
                    l_2505 = p_9;
                    return p_10;
                }
                (*g_2480) = p_9;
                (*g_2480) &= p_10;
            }
            (**l_2380) = &l_2343[1][0];
        }
        for (g_227 = 0; (g_227 < 59); g_227 = safe_add_func_uint32_t_u_u(g_227, 7))
        { 
            uint32_t l_2509 = 4294967291UL;
            if (g_227)
                goto lbl_2508;
            l_2509++;
            for (g_213 = 0; (g_213 <= (-25)); g_213 = safe_sub_func_uint64_t_u_u(g_213, 5))
            { 
                return l_2445;
            }
        }
        return l_2343[0][0];
    }
    else
    { 
        int32_t **l_2514 = &g_2480;
        uint32_t ***l_2526 = &g_1544[1][4][1];
        uint32_t ***** const l_2535 = &g_1890;
        (*l_2514) = &l_2343[0][0];
        for (g_58 = (-1); (g_58 < 8); g_58++)
        { 
            uint32_t l_2525 = 0UL;
            uint32_t ****l_2527[5];
            int32_t *l_2530 = &g_2134;
            int32_t *l_2569 = &g_103;
            int32_t ** const l_2568[6] = {&l_2569,&l_2569,&l_2569,&l_2569,&l_2569,&l_2569};
            int32_t ** const * const l_2567 = &l_2568[5];
            int32_t ** const * const *l_2566[3][2] = {{&l_2567,&l_2567},{&l_2567,&l_2567},{&l_2567,&l_2567}};
            int32_t ** const * const * const *l_2565 = &l_2566[1][0];
            int i, j;
            for (i = 0; i < 5; i++)
                l_2527[i] = &l_2526;
            (*l_2530) ^= (safe_sub_func_int8_t_s_s(((safe_mul_func_uint8_t_u_u((safe_div_func_uint32_t_u_u(((safe_sub_func_uint16_t_u_u((l_2525 > (0x608FB79CL && ((l_2343[0][0] <= (((l_2528 = ((*g_1890) = l_2526)) != (l_2529 = l_2529)) <= ((**l_2514) && (4294967295UL && 4294967295UL)))) , (**l_2514)))), (***g_2487))) && 0UL), l_2504[1][2])), l_2525)) , p_10), p_10));
            if (((**g_715) <= (((safe_div_func_int8_t_s_s(((((**g_715) , l_2535) == (void*)0) & (safe_rshift_func_uint16_t_u_s(l_2538, 12))), (safe_div_func_uint64_t_u_u((safe_sub_func_int64_t_s_s((g_38 ^= (safe_div_func_int32_t_s_s(((((safe_sub_func_uint64_t_u_u((safe_lshift_func_int8_t_s_s((0x1EL <= (((((*l_2530) = (p_10 == (*l_2530))) | 1L) > p_10) == (*****g_447))), 5)), 18446744073709551612UL)) , l_2529) == l_2528) < p_10), 0xA892BC62L))), l_2345)), (**l_2514))))) | p_9) == (-1L))))
            { 
                return l_2549;
            }
            else
            { 
                uint16_t l_2558 = 0x728BL;
                int32_t l_2570 = 9L;
                (**l_2514) = (((safe_mod_func_uint32_t_u_u(((*g_543) = p_9), (safe_mod_func_uint8_t_u_u(((l_2345 ^= ((((safe_div_func_uint16_t_u_u((safe_sub_func_uint64_t_u_u((l_2558 , ((-3L) >= (l_2570 |= ((!l_2343[0][0]) >= ((((p_10 = (safe_mod_func_int32_t_s_s((!7UL), (safe_add_func_uint16_t_u_u(((-1L) || l_2558), (*l_2530)))))) , 18446744073709551611UL) , l_2565) != &g_2376[6][1]))))), 18446744073709551606UL)), (*l_2530))) != 0xABF154899D33035CLL) , (*l_2530)) >= (**l_2514))) | 0L), l_2549)))) , l_2333) == (**l_2514));
            }
        }
        return l_2345;
    }
}



static int8_t  func_20(uint16_t * p_21, uint16_t * p_22, uint32_t  p_23, const uint16_t * p_24, uint16_t * p_25)
{ 
    uint16_t ***l_2315 = &g_715;
    uint16_t ****l_2314[2][4][2] = {{{&l_2315,&l_2315},{&l_2315,&l_2315},{&l_2315,&l_2315},{&l_2315,&l_2315}},{{&l_2315,&l_2315},{&l_2315,&l_2315},{&l_2315,&l_2315},{&l_2315,&l_2315}}};
    int32_t l_2318 = 0xA62DF413L;
    const uint16_t *** const *l_2323 = (void*)0;
    int32_t *l_2326 = &l_2318;
    int32_t *l_2327 = &g_111;
    int i, j, k;
    (*l_2327) = (safe_sub_func_uint64_t_u_u((((*l_2326) = (safe_add_func_uint16_t_u_u(((((&g_714 != l_2314[0][1][1]) != ((--(*g_525)) > (((l_2318 || (safe_rshift_func_uint16_t_u_u((((((-1L) <= ((g_2321 = g_2321) == (l_2323 = l_2323))) > (((!g_2325) >= p_23) | p_23)) == 6UL) == 1UL), 3))) ^ p_23) & p_23))) <= l_2318) >= l_2318), (-9L)))) != 0L), 0xBC7353DA194D3DB3LL));
    return (*l_2327);
}



static uint16_t * func_26(uint32_t  p_27, uint32_t  p_28)
{ 
    int8_t **l_2139[2][7][7] = {{{(void*)0,&g_409,&g_409,&g_409,(void*)0,&g_409,(void*)0},{&g_409,&g_409,&g_409,&g_409,&g_409,&g_409,&g_409},{&g_409,&g_409,&g_409,&g_409,(void*)0,&g_409,&g_409},{&g_409,&g_409,(void*)0,&g_409,&g_409,(void*)0,&g_409},{(void*)0,&g_409,&g_409,&g_409,&g_409,&g_409,(void*)0},{&g_409,&g_409,&g_409,&g_409,&g_409,&g_409,&g_409},{(void*)0,&g_409,&g_409,&g_409,(void*)0,&g_409,(void*)0}},{{&g_409,&g_409,&g_409,&g_409,&g_409,&g_409,&g_409},{&g_409,&g_409,&g_409,&g_409,(void*)0,&g_409,&g_409},{&g_409,&g_409,(void*)0,&g_409,&g_409,(void*)0,&g_409},{(void*)0,&g_409,&g_409,&g_409,&g_409,&g_409,(void*)0},{&g_409,&g_409,&g_409,&g_409,&g_409,&g_409,&g_409},{(void*)0,&g_409,&g_409,&g_409,(void*)0,&g_409,(void*)0},{&g_409,&g_409,&g_409,&g_409,&g_409,&g_409,&g_409}}};
    int8_t *** const l_2138 = &l_2139[1][6][0];
    int8_t ***l_2140 = &l_2139[0][3][0];
    int32_t l_2148 = 1L;
    uint8_t l_2161 = 246UL;
    uint64_t *l_2162[3][5][1] = {{{&g_227},{(void*)0},{(void*)0},{&g_227},{(void*)0}},{{(void*)0},{&g_227},{(void*)0},{(void*)0},{&g_227}},{{(void*)0},{(void*)0},{&g_227},{(void*)0},{(void*)0}}};
    int64_t *l_2163[4][7] = {{&g_1886,&g_1886,&g_1886,&g_1886,&g_1886,&g_1886,&g_1886},{&g_1886,&g_1886,&g_1886,&g_1886,&g_1886,&g_1886,&g_1886},{&g_1886,&g_1886,&g_1886,&g_1886,&g_1886,&g_1886,&g_1886},{&g_1886,&g_1886,&g_1886,&g_1886,&g_1886,&g_1886,&g_1886}};
    int32_t l_2164[4] = {0xC30008DBL,0xC30008DBL,0xC30008DBL,0xC30008DBL};
    int32_t *l_2165 = &g_71;
    uint32_t ****l_2182 = (void*)0;
    int32_t l_2183 = (-5L);
    int16_t l_2204 = 0x2C45L;
    int8_t l_2295 = 0x10L;
    uint16_t *l_2305 = &g_127[0];
    int i, j, k;
    l_2140 = l_2138;
    if ((safe_unary_minus_func_int32_t_s(((*l_2165) ^= (safe_add_func_int32_t_s_s((safe_rshift_func_int8_t_s_u((safe_add_func_int64_t_s_s((l_2164[1] = (l_2148 , (((l_2148 = (((safe_div_func_int16_t_s_s((safe_sub_func_uint16_t_u_u((!((safe_sub_func_int16_t_s_s(l_2148, (p_27 , ((safe_mul_func_int8_t_s_s((safe_lshift_func_int8_t_s_u((p_28 != ((+((l_2161 , p_28) >= 8L)) , p_28)), (***g_882))), l_2148)) , (*g_716))))) <= 2UL)), p_27)), l_2148)) <= (-3L)) , 5UL)) , 1L) | (*g_1101)))), 18446744073709551609UL)), l_2161)), l_2161))))))
    { 
        int32_t **l_2166 = (void*)0;
        uint32_t **l_2181 = &g_543;
        uint32_t ***l_2180 = &l_2181;
        uint32_t ****l_2179 = &l_2180;
        int32_t l_2203 = 0x3BF74D9BL;
        int32_t l_2279 = 1L;
        int32_t l_2280 = 0xD1A38350L;
        int32_t l_2281 = (-1L);
        int32_t l_2282 = 0L;
        int32_t l_2283 = 0xA8F70004L;
        int32_t l_2284[2];
        int32_t l_2287 = 0xC765A0FDL;
        int i;
        for (i = 0; i < 2; i++)
            l_2284[i] = 0x1F9D81B3L;
        (*g_2168) = &l_2164[2];
        for (g_71 = (-11); (g_71 != (-23)); g_71--)
        { 
            int64_t **l_2173 = &l_2163[2][2];
            const int32_t l_2178 = (-1L);
            uint16_t *** const *l_2185 = (void*)0;
            int32_t l_2205 = (-10L);
            int32_t *l_2207[7][1] = {{&l_2164[2]},{&g_71},{&l_2164[2]},{&g_71},{&l_2164[2]},{&g_71},{&l_2164[2]}};
            uint64_t l_2288 = 0xFBDEDF0F99EDA3F3LL;
            uint32_t *****l_2291 = &l_2179;
            int i, j;
            (*g_477) = ((((p_28 <= 0x6A77970EL) , (safe_add_func_uint8_t_u_u(((((l_2173 != (*g_1720)) != (safe_mod_func_int64_t_s_s(((***g_714) && (safe_rshift_func_uint8_t_u_s(l_2178, 7))), ((((((*g_1543) = (void*)0) != (void*)0) < 0xDCL) ^ 0x6AL) ^ 8UL)))) , l_2179) != l_2182), p_28))) , 4294967292UL) == p_27);
            for (g_227 = 0; (g_227 <= 3); g_227 += 1)
            { 
                const int32_t **l_2184 = &g_763;
                for (g_1886 = 3; (g_1886 >= 0); g_1886 -= 1)
                { 
                    l_2183 = 9L;
                }
                (*l_2184) = (*g_762);
                (*g_477) = (&g_714 != l_2185);
            }
            if (p_28)
                break;
            for (g_1172 = (-20); (g_1172 == 42); ++g_1172)
            { 
                int32_t ***l_2194 = (void*)0;
                int32_t ****l_2193 = &l_2194;
                uint16_t l_2206 = 65529UL;
                (**g_2168) |= p_27;
                (*g_1101) = (+((p_27 == (((l_2206 = (l_2205 = (safe_div_func_int64_t_s_s((safe_mod_func_int16_t_s_s((((*l_2193) = (void*)0) != (((safe_rshift_func_uint8_t_u_u((0xE2A6C062L != (safe_rshift_func_uint8_t_u_s(((p_28 <= ((***g_882) |= (p_28 && (safe_add_func_uint8_t_u_u((safe_mod_func_uint16_t_u_u(0xB75DL, l_2203)), (**g_437)))))) , l_2204), p_27))), 1)) , p_27) , &g_1063)), 0x43A3L)), 0x5982B9BD5FA3E585LL)))) <= (*l_2165)) == p_27)) | p_28));
                for (g_15 = 0; (g_15 <= 0); g_15 += 1)
                { 
                    if (p_28)
                        break;
                    (*g_476) = (*g_476);
                    l_2207[5][0] = (void*)0;
                    (*g_1106) = p_27;
                    (*g_477) = ((*g_716) ^ ((g_2208 = p_28) | (-3L)));
                }
            }
            for (p_27 = 0; (p_27 >= 49); p_27 = safe_add_func_uint16_t_u_u(p_27, 1))
            { 
                int64_t l_2222 = 0x96B648A8BD973171LL;
                int32_t l_2243[1];
                int64_t ***l_2265 = &l_2173;
                int32_t l_2286 = 0L;
                uint32_t **** const *l_2293 = (void*)0;
                int i;
                for (i = 0; i < 1; i++)
                    l_2243[i] = (-8L);
                for (g_1886 = (-5); (g_1886 > 12); ++g_1886)
                { 
                    uint32_t l_2221 = 4294967287UL;
                    int32_t **l_2247[3][4] = {{(void*)0,&g_477,(void*)0,&g_477},{(void*)0,&g_477,(void*)0,&g_477},{(void*)0,&g_477,(void*)0,&g_477}};
                    int i, j;
                    (*g_477) ^= ((((p_27 || (((safe_div_func_uint32_t_u_u((safe_mod_func_uint8_t_u_u(((-8L) > p_28), (safe_rshift_func_int8_t_s_s(((safe_mul_func_int8_t_s_s(l_2221, (&p_28 != (void*)0))) != (0x43CB57D1F56B46E6LL & p_28)), l_2221)))), l_2203)) ^ 5L) > p_28)) < 0x68C8CBA3E3BF8535LL) , (-1L)) && l_2222);
                    (*g_477) = (safe_lshift_func_uint8_t_u_u(((-1L) > (safe_div_func_uint16_t_u_u((l_2222 | (safe_unary_minus_func_int16_t_s((~4L)))), (*l_2165)))), ((**g_524) = (safe_lshift_func_uint8_t_u_s((*g_438), ((safe_sub_func_uint32_t_u_u((safe_add_func_int16_t_s_s((safe_div_func_uint64_t_u_u((l_2243[0] = (safe_mod_func_uint64_t_u_u((((**g_715) = 1UL) >= (safe_div_func_uint32_t_u_u((safe_lshift_func_uint8_t_u_u(p_28, p_27)), p_27))), 1L))), l_2222)), 0UL)), (*g_743))) < p_27))))));
                    g_2244--;
                    l_2207[5][0] = (void*)0;
                }
                for (g_502 = (-16); (g_502 <= 6); ++g_502)
                { 
                    const int64_t ****l_2269 = &g_2266[3][1][1];
                    int32_t l_2276 = (-3L);
                    uint64_t l_2277 = 0xE21C5C4BA258E45ALL;
                    int32_t l_2278 = 0x6411DB11L;
                    int32_t l_2285[2];
                    uint32_t **** const *l_2292 = (void*)0;
                    int i;
                    for (i = 0; i < 2; i++)
                        l_2285[i] = 1L;
                    l_2243[0] = (safe_mul_func_int16_t_s_s((safe_unary_minus_func_uint16_t_u((safe_mod_func_int32_t_s_s(((safe_rshift_func_int8_t_s_s((p_28 != (safe_rshift_func_uint16_t_u_u((**g_715), ((((safe_add_func_uint32_t_u_u(((safe_lshift_func_int8_t_s_s((safe_div_func_int8_t_s_s(((l_2265 == ((*l_2269) = g_2266[5][0][0])) != p_27), (-1L))), (g_213 = ((safe_mul_func_uint16_t_u_u((((*g_477) = ((safe_lshift_func_int8_t_s_u((((safe_mul_func_uint16_t_u_u(((4L ^ l_2276) & (*g_716)), 1L)) == l_2277) , p_27), (*l_2165))) != 5L)) >= 6L), l_2222)) ^ p_27)))) , 5UL), l_2278)) == l_2277) , 0x3A1B4D33L) > (*g_1106))))), p_28)) < 5L), p_28)))), 7UL));
                    l_2288++;
                    (*g_477) = (-1L);
                    (*g_477) ^= ((0x8FL | (l_2291 != (l_2293 = l_2292))) & 0x020E4A02E07DDE23LL);
                    if (l_2222)
                        break;
                }
            }
        }
    }
    else
    { 
        uint8_t **l_2298 = &g_525;
        uint8_t ***l_2299 = &l_2298;
        uint16_t *l_2301 = (void*)0;
        (*l_2165) = (0xB027EB42L ^ (((!((l_2295 , &g_1101) != (void*)0)) <= p_27) <= (safe_mod_func_uint8_t_u_u((((*g_882) != ((*l_2299) = l_2298)) >= g_2300), 0x26L))));
        (*l_2165) = (&g_1890 != &g_1890);
        (*l_2165) ^= 0x8A29A349L;
        return l_2301;
    }
    for (g_501 = 0; (g_501 < 8); g_501++)
    { 
        int32_t **l_2304 = &l_2165;
        (*l_2304) = &l_2148;
    }
    return l_2305;
}



static int16_t  func_29(uint32_t  p_30, const uint16_t * p_31, uint64_t  p_32, int32_t  p_33)
{ 
    uint32_t *l_49 = &g_50;
    uint64_t l_53 = 0UL;
    int16_t *l_56 = (void*)0;
    int16_t *l_57 = &g_58;
    int32_t l_59[6][3][7] = {{{(-8L),0xCCF58D91L,(-8L),0x8B7DD145L,(-3L),0x8B7DD145L,(-8L)},{1L,(-1L),1L,1L,1L,1L,(-1L)},{(-1L),0x8B7DD145L,0L,0xCCF58D91L,0L,0x8B7DD145L,(-1L)}},{{7L,1L,0x7E2192FEL,0x7E2192FEL,1L,7L,0x7E2192FEL},{(-3L),0xCCF58D91L,0xEFC71010L,0xCCF58D91L,(-3L),1L,(-3L)},{1L,0x7E2192FEL,0x7E2192FEL,1L,7L,0x7E2192FEL,(-1L)}},{{0L,0xCCF58D91L,0L,0x8B7DD145L,(-1L),0x8B7DD145L,0L},{1L,1L,1L,(-1L),1L,(-1L),(-1L)},{(-3L),0x8B7DD145L,(-8L),0xCCF58D91L,(-8L),0x8B7DD145L,(-3L)}},{{7L,(-1L),0x7E2192FEL,7L,1L,0x7E2192FEL,0x7E2192FEL},{(-1L),0xCCF58D91L,0xD5B4499CL,0xCCF58D91L,(-1L),1L,(-1L)},{1L,7L,0x7E2192FEL,(-1L),7L,7L,(-1L)}},{{(-8L),0xCCF58D91L,(-8L),0x8B7DD145L,(-3L),0x8B7DD145L,(-8L)},{1L,(-1L),1L,1L,1L,1L,(-1L)},{(-1L),0x8B7DD145L,0L,0xCCF58D91L,0L,0x8B7DD145L,(-1L)}},{{7L,1L,0x7E2192FEL,0x7E2192FEL,1L,7L,0x7E2192FEL},{(-3L),0xCCF58D91L,0xEFC71010L,0xCCF58D91L,(-3L),1L,(-3L)},{1L,0x7E2192FEL,0x7E2192FEL,1L,7L,0x7E2192FEL,(-1L)}}};
    int64_t *l_60 = (void*)0;
    int8_t l_2132[6][5][7] = {{{(-1L),(-9L),0x13L,0x2FL,(-1L),5L,0x2DL},{0x23L,0x7EL,0xDEL,0x7DL,4L,3L,4L},{0x22L,0x10L,0x10L,0x22L,(-8L),1L,1L},{(-6L),(-9L),0x96L,(-1L),(-7L),0xA4L,0x86L},{0L,0x34L,(-7L),(-5L),0x23L,0xF4L,1L}},{{0xC5L,0x86L,5L,0x80L,(-2L),1L,4L},{0x2DL,0x3BL,(-2L),0xBAL,(-5L),0x96L,0x2DL},{1L,(-5L),0x9EL,0x76L,0x23L,1L,0x7EL},{0x80L,(-8L),9L,4L,(-8L),0xF4L,9L},{1L,(-8L),0xDEL,3L,0x13L,0x0FL,0x12L}},{{(-1L),0x38L,1L,0x51L,1L,(-7L),0x51L},{(-1L),1L,(-1L),(-8L),0x81L,(-1L),0xA4L},{1L,0xA4L,0L,1L,0x38L,(-1L),0x98L},{0x38L,0x3BL,0x34L,(-1L),4L,(-9L),(-5L)},{1L,1L,0xF4L,(-2L),0x11L,1L,(-6L)}},{{0x0FL,0x03L,8L,8L,0x03L,0x0FL,(-1L)},{0x96L,4L,0x22L,(-1L),1L,0xEEL,0x86L},{(-1L),1L,0x73L,1L,(-4L),0x11L,(-8L)},{0x81L,4L,8L,(-7L),0x0EL,0x12L,1L},{0x10L,0x03L,0x7DL,0x51L,0x86L,4L,0x9BL}},{{(-1L),1L,(-1L),(-6L),1L,1L,(-8L)},{0x99L,0x3BL,0x11L,0x0FL,(-5L),0x98L,0x81L},{(-6L),0xA4L,0L,0x2DL,0x9BL,0xCFL,(-1L)},{1L,1L,0x98L,0x9BL,3L,3L,(-6L)},{0xF4L,0x38L,0x98L,0x9EL,0x0EL,(-1L),(-4L)}},{{0xFCL,(-8L),0L,(-9L),0x2DL,0L,0x96L},{0x03L,0L,0x11L,0x4BL,(-1L),(-7L),0xA4L},{1L,(-9L),(-1L),0x73L,0x03L,1L,8L},{0x0EL,0x2FL,0x7DL,9L,9L,0x7DL,0x2FL},{1L,3L,8L,0xBAL,0x0FL,(-7L),9L}}};
    int32_t *l_2133[3];
    uint32_t l_2135 = 4294967295UL;
    int i, j, k;
    for (i = 0; i < 3; i++)
        l_2133[i] = &g_2134;
    l_2135 = (g_2134 &= ((safe_add_func_uint32_t_u_u((safe_rshift_func_uint8_t_u_u(0x9FL, func_43((((--(*l_49)) < ((((l_53 ^ 3UL) | (((l_59[0][1][1] = ((p_33 > ((safe_sub_func_uint16_t_u_u(l_53, ((*l_57) ^= (g_15 & ((p_30 , l_53) == g_5))))) < l_53)) , g_38)) <= (-1L)) && p_33)) > g_38) , g_38)) , p_30), l_60, p_33, g_5, l_53))), p_33)) <= l_2132[3][3][5]));
    return p_33;
}



static uint8_t  func_43(uint64_t  p_44, int64_t * p_45, int16_t  p_46, int8_t  p_47, uint32_t  p_48)
{ 
    uint8_t *l_65[2][1][2];
    int32_t l_95 = 0xFA339BCAL;
    int32_t l_1416[1];
    uint16_t l_1488 = 0x1700L;
    int32_t l_1508 = 0x9067E1A7L;
    uint32_t l_1532 = 0x4E0FECC7L;
    int32_t *l_1552 = &l_1416[0];
    uint32_t l_1553 = 0x3C3736C9L;
    int64_t *l_1602 = &g_501;
    int32_t * volatile *l_1617 = &g_1128;
    int32_t l_1634 = 2L;
    int64_t l_1663 = 1L;
    int8_t l_1673 = 0x1BL;
    uint32_t ** const **l_1680 = (void*)0;
    const uint64_t *l_1723 = &g_502;
    const uint64_t **l_1722 = &l_1723;
    uint16_t **l_1745 = &g_716;
    int32_t l_1772 = 0xDA46A558L;
    int64_t l_1823[4];
    uint8_t ***l_1828 = &g_524;
    int64_t l_1857 = 0x77D358DE202FB3D3LL;
    int16_t l_1903 = 0x37ADL;
    int8_t l_1918 = (-4L);
    uint64_t l_1971 = 0UL;
    uint32_t *l_1990 = &l_1553;
    int8_t **l_2022 = (void*)0;
    uint32_t l_2024 = 4294967295UL;
    uint64_t *l_2074 = &l_1971;
    int16_t l_2085[3][6][5] = {{{(-6L),0xA592L,0x4B14L,0xC731L,0x4B14L},{(-8L),(-8L),0xF1DFL,1L,0L},{0xA592L,(-6L),(-6L),0xA592L,0x4B14L},{1L,1L,0xF4FEL,0xF4FEL,1L},{0x4B14L,(-6L),0L,7L,7L},{0x9B6CL,(-8L),0x9B6CL,0xF4FEL,0xF1DFL}},{{0xC731L,0xA592L,7L,0xA592L,0xC731L},{0x9B6CL,1L,(-8L),1L,(-8L)},{0x2528L,0x2528L,0x4B14L,0L,0xA592L},{0x9B6CL,1L,1L,0x9B6CL,0L},{(-6L),0L,7L,7L,0L},{0L,1L,0xF1DFL,(-8L),(-8L)}},{{0xC731L,0x2528L,0xC731L,7L,0x4B14L},{0xF4FEL,0x9B6CL,(-8L),0x9B6CL,0xF4FEL},{0xC731L,(-6L),0x2528L,0L,0x2528L},{0L,0L,(-8L),0xF4FEL,1L},{(-6L),0xC731L,0xC731L,(-6L),0x2528L},{0x9B6CL,0xF4FEL,0xF1DFL,0xF1DFL,0xF4FEL}}};
    int32_t *l_2086 = &g_71;
    int i, j, k;
    for (i = 0; i < 2; i++)
    {
        for (j = 0; j < 1; j++)
        {
            for (k = 0; k < 2; k++)
                l_65[i][j][k] = &g_5;
        }
    }
    for (i = 0; i < 1; i++)
        l_1416[i] = 0x35F2D7C9L;
    for (i = 0; i < 4; i++)
        l_1823[i] = 0x45E79F25D9AB8144LL;
    if ((safe_mul_func_uint8_t_u_u(0x20L, (g_5 |= (safe_div_func_uint32_t_u_u(((void*)0 == &g_38), (-1L)))))))
    { 
        uint64_t l_67[7] = {0x847E08A84A000286LL,0x950E6E27DFDEEAF7LL,0x847E08A84A000286LL,0x847E08A84A000286LL,0x950E6E27DFDEEAF7LL,0x847E08A84A000286LL,0x847E08A84A000286LL};
        uint64_t l_79 = 1UL;
        uint32_t *l_87 = &g_50;
        int32_t l_1417 = (-1L);
        uint32_t l_1418 = 0xE01C110FL;
        int32_t l_1432 = (-2L);
        int32_t l_1460 = 0xB89ECFEDL;
        int32_t l_1461[6] = {1L,1L,0x39BBFFD1L,1L,1L,0x39BBFFD1L};
        int8_t l_1497 = 1L;
        uint8_t l_1502 = 0xF4L;
        int32_t *l_1537 = &l_95;
        uint8_t l_1548 = 255UL;
        const uint32_t *l_1572 = &l_1418;
        const uint32_t **l_1571 = &l_1572;
        const uint32_t ***l_1570 = &l_1571;
        const uint32_t ****l_1569 = &l_1570;
        int i;
        if ((~(0x9AB67338D581CA92LL > l_67[2])))
        { 
            int32_t *l_68 = (void*)0;
            int32_t *l_69 = (void*)0;
            int32_t *l_70 = &g_71;
            int32_t *l_72 = &g_71;
            int32_t *l_73 = &g_71;
            int32_t *l_74 = &g_71;
            int32_t *l_75 = &g_71;
            int32_t *l_76 = &g_71;
            int32_t *l_77 = &g_71;
            int32_t *l_78[5][5] = {{&g_71,&g_71,&g_71,&g_71,&g_71},{(void*)0,(void*)0,(void*)0,(void*)0,(void*)0},{&g_71,&g_71,&g_71,&g_71,&g_71},{&g_71,(void*)0,&g_71,(void*)0,&g_71},{&g_71,&g_71,&g_71,&g_71,&g_71}};
            uint16_t *l_102[4][5][6] = {{{&g_15,&g_15,&g_15,&g_15,&g_15,&g_15},{&g_15,&g_15,&g_15,&g_15,(void*)0,&g_15},{&g_15,&g_15,&g_15,(void*)0,&g_15,&g_15},{&g_15,&g_15,&g_15,&g_15,&g_15,&g_15},{(void*)0,&g_15,&g_15,&g_15,(void*)0,&g_15}},{{&g_15,&g_15,(void*)0,&g_15,&g_15,&g_15},{(void*)0,&g_15,(void*)0,&g_15,&g_15,&g_15},{&g_15,&g_15,(void*)0,(void*)0,&g_15,&g_15},{&g_15,(void*)0,&g_15,&g_15,&g_15,&g_15},{(void*)0,(void*)0,&g_15,&g_15,&g_15,&g_15}},{{(void*)0,&g_15,&g_15,&g_15,&g_15,&g_15},{&g_15,&g_15,&g_15,(void*)0,&g_15,&g_15},{&g_15,&g_15,&g_15,&g_15,&g_15,&g_15},{(void*)0,&g_15,&g_15,&g_15,&g_15,&g_15},{&g_15,&g_15,&g_15,&g_15,&g_15,(void*)0}},{{(void*)0,&g_15,&g_15,&g_15,&g_15,&g_15},{&g_15,(void*)0,&g_15,(void*)0,&g_15,(void*)0},{&g_15,&g_15,&g_15,&g_15,&g_15,&g_15},{&g_15,&g_15,&g_15,&g_15,&g_15,(void*)0},{&g_15,&g_15,(void*)0,&g_15,&g_15,&g_15}}};
            int16_t *l_1415[7][5] = {{&g_58,&g_58,&g_58,&g_58,&g_58},{&g_58,&g_58,&g_58,&g_58,&g_58},{&g_58,&g_58,&g_58,&g_58,&g_58},{&g_58,&g_58,&g_58,&g_58,&g_58},{&g_58,&g_58,&g_58,&g_58,&g_58},{&g_58,&g_58,&g_58,&g_58,&g_58},{&g_58,&g_58,&g_58,&g_58,&g_58}};
            uint8_t l_1451 = 1UL;
            int32_t l_1452 = 0L;
            int32_t *l_1459 = &l_1416[0];
            uint64_t l_1467[3];
            int i, j, k;
            for (i = 0; i < 3; i++)
                l_1467[i] = 1UL;
            l_79++;
            l_1417 &= (((~(p_46 = (((safe_sub_func_uint32_t_u_u(0xDC4505AFL, (safe_lshift_func_int16_t_s_u(0x125FL, ((void*)0 == l_87))))) > func_88((((safe_add_func_uint32_t_u_u(((~(l_95 = (safe_mod_func_uint8_t_u_u(((g_5--) >= (safe_div_func_uint16_t_u_u((0xF746A6ECCD282601LL | 1L), (g_103 |= ((((safe_lshift_func_uint16_t_u_u((p_46 < (-1L)), 12)) , g_15) || 0L) ^ p_47))))), p_47)))) > g_38), p_47)) , p_48) >= g_15))) != 0xFBD337BDECD318CALL))) != l_1416[0]) | p_48);
lbl_1457:
            --l_1418;
            for (l_1417 = 3; (l_1417 > (-16)); l_1417--)
            { 
                int8_t l_1454 = 0x4EL;
                int16_t l_1455[4] = {1L,1L,1L,1L};
                int32_t l_1462 = 0x95FF6B56L;
                int8_t l_1463 = (-1L);
                int32_t l_1464 = 0xDFBD7546L;
                int32_t l_1465[5];
                int16_t l_1466 = (-7L);
                int32_t **l_1470 = &l_77;
                int i;
                for (i = 0; i < 5; i++)
                    l_1465[i] = 0L;
                if ((((safe_sub_func_int8_t_s_s((0x9CC70F92390D4C74LL == 6L), (**g_524))) , g_1425) > 0x5EFDB4E229BF6DEDLL))
                { 
                    int32_t **l_1433 = &l_69;
                    l_1432 |= (safe_add_func_uint64_t_u_u((safe_mul_func_uint8_t_u_u(p_48, (**g_524))), ((*g_1249) < (safe_add_func_uint32_t_u_u(l_95, ((*l_75) = p_44))))));
                    (*l_1433) = (void*)0;
                }
                else
                { 
                    int64_t l_1453 = 1L;
                    int16_t l_1456 = 0xCDBCL;
                    int32_t **l_1458[7][1][7] = {{{&l_72,&l_70,&l_70,&l_72,&l_68,&l_70,(void*)0}},{{&l_77,&l_74,&l_77,&l_78[1][1],(void*)0,&l_78[1][1],&l_77}},{{&l_72,&l_72,(void*)0,(void*)0,&l_72,(void*)0,(void*)0}},{{&l_78[3][1],&l_78[1][1],&l_72,&l_74,&l_72,&l_78[1][1],&l_78[3][1]}},{{&l_68,(void*)0,&l_70,&l_68,&l_72,&l_70,&l_70}},{{(void*)0,&l_74,(void*)0,&l_74,(void*)0,(void*)0,(void*)0}},{{&l_72,&l_68,&l_70,(void*)0,&l_68,&l_68,(void*)0}}};
                    int i, j, k;
                    l_1456 |= ((**g_524) || (((safe_mul_func_int8_t_s_s((-1L), ((p_47 != (p_48 == (p_48 , (safe_sub_func_int8_t_s_s((safe_sub_func_int8_t_s_s((((++p_44) > (*g_1249)) && (l_1454 = (l_1453 = (safe_mul_func_uint16_t_u_u((safe_rshift_func_int16_t_s_u(((safe_rshift_func_int8_t_s_s(((safe_add_func_int64_t_s_s(((+(((void*)0 != &p_48) , l_1451)) || l_95), l_1418)) >= l_95), p_47)) | l_1452), 8)), (**g_715)))))), 0xBAL)), l_1455[1]))))) | p_47))) != (*l_74)) == 0x9FA0L));
                    if (l_95)
                        goto lbl_1457;
                    if ((*l_73))
                        break;
                    if (l_1456)
                        continue;
                    l_1459 = &l_1432;
                }
                (*g_730) = (void*)0;
                --l_1467[0];
                (*l_1470) = (void*)0;
            }
        }
        else
        { 
            return (**g_524);
        }
        (*g_477) = (safe_rshift_func_uint8_t_u_u(((safe_add_func_int64_t_s_s(0xD4467FE2B1216937LL, (l_1416[0] , ((safe_mul_func_int8_t_s_s(((((safe_div_func_uint64_t_u_u((safe_mod_func_uint16_t_u_u((((((void*)0 == (*g_436)) | (safe_mul_func_uint8_t_u_u((l_1432 &= (--(*g_525))), p_47))) , (((safe_lshift_func_int16_t_s_s((l_1488 = ((safe_unary_minus_func_uint16_t_u(((*g_716) = (0UL != (((2L == 6UL) , 0x661AL) , p_44))))) >= p_44)), p_48)) <= p_46) <= l_1461[3])) ^ p_48), 2UL)), l_1461[1])) && p_48) , l_95) , 0x3DL), p_47)) == 0x3AE4L)))) || 0x25L), p_47));
        for (g_213 = 0; (g_213 == 10); g_213 = safe_add_func_int64_t_s_s(g_213, 4))
        { 
            int64_t l_1491 = 0xD27799FE84BCD17ELL;
            int64_t *l_1492 = &g_501;
            uint64_t *l_1493[5] = {&g_502,&g_502,&g_502,&g_502,&g_502};
            int32_t l_1512[3][4] = {{0x6F3E0B1AL,0L,0L,0x6F3E0B1AL},{0x7EF32CA0L,0L,0xCDD4CB94L,0L},{0L,0x2D94B330L,0xCDD4CB94L,0xCDD4CB94L}};
            const int32_t *l_1529 = &l_1461[1];
            uint32_t *l_1545[6][4][6] = {{{&g_1425,&g_253,(void*)0,(void*)0,&g_1425,&l_1418},{&l_1418,&g_628,(void*)0,&l_1418,&l_1418,(void*)0},{&l_1418,&l_1418,&g_253,&g_253,&l_1418,&g_253},{&g_253,(void*)0,&g_253,&g_628,&g_1425,&g_253}},{{(void*)0,&g_253,&g_253,(void*)0,&l_1418,&g_253},{&g_628,(void*)0,&g_253,(void*)0,(void*)0,(void*)0},{(void*)0,(void*)0,(void*)0,&g_1425,&g_628,&l_1418},{&g_628,&l_1418,(void*)0,&g_1425,&g_1425,&g_253}},{{&g_1425,&g_253,&g_253,&g_628,&g_253,&g_628},{(void*)0,&g_253,&g_1425,&l_1418,&g_628,(void*)0},{(void*)0,&g_253,&g_253,&g_1425,(void*)0,&g_1425},{&g_253,(void*)0,&g_628,(void*)0,&g_1425,&g_1425}},{{(void*)0,&g_628,&g_253,&g_1425,&g_253,&g_1425},{(void*)0,&g_628,(void*)0,&g_628,&g_1425,&g_628},{&l_1418,&g_1425,&g_253,&g_628,(void*)0,&g_628},{&g_253,(void*)0,&l_1418,&g_628,(void*)0,&g_628}},{{&l_1418,(void*)0,(void*)0,&g_628,(void*)0,(void*)0},{(void*)0,(void*)0,&g_628,&g_1425,&g_1425,(void*)0},{(void*)0,(void*)0,&g_628,(void*)0,&l_1418,(void*)0},{&g_628,&g_1425,&g_1425,&g_253,&g_1425,&l_1418}},{{&l_1418,&l_1418,&g_1425,&g_253,&g_1425,(void*)0},{&g_1425,&g_1425,&g_628,(void*)0,&g_1425,&g_253},{(void*)0,&g_253,(void*)0,&g_1425,(void*)0,(void*)0},{&g_1425,(void*)0,(void*)0,&g_253,&g_628,&g_628}}};
            int32_t l_1551 = 5L;
            const uint32_t ****l_1573 = &l_1570;
            int i, j, k;
        }
        if (((-3L) & (*l_1552)))
        { 
            return p_44;
        }
        else
        { 
            const int64_t l_1599 = 0L;
            int16_t *l_1600[6] = {(void*)0,(void*)0,(void*)0,(void*)0,(void*)0,(void*)0};
            int32_t l_1601 = 1L;
            const uint32_t *l_1605[4][1];
            uint64_t *l_1614 = &l_67[4];
            int32_t l_1618 = 0xAAB5D5B7L;
            int32_t l_1619 = 0xD5501D5DL;
            int32_t l_1620 = 0L;
            int32_t l_1621 = 0xE7BC2430L;
            int32_t l_1622 = 0x980EF8BAL;
            int32_t l_1623 = (-4L);
            volatile int32_t * volatile **l_1654 = &g_1063;
            int32_t l_1664 = 5L;
            int32_t l_1666 = 0x8402E7B7L;
            int32_t l_1667 = 0x733006E7L;
            int32_t l_1668 = (-9L);
            int32_t l_1669 = 0x94710E2BL;
            int32_t l_1670 = 0x8288839EL;
            int32_t l_1671[3][4];
            uint8_t l_1704 = 0UL;
            int i, j;
            for (i = 0; i < 4; i++)
            {
                for (j = 0; j < 1; j++)
                    l_1605[i][j] = &g_628;
            }
            for (i = 0; i < 3; i++)
            {
                for (j = 0; j < 4; j++)
                    l_1671[i][j] = (-3L);
            }
lbl_1678:
            (*g_477) = (safe_mod_func_int64_t_s_s(((*l_1602) |= (safe_unary_minus_func_int32_t_s((((((*l_1537) , (-8L)) == (l_1599 , (l_1601 ^= p_46))) >= (((*g_716) = ((void*)0 == l_1602)) <= (safe_lshift_func_int8_t_s_u((p_47 = ((&l_1553 != l_1605[0][0]) <= 0x274CL)), (***g_440))))) <= 0xF027FB7D45508897LL)))), p_46));
            if ((((((*l_1614) = (((p_44 ^ ((safe_add_func_int64_t_s_s(((*l_1602) &= (safe_div_func_uint8_t_u_u(((((((0UL ^ (*g_444)) == (*g_477)) , (safe_rshift_func_int16_t_s_s((((*l_1552) > (safe_sub_func_int8_t_s_s((((void*)0 == &l_1601) && 18446744073709551606UL), (*g_438)))) < (*g_716)), p_46))) || 0x9C91FA4DL) , (-4L)) | 0x63L), p_46))), (*l_1552))) != 0x0B95L)) <= p_46) , 0x50B232DF25E3F687LL)) && l_1601) != p_48) <= p_48))
            { 
                int32_t * volatile *l_1616 = &g_477;
                int32_t * volatile **l_1615[1];
                uint64_t l_1624 = 0x4D82A37163A58F61LL;
                uint32_t l_1635 = 0UL;
                int i;
                for (i = 0; i < 1; i++)
                    l_1615[i] = &l_1616;
                l_1617 = &g_1101;
                l_1624--;
                for (g_341 = (-17); (g_341 > 1); g_341 = safe_add_func_uint32_t_u_u(g_341, 1))
                { 
                    int8_t l_1629 = 3L;
                    int32_t l_1630 = 1L;
                    int64_t l_1631 = 4L;
                    int32_t l_1632 = 0x978B301AL;
                    int32_t l_1633[6];
                    int i;
                    for (i = 0; i < 6; i++)
                        l_1633[i] = 0x1741CABDL;
                    l_1635--;
                    if ((*g_477))
                        break;
                    return (**g_437);
                }
                (*l_1537) = (*g_1106);
            }
            else
            { 
                uint16_t l_1640 = 0x49FAL;
                int32_t l_1646 = 0x45016123L;
                int32_t l_1647[3][7] = {{0x84584523L,(-2L),(-2L),0x84584523L,(-2L),(-2L),0x84584523L},{(-2L),0x84584523L,(-2L),(-2L),0x84584523L,(-2L),(-2L)},{0x84584523L,0x84584523L,0x57090B44L,0x84584523L,0x84584523L,0x57090B44L,0x84584523L}};
                int8_t l_1665 = (-1L);
                int32_t l_1672 = (-2L);
                uint8_t l_1675 = 1UL;
                int32_t **l_1695 = &g_477;
                int i, j;
                if ((safe_rshift_func_int8_t_s_s(((*l_1552) != l_1640), 6)))
                { 
                    int32_t *l_1641 = &l_1623;
                    int32_t *l_1642 = &l_1461[1];
                    int32_t *l_1643 = &l_1620;
                    int32_t *l_1644 = (void*)0;
                    int32_t *l_1645[3];
                    uint64_t l_1648 = 18446744073709551612UL;
                    int i;
                    for (i = 0; i < 3; i++)
                        l_1645[i] = &l_1621;
                    (*l_1617) = (*g_476);
                    l_1648--;
                    g_1651++;
                    (*l_1617) = (*l_1617);
                }
                else
                { 
                    (*l_1617) = &l_1460;
                    l_1654 = &g_1063;
                    return (*g_525);
                }
                for (l_1622 = 0; (l_1622 < 7); ++l_1622)
                { 
                    int32_t l_1657 = 0xD371E861L;
                    int32_t *l_1658 = (void*)0;
                    int32_t *l_1659 = &l_1621;
                    int32_t *l_1660 = &l_1460;
                    int32_t *l_1661 = &l_95;
                    int32_t *l_1662[5][6] = {{&l_1646,(void*)0,&g_111,&l_1618,&g_111,(void*)0},{&l_1646,(void*)0,&g_111,&l_1618,&g_111,(void*)0},{&l_1646,(void*)0,&g_111,&l_1618,&g_111,(void*)0},{&l_1646,(void*)0,&g_111,&l_1618,&g_111,(void*)0},{&l_1646,(void*)0,&g_111,&l_1618,&g_111,(void*)0}};
                    int i, j;
                    (*l_1552) ^= l_1621;
                    l_1675--;
                    if ((**l_1617))
                        continue;
                    if (g_71)
                        goto lbl_1678;
                    (*l_1617) = &l_1460;
                }
                for (l_1497 = 0; (l_1497 >= 0); l_1497 -= 1)
                { 
                    int8_t **l_1679[7];
                    int i;
                    for (i = 0; i < 7; i++)
                        l_1679[i] = (void*)0;
                    (*g_435) = ((l_1416[l_1497] , l_1599) , l_1679[5]);
                    l_1416[l_1497] = (*g_477);
                }
                (*l_1552) |= ((l_1680 != l_1680) , (((safe_div_func_uint32_t_u_u(((~((***g_882) || (l_1647[0][3] |= p_46))) < (((safe_lshift_func_uint8_t_u_u((*g_438), 7)) & p_44) && (((*l_1537) = ((***g_442) , (*g_477))) > p_46))), 0x61EB4ADCL)) | 254UL) != p_47));
                (**l_1617) = ((*g_1249) < ((1L > ((safe_sub_func_int32_t_s_s(((*l_1552) = (*l_1552)), 0x5AC632E3L)) != (!(((safe_rshift_func_int8_t_s_s((((*l_1695) = (void*)0) != ((safe_lshift_func_int8_t_s_u((safe_div_func_uint16_t_u_u(((p_46 != (((((!(~(safe_sub_func_int8_t_s_s((p_48 < p_48), 0UL)))) , (-10L)) <= p_44) >= 0x0C3D0F3EDE5EA3BFLL) ^ l_1704)) || l_1619), 65527UL)), (***g_882))) , &g_577)), (*l_1537))) , g_501) > l_1664)))) < p_46));
            }
        }
    }
    else
    { 
        uint64_t *l_1707 = &g_502;
        int64_t * const **l_1719 = (void*)0;
        int32_t l_1724 = 0L;
        uint16_t ** const l_1746[4] = {&g_716,&g_716,&g_716,&g_716};
        int32_t *l_1767 = &g_103;
        int32_t l_1784 = 7L;
        int32_t l_1785[3][5] = {{0x8B1975DEL,0x8B1975DEL,0x22D042AFL,0x0A911741L,9L},{1L,0x7A813486L,0x7A813486L,1L,0x8B1975DEL},{1L,0x0A911741L,(-6L),(-6L),0x0A911741L}};
        int16_t **l_1799 = &g_244[2][1][2];
        int16_t l_1802 = 0x8A45L;
        uint8_t ***l_1834 = &g_524;
        uint16_t l_2048 = 1UL;
        uint32_t l_2062 = 0x138FA638L;
        int i, j;
        (**l_1617) = (safe_mod_func_int16_t_s_s(((((*l_1707) = (**l_1617)) || (safe_add_func_int8_t_s_s((0x3129L | (**l_1617)), ((((*l_1552) || (safe_rshift_func_uint16_t_u_u((safe_mod_func_uint16_t_u_u((safe_add_func_uint32_t_u_u((((safe_unary_minus_func_uint16_t_u((safe_sub_func_uint16_t_u_u(((*l_1552) ^= (l_1719 != g_1720)), ((((void*)0 == l_1722) , l_1724) | p_48))))) | 65535UL) != l_1724), 0x9486EC69L)), (-7L))), 5))) ^ p_46) | p_46)))) , p_48), (*g_716)));
        if (((**l_1617) = p_46))
        { 
            int32_t *l_1725 = &g_71;
            int32_t *l_1726 = &l_95;
            int32_t *l_1727 = &g_111;
            int32_t *l_1728 = &l_1634;
            int32_t *l_1729 = (void*)0;
            int32_t *l_1730 = (void*)0;
            int32_t *l_1731 = (void*)0;
            int32_t *l_1732 = &l_95;
            int32_t *l_1733 = (void*)0;
            int32_t *l_1734 = &g_111;
            int32_t *l_1735[3];
            uint64_t l_1736 = 5UL;
            int i;
            for (i = 0; i < 3; i++)
                l_1735[i] = &l_1508;
            l_1736--;
        }
        else
        { 
            uint16_t l_1744 = 0x8665L;
            int32_t **l_1786 = &l_1767;
            int32_t l_1822[6];
            int32_t l_1824[1][3];
            uint8_t ** const *l_1827 = &g_524;
            int8_t **l_1833[2][5][4] = {{{&g_409,&g_409,&g_409,&g_409},{&g_409,&g_409,&g_409,&g_409},{&g_409,&g_409,&g_409,&g_409},{&g_409,&g_409,&g_409,&g_409},{&g_409,&g_409,&g_409,&g_409}},{{&g_409,&g_409,&g_409,&g_409},{&g_409,&g_409,&g_409,&g_409},{&g_409,&g_409,&g_409,&g_409},{&g_409,&g_409,&g_409,&g_409},{&g_409,&g_409,&g_409,&g_409}}};
            int32_t l_1919 = 9L;
            int32_t l_1961[3][2] = {{0x3AD55A31L,0x3AD55A31L},{0x3AD55A31L,0x3AD55A31L},{0x3AD55A31L,0x3AD55A31L}};
            int32_t *l_2003 = (void*)0;
            uint64_t l_2027 = 18446744073709551615UL;
            int i, j, k;
            for (i = 0; i < 6; i++)
                l_1822[i] = (-6L);
            for (i = 0; i < 1; i++)
            {
                for (j = 0; j < 3; j++)
                    l_1824[i][j] = (-10L);
            }
            if ((safe_mul_func_uint8_t_u_u(((*g_716) || (p_48 & ((((safe_unary_minus_func_uint16_t_u(((0xBC7AL ^ 1L) > (safe_mul_func_int32_t_s_s(((**l_1617) , l_1744), ((g_715 = l_1745) == l_1746[1])))))) == p_48) < 0xFAL) == l_1724))), p_46)))
            { 
                uint32_t l_1747[7][7] = {{18446744073709551615UL,5UL,1UL,5UL,18446744073709551615UL,0xE06343BEL,0UL},{0x92B841ECL,18446744073709551615UL,5UL,0xE06343BEL,0x333FDA36L,0xE06343BEL,5UL},{0UL,0UL,18446744073709551615UL,1UL,18446744073709551615UL,0xCBCEADA0L,0x92B841ECL},{0x92B841ECL,0xE06343BEL,18446744073709551615UL,18446744073709551615UL,0xE06343BEL,0x92B841ECL,0x333FDA36L},{18446744073709551615UL,18446744073709551615UL,5UL,0x333FDA36L,18446744073709551615UL,18446744073709551615UL,0x333FDA36L},{1UL,18446744073709551611UL,1UL,0xCBCEADA0L,0x333FDA36L,18446744073709551615UL,0x92B841ECL},{5UL,18446744073709551615UL,18446744073709551615UL,0xCBCEADA0L,18446744073709551615UL,18446744073709551615UL,5UL}};
                int i, j;
                l_1747[1][0]++;
                return p_44;
            }
            else
            { 
                uint16_t * const *l_1758 = (void*)0;
                uint16_t * const ** const l_1757 = &l_1758;
                uint16_t * const ** const *l_1756 = &l_1757;
                uint32_t l_1763 = 0UL;
                for (g_103 = 26; (g_103 == 12); g_103--)
                { 
                    uint16_t ***l_1760[1];
                    uint16_t ****l_1759 = &l_1760[0];
                    int32_t **l_1768 = &l_1767;
                    int i;
                    for (i = 0; i < 1; i++)
                        l_1760[i] = &l_1745;
                    (*g_477) ^= ((safe_sub_func_uint16_t_u_u((((*l_1602) &= ((((safe_add_func_uint16_t_u_u((l_1756 == l_1759), (safe_lshift_func_uint16_t_u_u(l_1763, ((safe_rshift_func_int16_t_s_u((!p_46), p_47)) || (((*l_1768) = l_1767) != (void*)0)))))) , p_46) , (***g_440)) == l_1763)) < l_1744), p_47)) , (-7L));
                    (*l_1552) = (*g_477);
                    return p_44;
                }
            }
        }
    }
    l_1634 ^= (safe_mod_func_uint16_t_u_u((~(((safe_lshift_func_uint16_t_u_s(((**l_1745) = (p_44 & (safe_mod_func_int64_t_s_s(((((((*g_167) = (((0x06E31D04L || 0x71959335L) == ((*l_1552) <= p_46)) ^ (****g_540))) != (safe_div_func_uint32_t_u_u(p_47, p_48))) != 0x1D42L) > (*g_716)) , (*l_1552)), 0x2078E12F72387197LL)))), p_48)) <= (*l_1552)) >= 0x2312C6C3A0673DF6LL)), 65533UL));
    (*l_2086) |= (safe_lshift_func_uint16_t_u_u(((((*l_2074)--) < (safe_div_func_uint64_t_u_u(((((safe_mul_func_uint16_t_u_u(0x2DE5L, p_44)) , (((safe_rshift_func_int16_t_s_s(((*l_1552) = 0xBA6FL), 2)) & 0xEBCEA0DEL) || ((***g_882) = (safe_mod_func_int8_t_s_s((((*l_1602) = (*l_1552)) && p_47), p_44))))) == l_95) <= 0x10EE0ABAL), 1L))) ^ l_2085[2][0][1]), p_46));
    if (((safe_mul_func_int8_t_s_s((((*l_2074) = ((*l_1552) , p_44)) | (((((+(safe_rshift_func_uint16_t_u_s((+(*g_1106)), (safe_sub_func_int32_t_s_s((*l_1552), ((**g_542) = p_48)))))) , (*l_1552)) > p_47) || (*g_167)) , (*l_2086))), p_46)) , (**g_762)))
    { 
        return p_48;
    }
    else
    { 
        int32_t l_2095 = 0x01D0F019L;
        uint8_t ***l_2112 = &g_524;
        uint8_t ****l_2113[3];
        const int32_t *l_2114 = &l_1634;
        uint32_t l_2115 = 0xC2873FCFL;
        int16_t l_2116[2][2];
        uint32_t l_2117 = 0x35D8D33AL;
        int8_t *l_2118 = &g_213;
        const int8_t l_2119 = 0x95L;
        int32_t *l_2120 = &g_111;
        int i, j;
        for (i = 0; i < 3; i++)
            l_2113[i] = &g_882;
        for (i = 0; i < 2; i++)
        {
            for (j = 0; j < 2; j++)
                l_2116[i][j] = 0L;
        }
        l_2095 = 0L;
        (*l_2120) |= ((safe_div_func_int8_t_s_s(((*l_2118) = ((((safe_mul_func_uint8_t_u_u((safe_add_func_uint16_t_u_u((((*l_2086) = ((((((safe_div_func_int16_t_s_s((((((safe_div_func_uint8_t_u_u(247UL, (safe_add_func_uint64_t_u_u((safe_mul_func_int8_t_s_s(p_48, (-3L))), (safe_rshift_func_uint16_t_u_u((l_2112 != (g_882 = &g_524)), 0)))))) , (*g_762)) == l_2114) > (*l_2114)) || (*l_2114)), l_2115)) < (**g_742)) >= g_38) <= (*l_2114)) , (***g_1720)) == (-1L))) | 1L), 0x6E82L)), l_2116[1][0])) , (*l_1552)) , l_2117) ^ (*l_1552))), l_2119)) | 0x1DE3E3AA1760F89CLL);
    }
    for (g_501 = 0; (g_501 >= (-20)); g_501 = safe_sub_func_uint16_t_u_u(g_501, 6))
    { 
        int64_t l_2123 = 5L;
        int32_t *l_2124 = &l_1416[0];
        int32_t *l_2125 = &l_1772;
        int32_t *l_2126 = &g_577;
        int32_t *l_2127 = &l_95;
        int32_t *l_2128[2];
        uint8_t l_2129 = 0xF0L;
        int i;
        for (i = 0; i < 2; i++)
            l_2128[i] = &g_577;
        ++l_2129;
        if ((**g_762))
            continue;
        (*l_1617) = l_2126;
    }
    return p_44;
}



static int8_t  func_88(int32_t  p_89)
{ 
    int32_t l_108[7][4][6] = {{{0L,0L,1L,0x825D0D30L,0xBA4768E4L,0xEB90776CL},{1L,0L,0x0257628AL,(-8L),0x2C61B7CEL,1L},{(-4L),1L,0x0257628AL,0xEB90776CL,0L,0xEB90776CL},{1L,0xEB90776CL,1L,0xD5C11101L,0x9BF9AB2FL,0xC53350B7L}},{{0xD5C11101L,0x9BF9AB2FL,0xC53350B7L,0x2C61B7CEL,0xEAED54F5L,0xBA4768E4L},{0x825D0D30L,0xC53350B7L,7L,0x2C61B7CEL,0xD5C11101L,0xD5C11101L},{0xD5C11101L,(-1L),(-1L),0xD5C11101L,1L,0L},{1L,0x825D0D30L,0xBA4768E4L,0xEB90776CL,7L,0x0257628AL}},{{(-4L),0x2C61B7CEL,0L,(-8L),7L,0x9BF9AB2FL},{1L,0x825D0D30L,0xD5C11101L,0x825D0D30L,1L,(-8L)},{0L,(-1L),0x74181134L,0L,0xD5C11101L,(-4L)},{0x74181134L,0xC53350B7L,1L,(-1L),0xEAED54F5L,(-4L)}},{{(-8L),0x9BF9AB2FL,0x74181134L,0x74181134L,0x9BF9AB2FL,(-8L)},{0xEAED54F5L,0xEB90776CL,0xD5C11101L,7L,0L,0x9BF9AB2FL},{0xEB90776CL,1L,0L,0xBA4768E4L,0x2C61B7CEL,0x0257628AL},{0xEB90776CL,0L,0xBA4768E4L,7L,0xBA4768E4L,0L}},{{0xEAED54F5L,0L,(-1L),0x74181134L,0L,0xD5C11101L},{(-8L),1L,7L,(-1L),(-4L),0xBA4768E4L},{0x74181134L,1L,0xC53350B7L,0L,0L,0xC53350B7L},{0L,0L,1L,0x825D0D30L,0xBA4768E4L,0xEB90776CL}},{{1L,0L,0x0257628AL,(-8L),0x2C61B7CEL,1L},{(-4L),1L,0x0257628AL,0xEB90776CL,0L,0xEB90776CL},{1L,0xEB90776CL,1L,1L,0x2C61B7CEL,(-8L)},{1L,0x2C61B7CEL,(-8L),0x0257628AL,0L,1L}},{{(-1L),(-8L),0x74181134L,0x0257628AL,1L,1L},{1L,0L,0L,1L,0x825D0D30L,0xBA4768E4L},{0xEAED54F5L,(-1L),1L,0xC53350B7L,0x74181134L,0xEB90776CL},{0xCDA016E9L,0x0257628AL,(-4L),7L,0x74181134L,0x2C61B7CEL}}};
    int32_t l_126 = 0xFD707927L;
    int32_t l_130 = 0x65BEC774L;
    const uint8_t l_136[7] = {9UL,0xA7L,0xA7L,9UL,0xA7L,0xA7L,9UL};
    uint16_t *l_176 = &g_127[0];
    int8_t * const l_231 = (void*)0;
    int64_t *l_245[2];
    int32_t l_246 = (-3L);
    int64_t l_272[7];
    uint64_t l_316 = 0UL;
    uint32_t l_342 = 4294967295UL;
    int64_t l_382[1][3][5];
    int32_t l_392 = (-9L);
    uint32_t **l_415 = (void*)0;
    const uint32_t ****l_457 = (void*)0;
    uint8_t **l_528 = &g_525;
    int32_t l_537[7] = {0x85484A3FL,(-4L),0x85484A3FL,0x85484A3FL,(-4L),0x85484A3FL,0x85484A3FL};
    uint32_t * const ***l_544 = &g_541;
    uint32_t * const ****l_545 = &g_540;
    int32_t l_554 = 0xA4188C37L;
    uint8_t l_555[4][7] = {{0x30L,0x11L,255UL,0x33L,0x33L,255UL,0x11L},{0x30L,4UL,255UL,0x30L,0UL,0UL,0x30L},{255UL,0x11L,255UL,0UL,0x11L,4UL,4UL},{0x11L,0x30L,255UL,0x30L,0x11L,255UL,0x33L}};
    int32_t **l_556 = &g_477;
    uint64_t *l_574 = &g_227;
    uint16_t l_581 = 5UL;
    uint8_t l_639 = 7UL;
    uint32_t l_643 = 0xBDC5F020L;
    uint16_t ***l_788 = (void*)0;
    uint32_t **l_844[6] = {(void*)0,(void*)0,(void*)0,(void*)0,(void*)0,(void*)0};
    int8_t **l_847 = &g_409;
    int8_t *** const l_846[5][4] = {{&l_847,&l_847,(void*)0,&l_847},{(void*)0,&l_847,&l_847,&l_847},{(void*)0,(void*)0,&l_847,&l_847},{(void*)0,&l_847,&l_847,(void*)0},{(void*)0,&l_847,(void*)0,&l_847}};
    uint64_t l_848 = 0xBF7B63E82378DD73LL;
    uint8_t *l_849 = &g_596;
    int8_t ***l_875[4][2];
    int8_t ****l_874 = &l_875[0][0];
    int8_t *****l_873 = &l_874;
    uint64_t l_877 = 8UL;
    uint32_t l_878 = 0xECFBEB2EL;
    const uint64_t l_929[1] = {7UL};
    uint32_t l_958[5];
    uint32_t l_971 = 18446744073709551615UL;
    int16_t l_975 = 0x8029L;
    int8_t l_1036[6];
    uint8_t * const l_1051 = &g_1052;
    uint8_t * const *l_1050[3][2];
    const int32_t *l_1070 = &l_126;
    uint16_t l_1146 = 0xAA82L;
    uint32_t l_1186 = 8UL;
    int8_t l_1190 = 0x73L;
    const int8_t *l_1281 = &g_1282;
    const int8_t **l_1280[6][4][4] = {{{&l_1281,&l_1281,&l_1281,(void*)0},{&l_1281,&l_1281,&l_1281,&l_1281},{&l_1281,&l_1281,(void*)0,&l_1281},{(void*)0,&l_1281,&l_1281,(void*)0}},{{(void*)0,&l_1281,(void*)0,&l_1281},{&l_1281,&l_1281,&l_1281,(void*)0},{&l_1281,&l_1281,&l_1281,&l_1281},{&l_1281,&l_1281,(void*)0,&l_1281}},{{(void*)0,&l_1281,&l_1281,(void*)0},{(void*)0,&l_1281,(void*)0,&l_1281},{&l_1281,&l_1281,&l_1281,(void*)0},{&l_1281,&l_1281,&l_1281,&l_1281}},{{&l_1281,&l_1281,(void*)0,&l_1281},{(void*)0,&l_1281,&l_1281,(void*)0},{(void*)0,&l_1281,(void*)0,&l_1281},{&l_1281,&l_1281,&l_1281,(void*)0}},{{&l_1281,&l_1281,&l_1281,&l_1281},{&l_1281,&l_1281,(void*)0,&l_1281},{(void*)0,&l_1281,&l_1281,(void*)0},{(void*)0,&l_1281,(void*)0,&l_1281}},{{&l_1281,&l_1281,&l_1281,(void*)0},{&l_1281,&l_1281,&l_1281,&l_1281},{&l_1281,&l_1281,&l_1281,&l_1281},{&l_1281,&l_1281,&l_1281,&l_1281}}};
    const int8_t ***l_1279 = &l_1280[2][1][3];
    const int8_t ****l_1278[4][6][6] = {{{&l_1279,&l_1279,&l_1279,&l_1279,&l_1279,&l_1279},{&l_1279,&l_1279,&l_1279,(void*)0,(void*)0,&l_1279},{&l_1279,&l_1279,&l_1279,&l_1279,&l_1279,(void*)0},{&l_1279,&l_1279,&l_1279,&l_1279,&l_1279,&l_1279},{&l_1279,&l_1279,&l_1279,(void*)0,&l_1279,&l_1279},{&l_1279,&l_1279,&l_1279,&l_1279,&l_1279,&l_1279}},{{&l_1279,&l_1279,&l_1279,&l_1279,&l_1279,&l_1279},{(void*)0,&l_1279,&l_1279,(void*)0,&l_1279,&l_1279},{(void*)0,&l_1279,&l_1279,&l_1279,&l_1279,(void*)0},{&l_1279,&l_1279,&l_1279,&l_1279,&l_1279,&l_1279},{&l_1279,&l_1279,&l_1279,&l_1279,&l_1279,&l_1279},{&l_1279,&l_1279,&l_1279,&l_1279,&l_1279,&l_1279}},{{&l_1279,&l_1279,&l_1279,&l_1279,&l_1279,&l_1279},{&l_1279,&l_1279,&l_1279,&l_1279,&l_1279,&l_1279},{&l_1279,&l_1279,&l_1279,&l_1279,&l_1279,&l_1279},{(void*)0,&l_1279,&l_1279,(void*)0,(void*)0,&l_1279},{(void*)0,&l_1279,&l_1279,&l_1279,&l_1279,&l_1279},{&l_1279,&l_1279,&l_1279,&l_1279,&l_1279,&l_1279}},{{&l_1279,&l_1279,&l_1279,(void*)0,(void*)0,&l_1279},{&l_1279,&l_1279,&l_1279,&l_1279,&l_1279,(void*)0},{&l_1279,&l_1279,&l_1279,&l_1279,&l_1279,&l_1279},{&l_1279,&l_1279,&l_1279,(void*)0,&l_1279,&l_1279},{&l_1279,&l_1279,&l_1279,&l_1279,&l_1279,&l_1279},{&l_1279,&l_1279,&l_1279,&l_1279,&l_1279,&l_1279}}};
    const int8_t *****l_1277[2];
    int32_t l_1315 = 0xBA2775B6L;
    uint8_t l_1336 = 8UL;
    int i, j, k;
    for (i = 0; i < 2; i++)
        l_245[i] = &g_38;
    for (i = 0; i < 7; i++)
        l_272[i] = 0L;
    for (i = 0; i < 1; i++)
    {
        for (j = 0; j < 3; j++)
        {
            for (k = 0; k < 5; k++)
                l_382[i][j][k] = (-4L);
        }
    }
    for (i = 0; i < 4; i++)
    {
        for (j = 0; j < 2; j++)
            l_875[i][j] = &l_847;
    }
    for (i = 0; i < 5; i++)
        l_958[i] = 18446744073709551615UL;
    for (i = 0; i < 6; i++)
        l_1036[i] = (-1L);
    for (i = 0; i < 3; i++)
    {
        for (j = 0; j < 2; j++)
            l_1050[i][j] = &l_1051;
    }
    for (i = 0; i < 2; i++)
        l_1277[i] = &l_1278[3][2][0];
    for (g_71 = 0; (g_71 >= 1); ++g_71)
    { 
        uint64_t l_131 = 18446744073709551610UL;
        int32_t l_158 = (-7L);
        int32_t l_263 = 1L;
        int32_t *l_315 = &l_158;
        int32_t **l_314 = &l_315;
        int8_t *l_317 = &g_213;
        int16_t *l_323 = &g_58;
        uint32_t l_379 = 4UL;
        int64_t l_492 = 0x9D08253E9C7D38C6LL;
        const uint32_t *l_506 = &g_50;
        const uint32_t ** const l_505[4] = {&l_506,&l_506,&l_506,&l_506};
        int32_t *l_511 = &l_158;
        int32_t *l_512 = &l_126;
        uint8_t *l_513 = &g_5;
        uint8_t ***l_527 = &g_524;
        int i;
        if (((4294967286UL >= (safe_sub_func_uint32_t_u_u(0x82FFB082L, p_89))) == g_15))
        { 
            return g_58;
        }
        else
        { 
            int16_t l_121 = 0xA708L;
            for (p_89 = 0; (p_89 <= 3); p_89 += 1)
            { 
                int32_t *l_109 = &g_71;
                int32_t *l_110 = &g_111;
                l_110 = l_109;
                for (g_103 = 0; (g_103 <= 3); g_103 += 1)
                { 
                    int8_t *l_116 = &g_117;
                    uint32_t *l_120 = &g_50;
                    int i, j, k;
                    l_121 &= (safe_add_func_int8_t_s_s((((-1L) >= (l_108[(g_103 + 1)][g_103][p_89] ^ (safe_rshift_func_uint8_t_u_s(l_108[(p_89 + 2)][p_89][p_89], ((*l_116) = 0x89L))))) || ((l_108[(p_89 + 1)][p_89][(p_89 + 1)] < (0x85E37C3EL >= ((*l_120) = (safe_div_func_int16_t_s_s(p_89, g_15))))) > p_89)), 0x85L));
                }
                for (g_15 = 0; (g_15 <= 3); g_15 += 1)
                { 
                    int32_t *l_122 = (void*)0;
                    int32_t *l_123 = &g_111;
                    int32_t *l_124[5][4] = {{&g_111,&g_111,&g_111,&g_111},{(void*)0,(void*)0,&g_111,&g_111},{&g_71,&g_111,&g_71,&g_111},{&g_71,&g_111,&g_111,&g_71},{(void*)0,&g_111,&g_111,&g_111}};
                    int i, j, k;
                    g_111 ^= l_108[g_15][p_89][g_15];
                    if (l_108[g_15][p_89][g_15])
                        break;
                    ++g_127[0];
                    l_131--;
                    if (g_50)
                        continue;
                }
            }
        }
    }
    return (**l_556);
}





int test_main(void)
{
    int i, j, k;
    int print_hash_value = 0;

    platform_main_begin();
    crc32_gentab();
    func_1();
    transparent_crc(g_5, "g_5", print_hash_value);
    transparent_crc(g_15, "g_15", print_hash_value);
    transparent_crc(g_38, "g_38", print_hash_value);
    transparent_crc(g_50, "g_50", print_hash_value);
    transparent_crc(g_58, "g_58", print_hash_value);
    transparent_crc(g_71, "g_71", print_hash_value);
    transparent_crc(g_103, "g_103", print_hash_value);
    transparent_crc(g_111, "g_111", print_hash_value);
    transparent_crc(g_117, "g_117", print_hash_value);
    transparent_crc(g_125, "g_125", print_hash_value);
    for (i = 0; i < 1; i++)
    {
        transparent_crc(g_127[i], "g_127[i]", print_hash_value);

    }
    transparent_crc(g_170, "g_170", print_hash_value);
    transparent_crc(g_213, "g_213", print_hash_value);
    transparent_crc(g_227, "g_227", print_hash_value);
    transparent_crc(g_253, "g_253", print_hash_value);
    transparent_crc(g_271, "g_271", print_hash_value);
    transparent_crc(g_273, "g_273", print_hash_value);
    for (i = 0; i < 7; i++)
    {
        for (j = 0; j < 5; j++)
        {
            for (k = 0; k < 5; k++)
            {
                transparent_crc(g_287[i][j][k], "g_287[i][j][k]", print_hash_value);

            }
        }
    }
    transparent_crc(g_341, "g_341", print_hash_value);
    transparent_crc(g_391, "g_391", print_hash_value);
    transparent_crc(g_393, "g_393", print_hash_value);
    transparent_crc(g_445, "g_445", print_hash_value);
    transparent_crc(g_498, "g_498", print_hash_value);
    transparent_crc(g_501, "g_501", print_hash_value);
    transparent_crc(g_502, "g_502", print_hash_value);
    transparent_crc(g_526, "g_526", print_hash_value);
    transparent_crc(g_577, "g_577", print_hash_value);
    transparent_crc(g_596, "g_596", print_hash_value);
    transparent_crc(g_626, "g_626", print_hash_value);
    transparent_crc(g_628, "g_628", print_hash_value);
    transparent_crc(g_666, "g_666", print_hash_value);
    transparent_crc(g_701, "g_701", print_hash_value);
    transparent_crc(g_704, "g_704", print_hash_value);
    transparent_crc(g_709, "g_709", print_hash_value);
    transparent_crc(g_744, "g_744", print_hash_value);
    for (i = 0; i < 4; i++)
    {
        for (j = 0; j < 3; j++)
        {
            transparent_crc(g_1038[i][j], "g_1038[i][j]", print_hash_value);

        }
    }
    transparent_crc(g_1052, "g_1052", print_hash_value);
    transparent_crc(g_1172, "g_1172", print_hash_value);
    transparent_crc(g_1191, "g_1191", print_hash_value);
    transparent_crc(g_1215, "g_1215", print_hash_value);
    transparent_crc(g_1250, "g_1250", print_hash_value);
    transparent_crc(g_1282, "g_1282", print_hash_value);
    transparent_crc(g_1425, "g_1425", print_hash_value);
    transparent_crc(g_1651, "g_1651", print_hash_value);
    transparent_crc(g_1674, "g_1674", print_hash_value);
    transparent_crc(g_1886, "g_1886", print_hash_value);
    transparent_crc(g_2134, "g_2134", print_hash_value);
    transparent_crc(g_2208, "g_2208", print_hash_value);
    transparent_crc(g_2244, "g_2244", print_hash_value);
    transparent_crc(g_2300, "g_2300", print_hash_value);
    transparent_crc(g_2309, "g_2309", print_hash_value);
    transparent_crc(g_2325, "g_2325", print_hash_value);
    transparent_crc(g_2403, "g_2403", print_hash_value);
    transparent_crc(g_2693, "g_2693", print_hash_value);
    transparent_crc(g_2772, "g_2772", print_hash_value);
    transparent_crc(g_2825, "g_2825", print_hash_value);
    transparent_crc(g_2854, "g_2854", print_hash_value);
    transparent_crc(g_2944, "g_2944", print_hash_value);
    return (int)(crc32_context ^ 0xFFFFFFFFUL);
}
