// SPDX-License-Identifier: GPL-3.0
// cctest_csmith_67e05585.c --- cctest case csmith_67e05585 (csmith seed 1742755205)
// Copyright (c) 2026 Jakob Kastelic

/* @expect 0x75f639e5 */
/* @exp_ticks 0x131a */
/* @sim_err 8.19 */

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

// Options:   -s 1742755205 -o /tmp/csmith_gen_zz8emj6j/csmith.c --concise --no-pointers --no-volatiles --no-volatile-pointers --no-bitfields --max-funcs 4 --max-block-size 3 --max-block-depth 3 --max-expr-complexity 5 --max-array-dim 3 --max-array-len-per-dim 5 --max-struct-fields 6 --max-union-fields 4

static long __undefined;


struct S0 {
   uint32_t  f0;
   const int32_t  f1;
   int8_t  f2;
   int16_t  f3;
};

struct S1 {
   const struct S0  f0;
   int16_t  f1;
   int8_t  f2;
   uint16_t  f3;
   int32_t  f4;
   uint16_t  f5;
};

union U2 {
   uint8_t  f0;
};

union U3 {
   const struct S1  f0;
   int32_t  f1;
};

union U4 {
   uint64_t  f0;
};

union U5 {
   uint64_t  f0;
   int8_t  f1;
   uint32_t  f2;
};

union U6 {
   struct S1  f0;
   int32_t  f1;
   int64_t  f2;
   uint8_t  f3;
};

union U7 {
   struct S0  f0;
};

union U8 {
   uint64_t  f0;
   const uint64_t  f1;
};


static union U3 g_19 = {{{0xF1448112L,0xEF906D8BL,1L,0x33F2L},6L,0xDAL,65533UL,0xAB39E224L,0x1DBDL}};
static uint32_t g_40 = 6UL;
static int16_t g_49 = 0xEAE3L;
static uint16_t g_50 = 65535UL;
static uint64_t g_83 = 0x21785A3FFCED7161LL;
static union U7 g_86 = {{0xFA2875F2L,0x5D52AEB3L,-1L,-1L}};
static union U6 g_102[2] = {{{{18446744073709551611UL,-10L,0x71L,-1L},0x5FA4L,0x26L,0xA50EL,-1L,0UL}},{{{18446744073709551611UL,-10L,0x71L,-1L},0x5FA4L,0x26L,0xA50EL,-1L,0UL}}};
static uint32_t g_119[5][5][3] = {{{0x8A808B72L,4UL,4UL},{4UL,4UL,0x266805FAL},{0x8A808B72L,4UL,0x8A808B72L},{2UL,4UL,0x266805FAL},{2UL,2UL,4UL}},{{0x8A808B72L,4UL,4UL},{4UL,4UL,0x266805FAL},{0x8A808B72L,4UL,0x8A808B72L},{2UL,4UL,0x266805FAL},{2UL,2UL,4UL}},{{0x8A808B72L,4UL,4UL},{4UL,4UL,0x266805FAL},{0x8A808B72L,4UL,0x8A808B72L},{2UL,4UL,0x266805FAL},{2UL,2UL,0x8A808B72L}},{{0x266805FAL,0x8A808B72L,0x8A808B72L},{0x8A808B72L,2UL,4UL},{0x266805FAL,2UL,0x266805FAL},{4UL,0x8A808B72L,4UL},{4UL,4UL,0x8A808B72L}},{{0x266805FAL,0x8A808B72L,0x8A808B72L},{0x8A808B72L,2UL,4UL},{0x266805FAL,2UL,0x266805FAL},{4UL,0x8A808B72L,4UL},{4UL,4UL,0x8A808B72L}}};
static uint32_t g_122 = 0x686C71F3L;
static int32_t g_126 = 0x8FAA5422L;



static uint32_t  func_1(void);
static const uint16_t  func_5(union U7  p_6, union U7  p_7);
static union U7  func_8(const union U6  p_9, struct S0  p_10, const int8_t  p_11, union U4  p_12);
static union U6  func_13(union U3  p_14, union U5  p_15, uint8_t  p_16, uint32_t  p_17, union U4  p_18);




static uint32_t  func_1(void)
{ 
    uint64_t l_4 = 0x1A35CA420452A26FLL;
    union U5 l_20 = {5UL};
    union U4 l_21 = {0xA284868FDADF8609LL};
    struct S0 l_23[5][1] = {{{18446744073709551615UL,0L,0x68L,-1L}},{{0xEE6DABACL,0xEF34EA88L,6L,0xF744L}},{{18446744073709551615UL,0L,0x68L,-1L}},{{0xEE6DABACL,0xEF34EA88L,6L,0xF744L}},{{18446744073709551615UL,0L,0x68L,-1L}}};
    union U7 l_94 = {{3UL,-1L,0x9BL,0x9B1EL}};
    int i, j;
    g_126 |= (safe_sub_func_int32_t_s_s(l_4, (func_5(func_8(func_13(g_19, l_20, g_19.f0.f0.f3, l_4, l_21), l_23[4][0], l_23[4][0].f1, l_21), l_94) <= l_23[4][0].f0)));
    return l_21.f0;
}



static const uint16_t  func_5(union U7  p_6, union U7  p_7)
{ 
    uint16_t l_99 = 65535UL;
    int32_t l_103 = 1L;
    int8_t l_106 = 0L;
    int32_t l_115 = 0x895B47B8L;
    g_19.f1 = (-7L);
    l_103 = (((safe_div_func_int8_t_s_s(((safe_mul_func_int8_t_s_s((l_99 <= g_86.f0.f1), (((safe_div_func_int32_t_s_s(((g_102[0] , (0x0DL < g_102[0].f0.f1)) , g_50), 0x9C2BC1C0L)) ^ p_6.f0.f3) && 0xC4L))) && 0xF4FBL), p_6.f0.f1)) ^ p_7.f0.f2) == g_19.f1);
    if (((safe_add_func_int16_t_s_s(l_106, (g_86.f0.f2 & (g_83 | ((~g_86.f0.f0) ^ g_19.f1))))) || l_106))
    { 
        union U2 l_108[1] = {{255UL}};
        int32_t l_116 = 0xE6315745L;
        int32_t l_117 = 0xE47C4C41L;
        int32_t l_118[4] = {0x292063B3L,0x292063B3L,0x292063B3L,0x292063B3L};
        int i;
        for (l_99 = 0; (l_99 <= 0); l_99 += 1)
        { 
            uint64_t l_111[4][5][1] = {{{0xB54E5BA6927BAF6ALL},{0xEA63C46DEB764D41LL},{0xB54E5BA6927BAF6ALL},{0xEA63C46DEB764D41LL},{0xB54E5BA6927BAF6ALL}},{{0xEA63C46DEB764D41LL},{0xB54E5BA6927BAF6ALL},{0xEA63C46DEB764D41LL},{0xB54E5BA6927BAF6ALL},{0xEA63C46DEB764D41LL}},{{0xB54E5BA6927BAF6ALL},{0xEA63C46DEB764D41LL},{0xB54E5BA6927BAF6ALL},{0xEA63C46DEB764D41LL},{0xB54E5BA6927BAF6ALL}},{{0xEA63C46DEB764D41LL},{0xB54E5BA6927BAF6ALL},{0xEA63C46DEB764D41LL},{0xB54E5BA6927BAF6ALL},{0xEA63C46DEB764D41LL}}};
            int32_t l_114 = 0xDFE5E71FL;
            int i, j, k;
            l_114 &= ((l_103 ^= l_99) || ((1L >= (l_111[0][3][0] == (safe_rshift_func_int16_t_s_u((-5L), 4)))) >= 0xC2D0L));
        }
        ++g_119[0][3][0];
    }
    else
    { 
        uint16_t l_123 = 0UL;
        g_122 = (-10L);
        --l_123;
    }
    return l_106;
}



static union U7  func_8(const union U6  p_9, struct S0  p_10, const int8_t  p_11, union U4  p_12)
{ 
    struct S0 l_38[1] = {{0xE9069002L,0L,0xA8L,0x9BB8L}};
    int32_t l_39 = (-1L);
    union U3 l_47 = {{{0x3FFCD553L,0x787D1A38L,0L,-1L},0x1663L,0x17L,5UL,0x59A1248FL,65534UL}};
    int32_t l_91 = 0x08EB45E8L;
    union U7 l_93 = {{0xB9E3EC41L,-1L,0x33L,1L}};
    int i;
    if ((safe_lshift_func_int16_t_s_u(((safe_lshift_func_int16_t_s_u((p_9.f0.f0.f3 >= g_19.f1), (g_40 = (safe_sub_func_uint64_t_u_u((((safe_mul_func_uint16_t_u_u(((safe_add_func_int8_t_s_s(((safe_sub_func_int32_t_s_s((p_10.f0 > (safe_div_func_int64_t_s_s((((l_38[0] , p_9.f0) , 0x3417L) , l_39), g_19.f1))), g_19.f1)) < p_9.f0.f2), l_38[0].f2)) > (-4L)), p_10.f0)) >= (-1L)) | p_10.f2), l_38[0].f3))))) | l_38[0].f3), 5)))
    { 
        uint32_t l_41[5][4][5] = {{{0xFC7A8F60L,1UL,0xFC7A8F60L,0UL,0x34E0BB69L},{0xFC7A8F60L,0UL,4294967293UL,1UL,0x503401FFL},{1UL,0UL,0xDD14A140L,0xDB5B2921L,1UL},{1UL,0x209D0817L,4294967293UL,0x503401FFL,4294967293UL}},{{0x79F1A7DFL,0x79F1A7DFL,0xFC7A8F60L,0UL,4294967293UL},{0UL,0x34E0BB69L,0UL,0x9736453DL,1UL},{0x8991CD3CL,0x9736453DL,0x79F1A7DFL,0UL,0x503401FFL},{0UL,0x34E0BB69L,1UL,1UL,0x34E0BB69L}},{{1UL,0x79F1A7DFL,0xDB5B2921L,1UL,0x209D0817L},{0xDD14A140L,0x209D0817L,4294967293UL,0UL,0x9736453DL},{0UL,0UL,0x503401FFL,0x9736453DL,0UL},{0xDD14A140L,0UL,0UL,0UL,0xDD14A140L}},{{1UL,1UL,0UL,0x503401FFL,0x79F1A7DFL},{0UL,0xFC7A8F60L,0x503401FFL,0xDB5B2921L,0x8991CD3CL},{0x8991CD3CL,0xDD14A140L,4294967293UL,1UL,0x79F1A7DFL},{0UL,0xDB5B2921L,0xDB5B2921L,0UL,0xDD14A140L}},{{0x79F1A7DFL,0xDB5B2921L,1UL,0x209D0817L,0UL},{1UL,0xDD14A140L,0x79F1A7DFL,4294967293UL,0x9736453DL},{1UL,0xFC7A8F60L,0UL,0x209D0817L,0x209D0817L},{0xFC7A8F60L,1UL,0xFC7A8F60L,0UL,0x34E0BB69L}}};
        int32_t l_48 = (-9L);
        uint16_t l_63 = 0xDC1CL;
        int i, j, k;
        for (g_19.f1 = 3; (g_19.f1 >= 0); g_19.f1 -= 1)
        { 
            int32_t l_53 = 0xD1BBA4BAL;
            int64_t l_64 = 0x70B94A9589AB98CFLL;
            l_39 = (safe_mul_func_uint16_t_u_u((~(safe_div_func_uint64_t_u_u((l_47 , 0UL), 0x763CD51DC99B0BF1LL))), (p_9.f0.f3 | g_40)));
            g_50--;
            for (l_39 = 3; (l_39 >= 0); l_39 -= 1)
            { 
                uint64_t l_54 = 4UL;
                l_54 ^= l_53;
                if (l_48)
                    break;
                l_64 = ((((safe_mul_func_uint16_t_u_u(p_9.f0.f4, (safe_sub_func_uint16_t_u_u((safe_sub_func_int16_t_s_s(l_53, (safe_add_func_int8_t_s_s(((l_63 >= l_54) ^ p_9.f0.f3), l_48)))), 7UL)))) > (-4L)) || p_12.f0) || 0UL);
            }
        }
        l_48 = (safe_sub_func_uint32_t_u_u(0xE5F641D3L, ((safe_mod_func_uint32_t_u_u((l_38[0].f2 > p_10.f1), l_41[4][0][4])) > 6L)));
    }
    else
    { 
        uint16_t l_90 = 0xE9DAL;
        union U7 l_92 = {{0x7A0C98A9L,-1L,0xC7L,0xBB83L}};
        for (p_10.f2 = (-13); (p_10.f2 > (-16)); --p_10.f2)
        { 
            uint32_t l_72 = 18446744073709551611UL;
            int32_t l_81 = 0xEB01B519L;
            union U8 l_82 = {0x63FD683588D280D0LL};
            uint32_t l_89[2][1][4] = {{{0x802EA210L,0x802EA210L,0x802EA210L,0x802EA210L}},{{0x802EA210L,0x802EA210L,0x802EA210L,0x802EA210L}}};
            int i, j, k;
            l_39 = (((!l_47.f0.f0.f2) > l_72) != (safe_div_func_uint16_t_u_u((safe_mod_func_int8_t_s_s(g_50, (g_83 = (safe_rshift_func_int16_t_s_u(((((l_81 &= (((safe_rshift_func_int16_t_s_u((0L & 65535UL), 9)) || g_50) == 0x0E9B23D7L)) & l_72) , l_82) , p_9.f0.f1), 6))))), 0x0565L)));
            l_91 = ((((safe_add_func_int32_t_s_s(((g_86 , (g_50 >= ((safe_rshift_func_int8_t_s_s(g_49, g_86.f0.f1)) <= g_86.f0.f0))) ^ 0x96703B86L), 4294967291UL)) | l_89[0][0][1]) ^ l_90) ^ 65535UL);
        }
        return l_92;
    }
    return l_93;
}



static union U6  func_13(union U3  p_14, union U5  p_15, uint8_t  p_16, uint32_t  p_17, union U4  p_18)
{ 
    union U6 l_22[4] = {{{{1UL,0L,0x0CL,0L},0L,-8L,1UL,8L,3UL}},{{{1UL,0L,0x0CL,0L},0L,-8L,1UL,8L,3UL}},{{{1UL,0L,0x0CL,0L},0L,-8L,1UL,8L,3UL}},{{{1UL,0L,0x0CL,0L},0L,-8L,1UL,8L,3UL}}};
    int i;
    g_19.f1 = p_14.f0.f5;
    return l_22[0];
}





int test_main(void)
{
    int i, j, k;
    int print_hash_value = 0;

    platform_main_begin();
    crc32_gentab();
    func_1();
    transparent_crc(g_19.f1, "g_19.f1", print_hash_value);
    transparent_crc(g_40, "g_40", print_hash_value);
    transparent_crc(g_49, "g_49", print_hash_value);
    transparent_crc(g_50, "g_50", print_hash_value);
    transparent_crc(g_83, "g_83", print_hash_value);
    transparent_crc(g_86.f0.f0, "g_86.f0.f0", print_hash_value);
    transparent_crc(g_86.f0.f1, "g_86.f0.f1", print_hash_value);
    transparent_crc(g_86.f0.f2, "g_86.f0.f2", print_hash_value);
    transparent_crc(g_86.f0.f3, "g_86.f0.f3", print_hash_value);
    for (i = 0; i < 2; i++)
    {
        transparent_crc(g_102[i].f0.f0.f0, "g_102[i].f0.f0.f0", print_hash_value);
        transparent_crc(g_102[i].f0.f0.f1, "g_102[i].f0.f0.f1", print_hash_value);
        transparent_crc(g_102[i].f0.f0.f2, "g_102[i].f0.f0.f2", print_hash_value);
        transparent_crc(g_102[i].f0.f0.f3, "g_102[i].f0.f0.f3", print_hash_value);
        transparent_crc(g_102[i].f0.f1, "g_102[i].f0.f1", print_hash_value);
        transparent_crc(g_102[i].f0.f2, "g_102[i].f0.f2", print_hash_value);
        transparent_crc(g_102[i].f0.f3, "g_102[i].f0.f3", print_hash_value);
        transparent_crc(g_102[i].f0.f4, "g_102[i].f0.f4", print_hash_value);
        transparent_crc(g_102[i].f0.f5, "g_102[i].f0.f5", print_hash_value);

    }
    for (i = 0; i < 5; i++)
    {
        for (j = 0; j < 5; j++)
        {
            for (k = 0; k < 3; k++)
            {
                transparent_crc(g_119[i][j][k], "g_119[i][j][k]", print_hash_value);

            }
        }
    }
    transparent_crc(g_122, "g_122", print_hash_value);
    transparent_crc(g_126, "g_126", print_hash_value);
    return (int)(crc32_context ^ 0xFFFFFFFFUL);
}
