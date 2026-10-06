// SPDX-License-Identifier: GPL-3.0
// cctest_csmith_1a99eced.c --- cctest case csmith_1a99eced (csmith seed 446295277)
// Copyright (c) 2026 Jakob Kastelic

/* @expect 0x548ec7f6 */
/* @exp_ticks 0x1519 */
/* @sim_err 7.38 */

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

// Options:   -s 446295277 -o /tmp/csmith_gen_86fu0dhc/csmith.c --concise --no-pointers --no-bitfields --max-funcs 4 --max-block-size 3 --max-block-depth 3 --max-expr-complexity 5 --max-array-dim 3 --max-array-len-per-dim 5 --max-struct-fields 6 --max-union-fields 4

static long __undefined;


#pragma pack(push)
#pragma pack(1)
struct S0 {
   int16_t  f0;
   int32_t  f1;
   uint32_t  f2;
   uint32_t  f3;
   volatile uint32_t  f4;
   const uint8_t  f5;
};
#pragma pack(pop)

#pragma pack(push)
#pragma pack(1)
struct S1 {
   int8_t  f0;
   int32_t  f1;
   volatile int8_t  f2;
};
#pragma pack(pop)

union U2 {
   volatile struct S1  f0;
   int64_t  f1;
   uint8_t  f2;
   int32_t  f3;
};


static uint16_t g_11 = 5UL;
static int8_t g_28 = 0xA4L;
static uint8_t g_29 = 255UL;
static volatile int32_t g_32 = 0xA219909DL;
static volatile uint32_t g_33 = 4294967295UL;
static struct S1 g_36 = {0L,-6L,-6L};
static struct S1 g_39[1][3] = {{{0xA8L,6L,0x56L},{0xA8L,6L,0x56L},{0xA8L,6L,0x56L}}};
static struct S1 g_40 = {0L,0xC910760BL,0x6BL};
static volatile uint8_t g_44 = 0x2AL;
static int8_t g_48 = 1L;
static int64_t g_67[1][2] = {{0L,0L}};
static int32_t g_68 = (-5L);
static volatile union U2 g_72 = {{0x3EL,0xABA4A7E2L,-6L}};
static int32_t g_82 = 5L;
static volatile union U2 g_87 = {{-1L,0x05D61439L,0xB1L}};
static int64_t g_92 = 0x3342DF671B3380F2LL;
static struct S0 g_97 = {-8L,0x4CD7CE17L,4294967291UL,1UL,18446744073709551607UL,0xDEL};
static volatile struct S1 g_115 = {0xB7L,0x993E846AL,0L};
static volatile int32_t g_130[5][5] = {{6L,0xEA708A12L,0x6F03D6BEL,0x6F03D6BEL,0xEA708A12L},{0x7C2DC33BL,1L,0x6F03D6BEL,0xDBCCDF92L,0xDBCCDF92L},{1L,0x7C2DC33BL,1L,0x6F03D6BEL,0xDBCCDF92L},{0xEA708A12L,6L,0xDBCCDF92L,6L,0xEA708A12L},{1L,6L,0x7C2DC33BL,0xEA708A12L,0x7C2DC33BL}};
static int32_t g_134 = (-1L);
static volatile int32_t g_135 = 6L;
static uint16_t g_137 = 0x8BFCL;
static struct S1 g_149 = {0L,1L,0xEAL};
static union U2 g_189[2][2] = {{{{7L,-1L,-1L}},{{7L,-1L,-1L}}},{{{7L,-1L,-1L}},{{7L,-1L,-1L}}}};



static int32_t  func_1(void);
static struct S0  func_2(int32_t  p_3, uint32_t  p_4, int32_t  p_5, uint16_t  p_6);
static uint32_t  func_8(uint32_t  p_9, uint32_t  p_10);
static int32_t  func_12(int8_t  p_13, int32_t  p_14);




static int32_t  func_1(void)
{ 
    uint64_t l_7[1][1][3];
    int32_t l_205[2][5][2] = {{{0x410D00FDL,0x410D00FDL},{0x410D00FDL,0xDB4DAEADL},{0L,0x5E883FB5L},{0xDB4DAEADL,0x5E883FB5L},{0L,0xDB4DAEADL}},{{0x410D00FDL,0x410D00FDL},{0xDB4DAEADL,0L},{0x955FA615L,0x410D00FDL},{0L,0x410D00FDL},{0x955FA615L,0L}}};
    int i, j, k;
    for (i = 0; i < 1; i++)
    {
        for (j = 0; j < 1; j++)
        {
            for (k = 0; k < 3; k++)
                l_7[i][j][k] = 0xF65E790E864896E6LL;
        }
    }
    l_205[0][3][0] = (func_2(l_7[0][0][0], func_8(g_11, l_7[0][0][1]), l_7[0][0][0], l_7[0][0][1]) , l_7[0][0][0]);
    return g_29;
}



static struct S0  func_2(int32_t  p_3, uint32_t  p_4, int32_t  p_5, uint16_t  p_6)
{ 
    int64_t l_94 = 3L;
    int32_t l_118 = (-1L);
    const uint16_t l_122 = 0x14C7L;
    int32_t l_126 = 0xC0784580L;
    int32_t l_127 = 8L;
    int32_t l_131 = 1L;
    int32_t l_133[3][5][1] = {{{1L},{0x5DDAE05CL},{1L},{0x5DDAE05CL},{1L}},{{0x5DDAE05CL},{1L},{0x5DDAE05CL},{1L},{0x5DDAE05CL}},{{1L},{0x5DDAE05CL},{1L},{0x5DDAE05CL},{1L}}};
    uint32_t l_148 = 18446744073709551611UL;
    uint32_t l_184 = 0x09B365E4L;
    uint16_t l_204 = 0xBB2BL;
    int i, j, k;
    for (g_68 = 0; (g_68 != 14); g_68++)
    { 
        const uint32_t l_93[1] = {4294967286UL};
        int i;
        if ((safe_div_func_uint16_t_u_u((g_87 , (safe_mod_func_int32_t_s_s((0xBDL | (((safe_rshift_func_int16_t_s_s(((((g_92 &= p_4) , (l_93[0] | p_4)) != 1L) || l_93[0]), 12)) > (-9L)) | g_44)), l_94))), 0x021BL)))
        { 
            if (g_87.f0.f0)
                break;
            for (g_29 = 0; (g_29 >= 4); g_29++)
            { 
                return g_97;
            }
        }
        else
        { 
            uint64_t l_106 = 0x51B120E24C2F892CLL;
            int32_t l_114 = 0L;
            g_40 = g_39[0][2];
            l_106 = (((safe_sub_func_int64_t_s_s(g_36.f1, (0x7FCA77B6L & p_4))) || (safe_add_func_uint64_t_u_u((safe_mul_func_uint8_t_u_u((g_29 = (safe_mod_func_int64_t_s_s(g_97.f0, l_94))), l_94)), p_6))) , l_94);
            g_39[0][2] = (((safe_div_func_uint64_t_u_u(((safe_rshift_func_int16_t_s_u(((l_114 = (safe_lshift_func_int8_t_s_u(((~(g_36.f1 != (252UL && (l_93[0] | 0xD800CEE564DE9A65LL)))) && (-1L)), g_44))) , 0x6FB9L), 7)) & g_68), 1L)) != (-5L)) , g_115);
        }
        l_118 = (((p_6 >= (safe_add_func_uint64_t_u_u(g_72.f3, p_6))) <= p_3) && p_3);
        if (g_115.f0)
            break;
    }
    if ((+(safe_rshift_func_int8_t_s_u(g_36.f1, (p_3 || l_122)))))
    { 
        int16_t l_125 = 0x27E3L;
        int32_t l_129 = 1L;
        int32_t l_132 = 0xE3AE0F9FL;
        int32_t l_136[3][2] = {{0x80E03166L,0x80E03166L},{4L,0x80E03166L},{0x80E03166L,4L}};
        int i, j;
        if (g_44)
        { 
            int64_t l_123 = 1L;
            int32_t l_124[5][5] = {{4L,4L,4L,4L,4L},{0L,0x56958E35L,0L,0x56958E35L,0L},{4L,4L,4L,4L,4L},{0L,0x56958E35L,0L,0x56958E35L,0L},{4L,4L,4L,4L,4L}};
            int32_t l_128 = 0xC95FA104L;
            int i, j;
            g_137++;
            l_136[2][0] &= ((g_97.f0 &= (safe_lshift_func_uint8_t_u_s(g_72.f3, (safe_mul_func_uint8_t_u_u(p_6, (safe_mul_func_uint16_t_u_u((l_148 >= (((g_28 = ((((l_131 ^= l_132) != 65535UL) > l_127) || 0UL)) != p_5) < 0xB3A0AE147BCB459ALL)), l_129))))))) < g_97.f1);
        }
        else
        { 
            g_149 = g_39[0][2];
            for (g_40.f0 = 0; (g_40.f0 >= 19); g_40.f0++)
            { 
                uint64_t l_152 = 0x2CB814C848226CAELL;
                l_129 = (l_152 > ((l_136[2][0] = ((g_67[0][0] = ((safe_sub_func_uint64_t_u_u((p_6 || (g_29 & 0L)), (-5L))) < 0x093DL)) & p_5)) > p_5));
            }
            for (l_126 = 0; (l_126 == (-16)); l_126 = safe_sub_func_uint64_t_u_u(l_126, 3))
            { 
                return g_97;
            }
        }
        l_132 = (safe_add_func_uint16_t_u_u(((safe_mod_func_uint32_t_u_u((safe_mod_func_int8_t_s_s(((l_136[2][0] = (safe_mul_func_int16_t_s_s(p_6, p_6))) != (0UL >= (((safe_div_func_int8_t_s_s(((((safe_lshift_func_int8_t_s_s(((safe_lshift_func_int16_t_s_u((l_125 != p_5), l_125)) & p_5), 7)) ^ p_3) > (-1L)) >= 1UL), l_118)) < g_36.f0) ^ p_6))), l_129)), g_149.f1)) < 0x2B69L), g_134));
    }
    else
    { 
        uint8_t l_183[2];
        int32_t l_185 = (-1L);
        int32_t l_186 = 0L;
        int i;
        for (i = 0; i < 2; i++)
            l_183[i] = 0x0AL;
        l_133[1][0][0] ^= g_29;
        l_186 &= (l_185 = (safe_mod_func_int32_t_s_s((l_118 = (safe_div_func_uint64_t_u_u((((safe_rshift_func_int8_t_s_u((0UL < g_48), (((((0xB843L != ((((safe_add_func_uint8_t_u_u(((safe_lshift_func_uint8_t_u_u(((safe_div_func_int8_t_s_s(0xA7L, g_32)) ^ 4294967295UL), 6)) != g_149.f1), p_6)) < p_4) || l_126) & l_183[0])) || l_94) | l_183[0]) || p_3) && g_39[0][2].f2))) >= g_40.f0) == 0x885B45BFL), p_4))), l_184)));
        l_133[0][3][0] |= (((((l_131 = (((l_183[0] , (safe_add_func_int64_t_s_s((p_4 == g_36.f0), (g_189[1][0] , g_97.f3)))) && 0x74CFL) <= 1UL)) != p_3) != 0xB8516656L) & l_185) >= p_5);
    }
    l_133[1][4][0] |= ((l_131 = 0x0F162295L) >= (safe_add_func_int32_t_s_s((-8L), (safe_add_func_uint8_t_u_u(((safe_add_func_int16_t_s_s((safe_lshift_func_uint8_t_u_s(((((safe_add_func_uint8_t_u_u(((safe_div_func_int8_t_s_s((safe_add_func_uint16_t_u_u((g_44 != 4294967295UL), l_127)), 0xB2L)) > p_6), l_127)) , p_4) , g_97.f4) != g_36.f1), l_204)), p_3)) | p_6), g_40.f1)))));
    return g_97;
}



static uint32_t  func_8(uint32_t  p_9, uint32_t  p_10)
{ 
    uint32_t l_25[5];
    int32_t l_38[1];
    int32_t l_69 = 0x9F613398L;
    uint32_t l_81 = 18446744073709551606UL;
    int i;
    for (i = 0; i < 5; i++)
        l_25[i] = 0x556123D4L;
    for (i = 0; i < 1; i++)
        l_38[i] = 1L;
    l_38[0] &= func_12((safe_lshift_func_uint8_t_u_u((safe_add_func_int16_t_s_s((safe_lshift_func_uint8_t_u_u((safe_mul_func_uint8_t_u_u((safe_sub_func_int32_t_s_s(l_25[3], ((p_10 , ((safe_rshift_func_uint16_t_u_u(((((((g_29--) < ((1UL | p_9) && 1L)) != p_10) ^ p_9) != l_25[3]) <= g_11), 4)) & p_10)) , 5L))), 0UL)), g_11)), 5L)), l_25[2])), l_25[4]);
    for (g_29 = 0; (g_29 <= 4); g_29 += 1)
    { 
        int32_t l_43[1][4][3] = {{{0x5B8EEB30L,0xB6367AFFL,0xB6367AFFL},{0x16CE65C5L,(-7L),(-7L)},{0x5B8EEB30L,0xB6367AFFL,0xB6367AFFL},{0x16CE65C5L,(-7L),(-7L)}}};
        int i, j, k;
        for (g_11 = 0; (g_11 <= 0); g_11 += 1)
        { 
            int32_t l_41 = 0xDFFC5A25L;
            int32_t l_47 = (-5L);
            for (p_10 = 0; (p_10 <= 0); p_10 += 1)
            { 
                int32_t l_42 = (-6L);
                int i;
                g_40 = g_39[0][2];
                g_44--;
                if (l_38[p_10])
                    break;
            }
            for (g_40.f1 = 0; (g_40.f1 <= 0); g_40.f1 += 1)
            { 
                uint8_t l_49 = 0x3EL;
                int i;
                l_49++;
                l_69 ^= (g_68 = ((l_38[g_11] || (((safe_sub_func_int64_t_s_s((safe_div_func_uint32_t_u_u(((p_9 , ((safe_mod_func_int8_t_s_s((l_38[g_11] = (safe_div_func_int64_t_s_s(p_9, (((g_67[0][0] ^= (((safe_lshift_func_int8_t_s_u((((safe_mod_func_uint16_t_u_u((safe_unary_minus_func_uint32_t_u((safe_rshift_func_int16_t_s_s(0xFDDCL, p_10)))), p_10)) || 0xEEL) <= (-1L)), 0)) >= g_28) | 0xB15E7CE1L)) | g_36.f1) , l_49)))), 0x8BL)) < g_28)) < p_10), g_48)), l_49)) > g_40.f2) || (-1L))) <= g_36.f0));
                if (l_43[0][2][1])
                    break;
            }
        }
    }
    g_82 ^= (l_69 &= ((l_38[0] = (((safe_mod_func_uint32_t_u_u(g_48, (l_81 = (((((g_72 , (~(~(!((safe_mul_func_int16_t_s_s(p_9, (safe_div_func_int8_t_s_s((safe_unary_minus_func_uint32_t_u(g_36.f0)), p_10)))) ^ g_48))))) , 0UL) != 0x4617BB4FD8ED9CDELL) <= g_40.f1) || 0x36ED293AL)))) != g_36.f0) > g_68)) >= 0x5804E0369C31B0F8LL));
    return g_67[0][0];
}



static int32_t  func_12(int8_t  p_13, int32_t  p_14)
{ 
    uint16_t l_37 = 1UL;
    g_33--;
    g_36 = g_36;
    return l_37;
}





int test_main(void)
{
    int i, j;
    int print_hash_value = 0;

    platform_main_begin();
    crc32_gentab();
    func_1();
    transparent_crc(g_11, "g_11", print_hash_value);
    transparent_crc(g_28, "g_28", print_hash_value);
    transparent_crc(g_29, "g_29", print_hash_value);
    transparent_crc(g_32, "g_32", print_hash_value);
    transparent_crc(g_33, "g_33", print_hash_value);
    transparent_crc(g_36.f0, "g_36.f0", print_hash_value);
    transparent_crc(g_36.f1, "g_36.f1", print_hash_value);
    transparent_crc(g_36.f2, "g_36.f2", print_hash_value);
    for (i = 0; i < 1; i++)
    {
        for (j = 0; j < 3; j++)
        {
            transparent_crc(g_39[i][j].f0, "g_39[i][j].f0", print_hash_value);
            transparent_crc(g_39[i][j].f1, "g_39[i][j].f1", print_hash_value);
            transparent_crc(g_39[i][j].f2, "g_39[i][j].f2", print_hash_value);

        }
    }
    transparent_crc(g_40.f0, "g_40.f0", print_hash_value);
    transparent_crc(g_40.f1, "g_40.f1", print_hash_value);
    transparent_crc(g_40.f2, "g_40.f2", print_hash_value);
    transparent_crc(g_44, "g_44", print_hash_value);
    transparent_crc(g_48, "g_48", print_hash_value);
    for (i = 0; i < 1; i++)
    {
        for (j = 0; j < 2; j++)
        {
            transparent_crc(g_67[i][j], "g_67[i][j]", print_hash_value);

        }
    }
    transparent_crc(g_68, "g_68", print_hash_value);
    transparent_crc(g_72.f0.f0, "g_72.f0.f0", print_hash_value);
    transparent_crc(g_72.f0.f1, "g_72.f0.f1", print_hash_value);
    transparent_crc(g_72.f0.f2, "g_72.f0.f2", print_hash_value);
    transparent_crc(g_72.f2, "g_72.f2", print_hash_value);
    transparent_crc(g_72.f3, "g_72.f3", print_hash_value);
    transparent_crc(g_82, "g_82", print_hash_value);
    transparent_crc(g_87.f0.f0, "g_87.f0.f0", print_hash_value);
    transparent_crc(g_87.f0.f1, "g_87.f0.f1", print_hash_value);
    transparent_crc(g_87.f0.f2, "g_87.f0.f2", print_hash_value);
    transparent_crc(g_87.f2, "g_87.f2", print_hash_value);
    transparent_crc(g_87.f3, "g_87.f3", print_hash_value);
    transparent_crc(g_92, "g_92", print_hash_value);
    transparent_crc(g_97.f0, "g_97.f0", print_hash_value);
    transparent_crc(g_97.f1, "g_97.f1", print_hash_value);
    transparent_crc(g_97.f2, "g_97.f2", print_hash_value);
    transparent_crc(g_97.f3, "g_97.f3", print_hash_value);
    transparent_crc(g_97.f4, "g_97.f4", print_hash_value);
    transparent_crc(g_97.f5, "g_97.f5", print_hash_value);
    transparent_crc(g_115.f0, "g_115.f0", print_hash_value);
    transparent_crc(g_115.f1, "g_115.f1", print_hash_value);
    transparent_crc(g_115.f2, "g_115.f2", print_hash_value);
    for (i = 0; i < 5; i++)
    {
        for (j = 0; j < 5; j++)
        {
            transparent_crc(g_130[i][j], "g_130[i][j]", print_hash_value);

        }
    }
    transparent_crc(g_134, "g_134", print_hash_value);
    transparent_crc(g_135, "g_135", print_hash_value);
    transparent_crc(g_137, "g_137", print_hash_value);
    transparent_crc(g_149.f0, "g_149.f0", print_hash_value);
    transparent_crc(g_149.f1, "g_149.f1", print_hash_value);
    transparent_crc(g_149.f2, "g_149.f2", print_hash_value);
    for (i = 0; i < 2; i++)
    {
        for (j = 0; j < 2; j++)
        {
            transparent_crc(g_189[i][j].f0.f0, "g_189[i][j].f0.f0", print_hash_value);
            transparent_crc(g_189[i][j].f0.f1, "g_189[i][j].f0.f1", print_hash_value);
            transparent_crc(g_189[i][j].f0.f2, "g_189[i][j].f0.f2", print_hash_value);
            transparent_crc(g_189[i][j].f2, "g_189[i][j].f2", print_hash_value);
            transparent_crc(g_189[i][j].f3, "g_189[i][j].f3", print_hash_value);

        }
    }
    return (int)(crc32_context ^ 0xFFFFFFFFUL);
}
