// SPDX-License-Identifier: GPL-3.0
// cctest_csmith_609bd6de.c --- cctest case csmith_609bd6de (csmith seed 1620825822)
// Copyright (c) 2026 Jakob Kastelic

/* @expect 0x7c73ac94 */
/* @exp_ticks 0x3982 */
/* @sim_err 6277 */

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

// Options:   -s 1620825822 -o /tmp/csmith_gen_gza3kd_y/csmith.c --concise --no-pointers --no-bitfields --max-funcs 4 --max-block-size 3 --max-block-depth 3 --max-expr-complexity 5 --max-array-dim 3 --max-array-len-per-dim 5 --max-struct-fields 6 --max-union-fields 4

static long __undefined;


#pragma pack(push)
#pragma pack(1)
struct S0 {
   int32_t  f0;
   volatile uint32_t  f1;
   volatile uint8_t  f2;
   int64_t  f3;
};
#pragma pack(pop)

struct S1 {
   uint16_t  f0;
   volatile uint32_t  f1;
   int64_t  f2;
   uint32_t  f3;
   uint32_t  f4;
};

union U2 {
   volatile struct S0  f0;
   uint32_t  f1;
   volatile int32_t  f2;
   volatile int16_t  f3;
};


static uint32_t g_16[3] = {0xAE2FE817L,0xAE2FE817L,0xAE2FE817L};
static int64_t g_17 = 0xD6DBC1C234AC0198LL;
static uint64_t g_18 = 0xE4F78D7CBAE8B012LL;
static uint32_t g_45 = 0UL;
static struct S1 g_48 = {0x11E8L,18446744073709551606UL,0xCA543565E139A53ALL,0x4807C1F4L,1UL};
static struct S1 g_49 = {0xA48BL,0x552F0C8CL,0x80B0B8B0E3135590LL,5UL,0x03B9FE29L};
static volatile uint16_t g_51 = 0x9416L;
static volatile uint32_t g_56[4] = {0xDFE90167L,0xDFE90167L,0xDFE90167L,0xDFE90167L};
static volatile struct S0 g_59[2][5][4] = {{{{0x711A46C4L,18446744073709551615UL,0x7CL,0x0C7F43A495B2841CLL},{0x711A46C4L,18446744073709551615UL,0x7CL,0x0C7F43A495B2841CLL},{0xAFB12B2CL,0xD536C3ACL,0xB6L,0xC60A97593EB6B3EELL},{0x711A46C4L,18446744073709551615UL,0x7CL,0x0C7F43A495B2841CLL}},{{0x711A46C4L,18446744073709551615UL,0x7CL,0x0C7F43A495B2841CLL},{0x59DFF04CL,0x96C7BFB9L,9UL,7L},{0x59DFF04CL,0x96C7BFB9L,9UL,7L},{0x711A46C4L,18446744073709551615UL,0x7CL,0x0C7F43A495B2841CLL}},{{0x59DFF04CL,0x96C7BFB9L,9UL,7L},{0x711A46C4L,18446744073709551615UL,0x7CL,0x0C7F43A495B2841CLL},{0x59DFF04CL,0x96C7BFB9L,9UL,7L},{0x59DFF04CL,0x96C7BFB9L,9UL,7L}},{{0x711A46C4L,18446744073709551615UL,0x7CL,0x0C7F43A495B2841CLL},{0x711A46C4L,18446744073709551615UL,0x7CL,0x0C7F43A495B2841CLL},{0xAFB12B2CL,0xD536C3ACL,0xB6L,0xC60A97593EB6B3EELL},{0x711A46C4L,18446744073709551615UL,0x7CL,0x0C7F43A495B2841CLL}},{{0x711A46C4L,18446744073709551615UL,0x7CL,0x0C7F43A495B2841CLL},{0x59DFF04CL,0x96C7BFB9L,9UL,7L},{0x59DFF04CL,0x96C7BFB9L,9UL,7L},{0x711A46C4L,18446744073709551615UL,0x7CL,0x0C7F43A495B2841CLL}}},{{{0x59DFF04CL,0x96C7BFB9L,9UL,7L},{0x711A46C4L,18446744073709551615UL,0x7CL,0x0C7F43A495B2841CLL},{0x59DFF04CL,0x96C7BFB9L,9UL,7L},{0x59DFF04CL,0x96C7BFB9L,9UL,7L}},{{0x711A46C4L,18446744073709551615UL,0x7CL,0x0C7F43A495B2841CLL},{0x711A46C4L,18446744073709551615UL,0x7CL,0x0C7F43A495B2841CLL},{0xAFB12B2CL,0xD536C3ACL,0xB6L,0xC60A97593EB6B3EELL},{0x711A46C4L,18446744073709551615UL,0x7CL,0x0C7F43A495B2841CLL}},{{0x711A46C4L,18446744073709551615UL,0x7CL,0x0C7F43A495B2841CLL},{0x59DFF04CL,0x96C7BFB9L,9UL,7L},{0x59DFF04CL,0x96C7BFB9L,9UL,7L},{0x711A46C4L,18446744073709551615UL,0x7CL,0x0C7F43A495B2841CLL}},{{0x59DFF04CL,0x96C7BFB9L,9UL,7L},{0x711A46C4L,18446744073709551615UL,0x7CL,0x0C7F43A495B2841CLL},{0x59DFF04CL,0x96C7BFB9L,9UL,7L},{0x59DFF04CL,0x96C7BFB9L,9UL,7L}},{{0x711A46C4L,18446744073709551615UL,0x7CL,0x0C7F43A495B2841CLL},{0x711A46C4L,18446744073709551615UL,0x7CL,0x0C7F43A495B2841CLL},{0xAFB12B2CL,0xD536C3ACL,0xB6L,0xC60A97593EB6B3EELL},{0x59DFF04CL,0x96C7BFB9L,9UL,7L}}}};
static volatile struct S0 g_60[5] = {{0x5A08C819L,6UL,0xF4L,3L},{0x5A08C819L,6UL,0xF4L,3L},{0x5A08C819L,6UL,0xF4L,3L},{0x5A08C819L,6UL,0xF4L,3L},{0x5A08C819L,6UL,0xF4L,3L}};
static volatile union U2 g_61 = {{0x3ABE6526L,0x6BDE5E33L,0xABL,0xADF13F3F2C75BC62LL}};
static int32_t g_65 = 1L;
static uint16_t g_78 = 1UL;
static volatile struct S0 g_104 = {4L,0xB361CED5L,0x00L,7L};
static volatile struct S1 g_105 = {0x14E5L,18446744073709551612UL,0xB3E6A653BE29DAAELL,0x30626F2AL,0x0DF8BE3DL};
static volatile struct S1 g_106 = {0UL,0xE113DB58L,0L,0xD3E241DCL,0UL};
static volatile int8_t g_148 = 0x6EL;
static uint64_t g_149 = 0UL;
static volatile struct S0 g_154 = {0xD9A899DEL,0x363870EDL,1UL,0L};
static volatile struct S1 g_179[5][4] = {{{0x4406L,0x5D72AE1BL,0x54B7D986BF88CC17LL,0UL,7UL},{4UL,3UL,0x6C09E53F83BD7E15LL,1UL,0xB5B34FF2L},{0xB31FL,0x9D74A7D6L,0x7BBDDACD7A26FF32LL,6UL,4294967287UL},{65529UL,18446744073709551615UL,0x168E687208B660CDLL,0xBE11D3B6L,4294967295UL}},{{0x55D3L,0UL,-1L,1UL,0UL},{4UL,3UL,0x6C09E53F83BD7E15LL,1UL,0xB5B34FF2L},{4UL,3UL,0x6C09E53F83BD7E15LL,1UL,0xB5B34FF2L},{0x55D3L,0UL,-1L,1UL,0UL}},{{4UL,3UL,0x6C09E53F83BD7E15LL,1UL,0xB5B34FF2L},{0x55D3L,0UL,-1L,1UL,0UL},{0x4406L,0x5D72AE1BL,0x54B7D986BF88CC17LL,0UL,7UL},{0x7303L,0xA74CFD5CL,-9L,0xF39FE945L,6UL}},{{4UL,3UL,0x6C09E53F83BD7E15LL,1UL,0xB5B34FF2L},{0x4406L,0x5D72AE1BL,0x54B7D986BF88CC17LL,0UL,7UL},{4UL,3UL,0x6C09E53F83BD7E15LL,1UL,0xB5B34FF2L},{0xB31FL,0x9D74A7D6L,0x7BBDDACD7A26FF32LL,6UL,4294967287UL}},{{0x55D3L,0UL,-1L,1UL,0UL},{0x7303L,0xA74CFD5CL,-9L,0xF39FE945L,6UL},{0xB31FL,0x9D74A7D6L,0x7BBDDACD7A26FF32LL,6UL,4294967287UL},{0xB31FL,0x9D74A7D6L,0x7BBDDACD7A26FF32LL,6UL,4294967287UL}}};
static int8_t g_180 = 0xAFL;
static int32_t g_188[1] = {0xFAC39FD4L};
static volatile uint32_t g_189[5][1][3] = {{{0x966B2488L,0x966B2488L,0x966B2488L}},{{0x966B2488L,0x966B2488L,0x966B2488L}},{{0x966B2488L,0x966B2488L,0x966B2488L}},{{0x966B2488L,0x966B2488L,0x966B2488L}},{{0x966B2488L,0x966B2488L,0x966B2488L}}};
static volatile uint16_t g_197 = 0x16DDL;
static int16_t g_246 = 0xCD0BL;
static int8_t g_254[3] = {1L,1L,1L};
static uint32_t g_255[3][1][5] = {{{1UL,0x6F70DEFBL,0x6F70DEFBL,1UL,0xE66C5461L}},{{1UL,0xF79C2ECAL,4294967295UL,4294967295UL,0xF79C2ECAL}},{{0xE66C5461L,0x6F70DEFBL,4294967295UL,0xF350A2B0L,0xF350A2B0L}}};
static volatile struct S0 g_256 = {0x7FB23710L,0x725FF4A1L,0x50L,0x2B98E86E8CEDF58CLL};
static int16_t g_281 = 0x7462L;
static uint16_t g_292 = 65535UL;
static int32_t g_307 = 1L;
static uint64_t g_309 = 0x55EAF38123D7D083LL;
static volatile struct S1 g_315 = {0xBC94L,1UL,0x49BACA0825CE069ELL,0x9111DD00L,0x5E5775F0L};
static volatile uint32_t g_317 = 0x4EFC569BL;
static volatile struct S1 g_339 = {0x77FBL,3UL,-10L,0xAE79C7F1L,0x78E56B69L};
static volatile uint8_t g_347 = 0x52L;
static struct S0 g_354[3][1] = {{{0x291E3C11L,1UL,0x3BL,1L}},{{0x291E3C11L,1UL,0x3BL,1L}},{{0x291E3C11L,1UL,0x3BL,1L}}};
static struct S0 g_355 = {0x4AEB1D1EL,0x2F020D75L,0xCEL,-3L};



static uint32_t  func_1(void);
static int16_t  func_6(int16_t  p_7);
static uint64_t  func_21(uint32_t  p_22, int32_t  p_23);
static uint32_t  func_24(uint32_t  p_25, int16_t  p_26, uint64_t  p_27, int32_t  p_28);




static uint32_t  func_1(void)
{ 
    int64_t l_8 = (-1L);
    int32_t l_270 = 0xD1405192L;
    int32_t l_272[1][4][4] = {{{0x6C6EB9C2L,0x1F75C9EAL,0x6C6EB9C2L,0x1F75C9EAL},{0x6C6EB9C2L,0x1F75C9EAL,0x6C6EB9C2L,0x1F75C9EAL},{0x6C6EB9C2L,0x1F75C9EAL,0x6C6EB9C2L,0x1F75C9EAL},{0x6C6EB9C2L,0x1F75C9EAL,0x6C6EB9C2L,0x1F75C9EAL}}};
    int64_t l_308 = 0xBF201D482241D0A1LL;
    int i, j, k;
    return g_355.f1;
}



static int16_t  func_6(int16_t  p_7)
{ 
    const uint32_t l_15 = 0xFBC9FA8BL;
    int32_t l_33 = (-1L);
    int32_t l_34 = 0x86FF5291L;
    int32_t l_145 = 0x51873B44L;
    int32_t l_146[2][1];
    uint16_t l_161 = 0x39E3L;
    int32_t l_164 = 0xE8C0A694L;
    int16_t l_184 = 0x214EL;
    int i, j;
    for (i = 0; i < 2; i++)
    {
        for (j = 0; j < 1; j++)
            l_146[i][j] = 1L;
    }
    g_18 &= (safe_lshift_func_int8_t_s_u(p_7, (g_17 &= ((safe_mod_func_uint16_t_u_u(65530UL, ((safe_rshift_func_uint16_t_u_u(((0x82AAL && l_15) > p_7), 10)) , l_15))) < g_16[0]))));
    for (p_7 = (-23); (p_7 > 16); p_7++)
    { 
        const int16_t l_35 = (-3L);
        int32_t l_139 = 9L;
        l_139 = ((((p_7 != func_21(func_24(((((!(!((((safe_mul_func_int8_t_s_s((l_34 = ((l_33 = 0xCEDDL) >= 65535UL)), ((l_35 != g_18) < 1L))) >= g_17) , p_7) < 0xCAA7054F86FC3314LL))) && p_7) , 0xD0EE3B00L) , 0UL), p_7, g_16[0], g_17), g_48.f4)) || g_60[0].f2) ^ 0UL) | g_16[0]);
        if (p_7)
            break;
    }
    for (l_33 = 0; (l_33 == (-30)); --l_33)
    { 
        int8_t l_142 = (-1L);
        int32_t l_143 = 1L;
        int32_t l_144 = 7L;
        int32_t l_147[2];
        int32_t l_233 = 1L;
        int i;
        for (i = 0; i < 2; i++)
            l_147[i] = 0x70F34082L;
        g_149++;
        l_146[0][0] = (l_145 |= 5L);
        if (((safe_mod_func_uint64_t_u_u((0x4707698F8DB1BCEFLL ^ (g_154 , (safe_sub_func_uint16_t_u_u((safe_mul_func_uint16_t_u_u((0x03F1312DL ^ ((l_34 = (safe_add_func_uint64_t_u_u(l_146[0][0], l_161))) > p_7)), g_104.f0)), g_16[2])))), p_7)) > p_7))
        { 
            uint8_t l_178[1][4][3] = {{{0x5BL,4UL,4UL},{2UL,4UL,2UL},{254UL,0x5BL,4UL},{254UL,254UL,0x5BL}}};
            int32_t l_181[4][4][4] = {{{(-5L),0L,0L,(-5L)},{0L,(-5L),0L,0L},{(-5L),(-5L),0xA4742CAFL,(-5L)},{(-5L),0L,0L,(-5L)}},{{0L,(-5L),0L,0L},{(-5L),(-5L),0xA4742CAFL,(-5L)},{(-5L),0L,0L,(-5L)},{0L,(-5L),0L,0L}},{{(-5L),(-5L),0xA4742CAFL,(-5L)},{(-5L),0L,0L,(-5L)},{0L,(-5L),0L,0L},{(-5L),(-5L),0xA4742CAFL,(-5L)}},{{(-5L),0L,0L,(-5L)},{0L,(-5L),0L,0L},{(-5L),(-5L),0xA4742CAFL,(-5L)},{(-5L),0L,0L,(-5L)}}};
            int i, j, k;
            if (((l_164 || ((g_61 , ((safe_rshift_func_uint16_t_u_s((safe_add_func_int16_t_s_s((safe_unary_minus_func_int16_t_s((safe_sub_func_uint32_t_u_u(((((g_106 , ((safe_rshift_func_uint16_t_u_s((safe_sub_func_uint32_t_u_u(((safe_sub_func_int16_t_s_s(((p_7 == p_7) , l_146[1][0]), g_48.f3)) <= g_104.f3), l_178[0][3][0])), 14)) & g_18)) < g_78) | l_34) <= p_7), 1L)))), p_7)), 14)) && l_144)) == g_49.f3)) ^ p_7))
            { 
                int32_t l_182 = (-1L);
                int32_t l_183 = (-1L);
                int32_t l_185 = 0L;
                int32_t l_186 = 0x082FB81DL;
                int32_t l_187[4];
                int i;
                for (i = 0; i < 4; i++)
                    l_187[i] = 0xAA657506L;
                g_180 ^= (g_61.f0 , (g_179[2][3] , g_56[3]));
                g_189[4][0][2]--;
                l_147[0] &= (safe_mod_func_uint32_t_u_u((l_146[1][0] ^= g_179[2][3].f4), 4UL));
            }
            else
            { 
                int8_t l_194 = 0x75L;
                int32_t l_195 = 0x5D847C29L;
                int32_t l_196[5] = {(-6L),(-6L),(-6L),(-6L),(-6L)};
                int i;
                ++g_197;
                l_34 &= (safe_add_func_uint8_t_u_u(l_144, 255UL));
                g_104.f0 = (safe_mul_func_uint8_t_u_u((safe_sub_func_uint16_t_u_u(g_154.f3, p_7)), (safe_lshift_func_uint16_t_u_s((((((l_144 = (safe_rshift_func_int16_t_s_s((!l_184), (safe_mul_func_uint16_t_u_u((((l_143 &= ((safe_div_func_uint8_t_u_u(((((l_147[1] = ((g_18 &= p_7) , 0x536D6C3F5D855D59LL)) | g_48.f0) , 0xEF69L) >= 0xC448L), l_181[3][1][1])) && 0x67L)) , l_196[0]) && l_196[1]), g_48.f3))))) && l_178[0][3][2]) || l_194) > g_48.f2) == l_142), p_7))));
            }
            g_60[0].f0 = (((safe_sub_func_uint8_t_u_u(((safe_lshift_func_int8_t_s_s(((++g_48.f0) ^ (((l_143 | p_7) != g_61.f0.f2) | (((g_65 < p_7) <= g_45) || l_142))), 2)) | 1L), g_65)) < 1L) > 0x6AL);
            l_146[0][0] |= l_178[0][3][0];
        }
        else
        { 
            l_233 |= ((safe_rshift_func_uint8_t_u_u((l_144 &= (safe_mul_func_uint32_t_u_u(p_7, (((4294967295UL > (safe_lshift_func_uint16_t_u_u(p_7, (safe_mod_func_int8_t_s_s((l_147[0] = (safe_lshift_func_uint8_t_u_u((((safe_mul_func_int16_t_s_s(p_7, g_48.f0)) , g_106.f2) && l_143), 2))), p_7))))) > g_149) <= 4294967295UL)))), l_143)) > 0xE336L);
            for (g_45 = 0; (g_45 <= 0); g_45 += 1)
            { 
                int i;
                return g_56[g_45];
            }
        }
    }
    return g_17;
}



static uint64_t  func_21(uint32_t  p_22, int32_t  p_23)
{ 
    uint32_t l_85 = 0x6A0FEE19L;
    int32_t l_86 = 0L;
    int8_t l_87[1];
    int32_t l_125 = 0xBDB128D6L;
    int32_t l_130 = 7L;
    int32_t l_133 = 0xE671B381L;
    int i;
    for (i = 0; i < 1; i++)
        l_87[i] = (-1L);
    for (g_49.f0 = (-29); (g_49.f0 >= 10); g_49.f0 = safe_add_func_int16_t_s_s(g_49.f0, 7))
    { 
        uint8_t l_79 = 1UL;
        int32_t l_93[5] = {0x380BAD39L,0x380BAD39L,0x380BAD39L,0x380BAD39L,0x380BAD39L};
        int32_t l_126 = 0xC9A0CC12L;
        int32_t l_134 = 0L;
        int i;
        for (g_48.f0 = 0; (g_48.f0 > 41); ++g_48.f0)
        { 
            l_79 ^= (safe_add_func_uint16_t_u_u(g_61.f2, ((safe_add_func_uint64_t_u_u((safe_sub_func_int8_t_s_s(g_16[0], (g_78 , g_16[2]))), p_22)) <= p_22)));
        }
        if ((p_23 <= (safe_rshift_func_uint16_t_u_s((safe_unary_minus_func_uint16_t_u((((safe_lshift_func_int16_t_s_u(p_22, (p_22 , (l_86 = (g_56[0] != l_85))))) > 0L) , l_87[0]))), g_49.f3))))
        { 
            int32_t l_92 = 0xE3155336L;
            if (((l_93[4] = (((safe_mul_func_int16_t_s_s(((((l_86 = p_22) <= (0x135235EDL | (safe_div_func_uint16_t_u_u((l_92 , 65535UL), 1UL)))) < (-1L)) || l_86), l_79)) <= p_22) ^ 0x4752L)) ^ 0xC9L))
            { 
                uint32_t l_101[4] = {0xEF898209L,0xEF898209L,0xEF898209L,0xEF898209L};
                int i;
                l_101[1] = ((safe_mod_func_int64_t_s_s((safe_sub_func_int32_t_s_s(p_23, ((((safe_div_func_int32_t_s_s((safe_unary_minus_func_int16_t_s((l_86 ^ g_48.f2))), g_78)) , l_93[1]) >= 1UL) , g_56[2]))), g_16[0])) > 2UL);
                if (p_22)
                    break;
            }
            else
            { 
                if (p_22)
                    break;
            }
        }
        else
        { 
            int32_t l_124 = 0x56C07334L;
            int32_t l_129 = (-2L);
            int32_t l_132 = 1L;
            if ((safe_sub_func_uint8_t_u_u(1UL, g_48.f2)))
            { 
                g_104 = g_60[3];
                g_106 = g_105;
                g_61.f0.f0 = ((p_23 >= ((g_56[1] <= l_87[0]) < g_16[2])) || 0x4092CE275991FC22LL);
            }
            else
            { 
                int64_t l_121 = 0x83918EFA3C6A6534LL;
                int32_t l_127 = (-1L);
                int32_t l_128 = 0x56D68B9CL;
                int32_t l_131 = 4L;
                int32_t l_135[4][2] = {{1L,(-1L)},{1L,(-1L)},{1L,(-1L)},{1L,(-1L)}};
                uint64_t l_136 = 0x7B2D90C28791B00CLL;
                int i, j;
                l_127 &= (safe_rshift_func_int16_t_s_s(g_48.f2, ((l_126 &= (l_125 |= (((((safe_lshift_func_int16_t_s_s((safe_sub_func_uint16_t_u_u((l_93[4] > (((safe_rshift_func_int16_t_s_u((safe_sub_func_uint32_t_u_u((safe_sub_func_uint32_t_u_u(l_121, ((((((safe_lshift_func_uint16_t_u_s(g_59[0][2][0].f3, 9)) , g_61.f0.f0) >= g_48.f0) <= g_49.f4) > p_22) && l_124))), 0x2360892CL)), g_45)) >= l_86) != g_16[0])), 0xC27DL)), p_22)) != l_86) ^ 0xBFBDA806L) , l_87[0]) == 0L))) && 0x39F1L)));
                p_23 = (l_86 = l_121);
                --l_136;
            }
        }
    }
    return g_60[0].f3;
}



static uint32_t  func_24(uint32_t  p_25, int16_t  p_26, uint64_t  p_27, int32_t  p_28)
{ 
    uint32_t l_41 = 0x1B3B3333L;
    int32_t l_42 = 4L;
    int32_t l_44 = 0x2619C856L;
    int8_t l_50 = 0xD0L;
    if (g_17)
    { 
        uint64_t l_38 = 2UL;
        int32_t l_43 = 0x92F9E84EL;
        if (((safe_mod_func_uint8_t_u_u(l_38, g_16[0])) < (safe_sub_func_int8_t_s_s(l_41, (g_45++)))))
        { 
            g_49 = g_48;
            --g_51;
        }
        else
        { 
            for (g_49.f0 = 21; (g_49.f0 > 32); g_49.f0 = safe_add_func_uint64_t_u_u(g_49.f0, 3))
            { 
                g_56[1]++;
            }
            for (g_45 = 0; (g_45 <= 2); g_45 += 1)
            { 
                int i;
                return g_16[g_45];
            }
        }
    }
    else
    { 
        int32_t l_67 = 0L;
        for (g_49.f0 = 0; (g_49.f0 <= 2); g_49.f0 += 1)
        { 
            int16_t l_64 = 1L;
            int16_t l_66 = 6L;
            for (g_18 = 0; (g_18 <= 3); g_18 += 1)
            { 
                int i;
                if (g_56[g_18])
                    break;
                g_60[0] = g_59[0][2][0];
                g_60[0].f0 = g_16[0];
            }
            for (g_17 = 2; (g_17 >= 0); g_17 -= 1)
            { 
                l_44 &= ((g_65 |= (g_61 , (safe_add_func_uint64_t_u_u(p_25, (l_64 = p_26))))) ^ ((((l_42 = g_48.f2) != g_16[0]) < 252UL) != 7L));
                l_67 = l_66;
                g_59[0][4][1] = g_60[0];
            }
        }
    }
    g_60[0].f0 = 0xE41A7851L;
    return g_60[0].f0;
}





int test_main(void)
{
    int i, j, k;
    int print_hash_value = 0;

    platform_main_begin();
    crc32_gentab();
    func_1();
    for (i = 0; i < 3; i++)
    {
        transparent_crc(g_16[i], "g_16[i]", print_hash_value);

    }
    transparent_crc(g_17, "g_17", print_hash_value);
    transparent_crc(g_18, "g_18", print_hash_value);
    transparent_crc(g_45, "g_45", print_hash_value);
    transparent_crc(g_48.f0, "g_48.f0", print_hash_value);
    transparent_crc(g_48.f1, "g_48.f1", print_hash_value);
    transparent_crc(g_48.f2, "g_48.f2", print_hash_value);
    transparent_crc(g_48.f3, "g_48.f3", print_hash_value);
    transparent_crc(g_48.f4, "g_48.f4", print_hash_value);
    transparent_crc(g_49.f0, "g_49.f0", print_hash_value);
    transparent_crc(g_49.f1, "g_49.f1", print_hash_value);
    transparent_crc(g_49.f2, "g_49.f2", print_hash_value);
    transparent_crc(g_49.f3, "g_49.f3", print_hash_value);
    transparent_crc(g_49.f4, "g_49.f4", print_hash_value);
    transparent_crc(g_51, "g_51", print_hash_value);
    for (i = 0; i < 4; i++)
    {
        transparent_crc(g_56[i], "g_56[i]", print_hash_value);

    }
    for (i = 0; i < 2; i++)
    {
        for (j = 0; j < 5; j++)
        {
            for (k = 0; k < 4; k++)
            {
                transparent_crc(g_59[i][j][k].f0, "g_59[i][j][k].f0", print_hash_value);
                transparent_crc(g_59[i][j][k].f1, "g_59[i][j][k].f1", print_hash_value);
                transparent_crc(g_59[i][j][k].f2, "g_59[i][j][k].f2", print_hash_value);
                transparent_crc(g_59[i][j][k].f3, "g_59[i][j][k].f3", print_hash_value);

            }
        }
    }
    for (i = 0; i < 5; i++)
    {
        transparent_crc(g_60[i].f0, "g_60[i].f0", print_hash_value);
        transparent_crc(g_60[i].f1, "g_60[i].f1", print_hash_value);
        transparent_crc(g_60[i].f2, "g_60[i].f2", print_hash_value);
        transparent_crc(g_60[i].f3, "g_60[i].f3", print_hash_value);

    }
    transparent_crc(g_61.f0.f0, "g_61.f0.f0", print_hash_value);
    transparent_crc(g_61.f0.f1, "g_61.f0.f1", print_hash_value);
    transparent_crc(g_61.f0.f2, "g_61.f0.f2", print_hash_value);
    transparent_crc(g_61.f0.f3, "g_61.f0.f3", print_hash_value);
    transparent_crc(g_61.f1, "g_61.f1", print_hash_value);
    transparent_crc(g_61.f2, "g_61.f2", print_hash_value);
    transparent_crc(g_61.f3, "g_61.f3", print_hash_value);
    transparent_crc(g_65, "g_65", print_hash_value);
    transparent_crc(g_78, "g_78", print_hash_value);
    transparent_crc(g_104.f0, "g_104.f0", print_hash_value);
    transparent_crc(g_104.f1, "g_104.f1", print_hash_value);
    transparent_crc(g_104.f2, "g_104.f2", print_hash_value);
    transparent_crc(g_104.f3, "g_104.f3", print_hash_value);
    transparent_crc(g_105.f0, "g_105.f0", print_hash_value);
    transparent_crc(g_105.f1, "g_105.f1", print_hash_value);
    transparent_crc(g_105.f2, "g_105.f2", print_hash_value);
    transparent_crc(g_105.f3, "g_105.f3", print_hash_value);
    transparent_crc(g_105.f4, "g_105.f4", print_hash_value);
    transparent_crc(g_106.f0, "g_106.f0", print_hash_value);
    transparent_crc(g_106.f1, "g_106.f1", print_hash_value);
    transparent_crc(g_106.f2, "g_106.f2", print_hash_value);
    transparent_crc(g_106.f3, "g_106.f3", print_hash_value);
    transparent_crc(g_106.f4, "g_106.f4", print_hash_value);
    transparent_crc(g_148, "g_148", print_hash_value);
    transparent_crc(g_149, "g_149", print_hash_value);
    transparent_crc(g_154.f0, "g_154.f0", print_hash_value);
    transparent_crc(g_154.f1, "g_154.f1", print_hash_value);
    transparent_crc(g_154.f2, "g_154.f2", print_hash_value);
    transparent_crc(g_154.f3, "g_154.f3", print_hash_value);
    for (i = 0; i < 5; i++)
    {
        for (j = 0; j < 4; j++)
        {
            transparent_crc(g_179[i][j].f0, "g_179[i][j].f0", print_hash_value);
            transparent_crc(g_179[i][j].f1, "g_179[i][j].f1", print_hash_value);
            transparent_crc(g_179[i][j].f2, "g_179[i][j].f2", print_hash_value);
            transparent_crc(g_179[i][j].f3, "g_179[i][j].f3", print_hash_value);
            transparent_crc(g_179[i][j].f4, "g_179[i][j].f4", print_hash_value);

        }
    }
    transparent_crc(g_180, "g_180", print_hash_value);
    for (i = 0; i < 1; i++)
    {
        transparent_crc(g_188[i], "g_188[i]", print_hash_value);

    }
    for (i = 0; i < 5; i++)
    {
        for (j = 0; j < 1; j++)
        {
            for (k = 0; k < 3; k++)
            {
                transparent_crc(g_189[i][j][k], "g_189[i][j][k]", print_hash_value);

            }
        }
    }
    transparent_crc(g_197, "g_197", print_hash_value);
    transparent_crc(g_246, "g_246", print_hash_value);
    for (i = 0; i < 3; i++)
    {
        transparent_crc(g_254[i], "g_254[i]", print_hash_value);

    }
    for (i = 0; i < 3; i++)
    {
        for (j = 0; j < 1; j++)
        {
            for (k = 0; k < 5; k++)
            {
                transparent_crc(g_255[i][j][k], "g_255[i][j][k]", print_hash_value);

            }
        }
    }
    transparent_crc(g_256.f0, "g_256.f0", print_hash_value);
    transparent_crc(g_256.f1, "g_256.f1", print_hash_value);
    transparent_crc(g_256.f2, "g_256.f2", print_hash_value);
    transparent_crc(g_256.f3, "g_256.f3", print_hash_value);
    transparent_crc(g_281, "g_281", print_hash_value);
    transparent_crc(g_292, "g_292", print_hash_value);
    transparent_crc(g_307, "g_307", print_hash_value);
    transparent_crc(g_309, "g_309", print_hash_value);
    transparent_crc(g_315.f0, "g_315.f0", print_hash_value);
    transparent_crc(g_315.f1, "g_315.f1", print_hash_value);
    transparent_crc(g_315.f2, "g_315.f2", print_hash_value);
    transparent_crc(g_315.f3, "g_315.f3", print_hash_value);
    transparent_crc(g_315.f4, "g_315.f4", print_hash_value);
    transparent_crc(g_317, "g_317", print_hash_value);
    transparent_crc(g_339.f0, "g_339.f0", print_hash_value);
    transparent_crc(g_339.f1, "g_339.f1", print_hash_value);
    transparent_crc(g_339.f2, "g_339.f2", print_hash_value);
    transparent_crc(g_339.f3, "g_339.f3", print_hash_value);
    transparent_crc(g_339.f4, "g_339.f4", print_hash_value);
    transparent_crc(g_347, "g_347", print_hash_value);
    for (i = 0; i < 3; i++)
    {
        for (j = 0; j < 1; j++)
        {
            transparent_crc(g_354[i][j].f0, "g_354[i][j].f0", print_hash_value);
            transparent_crc(g_354[i][j].f1, "g_354[i][j].f1", print_hash_value);
            transparent_crc(g_354[i][j].f2, "g_354[i][j].f2", print_hash_value);
            transparent_crc(g_354[i][j].f3, "g_354[i][j].f3", print_hash_value);

        }
    }
    transparent_crc(g_355.f0, "g_355.f0", print_hash_value);
    transparent_crc(g_355.f1, "g_355.f1", print_hash_value);
    transparent_crc(g_355.f2, "g_355.f2", print_hash_value);
    transparent_crc(g_355.f3, "g_355.f3", print_hash_value);
    return (int)(crc32_context ^ 0xFFFFFFFFUL);
}
