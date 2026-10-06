// SPDX-License-Identifier: GPL-3.0
// cctest_csmith_a4f27cbc.c --- cctest case csmith_a4f27cbc (csmith seed 2767355068)
// Copyright (c) 2026 Jakob Kastelic

/* @expect 0xe22bb87d */
/* @exp_ticks 0x10e9 */
/* @sim_err 8.63 */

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

// Options:   -s 2767355068 -o /tmp/csmith_gen_0p_4bogo/csmith.c --concise --no-pointers --no-bitfields --max-funcs 4 --max-block-size 3 --max-block-depth 3 --max-expr-complexity 5 --max-array-dim 3 --max-array-len-per-dim 5 --max-struct-fields 6 --max-union-fields 4

static long __undefined;


#pragma pack(push)
#pragma pack(1)
struct S0 {
   int64_t  f0;
   uint16_t  f1;
   int32_t  f2;
   volatile uint32_t  f3;
   const int64_t  f4;
};
#pragma pack(pop)

union U1 {
   uint64_t  f0;
};


static int32_t g_13 = 0L;
static int8_t g_14 = (-8L);
static union U1 g_23 = {0x18D9DCEE34EDF6B3LL};
static int32_t g_30 = (-8L);
static int64_t g_31 = 0x4CAA5D732ADAA237LL;
static struct S0 g_51 = {1L,0x7F66L,-5L,0UL,-2L};
static int8_t g_63[4][5] = {{1L,0x50L,1L,1L,0x50L},{(-9L),3L,3L,(-9L),3L},{0x50L,0x50L,0x26L,0x50L,0x50L},{3L,(-9L),3L,3L,(-9L)}};
static uint32_t g_122 = 0x9A48E5C9L;
static volatile int16_t g_129 = 0x89D3L;
static volatile int8_t g_131 = 0xABL;
static volatile uint8_t g_133 = 0x45L;
static int32_t g_151[3][3][2] = {{{5L,1L},{5L,0x3199CE39L},{0L,5L}},{{0x3199CE39L,1L},{8L,8L},{0L,8L}},{{8L,1L},{0x3199CE39L,5L},{0L,0x3199CE39L}}};
static int64_t g_164 = 0L;
static int8_t g_166 = 0x68L;
static int8_t g_167 = 1L;
static volatile int32_t g_208 = 1L;
static int16_t g_209[4][2][3] = {{{0x4D96L,0x4D96L,0x4D96L},{1L,0L,1L}},{{0x4D96L,0x4D96L,0x4D96L},{1L,0L,1L}},{{0x4D96L,0x4D96L,0x4D96L},{1L,0L,1L}},{{0x4D96L,0x4D96L,0x4D96L},{1L,0L,1L}}};
static volatile uint32_t g_210 = 0UL;



static const int16_t  func_1(void);
static int32_t  func_2(int32_t  p_3);
static int32_t  func_4(int16_t  p_5, uint64_t  p_6, int8_t  p_7, uint64_t  p_8, uint64_t  p_9);
static union U1  func_19(union U1  p_20, uint32_t  p_21, const int16_t  p_22);




static const int16_t  func_1(void)
{ 
    int8_t l_10 = 0x8FL;
    int64_t l_24 = 4L;
    int32_t l_203 = (-5L);
    int32_t l_204 = 0x55A1BD8FL;
    int32_t l_205 = (-1L);
    int32_t l_206 = 1L;
    int32_t l_207[5] = {1L,1L,1L,1L,1L};
    int i;
    l_203 = func_2(func_4(l_10, ((safe_mul_func_uint16_t_u_u(((((g_14 &= (g_13 = l_10)) >= (safe_add_func_int64_t_s_s(0xB64FDA7EF5D870A3LL, (safe_rshift_func_uint16_t_u_s((func_19(g_23, l_24, l_24) , l_24), l_10))))) && 5L) , 0x83EBL), 1UL)) , 0x1DDA87B8B0D58E7ELL), g_23.f0, g_23.f0, g_23.f0));
    ++g_210;
    return g_167;
}



static int32_t  func_2(int32_t  p_3)
{ 
    int16_t l_197 = 0L;
    int32_t l_201 = 0xF90CD53CL;
    int32_t l_202 = 0x2EEB9F0DL;
    l_202 &= (safe_sub_func_int64_t_s_s((p_3 , (((0x71L | (l_197 >= ((safe_add_func_int16_t_s_s((l_201 &= (+((g_13 > 0xAC4BL) , l_197))), 65535UL)) || g_51.f0))) < l_197) >= 0xB923L)), 0x2488046BDB7657CALL));
    return g_51.f0;
}



static int32_t  func_4(int16_t  p_5, uint64_t  p_6, int8_t  p_7, uint64_t  p_8, uint64_t  p_9)
{ 
    uint8_t l_43 = 0xB3L;
    int32_t l_44 = 1L;
    int32_t l_45 = 0x4BD47CDDL;
    int32_t l_93 = 1L;
    int32_t l_123 = 1L;
    l_45 = (safe_mod_func_int16_t_s_s(g_30, (((safe_lshift_func_uint16_t_u_u((safe_add_func_uint64_t_u_u((safe_mod_func_int16_t_s_s(g_23.f0, ((safe_lshift_func_int8_t_s_u(((l_43 < (((--p_8) != g_23.f0) == 0xFFL)) | 0xFE54L), 0)) ^ 18446744073709551612UL))), 0x05B7518DB06862EALL)), 2)) , p_6) ^ g_13)));
    if ((0x63B6910C33490CE6LL || l_45))
    { 
        uint8_t l_52 = 0x2CL;
        int32_t l_53 = 1L;
        int32_t l_95 = 0x34D29090L;
        if ((g_14 <= 2UL))
        { 
            uint32_t l_50 = 0xA3E09E13L;
            l_52 = (((safe_add_func_int32_t_s_s(l_50, 0xA1BBDB81L)) , 1L) < (g_51 , 0xECL));
        }
        else
        { 
            int32_t l_58[2][2] = {{7L,7L},{7L,7L}};
            int i, j;
            l_44 = ((((g_51 , (l_53 = 0UL)) | ((safe_lshift_func_int16_t_s_s(((safe_add_func_int16_t_s_s(((l_45 = l_58[1][0]) , ((safe_mul_func_int16_t_s_s(g_23.f0, 0x10AAL)) == 4UL)), g_51.f1)) < g_51.f1), l_44)) > g_51.f1)) <= g_30) , p_6);
        }
        for (g_51.f1 = 17; (g_51.f1 > 5); --g_51.f1)
        { 
            uint16_t l_77 = 0xFCA9L;
            uint32_t l_91 = 0xA3B757A5L;
            for (g_51.f0 = 3; (g_51.f0 >= 0); g_51.f0 -= 1)
            { 
                uint16_t l_70 = 0x5FC8L;
                l_53 = (l_45 && (l_45 && ((safe_sub_func_int16_t_s_s((safe_mul_func_uint16_t_u_u(0xA103L, ((safe_div_func_uint8_t_u_u((g_51.f2 != l_45), l_70)) && g_23.f0))), 0xD7A2L)) , g_14)));
            }
            if (l_43)
            { 
                return l_53;
            }
            else
            { 
                uint32_t l_86 = 0xFA81B22EL;
                uint32_t l_92 = 0xF1E569BBL;
                int32_t l_94[3];
                int i;
                for (i = 0; i < 3; i++)
                    l_94[i] = 0L;
                l_45 = ((safe_mul_func_int8_t_s_s((g_63[3][1] &= (~(l_53 = ((((!(((7UL != (l_94[1] = (l_77 <= (safe_rshift_func_int8_t_s_u((l_93 = ((safe_sub_func_uint8_t_u_u((safe_add_func_uint32_t_u_u((safe_div_func_uint64_t_u_u(l_86, (++p_9))), ((safe_lshift_func_int16_t_s_u(g_23.f0, l_91)) > p_6))), l_92)) , l_91)), p_8))))) | g_51.f0) | g_51.f2)) >= 0x9BFEL) , 4UL) != g_51.f3)))), 0xD5L)) | p_6);
                if (g_51.f3)
                    break;
            }
            for (l_53 = 3; (l_53 >= 0); l_53 -= 1)
            { 
                int i, j;
                g_30 = ((l_95 |= g_63[l_53][(l_53 + 1)]) | ((((-6L) < (safe_mod_func_int8_t_s_s(l_93, g_63[l_53][(l_53 + 1)]))) >= 1L) , g_51.f3));
            }
        }
        g_30 = (safe_mul_func_uint8_t_u_u((l_95 = (0xD184L <= (((g_51 , ((((safe_sub_func_int8_t_s_s(p_6, ((safe_mod_func_int16_t_s_s((safe_mul_func_int8_t_s_s((safe_lshift_func_int16_t_s_u((safe_lshift_func_uint8_t_u_u((safe_sub_func_int8_t_s_s((p_7 &= l_52), g_51.f2)), p_8)), l_52)), g_51.f0)), p_8)) != g_51.f2))) && g_13) || 9UL) ^ l_95)) <= g_51.f1) || 0UL))), p_6));
    }
    else
    { 
        uint32_t l_121[3];
        int32_t l_124 = (-6L);
        int32_t l_127 = 0x6291C459L;
        int32_t l_130[2];
        int i;
        for (i = 0; i < 3; i++)
            l_121[i] = 0xB29D2F47L;
        for (i = 0; i < 2; i++)
            l_130[i] = 0x8A72D5F9L;
        if (((g_13 = p_7) , (l_45 = 8L)))
        { 
            int16_t l_128 = 0xE517L;
            int32_t l_132 = 0xAC177D18L;
            if (((((g_122 = (((safe_mul_func_uint8_t_u_u((p_5 > (0UL ^ (safe_lshift_func_int8_t_s_u(((l_44 = (safe_add_func_uint64_t_u_u((0x12L | ((g_30 = (((safe_sub_func_uint16_t_u_u((+(0L != p_8)), g_63[3][2])) , g_51.f0) || l_121[1])) , l_121[1])), 18446744073709551615UL))) && g_23.f0), 1)))), l_43)) <= p_8) & (-1L))) , g_51.f4) < g_13) | l_123))
            { 
                int64_t l_125[2][1][2];
                int32_t l_126 = 0L;
                int i, j, k;
                for (i = 0; i < 2; i++)
                {
                    for (j = 0; j < 1; j++)
                    {
                        for (k = 0; k < 2; k++)
                            l_125[i][j][k] = 0L;
                    }
                }
                --g_133;
            }
            else
            { 
                int64_t l_138[1][1];
                int i, j;
                for (i = 0; i < 1; i++)
                {
                    for (j = 0; j < 1; j++)
                        l_138[i][j] = 0xF63A0E5F25790E88LL;
                }
                l_45 = (safe_mul_func_int16_t_s_s(l_124, (l_138[0][0] , ((safe_mod_func_int64_t_s_s((l_130[0] , (safe_unary_minus_func_uint16_t_u(((safe_mul_func_int16_t_s_s(p_5, g_51.f1)) == g_122)))), g_51.f0)) || g_23.f0))));
                g_13 = (((safe_mod_func_int64_t_s_s((safe_unary_minus_func_uint8_t_u((g_133 == (safe_lshift_func_int16_t_s_u((safe_mul_func_int8_t_s_s(g_51.f1, 0x5FL)), (g_151[1][1][1] ^= (((l_132 = (p_8 & l_138[0][0])) , 246UL) | 255UL))))))), p_7)) , 0x0EC8L) != 0xE099L);
            }
        }
        else
        { 
            int32_t l_159[5];
            int i;
            for (i = 0; i < 5; i++)
                l_159[i] = 0xE5E82803L;
            l_44 = ((~(safe_mul_func_int8_t_s_s(((((g_14 == (l_45 , ((l_121[1] <= (safe_mod_func_uint64_t_u_u((safe_mod_func_uint32_t_u_u((g_133 || 1UL), p_9)), p_5))) , p_6))) ^ p_8) & p_9) | l_93), l_159[1]))) && 0xD4B1B73CL);
        }
        for (g_31 = 8; (g_31 != 26); g_31 = safe_add_func_int32_t_s_s(g_31, 9))
        { 
            int32_t l_165[5] = {0L,0L,0L,0L,0L};
            uint64_t l_179 = 9UL;
            int i;
            for (g_13 = (-10); (g_13 < 27); g_13++)
            { 
                uint64_t l_168 = 18446744073709551615UL;
                l_168--;
            }
            if ((safe_lshift_func_uint8_t_u_u((l_44 = (((l_123 == p_9) , ((safe_lshift_func_int16_t_s_s((((safe_sub_func_uint64_t_u_u((l_165[4] <= (safe_rshift_func_uint16_t_u_u(l_165[2], g_30))), g_30)) , l_179) & g_166), 1)) , p_7)) >= p_5)), l_127)))
            { 
                l_130[1] = g_51.f2;
            }
            else
            { 
                uint32_t l_192 = 6UL;
                g_30 = ((safe_rshift_func_uint8_t_u_u(((safe_lshift_func_uint8_t_u_u(g_131, 2)) & (((safe_mul_func_uint8_t_u_u(247UL, (safe_mod_func_uint32_t_u_u(((0UL <= ((safe_rshift_func_int16_t_s_u(((((safe_add_func_uint16_t_u_u(0x46FFL, l_127)) | l_192) & p_7) & 1L), p_7)) || g_13)) <= 0x0FL), 0xF814AE1DL)))) && g_30) , 0xB315FCE81A1E77F1LL)), g_51.f2)) >= 9UL);
                l_124 = (safe_mod_func_uint8_t_u_u(l_127, 4L));
            }
            if (g_14)
                continue;
        }
    }
    return p_6;
}



static union U1  func_19(union U1  p_20, uint32_t  p_21, const int16_t  p_22)
{ 
    int16_t l_29 = 0x2B05L;
    union U1 l_32[1] = {{0xD2AE857B1A094951LL}};
    int i;
    g_31 = (safe_mul_func_uint8_t_u_u((g_30 |= (safe_sub_func_uint64_t_u_u(0xD8AF8716B5B3847DLL, (l_29 && (l_29 != p_20.f0))))), g_23.f0));
    return l_32[0];
}





int test_main(void)
{
    int i, j, k;
    int print_hash_value = 0;

    platform_main_begin();
    crc32_gentab();
    func_1();
    transparent_crc(g_13, "g_13", print_hash_value);
    transparent_crc(g_14, "g_14", print_hash_value);
    transparent_crc(g_23.f0, "g_23.f0", print_hash_value);
    transparent_crc(g_30, "g_30", print_hash_value);
    transparent_crc(g_31, "g_31", print_hash_value);
    transparent_crc(g_51.f0, "g_51.f0", print_hash_value);
    transparent_crc(g_51.f1, "g_51.f1", print_hash_value);
    transparent_crc(g_51.f2, "g_51.f2", print_hash_value);
    transparent_crc(g_51.f3, "g_51.f3", print_hash_value);
    transparent_crc(g_51.f4, "g_51.f4", print_hash_value);
    for (i = 0; i < 4; i++)
    {
        for (j = 0; j < 5; j++)
        {
            transparent_crc(g_63[i][j], "g_63[i][j]", print_hash_value);

        }
    }
    transparent_crc(g_122, "g_122", print_hash_value);
    transparent_crc(g_129, "g_129", print_hash_value);
    transparent_crc(g_131, "g_131", print_hash_value);
    transparent_crc(g_133, "g_133", print_hash_value);
    for (i = 0; i < 3; i++)
    {
        for (j = 0; j < 3; j++)
        {
            for (k = 0; k < 2; k++)
            {
                transparent_crc(g_151[i][j][k], "g_151[i][j][k]", print_hash_value);

            }
        }
    }
    transparent_crc(g_164, "g_164", print_hash_value);
    transparent_crc(g_166, "g_166", print_hash_value);
    transparent_crc(g_167, "g_167", print_hash_value);
    transparent_crc(g_208, "g_208", print_hash_value);
    for (i = 0; i < 4; i++)
    {
        for (j = 0; j < 2; j++)
        {
            for (k = 0; k < 3; k++)
            {
                transparent_crc(g_209[i][j][k], "g_209[i][j][k]", print_hash_value);

            }
        }
    }
    transparent_crc(g_210, "g_210", print_hash_value);
    return (int)(crc32_context ^ 0xFFFFFFFFUL);
}
