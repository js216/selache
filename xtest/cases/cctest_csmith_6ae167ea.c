// SPDX-License-Identifier: GPL-3.0
// cctest_csmith_6ae167ea.c --- cctest case csmith_6ae167ea (csmith seed 1793157098)
// Copyright (c) 2026 Jakob Kastelic

/* @expect 0x97d17fba */
/* @exp_ticks 0x184b */
/* @sim_err 2.34 */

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

// Options:   -s 1793157098 -o /tmp/csmith_gen_hq3fct_b/csmith.c --concise --no-pointers --no-bitfields --max-funcs 4 --max-block-size 3 --max-block-depth 3 --max-expr-complexity 5 --max-array-dim 3 --max-array-len-per-dim 5 --max-struct-fields 6 --max-union-fields 4

static long __undefined;


#pragma pack(push)
#pragma pack(1)
struct S0 {
   int64_t  f0;
   int64_t  f1;
   int32_t  f2;
   uint32_t  f3;
   volatile uint64_t  f4;
   int8_t  f5;
};
#pragma pack(pop)

struct S1 {
   int32_t  f0;
   volatile uint8_t  f1;
   int64_t  f2;
};

union U2 {
   uint32_t  f0;
};


static volatile int32_t g_20[1][3][4] = {{{8L,8L,8L,8L},{8L,8L,8L,8L},{8L,8L,8L,8L}}};
static int16_t g_21[2] = {0x8461L,0x8461L};
static struct S0 g_33 = {0xFA0B2B0402AD9236LL,3L,-9L,0x65296947L,18446744073709551613UL,1L};
static struct S0 g_62[2] = {{0x75F9279698822BDALL,-2L,2L,0x06CD8FDAL,2UL,-4L},{0x75F9279698822BDALL,-2L,2L,0x06CD8FDAL,2UL,-4L}};
static uint16_t g_66 = 1UL;
static struct S0 g_72 = {-5L,-6L,0x6303C50BL,1UL,0xBD427A37A7FFAE90LL,0x03L};
static uint32_t g_110[4][3][2] = {{{0xDAE5F053L,0x0B54F4E0L},{0xDAE5F053L,0xDAE5F053L},{0xDAE5F053L,0x0B54F4E0L}},{{0xDAE5F053L,0xDAE5F053L},{0xDAE5F053L,0x0B54F4E0L},{0xDAE5F053L,0xDAE5F053L}},{{0xDAE5F053L,0x0B54F4E0L},{0xDAE5F053L,0xDAE5F053L},{0xDAE5F053L,0x0B54F4E0L}},{{0xDAE5F053L,0xDAE5F053L},{0xDAE5F053L,0x0B54F4E0L},{0xDAE5F053L,0xDAE5F053L}}};
static uint64_t g_117 = 18446744073709551615UL;
static int64_t g_126 = (-7L);
static uint16_t g_127 = 1UL;
static int8_t g_132 = 0xAAL;
static uint32_t g_133 = 0x4E9FA99CL;
static volatile union U2 g_137 = {1UL};
static struct S0 g_152 = {0xE7E56D92668A2AEELL,0x22598743DCC97F02LL,3L,0x158B1AF3L,0x7C00CB0D776FE5E6LL,0xE2L};
static int32_t g_170 = 0L;
static struct S1 g_189[2][5] = {{{2L,0UL,0xEB21537E41DE62A7LL},{2L,0UL,0xEB21537E41DE62A7LL},{2L,0UL,0xEB21537E41DE62A7LL},{2L,0UL,0xEB21537E41DE62A7LL},{2L,0UL,0xEB21537E41DE62A7LL}},{{2L,0UL,0xEB21537E41DE62A7LL},{2L,0UL,0xEB21537E41DE62A7LL},{2L,0UL,0xEB21537E41DE62A7LL},{2L,0UL,0xEB21537E41DE62A7LL},{2L,0UL,0xEB21537E41DE62A7LL}}};
static uint32_t g_190 = 0xC646F5C4L;
static uint32_t g_222 = 18446744073709551615UL;
static struct S0 g_226 = {-1L,0x29B3CD36BC43A748LL,1L,0x86DAFEFFL,0xF5AAAE0652BE244CLL,0x1EL};
static struct S1 g_247 = {0x6F33A589L,7UL,-9L};
static uint32_t g_275 = 18446744073709551609UL;
static uint8_t g_296 = 7UL;



static uint16_t  func_1(void);
static int8_t  func_3(int64_t  p_4, int64_t  p_5);
static uint32_t  func_11(uint32_t  p_12);
static struct S0  func_22(uint8_t  p_23, const uint64_t  p_24);




static uint16_t  func_1(void)
{ 
    int64_t l_2 = (-1L);
    int32_t l_153 = 9L;
    int32_t l_205 = 0xDA50BC8CL;
    int32_t l_206[2];
    int32_t l_208 = 0x0A8872ADL;
    uint16_t l_246 = 65535UL;
    uint8_t l_319 = 1UL;
    int i;
    for (i = 0; i < 2; i++)
        l_206[i] = (-1L);
    if ((l_2 , (func_3((l_153 = ((!(safe_mod_func_uint64_t_u_u((safe_div_func_int32_t_s_s(1L, (func_11((safe_mod_func_uint16_t_u_u((safe_mod_func_int32_t_s_s((((~(safe_mod_func_uint8_t_u_u(((((((g_20[0][0][0] | 0x77E815F8L) & g_21[1]) <= g_21[0]) == g_21[0]) && l_2) & l_2), l_2))) == 0x5984L) >= 0x189DL), g_21[0])), (-5L)))) && g_152.f1))), 6UL))) != l_2)), g_33.f2) ^ g_33.f2)))
    { 
        uint64_t l_159 = 0x6D9DE4CBC4FE3040LL;
        g_170 ^= ((safe_rshift_func_uint8_t_u_s((l_159 >= (((safe_add_func_int8_t_s_s((safe_mod_func_int64_t_s_s(0xD07C0FF9DDB29366LL, (safe_mod_func_uint8_t_u_u(((g_21[0] = (((((l_153 ^= ((((safe_add_func_uint16_t_u_u(l_159, (safe_sub_func_uint32_t_u_u(0UL, g_62[0].f3)))) >= 8L) | 0L) & 0xD9B02917F3F7D6CELL)) != l_159) || g_62[0].f4) , l_2) && 0xB3127663L)) < 5L), l_2)))), 6UL)) < l_159) || 0x0242F93AC7BCD1F5LL)), l_2)) > l_159);
    }
    else
    { 
        uint32_t l_171 = 0xDD8C5885L;
        ++l_171;
        g_190 ^= (+((g_66--) | ((safe_lshift_func_uint8_t_u_s(250UL, 4)) | ((safe_rshift_func_uint16_t_u_s((safe_rshift_func_uint16_t_u_s((safe_mul_func_uint16_t_u_u(((((1UL > 0UL) == (g_127 = ((g_21[1] = ((safe_mul_func_int8_t_s_s((((l_153 & l_2) , g_189[0][4]) , g_33.f5), g_33.f2)) < l_2)) == 9L))) >= l_2) , l_171), l_171)), l_171)), 15)) == 65530UL))));
    }
    for (g_170 = 1; (g_170 >= 0); g_170 -= 1)
    { 
        int32_t l_204 = 1L;
        int32_t l_207 = 3L;
        uint8_t l_227 = 0UL;
        const int16_t l_245 = (-1L);
        int64_t l_274 = 0L;
        union U2 l_311 = {1UL};
        int i;
        if (g_21[g_170])
        { 
            int16_t l_203 = 0xA698L;
            uint32_t l_209 = 0UL;
            g_152 = (((safe_add_func_int32_t_s_s(g_72.f3, ((safe_add_func_int8_t_s_s((0xA1L < (safe_sub_func_int32_t_s_s((((safe_lshift_func_uint8_t_u_s((safe_lshift_func_int16_t_s_u((safe_mul_func_int16_t_s_s((g_21[g_170] || (g_21[1] = ((g_21[g_170] == l_153) | l_203))), 1UL)), 3)), 4)) & l_203) && 0UL), 0x3D55A550L))), l_204)) >= 0xA4D1CBB0L))) || 254UL) , g_72);
            l_209++;
        }
        else
        { 
            int64_t l_212 = (-1L);
            int32_t l_225 = 0L;
            if ((l_206[0] , l_212))
            { 
                int64_t l_217 = 2L;
                l_217 = (((g_137 , ((((safe_unary_minus_func_int64_t_s((+((safe_mod_func_int8_t_s_s((0UL | g_21[0]), g_33.f5)) >= 0xC36080E9L)))) > g_62[0].f1) , 0UL) || 0xC53BE719ACE85C98LL)) , g_33.f4) | 1L);
            }
            else
            { 
                int16_t l_221 = (-1L);
                g_222 ^= (g_20[0][1][0] || (l_212 , ((0xAC8EL || (safe_add_func_int64_t_s_s((~((((g_189[0][4].f1 , l_221) ^ g_72.f2) & g_66) | g_33.f0)), 18446744073709551615UL))) , l_206[1])));
                g_20[0][2][3] = ((safe_lshift_func_int16_t_s_u((l_225 = (0x58F65C06L != 0x0A758AB5L)), 11)) && 0x4572L);
                l_207 ^= g_62[0].f0;
            }
            g_226 = g_62[0];
            for (g_72.f5 = 0; (g_72.f5 <= 1); g_72.f5 += 1)
            { 
                int i;
                l_227--;
            }
        }
        if (((safe_div_func_uint32_t_u_u(l_2, (((((!(safe_mod_func_uint64_t_u_u(((((safe_lshift_func_int8_t_s_u((l_204 = ((0x3B070FD17AD34EA4LL <= l_206[0]) < ((safe_rshift_func_uint16_t_u_u((safe_div_func_int64_t_s_s((safe_mod_func_uint64_t_u_u((safe_mul_func_uint16_t_u_u(((0UL & 0x920BD129L) >= l_227), 0x67E8L)), (-10L))), l_245)), 1)) != l_206[0]))), g_72.f0)) , g_72.f1) || l_204) != l_227), 0x155A2B3F61FC9B2BLL))) & l_246) ^ g_62[0].f3) , g_189[1][3]) , g_33.f0))) | g_72.f5))
        { 
            uint32_t l_253[3];
            int32_t l_254 = (-9L);
            int i;
            for (i = 0; i < 3; i++)
                l_253[i] = 0xDB155604L;
            g_247 = g_189[0][4];
            l_254 |= (safe_add_func_int8_t_s_s((((+((l_153 = 0x60A1730DD10957E8LL) != ((((safe_lshift_func_int16_t_s_s(((l_206[0] <= (l_253[0] & 0x5A39L)) <= l_206[0]), g_189[0][4].f1)) <= g_21[g_170]) >= g_21[1]) | g_127))) != (-1L)) ^ g_66), l_208));
            if (((safe_rshift_func_int16_t_s_u((g_21[1] = (safe_sub_func_int32_t_s_s(((safe_sub_func_int64_t_s_s(g_132, (((g_137.f0 , (0x935BCD32L & g_62[0].f0)) && g_226.f4) <= 0xC59F230FL))) < l_246), g_132))), 4)) == 0x5FL))
            { 
                uint32_t l_265 = 0xB993DDFAL;
                int32_t l_276 = 0x0480B258L;
                int64_t l_281[5][4] = {{0x8EC72AD0EDB8C9FCLL,6L,6L,0x8EC72AD0EDB8C9FCLL},{6L,0x8EC72AD0EDB8C9FCLL,6L,6L},{0x8EC72AD0EDB8C9FCLL,0x8EC72AD0EDB8C9FCLL,0xA7DE7840DFEE7222LL,0x8EC72AD0EDB8C9FCLL},{0x8EC72AD0EDB8C9FCLL,6L,6L,0x8EC72AD0EDB8C9FCLL},{6L,0x8EC72AD0EDB8C9FCLL,6L,6L}};
                int16_t l_297 = 0x4A60L;
                int i, j;
                l_204 &= (safe_mul_func_int16_t_s_s((safe_sub_func_int8_t_s_s((-5L), ((l_276 = ((l_265 != (safe_rshift_func_int16_t_s_u((safe_mod_func_int8_t_s_s(g_152.f3, (safe_add_func_int32_t_s_s((safe_mul_func_uint8_t_u_u((g_275 &= (((l_254 &= (l_227 && g_62[0].f5)) | l_274) < g_189[0][4].f0)), g_189[0][4].f0)), l_253[2])))), l_253[1]))) || 0xA8C0706BF2B0EC60LL)) && 1L))), l_206[0]));
                g_20[0][0][0] ^= (l_281[1][0] = (safe_div_func_uint64_t_u_u((l_276 <= (g_127 &= (g_66--))), l_245)));
                g_20[0][0][2] = (safe_mod_func_uint32_t_u_u((safe_div_func_int32_t_s_s((safe_sub_func_int8_t_s_s((safe_lshift_func_uint16_t_u_s(g_152.f3, 9)), (safe_sub_func_int32_t_s_s(((safe_sub_func_int32_t_s_s((g_296 = (((0L > (l_274 >= (((g_62[0].f5 | 1L) | g_152.f0) <= l_253[1]))) , g_226.f2) != l_253[0])), g_33.f3)) == 0x985DL), l_297)))), g_33.f5)), g_62[0].f1));
            }
            else
            { 
                uint16_t l_310 = 6UL;
                l_254 |= ((safe_lshift_func_uint16_t_u_u(0x4AFCL, (((safe_sub_func_uint8_t_u_u((0x51C9236BL != (l_227 != 65533UL)), g_62[0].f0)) == g_33.f5) || g_189[0][4].f2))) != g_62[0].f2);
                if (g_189[0][4].f2)
                    continue;
                l_310 = ((safe_sub_func_int64_t_s_s((l_207 |= g_62[0].f2), g_152.f1)) || ((safe_sub_func_int8_t_s_s((safe_rshift_func_int16_t_s_u(((l_254 ^= g_72.f2) != (g_226.f5 = (safe_div_func_int8_t_s_s(g_152.f3, l_253[0])))), 1)), 0x09L)) , g_226.f2));
            }
        }
        else
        { 
            if (g_152.f3)
            { 
                l_207 = (l_311 , l_274);
                if (l_208)
                    break;
            }
            else
            { 
                int32_t l_312[5] = {(-10L),(-10L),(-10L),(-10L),(-10L)};
                int i;
                g_62[0] = func_22(l_312[0], (safe_sub_func_uint64_t_u_u((safe_mul_func_uint8_t_u_u(l_206[1], 1UL)), (g_117--))));
            }
        }
    }
    l_319 = g_189[0][4].f0;
    return l_153;
}



static int8_t  func_3(int64_t  p_4, int64_t  p_5)
{ 
    uint16_t l_156 = 1UL;
    l_156 = (safe_div_func_uint16_t_u_u(g_33.f5, (p_4 , (g_21[0] ^= g_126))));
    return g_132;
}



static uint32_t  func_11(uint32_t  p_12)
{ 
    int32_t l_31 = 0xF162C80FL;
    int32_t l_96 = 0xBB6F065AL;
    int32_t l_145 = 1L;
    g_62[1] = func_22(p_12, (safe_mul_func_int8_t_s_s((safe_mul_func_uint8_t_u_u(((safe_lshift_func_uint8_t_u_s((((p_12 < 0x00L) < ((l_31 = 0L) > (-1L))) | 6UL), g_21[1])) && p_12), p_12)), g_20[0][0][0])));
    for (g_72.f1 = (-11); (g_72.f1 <= 14); g_72.f1 = safe_add_func_int8_t_s_s(g_72.f1, 9))
    { 
        const uint8_t l_81 = 0xA4L;
        int32_t l_125 = 0xB06647E6L;
        if ((((((safe_lshift_func_uint8_t_u_s(((safe_mod_func_uint32_t_u_u((safe_lshift_func_uint16_t_u_s(((l_81 | (safe_mul_func_uint64_t_u_u((safe_rshift_func_int16_t_s_u((4294967295UL & (safe_sub_func_uint8_t_u_u(((safe_mod_func_uint32_t_u_u((safe_mod_func_int16_t_s_s(1L, (safe_mod_func_uint64_t_u_u((safe_sub_func_uint32_t_u_u(((g_33.f5 = g_72.f4) == g_62[0].f2), 1L)), g_21[1])))), l_31)) | 5L), 0x60L))), g_33.f0)), 0L))) | p_12), 15)), l_31)) >= 0x4BBF6EB6F9E293F4LL), l_96)) != l_81) , g_20[0][0][3]) >= p_12) | 0x0C216484500A6B56LL))
        { 
            int16_t l_101 = (-3L);
            int32_t l_120 = 0L;
            for (g_33.f1 = 0; (g_33.f1 > (-6)); g_33.f1 = safe_sub_func_int16_t_s_s(g_33.f1, 4))
            { 
                return p_12;
            }
            for (g_33.f1 = (-13); (g_33.f1 > (-8)); g_33.f1 = safe_add_func_int32_t_s_s(g_33.f1, 1))
            { 
                if (l_101)
                    break;
                l_31 |= 0xC7F9B13EL;
            }
            if ((safe_mul_func_uint8_t_u_u((g_21[0] > (safe_rshift_func_int8_t_s_s(((p_12 <= (safe_mod_func_int32_t_s_s(0xA26FBF5FL, (safe_div_func_uint8_t_u_u(0x77L, g_20[0][0][0]))))) >= g_110[2][1][1]), p_12))), g_33.f1)))
            { 
                int32_t l_118 = 0xA379BBF3L;
                uint32_t l_119 = 0xCD3A2B22L;
                l_120 |= ((safe_sub_func_uint16_t_u_u((+0xE73AF25CL), (safe_mul_func_uint8_t_u_u((!((g_117 = p_12) , ((((g_33.f3 && 0L) > g_72.f5) , l_118) , l_31))), p_12)))) && l_119);
                l_125 |= (((safe_rshift_func_int8_t_s_s(g_21[0], 7)) != (safe_add_func_int32_t_s_s(((l_120 = (0x872B5922L && ((g_127++) , (g_133 = (((safe_lshift_func_uint16_t_u_s(g_72.f4, (g_132 = (p_12 & p_12)))) != l_119) <= p_12))))) == 0x11L), g_62[0].f0))) && l_101);
            }
            else
            { 
                l_120 &= (-2L);
                l_145 ^= (safe_mul_func_int16_t_s_s((+((-7L) || (g_137 , (((safe_div_func_uint32_t_u_u((safe_unary_minus_func_int16_t_s((safe_mod_func_int16_t_s_s((l_96 = (0x47L >= (safe_add_func_uint16_t_u_u(((g_33.f2 > 255UL) , p_12), l_31)))), p_12)))), p_12)) <= p_12) <= g_33.f0)))), 1L));
            }
        }
        else
        { 
            uint8_t l_149 = 0UL;
            if (p_12)
                break;
            for (l_125 = (-2); (l_125 <= 7); l_125 = safe_add_func_int32_t_s_s(l_125, 1))
            { 
                int16_t l_148 = 6L;
                --l_149;
                g_152 = g_62[0];
            }
        }
        l_145 &= l_125;
    }
    return g_126;
}



static struct S0  func_22(uint8_t  p_23, const uint64_t  p_24)
{ 
    uint16_t l_32 = 65535UL;
    int32_t l_40 = 0x3B05E262L;
    int32_t l_50 = 0L;
    int32_t l_51 = 0x73394210L;
    int32_t l_57 = 0L;
    int32_t l_58[4] = {(-2L),(-2L),(-2L),(-2L)};
    int i;
    if (l_32)
    { 
        return g_33;
    }
    else
    { 
        int64_t l_41[2];
        int32_t l_45 = 0x5F2012CBL;
        int32_t l_46 = 0L;
        int32_t l_52 = 0x468F5B79L;
        int32_t l_53 = 0x1D8B2D29L;
        int32_t l_54 = 0xF40839CAL;
        int32_t l_55 = 0x0A08677AL;
        int32_t l_56[1][5][2];
        int i, j, k;
        for (i = 0; i < 2; i++)
            l_41[i] = 0xFF9B037144DB2854LL;
        for (i = 0; i < 1; i++)
        {
            for (j = 0; j < 5; j++)
            {
                for (k = 0; k < 2; k++)
                    l_56[i][j][k] = 0x984295ADL;
            }
        }
        if ((safe_div_func_int16_t_s_s(((((((safe_mul_func_uint16_t_u_u(0xFC5CL, ((l_40 = (safe_rshift_func_uint16_t_u_u(7UL, l_32))) == 0L))) , 0x1EL) ^ 0xE7L) | l_41[1]) < p_23) | g_33.f3), p_23)))
        { 
            int8_t l_42[1][1][4];
            int32_t l_47 = 0L;
            int32_t l_49[2];
            uint8_t l_59 = 0x14L;
            uint32_t l_71 = 18446744073709551615UL;
            int i, j, k;
            for (i = 0; i < 1; i++)
            {
                for (j = 0; j < 1; j++)
                {
                    for (k = 0; k < 4; k++)
                        l_42[i][j][k] = (-4L);
                }
            }
            for (i = 0; i < 2; i++)
                l_49[i] = 0x98A7B986L;
            if (g_20[0][2][2])
            { 
                int8_t l_43 = 0xD4L;
                int32_t l_44 = 0L;
                int32_t l_48[5][2][1] = {{{0x8A42286EL},{0x8A42286EL}},{{(-1L)},{0x8A42286EL}},{{0x8A42286EL},{(-1L)}},{{0x8A42286EL},{0x8A42286EL}},{{(-1L)},{0x8A42286EL}}};
                int i, j, k;
                l_59++;
            }
            else
            { 
                uint64_t l_65[5][1] = {{0xBE080F98811FBA65LL},{1UL},{0xBE080F98811FBA65LL},{1UL},{0xBE080F98811FBA65LL}};
                int i, j;
                g_62[0] = g_33;
                g_20[0][0][0] = (safe_add_func_uint32_t_u_u((p_23 != ((((g_66 = l_65[4][0]) ^ (safe_div_func_uint32_t_u_u((((safe_sub_func_int64_t_s_s(0L, 6L)) != g_21[1]) & l_40), l_65[4][0]))) != l_71) | p_23)), 0x5320B353L));
                g_62[0] = g_72;
            }
            return g_33;
        }
        else
        { 
            return g_62[0];
        }
    }
}





int test_main(void)
{
    int i, j, k;
    int print_hash_value = 0;

    platform_main_begin();
    crc32_gentab();
    func_1();
    for (i = 0; i < 1; i++)
    {
        for (j = 0; j < 3; j++)
        {
            for (k = 0; k < 4; k++)
            {
                transparent_crc(g_20[i][j][k], "g_20[i][j][k]", print_hash_value);

            }
        }
    }
    for (i = 0; i < 2; i++)
    {
        transparent_crc(g_21[i], "g_21[i]", print_hash_value);

    }
    transparent_crc(g_33.f0, "g_33.f0", print_hash_value);
    transparent_crc(g_33.f1, "g_33.f1", print_hash_value);
    transparent_crc(g_33.f2, "g_33.f2", print_hash_value);
    transparent_crc(g_33.f3, "g_33.f3", print_hash_value);
    transparent_crc(g_33.f4, "g_33.f4", print_hash_value);
    transparent_crc(g_33.f5, "g_33.f5", print_hash_value);
    for (i = 0; i < 2; i++)
    {
        transparent_crc(g_62[i].f0, "g_62[i].f0", print_hash_value);
        transparent_crc(g_62[i].f1, "g_62[i].f1", print_hash_value);
        transparent_crc(g_62[i].f2, "g_62[i].f2", print_hash_value);
        transparent_crc(g_62[i].f3, "g_62[i].f3", print_hash_value);
        transparent_crc(g_62[i].f4, "g_62[i].f4", print_hash_value);
        transparent_crc(g_62[i].f5, "g_62[i].f5", print_hash_value);

    }
    transparent_crc(g_66, "g_66", print_hash_value);
    transparent_crc(g_72.f0, "g_72.f0", print_hash_value);
    transparent_crc(g_72.f1, "g_72.f1", print_hash_value);
    transparent_crc(g_72.f2, "g_72.f2", print_hash_value);
    transparent_crc(g_72.f3, "g_72.f3", print_hash_value);
    transparent_crc(g_72.f4, "g_72.f4", print_hash_value);
    transparent_crc(g_72.f5, "g_72.f5", print_hash_value);
    for (i = 0; i < 4; i++)
    {
        for (j = 0; j < 3; j++)
        {
            for (k = 0; k < 2; k++)
            {
                transparent_crc(g_110[i][j][k], "g_110[i][j][k]", print_hash_value);

            }
        }
    }
    transparent_crc(g_117, "g_117", print_hash_value);
    transparent_crc(g_126, "g_126", print_hash_value);
    transparent_crc(g_127, "g_127", print_hash_value);
    transparent_crc(g_132, "g_132", print_hash_value);
    transparent_crc(g_133, "g_133", print_hash_value);
    transparent_crc(g_137.f0, "g_137.f0", print_hash_value);
    transparent_crc(g_152.f0, "g_152.f0", print_hash_value);
    transparent_crc(g_152.f1, "g_152.f1", print_hash_value);
    transparent_crc(g_152.f2, "g_152.f2", print_hash_value);
    transparent_crc(g_152.f3, "g_152.f3", print_hash_value);
    transparent_crc(g_152.f4, "g_152.f4", print_hash_value);
    transparent_crc(g_152.f5, "g_152.f5", print_hash_value);
    transparent_crc(g_170, "g_170", print_hash_value);
    for (i = 0; i < 2; i++)
    {
        for (j = 0; j < 5; j++)
        {
            transparent_crc(g_189[i][j].f0, "g_189[i][j].f0", print_hash_value);
            transparent_crc(g_189[i][j].f1, "g_189[i][j].f1", print_hash_value);
            transparent_crc(g_189[i][j].f2, "g_189[i][j].f2", print_hash_value);

        }
    }
    transparent_crc(g_190, "g_190", print_hash_value);
    transparent_crc(g_222, "g_222", print_hash_value);
    transparent_crc(g_226.f0, "g_226.f0", print_hash_value);
    transparent_crc(g_226.f1, "g_226.f1", print_hash_value);
    transparent_crc(g_226.f2, "g_226.f2", print_hash_value);
    transparent_crc(g_226.f3, "g_226.f3", print_hash_value);
    transparent_crc(g_226.f4, "g_226.f4", print_hash_value);
    transparent_crc(g_226.f5, "g_226.f5", print_hash_value);
    transparent_crc(g_247.f0, "g_247.f0", print_hash_value);
    transparent_crc(g_247.f1, "g_247.f1", print_hash_value);
    transparent_crc(g_247.f2, "g_247.f2", print_hash_value);
    transparent_crc(g_275, "g_275", print_hash_value);
    transparent_crc(g_296, "g_296", print_hash_value);
    return (int)(crc32_context ^ 0xFFFFFFFFUL);
}
