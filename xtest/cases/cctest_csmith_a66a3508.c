// SPDX-License-Identifier: GPL-3.0
// cctest_csmith_a66a3508.c --- cctest case csmith_a66a3508 (csmith seed 2791978248)
// Copyright (c) 2026 Jakob Kastelic

/* @expect 0x3e4c5381 */
/* @exp_ticks 0x2023 */
/* @sim_err 4554 */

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

// Options:   -s 2791978248 -o /tmp/csmith_gen_9kwr4y6v/csmith.c --concise --no-pointers --no-bitfields --max-funcs 4 --max-block-size 3 --max-block-depth 3 --max-expr-complexity 5 --max-array-dim 3 --max-array-len-per-dim 5 --max-struct-fields 6 --max-union-fields 4

static long __undefined;


#pragma pack(push)
#pragma pack(1)
struct S0 {
   volatile uint32_t  f0;
   const uint16_t  f1;
   int8_t  f2;
};
#pragma pack(pop)

union U1 {
   struct S0  f0;
   struct S0  f1;
   const volatile uint16_t  f2;
};

union U2 {
   int8_t  f0;
   volatile uint8_t  f1;
   int64_t  f2;
   int16_t  f3;
};

union U3 {
   volatile uint16_t  f0;
   int32_t  f1;
   int16_t  f2;
   const int8_t  f3;
};

union U4 {
   uint16_t  f0;
   struct S0  f1;
   int32_t  f2;
   const int32_t  f3;
};

union U5 {
   int32_t  f0;
};


static volatile uint64_t g_2[4] = {0x831D26EC17E5C285LL,0x831D26EC17E5C285LL,0x831D26EC17E5C285LL,0x831D26EC17E5C285LL};
static int32_t g_3 = (-1L);
static volatile int32_t g_18 = 0x4B5E4957L;
static volatile int32_t g_19 = 0xE360DE57L;
static int32_t g_20 = 0x11E2DB80L;
static int32_t g_23 = 0xC58F5537L;
static volatile union U1 g_38 = {{0UL,0xD982L,0xC9L}};
static union U4 g_39 = {0xA4E7L};
static volatile struct S0 g_47 = {0x65901810L,0xBC64L,0L};
static volatile union U5 g_56 = {0L};
static union U2 g_57 = {5L};
static volatile union U4 g_72 = {0xB8EBL};
static volatile uint32_t g_89[3][1] = {{0UL},{0UL},{0UL}};
static union U5 g_123[5] = {{0xC8C377FAL},{0xC8C377FAL},{0xC8C377FAL},{0xC8C377FAL},{0xC8C377FAL}};
static uint32_t g_124 = 3UL;
static union U4 g_135 = {0x1E6CL};
static uint8_t g_140 = 247UL;
static volatile union U3 g_153 = {0xED04L};
static union U4 g_175 = {0xC14CL};
static union U5 g_252 = {0x68FBE2ECL};



static union U1  func_1(void);
static int8_t  func_7(union U5  p_8, uint64_t  p_9, uint16_t  p_10, int8_t  p_11);
static union U5  func_12(const int32_t  p_13, uint64_t  p_14);
static int8_t  func_28(union U5  p_29, uint16_t  p_30);




static union U1  func_1(void)
{ 
    const uint16_t l_15 = 0x4114L;
    int32_t l_344 = 0xC249A5B3L;
    uint32_t l_356 = 0x0C997590L;
    g_2[3] = 1L;
    for (g_3 = 29; (g_3 != 22); --g_3)
    { 
        int32_t l_343 = 0x192D8548L;
        l_343 = (safe_unary_minus_func_int8_t_s(func_7(func_12(l_15, g_2[3]), ((g_252 = g_123[3]) , l_15), g_175.f0, g_3)));
    }
    for (g_135.f2 = 0; (g_135.f2 <= 3); g_135.f2 += 1)
    { 
        l_344 = 0x1627D106L;
        for (g_23 = 3; (g_23 >= 0); g_23 -= 1)
        { 
            const int32_t l_355 = (-9L);
            int i;
            g_20 = ((g_2[g_135.f2] && (g_175.f0 < ((safe_lshift_func_uint8_t_u_u((g_135.f3 || ((safe_rshift_func_int8_t_s_s((safe_div_func_uint16_t_u_u(((safe_mul_func_int8_t_s_s(0x92L, l_355)) & l_356), 0xF9CBL)), l_355)) <= g_23)), l_355)) & 5L))) <= 255UL);
            l_344 = (g_39.f2 = (safe_sub_func_uint8_t_u_u(1UL, (safe_mul_func_uint8_t_u_u(g_135.f3, l_344)))));
        }
        if (l_344)
            break;
    }
    return g_38;
}



static int8_t  func_7(union U5  p_8, uint64_t  p_9, uint16_t  p_10, int8_t  p_11)
{ 
    uint32_t l_255 = 3UL;
    uint8_t l_262 = 0x9EL;
    int32_t l_281 = 0L;
    int32_t l_329 = 1L;
    if ((((safe_rshift_func_uint16_t_u_s(l_255, (safe_add_func_uint64_t_u_u(1UL, (safe_add_func_int16_t_s_s((safe_rshift_func_uint8_t_u_s(0xC5L, (l_262 <= (-9L)))), l_255)))))) | p_11) < 2UL))
    { 
        uint32_t l_264[5][1];
        int32_t l_284[4][4][5] = {{{0x576FCFDCL,0x81B2D838L,0x81B2D838L,0x576FCFDCL,1L},{0L,0x81B2D838L,0L,(-5L),0x576FCFDCL},{(-1L),1L,0L,0x20C0B13EL,2L},{0L,0x18AA5284L,(-1L),(-5L),(-5L)}},{{0x18AA5284L,(-1L),0x18AA5284L,0x576FCFDCL,(-7L)},{0x18AA5284L,0x1121BBF2L,0x20C0B13EL,(-1L),1L},{0L,(-1L),1L,0x81B2D838L,(-5L)},{(-1L),0x20C0B13EL,1L,0L,1L}},{{0x1945D7D1L,0x1945D7D1L,1L,0x81B2D838L,1L},{0x18AA5284L,2L,0x4FBD2D9BL,0x81ED5E96L,(-5L)},{0x17A308BBL,0x81ED5E96L,0x1945D7D1L,1L,0L},{1L,2L,0x576FCFDCL,0x576FCFDCL,2L}},{{(-5L),0x1945D7D1L,0L,0x576FCFDCL,0x20C0B13EL},{0x1121BBF2L,0x20C0B13EL,(-1L),1L,0x81ED5E96L},{0x81B2D838L,0x4FBD2D9BL,0L,0x81ED5E96L,0x18AA5284L},{0x1121BBF2L,0x81B2D838L,0x18AA5284L,0x81B2D838L,0x1121BBF2L}}};
        int i, j, k;
        for (i = 0; i < 5; i++)
        {
            for (j = 0; j < 1; j++)
                l_264[i][j] = 18446744073709551615UL;
        }
        p_8.f0 ^= ((((((+(l_264[2][0] <= ((safe_lshift_func_uint8_t_u_s((0L ^ (g_140 = ((safe_mod_func_uint32_t_u_u(((g_3 && ((safe_div_func_int64_t_s_s((safe_div_func_int16_t_s_s(((g_124 = (safe_sub_func_uint64_t_u_u((g_38.f2 == g_57.f0), g_20))) ^ g_252.f0), g_140)), g_252.f0)) , 2UL)) & 9UL), 0x8198E80CL)) || 0x540DA225B38493D4LL))), 0)) <= l_264[2][0]))) == p_11) >= 7L) != 0x2EL) >= 0xDA8FL) >= l_262);
        for (g_252.f0 = 0; (g_252.f0 <= 0); g_252.f0 += 1)
        { 
            int32_t l_293 = 0L;
            int i;
            g_20 = (-5L);
            g_123[1].f0 = ((safe_sub_func_int64_t_s_s((safe_sub_func_uint64_t_u_u((((((safe_lshift_func_int8_t_s_s(((l_281 = g_2[(g_252.f0 + 3)]) && p_8.f0), 7)) ^ (l_284[2][1][4] = (g_39.f0 >= (safe_mul_func_uint16_t_u_u(((l_262 < g_20) == g_124), 0UL))))) , 0x2858AB29L) , 1UL) > 0xDA16F4BAL), p_8.f0)), 0UL)) == p_11);
            for (g_39.f1.f2 = 0; (g_39.f1.f2 >= 0); g_39.f1.f2 -= 1)
            { 
                int i, j;
                g_23 = (safe_add_func_uint16_t_u_u((safe_add_func_uint16_t_u_u((p_10 ^= p_11), ((safe_lshift_func_int16_t_s_s(g_19, 7)) != p_8.f0))), (safe_sub_func_int8_t_s_s((((((0x265BL > l_264[4][0]) , p_8.f0) < g_252.f0) < l_255) != l_293), 4UL))));
            }
        }
    }
    else
    { 
        uint16_t l_302[2];
        int32_t l_305 = 0x63081A09L;
        int32_t l_328 = (-1L);
        int8_t l_336[3];
        int i;
        for (i = 0; i < 2; i++)
            l_302[i] = 0x499CL;
        for (i = 0; i < 3; i++)
            l_336[i] = 0xB4L;
        g_23 &= (0x678E9633L | (((0UL != (safe_sub_func_int32_t_s_s((safe_rshift_func_int16_t_s_u((safe_add_func_uint16_t_u_u(((((safe_mul_func_uint8_t_u_u(0UL, ((l_302[1]++) , (0x700EL && 0xC0EDL)))) < l_305) && 7UL) , 0xB32BL), l_305)), l_255)), 8L))) > p_8.f0) >= g_19));
        for (g_135.f1.f2 = 0; (g_135.f1.f2 <= 29); ++g_135.f1.f2)
        { 
            int32_t l_319 = 0x7C696D4DL;
            int32_t l_320 = 4L;
            int32_t l_337 = 0x6293FC56L;
            for (g_175.f1.f2 = 3; (g_175.f1.f2 >= 0); g_175.f1.f2 -= 1)
            { 
                int32_t l_327 = (-1L);
                int i;
                l_329 &= ((safe_mod_func_uint64_t_u_u((l_319 = (((!(l_305 = (0x34A2L < (l_327 = (safe_rshift_func_int8_t_s_s(((((l_281 = ((((safe_sub_func_uint16_t_u_u(((((safe_lshift_func_int16_t_s_u((safe_sub_func_uint8_t_u_u(((p_9 |= (l_320 ^= l_319)) >= ((!(safe_lshift_func_uint16_t_u_s(((safe_sub_func_int64_t_s_s((p_8.f0 <= (~l_262)), l_327)) == l_328), 6))) == 18446744073709551606UL)), 1L)), g_38.f0.f1)) <= p_8.f0) , g_252.f0) == l_327), g_23)) <= 0UL) & p_8.f0) , 9L)) >= g_252.f0) , g_23) > 0x37C1L), 4)))))) || l_302[1]) , p_9)), 0xAF17E0B46ECC8533LL)) > p_11);
                if (g_38.f0.f2)
                    continue;
                p_8.f0 = (p_10 > (safe_add_func_uint32_t_u_u((safe_sub_func_int16_t_s_s((l_281 = (safe_mod_func_int64_t_s_s(((l_336[2] = 0xFF0B4441L) != 4294967288UL), p_9))), 0x020AL)), l_337)));
            }
            return l_336[1];
        }
    }
    l_281 |= (safe_lshift_func_uint16_t_u_u((safe_lshift_func_int16_t_s_u(((!g_47.f2) < l_329), 14)), 13));
    return g_38.f0.f2;
}



static union U5  func_12(const int32_t  p_13, uint64_t  p_14)
{ 
    int32_t l_65 = 0x78403027L;
    int32_t l_67 = 0x89175669L;
    int32_t l_87 = 0x33AA3A0AL;
    int32_t l_88[3][5][2] = {{{(-1L),0xA34DBBD8L},{0xA34DBBD8L,(-1L)},{0xFDFBAD29L,(-7L)},{0xFDFBAD29L,(-1L)},{0xA34DBBD8L,0xA34DBBD8L}},{{(-1L),0xFDFBAD29L},{(-7L),0xFDFBAD29L},{(-1L),0xA34DBBD8L},{0xA34DBBD8L,(-1L)},{0xFDFBAD29L,(-7L)}},{{0xFDFBAD29L,(-1L)},{0xA34DBBD8L,0xA34DBBD8L},{(-1L),0xFDFBAD29L},{(-7L),0xFDFBAD29L},{(-1L),0xA34DBBD8L}}};
    uint64_t l_98 = 18446744073709551608UL;
    int8_t l_107 = 0x6AL;
    uint16_t l_217[1][5][4] = {{{0x3155L,0x3155L,0x3155L,0x3155L},{0x3155L,0x3155L,0x3155L,0x3155L},{0x3155L,0x3155L,0x3155L,0x3155L},{0x3155L,0x3155L,0x3155L,0x3155L},{0x3155L,0x3155L,0x3155L,0x3155L}}};
    union U5 l_251 = {0L};
    int i, j, k;
    for (p_14 = 0; (p_14 <= 21); p_14 = safe_add_func_int16_t_s_s(p_14, 1))
    { 
        uint64_t l_66[5][2] = {{18446744073709551615UL,18446744073709551615UL},{18446744073709551615UL,18446744073709551615UL},{18446744073709551615UL,18446744073709551615UL},{18446744073709551615UL,18446744073709551615UL},{18446744073709551615UL,18446744073709551615UL}};
        uint16_t l_83 = 1UL;
        int32_t l_86 = 0L;
        int i, j;
        for (g_20 = 1; (g_20 <= (-3)); --g_20)
        { 
            int32_t l_85[3];
            int i;
            for (i = 0; i < 3; i++)
                l_85[i] = 0x112DD267L;
            for (g_23 = 0; (g_23 <= 27); g_23 = safe_add_func_uint64_t_u_u(g_23, 1))
            { 
                union U5 l_31[3][2][5] = {{{{0xE3D4752EL},{0xE3D4752EL},{0xE3D4752EL},{0xE3D4752EL},{0xE3D4752EL}},{{1L},{1L},{1L},{1L},{1L}}},{{{0xE3D4752EL},{0xE3D4752EL},{0xE3D4752EL},{0xE3D4752EL},{0xE3D4752EL}},{{1L},{1L},{1L},{1L},{1L}}},{{{0xE3D4752EL},{0xE3D4752EL},{0xE3D4752EL},{0xE3D4752EL},{0xE3D4752EL}},{{1L},{1L},{1L},{1L},{1L}}}};
                int32_t l_84 = 0xA90BB50BL;
                int i, j, k;
                l_67 = (((safe_rshift_func_uint16_t_u_u(g_23, (l_65 = (func_28(l_31[1][0][3], ((!(safe_sub_func_uint8_t_u_u((g_19 > p_14), 8L))) || 0xECDC0F1FA6F63EEDLL)) & l_31[1][0][3].f0)))) ^ g_3) | l_66[2][0]);
                g_18 = (safe_mod_func_int8_t_s_s(0xE6L, (g_39.f1.f2 = (l_86 = (safe_mul_func_int8_t_s_s((g_72 , (!(safe_rshift_func_uint16_t_u_u((safe_sub_func_int64_t_s_s((l_31[1][0][3].f0 = (((safe_lshift_func_int8_t_s_u((safe_unary_minus_func_int64_t_s((safe_mul_func_uint64_t_u_u((((l_67 &= ((-1L) <= (g_57.f2 = g_2[3]))) , p_14) > 6L), 0L)))), l_83)) > g_23) ^ g_39.f0)), l_84)), l_85[2])))), p_13))))));
            }
        }
        g_89[1][0]++;
        g_23 = (-5L);
    }
    for (g_23 = (-2); (g_23 >= (-15)); g_23--)
    { 
        int8_t l_101 = 2L;
        int32_t l_105 = 0x6612900EL;
        int32_t l_111 = (-6L);
        for (g_39.f1.f2 = (-9); (g_39.f1.f2 >= (-1)); ++g_39.f1.f2)
        { 
            int8_t l_96[3][4];
            int32_t l_109 = 0x94C0DA39L;
            int32_t l_112 = 7L;
            int32_t l_113[1][5] = {{0xF75AEE60L,0xF75AEE60L,0xF75AEE60L,0xF75AEE60L,0xF75AEE60L}};
            uint64_t l_114 = 0x7A75AA8E54492987LL;
            int i, j;
            for (i = 0; i < 3; i++)
            {
                for (j = 0; j < 4; j++)
                    l_96[i][j] = 1L;
            }
            if ((l_96[0][1] = l_88[2][4][1]))
            { 
                int32_t l_97 = 0x679C8A6FL;
                l_98++;
                if (g_38.f2)
                    break;
            }
            else
            { 
                int32_t l_102 = 1L;
                int32_t l_103 = 0xAF010A37L;
                int32_t l_104 = 0x18324626L;
                int32_t l_106 = 0x6F1E529FL;
                int32_t l_108 = 0L;
                int32_t l_110 = (-6L);
                --l_114;
                l_108 = (p_14 & (safe_lshift_func_int8_t_s_u(((l_111 = g_89[1][0]) == (l_103 = g_3)), l_87)));
                l_67 |= ((((l_106 = ((safe_mod_func_int64_t_s_s(g_38.f2, (-1L))) != (safe_sub_func_int16_t_s_s((g_123[1] , 4L), l_103)))) >= 65531UL) | 0xF06FB93DB6BE6058LL) >= g_123[1].f0);
            }
            l_87 &= ((((p_14 != ((g_124 = g_23) && (safe_div_func_uint16_t_u_u(((g_56 , (((l_105 |= (((safe_lshift_func_int16_t_s_s((safe_div_func_int32_t_s_s((((3UL & p_13) | 4294967295UL) ^ 0L), l_67)), 12)) , g_38.f1.f0) & 0x834994D0L)) | l_111) < l_96[2][2])) & l_101), l_88[2][1][0])))) & 1UL) ^ g_20) || l_88[2][1][0]);
        }
        if (p_14)
            break;
    }
    if ((safe_div_func_int64_t_s_s(((g_38 , (l_88[2][1][0] = l_98)) && (safe_add_func_uint8_t_u_u(249UL, p_13))), l_87)))
    { 
        uint64_t l_149 = 18446744073709551615UL;
        union U5 l_155 = {0xA5A4E873L};
        uint8_t l_158 = 0xDCL;
        if (((g_135 , (safe_mod_func_int64_t_s_s((safe_rshift_func_int16_t_s_u(g_72.f0, 9)), (g_140 = 18446744073709551615UL)))) <= ((safe_div_func_uint8_t_u_u((safe_rshift_func_uint16_t_u_s(((safe_sub_func_uint16_t_u_u(((safe_div_func_int8_t_s_s(l_149, (-1L))) || g_3), g_3)) && l_107), g_135.f0)), g_57.f0)) | l_149)))
        { 
            uint64_t l_150 = 0xBCE0EE989E982BA9LL;
            int32_t l_154 = 0xD5004DB1L;
            int32_t l_156 = 0x01D18703L;
            int32_t l_157 = 0xA3BC6B9CL;
            ++l_150;
            l_154 = (l_87 = (l_88[0][4][1] & (g_153 , (g_135.f0 = 0xE900L))));
            if (g_39.f0)
            { 
                return l_155;
            }
            else
            { 
                l_158++;
            }
        }
        else
        { 
            uint16_t l_183 = 7UL;
            int32_t l_204 = (-1L);
            if (((safe_rshift_func_uint16_t_u_u(p_14, p_13)) >= ((safe_mul_func_int8_t_s_s(p_13, ((safe_sub_func_uint16_t_u_u((g_38.f1.f0 || 1UL), l_88[2][1][0])) >= 0L))) , 1UL)))
            { 
                int32_t l_176 = 0x2626EB52L;
                int32_t l_205 = 0x50F72682L;
                l_87 &= (p_13 <= ((safe_mul_func_int8_t_s_s(((p_14 != (safe_mul_func_int16_t_s_s(((0UL | ((((safe_div_func_uint32_t_u_u((g_175 , l_67), p_14)) | g_124) >= 6L) , p_14)) <= 0L), (-6L)))) == g_123[1].f0), g_123[1].f0)) < l_176));
                l_205 = (g_39.f2 = ((((safe_mod_func_int8_t_s_s((l_204 &= (((safe_mod_func_int16_t_s_s(((l_183--) < ((safe_unary_minus_func_int64_t_s((safe_mul_func_uint8_t_u_u((!((safe_mod_func_int32_t_s_s((safe_div_func_int16_t_s_s((safe_lshift_func_uint16_t_u_u(0x4E33L, (((safe_mod_func_uint64_t_u_u((safe_rshift_func_uint16_t_u_s((safe_lshift_func_uint16_t_u_s(p_14, (safe_sub_func_int32_t_s_s((g_20 = 0x6B95E14EL), (0x342E7D5C82D1F4F5LL || l_65))))), 8)), g_72.f0)) , g_38.f2) ^ l_155.f0))), p_14)), 0x9ADA1A68L)) >= 0xB1L)), 0UL)))) & 0L)), 0x4B52L)) , 1L) & g_57.f0)), p_13)) | 0x879365D8L) , l_176) >= l_158));
            }
            else
            { 
                uint8_t l_208[4];
                union U5 l_211 = {0x248F7BE4L};
                int i;
                for (i = 0; i < 4; i++)
                    l_208[i] = 6UL;
                g_19 = ((safe_mul_func_uint8_t_u_u((l_208[3] ^ (safe_rshift_func_uint8_t_u_u((0UL & (l_204 = (l_211 , (safe_rshift_func_uint16_t_u_s((+((l_211.f0 = (safe_add_func_int8_t_s_s(2L, g_89[0][0]))) | l_155.f0)), g_23))))), 5))), l_208[0])) < l_217[0][0][2]);
                l_204 = 0xDA58D7D7L;
            }
        }
        l_155.f0 = (g_153 , (safe_add_func_uint32_t_u_u(p_14, (((safe_div_func_uint64_t_u_u((safe_add_func_int32_t_s_s(g_38.f1.f2, ((((((safe_sub_func_uint32_t_u_u(l_217[0][4][2], g_124)) && l_155.f0) , g_39.f0) & 0x86392380L) & g_140) >= l_155.f0))), l_88[2][1][0])) & p_14) || 0xE6ADL))));
        for (g_135.f1.f2 = 0; (g_135.f1.f2 <= (-3)); g_135.f1.f2 = safe_sub_func_uint16_t_u_u(g_135.f1.f2, 3))
        { 
            return g_56;
        }
    }
    else
    { 
        uint64_t l_234[5][1][3] = {{{0x4F6D35079E519520LL,0x4F6D35079E519520LL,6UL}},{{0x9F8BE0D85DCC5815LL,0x9F8BE0D85DCC5815LL,0x91A8147CEE369ADFLL}},{{0x4F6D35079E519520LL,0x4F6D35079E519520LL,6UL}},{{0x9F8BE0D85DCC5815LL,0x9F8BE0D85DCC5815LL,0x91A8147CEE369ADFLL}},{{0x4F6D35079E519520LL,0x4F6D35079E519520LL,6UL}}};
        int i, j, k;
        if (((safe_sub_func_int64_t_s_s((g_57.f2 = (l_67 |= ((safe_mul_func_int8_t_s_s(((safe_add_func_int32_t_s_s((l_217[0][0][2] >= l_234[3][0][1]), (safe_mul_func_int8_t_s_s((safe_lshift_func_int8_t_s_u(((safe_sub_func_int16_t_s_s(((safe_lshift_func_int16_t_s_s((safe_rshift_func_uint16_t_u_s(((safe_mod_func_int16_t_s_s((safe_add_func_int64_t_s_s(l_217[0][0][2], l_65)), p_13)) || g_124), 0)), 15)) == 0xCDL), g_72.f0)) <= 4294967294UL), 2)), 0xF2L)))) <= g_124), g_175.f0)) > 0L))), l_87)) || g_3))
        { 
            union U5 l_249 = {0x55E4C580L};
            return l_249;
        }
        else
        { 
            int32_t l_250 = 2L;
            l_250 = l_65;
        }
    }
    return l_251;
}



static int8_t  func_28(union U5  p_29, uint16_t  p_30)
{ 
    int16_t l_35 = (-7L);
    int32_t l_55 = 8L;
    l_35 = 0x7A0D7C8AL;
    for (p_29.f0 = 0; (p_29.f0 <= 3); p_29.f0 += 1)
    { 
        uint64_t l_48[4][3] = {{0xA065BBD97C2923F8LL,0xA065BBD97C2923F8LL,0x8E4340421A16747BLL},{0xA065BBD97C2923F8LL,0xA065BBD97C2923F8LL,0x8E4340421A16747BLL},{0xA065BBD97C2923F8LL,0xA065BBD97C2923F8LL,0x8E4340421A16747BLL},{0xA065BBD97C2923F8LL,0xA065BBD97C2923F8LL,0x8E4340421A16747BLL}};
        int32_t l_58 = 0x3FCEEEC8L;
        int32_t l_62 = 0x10705E77L;
        int32_t l_63 = 0x2359916AL;
        int32_t l_64[4][4][2] = {{{1L,0x90E7AF82L},{0xD701FB03L,0x90E7AF82L},{1L,0x8A60B10FL},{0x8A60B10FL,1L}},{{0x90E7AF82L,0xD701FB03L},{0x90E7AF82L,1L},{0x8A60B10FL,0x8A60B10FL},{1L,0x90E7AF82L}},{{0xD701FB03L,0x90E7AF82L},{1L,0x8A60B10FL},{0x8A60B10FL,1L},{0x90E7AF82L,0x2A19D8D7L}},{{1L,0xD701FB03L},{0xF8D9E2CDL,0xF8D9E2CDL},{0xD701FB03L,1L},{0x2A19D8D7L,1L}}};
        int i, j, k;
        for (p_30 = 0; (p_30 <= 3); p_30 += 1)
        { 
            int64_t l_36[1][5];
            int64_t l_46[2];
            int i, j;
            for (i = 0; i < 1; i++)
            {
                for (j = 0; j < 5; j++)
                    l_36[i][j] = 0x140A9711F64DB2A9LL;
            }
            for (i = 0; i < 2; i++)
                l_46[i] = 0x91B167519BA600ACLL;
            for (l_35 = 3; (l_35 >= 0); l_35 -= 1)
            { 
                uint64_t l_37 = 0x53649D95921BA52BLL;
                l_37 |= l_36[0][1];
            }
            l_46[0] = (g_39.f2 = ((g_38 , (((g_39 , g_2[0]) == ((safe_rshift_func_uint16_t_u_u((safe_lshift_func_int16_t_s_u((safe_rshift_func_uint8_t_u_s((6UL | 0x8566L), 3)), l_36[0][3])), 3)) != l_36[0][3])) , g_38.f2)) & g_3));
        }
        l_55 = (g_47 , (l_48[0][1] <= (((((g_38.f0.f0 == (((g_39.f1.f2 = (safe_div_func_uint32_t_u_u(((safe_rshift_func_int8_t_s_s(((safe_mod_func_uint16_t_u_u((p_30 < p_29.f0), g_23)) & p_29.f0), p_29.f0)) && p_29.f0), 9L))) > l_48[0][0]) && 0x9A24L)) ^ g_20) | l_48[0][1]) != g_20) >= l_48[1][1])));
        l_64[3][0][0] &= (((g_56 , g_57) , (l_58 = l_35)) <= (safe_unary_minus_func_uint32_t_u((l_63 = (safe_rshift_func_int8_t_s_s(l_62, 2))))));
    }
    return g_38.f2;
}





int test_main(void)
{
    int i, j;
    int print_hash_value = 0;

    platform_main_begin();
    crc32_gentab();
    func_1();
    for (i = 0; i < 4; i++)
    {
        transparent_crc(g_2[i], "g_2[i]", print_hash_value);

    }
    transparent_crc(g_3, "g_3", print_hash_value);
    transparent_crc(g_18, "g_18", print_hash_value);
    transparent_crc(g_19, "g_19", print_hash_value);
    transparent_crc(g_20, "g_20", print_hash_value);
    transparent_crc(g_23, "g_23", print_hash_value);
    transparent_crc(g_38.f0.f0, "g_38.f0.f0", print_hash_value);
    transparent_crc(g_38.f0.f1, "g_38.f0.f1", print_hash_value);
    transparent_crc(g_38.f0.f2, "g_38.f0.f2", print_hash_value);
    transparent_crc(g_38.f1.f0, "g_38.f1.f0", print_hash_value);
    transparent_crc(g_38.f1.f1, "g_38.f1.f1", print_hash_value);
    transparent_crc(g_38.f1.f2, "g_38.f1.f2", print_hash_value);
    transparent_crc(g_38.f2, "g_38.f2", print_hash_value);
    transparent_crc(g_39.f0, "g_39.f0", print_hash_value);
    transparent_crc(g_47.f0, "g_47.f0", print_hash_value);
    transparent_crc(g_47.f1, "g_47.f1", print_hash_value);
    transparent_crc(g_47.f2, "g_47.f2", print_hash_value);
    transparent_crc(g_56.f0, "g_56.f0", print_hash_value);
    transparent_crc(g_57.f0, "g_57.f0", print_hash_value);
    transparent_crc(g_57.f1, "g_57.f1", print_hash_value);
    transparent_crc(g_72.f0, "g_72.f0", print_hash_value);
    for (i = 0; i < 3; i++)
    {
        for (j = 0; j < 1; j++)
        {
            transparent_crc(g_89[i][j], "g_89[i][j]", print_hash_value);

        }
    }
    for (i = 0; i < 5; i++)
    {
        transparent_crc(g_123[i].f0, "g_123[i].f0", print_hash_value);

    }
    transparent_crc(g_124, "g_124", print_hash_value);
    transparent_crc(g_135.f0, "g_135.f0", print_hash_value);
    transparent_crc(g_135.f2, "g_135.f2", print_hash_value);
    transparent_crc(g_135.f3, "g_135.f3", print_hash_value);
    transparent_crc(g_140, "g_140", print_hash_value);
    transparent_crc(g_153.f0, "g_153.f0", print_hash_value);
    transparent_crc(g_153.f2, "g_153.f2", print_hash_value);
    transparent_crc(g_153.f3, "g_153.f3", print_hash_value);
    transparent_crc(g_175.f0, "g_175.f0", print_hash_value);
    transparent_crc(g_252.f0, "g_252.f0", print_hash_value);
    return (int)(crc32_context ^ 0xFFFFFFFFUL);
}
