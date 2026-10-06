// SPDX-License-Identifier: GPL-3.0
// cctest_csmith_2acd4108.c --- cctest case csmith_2acd4108 (csmith seed 718094600)
// Copyright (c) 2026 Jakob Kastelic

/* @expect 0xc0083174 */
/* @exp_ticks 0xb07 */
/* @sim_err 10.61 */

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

// Options:   -s 718094600 -o /tmp/csmith_gen_6sv8evc8/csmith.c --concise --no-pointers --no-volatiles --no-volatile-pointers --no-bitfields --max-funcs 4 --max-block-size 3 --max-block-depth 3 --max-expr-complexity 5 --max-array-dim 3 --max-array-len-per-dim 5 --max-struct-fields 6 --max-union-fields 4

static long __undefined;


#pragma pack(push)
#pragma pack(1)
struct S0 {
   uint8_t  f0;
   int16_t  f1;
   int32_t  f2;
};
#pragma pack(pop)

union U1 {
   int64_t  f0;
   int32_t  f1;
   const uint64_t  f2;
};


static int16_t g_2 = 0x56A9L;
static int8_t g_5 = 0x21L;
static int64_t g_6 = 6L;
static uint32_t g_7 = 0xD21F1EB3L;
static uint32_t g_17 = 4294967295UL;
static uint64_t g_41[5] = {18446744073709551615UL,18446744073709551615UL,18446744073709551615UL,18446744073709551615UL,18446744073709551615UL};
static int16_t g_55 = (-6L);
static uint64_t g_56 = 0UL;
static int32_t g_59[2][3] = {{0xF8C0E5C5L,0xF8C0E5C5L,0xF8C0E5C5L},{0xF8C0E5C5L,0xF8C0E5C5L,0xF8C0E5C5L}};
static struct S0 g_64 = {0xA9L,0x1398L,0x8327BC4AL};
static const union U1 g_114 = {0xF8F1AF8A64327D2FLL};
static uint8_t g_123 = 0xF6L;
static int8_t g_372[5] = {0xD4L,0xD4L,0xD4L,0xD4L,0xD4L};
static uint16_t g_373 = 0x3579L;
static uint16_t g_392 = 0UL;



static const uint8_t  func_1(void);
static struct S0  func_18(int32_t  p_19);
static int64_t  func_24(uint64_t  p_25, struct S0  p_26, struct S0  p_27, int8_t  p_28);
static uint8_t  func_31(uint8_t  p_32, uint16_t  p_33, const uint32_t  p_34, uint8_t  p_35);




static const uint8_t  func_1(void)
{ 
    int32_t l_3 = 0xEA6801FCL;
    int32_t l_366[4];
    int8_t l_368 = (-1L);
    uint32_t l_369 = 0x818A9741L;
    int32_t l_393[1];
    int i;
    for (i = 0; i < 4; i++)
        l_366[i] = 7L;
    for (i = 0; i < 1; i++)
        l_393[i] = 0L;
lbl_447:
    if ((l_3 = g_2))
    { 
        int64_t l_4 = 1L;
        g_7++;
    }
    else
    { 
        int32_t l_365 = (-10L);
        int32_t l_367[5][3];
        int i, j;
        for (i = 0; i < 5; i++)
        {
            for (j = 0; j < 3; j++)
                l_367[i][j] = 1L;
        }
        if ((0L != ((safe_sub_func_int8_t_s_s(g_5, (safe_rshift_func_uint8_t_u_s((((safe_mul_func_uint8_t_u_u(0UL, (-1L))) , l_3) ^ l_3), g_6)))) | 8L)))
        { 
            int8_t l_16 = 0x57L;
            struct S0 l_359[2] = {{0xB8L,1L,0xFA219F34L},{0xB8L,1L,0xFA219F34L}};
            int i;
            g_17 ^= l_16;
            l_359[0] = func_18(g_5);
        }
        else
        { 
            uint8_t l_360 = 0xD1L;
            --l_360;
            if (g_114.f2)
                goto lbl_447;
            for (g_7 = 0; (g_7 == 39); g_7 = safe_add_func_int16_t_s_s(g_7, 7))
            { 
                return g_114.f2;
            }
            g_64 = g_64;
        }
        l_369--;
        if (((((((g_373++) & (safe_add_func_int64_t_s_s(((safe_div_func_int8_t_s_s((((safe_mod_func_uint32_t_u_u(((safe_sub_func_uint8_t_u_u((safe_add_func_uint32_t_u_u((+((g_5 <= g_59[1][1]) <= (safe_sub_func_int16_t_s_s((safe_mod_func_uint16_t_u_u(6UL, (safe_unary_minus_func_uint8_t_u(l_368)))), g_392)))), l_367[4][1])), 9UL)) || (-1L)), l_393[0])) || l_367[2][1]) , 0xF1L), l_367[4][2])) & l_366[2]), g_2))) == g_114.f0) , l_393[0]) , l_365) > l_393[0]))
        { 
            g_59[0][2] ^= (safe_mod_func_int16_t_s_s(((safe_sub_func_int8_t_s_s((safe_sub_func_uint64_t_u_u((((safe_lshift_func_uint16_t_u_u((g_392 = (safe_lshift_func_int16_t_s_s(((+g_373) <= (safe_add_func_uint64_t_u_u(((l_3 >= g_373) && (safe_add_func_int8_t_s_s((g_114 , 0x48L), 7UL))), g_56))), 15))), 15)) >= 2UL) > 0xFD3BF148392DC427LL), 18446744073709551615UL)), 1UL)) >= 0xCCD0L), 0x1366L));
        }
        else
        { 
            uint16_t l_409[5][5] = {{4UL,65528UL,4UL,8UL,65528UL},{0xE61FL,3UL,8UL,0xE61FL,8UL},{0xE61FL,0xE61FL,2UL,65528UL,1UL},{4UL,1UL,8UL,8UL,1UL},{1UL,3UL,4UL,1UL,8UL}};
            int16_t l_423 = 0x0011L;
            int32_t l_444 = 0L;
            int i, j;
            ++l_409[1][1];
            if ((safe_sub_func_int8_t_s_s(g_64.f0, (g_123 = (((((safe_add_func_int16_t_s_s((safe_lshift_func_uint8_t_u_s((((0x80B6L || ((-1L) == g_123)) , l_409[2][0]) & 0xBE2BC12E71CDC077LL), 2)), l_367[0][0])) , g_392) > l_3) && g_7) && 0x3B17E528EAB548E3LL)))))
            { 
                uint32_t l_418 = 0x53B58622L;
                g_59[0][2] = ((l_418 , (g_123 = (safe_lshift_func_int8_t_s_s(0x28L, 5)))) , 7L);
            }
            else
            { 
                int16_t l_445 = 1L;
                int32_t l_446 = 0xF645BF23L;
                g_64.f2 = (l_423 & (((safe_mul_func_uint8_t_u_u(((((((safe_div_func_uint8_t_u_u((safe_rshift_func_uint16_t_u_u(((safe_mul_func_uint8_t_u_u(l_365, (safe_sub_func_int64_t_s_s((safe_add_func_int64_t_s_s(((g_373--) || ((safe_sub_func_uint32_t_u_u(((0L & ((safe_rshift_func_int8_t_s_s((safe_add_func_uint64_t_u_u(l_444, l_3)), l_445)) & g_64.f0)) , l_446), g_372[4])) & 1L)), 5UL)), 3L)))) && 0x653A38CAL), 4)), g_64.f2)) > 0L) | l_445) < l_365) <= 1L) , 0UL), l_365)) ^ g_56) != g_59[1][2]));
            }
        }
    }
    return g_114.f1;
}



static struct S0  func_18(int32_t  p_19)
{ 
    uint32_t l_36[5];
    int32_t l_40 = 5L;
    struct S0 l_61 = {0x12L,-1L,0xB05D0942L};
    union U1 l_189 = {0xD9C482C0EE4DF8AFLL};
    int64_t l_257 = 1L;
    int32_t l_259 = (-1L);
    int32_t l_260 = 3L;
    int32_t l_262 = 0L;
    int32_t l_265 = 0x576FCFDCL;
    int32_t l_266 = 0x17A308BBL;
    int32_t l_269 = (-9L);
    int32_t l_270 = 0xA12858ABL;
    int32_t l_273 = 0xF377F44AL;
    int32_t l_275 = 0L;
    int32_t l_276[5] = {0x4868CC2CL,0x4868CC2CL,0x4868CC2CL,0x4868CC2CL,0x4868CC2CL};
    int32_t l_277 = 0xB941C5EEL;
    struct S0 l_358[2] = {{0x67L,6L,0xBF8CB437L},{0x67L,6L,0xBF8CB437L}};
    int i;
    for (i = 0; i < 5; i++)
        l_36[i] = 18446744073709551607UL;
    if ((safe_lshift_func_int16_t_s_s(((p_19 >= ((safe_mod_func_int64_t_s_s(func_24((safe_mul_func_int16_t_s_s(((func_31(l_36[1], (safe_lshift_func_int16_t_s_u(p_19, (l_40 = ((~(-1L)) , 0xE33EL)))), g_6, g_41[1]) , g_41[1]) | l_36[1]), 0xD3E6L)), l_61, l_61, p_19), 0x4C3A41A2CE7F336FLL)) < 0x5250D90914414898LL)) ^ p_19), 14)))
    { 
        struct S0 l_154[1][5] = {{{0x60L,0x8530L,0x2CD53262L},{0x60L,0x8530L,0x2CD53262L},{0x60L,0x8530L,0x2CD53262L},{0x60L,0x8530L,0x2CD53262L},{0x60L,0x8530L,0x2CD53262L}}};
        int i, j;
        l_154[0][4] = l_61;
        l_40 = (safe_lshift_func_uint8_t_u_s(((l_61.f2 = (-10L)) != (4294967295UL > (0L || l_40))), l_154[0][4].f0));
    }
    else
    { 
        int8_t l_159 = 9L;
        int32_t l_160 = 0x75342E7DL;
        int32_t l_167 = (-1L);
        int32_t l_168 = 0x8545A47AL;
        int8_t l_250 = (-1L);
        int32_t l_251 = 0xD20A931DL;
        struct S0 l_252 = {1UL,1L,1L};
        int32_t l_256 = 7L;
        int32_t l_258 = 0x901DACA5L;
        int32_t l_261 = 0x6B58E442L;
        int32_t l_263 = 0xC2756E31L;
        int32_t l_264 = 0x14D15A41L;
        int32_t l_267 = (-1L);
        int32_t l_268 = 0x691121BBL;
        int32_t l_271 = 0xD75CF964L;
        int32_t l_272 = 3L;
        int32_t l_274[2];
        int16_t l_278[2];
        uint32_t l_279 = 0xA54678E9L;
        int i;
        for (i = 0; i < 2; i++)
            l_274[i] = 0L;
        for (i = 0; i < 2; i++)
            l_278[i] = 0x2B0FL;
        if ((l_168 = (l_167 = (safe_mod_func_int16_t_s_s(((((0xE33999F76DDF6E14LL && (((l_40 &= 0x9757F069L) < (--g_7)) | ((safe_div_func_uint32_t_u_u((--g_17), (g_123 || l_159))) && 0xA6899B11L))) | 0xCC2B1C82L) , p_19) ^ p_19), 0x5287L)))))
        { 
            int32_t l_190 = 0xCC753155L;
            int32_t l_191 = 0x36C12986L;
            l_191 = (g_59[0][2] = ((safe_sub_func_uint8_t_u_u((safe_add_func_int8_t_s_s((safe_lshift_func_int16_t_s_s(((safe_mul_func_int8_t_s_s(((safe_add_func_uint32_t_u_u((safe_add_func_int64_t_s_s(((safe_sub_func_uint32_t_u_u(((g_5 = (safe_lshift_func_uint16_t_u_u((safe_mod_func_uint16_t_u_u((((((safe_add_func_uint16_t_u_u(0UL, 0L)) >= ((p_19 <= ((l_189 , l_167) ^ l_190)) ^ l_160)) >= g_17) , l_167) , 65535UL), l_36[4])), l_190))) >= p_19), g_123)) == 0x3B09B231F37C5CFFLL), g_41[1])), (-5L))) & l_190), g_55)) == p_19), l_190)), 1UL)), 1L)) | 0xA5F0L));
        }
        else
        { 
            int32_t l_220 = 5L;
            l_168 = (safe_lshift_func_int8_t_s_s(5L, p_19));
            for (l_159 = 0; (l_159 <= 19); l_159 = safe_add_func_int64_t_s_s(l_159, 7))
            { 
                int16_t l_219 = 1L;
                g_59[1][2] = (safe_mod_func_int32_t_s_s(((safe_unary_minus_func_int16_t_s(((safe_mul_func_int8_t_s_s(((safe_div_func_int32_t_s_s((4UL && (safe_rshift_func_uint8_t_u_u((((g_41[1]++) > (safe_rshift_func_int8_t_s_s(((0xCBL ^ (l_220 ^= (safe_sub_func_uint16_t_u_u(((safe_rshift_func_uint16_t_u_u((((safe_div_func_int32_t_s_s(((safe_sub_func_uint16_t_u_u((safe_mod_func_int8_t_s_s(g_59[0][2], g_56)), p_19)) < l_219), g_7)) , p_19) , 1UL), 9)) & g_59[1][1]), g_56)))) != p_19), 3))) ^ p_19), 2))), p_19)) && p_19), 0x5DL)) != l_219))) >= 65527UL), g_17));
                if (g_55)
                    break;
            }
            return l_61;
        }
        for (g_17 = (-27); (g_17 <= 15); g_17 = safe_add_func_uint8_t_u_u(g_17, 5))
        { 
            int16_t l_229 = 4L;
            struct S0 l_230 = {0UL,0x89C1L,0x9A9D8984L};
            if (((safe_mod_func_int16_t_s_s(((l_168 = 0xA055E4C5L) < (safe_sub_func_int64_t_s_s(((safe_mul_func_int16_t_s_s((g_6 == 253UL), (g_64.f0 , g_64.f1))) != 8L), g_56))), g_114.f0)) || l_229))
            { 
                l_61 = l_230;
                l_40 ^= (!(safe_sub_func_int32_t_s_s((safe_sub_func_int8_t_s_s(((p_19 != (safe_sub_func_int64_t_s_s(((((safe_lshift_func_uint8_t_u_u((safe_div_func_int64_t_s_s((safe_add_func_int64_t_s_s(((g_56 || ((l_36[1] >= (((safe_rshift_func_int8_t_s_u((safe_add_func_uint16_t_u_u((safe_div_func_int32_t_s_s(p_19, l_250)), 0L)), p_19)) <= g_114.f2) ^ l_251)) || g_123)) & 0xE9L), g_123)), l_61.f2)), 0)) && g_17) > g_17) >= 0x22L), p_19))) <= (-10L)), 7UL)), g_2)));
                l_252 = (g_64 = l_230);
            }
            else
            { 
                if (p_19)
                    break;
                l_230.f2 = (safe_div_func_int64_t_s_s((!p_19), p_19));
            }
        }
        l_279++;
    }
    if ((g_64.f2 &= (safe_rshift_func_uint16_t_u_s((safe_lshift_func_int16_t_s_u(((safe_mod_func_int8_t_s_s(1L, (safe_mul_func_int16_t_s_s(p_19, ((((safe_rshift_func_int8_t_s_u(((((p_19 != (safe_rshift_func_uint8_t_u_u((safe_lshift_func_int16_t_s_s(((!0xA0L) | p_19), g_41[3])), 1))) ^ p_19) < (-1L)) <= p_19), g_59[0][2])) <= l_259) > p_19) && p_19))))) , g_56), l_189.f2)), g_17))))
    { 
        for (p_19 = 1; (p_19 <= 4); p_19 += 1)
        { 
            struct S0 l_297 = {0x00L,6L,0x08C1F7B2L};
            return l_297;
        }
    }
    else
    { 
        uint64_t l_328[4] = {0UL,0UL,0UL,0UL};
        const int32_t l_329 = 0xABC6312CL;
        int32_t l_344 = 0x5C908EF9L;
        int i;
        for (p_19 = 0; (p_19 == (-23)); p_19 = safe_sub_func_int16_t_s_s(p_19, 8))
        { 
            struct S0 l_302 = {0x8EL,1L,0xD5089CFBL};
            for (l_40 = 13; (l_40 <= (-26)); l_40--)
            { 
                return l_302;
            }
            if (p_19)
            { 
                return g_64;
            }
            else
            { 
                struct S0 l_303 = {0UL,-10L,0x1213BD95L};
                if (l_262)
                    break;
                l_303 = g_64;
                l_61 = (g_114 , g_64);
            }
            l_276[0] ^= (((safe_add_func_int16_t_s_s(((g_59[1][0] |= 0x3691EA25L) == (~g_123)), l_302.f0)) , ((l_302.f2 = ((safe_sub_func_int16_t_s_s((safe_mod_func_uint32_t_u_u((((safe_mod_func_uint32_t_u_u((!(safe_add_func_int8_t_s_s(((((safe_rshift_func_int16_t_s_u((safe_lshift_func_int8_t_s_u((((safe_mod_func_uint16_t_u_u((safe_mod_func_int32_t_s_s((l_328[2] &= (safe_add_func_uint16_t_u_u((safe_lshift_func_uint8_t_u_u(((0x85503AD83EAFCF35LL & 1UL) == 65533UL), l_302.f2)), 0xC4DFL))), 9L)), g_41[1])) ^ p_19) , 1L), p_19)), g_114.f0)) || p_19) <= 0x3FL) < l_302.f0), 0x2FL))), p_19)) && p_19) < p_19), 4294967294UL)), 0x5962L)) < l_329)) , l_277)) > g_55);
        }
        for (g_64.f2 = 11; (g_64.f2 >= 26); g_64.f2++)
        { 
            return g_64;
        }
        l_277 = (((safe_sub_func_uint32_t_u_u(l_328[2], ((safe_sub_func_int32_t_s_s((((0xBB593A66112EBCB5LL && (safe_lshift_func_uint8_t_u_u(0xBDL, 2))) <= (safe_rshift_func_uint16_t_u_u(((safe_add_func_uint64_t_u_u((l_61.f2 ^= (l_344 = (safe_mod_func_uint16_t_u_u(g_64.f1, (-8L))))), p_19)) <= g_2), 13))) ^ p_19), 0x3408B0A4L)) != l_328[2]))) | 0L) == g_64.f1);
    }
    if (g_41[1])
    { 
        uint32_t l_356[2];
        struct S0 l_357 = {0x6DL,0xFC74L,-6L};
        int i;
        for (i = 0; i < 2; i++)
            l_356[i] = 0xECC52C17L;
        for (g_64.f2 = 23; (g_64.f2 > (-13)); g_64.f2 = safe_sub_func_int32_t_s_s(g_64.f2, 6))
        { 
            struct S0 l_351[5][4] = {{{1UL,0x75B0L,0x6DA58FE9L},{1UL,0x75B0L,0x6DA58FE9L},{251UL,0x7C2AL,-1L},{0x45L,3L,1L}},{{0xD3L,1L,0L},{0x86L,-7L,-1L},{0xD3L,1L,0L},{251UL,0x7C2AL,-1L}},{{0xD3L,1L,0L},{251UL,0x7C2AL,-1L},{251UL,0x7C2AL,-1L},{0xD3L,1L,0L}},{{1UL,0x75B0L,0x6DA58FE9L},{251UL,0x7C2AL,-1L},{0x45L,3L,1L},{251UL,0x7C2AL,-1L}},{{251UL,0x7C2AL,-1L},{0x86L,-7L,-1L},{0x45L,3L,1L},{0x45L,3L,1L}}};
            int i, j;
            l_356[0] = ((p_19 == (safe_div_func_int16_t_s_s((g_2 &= (safe_add_func_int64_t_s_s(((l_351[1][3] , ((p_19 < (safe_lshift_func_int8_t_s_u((safe_mul_func_uint16_t_u_u((l_351[1][3].f2 = 6UL), g_64.f1)), 2))) > 0xD169B05E94A68FEALL)) == l_351[1][3].f0), 1UL))), l_351[1][3].f1))) <= 0x0F07E7360DF409EALL);
            return l_357;
        }
        l_275 |= 0xD9155A29L;
    }
    else
    { 
        return l_61;
    }
    return l_358[1];
}



static int64_t  func_24(uint64_t  p_25, struct S0  p_26, struct S0  p_27, int8_t  p_28)
{ 
    int32_t l_69[4];
    struct S0 l_79 = {0UL,0x45A0L,0xE8917566L};
    int32_t l_104 = 7L;
    int32_t l_152 = 0x25DF1CAEL;
    int i;
    for (i = 0; i < 4; i++)
        l_69[i] = 0xA07078C3L;
    if ((p_26.f0 & (safe_mul_func_uint16_t_u_u((g_64 , (safe_add_func_int32_t_s_s(((p_26.f2 >= (safe_add_func_uint32_t_u_u(((((l_69[2] = (1L & 0xD9L)) > 0x8559CE7900082338LL) < p_26.f2) , g_64.f2), g_64.f2))) == 0xC352L), p_26.f1))), g_5))))
    { 
        uint16_t l_85 = 0x45CFL;
        int32_t l_105 = 1L;
        if ((safe_rshift_func_int8_t_s_u(0L, (p_27.f0 = (g_55 && ((((safe_sub_func_int32_t_s_s(0xD2A19D8DL, (g_7--))) == 0x835AC29FL) >= p_26.f0) == 0x19L))))))
        { 
            uint64_t l_84 = 5UL;
            for (g_2 = 0; (g_2 <= 12); ++g_2)
            { 
                struct S0 l_78 = {0x76L,0x2088L,0xF5C685B3L};
                l_79 = (p_26 = l_78);
            }
            if (((safe_lshift_func_int16_t_s_u((safe_add_func_uint32_t_u_u((l_85 = l_84), 0UL)), g_5)) & ((p_27.f2 != l_84) == p_26.f0)))
            { 
                uint64_t l_94 = 0x13354A90BB50B9A6LL;
                int32_t l_95 = 0xF6C9230FL;
                l_95 &= ((safe_mod_func_uint32_t_u_u((g_6 ^ (safe_mod_func_uint8_t_u_u((6L || (safe_lshift_func_uint8_t_u_s((0xD0L <= ((safe_add_func_int32_t_s_s(l_94, 0xDEC7D611L)) != g_7)), p_26.f1))), (-1L)))), l_79.f1)) > p_28);
                if (g_5)
                    goto lbl_153;
                return l_84;
            }
            else
            { 
                l_69[2] ^= ((((+p_28) < (0xD3DFDFBAD2945289LL != g_59[0][1])) <= (((l_79.f2 ^= 0xFEA0260AD585B88FLL) < (-1L)) == g_59[1][2])) == 1L);
            }
        }
        else
        { 
            const int32_t l_103[3][3] = {{0xC77F51BCL,0x15AC0CBFL,0xC77F51BCL},{(-2L),(-2L),(-2L)},{0xC77F51BCL,0x15AC0CBFL,0xC77F51BCL}};
            int i, j;
            l_105 |= (l_104 ^= ((((safe_mul_func_uint16_t_u_u((1UL < (safe_unary_minus_func_int64_t_s((p_27 , (safe_rshift_func_int16_t_s_s(((p_27.f2 , (+(((p_25 = l_69[2]) , p_25) || p_26.f1))) > l_103[1][2]), l_103[1][2])))))), p_27.f0)) , g_7) > l_79.f2) == g_7));
        }
        g_64.f2 = ((safe_lshift_func_uint16_t_u_s(((0L <= (((safe_div_func_int32_t_s_s(l_105, ((safe_mul_func_uint8_t_u_u((l_79.f1 & 1L), l_85)) && l_85))) & p_25) , p_26.f0)) & l_79.f0), 14)) & l_85);
    }
    else
    { 
        uint16_t l_122 = 65529UL;
        int32_t l_131 = 0xF3EDF114L;
        g_64 = g_64;
        for (l_79.f1 = 1; (l_79.f1 >= 0); l_79.f1 -= 1)
        { 
            int64_t l_130 = (-2L);
            if ((safe_lshift_func_int16_t_s_u(((g_123 ^= ((g_114 , ((((safe_div_func_int16_t_s_s((safe_div_func_int16_t_s_s((safe_unary_minus_func_uint8_t_u(((p_27.f0 & ((g_59[0][2] == (((((((p_26.f1 = (safe_mod_func_int32_t_s_s(p_28, l_122))) != g_2) == g_6) != 9UL) , g_64.f0) | 0xAB2BL) == l_122)) ^ 0x04L)) || l_122))), g_56)), l_122)) <= p_27.f1) || l_69[2]) && g_64.f2)) && 1UL)) || l_122), 7)))
            { 
                l_131 = (p_26.f2 = (((p_25 &= 0x63A172F119E39778LL) , (l_79.f2 = (l_130 = (safe_lshift_func_int8_t_s_u((safe_add_func_int32_t_s_s(0xB394F6C9L, ((safe_add_func_uint8_t_u_u(g_114.f1, l_79.f1)) && 0L))), g_41[1]))))) || 0x5522D6D4L));
            }
            else
            { 
                return p_27.f2;
            }
            for (p_25 = 0; (p_25 <= 1); p_25 += 1)
            { 
                if (g_64.f2)
                    break;
            }
            return l_131;
        }
        p_27.f2 = (5UL == ((safe_add_func_uint32_t_u_u((safe_mod_func_int32_t_s_s(((safe_div_func_int16_t_s_s((safe_mul_func_int8_t_s_s((((l_69[0] = ((((p_25 = g_55) ^ (safe_mul_func_uint8_t_u_u(7UL, g_114.f1))) & (-5L)) == (-1L))) && (-3L)) >= l_122), p_27.f1)), 0x06A3L)) < 0x12F4ECBCE0EE989ELL), l_131)), p_27.f0)) & p_26.f1));
    }
lbl_153:
    g_59[0][2] = (safe_mod_func_uint32_t_u_u(p_27.f2, ((l_152 = ((safe_sub_func_int64_t_s_s((l_104 = ((((safe_add_func_int8_t_s_s((safe_lshift_func_uint8_t_u_s((--g_123), 2)), (((((65535UL != l_79.f2) & (l_152 != l_69[3])) == p_27.f1) < g_114.f1) & g_114.f0))) ^ 8UL) && p_27.f2) || l_69[2])), 0x61F3FAF8E688B2FFLL)) != g_114.f1)) ^ 0UL)));
    p_27.f2 = ((l_69[2] >= p_26.f0) , (-1L));
    return g_64.f2;
}



static uint8_t  func_31(uint8_t  p_32, uint16_t  p_33, const uint32_t  p_34, uint8_t  p_35)
{ 
    int16_t l_50 = 0x8987L;
    int32_t l_51 = 0x519BA600L;
    int32_t l_52 = 0xBF554C62L;
    int32_t l_53 = (-1L);
    int32_t l_54[2][3] = {{0x1BC642EEL,0x1BC642EEL,0x1BC642EEL},{2L,2L,2L}};
    int i, j;
    for (p_35 = 0; (p_35 <= 4); p_35 += 1)
    { 
        for (g_2 = 0; (g_2 <= 4); g_2 += 1)
        { 
            int8_t l_42 = 7L;
            int32_t l_49 = 1L;
            int i;
            for (g_7 = 1; (g_7 <= 4); g_7 += 1)
            { 
                l_42 ^= (-1L);
            }
            l_49 ^= ((((((((+0x0C3D8D58L) && (((0xB9D3L & (~g_41[g_2])) , (safe_add_func_int32_t_s_s(((safe_rshift_func_int8_t_s_u((g_41[p_35] ^ g_41[2]), 2)) ^ g_6), 1UL))) <= g_6)) > g_41[1]) > g_41[1]) < g_41[1]) ^ 0xDCL) , g_17) > p_35);
        }
    }
    g_56++;
    for (g_7 = 0; (g_7 <= 1); g_7 += 1)
    { 
        int8_t l_60 = 0L;
        g_59[0][2] = (-1L);
        return l_60;
    }
    return l_50;
}





int test_main(void)
{
    int i, j;
    int print_hash_value = 0;

    platform_main_begin();
    crc32_gentab();
    func_1();
    transparent_crc(g_2, "g_2", print_hash_value);
    transparent_crc(g_5, "g_5", print_hash_value);
    transparent_crc(g_6, "g_6", print_hash_value);
    transparent_crc(g_7, "g_7", print_hash_value);
    transparent_crc(g_17, "g_17", print_hash_value);
    for (i = 0; i < 5; i++)
    {
        transparent_crc(g_41[i], "g_41[i]", print_hash_value);

    }
    transparent_crc(g_55, "g_55", print_hash_value);
    transparent_crc(g_56, "g_56", print_hash_value);
    for (i = 0; i < 2; i++)
    {
        for (j = 0; j < 3; j++)
        {
            transparent_crc(g_59[i][j], "g_59[i][j]", print_hash_value);

        }
    }
    transparent_crc(g_64.f0, "g_64.f0", print_hash_value);
    transparent_crc(g_64.f1, "g_64.f1", print_hash_value);
    transparent_crc(g_64.f2, "g_64.f2", print_hash_value);
    transparent_crc(g_114.f0, "g_114.f0", print_hash_value);
    transparent_crc(g_114.f1, "g_114.f1", print_hash_value);
    transparent_crc(g_114.f2, "g_114.f2", print_hash_value);
    transparent_crc(g_123, "g_123", print_hash_value);
    for (i = 0; i < 5; i++)
    {
        transparent_crc(g_372[i], "g_372[i]", print_hash_value);

    }
    transparent_crc(g_373, "g_373", print_hash_value);
    transparent_crc(g_392, "g_392", print_hash_value);
    return (int)(crc32_context ^ 0xFFFFFFFFUL);
}
