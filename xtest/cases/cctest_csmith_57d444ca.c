// SPDX-License-Identifier: GPL-3.0
// cctest_csmith_57d444ca.c --- cctest case csmith_57d444ca (csmith seed 1473529034)
// Copyright (c) 2026 Jakob Kastelic

/* @expect 0x1f0719d7 */
/* @exp_ticks 0x17818a3 */
/* @sim_err 10312657 */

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

// Options:   -s 1473529034 -o /tmp/csmith_gen_gpjf8kz4/csmith.c --concise --no-pointers --no-volatiles --no-volatile-pointers --no-bitfields --max-funcs 4 --max-block-size 3 --max-block-depth 3 --max-expr-complexity 5 --max-array-dim 3 --max-array-len-per-dim 5 --max-struct-fields 6 --max-union-fields 4

static long __undefined;


#pragma pack(push)
#pragma pack(1)
struct S0 {
   const uint32_t  f0;
   uint32_t  f1;
   const uint64_t  f2;
   int32_t  f3;
   uint16_t  f4;
   const int8_t  f5;
};
#pragma pack(pop)

struct S1 {
   const int16_t  f0;
   uint16_t  f1;
   const uint32_t  f2;
   int8_t  f3;
   const uint8_t  f4;
};

#pragma pack(push)
#pragma pack(1)
struct S2 {
   uint8_t  f0;
   uint32_t  f1;
   const struct S0  f2;
   uint32_t  f3;
   uint32_t  f4;
};
#pragma pack(pop)

union U3 {
   const uint16_t  f0;
};

union U4 {
   struct S0  f0;
   int32_t  f1;
   struct S0  f2;
   const int8_t  f3;
};

union U5 {
   const uint32_t  f0;
   int64_t  f1;
};

union U6 {
   uint32_t  f0;
};


static int32_t g_3 = 0x1ADB2BC4L;
static const struct S1 g_32 = {0x46C8L,1UL,4294967290UL,0x00L,249UL};
static uint32_t g_41[5][3] = {{18446744073709551615UL,18446744073709551607UL,0x478DFCE2L},{0x02D14A59L,18446744073709551607UL,0x02D14A59L},{0x21847726L,18446744073709551615UL,0x478DFCE2L},{0x21847726L,0x21847726L,18446744073709551615UL},{0x02D14A59L,18446744073709551615UL,18446744073709551615UL}};
static uint32_t g_50 = 0x10AB9CA2L;
static uint32_t g_55 = 1UL;
static uint16_t g_62 = 0xD34BL;
static int64_t g_63 = 0L;
static union U4 g_64[5] = {{{0UL,0xB764FAD6L,0x130E9DD37137C2AELL,0xBA1441E2L,65526UL,2L}},{{0UL,0xB764FAD6L,0x130E9DD37137C2AELL,0xBA1441E2L,65526UL,2L}},{{0UL,0xB764FAD6L,0x130E9DD37137C2AELL,0xBA1441E2L,65526UL,2L}},{{0UL,0xB764FAD6L,0x130E9DD37137C2AELL,0xBA1441E2L,65526UL,2L}},{{0UL,0xB764FAD6L,0x130E9DD37137C2AELL,0xBA1441E2L,65526UL,2L}}};
static uint32_t g_71 = 0UL;
static uint8_t g_73 = 247UL;
static uint32_t g_93[4][5][3] = {{{0x755D88D3L,4UL,4294967294UL},{1UL,0xBCE55470L,0x2F251B45L},{0x0066401EL,0x13A2A43FL,0x0066401EL},{0x2F251B45L,0xBCE55470L,1UL},{4294967294UL,4UL,0x755D88D3L}},{{0xCF8DE9EFL,0x934BFCA9L,9UL},{4294967289UL,4294967289UL,0x0EDC4196L},{0xCF8DE9EFL,0x2F251B45L,0x934BFCA9L},{4294967294UL,0x0EDC4196L,0x755D88D3L},{4294967288UL,0x62CF0DA5L,0x62CF0DA5L}},{{0UL,0x13A2A43FL,0x755D88D3L},{9UL,0xCF8DE9EFL,0xE1848A28L},{0x0066401EL,0x0EDC4196L,4294967289UL},{0xBCE55470L,4294967290UL,0xBCE55470L},{4294967289UL,0x0EDC4196L,0x0066401EL}},{{0xE1848A28L,0xCF8DE9EFL,9UL},{0x755D88D3L,0x13A2A43FL,0UL},{0x62CF0DA5L,0x62CF0DA5L,4294967288UL},{0x755D88D3L,4294967289UL,0x13A2A43FL},{0xE1848A28L,4294967288UL,1UL}}};
static int32_t g_95 = 0xABB53033L;
static uint32_t g_97 = 4294967292UL;
static union U6 g_183 = {0xB026917EL};
static union U5 g_186 = {1UL};
static uint64_t g_218 = 1UL;
static uint8_t g_219 = 0x57L;
static uint32_t g_220 = 0x1A1AE95AL;
static int64_t g_247 = 0L;
static int32_t g_257 = 0x20C9473AL;
static int16_t g_284 = 0L;
static uint16_t g_290 = 1UL;



static int32_t  func_1(void);
static uint16_t  func_6(int8_t  p_7, int32_t  p_8, int64_t  p_9);
static uint64_t  func_12(uint8_t  p_13, union U4  p_14, uint64_t  p_15);
static struct S1  func_27(uint64_t  p_28, const struct S1  p_29, int64_t  p_30);




static int32_t  func_1(void)
{ 
    int32_t l_2[5] = {0L,0L,0L,0L,0L};
    int32_t l_294 = 0x1AA495B3L;
    struct S0 l_298 = {0x95FCC591L,0x3BF266B8L,5UL,1L,65529UL,8L};
    int32_t l_317 = 0xBEC59F23L;
    int i;
    for (g_3 = 3; (g_3 >= 0); g_3 -= 1)
    { 
        int32_t l_297 = 0L;
        int i;
        l_294 = (safe_mul_func_uint16_t_u_u(func_6(l_2[g_3], g_3, g_3), 0UL));
        g_95 |= 0x3055AC83L;
        g_95 ^= (g_186 , (l_297 &= (((safe_rshift_func_uint16_t_u_s(l_2[g_3], (0xEC67E8D8L > g_97))) < g_64[1].f2.f3) < 255UL)));
    }
    l_317 = ((l_298 , (((safe_div_func_uint16_t_u_u(((((safe_lshift_func_int16_t_s_s(((((safe_lshift_func_int8_t_s_u(l_298.f0, (safe_add_func_int16_t_s_s((l_298.f3 , ((safe_mul_func_int8_t_s_s((((l_298.f3 = (safe_add_func_int16_t_s_s((safe_lshift_func_int16_t_s_s((((g_93[1][2][0] = (safe_sub_func_int32_t_s_s(((l_294 = ((((g_218--) > l_294) > 1UL) & g_64[1].f1)) && g_32.f3), 0x73647660L))) >= g_64[1].f0.f3) == (-1L)), 15)), 0UL))) & 4294967294UL) , 0x1EL), g_32.f0)) | g_183.f0)), g_62)))) != 0x849E86D2L) | 0UL) < 4294967291UL), g_3)) && l_2[1]) == 1UL) , g_41[3][0]), g_284)) | 18446744073709551607UL) || g_218)) ^ g_64[1].f2.f5);
    g_3 = l_298.f1;
    return g_73;
}



static uint16_t  func_6(int8_t  p_7, int32_t  p_8, int64_t  p_9)
{ 
    int32_t l_16 = 0x501874DAL;
    union U4 l_17[2] = {{{0x05CEFD06L,18446744073709551615UL,18446744073709551615UL,0xCBCB1A7AL,0x1A82L,0x77L}},{{0x05CEFD06L,18446744073709551615UL,18446744073709551615UL,0xCBCB1A7AL,0x1A82L,0x77L}}};
    int32_t l_24 = 0x73598422L;
    int32_t l_289 = 2L;
    int i;
lbl_293:
    l_289 ^= (safe_div_func_uint64_t_u_u(func_12(l_16, l_17[1], ((safe_mul_func_int8_t_s_s((safe_mod_func_int8_t_s_s(1L, (safe_sub_func_int16_t_s_s((l_24 = (0x25L ^ g_3)), l_17[1].f0.f4)))), l_17[1].f2.f4)) == l_17[1].f0.f0)), 1L));
    g_290++;
    if (g_290)
        goto lbl_293;
    return g_64[1].f1;
}



static uint64_t  func_12(uint8_t  p_13, union U4  p_14, uint64_t  p_15)
{ 
    int8_t l_258 = 1L;
    int32_t l_266 = (-9L);
    int32_t l_276 = 1L;
    int32_t l_277[4];
    uint16_t l_278 = 0x6667L;
    int i;
    for (i = 0; i < 4; i++)
        l_277[i] = (-1L);
    for (p_14.f2.f1 = 0; (p_14.f2.f1 != 19); ++p_14.f2.f1)
    { 
        int8_t l_31 = 0x5DL;
        uint64_t l_269 = 0x6BC43A748A06586DLL;
    }
    for (g_218 = (-7); (g_218 > 36); g_218 = safe_add_func_uint16_t_u_u(g_218, 8))
    { 
        uint32_t l_285 = 0x62C57199L;
        for (g_71 = (-6); (g_71 < 47); g_71++)
        { 
            int32_t l_281 = 1L;
            int32_t l_282 = 0xECA0ADB7L;
            int32_t l_283 = 0L;
            uint16_t l_288[1];
            int i;
            for (i = 0; i < 1; i++)
                l_288[i] = 0x3A20L;
            ++l_278;
            l_285++;
            return l_288[0];
        }
    }
    return l_266;
}



static struct S1  func_27(uint64_t  p_28, const struct S1  p_29, int64_t  p_30)
{ 
    int32_t l_42 = 0x3C34F970L;
    uint8_t l_43 = 1UL;
    struct S2 l_46 = {0x28L,1UL,{18446744073709551613UL,0x41993E36L,18446744073709551611UL,4L,3UL,1L},7UL,0UL};
    uint16_t l_49 = 0x1027L;
    int32_t l_60 = 0x640197F5L;
    uint32_t l_110 = 0xE8F0F39AL;
    union U5 l_143[1][4][2] = {{{{4294967295UL},{7UL}},{{4294967295UL},{7UL}},{{4294967295UL},{7UL}},{{4294967295UL},{7UL}}}};
    int32_t l_149 = (-10L);
    union U4 l_161 = {{5UL,5UL,1UL,-2L,0x8BBEL,0xE7L}};
    union U6 l_182 = {2UL};
    struct S1 l_195[3] = {{-1L,0UL,1UL,6L,3UL},{-1L,0UL,1UL,6L,3UL},{-1L,0UL,1UL,6L,3UL}};
    union U3 l_229 = {0UL};
    int i, j, k;
    l_43 = (safe_rshift_func_int16_t_s_u((l_42 = ((safe_div_func_int64_t_s_s(1L, (p_30 = (-10L)))) == (0xAFA0B2B0L && ((safe_sub_func_int32_t_s_s((((safe_div_func_uint16_t_u_u(((g_41[3][0] != 8UL) || g_41[4][0]), g_32.f3)) , l_42) && p_29.f3), g_32.f3)) <= l_42)))), p_28));
lbl_151:
    if ((safe_sub_func_int16_t_s_s(((p_29.f1 | ((((((l_46 , g_41[3][0]) == (((l_46 , 0x5F37L) >= p_30) ^ g_32.f1)) != p_29.f3) >= p_29.f2) >= p_29.f1) | (-6L))) ^ 248UL), g_32.f2)))
    { 
        g_50 &= (p_30 , ((safe_add_func_int8_t_s_s((p_29 , p_29.f3), 0x70L)) || l_49));
    }
    else
    { 
        int16_t l_72 = 0L;
        int32_t l_94[4] = {(-1L),(-1L),(-1L),(-1L)};
        int i;
        for (l_46.f3 = 15; (l_46.f3 != 20); ++l_46.f3)
        { 
            int32_t l_61 = 0x5237AE93L;
            for (p_28 = 0; (p_28 <= 2); p_28 += 1)
            { 
                int i, j;
                if (g_41[p_28][p_28])
                    break;
            }
            for (l_46.f4 = (-16); (l_46.f4 > 38); l_46.f4 = safe_add_func_int8_t_s_s(l_46.f4, 1))
            { 
                if (l_46.f2.f5)
                    break;
                g_55 = p_29.f2;
            }
            for (l_42 = 0; (l_42 >= 0); l_42 = safe_add_func_int32_t_s_s(l_42, 6))
            { 
                l_60 = (safe_mod_func_int8_t_s_s(g_32.f2, 0xD7L));
                g_63 = (0x6C84D1B3L == ((g_62 &= l_61) == l_46.f0));
            }
        }
        g_73 ^= (g_64[1] , ((((0x54706CD8L && ((safe_mod_func_int8_t_s_s(0x6AL, (safe_add_func_int8_t_s_s((g_71 = (safe_lshift_func_uint8_t_u_s(p_29.f4, l_46.f2.f4))), l_72)))) > g_55)) , g_71) | g_41[1][1]) && 0x50A9L));
        for (l_46.f1 = 0; (l_46.f1 == 60); l_46.f1++)
        { 
            int32_t l_96 = (-3L);
            g_97 &= (((safe_mul_func_int8_t_s_s((+g_64[1].f0.f2), ((((safe_lshift_func_int8_t_s_u(((l_96 = ((0xD11537C3E802F228LL & (safe_mod_func_uint32_t_u_u((safe_mul_func_int16_t_s_s(((g_95 = (l_94[1] = (g_93[1][3][1] ^= ((safe_mul_func_uint8_t_u_u((safe_div_func_uint64_t_u_u(18446744073709551615UL, ((((safe_rshift_func_int16_t_s_u((safe_mul_func_int16_t_s_s(0x03C6L, 0x5A82L)), g_64[1].f1)) < g_32.f4) == (-1L)) || 0x5D6BL))), g_64[1].f2.f0)) < g_64[1].f0.f3)))) <= 0x0FFFF0E5L), (-8L))), g_64[1].f0.f3))) > 0x4D15L)) || 0x4573L), 0)) & g_50) ^ (-1L)) != p_29.f4))) >= 0x50B6L) ^ p_28);
        }
    }
    if (((l_60 ^= (safe_rshift_func_uint8_t_u_s((safe_add_func_int16_t_s_s((safe_mod_func_int8_t_s_s(p_29.f0, (safe_sub_func_int8_t_s_s((((safe_sub_func_uint32_t_u_u(((safe_div_func_int16_t_s_s((p_29.f2 < ((p_30 = 1L) > (l_46.f2 , 0x260E86605BB6F065LL))), g_71)) != p_29.f4), p_29.f4)) <= p_29.f1) & 0x6484500AL), g_62)))), l_110)), g_32.f3))) < g_32.f1))
    { 
        uint32_t l_129 = 0x865CE0FBL;
        int32_t l_130[5][5][2] = {{{0x3EA340A3L,0L},{0x64D01240L,0x64D01240L},{0x64D01240L,0L},{0x3EA340A3L,0xF3D30447L},{0L,0xF3D30447L}},{{0x3EA340A3L,0L},{0x64D01240L,0x64D01240L},{0x64D01240L,0L},{0x3EA340A3L,0xF3D30447L},{0L,0xF3D30447L}},{{0x3EA340A3L,0L},{0x64D01240L,0x64D01240L},{0x64D01240L,0L},{0x3EA340A3L,0xF3D30447L},{0L,0xF3D30447L}},{{0x3EA340A3L,0L},{0x64D01240L,0x64D01240L},{0x64D01240L,0L},{0x3EA340A3L,0xF3D30447L},{0L,0xF3D30447L}},{{0x3EA340A3L,0L},{0x64D01240L,0x64D01240L},{0x64D01240L,0L},{0x3EA340A3L,0xF3D30447L},{0L,0xF3D30447L}}};
        int64_t l_162 = 0x58B1AF397C00CB0DLL;
        uint8_t l_248[1][3];
        uint16_t l_253 = 1UL;
        int i, j, k;
        for (i = 0; i < 1; i++)
        {
            for (j = 0; j < 3; j++)
                l_248[i][j] = 0x66L;
        }
        if (l_46.f1)
        { 
            uint32_t l_113 = 1UL;
            int64_t l_118 = 0xFBF5F8E9B1403B77LL;
            int32_t l_150 = 8L;
            for (g_71 = 6; (g_71 <= 5); g_71 = safe_sub_func_uint8_t_u_u(g_71, 9))
            { 
                int32_t l_144 = 0x49BB04AFL;
                l_113++;
                l_130[0][0][0] = (((safe_mul_func_int8_t_s_s(((l_118 , ((safe_div_func_uint32_t_u_u(((((safe_mul_func_int8_t_s_s((safe_sub_func_uint64_t_u_u(0xA80FC2DDDAE5F053LL, (p_28 ^= (safe_mul_func_uint8_t_u_u((safe_rshift_func_uint16_t_u_u((l_129 = 3UL), 7)), 0L))))), g_64[1].f0.f3)) & p_29.f2) >= (-4L)) < g_41[4][2]), 0x3CC3ECA6L)) , p_29.f0)) > p_29.f3), 249UL)) < p_29.f2) | l_110);
                l_150 &= (safe_sub_func_int32_t_s_s((safe_lshift_func_int8_t_s_s((safe_lshift_func_uint8_t_u_u((safe_add_func_uint64_t_u_u((safe_add_func_int64_t_s_s((p_30 = (g_63 = (safe_lshift_func_int8_t_s_s((l_143[0][0][1] , ((g_93[1][3][1]++) > (0x3A523A5B0B60EEEBLL == (safe_lshift_func_int8_t_s_u(0xEAL, g_64[1].f0.f5))))), 1)))), l_149)), 1L)), 5)), 1)), g_73));
            }
        }
        else
        { 
            uint32_t l_154 = 0xA2250544L;
            int64_t l_159 = 9L;
            int32_t l_160 = (-7L);
            uint32_t l_163 = 0UL;
            if (g_73)
                goto lbl_151;
            l_130[0][0][0] |= (((safe_div_func_uint8_t_u_u(l_154, 0x11L)) > g_55) , (((((((((((safe_mul_func_int16_t_s_s(((safe_add_func_int8_t_s_s((l_160 = (0L < l_159)), 0x1AL)) && 0x74L), p_30)) ^ l_154) < 0x0E02L) & 0L) , l_161) , g_64[1].f0.f2) ^ 1L) ^ 0xA2L) , l_161.f2.f3) > g_50) & l_162));
            l_163--;
        }
        if (l_46.f2.f4)
        { 
            uint8_t l_168 = 0xB5L;
            struct S0 l_173 = {0x2B630719L,1UL,0x18B624CAB1FC9452LL,6L,65535UL,0xEDL};
            int32_t l_217 = 1L;
            for (g_50 = 0; (g_50 < 47); g_50++)
            { 
                if (g_93[0][4][1])
                    break;
                if (g_55)
                    break;
                l_161.f0.f3 = l_168;
            }
            if ((g_64[1].f2.f3 = ((safe_mod_func_uint64_t_u_u((safe_sub_func_uint16_t_u_u((l_161.f0.f3 = ((l_173 , (safe_rshift_func_uint8_t_u_u(l_173.f5, (safe_div_func_uint64_t_u_u(((safe_div_func_int64_t_s_s(((-1L) || ((safe_add_func_int32_t_s_s(((g_183 = l_182) , g_32.f0), p_29.f2)) & 0xB72AD158D1DA8338LL)), g_97)) | g_64[1].f0.f3), 1L))))) , l_130[0][0][0])), 0x2917L)), g_63)) >= l_130[1][3][1])))
            { 
                l_130[0][2][1] = 4L;
                g_64[1].f1 = (safe_lshift_func_int16_t_s_u(((g_186 , (safe_add_func_int32_t_s_s(((safe_div_func_int16_t_s_s((safe_sub_func_int64_t_s_s((0xAC7BCD1F5407840ELL <= (p_29.f4 >= (safe_rshift_func_int8_t_s_u((l_173.f5 > p_29.f1), 4)))), (-6L))), g_64[1].f2.f1)) , g_3), 4294967290UL))) <= 0UL), 5));
                return l_195[0];
            }
            else
            { 
                int32_t l_196 = (-1L);
                l_196 = p_29.f0;
                g_64[1].f1 = (safe_add_func_int8_t_s_s(0x55L, (((safe_div_func_uint64_t_u_u((l_196 | ((safe_mod_func_uint16_t_u_u((safe_rshift_func_int8_t_s_s((!(~((~(g_220 = (((((safe_mul_func_int16_t_s_s(1L, (l_149 ^= ((((safe_rshift_func_int8_t_s_s((g_219 = (!(safe_div_func_uint8_t_u_u((safe_rshift_func_int16_t_s_u((g_218 = (l_217 || p_29.f1)), 14)), g_183.f0)))), 4)) , 7UL) & 5UL) , p_29.f4)))) < 0x5A3B4368L) > 0x81DE4584L) || g_50) || 0x73432FECA5C75072LL))) >= g_41[3][0]))), l_217)), p_29.f4)) >= l_129)), g_71)) || g_63) || p_28)));
            }
        }
        else
        { 
            int16_t l_246 = (-7L);
            int32_t l_251 = (-1L);
            int32_t l_252 = (-1L);
            g_64[1].f0.f3 = (safe_rshift_func_uint8_t_u_s((safe_rshift_func_int8_t_s_u((safe_mod_func_int8_t_s_s(((safe_lshift_func_int8_t_s_u(1L, 0)) < g_64[1].f2.f2), (l_229 , (--g_73)))), (safe_mod_func_int32_t_s_s(((l_60 = ((safe_rshift_func_int8_t_s_u((((4294967295UL | 1UL) | g_93[1][3][1]) <= p_28), 5)) & p_29.f0)) >= l_195[0].f0), l_162)))), 0));
            g_64[1].f0.f3 = ((4UL | 65530UL) == (safe_sub_func_uint8_t_u_u(((g_247 &= (((safe_add_func_uint8_t_u_u((safe_sub_func_int32_t_s_s((safe_sub_func_uint64_t_u_u(((safe_rshift_func_int16_t_s_s(l_129, 1)) || g_64[1].f0.f3), l_130[3][4][0])), g_64[1].f0.f0)), 0L)) == l_246) == p_29.f4)) ^ 0x3C54L), l_248[0][0])));
            for (l_110 = (-6); (l_110 > 56); ++l_110)
            { 
                int16_t l_256 = 0x9C13L;
                l_253--;
                l_256 = 0x0C5CD07EL;
            }
        }
    }
    else
    { 
        return l_195[2];
    }
    return g_32;
}





int test_main(void)
{
    int i, j, k;
    int print_hash_value = 0;

    platform_main_begin();
    crc32_gentab();
    func_1();
    transparent_crc(g_3, "g_3", print_hash_value);
    transparent_crc(g_32.f0, "g_32.f0", print_hash_value);
    transparent_crc(g_32.f1, "g_32.f1", print_hash_value);
    transparent_crc(g_32.f2, "g_32.f2", print_hash_value);
    transparent_crc(g_32.f3, "g_32.f3", print_hash_value);
    transparent_crc(g_32.f4, "g_32.f4", print_hash_value);
    for (i = 0; i < 5; i++)
    {
        for (j = 0; j < 3; j++)
        {
            transparent_crc(g_41[i][j], "g_41[i][j]", print_hash_value);

        }
    }
    transparent_crc(g_50, "g_50", print_hash_value);
    transparent_crc(g_55, "g_55", print_hash_value);
    transparent_crc(g_62, "g_62", print_hash_value);
    transparent_crc(g_63, "g_63", print_hash_value);
    for (i = 0; i < 5; i++)
    {
        transparent_crc(g_64[i].f0.f0, "g_64[i].f0.f0", print_hash_value);
        transparent_crc(g_64[i].f0.f1, "g_64[i].f0.f1", print_hash_value);
        transparent_crc(g_64[i].f0.f2, "g_64[i].f0.f2", print_hash_value);
        transparent_crc(g_64[i].f0.f3, "g_64[i].f0.f3", print_hash_value);
        transparent_crc(g_64[i].f0.f4, "g_64[i].f0.f4", print_hash_value);
        transparent_crc(g_64[i].f0.f5, "g_64[i].f0.f5", print_hash_value);
        transparent_crc(g_64[i].f1, "g_64[i].f1", print_hash_value);
        transparent_crc(g_64[i].f2.f0, "g_64[i].f2.f0", print_hash_value);
        transparent_crc(g_64[i].f2.f1, "g_64[i].f2.f1", print_hash_value);
        transparent_crc(g_64[i].f2.f2, "g_64[i].f2.f2", print_hash_value);
        transparent_crc(g_64[i].f2.f3, "g_64[i].f2.f3", print_hash_value);
        transparent_crc(g_64[i].f2.f4, "g_64[i].f2.f4", print_hash_value);
        transparent_crc(g_64[i].f2.f5, "g_64[i].f2.f5", print_hash_value);
        transparent_crc(g_64[i].f3, "g_64[i].f3", print_hash_value);

    }
    transparent_crc(g_71, "g_71", print_hash_value);
    transparent_crc(g_73, "g_73", print_hash_value);
    for (i = 0; i < 4; i++)
    {
        for (j = 0; j < 5; j++)
        {
            for (k = 0; k < 3; k++)
            {
                transparent_crc(g_93[i][j][k], "g_93[i][j][k]", print_hash_value);

            }
        }
    }
    transparent_crc(g_95, "g_95", print_hash_value);
    transparent_crc(g_97, "g_97", print_hash_value);
    transparent_crc(g_183.f0, "g_183.f0", print_hash_value);
    transparent_crc(g_186.f0, "g_186.f0", print_hash_value);
    transparent_crc(g_218, "g_218", print_hash_value);
    transparent_crc(g_219, "g_219", print_hash_value);
    transparent_crc(g_220, "g_220", print_hash_value);
    transparent_crc(g_247, "g_247", print_hash_value);
    transparent_crc(g_257, "g_257", print_hash_value);
    transparent_crc(g_284, "g_284", print_hash_value);
    transparent_crc(g_290, "g_290", print_hash_value);
    return (int)(crc32_context ^ 0xFFFFFFFFUL);
}
