// SPDX-License-Identifier: GPL-3.0
// cctest_csmith_884c16ef.c --- cctest case csmith_884c16ef (csmith seed 2286687983)
// Copyright (c) 2026 Jakob Kastelic

/* @expect 0x2d3bc70e */
/* @exp_ticks 0x3db2 */
/* @sim_err 1.29 */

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

// Options:   -s 2286687983 -o /tmp/csmith_gen_10wg7b5n/csmith.c --concise --no-pointers --no-volatiles --no-volatile-pointers --no-bitfields --max-funcs 4 --max-block-size 3 --max-block-depth 3 --max-expr-complexity 5 --max-array-dim 3 --max-array-len-per-dim 5 --max-struct-fields 6 --max-union-fields 4

static long __undefined;


#pragma pack(push)
#pragma pack(1)
struct S0 {
   int8_t  f0;
   const int64_t  f1;
   uint32_t  f2;
};
#pragma pack(pop)

struct S1 {
   int32_t  f0;
   const uint32_t  f1;
   uint8_t  f2;
   int8_t  f3;
};

#pragma pack(push)
#pragma pack(1)
struct S2 {
   int8_t  f0;
   uint16_t  f1;
   int64_t  f2;
   int64_t  f3;
};
#pragma pack(pop)

#pragma pack(push)
#pragma pack(1)
struct S3 {
   uint32_t  f0;
   const uint32_t  f1;
   int8_t  f2;
   const int32_t  f3;
   const uint32_t  f4;
};
#pragma pack(pop)

#pragma pack(push)
#pragma pack(1)
struct S4 {
   struct S1  f0;
   const int16_t  f1;
   uint16_t  f2;
   uint32_t  f3;
};
#pragma pack(pop)

union U5 {
   int8_t  f0;
   uint32_t  f1;
   struct S3  f2;
};


static int64_t g_10 = 0L;
static struct S2 g_38[2] = {{0x9BL,0x4D43L,0x039428F8A558E0D3LL,-1L},{0x9BL,0x4D43L,0x039428F8A558E0D3LL,-1L}};
static struct S4 g_41 = {{0x84C010B4L,4294967295UL,1UL,0xA8L},-2L,4UL,0x00BCFD7DL};
static uint16_t g_74 = 1UL;
static struct S4 g_107 = {{1L,0xC6856C27L,0x49L,0x7CL},0L,1UL,0x154C37BBL};
static int8_t g_116 = (-8L);
static uint64_t g_119 = 0x8BA9382BCC5AAFB2LL;
static struct S0 g_149 = {3L,0x19071DA066FCE70BLL,0UL};
static uint64_t g_150[3] = {1UL,1UL,1UL};
static int64_t g_151[2][5][5] = {{{0x1A12AFED2E4DB81DLL,0x52B2269CED32F98CLL,0x52B2269CED32F98CLL,0x1A12AFED2E4DB81DLL,0x52B2269CED32F98CLL},{0xC36F569C0FF02EEBLL,0xC36F569C0FF02EEBLL,6L,0xC36F569C0FF02EEBLL,0xC36F569C0FF02EEBLL},{0x52B2269CED32F98CLL,0x1A12AFED2E4DB81DLL,0x52B2269CED32F98CLL,0x52B2269CED32F98CLL,0x1A12AFED2E4DB81DLL},{0xC36F569C0FF02EEBLL,0x8CF8CBA6C989A696LL,0x8CF8CBA6C989A696LL,0xC36F569C0FF02EEBLL,0x8CF8CBA6C989A696LL},{0x1A12AFED2E4DB81DLL,0x1A12AFED2E4DB81DLL,1L,0x1A12AFED2E4DB81DLL,0x1A12AFED2E4DB81DLL}},{{0x8CF8CBA6C989A696LL,0xC36F569C0FF02EEBLL,0x8CF8CBA6C989A696LL,0x8CF8CBA6C989A696LL,0xC36F569C0FF02EEBLL},{0x1A12AFED2E4DB81DLL,0x52B2269CED32F98CLL,0x52B2269CED32F98CLL,0x1A12AFED2E4DB81DLL,0x52B2269CED32F98CLL},{0xC36F569C0FF02EEBLL,0xC36F569C0FF02EEBLL,6L,0xC36F569C0FF02EEBLL,0xC36F569C0FF02EEBLL},{0x52B2269CED32F98CLL,0x52B2269CED32F98CLL,1L,1L,0x52B2269CED32F98CLL},{0x8CF8CBA6C989A696LL,6L,6L,0x8CF8CBA6C989A696LL,6L}}};
static int16_t g_159 = (-1L);
static int16_t g_161 = 1L;
static uint64_t g_162 = 0xEE1699ECE875DABCLL;
static int8_t g_184 = 1L;
static uint32_t g_227 = 0x539E2D7BL;
static int64_t g_251 = (-3L);
static uint32_t g_252 = 1UL;
static union U5 g_266 = {0x52L};
static int32_t g_351[1][2][5] = {{{0x208DEA3BL,(-1L),0x2267C3B2L,0x2267C3B2L,(-1L)},{0x208DEA3BL,(-1L),0x2267C3B2L,0x2267C3B2L,(-1L)}}};



static struct S1  func_1(void);
static int32_t  func_18(uint8_t  p_19);
static struct S3  func_20(struct S0  p_21, uint64_t  p_22, struct S2  p_23);
static uint64_t  func_27(int64_t  p_28, const uint64_t  p_29, struct S2  p_30, uint32_t  p_31);




static struct S1  func_1(void)
{ 
    const int8_t l_6 = 0L;
    int32_t l_9[2];
    uint16_t l_11 = 1UL;
    const int16_t l_16 = 0x50DFL;
    int32_t l_17[2];
    struct S0 l_376 = {7L,0xF802E3AF68633A95LL,1UL};
    uint16_t l_377 = 0x2218L;
    uint16_t l_386 = 1UL;
    int i;
    for (i = 0; i < 2; i++)
        l_9[i] = (-1L);
    for (i = 0; i < 2; i++)
        l_17[i] = 0x7976B5A7L;
    l_17[0] ^= (4UL || ((safe_div_func_uint16_t_u_u((((((safe_sub_func_uint64_t_u_u((((l_6 >= (l_9[0] = (safe_rshift_func_int8_t_s_u(l_6, ((++l_11) | (safe_sub_func_int64_t_s_s(g_10, g_10))))))) && l_9[0]) <= (-1L)), g_10)) > l_6) , l_6) != l_16) == l_6), 0xD54EL)) > 1UL));
    for (g_10 = 1; (g_10 >= 0); g_10 -= 1)
    { 
        uint16_t l_362 = 0UL;
        int32_t l_381 = (-2L);
        int32_t l_382 = 0L;
        int32_t l_385[1];
        int i;
        for (i = 0; i < 1; i++)
            l_385[i] = 0L;
        for (l_11 = 0; (l_11 <= 1); l_11 += 1)
        { 
            int i;
            g_351[0][0][0] &= func_18(l_9[l_11]);
            l_17[1] = (safe_rshift_func_uint16_t_u_s(((safe_sub_func_int64_t_s_s((0xD1FA6C8DL > ((safe_div_func_uint64_t_u_u(9UL, (safe_lshift_func_int8_t_s_s((safe_mul_func_int8_t_s_s(0xBAL, ((g_107 , g_41.f2) > 0x0E8CA4B291FD03CELL))), l_16)))) != l_362)), g_38[0].f2)) > 65535UL), g_116));
        }
        l_377 ^= ((((safe_sub_func_uint32_t_u_u((safe_mul_func_uint16_t_u_u((!((safe_sub_func_int8_t_s_s(g_41.f0.f2, g_41.f2)) <= ((safe_rshift_func_uint8_t_u_s((0x4CL >= (((safe_mod_func_uint8_t_u_u((safe_mul_func_int8_t_s_s((l_376 , 0x6FL), g_107.f2)), g_74)) , g_38[0].f2) < 0xC531208CAB98B8BBLL)), 3)) , 0x8709L))), 0xA66FL)), g_161)) > l_362) == g_107.f1) != l_6);
        for (g_159 = 14; (g_159 == 17); ++g_159)
        { 
            int8_t l_380[3][4] = {{0xE4L,0xE4L,0xE4L,0xE4L},{0xE4L,0xE4L,0xE4L,0xE4L},{0xE4L,0xE4L,0xE4L,0xE4L}};
            int32_t l_383 = 0x6C32A18AL;
            int32_t l_384[1][3];
            int32_t l_404 = (-1L);
            int i, j;
            for (i = 0; i < 1; i++)
            {
                for (j = 0; j < 3; j++)
                    l_384[i][j] = 0x11C7EE16L;
            }
            l_386--;
            l_404 ^= ((((g_41 , ((safe_unary_minus_func_int16_t_s((((safe_mod_func_uint64_t_u_u(((safe_mod_func_int32_t_s_s(((safe_add_func_int16_t_s_s(((l_17[1] = (((safe_sub_func_int8_t_s_s((l_384[0][2] >= (((g_161 = ((safe_add_func_uint8_t_u_u(l_380[1][2], (safe_rshift_func_uint16_t_u_s((0xEA5808736BB284B5LL ^ g_161), 3)))) | l_6)) || g_116) <= (-1L))), g_107.f0.f2)) | l_11) != l_385[0])) | g_107.f0.f1), l_384[0][1])) || l_385[0]), g_151[1][4][1])) > 0xB1L), 0xDBAFEF72581F8AE6LL)) > 0xA0BCL) , g_159))) | l_380[1][3])) | 0L) >= 0x8FL) < 65530UL);
            if (l_17[0])
                continue;
        }
    }
    return g_41.f0;
}



static int32_t  func_18(uint8_t  p_19)
{ 
    struct S0 l_24 = {0x46L,0xAC609E820F90F5F2LL,18446744073709551606UL};
    int32_t l_40 = 0x11162BCAL;
    struct S2 l_124[4][5] = {{{0x74L,0x439AL,0L,0xD9E6B8C764DEBD41LL},{0x62L,0xE3D3L,0x57EAC76452A6C9F1LL,0x0895ADC90BC308E4LL},{0x62L,0xE3D3L,0x57EAC76452A6C9F1LL,0x0895ADC90BC308E4LL},{0x74L,0x439AL,0L,0xD9E6B8C764DEBD41LL},{0x62L,0xE3D3L,0x57EAC76452A6C9F1LL,0x0895ADC90BC308E4LL}},{{0x1BL,0x6241L,0x12E77BBAC150E4BALL,6L},{0x1BL,0x6241L,0x12E77BBAC150E4BALL,6L},{0L,4UL,0xC02950AD08F565D0LL,0x6814D94109EAC814LL},{0x1BL,0x6241L,0x12E77BBAC150E4BALL,6L},{0x1BL,0x6241L,0x12E77BBAC150E4BALL,6L}},{{0x62L,0xE3D3L,0x57EAC76452A6C9F1LL,0x0895ADC90BC308E4LL},{0x74L,0x439AL,0L,0xD9E6B8C764DEBD41LL},{0x62L,0xE3D3L,0x57EAC76452A6C9F1LL,0x0895ADC90BC308E4LL},{0x62L,0xE3D3L,0x57EAC76452A6C9F1LL,0x0895ADC90BC308E4LL},{0x74L,0x439AL,0L,0xD9E6B8C764DEBD41LL}},{{0x1BL,0x6241L,0x12E77BBAC150E4BALL,6L},{0xB4L,0x80C2L,-7L,1L},{0xB4L,0x80C2L,-7L,1L},{0x1BL,0x6241L,0x12E77BBAC150E4BALL,6L},{0xB4L,0x80C2L,-7L,1L}}};
    struct S3 l_139 = {0x87256FF6L,0xDF050D5AL,0L,7L,1UL};
    const struct S0 l_145 = {0xDDL,-1L,0x1B8DD48DL};
    int32_t l_156 = 1L;
    int32_t l_157 = 0L;
    int32_t l_158 = (-7L);
    int32_t l_160 = 0x32398D23L;
    int32_t l_185 = 0L;
    struct S4 l_195 = {{0xA03A09F6L,0UL,255UL,0L},0x6E39L,1UL,0xE07F9E03L};
    uint32_t l_208 = 4294967289UL;
    int32_t l_214[5] = {1L,1L,1L,1L,1L};
    uint64_t l_238 = 18446744073709551615UL;
    struct S0 l_289 = {0x2FL,-1L,7UL};
    int i, j;
    if ((p_19 == g_10))
    { 
        struct S2 l_37 = {0x72L,0xA128L,1L,0xFEC6B039B7C392ADLL};
        union U5 l_39 = {0x60L};
        int32_t l_135 = 0xF10EB159L;
        int32_t l_138 = 0xDA51A47EL;
        if (p_19)
        { 
            int64_t l_36 = 6L;
            l_124[3][4] = (func_20(l_24, (l_40 ^= (safe_div_func_int64_t_s_s(((func_27(g_10, ((safe_div_func_uint16_t_u_u(((safe_div_func_int8_t_s_s(g_10, ((l_36 >= 0x02L) && g_10))) && p_19), p_19)) | 0xDCCBL), l_37, p_19) , l_39) , p_19), 18446744073709551612UL))), g_38[0]) , l_37);
        }
        else
        { 
            int32_t l_136 = 0x73545BE4L;
            int32_t l_137 = (-1L);
            const struct S4 l_142 = {{-1L,4294967295UL,2UL,1L},0x2255L,0UL,0xAD4A8C9CL};
            l_138 = (safe_mod_func_int16_t_s_s((safe_sub_func_uint16_t_u_u(((-3L) < (safe_div_func_int64_t_s_s(9L, (l_136 = (l_135 = (safe_mul_func_int8_t_s_s((safe_rshift_func_int16_t_s_u((0UL || ((8L < 65532UL) == p_19)), p_19)), g_41.f0.f1))))))), l_137)), p_19));
            if ((5L <= ((((l_139 , (safe_sub_func_int64_t_s_s((((l_139.f2 == (l_142 , g_10)) || 0xD26EL) , p_19), 0xBF62E49423B7A216LL))) || g_38[0].f1) > g_41.f0.f3) , (-1L))))
            { 
                struct S4 l_146 = {{1L,0xEF55B7FEL,251UL,0xECL},5L,0x2822L,0UL};
                g_107.f0.f0 = (safe_sub_func_uint64_t_u_u(((g_119 &= (l_145 , ((0x8F36L || (l_146 , g_41.f0.f0)) & g_107.f0.f1))) ^ g_38[0].f0), l_142.f1));
            }
            else
            { 
                uint8_t l_152 = 0xACL;
                int32_t l_153[1];
                int i;
                for (i = 0; i < 1; i++)
                    l_153[i] = (-1L);
                l_153[0] |= (safe_add_func_uint64_t_u_u(((g_149 , ((g_38[1] = l_124[3][4]) , p_19)) >= (((g_151[1][4][1] = (g_150[1] &= g_107.f3)) | l_152) , g_10)), l_152));
                l_137 ^= p_19;
                l_40 = (safe_add_func_uint32_t_u_u(0x5502DB53L, (l_153[0] = (g_119 & l_124[3][4].f2))));
            }
        }
        --g_162;
    }
    else
    { 
        struct S2 l_188 = {8L,65526UL,1L,0x6B702C53A9CDA35CLL};
        int16_t l_207 = 1L;
        if (p_19)
        { 
            for (p_19 = 0; p_19 < 4; p_19 += 1)
            {
                for (g_41.f0.f0 = 0; g_41.f0.f0 < 5; g_41.f0.f0 += 1)
                {
                    struct S2 tmp = {0x2FL,0UL,-10L,0x8263D40979B7D107LL};
                    l_124[p_19][g_41.f0.f0] = tmp;
                }
            }
        }
        else
        { 
            uint16_t l_165 = 65533UL;
            int32_t l_168 = 0x641282EEL;
            struct S2 l_189 = {0xCDL,65535UL,0x44B73ACF91862B91LL,0xFFA9D3D98685255FLL};
            if ((((--l_165) >= g_41.f1) , 1L))
            { 
                uint64_t l_186 = 0x30C7DF3491AE8E70LL;
                struct S2 l_187 = {0xF3L,9UL,-1L,0xE1634F402CD6BF21LL};
                l_168 = 0L;
                l_158 = (safe_unary_minus_func_int16_t_s(((safe_rshift_func_int16_t_s_u(((safe_add_func_int8_t_s_s((l_160 = (p_19 || ((((safe_add_func_uint64_t_u_u(((((safe_sub_func_uint64_t_u_u(18446744073709551611UL, ((safe_sub_func_int8_t_s_s((safe_div_func_int32_t_s_s(g_161, (safe_mul_func_uint16_t_u_u(((g_38[0].f0 && p_19) , 65535UL), g_38[0].f2)))), g_41.f3)) > g_41.f1))) != 0xC4A8L) || p_19) < g_184), 0x2EE58E92035A7E59LL)) , g_38[0]) , 6UL) || p_19))), l_185)) ^ l_186), l_186)) == p_19)));
                l_188 = l_187;
            }
            else
            { 
                struct S2 l_190 = {0x91L,3UL,0x3EDB85034D1DA3ECLL,0x1F631836CB451D18LL};
                l_190 = l_189;
            }
            g_107.f0.f0 = (safe_mod_func_uint32_t_u_u((safe_div_func_int8_t_s_s((g_161 , (l_195 , (safe_div_func_int8_t_s_s((((((p_19 >= g_161) >= g_41.f0.f0) , l_185) ^ g_41.f0.f1) || l_156), 9UL)))), (-5L))), p_19));
            if ((((safe_sub_func_uint8_t_u_u(((l_145.f2 , ((safe_sub_func_int64_t_s_s(((g_41 , ((safe_sub_func_uint32_t_u_u((safe_mul_func_int16_t_s_s(0xB412L, ((!p_19) || g_41.f0.f2))), l_188.f2)) > 6UL)) != 4294967295UL), l_188.f2)) && l_207)) <= l_168), 0x53L)) == l_188.f0) > p_19))
            { 
                g_38[0] = g_38[1];
            }
            else
            { 
                l_40 |= l_189.f1;
            }
        }
    }
lbl_350:
    l_208 = 0x0E84D75DL;
    for (g_41.f0.f3 = 0; (g_41.f0.f3 <= (-24)); g_41.f0.f3 = safe_sub_func_int64_t_s_s(g_41.f0.f3, 5))
    { 
        uint32_t l_213 = 0x700CADEFL;
        struct S2 l_248[4][3] = {{{-1L,65535UL,0x1889F29D56DC0C42LL,0x20FE93C9D250E97BLL},{-1L,65535UL,0x1889F29D56DC0C42LL,0x20FE93C9D250E97BLL},{-1L,65535UL,0x1889F29D56DC0C42LL,0x20FE93C9D250E97BLL}},{{-1L,65535UL,0x1889F29D56DC0C42LL,0x20FE93C9D250E97BLL},{-1L,65535UL,0x1889F29D56DC0C42LL,0x20FE93C9D250E97BLL},{-1L,65535UL,0x1889F29D56DC0C42LL,0x20FE93C9D250E97BLL}},{{-1L,65535UL,0x1889F29D56DC0C42LL,0x20FE93C9D250E97BLL},{-1L,65535UL,0x1889F29D56DC0C42LL,0x20FE93C9D250E97BLL},{-1L,65535UL,0x1889F29D56DC0C42LL,0x20FE93C9D250E97BLL}},{{-1L,65535UL,0x1889F29D56DC0C42LL,0x20FE93C9D250E97BLL},{-1L,65535UL,0x1889F29D56DC0C42LL,0x20FE93C9D250E97BLL},{-1L,65535UL,0x1889F29D56DC0C42LL,0x20FE93C9D250E97BLL}}};
        int32_t l_250 = 9L;
        uint16_t l_269 = 0x8582L;
        const uint64_t l_340 = 0xDD1CB57C4CBAD781LL;
        int i, j;
        if ((safe_lshift_func_uint16_t_u_u(l_213, 12)))
        { 
            struct S4 l_226 = {{0x4FFD4399L,4294967295UL,1UL,-1L},0L,0x992FL,0UL};
            uint32_t l_246[2][2];
            int i, j;
            for (i = 0; i < 2; i++)
            {
                for (j = 0; j < 2; j++)
                    l_246[i][j] = 18446744073709551607UL;
            }
            if (l_214[1])
            { 
                struct S4 l_225[5][4] = {{{{0x0812D9A4L,0xE83DC228L,1UL,1L},-2L,0x0FD1L,18446744073709551613UL},{{0x0812D9A4L,0xE83DC228L,1UL,1L},-2L,0x0FD1L,18446744073709551613UL},{{-1L,1UL,253UL,-6L},0x5BBBL,6UL,0x346F2252L},{{-1L,1UL,253UL,-6L},0x5BBBL,6UL,0x346F2252L}},{{{0x0812D9A4L,0xE83DC228L,1UL,1L},-2L,0x0FD1L,18446744073709551613UL},{{0x0812D9A4L,0xE83DC228L,1UL,1L},-2L,0x0FD1L,18446744073709551613UL},{{-1L,1UL,253UL,-6L},0x5BBBL,6UL,0x346F2252L},{{-1L,1UL,253UL,-6L},0x5BBBL,6UL,0x346F2252L}},{{{0x0812D9A4L,0xE83DC228L,1UL,1L},-2L,0x0FD1L,18446744073709551613UL},{{0x0812D9A4L,0xE83DC228L,1UL,1L},-2L,0x0FD1L,18446744073709551613UL},{{-1L,1UL,253UL,-6L},0x5BBBL,6UL,0x346F2252L},{{-1L,1UL,253UL,-6L},0x5BBBL,6UL,0x346F2252L}},{{{0x0812D9A4L,0xE83DC228L,1UL,1L},-2L,0x0FD1L,18446744073709551613UL},{{0x0812D9A4L,0xE83DC228L,1UL,1L},-2L,0x0FD1L,18446744073709551613UL},{{-1L,1UL,253UL,-6L},0x5BBBL,6UL,0x346F2252L},{{-1L,1UL,253UL,-6L},0x5BBBL,6UL,0x346F2252L}},{{{0x0812D9A4L,0xE83DC228L,1UL,1L},-2L,0x0FD1L,18446744073709551613UL},{{0x0812D9A4L,0xE83DC228L,1UL,1L},-2L,0x0FD1L,18446744073709551613UL},{{-1L,1UL,253UL,-6L},0x5BBBL,6UL,0x346F2252L},{{-1L,1UL,253UL,-6L},0x5BBBL,6UL,0x346F2252L}}};
                int i, j;
                g_227 = ((((safe_rshift_func_uint8_t_u_u((((-1L) != (((safe_add_func_uint16_t_u_u(((safe_div_func_uint16_t_u_u((safe_div_func_uint64_t_u_u(((l_225[2][0].f0.f0 = (g_107.f0.f2 &= (safe_sub_func_uint8_t_u_u((l_225[2][0] , p_19), (l_226 , g_107.f2))))) == l_208), p_19)), p_19)) || 0x9C1C68E2816CC084LL), 0UL)) != 4294967295UL) ^ g_41.f1)) & p_19), 2)) | 0xECB1D280DFA0F36BLL) ^ 255UL) & g_151[1][1][4]);
            }
            else
            { 
                int64_t l_228 = 0x80F0426A3448AE48LL;
                uint16_t l_229 = 1UL;
                struct S2 l_247[4][4][5] = {{{{0x65L,0x2C6BL,-7L,2L},{0x65L,0x2C6BL,-7L,2L},{0x65L,0x2C6BL,-7L,2L},{0x65L,0x2C6BL,-7L,2L},{0x65L,0x2C6BL,-7L,2L}},{{0x57L,0x257FL,0xC420B683A1FF8343LL,1L},{0x57L,0x257FL,0xC420B683A1FF8343LL,1L},{0x57L,0x257FL,0xC420B683A1FF8343LL,1L},{0x57L,0x257FL,0xC420B683A1FF8343LL,1L},{0x57L,0x257FL,0xC420B683A1FF8343LL,1L}},{{0x65L,0x2C6BL,-7L,2L},{0x65L,0x2C6BL,-7L,2L},{0x65L,0x2C6BL,-7L,2L},{0x65L,0x2C6BL,-7L,2L},{0x65L,0x2C6BL,-7L,2L}},{{0x57L,0x257FL,0xC420B683A1FF8343LL,1L},{0x57L,0x257FL,0xC420B683A1FF8343LL,1L},{0x57L,0x257FL,0xC420B683A1FF8343LL,1L},{0x57L,0x257FL,0xC420B683A1FF8343LL,1L},{0x57L,0x257FL,0xC420B683A1FF8343LL,1L}}},{{{0x65L,0x2C6BL,-7L,2L},{0x65L,0x2C6BL,-7L,2L},{0x65L,0x2C6BL,-7L,2L},{0x65L,0x2C6BL,-7L,2L},{0x65L,0x2C6BL,-7L,2L}},{{0x57L,0x257FL,0xC420B683A1FF8343LL,1L},{0x57L,0x257FL,0xC420B683A1FF8343LL,1L},{0x57L,0x257FL,0xC420B683A1FF8343LL,1L},{0x57L,0x257FL,0xC420B683A1FF8343LL,1L},{0x57L,0x257FL,0xC420B683A1FF8343LL,1L}},{{0x65L,0x2C6BL,-7L,2L},{0x65L,0x2C6BL,-7L,2L},{0x65L,0x2C6BL,-7L,2L},{0x65L,0x2C6BL,-7L,2L},{0x65L,0x2C6BL,-7L,2L}},{{0x57L,0x257FL,0xC420B683A1FF8343LL,1L},{0x57L,0x257FL,0xC420B683A1FF8343LL,1L},{0x57L,0x257FL,0xC420B683A1FF8343LL,1L},{0x57L,0x257FL,0xC420B683A1FF8343LL,1L},{0x57L,0x257FL,0xC420B683A1FF8343LL,1L}}},{{{0x65L,0x2C6BL,-7L,2L},{0x65L,0x2C6BL,-7L,2L},{0x65L,0x2C6BL,-7L,2L},{0x65L,0x2C6BL,-7L,2L},{0x65L,0x2C6BL,-7L,2L}},{{0x57L,0x257FL,0xC420B683A1FF8343LL,1L},{0x57L,0x257FL,0xC420B683A1FF8343LL,1L},{0x57L,0x257FL,0xC420B683A1FF8343LL,1L},{0x57L,0x257FL,0xC420B683A1FF8343LL,1L},{0x57L,0x257FL,0xC420B683A1FF8343LL,1L}},{{0x65L,0x2C6BL,-7L,2L},{0x65L,0x2C6BL,-7L,2L},{0x65L,0x2C6BL,-7L,2L},{0x65L,0x2C6BL,-7L,2L},{0x65L,0x2C6BL,-7L,2L}},{{0x57L,0x257FL,0xC420B683A1FF8343LL,1L},{0x57L,0x257FL,0xC420B683A1FF8343LL,1L},{0x57L,0x257FL,0xC420B683A1FF8343LL,1L},{0x57L,0x257FL,0xC420B683A1FF8343LL,1L},{0x57L,0x257FL,0xC420B683A1FF8343LL,1L}}},{{{0x65L,0x2C6BL,-7L,2L},{0x65L,0x2C6BL,-7L,2L},{0x65L,0x2C6BL,-7L,2L},{0x65L,0x2C6BL,-7L,2L},{0x65L,0x2C6BL,-7L,2L}},{{0x57L,0x257FL,0xC420B683A1FF8343LL,1L},{0x57L,0x257FL,0xC420B683A1FF8343LL,1L},{0x57L,0x257FL,0xC420B683A1FF8343LL,1L},{0x57L,0x257FL,0xC420B683A1FF8343LL,1L},{0x57L,0x257FL,0xC420B683A1FF8343LL,1L}},{{0x65L,0x2C6BL,-7L,2L},{0x65L,0x2C6BL,-7L,2L},{0x65L,0x2C6BL,-7L,2L},{0x65L,0x2C6BL,-7L,2L},{0x65L,0x2C6BL,-7L,2L}},{{0x57L,0x257FL,0xC420B683A1FF8343LL,1L},{0x57L,0x257FL,0xC420B683A1FF8343LL,1L},{0x57L,0x257FL,0xC420B683A1FF8343LL,1L},{0x57L,0x257FL,0xC420B683A1FF8343LL,1L},{0x57L,0x257FL,0xC420B683A1FF8343LL,1L}}}};
                int i, j, k;
                l_157 = ((0xBF90A0D8L != (g_227 = ((((g_41.f0.f2 <= (++l_229)) != (safe_div_func_uint64_t_u_u((((g_159 = (safe_rshift_func_uint16_t_u_u(l_226.f0.f0, 5))) == (safe_div_func_int8_t_s_s(0x78L, p_19))) > p_19), p_19))) & p_19) != 5UL))) & l_238);
                l_124[3][4] = (((safe_lshift_func_uint8_t_u_u(((l_226.f0 , (safe_div_func_uint64_t_u_u(l_229, ((~(p_19 ^ ((((safe_div_func_uint32_t_u_u(g_107.f0.f3, p_19)) > l_246[0][0]) ^ (-7L)) < p_19))) && p_19)))) >= g_107.f0.f2), g_162)) <= 0x9111879BL) , l_247[0][1][0]);
                l_248[0][0] = l_124[3][4];
            }
            return p_19;
        }
        else
        { 
            int32_t l_249[5] = {0x1E60F4A2L,0x1E60F4A2L,0x1E60F4A2L,0x1E60F4A2L,0x1E60F4A2L};
            int i;
            g_252++;
            for (g_161 = 1; (g_161 <= 4); g_161 += 1)
            { 
                int i;
                return l_214[g_161];
            }
            for (g_41.f0.f2 = 0; (g_41.f0.f2 <= 2); g_41.f0.f2 += 1)
            { 
                uint64_t l_270 = 0x18929EA8D3616943LL;
                int32_t l_271 = (-3L);
                l_271 = (~(safe_div_func_uint32_t_u_u((safe_rshift_func_uint16_t_u_u((safe_mul_func_uint8_t_u_u((((safe_mul_func_int16_t_s_s((safe_rshift_func_int16_t_s_u(((g_266 , ((l_250 = (safe_mod_func_int16_t_s_s(l_269, 8L))) || (l_250 = g_184))) != g_119), l_248[0][0].f2)), l_270)) && g_162) == l_248[0][0].f3), 0UL)), 3)), g_150[1])));
                if (p_19)
                    break;
            }
        }
        if ((((l_250 &= (safe_unary_minus_func_int64_t_s(l_213))) == (safe_lshift_func_int8_t_s_s(p_19, g_116))) > 0xB443L))
        { 
            int32_t l_287 = 1L;
            uint32_t l_288[4] = {4294967287UL,4294967287UL,4294967287UL,4294967287UL};
            int i;
            if (((l_288[2] = ((l_156 = (((safe_lshift_func_uint8_t_u_s((((((safe_lshift_func_int16_t_s_u((((((safe_lshift_func_uint8_t_u_u((g_41.f0.f2 = (safe_div_func_int32_t_s_s((safe_mod_func_int32_t_s_s(1L, (safe_rshift_func_uint8_t_u_u(((l_250 = l_24.f2) > (-4L)), 7)))), g_251))), p_19)) > g_107.f0.f3) | l_24.f1) , g_41.f2) <= g_162), 14)) && 0xA4L) ^ l_287) > p_19) == 0x8875B6B19BEA2682LL), 0)) <= 4294967291UL) | g_184)) & l_287)) < 1L))
            { 
                g_41.f0.f0 = ((l_289 , (safe_sub_func_uint16_t_u_u((safe_lshift_func_uint16_t_u_u((g_107.f2 = (safe_mod_func_int8_t_s_s(g_151[1][4][1], (safe_rshift_func_uint8_t_u_s(((((l_248[0][0].f1 <= ((l_214[1] = (safe_unary_minus_func_int16_t_s(((0x26FEL || 1UL) , 0x757EL)))) <= l_269)) || 0x8A428A5FL) && l_124[3][4].f3) < 0x226B48D1L), l_287))))), g_159)), p_19))) & p_19);
                return p_19;
            }
            else
            { 
                return p_19;
            }
        }
        else
        { 
            uint64_t l_313 = 0UL;
            int32_t l_314 = 0x8FDE2A01L;
            int32_t l_347 = 0xAA623D3BL;
            struct S2 l_349 = {0x45L,0x6543L,0xA5837B5CE9AB9C9ALL,0x8D53175606A95220LL};
            for (g_149.f2 = 0; (g_149.f2 >= 25); ++g_149.f2)
            { 
                l_158 ^= (247UL || ((safe_div_func_uint16_t_u_u((safe_add_func_int8_t_s_s((safe_rshift_func_int8_t_s_s(((g_266 , (l_250 & (safe_div_func_int16_t_s_s(g_149.f2, 0xF8D7L)))) > l_248[0][0].f0), 7)), g_149.f2)), l_213)) != g_41.f0.f2));
            }
            for (g_227 = 0; (g_227 > 36); g_227 = safe_add_func_uint32_t_u_u(g_227, 3))
            { 
                l_313 = g_38[0].f0;
                if (g_151[1][2][1])
                    continue;
                l_314 = (((g_41.f0 , g_107.f2) | (0xA13487E794C5C5D7LL > 1L)) > l_289.f2);
            }
            if ((safe_div_func_uint32_t_u_u(g_149.f2, (g_252 = (safe_lshift_func_int8_t_s_s(g_38[0].f1, ((safe_rshift_func_uint8_t_u_u((((((safe_add_func_uint64_t_u_u(((safe_div_func_uint8_t_u_u((safe_rshift_func_int8_t_s_u((g_10 > ((safe_rshift_func_int16_t_s_u(((l_40 |= (safe_mod_func_int64_t_s_s(((l_250 |= (((safe_rshift_func_int16_t_s_u(4L, 10)) & l_158) != g_38[0].f0)) < p_19), l_248[0][0].f0))) && p_19), g_41.f1)) && 5L)), l_313)), 4L)) >= g_251), p_19)) >= l_248[0][0].f0) < 0x51F1L) && 0x27D5DB6BL) | g_38[0].f1), p_19)) && l_124[3][4].f1)))))))
            { 
                uint32_t l_344 = 0xB60F661FL;
                struct S2 l_348 = {0xE6L,0UL,0x1E8802A9F155FE3FLL,0x7D5CF267E313EF88LL};
                l_314 = (safe_lshift_func_uint16_t_u_u((safe_mod_func_uint16_t_u_u((((l_195 , (safe_rshift_func_int16_t_s_u((l_145 , (~(l_340 != ((l_250 &= (l_156 > g_161)) && 65535UL)))), 10))) , 2UL) <= g_149.f2), p_19)), 2));
                l_347 &= (((safe_add_func_uint64_t_u_u((+g_151[1][4][1]), ((l_344 = 0x6BL) != (safe_rshift_func_int16_t_s_s((0xB239C388L < (g_266.f1 = (l_314 = (g_41.f0 , 4294967295UL)))), p_19))))) ^ 0x8DF4331F7D0080CFLL) & p_19);
                l_349 = l_348;
            }
            else
            { 
                if (l_139.f3)
                    goto lbl_350;
                return g_107.f0.f2;
            }
        }
    }
    return g_151[1][1][3];
}



static struct S3  func_20(struct S0  p_21, uint64_t  p_22, struct S2  p_23)
{ 
    int32_t l_42[4] = {0x666C839CL,0x666C839CL,0x666C839CL,0x666C839CL};
    struct S1 l_59 = {0xCDDED4E1L,4UL,0xBFL,0xE0L};
    int32_t l_60 = 0L;
    int32_t l_117 = 7L;
    int32_t l_118 = 4L;
    uint64_t l_122 = 0UL;
    struct S3 l_123 = {0x23B59FD8L,0x59CA4D49L,-9L,0x9F8FA16BL,4UL};
    int i;
    if (((g_41 , (l_42[3] >= (safe_mod_func_uint64_t_u_u(((((safe_lshift_func_int16_t_s_s(((safe_unary_minus_func_int32_t_s(l_42[3])) != (safe_rshift_func_int16_t_s_u(g_41.f0.f3, 6))), 3)) > g_38[0].f2) , l_42[3]) != l_42[3]), p_23.f2)))) != g_41.f2))
    { 
        int32_t l_52 = 0xE043BC77L;
        l_60 &= (((safe_lshift_func_int8_t_s_u(l_52, 3)) , (((l_52 = (((safe_div_func_int64_t_s_s((safe_lshift_func_uint8_t_u_s(l_42[0], g_41.f0.f2)), (safe_add_func_uint64_t_u_u((l_42[3] ^ g_41.f3), (-1L))))) >= p_23.f0) <= g_38[0].f2)) == g_41.f3) , l_59)) , g_41.f0.f2);
    }
    else
    { 
        uint8_t l_65 = 0xD2L;
        int32_t l_76[4][1][5] = {{{0L,(-2L),(-2L),0L,(-2L)}},{{0L,0L,0xA05E82EFL,0L,0L}},{{0xA05E82EFL,(-2L),0xA05E82EFL,0xA05E82EFL,(-2L)}},{{(-2L),0xA05E82EFL,0xA05E82EFL,(-2L),0xA05E82EFL}}};
        struct S3 l_90 = {1UL,4294967295UL,0x33L,0xFA0937D7L,0x50D96A5EL};
        int32_t l_98[4][2];
        int i, j, k;
        for (i = 0; i < 4; i++)
        {
            for (j = 0; j < 2; j++)
                l_98[i][j] = 0x9B21912DL;
        }
        if (((l_59.f2 > ((safe_rshift_func_int16_t_s_s((p_23.f2 ^ (((safe_lshift_func_int16_t_s_s(l_42[0], 8)) & 4294967291UL) > g_10)), 14)) || l_65)) <= p_21.f0))
        { 
            int8_t l_71 = 0xF7L;
            int32_t l_75 = (-9L);
            l_76[2][0][1] = (l_75 = ((safe_lshift_func_int16_t_s_s(p_21.f0, 12)) , (safe_lshift_func_int16_t_s_s((g_74 = ((((~1L) , l_71) == (((safe_div_func_uint32_t_u_u(g_41.f2, (-6L))) > p_23.f3) ^ p_23.f3)) && l_42[3])), 6))));
            g_38[1] = p_23;
        }
        else
        { 
            uint64_t l_81[4];
            int32_t l_82[5][2][5] = {{{(-4L),0xC3D1A69EL,2L,(-1L),(-1L)},{0xC178791AL,0xC3D1A69EL,0xC178791AL,0x16B2CFE5L,0xC3D1A69EL}},{{(-1L),0x5CC1C00AL,0x16B2CFE5L,(-1L),0x16B2CFE5L},{(-1L),(-1L),2L,0xC3D1A69EL,(-4L)}},{{0xC178791AL,(-4L),0x16B2CFE5L,0x16B2CFE5L,(-4L)},{(-4L),0x5CC1C00AL,0xC178791AL,(-4L),0x16B2CFE5L}},{{0xC3D1A69EL,(-4L),2L,(-4L),0xC3D1A69EL},{0xC178791AL,(-1L),0x5CC1C00AL,0x16B2CFE5L,(-1L)}},{{0xC3D1A69EL,0x5CC1C00AL,0x5CC1C00AL,0xC3D1A69EL,0x16B2CFE5L},{(-4L),0xC3D1A69EL,2L,(-1L),(-1L)}}};
            int32_t l_85 = 0x98E595DBL;
            int i, j, k;
            for (i = 0; i < 4; i++)
                l_81[i] = 18446744073709551615UL;
            if ((p_21.f0 <= ((safe_mul_func_uint16_t_u_u((safe_sub_func_uint64_t_u_u((l_82[1][0][2] = (l_81[1] = ((-1L) ^ l_59.f3))), (l_59.f0 |= (p_23.f3 = (safe_mul_func_uint16_t_u_u((l_85 , g_41.f1), 1UL)))))), g_38[0].f3)) > l_85)))
            { 
                l_76[2][0][1] = ((safe_rshift_func_int16_t_s_u(((g_38[0].f2 != (((18446744073709551615UL > (safe_mul_func_uint16_t_u_u(0x64ECL, (0x11L && g_41.f0.f0)))) | l_65) ^ g_38[0].f1)) > 0x70L), p_23.f0)) < 0x6C230793L);
                return l_90;
            }
            else
            { 
                struct S3 l_91 = {0UL,0xCBB58829L,0xC9L,0xED130E40L,0xE3ABEA0BL};
                return l_91;
            }
        }
        l_98[3][0] = (safe_rshift_func_int8_t_s_u((l_76[2][0][1] = ((safe_div_func_int8_t_s_s(g_38[0].f1, l_42[3])) || ((safe_mod_func_int64_t_s_s(((0UL <= g_41.f0.f1) != l_90.f1), g_38[0].f3)) , 0xFFDE1011L))), 6));
        l_98[3][0] &= (((safe_div_func_uint16_t_u_u((safe_mul_func_int8_t_s_s((g_41.f0.f3 = g_10), (((safe_lshift_func_uint16_t_u_s((safe_rshift_func_uint8_t_u_s(((g_107 , (p_23.f2 = (safe_add_func_uint32_t_u_u((safe_div_func_int8_t_s_s((safe_mod_func_uint64_t_u_u(p_23.f1, ((safe_mul_func_int8_t_s_s(p_23.f2, 4L)) & l_65))), 0xBDL)), g_38[0].f2)))) >= p_21.f0), g_41.f3)), g_74)) && (-1L)) < g_41.f0.f2))), g_107.f0.f3)) && 1UL) < g_107.f2);
    }
    g_119++;
    l_118 |= l_122;
    return l_123;
}



static uint64_t  func_27(int64_t  p_28, const uint64_t  p_29, struct S2  p_30, uint32_t  p_31)
{ 
    p_30 = g_38[0];
    return g_38[0].f3;
}





int test_main(void)
{
    int i, j, k;
    int print_hash_value = 0;

    platform_main_begin();
    crc32_gentab();
    func_1();
    transparent_crc(g_10, "g_10", print_hash_value);
    for (i = 0; i < 2; i++)
    {
        transparent_crc(g_38[i].f0, "g_38[i].f0", print_hash_value);
        transparent_crc(g_38[i].f1, "g_38[i].f1", print_hash_value);
        transparent_crc(g_38[i].f2, "g_38[i].f2", print_hash_value);
        transparent_crc(g_38[i].f3, "g_38[i].f3", print_hash_value);

    }
    transparent_crc(g_41.f0.f0, "g_41.f0.f0", print_hash_value);
    transparent_crc(g_41.f0.f1, "g_41.f0.f1", print_hash_value);
    transparent_crc(g_41.f0.f2, "g_41.f0.f2", print_hash_value);
    transparent_crc(g_41.f0.f3, "g_41.f0.f3", print_hash_value);
    transparent_crc(g_41.f1, "g_41.f1", print_hash_value);
    transparent_crc(g_41.f2, "g_41.f2", print_hash_value);
    transparent_crc(g_41.f3, "g_41.f3", print_hash_value);
    transparent_crc(g_74, "g_74", print_hash_value);
    transparent_crc(g_107.f0.f0, "g_107.f0.f0", print_hash_value);
    transparent_crc(g_107.f0.f1, "g_107.f0.f1", print_hash_value);
    transparent_crc(g_107.f0.f2, "g_107.f0.f2", print_hash_value);
    transparent_crc(g_107.f0.f3, "g_107.f0.f3", print_hash_value);
    transparent_crc(g_107.f1, "g_107.f1", print_hash_value);
    transparent_crc(g_107.f2, "g_107.f2", print_hash_value);
    transparent_crc(g_107.f3, "g_107.f3", print_hash_value);
    transparent_crc(g_116, "g_116", print_hash_value);
    transparent_crc(g_119, "g_119", print_hash_value);
    transparent_crc(g_149.f0, "g_149.f0", print_hash_value);
    transparent_crc(g_149.f1, "g_149.f1", print_hash_value);
    transparent_crc(g_149.f2, "g_149.f2", print_hash_value);
    for (i = 0; i < 3; i++)
    {
        transparent_crc(g_150[i], "g_150[i]", print_hash_value);

    }
    for (i = 0; i < 2; i++)
    {
        for (j = 0; j < 5; j++)
        {
            for (k = 0; k < 5; k++)
            {
                transparent_crc(g_151[i][j][k], "g_151[i][j][k]", print_hash_value);

            }
        }
    }
    transparent_crc(g_159, "g_159", print_hash_value);
    transparent_crc(g_161, "g_161", print_hash_value);
    transparent_crc(g_162, "g_162", print_hash_value);
    transparent_crc(g_184, "g_184", print_hash_value);
    transparent_crc(g_227, "g_227", print_hash_value);
    transparent_crc(g_251, "g_251", print_hash_value);
    transparent_crc(g_252, "g_252", print_hash_value);
    transparent_crc(g_266.f0, "g_266.f0", print_hash_value);
    for (i = 0; i < 1; i++)
    {
        for (j = 0; j < 2; j++)
        {
            for (k = 0; k < 5; k++)
            {
                transparent_crc(g_351[i][j][k], "g_351[i][j][k]", print_hash_value);

            }
        }
    }
    return (int)(crc32_context ^ 0xFFFFFFFFUL);
}
