// SPDX-License-Identifier: GPL-3.0
// cctest_csmith_7a79e7b7.c --- cctest case csmith_7a79e7b7 (csmith seed 2054809527)
// Copyright (c) 2026 Jakob Kastelic

/* @expect 0x8221387c */
/* @exp_ticks 0x152b */
/* @sim_err 3398 */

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

// Options:   -s 2054809527 -o /tmp/csmith_gen_hxhj2lb9/csmith.c --concise --no-pointers --no-bitfields --max-funcs 4 --max-block-size 3 --max-block-depth 3 --max-expr-complexity 5 --max-array-dim 3 --max-array-len-per-dim 5 --max-struct-fields 6 --max-union-fields 4

static long __undefined;


#pragma pack(push)
#pragma pack(1)
struct S0 {
   const uint8_t  f0;
   uint32_t  f1;
   uint16_t  f2;
   int8_t  f3;
   const int32_t  f4;
};
#pragma pack(pop)

#pragma pack(push)
#pragma pack(1)
struct S1 {
   volatile int32_t  f0;
};
#pragma pack(pop)

struct S2 {
   int64_t  f0;
   const volatile struct S0  f1;
   uint32_t  f2;
   int8_t  f3;
   int32_t  f4;
   volatile uint8_t  f5;
};

#pragma pack(push)
#pragma pack(1)
struct S3 {
   int64_t  f0;
   int8_t  f1;
   volatile int8_t  f2;
};
#pragma pack(pop)

union U4 {
   uint32_t  f0;
   volatile uint8_t  f1;
   volatile int16_t  f2;
};


static int16_t g_2 = 0x3D1BL;
static volatile struct S2 g_15 = {0L,{0x36L,0xC99220C4L,7UL,-4L,0x11C3FC02L},18446744073709551615UL,0x52L,-1L,247UL};
static uint16_t g_22[1] = {65535UL};
static struct S1 g_25[4][5][4] = {{{{-3L},{4L},{1L},{0xE0A4D2C6L}},{{-1L},{0x7D6A5839L},{0xB650EBF0L},{0xE0A4D2C6L}},{{0x389E7675L},{4L},{0x75A1448AL},{0x7D6A5839L}},{{5L},{-1L},{1L},{-1L}},{{4L},{0xCAC24577L},{0xB650EBF0L},{4L}}},{{{0L},{-3L},{0xCAC24577L},{0L}},{{-3L},{-1L},{0x6C1CC492L},{5L}},{{-3L},{0x389E7675L},{0xCAC24577L},{0xE0A4D2C6L}},{{0L},{5L},{0xB650EBF0L},{0xB650EBF0L}},{{4L},{4L},{1L},{5L}}},{{{5L},{0L},{0x75A1448AL},{-1L}},{{0x389E7675L},{0x7D6A5839L},{1L},{0x6C1CC492L}},{{0xCAC24577L},{0x7D6A5839L},{5L},{0xCAC24577L}},{{0x7D6A5839L},{1L},{0x91E53BDBL},{0xB650EBF0L}},{{0x3D439363L},{-2L},{0x3D439363L},{1L}}},{{{0xCAC24577L},{0xB650EBF0L},{4L},{0x75A1448AL}},{{-2L},{0x91E53BDBL},{0x6C1CC492L},{0xB650EBF0L}},{{0L},{0xCAC24577L},{0x6C1CC492L},{1L}},{{-2L},{0x7D6A5839L},{4L},{0x389E7675L}},{{0xCAC24577L},{0x3D439363L},{0x3D439363L},{0xCAC24577L}}}};
static volatile struct S3 g_45[3] = {{2L,0xD4L,0L},{2L,0xD4L,0L},{2L,0xD4L,0L}};
static const struct S1 g_53[2] = {{0x69AAE9A1L},{0x69AAE9A1L}};
static struct S1 g_54 = {0x22BF4B24L};
static uint16_t g_74 = 65535UL;
static uint32_t g_80 = 4UL;
static int8_t g_88 = 0x1FL;
static volatile union U4 g_95[5][1] = {{{0UL}},{{1UL}},{{0UL}},{{1UL}},{{0UL}}};
static int8_t g_97 = (-1L);
static volatile union U4 g_112 = {0x752C94BBL};
static uint64_t g_118 = 18446744073709551615UL;
static uint16_t g_130[2] = {0x9E10L,0x9E10L};



static const int32_t  func_1(void);
static const struct S1  func_4(const struct S0  p_5, uint32_t  p_6, uint64_t  p_7, uint8_t  p_8, int64_t  p_9);
static const struct S0  func_10(int16_t  p_11, const uint32_t  p_12, uint8_t  p_13);
static struct S1  func_16(int16_t  p_17, const uint16_t  p_18, int32_t  p_19, uint64_t  p_20, uint64_t  p_21);




static const int32_t  func_1(void)
{ 
    int8_t l_24 = 0x87L;
    int32_t l_64 = 1L;
    int32_t l_75 = 0xBF1C6CB5L;
    if (g_2)
    { 
        int16_t l_3[2][2];
        uint32_t l_23[5] = {0xFE905687L,0xFE905687L,0xFE905687L,0xFE905687L,0xFE905687L};
        int32_t l_62[2];
        int i, j;
        for (i = 0; i < 2; i++)
        {
            for (j = 0; j < 2; j++)
                l_3[i][j] = (-6L);
        }
        for (i = 0; i < 2; i++)
            l_62[i] = 0xF0E3FDF4L;
        for (g_2 = 1; (g_2 >= 0); g_2 -= 1)
        { 
            const uint32_t l_14[5] = {4294967295UL,4294967295UL,4294967295UL,4294967295UL,4294967295UL};
            int i;
            g_54 = func_4(func_10(l_3[0][1], l_14[2], ((g_15 , (func_16(((l_23[2] = (g_22[0] &= ((l_3[0][0] || g_15.f1.f4) || 0x5DL))) & l_14[2]), g_2, g_2, l_24, l_24) , 0x71L)) , g_15.f1.f4)), g_2, l_24, l_3[0][0], g_2);
            if (l_14[2])
            { 
                l_62[0] = (safe_unary_minus_func_int32_t_s((safe_mod_func_int64_t_s_s(g_15.f1.f2, (safe_lshift_func_uint16_t_u_s((safe_add_func_int32_t_s_s((l_24 | 0xF4A203F8L), ((l_24 <= 0UL) , g_22[0]))), 8))))));
                return l_3[0][1];
            }
            else
            { 
                const uint64_t l_63 = 18446744073709551613UL;
                return l_63;
            }
        }
    }
    else
    { 
        l_64 ^= (-1L);
    }
    if ((l_24 , (safe_mul_func_int16_t_s_s(g_15.f5, (safe_div_func_int16_t_s_s((((~(g_74 = (safe_mul_func_int8_t_s_s(((((((l_24 <= (((safe_mul_func_uint16_t_u_u((g_22[0] <= 0x1DD5547B12BF80AFLL), g_2)) & g_2) < 1UL)) >= (-10L)) ^ l_64) != g_2) == 0x4639A721153E23B9LL) != 0xC15289768AFA1526LL), g_22[0])))) && l_75) , g_22[0]), l_24))))))
    { 
        uint16_t l_76 = 0UL;
        uint64_t l_81[5] = {18446744073709551612UL,18446744073709551612UL,18446744073709551612UL,18446744073709551612UL,18446744073709551612UL};
        const uint32_t l_90[2] = {0x32945A0FL,0x32945A0FL};
        int32_t l_113 = 0x5B779334L;
        struct S0 l_117 = {0xEDL,4294967288UL,0x009EL,1L,0L};
        uint16_t l_129 = 0x3E61L;
        int i;
        l_76 = l_75;
        g_80 = (l_75 || (!(((safe_rshift_func_uint16_t_u_u(g_2, g_15.f1.f2)) != ((-1L) > g_74)) && g_74)));
        if (l_76)
        { 
            int32_t l_89 = 4L;
            uint32_t l_98 = 1UL;
            int32_t l_101[4][4] = {{0x69D754EFL,0x69D754EFL,0x69D754EFL,0x69D754EFL},{0x69D754EFL,0x69D754EFL,0x69D754EFL,0x69D754EFL},{0x69D754EFL,0x69D754EFL,0x69D754EFL,0x69D754EFL},{0x69D754EFL,0x69D754EFL,0x69D754EFL,0x69D754EFL}};
            int i, j;
            --l_81[2];
            g_54 = func_4(g_15.f1, g_80, (g_22[0] < (safe_mod_func_int16_t_s_s(((((g_88 = (safe_lshift_func_int16_t_s_s(g_22[0], 11))) && l_89) & l_90[0]) & g_80), l_64))), l_76, l_90[0]);
            if (((g_53[1] , (safe_div_func_int64_t_s_s((((l_98 ^= ((safe_mul_func_uint8_t_u_u((g_95[4][0] , (((((l_89 & (g_97 = ((~(0x00A9L ^ 1UL)) ^ (-4L)))) && 0x8793L) , l_64) , g_22[0]) > l_89)), g_74)) & g_22[0])) >= g_22[0]) , 0xF19BD61A28F2DD18LL), l_90[1]))) || 1UL))
            { 
                l_64 = 0xD964AFFBL;
            }
            else
            { 
                int8_t l_102 = 3L;
                int32_t l_103[1];
                int i;
                for (i = 0; i < 1; i++)
                    l_103[i] = 0x38030732L;
                l_103[0] |= ((l_102 &= (g_53[1].f0 == ((0xFD8E0A4D05B2AB3ALL | l_89) > ((((l_101[1][2] &= 0xD561E864F27C2C81LL) == 0L) > 65535UL) >= g_22[0])))) ^ l_90[0]);
                l_113 &= (safe_rshift_func_int8_t_s_u(((safe_mod_func_int64_t_s_s((((safe_div_func_int64_t_s_s((4294967295UL != (0xE638L | (((l_75 < ((g_112 , l_89) < g_97)) | g_97) ^ 0x07FF6E85L))), g_2)) ^ l_103[0]) ^ (-8L)), 0x038483835E1D1A91LL)) & 0x86L), g_97));
            }
        }
        else
        { 
            const uint64_t l_114 = 0UL;
            g_118 = ((l_114 | (safe_mul_func_uint16_t_u_u(g_112.f1, (l_117 , (g_2 = (((l_114 > g_2) | 65528UL) == 0x15L)))))) ^ 7L);
            g_130[0] = ((~l_114) | (((safe_unary_minus_func_int8_t_s(((safe_mul_func_int8_t_s_s((safe_sub_func_uint16_t_u_u(g_2, (l_113 = (-10L)))), (safe_mul_func_int16_t_s_s(l_129, g_118)))) >= 255UL))) == g_22[0]) == 0xA896EA0DL));
            l_113 = 0L;
        }
    }
    else
    { 
        for (g_118 = 0; (g_118 <= 2); g_118 += 1)
        { 
            const int8_t l_131[5][1][5] = {{{0x2FL,7L,1L,7L,0x2FL}},{{0x2FL,7L,1L,7L,0x2FL}},{{0x2FL,7L,1L,7L,0x2FL}},{{0x2FL,7L,1L,7L,0x2FL}},{{0x2FL,7L,1L,7L,0x2FL}}};
            int i, j, k;
            return l_131[2][0][3];
        }
    }
    return l_75;
}



static const struct S1  func_4(const struct S0  p_5, uint32_t  p_6, uint64_t  p_7, uint8_t  p_8, int64_t  p_9)
{ 
    int32_t l_44 = 2L;
    int32_t l_48[4];
    int32_t l_49 = 0x4770DDADL;
    uint64_t l_50 = 9UL;
    int i;
    for (i = 0; i < 4; i++)
        l_48[i] = 0L;
    l_48[3] = (((safe_lshift_func_uint8_t_u_s((((safe_mod_func_int16_t_s_s((safe_lshift_func_uint8_t_u_u(((l_44 , g_45[2]) , (l_44 ^ (safe_mul_func_int8_t_s_s((g_45[2].f1 ^ 0x6402D6FA87DC7FB0LL), g_22[0])))), p_5.f2)), 0xB67CL)) <= p_8) != p_5.f4), l_44)) > 2L) , l_44);
    --l_50;
    return g_53[1];
}



static const struct S0  func_10(int16_t  p_11, const uint32_t  p_12, uint8_t  p_13)
{ 
    int32_t l_26 = 0x1CD4EE3BL;
    int32_t l_36 = 0L;
    uint32_t l_37[1];
    int i;
    for (i = 0; i < 1; i++)
        l_37[i] = 3UL;
    l_26 ^= g_15.f1.f2;
    l_37[0] = ((safe_rshift_func_uint16_t_u_u(((+(safe_div_func_uint8_t_u_u(g_15.f0, p_12))) ^ ((safe_mod_func_uint32_t_u_u(((l_26 = (l_26 <= (((safe_mod_func_int64_t_s_s(((((p_13 == 1L) >= l_26) && 250UL) >= l_26), g_2)) != p_13) ^ 4294967290UL))) , l_26), g_22[0])) | 5L)), p_13)) || l_36);
    return g_15.f1;
}



static struct S1  func_16(int16_t  p_17, const uint16_t  p_18, int32_t  p_19, uint64_t  p_20, uint64_t  p_21)
{ 
    return g_25[3][3][1];
}





int test_main(void)
{
    int i, j, k;
    int print_hash_value = 0;

    platform_main_begin();
    crc32_gentab();
    func_1();
    transparent_crc(g_2, "g_2", print_hash_value);
    transparent_crc(g_15.f0, "g_15.f0", print_hash_value);
    transparent_crc(g_15.f1.f0, "g_15.f1.f0", print_hash_value);
    transparent_crc(g_15.f1.f1, "g_15.f1.f1", print_hash_value);
    transparent_crc(g_15.f1.f2, "g_15.f1.f2", print_hash_value);
    transparent_crc(g_15.f1.f3, "g_15.f1.f3", print_hash_value);
    transparent_crc(g_15.f1.f4, "g_15.f1.f4", print_hash_value);
    transparent_crc(g_15.f2, "g_15.f2", print_hash_value);
    transparent_crc(g_15.f3, "g_15.f3", print_hash_value);
    transparent_crc(g_15.f4, "g_15.f4", print_hash_value);
    transparent_crc(g_15.f5, "g_15.f5", print_hash_value);
    for (i = 0; i < 1; i++)
    {
        transparent_crc(g_22[i], "g_22[i]", print_hash_value);

    }
    for (i = 0; i < 4; i++)
    {
        for (j = 0; j < 5; j++)
        {
            for (k = 0; k < 4; k++)
            {
                transparent_crc(g_25[i][j][k].f0, "g_25[i][j][k].f0", print_hash_value);

            }
        }
    }
    for (i = 0; i < 3; i++)
    {
        transparent_crc(g_45[i].f0, "g_45[i].f0", print_hash_value);
        transparent_crc(g_45[i].f1, "g_45[i].f1", print_hash_value);
        transparent_crc(g_45[i].f2, "g_45[i].f2", print_hash_value);

    }
    for (i = 0; i < 2; i++)
    {
        transparent_crc(g_53[i].f0, "g_53[i].f0", print_hash_value);

    }
    transparent_crc(g_54.f0, "g_54.f0", print_hash_value);
    transparent_crc(g_74, "g_74", print_hash_value);
    transparent_crc(g_80, "g_80", print_hash_value);
    transparent_crc(g_88, "g_88", print_hash_value);
    for (i = 0; i < 5; i++)
    {
        for (j = 0; j < 1; j++)
        {
            transparent_crc(g_95[i][j].f0, "g_95[i][j].f0", print_hash_value);
            transparent_crc(g_95[i][j].f1, "g_95[i][j].f1", print_hash_value);
            transparent_crc(g_95[i][j].f2, "g_95[i][j].f2", print_hash_value);

        }
    }
    transparent_crc(g_97, "g_97", print_hash_value);
    transparent_crc(g_112.f0, "g_112.f0", print_hash_value);
    transparent_crc(g_112.f1, "g_112.f1", print_hash_value);
    transparent_crc(g_112.f2, "g_112.f2", print_hash_value);
    transparent_crc(g_118, "g_118", print_hash_value);
    for (i = 0; i < 2; i++)
    {
        transparent_crc(g_130[i], "g_130[i]", print_hash_value);

    }
    return (int)(crc32_context ^ 0xFFFFFFFFUL);
}
