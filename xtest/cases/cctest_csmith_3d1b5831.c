// SPDX-License-Identifier: GPL-3.0
// cctest_csmith_3d1b5831.c --- cctest case csmith_3d1b5831 (csmith seed 1025202225)
// Copyright (c) 2026 Jakob Kastelic

/* @expect 0xa2ebb81c */
/* @exp_ticks 0x288d */
/* @sim_err 5.36 */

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

// Options:   -s 1025202225 -o /tmp/csmith_gen_s3t15qwv/csmith.c --concise --no-bitfields --max-funcs 8 --max-block-size 5 --max-block-depth 4 --max-expr-complexity 8 --max-array-dim 3 --max-array-len-per-dim 7 --max-struct-fields 8 --max-union-fields 5

static long __undefined;


struct S0 {
   int32_t  f0;
   uint64_t  f1;
   const uint32_t  f2;
   const int8_t  f3;
   const volatile int32_t  f4;
   int32_t  f5;
};

struct S1 {
   int32_t  f0;
   int32_t  f1;
   int32_t  f2;
   volatile int32_t  f3;
   uint32_t  f4;
   int8_t  f5;
   const uint32_t  f6;
};

union U2 {
   int8_t * const  volatile  f0;
   uint8_t  f1;
   const int16_t  f2;
   volatile int32_t  f3;
};

union U3 {
   int8_t * volatile  f0;
   int32_t  f1;
};


static int32_t g_2 = 0xCB143E95L;
static int8_t g_19 = (-4L);
static const volatile union U2 g_48 = {0};
static uint64_t g_54[4][7] = {{0x4FC37F20BAB1F356LL,18446744073709551615UL,18446744073709551615UL,0x9F94AD8A0F839313LL,18446744073709551615UL,18446744073709551615UL,0x4FC37F20BAB1F356LL},{18446744073709551615UL,3UL,4UL,0UL,0UL,18446744073709551615UL,0UL},{18446744073709551615UL,0UL,0UL,18446744073709551615UL,18446744073709551615UL,0x360ABED9978317D2LL,0x9F94AD8A0F839313LL},{0x4FC37F20BAB1F356LL,0x360ABED9978317D2LL,4UL,18446744073709551615UL,18446744073709551615UL,4UL,0x360ABED9978317D2LL}};
static uint8_t g_56[7] = {0UL,0UL,0xE8L,0UL,0UL,0xE8L,0UL};
static uint8_t g_58 = 255UL;
static int32_t g_62 = 3L;
static int32_t *g_61[7] = {&g_62,&g_2,&g_2,&g_62,&g_2,&g_2,&g_62};
static volatile struct S0 g_66 = {0xD0C964B5L,0xD8EDCE5F1497EA9BLL,4294967294UL,-5L,0L,0x9AFCA6F7L};
static union U3 g_67[7][6][6] = {{{{0},{0},{0},{0},{0},{0}},{{0},{0},{0},{0},{0},{0}},{{0},{0},{0},{0},{0},{0}},{{0},{0},{0},{0},{0},{0}},{{0},{0},{0},{0},{0},{0}},{{0},{0},{0},{0},{0},{0}}},{{{0},{0},{0},{0},{0},{0}},{{0},{0},{0},{0},{0},{0}},{{0},{0},{0},{0},{0},{0}},{{0},{0},{0},{0},{0},{0}},{{0},{0},{0},{0},{0},{0}},{{0},{0},{0},{0},{0},{0}}},{{{0},{0},{0},{0},{0},{0}},{{0},{0},{0},{0},{0},{0}},{{0},{0},{0},{0},{0},{0}},{{0},{0},{0},{0},{0},{0}},{{0},{0},{0},{0},{0},{0}},{{0},{0},{0},{0},{0},{0}}},{{{0},{0},{0},{0},{0},{0}},{{0},{0},{0},{0},{0},{0}},{{0},{0},{0},{0},{0},{0}},{{0},{0},{0},{0},{0},{0}},{{0},{0},{0},{0},{0},{0}},{{0},{0},{0},{0},{0},{0}}},{{{0},{0},{0},{0},{0},{0}},{{0},{0},{0},{0},{0},{0}},{{0},{0},{0},{0},{0},{0}},{{0},{0},{0},{0},{0},{0}},{{0},{0},{0},{0},{0},{0}},{{0},{0},{0},{0},{0},{0}}},{{{0},{0},{0},{0},{0},{0}},{{0},{0},{0},{0},{0},{0}},{{0},{0},{0},{0},{0},{0}},{{0},{0},{0},{0},{0},{0}},{{0},{0},{0},{0},{0},{0}},{{0},{0},{0},{0},{0},{0}}},{{{0},{0},{0},{0},{0},{0}},{{0},{0},{0},{0},{0},{0}},{{0},{0},{0},{0},{0},{0}},{{0},{0},{0},{0},{0},{0}},{{0},{0},{0},{0},{0},{0}},{{0},{0},{0},{0},{0},{0}}}};
static volatile union U2 g_82 = {0};
static int32_t * volatile g_106 = &g_67[0][4][0].f1;
static int32_t ** volatile g_109 = &g_61[6];
static uint16_t g_116 = 0UL;
static int32_t * volatile g_118 = &g_67[0][4][0].f1;
static uint8_t *g_161 = &g_58;
static uint8_t **g_160[4] = {&g_161,&g_161,&g_161,&g_161};
static uint8_t *** volatile g_159 = &g_160[0];
static int8_t *g_170 = &g_19;
static int8_t ** volatile g_169 = &g_170;
static int8_t ** volatile * volatile g_171 = &g_169;
static struct S0 g_215 = {0L,0xA28886CC78ED14C3LL,0x745287B8L,-4L,0xB0EE1BF0L,0xF135AB7BL};
static uint64_t *g_227 = (void*)0;
static uint8_t ***g_236 = (void*)0;
static int8_t **g_265 = &g_170;
static int8_t ***g_264 = &g_265;
static volatile union U2 g_272 = {0};
static union U3 g_318 = {0};
static int32_t ** volatile g_319 = &g_61[4];
static uint64_t g_345 = 18446744073709551615UL;
static int16_t g_354 = 0xB504L;
static volatile struct S1 g_375 = {0x5E2840A6L,-10L,1L,-10L,0xC902AD9DL,0xAFL,18446744073709551615UL};
static struct S0 *g_391 = &g_215;
static struct S0 ** volatile g_390 = &g_391;
static union U3 g_410 = {0};
static int32_t ** volatile g_414[4][7] = {{&g_61[6],&g_61[6],&g_61[5],&g_61[6],&g_61[6],&g_61[5],&g_61[6]},{&g_61[6],&g_61[4],&g_61[4],&g_61[6],&g_61[4],&g_61[4],&g_61[6]},{&g_61[4],&g_61[6],&g_61[4],&g_61[4],&g_61[6],&g_61[4],&g_61[4]},{&g_61[6],&g_61[6],&g_61[5],&g_61[6],&g_61[6],&g_61[5],&g_61[6]}};
static int32_t ** const  volatile g_415 = &g_61[4];
static volatile union U2 g_419 = {0};
static int16_t g_423 = 1L;
static int64_t g_425 = 0L;
static union U3 g_426 = {0};
static const volatile int8_t ** volatile ** volatile g_433 = (void*)0;
static struct S0 * volatile *g_446 = &g_391;
static union U3 g_458 = {0};
static int16_t *g_489 = (void*)0;
static struct S1 g_516 = {0L,-1L,0L,0x80F1C2DAL,0xEE85D8EFL,-1L,0xEA6F1BE8L};
static struct S1 *g_518 = &g_516;
static struct S1 ** volatile g_517 = &g_518;
static struct S0 g_530 = {0x3C143B99L,18446744073709551607UL,6UL,3L,0x29886859L,-1L};
static volatile uint8_t * volatile * volatile g_546 = (void*)0;
static volatile uint8_t * volatile * volatile *g_545 = &g_546;
static volatile uint8_t * volatile * volatile **g_544 = &g_545;
static volatile uint8_t * volatile * volatile *** volatile g_543 = &g_544;
static union U2 g_564[2] = {{0},{0}};
static union U2 g_589 = {0};
static volatile union U2 g_606 = {0};
static struct S1 g_607 = {0xFD9C6C5EL,0xBB39B35BL,-1L,0x236BC07BL,0xDEBBEDBDL,0xBDL,18446744073709551614UL};
static int64_t g_625 = 0x7425F832CC45199ALL;
static uint64_t **g_639 = &g_227;
static uint64_t ***g_638[6][5] = {{&g_639,(void*)0,&g_639,&g_639,&g_639},{&g_639,(void*)0,&g_639,&g_639,&g_639},{&g_639,(void*)0,&g_639,&g_639,&g_639},{&g_639,(void*)0,&g_639,&g_639,&g_639},{&g_639,(void*)0,&g_639,&g_639,&g_639},{&g_639,(void*)0,&g_639,&g_639,&g_639}};
static struct S1 g_642 = {-2L,0x270E3B27L,0xD4E745C3L,-1L,0x192307BBL,0xE2L,0x98C22A15L};
static volatile uint32_t g_674 = 1UL;
static int32_t ** volatile g_675 = &g_61[5];
static struct S0 ** volatile *g_688 = &g_390;
static struct S0 ** volatile ** volatile g_687 = &g_688;
static const struct S0 g_699 = {0L,0x0C4D4B2058432C98LL,4294967295UL,0xF1L,0L,1L};
static union U2 *g_727[6][7][4] = {{{&g_564[0],&g_564[0],&g_564[0],&g_589},{&g_589,&g_589,&g_564[0],&g_564[0]},{&g_564[0],&g_564[0],&g_589,&g_589},{&g_564[0],&g_564[0],&g_589,&g_564[1]},{(void*)0,&g_564[0],(void*)0,&g_589},{&g_564[0],&g_564[1],&g_589,(void*)0},{&g_564[0],&g_564[1],&g_564[0],&g_589}},{{&g_564[1],&g_564[0],&g_564[0],&g_564[1]},{&g_564[0],&g_564[0],&g_564[0],&g_589},{(void*)0,&g_564[0],&g_564[0],&g_564[0]},{&g_564[0],&g_589,&g_564[0],&g_589},{&g_564[0],&g_564[0],&g_589,&g_589},{&g_589,(void*)0,&g_589,&g_564[0]},{&g_589,&g_564[0],&g_589,&g_564[0]}},{{&g_564[0],&g_564[0],&g_564[0],(void*)0},{&g_564[0],(void*)0,&g_564[0],(void*)0},{(void*)0,&g_564[0],&g_564[0],(void*)0},{&g_564[0],&g_564[0],&g_589,&g_564[0]},{&g_564[0],(void*)0,&g_589,&g_589},{&g_589,&g_564[0],(void*)0,&g_589},{&g_564[1],(void*)0,(void*)0,&g_564[0]}},{{&g_564[0],&g_564[0],(void*)0,&g_564[0]},{&g_589,&g_564[1],&g_564[0],&g_564[0]},{&g_564[1],&g_564[0],&g_564[1],(void*)0},{(void*)0,&g_589,&g_589,&g_589},{&g_589,&g_564[1],&g_564[0],&g_589},{&g_564[0],&g_564[0],&g_564[0],&g_564[0]},{&g_589,&g_589,&g_589,(void*)0}},{{(void*)0,&g_564[0],&g_564[1],&g_589},{&g_564[1],&g_589,&g_564[0],&g_564[0]},{&g_589,&g_589,(void*)0,&g_564[0]},{&g_564[0],&g_564[1],(void*)0,&g_564[0]},{&g_564[1],&g_564[0],(void*)0,(void*)0},{&g_589,&g_564[0],&g_589,&g_564[0]},{&g_564[0],&g_564[1],&g_589,&g_564[0]}},{{&g_564[0],&g_589,&g_564[1],&g_564[0]},{&g_564[0],&g_589,&g_589,&g_589},{&g_589,&g_564[0],&g_564[0],(void*)0},{&g_564[1],&g_589,&g_589,&g_564[0]},{&g_564[0],&g_564[0],(void*)0,&g_589},{&g_564[0],&g_564[1],&g_589,&g_589},{&g_564[1],&g_589,&g_564[0],(void*)0}}};
static union U2 **g_726 = &g_727[3][4][0];
static volatile int8_t g_741 = 0x89L;
static int32_t g_746 = 0x552A05DFL;
static const volatile struct S1 g_749 = {-4L,0x4A93B26EL,6L,0x9829D8FBL,4294967292UL,1L,1UL};
static union U3 g_751 = {0};
static union U3 *g_806[6] = {&g_67[6][5][4],&g_67[6][5][4],&g_67[0][4][0],&g_67[6][5][4],&g_67[6][5][4],&g_67[0][4][0]};
static union U3 **g_805 = &g_806[0];
static volatile int8_t g_817 = 2L;
static int32_t ** volatile g_818[4] = {(void*)0,(void*)0,(void*)0,(void*)0};
static int32_t ** volatile g_819[7][6][1] = {{{&g_61[4]},{&g_61[6]},{(void*)0},{&g_61[6]},{&g_61[4]},{&g_61[3]}},{{&g_61[4]},{&g_61[4]},{(void*)0},{(void*)0},{&g_61[4]},{&g_61[5]}},{{&g_61[5]},{&g_61[4]},{(void*)0},{(void*)0},{&g_61[4]},{&g_61[4]}},{{&g_61[3]},{&g_61[4]},{&g_61[6]},{(void*)0},{&g_61[6]},{&g_61[4]}},{{&g_61[3]},{&g_61[4]},{&g_61[4]},{(void*)0},{(void*)0},{&g_61[4]}},{{&g_61[5]},{&g_61[5]},{&g_61[4]},{(void*)0},{(void*)0},{&g_61[4]}},{{&g_61[4]},{&g_61[3]},{&g_61[4]},{&g_61[6]},{(void*)0},{&g_61[6]}}};
static int32_t g_822 = 0xEF122D06L;
static int32_t g_826[4] = {(-10L),(-10L),(-10L),(-10L)};
static volatile int32_t * volatile g_827[3][7] = {{(void*)0,&g_642.f3,&g_642.f3,(void*)0,(void*)0,(void*)0,&g_642.f3},{(void*)0,(void*)0,&g_642.f3,&g_375.f2,&g_642.f3,(void*)0,(void*)0},{(void*)0,&g_642.f3,&g_375.f2,&g_642.f3,(void*)0,(void*)0,&g_642.f3}};
static int32_t **g_839 = &g_61[0];
static int32_t ***g_838 = &g_839;
static volatile int64_t *g_883 = (void*)0;
static volatile int64_t **g_882 = &g_883;
static volatile union U2 g_911 = {0};
static int32_t * volatile g_941 = &g_642.f0;
static union U3 g_983 = {0};
static int64_t * const g_1067 = &g_625;
static int64_t * const *g_1066[2] = {&g_1067,&g_1067};
static int64_t * const **g_1065 = &g_1066[1];
static volatile struct S0 g_1071 = {1L,0xA7C2B333E5DE9519LL,0x8DD35DD4L,-1L,3L,-9L};
static const uint8_t *g_1083 = &g_58;
static const uint8_t **g_1082 = &g_1083;
static const uint8_t ***g_1081[7] = {&g_1082,&g_1082,&g_1082,&g_1082,&g_1082,&g_1082,&g_1082};
static const struct S0 *g_1139 = (void*)0;
static volatile struct S1 g_1153 = {6L,0xFC188A00L,-1L,1L,4294967294UL,0L,0xB8E819FAL};
static volatile struct S0 g_1200 = {0x153CDE4FL,0UL,4294967286UL,0xE1L,1L,0x144E43E9L};
static struct S0 g_1238 = {0x4B4002C8L,1UL,0x26D9D211L,-1L,0x214D98C4L,0x51EEE398L};
static struct S0 * const g_1237[7] = {&g_1238,&g_1238,&g_1238,&g_1238,&g_1238,&g_1238,&g_1238};
static struct S0 * const *g_1236 = &g_1237[1];
static struct S0 * const **g_1235 = &g_1236;
static struct S0 * const ***g_1234 = &g_1235;
static struct S0 * const ****g_1233 = &g_1234;
static struct S0 g_1256[5][4] = {{{0xF80DA5CFL,0xB3BF047409CD1E2ELL,0x076E0C82L,0xCAL,-4L,0x1F6ED0BCL},{0xF80DA5CFL,0xB3BF047409CD1E2ELL,0x076E0C82L,0xCAL,-4L,0x1F6ED0BCL},{0x186C8458L,0xBABAEDCE2A1608B0LL,9UL,-1L,0x567F0F47L,1L},{7L,0xCEC65EB4C71B10AFLL,4UL,0x4FL,6L,1L}},{{0x1F8CF9D8L,0x54888A8227BA31A5LL,0xECBC7EFDL,0x06L,-10L,0x46361260L},{0x09CE2D6AL,0xD9737FD0A65E1349LL,4294967287UL,1L,0x6D2F0753L,0x3833CCDBL},{0x1F8CF9D8L,0x54888A8227BA31A5LL,0xECBC7EFDL,0x06L,-10L,0x46361260L},{0x186C8458L,0xBABAEDCE2A1608B0LL,9UL,-1L,0x567F0F47L,1L}},{{0x1F8CF9D8L,0x54888A8227BA31A5LL,0xECBC7EFDL,0x06L,-10L,0x46361260L},{0x186C8458L,0xBABAEDCE2A1608B0LL,9UL,-1L,0x567F0F47L,1L},{0x186C8458L,0xBABAEDCE2A1608B0LL,9UL,-1L,0x567F0F47L,1L},{0x1F8CF9D8L,0x54888A8227BA31A5LL,0xECBC7EFDL,0x06L,-10L,0x46361260L}},{{0xF80DA5CFL,0xB3BF047409CD1E2ELL,0x076E0C82L,0xCAL,-4L,0x1F6ED0BCL},{0x186C8458L,0xBABAEDCE2A1608B0LL,9UL,-1L,0x567F0F47L,1L},{7L,0xCEC65EB4C71B10AFLL,4UL,0x4FL,6L,1L},{0x186C8458L,0xBABAEDCE2A1608B0LL,9UL,-1L,0x567F0F47L,1L}},{{0x186C8458L,0xBABAEDCE2A1608B0LL,9UL,-1L,0x567F0F47L,1L},{0x09CE2D6AL,0xD9737FD0A65E1349LL,4294967287UL,1L,0x6D2F0753L,0x3833CCDBL},{7L,0xCEC65EB4C71B10AFLL,4UL,0x4FL,6L,1L},{7L,0xCEC65EB4C71B10AFLL,4UL,0x4FL,6L,1L}}};
static const int32_t *g_1277 = &g_516.f2;
static const int32_t ** volatile g_1276 = &g_1277;
static volatile struct S0 g_1291[6][1] = {{{1L,18446744073709551615UL,5UL,-1L,0x6E19317EL,-1L}},{{0xAD498947L,0xAF3661381C71C9A6LL,4294967290UL,0x72L,0x63AB28DCL,1L}},{{1L,18446744073709551615UL,5UL,-1L,0x6E19317EL,-1L}},{{0xAD498947L,0xAF3661381C71C9A6LL,4294967290UL,0x72L,0x63AB28DCL,1L}},{{1L,18446744073709551615UL,5UL,-1L,0x6E19317EL,-1L}},{{0xAD498947L,0xAF3661381C71C9A6LL,4294967290UL,0x72L,0x63AB28DCL,1L}}};
static int32_t g_1294 = 0x82D2B43DL;



static int16_t  func_1(void);
static uint16_t  func_8(int8_t * p_9, int8_t * p_10, uint32_t  p_11, int8_t * p_12, int8_t * p_13);
static uint64_t  func_14(int8_t * p_15, const uint16_t  p_16, int8_t * p_17);
static int8_t * func_21(int8_t * const  p_22);
static int8_t * const  func_23(const int8_t * p_24, int32_t  p_25, const int16_t  p_26, const uint8_t  p_27, int16_t  p_28);
static union U3  func_30(int32_t  p_31, uint32_t  p_32, int8_t * p_33, uint16_t  p_34, uint32_t  p_35);
static int32_t  func_36(int8_t  p_37, uint8_t  p_38, int64_t  p_39);
static int8_t  func_43(int8_t ** p_44, int64_t  p_45);




static int16_t  func_1(void)
{ 
    uint32_t l_7 = 1UL;
    int8_t *l_18 = &g_19;
    uint64_t l_834 = 0x7FD9521D8EDB0BA3LL;
    int32_t *l_843 = &g_62;
    struct S1 ** const l_859 = &g_518;
    int32_t l_900 = 0xC4FD642CL;
    struct S0 *****l_924 = (void*)0;
    uint8_t ****l_961[7][6] = {{&g_236,&g_236,&g_236,&g_236,&g_236,&g_236},{&g_236,&g_236,&g_236,&g_236,&g_236,&g_236},{&g_236,&g_236,&g_236,&g_236,&g_236,&g_236},{&g_236,&g_236,&g_236,&g_236,&g_236,&g_236},{&g_236,&g_236,&g_236,&g_236,&g_236,&g_236},{&g_236,&g_236,&g_236,&g_236,&g_236,&g_236},{&g_236,&g_236,&g_236,&g_236,&g_236,&g_236}};
    int16_t *l_982[6][5] = {{(void*)0,&g_354,(void*)0,(void*)0,&g_354},{&g_354,(void*)0,(void*)0,&g_354,(void*)0},{&g_354,&g_354,&g_354,&g_354,&g_354},{(void*)0,&g_354,(void*)0,(void*)0,&g_354},{&g_354,(void*)0,(void*)0,&g_354,(void*)0},{&g_354,&g_354,&g_354,&g_354,&g_354}};
    uint16_t l_992 = 0x5CCBL;
    uint16_t l_996[5];
    int32_t l_1041 = 9L;
    int32_t l_1044 = (-1L);
    int32_t l_1045 = (-1L);
    int8_t ****l_1078 = &g_264;
    int8_t l_1080 = 0L;
    int16_t l_1196 = 0x67FAL;
    int32_t ***l_1219[5] = {(void*)0,(void*)0,(void*)0,(void*)0,(void*)0};
    uint64_t ****l_1258[7][2][6] = {{{(void*)0,&g_638[0][0],(void*)0,&g_638[0][0],(void*)0,(void*)0},{&g_638[0][0],(void*)0,(void*)0,&g_638[0][0],&g_638[0][0],&g_638[0][4]}},{{&g_638[0][4],&g_638[0][0],(void*)0,&g_638[0][0],&g_638[0][4],&g_638[0][0]},{&g_638[0][0],&g_638[0][4],&g_638[0][0],&g_638[0][0],&g_638[0][4],&g_638[0][0]}},{{(void*)0,&g_638[0][0],&g_638[0][0],&g_638[0][4],&g_638[0][0],&g_638[0][0]},{&g_638[0][0],(void*)0,&g_638[0][0],(void*)0,(void*)0,&g_638[0][0]}},{{&g_638[0][0],&g_638[0][0],(void*)0,&g_638[0][4],&g_638[3][1],&g_638[0][4]},{(void*)0,&g_638[0][0],(void*)0,&g_638[0][0],(void*)0,(void*)0}},{{&g_638[0][0],(void*)0,(void*)0,&g_638[0][0],&g_638[0][0],&g_638[0][4]},{&g_638[0][4],&g_638[0][0],(void*)0,&g_638[0][0],&g_638[0][4],&g_638[0][0]}},{{&g_638[0][0],&g_638[0][4],&g_638[0][0],&g_638[0][0],&g_638[0][4],&g_638[0][0]},{(void*)0,&g_638[0][0],&g_638[0][0],&g_638[0][4],&g_638[0][0],&g_638[0][0]}},{{&g_638[0][0],(void*)0,&g_638[0][0],(void*)0,(void*)0,&g_638[0][0]},{&g_638[0][0],&g_638[0][0],(void*)0,&g_638[0][4],&g_638[3][1],&g_638[0][4]}}};
    uint8_t l_1295 = 0x01L;
    uint16_t *l_1302 = &g_116;
    uint32_t *l_1313 = (void*)0;
    uint32_t *l_1314 = (void*)0;
    uint32_t *l_1315 = &l_7;
    uint16_t l_1316[2][4];
    uint16_t l_1317[1];
    int i, j, k;
    for (i = 0; i < 5; i++)
        l_996[i] = 0UL;
    for (i = 0; i < 2; i++)
    {
        for (j = 0; j < 4; j++)
            l_1316[i][j] = 0xEB26L;
    }
    for (i = 0; i < 1; i++)
        l_1317[i] = 0xF820L;
    if (g_2)
    { 
        const int64_t l_552 = 9L;
        const int8_t l_553 = 0xDEL;
        int8_t *l_823 = (void*)0;
        for (g_2 = 0; (g_2 > 25); g_2 = safe_add_func_int32_t_s_s(g_2, 8))
        { 
            const uint32_t l_20[1][5] = {{0xEBF889E0L,0xEBF889E0L,0xEBF889E0L,0xEBF889E0L,0xEBF889E0L}};
            const int8_t *l_29 = (void*)0;
            uint8_t l_40 = 7UL;
            int64_t l_551 = 0x05E829D64EF089F9LL;
            int32_t *l_825 = &g_826[3];
            int32_t **l_836 = &g_61[5];
            int32_t ***l_835 = &l_836;
            int32_t ****l_837[7];
            const uint64_t l_840 = 1UL;
            uint16_t *l_841 = (void*)0;
            uint16_t *l_842 = &g_116;
            int i, j;
            for (i = 0; i < 7; i++)
                l_837[i] = &l_835;
        }
    }
    else
    { 
        uint16_t l_848 = 65527UL;
        struct S1 **l_860 = &g_518;
        uint32_t l_862 = 4294967287UL;
        int8_t l_898 = 0x00L;
        uint8_t ****l_915 = (void*)0;
        int32_t *l_1000 = &g_607.f2;
lbl_963:
        for (g_215.f1 = 0; (g_215.f1 != 13); g_215.f1++)
        { 
            const uint8_t **l_858 = (void*)0;
            const uint8_t ***l_857 = &l_858;
            const uint8_t ****l_856 = &l_857;
            const uint8_t *****l_855 = &l_856;
            int32_t l_861[6] = {0x7ED6F9F2L,0x7ED6F9F2L,(-4L),0x7ED6F9F2L,0x7ED6F9F2L,(-4L)};
            union U3 **l_863 = &g_806[0];
            int32_t l_903 = 0x16D1E69BL;
            uint16_t l_904 = 1UL;
            struct S0 **l_923 = (void*)0;
            struct S0 ***l_922 = &l_923;
            struct S0 ****l_921 = &l_922;
            struct S0 *****l_920[3];
            int i;
            for (i = 0; i < 3; i++)
                l_920[i] = &l_921;
            (*l_843) = (((g_607.f4++) > l_848) != (((((g_805 = ((safe_add_func_uint64_t_u_u((((((*g_161) , (safe_mul_func_uint16_t_u_u(((safe_mul_func_uint8_t_u_u((***g_159), ((l_855 != (void*)0) , (l_859 == l_860)))) <= l_861[2]), g_607.f0))) != l_862) < (*l_843)) || 0UL), l_861[5])) , l_863)) != (void*)0) , 0xA3L) != 254UL) < (-1L)));
            for (g_607.f4 = 0; (g_607.f4 <= 6); g_607.f4 += 1)
            { 
                uint64_t l_867 = 6UL;
                uint64_t *l_881 = &l_834;
                int32_t l_899 = 0xE43496BEL;
                int32_t l_901 = 0xFAB5D5A6L;
                int32_t l_902 = 0x92C95D0AL;
                uint16_t l_936 = 0xE049L;
                for (g_19 = 1; (g_19 <= 4); g_19 += 1)
                { 
                    int8_t l_864 = (-6L);
                    return l_864;
                }
                if ((safe_mod_func_int8_t_s_s(l_867, (safe_lshift_func_int16_t_s_u((!((4L & ((safe_mod_func_uint16_t_u_u(l_848, (safe_sub_func_int8_t_s_s((safe_add_func_int16_t_s_s((0xEBF40772L >= ((safe_mod_func_int64_t_s_s((safe_mul_func_uint16_t_u_u(0xB3E4L, 0x076EL)), ((*l_881) = l_867))) | g_642.f2)), g_699.f0)), (*l_843))))) , l_867)) | (***g_264))), 0)))))
                { 
                    volatile int64_t ***l_884 = &g_882;
                    int32_t *l_885 = (void*)0;
                    int32_t *l_886 = (void*)0;
                    int32_t *l_887 = &g_822;
                    int32_t *l_888 = &g_516.f0;
                    int32_t *l_889 = &g_67[0][4][0].f1;
                    int32_t *l_890 = &g_607.f1;
                    int32_t *l_891 = &g_826[1];
                    int32_t *l_892 = &g_426.f1;
                    int32_t *l_893 = &g_607.f2;
                    int32_t *l_894 = (void*)0;
                    int32_t *l_895 = &g_516.f0;
                    int32_t *l_896 = (void*)0;
                    int32_t *l_897[4];
                    int i;
                    for (i = 0; i < 4; i++)
                        l_897[i] = (void*)0;
                    g_61[g_607.f4] = g_61[g_607.f4];
                    (*l_884) = g_882;
                    l_904--;
                }
                else
                { 
                    const int64_t l_912 = (-4L);
                    int64_t *l_916[1];
                    int i;
                    for (i = 0; i < 1; i++)
                        l_916[i] = &g_625;
                    (*l_843) = (safe_div_func_uint16_t_u_u(((safe_sub_func_uint32_t_u_u(((g_911 , (l_899 > ((*g_161) = ((*l_860) == (void*)0)))) && ((l_912 == ((((g_425 = (safe_mod_func_int32_t_s_s(((*g_543) != l_915), l_901))) >= l_903) || 0xBD01107A8892F792LL) , (*l_843))) || g_607.f6)), 4294967295UL)) && g_749.f0), 0xEFF8L));
                    (*l_843) = (safe_unary_minus_func_int8_t_s((safe_lshift_func_int8_t_s_u(l_899, 2))));
                }
                l_924 = l_920[0];
                l_903 = (l_899 = l_861[2]);
                for (g_607.f1 = 0; (g_607.f1 <= 4); g_607.f1 += 1)
                { 
                    int16_t l_927 = 1L;
                    uint16_t *l_939 = &g_116;
                    int16_t *l_940 = &g_423;
                    int i, j;
                    (*g_941) = ((((safe_add_func_uint64_t_u_u((((((*l_843) |= ((l_899 = l_927) | (safe_add_func_int16_t_s_s(g_215.f5, ((void*)0 != (*g_390)))))) && l_927) <= ((*l_940) |= (safe_sub_func_uint16_t_u_u((safe_lshift_func_uint16_t_u_u((safe_mod_func_int16_t_s_s((((*l_939) ^= (l_936 & (safe_lshift_func_int16_t_s_u((((((g_607.f6 , l_867) | 0x6BL) , l_915) == (*l_855)) , g_530.f3), 12)))) , 0x8C19L), g_607.f2)), 5)), l_936)))) || 0x109EL), l_927)) , l_848) <= g_642.f4) | 0x521DL);
                }
            }
        }
        for (g_530.f1 = 0; (g_530.f1 > 8); g_530.f1 = safe_add_func_uint8_t_u_u(g_530.f1, 4))
        { 
            return (*l_843);
        }
        for (g_642.f1 = 0; (g_642.f1 == 14); ++g_642.f1)
        { 
            uint64_t *l_950[3][1];
            int32_t l_951 = 0x66E38AAEL;
            uint32_t l_952 = 0x31FA99F1L;
            int32_t *l_962 = &g_607.f2;
            uint32_t l_993 = 4294967291UL;
            uint32_t *l_999 = &l_7;
            int i, j;
            for (i = 0; i < 3; i++)
            {
                for (j = 0; j < 1; j++)
                    l_950[i][j] = &g_530.f1;
            }
            (*l_962) &= ((safe_lshift_func_uint8_t_u_u((((safe_mul_func_int8_t_s_s(((l_952++) ^ (*l_843)), ((((*g_518) , &g_688) != &g_688) && (((safe_lshift_func_int16_t_s_s(g_425, (g_530.f4 == ((safe_rshift_func_int16_t_s_u(((l_961[2][3] != l_961[2][3]) < 0UL), 12)) == l_951)))) & g_516.f4) & 0UL)))) | 0xF8616D18ECA527A5LL) , l_848), (*l_843))) >= 0x30F6L);
            if (g_516.f0)
                goto lbl_963;
            for (l_951 = 0; (l_951 != 0); ++l_951)
            { 
                uint64_t l_968 = 0UL;
                int32_t *l_994 = (void*)0;
                int32_t *l_995 = &g_2;
                (*l_995) |= ((safe_mul_func_uint8_t_u_u((g_642.f6 != (l_968 >= ((((*g_170) = (safe_sub_func_int32_t_s_s((safe_div_func_uint64_t_u_u((safe_lshift_func_uint16_t_u_u(((safe_mul_func_int16_t_s_s((g_423 = (((+(((((safe_div_func_int8_t_s_s((safe_mod_func_int16_t_s_s((l_982[1][1] == (g_983 , &g_354)), (safe_mul_func_uint8_t_u_u(((safe_mul_func_uint8_t_u_u((safe_add_func_int32_t_s_s(l_898, (safe_sub_func_int32_t_s_s(1L, l_898)))), (*l_962))) && (*l_843)), l_968)))), (*l_962))) && 0xD634CB74L) | l_992) && g_516.f1) && l_862)) && l_968) != 0xBE09L)), (*l_843))) > l_993), 11)), l_862)), (*l_843)))) , l_898) ^ g_530.f5))), (*l_962))) && 7UL);
                (*l_843) &= l_996[0];
            }
            (*l_843) = (((safe_mul_func_int16_t_s_s(((void*)0 != &g_264), (*l_843))) == (((*l_999) ^= (*l_843)) <= 0x76C0B009L)) == (&g_805 == (void*)0));
        }
        (*g_839) = l_1000;
    }
lbl_1301:
    for (g_354 = 0; (g_354 <= (-4)); g_354 = safe_sub_func_uint16_t_u_u(g_354, 9))
    { 
        uint32_t *l_1007 = &l_7;
        int32_t l_1017 = 0xAB0963F6L;
        int16_t l_1018 = 0L;
        union U3 *l_1022 = &g_410;
        int32_t l_1046[1];
        uint16_t l_1053 = 0x158AL;
        int32_t l_1073 = 0x94CDDC67L;
        struct S1 *l_1100 = &g_642;
        const struct S0 *l_1138 = &g_530;
        int16_t l_1142 = (-1L);
        const uint8_t l_1197[6][4] = {{0xF8L,0xF8L,0xC1L,0xF8L},{0xF8L,252UL,252UL,0xF8L},{252UL,0xF8L,252UL,252UL},{0xF8L,0xF8L,0xC1L,0xF8L},{0xF8L,252UL,252UL,0xF8L},{252UL,0xF8L,252UL,252UL}};
        uint8_t **l_1242 = &g_161;
        uint64_t l_1255 = 3UL;
        int i, j;
        for (i = 0; i < 1; i++)
            l_1046[i] = 0x287D0532L;
        if ((safe_rshift_func_int16_t_s_s(0x8429L, (((safe_sub_func_int8_t_s_s((0x445A9A52B266B1EBLL || (((*l_1007) = (*l_843)) <= (safe_unary_minus_func_int16_t_s((safe_lshift_func_uint8_t_u_u((safe_lshift_func_int16_t_s_u(((*l_843) < (safe_lshift_func_int8_t_s_s((((safe_lshift_func_uint16_t_u_u(((((&l_843 == (*g_838)) >= g_642.f3) || (*l_843)) < 0xA8AF7175589E5F41LL), l_1017)) , (*l_843)) <= g_516.f6), 6))), l_1018)), 1)))))), 0xE3L)) == (*l_843)) && g_817))))
        { 
            uint16_t l_1019 = 65535UL;
            int32_t l_1020 = 0L;
            if (l_1019)
                break;
            l_1020 = 1L;
            (*l_843) |= ((+(g_116 ^= g_607.f5)) || l_1017);
            (*g_805) = l_1022;
        }
        else
        { 
            int64_t *l_1024 = &g_425;
            (*l_843) = (((*l_18) = (*l_843)) && (+((*l_1024) = (((*g_838) = (*g_838)) == (void*)0))));
        }
        for (l_834 = 0; (l_834 < 53); l_834 = safe_add_func_uint32_t_u_u(l_834, 1))
        { 
            uint32_t l_1027[5];
            int32_t l_1042[6][2][4] = {{{6L,6L,0x40E18D18L,6L},{6L,0xE00CF3D2L,0xE00CF3D2L,6L}},{{0xE00CF3D2L,6L,0xE00CF3D2L,0xE00CF3D2L},{6L,6L,0x40E18D18L,6L}},{{6L,0xE00CF3D2L,0xE00CF3D2L,6L},{0xE00CF3D2L,6L,0xE00CF3D2L,0xE00CF3D2L}},{{6L,6L,0x40E18D18L,6L},{6L,0xE00CF3D2L,0xE00CF3D2L,6L}},{{0xE00CF3D2L,6L,0xE00CF3D2L,0xE00CF3D2L},{6L,6L,0x40E18D18L,6L}},{{6L,0xE00CF3D2L,0xE00CF3D2L,6L},{0xE00CF3D2L,6L,0xE00CF3D2L,0xE00CF3D2L}}};
            uint16_t l_1047 = 0UL;
            int32_t l_1079 = 0xEEA0F7D9L;
            struct S1 *l_1099[3];
            int32_t l_1182 = 7L;
            int i, j, k;
            for (i = 0; i < 5; i++)
                l_1027[i] = 0UL;
            for (i = 0; i < 3; i++)
                l_1099[i] = &g_607;
            (*l_843) = (l_1027[2] <= ((safe_div_func_int8_t_s_s((l_1017 != ((*l_1007) = (4L == ((0x8631L && (l_1018 != (0x6E15L ^ (safe_div_func_int64_t_s_s((l_1018 == l_1027[4]), 1L))))) > l_1027[0])))), (*l_843))) > g_66.f4));
            if (g_516.f0)
                goto lbl_1301;
            if ((*l_843))
            { 
                int32_t *l_1034 = &g_642.f1;
                int32_t *l_1035 = &g_410.f1;
                int32_t *l_1036 = (void*)0;
                int32_t *l_1037 = (void*)0;
                int32_t *l_1038 = &g_983.f1;
                int32_t *l_1039 = &g_607.f1;
                int32_t *l_1040[2][2][7] = {{{&g_607.f2,(void*)0,&g_607.f2,(void*)0,&g_607.f2,(void*)0,&g_607.f2},{&g_826[3],&g_826[3],&g_826[3],&g_826[3],&g_826[3],&g_826[3],&g_826[3]}},{{&g_607.f2,(void*)0,&g_607.f2,(void*)0,&g_607.f2,(void*)0,&g_607.f2},{&g_826[3],&g_826[3],&g_826[3],&g_826[3],&g_826[3],&g_826[3],&g_826[3]}}};
                int32_t l_1043 = 0x43E574C2L;
                int i, j, k;
                if (l_1027[0])
                    break;
                --l_1047;
                return g_215.f5;
            }
            else
            { 
                int32_t *l_1052 = &l_1041;
                for (g_215.f0 = (-16); (g_215.f0 <= 25); g_215.f0 = safe_add_func_int8_t_s_s(g_215.f0, 2))
                { 
                    (*g_839) = l_1052;
                }
                l_1042[5][0][0] = (0UL ^ l_1053);
                (*l_843) = ((*g_517) == g_518);
            }
            for (g_642.f4 = 0; (g_642.f4 > 55); g_642.f4 = safe_add_func_int32_t_s_s(g_642.f4, 4))
            { 
                int64_t * const ***l_1068 = &g_1065;
                int64_t * const **l_1070 = &g_1066[1];
                int64_t * const ***l_1069 = &l_1070;
                int16_t l_1072 = 2L;
                uint16_t *l_1074 = &l_996[0];
                uint32_t l_1093 = 0x4F8DAC03L;
                int16_t l_1094 = 0xAEBEL;
                int8_t ** const *l_1101 = (void*)0;
                uint64_t ***l_1198 = &g_639;
                if ((*l_843))
                    break;
                (*g_118) = (safe_lshift_func_int8_t_s_u(((((*g_161)++) != (safe_unary_minus_func_uint8_t_u(255UL))) | 0UL), ((safe_mod_func_int64_t_s_s(((l_1047 || (safe_add_func_uint16_t_u_u((((&g_882 != ((*l_1069) = ((*l_1068) = g_1065))) ^ (g_1071 , (l_1072 > 0x498F80F925B5DA65LL))) , 0xD5A3L), g_642.f0))) ^ (*l_843)), l_1073)) >= 0x758AL)));
                if ((((((((*l_1074) &= 0xA468L) != (!0xDCD5L)) | (l_1080 |= (l_1042[5][1][0] & ((*l_843) & ((safe_mod_func_uint8_t_u_u(l_1072, (l_1079 |= ((l_1078 = &g_264) != &g_171)))) <= l_1072))))) , 0x5CL) || l_1046[0]) & 0xD2CC284D6A46193CLL))
                { 
                    const uint8_t ****l_1084 = &g_1081[5];
                    uint32_t *l_1095 = &l_1027[2];
                    int32_t l_1096 = 0x990E508BL;
                    (*l_843) = (((((**g_543) == ((*l_1084) = g_1081[5])) && (65532UL != (((((*l_1095) = (safe_div_func_int32_t_s_s((((safe_rshift_func_uint8_t_u_s((***g_159), 3)) , (g_215.f5 , (safe_add_func_int64_t_s_s(((safe_lshift_func_uint8_t_u_s((1L & ((**g_805) , l_1072)), (*l_843))) >= (-1L)), l_1093)))) != l_1094), l_1094))) , (void*)0) == (*l_1078)) | (*l_843)))) ^ l_1096) , (-1L));
                    l_1046[0] &= (safe_div_func_uint64_t_u_u((l_1099[2] == l_1100), ((l_1096 <= 0x7EAFL) && ((void*)0 == l_1101))));
                    (*g_839) = (void*)0;
                    return l_1018;
                }
                else
                { 
                    int64_t l_1109 = 0x1480AD5E3A289D4BLL;
                    int32_t *l_1116 = &l_1045;
                    int32_t *l_1117 = (void*)0;
                    int32_t *l_1118 = &g_62;
                    int32_t *l_1119 = &l_1045;
                    int32_t *l_1120[5][6] = {{&g_516.f0,&l_1079,&l_1079,&g_516.f0,(void*)0,&g_516.f0},{&g_516.f0,(void*)0,&g_516.f0,&l_1079,&l_1079,&g_516.f0},{&g_516.f1,&g_516.f1,&l_1079,&g_607.f1,&l_1079,&g_516.f1},{&l_1079,(void*)0,&g_607.f1,&g_607.f1,(void*)0,&l_1079},{&g_516.f1,&l_1079,&g_607.f1,&l_1079,&g_516.f1,&g_516.f1}};
                    uint16_t l_1121 = 65535UL;
                    int8_t l_1130[1];
                    int i, j;
                    for (i = 0; i < 1; i++)
                        l_1130[i] = 0L;
                    (*l_843) = (safe_add_func_uint32_t_u_u((+g_66.f2), (((safe_add_func_uint64_t_u_u(0xC5BD70BE674162ABLL, (safe_mul_func_int16_t_s_s(((l_1018 == l_1109) & (((*l_1007) = 0UL) < ((safe_lshift_func_uint8_t_u_u(((safe_div_func_uint16_t_u_u(2UL, (safe_sub_func_int64_t_s_s((0xDFE166A132D5F233LL && (-3L)), l_1018)))) , 0x4AL), l_1047)) , l_1018))), (-1L))))) > 0x167D4539L) && (-1L))));
                    (*l_843) = 0x1AF33254L;
                    l_1046[0] &= (1L ^ l_1093);
                    --l_1121;
                    (*l_1119) ^= ((safe_mul_func_uint16_t_u_u((safe_mod_func_uint64_t_u_u(((((void*)0 == g_118) || ((safe_add_func_uint16_t_u_u(1UL, l_1130[0])) , ((safe_rshift_func_uint8_t_u_u((safe_mod_func_int8_t_s_s(((safe_add_func_int16_t_s_s((+(((l_1079 = ((g_1139 = l_1138) != (*g_446))) , (safe_lshift_func_uint8_t_u_s((((l_1119 == l_1120[4][2]) | l_1046[0]) == l_1053), l_1046[0]))) || l_1142)), l_1042[3][1][0])) == 0xB1L), (*l_843))), l_1053)) && (*l_843)))) || 1UL), l_1042[0][1][0])), (*l_843))) <= 1UL);
                }
                for (l_1142 = 25; (l_1142 <= (-17)); l_1142 = safe_sub_func_uint32_t_u_u(l_1142, 4))
                { 
                    int32_t l_1156 = 4L;
                    int32_t *l_1180[7] = {&g_516.f1,(void*)0,(void*)0,&g_516.f1,(void*)0,(void*)0,&g_516.f1};
                    const uint32_t l_1181 = 4294967295UL;
                    int i;
                    l_1156 = (safe_add_func_uint64_t_u_u((safe_div_func_int8_t_s_s(0x25L, (safe_mod_func_int16_t_s_s((safe_rshift_func_int16_t_s_u(1L, (g_1153 , g_607.f2))), (g_423 = (safe_add_func_int64_t_s_s(l_1156, l_1079))))))), ((safe_mul_func_int16_t_s_s((safe_rshift_func_int8_t_s_u((((((((safe_lshift_func_uint8_t_u_s((*g_161), 1)) , g_61[4]) == g_61[5]) > 0xFAL) | 0x8503L) || 65530UL) & l_1053), l_1093)), l_1017)) <= (-9L))));
                    (*g_941) = (safe_add_func_uint64_t_u_u(((safe_add_func_int16_t_s_s((((*g_170) = (safe_sub_func_uint8_t_u_u((safe_rshift_func_int8_t_s_s((safe_mul_func_int16_t_s_s(l_1093, (l_1156 >= l_1156))), 3)), (((safe_sub_func_int32_t_s_s((+(safe_sub_func_int32_t_s_s((l_1042[1][0][0] = ((*l_843) = (safe_div_func_uint8_t_u_u(l_1156, 254UL)))), (((l_1046[0] <= (*g_1083)) ^ 0xF9B55D59L) != l_1094)))), g_749.f5)) | l_1027[2]) < 8UL)))) & (**g_1082)), g_642.f6)) == l_1181), l_1182));
                    if (l_1017)
                        continue;
                    return g_749.f2;
                }
                if (((-1L) != (g_423 = l_1018)))
                { 
                    (*l_843) = (safe_rshift_func_uint8_t_u_s((~(safe_lshift_func_int16_t_s_s((((*l_843) , l_1138) != ((~(0xB8L == (((((*l_843) , 65535UL) & (safe_rshift_func_int8_t_s_u((safe_sub_func_uint64_t_u_u(0x453FDC0F69794433LL, ((safe_mul_func_int8_t_s_s(((~(2UL >= l_1196)) != 0x30F8L), l_1079)) && (-1L)))), 5))) || l_1197[3][1]) & g_215.f3))) , (*g_446))), 12))), 4));
                }
                else
                { 
                    uint64_t ****l_1199 = &g_638[4][2];
                    int32_t l_1203[5];
                    uint64_t ***l_1205 = (void*)0;
                    uint64_t ****l_1204 = &l_1205;
                    int i;
                    for (i = 0; i < 5; i++)
                        l_1203[i] = 1L;
                    l_1182 |= ((((*l_1199) = l_1198) == (g_1200 , ((*l_1204) = (((((g_607.f4 = ((safe_mod_func_uint16_t_u_u(g_1071.f2, ((*l_843) | 1UL))) == 0xEC2BL)) || (*g_941)) || l_1203[3]) , g_516.f3) , (void*)0)))) || 1L);
                }
            }
        }
        for (l_1044 = 0; (l_1044 <= 2); l_1044 += 1)
        { 
            uint8_t **l_1206 = (void*)0;
            int32_t l_1213 = 9L;
            uint16_t l_1218 = 0xAA8CL;
            int64_t l_1226 = 0L;
            int32_t l_1253 = 0x23264C4DL;
            uint32_t l_1261 = 1UL;
            union U2 ***l_1262[7] = {(void*)0,(void*)0,(void*)0,(void*)0,(void*)0,(void*)0,(void*)0};
            int i;
        }
        for (g_607.f2 = 29; (g_607.f2 <= (-25)); g_607.f2 = safe_sub_func_uint64_t_u_u(g_607.f2, 3))
        { 
            uint32_t l_1270[6][7] = {{0xE3E1FCD3L,0xBA5D5409L,0xE3E1FCD3L,0x5093CBD3L,0xB034DABAL,0x33116757L,0UL},{1UL,0x4BE6F78EL,0x33116757L,0x5093CBD3L,0x33116757L,0x4BE6F78EL,1UL},{0x4BE6F78EL,2UL,0UL,0xB034DABAL,2UL,0x33116757L,2UL},{0x4BE6F78EL,2UL,2UL,0x4BE6F78EL,0xE3E1FCD3L,0xDE5F85FFL,0x5093CBD3L},{1UL,0xDE5F85FFL,0UL,0xE3E1FCD3L,0xE3E1FCD3L,0UL,0xDE5F85FFL},{0xE3E1FCD3L,1UL,0x33116757L,2UL,0x5093CBD3L,1UL,1UL}};
            union U3 *l_1272 = &g_67[0][4][0];
            const int32_t *l_1275[7][5][5] = {{{&g_516.f1,(void*)0,&g_516.f1,&g_607.f0,&g_607.f0},{(void*)0,&g_607.f2,&g_607.f2,&l_1041,&l_1041},{(void*)0,(void*)0,(void*)0,&g_607.f0,&l_1045},{(void*)0,&g_516.f0,&g_607.f2,&l_1044,&l_1041},{&g_516.f1,(void*)0,&g_516.f1,&g_607.f0,&g_607.f0}},{{(void*)0,&g_607.f2,&g_607.f2,&l_1041,&l_1041},{(void*)0,(void*)0,(void*)0,&g_607.f0,&l_1045},{(void*)0,&g_516.f0,&g_607.f2,&l_1044,&l_1041},{&g_516.f1,(void*)0,&g_516.f1,&g_607.f0,&g_607.f0},{(void*)0,&g_607.f2,&g_607.f2,&l_1041,&l_1041}},{{(void*)0,(void*)0,(void*)0,&g_607.f0,&l_1045},{(void*)0,&g_516.f0,&g_607.f2,&l_1044,&l_1041},{&g_516.f1,(void*)0,&g_516.f1,&g_607.f0,&g_607.f0},{(void*)0,&g_607.f2,&g_607.f2,&l_1041,&l_1041},{(void*)0,(void*)0,(void*)0,&g_607.f0,&l_1045}},{{(void*)0,&g_516.f0,&g_607.f2,&l_1044,&l_1041},{&g_516.f1,(void*)0,&g_516.f1,&g_607.f0,&g_607.f0},{(void*)0,&g_607.f2,&g_607.f2,&l_1041,&l_1041},{(void*)0,(void*)0,(void*)0,&g_607.f0,&l_1045},{(void*)0,&g_516.f0,&g_607.f2,&l_1044,&l_1041}},{{&g_516.f1,(void*)0,&g_516.f1,&g_607.f0,&g_607.f0},{(void*)0,&g_607.f2,&g_607.f2,&l_1041,&l_1041},{(void*)0,(void*)0,(void*)0,&g_607.f0,&l_1045},{(void*)0,&g_516.f0,&g_607.f2,&l_1044,&l_1041},{&g_516.f1,(void*)0,&g_516.f1,&g_607.f0,&g_607.f0}},{{(void*)0,&g_607.f2,&g_607.f2,&l_1041,&l_1041},{(void*)0,(void*)0,(void*)0,&g_607.f0,&l_1045},{(void*)0,&g_516.f0,&g_607.f2,&l_1044,&l_1041},{&g_516.f1,(void*)0,&g_516.f1,&g_607.f0,&g_607.f0},{(void*)0,&g_607.f2,&g_607.f2,&l_1041,&l_1041}},{{(void*)0,(void*)0,(void*)0,&g_607.f0,&l_1045},{(void*)0,&g_516.f0,&g_607.f2,&l_1044,&l_1041},{&g_516.f1,(void*)0,&g_516.f1,&g_607.f0,&g_607.f0},{(void*)0,&g_607.f2,&g_607.f2,&l_1041,&l_1041},{(void*)0,(void*)0,(void*)0,&g_607.f0,&l_1045}}};
            int64_t l_1300[7];
            int i, j, k;
            for (i = 0; i < 7; i++)
                l_1300[i] = 5L;
            for (g_516.f2 = 0; (g_516.f2 <= 4); g_516.f2 += 1)
            { 
                int i;
                return l_996[g_516.f2];
            }
            for (g_642.f2 = 0; (g_642.f2 != 3); ++g_642.f2)
            { 
                uint64_t l_1271[1][5] = {{18446744073709551613UL,18446744073709551613UL,18446744073709551613UL,18446744073709551613UL,18446744073709551613UL}};
                int i, j;
                l_1046[0] &= l_1270[1][1];
                if (l_1271[0][0])
                    break;
                (*g_805) = l_1272;
                for (g_530.f0 = (-26); (g_530.f0 < 11); g_530.f0 = safe_add_func_int16_t_s_s(g_530.f0, 9))
                { 
                    uint64_t l_1286 = 18446744073709551610UL;
                    int32_t ****l_1293[5] = {&l_1219[4],&l_1219[4],&l_1219[4],&l_1219[4],&l_1219[4]};
                    int32_t *****l_1292 = &l_1293[2];
                    int i;
                    (*g_1276) = l_1275[3][2][2];
                    (*l_843) = (~(((safe_lshift_func_uint16_t_u_u((safe_mul_func_int16_t_s_s((safe_rshift_func_uint16_t_u_s(((0UL | (+((0x90070A54L == ((l_1286 == ((safe_add_func_int8_t_s_s((l_1271[0][2] & (((safe_div_func_int16_t_s_s(((((void*)0 != &g_1234) && (((*l_1292) = ((g_1291[0][0] , 0xFCFD043B122CC832LL) , &g_838)) != &g_838)) >= 1L), g_1294)) ^ l_1271[0][4]) < g_530.f5)), l_1271[0][2])) , l_1255)) < l_1295)) && 6UL))) || l_1142), 11)), l_1046[0])), g_607.f6)) , 0x79L) != 0L));
                }
            }
            for (g_516.f2 = 5; (g_516.f2 <= 12); ++g_516.f2)
            { 
                for (l_1196 = 1; (l_1196 <= 4); l_1196 += 1)
                { 
                    (*l_843) |= 0L;
                }
            }
            for (g_516.f1 = 0; (g_516.f1 <= 20); g_516.f1++)
            { 
                return l_1300[4];
            }
        }
    }
    (*g_106) = ((*g_543) != (((((*l_1302) = ((**g_1082) || 0x8EL)) < ((((((*l_843) = ((*g_1067) == (safe_div_func_int64_t_s_s((safe_rshift_func_uint16_t_u_s(((safe_mul_func_int8_t_s_s((((safe_mul_func_uint8_t_u_u((safe_mod_func_int32_t_s_s((((*l_1315) &= (*l_843)) , l_1316[0][3]), 0xC5442EC4L)), 0x7AL)) >= l_1317[0]) , (*g_170)), (***g_264))) ^ (*l_843)), g_1256[0][1].f2)), 0x387A7FBDE7880E4DLL)))) , &l_7) == (void*)0) > (**g_265)) , g_1256[0][1].f5)) , 0xB1L) , (void*)0));
    (*g_941) = ((*l_843) = 0x0BEB395AL);
    return g_66.f3;
}



static uint16_t  func_8(int8_t * p_9, int8_t * p_10, uint32_t  p_11, int8_t * p_12, int8_t * p_13)
{ 
    int32_t l_824 = 0x5E767DCCL;
    return l_824;
}



static uint64_t  func_14(int8_t * p_15, const uint16_t  p_16, int8_t * p_17)
{ 
    uint16_t l_821 = 0x6BD8L;
    return l_821;
}



static int8_t * func_21(int8_t * const  p_22)
{ 
    uint32_t l_556 = 0UL;
    uint64_t **l_602 = &g_227;
    int32_t * const l_610 = &g_607.f1;
    uint32_t l_648 = 18446744073709551607UL;
    int16_t l_649[4] = {0L,0L,0L,0L};
    union U2 *l_695[2];
    int32_t l_704 = 0xA008982BL;
    int32_t l_706 = (-1L);
    int32_t l_707 = 0x1BF776D2L;
    int32_t l_709[6][5] = {{(-5L),0x2F2A5F1EL,0x2F2A5F1EL,(-5L),4L},{(-9L),0L,0L,(-9L),0xA91F534BL},{(-5L),0x2F2A5F1EL,0x2F2A5F1EL,(-5L),4L},{(-9L),0L,0L,(-9L),0xA91F534BL},{(-5L),0x2F2A5F1EL,0x2F2A5F1EL,(-5L),4L},{(-9L),0L,0L,(-9L),0xA91F534BL}};
    union U2 ** const *l_742 = &g_726;
    int64_t l_771 = (-1L);
    uint8_t ***l_778 = &g_160[0];
    int16_t l_789 = (-5L);
    int16_t l_790 = 1L;
    int8_t l_792 = 0x0FL;
    struct S0 *l_804 = &g_530;
    union U3 ***l_807 = &g_805;
    union U3 **l_808 = &g_806[0];
    union U3 ***l_809 = &l_808;
    int32_t *l_820 = (void*)0;
    int i, j;
    for (i = 0; i < 2; i++)
        l_695[i] = &g_589;
    if (l_556)
    { 
        int16_t l_560 = 0L;
        for (g_530.f1 = 0; (g_530.f1 <= 3); g_530.f1 += 1)
        { 
            int32_t *l_557 = (void*)0;
            int32_t *l_558 = &g_458.f1;
            int32_t *l_559 = &g_516.f0;
            (*l_559) |= 0x93170FCEL;
            if (l_560)
                break;
            for (g_516.f1 = 5; (g_516.f1 >= 0); g_516.f1 -= 1)
            { 
                uint32_t l_561[7][3][3] = {{{0xECC6727DL,0UL,18446744073709551614UL},{0x8C0375E5L,0x4029D507L,0x4029D507L},{0UL,0x975CDE6BL,0xBDF5DA10L}},{{0UL,0xBDF5DA10L,0xECC6727DL},{0x8C0375E5L,0xDB8FD8FCL,7UL},{0xECC6727DL,0x2FA6B7ECL,0x952D7138L}},{{0x2FA6B7ECL,0xDB8FD8FCL,0x6D27BEF5L},{0UL,0xBDF5DA10L,0UL},{0xDB8FD8FCL,0x975CDE6BL,0UL}},{{18446744073709551614UL,0x4029D507L,0x6D27BEF5L},{0x6D27BEF5L,0UL,0x952D7138L},{0x975CDE6BL,0x25F04D7FL,7UL}},{{0x6D27BEF5L,1UL,0xECC6727DL},{18446744073709551614UL,18446744073709551614UL,0xBDF5DA10L},{0xDB8FD8FCL,18446744073709551614UL,0x4029D507L}},{{0UL,1UL,18446744073709551614UL},{0x2FA6B7ECL,0x25F04D7FL,0x6341C5B8L},{0xECC6727DL,0UL,18446744073709551614UL}},{{0x8C0375E5L,0x4029D507L,0x4029D507L},{0UL,0x975CDE6BL,0xBDF5DA10L},{0UL,0xBDF5DA10L,0xECC6727DL}}};
                union U2 *l_563[6][6][2] = {{{(void*)0,(void*)0},{(void*)0,(void*)0},{&g_564[0],&g_564[0]},{&g_564[0],&g_564[1]},{&g_564[0],&g_564[0]},{&g_564[0],&g_564[0]}},{{&g_564[1],&g_564[0]},{&g_564[1],&g_564[0]},{&g_564[0],&g_564[0]},{&g_564[0],&g_564[1]},{&g_564[0],&g_564[0]},{&g_564[0],(void*)0}},{{(void*)0,(void*)0},{(void*)0,&g_564[0]},{&g_564[0],&g_564[0]},{(void*)0,&g_564[1]},{&g_564[1],&g_564[1]},{(void*)0,&g_564[0]}},{{&g_564[0],&g_564[0]},{(void*)0,(void*)0},{(void*)0,(void*)0},{&g_564[0],&g_564[0]},{&g_564[0],&g_564[1]},{&g_564[0],&g_564[0]}},{{&g_564[0],&g_564[0]},{&g_564[1],&g_564[0]},{&g_564[1],&g_564[0]},{&g_564[0],&g_564[0]},{&g_564[0],&g_564[1]},{&g_564[0],&g_564[0]}},{{&g_564[0],(void*)0},{(void*)0,(void*)0},{(void*)0,&g_564[0]},{&g_564[0],&g_564[0]},{(void*)0,&g_564[1]},{&g_564[1],&g_564[1]}}};
                union U2 **l_562 = &l_563[0][2][1];
                int i, j, k;
                l_561[5][0][1] &= l_556;
                (*l_562) = (void*)0;
                return (**g_171);
            }
        }
    }
    else
    { 
        uint8_t ****l_565 = &g_236;
        const int32_t l_569 = (-1L);
        uint8_t l_577 = 0xC0L;
        int32_t **l_594[3];
        int32_t **l_595 = &g_61[3];
        uint32_t l_596 = 0UL;
        int32_t *l_605 = &g_318.f1;
        int8_t l_609 = (-1L);
        int8_t ****l_623[4][1][3] = {{{&g_264,&g_264,&g_264}},{{(void*)0,(void*)0,&g_264}},{{&g_264,&g_264,&g_264}},{{(void*)0,(void*)0,&g_264}}};
        int8_t *****l_622 = &l_623[0][0][0];
        uint64_t ***l_637 = (void*)0;
        int8_t l_641 = 0xCEL;
        struct S1 *l_690 = (void*)0;
        union U3 *l_700 = &g_458;
        int8_t *l_738[6][2];
        int8_t l_770 = 0L;
        uint32_t l_773 = 1UL;
        int32_t l_788 = 1L;
        int8_t l_791 = 0xDBL;
        uint32_t l_793 = 0UL;
        int i, j, k;
        for (i = 0; i < 3; i++)
            l_594[i] = &g_61[4];
        for (i = 0; i < 6; i++)
        {
            for (j = 0; j < 2; j++)
                l_738[i][j] = &g_642.f5;
        }
lbl_796:
        for (g_425 = 0; (g_425 <= 6); g_425 += 1)
        { 
            uint8_t *****l_566 = &l_565;
            int32_t l_576 = 0x37F8357AL;
            struct S0 **l_604 = &g_391;
            int32_t **l_611[6] = {&g_61[g_425],&g_61[g_425],&g_61[g_425],&g_61[g_425],&g_61[g_425],&g_61[g_425]};
            int32_t **l_612[3][4] = {{&g_61[g_425],&g_61[g_425],&l_605,&g_61[g_425]},{&g_61[g_425],&g_61[4],&l_605,&g_61[4]},{&l_605,&g_61[4],&l_605,&l_605}};
            int32_t **l_613 = &g_61[4];
            const int16_t l_643 = 0xCBF1L;
            union U2 *l_694 = &g_589;
            uint8_t l_710 = 1UL;
            uint32_t l_731 = 18446744073709551608UL;
            uint64_t l_744 = 0xB134E37675CED15ELL;
            int32_t l_769 = 0xE2C7FECFL;
            int i, j;
            (*l_566) = l_565;
            for (g_516.f0 = 0; (g_516.f0 <= 6); g_516.f0 += 1)
            { 
                int32_t l_598 = 0xFEB48138L;
                const uint8_t l_608 = 0x99L;
                int i;
                if ((safe_sub_func_uint16_t_u_u(l_569, (safe_add_func_int16_t_s_s(l_556, (safe_mod_func_uint64_t_u_u((safe_mul_func_uint16_t_u_u((l_556 <= (l_576 > l_556)), g_2)), ((((**g_517) , l_577) && l_569) , l_556))))))))
                { 
                    int32_t *l_578 = &l_576;
                    int8_t *l_597 = &g_516.f5;
                    int i;
                    g_61[g_425] = l_578;
                    (*l_578) = (safe_rshift_func_int16_t_s_s(((safe_add_func_uint32_t_u_u((safe_mod_func_int16_t_s_s((safe_mul_func_uint8_t_u_u(((g_589 , ((safe_mul_func_int16_t_s_s((0x3BL ^ (*p_22)), ((*l_566) == (*g_543)))) < ((*l_597) = (((safe_mod_func_int8_t_s_s((((((l_594[0] = (void*)0) != l_595) != 0L) , 0xF1L) <= 0xA3L), l_556)) , g_516.f4) == l_596)))) ^ 0L), 0xF9L)), g_54[0][5])), 0x1218080AL)) <= 0x6B89FB564E056D7DLL), l_556));
                    (*l_578) = l_598;
                }
                else
                { 
                    int32_t l_599[7][3] = {{0x75FC4C2AL,0x75FC4C2AL,0x75FC4C2AL},{0x46337D94L,0x46337D94L,0x46337D94L},{0x75FC4C2AL,0x75FC4C2AL,0x75FC4C2AL},{0x46337D94L,0x46337D94L,0x46337D94L},{0x75FC4C2AL,0x75FC4C2AL,0x75FC4C2AL},{0x46337D94L,0x46337D94L,0x46337D94L},{0x75FC4C2AL,0x75FC4C2AL,0x75FC4C2AL}};
                    int32_t l_600[6][5] = {{(-4L),1L,(-1L),0xC77594B8L,0xC77594B8L},{0x900A5E58L,1L,0x900A5E58L,0x859F6282L,1L},{0xC77594B8L,(-6L),0x859F6282L,0xC77594B8L,0x859F6282L},{0xC77594B8L,0xC77594B8L,(-1L),1L,(-4L)},{0x900A5E58L,(-4L),0x859F6282L,0x859F6282L,(-4L)},{(-4L),(-6L),0x900A5E58L,(-4L),0x859F6282L}};
                    int32_t *l_601 = &g_67[0][4][0].f1;
                    uint64_t ***l_603 = &l_602;
                    int i, j;
                    l_600[2][3] = (l_599[2][2] ^= 0x72C47E34L);
                    l_600[1][0] &= l_556;
                    l_601 = ((*l_595) = &l_600[0][1]);
                    (*l_601) ^= (-1L);
                    (*l_603) = l_602;
                }
                for (g_530.f1 = 0; (g_530.f1 <= 6); g_530.f1 += 1)
                { 
                    l_604 = (void*)0;
                    (*l_595) = &l_598;
                    (*l_595) = &l_576;
                }
                (*g_415) = l_605;
                (*l_605) |= (l_556 , ((g_606 , g_607) , ((-3L) == l_608)));
                if (l_609)
                    break;
            }
            (*l_613) = l_610;
            for (g_530.f1 = 0; (g_530.f1 <= 5); g_530.f1 += 1)
            { 
                int64_t *l_624[6];
                int32_t l_640[4][3] = {{(-9L),(-9L),(-6L)},{0x4FAA742BL,0x4FAA742BL,0x954F8D5CL},{(-9L),(-9L),(-6L)},{0x4FAA742BL,0x4FAA742BL,0x954F8D5CL}};
                uint8_t *l_644 = (void*)0;
                uint8_t *l_645 = &g_589.f1;
                uint8_t *l_646 = (void*)0;
                uint8_t *l_647 = &l_577;
                int32_t l_650 = (-6L);
                uint32_t l_651 = 1UL;
                int32_t l_652[7];
                int16_t l_685 = 0x2C82L;
                uint32_t l_686 = 4294967294UL;
                union U2 **l_730 = (void*)0;
                int32_t *l_735 = &l_640[2][2];
                int i, j;
                for (i = 0; i < 6; i++)
                    l_624[i] = &g_625;
                for (i = 0; i < 7; i++)
                    l_652[i] = (-1L);
                l_652[6] &= (safe_sub_func_uint8_t_u_u(((*g_161) = (*l_610)), (((*l_645) = ((*l_610) & ((*l_605) = ((((((safe_sub_func_int8_t_s_s((safe_mod_func_int64_t_s_s(((g_625 = (l_622 != (void*)0)) >= ((l_640[1][1] = (l_649[1] ^= (l_648 &= ((-1L) && ((!(safe_mul_func_int8_t_s_s((safe_div_func_uint8_t_u_u(((*l_647) &= (safe_rshift_func_int8_t_s_u(((safe_mod_func_int16_t_s_s(((((safe_rshift_func_uint16_t_u_u(((((g_638[0][0] = l_637) != ((*l_610) , (void*)0)) == l_640[2][0]) | l_641), 14)) > g_66.f5) , g_642) , (*l_610)), 1L)) != l_640[2][0]), l_643))), (*l_610))), l_640[0][0]))) && 0xF2177D55EE3B5C5CLL))))) > 4294967288UL)), 0x19D60FCF5A06B26CLL)), l_650)) ^ 6UL) != g_516.f4) , (*l_605)) > 0UL) ^ l_651)))) & l_651)));
                for (l_576 = 6; (l_576 >= 0); l_576 -= 1)
                { 
                    int16_t *l_667 = &g_354;
                    uint32_t *l_672[6] = {&l_651,&l_651,&l_651,&l_651,&l_651,&l_651};
                    const int32_t l_673 = 0xCC9A7716L;
                    int i;
                    (*l_605) = (0x03CE22F2L | (safe_lshift_func_uint16_t_u_s((((safe_mod_func_int32_t_s_s((*l_605), (safe_mod_func_int16_t_s_s(((safe_lshift_func_int8_t_s_s((safe_sub_func_uint16_t_u_u(g_375.f1, ((safe_div_func_int8_t_s_s(((*p_22) = ((safe_rshift_func_int8_t_s_s((*p_22), 5)) >= ((*l_667) = 0x4F8BL))), ((*l_647)++))) < (((g_516.f4 = ((safe_mul_func_uint8_t_u_u((*l_610), (0x96L < 0x5EL))) , 0xCEF09DDEL)) > l_673) > l_650)))), (*l_610))) , g_674), g_530.f3)))) >= l_673) <= l_673), 14)));
                    (*g_675) = l_610;
                    (*g_106) = (((l_652[6] , (safe_sub_func_uint64_t_u_u(0xD9EF4CB10F043447LL, (safe_div_func_uint64_t_u_u((((*l_645) = (((((void*)0 != l_647) == (((*l_610) || 18446744073709551613UL) != (~(safe_sub_func_uint64_t_u_u(((safe_add_func_uint16_t_u_u(l_685, l_673)) > g_54[0][2]), (*l_605)))))) & 6L) , (*l_610))) , (*l_610)), l_652[6]))))) && 0UL) >= 0xF0EFCCDBDBC2634FLL);
                    if ((*l_605))
                        break;
                }
                l_686 ^= (*l_610);
                if (((*l_610) = 0x1DECB244L))
                { 
                    uint8_t l_689 = 255UL;
                    struct S1 **l_691 = &l_690;
                    union U2 **l_696 = &l_695[0];
                    union U2 *l_698[4][2][3] = {{{&g_564[0],&g_564[0],&g_589},{(void*)0,(void*)0,&g_589}},{{&g_564[0],&g_564[0],&g_564[0]},{&g_589,&g_589,(void*)0}},{{&g_564[0],&g_589,&g_564[0]},{(void*)0,&g_589,(void*)0}},{{&g_564[0],&g_564[0],&g_564[0]},{&g_564[1],&g_589,&g_589}}};
                    union U2 **l_697 = &l_698[2][0][0];
                    union U3 **l_701 = &l_700;
                    int32_t l_702 = (-7L);
                    int32_t l_703 = 7L;
                    int32_t l_705 = 0x8AA02662L;
                    int32_t l_708[5];
                    int i, j, k;
                    for (i = 0; i < 5; i++)
                        l_708[i] = 0x6AB77CE7L;
                    (*g_687) = &g_390;
                    if (l_689)
                        break;
                    (*l_691) = l_690;
                    (*l_701) = (((safe_mul_func_uint8_t_u_u(252UL, (l_694 == ((*l_697) = ((*l_696) = l_695[0]))))) , g_699) , l_700);
                    --l_710;
                }
                else
                { 
                    uint16_t *l_713 = &g_116;
                    union U2 ***l_728 = (void*)0;
                    union U2 ***l_729 = &g_726;
                    (*l_605) = (((*l_713) = 0x20FDL) , (l_652[2] ^= (safe_sub_func_uint8_t_u_u(((*g_161) = (((safe_sub_func_int16_t_s_s((safe_mul_func_uint16_t_u_u((safe_mul_func_int8_t_s_s((safe_mod_func_int8_t_s_s((safe_div_func_int64_t_s_s((g_375.f0 || (((((7UL & (*l_610)) , ((*l_729) = g_726)) != l_730) , (1L | (*l_610))) || l_640[2][2])), g_2)), 1L)), (*l_610))), 0L)), g_19)) , g_625) && l_651)), 0x9EL))));
                }
                for (g_345 = 0; (g_345 <= 5); g_345 += 1)
                { 
                    int32_t *l_734[7] = {&l_652[6],&l_652[6],&g_607.f1,&l_652[6],&l_652[6],&g_607.f1,&l_652[6]};
                    int i;
                    --l_731;
                    (*l_613) = &l_709[3][4];
                    l_735 = ((*l_595) = l_734[6]);
                }
            }
            for (g_516.f2 = 0; (g_516.f2 <= 6); g_516.f2 += 1)
            { 
                uint8_t l_743 = 3UL;
                uint16_t *l_745 = &g_116;
                int32_t **l_756 = &g_61[g_425];
                int32_t l_759 = (-3L);
                int32_t l_760 = 6L;
                int32_t l_761 = (-1L);
                int32_t l_763 = 0x6ED407E8L;
                int32_t l_765[7][6][3] = {{{(-1L),0x3BD04DB7L,0x47254E13L},{0x8CA6B74BL,(-3L),2L},{0xF3D4528FL,(-7L),(-3L)},{(-3L),(-1L),(-9L)},{6L,0xEA2BE567L,6L},{0x635F255EL,5L,0xEA2BE567L}},{{5L,6L,0x3BD04DB7L},{0x18783B3BL,0L,0x1E18B05DL},{0x8CA6B74BL,0x3F2F3123L,(-10L)},{0x18783B3BL,(-1L),1L},{5L,(-1L),1L},{0x635F255EL,(-1L),0L}},{{6L,0L,0xEA2BE567L},{(-3L),0x635F255EL,1L},{0xF3D4528FL,1L,(-1L)},{0x8CA6B74BL,(-1L),(-1L)},{(-1L),0x18783B3BL,(-1L)},{0L,(-1L),(-1L)}},{{0L,(-8L),1L},{0x3BD04DB7L,(-6L),0xEA2BE567L},{0x3F2F3123L,0L,0L},{(-8L),1L,1L},{0x8CA6B74BL,0x3A68B755L,1L},{(-7L),0xF3D4528FL,(-10L)}},{{(-6L),(-1L),0x1E18B05DL},{1L,0xF3D4528FL,0x3BD04DB7L},{0L,0x3A68B755L,0xEA2BE567L},{(-1L),1L,6L},{(-1L),1L,0x50828121L},{1L,0x3BD04DB7L,(-7L)}},{{0L,0x77F59AE5L,(-1L)},{0L,(-1L),(-10L)},{0x8CA6B74BL,0L,(-2L)},{0x8CA6B74BL,0L,0L},{0L,0x8CA6B74BL,0x82A0F208L},{0L,(-2L),(-1L)}},{{1L,1L,(-8L)},{(-3L),(-3L),(-1L)},{0L,(-1L),0xDCCCE85EL},{0x82A0F208L,(-7L),0x711F97C6L},{0x711F97C6L,0x635F255EL,0L},{0x3BD04DB7L,0x82A0F208L,0x711F97C6L}}};
                int i, j, k;
                if (((((*l_745) = ((*l_610) | ((0x628C39D5L ^ (0x30C2108FL > ((*g_118) = (l_738[1][1] != ((*g_265) = ((((((*l_605) ^= ((**g_517) , (safe_add_func_uint64_t_u_u((((g_741 , (((&g_726 != l_742) == g_699.f5) , g_215.f5)) , (*p_22)) <= l_743), l_743)))) > g_607.f2) >= g_699.f1) , 0UL) , (void*)0)))))) <= l_744))) & g_699.f2) > g_746))
                { 
                    int32_t ***l_757 = &l_611[2];
                    uint32_t *l_758 = &g_642.f4;
                    (*l_610) = (safe_sub_func_int64_t_s_s((g_749 , ((safe_unary_minus_func_int64_t_s((g_751 , 0x791BF39AC9D22020LL))) == ((*l_758) = ((safe_lshift_func_int16_t_s_s((g_423 = (safe_mul_func_uint8_t_u_u(((l_756 == ((*l_757) = ((*p_22) , l_756))) || (&g_2 != (void*)0)), (*p_22)))), (*l_605))) >= 0UL)))), g_516.f5));
                    if ((*l_610))
                        break;
                }
                else
                { 
                    int32_t l_762 = 0L;
                    int32_t l_764 = 0xFC23594DL;
                    int32_t l_766 = 8L;
                    int32_t l_767 = 0x98D08EEEL;
                    int32_t l_768[6];
                    int32_t l_772 = 0xB61F3323L;
                    uint64_t l_787 = 1UL;
                    int i;
                    for (i = 0; i < 6; i++)
                        l_768[i] = 0xD9422E2AL;
                    g_61[g_516.f2] = &l_709[1][0];
                    l_773++;
                    (*l_610) |= 0x041A414EL;
                    (*l_605) = (((void*)0 == (**g_543)) & (safe_mod_func_uint64_t_u_u((*l_605), (((((*l_605) , ((*l_565) = l_778)) == (void*)0) ^ ((safe_mod_func_int64_t_s_s(((safe_lshift_func_int16_t_s_u((safe_sub_func_int8_t_s_s(((*p_22) = ((safe_lshift_func_int16_t_s_s(((((void*)0 != &g_727[3][2][0]) >= (*p_22)) == g_54[3][4]), l_787)) , (*p_22))), (-1L))), g_345)) > g_345), l_760)) <= 0UL)) && (*l_610)))));
                    if ((*l_610))
                        break;
                }
            }
        }
        l_793++;
        if (g_607.f5)
            goto lbl_796;
    }
    l_709[4][3] = (safe_sub_func_uint16_t_u_u(((safe_rshift_func_uint8_t_u_s(((((*l_610) = ((safe_lshift_func_int8_t_s_s(((!((((l_804 != ((*l_610) , (*g_446))) != (((*l_807) = g_805) != ((*l_809) = l_808))) <= ((((safe_rshift_func_uint8_t_u_u((safe_lshift_func_int16_t_s_u((safe_rshift_func_int8_t_s_u((!(0xC8087DF4C844AEE5LL == ((*l_610) || (*l_610)))), (*l_610))), 0)), 6)) & g_699.f3) == 0L) || (*l_610))) > (*l_610))) > (*l_610)), (*p_22))) > 0x8571L)) , (*l_610)) > g_817), (*p_22))) != l_649[1]), 0L));
    (*g_109) = &l_706;
    l_820 = &l_709[5][2];
    return (*g_169);
}



static int8_t * const  func_23(const int8_t * p_24, int32_t  p_25, const int16_t  p_26, const uint8_t  p_27, int16_t  p_28)
{ 
    uint64_t l_554 = 18446744073709551615UL;
    int32_t *l_555 = &g_318.f1;
    (*l_555) = l_554;
    return (*g_169);
}



static union U3  func_30(int32_t  p_31, uint32_t  p_32, int8_t * p_33, uint16_t  p_34, uint32_t  p_35)
{ 
    int32_t *l_177[6];
    int32_t l_190 = 0xED554AE0L;
    int32_t l_199 = 1L;
    uint32_t l_210 = 0x0AD8A633L;
    uint8_t ***l_232 = &g_160[0];
    uint8_t ***l_235 = &g_160[0];
    int8_t **l_263 = &g_170;
    int8_t ***l_262[5] = {&l_263,&l_263,&l_263,&l_263,&l_263};
    uint16_t l_275[1];
    uint64_t l_276 = 0xC33F0CA0BBB4315DLL;
    uint8_t l_368 = 0UL;
    uint8_t *l_381[1][6][6] = {{{&g_58,&g_58,&g_56[3],&g_58,&g_58,&g_56[3]},{&g_58,&g_58,&g_56[3],&g_58,&g_58,&g_56[3]},{&g_58,&g_58,&g_56[3],&g_58,&g_58,&g_56[3]},{&g_58,&g_58,&g_56[3],&g_58,&g_58,&g_56[3]},{&g_58,&g_58,&g_56[3],&g_58,&g_58,&g_56[3]},{&g_58,&g_58,&g_56[3],&g_58,&g_58,&g_56[3]}}};
    uint64_t l_405 = 0UL;
    int32_t *l_411 = &g_2;
    int16_t l_447 = 0x3D2EL;
    int8_t l_450 = 0xBDL;
    const int32_t *l_453 = &g_67[0][4][0].f1;
    int32_t *l_456 = &l_199;
    uint8_t l_536 = 0UL;
    uint8_t ****l_548 = &g_236;
    uint8_t *****l_547[5][6][4] = {{{&l_548,&l_548,&l_548,&l_548},{&l_548,&l_548,&l_548,&l_548},{&l_548,&l_548,(void*)0,(void*)0},{&l_548,&l_548,(void*)0,&l_548},{&l_548,&l_548,&l_548,&l_548},{&l_548,&l_548,(void*)0,&l_548}},{{&l_548,&l_548,&l_548,&l_548},{&l_548,&l_548,&l_548,&l_548},{&l_548,&l_548,&l_548,(void*)0},{&l_548,&l_548,&l_548,&l_548},{&l_548,&l_548,&l_548,&l_548},{&l_548,&l_548,&l_548,(void*)0}},{{&l_548,&l_548,(void*)0,&l_548},{&l_548,&l_548,&l_548,&l_548},{&l_548,&l_548,&l_548,&l_548},{&l_548,&l_548,&l_548,&l_548},{&l_548,&l_548,&l_548,&l_548},{&l_548,&l_548,&l_548,(void*)0}},{{&l_548,&l_548,&l_548,&l_548},{&l_548,&l_548,(void*)0,&l_548},{&l_548,&l_548,&l_548,(void*)0},{&l_548,&l_548,(void*)0,&l_548},{&l_548,&l_548,(void*)0,&l_548},{&l_548,&l_548,&l_548,&l_548}},{{&l_548,&l_548,&l_548,&l_548},{&l_548,&l_548,&l_548,&l_548},{&l_548,&l_548,&l_548,(void*)0},{&l_548,(void*)0,&l_548,&l_548},{&l_548,&l_548,&l_548,&l_548},{&l_548,&l_548,&l_548,&l_548}}};
    int i, j, k;
    for (i = 0; i < 6; i++)
        l_177[i] = (void*)0;
    for (i = 0; i < 1; i++)
        l_275[i] = 0UL;
    for (g_116 = 16; (g_116 > 9); g_116--)
    { 
        int32_t *l_175 = &g_62;
        int32_t **l_176[7][3] = {{&g_61[4],&g_61[4],&g_61[4]},{&g_61[4],&l_175,&g_61[4]},{&g_61[4],&g_61[4],&g_61[4]},{&g_61[4],&l_175,&g_61[4]},{&g_61[4],&g_61[4],&g_61[4]},{&g_61[4],&l_175,&g_61[4]},{&g_61[4],&g_61[4],&g_61[4]}};
        int64_t l_184 = 0x7E68EC69D37B54A5LL;
        int32_t l_226 = 0xA12A585AL;
        uint32_t l_229 = 4294967295UL;
        uint16_t l_295 = 8UL;
        const uint8_t *l_299[5][6] = {{&g_56[0],&g_56[0],&g_56[1],&g_56[0],&g_56[0],&g_56[1]},{&g_56[0],&g_56[0],&g_56[1],&g_56[0],&g_56[0],&g_56[1]},{&g_56[0],&g_56[0],&g_56[1],&g_56[0],&g_56[0],&g_56[1]},{&g_56[0],&g_56[0],&g_56[1],&g_56[0],&g_56[0],&g_56[1]},{&g_56[0],&g_56[0],&g_56[1],&g_56[0],&g_56[0],&g_56[1]}};
        const uint8_t **l_298[6];
        const uint8_t ***l_297 = &l_298[3];
        const uint8_t ****l_296[7] = {&l_297,&l_297,&l_297,&l_297,&l_297,&l_297,&l_297};
        uint16_t *l_308 = &l_275[0];
        int i, j;
        for (i = 0; i < 6; i++)
            l_298[i] = &l_299[2][1];
        l_177[4] = l_175;
        for (g_62 = 0; (g_62 >= (-30)); g_62 = safe_sub_func_uint16_t_u_u(g_62, 2))
        { 
            const int16_t l_185 = 0xB8A6L;
            int32_t l_186[4] = {0xB396D215L,0xB396D215L,0xB396D215L,0xB396D215L};
            uint8_t l_207 = 255UL;
            uint16_t l_250[2][7][2];
            int32_t *l_293 = &l_186[0];
            int i, j, k;
            for (i = 0; i < 2; i++)
            {
                for (j = 0; j < 7; j++)
                {
                    for (k = 0; k < 2; k++)
                        l_250[i][j][k] = 0xADAFL;
                }
            }
            if ((safe_add_func_int32_t_s_s(((p_32 <= ((safe_rshift_func_uint8_t_u_s(((*g_161) = 251UL), l_184)) , (l_185 | p_34))) < (l_186[0] = 0xA3L)), (safe_unary_minus_func_int8_t_s(0L)))))
            { 
                uint32_t l_191 = 18446744073709551615UL;
                int32_t l_194 = 0xEE7B7676L;
                int32_t l_195[6][4][4] = {{{(-1L),3L,3L,(-1L)},{1L,0x7C541B57L,2L,0L},{0xDCC66179L,0xAFE1426FL,(-4L),0xCB830702L},{3L,0x4B2A3510L,0x5D35F0CBL,0xCB830702L}},{{0x6639B799L,0xAFE1426FL,(-1L),0L},{0x6A30DE6AL,0x7C541B57L,4L,(-1L)},{(-1L),3L,0x6A30DE6AL,0x158743B8L},{0x50535987L,0L,(-1L),(-1L)}},{{7L,2L,0x390B466FL,0x50535987L},{0xAFE1426FL,0L,0x3EC924B5L,0x2D9FCF23L},{0xCB830702L,0x28E98AEBL,(-1L),0x28E98AEBL},{0x2C580385L,0x50535987L,0x28E98AEBL,1L}},{{1L,(-1L),0x158743B8L,0xAFE1426FL},{0x5D35F0CBL,0xE864CEE9L,0x7C541B57L,0x59B4EE9BL},{0x5D35F0CBL,(-5L),0x158743B8L,(-4L)},{1L,0x59B4EE9BL,0x28E98AEBL,(-1L)}},{{0x2C580385L,0x158743B8L,(-1L),7L},{0xCB830702L,0L,0x3EC924B5L,(-5L)},{0xAFE1426FL,0x3EC924B5L,0x390B466FL,0x2C580385L},{7L,(-2L),(-1L),0x041EFA3CL}},{{0x50535987L,(-4L),0x6A30DE6AL,0x6A30DE6AL},{(-1L),(-1L),4L,0x210621FFL},{0x6A30DE6AL,0L,(-1L),0x7C541B57L},{0x6639B799L,0xDCC66179L,0x5D35F0CBL,(-1L)}}};
                int i, j, k;
                for (p_35 = 0; (p_35 != 6); ++p_35)
                { 
                    int32_t l_196 = (-9L);
                    int32_t l_197 = (-1L);
                    int32_t l_198 = (-8L);
                    int32_t l_200 = (-8L);
                    int32_t l_201 = 0L;
                    int32_t l_202 = 0xBE5D2F0EL;
                    int32_t l_203 = 0xD0BEC7A0L;
                    uint64_t l_204 = 9UL;
                    l_191++;
                    l_204--;
                }
                l_207--;
                if (p_31)
                    break;
                if (l_195[1][1][3])
                    break;
                l_210--;
            }
            else
            { 
                uint16_t l_228 = 65535UL;
                int32_t *l_240[2];
                int8_t l_257 = (-1L);
                int i;
                for (i = 0; i < 2; i++)
                    l_240[i] = (void*)0;
                l_186[0] = ((((((+(!0x81E0L)) , g_215) , (0xF1L <= (*g_170))) ^ g_116) | ((safe_mod_func_uint32_t_u_u((safe_sub_func_int64_t_s_s((safe_lshift_func_int8_t_s_u((safe_div_func_uint64_t_u_u(p_32, (g_54[0][0] , g_56[1]))), 6)), 0L)), 4294967295UL)) || p_34)) & 0L);
                (*g_118) = ((((((safe_mul_func_uint16_t_u_u(g_54[0][2], l_226)) > g_54[0][2]) , (l_186[0] || ((((g_227 = &g_54[2][0]) == (void*)0) <= (((*g_161) ^= l_228) > p_31)) & 0xA968577CA1CA584BLL))) <= p_31) == l_229) >= l_207);
                l_186[0] = p_31;
                if (l_228)
                { 
                    uint8_t ***l_234 = &g_160[3];
                    uint8_t ****l_233[5][3] = {{&l_234,&l_234,&l_234},{&l_234,&l_234,&l_234},{&l_234,&l_234,&l_234},{(void*)0,&l_234,&l_234},{(void*)0,(void*)0,&l_234}};
                    int i, j;
                    l_186[0] = ((safe_div_func_uint64_t_u_u(((l_232 != (g_236 = (l_235 = l_232))) < (((void*)0 == &p_34) , g_215.f0)), 1UL)) >= ((+((((safe_lshift_func_uint16_t_u_s((p_34 | l_207), 0)) ^ l_228) , 1L) ^ p_35)) & 0xF278L));
                    l_177[0] = &l_186[1];
                    (*g_109) = l_240[0];
                }
                else
                { 
                    int64_t *l_258 = &l_184;
                    int32_t l_259 = 0x228DA0AAL;
                    int8_t ****l_266 = &g_264;
                    l_259 &= ((safe_sub_func_int64_t_s_s(((*l_258) &= (!((~(safe_sub_func_int16_t_s_s((p_32 , ((p_35 >= (safe_unary_minus_func_int16_t_s(g_56[1]))) <= p_31)), (((safe_mod_func_uint64_t_u_u((1UL & l_250[0][4][0]), ((safe_div_func_uint16_t_u_u((safe_mod_func_uint32_t_u_u((l_257 = (((((*g_161)++) || (251UL ^ p_32)) , &g_61[0]) != &g_61[0])), p_31)), 4UL)) , g_66.f5))) , g_2) | 1L)))) > g_19))), g_56[1])) <= g_19);
                    if (p_31)
                        break;
                    l_186[0] = (((0x7D141F14L >= p_31) >= (((*g_161) ^= 255UL) >= ((((*l_175) < ((safe_lshift_func_int16_t_s_s((l_262[3] == ((*l_266) = g_264)), (&p_33 != &p_33))) , 0x81FBL)) ^ 0xB7EFL) & 0xE6B32EF967D0DDB0LL))) && g_2);
                    l_259 = (safe_sub_func_uint8_t_u_u((((!(safe_mod_func_int64_t_s_s((((void*)0 == &g_2) == 0x67L), (((p_32 && ((g_272 , (*l_175)) , (safe_sub_func_int32_t_s_s(((l_185 >= 0xB2856A77FA5B06B7LL) != l_259), p_35)))) > (*g_161)) | p_35)))) >= 4294967295UL) ^ l_275[0]), 0xC2L));
                    l_276--;
                }
                for (g_58 = 0; (g_58 == 35); g_58++)
                { 
                    uint64_t *l_288 = &l_276;
                    l_186[0] &= (+(safe_lshift_func_int16_t_s_u((safe_mod_func_int16_t_s_s(0x85AEL, ((((g_54[1][5] < (g_215.f2 , (safe_lshift_func_uint16_t_u_s((((void*)0 != &l_232) <= ((*l_288) = p_35)), (safe_div_func_uint32_t_u_u(((safe_sub_func_uint64_t_u_u(4UL, p_32)) & (**g_169)), p_31)))))) == p_32) == 0x9D7AL) , 0x7E39L))), 12)));
                    if ((*l_175))
                        continue;
                    l_293 = &l_186[0];
                    l_177[4] = &g_62;
                }
            }
        }
        for (p_35 = 0; (p_35 <= 0); p_35 += 1)
        { 
            int32_t *l_294 = &l_199;
            int i;
            g_61[(p_35 + 5)] = l_294;
        }
        if (l_295)
            break;
        (*l_175) = (((0xEBL <= ((((void*)0 != l_296[1]) || ((safe_sub_func_uint16_t_u_u(g_56[1], (safe_mod_func_uint16_t_u_u(((*l_308) = (!((safe_mul_func_int8_t_s_s((+((void*)0 == p_33)), ((*g_161) = p_32))) >= (*l_175)))), g_66.f4)))) >= 9L)) , (**g_169))) , g_215.f5) == g_116);
    }
    for (l_276 = (-13); (l_276 >= 20); l_276 = safe_add_func_int64_t_s_s(l_276, 5))
    { 
        uint32_t l_311 = 0x3B7C93A7L;
        int32_t l_322 = 0xD02A296EL;
        int32_t l_325 = 0xBAB2FB22L;
        int32_t l_364[1][6][3];
        int i, j, k;
        for (i = 0; i < 1; i++)
        {
            for (j = 0; j < 6; j++)
            {
                for (k = 0; k < 3; k++)
                    l_364[i][j][k] = 0x0289039BL;
            }
        }
        if ((p_34 < l_311))
        { 
            int8_t l_314 = 0xF7L;
            uint64_t *l_321 = (void*)0;
            uint32_t l_324 = 0x2C63D11BL;
            int32_t l_326 = (-1L);
            int32_t *l_337[3][6][7] = {{{(void*)0,&l_190,(void*)0,&l_325,&l_190,&l_322,&l_325},{&l_190,&l_325,&l_325,&l_325,&g_2,&g_62,&g_2},{&l_322,&l_326,&l_322,&l_325,&g_62,&l_199,(void*)0},{&g_62,&l_199,&l_190,&l_322,&l_325,&l_326,(void*)0},{&g_2,(void*)0,(void*)0,&l_190,&g_62,&g_62,&l_322},{&l_322,(void*)0,&l_325,&l_326,&l_326,(void*)0,&l_190}},{{&l_322,&g_62,(void*)0,(void*)0,&l_325,&l_190,(void*)0},{&g_2,&g_2,&g_62,&g_62,&g_62,&g_2,&g_2},{&g_62,&l_326,(void*)0,&l_322,&l_199,&g_62,&l_190},{&l_322,&l_199,&g_2,(void*)0,&l_322,&g_62,&l_326},{&l_190,&l_322,(void*)0,(void*)0,&l_199,&l_326,&l_199},{(void*)0,&g_2,&g_62,&l_199,&g_2,&l_190,&l_326}},{{&l_190,(void*)0,(void*)0,&l_325,&l_326,&l_199,&l_322},{(void*)0,(void*)0,&l_325,&l_322,&l_326,&g_62,(void*)0},{&l_199,&l_190,(void*)0,(void*)0,&g_2,&l_326,&g_2},{(void*)0,&l_190,&l_190,(void*)0,&l_199,&l_326,&g_2},{&g_62,&g_2,&l_322,&l_190,&l_322,&l_325,(void*)0},{&l_322,&l_190,&l_325,&l_326,&l_199,&l_326,&g_2}}};
            int i, j, k;
            for (l_190 = (-13); (l_190 > (-9)); l_190 = safe_add_func_uint64_t_u_u(l_190, 1))
            { 
                uint64_t l_327 = 18446744073709551615UL;
                int32_t *l_342 = (void*)0;
                int32_t l_357 = 0L;
                int32_t l_360 = 0L;
                int32_t l_363 = 1L;
                int32_t l_365 = (-5L);
                int32_t l_366 = 0L;
                int32_t l_367 = (-1L);
                if (p_31)
                { 
                    uint64_t l_315 = 0xCC7C46ECD58CF915LL;
                    l_315--;
                }
                else
                { 
                    return g_318;
                }
                for (p_31 = 3; (p_31 >= 0); p_31 -= 1)
                { 
                    int i, j, k;
                    (*g_319) = &g_2;
                    return g_67[(p_31 + 2)][(p_31 + 2)][(p_31 + 2)];
                }
                if (l_311)
                { 
                    uint32_t l_320[1];
                    int32_t l_323[4][2] = {{(-10L),0xDFB4F0E1L},{(-10L),0xDFB4F0E1L},{(-10L),0xDFB4F0E1L},{(-10L),0xDFB4F0E1L}};
                    int i, j;
                    for (i = 0; i < 1; i++)
                        l_320[i] = 1UL;
                    l_320[0] &= 0x303F5E93L;
                    l_322 = (l_321 != (void*)0);
                    l_323[0][1] ^= l_314;
                    l_324 = p_35;
                    --l_327;
                }
                else
                { 
                    int8_t ***l_332 = &l_263;
                    int32_t *l_335 = (void*)0;
                    int32_t **l_336[6][4][3] = {{{&g_61[2],&g_61[2],&g_61[4]},{&g_61[5],&l_177[4],&g_61[4]},{&l_177[4],&g_61[2],&l_177[4]},{&g_61[2],&g_61[5],(void*)0}},{{(void*)0,&l_177[4],&l_177[4]},{(void*)0,&g_61[2],&g_61[4]},{(void*)0,(void*)0,&g_61[4]},{(void*)0,(void*)0,&l_177[4]}},{{(void*)0,(void*)0,&l_335},{&g_61[2],(void*)0,&g_61[2]},{&l_177[4],(void*)0,&g_61[2]},{&g_61[5],&g_61[2],&g_61[2]}},{{&g_61[2],&l_177[4],&l_335},{&l_177[4],&g_61[5],&l_177[4]},{&g_61[2],&g_61[2],&g_61[4]},{&g_61[5],&l_177[4],&g_61[4]}},{{&l_177[4],&g_61[2],&l_177[4]},{&g_61[2],&g_61[5],(void*)0},{(void*)0,&l_177[4],&l_177[4]},{(void*)0,&g_61[2],&g_61[4]}},{{(void*)0,(void*)0,&g_61[4]},{(void*)0,(void*)0,(void*)0},{&l_177[4],&l_335,&g_61[4]},{&l_177[4],(void*)0,&l_177[4]}}};
                    int i, j, k;
                    (*g_106) = ((g_345 |= ((safe_mul_func_int16_t_s_s(((void*)0 == l_332), (+(((+((l_335 == (l_337[2][3][0] = l_335)) != (((*g_161) = (((safe_mul_func_uint8_t_u_u(((safe_sub_func_int8_t_s_s(((***g_264) = (l_342 != &g_62)), (safe_mul_func_int16_t_s_s(g_66.f2, l_324)))) , p_34), p_31)) ^ g_56[1]) | (*g_161))) != (-1L)))) , l_325) , 0UL)))) & 0x9AL)) ^ p_32);
                }
                for (l_311 = 1; (l_311 != 23); l_311++)
                { 
                    int32_t **l_355 = (void*)0;
                    int32_t **l_356 = &l_177[4];
                    int32_t l_358 = 6L;
                    int32_t l_359 = 0x7C15E102L;
                    int16_t l_361 = 0xCF73L;
                    int32_t l_362[6] = {0L,0L,0L,0L,0L,0L};
                    int i;
                    g_354 &= ((safe_div_func_int64_t_s_s((safe_lshift_func_uint16_t_u_s(p_32, 4)), g_19)) < 0UL);
                    (*l_356) = (void*)0;
                    l_368--;
                    (*g_106) = ((&l_337[2][3][0] != (void*)0) == 4294967295UL);
                }
            }
            if (p_31)
                continue;
        }
        else
        { 
            uint16_t l_371 = 65535UL;
            if (p_35)
                break;
            (*g_106) = (l_371 , 0xC2B25C5EL);
        }
    }
    for (g_354 = 4; (g_354 >= 0); g_354 -= 1)
    { 
        int64_t l_372 = 0L;
        int32_t *l_413[7][7];
        const int8_t *l_439 = &g_19;
        const int8_t **l_438 = &l_439;
        uint64_t *l_448 = (void*)0;
        uint64_t *l_449 = &l_405;
        int32_t **l_451 = &l_177[2];
        int64_t l_457[3];
        uint16_t l_511 = 5UL;
        uint16_t l_512 = 0x3847L;
        uint32_t l_534[1][6];
        int i, j;
        for (i = 0; i < 7; i++)
        {
            for (j = 0; j < 7; j++)
                l_413[i][j] = &l_199;
        }
        for (i = 0; i < 3; i++)
            l_457[i] = (-3L);
        for (i = 0; i < 1; i++)
        {
            for (j = 0; j < 6; j++)
                l_534[i][j] = 0x1950E634L;
        }
        l_372 |= p_34;
        for (g_215.f0 = 3; (g_215.f0 >= 0); g_215.f0 -= 1)
        { 
            const int16_t l_385 = 0xBAC8L;
            const int32_t *l_387[6][1][3] = {{{(void*)0,&g_2,(void*)0}},{{(void*)0,(void*)0,&g_62}},{{(void*)0,(void*)0,&g_62}},{{(void*)0,(void*)0,(void*)0}},{{&g_2,(void*)0,&g_2}},{{&g_2,(void*)0,(void*)0}}};
            int32_t l_402 = 0xA4F330B3L;
            int32_t l_406 = 0x8BCF91D9L;
            int32_t **l_412 = (void*)0;
            int i, j, k;
            for (p_31 = 0; (p_31 <= 3); p_31 += 1)
            { 
                const int32_t *l_388 = &l_190;
                struct S0 *l_389[2];
                int i, j;
                for (i = 0; i < 2; i++)
                    l_389[i] = (void*)0;
                if (g_54[p_31][(g_215.f0 + 2)])
                { 
                    uint8_t **l_379 = &g_161;
                    uint8_t **l_380 = (void*)0;
                    int32_t l_386 = (-9L);
                    int i, j, k;
                    l_386 ^= (safe_add_func_int64_t_s_s((g_375 , (((safe_unary_minus_func_uint32_t_u(0x3F722F6AL)) == ((safe_mod_func_uint64_t_u_u(((g_67[(p_31 + 3)][g_215.f0][g_354] , ((l_381[0][5][4] = ((*l_379) = p_33)) == p_33)) <= (safe_lshift_func_int8_t_s_u((safe_unary_minus_func_uint32_t_u((((void*)0 != &g_345) & 0x52C03F2FL))), p_32))), l_385)) ^ (*p_33))) < 18446744073709551612UL)), g_56[1]));
                }
                else
                { 
                    int64_t *l_398[6][3][3] = {{{&l_372,&l_372,&l_372},{&l_372,&l_372,(void*)0},{&l_372,&l_372,(void*)0}},{{&l_372,&l_372,(void*)0},{&l_372,&l_372,(void*)0},{&l_372,&l_372,&l_372}},{{&l_372,&l_372,&l_372},{&l_372,&l_372,&l_372},{&l_372,&l_372,(void*)0}},{{&l_372,&l_372,(void*)0},{&l_372,&l_372,(void*)0},{&l_372,&l_372,(void*)0}},{{&l_372,&l_372,&l_372},{&l_372,&l_372,&l_372},{&l_372,&l_372,&l_372}},{{&l_372,&l_372,(void*)0},{&l_372,&l_372,(void*)0},{&l_372,&l_372,(void*)0}}};
                    int32_t l_401[4];
                    int32_t l_409 = 0L;
                    int i, j, k;
                    for (i = 0; i < 4; i++)
                        l_401[i] = 0L;
                    l_388 = l_387[0][0][1];
                    (*g_390) = l_389[1];
                    l_406 = (safe_add_func_uint32_t_u_u((safe_mul_func_uint8_t_u_u((g_215.f5 && (safe_mod_func_int32_t_s_s((((l_398[2][1][0] == (void*)0) , (safe_rshift_func_int8_t_s_s((l_402 &= l_401[3]), 0))) , l_372), p_35))), ((safe_lshift_func_int16_t_s_u(l_405, p_32)) , p_34))), p_34));
                    l_409 ^= (safe_mul_func_int8_t_s_s((*p_33), ((l_401[3] |= (-1L)) >= (-4L))));
                }
                return g_410;
            }
            (*g_415) = (l_413[4][5] = l_411);
            for (l_372 = 0; (l_372 <= 3); l_372 += 1)
            { 
                int8_t l_418 = 0x7DL;
                int32_t *l_420 = &l_199;
                int16_t *l_421 = (void*)0;
                int16_t *l_422 = &g_423;
                int64_t *l_424 = &g_425;
                int8_t ****l_435 = &l_262[0];
                int8_t *****l_434 = &l_435;
                (*l_420) = (safe_div_func_int64_t_s_s((l_418 , ((*l_424) = (g_419 , ((*p_33) , (p_32 & ((*l_422) = (l_420 != l_413[4][5]))))))), 0xD6472F117D05925ALL));
                for (p_35 = 0; (p_35 <= 3); p_35 += 1)
                { 
                    return g_426;
                }
                if ((*l_420))
                    break;
                for (l_190 = 0; (l_190 <= 3); l_190 += 1)
                { 
                    uint16_t l_429 = 0xACC4L;
                    l_429 = ((safe_lshift_func_uint8_t_u_u((*g_161), 7)) & (p_34 <= ((*p_33) = 6L)));
                }
                (*l_420) = ((g_67[0][4][0] , (((*g_161) = ((p_35 , 0xE7L) | (((((((p_34 , (*l_420)) == (~(safe_div_func_int32_t_s_s((g_433 != ((*l_434) = &l_262[1])), g_54[0][2])))) , p_31) < g_215.f1) < 0xB699L) <= (*l_420)) <= 0xC0917CFAA9426266LL))) == 0UL)) , p_34);
            }
        }
        l_450 = (safe_div_func_uint8_t_u_u(((*l_411) , (&p_33 != l_438)), (safe_sub_func_uint16_t_u_u((p_31 > ((((*l_449) |= (((safe_mod_func_uint32_t_u_u((safe_rshift_func_int16_t_s_u((g_446 == (void*)0), 12)), p_35)) , g_215.f3) >= l_447)) >= g_215.f1) & (*l_411))), g_19))));
        (*g_415) = ((*l_451) = &l_199);
        for (p_31 = 3; (p_31 >= 0); p_31 -= 1)
        { 
            const int32_t *l_452 = &g_2;
            int i;
            l_453 = l_452;
            return g_67[0][4][0];
        }
        for (g_58 = 0; (g_58 <= 3); g_58 += 1)
        { 
            const uint8_t *** const *l_454[3][2];
            int32_t l_507 = 0x7E80827FL;
            const int32_t l_508 = 0xC1D0C884L;
            struct S1 *l_515 = &g_516;
            int i, j;
            for (i = 0; i < 3; i++)
            {
                for (j = 0; j < 2; j++)
                    l_454[i][j] = (void*)0;
            }
            for (g_425 = 3; (g_425 >= 0); g_425 -= 1)
            { 
                uint8_t ****l_455 = &g_236;
                (*g_106) = (l_454[1][1] != l_455);
            }
            (*l_451) = l_456;
            if (l_457[1])
                break;
            if (((0xCF579C67L & p_35) >= ((void*)0 != &g_264)))
            { 
                for (g_62 = 3; (g_62 >= 0); g_62 -= 1)
                { 
                    if (p_32)
                        break;
                }
                for (g_62 = 0; (g_62 <= 3); g_62 += 1)
                { 
                    return g_458;
                }
            }
            else
            { 
                uint8_t ** const l_466 = &l_381[0][3][3];
                int32_t l_513 = 1L;
                int32_t l_514[6] = {0xCD8DBFD3L,(-1L),(-1L),0xCD8DBFD3L,(-1L),(-1L)};
                int i;
                (*l_451) = (void*)0;
                (*l_456) |= 0x0BF6B52FL;
                for (l_368 = 0; (l_368 <= 3); l_368 += 1)
                { 
                    uint8_t ****l_465 = (void*)0;
                    uint8_t *****l_464 = &l_465;
                    int32_t l_471 = 0x30D72CE9L;
                    int16_t *l_486 = (void*)0;
                    int16_t *l_487 = (void*)0;
                    int16_t *l_488[6][5][4] = {{{&g_354,(void*)0,&l_447,(void*)0},{&g_423,(void*)0,&g_423,&g_354},{&g_354,&g_354,&g_354,&g_354},{(void*)0,(void*)0,&g_354,&g_354},{&g_354,(void*)0,&g_354,(void*)0}},{{(void*)0,&g_354,&g_354,&g_354},{&g_354,&l_447,&g_423,&g_423},{&g_423,&g_423,&l_447,&g_354},{&g_354,&g_354,&g_354,(void*)0},{(void*)0,&g_354,(void*)0,&g_354}},{{&g_354,&g_354,(void*)0,(void*)0},{&g_354,&g_354,&g_354,&g_354},{&g_354,&g_423,(void*)0,&g_423},{(void*)0,&l_447,(void*)0,&g_354},{&l_447,&g_354,&l_447,(void*)0}},{{(void*)0,(void*)0,&g_354,&g_354},{(void*)0,(void*)0,&l_447,&g_354},{&l_447,&g_354,(void*)0,&g_354},{(void*)0,(void*)0,(void*)0,(void*)0},{&g_354,(void*)0,&g_354,&l_447}},{{&g_354,&l_447,(void*)0,(void*)0},{&g_354,&g_354,(void*)0,(void*)0},{(void*)0,&l_447,&g_354,&l_447},{&g_354,(void*)0,&l_447,(void*)0},{&g_423,&g_423,&g_423,&g_354}},{{&g_423,&g_354,(void*)0,&l_447},{(void*)0,&g_354,&l_447,&g_354},{&g_354,&l_447,&l_447,&g_423},{(void*)0,&g_354,(void*)0,&l_447},{&g_423,&g_354,&g_423,&g_423}}};
                    const int64_t l_496 = 4L;
                    uint16_t *l_509 = &g_116;
                    int64_t *l_510[5] = {&l_372,&l_372,&l_372,&l_372,&l_372};
                    int i, j, k;
                    (*l_456) &= 1L;
                    (*l_456) &= ((+((safe_sub_func_uint32_t_u_u((safe_sub_func_uint16_t_u_u((((*l_464) = &g_236) == (void*)0), ((void*)0 != l_466))), (safe_mul_func_uint8_t_u_u((safe_add_func_uint8_t_u_u((l_471 |= (1UL >= (g_54[g_58][l_368] > 0xC057L))), (-1L))), g_54[l_368][l_368])))) || g_54[g_58][(g_354 + 1)])) >= p_35);
                    (*g_118) = (((safe_add_func_uint64_t_u_u((safe_mul_func_uint16_t_u_u((safe_mod_func_uint8_t_u_u(((l_514[2] = ((safe_add_func_uint64_t_u_u((((safe_lshift_func_uint16_t_u_u(((safe_sub_func_int64_t_s_s((g_375.f5 , (l_511 = (safe_lshift_func_int16_t_s_u((g_423 = g_56[3]), ((*l_509) = (((((g_489 = &g_354) == (void*)0) > (g_58 != ((safe_mul_func_int16_t_s_s((((safe_mod_func_uint16_t_u_u(((safe_mod_func_uint32_t_u_u(l_496, ((*l_456) = (l_507 = (safe_mul_func_int8_t_s_s((safe_sub_func_int16_t_s_s((safe_sub_func_int8_t_s_s((((safe_sub_func_int32_t_s_s(((safe_sub_func_int64_t_s_s(p_32, 0xF1A5C17C091CF57CLL)) & l_496), p_32)) > g_375.f6) ^ 0x10AEL), (***g_264))), g_54[g_58][l_368])), 0x8EL)))))) | 18446744073709551608UL), l_508)) == p_32) == 0xBE48B41067124EA6LL), g_54[0][2])) , (*l_456)))) | p_32) , p_32)))))), p_35)) ^ l_512), 2)) > 4294967286UL) && l_513), p_35)) , p_34)) == 1UL), l_513)), g_215.f1)), (-1L))) & 0xC9F5L) | 0xCEL);
                }
                (*g_517) = l_515;
                for (l_511 = 0; (l_511 <= 3); l_511 += 1)
                { 
                    int32_t l_533 = 4L;
                    int16_t *l_535[4][4][6] = {{{&l_447,&l_447,(void*)0,&l_447,&l_447,(void*)0},{&l_447,&l_447,(void*)0,&l_447,&l_447,(void*)0},{&l_447,&l_447,(void*)0,&l_447,&l_447,(void*)0},{&l_447,&l_447,(void*)0,&l_447,&l_447,(void*)0}},{{&l_447,&l_447,(void*)0,&l_447,&l_447,(void*)0},{&l_447,&l_447,(void*)0,&l_447,&l_447,(void*)0},{&l_447,&l_447,(void*)0,&l_447,&l_447,(void*)0},{&l_447,&l_447,(void*)0,&l_447,&l_447,(void*)0}},{{&l_447,&l_447,(void*)0,&l_447,&l_447,(void*)0},{&l_447,&l_447,(void*)0,&l_447,&l_447,(void*)0},{&l_447,&l_447,(void*)0,&l_447,&l_447,(void*)0},{&l_447,&l_447,(void*)0,&l_447,&l_447,(void*)0}},{{&l_447,&l_447,(void*)0,&l_447,&l_447,(void*)0},{&l_447,&l_447,(void*)0,&l_447,&l_447,(void*)0},{&l_447,&l_447,(void*)0,&l_447,&l_447,(void*)0},{&l_447,&l_447,(void*)0,&l_447,&l_447,(void*)0}}};
                    int32_t *l_537[3][4][1] = {{{&g_62},{(void*)0},{&g_62},{(void*)0}},{{&g_62},{(void*)0},{&g_62},{(void*)0}},{{&g_62},{(void*)0},{&g_62},{(void*)0}}};
                    int i, j, k;
                    (*l_456) = ((safe_rshift_func_int8_t_s_s((safe_mul_func_int8_t_s_s(((*p_33) <= ((safe_mul_func_int16_t_s_s((l_507 = (safe_unary_minus_func_uint64_t_u((safe_rshift_func_int16_t_s_u(((safe_sub_func_uint16_t_u_u(((p_34 == (((0x9C47F100L <= ((g_530 , (((safe_mod_func_uint64_t_u_u(((l_507 & (p_32 >= (((l_508 ^ l_508) ^ l_533) <= p_35))) & (*l_456)), p_32)) & l_534[0][5]) <= p_32)) != p_32)) == (*p_33)) <= (*g_161))) >= 1UL), l_533)) > 0x3458B57201F70B8FLL), l_533))))), g_62)) | l_536)), l_514[2])), (*p_33))) <= g_530.f3);
                    (*l_451) = l_537[0][0][0];
                    l_514[5] &= ((((safe_div_func_int8_t_s_s((safe_add_func_int8_t_s_s((*p_33), ((((*l_456) |= (-1L)) || (g_516.f4 = (((~(((p_34 , g_543) == (l_508 , l_547[1][4][2])) >= ((safe_div_func_uint8_t_u_u(p_35, p_35)) , g_516.f0))) , &l_507) != &g_2))) <= p_32))), 1L)) > (-10L)) , l_508) < 0x7F74L);
                }
            }
        }
    }
    return g_426;
}



static int32_t  func_36(int8_t  p_37, uint8_t  p_38, int64_t  p_39)
{ 
    int8_t *l_47 = &g_19;
    int8_t **l_46 = &l_47;
    int32_t l_168 = 0xFC89CDC8L;
    uint8_t l_172 = 0x96L;
    (*g_171) = (((safe_mul_func_int16_t_s_s((func_43(l_46, p_38) & ((safe_add_func_uint8_t_u_u(((~(g_161 == l_47)) <= ((p_37 && l_168) <= p_39)), 0xA9L)) ^ l_168)), g_2)) && 0xA2L) , g_169);
    return l_172;
}



static int8_t  func_43(int8_t ** p_44, int64_t  p_45)
{ 
    int8_t *l_49 = &g_19;
    int32_t l_52 = 0xFF2FD6B2L;
    uint64_t *l_53[5];
    uint8_t *l_55 = &g_56[1];
    uint8_t *l_57 = &g_58;
    int32_t l_143 = 0xF1C8C37EL;
    int32_t l_145 = 0xC2CD0B65L;
    int i;
    for (i = 0; i < 5; i++)
        l_53[i] = &g_54[0][2];
lbl_73:
    if ((((g_48 , l_49) != (void*)0) > (safe_mul_func_uint8_t_u_u(((-1L) && ((l_52 & g_2) < ((((*l_57) = ((*l_55) = (((g_54[0][2] = l_52) != p_45) | p_45))) , p_45) == g_19))), 0UL))))
    { 
        int32_t *l_59 = &l_52;
        int32_t **l_60[7] = {&l_59,&l_59,&l_59,&l_59,&l_59,&l_59,&l_59};
        int i;
        g_61[4] = l_59;
    }
    else
    { 
        int32_t *l_63 = (void*)0;
        int32_t *l_64 = (void*)0;
        int32_t *l_65 = &g_62;
        (*l_65) &= (-6L);
        (*l_65) |= p_45;
    }
    if ((((g_54[0][2] = ((l_52 = 18446744073709551615UL) || ((g_66 , g_67[0][4][0]) , (!(safe_sub_func_uint16_t_u_u((l_53[0] == (void*)0), ((l_52 & (((18446744073709551611UL && 0x99D6DB78960BD9B7LL) ^ l_52) , p_45)) < g_54[0][2]))))))) < g_19) < 0x5C9828A5L))
    { 
        const int64_t l_92 = 1L;
        int32_t *l_97 = &l_52;
        int32_t l_102 = 2L;
        int32_t l_103 = 2L;
        for (g_19 = (-16); (g_19 == 3); g_19 = safe_add_func_int8_t_s_s(g_19, 1))
        { 
            const uint32_t l_83[4][7] = {{0x69ACB3B3L,4294967295UL,4294967295UL,0x69ACB3B3L,4294967295UL,4294967295UL,0x69ACB3B3L},{4294967295UL,0x69ACB3B3L,4294967295UL,4294967295UL,0x69ACB3B3L,4294967295UL,4294967295UL},{0x69ACB3B3L,0x69ACB3B3L,0UL,0x69ACB3B3L,0x69ACB3B3L,0UL,0x69ACB3B3L},{0x69ACB3B3L,4294967295UL,4294967295UL,0x69ACB3B3L,4294967295UL,4294967295UL,0x69ACB3B3L}};
            int32_t l_93 = (-1L);
            int32_t **l_96[5][6][3] = {{{&g_61[4],&g_61[4],&g_61[4]},{&g_61[4],&g_61[4],&g_61[4]},{(void*)0,&g_61[1],&g_61[4]},{(void*)0,&g_61[4],&g_61[3]},{&g_61[4],&g_61[4],&g_61[4]},{&g_61[4],&g_61[6],(void*)0}},{{(void*)0,&g_61[0],&g_61[4]},{&g_61[4],&g_61[4],&g_61[1]},{&g_61[4],&g_61[6],&g_61[4]},{&g_61[6],&g_61[4],&g_61[4]},{&g_61[4],&g_61[4],(void*)0},{&g_61[2],&g_61[6],&g_61[4]}},{{&g_61[4],&g_61[4],&g_61[4]},{&g_61[0],&g_61[3],&g_61[1]},{&g_61[4],&g_61[4],&g_61[4]},{&g_61[4],&g_61[4],&g_61[4]},{&g_61[4],&g_61[1],&g_61[4]},{&g_61[5],&g_61[1],&g_61[4]}},{{&g_61[4],&g_61[4],&g_61[5]},{&g_61[6],&g_61[4],&g_61[6]},{(void*)0,&g_61[3],&g_61[4]},{&g_61[4],&g_61[4],&g_61[4]},{&g_61[4],&g_61[6],&g_61[4]},{&g_61[4],&g_61[4],&g_61[3]}},{{&g_61[4],&g_61[4],&g_61[4]},{&g_61[4],&g_61[6],&g_61[4]},{(void*)0,&g_61[4],(void*)0},{&g_61[6],&g_61[4],(void*)0},{&g_61[4],(void*)0,&g_61[4]},{&g_61[5],&g_61[0],&g_61[4]}}};
            int i, j, k;
            if (g_62)
                goto lbl_73;
            l_52 = ((l_93 = (safe_sub_func_int32_t_s_s((((safe_sub_func_uint8_t_u_u((safe_div_func_uint16_t_u_u((safe_sub_func_uint8_t_u_u((((g_82 , (l_83[2][4] <= ((safe_mul_func_uint8_t_u_u((safe_mod_func_uint16_t_u_u((p_45 || (18446744073709551615UL > (((safe_lshift_func_int8_t_s_s(l_83[2][4], 5)) == (safe_rshift_func_uint8_t_u_u((l_52 >= (0L | 0x74354AF31781FA89LL)), 7))) <= l_92))), p_45)), 0x2EL)) ^ g_54[0][2]))) & p_45) , 0x1BL), g_56[1])), g_54[0][2])), 0x2FL)) || g_66.f2) && l_52), p_45))) < p_45);
            l_103 &= (l_102 |= ((safe_mul_func_uint8_t_u_u(((l_97 = &l_93) == &l_52), (safe_rshift_func_int8_t_s_u(((safe_rshift_func_int16_t_s_u(((g_2 | l_92) ^ g_66.f2), 10)) & 0xB8C65540566F1E83LL), 7)))) == l_52));
        }
        (*g_106) = (safe_sub_func_uint8_t_u_u(g_19, (1UL & 0x4FL)));
    }
    else
    { 
        int32_t l_117[7][5][7] = {{{(-2L),0xF3F1ECA2L,0xB9E8BD09L,0xA393D434L,(-6L),0xBD3CCC17L,1L},{0xD3621AE7L,0x27E379CBL,(-6L),0xBB27750EL,0x2762AA91L,0xE7134089L,0L},{0xBB27750EL,0xF064999BL,(-1L),0L,(-1L),(-1L),0L},{0x6984B8F1L,0x1C81CAAAL,0x6984B8F1L,0xF40A761EL,0x3047BAF7L,1L,0x20935DC3L},{2L,0xF9906858L,(-1L),0xCE7A6402L,0xF3F1ECA2L,0xDB6A5085L,(-4L)}},{{0L,(-4L),0xA66F312DL,1L,(-1L),1L,(-2L)},{0x3047BAF7L,0x0D513ACBL,0x553EDC72L,0xCCE4FA1AL,0x0F64802BL,(-1L),0x6984B8F1L},{7L,0xCE7A6402L,0xD4ABAF97L,0x80CDBF83L,0x0D90DC82L,0xE7134089L,1L},{0xCCE4FA1AL,0xD3621AE7L,0xF9906858L,0x20935DC3L,0x80CDBF83L,0xBD3CCC17L,(-10L)},{1L,0x20935DC3L,1L,0xD4ABAF97L,(-6L),0x553EDC72L,(-4L)}},{{1L,0x647ED555L,6L,0x304CA522L,0L,0xD848C122L,(-4L)},{0xBD3CCC17L,0xF40A761EL,0x2762AA91L,0L,(-4L),0xE113701FL,(-10L)},{0xCE7A6402L,0L,0L,(-2L),0xBD3CCC17L,0x0D90DC82L,1L},{0xDB6A5085L,1L,0x304CA522L,0xE113701FL,0L,0x6984B8F1L,0x6984B8F1L},{0x000C4EEBL,1L,(-4L),1L,0x000C4EEBL,7L,(-2L)}},{{(-10L),0xB9E8BD09L,0L,0x6EC4865EL,1L,8L,(-4L)},{1L,0x0D90DC82L,7L,(-4L),2L,0xF40A761EL,0x20935DC3L},{(-10L),0x6EC4865EL,(-1L),0xBD3CCC17L,0L,0xE6C69FB0L,0x000C4EEBL},{(-6L),0x000C4EEBL,0xE7134089L,0xF40A761EL,0x7C9850C2L,1L,1L},{(-1L),0xA66F312DL,(-10L),0x0D513ACBL,0L,0xBD3CCC17L,0xBB27750EL}},{{7L,0x0D90DC82L,2L,1L,0x647ED555L,0x92B40E8EL,0xE113701FL},{0L,0L,(-1L),1L,0L,1L,(-10L)},{0xCCE4FA1AL,0L,0x20935DC3L,0L,0xF064999BL,0xD848C122L,0xBD3CCC17L},{0xA66F312DL,0x0D90DC82L,(-6L),0xF9906858L,0x7D5AD653L,(-6L),8L},{(-1L),0xA66F312DL,0xBD3CCC17L,0x743BD426L,0xB9F5A9ACL,0L,1L}},{{7L,0x000C4EEBL,1L,(-4L),1L,0x000C4EEBL,7L},{1L,0x80CDBF83L,0x647ED555L,0xCCE4FA1AL,0xF40A761EL,0xB9F5A9ACL,0x5259FC79L},{2L,1L,0xCE7A6402L,(-1L),8L,(-1L),0x647ED555L},{0x7C9850C2L,0x553EDC72L,0x647ED555L,0L,7L,(-1L),0L},{1L,0xE6C69FB0L,1L,0x553EDC72L,0x6984B8F1L,7L,0x80CDBF83L}},{{0x21C193A1L,0xCCE4FA1AL,0xBD3CCC17L,0xF064999BL,0x0D90DC82L,7L,(-1L)},{0xCE7A6402L,(-6L),(-6L),0L,0xE113701FL,0L,0x743BD426L},{0xB9F5A9ACL,0xA393D434L,0x20935DC3L,1L,0xD848C122L,0xF3F1ECA2L,0xD8B0AA5FL},{(-10L),0xD848C122L,(-1L),1L,0x553EDC72L,0xDB6A5085L,0x304CA522L},{1L,0x1C81CAAAL,2L,0L,0xBD3CCC17L,0x27E379CBL,0xF40A761EL}}};
        const uint32_t l_157 = 1UL;
        int i, j, k;
        for (g_62 = 0; (g_62 >= (-21)); g_62 = safe_sub_func_uint32_t_u_u(g_62, 4))
        { 
            int8_t l_114 = 0x9DL;
            uint16_t *l_115 = &g_116;
            int32_t l_125 = 8L;
            int32_t l_132 = (-10L);
            int32_t l_137 = 0xD7D2562CL;
            int32_t l_141 = 0xCB911F2AL;
            int32_t l_142 = 1L;
            int32_t l_144 = 0x203B90B5L;
            for (g_19 = 0; (g_19 <= 4); g_19 += 1)
            { 
                if (p_45)
                    break;
                (*g_109) = &g_62;
            }
            (*g_118) = (safe_rshift_func_uint16_t_u_s(((((0x6BD3C73EBF557C78LL | (p_45 > 0x8EF8B48FL)) <= ((p_45 < (g_66.f3 & ((*l_115) ^= l_114))) < (0x32BF5C28DFD1F3BDLL | 1L))) == l_114) > l_117[1][2][4]), g_54[3][6]));
            if (l_52)
                break;
            if (l_117[1][2][4])
            { 
                uint32_t l_147 = 0x9EB425E4L;
                for (g_116 = 0; (g_116 >= 25); g_116++)
                { 
                    int32_t **l_121 = (void*)0;
                    int32_t **l_122 = &g_61[4];
                    int32_t *l_123 = (void*)0;
                    int32_t l_124[1][5];
                    int32_t *l_126 = &l_117[1][2][4];
                    int32_t *l_127 = &l_117[2][4][0];
                    int32_t *l_128 = &l_52;
                    int32_t *l_129 = &l_117[3][3][4];
                    int32_t *l_130 = &g_67[0][4][0].f1;
                    int32_t *l_131 = &l_125;
                    int32_t *l_133 = &l_117[1][2][4];
                    int32_t *l_134 = &l_132;
                    int32_t *l_135 = &l_117[1][2][4];
                    int32_t *l_136 = &l_124[0][4];
                    int32_t *l_138 = &l_124[0][4];
                    int32_t *l_139 = (void*)0;
                    int32_t *l_140[2];
                    int32_t l_146 = 0xD8A796D5L;
                    int i, j;
                    for (i = 0; i < 1; i++)
                    {
                        for (j = 0; j < 5; j++)
                            l_124[i][j] = 0L;
                    }
                    for (i = 0; i < 2; i++)
                        l_140[i] = &l_124[0][4];
                    (*l_122) = (void*)0;
                    l_124[0][4] = 1L;
                    (*l_122) = (*g_109);
                    --l_147;
                    (*l_134) |= (safe_mod_func_int32_t_s_s(((*l_131) = 0x11467248L), (+0L)));
                }
            }
            else
            { 
                int32_t *l_158[5];
                int i;
                for (i = 0; i < 5; i++)
                    l_158[i] = &l_137;
                l_117[1][2][4] = ((*g_118) = (safe_mod_func_int8_t_s_s((g_2 == (g_66.f3 == l_157)), 0x6BL)));
            }
        }
        (*g_159) = &l_55;
    }
    l_145 = (safe_lshift_func_uint16_t_u_s((+g_56[6]), 9));
    if (g_2)
        goto lbl_73;
    return l_143;
}





int test_main(void)
{
    int i, j, k;
    int print_hash_value = 0;

    platform_main_begin();
    crc32_gentab();
    func_1();
    transparent_crc(g_2, "g_2", print_hash_value);
    transparent_crc(g_19, "g_19", print_hash_value);
    for (i = 0; i < 4; i++)
    {
        for (j = 0; j < 7; j++)
        {
            transparent_crc(g_54[i][j], "g_54[i][j]", print_hash_value);

        }
    }
    for (i = 0; i < 7; i++)
    {
        transparent_crc(g_56[i], "g_56[i]", print_hash_value);

    }
    transparent_crc(g_58, "g_58", print_hash_value);
    transparent_crc(g_62, "g_62", print_hash_value);
    transparent_crc(g_66.f0, "g_66.f0", print_hash_value);
    transparent_crc(g_66.f1, "g_66.f1", print_hash_value);
    transparent_crc(g_66.f2, "g_66.f2", print_hash_value);
    transparent_crc(g_66.f3, "g_66.f3", print_hash_value);
    transparent_crc(g_66.f4, "g_66.f4", print_hash_value);
    transparent_crc(g_66.f5, "g_66.f5", print_hash_value);
    transparent_crc(g_116, "g_116", print_hash_value);
    transparent_crc(g_215.f0, "g_215.f0", print_hash_value);
    transparent_crc(g_215.f1, "g_215.f1", print_hash_value);
    transparent_crc(g_215.f2, "g_215.f2", print_hash_value);
    transparent_crc(g_215.f3, "g_215.f3", print_hash_value);
    transparent_crc(g_215.f4, "g_215.f4", print_hash_value);
    transparent_crc(g_215.f5, "g_215.f5", print_hash_value);
    transparent_crc(g_345, "g_345", print_hash_value);
    transparent_crc(g_354, "g_354", print_hash_value);
    transparent_crc(g_375.f0, "g_375.f0", print_hash_value);
    transparent_crc(g_375.f1, "g_375.f1", print_hash_value);
    transparent_crc(g_375.f2, "g_375.f2", print_hash_value);
    transparent_crc(g_375.f3, "g_375.f3", print_hash_value);
    transparent_crc(g_375.f4, "g_375.f4", print_hash_value);
    transparent_crc(g_375.f5, "g_375.f5", print_hash_value);
    transparent_crc(g_375.f6, "g_375.f6", print_hash_value);
    transparent_crc(g_423, "g_423", print_hash_value);
    transparent_crc(g_425, "g_425", print_hash_value);
    transparent_crc(g_516.f0, "g_516.f0", print_hash_value);
    transparent_crc(g_516.f1, "g_516.f1", print_hash_value);
    transparent_crc(g_516.f2, "g_516.f2", print_hash_value);
    transparent_crc(g_516.f3, "g_516.f3", print_hash_value);
    transparent_crc(g_516.f4, "g_516.f4", print_hash_value);
    transparent_crc(g_516.f5, "g_516.f5", print_hash_value);
    transparent_crc(g_516.f6, "g_516.f6", print_hash_value);
    transparent_crc(g_530.f0, "g_530.f0", print_hash_value);
    transparent_crc(g_530.f1, "g_530.f1", print_hash_value);
    transparent_crc(g_530.f2, "g_530.f2", print_hash_value);
    transparent_crc(g_530.f3, "g_530.f3", print_hash_value);
    transparent_crc(g_530.f4, "g_530.f4", print_hash_value);
    transparent_crc(g_530.f5, "g_530.f5", print_hash_value);
    transparent_crc(g_607.f0, "g_607.f0", print_hash_value);
    transparent_crc(g_607.f1, "g_607.f1", print_hash_value);
    transparent_crc(g_607.f2, "g_607.f2", print_hash_value);
    transparent_crc(g_607.f3, "g_607.f3", print_hash_value);
    transparent_crc(g_607.f4, "g_607.f4", print_hash_value);
    transparent_crc(g_607.f5, "g_607.f5", print_hash_value);
    transparent_crc(g_607.f6, "g_607.f6", print_hash_value);
    transparent_crc(g_625, "g_625", print_hash_value);
    transparent_crc(g_642.f0, "g_642.f0", print_hash_value);
    transparent_crc(g_642.f1, "g_642.f1", print_hash_value);
    transparent_crc(g_642.f2, "g_642.f2", print_hash_value);
    transparent_crc(g_642.f3, "g_642.f3", print_hash_value);
    transparent_crc(g_642.f4, "g_642.f4", print_hash_value);
    transparent_crc(g_642.f5, "g_642.f5", print_hash_value);
    transparent_crc(g_642.f6, "g_642.f6", print_hash_value);
    transparent_crc(g_674, "g_674", print_hash_value);
    transparent_crc(g_699.f0, "g_699.f0", print_hash_value);
    transparent_crc(g_699.f1, "g_699.f1", print_hash_value);
    transparent_crc(g_699.f2, "g_699.f2", print_hash_value);
    transparent_crc(g_699.f3, "g_699.f3", print_hash_value);
    transparent_crc(g_699.f4, "g_699.f4", print_hash_value);
    transparent_crc(g_699.f5, "g_699.f5", print_hash_value);
    transparent_crc(g_741, "g_741", print_hash_value);
    transparent_crc(g_746, "g_746", print_hash_value);
    transparent_crc(g_749.f0, "g_749.f0", print_hash_value);
    transparent_crc(g_749.f1, "g_749.f1", print_hash_value);
    transparent_crc(g_749.f2, "g_749.f2", print_hash_value);
    transparent_crc(g_749.f3, "g_749.f3", print_hash_value);
    transparent_crc(g_749.f4, "g_749.f4", print_hash_value);
    transparent_crc(g_749.f5, "g_749.f5", print_hash_value);
    transparent_crc(g_749.f6, "g_749.f6", print_hash_value);
    transparent_crc(g_817, "g_817", print_hash_value);
    transparent_crc(g_822, "g_822", print_hash_value);
    for (i = 0; i < 4; i++)
    {
        transparent_crc(g_826[i], "g_826[i]", print_hash_value);

    }
    transparent_crc(g_1071.f0, "g_1071.f0", print_hash_value);
    transparent_crc(g_1071.f1, "g_1071.f1", print_hash_value);
    transparent_crc(g_1071.f2, "g_1071.f2", print_hash_value);
    transparent_crc(g_1071.f3, "g_1071.f3", print_hash_value);
    transparent_crc(g_1071.f4, "g_1071.f4", print_hash_value);
    transparent_crc(g_1071.f5, "g_1071.f5", print_hash_value);
    transparent_crc(g_1153.f0, "g_1153.f0", print_hash_value);
    transparent_crc(g_1153.f1, "g_1153.f1", print_hash_value);
    transparent_crc(g_1153.f2, "g_1153.f2", print_hash_value);
    transparent_crc(g_1153.f3, "g_1153.f3", print_hash_value);
    transparent_crc(g_1153.f4, "g_1153.f4", print_hash_value);
    transparent_crc(g_1153.f5, "g_1153.f5", print_hash_value);
    transparent_crc(g_1153.f6, "g_1153.f6", print_hash_value);
    transparent_crc(g_1200.f0, "g_1200.f0", print_hash_value);
    transparent_crc(g_1200.f1, "g_1200.f1", print_hash_value);
    transparent_crc(g_1200.f2, "g_1200.f2", print_hash_value);
    transparent_crc(g_1200.f3, "g_1200.f3", print_hash_value);
    transparent_crc(g_1200.f4, "g_1200.f4", print_hash_value);
    transparent_crc(g_1200.f5, "g_1200.f5", print_hash_value);
    transparent_crc(g_1238.f0, "g_1238.f0", print_hash_value);
    transparent_crc(g_1238.f1, "g_1238.f1", print_hash_value);
    transparent_crc(g_1238.f2, "g_1238.f2", print_hash_value);
    transparent_crc(g_1238.f3, "g_1238.f3", print_hash_value);
    transparent_crc(g_1238.f4, "g_1238.f4", print_hash_value);
    transparent_crc(g_1238.f5, "g_1238.f5", print_hash_value);
    for (i = 0; i < 5; i++)
    {
        for (j = 0; j < 4; j++)
        {
            transparent_crc(g_1256[i][j].f0, "g_1256[i][j].f0", print_hash_value);
            transparent_crc(g_1256[i][j].f1, "g_1256[i][j].f1", print_hash_value);
            transparent_crc(g_1256[i][j].f2, "g_1256[i][j].f2", print_hash_value);
            transparent_crc(g_1256[i][j].f3, "g_1256[i][j].f3", print_hash_value);
            transparent_crc(g_1256[i][j].f4, "g_1256[i][j].f4", print_hash_value);
            transparent_crc(g_1256[i][j].f5, "g_1256[i][j].f5", print_hash_value);

        }
    }
    for (i = 0; i < 6; i++)
    {
        for (j = 0; j < 1; j++)
        {
            transparent_crc(g_1291[i][j].f0, "g_1291[i][j].f0", print_hash_value);
            transparent_crc(g_1291[i][j].f1, "g_1291[i][j].f1", print_hash_value);
            transparent_crc(g_1291[i][j].f2, "g_1291[i][j].f2", print_hash_value);
            transparent_crc(g_1291[i][j].f3, "g_1291[i][j].f3", print_hash_value);
            transparent_crc(g_1291[i][j].f4, "g_1291[i][j].f4", print_hash_value);
            transparent_crc(g_1291[i][j].f5, "g_1291[i][j].f5", print_hash_value);

        }
    }
    transparent_crc(g_1294, "g_1294", print_hash_value);
    return (int)(crc32_context ^ 0xFFFFFFFFUL);
}
