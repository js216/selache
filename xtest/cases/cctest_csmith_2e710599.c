// SPDX-License-Identifier: GPL-3.0
// cctest_csmith_2e710599.c --- cctest case csmith_2e710599 (csmith seed 779158937)
// Copyright (c) 2026 Jakob Kastelic

/* @expect 0xec67867d */
/* @exp_ticks 0xb0a */
/* @sim_err 10.86 */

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

// Options:   -s 779158937 -o /tmp/csmith_gen_zsr5dah5/csmith.c --concise --no-pointers --no-volatiles --no-volatile-pointers --no-bitfields --max-funcs 4 --max-block-size 3 --max-block-depth 3 --max-expr-complexity 5 --max-array-dim 3 --max-array-len-per-dim 5 --max-struct-fields 6 --max-union-fields 4

static long __undefined;


#pragma pack(push)
#pragma pack(1)
struct S0 {
   const int32_t  f0;
   uint32_t  f1;
};
#pragma pack(pop)

union U1 {
   int8_t  f0;
};

union U2 {
   int8_t  f0;
   int8_t  f1;
};


static int32_t g_2 = (-1L);
static int32_t g_11 = 0xB752BF39L;
static int8_t g_25 = 1L;
static int64_t g_28 = 0L;
static uint64_t g_35[4] = {18446744073709551615UL,18446744073709551615UL,18446744073709551615UL,18446744073709551615UL};
static uint64_t g_37 = 0x3BBE75688AFC007DLL;
static uint8_t g_60 = 0x91L;
static struct S0 g_65 = {0xC8D62BADL,4294967295UL};
static uint8_t g_106 = 1UL;
static uint8_t g_107 = 0xC3L;
static uint16_t g_119 = 65532UL;
static union U1 g_121 = {0L};
static int32_t g_141 = 0x7480E966L;
static int32_t g_181 = (-2L);



static uint8_t  func_1(void);
static int32_t  func_5(int32_t  p_6, int8_t  p_7, int8_t  p_8, int32_t  p_9);
static union U2  func_40(struct S0  p_41, union U1  p_42, int64_t  p_43, const struct S0  p_44, uint16_t  p_45);
static struct S0  func_46(uint32_t  p_47, int64_t  p_48);




static uint8_t  func_1(void)
{ 
    int64_t l_12 = 0xD800F4D4E2095E04LL;
    int32_t l_13 = 0L;
    const struct S0 l_122[5][3][5] = {{{{0xD30BDFC5L,0x6C6A208CL},{0xD30BDFC5L,0x6C6A208CL},{0xD30BDFC5L,0x6C6A208CL},{0xD30BDFC5L,0x6C6A208CL},{0xD30BDFC5L,0x6C6A208CL}},{{0xD30BDFC5L,0x6C6A208CL},{0xD30BDFC5L,0x6C6A208CL},{0xD30BDFC5L,0x6C6A208CL},{0xD30BDFC5L,0x6C6A208CL},{0xD30BDFC5L,0x6C6A208CL}},{{0xD30BDFC5L,0x6C6A208CL},{0xD30BDFC5L,0x6C6A208CL},{0xD30BDFC5L,0x6C6A208CL},{0xD30BDFC5L,0x6C6A208CL},{0xD30BDFC5L,0x6C6A208CL}}},{{{0xD30BDFC5L,0x6C6A208CL},{0xD30BDFC5L,0x6C6A208CL},{0xD30BDFC5L,0x6C6A208CL},{0xD30BDFC5L,0x6C6A208CL},{0xD30BDFC5L,0x6C6A208CL}},{{0xD30BDFC5L,0x6C6A208CL},{0xD30BDFC5L,0x6C6A208CL},{0xD30BDFC5L,0x6C6A208CL},{0xD30BDFC5L,0x6C6A208CL},{0xD30BDFC5L,0x6C6A208CL}},{{0xD30BDFC5L,0x6C6A208CL},{0xD30BDFC5L,0x6C6A208CL},{0xD30BDFC5L,0x6C6A208CL},{0xD30BDFC5L,0x6C6A208CL},{0xD30BDFC5L,0x6C6A208CL}}},{{{0xD30BDFC5L,0x6C6A208CL},{0xD30BDFC5L,0x6C6A208CL},{0xD30BDFC5L,0x6C6A208CL},{0xD30BDFC5L,0x6C6A208CL},{0xD30BDFC5L,0x6C6A208CL}},{{0xD30BDFC5L,0x6C6A208CL},{0xD30BDFC5L,0x6C6A208CL},{0xD30BDFC5L,0x6C6A208CL},{0xD30BDFC5L,0x6C6A208CL},{0xD30BDFC5L,0x6C6A208CL}},{{0xD30BDFC5L,0x6C6A208CL},{0xD30BDFC5L,0x6C6A208CL},{0xD30BDFC5L,0x6C6A208CL},{0xD30BDFC5L,0x6C6A208CL},{0xD30BDFC5L,0x6C6A208CL}}},{{{0xD30BDFC5L,0x6C6A208CL},{0xD30BDFC5L,0x6C6A208CL},{0xD30BDFC5L,0x6C6A208CL},{0xD30BDFC5L,0x6C6A208CL},{0xD30BDFC5L,0x6C6A208CL}},{{0xD30BDFC5L,0x6C6A208CL},{0xD30BDFC5L,0x6C6A208CL},{0xD30BDFC5L,0x6C6A208CL},{0xD30BDFC5L,0x6C6A208CL},{0xD30BDFC5L,0x6C6A208CL}},{{0xD30BDFC5L,0x6C6A208CL},{0xD30BDFC5L,0x6C6A208CL},{0xD30BDFC5L,0x6C6A208CL},{0xD30BDFC5L,0x6C6A208CL},{0xD30BDFC5L,0x6C6A208CL}}},{{{0xD30BDFC5L,0x6C6A208CL},{0xD30BDFC5L,0x6C6A208CL},{0xD30BDFC5L,0x6C6A208CL},{0xD30BDFC5L,0x6C6A208CL},{0xD30BDFC5L,0x6C6A208CL}},{{0xD30BDFC5L,0x6C6A208CL},{0xD30BDFC5L,0x6C6A208CL},{0xD30BDFC5L,0x6C6A208CL},{0xD30BDFC5L,0x6C6A208CL},{0xD30BDFC5L,0x6C6A208CL}},{{0xD30BDFC5L,0x6C6A208CL},{0xD30BDFC5L,0x6C6A208CL},{0xD30BDFC5L,0x6C6A208CL},{0xD30BDFC5L,0x6C6A208CL},{0xD30BDFC5L,0x6C6A208CL}}}};
    int32_t l_184[1];
    int i, j, k;
    for (i = 0; i < 1; i++)
        l_184[i] = 0xED449BA7L;
    for (g_2 = 0; (g_2 < 17); g_2 = safe_add_func_uint16_t_u_u(g_2, 4))
    { 
        uint32_t l_10[4][5][4] = {{{0UL,0xE623B470L,0xA14C5530L,0xE623B470L},{0xA14C5530L,0xE623B470L,0UL,0x0A9F4F9AL},{0xE623B470L,0xB5D1CB6AL,8UL,0xA14C5530L},{0x4A11600DL,0xBF5F40E1L,0xBF5F40E1L,0x4A11600DL},{0x4A11600DL,0x0A9F4F9AL,8UL,0xDDCA2728L}},{{0xE623B470L,0x4A11600DL,0UL,0x45F5B1B6L},{0xA14C5530L,8UL,0xA14C5530L,0x45F5B1B6L},{0UL,0x4A11600DL,0xE623B470L,0xDDCA2728L},{8UL,0x0A9F4F9AL,0x4A11600DL,0x4A11600DL},{0xBF5F40E1L,0xBF5F40E1L,0x4A11600DL,0xA14C5530L}},{{8UL,0xB5D1CB6AL,0xE623B470L,0x0A9F4F9AL},{0UL,0xE623B470L,0xA14C5530L,0xE623B470L},{0xA14C5530L,0xE623B470L,0UL,0x0A9F4F9AL},{0xE623B470L,0xB5D1CB6AL,8UL,0xA14C5530L},{0x4A11600DL,0xBF5F40E1L,0xBF5F40E1L,0x4A11600DL}},{{0x4A11600DL,0x0A9F4F9AL,8UL,0xDDCA2728L},{0xE623B470L,0x4A11600DL,0UL,0x45F5B1B6L},{0xA14C5530L,8UL,0xA14C5530L,0x45F5B1B6L},{0UL,0x4A11600DL,0xE623B470L,0xDDCA2728L},{8UL,0x0A9F4F9AL,0x4A11600DL,0x4A11600DL}}};
        int32_t l_31[4][3][4] = {{{0xE376A952L,0xE376A952L,0xE376A952L,0xE376A952L},{0xE376A952L,0xE376A952L,0xE376A952L,0xE376A952L},{0xE376A952L,0xE376A952L,0xE376A952L,0xE376A952L}},{{0xE376A952L,0xE376A952L,0xE376A952L,0xE376A952L},{0xE376A952L,0xE376A952L,0xE376A952L,0xE376A952L},{0xE376A952L,0xE376A952L,0xE376A952L,0xE376A952L}},{{0xE376A952L,0xE376A952L,0xE376A952L,0xE376A952L},{0xE376A952L,0xE376A952L,0xE376A952L,0xE376A952L},{0xE376A952L,0xE376A952L,0xE376A952L,0xE376A952L}},{{0xE376A952L,0xE376A952L,0xE376A952L,0xE376A952L},{0xE376A952L,0xE376A952L,0xE376A952L,0xE376A952L},{0xE376A952L,0xE376A952L,0xE376A952L,0xE376A952L}}};
        int i, j, k;
        g_28 = func_5(g_2, ((1L != (l_12 = ((0x8CF4C59CDC345FE4LL ^ ((g_11 = ((((l_10[0][0][3] | 0x37AE9F90L) , 0x1054D8142C78EF8ALL) , 18446744073709551608UL) != l_10[0][0][3])) | l_10[0][0][3])) & g_2))) || (-1L)), g_2, l_13);
        for (g_11 = (-20); (g_11 == 18); g_11++)
        { 
            uint32_t l_32 = 18446744073709551615UL;
            int32_t l_36[3];
            int16_t l_59 = (-9L);
            int i;
            for (i = 0; i < 3; i++)
                l_36[i] = 0x58DB2EDFL;
            g_35[2] = (g_2 & (l_32--));
            g_37--;
            l_184[0] |= (g_28 | (func_40(func_46((l_36[0] ^= (safe_mul_func_int8_t_s_s(((g_37 > (((safe_lshift_func_uint16_t_u_s((safe_lshift_func_uint8_t_u_u((safe_sub_func_uint16_t_u_u((safe_lshift_func_uint8_t_u_u(((g_60 ^= l_59) ^ ((g_2 , l_10[0][0][3]) & g_25)), g_2)), g_35[2])), g_11)), 8)) , g_35[2]) >= g_35[2])) >= l_12), 0x6DL))), g_2), g_121, g_35[2], l_122[4][2][2], g_65.f0) , g_35[2]));
        }
    }
    return l_13;
}



static int32_t  func_5(int32_t  p_6, int8_t  p_7, int8_t  p_8, int32_t  p_9)
{ 
    uint32_t l_24[3][2][5] = {{{0UL,1UL,1UL,0UL,0UL},{4294967295UL,4294967293UL,4294967293UL,4294967295UL,4294967295UL}},{{0UL,1UL,1UL,0UL,0UL},{4294967295UL,4294967293UL,4294967293UL,4294967295UL,4294967295UL}},{{0UL,1UL,1UL,0UL,0UL},{4294967295UL,4294967293UL,4294967293UL,4294967295UL,4294967295UL}}};
    int i, j, k;
    p_9 = p_8;
    g_25 = (((((safe_sub_func_uint16_t_u_u(((safe_mul_func_int16_t_s_s(((safe_rshift_func_uint16_t_u_u(((safe_mod_func_uint64_t_u_u(8UL, g_11)) && (safe_lshift_func_int8_t_s_u(g_2, 5))), 11)) && (65535UL >= l_24[0][0][1])), 1L)) , 1UL), l_24[0][0][1])) ^ 0x60ECL) > g_2) < l_24[2][1][3]) , p_7);
    for (p_9 = (-13); (p_9 < (-23)); p_9--)
    { 
        if (p_8)
            break;
    }
    return l_24[0][0][4];
}



static union U2  func_40(struct S0  p_41, union U1  p_42, int64_t  p_43, const struct S0  p_44, uint16_t  p_45)
{ 
    uint32_t l_133 = 0x2B5784CDL;
    int8_t l_134[3];
    int32_t l_149[3];
    int32_t l_152[3];
    int32_t l_158[1][5];
    int32_t l_180 = (-10L);
    union U2 l_183 = {0x0CL};
    int i, j;
    for (i = 0; i < 3; i++)
        l_134[i] = 0xC0L;
    for (i = 0; i < 3; i++)
        l_149[i] = (-3L);
    for (i = 0; i < 3; i++)
        l_152[i] = 0L;
    for (i = 0; i < 1; i++)
    {
        for (j = 0; j < 5; j++)
            l_158[i][j] = 4L;
    }
lbl_168:
    for (g_121.f0 = 3; (g_121.f0 >= 0); g_121.f0 -= 1)
    { 
        uint8_t l_129[1];
        int i;
        for (i = 0; i < 1; i++)
            l_129[i] = 0x2BL;
        if (((g_35[g_121.f0] >= 1L) , ((safe_add_func_int16_t_s_s(((safe_mod_func_uint16_t_u_u(((safe_add_func_int32_t_s_s((l_129[0] , (!(safe_mul_func_uint8_t_u_u(((l_134[0] = l_133) == g_65.f0), p_44.f0)))), p_41.f0)) & p_43), 65531UL)) != 9UL), g_28)) <= l_133)))
        { 
            int16_t l_148 = 0L;
            int32_t l_150 = 0xE0842841L;
            if ((((((safe_unary_minus_func_uint16_t_u((safe_add_func_int8_t_s_s(((+((g_141 |= (safe_lshift_func_uint8_t_u_s(p_43, 1))) | (safe_add_func_uint8_t_u_u(((((0x0E56CCD6F842C222LL > (safe_mod_func_int8_t_s_s(((g_35[g_121.f0] & ((g_106 = (safe_div_func_int32_t_s_s(p_45, g_65.f1))) ^ g_35[2])) | p_45), l_148))) & g_37) != l_148) ^ p_42.f0), l_134[2])))) || l_149[0]), l_129[0])))) | 0x51L) | 0xBF989118L) > 18446744073709551612UL) != 9UL))
            { 
                g_141 |= g_106;
            }
            else
            { 
                union U2 l_151[5] = {{1L},{1L},{1L},{1L},{1L}};
                int i;
                l_150 = p_44.f1;
                return l_151[2];
            }
        }
        else
        { 
            l_152[0] = 0xB7E2076EL;
            if (p_42.f0)
                continue;
        }
    }
    if ((safe_sub_func_uint16_t_u_u((safe_add_func_uint8_t_u_u(((~((l_158[0][3] && (p_44.f1 < ((g_107 = (safe_add_func_int32_t_s_s(((safe_mul_func_uint16_t_u_u((safe_mul_func_int8_t_s_s((1L <= ((safe_add_func_int8_t_s_s(((g_141 = p_45) , 0xBAL), p_41.f0)) > g_25)), l_158[0][4])), g_119)) > p_42.f0), p_45))) < l_133))) , g_37)) | l_158[0][3]), p_42.f0)), 7L)))
    { 
        uint64_t l_167 = 0x3B926A7F400C7566LL;
        for (g_121.f0 = 0; (g_121.f0 <= 2); g_121.f0 += 1)
        { 
            uint32_t l_182[4] = {0x3A4458DFL,0x3A4458DFL,0x3A4458DFL,0x3A4458DFL};
            int i;
            for (p_41.f1 = 0; (p_41.f1 <= 2); p_41.f1 += 1)
            { 
                l_167 ^= 0L;
                if (p_45)
                    goto lbl_168;
            }
            g_141 ^= (safe_sub_func_int32_t_s_s((((l_134[g_121.f0] , (l_134[g_121.f0] != ((safe_div_func_int64_t_s_s((g_181 = (safe_mod_func_int32_t_s_s((l_180 = (((l_158[0][3] = (g_28 == (safe_div_func_int16_t_s_s(((!(g_107 = (((safe_lshift_func_uint16_t_u_s((l_152[0] |= 0x9D5CL), g_60)) >= p_45) < 0xCB60842E3BE2858DLL))) | 0xE43403C57956B0E9LL), l_158[0][3])))) == 0x3A565356L) & p_44.f0)), p_44.f0))), 0xE48530E6B9A31D65LL)) , g_2))) || 0xCFL) & 8L), l_182[1]));
        }
    }
    else
    { 
        if (p_41.f1)
            goto lbl_168;
    }
    return l_183;
}



static struct S0  func_46(uint32_t  p_47, int64_t  p_48)
{ 
    uint32_t l_68 = 0xB4D81485L;
    int32_t l_105 = 0xFEE68117L;
    int32_t l_114 = 0xE459F6D1L;
    int32_t l_115 = 0x76F3906CL;
    int32_t l_116 = 0x7F146A40L;
    struct S0 l_120[2][1] = {{{0L,6UL}},{{0L,6UL}}};
    int i, j;
    for (g_37 = 0; (g_37 >= 43); g_37 = safe_add_func_uint32_t_u_u(g_37, 2))
    { 
        int16_t l_86[4][1] = {{0xD833L},{1L},{0xD833L},{1L}};
        int i, j;
        for (g_60 = 0; (g_60 == 40); g_60 = safe_add_func_int64_t_s_s(g_60, 2))
        { 
            int16_t l_74 = 0xE375L;
            int32_t l_75 = (-3L);
            l_75 |= ((g_65 , ((safe_add_func_int64_t_s_s(l_68, (safe_div_func_uint64_t_u_u(((((g_25 = (safe_unary_minus_func_int32_t_s(((safe_sub_func_int16_t_s_s(((l_74 & (((l_74 , p_48) & g_37) ^ g_65.f0)) , 2L), l_74)) || g_28)))) && p_48) || l_68) != l_68), p_47)))) , g_65)) , (-10L));
            l_86[2][0] = (safe_add_func_int32_t_s_s((-7L), (safe_rshift_func_int8_t_s_u((g_28 >= (safe_lshift_func_uint8_t_u_u((((safe_mod_func_uint8_t_u_u(l_75, l_75)) , 0xC227L) == 0UL), l_68))), p_48))));
        }
        if (p_47)
            break;
        g_107 = (safe_rshift_func_uint8_t_u_u((++g_60), (safe_mul_func_int16_t_s_s((safe_sub_func_int64_t_s_s((safe_sub_func_uint64_t_u_u(((((safe_sub_func_int8_t_s_s(g_35[2], (((g_106 |= (l_105 = (safe_mod_func_int64_t_s_s((safe_mod_func_int16_t_s_s((safe_mod_func_uint8_t_u_u((l_68 >= g_2), ((((g_35[2] == g_28) != 1L) > l_86[2][0]) & g_65.f1))), g_65.f1)), p_48)))) & 0x6640L) || g_65.f0))) & p_47) != l_68) && p_47), l_68)), p_47)), p_48))));
    }
    l_116 ^= ((l_105 = l_105) >= (l_115 = ((p_48 >= l_68) && (safe_sub_func_int64_t_s_s(((l_114 = ((((safe_rshift_func_uint8_t_u_s((safe_rshift_func_int8_t_s_u(0xDAL, g_25)), 6)) & l_68) | 5UL) != l_68)) & p_47), p_48)))));
    g_119 = (safe_rshift_func_uint16_t_u_u((g_35[1] , p_48), 2));
    return l_120[0][0];
}





int test_main(void)
{
    int i;
    int print_hash_value = 0;

    platform_main_begin();
    crc32_gentab();
    func_1();
    transparent_crc(g_2, "g_2", print_hash_value);
    transparent_crc(g_11, "g_11", print_hash_value);
    transparent_crc(g_25, "g_25", print_hash_value);
    transparent_crc(g_28, "g_28", print_hash_value);
    for (i = 0; i < 4; i++)
    {
        transparent_crc(g_35[i], "g_35[i]", print_hash_value);

    }
    transparent_crc(g_37, "g_37", print_hash_value);
    transparent_crc(g_60, "g_60", print_hash_value);
    transparent_crc(g_65.f0, "g_65.f0", print_hash_value);
    transparent_crc(g_65.f1, "g_65.f1", print_hash_value);
    transparent_crc(g_106, "g_106", print_hash_value);
    transparent_crc(g_107, "g_107", print_hash_value);
    transparent_crc(g_119, "g_119", print_hash_value);
    transparent_crc(g_121.f0, "g_121.f0", print_hash_value);
    transparent_crc(g_141, "g_141", print_hash_value);
    transparent_crc(g_181, "g_181", print_hash_value);
    return (int)(crc32_context ^ 0xFFFFFFFFUL);
}
