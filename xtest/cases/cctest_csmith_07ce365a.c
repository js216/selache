// SPDX-License-Identifier: GPL-3.0
// cctest_csmith_07ce365a.c --- cctest case csmith_07ce365a (csmith seed 130954842)
// Copyright (c) 2026 Jakob Kastelic

/* @expect 0xc276535c */
/* @exp_ticks 0xb9fd */
/* @sim_err 19540 */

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

// Options:   -s 130954842 -o /tmp/csmith_gen_pe5gg7if/csmith.c --concise --no-pointers --no-volatiles --no-volatile-pointers --no-bitfields --max-funcs 4 --max-block-size 3 --max-block-depth 3 --max-expr-complexity 5 --max-array-dim 3 --max-array-len-per-dim 5 --max-struct-fields 6 --max-union-fields 4

static long __undefined;


#pragma pack(push)
#pragma pack(1)
struct S0 {
   uint32_t  f0;
   uint32_t  f1;
   int64_t  f2;
   const uint32_t  f3;
   uint16_t  f4;
   const int32_t  f5;
};
#pragma pack(pop)

union U1 {
   int8_t  f0;
   int32_t  f1;
   uint32_t  f2;
};


static int32_t g_2 = (-4L);
static union U1 g_54 = {0xFEL};
static int32_t g_74 = (-1L);
static uint8_t g_80 = 0x99L;
static int64_t g_101 = 0x213A2BBEBC4FF04DLL;
static int16_t g_114[4][1] = {{7L},{7L},{7L},{7L}};
static int8_t g_123 = 0L;
static int32_t g_135[1] = {0L};
static int16_t g_198 = (-1L);
static uint8_t g_222 = 0x60L;
static int8_t g_272 = 0x3BL;
static uint32_t g_284[3] = {1UL,1UL,1UL};
static struct S0 g_295 = {4294967295UL,0x1D744D19L,-7L,0xAEE3016BL,0x01C6L,-5L};



static uint32_t  func_1(void);
static int8_t  func_17(const int32_t  p_18, int64_t  p_19, int32_t  p_20, uint8_t  p_21);
static uint16_t  func_28(uint32_t  p_29);
static int8_t  func_36(uint8_t  p_37, uint16_t  p_38, union U1  p_39, const int32_t  p_40);




static uint32_t  func_1(void)
{ 
    int8_t l_41 = 0x0CL;
    int32_t l_56 = (-1L);
    int32_t l_192 = (-3L);
    uint8_t l_215 = 0x84L;
    int16_t l_226 = 8L;
    const struct S0 l_256 = {0xAE12B9D1L,0x5314CBB3L,-1L,4294967295UL,0xC9DCL,1L};
    int16_t l_311 = (-1L);
    int64_t l_324 = 0L;
    for (g_2 = (-26); (g_2 <= 22); ++g_2)
    { 
        int8_t l_48 = 0x81L;
        int32_t l_49 = 0L;
        int32_t l_199 = (-1L);
        int32_t l_213 = 2L;
        g_135[0] = ((l_199 = (safe_add_func_uint16_t_u_u(((safe_mod_func_int16_t_s_s(8L, (safe_mod_func_int16_t_s_s((g_198 |= (safe_mul_func_int16_t_s_s((safe_sub_func_uint8_t_u_u((safe_div_func_int16_t_s_s(((func_17((l_192 |= (safe_add_func_int8_t_s_s((safe_mod_func_uint64_t_u_u((safe_mod_func_uint16_t_u_u(func_28((safe_add_func_int16_t_s_s((l_56 = (safe_lshift_func_int8_t_s_u((safe_add_func_int8_t_s_s(func_36(l_41, (safe_rshift_func_int16_t_s_s(((((~(safe_div_func_uint32_t_u_u((~(l_49 = l_48)), (safe_rshift_func_int16_t_s_s(((safe_lshift_func_uint8_t_u_s(g_2, 0)) , g_2), 15))))) & g_2) == g_2) ^ l_48), 3)), g_54, g_2), 8L)), 2))), l_41))), g_2)), 0xB376D112A49DC3AFLL)), g_2))), g_2, l_41, l_41) != 0x88L) == (-2L)), l_48)), g_2)), g_2))), g_2)))) < 1UL), l_41))) == g_2);
        g_135[0] = (safe_rshift_func_uint8_t_u_s(((((safe_mul_func_uint16_t_u_u((l_192 <= g_54.f0), (((((safe_add_func_uint32_t_u_u(0x4B22FE7AL, (safe_rshift_func_uint8_t_u_s((1L && l_49), 4)))) | l_192) & l_48) >= g_54.f0) > 1UL))) , 0UL) < 0x6A13B0C0L) <= l_56), 0));
        for (g_123 = 0; (g_123 <= 22); g_123 = safe_add_func_int8_t_s_s(g_123, 1))
        { 
            int8_t l_214 = 7L;
            for (g_101 = 0; (g_101 >= 0); g_101 -= 1)
            { 
                int i, j;
                g_135[g_101] = g_114[g_101][g_101];
            }
            for (l_49 = 2; (l_49 == 5); l_49 = safe_add_func_int8_t_s_s(l_49, 9))
            { 
                int16_t l_212[2];
                int i;
                for (i = 0; i < 2; i++)
                    l_212[i] = 0xC00FL;
                l_215++;
            }
        }
    }
    if ((g_2 |= l_192))
    { 
        int32_t l_218[5];
        int32_t l_223 = 5L;
        int i;
        for (i = 0; i < 5; i++)
            l_218[i] = 0L;
        l_223 = (l_218[2] != ((g_101 > (((safe_sub_func_uint64_t_u_u(0x9946DB04045A8B82LL, (+g_101))) > l_215) , g_222)) < g_2));
        l_223 &= l_218[2];
    }
    else
    { 
        int32_t l_227 = (-7L);
        for (g_123 = 16; (g_123 >= 17); ++g_123)
        { 
            l_227 = (g_54.f0 > l_226);
        }
    }
    for (g_123 = 28; (g_123 >= 4); g_123 = safe_sub_func_uint32_t_u_u(g_123, 9))
    { 
        uint16_t l_234 = 65529UL;
        uint32_t l_273 = 0x3FF6A6F7L;
        int32_t l_294 = 0xF83EBBB2L;
        int16_t l_319 = 0xE7BCL;
        int16_t l_320 = (-1L);
        for (g_2 = (-16); (g_2 == 25); ++g_2)
        { 
            int16_t l_245 = 0x3329L;
            l_234 = (safe_mul_func_int16_t_s_s(g_135[0], 1L));
            g_135[0] = (safe_div_func_int8_t_s_s((safe_mul_func_int16_t_s_s((safe_lshift_func_uint8_t_u_u(((safe_rshift_func_int8_t_s_u((safe_add_func_int32_t_s_s(0x1FBCBA76L, ((0x29L != (0xD167BA49L > l_56)) < l_234))), g_135[0])) >= 0xE2A3L), g_54.f0)), (-2L))), g_123));
            return l_245;
        }
        if (g_123)
        { 
            int32_t l_257 = 0L;
            l_56 &= (((safe_lshift_func_int16_t_s_u(((safe_div_func_uint32_t_u_u((((((((safe_rshift_func_uint16_t_u_s(((((safe_mul_func_int8_t_s_s((safe_mul_func_int16_t_s_s(((l_234 | (g_54.f0 = (l_256 , ((((l_257 | (safe_div_func_uint64_t_u_u((+((safe_lshift_func_int16_t_s_u((safe_div_func_int32_t_s_s(((safe_mul_func_int16_t_s_s(g_101, 0x3FF0L)) , l_234), g_54.f0)), l_234)) , 1UL)), g_80))) == l_234) != 0x4324DB4BE808619DLL) > 0xBA44L)))) == g_114[3][0]), 0xCD61L)), 0UL)) > 0xA7F5FDC5L) <= g_80) == 0x5871L), 9)) | g_135[0]) , g_80) && g_101) && 0x4065L) & l_257) || l_226), l_234)) && g_135[0]), 14)) != g_80) < l_226);
            if ((g_135[0] = ((!l_256.f3) , (safe_div_func_int32_t_s_s((((((g_101 = l_256.f5) && ((safe_add_func_int64_t_s_s(((l_257 = (g_272 = (g_80 != (g_80 , 18446744073709551615UL)))) , l_273), g_222)) , 18446744073709551615UL)) , g_272) ^ g_198) || 0L), g_114[3][0])))))
            { 
                return l_257;
            }
            else
            { 
                uint16_t l_296 = 65528UL;
                int16_t l_297 = 0x1FADL;
                g_135[0] = (safe_add_func_int16_t_s_s(g_101, (safe_sub_func_int32_t_s_s((((((g_284[1] ^= (((((safe_lshift_func_uint8_t_u_s((g_222--), g_2)) && (safe_mul_func_uint16_t_u_u((((65535UL <= 1UL) , 3UL) , 0x0ACBL), 0x6428L))) , 9L) || l_273) >= g_54.f0)) <= 18446744073709551615UL) , l_234) == l_257) && (-3L)), l_256.f0))));
                g_135[0] = (safe_mul_func_uint8_t_u_u((((((safe_lshift_func_uint16_t_u_s((((((safe_mul_func_int16_t_s_s((((((l_294 = (safe_sub_func_uint16_t_u_u((safe_unary_minus_func_int16_t_s(g_198)), g_74))) || (g_295 , g_114[2][0])) >= g_80) > g_135[0]) == 65530UL), g_74)) , g_295.f3) | l_257) , l_296) | g_80), g_284[1])) ^ l_297) | g_295.f5) > l_297) & g_54.f0), g_272));
                return l_41;
            }
        }
        else
        { 
            int8_t l_312 = 0x86L;
            int32_t l_321 = 0L;
            for (l_273 = 0; (l_273 <= 0); l_273 += 1)
            { 
                int i;
                g_135[l_273] = g_135[l_273];
            }
            g_135[0] = (safe_sub_func_int64_t_s_s((((safe_div_func_uint32_t_u_u((0x3BL && 0x00L), ((safe_mod_func_int32_t_s_s(((~(2UL >= ((safe_add_func_int8_t_s_s((safe_div_func_int8_t_s_s((safe_div_func_int64_t_s_s((((g_295.f0 == 0L) || g_80) , l_256.f5), l_41)), g_295.f3)), l_311)) , 0xAA0CL))) == l_312), 1L)) , 0x11E06A48L))) || l_256.f4) , l_256.f3), 0UL));
            l_321 = ((l_312 != (safe_div_func_uint64_t_u_u(((safe_mod_func_int16_t_s_s((((((g_80 = (safe_mod_func_uint16_t_u_u((g_284[2] | (-7L)), l_312))) || 1UL) < g_74) >= l_319) , l_320), l_312)) | g_295.f3), l_273))) | 0x743292EDL);
        }
        for (g_101 = (-22); (g_101 < (-20)); g_101 = safe_add_func_uint16_t_u_u(g_101, 3))
        { 
            return l_192;
        }
    }
    return l_324;
}



static int8_t  func_17(const int32_t  p_18, int64_t  p_19, int32_t  p_20, uint8_t  p_21)
{ 
    int64_t l_193 = 0xD59A9D03927B1F48LL;
    uint64_t l_196[2];
    int32_t l_197 = 8L;
    int i;
    for (i = 0; i < 2; i++)
        l_196[i] = 18446744073709551606UL;
    g_135[0] = (l_193 != ((((((safe_add_func_int16_t_s_s(p_20, (p_19 & 1UL))) <= l_196[0]) | 0xBA57L) & l_197) == l_197) , l_193));
    for (g_123 = 0; g_123 < 1; g_123 += 1)
    {
        g_135[g_123] = 3L;
    }
    g_135[0] &= p_21;
    return g_101;
}



static uint16_t  func_28(uint32_t  p_29)
{ 
    int16_t l_63 = 0xB6C4L;
    int32_t l_64 = 0xD0863E87L;
    int32_t l_65 = 0xA251ABE7L;
    int32_t l_66 = 8L;
    int32_t l_67 = 0L;
    uint16_t l_132 = 65530UL;
    int16_t l_143 = 0xBE0BL;
    int32_t l_145 = 0x0D1CDFBEL;
    int8_t l_150[4][1];
    int32_t l_151 = 4L;
    int32_t l_152[2][5][3] = {{{(-2L),(-10L),(-10L)},{1L,1L,0xFDF513FAL},{(-2L),(-10L),(-10L)},{1L,1L,0xFDF513FAL},{(-2L),(-10L),(-10L)}},{{1L,1L,0xFDF513FAL},{(-2L),(-10L),(-10L)},{1L,1L,0xFDF513FAL},{(-2L),(-10L),(-10L)},{1L,1L,0xFDF513FAL}}};
    uint64_t l_153 = 18446744073709551615UL;
    int i, j, k;
    for (i = 0; i < 4; i++)
    {
        for (j = 0; j < 1; j++)
            l_150[i][j] = (-8L);
    }
    if ((l_67 = (p_29 ^ (l_66 |= (l_65 = (((l_64 = (safe_mod_func_int64_t_s_s(0xE99B96BC712BAD47LL, (safe_mod_func_int64_t_s_s((safe_add_func_int8_t_s_s(((-1L) | g_54.f0), p_29)), l_63))))) || l_64) && g_54.f0))))))
    { 
        int32_t l_75 = 0xE96C9F93L;
        l_66 = ((safe_add_func_int8_t_s_s((-1L), (((g_74 = (safe_mod_func_int8_t_s_s((l_65 = ((0x77D98A9AL | l_63) > ((safe_lshift_func_int8_t_s_u((-8L), 3)) <= 0x71F8B108A6652F52LL))), g_54.f0))) & 4294967295UL) > 0x88A6L))) | l_75);
        for (l_65 = (-20); (l_65 >= 7); l_65 = safe_add_func_uint16_t_u_u(l_65, 1))
        { 
            int16_t l_83 = 0x0126L;
            int32_t l_88[2][3][4];
            int i, j, k;
            for (i = 0; i < 2; i++)
            {
                for (j = 0; j < 3; j++)
                {
                    for (k = 0; k < 4; k++)
                        l_88[i][j][k] = 0xB1CA9823L;
                }
            }
            if ((g_80 ^= (0L <= (6UL | (safe_mul_func_uint16_t_u_u(65530UL, (0xDF274C11L != p_29)))))))
            { 
                l_66 = l_67;
            }
            else
            { 
                uint32_t l_87[1][1];
                int32_t l_89 = 6L;
                int i, j;
                for (i = 0; i < 1; i++)
                {
                    for (j = 0; j < 1; j++)
                        l_87[i][j] = 4294967292UL;
                }
                l_75 = (safe_mod_func_int8_t_s_s(l_83, 0x1BL));
                l_89 = (l_88[0][2][3] = (safe_sub_func_uint16_t_u_u((((g_54.f0 ^ ((!((0x685266ADL & g_74) != l_87[0][0])) & 0x2FL)) ^ l_64) > g_80), p_29)));
            }
            l_88[0][2][3] = 0xD5EAA97CL;
        }
        l_65 = l_64;
    }
    else
    { 
        int32_t l_94 = (-3L);
        g_101 ^= (l_64 &= (((safe_mod_func_int16_t_s_s((safe_add_func_uint8_t_u_u((g_80++), l_94)), (safe_sub_func_int16_t_s_s(((((0x66DE40C593BB3FD4LL <= (safe_lshift_func_uint16_t_u_u(0x77DAL, 15))) ^ 1L) , 0xE8981CC3L) & p_29), l_94)))) != p_29) ^ 0x1515025BL));
        l_65 = ((+p_29) | g_54.f0);
        for (l_94 = (-21); (l_94 <= (-25)); l_94 = safe_sub_func_int32_t_s_s(l_94, 1))
        { 
            uint8_t l_110 = 0x7AL;
            g_114[3][0] = ((+g_101) < (((safe_add_func_uint32_t_u_u((safe_mod_func_int16_t_s_s(l_110, (safe_div_func_uint8_t_u_u((safe_unary_minus_func_uint32_t_u(p_29)), ((l_110 , g_80) , 0x9CL))))), p_29)) || g_80) == g_74));
        }
    }
    if ((l_67 |= (g_123 = (((((safe_rshift_func_uint8_t_u_u((safe_add_func_int8_t_s_s((-8L), (l_66 |= 0UL))), (safe_lshift_func_int8_t_s_u(g_54.f0, 5)))) < ((safe_sub_func_uint64_t_u_u((g_2 <= 0xC50B8361L), 0x22A84738BD3C8015LL)) < g_54.f0)) , g_114[2][0]) != (-2L)) && p_29))))
    { 
        uint64_t l_124 = 0x6A924D9C5E1620D8LL;
        l_67 |= g_114[0][0];
        l_66 = (l_124 = g_2);
    }
    else
    { 
        uint64_t l_134 = 0xE89909C2EEFDD500LL;
        for (g_74 = 0; (g_74 <= 9); g_74++)
        { 
            uint32_t l_133 = 0x6174F588L;
            int32_t l_136 = (-1L);
            g_135[0] = (safe_sub_func_int8_t_s_s(((+0x12EAL) == ((255UL | 0x5EL) >= (safe_add_func_int32_t_s_s((l_132 && l_133), l_134)))), p_29));
            l_136 = (-6L);
        }
    }
    if ((safe_div_func_int8_t_s_s((g_54.f0 = ((safe_add_func_uint8_t_u_u(l_67, (p_29 && (((safe_lshift_func_uint8_t_u_s(p_29, l_143)) , p_29) < g_54.f0)))) && l_143)), l_64)))
    { 
        int16_t l_144 = 0xC59DL;
        int32_t l_146 = 2L;
        int32_t l_147 = 0x70F823F9L;
        int32_t l_148 = 0L;
        int32_t l_149[3];
        int i;
        for (i = 0; i < 3; i++)
            l_149[i] = 1L;
        ++l_153;
    }
    else
    { 
        uint8_t l_157[5];
        uint32_t l_182[4] = {0x87753CBCL,0x87753CBCL,0x87753CBCL,0x87753CBCL};
        int i;
        for (i = 0; i < 5; i++)
            l_157[i] = 248UL;
        if (l_65)
        { 
            int32_t l_156[1][4] = {{(-4L),(-4L),(-4L),(-4L)}};
            int32_t l_161 = 0x37D70613L;
            int i, j;
            l_157[2]--;
            l_161 = (((+(((g_114[1][0] , (p_29 & g_74)) , l_157[2]) >= p_29)) == 4UL) >= 3L);
            for (g_74 = 0; (g_74 != 13); g_74++)
            { 
                int32_t l_164 = 0x83DC7C68L;
                if (l_164)
                    break;
                l_151 = (safe_mul_func_uint8_t_u_u(((safe_mod_func_uint16_t_u_u((((safe_div_func_uint32_t_u_u((l_161 = (g_101 != (((((safe_unary_minus_func_uint16_t_u(0xED46L)) & (((g_114[3][0] ^ (safe_div_func_int32_t_s_s((g_54.f0 <= 0x1B44L), 1UL))) == p_29) , 0xD700L)) , l_150[3][0]) & g_74) , g_123))), 0xF1337B5BL)) , l_157[4]) == l_156[0][2]), l_152[1][4][2])) , p_29), l_152[0][0][2]));
            }
        }
        else
        { 
            uint8_t l_178 = 0x93L;
            int32_t l_183[3][2][5] = {{{0xBE6C43ABL,0xBE6C43ABL,0L,0L,0xBE6C43ABL},{0L,0x4E2899D2L,0L,0x4E2899D2L,0L}},{{0xBE6C43ABL,0L,0L,0xBE6C43ABL,0xBE6C43ABL},{1L,0x4E2899D2L,1L,0x4E2899D2L,1L}},{{0xBE6C43ABL,0xBE6C43ABL,0L,0L,0xBE6C43ABL},{0L,0x4E2899D2L,0L,0x4E2899D2L,0L}}};
            uint32_t l_188 = 0x3CA1CF38L;
            uint32_t l_191 = 0UL;
            int i, j, k;
            l_178 = ((g_2 & (((safe_mod_func_uint32_t_u_u((safe_div_func_int8_t_s_s((g_123 = (-1L)), l_153)), p_29)) != 0xAAD7911D495938EELL) , 248UL)) , l_64);
            for (l_143 = (-20); (l_143 < (-27)); l_143 = safe_sub_func_int32_t_s_s(l_143, 9))
            { 
                uint8_t l_181 = 0xB2L;
                l_181 = l_157[2];
                l_183[0][1][1] = (g_135[0] >= (l_182[0] = p_29));
                if (g_80)
                    continue;
            }
            l_191 = ((l_183[0][1][1] &= (safe_mul_func_uint8_t_u_u(0x75L, ((l_188 == ((l_64 && (((safe_lshift_func_int8_t_s_u(l_188, p_29)) == l_182[1]) != 0xBF6A40AFL)) >= 0x925B6B4B3FC93EDBLL)) | p_29)))) > p_29);
        }
    }
    return p_29;
}



static int8_t  func_36(uint8_t  p_37, uint16_t  p_38, union U1  p_39, const int32_t  p_40)
{ 
    uint8_t l_55 = 246UL;
    return l_55;
}





int test_main(void)
{
    int i, j;
    int print_hash_value = 0;

    platform_main_begin();
    crc32_gentab();
    func_1();
    transparent_crc(g_2, "g_2", print_hash_value);
    transparent_crc(g_54.f0, "g_54.f0", print_hash_value);
    transparent_crc(g_74, "g_74", print_hash_value);
    transparent_crc(g_80, "g_80", print_hash_value);
    transparent_crc(g_101, "g_101", print_hash_value);
    for (i = 0; i < 4; i++)
    {
        for (j = 0; j < 1; j++)
        {
            transparent_crc(g_114[i][j], "g_114[i][j]", print_hash_value);

        }
    }
    transparent_crc(g_123, "g_123", print_hash_value);
    for (i = 0; i < 1; i++)
    {
        transparent_crc(g_135[i], "g_135[i]", print_hash_value);

    }
    transparent_crc(g_198, "g_198", print_hash_value);
    transparent_crc(g_222, "g_222", print_hash_value);
    transparent_crc(g_272, "g_272", print_hash_value);
    for (i = 0; i < 3; i++)
    {
        transparent_crc(g_284[i], "g_284[i]", print_hash_value);

    }
    transparent_crc(g_295.f0, "g_295.f0", print_hash_value);
    transparent_crc(g_295.f1, "g_295.f1", print_hash_value);
    transparent_crc(g_295.f2, "g_295.f2", print_hash_value);
    transparent_crc(g_295.f3, "g_295.f3", print_hash_value);
    transparent_crc(g_295.f4, "g_295.f4", print_hash_value);
    transparent_crc(g_295.f5, "g_295.f5", print_hash_value);
    return (int)(crc32_context ^ 0xFFFFFFFFUL);
}
