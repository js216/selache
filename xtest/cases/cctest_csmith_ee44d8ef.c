// SPDX-License-Identifier: GPL-3.0
// cctest_csmith_ee44d8ef.c --- cctest case csmith_ee44d8ef (csmith seed 3997489391)
// Copyright (c) 2026 Jakob Kastelic

/* @expect 0x3a4f9e08 */
/* @exp_ticks 0x3cef */
/* @sim_err 5.52 */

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

// Options:   -s 3997489391 -o /tmp/csmith_gen_5e5by60c/csmith.c --concise --no-volatiles --no-volatile-pointers --no-bitfields --max-funcs 8 --max-block-size 5 --max-block-depth 4 --max-expr-complexity 8 --max-array-dim 3 --max-array-len-per-dim 7 --max-struct-fields 8 --max-union-fields 5

static long __undefined;


#pragma pack(push)
#pragma pack(1)
struct S0 {
   int8_t  f0;
   int32_t  f1;
   const uint8_t  f2;
   int8_t  f3;
   uint64_t  f4;
};
#pragma pack(pop)

union U1 {
   int64_t  f0;
};

union U2 {
   int64_t  f0;
   const int32_t  f1;
   struct S0  f2;
};

union U3 {
   struct S0  f0;
};

union U4 {
   uint64_t  f0;
   struct S0  f1;
   const uint64_t  f2;
   struct S0  f3;
   uint8_t  f4;
};

union U5 {
   uint32_t  f0;
   uint32_t  f1;
   uint64_t  f2;
};

union U6 {
   struct S0  f0;
};


static int32_t g_2[6][1] = {{0L},{0x6E54EE87L},{0x6E54EE87L},{0L},{0x6E54EE87L},{0x6E54EE87L}};
static int32_t g_5[6][4][2] = {{{(-1L),0x03CA955AL},{0x03CA955AL,1L},{0x03CA955AL,0x03CA955AL},{(-1L),0x5998AB54L}},{{0x03CA955AL,(-1L)},{0x03CA955AL,0x5998AB54L},{(-1L),0x03CA955AL},{0x03CA955AL,1L}},{{0x03CA955AL,0x03CA955AL},{(-1L),0x5998AB54L},{0x03CA955AL,(-1L)},{0x03CA955AL,0x5998AB54L}},{{(-1L),0x03CA955AL},{0x03CA955AL,1L},{0x03CA955AL,0x03CA955AL},{(-1L),0x5998AB54L}},{{0x03CA955AL,(-1L)},{0x03CA955AL,0x5998AB54L},{(-1L),0x03CA955AL},{0x03CA955AL,1L}},{{(-1L),(-1L)},{6L,1L},{(-1L),6L},{(-1L),1L}}};
static int32_t g_9 = 1L;
static union U4 g_21 = {0UL};
static union U1 g_34 = {0x7721CA7BC41BBBBFLL};
static const union U2 g_35 = {8L};
static const union U3 g_40[4][7] = {{{{0xADL,0x890AAF75L,0x59L,0x74L,18446744073709551615UL}},{{0x2DL,-8L,0x32L,0x1FL,18446744073709551615UL}},{{3L,1L,0xB0L,0x9BL,1UL}},{{3L,1L,0xB0L,0x9BL,1UL}},{{0x2DL,-8L,0x32L,0x1FL,18446744073709551615UL}},{{0xADL,0x890AAF75L,0x59L,0x74L,18446744073709551615UL}},{{0xD4L,1L,0xA1L,0L,1UL}}},{{{0x4BL,0xFC8D6799L,0x26L,-2L,0UL}},{{-4L,0x5889E59FL,0x6BL,0L,0x672FEE6139440774LL}},{{0x31L,0L,0xA0L,0x39L,0x614F5C6F0D602FF7LL}},{{0x31L,0L,0xA0L,0x39L,0x614F5C6F0D602FF7LL}},{{-4L,0x5889E59FL,0x6BL,0L,0x672FEE6139440774LL}},{{0x4BL,0xFC8D6799L,0x26L,-2L,0UL}},{{-9L,0xDCCB4F7BL,0UL,0xA1L,18446744073709551615UL}}},{{{0xADL,0x890AAF75L,0x59L,0x74L,18446744073709551615UL}},{{0x2DL,-8L,0x32L,0x1FL,18446744073709551615UL}},{{3L,1L,0xB0L,0x9BL,1UL}},{{3L,1L,0xB0L,0x9BL,1UL}},{{0x2DL,-8L,0x32L,0x1FL,18446744073709551615UL}},{{0xADL,0x890AAF75L,0x59L,0x74L,18446744073709551615UL}},{{0xD4L,1L,0xA1L,0L,1UL}}},{{{0x4BL,0xFC8D6799L,0x26L,-2L,0UL}},{{-4L,0x5889E59FL,0x6BL,0L,0x672FEE6139440774LL}},{{0x31L,0L,0xA0L,0x39L,0x614F5C6F0D602FF7LL}},{{0x31L,0L,0xA0L,0x39L,0x614F5C6F0D602FF7LL}},{{-4L,0x5889E59FL,0x6BL,0L,0x672FEE6139440774LL}},{{0x4BL,0xFC8D6799L,0x26L,-2L,0UL}},{{-9L,0xDCCB4F7BL,0UL,0xA1L,18446744073709551615UL}}}};
static int32_t g_42 = 0xEED16862L;
static int32_t g_82 = 0x4391DAA6L;
static uint64_t g_114 = 18446744073709551613UL;
static uint64_t g_116 = 0x298C9807A6E463D7LL;
static int8_t g_123 = 0x12L;
static uint64_t g_125 = 0UL;
static uint64_t g_140 = 0xC98E3433B3C15363LL;
static int8_t g_151 = 0x06L;
static uint32_t g_152 = 18446744073709551606UL;
static uint32_t g_158 = 0x85077858L;
static uint32_t g_162[4][2][5] = {{{0xBB2A4160L,0UL,0UL,0xBB2A4160L,1UL},{1UL,2UL,2UL,1UL,0xE4666423L}},{{0xBB2A4160L,0UL,0UL,0xBB2A4160L,1UL},{1UL,2UL,2UL,1UL,0xE4666423L}},{{0xBB2A4160L,0UL,0UL,0xBB2A4160L,1UL},{1UL,2UL,2UL,1UL,0xE4666423L}},{{0xBB2A4160L,0UL,0UL,0xBB2A4160L,1UL},{1UL,2UL,2UL,1UL,0xE4666423L}}};
static uint64_t *g_165[7][7] = {{&g_140,&g_116,&g_140,&g_140,&g_116,&g_140,(void*)0},{&g_140,&g_125,(void*)0,&g_140,&g_140,&g_116,(void*)0},{&g_125,&g_125,(void*)0,&g_140,&g_114,&g_116,&g_140},{&g_114,&g_125,&g_125,(void*)0,(void*)0,&g_125,&g_125},{&g_116,&g_116,&g_125,&g_116,&g_114,(void*)0,(void*)0},{&g_125,&g_140,(void*)0,&g_140,(void*)0,&g_116,&g_140},{&g_125,&g_140,(void*)0,&g_116,(void*)0,(void*)0,&g_116}};
static uint64_t *g_166 = &g_114;
static uint64_t *g_167 = &g_116;
static int32_t g_172 = 0x84171F4BL;
static union U6 g_187 = {{1L,0xEFEDF996L,0x05L,0xA0L,0UL}};
static union U6 *g_186 = &g_187;
static int8_t *g_201 = &g_187.f0.f0;
static const int8_t g_203 = 0x81L;
static uint32_t g_253 = 18446744073709551610UL;
static int64_t g_262 = 0x429015B96B6CEE01LL;
static uint32_t g_263 = 0xF6058DFBL;
static union U2 g_276 = {0xF32B24B8BE36E89ELL};
static int16_t g_307 = 0x8EE2L;
static uint32_t g_308 = 0UL;
static uint8_t g_322[4][3] = {{0x57L,1UL,0x57L},{0x57L,1UL,0x57L},{0x57L,1UL,0x57L},{0x57L,1UL,0x57L}};
static uint64_t g_349 = 0x5903AD15CF45E54CLL;
static union U3 g_368 = {{0x8AL,2L,0x1DL,9L,0xE1EA2BC0104E8EFFLL}};
static union U3 * const *g_379 = (void*)0;
static const union U4 *g_413 = &g_21;
static const union U4 **g_412[4][2][1] = {{{&g_413},{&g_413}},{{&g_413},{&g_413}},{{&g_413},{&g_413}},{{&g_413},{&g_413}}};
static uint16_t g_418 = 65529UL;
static int32_t *g_419[1] = {&g_42};
static union U5 g_450 = {4294967286UL};
static union U5 *g_449 = &g_450;
static const union U5 g_497 = {0xBE359AAFL};
static union U2 g_532[2][6] = {{{0x3F17FDC76A194E26LL},{0x4CF460E0A7AB155BLL},{0x3F17FDC76A194E26LL},{0x3F17FDC76A194E26LL},{0x4CF460E0A7AB155BLL},{0x3F17FDC76A194E26LL}},{{0x3F17FDC76A194E26LL},{0x4CF460E0A7AB155BLL},{0x3F17FDC76A194E26LL},{0x3F17FDC76A194E26LL},{0x4CF460E0A7AB155BLL},{0x3F17FDC76A194E26LL}}};
static const struct S0 *g_539 = (void*)0;
static struct S0 g_541 = {0xFBL,1L,0x74L,-2L,0x394C8725E487F7E6LL};
static union U2 g_558 = {-1L};
static union U2 *g_557 = &g_558;
static uint64_t g_615[4] = {1UL,1UL,1UL,1UL};
static union U1 *g_645 = &g_34;
static union U6 **g_666 = (void*)0;
static union U6 *** const g_665 = &g_666;
static union U5 **g_676 = &g_449;
static struct S0 g_735 = {0x5DL,0x57DE2D26L,0xD6L,1L,0x1E07F4D46DB5ADBDLL};
static uint8_t g_748 = 0UL;
static int16_t g_792 = 0x8969L;
static uint64_t g_793 = 0xD1BB13A8575FF15CLL;
static const union U4 g_802 = {1UL};
static const union U4 g_804[7][2] = {{{0xC88CD4A6C3B8AADCLL},{0xC88CD4A6C3B8AADCLL}},{{0xC88CD4A6C3B8AADCLL},{0xC88CD4A6C3B8AADCLL}},{{0xC88CD4A6C3B8AADCLL},{0xC88CD4A6C3B8AADCLL}},{{0xC88CD4A6C3B8AADCLL},{0xC88CD4A6C3B8AADCLL}},{{0xC88CD4A6C3B8AADCLL},{0xC88CD4A6C3B8AADCLL}},{{0xC88CD4A6C3B8AADCLL},{0xC88CD4A6C3B8AADCLL}},{{0xC88CD4A6C3B8AADCLL},{0xC88CD4A6C3B8AADCLL}}};
static uint8_t g_817 = 0xD4L;
static struct S0 *g_883 = &g_368.f0;
static struct S0 **g_882 = &g_883;
static struct S0 **g_884 = &g_883;
static union U6 g_913 = {{-1L,0x289006C9L,255UL,0L,0xA72372C26D513F9FLL}};
static union U6 g_917 = {{0x63L,0xF6730F21L,0x4DL,0xB2L,0x541BE7A6E7444E7FLL}};
static uint16_t *g_1000[2] = {&g_418,&g_418};
static uint32_t *g_1007 = &g_162[0][0][0];
static uint32_t **g_1006 = &g_1007;
static union U1 *g_1042[3][2] = {{&g_34,&g_34},{&g_34,&g_34},{&g_34,&g_34}};
static uint32_t g_1061 = 4UL;
static uint64_t g_1082 = 0x52AB47F78B77A554LL;
static const union U2 *g_1087 = (void*)0;
static const union U2 **g_1086 = &g_1087;
static const union U2 ***g_1085[3][6][3] = {{{&g_1086,&g_1086,&g_1086},{&g_1086,&g_1086,&g_1086},{&g_1086,&g_1086,&g_1086},{&g_1086,&g_1086,&g_1086},{&g_1086,&g_1086,&g_1086},{&g_1086,&g_1086,&g_1086}},{{&g_1086,&g_1086,&g_1086},{&g_1086,&g_1086,&g_1086},{&g_1086,&g_1086,&g_1086},{&g_1086,&g_1086,&g_1086},{&g_1086,&g_1086,&g_1086},{&g_1086,&g_1086,&g_1086}},{{&g_1086,&g_1086,&g_1086},{&g_1086,&g_1086,&g_1086},{&g_1086,&g_1086,&g_1086},{&g_1086,&g_1086,&g_1086},{&g_1086,&g_1086,&g_1086},{&g_1086,&g_1086,&g_1086}}};
static const union U2 ****g_1084 = &g_1085[2][2][2];
static union U1 *** const g_1193 = (void*)0;
static union U1 *** const *g_1192[2][2][7] = {{{&g_1193,&g_1193,&g_1193,&g_1193,&g_1193,&g_1193,&g_1193},{&g_1193,&g_1193,&g_1193,&g_1193,&g_1193,&g_1193,&g_1193}},{{&g_1193,&g_1193,&g_1193,&g_1193,&g_1193,&g_1193,&g_1193},{&g_1193,&g_1193,&g_1193,&g_1193,&g_1193,&g_1193,&g_1193}}};
static union U6 g_1220[6] = {{{1L,0xBFE5D694L,0xB5L,1L,0UL}},{{1L,0xBFE5D694L,0xB5L,1L,0UL}},{{1L,0xBFE5D694L,0xB5L,1L,0UL}},{{1L,0xBFE5D694L,0xB5L,1L,0UL}},{{1L,0xBFE5D694L,0xB5L,1L,0UL}},{{1L,0xBFE5D694L,0xB5L,1L,0UL}}};
static int16_t g_1225 = 1L;
static const int32_t **g_1227 = (void*)0;
static const int32_t ***g_1226 = &g_1227;
static int32_t g_1306 = 0L;
static union U2 **g_1429 = &g_557;
static union U2 ***g_1428 = &g_1429;
static const union U6 *g_1483 = &g_187;
static const union U6 ** const g_1482[2] = {&g_1483,&g_1483};
static const union U6 ** const *g_1481[1][7][1] = {{{&g_1482[1]},{&g_1482[1]},{&g_1482[1]},{&g_1482[1]},{&g_1482[1]},{&g_1482[1]},{&g_1482[1]}}};
static const union U6 ** const **g_1480 = &g_1481[0][3][0];
static const union U6 ** const ***g_1479[2] = {&g_1480,&g_1480};
static union U6 * const *g_1490 = (void*)0;
static const union U4 ***g_1514 = (void*)0;
static struct S0 ***g_1549 = &g_884;
static struct S0 ****g_1548 = &g_1549;
static int64_t g_1557[3] = {0x5686F81C7D10316DLL,0x5686F81C7D10316DLL,0x5686F81C7D10316DLL};
static const union U3 *g_1617[7] = {&g_368,&g_368,&g_368,&g_368,&g_368,&g_368,&g_368};
static const union U3 **g_1616 = &g_1617[4];
static int16_t g_1638[2][5][4] = {{{8L,8L,0x3039L,(-6L)},{(-1L),1L,(-1L),0x3039L},{(-1L),0x3039L,0x3039L,(-1L)},{8L,0x3039L,(-6L),0x3039L},{0x3039L,1L,(-6L),(-6L)}},{{8L,8L,0x3039L,(-6L)},{(-1L),1L,(-1L),0x3039L},{(-1L),0x3039L,0x3039L,(-1L)},{8L,0x3039L,(-6L),0x3039L},{0x3039L,1L,(-6L),(-6L)}}};



static union U2  func_1(void);
static int64_t  func_18(union U4  p_19, union U2  p_20);
static union U2  func_22(uint8_t  p_23, const union U3  p_24, union U6  p_25, union U2  p_26, union U1  p_27);
static const union U3  func_29(union U1  p_30, const union U2  p_31, uint32_t  p_32, int8_t  p_33);
static uint8_t  func_49(uint64_t  p_50, uint32_t  p_51, int64_t  p_52, union U5  p_53);
static union U6  func_54(uint16_t  p_55, const int32_t * const  p_56, int8_t  p_57, const union U4  p_58);
static uint32_t  func_63(union U5  p_64, const union U2  p_65, int32_t * p_66, int32_t * p_67);
static union U5  func_68(uint8_t  p_69, union U1  p_70, int64_t  p_71);




static union U2  func_1(void)
{ 
    uint64_t l_16 = 0x4FD574417F95E19FLL;
    union U2 l_458 = {-1L};
    uint32_t l_996 = 0UL;
    int32_t l_1056 = 0xB5E05317L;
    int32_t l_1057 = 0x5B9A873BL;
    int32_t l_1059[5];
    int8_t l_1060 = 0x0FL;
    const int32_t *l_1071 = (void*)0;
    const int32_t **l_1070 = &l_1071;
    int16_t l_1091[2];
    int64_t l_1136 = 0x73C0304BDD7B30D9LL;
    int32_t l_1186 = (-1L);
    const int32_t l_1190[4][3] = {{8L,8L,1L},{0L,1L,1L},{1L,0xE9AE26CAL,0xA2D754FDL},{0L,0xE9AE26CAL,0L}};
    union U1 * const *l_1196[7] = {&g_645,&g_645,&g_1042[1][0],&g_645,&g_645,&g_1042[1][0],&g_645};
    union U1 * const **l_1195 = &l_1196[5];
    union U1 * const *** const l_1194[4][7] = {{&l_1195,&l_1195,(void*)0,&l_1195,&l_1195,&l_1195,(void*)0},{&l_1195,&l_1195,&l_1195,&l_1195,&l_1195,&l_1195,&l_1195},{(void*)0,(void*)0,&l_1195,(void*)0,&l_1195,&l_1195,&l_1195},{&l_1195,&l_1195,&l_1195,&l_1195,&l_1195,&l_1195,&l_1195}};
    struct S0 **l_1209 = &g_883;
    union U6 *l_1219 = &g_1220[4];
    int32_t *l_1230 = &l_1059[3];
    union U6 ***l_1237 = &g_666;
    union U6 ****l_1236 = &l_1237;
    int8_t l_1255 = 0x40L;
    uint64_t l_1259 = 0xB64595C73E8BCEFFLL;
    union U4 *l_1291 = &g_21;
    union U4 **l_1290[3];
    uint32_t l_1294 = 0x9E3B0164L;
    uint32_t l_1303[2];
    uint16_t *l_1311[4][7] = {{(void*)0,(void*)0,&g_418,&g_418,(void*)0,(void*)0,&g_418},{&g_418,(void*)0,&g_418,(void*)0,&g_418,(void*)0,&g_418},{(void*)0,&g_418,&g_418,(void*)0,(void*)0,&g_418,&g_418},{&g_418,(void*)0,&g_418,(void*)0,&g_418,(void*)0,&g_418}};
    int16_t l_1364[3][5] = {{1L,1L,1L,1L,1L},{0x70A9L,1L,0x70A9L,1L,0x70A9L},{1L,1L,1L,1L,1L}};
    int32_t l_1368 = 6L;
    int16_t l_1369 = 0L;
    uint16_t l_1370[1][5][3] = {{{0x559BL,0xDBD7L,0x559BL},{0x06B1L,0x06B1L,0x06B1L},{0x559BL,0xDBD7L,0x559BL},{0x06B1L,0x06B1L,0x06B1L},{0x559BL,0xDBD7L,0x559BL}}};
    uint32_t l_1381 = 0xE162CD65L;
    int64_t l_1393[4];
    uint32_t l_1540 = 1UL;
    uint8_t l_1559 = 5UL;
    int64_t l_1566[5][5] = {{1L,1L,0x0C4D247EC639BF1FLL,1L,1L},{(-5L),0x576BF168FDC24FC8LL,(-5L),9L,0L},{1L,1L,1L,1L,1L},{0L,0x576BF168FDC24FC8LL,0x62101523A5C76890LL,0x576BF168FDC24FC8LL,0L},{1L,1L,1L,1L,1L}};
    uint64_t l_1629 = 0xA569B0009ED4B929LL;
    union U1 l_1636[1] = {{0x00B369DCF73BE58FLL}};
    int32_t l_1639 = 0L;
    int i, j, k;
    for (i = 0; i < 5; i++)
        l_1059[i] = 7L;
    for (i = 0; i < 2; i++)
        l_1091[i] = 0x832AL;
    for (i = 0; i < 3; i++)
        l_1290[i] = &l_1291;
    for (i = 0; i < 2; i++)
        l_1303[i] = 0x04CC72AAL;
    for (i = 0; i < 4; i++)
        l_1393[i] = 0x51E14CB361A472A3LL;
    return l_458;
}



static int64_t  func_18(union U4  p_19, union U2  p_20)
{ 
    const uint32_t l_499 = 4294967292UL;
    int32_t l_503 = (-1L);
    int32_t l_505[7] = {0xAEA27C2EL,0L,0xAEA27C2EL,0xAEA27C2EL,0L,0xAEA27C2EL,0xAEA27C2EL};
    union U2 *l_531 = &g_532[1][5];
    const struct S0 *l_540 = &g_541;
    uint32_t l_587 = 0xBDFC1BC2L;
    int16_t l_622 = 0xC284L;
    uint32_t l_655[4] = {1UL,1UL,1UL,1UL};
    int32_t *l_660 = &g_82;
    union U6 l_663 = {{-2L,0L,0x77L,-10L,0xC35F7DA02B564A1ALL}};
    uint16_t l_731[7];
    union U3 l_751 = {{-1L,1L,1UL,0x85L,9UL}};
    uint32_t l_781 = 0UL;
    union U1 **l_797 = &g_645;
    const union U4 *l_801[1];
    const union U4 *l_803 = &g_804[0][0];
    int32_t l_845 = 1L;
    int16_t *l_865 = (void*)0;
    struct S0 *l_880[2];
    struct S0 **l_879 = &l_880[1];
    int16_t l_885 = 0xDD58L;
    union U6 *l_912[2];
    int32_t l_953 = 0xB18FF02BL;
    union U5 *l_990 = &g_450;
    int i;
    for (i = 0; i < 7; i++)
        l_731[i] = 0UL;
    for (i = 0; i < 1; i++)
        l_801[i] = &g_802;
    for (i = 0; i < 2; i++)
        l_880[i] = (void*)0;
    for (i = 0; i < 2; i++)
        l_912[i] = &g_913;
    return p_19.f4;
}



static union U2  func_22(uint8_t  p_23, const union U3  p_24, union U6  p_25, union U2  p_26, union U1  p_27)
{ 
    uint32_t l_460 = 1UL;
    uint8_t *l_464 = &g_322[1][1];
    int32_t *l_465 = &g_276.f2.f1;
    uint16_t *l_472 = &g_418;
    uint32_t ** const l_473 = (void*)0;
    int64_t *l_474[6][2];
    int32_t *l_475 = (void*)0;
    int32_t *l_476 = &g_42;
    int32_t *l_477 = &g_368.f0.f1;
    union U4 ** const *l_486 = (void*)0;
    union U4 ** const **l_487 = &l_486;
    union U4 *l_490 = &g_21;
    union U4 **l_489[1];
    union U4 ***l_488[6];
    int64_t l_491 = 5L;
    uint8_t l_492 = 0xC0L;
    union U2 l_493 = {0L};
    int i, j;
    for (i = 0; i < 6; i++)
    {
        for (j = 0; j < 2; j++)
            l_474[i][j] = &g_262;
    }
    for (i = 0; i < 1; i++)
        l_489[i] = &l_490;
    for (i = 0; i < 6; i++)
        l_488[i] = &l_489[0];
    (*l_465) = (5L || (l_460 >= ((*l_464) ^= (safe_sub_func_uint64_t_u_u(((~p_24.f0.f1) , (*g_166)), g_276.f0)))));
    (*l_477) ^= ((*l_476) = (safe_div_func_int8_t_s_s((((safe_lshift_func_int8_t_s_s(l_460, 1)) ^ (safe_lshift_func_uint8_t_u_u((((*l_472) = g_187.f0.f4) > 0L), 0))) != (p_26.f1 | (((void*)0 == l_473) & (((*l_465) = (p_25.f0.f3 | l_460)) >= p_25.f0.f2)))), 3UL)));
    l_492 |= ((safe_mul_func_uint16_t_u_u((p_24.f0.f4 > ((*l_476) == (safe_div_func_int32_t_s_s((((*l_472) = ((p_25.f0.f0 < ((*l_476) & (((*l_477) >= ((safe_sub_func_int8_t_s_s((safe_lshift_func_int8_t_s_u(((((*l_487) = l_486) == (p_24.f0.f3 , l_488[5])) & p_26.f1), l_491)), 0x66L)) != (*l_477))) & (*g_201)))) <= g_21.f0)) || (*l_477)), g_158)))), 0x51AEL)) < (*l_476));
    return l_493;
}



static const union U3  func_29(union U1  p_30, const union U2  p_31, uint32_t  p_32, int8_t  p_33)
{ 
    int32_t *l_41 = &g_42;
    int8_t l_62 = (-1L);
    union U1 l_72 = {0x71DEE15503957630LL};
    int32_t l_384[3];
    int32_t *l_389 = &g_187.f0.f1;
    union U6 l_390 = {{-1L,3L,0x2CL,0xF4L,9UL}};
    union U1 *l_427[4];
    union U1 **l_426 = &l_427[1];
    union U1 ***l_425 = &l_426;
    union U4 *l_434 = &g_21;
    int8_t l_436 = 3L;
    const union U3 l_446[4][5][1] = {{{{{0x95L,0L,251UL,4L,18446744073709551609UL}}},{{{0L,0xAFFDFBBAL,1UL,0xF6L,18446744073709551610UL}}},{{{0x95L,0L,251UL,4L,18446744073709551609UL}}},{{{0x95L,0L,251UL,4L,18446744073709551609UL}}},{{{0L,0xAFFDFBBAL,1UL,0xF6L,18446744073709551610UL}}}},{{{{0x95L,0L,251UL,4L,18446744073709551609UL}}},{{{0x95L,0L,251UL,4L,18446744073709551609UL}}},{{{0L,0xAFFDFBBAL,1UL,0xF6L,18446744073709551610UL}}},{{{0x95L,0L,251UL,4L,18446744073709551609UL}}},{{{0x95L,0L,251UL,4L,18446744073709551609UL}}}},{{{{0L,0xAFFDFBBAL,1UL,0xF6L,18446744073709551610UL}}},{{{0x95L,0L,251UL,4L,18446744073709551609UL}}},{{{0x95L,0L,251UL,4L,18446744073709551609UL}}},{{{0L,0xAFFDFBBAL,1UL,0xF6L,18446744073709551610UL}}},{{{0x95L,0L,251UL,4L,18446744073709551609UL}}}},{{{{0x95L,0L,251UL,4L,18446744073709551609UL}}},{{{0L,0xAFFDFBBAL,1UL,0xF6L,18446744073709551610UL}}},{{{0x95L,0L,251UL,4L,18446744073709551609UL}}},{{{0x95L,0L,251UL,4L,18446744073709551609UL}}},{{{0L,0xAFFDFBBAL,1UL,0xF6L,18446744073709551610UL}}}}};
    uint32_t l_456 = 0xE98E4130L;
    int i, j, k;
    for (i = 0; i < 3; i++)
        l_384[i] = 0L;
    for (i = 0; i < 4; i++)
        l_427[i] = &g_34;
    for (g_34.f0 = 13; (g_34.f0 == (-25)); g_34.f0 = safe_sub_func_int32_t_s_s(g_34.f0, 6))
    { 
        for (p_33 = 17; (p_33 < (-21)); p_33 = safe_sub_func_int8_t_s_s(p_33, 1))
        { 
            return g_40[1][1];
        }
    }
lbl_382:
    (*l_41) ^= p_31.f0;
    for (g_34.f0 = 0; (g_34.f0 >= 29); g_34.f0++)
    { 
        uint32_t l_59 = 0x4C010B49L;
        int64_t *l_78[2];
        int32_t l_79 = (-5L);
        int32_t *l_80 = (void*)0;
        int32_t *l_81 = &g_82;
        int32_t l_256[6];
        union U5 l_267 = {6UL};
        uint8_t l_385 = 0x62L;
        uint32_t l_433[5] = {0x78A45FE4L,0x78A45FE4L,0x78A45FE4L,0x78A45FE4L,0x78A45FE4L};
        uint16_t l_443 = 0x4989L;
        uint32_t l_451[1][3][5] = {{{0x6761363AL,0x7C22226BL,0x7C22226BL,0x6761363AL,0UL},{0x6761363AL,0x0AEF3999L,0x396A66A9L,0x396A66A9L,0x0AEF3999L},{0UL,0x7C22226BL,0x396A66A9L,18446744073709551615UL,18446744073709551615UL}}};
        int i, j, k;
        for (i = 0; i < 2; i++)
            l_78[i] = (void*)0;
        for (i = 0; i < 6; i++)
            l_256[i] = 0xB3854730L;
        (*l_41) = ((*l_81) = ((safe_rshift_func_uint8_t_u_u((g_322[0][1] = (safe_lshift_func_uint8_t_u_s(func_49((func_54(l_59, &g_2[2][0], ((safe_lshift_func_int16_t_s_u(l_62, ((func_63((l_59 , func_68(g_2[1][0], l_72, (((*l_81) ^= ((safe_unary_minus_func_uint16_t_u((((safe_mod_func_int32_t_s_s((safe_sub_func_int64_t_s_s((l_79 = (((((void*)0 == l_41) < p_31.f0) & g_21.f2) != 0x07E043BC77BB9FECLL)), g_35.f1)), (*l_41))) != p_32) <= g_40[1][1].f0.f2))) && g_42)) , p_31.f0))), p_31, l_80, l_81) & l_256[5]) | 0L))) & 0xF4BDAF04L), g_21) , 0x89DC9810B791D43ELL), p_30.f0, p_32, l_267), p_31.f0))), g_40[1][1].f0.f0)) , g_114));
        if (g_158)
            goto lbl_382;
        for (g_262 = 2; (g_262 >= 0); g_262 -= 1)
        { 
            int32_t *l_383[4][3];
            int32_t **l_388[5][1];
            union U4 *l_416 = (void*)0;
            union U4 ** const l_415 = &l_416;
            uint16_t l_430[4] = {0x4F0DL,0x4F0DL,0x4F0DL,0x4F0DL};
            struct S0 *l_447 = &g_187.f0;
            struct S0 **l_448 = &l_447;
            int i, j;
            for (i = 0; i < 4; i++)
            {
                for (j = 0; j < 3; j++)
                    l_383[i][j] = &g_42;
            }
            for (i = 0; i < 5; i++)
            {
                for (j = 0; j < 1; j++)
                    l_388[i][j] = &l_383[1][0];
            }
            ++l_385;
            l_389 = ((*l_81) , &l_384[0]);
            if ((g_34 , ((*l_41) &= (l_390 , (safe_unary_minus_func_uint32_t_u((safe_sub_func_int32_t_s_s(g_40[1][1].f0.f3, g_158))))))))
            { 
                union U6 *l_395[5][4];
                int32_t l_402 = 0x80BDC441L;
                int16_t l_407 = 0x407FL;
                int i, j;
                for (i = 0; i < 5; i++)
                {
                    for (j = 0; j < 4; j++)
                        l_395[i][j] = &l_390;
                }
                for (g_152 = 0; (g_152 <= 2); g_152 += 1)
                { 
                    union U3 l_394 = {{0x66L,-3L,0x1AL,-1L,0UL}};
                    union U6 **l_396 = (void*)0;
                    union U6 **l_397 = &l_395[0][3];
                    int32_t * const *l_398 = &l_80;
                    int32_t * const **l_399 = &l_398;
                    const union U4 ***l_414[1][1];
                    uint16_t *l_417 = &g_418;
                    int i, j;
                    for (i = 0; i < 1; i++)
                    {
                        for (j = 0; j < 1; j++)
                            l_414[i][j] = &g_412[3][0][0];
                    }
                    (*l_397) = (l_394 , l_395[0][3]);
                    (*l_399) = l_398;
                    (*l_81) = (((*g_186) , (((safe_add_func_int8_t_s_s(l_402, (p_32 < ((*l_417) = (safe_add_func_uint16_t_u_u((((safe_rshift_func_uint8_t_u_s(l_407, 4)) || (safe_add_func_int16_t_s_s((safe_add_func_int8_t_s_s(0xBAL, ((p_32 ^ ((g_412[0][0][0] = g_412[0][0][0]) == l_415)) , p_31.f0))), p_31.f0))) , l_402), (*l_81))))))) , p_32) < p_31.f1)) || g_40[1][1].f0.f4);
                    g_419[0] = &l_384[0];
                }
            }
            else
            { 
                int32_t *l_428 = (void*)0;
                int32_t *l_429 = (void*)0;
                int32_t l_435 = 0x33F4CFAEL;
                int32_t l_437 = 0xFE5DD4CDL;
                int32_t l_438 = 0L;
                int32_t l_439 = 0xD6549262L;
                int32_t l_440 = (-1L);
                int32_t l_441 = 8L;
                int32_t l_442[6];
                int i;
                for (i = 0; i < 6; i++)
                    l_442[i] = 0xABBAA1FFL;
                for (g_276.f2.f0 = 2; (g_276.f2.f0 >= 0); g_276.f2.f0 -= 1)
                { 
                    const union U2 *l_421 = &g_276;
                    const union U2 **l_420 = &l_421;
                    union U1 *l_424 = &l_72;
                    union U1 **l_423 = &l_424;
                    union U1 *** const l_422[2] = {&l_423,&l_423};
                    int i;
                    (*l_420) = (((*g_201) != 0xF8L) , &g_35);
                    l_425 = l_422[0];
                    l_429 = l_428;
                    l_430[1]++;
                }
                if (l_433[1])
                    break;
                for (l_59 = 0; (l_59 <= 2); l_59 += 1)
                { 
                    (*l_415) = l_434;
                    if (g_82)
                        goto lbl_382;
                }
                l_443--;
                return l_446[1][0][0];
            }
            (*l_448) = l_447;
            if (((*l_81) &= (*l_41)))
            { 
                if (p_30.f0)
                    break;
                if (p_32)
                { 
                    g_449 = (void*)0;
                    g_419[0] = &l_79;
                }
                else
                { 
                    return g_40[0][6];
                }
            }
            else
            { 
                l_451[0][2][0] &= ((*l_389) <= ((void*)0 == &l_443));
            }
        }
        for (g_276.f2.f3 = 0; (g_276.f2.f3 >= 0); g_276.f2.f3 -= 1)
        { 
            uint8_t l_452 = 1UL;
            int32_t l_455 = 0x35DA1DD3L;
            --l_452;
            for (l_267.f0 = 0; (l_267.f0 <= 0); l_267.f0 += 1)
            { 
                l_455 &= (-1L);
                (*l_81) ^= ((*l_389) = l_456);
            }
        }
    }
    return l_446[2][3][0];
}



static uint8_t  func_49(uint64_t  p_50, uint32_t  p_51, int64_t  p_52, union U5  p_53)
{ 
    int64_t *l_295[3][6] = {{&g_276.f0,&g_276.f0,&g_276.f0,&g_276.f0,&g_34.f0,(void*)0},{(void*)0,&g_276.f0,&g_262,&g_276.f0,(void*)0,&g_262},{&g_276.f0,(void*)0,&g_262,&g_262,(void*)0,&g_276.f0}};
    int32_t l_296 = 0x42B981AEL;
    int32_t l_301 = 0L;
    int32_t *l_302 = &g_187.f0.f1;
    int32_t *l_303 = &g_187.f0.f1;
    int32_t *l_304 = &g_82;
    int32_t *l_305 = (void*)0;
    int32_t *l_306[4][7] = {{&g_5[2][0][1],&g_5[2][0][1],&g_5[2][0][1],&g_5[2][0][1],&g_5[2][0][1],&g_5[2][0][1],&g_5[2][0][1]},{&g_276.f2.f1,&g_276.f2.f1,&g_276.f2.f1,&g_276.f2.f1,&g_276.f2.f1,&g_276.f2.f1,&g_276.f2.f1},{&g_5[2][0][1],&g_5[2][0][1],&g_5[2][0][1],&g_5[2][0][1],&g_5[2][0][1],&g_5[2][0][1],&g_5[2][0][1]},{&g_276.f2.f1,&g_276.f2.f1,&g_276.f2.f1,&g_276.f2.f1,&g_276.f2.f1,&g_276.f2.f1,&g_276.f2.f1}};
    union U6 *l_325 = (void*)0;
    uint32_t l_336 = 0x00AB0232L;
    union U3 *l_367 = &g_368;
    union U1 l_374[7][3][6] = {{{{0x80D6E9765BE099C4LL},{0xC81B7EF2194803DELL},{1L},{0x029253BF1A1C1974LL},{0x9280EBAEA38FDE2ALL},{0xC81B7EF2194803DELL}},{{0xB365FFFEB78D52C0LL},{0x5FE0C15D356DD27ALL},{0x80D6E9765BE099C4LL},{0x5FE0C15D356DD27ALL},{0xB365FFFEB78D52C0LL},{0xC81B7EF2194803DELL}},{{-1L},{1L},{0x80D6E9765BE099C4LL},{0xB517CF08D60B0F39LL},{0x3E6B98A58966889BLL},{0xC81B7EF2194803DELL}}},{{{0x3E6B98A58966889BLL},{0xB517CF08D60B0F39LL},{0x80D6E9765BE099C4LL},{1L},{-1L},{0xC81B7EF2194803DELL}},{{0xB365FFFEB78D52C0LL},{0x5FE0C15D356DD27ALL},{0x80D6E9765BE099C4LL},{0x5FE0C15D356DD27ALL},{0xB365FFFEB78D52C0LL},{0xC81B7EF2194803DELL}},{{-1L},{1L},{0x80D6E9765BE099C4LL},{0xB517CF08D60B0F39LL},{0x3E6B98A58966889BLL},{0xC81B7EF2194803DELL}}},{{{0x3E6B98A58966889BLL},{0xB517CF08D60B0F39LL},{0x80D6E9765BE099C4LL},{1L},{-1L},{0xC81B7EF2194803DELL}},{{0xB365FFFEB78D52C0LL},{0x5FE0C15D356DD27ALL},{0x80D6E9765BE099C4LL},{0x5FE0C15D356DD27ALL},{0xB365FFFEB78D52C0LL},{0xC81B7EF2194803DELL}},{{-1L},{1L},{0x80D6E9765BE099C4LL},{0xB517CF08D60B0F39LL},{0x3E6B98A58966889BLL},{0xC81B7EF2194803DELL}}},{{{0x3E6B98A58966889BLL},{0xB517CF08D60B0F39LL},{0x80D6E9765BE099C4LL},{1L},{-1L},{0xC81B7EF2194803DELL}},{{0xB365FFFEB78D52C0LL},{0x5FE0C15D356DD27ALL},{0x80D6E9765BE099C4LL},{0x5FE0C15D356DD27ALL},{0xB365FFFEB78D52C0LL},{0xC81B7EF2194803DELL}},{{-1L},{1L},{0x80D6E9765BE099C4LL},{0xB517CF08D60B0F39LL},{0x3E6B98A58966889BLL},{0xC81B7EF2194803DELL}}},{{{0x3E6B98A58966889BLL},{0xB517CF08D60B0F39LL},{0x80D6E9765BE099C4LL},{1L},{-1L},{0xC81B7EF2194803DELL}},{{0xB365FFFEB78D52C0LL},{0x5FE0C15D356DD27ALL},{0x80D6E9765BE099C4LL},{0x5FE0C15D356DD27ALL},{0xB365FFFEB78D52C0LL},{0xC81B7EF2194803DELL}},{{-1L},{1L},{0x80D6E9765BE099C4LL},{0xB517CF08D60B0F39LL},{0x3E6B98A58966889BLL},{0xC81B7EF2194803DELL}}},{{{0x3E6B98A58966889BLL},{0xB517CF08D60B0F39LL},{0x80D6E9765BE099C4LL},{1L},{-1L},{0xC81B7EF2194803DELL}},{{0xB365FFFEB78D52C0LL},{0x5FE0C15D356DD27ALL},{0x80D6E9765BE099C4LL},{0x5FE0C15D356DD27ALL},{0xB365FFFEB78D52C0LL},{0xC81B7EF2194803DELL}},{{-1L},{1L},{0x80D6E9765BE099C4LL},{0xB517CF08D60B0F39LL},{0x3E6B98A58966889BLL},{0xC81B7EF2194803DELL}}},{{{0x3E6B98A58966889BLL},{0xB517CF08D60B0F39LL},{0x80D6E9765BE099C4LL},{1L},{-1L},{0xC81B7EF2194803DELL}},{{0xB365FFFEB78D52C0LL},{0x5FE0C15D356DD27ALL},{0x80D6E9765BE099C4LL},{0x5FE0C15D356DD27ALL},{0xB365FFFEB78D52C0LL},{0xC81B7EF2194803DELL}},{{-1L},{1L},{0x80D6E9765BE099C4LL},{0xB517CF08D60B0F39LL},{0x3E6B98A58966889BLL},{0xC81B7EF2194803DELL}}}};
    uint8_t *l_375 = &g_322[3][2];
    uint8_t *l_376 = &g_322[3][2];
    union U4 *l_381 = &g_21;
    union U4 **l_380 = &l_381;
    int i, j, k;
    for (g_123 = 0; (g_123 <= 1); g_123 += 1)
    { 
        int32_t *l_271 = &g_82;
        union U2 * const l_275[3] = {&g_276,&g_276,&g_276};
        int i;
        (*l_271) = (safe_div_func_int64_t_s_s((g_152 != g_263), (~p_52)));
        for (g_42 = 1; (g_42 >= 0); g_42 -= 1)
        { 
            uint16_t l_287 = 3UL;
            (*l_271) ^= p_50;
            for (p_53.f1 = 0; (p_53.f1 <= 1); p_53.f1 += 1)
            { 
                union U1 *l_272 = (void*)0;
                union U1 **l_273 = (void*)0;
                union U1 **l_274 = &l_272;
                union U2 *l_278 = &g_276;
                union U2 **l_277 = &l_278;
                int i, j, k;
                g_172 |= 1L;
                (*l_274) = l_272;
                (*l_277) = l_275[1];
                (*l_271) = g_162[(p_53.f1 + 1)][g_42][(g_123 + 2)];
                for (g_82 = 1; (g_82 >= 0); g_82 -= 1)
                { 
                    int32_t l_288 = 0L;
                    int32_t *l_289 = &g_276.f2.f1;
                    int32_t *l_290[4] = {&g_187.f0.f1,&g_187.f0.f1,&g_187.f0.f1,&g_187.f0.f1};
                    int i, j, k;
                    g_172 ^= ((g_162[g_82][g_42][(p_53.f1 + 3)] ^ g_162[(g_42 + 1)][g_82][(g_82 + 1)]) | ((((safe_div_func_uint32_t_u_u(p_51, g_35.f0)) >= (safe_add_func_int16_t_s_s((safe_mul_func_uint8_t_u_u((((safe_sub_func_uint8_t_u_u(0UL, 0xD3L)) , (void*)0) != (void*)0), l_287)), p_52))) || l_288) != 0UL));
                }
            }
        }
    }
    (*l_302) = ((safe_add_func_uint64_t_u_u((safe_sub_func_int64_t_s_s((l_296 = (0x4BA92695L < p_51)), (safe_mul_func_int16_t_s_s(g_263, (safe_mod_func_int8_t_s_s((g_187.f0.f2 <= ((l_301 | 9L) <= (g_253 || l_301))), p_50)))))), 0x6261B05F751341D7LL)) , (-1L));
    --g_308;
    for (g_151 = 0; (g_151 >= 3); g_151++)
    { 
        uint16_t l_315[6][6][5] = {{{1UL,65535UL,65535UL,1UL,1UL},{0xB6B2L,1UL,0x5AC6L,0x6F15L,0x6F15L},{0xF0B1L,1UL,0xF0B1L,1UL,1UL},{0x6F15L,65535UL,1UL,0x6F15L,1UL},{0x6F15L,0x6F15L,0x5AC6L,1UL,0xB6B2L},{0xF0B1L,0xB6B2L,1UL,1UL,0xB6B2L}},{{0xB6B2L,65535UL,0xF0B1L,0xB6B2L,1UL},{1UL,0xB6B2L,0x5AC6L,0xB6B2L,1UL},{0xF0B1L,0x6F15L,65535UL,1UL,0x6F15L},{1UL,65535UL,65535UL,1UL,1UL},{0xB6B2L,1UL,0x5AC6L,0x6F15L,0x6F15L},{0xF0B1L,1UL,0xF0B1L,1UL,1UL}},{{0x6F15L,65535UL,1UL,0xF0B1L,0xBFE3L},{0xF0B1L,0xF0B1L,0x6F15L,65535UL,1UL},{0x8936L,1UL,0xBFE3L,0xBFE3L,1UL},{1UL,0x5AC6L,0x8936L,1UL,0xBFE3L},{65535UL,1UL,0x6F15L,1UL,65535UL},{0x8936L,0xF0B1L,0x5AC6L,0xBFE3L,0xF0B1L}},{{65535UL,0x5AC6L,0x5AC6L,65535UL,0xBFE3L},{1UL,65535UL,0x6F15L,0xF0B1L,0xF0B1L},{0x8936L,65535UL,0x8936L,0xBFE3L,65535UL},{0xF0B1L,0x5AC6L,0xBFE3L,0xF0B1L,0xBFE3L},{0xF0B1L,0xF0B1L,0x6F15L,65535UL,1UL},{0x8936L,1UL,0xBFE3L,0xBFE3L,1UL}},{{1UL,0x5AC6L,0x8936L,1UL,0xBFE3L},{65535UL,1UL,0x6F15L,1UL,65535UL},{0x8936L,0xF0B1L,0x5AC6L,0xBFE3L,0xF0B1L},{65535UL,0x5AC6L,0x5AC6L,65535UL,0xBFE3L},{1UL,65535UL,0x6F15L,0xF0B1L,0xF0B1L},{0x8936L,65535UL,0x8936L,0xBFE3L,65535UL}},{{0xF0B1L,0x5AC6L,0xBFE3L,0xF0B1L,0xBFE3L},{0xF0B1L,0xF0B1L,0x6F15L,65535UL,1UL},{0x8936L,1UL,0xBFE3L,0xBFE3L,1UL},{1UL,0x5AC6L,0x8936L,1UL,0xBFE3L},{65535UL,1UL,0x6F15L,1UL,65535UL},{0x8936L,0xF0B1L,0x5AC6L,0xBFE3L,0xF0B1L}}};
        union U3 l_316 = {{-2L,0x6CC08418L,0x23L,0x81L,8UL}};
        uint8_t *l_321 = &g_322[0][1];
        union U6 **l_326 = &g_186;
        int32_t l_329 = 1L;
        int32_t l_334 = 0x6F9AE73CL;
        union U2 l_359 = {-10L};
        union U3 **l_369 = &l_367;
        uint64_t l_372[7][6][1] = {{{18446744073709551608UL},{2UL},{18446744073709551607UL},{0xAB875EE4FD0D3E91LL},{0x2016078CE7E410B6LL},{18446744073709551612UL}},{{5UL},{5UL},{18446744073709551612UL},{0x2016078CE7E410B6LL},{0xAB875EE4FD0D3E91LL},{18446744073709551607UL}},{{2UL},{18446744073709551608UL},{2UL},{18446744073709551607UL},{0xAB875EE4FD0D3E91LL},{0x2016078CE7E410B6LL}},{{18446744073709551612UL},{5UL},{5UL},{18446744073709551612UL},{0x2016078CE7E410B6LL},{0xAB875EE4FD0D3E91LL}},{{18446744073709551607UL},{2UL},{18446744073709551608UL},{2UL},{18446744073709551607UL},{0xAB875EE4FD0D3E91LL}},{{0x2016078CE7E410B6LL},{18446744073709551612UL},{5UL},{5UL},{18446744073709551612UL},{0x2016078CE7E410B6LL}},{{0xAB875EE4FD0D3E91LL},{18446744073709551607UL},{2UL},{18446744073709551608UL},{2UL},{18446744073709551607UL}}};
        uint32_t *l_373 = &g_162[0][0][0];
        int i, j, k;
    }
    (*l_380) = (func_68(g_172, l_374[5][0][5], (((l_375 = &g_322[0][0]) == l_376) == (safe_mod_func_uint64_t_u_u((0x6627L > (&l_367 == g_379)), (*l_304))))) , &g_21);
    return g_368.f0.f0;
}



static union U6  func_54(uint16_t  p_55, const int32_t * const  p_56, int8_t  p_57, const union U4  p_58)
{ 
    int64_t l_257 = 0xB05E1E1634F402CDLL;
    int32_t *l_258 = (void*)0;
    int32_t *l_259 = (void*)0;
    int32_t *l_260[6] = {&g_187.f0.f1,&g_82,&g_82,&g_187.f0.f1,&g_82,&g_82};
    int16_t l_261 = 0x34D1L;
    union U6 l_266 = {{-9L,0xB3AE07F9L,1UL,0xE5L,0xCA10B2A22D2D8D6ALL}};
    int i;
    g_82 = (l_257 && l_257);
    g_263--;
    return l_266;
}



static uint32_t  func_63(union U5  p_64, const union U2  p_65, int32_t * p_66, int32_t * p_67)
{ 
    uint32_t *l_161 = &g_162[0][0][0];
    uint64_t *l_163 = &g_114;
    uint64_t **l_164[4][1] = {{(void*)0},{&l_163},{(void*)0},{&l_163}};
    int32_t l_168 = (-6L);
    union U1 l_169[6] = {{-2L},{1L},{-2L},{-2L},{1L},{-2L}};
    int8_t *l_170[4][7] = {{&g_123,(void*)0,&g_151,&g_151,&g_151,(void*)0,&g_123},{&g_123,(void*)0,&g_151,&g_151,&g_151,(void*)0,&g_123},{&g_123,(void*)0,&g_123,(void*)0,&g_123,&g_123,&g_151},{&g_151,&g_123,&g_123,(void*)0,&g_123,&g_123,&g_151}};
    int32_t *l_171 = &g_172;
    union U6 ** const l_195 = &g_186;
    const int8_t *l_202 = &g_203;
    int32_t l_215 = (-1L);
    int32_t l_216 = 0x17AFCDE7L;
    int32_t *l_235 = &l_216;
    int32_t *l_236 = (void*)0;
    int32_t *l_237 = &l_168;
    int32_t *l_238 = (void*)0;
    int32_t *l_239 = &g_172;
    int32_t *l_240 = &g_42;
    int32_t *l_241 = &l_216;
    int32_t *l_242 = &g_42;
    int32_t *l_243 = &g_82;
    int32_t *l_244 = &l_216;
    int32_t *l_245 = &g_172;
    int32_t *l_246 = &l_215;
    int32_t *l_247 = &g_172;
    int32_t *l_248 = &l_168;
    int32_t *l_249 = &l_168;
    int32_t *l_250 = &g_42;
    int32_t *l_251 = &g_82;
    int32_t *l_252[6][1] = {{&g_172},{&g_172},{&g_172},{&g_172},{&g_172},{&g_172}};
    int i, j;
    (*l_171) ^= (safe_mul_func_uint16_t_u_u(((l_168 = (((((p_64.f1 < (((*l_161) = (g_158++)) < g_40[1][1].f0.f3)) , l_163) != (g_167 = (g_166 = (g_165[6][4] = l_163)))) , g_21.f0) && ((-7L) | ((func_68(l_168, l_169[0], g_125) , l_168) ^ g_21.f4)))) <= g_40[1][1].f0.f3), g_21.f0));
    for (g_151 = 2; (g_151 <= 8); ++g_151)
    { 
        uint32_t l_181 = 0xF66EBC83L;
        int32_t l_205 = 0xDD48D0EEL;
    }
    g_253++;
    return g_162[0][0][0];
}



static union U5  func_68(uint8_t  p_69, union U1  p_70, int64_t  p_71)
{ 
    int64_t *l_83 = &g_34.f0;
    int32_t *l_88 = &g_2[1][0];
    int32_t *l_89 = (void*)0;
    int32_t *l_90 = &g_42;
    union U4 l_91 = {18446744073709551615UL};
    uint8_t *l_104 = &l_91.f4;
    uint64_t *l_113 = &g_114;
    uint64_t *l_115 = &g_116;
    int8_t *l_122 = &g_123;
    uint64_t *l_124 = &g_125;
    int32_t *l_126 = &g_82;
    struct S0 l_127 = {6L,0L,252UL,0L,0xE759864EC0B5BC34LL};
    int32_t *l_139 = &l_91.f1.f1;
    int32_t *l_141 = &l_91.f3.f1;
    int32_t *l_142 = (void*)0;
    int32_t *l_143 = &l_91.f3.f1;
    int32_t *l_144 = &l_91.f3.f1;
    int32_t *l_145 = &l_91.f1.f1;
    int32_t *l_146 = &l_127.f1;
    int32_t *l_147 = &g_42;
    int32_t *l_148 = &l_91.f1.f1;
    int32_t *l_149 = &g_42;
    int32_t *l_150[6];
    union U5 l_155 = {0xD154C37BL};
    int i;
    for (i = 0; i < 6; i++)
        l_150[i] = &l_127.f1;
    (*l_90) = (((void*)0 != l_83) == ((((((safe_mul_func_int8_t_s_s(g_2[4][0], (((safe_sub_func_uint8_t_u_u((l_83 != &p_71), ((p_71 && (((p_69 , (void*)0) == l_88) > 0xC8L)) >= g_21.f2))) >= (*l_88)) != (*l_88)))) & (*l_88)) < p_69) & 0x9911037DL) , g_21.f4) > g_2[1][0]));
    (*l_126) ^= (p_70.f0 != (l_91 , (safe_mod_func_uint64_t_u_u(((*l_124) = ((safe_mod_func_uint64_t_u_u((safe_mul_func_int8_t_s_s(((*l_122) = ((&g_5[5][3][1] == l_88) <= (safe_lshift_func_int16_t_s_s(((safe_div_func_int16_t_s_s((safe_lshift_func_uint8_t_u_s(((*l_104)++), (((safe_div_func_int16_t_s_s((0xFC8EE3FDE7498C5FLL != (safe_lshift_func_int16_t_s_u((safe_add_func_int8_t_s_s((((*l_115) &= ((*l_113) ^= 0x84259BBF2B79F9BFLL)) & (safe_unary_minus_func_int8_t_s(((safe_div_func_uint32_t_u_u((safe_rshift_func_uint16_t_u_u((p_69 , (*l_90)), (*l_90))), (-6L))) | (*l_88))))), g_2[1][0])), 4))), (*l_88))) < 0x7E98E595L) , 0x7AL))), 0x7FA8L)) ^ (*l_88)), 1)))), 254UL)), (*l_90))) == 1UL)), p_69))));
    g_140 ^= ((*l_126) = (((l_127 , (safe_sub_func_int8_t_s_s(p_70.f0, (safe_mul_func_int16_t_s_s((((safe_mul_func_uint32_t_u_u(p_69, (((safe_rshift_func_uint8_t_u_s((*l_126), 0)) > ((safe_mul_func_uint8_t_u_u(((*l_90) | ((+(*l_90)) != 0xE8F9E78BCBB58829LL)), (*l_90))) ^ (*l_90))) >= g_35.f0))) , p_70) , 0L), (*l_126)))))) || g_5[5][3][1]) | p_71));
    g_152--;
    return l_155;
}





int test_main(void)
{
    int i, j, k;
    int print_hash_value = 0;

    platform_main_begin();
    crc32_gentab();
    func_1();
    for (i = 0; i < 6; i++)
    {
        for (j = 0; j < 1; j++)
        {
            transparent_crc(g_2[i][j], "g_2[i][j]", print_hash_value);

        }
    }
    for (i = 0; i < 6; i++)
    {
        for (j = 0; j < 4; j++)
        {
            for (k = 0; k < 2; k++)
            {
                transparent_crc(g_5[i][j][k], "g_5[i][j][k]", print_hash_value);

            }
        }
    }
    transparent_crc(g_9, "g_9", print_hash_value);
    transparent_crc(g_21.f0, "g_21.f0", print_hash_value);
    transparent_crc(g_21.f2, "g_21.f2", print_hash_value);
    transparent_crc(g_21.f4, "g_21.f4", print_hash_value);
    transparent_crc(g_34.f0, "g_34.f0", print_hash_value);
    transparent_crc(g_35.f0, "g_35.f0", print_hash_value);
    transparent_crc(g_35.f1, "g_35.f1", print_hash_value);
    for (i = 0; i < 4; i++)
    {
        for (j = 0; j < 7; j++)
        {
            transparent_crc(g_40[i][j].f0.f0, "g_40[i][j].f0.f0", print_hash_value);
            transparent_crc(g_40[i][j].f0.f1, "g_40[i][j].f0.f1", print_hash_value);
            transparent_crc(g_40[i][j].f0.f2, "g_40[i][j].f0.f2", print_hash_value);
            transparent_crc(g_40[i][j].f0.f3, "g_40[i][j].f0.f3", print_hash_value);
            transparent_crc(g_40[i][j].f0.f4, "g_40[i][j].f0.f4", print_hash_value);

        }
    }
    transparent_crc(g_42, "g_42", print_hash_value);
    transparent_crc(g_82, "g_82", print_hash_value);
    transparent_crc(g_114, "g_114", print_hash_value);
    transparent_crc(g_116, "g_116", print_hash_value);
    transparent_crc(g_123, "g_123", print_hash_value);
    transparent_crc(g_125, "g_125", print_hash_value);
    transparent_crc(g_140, "g_140", print_hash_value);
    transparent_crc(g_151, "g_151", print_hash_value);
    transparent_crc(g_152, "g_152", print_hash_value);
    transparent_crc(g_158, "g_158", print_hash_value);
    for (i = 0; i < 4; i++)
    {
        for (j = 0; j < 2; j++)
        {
            for (k = 0; k < 5; k++)
            {
                transparent_crc(g_162[i][j][k], "g_162[i][j][k]", print_hash_value);

            }
        }
    }
    transparent_crc(g_172, "g_172", print_hash_value);
    transparent_crc(g_187.f0.f0, "g_187.f0.f0", print_hash_value);
    transparent_crc(g_187.f0.f1, "g_187.f0.f1", print_hash_value);
    transparent_crc(g_187.f0.f2, "g_187.f0.f2", print_hash_value);
    transparent_crc(g_187.f0.f3, "g_187.f0.f3", print_hash_value);
    transparent_crc(g_187.f0.f4, "g_187.f0.f4", print_hash_value);
    transparent_crc(g_203, "g_203", print_hash_value);
    transparent_crc(g_253, "g_253", print_hash_value);
    transparent_crc(g_262, "g_262", print_hash_value);
    transparent_crc(g_263, "g_263", print_hash_value);
    transparent_crc(g_276.f0, "g_276.f0", print_hash_value);
    transparent_crc(g_276.f1, "g_276.f1", print_hash_value);
    transparent_crc(g_307, "g_307", print_hash_value);
    transparent_crc(g_308, "g_308", print_hash_value);
    for (i = 0; i < 4; i++)
    {
        for (j = 0; j < 3; j++)
        {
            transparent_crc(g_322[i][j], "g_322[i][j]", print_hash_value);

        }
    }
    transparent_crc(g_349, "g_349", print_hash_value);
    transparent_crc(g_368.f0.f0, "g_368.f0.f0", print_hash_value);
    transparent_crc(g_368.f0.f1, "g_368.f0.f1", print_hash_value);
    transparent_crc(g_368.f0.f2, "g_368.f0.f2", print_hash_value);
    transparent_crc(g_368.f0.f3, "g_368.f0.f3", print_hash_value);
    transparent_crc(g_368.f0.f4, "g_368.f0.f4", print_hash_value);
    transparent_crc(g_418, "g_418", print_hash_value);
    transparent_crc(g_450.f0, "g_450.f0", print_hash_value);
    transparent_crc(g_450.f1, "g_450.f1", print_hash_value);
    transparent_crc(g_497.f0, "g_497.f0", print_hash_value);
    transparent_crc(g_497.f1, "g_497.f1", print_hash_value);
    for (i = 0; i < 2; i++)
    {
        for (j = 0; j < 6; j++)
        {
            transparent_crc(g_532[i][j].f0, "g_532[i][j].f0", print_hash_value);
            transparent_crc(g_532[i][j].f1, "g_532[i][j].f1", print_hash_value);

        }
    }
    transparent_crc(g_541.f0, "g_541.f0", print_hash_value);
    transparent_crc(g_541.f1, "g_541.f1", print_hash_value);
    transparent_crc(g_541.f2, "g_541.f2", print_hash_value);
    transparent_crc(g_541.f3, "g_541.f3", print_hash_value);
    transparent_crc(g_541.f4, "g_541.f4", print_hash_value);
    transparent_crc(g_558.f0, "g_558.f0", print_hash_value);
    transparent_crc(g_558.f1, "g_558.f1", print_hash_value);
    for (i = 0; i < 4; i++)
    {
        transparent_crc(g_615[i], "g_615[i]", print_hash_value);

    }
    transparent_crc(g_735.f0, "g_735.f0", print_hash_value);
    transparent_crc(g_735.f1, "g_735.f1", print_hash_value);
    transparent_crc(g_735.f2, "g_735.f2", print_hash_value);
    transparent_crc(g_735.f3, "g_735.f3", print_hash_value);
    transparent_crc(g_735.f4, "g_735.f4", print_hash_value);
    transparent_crc(g_748, "g_748", print_hash_value);
    transparent_crc(g_792, "g_792", print_hash_value);
    transparent_crc(g_793, "g_793", print_hash_value);
    transparent_crc(g_802.f0, "g_802.f0", print_hash_value);
    transparent_crc(g_802.f2, "g_802.f2", print_hash_value);
    transparent_crc(g_802.f4, "g_802.f4", print_hash_value);
    for (i = 0; i < 7; i++)
    {
        for (j = 0; j < 2; j++)
        {
            transparent_crc(g_804[i][j].f0, "g_804[i][j].f0", print_hash_value);
            transparent_crc(g_804[i][j].f2, "g_804[i][j].f2", print_hash_value);
            transparent_crc(g_804[i][j].f4, "g_804[i][j].f4", print_hash_value);

        }
    }
    transparent_crc(g_817, "g_817", print_hash_value);
    transparent_crc(g_913.f0.f0, "g_913.f0.f0", print_hash_value);
    transparent_crc(g_913.f0.f1, "g_913.f0.f1", print_hash_value);
    transparent_crc(g_913.f0.f2, "g_913.f0.f2", print_hash_value);
    transparent_crc(g_913.f0.f3, "g_913.f0.f3", print_hash_value);
    transparent_crc(g_913.f0.f4, "g_913.f0.f4", print_hash_value);
    transparent_crc(g_917.f0.f0, "g_917.f0.f0", print_hash_value);
    transparent_crc(g_917.f0.f1, "g_917.f0.f1", print_hash_value);
    transparent_crc(g_917.f0.f2, "g_917.f0.f2", print_hash_value);
    transparent_crc(g_917.f0.f3, "g_917.f0.f3", print_hash_value);
    transparent_crc(g_917.f0.f4, "g_917.f0.f4", print_hash_value);
    transparent_crc(g_1061, "g_1061", print_hash_value);
    transparent_crc(g_1082, "g_1082", print_hash_value);
    for (i = 0; i < 6; i++)
    {
        transparent_crc(g_1220[i].f0.f0, "g_1220[i].f0.f0", print_hash_value);
        transparent_crc(g_1220[i].f0.f1, "g_1220[i].f0.f1", print_hash_value);
        transparent_crc(g_1220[i].f0.f2, "g_1220[i].f0.f2", print_hash_value);
        transparent_crc(g_1220[i].f0.f3, "g_1220[i].f0.f3", print_hash_value);
        transparent_crc(g_1220[i].f0.f4, "g_1220[i].f0.f4", print_hash_value);

    }
    transparent_crc(g_1225, "g_1225", print_hash_value);
    transparent_crc(g_1306, "g_1306", print_hash_value);
    for (i = 0; i < 3; i++)
    {
        transparent_crc(g_1557[i], "g_1557[i]", print_hash_value);

    }
    for (i = 0; i < 2; i++)
    {
        for (j = 0; j < 5; j++)
        {
            for (k = 0; k < 4; k++)
            {
                transparent_crc(g_1638[i][j][k], "g_1638[i][j][k]", print_hash_value);

            }
        }
    }
    return (int)(crc32_context ^ 0xFFFFFFFFUL);
}
