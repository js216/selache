// SPDX-License-Identifier: GPL-3.0
// cctest_csmith_6777ecc5.c --- cctest case csmith_6777ecc5 (csmith seed 1735912645)
// Copyright (c) 2026 Jakob Kastelic

/* @expect 0x21e4b045 */
/* @exp_ticks 0x22fe */
/* @sim_err 6.51 */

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

// Options:   -s 1735912645 -o /tmp/csmith_gen_jxykl_dh/csmith.c --concise --no-bitfields --max-funcs 8 --max-block-size 5 --max-block-depth 4 --max-expr-complexity 8 --max-array-dim 3 --max-array-len-per-dim 7 --max-struct-fields 8 --max-union-fields 5

static long __undefined;


union U0 {
   uint64_t  f0;
};

union U1 {
   const int8_t  f0;
   uint64_t  f1;
   int32_t  f2;
   int8_t * volatile  f3;
   volatile int8_t * const  f4;
};


static int32_t g_2 = 0x2CB51DBAL;
static int8_t g_14 = 0xB2L;
static int32_t g_50 = 8L;
static int32_t * volatile g_49[1] = {&g_50};
static int32_t * volatile g_52[5] = {(void*)0,(void*)0,(void*)0,(void*)0,(void*)0};
static int32_t g_54[7][5] = {{(-4L),0x54C3EBE1L,(-4L),(-4L),0x54C3EBE1L},{0L,1L,0x4AD4DB1DL,(-5L),0x4AD4DB1DL},{0x54C3EBE1L,0x54C3EBE1L,0xA435C526L,0x54C3EBE1L,0x54C3EBE1L},{0x4AD4DB1DL,(-5L),0x4AD4DB1DL,1L,0L},{0x54C3EBE1L,(-4L),(-4L),0x54C3EBE1L,(-4L)},{0L,(-5L),(-2L),(-5L),0L},{(-4L),0x54C3EBE1L,(-4L),(-4L),0x54C3EBE1L}};
static uint64_t g_68 = 0x655505F459CADFD6LL;
static uint32_t g_107 = 4294967288UL;
static uint32_t g_111[7] = {0x497392D2L,0x497392D2L,0x497392D2L,0x497392D2L,0x497392D2L,0x497392D2L,0x497392D2L};
static int64_t g_113 = 0xB5922496703B8633LL;
static uint8_t g_116 = 0xF8L;
static volatile union U1 g_118 = {0x3BL};
static volatile union U1 * volatile g_117 = &g_118;
static union U0 g_125 = {3UL};
static volatile union U1 g_127[1] = {{0L}};
static uint64_t *g_146 = &g_125.f0;
static volatile union U1 g_151 = {0x16L};
static volatile union U1 g_157 = {0L};
static int32_t g_158[1] = {(-3L)};
static int32_t *g_181 = &g_54[0][1];
static int32_t **g_180[6] = {&g_181,&g_181,&g_181,&g_181,&g_181,&g_181};
static uint16_t g_189 = 1UL;
static volatile union U1 g_192 = {1L};
static uint64_t **g_233 = &g_146;
static uint64_t *** volatile g_232 = &g_233;
static uint16_t g_271 = 0xA6FEL;
static uint32_t g_306 = 0x9BABF24EL;
static const int16_t *g_307 = (void*)0;
static volatile int64_t g_333 = 0L;
static volatile int64_t *g_332 = &g_333;
static volatile int64_t * volatile * volatile g_331 = &g_332;
static union U1 g_336 = {5L};
static union U1 **g_337 = (void*)0;
static union U1 g_340 = {-1L};
static const int32_t *g_345 = &g_54[2][4];
static const int32_t ** volatile g_344 = &g_345;
static volatile int8_t g_366[4][4] = {{3L,(-5L),(-5L),3L},{(-5L),3L,(-5L),(-5L)},{3L,3L,0x89L,3L},{3L,(-5L),(-5L),3L}};
static int32_t g_383 = 0x9FFE8702L;
static volatile uint64_t g_403 = 0xFB4BC8B719433418LL;
static volatile uint16_t g_408 = 0xE2FFL;
static volatile uint16_t * volatile g_407[5][7] = {{&g_408,&g_408,&g_408,&g_408,&g_408,&g_408,&g_408},{&g_408,&g_408,&g_408,&g_408,&g_408,&g_408,&g_408},{&g_408,&g_408,&g_408,&g_408,&g_408,&g_408,&g_408},{&g_408,&g_408,&g_408,&g_408,&g_408,&g_408,&g_408},{&g_408,&g_408,&g_408,&g_408,&g_408,&g_408,&g_408}};
static volatile uint16_t * volatile * volatile g_406 = &g_407[2][4];
static volatile int8_t *g_440 = &g_366[0][1];
static volatile int8_t **g_439[4] = {&g_440,&g_440,&g_440,&g_440};
static volatile int8_t ***g_438 = &g_439[2];
static uint32_t g_456 = 0x5EF8C64CL;
static int32_t g_500[2][4][5] = {{{(-1L),0xB953AD2EL,0x6A75465EL,0xB953AD2EL,(-1L)},{0x9AAF3293L,0xBEB3631CL,0xCE8FFD92L,(-1L),0xCE8FFD92L},{0x20A235C6L,0x20A235C6L,0x6A75465EL,(-1L),(-3L)},{0xBEB3631CL,0x9AAF3293L,0x9AAF3293L,0xBEB3631CL,0xCE8FFD92L}},{{0xB953AD2EL,(-1L),9L,9L,(-1L)},{0xCE8FFD92L,0x9AAF3293L,0x71B68127L,1L,1L},{(-1L),0x20A235C6L,(-1L),9L,0x6A75465EL},{(-1L),0xBEB3631CL,1L,0xBEB3631CL,(-1L)}}};
static uint8_t g_511 = 252UL;
static const int32_t ** volatile g_513 = &g_345;
static int32_t g_535 = 6L;
static const int8_t **g_573 = (void*)0;
static uint32_t g_589[4][6][5] = {{{0xB292A4DDL,18446744073709551615UL,0x1CFB70EAL,18446744073709551615UL,0xB292A4DDL},{0x3E64BB15L,18446744073709551606UL,2UL,0x48035694L,18446744073709551606UL},{0xB292A4DDL,0x34530749L,18446744073709551609UL,18446744073709551615UL,0x062D0611L},{1UL,18446744073709551610UL,0x1B016087L,18446744073709551606UL,18446744073709551606UL},{1UL,18446744073709551615UL,1UL,0x449BB47CL,0xB292A4DDL},{18446744073709551606UL,2UL,0x48035694L,18446744073709551606UL,0x48035694L}},{{0x65D0F074L,5UL,0x1CFB70EAL,18446744073709551615UL,2UL},{0x3E64BB15L,1UL,0x48035694L,0x48035694L,1UL},{2UL,0x34530749L,1UL,18446744073709551615UL,0x062D0611L},{18446744073709551610UL,1UL,0x1B016087L,1UL,18446744073709551610UL},{1UL,5UL,18446744073709551609UL,0x449BB47CL,0x65D0F074L},{18446744073709551610UL,2UL,2UL,18446744073709551610UL,0x48035694L}},{{2UL,18446744073709551615UL,0x1CFB70EAL,5UL,0x65D0F074L},{0x3E64BB15L,18446744073709551610UL,0x3E64BB15L,0x48035694L,18446744073709551610UL},{0x65D0F074L,0x34530749L,0x062D0611L,5UL,0x062D0611L},{18446744073709551606UL,18446744073709551606UL,0x1B016087L,18446744073709551610UL,1UL},{1UL,18446744073709551615UL,0x062D0611L,0x449BB47CL,2UL},{1UL,0x1B016087L,3UL,0x48035694L,1UL}},{{18446744073709551609UL,0x449BB47CL,0x65D0F074L,0x449BB47CL,18446744073709551609UL},{3UL,0x3E64BB15L,0x1B016087L,1UL,0x3E64BB15L},{18446744073709551609UL,0UL,0x1CFB70EAL,0x34530749L,0xF3026861L},{0x48035694L,2UL,18446744073709551606UL,0x3E64BB15L,0x3E64BB15L},{0x1D7168AAL,0x34530749L,0x1D7168AAL,5UL,18446744073709551609UL},{0x3E64BB15L,0x1B016087L,1UL,0x3E64BB15L,1UL}}};
static int64_t *g_603 = &g_113;
static int64_t **g_602 = &g_603;
static union U1 g_605 = {0x2BL};
static int32_t *g_611 = &g_54[2][4];
static int32_t ** volatile g_610 = &g_611;
static int16_t g_714 = 0xF4FFL;
static union U1 g_794 = {0x25L};
static int32_t * const  volatile g_795 = &g_158[0];
static union U1 g_829 = {-1L};
static int32_t g_865[2] = {1L,1L};
static volatile int32_t g_866 = 0xCBE51480L;
static union U0 *g_893 = &g_125;
static union U0 ** volatile g_892 = &g_893;
static int32_t ** volatile g_917 = &g_611;
static union U1 g_989 = {7L};
static int64_t **g_998 = &g_603;
static uint16_t g_1005 = 0x8249L;
static uint32_t *g_1040 = (void*)0;
static uint32_t **g_1039 = &g_1040;
static volatile union U1 g_1050 = {0x26L};
static int16_t *g_1084[4] = {&g_714,&g_714,&g_714,&g_714};
static int16_t **g_1083 = &g_1084[2];
static int16_t ***g_1082 = &g_1083;
static int32_t ** volatile g_1091 = &g_611;
static union U1 g_1213 = {1L};
static int32_t g_1243 = 0xEF61CB6CL;
static int16_t **g_1261 = &g_1084[0];
static int32_t ** volatile g_1276[7] = {(void*)0,(void*)0,(void*)0,(void*)0,(void*)0,(void*)0,(void*)0};
static int32_t ** volatile g_1277 = &g_181;
static uint32_t g_1311 = 18446744073709551614UL;
static int8_t g_1315[6][4] = {{0L,0L,0L,0L},{0L,0L,0L,0L},{0L,0L,0L,0L},{0L,0L,0L,0L},{0L,0L,0L,0L},{0L,0L,0L,0L}};
static uint32_t g_1347 = 4294967295UL;
static union U0 * const *g_1368 = &g_893;
static union U0 * const **g_1367 = &g_1368;
static uint64_t **** volatile g_1416 = (void*)0;
static uint64_t ***g_1418 = &g_233;
static uint64_t **** volatile g_1417[4] = {&g_1418,&g_1418,&g_1418,&g_1418};
static uint64_t **** volatile g_1419 = &g_1418;
static int32_t ** volatile g_1421 = &g_181;
static union U1 g_1465 = {0x73L};
static int16_t g_1484 = 0xDD05L;
static union U1 *g_1490[1] = {&g_1213};
static union U1 ** volatile g_1489[1][3] = {{&g_1490[0],&g_1490[0],&g_1490[0]}};
static union U1 g_1492 = {7L};
static int8_t **g_1496 = (void*)0;
static union U1 g_1499 = {8L};
static int32_t * const  volatile g_1501 = &g_158[0];
static volatile union U1 g_1511[2] = {{0x74L},{0x74L}};
static volatile union U1 g_1518 = {-8L};



static uint8_t  func_1(void);
static union U1  func_5(int8_t * p_6, uint16_t  p_7, const uint64_t  p_8);
static int8_t * func_9(int8_t  p_10, const uint64_t  p_11, int8_t * const  p_12);
static uint32_t  func_19(int32_t  p_20, int8_t * p_21, int8_t * const  p_22);
static uint16_t  func_25(uint16_t  p_26, uint16_t  p_27, uint64_t  p_28, int8_t  p_29);
static int16_t  func_39(int8_t * p_40, int8_t * const  p_41, int8_t * p_42);
static const int32_t  func_44(int8_t  p_45);
static uint16_t  func_60(union U0  p_61, int32_t  p_62, int8_t * p_63);




static uint8_t  func_1(void)
{ 
    int64_t l_32 = 0xF885BD52A284868FLL;
    int8_t *l_43[1];
    int8_t *l_607 = &g_14;
    int32_t l_1531 = 0x8B2084F4L;
    int32_t l_1534 = (-8L);
    int32_t l_1535 = 0xC4BA6438L;
    int32_t *l_1539 = &l_1531;
    int i;
    for (i = 0; i < 1; i++)
        l_43[i] = (void*)0;
    for (g_2 = 0; (g_2 >= 13); g_2 = safe_add_func_uint32_t_u_u(g_2, 2))
    { 
        int8_t *l_13 = &g_14;
        const int32_t l_606[4][5][6] = {{{0xF2C438DFL,0xF2C438DFL,4L,6L,0L,1L},{0xEBA7A605L,0x03A32E7AL,(-3L),(-9L),0x7AF0E5E1L,4L},{1L,0xEBA7A605L,(-3L),1L,0xF2C438DFL,1L},{4L,1L,4L,0xB5594E83L,(-5L),(-1L)},{0xB5594E83L,(-5L),(-1L),0x7AF0E5E1L,0xACF0FA0EL,0L}},{{6L,(-1L),0x97BE8157L,0x7AF0E5E1L,0xB5594E83L,0xB5594E83L},{0xB5594E83L,(-5L),(-5L),0xB5594E83L,0xEBA7A605L,0x03A32E7AL},{4L,6L,0L,1L,0x97BE8157L,(-3L)},{1L,0x7AF0E5E1L,0xF2C438DFL,(-9L),0x97BE8157L,(-5L)},{0xEBA7A605L,6L,0xB5594E83L,6L,0xEBA7A605L,(-9L)}},{{0xF2C438DFL,(-5L),0xACA1CFF6L,0x03A32E7AL,0xB5594E83L,1L},{0xACA1CFF6L,(-1L),0xEBA7A605L,(-5L),0xACF0FA0EL,1L},{(-9L),(-5L),0xACA1CFF6L,0xACA1CFF6L,(-5L),(-9L)},{0xACF0FA0EL,1L,0xB5594E83L,0x97BE8157L,0xF2C438DFL,(-5L)},{1L,0xEBA7A605L,0xF2C438DFL,0L,0x7AF0E5E1L,(-3L)}},{{1L,0x03A32E7AL,0L,0x97BE8157L,0L,0x03A32E7AL},{0xACF0FA0EL,0xF2C438DFL,(-5L),0xACA1CFF6L,0x03A32E7AL,0xB5594E83L},{(-9L),4L,0x97BE8157L,(-5L),1L,0L},{0xACA1CFF6L,0xACF0FA0EL,(-9L),0L,0L,(-9L)},{1L,1L,0xACF0FA0EL,(-5L),0xEBA7A605L,(-1L)}}};
        int i, j, k;
    }
    (*g_611) &= (0x421ECFEAL ^ ((void*)0 == &l_32));
    for (g_1484 = 0; (g_1484 < (-19)); g_1484 = safe_sub_func_int64_t_s_s(g_1484, 7))
    { 
        int32_t *l_1522 = (void*)0;
        int32_t *l_1523 = &g_50;
        int32_t *l_1524 = &g_500[1][2][2];
        int32_t *l_1525 = &g_50;
        int32_t *l_1526 = &g_54[2][4];
        int32_t *l_1527 = (void*)0;
        int32_t *l_1528 = (void*)0;
        int32_t *l_1529 = &g_54[2][4];
        int32_t *l_1530[6];
        int32_t l_1532 = (-10L);
        int32_t l_1533 = 0x241A5F4AL;
        uint64_t l_1536 = 0x873A2172F54CAAECLL;
        int i;
        for (i = 0; i < 6; i++)
            l_1530[i] = &g_500[1][2][2];
        l_1536++;
    }
    l_1539 = (void*)0;
    return g_14;
}



static union U1  func_5(int8_t * p_6, uint16_t  p_7, const uint64_t  p_8)
{ 
    int32_t *l_1463 = (void*)0;
    int32_t *l_1468 = &g_50;
    union U0 **l_1482 = &g_893;
    const int32_t l_1483 = 0x52BA304FL;
    uint64_t l_1485 = 2UL;
    int32_t l_1486 = 0L;
    uint8_t l_1487 = 246UL;
    union U1 * const l_1488[2] = {&g_1465,&g_1465};
    union U1 *l_1491[1][2][5] = {{{&g_1492,&g_1492,&g_1492,&g_1492,&g_1492},{&g_829,(void*)0,&g_829,(void*)0,&g_829}}};
    int16_t l_1493 = 1L;
    int8_t *l_1495 = &g_14;
    int8_t **l_1494 = &l_1495;
    int8_t ***l_1497 = &g_1496;
    int32_t **l_1498 = &g_611;
    int i, j, k;
    for (g_14 = 0; (g_14 <= 1); g_14 += 1)
    { 
        uint32_t l_1464 = 6UL;
        l_1463 = l_1463;
        for (g_1243 = 0; (g_1243 <= 3); g_1243 += 1)
        { 
            l_1464 |= p_7;
            for (l_1464 = 0; (l_1464 <= 1); l_1464 += 1)
            { 
                int i, j, k;
                for (g_1005 = 0; (g_1005 <= 1); g_1005 += 1)
                { 
                    return g_1465;
                }
                g_500[g_14][g_1243][(g_1243 + 1)] ^= p_7;
            }
        }
    }
    l_1491[0][0][4] = ((((*l_1468) = (1L < 0x3B7C1EFB3372F5AALL)) >= ((~((((safe_sub_func_uint64_t_u_u(((safe_div_func_uint32_t_u_u((safe_rshift_func_int16_t_s_s(((l_1485 = ((*p_6) = ((p_8 , (p_7 > (safe_div_func_uint8_t_u_u(((0UL && ((*g_332) != (((safe_sub_func_uint64_t_u_u((safe_div_func_int16_t_s_s((((void*)0 == l_1482) ^ p_7), (**g_1261))), (**g_602))) > p_8) ^ l_1483))) <= 4294967295UL), (*p_6))))) | g_1484))) | g_1484), l_1486)), l_1486)) && l_1483), 0x86EF653C418025E9LL)) && l_1487) , (**g_1261)) | 0xC3A2L)) <= (*g_603))) , l_1488[1]);
    (*l_1468) ^= (((0x67L == 1L) & (l_1493 >= ((***g_1367) , 4294967294UL))) , ((l_1494 = l_1494) == ((*l_1497) = g_1496)));
    (*g_513) = ((*l_1498) = l_1468);
    return g_1499;
}



static int8_t * func_9(int8_t  p_10, const uint64_t  p_11, int8_t * const  p_12)
{ 
    int16_t l_1048[4][7][5] = {{{0x67F5L,(-6L),(-1L),0x75A1L,4L},{0L,0xA625L,(-1L),0L,1L},{1L,0x67F5L,(-1L),0x1C2CL,(-1L)},{0x3695L,0x3695L,0x75A1L,0xB219L,0xD888L},{7L,0xD0CFL,0x8CD0L,0x3695L,0x4842L},{(-6L),4L,1L,0L,9L},{0xD888L,0xD0CFL,0xB397L,0xC1D6L,0x67F5L}},{{7L,0x3695L,7L,1L,0x3B68L},{0L,0x67F5L,0x6C23L,0x4842L,0x79BAL},{0x8CD0L,0xA625L,(-9L),0xB397L,0x1C2CL},{0x8CD0L,(-6L),0xC1D6L,0L,(-9L)},{0L,(-1L),0xD888L,(-1L),0L},{7L,0x6C23L,0x3B68L,9L,0x3695L},{0xD888L,0L,4L,0xF9B2L,(-1L)}},{{(-6L),(-1L),(-1L),0x6C23L,0x3695L},{7L,0xF9B2L,3L,4L,0L},{0x3695L,7L,1L,0x3B68L,(-9L)},{1L,0x11EBL,0L,(-4L),0x1C2CL},{0L,0xC1D6L,0x4842L,(-4L),0x79BAL},{0x67F5L,9L,0L,0x3B68L,0x3B68L},{0x65AEL,0L,0x65AEL,4L,0x67F5L}},{{0L,0x4842L,0x70F3L,0x6C23L,9L},{0xB219L,3L,(-6L),0xF9B2L,0x4842L},{0x11EBL,0xB397L,0x70F3L,9L,0xD888L},{4L,0xD888L,0x65AEL,(-1L),(-1L)},{(-5L),1L,0L,0L,1L},{0x1C2CL,7L,0x4842L,0xB397L,4L},{0L,7L,0L,0x4842L,0x847DL}}};
    int64_t l_1051 = 0L;
    uint32_t *l_1052 = (void*)0;
    uint32_t *l_1053 = &g_111[3];
    int32_t l_1056 = 0L;
    int32_t l_1057 = 0xE8647AC9L;
    int32_t l_1058 = 0x0C1396F3L;
    int32_t l_1059 = 0xF99F37C3L;
    int32_t l_1060 = 9L;
    int32_t l_1061[5][2];
    uint64_t l_1062[1][1][7] = {{{2UL,1UL,1UL,2UL,1UL,1UL,2UL}}};
    int16_t *l_1081 = &g_714;
    int16_t **l_1080 = &l_1081;
    int16_t ***l_1079[2][6] = {{&l_1080,&l_1080,&l_1080,&l_1080,&l_1080,&l_1080},{&l_1080,&l_1080,&l_1080,&l_1080,&l_1080,&l_1080}};
    int32_t *l_1090 = &l_1060;
    uint64_t l_1173 = 3UL;
    int32_t *l_1451 = (void*)0;
    int32_t *l_1452 = &l_1061[1][0];
    int32_t *l_1453 = &l_1061[2][1];
    int32_t *l_1454 = &l_1059;
    int32_t *l_1455 = &l_1061[1][0];
    int32_t *l_1456 = &l_1061[1][0];
    int32_t *l_1457[3][3][6] = {{{&l_1058,&l_1057,&l_1058,&g_50,&l_1058,&l_1057},{&l_1061[0][0],&l_1057,&l_1056,&l_1057,&l_1061[0][0],&l_1057},{&l_1058,&g_50,&l_1058,&l_1057,&l_1058,&g_50}},{{&l_1061[0][0],&g_50,&l_1056,&g_50,&l_1061[0][0],&g_50},{&l_1058,&l_1057,&l_1058,&g_50,&l_1058,&l_1057},{&l_1061[0][0],&l_1057,&l_1056,&l_1057,&l_1061[0][0],&l_1057}},{{&l_1058,&g_50,&l_1058,&l_1057,&l_1058,&g_50},{&l_1061[0][0],&g_50,&l_1056,&g_50,&l_1061[0][0],&g_50},{&l_1058,&l_1057,&l_1058,&g_50,&l_1058,&l_1057}}};
    int64_t l_1458[2][4][1] = {{{0xEC142AB6EA29D735LL},{0L},{0xEC142AB6EA29D735LL},{0L}},{{0xEC142AB6EA29D735LL},{0L},{0xEC142AB6EA29D735LL},{0L}}};
    int32_t l_1459 = (-6L);
    uint32_t l_1460 = 0x8EEC4941L;
    int i, j, k;
    for (i = 0; i < 5; i++)
    {
        for (j = 0; j < 2; j++)
            l_1061[i][j] = 0xB73EFC47L;
    }
lbl_1126:
    (*g_181) = (&p_10 == &p_10);
    if ((safe_div_func_uint64_t_u_u(((safe_sub_func_uint32_t_u_u(((*l_1053) = (safe_mod_func_uint16_t_u_u(((p_10 ^ p_11) <= l_1048[3][4][4]), (~((g_1050 , (l_1051 == p_10)) | (p_10 , 0x4CFA8932D96816E7LL)))))), p_11)) || p_11), l_1048[2][4][3])))
    { 
        int32_t *l_1054 = &g_54[2][4];
        int32_t *l_1055[4] = {&g_158[0],&g_158[0],&g_158[0],&g_158[0]};
        uint32_t l_1124[6][6] = {{0x4C35E8F3L,18446744073709551615UL,0x4C35E8F3L,18446744073709551615UL,0x4C35E8F3L,18446744073709551615UL},{0x4C35E8F3L,18446744073709551615UL,0x4C35E8F3L,18446744073709551615UL,0x4C35E8F3L,18446744073709551615UL},{0x4C35E8F3L,18446744073709551615UL,0x4C35E8F3L,18446744073709551615UL,0x4C35E8F3L,18446744073709551615UL},{0x4C35E8F3L,18446744073709551615UL,0x4C35E8F3L,18446744073709551615UL,0x4C35E8F3L,18446744073709551615UL},{0x4C35E8F3L,18446744073709551615UL,0x4C35E8F3L,18446744073709551615UL,0x4C35E8F3L,18446744073709551615UL},{0x4C35E8F3L,18446744073709551615UL,0x4C35E8F3L,18446744073709551615UL,0x4C35E8F3L,18446744073709551615UL}};
        uint64_t l_1214 = 0x48E4FA571D2C6CD9LL;
        union U0 l_1254[6] = {{0x0F52167AAF74FB44LL},{0x0F52167AAF74FB44LL},{0x0F52167AAF74FB44LL},{0x0F52167AAF74FB44LL},{0x0F52167AAF74FB44LL},{0x0F52167AAF74FB44LL}};
        int16_t **l_1260 = &l_1081;
        const uint32_t l_1275 = 0x37BB9A7FL;
        uint32_t l_1349 = 4294967290UL;
        int8_t l_1366 = 0x5CL;
        int8_t l_1382 = (-1L);
        int i, j;
        l_1062[0][0][1]++;
        for (g_125.f0 = 0; (g_125.f0 == 50); ++g_125.f0)
        { 
            union U0 ***l_1086 = (void*)0;
            int32_t l_1087[5];
            int32_t l_1098 = (-4L);
            int16_t l_1101 = 0x07FAL;
            int16_t l_1105 = (-1L);
            uint8_t l_1106 = 0xCFL;
            int8_t l_1140 = (-8L);
            uint64_t l_1184 = 0xC7FCD6C249961E34LL;
            uint8_t l_1187 = 250UL;
            int i;
            for (i = 0; i < 5; i++)
                l_1087[i] = 0L;
            for (g_714 = 0; (g_714 <= 1); g_714 += 1)
            { 
                uint64_t *l_1075 = (void*)0;
                uint64_t *l_1076 = &l_1062[0][0][1];
                uint16_t *l_1085 = &g_1005;
                int32_t *l_1089 = &g_54[2][4];
                int32_t l_1092 = 0x77ECC8E7L;
                int32_t l_1093 = (-1L);
                int32_t l_1094 = (-1L);
                int32_t l_1100[4] = {0x4D9AB7FBL,0x4D9AB7FBL,0x4D9AB7FBL,0x4D9AB7FBL};
                uint8_t *l_1119 = &g_511;
                union U0 l_1125 = {18446744073709551610UL};
                int8_t *l_1178 = &g_14;
                int i;
                if ((safe_sub_func_uint8_t_u_u(((safe_rshift_func_uint16_t_u_u(((*l_1085) = (safe_add_func_uint64_t_u_u(((0x0DD09E242F70B03BLL >= (--(*l_1076))) & ((g_1082 = l_1079[0][1]) != (void*)0)), 0x5C5BDB535F4AF713LL))), (&g_892 == l_1086))) <= (*l_1054)), l_1087[1])))
                { 
                    if (p_11)
                        break;
                    l_1056 = (*l_1054);
                    (*l_1054) = (+(-8L));
                    (*g_1091) = (l_1090 = l_1089);
                }
                else
                { 
                    uint32_t l_1095 = 0x6D8FDD0FL;
                    int32_t l_1099 = (-10L);
                    uint16_t l_1102 = 0x1FD5L;
                    l_1095--;
                    (*g_181) = (-1L);
                    (*g_513) = l_1055[3];
                    if ((*l_1089))
                        continue;
                    ++l_1102;
                }
                l_1106--;
                if ((safe_mul_func_int8_t_s_s((*l_1090), ((safe_add_func_int8_t_s_s((safe_add_func_int32_t_s_s((((safe_sub_func_int64_t_s_s((safe_add_func_int32_t_s_s((((*l_1119) = p_11) > (safe_sub_func_uint64_t_u_u(p_10, (safe_div_func_int16_t_s_s(l_1124[1][4], ((l_1125 , l_1087[1]) ^ 0x30L)))))), (*l_1090))), l_1106)) , (void*)0) == &g_893), 0UL)), 4L)) ^ (*l_1090)))))
                { 
                    int32_t l_1138 = 0xEE1B5632L;
                    int16_t *l_1139 = &l_1101;
                    int32_t **l_1141 = &l_1090;
                    if (l_1125.f0)
                        goto lbl_1126;
                    l_1092 = ((*l_1089) = (((((*l_1085) |= 8UL) || (~((safe_lshift_func_uint16_t_u_s(((*l_1085) = ((4294967287UL & ((l_1140 = ((*l_1119) |= ((safe_sub_func_int64_t_s_s(((*l_1089) || 8L), (&l_1105 == ((g_456 &= (safe_sub_func_int64_t_s_s((safe_add_func_int8_t_s_s(0L, (safe_div_func_uint16_t_u_u((((l_1138 != (*l_1090)) || l_1138) < p_11), p_10)))), p_11))) , l_1139)))) != p_11))) > 0xD0L)) <= p_11)), 10)) | p_11))) >= 0xDAE7C37CL) , (*l_1089)));
                    (*l_1141) = &l_1098;
                    return &g_14;
                }
                else
                { 
                    int8_t *l_1169 = &g_14;
                    int8_t *l_1170 = &l_1140;
                    int32_t l_1171 = 1L;
                    int8_t l_1172 = 0x3BL;
                    if (p_10)
                        break;
                    l_1089 = (void*)0;
                    l_1173 = (safe_div_func_int64_t_s_s(((safe_mod_func_int16_t_s_s(((safe_sub_func_uint16_t_u_u(((((safe_unary_minus_func_int16_t_s((safe_sub_func_int8_t_s_s(((*g_440) <= (safe_lshift_func_int8_t_s_u((((((-7L) ^ ((((((safe_lshift_func_uint8_t_u_s(((*l_1119) = ((safe_sub_func_uint64_t_u_u(((*l_1076) |= 1UL), (safe_add_func_uint32_t_u_u((safe_mul_func_int8_t_s_s(((*l_1170) ^= ((*l_1169) |= (((safe_sub_func_int16_t_s_s((safe_div_func_int16_t_s_s((-3L), (0UL ^ (0x0B92L ^ ((safe_lshift_func_int16_t_s_u((safe_mod_func_uint64_t_u_u((*l_1054), p_11)), g_383)) ^ 0UL))))), 0UL)) < 5L) != p_10))), 0xA0L)), 0xFBA8E47CL)))) , 0x0BL)), 0)) < 0xA9280DE75F5A10CCLL) == 246UL) < l_1171) , l_1106) , p_11)) <= 0xDD11L) , 0x4BL) == g_158[0]), 2))), p_11)))) && l_1171) & 1UL) >= (*l_1090)), (-9L))) & p_10), l_1172)) , (**g_331)), l_1172));
                }
                (*g_181) = (safe_div_func_int8_t_s_s((*l_1090), (safe_mul_func_uint8_t_u_u(((l_1098 = (((*l_1178) = 1L) , p_11)) ^ ((((safe_unary_minus_func_int32_t_s((l_1058 |= (*l_1054)))) || p_10) , 0x4687C8D2L) && ((((safe_div_func_uint8_t_u_u(((*g_603) >= 0L), g_113)) , 0x07L) , l_1092) <= (-5L)))), p_11))));
                for (g_14 = 0; (g_14 <= 1); g_14 += 1)
                { 
                    int32_t l_1182 = (-7L);
                    int32_t l_1183 = 0xC6D4D6E7L;
                    int i, j, k;
                    (*l_1054) = 9L;
                    l_1093 &= g_500[g_14][g_14][(g_714 + 2)];
                    --l_1184;
                    if (l_1187)
                        continue;
                    (*g_513) = &l_1100[3];
                }
            }
            (*l_1090) = (*l_1090);
            for (g_113 = 0; (g_113 >= (-11)); g_113--)
            { 
                int32_t **l_1190 = &g_181;
                (*l_1190) = l_1055[2];
                (*l_1090) = ((p_10 , ((safe_add_func_uint16_t_u_u(7UL, (p_10 ^ ((l_1106 | p_10) >= (1UL <= ((safe_add_func_int32_t_s_s((safe_rshift_func_uint8_t_u_s((safe_sub_func_int16_t_s_s(p_10, 0xFC76L)), (*l_1090))), p_11)) || 1UL)))))) ^ 1UL)) >= 0x6AL);
            }
            return &g_14;
        }
        for (l_1059 = (-15); (l_1059 == 28); l_1059 = safe_add_func_uint64_t_u_u(l_1059, 3))
        { 
            int32_t l_1210 = 0x78AB44FFL;
            int32_t l_1224 = 0xEC4794B8L;
            int16_t **l_1259[5] = {&g_1084[3],&g_1084[3],&g_1084[3],&g_1084[3],&g_1084[3]};
            const int64_t l_1280 = 0xDE8E6FEF6176FB9DLL;
            int64_t *l_1283 = &g_113;
            int8_t *l_1285 = &g_14;
            uint64_t l_1339 = 0xE7DBC08280476AE9LL;
            int32_t l_1351 = (-4L);
            int32_t l_1372 = 6L;
            int32_t l_1373 = 0x5CD0F2E1L;
            int32_t l_1375 = 0xEA8E80EAL;
            int32_t l_1376 = 0L;
            int32_t l_1378[1][6] = {{5L,0L,5L,5L,0L,5L}};
            uint16_t l_1379[7][6] = {{0x6D6EL,0x4B81L,65529UL,65535UL,0x54C2L,0xE2ECL},{65534UL,65535UL,65535UL,65535UL,65535UL,65534UL},{65535UL,65535UL,65534UL,5UL,0x54C2L,65529UL},{65529UL,0x4B81L,0x6D6EL,0x4B81L,65529UL,65535UL},{65529UL,65535UL,0x4B81L,5UL,1UL,1UL},{65535UL,0x54C2L,0x54C2L,65535UL,0x6D6EL,1UL},{65534UL,1UL,0x4B81L,65535UL,5UL,65535UL}};
            int i, j;
        }
    }
    else
    { 
        uint16_t l_1385[7][7][5] = {{{65535UL,0xF0FBL,0x180BL,65535UL,65535UL},{0x19F4L,65528UL,0x33BBL,8UL,65532UL},{1UL,0x1BA0L,0x180BL,0x391EL,0UL},{0x11FFL,7UL,0x4E99L,0x07C6L,0x42F7L},{0x37D8L,7UL,1UL,0x0701L,0xDCF9L},{0xF02FL,0x1BA0L,0UL,0UL,0xEE97L},{0x86D0L,65528UL,1UL,1UL,0xC967L}},{{65535UL,0xBC39L,65529UL,0x3367L,1UL},{1UL,65535UL,65535UL,65535UL,1UL},{0x4E99L,65535UL,4UL,65531UL,65529UL},{0xC967L,65535UL,0x148FL,0UL,65534UL},{65535UL,0UL,0UL,65531UL,65530UL},{0xFA09L,0xF6F7L,0x8C24L,65535UL,0x8C24L},{0xDCF9L,0xDCF9L,0x8C24L,0x3367L,65535UL}},{{0xD526L,0x1EB3L,0UL,0xECD6L,0x8D5EL},{65535UL,0x0683L,0x148FL,0x3859L,0x97C9L},{0xF6F7L,0x1EB3L,4UL,0xB8CEL,0x148FL},{0x180BL,0xDCF9L,65535UL,65535UL,1UL},{0x180BL,0xF6F7L,65529UL,0x5F22L,0x535EL},{0xF6F7L,0UL,0UL,65535UL,65535UL},{65535UL,65535UL,65535UL,0x66E8L,0x535EL}},{{0xD526L,65535UL,1UL,65535UL,1UL},{0xDCF9L,65535UL,0x535EL,65535UL,0x148FL},{0xFA09L,0xBC39L,0xD7F2L,0x66E8L,0x97C9L},{65535UL,0x42F7L,0xCE83L,65535UL,0x8D5EL},{0xC967L,1UL,0xD7F2L,0x5F22L,65535UL},{0x4E99L,0x33BBL,0x535EL,65535UL,0x8C24L},{1UL,0x33BBL,1UL,0xB8CEL,65530UL}},{{65535UL,1UL,65535UL,0x3859L,65534UL},{0x1EB3L,0x42F7L,0UL,0xECD6L,65529UL},{65535UL,0xBC39L,65529UL,0x3367L,1UL},{1UL,65535UL,65535UL,65535UL,1UL},{0x4E99L,65535UL,4UL,65531UL,65529UL},{0xC967L,65535UL,0x148FL,0UL,65534UL},{65535UL,0UL,0UL,65531UL,65530UL}},{{0xFA09L,0xF6F7L,0x8C24L,65535UL,0x8C24L},{0xDCF9L,0xDCF9L,0x8C24L,0x3367L,65535UL},{0xD526L,0x1EB3L,0UL,0xECD6L,0x8D5EL},{65535UL,0x0683L,0x148FL,0x3859L,0x97C9L},{0xF6F7L,0x1EB3L,4UL,0xB8CEL,0x148FL},{0x180BL,0xDCF9L,65535UL,65535UL,1UL},{0x180BL,0xF6F7L,65529UL,0x5F22L,0x535EL}},{{0xF6F7L,0UL,0UL,65535UL,65535UL},{65535UL,65535UL,65535UL,0x66E8L,0x535EL},{0xD526L,65535UL,1UL,65535UL,1UL},{0xDCF9L,0xD501L,3UL,0xF0FBL,0x61AFL},{0UL,0x148FL,1UL,0xF67DL,9UL},{0xD501L,0x8C24L,4UL,0x86D0L,0UL},{65529UL,0UL,1UL,0xB81CL,0x07C6L}}};
        int32_t l_1394 = 0L;
        int i, j, k;
        for (g_1243 = 23; (g_1243 >= (-11)); g_1243 = safe_sub_func_uint8_t_u_u(g_1243, 4))
        { 
            int32_t l_1410 = (-1L);
            int32_t *l_1420[4][7];
            uint8_t *l_1428 = &g_116;
            uint32_t l_1431 = 0xF3AF8B6AL;
            union U1 * const l_1434 = &g_336;
            int i, j;
            for (i = 0; i < 4; i++)
            {
                for (j = 0; j < 7; j++)
                    l_1420[i][j] = (void*)0;
            }
            l_1385[1][4][4]--;
        }
    }
    l_1460++;
    return &g_14;
}



static uint32_t  func_19(int32_t  p_20, int8_t * p_21, int8_t * const  p_22)
{ 
    int32_t l_655 = 0x9C49E455L;
    uint32_t *l_663[5] = {(void*)0,(void*)0,(void*)0,(void*)0,(void*)0};
    uint32_t ** const l_662 = &l_663[3];
    uint16_t *l_665 = &g_189;
    uint16_t **l_664[6] = {&l_665,&l_665,&l_665,&l_665,&l_665,&l_665};
    uint64_t l_682[6] = {4UL,4UL,18446744073709551615UL,4UL,4UL,18446744073709551615UL};
    uint32_t *l_695 = &g_589[3][0][1];
    int32_t l_698 = (-10L);
    int32_t l_699[1][1][3];
    uint16_t l_707[7] = {0x2289L,0x2289L,0x2289L,0x2289L,0x2289L,0x2289L,0x2289L};
    int64_t *l_722 = (void*)0;
    int32_t l_806 = 0xEE4FC4A9L;
    uint64_t ***l_847 = &g_233;
    union U1 *l_875 = (void*)0;
    uint64_t **l_901 = &g_146;
    union U0 **l_915[6][1] = {{&g_893},{&g_893},{&g_893},{&g_893},{&g_893},{&g_893}};
    union U0 ***l_914[4][5][6] = {{{&l_915[5][0],&l_915[1][0],&l_915[5][0],&l_915[3][0],&l_915[5][0],&l_915[2][0]},{&l_915[5][0],&l_915[5][0],&l_915[3][0],&l_915[5][0],&l_915[5][0],&l_915[5][0]},{&l_915[1][0],&l_915[1][0],&l_915[5][0],&l_915[5][0],&l_915[5][0],&l_915[3][0]},{&l_915[5][0],(void*)0,&l_915[5][0],&l_915[3][0],&l_915[5][0],(void*)0},{&l_915[5][0],&l_915[5][0],&l_915[5][0],&l_915[4][0],&l_915[1][0],&l_915[3][0]}},{{&l_915[3][0],&l_915[4][0],&l_915[5][0],(void*)0,&l_915[1][0],&l_915[5][0]},{&l_915[5][0],&l_915[4][0],&l_915[3][0],&l_915[5][0],&l_915[1][0],&l_915[2][0]},{&l_915[5][0],&l_915[5][0],&l_915[5][0],&l_915[5][0],&l_915[5][0],&l_915[4][0]},{&l_915[5][0],(void*)0,&l_915[5][0],&l_915[5][0],&l_915[5][0],&l_915[5][0]},{&l_915[5][0],&l_915[1][0],&l_915[1][0],(void*)0,&l_915[5][0],&l_915[5][0]}},{{&l_915[3][0],&l_915[5][0],&l_915[5][0],&l_915[4][0],&l_915[5][0],&l_915[4][0]},{&l_915[5][0],&l_915[1][0],&l_915[5][0],&l_915[3][0],&l_915[5][0],&l_915[2][0]},{&l_915[5][0],&l_915[5][0],&l_915[3][0],&l_915[5][0],&l_915[5][0],&l_915[5][0]},{&l_915[1][0],&l_915[1][0],&l_915[5][0],&l_915[5][0],&l_915[5][0],&l_915[3][0]},{&l_915[5][0],(void*)0,&l_915[5][0],&l_915[3][0],&l_915[5][0],(void*)0}},{{&l_915[5][0],&l_915[5][0],&l_915[5][0],&l_915[4][0],&l_915[1][0],&l_915[3][0]},{&l_915[3][0],&l_915[4][0],&l_915[5][0],(void*)0,&l_915[1][0],&l_915[5][0]},{&l_915[5][0],&l_915[4][0],&l_915[3][0],&l_915[5][0],&l_915[1][0],&l_915[2][0]},{&l_915[5][0],&l_915[5][0],&l_915[5][0],&l_915[5][0],&l_915[5][0],&l_915[4][0]},{&l_915[5][0],(void*)0,&l_915[5][0],&l_915[5][0],&l_915[5][0],&l_915[5][0]}}};
    union U1 * const *l_964 = &l_875;
    union U1 * const **l_963 = &l_964;
    uint32_t l_971 = 1UL;
    int64_t **l_1000[5][1][5] = {{{&l_722,(void*)0,(void*)0,&l_722,(void*)0}},{{&l_722,&l_722,&l_722,&l_722,&l_722}},{{(void*)0,&l_722,(void*)0,(void*)0,&l_722}},{{&l_722,&g_603,&g_603,&l_722,&g_603}},{{&l_722,(void*)0,&l_722,(void*)0,(void*)0}}};
    int32_t l_1023 = 0xE42A1660L;
    int16_t l_1041 = 0x924BL;
    int i, j, k;
    for (i = 0; i < 1; i++)
    {
        for (j = 0; j < 1; j++)
        {
            for (k = 0; k < 3; k++)
                l_699[i][j][k] = 0x017F740EL;
        }
    }
lbl_811:
    if ((((safe_mod_func_int8_t_s_s((*p_21), (safe_rshift_func_int8_t_s_u((((safe_mod_func_uint32_t_u_u((+(safe_add_func_int64_t_s_s((l_655 && ((!(*p_22)) , (((safe_lshift_func_int8_t_s_u((((+(0xA9L >= (safe_rshift_func_int8_t_s_u((l_662 != &l_663[3]), (((247UL != g_116) >= l_655) ^ (*g_440)))))) || 0x0BF29E36L) < (**g_602)), p_20)) , (void*)0) == l_664[0]))), l_655))), (*g_181))) , l_655) ^ p_20), g_14)))) , p_20) > g_589[3][4][4]))
    { 
        uint32_t *l_696 = &g_589[3][4][4];
        int32_t l_697 = 0x26C9F509L;
        int32_t l_700[3];
        uint8_t l_735 = 9UL;
        int i;
        for (i = 0; i < 3; i++)
            l_700[i] = (-1L);
        for (g_511 = 0; (g_511 < 1); ++g_511)
        { 
            uint8_t *l_685[4];
            int32_t l_686 = 1L;
            int32_t l_687[4][1];
            uint32_t *l_694 = &g_589[3][4][4];
            uint16_t *l_724 = (void*)0;
            int32_t l_734 = 0x497A55B5L;
            int32_t l_755 = 0xBB1F5EDCL;
            uint32_t l_757 = 0x4CB91B13L;
            int i, j;
            for (i = 0; i < 4; i++)
                l_685[i] = &g_116;
            for (i = 0; i < 4; i++)
            {
                for (j = 0; j < 1; j++)
                    l_687[i][j] = 0xCBA54392L;
            }
        }
    }
    else
    { 
lbl_1020:
        (*g_795) = ((*g_611) = 0xB3443111L);
    }
    for (g_511 = 0; (g_511 <= 3); g_511 += 1)
    { 
        uint32_t l_803 = 0UL;
        int32_t l_805 = 0x61745827L;
        int16_t *l_808[6] = {(void*)0,&g_714,(void*)0,(void*)0,&g_714,(void*)0};
        int16_t **l_807[2][3] = {{&l_808[0],&l_808[0],&l_808[0]},{&l_808[0],&l_808[0],&l_808[0]}};
        int64_t l_825 = (-1L);
        int32_t l_858[4][2];
        int64_t l_867 = 0xE7E9BE3765077795LL;
        uint16_t l_890 = 65526UL;
        union U0 ***l_916 = (void*)0;
        uint8_t l_937 = 1UL;
        int32_t *l_1019 = &l_699[0][0][1];
        int i, j;
        for (i = 0; i < 4; i++)
        {
            for (j = 0; j < 2; j++)
                l_858[i][j] = (-1L);
        }
        for (g_125.f0 = 0; (g_125.f0 <= 3); g_125.f0 += 1)
        { 
            int32_t l_800 = 0L;
            int32_t l_804 = 0xB681C7BCL;
            int32_t l_815 = 0x5FF13869L;
            int32_t l_816 = 7L;
            int32_t l_817[3][7][2] = {{{0x5254D946L,0x25FD652AL},{0xF23F3225L,0xD255BE56L},{0x25FD652AL,0xD255BE56L},{0xF23F3225L,0x25FD652AL},{0x5254D946L,0x5254D946L},{0x5254D946L,0x25FD652AL},{0xF23F3225L,0xD255BE56L}},{{0x25FD652AL,0xD255BE56L},{0xF23F3225L,0x25FD652AL},{0x5254D946L,0x5254D946L},{0x5254D946L,0x25FD652AL},{0xF23F3225L,0xD255BE56L},{0x25FD652AL,0xD255BE56L},{0xF23F3225L,0x25FD652AL}},{{0x5254D946L,0x5254D946L},{0x5254D946L,0x25FD652AL},{0xF23F3225L,0xD255BE56L},{0x25FD652AL,0xD255BE56L},{0xF23F3225L,0x25FD652AL},{0x5254D946L,0x5254D946L},{0x5254D946L,0x25FD652AL}}};
            uint32_t l_818 = 18446744073709551609UL;
            int64_t l_844[2][5][6] = {{{9L,0xE3B21EB06B55FEC1LL,9L,0L,0x10CF293AB8F2AEEDLL,9L},{0x34E17DBF5E8814E7LL,0L,0L,0L,0x10CF293AB8F2AEEDLL,0x34E17DBF5E8814E7LL},{0L,0xE3B21EB06B55FEC1LL,0L,0L,0xE3B21EB06B55FEC1LL,0L},{0x34E17DBF5E8814E7LL,0x10CF293AB8F2AEEDLL,0L,0L,0L,0x34E17DBF5E8814E7LL},{9L,0x10CF293AB8F2AEEDLL,0L,9L,0xE3B21EB06B55FEC1LL,9L}},{{9L,0xE3B21EB06B55FEC1LL,9L,0L,0x10CF293AB8F2AEEDLL,9L},{0x34E17DBF5E8814E7LL,0L,0L,0L,0x10CF293AB8F2AEEDLL,0x34E17DBF5E8814E7LL},{0L,0xE3B21EB06B55FEC1LL,0L,0L,0xE3B21EB06B55FEC1LL,0L},{0x34E17DBF5E8814E7LL,0x10CF293AB8F2AEEDLL,0L,0L,0L,0x34E17DBF5E8814E7LL},{9L,0x10CF293AB8F2AEEDLL,0L,9L,0xE3B21EB06B55FEC1LL,9L}}};
            int32_t l_885[2][1][4] = {{{0x13F162B9L,0x13F162B9L,0x13F162B9L,0x13F162B9L}},{{0x13F162B9L,0x13F162B9L,0x13F162B9L,0x13F162B9L}}};
            uint8_t l_888[2][7][6] = {{{0UL,9UL,9UL,0UL,9UL,9UL},{0UL,9UL,9UL,0UL,9UL,9UL},{0UL,9UL,9UL,0UL,9UL,9UL},{0UL,9UL,9UL,0UL,9UL,9UL},{0UL,9UL,9UL,0UL,9UL,9UL},{0UL,9UL,9UL,0UL,9UL,9UL},{0UL,9UL,9UL,0UL,9UL,9UL}},{{0UL,9UL,9UL,0UL,9UL,9UL},{0UL,9UL,9UL,0UL,9UL,9UL},{0UL,9UL,9UL,0UL,9UL,9UL},{0UL,9UL,9UL,0UL,9UL,247UL},{9UL,247UL,247UL,9UL,247UL,247UL},{9UL,247UL,247UL,9UL,247UL,247UL},{9UL,247UL,247UL,9UL,247UL,247UL}}};
            union U0 l_958[5][6][6] = {{{{0xADFF74B1E8B2AAB6LL},{1UL},{0xF801A280DABAE3BDLL},{0xADFF74B1E8B2AAB6LL},{0xF801A280DABAE3BDLL},{1UL}},{{18446744073709551615UL},{1UL},{1UL},{18446744073709551615UL},{0xF801A280DABAE3BDLL},{0xF801A280DABAE3BDLL}},{{0xA0418C1C96402472LL},{1UL},{1UL},{0xA0418C1C96402472LL},{0xF801A280DABAE3BDLL},{1UL}},{{0xADFF74B1E8B2AAB6LL},{1UL},{0xF801A280DABAE3BDLL},{0xADFF74B1E8B2AAB6LL},{0xF801A280DABAE3BDLL},{1UL}},{{18446744073709551615UL},{1UL},{1UL},{18446744073709551615UL},{0xF801A280DABAE3BDLL},{0xF801A280DABAE3BDLL}},{{0xA0418C1C96402472LL},{1UL},{1UL},{0xA0418C1C96402472LL},{0xF801A280DABAE3BDLL},{1UL}}},{{{0xADFF74B1E8B2AAB6LL},{1UL},{0xF801A280DABAE3BDLL},{0xADFF74B1E8B2AAB6LL},{0xF801A280DABAE3BDLL},{1UL}},{{18446744073709551615UL},{1UL},{1UL},{18446744073709551615UL},{0xF801A280DABAE3BDLL},{0xF801A280DABAE3BDLL}},{{0xA0418C1C96402472LL},{1UL},{1UL},{0xA0418C1C96402472LL},{0xF801A280DABAE3BDLL},{1UL}},{{0xADFF74B1E8B2AAB6LL},{1UL},{0xF801A280DABAE3BDLL},{0xADFF74B1E8B2AAB6LL},{0xF801A280DABAE3BDLL},{1UL}},{{18446744073709551615UL},{1UL},{1UL},{18446744073709551615UL},{0xF801A280DABAE3BDLL},{0xF801A280DABAE3BDLL}},{{0xA0418C1C96402472LL},{1UL},{1UL},{0xA0418C1C96402472LL},{0xF801A280DABAE3BDLL},{1UL}}},{{{0xADFF74B1E8B2AAB6LL},{1UL},{0xF801A280DABAE3BDLL},{0xADFF74B1E8B2AAB6LL},{0xF801A280DABAE3BDLL},{1UL}},{{18446744073709551615UL},{1UL},{1UL},{18446744073709551615UL},{0xF801A280DABAE3BDLL},{0xF801A280DABAE3BDLL}},{{0xA0418C1C96402472LL},{1UL},{1UL},{0xA0418C1C96402472LL},{0xF801A280DABAE3BDLL},{1UL}},{{0xADFF74B1E8B2AAB6LL},{1UL},{0xF801A280DABAE3BDLL},{0xADFF74B1E8B2AAB6LL},{0xF801A280DABAE3BDLL},{1UL}},{{18446744073709551615UL},{1UL},{1UL},{18446744073709551615UL},{0xF801A280DABAE3BDLL},{0xF801A280DABAE3BDLL}},{{0xA0418C1C96402472LL},{1UL},{1UL},{0xA0418C1C96402472LL},{0xF801A280DABAE3BDLL},{1UL}}},{{{0xADFF74B1E8B2AAB6LL},{1UL},{0xF801A280DABAE3BDLL},{0xADFF74B1E8B2AAB6LL},{0xF801A280DABAE3BDLL},{1UL}},{{18446744073709551615UL},{1UL},{1UL},{18446744073709551615UL},{0xF801A280DABAE3BDLL},{0xF801A280DABAE3BDLL}},{{0xA0418C1C96402472LL},{1UL},{1UL},{0xA0418C1C96402472LL},{0xF801A280DABAE3BDLL},{1UL}},{{0xADFF74B1E8B2AAB6LL},{1UL},{0xF801A280DABAE3BDLL},{0xADFF74B1E8B2AAB6LL},{0xF801A280DABAE3BDLL},{1UL}},{{18446744073709551615UL},{1UL},{1UL},{18446744073709551615UL},{0xF801A280DABAE3BDLL},{0xF801A280DABAE3BDLL}},{{0xA0418C1C96402472LL},{1UL},{1UL},{0xA0418C1C96402472LL},{0xF801A280DABAE3BDLL},{1UL}}},{{{0xADFF74B1E8B2AAB6LL},{1UL},{0xF801A280DABAE3BDLL},{0xADFF74B1E8B2AAB6LL},{0xF801A280DABAE3BDLL},{1UL}},{{18446744073709551615UL},{1UL},{1UL},{18446744073709551615UL},{0xF801A280DABAE3BDLL},{0xF801A280DABAE3BDLL}},{{0xA0418C1C96402472LL},{1UL},{1UL},{0xA0418C1C96402472LL},{0xF801A280DABAE3BDLL},{1UL}},{{0xADFF74B1E8B2AAB6LL},{1UL},{0xF801A280DABAE3BDLL},{0xADFF74B1E8B2AAB6LL},{0xF801A280DABAE3BDLL},{1UL}},{{18446744073709551615UL},{1UL},{1UL},{18446744073709551615UL},{0xA252916E4696FFC4LL},{0xA252916E4696FFC4LL}},{{1UL},{0x556CDB2A1DACA4B2LL},{0x556CDB2A1DACA4B2LL},{1UL},{0xA252916E4696FFC4LL},{0x594917BADA3709CALL}}}};
            int i, j, k;
            (*g_181) = ((p_20 || ((safe_mul_func_uint16_t_u_u((((((*l_665) = l_800) != (p_20 , p_20)) <= ((((l_805 = (g_271 ^= ((((l_800 , (l_804 = (((safe_lshift_func_int16_t_s_u((((p_20 <= g_456) ^ l_803) <= l_800), p_20)) , p_20) > p_20))) == 8UL) <= p_20) || l_803))) | p_20) & g_14) < p_20)) ^ (**g_331)), p_20)) && 0UL)) & l_806);
            if (((l_807[0][1] == (void*)0) | (p_20 || (((safe_add_func_uint8_t_u_u(((p_20 & p_20) <= (((*p_21) < p_20) >= l_806)), g_116)) == p_20) == p_20))))
            { 
                if (g_456)
                    goto lbl_811;
                (*g_611) = (&l_808[2] != &g_307);
            }
            else
            { 
                int32_t *l_812 = &l_699[0][0][1];
                int32_t *l_813 = &g_54[2][4];
                int32_t *l_814[4][7][7] = {{{&l_805,&l_804,&g_2,&l_806,&g_2,&l_804,&l_805},{(void*)0,&g_50,&l_806,&g_500[1][2][2],&l_804,&g_158[0],&l_699[0][0][1]},{&g_54[2][4],&l_806,&g_500[1][2][2],(void*)0,&g_2,&l_804,&l_699[0][0][0]},{&l_805,&l_699[0][0][1],&l_806,&l_805,&g_54[2][4],&g_50,&g_54[2][4]},{&g_500[1][2][3],&l_806,&g_2,&g_2,&l_806,&g_500[1][2][3],&g_54[0][4]},{&g_500[1][2][0],(void*)0,&g_158[0],&l_804,&g_50,&g_158[0],&l_805},{&l_806,&g_54[0][4],&g_54[0][3],&g_2,&g_2,&g_158[0],&g_2}},{{&g_50,(void*)0,(void*)0,&g_54[2][4],&g_54[2][4],&l_699[0][0][1],&l_699[0][0][1]},{&l_806,&l_806,&l_804,&l_806,&l_806,&g_500[1][2][2],&g_54[2][4]},{&g_2,&l_699[0][0][1],&g_54[2][4],&g_50,&g_500[1][2][2],&g_54[4][0],&g_2},{&l_805,&l_806,&g_54[0][4],&g_2,&g_54[2][4],&g_158[0],&l_804},{&g_2,&g_50,&g_500[1][2][2],&g_54[2][4],&g_54[2][4],&g_158[0],&g_54[2][4]},{&l_806,&l_804,&l_804,&l_806,&g_158[0],&l_805,(void*)0},{&g_50,(void*)0,&g_158[0],&g_500[1][2][2],(void*)0,&g_2,&g_54[4][0]}},{{&l_806,(void*)0,&l_804,&g_54[2][4],&l_805,&l_804,(void*)0},{&g_500[1][2][0],&g_54[4][0],&g_50,&g_54[2][4],&g_500[1][2][2],&g_500[1][2][2],&g_54[2][4]},{&g_500[1][2][3],&l_806,&g_500[1][2][3],&g_158[0],(void*)0,&l_698,&l_804},{&l_805,&g_500[1][2][0],&g_158[0],(void*)0,(void*)0,&g_500[1][2][2],&g_2},{&g_54[2][4],&l_804,&g_158[0],&l_805,&g_2,&l_698,&g_54[2][4]},{(void*)0,&l_804,&l_699[0][0][1],&g_500[1][2][2],&g_2,&g_500[1][2][2],&l_699[0][0][1]},{&l_805,&l_805,&g_500[1][2][2],(void*)0,&l_699[0][0][0],&l_804,&g_2}},{{(void*)0,&l_699[0][0][1],&g_54[4][0],(void*)0,&g_54[2][4],&g_2,&l_805},{&g_500[1][2][3],&l_699[0][0][0],&g_158[0],&g_2,&l_699[0][0][0],&l_805,&g_54[0][4]},{(void*)0,&g_54[2][4],&g_158[0],&g_2,&g_2,&g_158[0],&g_54[2][4]},{&g_2,&g_54[0][4],&l_805,&l_699[0][0][0],&g_2,&g_158[0],&l_699[0][0][0]},{&g_50,&l_805,&g_2,&g_54[2][4],(void*)0,&g_54[4][0],&l_699[0][0][1]},{&g_54[0][4],&g_2,&g_54[2][4],&g_158[0],&l_804,&l_806,&g_54[0][3]},{&g_2,&l_699[0][0][1],&g_50,(void*)0,&g_50,&l_699[0][0][1],&g_2}}};
                union U0 *l_891 = &g_125;
                int i, j, k;
                l_818++;
                for (g_107 = 0; (g_107 <= 5); g_107 += 1)
                { 
                    union U1 *l_828[3];
                    int32_t l_830 = 0xDB5E0D90L;
                    uint8_t *l_845 = (void*)0;
                    uint8_t *l_846 = &g_116;
                    int32_t l_848 = (-1L);
                    int32_t l_849 = 0x16583B35L;
                    int32_t l_850 = 0x39DFBC51L;
                    int32_t l_851 = 0xA1ADDDDCL;
                    int32_t l_852 = 0x10FE3005L;
                    int32_t l_853 = 0xC47EE399L;
                    int32_t l_854 = 0x645F3B12L;
                    int32_t l_855 = 0x9C537ED5L;
                    int32_t l_856 = 1L;
                    int32_t l_857 = 7L;
                    int32_t l_859 = (-1L);
                    int32_t l_860 = 0xB84BD133L;
                    int32_t l_861 = 0xA1A4CE1DL;
                    int32_t l_862 = 1L;
                    int32_t l_863 = (-4L);
                    int32_t l_864 = 0xE9360F45L;
                    int32_t l_868 = (-1L);
                    int32_t l_869[5] = {(-6L),(-6L),(-6L),(-6L),(-6L)};
                    uint32_t l_870 = 0x657DD259L;
                    int i, j;
                    for (i = 0; i < 3; i++)
                        l_828[i] = &g_829;
                    g_54[(g_511 + 3)][(g_125.f0 + 1)] &= (249UL > (~(safe_sub_func_uint32_t_u_u(9UL, ((!((*p_21) = l_825)) < (((safe_sub_func_int8_t_s_s(((*g_117) , l_699[0][0][1]), (l_707[3] , ((l_828[0] == (void*)0) <= l_830)))) && (*l_812)) , (-1L)))))));
                    p_20 = ((safe_mod_func_int8_t_s_s((safe_lshift_func_int8_t_s_s((*p_22), 6)), (((~(&g_117 != (void*)0)) || (safe_sub_func_int8_t_s_s((***g_438), (g_125 , ((*l_846) = ((--(*l_665)) > (((safe_add_func_uint16_t_u_u((7UL & (safe_rshift_func_uint16_t_u_s(p_20, 1))), l_844[0][0][2])) | 7UL) , p_20))))))) , (-7L)))) & l_803);
                    (*l_813) |= ((void*)0 == l_847);
                    ++l_870;
                }
                for (g_456 = 0; (g_456 <= 3); g_456 += 1)
                { 
                    union U1 *l_874 = &g_829;
                    union U1 **l_873[2][2] = {{&l_874,&l_874},{&l_874,&l_874}};
                    int i, j;
                    l_875 = (void*)0;
                }
                for (l_805 = 0; (l_805 <= 3); l_805 += 1)
                { 
                    uint32_t l_889 = 0x4116D87DL;
                    (*l_813) &= (safe_mod_func_int64_t_s_s((safe_div_func_uint16_t_u_u((safe_rshift_func_int8_t_s_s((((void*)0 == &g_146) , (safe_unary_minus_func_int64_t_s(((*g_602) == (((((safe_div_func_uint8_t_u_u(((4294967295UL >= (l_885[1][0][2] & ((((*l_665) = ((safe_div_func_uint16_t_u_u(((*l_812) < p_20), 0xD83AL)) , l_888[1][1][0])) <= l_707[2]) || (-4L)))) == p_20), (*p_21))) , l_867) <= g_127[0].f0) < l_889) , (void*)0))))), 6)), l_890)), 3UL));
                    (*g_892) = l_891;
                    (*l_813) = (4294967295UL < ((safe_sub_func_uint32_t_u_u(g_116, ((0x6650L | (safe_rshift_func_int8_t_s_u(0x81L, 2))) == ((((+0L) , (g_306 |= ((p_20 & 0xE97CCE68L) >= l_803))) < p_20) && g_589[3][4][4])))) == p_20));
                }
            }
            if ((((*p_22) = (((((*g_603) = (((safe_lshift_func_uint8_t_u_u((((void*)0 != l_901) <= (safe_lshift_func_uint8_t_u_u(g_333, (((((safe_add_func_uint16_t_u_u((safe_div_func_uint16_t_u_u(((*l_665) = (safe_mod_func_int16_t_s_s((0xE910F3E6AA540E06LL | p_20), 0x5204L))), (safe_rshift_func_int16_t_s_u((safe_mod_func_uint16_t_u_u(l_805, l_707[6])), p_20)))), g_829.f0)) , l_914[1][1][3]) != l_916) == p_20) | 0L)))), 6)) < 0xD4L) <= l_888[0][0][1])) , (void*)0) != (void*)0) < p_20)) , (**g_344)))
            { 
                int32_t l_925 = 2L;
                int32_t *l_931 = &l_858[0][0];
                int32_t *l_932 = (void*)0;
                int32_t *l_933 = &l_817[2][2][1];
                int32_t *l_934 = &l_858[1][1];
                int32_t *l_935 = &l_804;
                int32_t *l_936[4][3] = {{&g_54[6][3],&g_50,&g_54[6][3]},{&l_816,&l_816,&l_816},{&g_54[6][3],&g_50,&g_54[6][3]},{&l_816,&l_816,&l_816}};
                int i, j;
                for (g_68 = 0; (g_68 <= 3); g_68 += 1)
                { 
                    int8_t l_920 = 0L;
                    int32_t *l_930 = &l_804;
                    (*g_917) = &p_20;
                    (*l_930) |= (safe_add_func_uint8_t_u_u(l_920, (p_20 == ((safe_add_func_int8_t_s_s(l_844[1][1][3], (p_20 , ((((safe_rshift_func_int8_t_s_u((l_925 |= (*p_21)), l_803)) && (((safe_div_func_int8_t_s_s(((((safe_rshift_func_uint8_t_u_s(((((*p_21) = (p_20 != p_20)) | l_805) != g_366[3][0]), l_858[1][1])) != 4294967288UL) >= l_817[2][6][0]) , l_805), l_806)) ^ 0xB371L) | (*g_181))) & p_20) < 0x41L)))) , l_699[0][0][0]))));
                    (*l_930) ^= (*g_611);
                }
                l_937++;
                for (l_825 = 0; (l_825 <= 3); l_825 += 1)
                { 
                    uint32_t l_965 = 0x2721E59BL;
                    (*l_933) &= ((safe_mul_func_uint16_t_u_u((safe_rshift_func_uint8_t_u_s(g_2, ((p_20 = (safe_div_func_uint64_t_u_u((safe_lshift_func_uint16_t_u_u((safe_sub_func_int64_t_s_s((safe_lshift_func_uint16_t_u_u(0xE060L, 9)), ((l_804 = ((safe_rshift_func_uint16_t_u_s((g_271 &= (((((safe_lshift_func_uint8_t_u_u((safe_div_func_int16_t_s_s(4L, (((&g_337 != (l_958[3][5][0] , (((l_682[3] | (((safe_lshift_func_int8_t_s_u(((*p_22) |= ((l_858[1][1] = ((*g_917) == (void*)0)) > l_815)), g_605.f0)) , (**g_331)) < 18446744073709551606UL)) | g_125.f0) , l_963))) | l_888[1][1][0]) | l_699[0][0][1]))), l_805)) <= p_20) & p_20) > p_20) < g_383)), 5)) != (*g_603))) >= l_965))), l_937)), (*g_603)))) || (-1L)))), g_383)) , p_20);
                }
                for (g_68 = 0; (g_68 <= 3); g_68 += 1)
                { 
                    (*l_934) = ((**g_892) , p_20);
                    if ((*g_181))
                        break;
                }
            }
            else
            { 
                int16_t l_967[1];
                int32_t l_968 = 2L;
                int32_t l_969 = (-1L);
                uint8_t *l_978 = &l_888[1][1][0];
                uint8_t *l_990 = (void*)0;
                uint64_t *l_995 = &l_682[4];
                int64_t ***l_999[4];
                uint8_t *l_1002 = (void*)0;
                int32_t *l_1006 = &l_885[1][0][0];
                int i;
                for (i = 0; i < 1; i++)
                    l_967[i] = 5L;
                for (i = 0; i < 4; i++)
                    l_999[i] = &g_602;
                if (p_20)
                    break;
                for (l_806 = 3; (l_806 >= 0); l_806 -= 1)
                { 
                    int32_t *l_966[2];
                    int64_t l_970 = 0x0A721DB9B9297F39LL;
                    int i;
                    for (i = 0; i < 2; i++)
                        l_966[i] = (void*)0;
                    --l_971;
                }
                for (l_825 = 5; (l_825 >= 0); l_825 -= 1)
                { 
                    return g_306;
                }
                (*l_1006) |= ((*g_795) = (safe_mul_func_uint16_t_u_u((((((*g_181) = (safe_div_func_uint8_t_u_u((l_968 = ((*l_978)++)), ((safe_mod_func_uint8_t_u_u((safe_lshift_func_uint8_t_u_u(g_54[2][4], 5)), (safe_div_func_uint32_t_u_u((safe_add_func_uint8_t_u_u((l_858[1][1] = (0UL && (g_989 , 0x08B79E1ADEF73CDCLL))), (safe_rshift_func_int8_t_s_s(((*p_22) = (safe_sub_func_uint64_t_u_u(((--(*l_995)) | ((l_1000[4][0][4] = g_998) != (((1L > ((((~((g_116++) | l_805)) , 0x8AAD0E50L) < (*g_345)) , l_806)) || 0xE0L) , &g_332))), 0x6417024E5F00B68ELL))), l_699[0][0][1])))), l_707[3])))) | (-4L))))) <= (-2L)) >= l_967[0]) || 1L), g_1005)));
                (*g_181) = ((g_158[0] ^ (((safe_lshift_func_uint16_t_u_u(6UL, ((safe_lshift_func_int16_t_s_u((safe_lshift_func_uint16_t_u_s((g_111[3] > 0x59L), ((p_20 || (safe_add_func_uint64_t_u_u(p_20, (safe_add_func_int32_t_s_s((safe_sub_func_uint16_t_u_u(l_937, 0x1760L)), 0xDCBC34FEL))))) || (**g_602)))), 1)) & p_20))) ^ p_20) , 1L)) > p_20);
            }
        }
        l_1019 = &l_699[0][0][2];
        if (p_20)
            goto lbl_1020;
        l_858[1][1] = ((*g_611) &= ((*l_1019) ^= (safe_rshift_func_int16_t_s_s(l_1023, 0))));
        if (p_20)
            continue;
    }
    l_698 &= (((safe_lshift_func_int16_t_s_u((safe_sub_func_uint16_t_u_u((safe_rshift_func_uint16_t_u_u(((safe_lshift_func_int16_t_s_s(l_682[2], (g_54[2][4] || ((g_158[0] , (((safe_lshift_func_int8_t_s_u((+0x6F30FB25L), 4)) , (safe_lshift_func_int8_t_s_s((((1UL == (((--g_189) & 0xC058L) , ((g_1039 == &l_663[3]) != (*g_146)))) & p_20) == (*g_146)), l_707[5]))) > l_1041)) || l_699[0][0][0])))) >= 0L), p_20)), l_806)), 2)) != p_20) <= 1UL);
    (*g_795) = p_20;
    return p_20;
}



static uint16_t  func_25(uint16_t  p_26, uint16_t  p_27, uint64_t  p_28, int8_t  p_29)
{ 
    int32_t *l_608 = &g_54[2][4];
    int32_t **l_609 = &g_181;
    uint64_t *l_620 = (void*)0;
    union U0 l_623[5][4][1] = {{{{0x0F2E81A96C368EEBLL}},{{0x3EE62E41A14F558DLL}},{{18446744073709551615UL}},{{0x3EE62E41A14F558DLL}}},{{{0x0F2E81A96C368EEBLL}},{{0x3EE62E41A14F558DLL}},{{18446744073709551615UL}},{{0x3EE62E41A14F558DLL}}},{{{0x0F2E81A96C368EEBLL}},{{0x3EE62E41A14F558DLL}},{{18446744073709551615UL}},{{0x3EE62E41A14F558DLL}}},{{{0x0F2E81A96C368EEBLL}},{{0x3EE62E41A14F558DLL}},{{18446744073709551615UL}},{{0x3EE62E41A14F558DLL}}},{{{0x0F2E81A96C368EEBLL}},{{0x3EE62E41A14F558DLL}},{{18446744073709551615UL}},{{0x3EE62E41A14F558DLL}}}};
    int8_t ** const l_630 = (void*)0;
    int8_t ** const *l_629 = &l_630;
    int8_t ** const **l_628 = &l_629;
    uint32_t l_631 = 4294967289UL;
    int32_t l_632 = 0x0A214A7CL;
    int32_t *l_633 = &g_500[1][2][2];
    int32_t *l_634 = &g_158[0];
    int32_t *l_635 = &g_158[0];
    int32_t *l_636 = (void*)0;
    int32_t *l_637 = &g_500[1][2][2];
    int32_t *l_638 = &g_500[0][0][0];
    int32_t *l_639 = (void*)0;
    int32_t *l_640 = (void*)0;
    int32_t *l_641 = &g_54[2][4];
    int32_t *l_642[4][2][1];
    uint64_t l_643 = 0x49212AE89248F188LL;
    int i, j, k;
    for (i = 0; i < 4; i++)
    {
        for (j = 0; j < 2; j++)
        {
            for (k = 0; k < 1; k++)
                l_642[i][j][k] = &g_50;
        }
    }
    (*g_610) = ((*l_609) = l_608);
    l_632 ^= (safe_rshift_func_int8_t_s_s((((((*l_608) = (*l_608)) >= (safe_lshift_func_int16_t_s_s((safe_mod_func_uint16_t_u_u(((safe_mul_func_uint8_t_u_u((((void*)0 == l_620) < ((safe_mul_func_uint8_t_u_u((l_623[4][1][0] , (((safe_div_func_int64_t_s_s((5UL ^ (((safe_lshift_func_uint8_t_u_s((p_29 || ((p_27 != p_29) , p_26)), l_623[4][1][0].f0)) | p_26) && 0xCC65L)), (**g_331))) , &g_438) == l_628)), l_631)) , 4294967293UL)), g_14)) , 0xB79AL), 0x19C4L)), p_27))) >= g_158[0]) & (-2L)), 7));
    l_643++;
    return p_29;
}



static int16_t  func_39(int8_t * p_40, int8_t * const  p_41, int8_t * p_42)
{ 
    int32_t l_46 = 1L;
    int32_t *l_53[3][2] = {{&g_54[2][4],&g_54[2][4]},{&g_54[2][4],&g_54[2][4]},{&g_54[2][4],&g_54[2][4]}};
    int32_t l_55 = 0x278539AEL;
    union U0 l_64 = {0xB34174AA7FCF6239LL};
    uint64_t *l_67 = &g_68;
    int16_t l_69 = (-7L);
    int8_t l_128 = (-6L);
    int64_t l_208 = 0x85051AD099302300LL;
    uint64_t l_226[5][3][3] = {{{0xB6B591561797122ELL,18446744073709551615UL,0xB6B591561797122ELL},{18446744073709551609UL,0UL,0x5F6443CEC6AE19E9LL},{18446744073709551609UL,18446744073709551609UL,0UL}},{{0xB6B591561797122ELL,0UL,0UL},{0UL,18446744073709551615UL,0x5F6443CEC6AE19E9LL},{0xB6B591561797122ELL,18446744073709551615UL,0xB6B591561797122ELL}},{{18446744073709551609UL,0UL,0x5F6443CEC6AE19E9LL},{18446744073709551609UL,18446744073709551609UL,0UL},{0xB6B591561797122ELL,0UL,0UL}},{{0UL,18446744073709551615UL,0x5F6443CEC6AE19E9LL},{0xB6B591561797122ELL,18446744073709551615UL,0xB6B591561797122ELL},{18446744073709551609UL,0UL,0x5F6443CEC6AE19E9LL}},{{18446744073709551609UL,18446744073709551609UL,0UL},{0xB6B591561797122ELL,0UL,0UL},{0UL,18446744073709551615UL,0x5F6443CEC6AE19E9LL}}};
    int32_t l_253 = 1L;
    uint8_t l_323 = 0x77L;
    union U1 *l_339 = &g_340;
    union U1 **l_338[3][6][5] = {{{&l_339,(void*)0,&l_339,(void*)0,(void*)0},{(void*)0,&l_339,(void*)0,(void*)0,&l_339},{(void*)0,&l_339,&l_339,&l_339,&l_339},{&l_339,&l_339,&l_339,(void*)0,&l_339},{&l_339,(void*)0,&l_339,&l_339,(void*)0},{(void*)0,&l_339,(void*)0,(void*)0,&l_339}},{{&l_339,&l_339,&l_339,(void*)0,&l_339},{(void*)0,(void*)0,(void*)0,&l_339,&l_339},{&l_339,&l_339,(void*)0,&l_339,(void*)0},{(void*)0,&l_339,(void*)0,(void*)0,&l_339},{&l_339,&l_339,&l_339,&l_339,&l_339},{(void*)0,(void*)0,&l_339,(void*)0,(void*)0}},{{&l_339,(void*)0,&l_339,&l_339,&l_339},{&l_339,(void*)0,(void*)0,(void*)0,&l_339},{(void*)0,&l_339,&l_339,&l_339,&l_339},{(void*)0,(void*)0,&l_339,(void*)0,(void*)0},{&l_339,&l_339,(void*)0,&l_339,&l_339},{(void*)0,&l_339,&l_339,&l_339,(void*)0}}};
    union U0 l_361 = {0x4E60A2C1551E9060LL};
    uint16_t *l_382[4];
    int32_t l_469 = 0L;
    uint8_t l_470[5];
    int16_t l_471[6] = {(-2L),(-2L),(-2L),(-2L),(-2L),(-2L)};
    uint32_t l_484 = 0xA921AA11L;
    int16_t l_493 = 0x4DEBL;
    uint64_t ***l_498 = &g_233;
    uint16_t l_502 = 65529UL;
    int16_t ** const *l_540 = (void*)0;
    uint32_t l_548 = 3UL;
    int32_t l_571 = (-4L);
    int64_t ***l_604[4][5][7] = {{{&g_602,&g_602,&g_602,&g_602,&g_602,&g_602,&g_602},{(void*)0,&g_602,(void*)0,&g_602,(void*)0,&g_602,(void*)0},{&g_602,&g_602,&g_602,&g_602,&g_602,&g_602,&g_602},{(void*)0,&g_602,(void*)0,&g_602,(void*)0,&g_602,(void*)0},{&g_602,&g_602,&g_602,&g_602,&g_602,&g_602,&g_602}},{{(void*)0,&g_602,(void*)0,&g_602,(void*)0,&g_602,(void*)0},{&g_602,&g_602,&g_602,&g_602,&g_602,&g_602,&g_602},{(void*)0,&g_602,(void*)0,&g_602,(void*)0,&g_602,(void*)0},{&g_602,&g_602,&g_602,&g_602,&g_602,&g_602,&g_602},{(void*)0,&g_602,(void*)0,&g_602,(void*)0,&g_602,(void*)0}},{{&g_602,&g_602,&g_602,&g_602,&g_602,&g_602,&g_602},{(void*)0,&g_602,(void*)0,&g_602,(void*)0,&g_602,(void*)0},{&g_602,&g_602,&g_602,&g_602,&g_602,&g_602,&g_602},{(void*)0,&g_602,(void*)0,&g_602,(void*)0,&g_602,(void*)0},{&g_602,&g_602,&g_602,&g_602,&g_602,&g_602,&g_602}},{{(void*)0,&g_602,(void*)0,&g_602,(void*)0,&g_602,(void*)0},{&g_602,&g_602,&g_602,&g_602,&g_602,&g_602,&g_602},{(void*)0,&g_602,(void*)0,&g_602,(void*)0,&g_602,(void*)0},{&g_602,&g_602,&g_602,&g_602,&g_602,&g_602,&g_602},{(void*)0,&g_602,(void*)0,&g_602,(void*)0,&g_602,(void*)0}}};
    int i, j, k;
    for (i = 0; i < 4; i++)
        l_382[i] = &g_189;
    for (i = 0; i < 5; i++)
        l_470[i] = 252UL;
lbl_167:
    l_55 &= func_44(l_46);
    if ((safe_mul_func_uint16_t_u_u((safe_add_func_uint32_t_u_u(((&g_14 != &g_14) , g_54[3][4]), g_54[4][4])), func_60(l_64, (safe_add_func_uint64_t_u_u(((*l_67) |= (g_54[2][4] > g_14)), l_69)), &g_14))))
    { 
        uint64_t l_108[3][5][2];
        const int8_t l_114[5] = {(-7L),(-7L),(-7L),(-7L),(-7L)};
        uint32_t l_129 = 0xE3AF264BL;
        const uint16_t l_133[7] = {9UL,9UL,9UL,9UL,9UL,9UL,9UL};
        uint16_t l_159 = 0xED81L;
        int32_t l_160 = 0xD94F1BE2L;
        int32_t l_171 = (-1L);
        int32_t l_221 = 0xF1CFE951L;
        int32_t l_222 = (-1L);
        int32_t l_224 = (-1L);
        int32_t l_225[6] = {(-1L),(-1L),(-1L),(-1L),(-1L),(-1L)};
        uint64_t **l_231 = &l_67;
        int16_t l_243 = 0L;
        union U0 *l_270 = &g_125;
        uint64_t l_305 = 4UL;
        union U1 ** const l_421 = &l_339;
        int32_t l_434 = 1L;
        int32_t *l_444 = (void*)0;
        uint8_t l_445 = 0xA1L;
        int32_t *l_496 = (void*)0;
        int64_t *l_501[2][7] = {{&g_113,&g_113,&g_113,&g_113,&g_113,&g_113,&g_113},{&l_208,(void*)0,&l_208,(void*)0,&l_208,(void*)0,&l_208}};
        int i, j, k;
        for (i = 0; i < 3; i++)
        {
            for (j = 0; j < 5; j++)
            {
                for (k = 0; k < 2; k++)
                    l_108[i][j][k] = 0UL;
            }
        }
lbl_489:
        for (g_50 = 0; (g_50 == (-16)); g_50 = safe_sub_func_int64_t_s_s(g_50, 6))
        { 
            uint64_t * const l_81[4][6] = {{&l_64.f0,&l_64.f0,&l_64.f0,&l_64.f0,&l_64.f0,&l_64.f0},{&l_64.f0,&l_64.f0,&l_64.f0,&l_64.f0,&l_64.f0,&l_64.f0},{&l_64.f0,&l_64.f0,&l_64.f0,&l_64.f0,&l_64.f0,&l_64.f0},{&l_64.f0,&l_64.f0,&l_64.f0,&l_64.f0,&l_64.f0,&l_64.f0}};
            int32_t l_84 = 0xC19ED05CL;
            int32_t l_93 = 0L;
            int32_t l_134 = (-4L);
            uint64_t *l_147 = (void*)0;
            uint8_t l_156 = 0xFFL;
            uint32_t *l_168 = &g_111[5];
            int32_t **l_179[1][3];
            int16_t l_206 = 0x18FFL;
            uint16_t l_210 = 1UL;
            int32_t l_223 = (-1L);
            int i, j;
            for (i = 0; i < 1; i++)
            {
                for (j = 0; j < 3; j++)
                    l_179[i][j] = &l_53[0][0];
            }
            if ((l_81[3][3] != l_67))
            { 
                int32_t *l_91 = &g_54[6][4];
                uint32_t *l_106 = &g_107;
                uint32_t *l_109 = (void*)0;
                uint32_t *l_110 = &g_111[3];
                int64_t *l_112 = &g_113;
                uint8_t *l_115 = &g_116;
                (*l_91) = (safe_sub_func_uint8_t_u_u((l_84 <= (l_93 = (safe_div_func_uint64_t_u_u((safe_mul_func_uint8_t_u_u(((*l_115) = ((safe_lshift_func_uint16_t_u_s((&g_50 != l_91), (!(0xCB16C627L != (((l_93 < ((safe_rshift_func_int16_t_s_s(((safe_mod_func_uint8_t_u_u(((((((*l_112) = ((safe_div_func_uint32_t_u_u(((*l_110) = ((*l_91) <= (safe_add_func_uint8_t_u_u(((safe_div_func_int8_t_s_s((safe_sub_func_uint32_t_u_u(((*l_106) |= l_84), 1UL)), l_108[1][4][1])) && 0x2AF0730FA2875F20LL), (*p_41))))), g_54[2][4])) && (-9L))) | l_114[1]) ^ l_114[1]) < g_54[2][4]) < g_54[2][4]), (*p_41))) , (-1L)), l_108[0][4][0])) , 0xA11DL)) > 0L) , 4294967294UL))))) , g_2)), (*p_41))), l_93)))), (*p_40)));
            }
            else
            { 
                volatile union U1 * volatile *l_119 = &g_117;
                const int32_t l_124 = (-6L);
                union U0 *l_126 = &l_64;
                int16_t *l_130 = &l_69;
                int32_t l_135 = 0L;
                int32_t *l_164 = &l_84;
                (*l_119) = g_117;
                l_84 = ((safe_mod_func_int16_t_s_s(((((safe_sub_func_int16_t_s_s((((void*)0 == l_53[0][1]) != l_124), ((((*l_126) = g_125) , (((g_127[0] , 0x99D3L) >= g_113) && l_128)) > 0UL))) , (-3L)) || 0xCCL) == g_50), 2UL)) >= 4294967295UL);
                l_129 ^= 0x514AF182L;
                if (((((*l_130) = (g_2 , l_114[1])) , (safe_rshift_func_int16_t_s_s((l_133[2] && l_93), 14))) , l_124))
                { 
                    l_135 = l_134;
                    if (l_133[2])
                        continue;
                }
                else
                { 
                    uint64_t *l_144 = &g_125.f0;
                    uint64_t **l_145[6] = {&l_67,&l_67,&l_67,&l_67,&l_67,&l_67};
                    int8_t *l_148[7][6][6] = {{{&l_128,&g_14,&l_128,&l_128,(void*)0,&g_14},{(void*)0,(void*)0,&l_128,(void*)0,&g_14,(void*)0},{(void*)0,&g_14,(void*)0,&g_14,(void*)0,(void*)0},{&g_14,&g_14,&g_14,&g_14,&l_128,&l_128},{&l_128,&g_14,&l_128,&g_14,&l_128,&g_14},{&g_14,&g_14,&l_128,&g_14,&g_14,(void*)0}},{{(void*)0,(void*)0,&g_14,(void*)0,&g_14,&g_14},{(void*)0,&g_14,&g_14,&l_128,&g_14,(void*)0},{&l_128,(void*)0,&g_14,&g_14,(void*)0,&l_128},{&g_14,&g_14,&l_128,&g_14,&g_14,(void*)0},{(void*)0,(void*)0,&l_128,&g_14,&g_14,(void*)0},{&l_128,&l_128,&g_14,&g_14,(void*)0,(void*)0}},{{(void*)0,&g_14,&g_14,&l_128,&l_128,(void*)0},{&g_14,(void*)0,&l_128,&g_14,&g_14,&g_14},{(void*)0,(void*)0,&g_14,&l_128,&l_128,&l_128},{(void*)0,(void*)0,&g_14,&g_14,&l_128,&l_128},{&g_14,&l_128,&l_128,&g_14,(void*)0,&g_14},{&g_14,&g_14,(void*)0,&l_128,(void*)0,(void*)0}},{{&l_128,(void*)0,&l_128,&g_14,(void*)0,&g_14},{&g_14,&g_14,&l_128,&l_128,(void*)0,(void*)0},{&g_14,&l_128,&l_128,(void*)0,&l_128,&l_128},{&l_128,(void*)0,&g_14,(void*)0,&l_128,(void*)0},{&g_14,(void*)0,&g_14,&g_14,&g_14,(void*)0},{(void*)0,(void*)0,&g_14,&g_14,&l_128,&g_14}},{{&l_128,&g_14,&g_14,&g_14,(void*)0,&g_14},{&l_128,&l_128,&l_128,&g_14,&g_14,&l_128},{&g_14,(void*)0,&g_14,&g_14,&g_14,&l_128},{(void*)0,&g_14,(void*)0,&g_14,(void*)0,(void*)0},{&l_128,&g_14,&l_128,(void*)0,(void*)0,(void*)0},{(void*)0,&l_128,&l_128,&g_14,(void*)0,(void*)0}},{{&g_14,&g_14,&g_14,&g_14,&g_14,&l_128},{&g_14,(void*)0,&g_14,&l_128,&g_14,&l_128},{&g_14,(void*)0,&l_128,(void*)0,(void*)0,&l_128},{&l_128,&l_128,&g_14,(void*)0,&g_14,&l_128},{(void*)0,&g_14,&g_14,&l_128,&g_14,(void*)0},{&l_128,&g_14,&l_128,(void*)0,&g_14,(void*)0}},{{(void*)0,(void*)0,&l_128,&g_14,&g_14,&g_14},{&l_128,(void*)0,&l_128,(void*)0,(void*)0,&l_128},{&g_14,(void*)0,&l_128,&l_128,(void*)0,(void*)0},{(void*)0,&l_128,&g_14,&g_14,(void*)0,&l_128},{(void*)0,&g_14,(void*)0,(void*)0,&l_128,(void*)0},{&g_14,&l_128,(void*)0,&g_14,&l_128,(void*)0}}};
                    uint32_t *l_161 = &g_107;
                    uint16_t *l_165 = (void*)0;
                    int i, j, k;
                    l_160 = ((safe_sub_func_uint16_t_u_u(((safe_lshift_func_uint16_t_u_s((safe_div_func_uint32_t_u_u(g_113, (safe_rshift_func_int8_t_s_u((l_135 |= ((g_146 = l_144) == (l_147 = &l_108[1][4][1]))), (safe_add_func_int8_t_s_s((g_151 , (((safe_mul_func_uint16_t_u_u((safe_div_func_uint8_t_u_u(l_114[0], l_156)), (((g_157 , 0x42B9L) <= l_93) , l_114[3]))) ^ g_158[0]) != l_124)), l_108[1][4][1])))))), l_159)) , 0xD494L), l_133[2])) , l_84);
                    if (l_135)
                        break;
                    (*l_164) = ((((l_161 == (void*)0) , (safe_rshift_func_int16_t_s_u((&g_14 != (void*)0), (l_160 = (l_164 == &l_124))))) >= (((*l_130) = (safe_unary_minus_func_uint8_t_u((4L == g_127[0].f0)))) >= 0x09C6L)) | (*g_146));
                    if (l_93)
                        goto lbl_167;
                    if (l_133[2])
                        continue;
                }
            }
            l_171 = (l_160 = (l_114[1] <= (++(*l_168))));
            for (l_84 = (-12); (l_84 <= (-15)); l_84 = safe_sub_func_uint16_t_u_u(l_84, 5))
            { 
                int32_t *l_182 = (void*)0;
                int32_t l_209[3][2][3] = {{{0x54E90A01L,0x54E90A01L,0x54E90A01L},{0xCF8168FEL,(-1L),0xCF8168FEL}},{{0x54E90A01L,0x54E90A01L,0x54E90A01L},{0xCF8168FEL,(-1L),0xCF8168FEL}},{{0x54E90A01L,0x54E90A01L,0x54E90A01L},{0xCF8168FEL,(-1L),0xCF8168FEL}}};
                int16_t *l_217 = &l_69;
                int i, j, k;
                for (l_129 = 0; (l_129 != 14); l_129 = safe_add_func_uint32_t_u_u(l_129, 7))
                { 
                    uint64_t l_176[5][4] = {{18446744073709551609UL,6UL,0xE47C6D75AD064898LL,6UL},{6UL,0x5C1E2D5C270F0C57LL,0xE47C6D75AD064898LL,0xE47C6D75AD064898LL},{18446744073709551609UL,18446744073709551609UL,6UL,0xE47C6D75AD064898LL},{0x17017BC323D9690ALL,0x5C1E2D5C270F0C57LL,0x17017BC323D9690ALL,6UL},{0x17017BC323D9690ALL,6UL,6UL,0x17017BC323D9690ALL}};
                    int i, j;
                    ++l_176[0][2];
                    g_180[3] = l_179[0][1];
                    return l_176[0][2];
                }
                if (l_108[0][3][1])
                { 
                    l_182 = l_182;
                    return l_159;
                }
                else
                { 
                    int32_t l_185 = 0x82F14A8FL;
                    uint16_t *l_188[4] = {&l_159,&l_159,&l_159,&l_159};
                    int8_t *l_200[1][1][6];
                    int8_t **l_199 = &l_200[0][0][0];
                    int8_t **l_201 = (void*)0;
                    int8_t *l_203 = &g_14;
                    int8_t **l_202 = &l_203;
                    union U0 *l_207 = &g_125;
                    int i, j, k;
                    for (i = 0; i < 1; i++)
                    {
                        for (j = 0; j < 1; j++)
                        {
                            for (k = 0; k < 6; k++)
                                l_200[i][j][k] = &g_14;
                        }
                    }
                    if ((*g_181))
                        break;
                    (*g_181) = (safe_rshift_func_int16_t_s_u((l_185 , (safe_mul_func_int8_t_s_s(((g_189++) < (g_192 , ((((safe_lshift_func_uint8_t_u_u((safe_mod_func_int32_t_s_s(((g_125.f0 < (((0UL < ((((safe_add_func_uint64_t_u_u((((((*l_199) = &g_14) == ((*l_202) = &g_14)) > (safe_lshift_func_int8_t_s_u((*p_40), 5))) , (*g_146)), l_185)) | 0UL) & l_206) > 0x8289208D764150C3LL)) , l_207) != (void*)0)) , l_185), (-1L))), 2)) > 4294967289UL) & 0x98L) != 1L))), 0x90L))), l_208));
                    l_209[1][1][0] &= ((*g_181) = 0L);
                }
                if (l_210)
                { 
                    int32_t *l_211 = &g_54[3][3];
                    l_211 = l_53[0][0];
                    return g_107;
                }
                else
                { 
                    int16_t **l_214 = (void*)0;
                    int16_t *l_216[6][6] = {{&l_69,&l_206,&l_69,&l_69,&l_206,&l_69},{(void*)0,&l_206,&l_69,&l_69,(void*)0,(void*)0},{(void*)0,&l_206,&l_69,(void*)0,&l_206,(void*)0},{(void*)0,&l_206,(void*)0,&l_69,&l_206,(void*)0},{(void*)0,(void*)0,&l_69,&l_69,&l_206,(void*)0},{&l_69,&l_206,&l_69,&l_69,&l_206,&l_69}};
                    int16_t **l_215 = &l_216[3][1];
                    int32_t l_218[5];
                    const int32_t l_219 = 0xE84D80A8L;
                    int32_t l_220 = (-1L);
                    int i, j;
                    for (i = 0; i < 5; i++)
                        l_218[i] = 0xDE94C89DL;
                    (*g_181) = ((-6L) < g_158[0]);
                    if (l_209[1][1][0])
                        continue;
                    l_220 &= ((*g_181) = (safe_sub_func_int64_t_s_s(((l_67 == l_67) != (l_218[2] = ((*l_168) = ((((*l_215) = &l_206) != (l_217 = &l_206)) < (((1UL == l_133[1]) > 0L) & (-2L)))))), l_219)));
                    return l_218[2];
                }
            }
            ++l_226[0][1][0];
        }
        for (l_171 = (-3); (l_171 != (-8)); --l_171)
        { 
            union U0 l_240 = {0x374FBD6DB1E767B2LL};
            uint16_t *l_250 = &g_189;
            int32_t **l_251[1][2][4] = {{{&l_53[2][1],&l_53[2][1],&l_53[2][1],&l_53[2][1]},{&l_53[2][1],&l_53[2][1],&l_53[2][1],&l_53[2][1]}}};
            int8_t l_252 = (-1L);
            uint64_t l_282 = 1UL;
            union U1 *l_335[7];
            union U1 **l_334 = &l_335[5];
            uint64_t **l_356 = &l_67;
            uint8_t *l_388 = &g_116;
            int64_t l_431 = 1L;
            volatile int8_t ***l_442[2];
            int32_t l_446 = (-1L);
            int16_t *l_475 = &l_243;
            int16_t **l_474 = &l_475;
            int i, j, k;
            for (i = 0; i < 7; i++)
                l_335[i] = &g_336;
            for (i = 0; i < 2; i++)
                l_442[i] = &g_439[2];
            (*g_232) = l_231;
            l_253 = (safe_sub_func_int8_t_s_s((&l_53[0][1] != (((l_108[1][1][1] ^ (safe_div_func_uint8_t_u_u((((safe_div_func_uint16_t_u_u((l_240 , (safe_rshift_func_int8_t_s_u(l_243, 4))), (safe_sub_func_uint16_t_u_u(((*l_250) = (safe_mod_func_uint8_t_u_u((l_240.f0 == (6L || ((((safe_lshift_func_uint8_t_u_u((l_222 | g_14), g_125.f0)) ^ 0UL) || 6UL) & l_171))), l_240.f0))), l_240.f0)))) || l_240.f0) & g_111[3]), (*p_40)))) || 0x9413205AL) , l_251[0][0][1])), l_252));
            for (g_107 = 0; (g_107 > 47); ++g_107)
            { 
                int16_t l_264 = 0x21E6L;
                uint16_t **l_269 = &l_250;
                uint8_t *l_326 = (void*)0;
                uint8_t *l_327 = &g_116;
                uint8_t *l_330 = &l_323;
                union U1 ***l_341[1][6] = {{&g_337,&g_337,&g_337,&g_337,&g_337,&g_337}};
                int32_t l_347 = (-1L);
                int32_t l_349 = 0x0F206FB7L;
                uint32_t l_351 = 1UL;
                uint64_t **l_354 = &g_146;
                int32_t l_364 = 0x79DEA74CL;
                int32_t l_368[4] = {(-10L),(-10L),(-10L),(-10L)};
                uint32_t l_369 = 6UL;
                int i, j;
                l_222 |= (safe_div_func_uint8_t_u_u((((*l_67) = (safe_mul_func_uint16_t_u_u((l_64 , (safe_add_func_uint16_t_u_u((((((safe_sub_func_int32_t_s_s(((*g_181) &= ((l_264 != (safe_add_func_uint16_t_u_u(((safe_add_func_uint64_t_u_u((***g_232), ((l_264 ^ (((*l_269) = &l_159) == &g_189)) == (((void*)0 == l_270) && g_271)))) < l_264), g_2))) , l_264)), 0x38294C8DL)) , 0x3F10L) != l_108[1][4][0]) ^ g_111[2]) && l_225[0]), g_50))), 0L))) > l_264), g_14));
                if (((*g_181) |= 0x74209ECDL))
                { 
                    int32_t l_276 = 1L;
                    uint8_t *l_281[4] = {&g_116,&g_116,&g_116,&g_116};
                    int32_t l_283[4];
                    int i;
                    for (i = 0; i < 4; i++)
                        l_283[i] = 1L;
                    (*g_181) ^= (((safe_lshift_func_int16_t_s_s((safe_mod_func_uint16_t_u_u(((l_276 && (safe_lshift_func_int8_t_s_u((((0UL < ((safe_mod_func_int32_t_s_s(((l_276 = 0x81L) != (l_282 || (((((**l_269) = l_283[1]) ^ (safe_lshift_func_uint8_t_u_s((g_68 , (safe_rshift_func_uint8_t_u_u((((safe_add_func_uint64_t_u_u((0xC371L >= 0xC986L), 1UL)) != 0L) && l_283[1]), l_225[0]))), 0))) && l_283[2]) && l_222))), g_116)) >= 7UL)) | l_283[3]) >= 1UL), 4))) | l_225[2]), 0x8E97L)), 0)) && g_107) , (-1L));
                    if (l_264)
                        break;
                }
                else
                { 
                    int32_t l_290 = 1L;
                    int64_t *l_296 = (void*)0;
                    int64_t *l_298 = &g_113;
                    int64_t **l_297 = &l_298;
                    uint8_t *l_308[6][3][5] = {{{&g_116,&g_116,&g_116,&g_116,&g_116},{(void*)0,&g_116,(void*)0,&g_116,(void*)0},{&g_116,&g_116,&g_116,&g_116,&g_116}},{{(void*)0,&g_116,&g_116,(void*)0,(void*)0},{&g_116,&g_116,&g_116,&g_116,&g_116},{(void*)0,(void*)0,&g_116,(void*)0,&g_116}},{{&g_116,&g_116,&g_116,&g_116,&g_116},{&g_116,(void*)0,&g_116,&g_116,(void*)0},{&g_116,&g_116,&g_116,&g_116,&g_116}},{{&g_116,(void*)0,&g_116,(void*)0,&g_116},{&g_116,&g_116,&g_116,&g_116,&g_116},{&g_116,(void*)0,(void*)0,&g_116,&g_116}},{{&g_116,&g_116,&g_116,&g_116,&g_116},{&g_116,&g_116,&g_116,&g_116,&g_116},{&g_116,&g_116,&g_116,&g_116,&g_116}},{{(void*)0,(void*)0,&g_116,&g_116,(void*)0},{&g_116,&g_116,&g_116,&g_116,&g_116},{(void*)0,(void*)0,&g_116,(void*)0,&g_116}}};
                    int32_t ***l_311 = &g_180[3];
                    int32_t **l_312 = &l_53[0][0];
                    int i, j, k;
                    (*g_181) = (((*g_117) , l_290) <= (safe_mul_func_int16_t_s_s((!(safe_sub_func_uint16_t_u_u((l_296 != ((*l_297) = &g_113)), (safe_rshift_func_uint8_t_u_u(((*p_41) , (g_116 = (safe_rshift_func_uint16_t_u_u((l_250 == ((((safe_mod_func_int16_t_s_s((g_306 |= l_305), g_2)) != g_111[1]) > (*g_181)) , g_307)), 1)))), l_108[1][0][0]))))), g_68)));
                    if (l_290)
                        break;
                    (*g_181) = (safe_div_func_int32_t_s_s(((((*l_311) = &g_181) != (l_312 = ((0x09L < (g_306 | (*g_181))) , ((g_116 &= l_114[1]) , l_251[0][0][1])))) <= (safe_lshift_func_uint8_t_u_s(((safe_div_func_uint64_t_u_u(((*l_67) |= (safe_sub_func_int64_t_s_s((safe_div_func_uint64_t_u_u(((((((safe_rshift_func_uint8_t_u_s(((l_222 = 0x1DL) >= 0x99L), (*p_41))) && l_323) ^ g_125.f0) , 6L) , (void*)0) == &p_40), l_290)), 0x25264EAE1FFC6A61LL))), (*g_146))) == l_264), (*p_41)))), 8L));
                }
            }
            for (g_189 = 0; (g_189 <= 2); g_189 += 1)
            { 
                uint8_t l_400 = 255UL;
                union U0 l_418 = {18446744073709551609UL};
                int32_t l_423 = 0x025CFA69L;
                int32_t l_426 = (-7L);
                int32_t l_429[3];
                int32_t *l_443[1][3][6] = {{{&g_54[6][2],&g_54[6][2],(void*)0,&g_54[6][2],&g_54[6][2],(void*)0},{&g_54[6][2],&g_54[6][2],(void*)0,&g_54[6][2],&g_54[6][2],(void*)0},{&g_54[6][2],&g_54[6][2],(void*)0,&g_54[6][2],&g_54[6][2],(void*)0}}};
                uint32_t *l_455 = &g_456;
                int16_t l_472 = 0xBE52L;
                int16_t ***l_473[6];
                uint8_t l_476 = 1UL;
                int i, j, k;
                for (i = 0; i < 3; i++)
                    l_429[i] = (-8L);
                for (i = 0; i < 6; i++)
                    l_473[i] = (void*)0;
                if ((safe_rshift_func_uint8_t_u_u(((*l_388) = (safe_div_func_int64_t_s_s((l_388 != &g_116), (safe_lshift_func_int16_t_s_u((((((safe_div_func_uint8_t_u_u((~(safe_mul_func_uint8_t_u_u(((g_271 |= (safe_mod_func_uint64_t_u_u((safe_sub_func_int32_t_s_s((((**l_356) |= ((l_160 != g_158[0]) && (l_400++))) >= 1UL), (((-1L) < (l_243 | (*p_40))) < 0x909BE530L))), (*g_146)))) <= l_114[1]), g_403))), g_158[0])) ^ 0L) > 0x91L) & 0x8174C16D5E26DA1BLL) ^ 8UL), 1))))), g_54[2][4])))
                { 
                    int32_t l_422 = 5L;
                    uint8_t *l_424 = (void*)0;
                    uint8_t *l_425 = &l_323;
                    int32_t l_427 = 1L;
                    int32_t l_428 = 9L;
                    int32_t l_430 = 0xF743314CL;
                    int32_t l_432 = 0xF7FF2847L;
                    int32_t l_433 = 1L;
                    uint16_t l_435 = 0UL;
                    l_160 ^= (l_225[3] = (l_426 |= (4294967291UL >= (safe_mod_func_int8_t_s_s(((((((void*)0 != g_406) >= ((*l_388) = ((*l_425) |= (g_68 <= (((safe_mod_func_uint8_t_u_u((+((safe_mul_func_int8_t_s_s(((((safe_add_func_uint64_t_u_u(((((((((safe_div_func_int64_t_s_s(((l_418 , (l_423 = ((*g_181) |= ((safe_rshift_func_uint16_t_u_u((l_418.f0 , ((((((void*)0 != l_421) != l_400) , l_422) , g_50) , l_400)), g_50)) | 0x77L)))) , g_68), g_111[6])) & l_418.f0) , g_116) ^ 0x5032CC20C231B38ELL) > l_422) , g_111[3]) , g_54[2][4]) > 250UL), 0x6E9477B62E10425DLL)) == 2L) & (**g_233)) == l_422), (-1L))) ^ 0xD5L)), g_107)) > 1UL) , l_423))))) , l_418.f0) & l_422) ^ l_225[0]), (-7L))))));
                    if (l_418.f0)
                        continue;
                    --l_435;
                    return l_108[1][4][1];
                }
                else
                { 
                    volatile int8_t ****l_441[4] = {&g_438,&g_438,&g_438,&g_438};
                    int i;
                    l_442[1] = g_438;
                    (*g_181) = l_108[2][1][0];
                    l_444 = (l_53[0][0] = l_443[0][0][0]);
                    (*g_181) = 1L;
                    l_446 &= l_445;
                }
                l_474 = ((safe_mod_func_int32_t_s_s((safe_div_func_int16_t_s_s((safe_mod_func_int16_t_s_s((safe_mod_func_uint32_t_u_u(((*g_146) > (((--(*l_455)) , (safe_lshift_func_uint8_t_u_u(g_336.f0, 0))) >= (l_470[0] = (safe_add_func_uint32_t_u_u(((((**g_233) == (**g_331)) > (safe_add_func_uint16_t_u_u(0x93BEL, (((safe_rshift_func_int16_t_s_s(((safe_add_func_int32_t_s_s((g_306 != g_383), l_222)) > g_189), l_469)) || (*g_181)) ^ 0xFEL)))) | 18446744073709551615UL), 5UL))))), l_471[2])), g_107)), 0xC9A7L)), l_472)) , (void*)0);
                l_476 |= (*g_345);
                return g_2;
            }
            for (g_68 = (-19); (g_68 >= 59); ++g_68)
            { 
                uint8_t l_479 = 0x2AL;
                int32_t l_482 = 0x95FF9E41L;
                union U0 *l_485[6][6] = {{&l_361,&l_64,&l_361,&l_64,&g_125,&g_125},{&l_64,&l_64,(void*)0,(void*)0,&l_64,&l_64},{(void*)0,&l_64,&l_64,(void*)0,(void*)0,&l_64},{&l_64,&g_125,&g_125,&l_64,&l_361,&l_64},{&l_361,(void*)0,&g_125,(void*)0,&l_361,&g_125},{&l_64,&g_125,&l_240,(void*)0,(void*)0,&g_125}};
                uint32_t *l_487 = (void*)0;
                uint32_t **l_488 = &l_487;
                int i, j;
                --l_479;
                if ((*g_345))
                { 
                    int16_t l_483 = 0x929CL;
                    if (l_222)
                        goto lbl_167;
                    l_483 |= (l_482 = (**g_344));
                    (*g_181) &= l_484;
                }
                else
                { 
                    union U0 **l_486 = &l_485[1][1];
                    (*l_486) = l_485[1][1];
                }
                if ((((*l_488) = l_487) == (l_482 , &g_306)))
                { 
                    return l_482;
                }
                else
                { 
                    uint64_t l_490 = 1UL;
                    if (g_306)
                        goto lbl_489;
                    l_490++;
                    if (l_493)
                        break;
                    (*g_181) ^= 0x4D534FA0L;
                    (*g_181) = ((*g_440) ^ g_340.f0);
                }
            }
        }
        for (g_50 = (-10); (g_50 >= (-25)); --g_50)
        { 
            int32_t **l_497 = &l_53[2][0];
            uint64_t ***l_499 = &g_233;
            (*l_497) = l_496;
            g_500[1][2][2] |= (l_498 != l_499);
        }
        (*l_421) = (((g_113 ^= (**g_331)) & g_189) , (*l_421));
        l_502 &= l_129;
    }
    else
    { 
        const int32_t l_505 = 0x1FFFD93AL;
        uint32_t *l_506 = &g_306;
        int32_t l_547[7][5][3] = {{{0xE7569644L,1L,0x4A3DA86BL},{0x429E33D1L,0xE1B6D20DL,0xBA7C311CL},{0L,0x4804271CL,0xE3EE249DL},{0x191CBC9DL,0x4804271CL,(-6L)},{0x46CBE53FL,0xE1B6D20DL,0x16E96F68L}},{{(-1L),1L,1L},{0x46CBE53FL,9L,0x2B1125A9L},{0x191CBC9DL,0x4A3DA86BL,0x2B1125A9L},{0L,0x2B1125A9L,1L},{0x429E33D1L,(-6L),0x16E96F68L}},{{0xE7569644L,0x2B1125A9L,(-6L)},{0xFFFEC621L,0x4A3DA86BL,0xE3EE249DL},{0xFFFEC621L,9L,0xBA7C311CL},{0xE7569644L,1L,0x4A3DA86BL},{0x429E33D1L,0xE1B6D20DL,0xBA7C311CL}},{{0L,0x4804271CL,0xE3EE249DL},{0x191CBC9DL,0x4804271CL,1L},{0x5CE917B0L,0x5AD0273AL,0x7AC33672L},{0x2B1125A9L,0x576EEF07L,0x576EEF07L},{0x5CE917B0L,0x74FBBF28L,1L}},{{0xBA7C311CL,0x05E72DF9L,1L},{0x4804271CL,1L,0x576EEF07L},{0x4A3DA86BL,1L,0x7AC33672L},{(-6L),1L,1L},{1L,0x05E72DF9L,6L}},{{1L,0x74FBBF28L,6L},{(-6L),0x576EEF07L,0x05E72DF9L},{0x4A3DA86BL,0x5AD0273AL,6L},{0x4804271CL,5L,6L},{0xBA7C311CL,5L,1L}},{{0x5CE917B0L,0x5AD0273AL,0x7AC33672L},{0x2B1125A9L,0x576EEF07L,0x576EEF07L},{0x5CE917B0L,0x74FBBF28L,1L},{0xBA7C311CL,0x05E72DF9L,1L},{0x4804271CL,1L,0x576EEF07L}}};
        const uint16_t l_553 = 0xF863L;
        union U0 *l_567[7];
        union U0 **l_566 = &l_567[4];
        union U0 ***l_568 = (void*)0;
        union U0 ***l_569 = (void*)0;
        union U0 ***l_570 = &l_566;
        const int8_t *l_575 = &g_340.f0;
        const int8_t **l_574 = &l_575;
        uint8_t l_592 = 0UL;
        int32_t l_593 = 0L;
        int i, j, k;
        for (i = 0; i < 7; i++)
            l_567[i] = &g_125;
        (*g_181) = ((*p_40) != (((safe_mul_func_uint16_t_u_u(l_505, 0x2F60L)) <= ((((--(*l_506)) , ((safe_sub_func_int32_t_s_s((0x5EL | ((((((***g_232) | l_505) <= (g_511 = (g_500[0][3][4] , 0L))) | 18446744073709551610UL) != l_505) > l_505)), l_505)) <= g_54[2][4])) , &g_180[2]) != (void*)0)) || g_54[2][4]));
        if (l_505)
        { 
            int32_t *l_512 = &g_158[0];
            int32_t l_530 = 7L;
            uint32_t l_531[2][3][3] = {{{0x4E31AD03L,0xAE2AE1B2L,0xA5C7B7F1L},{1UL,1UL,0xA5C7B7F1L},{0xAE2AE1B2L,0x4E31AD03L,1UL}},{{0x4629F6EBL,1UL,0x4629F6EBL},{0x4629F6EBL,0xAE2AE1B2L,1UL},{0xAE2AE1B2L,0x4629F6EBL,0x4629F6EBL}}};
            int i, j, k;
            l_512 = l_506;
            (*g_513) = (*g_344);
            for (g_116 = 0; (g_116 <= 26); ++g_116)
            { 
                uint32_t l_516 = 0xDCE9E878L;
                int32_t l_523 = 0xAF9A5E74L;
                uint32_t *l_532[3];
                uint16_t l_533 = 1UL;
                int8_t *l_534 = &l_128;
                int32_t l_536 = 0x49F9E8E7L;
                int32_t *l_537[2];
                int i;
                for (i = 0; i < 3; i++)
                    l_532[i] = &g_111[1];
                for (i = 0; i < 2; i++)
                    l_537[i] = &g_500[1][2][2];
                l_537[1] = (((((((l_536 ^= (l_516 , (g_535 &= (safe_mul_func_uint8_t_u_u(((((((*l_534) = ((safe_rshift_func_uint8_t_u_s(((safe_mod_func_int16_t_s_s((g_125.f0 | ((0UL ^ ((l_523 = l_505) != ((g_111[2] &= ((((safe_div_func_uint32_t_u_u(((*l_506) = (safe_add_func_int32_t_s_s((safe_mul_func_uint8_t_u_u((((((-1L) || 18446744073709551615UL) != ((*l_512) <= 1L)) || (**g_513)) || 0xB512233EL), l_516)), g_2))), 0x59DA6D89L)) <= l_530) <= l_531[1][0][2]) && l_516)) >= 0x6EBBA72BL))) & 0x5D9FL)), l_505)) && l_533), 3)) , (*p_41))) >= l_533) && (-6L)) != l_533) & 1L), 3UL))))) | 0xFCL) , g_125) , (*l_512)) != l_530) && l_533) , l_506);
            }
        }
        else
        { 
            return l_505;
        }
        if ((safe_unary_minus_func_int16_t_s(l_505)))
        { 
            int32_t **l_539 = &l_53[0][0];
            (*l_539) = l_53[2][0];
            (*l_539) = (((void*)0 != l_540) , l_506);
            return (**l_539);
        }
        else
        { 
            int64_t l_541 = 0x4893502F6525754ALL;
            int32_t l_542 = (-5L);
            int32_t l_543 = 0x8E2DB8CCL;
            int32_t l_544 = 0x3AAEB57BL;
            int32_t l_545 = 0xFB749C1FL;
            int32_t l_546[1];
            int i;
            for (i = 0; i < 1; i++)
                l_546[i] = (-1L);
            --l_548;
        }
        if ((safe_rshift_func_int8_t_s_u((((((*g_332) | l_553) | (safe_rshift_func_int16_t_s_u(((safe_lshift_func_uint16_t_u_s((((safe_mod_func_uint32_t_u_u((((safe_mul_func_uint8_t_u_u((((safe_mod_func_uint8_t_u_u((safe_sub_func_int8_t_s_s((0UL < ((((*l_570) = l_566) != (void*)0) | l_571)), 0xD6L)), l_547[3][1][2])) , 0xCC95AACBL) == l_553), l_547[4][1][0])) < l_547[6][4][1]) != 1UL), l_547[3][1][2])) > 255UL) <= 255UL), 14)) || l_553), l_547[3][1][2]))) | (-5L)) ^ 1L), l_553)))
        { 
            int8_t * const *l_572 = (void*)0;
            const int32_t l_580 = 0xC06E09C9L;
            int8_t *l_590 = (void*)0;
            int8_t *l_591[1];
            int i;
            for (i = 0; i < 1; i++)
                l_591[i] = &l_128;
            l_593 = (((l_572 == (l_574 = g_573)) && ((*g_181) |= (safe_mod_func_int32_t_s_s(0xFD27E2CBL, ((safe_div_func_int32_t_s_s(l_580, ((safe_add_func_int32_t_s_s((safe_lshift_func_int8_t_s_s((l_547[3][1][2] = (safe_sub_func_uint32_t_u_u(((*l_506) = g_192.f0), ((g_500[1][2][2] != (safe_rshift_func_int8_t_s_u((g_589[3][4][4] = (-8L)), 3))) | l_580)))), 1)), l_553)) | 0xEA986B2BL))) , 4294967288UL))))) >= l_592);
        }
        else
        { 
            int32_t **l_594 = &l_53[2][1];
            (*g_181) = 0x56093349L;
            (*l_594) = &l_571;
        }
    }
    for (g_535 = (-9); (g_535 > (-29)); g_535 = safe_sub_func_int8_t_s_s(g_535, 9))
    { 
        uint16_t l_597 = 0xAD6DL;
        return l_597;
    }
    (*g_181) = (safe_rshift_func_int16_t_s_s((safe_rshift_func_uint16_t_u_s(((g_602 = g_602) == (void*)0), 13)), (g_605 , g_333)));
    return g_511;
}



static const int32_t  func_44(int8_t  p_45)
{ 
    const int32_t *l_48[5];
    const int32_t **l_47 = &l_48[2];
    int32_t *l_51 = &g_50;
    int i;
    for (i = 0; i < 5; i++)
        l_48[i] = &g_2;
    (*l_47) = (void*)0;
    (*l_51) &= g_2;
    (*l_51) = p_45;
    return p_45;
}



static uint16_t  func_60(union U0  p_61, int32_t  p_62, int8_t * p_63)
{ 
    int32_t *l_70 = (void*)0;
    int32_t *l_71[7];
    int32_t l_72 = (-8L);
    uint32_t l_73 = 1UL;
    uint32_t l_78 = 0x98CFE46DL;
    int i;
    for (i = 0; i < 7; i++)
        l_71[i] = &g_50;
    l_73--;
    for (g_68 = 0; (g_68 >= 59); ++g_68)
    { 
        return l_78;
    }
    return p_62;
}





int test_main(void)
{
    int i, j, k;
    int print_hash_value = 0;

    platform_main_begin();
    crc32_gentab();
    func_1();
    transparent_crc(g_2, "g_2", print_hash_value);
    transparent_crc(g_14, "g_14", print_hash_value);
    transparent_crc(g_50, "g_50", print_hash_value);
    for (i = 0; i < 7; i++)
    {
        for (j = 0; j < 5; j++)
        {
            transparent_crc(g_54[i][j], "g_54[i][j]", print_hash_value);

        }
    }
    transparent_crc(g_68, "g_68", print_hash_value);
    transparent_crc(g_107, "g_107", print_hash_value);
    for (i = 0; i < 7; i++)
    {
        transparent_crc(g_111[i], "g_111[i]", print_hash_value);

    }
    transparent_crc(g_113, "g_113", print_hash_value);
    transparent_crc(g_116, "g_116", print_hash_value);
    transparent_crc(g_118.f0, "g_118.f0", print_hash_value);
    transparent_crc(g_125.f0, "g_125.f0", print_hash_value);
    for (i = 0; i < 1; i++)
    {
        transparent_crc(g_127[i].f0, "g_127[i].f0", print_hash_value);

    }
    transparent_crc(g_151.f0, "g_151.f0", print_hash_value);
    transparent_crc(g_157.f0, "g_157.f0", print_hash_value);
    for (i = 0; i < 1; i++)
    {
        transparent_crc(g_158[i], "g_158[i]", print_hash_value);

    }
    transparent_crc(g_189, "g_189", print_hash_value);
    transparent_crc(g_192.f0, "g_192.f0", print_hash_value);
    transparent_crc(g_271, "g_271", print_hash_value);
    transparent_crc(g_306, "g_306", print_hash_value);
    transparent_crc(g_333, "g_333", print_hash_value);
    transparent_crc(g_336.f0, "g_336.f0", print_hash_value);
    transparent_crc(g_340.f0, "g_340.f0", print_hash_value);
    for (i = 0; i < 4; i++)
    {
        for (j = 0; j < 4; j++)
        {
            transparent_crc(g_366[i][j], "g_366[i][j]", print_hash_value);

        }
    }
    transparent_crc(g_383, "g_383", print_hash_value);
    transparent_crc(g_403, "g_403", print_hash_value);
    transparent_crc(g_408, "g_408", print_hash_value);
    transparent_crc(g_456, "g_456", print_hash_value);
    for (i = 0; i < 2; i++)
    {
        for (j = 0; j < 4; j++)
        {
            for (k = 0; k < 5; k++)
            {
                transparent_crc(g_500[i][j][k], "g_500[i][j][k]", print_hash_value);

            }
        }
    }
    transparent_crc(g_511, "g_511", print_hash_value);
    transparent_crc(g_535, "g_535", print_hash_value);
    for (i = 0; i < 4; i++)
    {
        for (j = 0; j < 6; j++)
        {
            for (k = 0; k < 5; k++)
            {
                transparent_crc(g_589[i][j][k], "g_589[i][j][k]", print_hash_value);

            }
        }
    }
    transparent_crc(g_605.f0, "g_605.f0", print_hash_value);
    transparent_crc(g_714, "g_714", print_hash_value);
    transparent_crc(g_794.f0, "g_794.f0", print_hash_value);
    transparent_crc(g_829.f0, "g_829.f0", print_hash_value);
    for (i = 0; i < 2; i++)
    {
        transparent_crc(g_865[i], "g_865[i]", print_hash_value);

    }
    transparent_crc(g_866, "g_866", print_hash_value);
    transparent_crc(g_989.f0, "g_989.f0", print_hash_value);
    transparent_crc(g_1005, "g_1005", print_hash_value);
    transparent_crc(g_1050.f0, "g_1050.f0", print_hash_value);
    transparent_crc(g_1213.f0, "g_1213.f0", print_hash_value);
    transparent_crc(g_1243, "g_1243", print_hash_value);
    transparent_crc(g_1311, "g_1311", print_hash_value);
    for (i = 0; i < 6; i++)
    {
        for (j = 0; j < 4; j++)
        {
            transparent_crc(g_1315[i][j], "g_1315[i][j]", print_hash_value);

        }
    }
    transparent_crc(g_1347, "g_1347", print_hash_value);
    transparent_crc(g_1465.f0, "g_1465.f0", print_hash_value);
    transparent_crc(g_1484, "g_1484", print_hash_value);
    transparent_crc(g_1492.f0, "g_1492.f0", print_hash_value);
    transparent_crc(g_1499.f0, "g_1499.f0", print_hash_value);
    for (i = 0; i < 2; i++)
    {
        transparent_crc(g_1511[i].f0, "g_1511[i].f0", print_hash_value);

    }
    transparent_crc(g_1518.f0, "g_1518.f0", print_hash_value);
    return (int)(crc32_context ^ 0xFFFFFFFFUL);
}
