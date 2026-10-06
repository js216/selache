// SPDX-License-Identifier: GPL-3.0
// cctest_csmith_0ff1f719.c --- cctest case csmith_0ff1f719 (csmith seed 267515673)
// Copyright (c) 2026 Jakob Kastelic

/* @expect 0xb31a3873 */
/* @exp_ticks 0x1249 */
/* @sim_err 8.14 */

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

// Options:   -s 267515673 -o /tmp/csmith_gen_4ds3u1f0/csmith.c --concise --no-pointers --no-volatiles --no-volatile-pointers --no-bitfields --max-funcs 4 --max-block-size 3 --max-block-depth 3 --max-expr-complexity 5 --max-array-dim 3 --max-array-len-per-dim 5 --max-struct-fields 6 --max-union-fields 4

static long __undefined;


struct S0 {
   uint16_t  f0;
   int8_t  f1;
};

struct S1 {
   int64_t  f0;
   int64_t  f1;
   int32_t  f2;
   int8_t  f3;
   int16_t  f4;
};

union U2 {
   int8_t  f0;
   struct S1  f1;
   int16_t  f2;
};

union U3 {
   struct S1  f0;
   struct S0  f1;
   uint32_t  f2;
};

union U4 {
   int32_t  f0;
   const uint8_t  f1;
};


static int16_t g_5[1][1] = {{0x72D9L}};
static uint64_t g_8 = 0UL;
static struct S0 g_18[4][4][2] = {{{{65528UL,5L},{65533UL,8L}},{{65528UL,5L},{65533UL,8L}},{{65528UL,5L},{65533UL,8L}},{{65528UL,5L},{65533UL,8L}}},{{{65528UL,5L},{65533UL,8L}},{{65528UL,5L},{65533UL,8L}},{{65528UL,5L},{65533UL,8L}},{{65528UL,5L},{65533UL,8L}}},{{{65528UL,5L},{65533UL,8L}},{{65528UL,5L},{65533UL,8L}},{{65528UL,5L},{65533UL,8L}},{{65528UL,5L},{65533UL,8L}}},{{{65528UL,5L},{65533UL,8L}},{{65528UL,5L},{65533UL,8L}},{{65528UL,5L},{65533UL,8L}},{{65528UL,5L},{65533UL,8L}}}};
static union U3 g_29 = {{0x69A75015E0C0A103LL,1L,5L,0x65L,0xD83FL}};
static int8_t g_41 = 2L;
static uint8_t g_42 = 1UL;
static union U2 g_45[5] = {{0x67L},{0x67L},{0x67L},{0x67L},{0x67L}};
static int8_t g_80 = (-1L);
static uint16_t g_81 = 0x00E0L;
static int32_t g_86[4][2] = {{(-1L),(-1L)},{(-1L),(-1L)},{(-1L),(-1L)},{(-1L),(-1L)}};
static int8_t g_87 = 0x34L;
static uint64_t g_143 = 0x34AC2647FD4F96F3LL;
static union U3 g_147 = {{0xCEBDA19A23781183LL,0x2F869285BA64AAA9LL,-2L,-3L,0x558AL}};
static union U4 g_176 = {1L};



static const uint32_t  func_1(void);
static int32_t  func_2(uint16_t  p_3);
static int32_t  func_20(struct S0  p_21, int16_t  p_22, int8_t  p_23, union U2  p_24, int8_t  p_25);
static struct S0  func_26(int8_t  p_27, int8_t  p_28);




static const uint32_t  func_1(void)
{ 
    int8_t l_4 = 0xAFL;
    int32_t l_6 = 1L;
    int32_t l_7 = 9L;
    int32_t l_125[1][3];
    uint16_t l_152 = 65535UL;
    union U3 l_175 = {{0x64A91896E0AB1569LL,4L,-1L,0L,0x3244L}};
    int i, j;
    for (i = 0; i < 1; i++)
    {
        for (j = 0; j < 3; j++)
            l_125[i][j] = 0x239E70C8L;
    }
    if (func_2((g_8--)))
    { 
        int16_t l_120 = 6L;
        g_29.f0.f2 = l_120;
lbl_144:
        g_86[3][0] = (safe_add_func_int32_t_s_s(((((safe_mul_func_uint16_t_u_u(l_4, g_8)) & l_125[0][2]) > (~((safe_rshift_func_uint16_t_u_u((((safe_rshift_func_int16_t_s_s((g_81 < g_87), 2)) >= l_120) , 0x6EB1L), l_120)) || l_6))) , (-1L)), g_41));
        for (g_87 = 11; (g_87 != (-17)); g_87--)
        { 
            int32_t l_139[5];
            int i;
            for (i = 0; i < 5; i++)
                l_139[i] = 0x60C0AA4CL;
            for (g_29.f0.f1 = 0; (g_29.f0.f1 == 25); g_29.f0.f1 = safe_add_func_int32_t_s_s(g_29.f0.f1, 6))
            { 
                uint32_t l_142 = 0x0C07B2B6L;
                g_143 |= ((safe_mod_func_uint16_t_u_u(((g_86[1][0] ^= (0x8C8DL < l_139[3])) | ((-1L) == (safe_div_func_uint32_t_u_u((g_18[2][3][0] , g_45[1].f0), l_139[3])))), 0xCDEBL)) ^ l_142);
                if (g_81)
                    break;
                if (g_29.f0.f1)
                    goto lbl_144;
            }
        }
    }
    else
    { 
        const uint16_t l_153 = 1UL;
        uint64_t l_162[2][3] = {{0x7CA1ED449BA733CDLL,0x7CA1ED449BA733CDLL,0x7CA1ED449BA733CDLL},{18446744073709551610UL,18446744073709551610UL,18446744073709551610UL}};
        int32_t l_163 = 0xBDAFFA73L;
        int i, j;
        g_45[1].f1.f2 = ((((((((((g_147 , (safe_rshift_func_uint8_t_u_s(((safe_div_func_uint32_t_u_u(((l_6 ^= ((1L >= ((65535UL || 0xB95AL) < 0x83A4L)) <= g_147.f0.f0)) != l_4), l_152)) | 0UL), l_153))) ^ l_125[0][0]) ^ 0UL) , 0x3AL) || l_153) || l_152) > 0L) < g_5[0][0]) != 3UL) <= g_29.f0.f2);
        for (g_29.f0.f2 = 0; (g_29.f0.f2 == (-25)); --g_29.f0.f2)
        { 
            uint8_t l_161 = 0x4FL;
            l_163 ^= ((safe_sub_func_int16_t_s_s((-4L), ((safe_sub_func_uint32_t_u_u((safe_unary_minus_func_uint16_t_u(g_147.f0.f1)), l_153)) , (l_161 | l_162[0][1])))) <= 0xFBA643C3769B55EDLL);
        }
    }
    g_147.f0.f2 ^= (safe_mod_func_uint32_t_u_u((safe_lshift_func_int16_t_s_s((safe_add_func_uint32_t_u_u((safe_lshift_func_uint16_t_u_s(((l_7 ^= (((-1L) == g_86[3][1]) != (~(((safe_div_func_uint64_t_u_u(((g_29 = l_175) , (g_176 , g_86[1][0])), 3UL)) , l_125[0][2]) == g_18[2][2][1].f0)))) >= g_8), g_5[0][0])), 0UL)), l_175.f0.f4)), l_175.f0.f2));
    return l_4;
}



static int32_t  func_2(uint16_t  p_3)
{ 
    uint16_t l_11[1];
    struct S1 l_16 = {-1L,-1L,0x66E9F086L,0L,0x1600L};
    struct S0 l_17 = {65535UL,0x5EL};
    union U3 l_30 = {{0x5C7D8169B41DBC46LL,0x767C8FA1B4415E40LL,2L,-1L,0L}};
    int32_t l_88 = 0x573DB0A1L;
    int32_t l_89 = (-1L);
    int32_t l_90 = 0xAD0BAEE1L;
    int32_t l_92 = 0xABD80E45L;
    int32_t l_95 = (-10L);
    int i;
    for (i = 0; i < 1; i++)
        l_11[i] = 0x7CCCL;
    l_11[0] |= p_3;
    for (p_3 = 0; (p_3 > 57); p_3 = safe_add_func_uint64_t_u_u(p_3, 3))
    { 
        uint32_t l_37 = 0xF0BDE8AFL;
        int32_t l_84[1][1];
        uint16_t l_96[1];
        uint32_t l_109 = 0x078B87F1L;
        struct S1 l_110 = {0x0B1A2B5784CD6134LL,-1L,0x05660F8DL,0x8EL,-1L};
        union U2 l_117 = {5L};
        int i, j;
        for (i = 0; i < 1; i++)
        {
            for (j = 0; j < 1; j++)
                l_84[i][j] = 0L;
        }
        for (i = 0; i < 1; i++)
            l_96[i] = 0xE93DL;
        for (g_8 = (-24); (g_8 < 41); g_8 = safe_add_func_int16_t_s_s(g_8, 4))
        { 
            struct S0 l_19[3] = {{3UL,0L},{3UL,0L},{3UL,0L}};
            int32_t l_91 = 8L;
            int32_t l_93 = 0x0EB8E47BL;
            int32_t l_94 = 0x3906C131L;
            struct S0 l_99 = {0xEBEAL,1L};
            union U2 l_108 = {1L};
            int i;
            l_19[1] = (g_18[2][2][1] = ((g_8 >= g_5[0][0]) , ((p_3 , l_16) , l_17)));
        }
        for (l_30.f0.f0 = 0; (l_30.f0.f0 <= 0); l_30.f0.f0 += 1)
        { 
            int32_t l_111[2][3][3] = {{{0x37561D2EL,(-1L),0x0005B716L},{(-5L),(-1L),(-5L)},{(-10L),0x37561D2EL,0x0005B716L}},{{(-10L),(-10L),0x37561D2EL},{(-5L),0x37561D2EL,0x37561D2EL},{0x37561D2EL,(-1L),0x0005B716L}}};
            int i, j, k;
            if (g_5[l_30.f0.f0][l_30.f0.f0])
                break;
            for (g_87 = 0; (g_87 >= 0); g_87 -= 1)
            { 
                uint8_t l_112 = 254UL;
                l_112--;
            }
            g_86[1][0] = ((safe_rshift_func_uint8_t_u_u((l_117 , ((safe_mod_func_uint32_t_u_u(7UL, g_5[l_30.f0.f0][l_30.f0.f0])) & ((-1L) != l_96[0]))), l_110.f4)) , g_86[1][1]);
        }
    }
    return p_3;
}



static int32_t  func_20(struct S0  p_21, int16_t  p_22, int8_t  p_23, union U2  p_24, int8_t  p_25)
{ 
    int64_t l_50 = 0x6825D0BC5DE30EA3LL;
    struct S0 l_76 = {5UL,1L};
    int32_t l_78 = 0x0F127D3BL;
    int32_t l_79[1][3][2] = {{{7L,7L},{7L,7L},{7L,7L}}};
    int i, j, k;
lbl_77:
    for (g_29.f0.f2 = 0; (g_29.f0.f2 >= 0); g_29.f0.f2 -= 1)
    { 
        int32_t l_51 = 0xAB93B572L;
        int8_t l_60[3][4];
        int i, j;
        for (i = 0; i < 3; i++)
        {
            for (j = 0; j < 4; j++)
                l_60[i][j] = 0x91L;
        }
        if (((0L || p_24.f0) && ((safe_rshift_func_uint8_t_u_s(((safe_lshift_func_uint16_t_u_s(((65531UL ^ ((l_50 &= 9L) , 0xE756L)) , 65530UL), g_41)) ^ 0x3AL), g_29.f0.f3)) < l_51)))
        { 
            uint32_t l_61 = 0x547197E3L;
            int64_t l_62 = 0L;
            p_24.f1.f2 = 0x93D3B28CL;
            for (p_24.f1.f1 = 0; (p_24.f1.f1 <= 1); p_24.f1.f1 += 1)
            { 
                union U2 l_52 = {-9L};
                l_61 = (((l_52 , g_18[2][2][1].f0) > (safe_mul_func_uint16_t_u_u((safe_sub_func_int16_t_s_s(((~(safe_div_func_int64_t_s_s(l_60[2][0], g_42))) != g_29.f0.f4), 65528UL)), p_25))) >= 0xAAF7L);
                if (g_29.f0.f3)
                    continue;
            }
            if (l_62)
                break;
        }
        else
        { 
            int32_t l_65 = (-4L);
            int32_t l_67 = 0xFA9F1E56L;
            if (l_50)
                break;
            for (p_24.f0 = 0; (p_24.f0 >= 0); p_24.f0 -= 1)
            { 
                return g_45[1].f0;
            }
            for (p_22 = 0; (p_22 <= 1); p_22 += 1)
            { 
                uint32_t l_66 = 0x3ECDF3DCL;
                int32_t l_68[5];
                int i;
                for (i = 0; i < 5; i++)
                    l_68[i] = 6L;
                if (p_21.f0)
                    break;
                g_45[1].f1.f2 = ((((l_68[1] ^= (((((l_65 = ((g_18[2][2][1].f0 ^= ((safe_rshift_func_uint16_t_u_u(l_51, 4)) >= 0xA3L)) == g_45[1].f0)) == p_24.f0) ^ l_66) < 0xA2B7F3A40B10513BLL) != l_67)) == l_67) > 0x07L) < p_25);
                l_68[1] = ((safe_mod_func_int32_t_s_s(((((safe_unary_minus_func_uint32_t_u(p_22)) && (safe_sub_func_uint64_t_u_u(((-5L) || l_51), ((l_67 = g_29.f0.f0) != g_29.f0.f1)))) <= g_29.f0.f0) >= 5UL), g_5[0][0])) || g_18[2][2][1].f0);
            }
        }
        if (l_50)
            goto lbl_77;
        g_45[1].f1.f2 = 0xE5052BDFL;
        for (p_24.f1.f2 = 0; (p_24.f1.f2 <= 1); p_24.f1.f2 += 1)
        { 
            uint16_t l_74 = 0xBCB0L;
            if (l_60[2][0])
                break;
            for (g_42 = 0; (g_42 <= 0); g_42 += 1)
            { 
                uint16_t l_75 = 0x2EE8L;
                int i, j, k;
                g_45[1].f1.f2 = ((l_74 & l_75) > 1UL);
                p_21 = (g_18[2][2][1] = (l_76 = g_18[(g_29.f0.f2 + 1)][g_29.f0.f2][g_42]));
            }
        }
    }
    g_81--;
    return g_18[2][2][1].f1;
}



static struct S0  func_26(int8_t  p_27, int8_t  p_28)
{ 
    int16_t l_39 = 3L;
    int32_t l_40[4];
    int i;
    for (i = 0; i < 4; i++)
        l_40[i] = (-1L);
    l_40[3] |= (l_39 = (!g_18[2][2][1].f1));
    --g_42;
    return g_18[2][2][1];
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
        for (j = 0; j < 1; j++)
        {
            transparent_crc(g_5[i][j], "g_5[i][j]", print_hash_value);

        }
    }
    transparent_crc(g_8, "g_8", print_hash_value);
    for (i = 0; i < 4; i++)
    {
        for (j = 0; j < 4; j++)
        {
            for (k = 0; k < 2; k++)
            {
                transparent_crc(g_18[i][j][k].f0, "g_18[i][j][k].f0", print_hash_value);
                transparent_crc(g_18[i][j][k].f1, "g_18[i][j][k].f1", print_hash_value);

            }
        }
    }
    transparent_crc(g_29.f0.f0, "g_29.f0.f0", print_hash_value);
    transparent_crc(g_29.f0.f1, "g_29.f0.f1", print_hash_value);
    transparent_crc(g_29.f0.f2, "g_29.f0.f2", print_hash_value);
    transparent_crc(g_29.f0.f3, "g_29.f0.f3", print_hash_value);
    transparent_crc(g_29.f0.f4, "g_29.f0.f4", print_hash_value);
    transparent_crc(g_41, "g_41", print_hash_value);
    transparent_crc(g_42, "g_42", print_hash_value);
    for (i = 0; i < 5; i++)
    {
        transparent_crc(g_45[i].f0, "g_45[i].f0", print_hash_value);

    }
    transparent_crc(g_80, "g_80", print_hash_value);
    transparent_crc(g_81, "g_81", print_hash_value);
    for (i = 0; i < 4; i++)
    {
        for (j = 0; j < 2; j++)
        {
            transparent_crc(g_86[i][j], "g_86[i][j]", print_hash_value);

        }
    }
    transparent_crc(g_87, "g_87", print_hash_value);
    transparent_crc(g_143, "g_143", print_hash_value);
    transparent_crc(g_147.f0.f0, "g_147.f0.f0", print_hash_value);
    transparent_crc(g_147.f0.f1, "g_147.f0.f1", print_hash_value);
    transparent_crc(g_147.f0.f2, "g_147.f0.f2", print_hash_value);
    transparent_crc(g_147.f0.f3, "g_147.f0.f3", print_hash_value);
    transparent_crc(g_147.f0.f4, "g_147.f0.f4", print_hash_value);
    transparent_crc(g_176.f0, "g_176.f0", print_hash_value);
    transparent_crc(g_176.f1, "g_176.f1", print_hash_value);
    return (int)(crc32_context ^ 0xFFFFFFFFUL);
}
