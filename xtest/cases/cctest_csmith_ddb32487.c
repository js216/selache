// SPDX-License-Identifier: GPL-3.0
// cctest_csmith_ddb32487.c --- cctest case csmith_ddb32487 (csmith seed 3719505031)
// Copyright (c) 2026 Jakob Kastelic

/* @expect 0xf4e9225d */
/* @exp_ticks 0x2157 */
/* @sim_err 2.19 */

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

// Options:   -s 3719505031 -o /tmp/csmith_gen_nnutbbaq/csmith.c --concise --no-volatiles --no-volatile-pointers --no-bitfields --max-funcs 8 --max-block-size 5 --max-block-depth 4 --max-expr-complexity 8 --max-array-dim 3 --max-array-len-per-dim 7 --max-struct-fields 8 --max-union-fields 5

static long __undefined;


#pragma pack(push)
#pragma pack(1)
struct S0 {
   const uint32_t  f0;
};
#pragma pack(pop)

union U1 {
   int8_t * f0;
   struct S0  f1;
   struct S0  f2;
};

union U2 {
   struct S0  f0;
};

union U3 {
   int8_t * f0;
   const int64_t  f1;
};

union U4 {
   int32_t  f0;
   int32_t  f1;
   int8_t * f2;
   struct S0  f3;
};

union U5 {
   int32_t  f0;
   struct S0  f1;
   struct S0  f2;
   uint64_t  f3;
   int8_t  f4;
};

union U6 {
   int32_t  f0;
   uint8_t  f1;
};


static int32_t g_11 = 0x13923CCDL;
static int32_t *g_10 = &g_11;
static int8_t g_34 = 0xB6L;
static int64_t g_61 = 0xF9020C5ABFEDE048LL;
static int32_t g_69 = (-9L);
static union U1 g_79 = {0};
static int8_t **g_91 = (void*)0;
static union U5 g_103[3] = {{1L},{1L},{1L}};
static const int8_t *g_121[3] = {(void*)0,(void*)0,(void*)0};
static const int8_t **g_120 = &g_121[0];
static int64_t g_126 = (-1L);
static uint16_t g_129 = 0x57BDL;
static union U2 g_146 = {{18446744073709551610UL}};
static uint8_t g_153 = 255UL;
static int64_t g_161 = 0x2AD6262BB9ADCDD5LL;
static uint16_t g_162 = 65531UL;
static uint16_t g_194 = 0xD3BEL;
static uint32_t g_210[4][3] = {{0x2DC146C1L,0x2DC146C1L,0x2DC146C1L},{0x61D603A4L,0x61D603A4L,0x61D603A4L},{0x2DC146C1L,0x2DC146C1L,0x2DC146C1L},{0x61D603A4L,0x61D603A4L,0x61D603A4L}};
static uint32_t g_218 = 4294967295UL;
static uint16_t g_229 = 0xD9EFL;
static uint64_t g_252 = 18446744073709551610UL;
static const union U6 g_257 = {0L};
static const union U6 *g_256 = &g_257;
static const union U6 g_260 = {0xECF163A1L};
static uint32_t g_263 = 0UL;
static int16_t g_273 = 0x5C60L;
static int16_t g_277 = (-2L);
static uint32_t g_278[4][3][5] = {{{7UL,0xCDD1C907L,0x5D90FA00L,0x5D90FA00L,0xCDD1C907L},{4294967295UL,0x3DFF0987L,0xD68B0343L,1UL,0xD68B0343L},{0xCDD1C907L,5UL,1UL,0xCDD1C907L,0xCDD1C907L}},{{1UL,1UL,1UL,0x3DFF0987L,8UL},{0xCDD1C907L,7UL,0x5D90FA00L,5UL,7UL},{4294967295UL,1UL,0x59854DC7L,0x3DFF0987L,0xD68B0343L}},{{7UL,0x5D90FA00L,1UL,7UL,7UL},{1UL,1UL,0xFA17515AL,0x3DFF0987L,0xFA17515AL},{7UL,7UL,5UL,0x5D90FA00L,7UL}},{{0x59854DC7L,0x3DFF0987L,0x59854DC7L,1UL,0xD68B0343L},{7UL,1UL,1UL,7UL,7UL},{1UL,0x3DFF0987L,8UL,0x3DFF0987L,1UL}}};
static union U4 g_291[3][7] = {{{-6L},{0x0B8CB3F8L},{-6L},{-6L},{-6L},{-6L},{0x0B8CB3F8L}},{{-6L},{0x0B8CB3F8L},{0x40931955L},{0x40931955L},{0x0B8CB3F8L},{-6L},{0x0B8CB3F8L}},{{-6L},{-6L},{-6L},{-6L},{0x0B8CB3F8L},{-6L},{-6L}}};
static uint8_t g_306[7] = {0x47L,0x30L,0x47L,0x47L,0x30L,0x47L,0x47L};
static uint64_t *g_308 = &g_252;
static uint64_t **g_307[1] = {&g_308};
static union U3 g_324 = {0};
static union U6 g_339 = {0L};
static union U6 *g_342 = &g_339;
static union U4 g_367 = {3L};
static int32_t g_368 = 0L;
static uint16_t g_369 = 0x0E46L;
static union U5 g_446 = {0x309BEB5FL};
static int64_t g_450 = 7L;
static int32_t g_451 = 0x716C78F0L;
static union U6 ***g_479 = (void*)0;
static union U4 g_513[1][1] = {{{0xE3104F90L}}};
static int16_t g_525 = 0x3BF1L;
static uint32_t g_527 = 0UL;
static const int16_t *g_555[6] = {(void*)0,&g_277,(void*)0,(void*)0,&g_277,(void*)0};
static const int16_t ** const g_554 = &g_555[2];
static int16_t g_592 = 1L;
static int8_t g_593 = 0x38L;
static uint64_t g_595 = 18446744073709551612UL;
static union U1 g_603[3] = {{0},{0},{0}};
static union U1 g_605 = {0};
static union U1 *g_604 = &g_605;
static union U5 *g_679 = &g_103[0];
static union U5 **g_678 = &g_679;
static union U5 **g_680 = (void*)0;
static int64_t g_692 = (-1L);
static int64_t g_745 = (-9L);
static uint64_t g_753 = 0x2A07C027952FC433LL;
static int64_t *g_772 = &g_126;
static int64_t **g_771 = &g_772;
static uint64_t g_778 = 18446744073709551615UL;
static int16_t *g_836 = (void*)0;
static int16_t **g_835 = &g_836;
static uint32_t g_884 = 0xF97C6BC3L;
static union U4 *g_918[3] = {&g_291[0][6],&g_291[0][6],&g_291[0][6]};
static union U4 **g_917 = &g_918[0];
static uint8_t g_941 = 1UL;
static union U5 g_956 = {-9L};
static const union U6 **g_971 = (void*)0;
static uint16_t *g_1025[3][4][1] = {{{&g_129},{&g_229},{&g_129},{&g_229}},{{&g_129},{&g_229},{&g_129},{&g_229}},{{&g_129},{&g_229},{&g_129},{&g_229}}};
static struct S0 *g_1044 = &g_956.f1;
static const int16_t g_1060 = 0xDD5FL;
static int64_t **g_1077 = &g_772;
static struct S0 **g_1089 = (void*)0;
static int8_t ***g_1092 = &g_91;
static int8_t ****g_1091[6][4] = {{(void*)0,&g_1092,(void*)0,(void*)0},{&g_1092,&g_1092,&g_1092,&g_1092},{&g_1092,(void*)0,(void*)0,&g_1092},{(void*)0,&g_1092,(void*)0,(void*)0},{&g_1092,&g_1092,&g_1092,&g_1092},{&g_1092,(void*)0,(void*)0,&g_1092}};



static uint8_t  func_1(void);
static int32_t * func_2(union U1  p_3, uint8_t  p_4, int32_t  p_5);
static union U1  func_6(union U4  p_7, int32_t * p_8);
static int16_t  func_15(int32_t * p_16, union U5  p_17, uint32_t  p_18, int32_t * p_19);
static union U5  func_21(int8_t * p_22, uint16_t  p_23, int32_t * p_24, int32_t  p_25, union U3  p_26);
static int8_t * func_27(int8_t * p_28, int32_t * p_29, int8_t  p_30, struct S0  p_31, uint8_t  p_32);
static int32_t * func_35(struct S0  p_36, const struct S0  p_37);
static struct S0  func_39(int8_t * p_40, int8_t * p_41, uint64_t  p_42);




static uint8_t  func_1(void)
{ 
    union U4 l_9 = {0x33C22515L};
    int32_t **l_642[4][4] = {{&g_10,&g_10,&g_10,&g_10},{&g_10,&g_10,&g_10,&g_10},{&g_10,&g_10,&g_10,&g_10},{&g_10,&g_10,&g_10,&g_10}};
    uint64_t l_664[4][6][4] = {{{0xF8CF99DD78E5534CLL,0x1212C09766265B6BLL,0x4BEAC0CD4D97DC05LL,0x8B7F9CC394D7F073LL},{18446744073709551615UL,0x4BEAC0CD4D97DC05LL,18446744073709551615UL,0UL},{0x1212C09766265B6BLL,0UL,0x9F084E2C67460903LL,0x9F084E2C67460903LL},{0x68C28CF70AB62923LL,0x68C28CF70AB62923LL,18446744073709551615UL,0x629497943608AF0FLL},{0x8B7F9CC394D7F073LL,0x394AF8270315ABDALL,18446744073709551609UL,0x1212C09766265B6BLL},{1UL,2UL,0UL,18446744073709551609UL}},{{0x23D6D90CC5C400F1LL,2UL,18446744073709551615UL,0x1212C09766265B6BLL},{2UL,0x394AF8270315ABDALL,0x712750B93B3D16DELL,0x629497943608AF0FLL},{18446744073709551615UL,0x68C28CF70AB62923LL,2UL,0x9F084E2C67460903LL},{0xBEF0C2259AF4B206LL,0UL,18446744073709551615UL,0UL},{1UL,0x4BEAC0CD4D97DC05LL,18446744073709551615UL,0x8B7F9CC394D7F073LL},{0x839DB03DC5237E7CLL,0x1212C09766265B6BLL,0x523E8FD4E309EC7BLL,0x1212C09766265B6BLL}},{{0x4BEAC0CD4D97DC05LL,0UL,0x9F084E2C67460903LL,0x523E8FD4E309EC7BLL},{0x23D6D90CC5C400F1LL,18446744073709551615UL,2UL,18446744073709551615UL},{0xF8CF99DD78E5534CLL,0x394AF8270315ABDALL,1UL,0xFF980ABCD382FE71LL},{0xF8CF99DD78E5534CLL,0x4BEAC0CD4D97DC05LL,2UL,18446744073709551615UL},{0x23D6D90CC5C400F1LL,18446744073709551615UL,18446744073709551615UL,18446744073709551609UL},{18446744073709551615UL,18446744073709551608UL,18446744073709551615UL,1UL}},{{0UL,2UL,1UL,0UL},{0x7CEA767230C83D3BLL,0x839DB03DC5237E7CLL,0x523E8FD4E309EC7BLL,1UL},{18446744073709551615UL,0x8B7F9CC394D7F073LL,0x8B7F9CC394D7F073LL,18446744073709551615UL},{0xFF980ABCD382FE71LL,0xF8CF99DD78E5534CLL,0x874B857C2B5F0CE3LL,18446744073709551615UL},{0x8B7F9CC394D7F073LL,18446744073709551608UL,0UL,18446744073709551615UL},{2UL,0UL,18446744073709551609UL,18446744073709551615UL}}};
    union U5 *l_676 = &g_103[0];
    union U5 **l_675 = &l_676;
    uint16_t *l_711 = &g_229;
    union U6 l_730 = {5L};
    uint64_t l_738 = 8UL;
    union U6 **l_742 = &g_342;
    union U6 ***l_741 = &l_742;
    union U6 **l_802 = &g_342;
    uint8_t l_827 = 0x13L;
    uint32_t l_829 = 0x6CE8A58CL;
    uint32_t l_831 = 1UL;
    uint32_t l_839 = 0x95BA9270L;
    int32_t l_852 = 0x1A5C641EL;
    uint32_t l_886 = 6UL;
    int8_t l_898 = 0L;
    uint64_t * const l_901 = &l_738;
    uint32_t l_908 = 0x244D60D1L;
    uint64_t ***l_995 = (void*)0;
    int64_t **l_1076 = &g_772;
    int i, j, k;
    g_10 = func_2(func_6(l_9, g_10), g_11, (*g_10));
    if ((*g_10))
    { 
        int8_t l_653[4][2] = {{(-10L),(-10L)},{(-10L),(-10L)},{(-10L),(-10L)},{(-10L),(-10L)}};
        union U6 l_657 = {0xBCEEB5F0L};
        int32_t l_662 = 1L;
        int32_t l_663 = 0xADFC9EE7L;
        int32_t **l_685 = (void*)0;
        uint64_t l_710 = 18446744073709551612UL;
        int16_t l_726[6][2] = {{0x2C58L,0xC803L},{0xC803L,0x2C58L},{0xC803L,0xC803L},{0x2C58L,0xC803L},{0xC803L,0x2C58L},{0xC803L,0xC803L}};
        struct S0 l_729 = {18446744073709551615UL};
        int16_t l_748 = 0x341BL;
        const struct S0 l_749 = {0xB126E887L};
        int32_t l_750 = 0xA606282FL;
        int32_t l_751 = 0x67F61F04L;
        int64_t l_803 = 0x84DB795C6D09B6B3LL;
        union U4 l_811 = {0L};
        uint32_t l_850 = 0x7DCE394BL;
        union U5 **l_851[6];
        int32_t l_897 = 0xD56F57FBL;
        int32_t *l_903[6];
        uint8_t l_921 = 0x60L;
        uint32_t l_954 = 4294967286UL;
        uint32_t l_958 = 0x412763E0L;
        union U6 **l_972 = &g_342;
        int i, j;
        for (i = 0; i < 6; i++)
            l_851[i] = &l_676;
        for (i = 0; i < 6; i++)
            l_903[i] = &g_11;
        if ((0L == ((safe_mul_func_uint8_t_u_u((safe_rshift_func_uint8_t_u_s(0UL, (safe_rshift_func_uint8_t_u_s((safe_div_func_uint8_t_u_u((((l_653[2][1] >= ((safe_unary_minus_func_int8_t_s(((safe_div_func_int16_t_s_s(((((l_662 ^= ((((*g_308) = (*g_308)) & (l_657 , ((safe_mul_func_uint8_t_u_u(l_653[2][1], (((((safe_lshift_func_uint8_t_u_u(((l_657.f1 <= 18446744073709551608UL) , g_593), g_306[2])) == 0x3383L) | (*g_10)) != l_653[2][1]) != g_450))) || 1L))) >= g_161)) ^ l_653[1][0]) | 0x03FFL) < (-4L)), g_210[0][1])) ^ (*g_10)))) < g_260.f1)) == l_663) & g_592), (-9L))), 7)))), l_664[0][4][3])) > g_513[0][0].f3.f0)))
        { 
            uint8_t *l_669 = &l_657.f1;
            union U5 ***l_677[4] = {&l_675,&l_675,&l_675,&l_675};
            union U6 **l_686 = &g_342;
            int32_t l_689[7][2] = {{5L,5L},{5L,5L},{5L,5L},{5L,5L},{5L,5L},{5L,5L},{5L,5L}};
            int32_t l_712 = 0xE3430ABCL;
            union U1 l_727 = {0};
            int i, j;
            if ((safe_rshift_func_uint16_t_u_u((safe_lshift_func_uint16_t_u_s(0UL, (((((*l_669)++) , ((!(&l_662 != (void*)0)) , (((g_678 = l_675) != (l_653[3][1] , (g_680 = &g_679))) & (safe_mul_func_uint16_t_u_u((!((void*)0 == &g_91)), 0L))))) & 0UL) && g_273))), g_446.f4)))
            { 
                int32_t ***l_684[5] = {&l_642[3][0],&l_642[3][0],&l_642[3][0],&l_642[3][0],&l_642[3][0]};
                int i;
                l_685 = &g_10;
                g_513[0][0].f0 &= (*g_10);
                (*g_10) = (l_686 == (void*)0);
            }
            else
            { 
                int32_t ***l_723 = &l_685;
                for (l_663 = 12; (l_663 >= (-9)); --l_663)
                { 
                    uint16_t *l_690[5];
                    int8_t l_691[3][2] = {{0x90L,0x92L},{0x90L,0x90L},{0x92L,0x90L}};
                    int i, j;
                    for (i = 0; i < 5; i++)
                        l_690[i] = &g_162;
                    (*g_10) = (l_689[6][1] & (l_691[1][1] = 0x4558L));
                    if ((*g_10))
                        continue;
                    l_712 &= ((*g_10) = (((((g_692 & l_689[6][1]) && (+(safe_div_func_uint8_t_u_u((safe_rshift_func_uint16_t_u_u((++g_162), (((void*)0 == &g_324) < ((safe_rshift_func_uint8_t_u_s(((safe_lshift_func_int16_t_s_u((safe_rshift_func_uint16_t_u_u((safe_add_func_uint16_t_u_u((g_153 , (safe_sub_func_int64_t_s_s(g_368, 0xCFB0E0FCBE4BC186LL))), l_710)), 0)), g_126)) | g_306[0]), 1)) <= g_257.f1)))), l_691[1][0])))) , g_324) , &g_162) != l_711));
                }
                if ((safe_mod_func_int32_t_s_s((safe_mod_func_uint64_t_u_u((l_726[4][0] = (safe_sub_func_uint16_t_u_u((((safe_mod_func_int32_t_s_s((safe_rshift_func_uint16_t_u_u(((*l_711) = (0xB1A77ABCL || ((4L && ((l_653[1][1] , ((*l_723) = l_642[3][3])) == &g_10)) == (safe_add_func_int64_t_s_s(g_306[0], (g_513[0][0].f0 == 6UL)))))), g_451)), g_513[0][0].f1)) , g_103[0].f0) != 0x823E21C9L), g_593))), g_277)), 0x66EA76C2L)))
                { 
                    int32_t *l_728 = &g_339.f0;
                    l_728 = (l_727 , &g_69);
                    l_728 = func_35(l_729, g_291[2][2].f3);
                }
                else
                { 
                    int32_t l_737 = (-9L);
                    uint16_t l_743 = 0x0DC5L;
                    int32_t l_744[1];
                    int i;
                    for (i = 0; i < 1; i++)
                        l_744[i] = 0xF4D39C2DL;
                    l_738 |= (((0x91L >= (l_730 , (safe_mul_func_uint16_t_u_u(0x5A75L, ((*l_711) &= (safe_lshift_func_int16_t_s_s(((*g_10) ^ (g_513[0][0].f0 = ((g_103[0].f1.f0 <= ((*g_308) | (safe_lshift_func_int8_t_s_s(0x05L, 0)))) >= g_527))), l_737))))))) == (*g_308)) ^ l_712);
                    g_745 &= ((safe_rshift_func_int8_t_s_s(((void*)0 != l_741), (l_737 == (l_744[0] = l_743)))) && (*g_10));
                }
                g_10 = &l_689[0][0];
            }
            g_10 = func_35(g_367.f3, ((0x80B2L | (safe_lshift_func_uint8_t_u_u(l_748, 3))) , l_749));
            for (l_738 = 0; (l_738 <= 3); l_738 += 1)
            { 
                uint8_t l_770 = 0xD0L;
                int64_t ***l_773 = (void*)0;
                int32_t l_774 = 0L;
                int32_t l_776 = 0x1C638C37L;
                int32_t l_777[1];
                int32_t l_784 = 0x0451FEA9L;
                int i;
                for (i = 0; i < 1; i++)
                    l_777[i] = 0x5F7D15C7L;
                g_10 = func_35(l_9.f3, g_367.f3);
                for (g_218 = 0; (g_218 <= 3); g_218 += 1)
                { 
                    int8_t l_752 = 0x43L;
                    g_753--;
                }
                (*l_742) = (*l_686);
                if ((g_218 , ((g_771 = (g_146 , ((safe_div_func_int16_t_s_s((safe_lshift_func_uint8_t_u_u((safe_lshift_func_uint16_t_u_s((safe_sub_func_int8_t_s_s((g_324 , (safe_lshift_func_uint8_t_u_u(0x15L, 2))), (safe_mod_func_uint8_t_u_u(g_260.f0, 0xB5L)))), 8)), ((safe_mul_func_uint16_t_u_u(((*l_711) = l_770), 2L)) ^ (*g_10)))), l_689[6][1])) , g_771))) != (void*)0)))
                { 
                    int16_t l_775[1];
                    int i;
                    for (i = 0; i < 1; i++)
                        l_775[i] = 7L;
                    ++g_778;
                }
                else
                { 
                    int16_t l_785 = 0xAE3DL;
                    l_785 = ((*g_10) = (+(safe_mod_func_int16_t_s_s((1UL <= l_784), ((*l_711) = 65526UL)))));
                    (*g_10) = (-1L);
                }
                for (l_662 = 0; (l_662 <= 3); l_662 += 1)
                { 
                    return g_210[2][2];
                }
            }
        }
        else
        { 
            uint8_t l_789 = 1UL;
            int16_t *l_804 = &l_748;
            int16_t *l_805 = &g_277;
            if ((safe_lshift_func_uint16_t_u_u(((((!l_789) , &g_69) == (void*)0) || (g_527 = (((l_789 ^ (l_789 & (safe_mul_func_int8_t_s_s((safe_div_func_int64_t_s_s((safe_rshift_func_int16_t_s_u(((*l_805) = ((*l_804) = (safe_mul_func_int8_t_s_s(((18446744073709551608UL | (safe_sub_func_uint64_t_u_u((safe_sub_func_uint16_t_u_u((l_802 == (void*)0), 0x672CL)), l_803))) < l_789), l_789)))), g_291[2][2].f0)), (**g_771))), l_789)))) , (-1L)) > g_257.f1))), 5)))
            { 
                union U1 **l_806 = &g_604;
                union U3 *l_809 = &g_324;
                const union U6 l_810[5] = {{0L},{0L},{0L},{0L},{0L}};
                int32_t l_830[6][2] = {{0x9ADFBDA4L,0x9ADFBDA4L},{0x9ADFBDA4L,0x9ADFBDA4L},{0x9ADFBDA4L,0x9ADFBDA4L},{0x9ADFBDA4L,0x9ADFBDA4L},{0x9ADFBDA4L,0x9ADFBDA4L},{0x9ADFBDA4L,0x9ADFBDA4L}};
                int i, j;
                (*l_806) = ((g_103[0].f2.f0 , l_657.f1) , &g_605);
                if ((safe_rshift_func_uint16_t_u_u((l_809 != (l_810[0] , l_809)), 5)))
                { 
                    int8_t *l_812 = &g_593;
                    uint16_t l_821 = 1UL;
                    union U6 *l_826 = &g_339;
                    uint8_t *l_828 = &g_306[3];
                    l_830[5][0] = (func_6(l_811, func_35(func_39(l_812, (g_324 , l_812), ((safe_lshift_func_int8_t_s_u((((*l_828) = ((safe_lshift_func_int16_t_s_s((((*g_772) |= (((safe_sub_func_uint32_t_u_u((safe_add_func_int16_t_s_s(l_821, ((safe_mul_func_int16_t_s_s((safe_sub_func_int16_t_s_s((&l_657 == ((g_367 , g_260.f1) , l_826)), l_810[0].f1)), 0x3F60L)) , l_810[0].f0))), l_821)) > l_827) > (*g_10))) && l_810[0].f0), 12)) < (*g_308))) , l_829), l_789)) && g_103[0].f0)), l_9.f3)) , (*g_10));
                    l_831--;
                }
                else
                { 
                    int16_t **l_834 = &l_804;
                    g_307[0] = &g_308;
                    g_835 = l_834;
                    return g_692;
                }
                for (g_595 = (-10); (g_595 > 52); g_595 = safe_add_func_uint8_t_u_u(g_595, 9))
                { 
                    (*g_10) = ((void*)0 != &g_260);
                }
            }
            else
            { 
                g_10 = &g_11;
                g_291[2][2].f0 = ((*g_10) = ((void*)0 == &g_129));
            }
            return g_450;
        }
        l_839 ^= 1L;
        if ((*g_10))
        { 
            int64_t l_841 = 0x458335C159F72B7CLL;
            uint64_t l_863[3];
            int32_t l_883 = 0L;
            union U4 l_896 = {2L};
            int8_t *l_902[2];
            const int8_t l_907 = (-10L);
            union U4 *l_914[7][5] = {{&g_291[2][2],&g_291[2][2],&g_291[1][4],&g_291[2][2],&g_291[2][2]},{&g_513[0][0],(void*)0,&g_513[0][0],&g_513[0][0],&g_513[0][0]},{&g_291[2][2],&l_9,&l_9,&g_291[2][2],&l_9},{&g_513[0][0],(void*)0,&g_513[0][0],(void*)0,&g_513[0][0]},{&l_9,&g_291[2][2],&l_9,&l_9,&g_291[2][2]},{&g_513[0][0],&g_513[0][0],&g_513[0][0],(void*)0,&g_513[0][0]},{&g_291[2][2],&g_291[2][2],&g_291[1][4],&g_291[2][2],&g_291[2][2]}};
            union U4 **l_913 = &l_914[1][1];
            union U4 **l_915 = &l_914[1][1];
            union U4 ***l_916 = (void*)0;
            uint8_t l_939 = 1UL;
            uint16_t l_940[4] = {65534UL,65534UL,65534UL,65534UL};
            int i, j;
            for (i = 0; i < 3; i++)
                l_863[i] = 18446744073709551615UL;
            for (i = 0; i < 2; i++)
                l_902[i] = &l_653[2][1];
            if ((g_446.f4 & (((+(g_260.f0 , l_841)) == (((*g_772) < (safe_mod_func_uint64_t_u_u(((safe_add_func_uint8_t_u_u((safe_sub_func_uint16_t_u_u((safe_add_func_uint16_t_u_u((l_850 & ((g_126 , &g_679) != l_851[0])), l_852)), g_527)), 0x9EL)) > l_841), 9UL))) ^ (*g_10))) || (-1L))))
            { 
                uint8_t l_855 = 8UL;
                int64_t *l_862 = (void*)0;
                for (g_369 = (-25); (g_369 < 48); g_369 = safe_add_func_uint8_t_u_u(g_369, 7))
                { 
                    int64_t *l_860 = &g_126;
                    int64_t **l_861 = &l_860;
                    union U3 *l_865 = &g_324;
                    union U3 **l_864 = &l_865;
                    (*g_10) = (*g_10);
                    (*g_10) |= (l_855 | (safe_div_func_int8_t_s_s((safe_mod_func_int8_t_s_s((((*g_771) = (*g_771)) == (l_862 = ((*l_861) = (l_811 , l_860)))), (0xD6B0767DL || g_161))), l_863[0])));
                    (*l_864) = &g_324;
                }
            }
            else
            { 
                int64_t l_882[2];
                uint32_t l_885 = 0x7AB53B93L;
                int64_t l_887 = 8L;
                int i;
                for (i = 0; i < 2; i++)
                    l_882[i] = 0x4ACABA14126BD26CLL;
                (*g_10) = (&g_210[2][0] != ((((((safe_mul_func_int8_t_s_s((((safe_mul_func_uint8_t_u_u((((((safe_add_func_int32_t_s_s(3L, (safe_mod_func_int64_t_s_s((safe_mul_func_int16_t_s_s((((safe_rshift_func_int8_t_s_u((0xC1D03512L >= ((safe_sub_func_uint16_t_u_u((l_883 = (safe_lshift_func_int16_t_s_s(1L, l_882[0]))), 0L)) | l_863[1])), 6)) , (*g_308)) , (-1L)), l_751)), 0xC58AC4DF606B2D08LL)))) < g_884) <= l_885) || l_886) && 0x37E84C94A9DC7331LL), l_882[1])) >= l_882[1]) != 1L), l_863[1])) & l_887) & (*g_10)) != l_863[0]) & l_803) , &g_210[2][0]));
            }
            (*g_10) = (((g_146 , (safe_add_func_uint8_t_u_u((safe_lshift_func_int16_t_s_s(((safe_mul_func_int8_t_s_s((l_841 & (l_863[2] , ((safe_rshift_func_uint16_t_u_s((((func_6(l_896, &g_11) , 0L) , 0x66DCL) <= 1L), l_896.f0)) | 0xC1L))), g_61)) ^ l_897), l_898)), l_896.f3.f0))) & 4294967287UL) , (-4L));
            (*g_10) = ((((safe_sub_func_int64_t_s_s(((**g_771) = (l_901 == (func_21(func_27(l_902[1], l_903[0], (l_883 = l_841), l_9.f3, (l_863[0] <= (~(((((*g_308) = (safe_div_func_int16_t_s_s(l_896.f0, l_863[2]))) < l_863[0]) <= g_278[0][1][1]) & 4294967291UL)))), g_367.f1, &g_69, g_273, g_324) , (void*)0))), 18446744073709551615UL)) || (*g_10)) < l_907) ^ l_908);
            g_291[2][2].f0 |= (*g_10);
            if ((safe_lshift_func_uint16_t_u_s((l_9 , (safe_add_func_uint64_t_u_u((((g_273 < (l_913 != (g_917 = l_915))) < (l_907 > (safe_add_func_int64_t_s_s(l_921, (safe_sub_func_uint16_t_u_u(g_595, l_863[0])))))) != g_257.f0), (*g_772)))), l_883)))
            { 
                uint32_t l_929 = 0xCB251224L;
                union U5 l_934 = {-1L};
                for (g_525 = 0; (g_525 >= 5); g_525++)
                { 
                    int8_t l_927 = 0xCCL;
                    if ((*g_10))
                        break;
                    (*g_10) &= (safe_unary_minus_func_int16_t_s(l_927));
                }
                g_291[2][2].f0 |= ((*g_10) = ((+((l_929 <= (safe_mul_func_int8_t_s_s((l_940[0] = (g_146 , (((safe_mod_func_int32_t_s_s(((l_934 , (void*)0) == &g_306[1]), (safe_mod_func_int32_t_s_s((safe_mul_func_int8_t_s_s(((l_896.f0 &= l_939) ^ l_883), l_934.f2.f0)), l_907)))) >= l_934.f1.f0) | (*g_308)))), g_941))) | 0xDB4A199FL)) , (*g_10)));
            }
            else
            { 
                uint8_t l_943 = 1UL;
                union U5 *l_955 = &g_956;
                int32_t l_957 = 0x166CF4EBL;
                union U6 ***l_973 = &l_802;
                uint16_t *l_974[5][6][2];
                int8_t l_979[6][4] = {{0x40L,0x40L,0x05L,0x40L},{0x40L,8L,8L,0x40L},{8L,0x40L,8L,8L},{0x40L,0x40L,0x05L,0x40L},{0x40L,8L,8L,0x40L},{8L,0x40L,8L,8L}};
                int16_t *l_980 = &l_748;
                int i, j, k;
                for (i = 0; i < 5; i++)
                {
                    for (j = 0; j < 6; j++)
                    {
                        for (k = 0; k < 2; k++)
                            l_974[i][j][k] = &l_940[0];
                    }
                }
                for (l_850 = 0; (l_850 <= 1); l_850 += 1)
                { 
                    uint8_t *l_953 = &l_657.f1;
                    int i;
                    (*g_10) = l_896.f3.f0;
                    l_896.f0 &= ((((!l_943) >= (safe_add_func_uint16_t_u_u(g_260.f0, (g_103[0].f0 == (l_943 , (safe_rshift_func_int16_t_s_u((safe_rshift_func_int16_t_s_u((((((func_39(l_902[0], l_902[l_850], (((g_593 = (+((*g_10) = (safe_mul_func_uint8_t_u_u(((*l_953) = g_291[2][2].f1), 0xBFL))))) & g_162) & l_943)) , 0L) || l_943) > 0xF58C5FFC4BD3DE88LL) > 1L) >= (*g_772)), g_291[2][2].f0)), 15))))))) > l_954) > (*g_772));
                    g_604 = (void*)0;
                    l_955 = (*g_678);
                }
                ++l_958;
                l_957 ^= (-9L);
                (*g_10) = ((safe_rshift_func_uint16_t_u_s(((*l_741) == (void*)0), 6)) <= (((*l_980) = (0x0EB62C7B86BABA68LL == (safe_lshift_func_int8_t_s_s((safe_lshift_func_uint16_t_u_s(((*l_711)--), ((safe_mul_func_uint16_t_u_u((g_129 = (l_940[0] && (g_971 == ((*l_973) = l_972)))), (safe_mod_func_int16_t_s_s((safe_mul_func_int8_t_s_s(l_979[5][2], 0xA8L)), 65534UL)))) > g_273))), 4)))) <= l_957));
                for (l_939 = 0; (l_939 == 20); ++l_939)
                { 
                    return g_278[2][2][3];
                }
            }
        }
        else
        { 
            return g_69;
        }
    }
    else
    { 
        const union U5 l_1002 = {1L};
        uint64_t **l_1012[6] = {&g_308,&g_308,&g_308,&g_308,&g_308,&g_308};
        union U6 l_1024 = {0xB433212DL};
        int32_t *l_1027 = &l_9.f0;
        uint64_t *l_1036[4];
        int8_t *l_1049[1];
        int i;
        for (i = 0; i < 4; i++)
            l_1036[i] = &l_738;
        for (i = 0; i < 1; i++)
            l_1049[i] = &g_956.f4;
        for (g_368 = 13; (g_368 != 4); --g_368)
        { 
            if ((*g_10))
                break;
        }
        for (g_525 = (-10); (g_525 < (-5)); g_525++)
        { 
            uint64_t *l_1035 = (void*)0;
            uint16_t *l_1038 = &g_229;
            int32_t l_1050[2][3][6] = {{{7L,(-8L),0xEFC45604L,1L,0xEFC45604L,(-8L)},{7L,0x05583409L,1L,0x6FEEF7B8L,1L,5L},{0x6877BEB3L,1L,7L,0x605492D4L,0x605492D4L,7L}},{{1L,1L,0xEEFB49A3L,0x6877BEB3L,1L,0x605492D4L},{0x6877BEB3L,1L,0x605492D4L,(-8L),0x742732DBL,(-8L)},{0x605492D4L,0x6877BEB3L,0x605492D4L,0x05583409L,0xEEFB49A3L,7L}}};
            union U1 l_1051 = {0};
            uint32_t l_1052 = 8UL;
            int64_t ***l_1078[1][7] = {{&l_1076,&l_1076,&l_1076,&l_1076,&l_1076,&l_1076,&l_1076}};
            uint8_t l_1081 = 0x63L;
            int32_t *l_1082 = &l_1050[1][1][0];
            int16_t l_1090 = 0L;
            int8_t *****l_1093 = (void*)0;
            int8_t *****l_1094 = (void*)0;
            int8_t *****l_1095 = (void*)0;
            int8_t *****l_1096 = &g_1091[4][0];
            int i, j, k;
            for (l_898 = 19; (l_898 <= 3); l_898 = safe_sub_func_int8_t_s_s(l_898, 1))
            { 
                uint8_t l_1004 = 0xE6L;
                uint8_t *l_1005 = &l_827;
                uint64_t *l_1034 = &g_252;
                uint64_t l_1045 = 0x209D3A90318E6C7ELL;
                union U4 *l_1062[5] = {&l_9,&l_9,&l_9,&l_9,&l_9};
                int i;
            }
            if ((*g_10))
                continue;
        }
        return g_513[0][0].f1;
    }
    return g_451;
}



static int32_t * func_2(union U1  p_3, uint8_t  p_4, int32_t  p_5)
{ 
    uint16_t l_281 = 65535UL;
    int32_t l_552 = 1L;
    int32_t *l_558[1][1][7];
    union U1 *l_602[4] = {(void*)0,(void*)0,(void*)0,(void*)0};
    int32_t *l_608[2];
    const struct S0 l_622[4][1] = {{{0x0B05777FL}},{{0UL}},{{0x0B05777FL}},{{0UL}}};
    int32_t *l_641 = &g_69;
    int i, j, k;
    for (i = 0; i < 1; i++)
    {
        for (j = 0; j < 1; j++)
        {
            for (k = 0; k < 7; k++)
                l_558[i][j][k] = &g_513[0][0].f0;
        }
    }
    for (i = 0; i < 2; i++)
        l_608[i] = &g_513[0][0].f0;
    for (p_5 = 0; (p_5 >= 12); p_5 = safe_add_func_int32_t_s_s(p_5, 5))
    { 
        int32_t *l_20 = (void*)0;
        int8_t *l_33 = &g_34;
        struct S0 l_38 = {5UL};
        union U3 l_283[6][1][3] = {{{{0},{0},{0}}},{{{0},{0},{0}}},{{{0},{0},{0}}},{{{0},{0},{0}}},{{{0},{0},{0}}},{{{0},{0},{0}}}};
        const union U5 l_553 = {-2L};
        const int16_t **l_557 = &g_555[2];
        const int16_t ***l_556 = &l_557;
        int8_t l_582 = 1L;
        int32_t l_584 = 0x31548FA2L;
        int32_t l_590 = 9L;
        int32_t l_591[4] = {(-1L),(-1L),(-1L),(-1L)};
        int8_t l_619 = 0x3FL;
        int i, j, k;
        l_552 |= (g_11 ^ ((p_5 >= func_15(l_20, func_21(func_27(l_33, func_35(l_38, func_39(l_33, &g_34, g_34)), l_281, g_103[0].f2, g_129), g_103[0].f2.f0, &g_11, p_5, l_283[1][0][2]), l_281, &g_11)) & l_281));
        (*l_556) = (l_553 , g_554);
        l_558[0][0][4] = &l_552;
        if (((*g_10) ^= (0xCD31L > g_103[0].f4)))
        { 
            int32_t l_583[5];
            int32_t l_588 = 1L;
            int32_t l_589 = 0xAF80D826L;
            int32_t l_594 = 0x60978172L;
            int i;
            for (i = 0; i < 5; i++)
                l_583[i] = 0xEE2744B2L;
            if ((*g_10))
                break;
            for (p_4 = 19; (p_4 == 23); p_4 = safe_add_func_int8_t_s_s(p_4, 2))
            { 
                union U5 l_579 = {8L};
                for (g_263 = 0; (g_263 <= 2); g_263 += 1)
                { 
                    int32_t l_580[4];
                    int32_t l_581[1][2][6] = {{{5L,5L,5L,5L,5L,5L},{5L,5L,5L,5L,5L,5L}}};
                    int32_t **l_585 = (void*)0;
                    int32_t **l_586 = (void*)0;
                    int32_t **l_587 = &l_558[0][0][2];
                    int i, j, k;
                    for (i = 0; i < 4; i++)
                        l_580[i] = 0x30FE8C07L;
                    (*g_10) = (((((((safe_unary_minus_func_int32_t_s((safe_rshift_func_int8_t_s_s((safe_add_func_int8_t_s_s(g_306[(g_263 + 2)], ((g_278[(g_263 + 1)][g_263][g_263] = 0x66D2B1F3L) , (!(((((safe_rshift_func_uint8_t_u_u((g_324 , (g_306[(g_263 + 2)] & (((safe_div_func_uint32_t_u_u((safe_rshift_func_int16_t_s_u((safe_add_func_int16_t_s_s((safe_rshift_func_uint8_t_u_s((((((*g_10) && 0L) && (safe_rshift_func_int16_t_s_u(((((l_580[2] = (l_579 , g_278[(g_263 + 1)][g_263][g_263])) || 1UL) ^ (*g_10)) != g_129), 3))) >= (-3L)) , 7UL), 2)), l_581[0][1][4])), g_451)), p_5)) | (*g_308)) || 0x75AE70F5L))), p_4)) != p_4) || g_291[2][2].f1) ^ l_582) ^ p_5))))), l_579.f4)))) ^ l_583[2]) ^ 0xB3L) | 0x31C7F9F0L) , 18446744073709551615UL) || l_584) >= p_4);
                    (*g_10) ^= 1L;
                    (*l_587) = (void*)0;
                    g_595--;
                }
                for (g_162 = 0; (g_162 <= 2); g_162 += 1)
                { 
                    uint8_t l_598 = 1UL;
                    union U1 **l_601[1];
                    int32_t **l_609 = (void*)0;
                    int32_t **l_610[1][4];
                    int i, j, k;
                    for (i = 0; i < 1; i++)
                        l_601[i] = (void*)0;
                    for (i = 0; i < 1; i++)
                    {
                        for (j = 0; j < 4; j++)
                            l_610[i][j] = &l_558[0][0][3];
                    }
                    l_598++;
                    if (g_278[(g_162 + 1)][g_162][g_162])
                        continue;
                    g_604 = (l_602[3] = &g_79);
                }
            }
            (*g_10) = 0x0686054BL;
            if ((*g_10))
                break;
            return &g_11;
        }
        else
        { 
            uint32_t l_638 = 0x008CA34DL;
            for (g_595 = 0; (g_595 != 36); g_595 = safe_add_func_uint32_t_u_u(g_595, 9))
            { 
                union U3 * const l_615 = &l_283[0][0][1];
                const uint64_t **l_629[5];
                const uint64_t ***l_628 = &l_629[0];
                int32_t l_632 = (-1L);
                int32_t l_637[4][2] = {{0L,0L},{0L,0L},{0L,0L},{0L,0L}};
                int i, j;
                for (i = 0; i < 5; i++)
                    l_629[i] = (void*)0;
                for (g_61 = 4; (g_61 >= 3); g_61 = safe_sub_func_uint8_t_u_u(g_61, 2))
                { 
                    union U3 **l_616 = (void*)0;
                    union U3 *l_618 = &g_324;
                    union U3 **l_617 = &l_618;
                    (*l_617) = l_615;
                    if (l_619)
                        break;
                    return &g_69;
                }
                for (g_446.f4 = (-24); (g_446.f4 != 24); g_446.f4 = safe_add_func_uint8_t_u_u(g_446.f4, 4))
                { 
                    int32_t **l_623 = &l_558[0][0][4];
                    const uint64_t ****l_630 = (void*)0;
                    const uint64_t ****l_631 = &l_628;
                    int64_t *l_635 = &g_161;
                    uint32_t *l_636[7][5][4] = {{{&g_527,&g_210[0][1],&g_527,&g_210[0][1]},{&g_218,&g_278[1][1][3],&g_527,(void*)0},{&g_527,&g_527,&g_218,(void*)0},{&g_278[1][1][3],&g_278[1][1][3],&g_278[1][1][3],&g_210[0][1]},{&g_278[1][1][3],&g_210[0][1],&g_218,&g_210[3][1]}},{{&g_527,&g_210[0][1],&g_527,&g_210[0][1]},{&g_218,&g_278[1][1][3],&g_527,(void*)0},{&g_527,&g_527,&g_218,(void*)0},{&g_278[1][1][3],&g_278[1][1][3],&g_278[1][1][3],&g_210[0][1]},{&g_278[1][1][3],&g_210[0][1],&g_218,&g_210[3][1]}},{{&g_527,&g_210[0][1],&g_527,&g_210[0][1]},{&g_218,&g_278[1][1][3],&g_527,(void*)0},{&g_527,&g_527,&g_218,(void*)0},{&g_278[1][1][3],&g_278[1][1][3],&g_278[1][1][3],&g_210[0][1]},{&g_278[1][1][3],&g_210[0][1],&g_218,&g_210[3][1]}},{{&g_527,&g_210[0][1],&g_527,&g_210[0][1]},{&g_218,&g_278[1][1][3],&g_527,(void*)0},{&g_527,&g_527,&g_218,(void*)0},{&g_278[1][1][3],&g_278[1][1][3],&g_278[1][1][3],&g_210[0][1]},{&g_278[1][1][3],&g_210[0][1],&g_218,&g_210[3][1]}},{{&g_527,&g_210[0][1],&g_527,&g_210[0][1]},{&g_218,&g_278[1][1][3],&g_527,(void*)0},{&g_527,&g_527,&g_218,(void*)0},{&g_278[1][1][3],&g_278[1][1][3],&g_278[1][1][3],&g_210[0][1]},{&g_278[1][1][3],&g_210[0][1],&g_218,&g_210[3][1]}},{{&g_527,&g_210[0][1],&g_527,&g_210[0][1]},{&g_218,&g_278[1][1][3],&g_527,(void*)0},{&g_527,&g_527,&g_218,(void*)0},{&g_278[1][1][3],&g_278[1][1][3],&g_278[1][1][3],&g_210[0][1]},{&g_278[1][1][3],&g_210[3][1],&g_278[1][1][3],(void*)0}},{{&g_218,&g_210[3][1],&g_527,&g_210[3][1]},{&g_278[1][1][3],&g_527,&g_527,&g_278[1][1][3]},{&g_218,&g_210[0][1],&g_278[1][1][3],&g_278[1][1][3]},{&g_527,&g_527,&g_527,&g_210[3][1]},{&g_527,&g_210[3][1],&g_278[1][1][3],(void*)0}}};
                    int i, j, k;
                    (*l_623) = func_35(l_553.f1, l_622[1][0]);
                }
                l_638--;
                if (p_5)
                    break;
            }
        }
    }
    return l_641;
}



static union U1  func_6(union U4  p_7, int32_t * p_8)
{ 
    union U1 l_12 = {0};
    return l_12;
}



static int16_t  func_15(int32_t * p_16, union U5  p_17, uint32_t  p_18, int32_t * p_19)
{ 
    int8_t ***l_292 = &g_91;
    int32_t l_293[4][6][4] = {{{0x1C812790L,0x1C812790L,(-5L),0x3293621CL},{(-5L),0x3293621CL,0xA4E89F97L,1L},{1L,5L,0x1C812790L,0xA4E89F97L},{0x4D6AA6F8L,5L,0x251514BAL,1L},{5L,0x3293621CL,0xEE195E1BL,0x3293621CL},{0x6959912AL,0x1C812790L,1L,1L}},{{0xEE195E1BL,0x43F5AAB5L,(-9L),(-4L)},{1L,(-9L),5L,1L},{1L,(-5L),(-9L),0L},{0xEE195E1BL,1L,1L,0xEE195E1BL},{0x6959912AL,1L,0xEE195E1BL,1L},{5L,0L,0x251514BAL,0xEB01D0E7L}},{{0x4D6AA6F8L,(-4L),0x1C812790L,0xEB01D0E7L},{1L,0L,0xA4E89F97L,1L},{(-5L),1L,(-5L),0xEE195E1BL},{0x1C812790L,1L,1L,0L},{0xEB01D0E7L,(-5L),1L,1L},{0x3293621CL,(-9L),1L,(-4L)}},{{0xEB01D0E7L,0x43F5AAB5L,1L,1L},{0x1C812790L,0x1C812790L,(-5L),0x3293621CL},{(-5L),0x3293621CL,0xA4E89F97L,1L},{1L,5L,0x1C812790L,0xA4E89F97L},{0x4D6AA6F8L,5L,0x251514BAL,1L},{5L,0x3293621CL,0xEE195E1BL,0x3293621CL}}};
    int16_t *l_294[3][7][3] = {{{&g_277,(void*)0,(void*)0},{(void*)0,&g_277,(void*)0},{&g_277,&g_277,&g_273},{&g_277,(void*)0,(void*)0},{&g_277,&g_277,(void*)0},{&g_273,(void*)0,(void*)0},{&g_277,&g_277,(void*)0}},{{&g_273,&g_277,(void*)0},{&g_277,(void*)0,(void*)0},{&g_277,&g_273,(void*)0},{&g_277,(void*)0,(void*)0},{(void*)0,&g_277,(void*)0},{&g_277,&g_277,&g_273},{&g_277,(void*)0,(void*)0}},{{&g_277,&g_277,(void*)0},{&g_273,(void*)0,(void*)0},{&g_277,&g_277,(void*)0},{&g_273,&g_277,(void*)0},{&g_277,(void*)0,(void*)0},{&g_277,&g_273,(void*)0},{&g_277,(void*)0,(void*)0}}};
    int32_t l_295 = 0x88194AD0L;
    int32_t *l_296 = &g_69;
    uint8_t *l_305 = &g_153;
    int8_t l_309 = 0xAFL;
    uint64_t l_326 = 0xC33E2BE75F27348CLL;
    int8_t l_329 = 0x1EL;
    int64_t l_343 = (-1L);
    union U5 l_358 = {0xDB7EAFB5L};
    union U4 l_396 = {-1L};
    union U6 **l_419[1][5] = {{&g_342,&g_342,&g_342,&g_342,&g_342}};
    union U5 *l_465 = &l_358;
    union U5 **l_464 = &l_465;
    int32_t l_483[7] = {0L,0L,0L,0L,0L,0L,0L};
    int16_t l_490[2][3];
    int32_t *l_543 = (void*)0;
    int32_t *l_544 = &g_339.f0;
    int32_t *l_545 = &l_396.f0;
    int32_t *l_546 = &g_367.f0;
    int32_t *l_547 = &g_446.f0;
    int32_t *l_548[1];
    uint32_t l_549 = 0x6A9A56D5L;
    int i, j, k;
    for (i = 0; i < 2; i++)
    {
        for (j = 0; j < 3; j++)
            l_490[i][j] = (-1L);
    }
    for (i = 0; i < 1; i++)
        l_548[i] = &g_446.f0;
lbl_364:
    (*l_296) ^= ((g_34 < (safe_mul_func_int16_t_s_s((l_295 |= (safe_mul_func_uint16_t_u_u(((safe_sub_func_uint8_t_u_u((g_291[2][2] , (l_292 == l_292)), (l_293[0][0][1] == p_18))) , g_273), 0L))), p_17.f4))) != g_291[2][2].f0);
lbl_542:
    g_291[2][2].f0 = 0xBA7C000DL;
    if ((*g_10))
    { 
        uint32_t l_297 = 0x8EDC49FBL;
        int8_t *l_302[6][3][3];
        int32_t **l_310[6] = {&l_296,&l_296,&l_296,&l_296,&l_296,&l_296};
        uint16_t *l_315 = &g_194;
        int32_t l_325 = 0xFB6EF145L;
        uint32_t l_327[2];
        int64_t *l_328 = &g_61;
        uint32_t l_375[4] = {0xF21BBBA7L,0xF21BBBA7L,0xF21BBBA7L,0xF21BBBA7L};
        int i, j, k;
        for (i = 0; i < 6; i++)
        {
            for (j = 0; j < 3; j++)
            {
                for (k = 0; k < 3; k++)
                    l_302[i][j][k] = (void*)0;
            }
        }
        for (i = 0; i < 2; i++)
            l_327[i] = 3UL;
        l_297 = (*g_10);
        p_16 = ((l_295 = (l_309 ^= ((*l_296) = (((((((g_210[0][1] == (safe_div_func_uint8_t_u_u((safe_mul_func_uint16_t_u_u(((8L && (((func_39(&g_34, l_302[4][0][1], (((-1L) ^ (safe_mul_func_uint8_t_u_u((l_305 != ((*l_296) , (void*)0)), 0xEBL))) ^ 4UL)) , g_146) , &g_121[0]) == (void*)0)) <= p_17.f0), 0xB81EL)), g_306[0]))) <= g_103[0].f4) , g_307[0]) == (void*)0) , (void*)0) != (void*)0) != g_306[0])))) , p_19);
        g_291[2][2].f0 &= ((l_329 ^= (safe_rshift_func_uint8_t_u_s(p_17.f0, (((*l_328) = ((((safe_div_func_int16_t_s_s(p_17.f4, ((*l_315) &= p_17.f0))) || (((0xBFL & ((safe_mod_func_uint64_t_u_u(0x2C804060ED0DC36ELL, (safe_add_func_int64_t_s_s((((safe_div_func_int8_t_s_s((safe_rshift_func_uint16_t_u_u((p_17.f0 && p_17.f2.f0), 15)), g_194)) , g_324) , g_69), (-1L))))) ^ (-1L))) > l_325) & l_326)) < 8L) <= l_327[1])) <= p_17.f2.f0)))) || 0UL);
        for (p_17.f4 = 0; (p_17.f4 > (-2)); --p_17.f4)
        { 
            int64_t l_350 = (-9L);
            struct S0 l_355 = {0x00D05015L};
            int32_t l_359 = 0xB41B177AL;
            for (g_69 = 0; (g_69 > 18); g_69++)
            { 
                union U3 l_340 = {0};
                for (l_297 = 0; (l_297 <= 2); l_297 += 1)
                { 
                    union U6 *l_338 = &g_339;
                    union U6 **l_341[6][5] = {{&l_338,(void*)0,(void*)0,&l_338,(void*)0},{&l_338,(void*)0,(void*)0,&l_338,&l_338},{(void*)0,&l_338,&l_338,(void*)0,(void*)0},{&l_338,&l_338,&l_338,&l_338,&l_338},{(void*)0,(void*)0,&l_338,(void*)0,&l_338},{(void*)0,(void*)0,&l_338,&l_338,(void*)0}};
                    int i, j, k;
                    if (g_278[(l_297 + 1)][l_297][(l_297 + 2)])
                        break;
                    l_343 = ((+g_278[l_297][l_297][(l_297 + 2)]) ^ ((safe_unary_minus_func_uint8_t_u(((((++(*g_308)) | (p_17.f4 < (l_338 == (g_342 = (l_340 , (void*)0))))) || (((*p_19) < (g_324 , 0xBD485829L)) == g_278[l_297][l_297][(l_297 + 2)])) >= (*l_296)))) ^ 0x5A1AL));
                }
                l_293[0][0][1] = 1L;
                l_350 ^= (safe_rshift_func_uint8_t_u_s(253UL, (safe_add_func_uint16_t_u_u((safe_rshift_func_uint8_t_u_s(g_306[0], 2)), ((g_291[2][2].f0 <= p_18) & 0x67L)))));
            }
            for (l_325 = 6; (l_325 < (-26)); l_325 = safe_sub_func_int32_t_s_s(l_325, 2))
            { 
                uint32_t l_354 = 0x73B34546L;
                union U5 l_363 = {1L};
                union U4 * const l_365 = &g_291[2][2];
                int8_t *l_378 = &l_329;
                const union U6 *l_379 = &g_257;
                const union U6 **l_380 = &g_256;
            }
            for (g_368 = 20; (g_368 <= 20); g_368++)
            { 
                for (g_69 = 0; (g_69 <= 2); g_69 += 1)
                { 
                    g_291[2][2].f0 = (*g_10);
                }
            }
        }
        for (l_358.f3 = 0; l_358.f3 < 4; l_358.f3 += 1)
        {
            for (g_69 = 0; g_69 < 3; g_69 += 1)
            {
                g_210[l_358.f3][g_69] = 0xB2461A17L;
            }
        }
    }
    else
    { 
        uint16_t l_390 = 3UL;
        int64_t l_403 = 0x3DA05A86C40AED3FLL;
        int32_t l_406 = 1L;
        int32_t l_409 = 4L;
        const int64_t l_410 = 0xFE09AED7EF58F447LL;
        int32_t l_412 = 0x0FFDB39CL;
        for (p_17.f0 = 0; (p_17.f0 <= (-7)); p_17.f0 = safe_sub_func_int32_t_s_s(p_17.f0, 9))
        { 
            uint16_t l_404 = 0UL;
            uint8_t *l_405 = (void*)0;
            uint8_t *l_407 = &g_306[0];
            uint16_t *l_408 = &g_129;
            int32_t *l_411[5] = {&l_396.f0,&l_396.f0,&l_396.f0,&l_396.f0,&l_396.f0};
            int i;
            l_412 = ((((l_409 |= ((g_291[2][2].f0 = (safe_mod_func_int8_t_s_s((safe_rshift_func_uint16_t_u_s(((-1L) < (!((((*l_296) = ((*l_408) = (l_390 & (p_17.f1.f0 >= (+((*l_407) ^= (safe_lshift_func_uint16_t_u_u((g_11 <= (safe_mul_func_uint8_t_u_u((l_406 = ((*l_305) ^= ((((l_396 , (safe_mul_func_uint8_t_u_u((((((safe_rshift_func_uint16_t_u_u((l_403 = (0L == (safe_div_func_uint8_t_u_u(g_260.f1, l_390)))), 6)) , (*g_120)) == (void*)0) | g_126) ^ l_404), p_18))) , l_404) < (*l_296)) == 0L))), 0xE8L))), 10)))))))) || l_404) > p_17.f4))), g_291[2][2].f1)), p_17.f1.f0))) | (*g_10))) & l_410) <= l_404) > l_404);
            return (*l_296);
        }
    }
    for (g_69 = 0; (g_69 > (-10)); --g_69)
    { 
        uint64_t l_415 = 0xA2B257DA44CE65BDLL;
        union U6 l_418 = {7L};
        int32_t *l_420[7] = {&l_396.f0,(void*)0,(void*)0,&l_396.f0,(void*)0,(void*)0,&l_396.f0};
        int32_t l_421 = (-10L);
        union U5 *l_447 = (void*)0;
        union U3 *l_460 = (void*)0;
        uint8_t l_462 = 0x52L;
        uint32_t *l_472 = &g_210[1][0];
        int64_t *l_489 = &g_61;
        union U1 l_516 = {0};
        int16_t l_541 = 1L;
        int i;
        ++l_415;
        l_421 = (l_418 , (((((*l_296) , (0x0CD92A08017210F9LL > ((void*)0 == l_419[0][1]))) , l_415) && (p_18 > p_17.f4)) || (*l_296)));
        for (p_17.f0 = 0; (p_17.f0 == (-11)); p_17.f0 = safe_sub_func_int16_t_s_s(p_17.f0, 7))
        { 
            uint32_t l_441 = 0xD464F1D1L;
            int32_t l_443 = 0L;
            union U5 *l_445 = &g_446;
            struct S0 l_448 = {0x537F280FL};
            int64_t l_452[2];
            int32_t l_456 = 0x73DE4045L;
            union U3 **l_461 = &l_460;
            union U6 ***l_463 = &l_419[0][1];
            int i;
            for (i = 0; i < 2; i++)
                l_452[i] = (-10L);
            for (l_295 = (-2); (l_295 < (-17)); l_295 = safe_sub_func_int32_t_s_s(l_295, 7))
            { 
                int16_t l_428[4][5][3] = {{{3L,0x6D2EL,(-1L)},{0x32B7L,0xDB62L,0x6C39L},{0xA453L,0xA453L,(-6L)},{1L,0xA453L,0xAEBEL},{0xE76BL,0xDB62L,0xA453L}},{{0L,0x6D2EL,0xB723L},{0x6C39L,0xE76BL,0xA453L},{0L,0xAEBEL,0xAEBEL},{6L,3L,(-6L)},{6L,(-6L),0x6C39L}},{{0L,1L,(-1L)},{0x6C39L,0L,(-1L)},{0L,1L,0x32B7L},{0xE76BL,(-6L),0xE76BL},{1L,3L,0xE76BL}},{{0xA453L,0xAEBEL,0x32B7L},{0x32B7L,0xE76BL,(-1L)},{3L,0x6D2EL,(-1L)},{0x32B7L,0xDB62L,0x6C39L},{0xA453L,0xA453L,(-6L)}}};
                uint64_t **l_429 = &g_308;
                int64_t *l_440[4][1] = {{(void*)0},{&g_161},{(void*)0},{&g_161}};
                int64_t l_442[4] = {0x34601BA04E9CB992LL,0x34601BA04E9CB992LL,0x34601BA04E9CB992LL,0x34601BA04E9CB992LL};
                int32_t l_449 = 9L;
                int32_t l_453 = 0x8F20164FL;
                int32_t l_454 = 0xCD0FF930L;
                int32_t l_455 = 0x11896346L;
                uint8_t l_457 = 0x06L;
                int i, j, k;
                if (l_309)
                    goto lbl_364;
                for (l_326 = 27; (l_326 == 29); l_326 = safe_add_func_int16_t_s_s(l_326, 7))
                { 
                    l_428[2][1][0] = (*l_296);
                    if (l_428[2][1][0])
                        break;
                }
                for (g_339.f1 = 0; (g_339.f1 <= 3); g_339.f1 += 1)
                { 
                    int i, j, k;
                    return l_293[g_339.f1][(g_339.f1 + 2)][g_339.f1];
                }
                if ((l_443 = (l_396.f0 &= ((l_429 != (g_146.f0 , l_429)) == ((safe_div_func_int64_t_s_s((g_291[2][2].f3 , (((-2L) | 0x2D5A25068C64CD6CLL) , ((((((safe_mul_func_uint8_t_u_u((((safe_mod_func_int32_t_s_s(((safe_mul_func_uint16_t_u_u((safe_mul_func_uint8_t_u_u(((*l_305) = ((g_161 |= 6L) <= 6L)), p_17.f1.f0)), 8L)) || l_441), l_428[1][1][1])) & p_17.f4) != 1UL), 1L)) , 0x0BL) <= 0xB8L) ^ p_17.f0) , l_442[2]) && (*l_296)))), 0xEC3158E657943462LL)) > 1UL)))))
                { 
                    union U5 **l_444[1];
                    int i;
                    for (i = 0; i < 1; i++)
                        l_444[i] = (void*)0;
                    l_445 = &g_103[2];
                    l_447 = &g_446;
                    if ((*p_19))
                        break;
                    l_443 |= (l_358.f2 , (l_448 , (*g_10)));
                }
                else
                { 
                    if (l_442[2])
                        break;
                }
                l_457--;
            }
            (*l_461) = l_460;
            if (l_462)
                continue;
            (*l_463) = (void*)0;
        }
        g_367.f0 = (g_324 , (*g_10));
        if ((p_17.f0 = (l_464 == ((safe_lshift_func_int8_t_s_s((g_367.f3.f0 | (safe_sub_func_int16_t_s_s((((safe_div_func_int64_t_s_s(p_17.f0, ((*g_308) = (*l_296)))) , p_18) ^ ((*l_472) = p_17.f1.f0)), 0xC2C1L))), p_17.f1.f0)) , &l_447))))
        { 
            int64_t *l_476 = (void*)0;
            int64_t **l_475 = &l_476;
            const union U6 ***l_478 = (void*)0;
            const union U6 ****l_477 = &l_478;
            const int32_t l_488 = 0xA8BBC1E5L;
            int32_t *l_502 = (void*)0;
            struct S0 l_503 = {0x336F2855L};
            union U2 l_506 = {{18446744073709551615UL}};
            int32_t l_509 = 0x303C48A4L;
            union U4 *l_512 = &g_513[0][0];
            uint64_t *l_517 = &g_252;
            int32_t l_522[5][3] = {{1L,(-2L),1L},{1L,(-4L),(-2L)},{(-4L),1L,1L},{(-2L),1L,7L},{0x443F96DBL,(-4L),(-1L)}};
            uint64_t ***l_531[5] = {(void*)0,(void*)0,(void*)0,(void*)0,(void*)0};
            uint64_t ****l_530 = &l_531[4];
            uint64_t ***l_533 = &g_307[0];
            uint64_t ****l_532 = &l_533;
            int i, j;
            l_490[1][0] = (safe_mul_func_int16_t_s_s(g_153, (((*l_475) = &g_61) != (((((*l_477) = (void*)0) == g_479) || (g_273 = (((((~((safe_add_func_int8_t_s_s(3L, (p_17.f4 |= l_483[2]))) & (safe_mul_func_uint8_t_u_u((safe_add_func_int8_t_s_s((((((*g_10) & 1UL) & g_194) < g_339.f1) >= p_18), g_103[0].f0)), l_488)))) >= p_18) < 7UL) ^ (*g_10)) ^ (-10L)))) , l_489))));
            if ((*p_19))
            { 
                int8_t *l_501 = &g_103[0].f4;
                uint8_t *l_507 = &l_462;
                int32_t l_508 = 0xDB982C43L;
                union U4 *l_510[2];
                union U4 **l_511[7][5][1] = {{{&l_510[1]},{&l_510[0]},{&l_510[0]},{&l_510[1]},{&l_510[0]}},{{&l_510[0]},{&l_510[1]},{(void*)0},{&l_510[1]},{(void*)0}},{{&l_510[1]},{&l_510[0]},{&l_510[0]},{&l_510[1]},{&l_510[0]}},{{&l_510[0]},{&l_510[1]},{(void*)0},{&l_510[1]},{(void*)0}},{{&l_510[1]},{&l_510[0]},{&l_510[0]},{&l_510[1]},{&l_510[0]}},{{&l_510[0]},{&l_510[1]},{(void*)0},{&l_510[1]},{(void*)0}},{{&l_510[1]},{&l_510[0]},{&l_510[0]},{&l_510[1]},{&l_510[0]}}};
                int i, j, k;
                for (i = 0; i < 2; i++)
                    l_510[i] = &l_396;
                l_509 = (((safe_div_func_int32_t_s_s((p_17.f0 = (safe_div_func_int64_t_s_s((safe_div_func_int64_t_s_s(((safe_mod_func_uint16_t_u_u((((safe_rshift_func_int8_t_s_s(((&g_306[6] != (l_507 = func_27(l_501, l_502, p_17.f4, (g_103[0].f1.f0 , l_503), (safe_sub_func_int64_t_s_s((l_506 , 0xA49FF9D980DC22E9LL), g_194))))) & l_508), (*l_296))) > g_11) >= (*p_19)), 1L)) ^ p_18), (-1L))), 18446744073709551615UL))), (*g_10))) <= 0x7A81F883AA045F00LL) < p_18);
                l_512 = l_510[1];
            }
            else
            { 
                int8_t *l_519 = &l_329;
                int8_t **l_518 = &l_519;
                int32_t l_523 = 0x89BCA54AL;
                int32_t l_524 = (-1L);
                int32_t l_526 = 0xEB940253L;
                for (g_450 = 5; (g_450 <= 19); g_450++)
                { 
                    return g_278[1][1][3];
                }
                p_17.f0 = (((l_516 , ((((*g_308) == (&l_326 == l_517)) , &g_121[0]) != l_518)) | (safe_mul_func_uint8_t_u_u((0x7B29844B3BA55FE2LL & g_34), 0x8EL))) <= p_18);
                g_527--;
                g_103[0].f0 &= (*g_10);
            }
            (*l_532) = ((*l_530) = (void*)0);
        }
        else
        { 
            struct S0 *l_534 = (void*)0;
            struct S0 **l_535 = &l_534;
            int32_t *l_536 = (void*)0;
            int32_t **l_537 = (void*)0;
            int32_t **l_538 = &l_536;
            (*l_535) = l_534;
            (*l_538) = l_536;
            p_17.f0 ^= ((safe_rshift_func_int8_t_s_s(l_541, 3)) != p_18);
            if ((*l_296))
                break;
            if (g_153)
                goto lbl_542;
        }
    }
    l_549++;
    return g_194;
}



static union U5  func_21(int8_t * p_22, uint16_t  p_23, int32_t * p_24, int32_t  p_25, union U3  p_26)
{ 
    union U5 l_284 = {-4L};
    return l_284;
}



static int8_t * func_27(int8_t * p_28, int32_t * p_29, int8_t  p_30, struct S0  p_31, uint8_t  p_32)
{ 
    int8_t *l_282 = &g_34;
    return l_282;
}



static int32_t * func_35(struct S0  p_36, const struct S0  p_37)
{ 
    int32_t *l_279[4];
    int32_t **l_280 = &l_279[0];
    int i;
    for (i = 0; i < 4; i++)
        l_279[i] = &g_103[0].f0;
    (*l_280) = l_279[0];
    return &g_69;
}



static struct S0  func_39(int8_t * p_40, int8_t * p_41, uint64_t  p_42)
{ 
    int8_t *l_44[1];
    int8_t **l_43 = &l_44[0];
    union U4 l_55 = {0x39425A33L};
    int32_t *l_58 = &g_11;
    int32_t *l_59 = (void*)0;
    int32_t *l_60[3];
    int8_t ***l_62 = &l_43;
    union U3 l_102 = {0};
    uint16_t l_213 = 1UL;
    union U1 l_275 = {0};
    int i;
    for (i = 0; i < 1; i++)
        l_44[i] = &g_34;
    for (i = 0; i < 3; i++)
        l_60[i] = (void*)0;
    g_61 = (((*l_43) = p_41) != ((safe_rshift_func_int16_t_s_s((safe_div_func_uint64_t_u_u((safe_sub_func_int64_t_s_s(p_42, (p_42 | (safe_div_func_uint16_t_u_u((safe_sub_func_uint32_t_u_u(((l_55 , (safe_rshift_func_int8_t_s_s(0x77L, 7))) && (l_58 != l_58)), p_42)), p_42))))), g_34)), (*l_58))) , (void*)0));
    (*l_62) = &p_40;
    for (p_42 = 0; (p_42 <= 50); ++p_42)
    { 
        const int8_t **l_123 = &g_121[0];
        int32_t l_127[3][3] = {{0x95B8C608L,0x9A305481L,0x95B8C608L},{0xE1E3E4B8L,0xE1E3E4B8L,0xE1E3E4B8L},{0x95B8C608L,0x9A305481L,0x95B8C608L}};
        int8_t **l_141 = &l_44[0];
        int32_t l_147[2];
        int32_t l_228[3][1];
        uint64_t *l_251 = &g_252;
        union U5 l_266 = {0x5D6BB659L};
        int16_t *l_271 = (void*)0;
        int16_t *l_272 = &g_273;
        int16_t *l_276[1];
        int i, j;
        for (i = 0; i < 2; i++)
            l_147[i] = 0L;
        for (i = 0; i < 3; i++)
        {
            for (j = 0; j < 1; j++)
                l_228[i][j] = 0x76285456L;
        }
        for (i = 0; i < 1; i++)
            l_276[i] = &g_277;
        for (g_61 = 0; (g_61 == (-26)); g_61 = safe_sub_func_int8_t_s_s(g_61, 1))
        { 
            int32_t l_87 = 0x2EC213DBL;
            int32_t l_92[7] = {0L,0xC8A5E720L,0L,0L,0L,(-1L),(-1L)};
            const int8_t ***l_122[2][7] = {{&g_120,&g_120,(void*)0,&g_120,&g_120,(void*)0,&g_120},{&g_120,&g_120,&g_120,&g_120,&g_120,&g_120,&g_120}};
            int64_t *l_125 = &g_126;
            uint16_t *l_128 = &g_129;
            int32_t l_130 = 0x62A02F93L;
            int i, j;
        }
        for (g_34 = (-15); (g_34 != 6); ++g_34)
        { 
            uint32_t l_135[3];
            int32_t l_188 = 4L;
            int32_t l_189 = 9L;
            uint64_t *l_253 = &g_252;
            uint64_t **l_254 = &l_253;
            const union U6 *l_259 = &g_260;
            int i;
            for (i = 0; i < 3; i++)
                l_135[i] = 1UL;
        }
        g_69 |= (l_266 , (safe_rshift_func_int16_t_s_s((p_42 , l_147[0]), (safe_mul_func_int16_t_s_s(g_103[0].f4, (((g_278[1][1][3] ^= (g_277 = (((*l_272) = (-5L)) >= (((safe_unary_minus_func_uint32_t_u(g_146.f0.f0)) , l_275) , 0x7527L)))) || p_42) > 0xFE0FL))))));
        if (p_42)
            continue;
        if ((*g_10))
            continue;
    }
    return g_103[0].f2;
}





int test_main(void)
{
    int i, j, k;
    int print_hash_value = 0;

    platform_main_begin();
    crc32_gentab();
    func_1();
    transparent_crc(g_11, "g_11", print_hash_value);
    transparent_crc(g_34, "g_34", print_hash_value);
    transparent_crc(g_61, "g_61", print_hash_value);
    transparent_crc(g_69, "g_69", print_hash_value);
    for (i = 0; i < 3; i++)
    {
        transparent_crc(g_103[i].f0, "g_103[i].f0", print_hash_value);
        transparent_crc(g_103[i].f1.f0, "g_103[i].f1.f0", print_hash_value);
        transparent_crc(g_103[i].f2.f0, "g_103[i].f2.f0", print_hash_value);
        transparent_crc(g_103[i].f4, "g_103[i].f4", print_hash_value);

    }
    transparent_crc(g_126, "g_126", print_hash_value);
    transparent_crc(g_129, "g_129", print_hash_value);
    transparent_crc(g_146.f0.f0, "g_146.f0.f0", print_hash_value);
    transparent_crc(g_153, "g_153", print_hash_value);
    transparent_crc(g_161, "g_161", print_hash_value);
    transparent_crc(g_162, "g_162", print_hash_value);
    transparent_crc(g_194, "g_194", print_hash_value);
    for (i = 0; i < 4; i++)
    {
        for (j = 0; j < 3; j++)
        {
            transparent_crc(g_210[i][j], "g_210[i][j]", print_hash_value);

        }
    }
    transparent_crc(g_218, "g_218", print_hash_value);
    transparent_crc(g_229, "g_229", print_hash_value);
    transparent_crc(g_252, "g_252", print_hash_value);
    transparent_crc(g_257.f0, "g_257.f0", print_hash_value);
    transparent_crc(g_257.f1, "g_257.f1", print_hash_value);
    transparent_crc(g_260.f0, "g_260.f0", print_hash_value);
    transparent_crc(g_260.f1, "g_260.f1", print_hash_value);
    transparent_crc(g_263, "g_263", print_hash_value);
    transparent_crc(g_273, "g_273", print_hash_value);
    transparent_crc(g_277, "g_277", print_hash_value);
    for (i = 0; i < 4; i++)
    {
        for (j = 0; j < 3; j++)
        {
            for (k = 0; k < 5; k++)
            {
                transparent_crc(g_278[i][j][k], "g_278[i][j][k]", print_hash_value);

            }
        }
    }
    for (i = 0; i < 3; i++)
    {
        for (j = 0; j < 7; j++)
        {
            transparent_crc(g_291[i][j].f0, "g_291[i][j].f0", print_hash_value);
            transparent_crc(g_291[i][j].f1, "g_291[i][j].f1", print_hash_value);
            transparent_crc(g_291[i][j].f3.f0, "g_291[i][j].f3.f0", print_hash_value);

        }
    }
    for (i = 0; i < 7; i++)
    {
        transparent_crc(g_306[i], "g_306[i]", print_hash_value);

    }
    transparent_crc(g_339.f1, "g_339.f1", print_hash_value);
    transparent_crc(g_367.f0, "g_367.f0", print_hash_value);
    transparent_crc(g_367.f1, "g_367.f1", print_hash_value);
    transparent_crc(g_367.f3.f0, "g_367.f3.f0", print_hash_value);
    transparent_crc(g_368, "g_368", print_hash_value);
    transparent_crc(g_369, "g_369", print_hash_value);
    transparent_crc(g_446.f4, "g_446.f4", print_hash_value);
    transparent_crc(g_450, "g_450", print_hash_value);
    transparent_crc(g_451, "g_451", print_hash_value);
    for (i = 0; i < 1; i++)
    {
        for (j = 0; j < 1; j++)
        {
            transparent_crc(g_513[i][j].f0, "g_513[i][j].f0", print_hash_value);
            transparent_crc(g_513[i][j].f1, "g_513[i][j].f1", print_hash_value);
            transparent_crc(g_513[i][j].f3.f0, "g_513[i][j].f3.f0", print_hash_value);

        }
    }
    transparent_crc(g_525, "g_525", print_hash_value);
    transparent_crc(g_527, "g_527", print_hash_value);
    transparent_crc(g_592, "g_592", print_hash_value);
    transparent_crc(g_593, "g_593", print_hash_value);
    transparent_crc(g_595, "g_595", print_hash_value);
    transparent_crc(g_692, "g_692", print_hash_value);
    transparent_crc(g_745, "g_745", print_hash_value);
    transparent_crc(g_753, "g_753", print_hash_value);
    transparent_crc(g_778, "g_778", print_hash_value);
    transparent_crc(g_884, "g_884", print_hash_value);
    transparent_crc(g_941, "g_941", print_hash_value);
    transparent_crc(g_956.f0, "g_956.f0", print_hash_value);
    transparent_crc(g_956.f1.f0, "g_956.f1.f0", print_hash_value);
    transparent_crc(g_956.f2.f0, "g_956.f2.f0", print_hash_value);
    transparent_crc(g_956.f4, "g_956.f4", print_hash_value);
    transparent_crc(g_1060, "g_1060", print_hash_value);
    return (int)(crc32_context ^ 0xFFFFFFFFUL);
}
