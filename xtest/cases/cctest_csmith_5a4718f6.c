// SPDX-License-Identifier: GPL-3.0
// cctest_csmith_5a4718f6.c --- cctest case csmith_5a4718f6 (csmith seed 1514608886)
// Copyright (c) 2026 Jakob Kastelic

/* @expect 0x7214c9ca */
/* @exp_ticks 0x6899 */
/* @sim_err 11931 */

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

// Options:   -s 1514608886 -o /tmp/csmith_gen_6emmpgt9/csmith.c --concise --no-bitfields --max-funcs 8 --max-block-size 5 --max-block-depth 4 --max-expr-complexity 8 --max-array-dim 3 --max-array-len-per-dim 7 --max-struct-fields 8 --max-union-fields 5

static long __undefined;


#pragma pack(push)
#pragma pack(1)
struct S0 {
   const uint16_t  f0;
   volatile uint32_t  f1;
   int32_t  f2;
   int64_t  f3;
};
#pragma pack(pop)

#pragma pack(push)
#pragma pack(1)
struct S1 {
   const uint32_t  f0;
   const int32_t  f1;
   int8_t  f2;
};
#pragma pack(pop)

union U2 {
   const volatile int32_t  f0;
};

union U3 {
   volatile struct S1  f0;
   volatile int8_t * f1;
};


static volatile int32_t g_3 = 0x29EA4144L;
static int32_t g_4 = 0L;
static int32_t g_5 = (-1L);
static int32_t g_6 = 5L;
static volatile union U2 g_9 = {0xFA32FD2DL};
static int8_t g_21 = 0x3FL;
static int8_t *g_20 = &g_21;
static uint8_t g_23[3][4][6] = {{{0xD5L,1UL,251UL,1UL,0xD5L,0xA0L},{0x68L,0xA0L,254UL,0xD5L,0x13L,248UL},{0xA3L,0x62L,0x13L,0xA0L,248UL,248UL},{0x6DL,254UL,254UL,0x6DL,0UL,0xA0L}},{{248UL,0xFBL,251UL,0UL,1UL,0x13L},{251UL,0xA3L,0UL,0x62L,1UL,0x62L},{0x9CL,0xFBL,0x9CL,247UL,0UL,0xA3L},{0xA0L,254UL,0xD5L,0x13L,247UL,0xFBL}},{{0x6DL,0xA3L,0x68L,0xD5L,0xD5L,0x68L},{251UL,251UL,0x62L,0x68L,0x9CL,0UL},{0UL,0xA0L,251UL,0xA3L,0UL,0x62L},{0UL,0UL,251UL,0x6DL,251UL,0UL}}};
static uint32_t g_26 = 4294967291UL;
static uint64_t g_72[5][5][7] = {{{0xBC0716CFB31DF952LL,0xD38BC6A5050E7A76LL,0xBC0716CFB31DF952LL,0UL,0xD38BC6A5050E7A76LL,0x801B04C643A5642BLL,0x801B04C643A5642BLL},{0xD38BC6A5050E7A76LL,0x8C1355B561D8FC8FLL,0x7267125BDF0D7C7ELL,0x8C1355B561D8FC8FLL,0xD38BC6A5050E7A76LL,0x7267125BDF0D7C7ELL,0x0CC90FA27C819A80LL},{0x0CC90FA27C819A80LL,0x801B04C643A5642BLL,0UL,0x0CC90FA27C819A80LL,0UL,0x801B04C643A5642BLL,0x0CC90FA27C819A80LL},{0xBC0716CFB31DF952LL,0x0CC90FA27C819A80LL,0x801B04C643A5642BLL,0UL,0x0CC90FA27C819A80LL,0UL,0x801B04C643A5642BLL},{0x0CC90FA27C819A80LL,0x0CC90FA27C819A80LL,0x7267125BDF0D7C7ELL,0xD38BC6A5050E7A76LL,0x8C1355B561D8FC8FLL,0x7267125BDF0D7C7ELL,0x8C1355B561D8FC8FLL}},{{0xD38BC6A5050E7A76LL,0x801B04C643A5642BLL,0x801B04C643A5642BLL,0xD38BC6A5050E7A76LL,0UL,0xBC0716CFB31DF952LL,0xD38BC6A5050E7A76LL},{0xBC0716CFB31DF952LL,0x8C1355B561D8FC8FLL,0UL,0UL,0x8C1355B561D8FC8FLL,0xBC0716CFB31DF952LL,0x801B04C643A5642BLL},{0x8C1355B561D8FC8FLL,0xD38BC6A5050E7A76LL,0x7267125BDF0D7C7ELL,0x0CC90FA27C819A80LL,0x0CC90FA27C819A80LL,0x7267125BDF0D7C7ELL,0xD38BC6A5050E7A76LL},{0x8C1355B561D8FC8FLL,0x801B04C643A5642BLL,0xBC0716CFB31DF952LL,0x8C1355B561D8FC8FLL,0UL,0UL,0x8C1355B561D8FC8FLL},{0xBC0716CFB31DF952LL,0xD38BC6A5050E7A76LL,0xBC0716CFB31DF952LL,0UL,0xD38BC6A5050E7A76LL,0x801B04C643A5642BLL,0x801B04C643A5642BLL}},{{0xD38BC6A5050E7A76LL,0x8C1355B561D8FC8FLL,0x7267125BDF0D7C7ELL,0x8C1355B561D8FC8FLL,0xD38BC6A5050E7A76LL,0x7267125BDF0D7C7ELL,0x0CC90FA27C819A80LL},{0x0CC90FA27C819A80LL,0x801B04C643A5642BLL,0UL,0x0CC90FA27C819A80LL,0UL,0x801B04C643A5642BLL,0x0CC90FA27C819A80LL},{0xBC0716CFB31DF952LL,0x0CC90FA27C819A80LL,0x801B04C643A5642BLL,0UL,0x0CC90FA27C819A80LL,0UL,0x801B04C643A5642BLL},{0x0CC90FA27C819A80LL,0x0CC90FA27C819A80LL,0x7267125BDF0D7C7ELL,0xD38BC6A5050E7A76LL,0x8C1355B561D8FC8FLL,0x7267125BDF0D7C7ELL,0x8C1355B561D8FC8FLL},{0xD38BC6A5050E7A76LL,0x801B04C643A5642BLL,0x801B04C643A5642BLL,0xD38BC6A5050E7A76LL,0UL,0xBC0716CFB31DF952LL,0xD38BC6A5050E7A76LL}},{{0xBC0716CFB31DF952LL,0x8C1355B561D8FC8FLL,0UL,0UL,0x8C1355B561D8FC8FLL,0xBC0716CFB31DF952LL,0x801B04C643A5642BLL},{0x8C1355B561D8FC8FLL,0xD38BC6A5050E7A76LL,0x7267125BDF0D7C7ELL,0x0CC90FA27C819A80LL,0x0CC90FA27C819A80LL,0x7267125BDF0D7C7ELL,0xD38BC6A5050E7A76LL},{0x8C1355B561D8FC8FLL,0x801B04C643A5642BLL,0xBC0716CFB31DF952LL,0x8C1355B561D8FC8FLL,0UL,0UL,0x8C1355B561D8FC8FLL},{0xBC0716CFB31DF952LL,0xD38BC6A5050E7A76LL,0xBC0716CFB31DF952LL,0UL,0xD38BC6A5050E7A76LL,0x801B04C643A5642BLL,0x801B04C643A5642BLL},{0xD38BC6A5050E7A76LL,0x8C1355B561D8FC8FLL,0x7267125BDF0D7C7ELL,0x8C1355B561D8FC8FLL,0xD38BC6A5050E7A76LL,0x7267125BDF0D7C7ELL,0x0CC90FA27C819A80LL}},{{0x0CC90FA27C819A80LL,0x801B04C643A5642BLL,0UL,0x0CC90FA27C819A80LL,0UL,0x801B04C643A5642BLL,0x0CC90FA27C819A80LL},{0xBC0716CFB31DF952LL,0x0CC90FA27C819A80LL,0x801B04C643A5642BLL,0UL,0x0CC90FA27C819A80LL,0UL,0x801B04C643A5642BLL},{0x0CC90FA27C819A80LL,0x0CC90FA27C819A80LL,0x7267125BDF0D7C7ELL,0xD38BC6A5050E7A76LL,0x8C1355B561D8FC8FLL,0x7267125BDF0D7C7ELL,0x8C1355B561D8FC8FLL},{0xD38BC6A5050E7A76LL,0x801B04C643A5642BLL,0x801B04C643A5642BLL,0xD38BC6A5050E7A76LL,0x03EC6B4E22DD2E1BLL,1UL,0x801B04C643A5642BLL},{1UL,0UL,0x03EC6B4E22DD2E1BLL,0x03EC6B4E22DD2E1BLL,0UL,1UL,0x7267125BDF0D7C7ELL}}};
static struct S1 g_73 = {18446744073709551608UL,0L,0x6EL};
static int64_t g_86 = 8L;
static uint8_t g_109[6] = {0UL,0UL,0UL,0UL,0UL,0UL};
static uint8_t *g_108 = &g_109[3];
static int16_t g_120 = (-10L);
static int32_t g_121 = 5L;
static union U3 g_152 = {{18446744073709551612UL,2L,0x8CL}};
static union U2 g_168 = {0xCAD11DC8L};
static uint16_t g_182 = 0xC689L;
static uint32_t g_190 = 8UL;
static int32_t *g_196 = (void*)0;
static int32_t **g_195 = &g_196;
static int32_t ***g_194[6][7][2] = {{{&g_195,(void*)0},{&g_195,&g_195},{(void*)0,&g_195},{(void*)0,&g_195},{&g_195,&g_195},{&g_195,&g_195},{&g_195,&g_195}},{{&g_195,&g_195},{(void*)0,&g_195},{(void*)0,(void*)0},{&g_195,(void*)0},{&g_195,&g_195},{&g_195,(void*)0},{&g_195,(void*)0}},{{(void*)0,&g_195},{(void*)0,&g_195},{&g_195,&g_195},{&g_195,&g_195},{&g_195,&g_195},{&g_195,&g_195},{(void*)0,&g_195}},{{(void*)0,&g_195},{&g_195,(void*)0},{&g_195,&g_195},{&g_195,&g_195},{&g_195,(void*)0},{&g_195,(void*)0},{(void*)0,&g_195}},{{&g_195,&g_195},{(void*)0,&g_195},{&g_195,&g_195},{(void*)0,&g_195},{&g_195,&g_195},{(void*)0,&g_195},{&g_195,&g_195}},{{(void*)0,(void*)0},{&g_195,(void*)0},{&g_195,&g_195},{&g_195,&g_195},{&g_195,(void*)0},{&g_195,&g_195},{(void*)0,&g_195}}};
static uint8_t g_205[1][1] = {{0x90L}};
static volatile uint32_t g_222 = 4294967290UL;
static struct S1 g_238 = {0UL,1L,0x97L};
static struct S1 *g_237 = &g_238;
static uint64_t g_263 = 0x51C36F9A62E85867LL;
static int64_t *g_275 = &g_86;
static int64_t **g_274[2] = {&g_275,&g_275};
static int64_t *** volatile g_273 = &g_274[0];
static struct S0 g_294 = {65534UL,1UL,0xAD38279DL,0x4468D9D4BA2ECCCELL};
static uint16_t *g_296 = (void*)0;
static uint16_t **g_295[5][7] = {{&g_296,&g_296,&g_296,&g_296,&g_296,&g_296,&g_296},{&g_296,(void*)0,&g_296,(void*)0,&g_296,(void*)0,&g_296},{&g_296,&g_296,&g_296,&g_296,&g_296,&g_296,&g_296},{(void*)0,(void*)0,(void*)0,(void*)0,(void*)0,(void*)0,(void*)0},{&g_296,&g_296,&g_296,&g_296,&g_296,&g_296,&g_296}};
static uint16_t g_318 = 65535UL;
static volatile struct S0 g_324 = {65531UL,0x0092771FL,-1L,0x2AC03485B17A3259LL};
static uint64_t g_340 = 0xB372ED15347BC196LL;
static int16_t g_375 = 0L;
static int16_t *g_374 = &g_375;
static int16_t **g_373 = &g_374;
static volatile union U2 *g_385 = (void*)0;
static volatile union U2 ** volatile g_384[1][7][5] = {{{(void*)0,&g_385,&g_385,(void*)0,&g_385},{&g_385,&g_385,&g_385,&g_385,&g_385},{&g_385,&g_385,(void*)0,(void*)0,&g_385},{&g_385,&g_385,&g_385,&g_385,&g_385},{(void*)0,&g_385,&g_385,(void*)0,&g_385},{&g_385,(void*)0,&g_385,(void*)0,&g_385},{&g_385,(void*)0,(void*)0,&g_385,&g_385}}};
static const volatile union U3 g_390 = {{1UL,0L,0x0FL}};
static int8_t *g_426 = &g_238.f2;
static int8_t **g_425 = &g_426;
static union U2 g_489 = {-6L};
static struct S0 g_499[1] = {{65535UL,0x3DFB78D9L,0x6A1AED2FL,0x9BA9718CF2BC24AELL}};
static struct S0 *g_498 = &g_499[0];
static int32_t * volatile g_500 = &g_121;
static volatile union U3 g_506 = {{0xA46529DDL,1L,1L}};
static volatile union U3 * const g_505 = &g_506;
static volatile union U3 * const * volatile g_504 = &g_505;
static int32_t g_533 = 0L;
static int32_t g_591 = 0x72D260B0L;
static volatile struct S0 g_618 = {7UL,6UL,0x51B13BB0L,-1L};
static volatile uint8_t g_622 = 248UL;
static volatile union U3 g_636 = {{0x27078F7EL,0x2DD4C433L,0x79L}};
static int16_t g_667 = 0xA83FL;
static volatile union U3 g_678[3][7] = {{{{0xB308A9C6L,0xF90727ABL,0x0DL}},{{0x0894A659L,-5L,0x6EL}},{{18446744073709551615UL,0x4E40C35EL,-1L}},{{18446744073709551615UL,0x4E40C35EL,-1L}},{{0x0894A659L,-5L,0x6EL}},{{0xB308A9C6L,0xF90727ABL,0x0DL}},{{0UL,0L,0L}}},{{{0xB308A9C6L,0xF90727ABL,0x0DL}},{{0x0894A659L,-5L,0x6EL}},{{18446744073709551615UL,0x4E40C35EL,-1L}},{{18446744073709551615UL,0x4E40C35EL,-1L}},{{0x0894A659L,-5L,0x6EL}},{{0xB308A9C6L,0xF90727ABL,0x0DL}},{{0UL,0L,0L}}},{{{0xB308A9C6L,0xF90727ABL,0x0DL}},{{0x0894A659L,-5L,0x6EL}},{{0UL,0L,0L}},{{0UL,0L,0L}},{{18446744073709551615UL,0x4E40C35EL,-1L}},{{0x08CE9DF0L,0xCB6ECACAL,0x67L}},{{18446744073709551606UL,0xD6511572L,0L}}}};
static int32_t * volatile g_695[7][4] = {{&g_6,&g_591,&g_6,&g_6},{&g_591,&g_591,&g_5,&g_591},{&g_591,&g_6,&g_6,&g_591},{&g_6,&g_591,&g_6,&g_6},{&g_591,&g_591,&g_5,&g_591},{&g_591,&g_6,&g_6,&g_591},{&g_6,&g_591,&g_6,&g_6}};
static int32_t * volatile g_696 = &g_121;
static volatile union U3 g_730 = {{18446744073709551615UL,4L,1L}};
static union U2 g_788 = {-1L};
static uint32_t g_798 = 18446744073709551615UL;
static uint32_t g_805 = 18446744073709551609UL;
static int64_t g_809[6][3][6] = {{{0x5A1712405338FB70LL,(-3L),(-7L),(-7L),(-3L),0x5A1712405338FB70LL},{0x583486166400F958LL,0x5A1712405338FB70LL,0xD606B4BEC1533CD2LL,(-3L),0xD606B4BEC1533CD2LL,0x5A1712405338FB70LL},{0xD606B4BEC1533CD2LL,0x583486166400F958LL,(-7L),1L,1L,(-7L)}},{{0xD606B4BEC1533CD2LL,0xD606B4BEC1533CD2LL,1L,(-3L),0L,(-3L)},{0x583486166400F958LL,0xD606B4BEC1533CD2LL,0x583486166400F958LL,(-7L),1L,1L},{0x5A1712405338FB70LL,0x583486166400F958LL,0x583486166400F958LL,0x5A1712405338FB70LL,0xD606B4BEC1533CD2LL,(-3L)}},{{(-3L),0x5A1712405338FB70LL,1L,0x5A1712405338FB70LL,(-3L),(-7L)},{0x5A1712405338FB70LL,(-3L),(-7L),(-7L),(-3L),0x5A1712405338FB70LL},{0x583486166400F958LL,0x5A1712405338FB70LL,0xD606B4BEC1533CD2LL,(-3L),0xD606B4BEC1533CD2LL,0x5A1712405338FB70LL}},{{0xD606B4BEC1533CD2LL,0x583486166400F958LL,(-7L),1L,1L,(-7L)},{0xD606B4BEC1533CD2LL,0xD606B4BEC1533CD2LL,1L,(-3L),0L,(-3L)},{0x583486166400F958LL,0xD606B4BEC1533CD2LL,0x583486166400F958LL,(-7L),1L,1L}},{{0x5A1712405338FB70LL,0x583486166400F958LL,0x583486166400F958LL,0x5A1712405338FB70LL,0xD606B4BEC1533CD2LL,(-3L)},{(-3L),0x5A1712405338FB70LL,1L,0x5A1712405338FB70LL,(-3L),(-7L)},{0x5A1712405338FB70LL,(-3L),(-7L),(-7L),(-3L),0x5A1712405338FB70LL}},{{0x583486166400F958LL,0x5A1712405338FB70LL,0xD606B4BEC1533CD2LL,(-3L),0xD606B4BEC1533CD2LL,0x5A1712405338FB70LL},{0xD606B4BEC1533CD2LL,0x583486166400F958LL,(-7L),1L,1L,(-7L)},{0xD606B4BEC1533CD2LL,0xD606B4BEC1533CD2LL,1L,(-3L),0L,(-3L)}}};
static union U3 g_820 = {{18446744073709551615UL,0xC1625488L,0xCCL}};
static int32_t * volatile g_848 = (void*)0;
static const union U2 g_852[2][3][7] = {{{{-1L},{0x18B1071EL},{-1L},{0xA865A690L},{0xA865A690L},{-1L},{0x18B1071EL}},{{0xA865A690L},{0x18B1071EL},{0xE4A85F6DL},{0xE4A85F6DL},{0x18B1071EL},{0xA865A690L},{0x18B1071EL}},{{-1L},{0xA865A690L},{0xA865A690L},{-1L},{0x18B1071EL},{-1L},{0xA865A690L}}},{{{1L},{1L},{0xA865A690L},{0xE4A85F6DL},{0xA865A690L},{1L},{1L}},{{1L},{0xA865A690L},{0xE4A85F6DL},{0xA865A690L},{1L},{1L},{0xA865A690L}},{{-1L},{0x18B1071EL},{-1L},{0xA865A690L},{0xA865A690L},{-1L},{0x18B1071EL}}}};
static uint8_t **g_861 = &g_108;
static uint8_t ***g_860 = &g_861;
static union U3 g_875 = {{0x6A51DCB2L,-10L,0x65L}};
static volatile union U3 g_879[4] = {{{8UL,0L,0x30L}},{{8UL,0L,0x30L}},{{8UL,0L,0x30L}},{{8UL,0L,0x30L}}};
static int32_t g_887 = (-1L);
static uint16_t * const *g_907 = &g_296;
static uint16_t * const **g_906 = &g_907;
static uint16_t * const *** volatile g_905 = &g_906;
static struct S1 **g_951 = &g_237;
static struct S1 **g_954[2] = {&g_237,&g_237};
static int64_t g_962 = 8L;
static volatile union U3 g_980[2][4][2] = {{{{{0x5D69FCF4L,0x3F243998L,-8L}},{{0x5D69FCF4L,0x3F243998L,-8L}}},{{{0x2ADBD7B4L,1L,6L}},{{0x326D1A01L,0x140CF9B5L,0xCEL}}},{{{0x326D1A01L,0x140CF9B5L,0xCEL}},{{0x2ADBD7B4L,1L,6L}}},{{{0x326D1A01L,0x140CF9B5L,0xCEL}},{{0x326D1A01L,0x140CF9B5L,0xCEL}}}},{{{{0x2ADBD7B4L,1L,6L}},{{0x326D1A01L,0x140CF9B5L,0xCEL}}},{{{0x326D1A01L,0x140CF9B5L,0xCEL}},{{0x2ADBD7B4L,1L,6L}}},{{{0x326D1A01L,0x140CF9B5L,0xCEL}},{{0x326D1A01L,0x140CF9B5L,0xCEL}}},{{{0x2ADBD7B4L,1L,6L}},{{0x326D1A01L,0x140CF9B5L,0xCEL}}}}};
static volatile union U3 g_1001 = {{3UL,0xE907CA1CL,0xFDL}};
static volatile struct S0 g_1002 = {0UL,0x0F2C618AL,0x5B1F9716L,0xF9D5A684892434E9LL};
static volatile union U3 * const *g_1012 = &g_505;
static volatile union U3 * const ** const  volatile g_1011 = &g_1012;
static uint16_t g_1058 = 0UL;
static uint16_t ***g_1080[3][1][3] = {{{&g_295[3][1],&g_295[4][1],&g_295[4][1]}},{{&g_295[3][1],&g_295[4][1],&g_295[4][1]}},{{&g_295[3][1],&g_295[4][1],&g_295[4][1]}}};
static uint16_t **** const  volatile g_1079 = &g_1080[1][0][0];
static uint16_t * const ***g_1110 = (void*)0;
static struct S1 g_1129[5] = {{1UL,-1L,0x1AL},{1UL,-1L,0x1AL},{1UL,-1L,0x1AL},{1UL,-1L,0x1AL},{1UL,-1L,0x1AL}};
static volatile uint32_t *g_1134 = &g_1002.f1;
static volatile uint32_t * volatile *g_1133[4] = {&g_1134,&g_1134,&g_1134,&g_1134};
static const int8_t g_1154 = 0L;
static int32_t g_1171 = 1L;
static union U3 g_1186 = {{0xCE1681EFL,0x23F0DA88L,0x94L}};
static union U3 *g_1185 = &g_1186;
static int32_t *g_1225 = &g_5;
static int32_t ** volatile g_1224 = &g_1225;
static volatile union U2 g_1257 = {0x92701291L};
static volatile union U2 g_1260 = {0x42DAA7FEL};
static uint8_t *****g_1272 = (void*)0;
static int32_t ** volatile g_1321 = &g_1225;
static int8_t g_1339 = (-7L);
static volatile uint8_t g_1340 = 1UL;
static uint64_t *g_1359 = &g_72[2][0][1];
static union U2 g_1360 = {0L};
static union U3 g_1382 = {{0x115D9D9EL,0xE740E825L,0xC2L}};
static union U3 ** volatile g_1400 = (void*)0;
static union U3 g_1402 = {{0xC9E6D67EL,0x1A2FFF5EL,0L}};
static const volatile union U2 g_1411 = {-9L};
static struct S0 g_1412 = {0x23A8L,1UL,1L,8L};
static int8_t g_1426 = (-9L);
static int8_t g_1433 = 0xB3L;
static union U2 g_1516[4] = {{0L},{0L},{0L},{0L}};
static volatile union U3 g_1576[7][5] = {{{{0UL,0x686A5E69L,1L}},{{0UL,0x686A5E69L,1L}},{{0UL,0x686A5E69L,1L}},{{0UL,0x686A5E69L,1L}},{{0UL,0x686A5E69L,1L}}},{{{2UL,0x0D7A72DBL,1L}},{{5UL,0x67B9F8B5L,0x4BL}},{{2UL,0x0D7A72DBL,1L}},{{5UL,0x67B9F8B5L,0x4BL}},{{2UL,0x0D7A72DBL,1L}}},{{{0UL,0x686A5E69L,1L}},{{0UL,0x686A5E69L,1L}},{{0UL,0x686A5E69L,1L}},{{0UL,0x686A5E69L,1L}},{{0UL,0x686A5E69L,1L}}},{{{2UL,0x0D7A72DBL,1L}},{{5UL,0x67B9F8B5L,0x4BL}},{{2UL,0x0D7A72DBL,1L}},{{5UL,0x67B9F8B5L,0x4BL}},{{2UL,0x0D7A72DBL,1L}}},{{{0UL,0x686A5E69L,1L}},{{0UL,0x686A5E69L,1L}},{{0UL,0x686A5E69L,1L}},{{0UL,0x686A5E69L,1L}},{{0UL,0x686A5E69L,1L}}},{{{2UL,0x0D7A72DBL,1L}},{{5UL,0x67B9F8B5L,0x4BL}},{{2UL,0x0D7A72DBL,1L}},{{5UL,0x67B9F8B5L,0x4BL}},{{2UL,0x0D7A72DBL,1L}}},{{{0UL,0x686A5E69L,1L}},{{0UL,0x686A5E69L,1L}},{{0UL,0x686A5E69L,1L}},{{0UL,0x686A5E69L,1L}},{{0UL,0x686A5E69L,1L}}}};
static struct S0 g_1617 = {65535UL,0UL,-1L,-6L};
static int32_t * volatile g_1664[4][1][1] = {{{(void*)0}},{{(void*)0}},{{(void*)0}},{{(void*)0}}};
static union U2 g_1671 = {-2L};
static struct S0 g_1694[2][3] = {{{0x8031L,4294967295UL,0x86521C34L,0x8ADAE9241C7AA6E5LL},{0x8031L,4294967295UL,0x86521C34L,0x8ADAE9241C7AA6E5LL},{0x8031L,4294967295UL,0x86521C34L,0x8ADAE9241C7AA6E5LL}},{{0x0D0AL,0xFE0084A6L,5L,9L},{0x0D0AL,0xFE0084A6L,5L,9L},{0x0D0AL,0xFE0084A6L,5L,9L}}};
static union U2 g_1695 = {0x00AF04D3L};
static volatile union U2 g_1743 = {0L};
static struct S1 g_1748 = {18446744073709551615UL,5L,-3L};
static int32_t * const  volatile g_1751 = (void*)0;
static const struct S1 *g_1781 = &g_73;
static const struct S1 **g_1780 = &g_1781;
static const struct S1 ***g_1779[3] = {&g_1780,&g_1780,&g_1780};
static int32_t * volatile g_1796 = &g_121;
static union U2 g_1840 = {0xAEBE74CEL};
static const int32_t *g_1847 = &g_1129[2].f1;
static const int32_t **g_1846 = &g_1847;
static const int32_t ** const * const g_1845 = &g_1846;
static const int32_t ** const * const *g_1844 = &g_1845;
static union U3 *** volatile g_1882 = (void*)0;
static volatile int8_t * volatile *g_1920 = (void*)0;
static volatile int8_t * volatile **g_1919 = &g_1920;
static uint32_t *g_1957 = &g_190;
static uint32_t * const *g_1956[5][1][7] = {{{(void*)0,(void*)0,(void*)0,(void*)0,(void*)0,(void*)0,(void*)0}},{{&g_1957,(void*)0,&g_1957,(void*)0,&g_1957,(void*)0,&g_1957}},{{(void*)0,(void*)0,(void*)0,(void*)0,(void*)0,(void*)0,(void*)0}},{{&g_1957,(void*)0,&g_1957,(void*)0,&g_1957,(void*)0,&g_1957}},{{(void*)0,(void*)0,(void*)0,(void*)0,(void*)0,(void*)0,(void*)0}}};
static int8_t g_1965[4][3][5] = {{{0xA7L,0xD7L,(-1L),0xB8L,0xAEL},{0xB8L,0x57L,0x24L,0x90L,(-1L)},{0xC7L,0xA7L,0xB8L,0xB8L,0xA7L}},{{0xF3L,(-5L),(-1L),0x04L,0xA7L},{0x57L,(-4L),0xD7L,0x76L,(-1L)},{(-5L),0x76L,(-3L),0xAEL,0xAEL}},{{0x57L,(-1L),0x57L,(-3L),0x18L},{0xF3L,(-1L),0x90L,(-5L),(-4L)},{0xC7L,0x76L,0xAEL,0xD7L,0xF3L}},{{0xB8L,(-4L),0x90L,(-4L),0xB8L},{0xA7L,(-5L),0x57L,(-4L),0xD7L},{0x04L,0xA7L,(-3L),0xD7L,0x24L}}};
static union U3 g_1999 = {{0xA8B70F5DL,0x662A5332L,0xF8L}};
static struct S1 **** volatile g_2002 = (void*)0;
static struct S1 ***g_2004[2] = {(void*)0,(void*)0};
static struct S1 **** volatile g_2003 = &g_2004[0];
static volatile union U3 g_2015[2] = {{{0UL,0xF33C0571L,0x13L}},{{0UL,0xF33C0571L,0x13L}}};
static union U2 *g_2034 = &g_1695;
static union U2 ** volatile g_2033[2] = {&g_2034,&g_2034};
static const uint16_t **g_2050 = (void*)0;
static uint8_t ****g_2054 = &g_860;
static uint8_t *****g_2053 = &g_2054;
static union U2 ** const  volatile g_2064 = &g_2034;
static union U2 g_2091 = {-1L};
static volatile union U3 g_2138 = {{18446744073709551614UL,7L,1L}};
static volatile union U3 *g_2196[2] = {(void*)0,(void*)0};
static volatile union U3 ** volatile g_2195 = &g_2196[1];
static struct S0 ** volatile g_2213 = (void*)0;
static struct S0 ** volatile g_2215 = &g_498;
static struct S1 g_2218 = {18446744073709551615UL,0xF756F641L,0xF5L};
static int64_t *** volatile *g_2220[1] = {(void*)0};
static int64_t *** volatile ** volatile g_2219[7][6][6] = {{{&g_2220[0],&g_2220[0],&g_2220[0],&g_2220[0],&g_2220[0],&g_2220[0]},{&g_2220[0],&g_2220[0],&g_2220[0],&g_2220[0],&g_2220[0],&g_2220[0]},{&g_2220[0],&g_2220[0],(void*)0,&g_2220[0],&g_2220[0],(void*)0},{&g_2220[0],&g_2220[0],&g_2220[0],(void*)0,&g_2220[0],&g_2220[0]},{&g_2220[0],&g_2220[0],&g_2220[0],&g_2220[0],&g_2220[0],&g_2220[0]},{&g_2220[0],&g_2220[0],&g_2220[0],&g_2220[0],&g_2220[0],&g_2220[0]}},{{&g_2220[0],&g_2220[0],&g_2220[0],&g_2220[0],&g_2220[0],(void*)0},{&g_2220[0],&g_2220[0],(void*)0,&g_2220[0],&g_2220[0],&g_2220[0]},{&g_2220[0],&g_2220[0],&g_2220[0],&g_2220[0],&g_2220[0],&g_2220[0]},{(void*)0,&g_2220[0],&g_2220[0],&g_2220[0],&g_2220[0],&g_2220[0]},{&g_2220[0],&g_2220[0],&g_2220[0],&g_2220[0],&g_2220[0],&g_2220[0]},{&g_2220[0],&g_2220[0],(void*)0,&g_2220[0],&g_2220[0],(void*)0}},{{&g_2220[0],&g_2220[0],&g_2220[0],(void*)0,&g_2220[0],&g_2220[0]},{&g_2220[0],&g_2220[0],&g_2220[0],&g_2220[0],&g_2220[0],&g_2220[0]},{&g_2220[0],&g_2220[0],&g_2220[0],&g_2220[0],&g_2220[0],&g_2220[0]},{&g_2220[0],&g_2220[0],&g_2220[0],&g_2220[0],&g_2220[0],(void*)0},{&g_2220[0],&g_2220[0],(void*)0,&g_2220[0],&g_2220[0],&g_2220[0]},{&g_2220[0],&g_2220[0],&g_2220[0],&g_2220[0],&g_2220[0],&g_2220[0]}},{{(void*)0,&g_2220[0],&g_2220[0],&g_2220[0],&g_2220[0],&g_2220[0]},{&g_2220[0],&g_2220[0],&g_2220[0],&g_2220[0],&g_2220[0],&g_2220[0]},{&g_2220[0],&g_2220[0],(void*)0,&g_2220[0],&g_2220[0],(void*)0},{&g_2220[0],&g_2220[0],&g_2220[0],(void*)0,&g_2220[0],&g_2220[0]},{&g_2220[0],&g_2220[0],&g_2220[0],&g_2220[0],&g_2220[0],&g_2220[0]},{&g_2220[0],&g_2220[0],&g_2220[0],&g_2220[0],&g_2220[0],&g_2220[0]}},{{&g_2220[0],&g_2220[0],&g_2220[0],&g_2220[0],&g_2220[0],(void*)0},{&g_2220[0],&g_2220[0],(void*)0,&g_2220[0],&g_2220[0],&g_2220[0]},{&g_2220[0],&g_2220[0],&g_2220[0],&g_2220[0],&g_2220[0],&g_2220[0]},{(void*)0,&g_2220[0],&g_2220[0],&g_2220[0],&g_2220[0],&g_2220[0]},{&g_2220[0],&g_2220[0],&g_2220[0],&g_2220[0],&g_2220[0],&g_2220[0]},{&g_2220[0],&g_2220[0],(void*)0,&g_2220[0],&g_2220[0],(void*)0}},{{&g_2220[0],&g_2220[0],&g_2220[0],(void*)0,&g_2220[0],&g_2220[0]},{&g_2220[0],&g_2220[0],&g_2220[0],&g_2220[0],&g_2220[0],&g_2220[0]},{&g_2220[0],&g_2220[0],&g_2220[0],&g_2220[0],&g_2220[0],&g_2220[0]},{(void*)0,&g_2220[0],(void*)0,&g_2220[0],&g_2220[0],&g_2220[0]},{&g_2220[0],&g_2220[0],&g_2220[0],&g_2220[0],&g_2220[0],&g_2220[0]},{(void*)0,&g_2220[0],&g_2220[0],(void*)0,&g_2220[0],&g_2220[0]}},{{&g_2220[0],&g_2220[0],&g_2220[0],(void*)0,&g_2220[0],&g_2220[0]},{&g_2220[0],&g_2220[0],&g_2220[0],&g_2220[0],&g_2220[0],(void*)0},{&g_2220[0],&g_2220[0],&g_2220[0],&g_2220[0],&g_2220[0],&g_2220[0]},{&g_2220[0],&g_2220[0],&g_2220[0],&g_2220[0],&g_2220[0],&g_2220[0]},{&g_2220[0],&g_2220[0],&g_2220[0],&g_2220[0],&g_2220[0],&g_2220[0]},{&g_2220[0],&g_2220[0],&g_2220[0],&g_2220[0],&g_2220[0],&g_2220[0]}}};
static int64_t *** volatile ** volatile g_2221 = &g_2220[0];
static volatile int64_t g_2241 = 0xAE20F7532DF9579ELL;



static const uint8_t  func_1(void);
static int16_t  func_10(const int8_t  p_11);
static const int32_t ** func_33(uint8_t  p_34, uint32_t * p_35);
static const uint8_t  func_40(struct S1  p_41);
static int32_t  func_47(int32_t * p_48);
static int32_t * func_49(int32_t  p_50, int8_t * p_51);
static int32_t  func_54(uint32_t ** p_55, int16_t  p_56, int64_t  p_57, uint64_t  p_58);
static int64_t  func_59(int16_t  p_60, int32_t  p_61, int32_t  p_62, struct S1  p_63, int32_t  p_64);




static const uint8_t  func_1(void)
{ 
    int64_t l_2[7][4][1];
    int32_t l_27 = 0xA8663C10L;
    const int32_t **l_1906[6][1] = {{(void*)0},{&g_1847},{(void*)0},{&g_1847},{(void*)0},{&g_1847}};
    union U2 *l_1911 = &g_1695;
    uint16_t *** const *l_1933 = &g_1080[1][0][0];
    uint16_t *** const **l_1932 = &l_1933;
    uint32_t l_1950 = 0xC21E518DL;
    int32_t l_1977[7][1][7] = {{{2L,0x5A1AA31AL,0x5A1AA31AL,2L,(-5L),0x5A1AA31AL,0x24E10AFBL}},{{0x68B528E5L,0x07A59501L,0x68B528E5L,1L,0L,1L,0x68B528E5L}},{{2L,2L,0L,0x24E10AFBL,2L,0xFDBABD19L,0x24E10AFBL}},{{1L,1L,0x988F189BL,0x07A59501L,0x988F189BL,1L,1L}},{{(-5L),0x24E10AFBL,0x5A1AA31AL,(-5L),2L,0x5A1AA31AL,0x5A1AA31AL}},{{0L,0x07A59501L,(-1L),0x07A59501L,0L,0x4A0BCEBCL,0L}},{{2L,(-5L),0x5A1AA31AL,0x24E10AFBL,(-5L),(-5L),0x24E10AFBL}}};
    int32_t l_1980[2];
    uint32_t l_2019 = 4294967289UL;
    uint32_t l_2031 = 9UL;
    uint32_t l_2079 = 4294967290UL;
    const uint64_t l_2115 = 0xD346875B5FE0F0C4LL;
    int8_t *l_2116[5] = {&g_1129[2].f2,&g_1129[2].f2,&g_1129[2].f2,&g_1129[2].f2,&g_1129[2].f2};
    uint32_t l_2124 = 4294967295UL;
    uint64_t l_2209 = 18446744073709551615UL;
    struct S1 *l_2217 = &g_2218;
    int32_t l_2222 = 0x8B7B8E3AL;
    int32_t *l_2223 = &l_1980[0];
    int32_t *l_2224 = &g_121;
    int8_t l_2225 = 0x44L;
    int32_t *l_2226 = &l_1977[3][0][4];
    int32_t *l_2227 = &g_1171;
    int32_t *l_2228 = &g_6;
    int32_t *l_2229 = &g_887;
    int32_t *l_2230 = &l_1980[0];
    int32_t *l_2231 = &g_4;
    int32_t *l_2232 = &l_1977[5][0][4];
    int32_t *l_2233 = &g_591;
    int32_t *l_2234 = &l_2222;
    int32_t *l_2235 = &l_27;
    int32_t *l_2236[7];
    int64_t l_2237 = 6L;
    int16_t l_2238 = 0x71F7L;
    int8_t l_2239 = 0L;
    int32_t l_2240 = (-1L);
    uint64_t l_2242 = 18446744073709551615UL;
    int i, j, k;
    for (i = 0; i < 7; i++)
    {
        for (j = 0; j < 4; j++)
        {
            for (k = 0; k < 1; k++)
                l_2[i][j][k] = (-4L);
        }
    }
    for (i = 0; i < 2; i++)
        l_1980[i] = 6L;
    for (i = 0; i < 7; i++)
        l_2236[i] = &l_1977[5][0][4];
    for (g_4 = 0; (g_4 >= 0); g_4 -= 1)
    { 
        uint8_t *l_22 = &g_23[2][2][0];
        uint32_t *l_25[2];
        int8_t **l_28 = &g_20;
        int8_t *l_30 = &g_21;
        int8_t **l_29 = &l_30;
        int32_t l_31[7][6][2] = {{{1L,0xC7C747CAL},{0xC94D23A2L,0x00C25537L},{0xC94D23A2L,0xC7C747CAL},{1L,0x9752EE8BL},{0xC7C747CAL,0xC7C747CAL},{0x04C38DB0L,0x00C25537L}},{{0x04C38DB0L,0xC7C747CAL},{0xC7C747CAL,0x9752EE8BL},{1L,0xC7C747CAL},{0xC94D23A2L,0x00C25537L},{0xC94D23A2L,0xC7C747CAL},{1L,0x9752EE8BL}},{{0xC7C747CAL,0xC7C747CAL},{0x04C38DB0L,0x00C25537L},{0x04C38DB0L,0xC7C747CAL},{0xC7C747CAL,0x9752EE8BL},{1L,0xC7C747CAL},{0xC94D23A2L,0x00C25537L}},{{0xC94D23A2L,0xC7C747CAL},{1L,0x9752EE8BL},{0xC7C747CAL,0xC7C747CAL},{0x04C38DB0L,0x00C25537L},{0x04C38DB0L,0xC7C747CAL},{0xC7C747CAL,0x9752EE8BL}},{{1L,0xC7C747CAL},{0xC94D23A2L,0x00C25537L},{0xC94D23A2L,0xC7C747CAL},{1L,0x9752EE8BL},{0xC7C747CAL,0xC7C747CAL},{0x04C38DB0L,0x00C25537L}},{{0x04C38DB0L,0xC7C747CAL},{0xC7C747CAL,0x9752EE8BL},{1L,0xC7C747CAL},{0xC94D23A2L,0x00C25537L},{0xC94D23A2L,0xC7C747CAL},{1L,0x9752EE8BL}},{{0xC7C747CAL,0xC7C747CAL},{0x04C38DB0L,0x00C25537L},{0x04C38DB0L,0xC7C747CAL},{0xC7C747CAL,0x9752EE8BL},{1L,0xC7C747CAL},{0xC94D23A2L,0x00C25537L}}};
        int32_t *l_32 = &g_6;
        const uint8_t *l_1931 = (void*)0;
        const uint8_t **l_1930 = &l_1931;
        const uint8_t ***l_1929 = &l_1930;
        const uint8_t ****l_1928[7][5] = {{&l_1929,&l_1929,&l_1929,&l_1929,&l_1929},{&l_1929,&l_1929,&l_1929,(void*)0,(void*)0},{&l_1929,&l_1929,&l_1929,&l_1929,&l_1929},{&l_1929,&l_1929,(void*)0,&l_1929,&l_1929},{&l_1929,&l_1929,&l_1929,&l_1929,&l_1929},{&l_1929,&l_1929,(void*)0,&l_1929,&l_1929},{&l_1929,&l_1929,&l_1929,&l_1929,&l_1929}};
        int16_t l_1976 = 0x4B9CL;
        uint16_t l_1981 = 0x2DE3L;
        int32_t l_2073 = 0x19C124D0L;
        int i, j, k;
        for (i = 0; i < 2; i++)
            l_25[i] = &g_26;
        if (l_2[2][0][0])
            break;
        for (g_5 = 0; (g_5 <= 0); g_5 += 1)
        { 
            g_3 = g_4;
            for (g_6 = 0; (g_6 >= 0); g_6 -= 1)
            { 
                return g_3;
            }
        }
        (*l_32) &= (safe_lshift_func_int16_t_s_s((g_9 , (((func_10((g_21 = ((((safe_mul_func_uint8_t_u_u((((*l_29) = ((*l_28) = ((safe_add_func_uint8_t_u_u((safe_lshift_func_uint8_t_u_s(((safe_lshift_func_int8_t_s_u((g_20 == &g_21), ((*l_22) |= g_5))) > (l_27 = (+((0x8629342BB1E5DE2CLL & (0xEB81F947L || (-10L))) , g_9.f0)))), (*g_20))), (*g_20))) , &g_21))) != (void*)0), 0L)) && l_2[0][0][0]) , (*g_20)) , 9L))) , g_3) & l_31[6][2][1]) & 5L)), 15));
        for (l_27 = 0; (l_27 >= 0); l_27 -= 1)
        { 
            uint32_t **l_36 = &l_25[0];
            const union U2 *l_1912 = (void*)0;
            l_1906[5][0] = func_33(l_2[2][0][0], ((*l_36) = (void*)0));
            for (g_805 = 0; (g_805 <= 1); g_805 += 1)
            { 
                int16_t l_1927 = 1L;
                int i, j, k;
                if (g_23[(l_27 + 2)][g_4][(l_27 + 3)])
                    break;
                for (g_73.f2 = 0; (g_73.f2 <= 2); g_73.f2 += 1)
                { 
                    const uint8_t *l_1924[4][7][7] = {{{&g_205[0][0],&g_109[4],&g_205[0][0],&g_205[0][0],&g_23[2][2][0],&g_205[0][0],&g_109[5]},{(void*)0,&g_109[3],(void*)0,(void*)0,&g_205[0][0],&g_109[3],&g_109[3]},{&g_23[(l_27 + 2)][g_4][(l_27 + 3)],&g_109[5],&g_205[0][0],&g_23[0][2][1],&g_205[0][0],&g_109[5],&g_23[(l_27 + 2)][g_4][(l_27 + 3)]},{&g_205[0][0],&g_23[1][3][4],(void*)0,&g_205[0][0],(void*)0,&g_109[5],&g_205[0][0]},{&g_109[3],&g_205[0][0],&g_205[0][0],&g_23[2][2][0],&g_23[2][2][0],&g_23[2][2][0],&g_109[1]},{&g_109[5],&g_109[3],(void*)0,&g_205[0][0],&g_23[2][2][0],&g_205[0][0],&g_205[0][0]},{&g_23[2][2][0],&g_205[0][0],&g_205[0][0],&g_109[3],&g_109[3],&g_205[0][0],&g_205[0][0]}},{{&g_109[3],&g_109[5],(void*)0,(void*)0,&g_205[0][0],(void*)0,&g_23[1][3][4]},{&g_23[2][2][0],&g_205[0][0],&g_205[0][0],&g_23[1][1][4],&g_205[0][0],&g_23[2][2][0],&g_109[1]},{&g_205[0][0],&g_205[0][0],&g_205[0][0],(void*)0,&g_109[5],&g_23[2][2][0],&g_109[0]},{&g_205[0][0],&g_109[1],&g_205[0][0],&g_109[3],&g_23[2][2][0],&g_109[3],&g_205[0][0]},{(void*)0,(void*)0,&g_205[0][0],&g_205[0][0],(void*)0,&g_205[0][0],(void*)0},{&g_205[0][0],&g_205[0][0],&g_23[(l_27 + 2)][g_4][(l_27 + 3)],&g_23[2][2][0],&g_23[2][2][0],&g_205[0][0],&g_205[0][0]},{&g_205[0][0],&g_23[2][2][0],&g_205[0][0],&g_205[0][0],(void*)0,&g_109[5],(void*)0}},{{&g_23[2][2][0],&g_109[0],&g_109[5],&g_23[0][2][1],&g_23[2][2][0],&g_23[2][2][0],&g_23[0][2][1]},{&g_109[3],&g_205[0][0],&g_109[3],(void*)0,&g_109[5],(void*)0,&g_205[0][0]},{&g_205[0][0],&g_205[0][0],&g_23[(l_27 + 2)][g_4][(l_27 + 3)],&g_205[0][0],&g_205[0][0],&g_23[2][2][0],&g_23[2][2][0]},{(void*)0,&g_205[0][0],(void*)0,(void*)0,&g_205[0][0],(void*)0,&g_205[0][0]},{&g_23[(l_27 + 2)][g_4][(l_27 + 3)],&g_205[0][0],&g_109[1],&g_205[0][0],&g_109[3],&g_23[2][2][0],&g_109[3]},{&g_109[0],&g_205[0][0],&g_205[0][0],&g_109[0],&g_23[2][2][0],&g_109[5],(void*)0},{&g_109[5],&g_23[2][2][0],&g_23[2][2][0],&g_109[1],&g_109[0],&g_23[(l_27 + 2)][g_4][(l_27 + 3)],&g_23[(l_27 + 2)][g_4][(l_27 + 3)]}},{{&g_109[3],&g_205[0][0],&g_23[2][2][0],&g_205[0][0],&g_205[0][0],(void*)0,&g_109[5]},{&g_23[(l_27 + 2)][g_4][(l_27 + 3)],&g_23[2][2][0],&g_23[2][2][0],&g_23[2][2][0],&g_109[4],&g_23[2][2][0],&g_23[2][2][0]},{(void*)0,(void*)0,&g_23[1][3][4],(void*)0,(void*)0,&g_205[0][0],&g_205[0][0]},{&g_109[3],&g_23[2][2][0],&g_23[(l_27 + 2)][g_4][(l_27 + 3)],&g_23[1][1][4],&g_23[2][2][0],&g_109[0],&g_205[0][0]},{&g_109[3],(void*)0,&g_23[2][2][0],(void*)0,&g_205[0][0],&g_205[0][0],(void*)0},{&g_109[3],&g_23[1][1][4],&g_205[0][0],&g_205[0][0],&g_109[1],&g_109[4],&g_23[(l_27 + 2)][g_4][(l_27 + 3)]},{(void*)0,&g_23[1][3][4],&g_205[0][0],&g_205[0][0],&g_23[1][3][4],(void*)0,&g_205[0][0]}}};
                    const uint8_t **l_1923 = &l_1924[0][1][0];
                    const uint8_t ***l_1922[3];
                    const uint8_t ****l_1921 = &l_1922[0];
                    int i, j, k;
                    for (i = 0; i < 3; i++)
                        l_1922[i] = &l_1923;
                    (*l_32) &= l_31[(l_27 + 3)][(g_4 + 2)][l_27];
                    (*l_32) = ((0UL < ((safe_div_func_uint32_t_u_u((4294967292UL ^ ((safe_lshift_func_int16_t_s_s(((l_1911 == l_1912) | ((safe_lshift_func_uint16_t_u_u((((*g_505) , (*l_32)) < (safe_mod_func_uint8_t_u_u((((safe_lshift_func_uint8_t_u_u(((void*)0 != g_1919), g_23[(l_27 + 2)][g_4][(l_27 + 3)])) > (*g_1359)) , 255UL), (***g_860)))), 12)) == (***g_1845))), (*l_32))) && (***g_860))), g_73.f0)) && 1L)) < g_23[(l_27 + 2)][g_4][(l_27 + 3)]);
                    (*l_32) = (l_1921 != ((safe_lshift_func_uint16_t_u_s(l_1927, (65534UL == (*l_32)))) , l_1928[2][0]));
                }
                for (g_1617.f2 = 2; (g_1617.f2 >= 0); g_1617.f2 -= 1)
                { 
                    uint16_t *** const **l_1934[2][5][1];
                    int i, j, k;
                    for (i = 0; i < 2; i++)
                    {
                        for (j = 0; j < 5; j++)
                        {
                            for (k = 0; k < 1; k++)
                                l_1934[i][j][k] = &l_1933;
                        }
                    }
                    if ((*g_1225))
                        break;
                    l_1934[1][0][0] = l_1932;
                }
                return (*g_108);
            }
        }
        (*g_195) = (*g_1224);
        for (g_1617.f3 = 0; (g_1617.f3 >= 0); g_1617.f3 -= 1)
        { 
            uint32_t l_1949 = 0x6B132F58L;
            int32_t l_1978 = 0x13BB1C6BL;
            int32_t l_1979[7][4][2] = {{{3L,(-1L)},{(-3L),(-7L)},{(-1L),(-1L)},{0xBAE02229L,0xF3CCEF7FL}},{{0x611D54ECL,0x65D3C0CDL},{(-3L),(-1L)},{0x65B0F528L,(-3L)},{0L,0x0AA4E0E2L}},{{0L,(-3L)},{0x65B0F528L,(-1L)},{(-3L),0x65D3C0CDL},{0x611D54ECL,0xF3CCEF7FL}},{{0xBAE02229L,(-1L)},{(-1L),(-7L)},{(-3L),(-1L)},{3L,0L}},{{4L,2L},{0xF3CCEF7FL,0x9911E4A4L},{(-7L),5L},{2L,5L}},{{(-7L),0x9911E4A4L},{0xF3CCEF7FL,2L},{4L,0L},{3L,(-1L)}},{{(-3L),(-7L)},{(-1L),(-1L)},{0xBAE02229L,0xF3CCEF7FL},{0x611D54ECL,0x65D3C0CDL}}};
            int32_t l_1993 = 0x221E1226L;
            uint8_t ****l_2014[6] = {&g_860,&g_860,(void*)0,&g_860,&g_860,(void*)0};
            uint8_t *****l_2013 = &l_2014[1];
            struct S1 *l_2030[3];
            union U2 *l_2063 = &g_1840;
            uint8_t ****l_2076 = &g_860;
            int8_t l_2077 = 0x3BL;
            int i, j, k;
            for (i = 0; i < 3; i++)
                l_2030[i] = &g_1748;
            for (l_27 = 0; (l_27 <= 0); l_27 += 1)
            { 
                const uint8_t l_1951 = 0x3BL;
                uint32_t * const **l_1958 = (void*)0;
                uint32_t * const **l_1959 = (void*)0;
                uint32_t * const **l_1960 = &g_1956[2][0][6];
                uint16_t *l_1966 = &g_318;
                int32_t l_1969 = 0x97927FADL;
                int32_t l_1970[4][1];
                struct S1 ***l_2001 = &g_954[0];
                int i, j;
                for (i = 0; i < 4; i++)
                {
                    for (j = 0; j < 1; j++)
                        l_1970[i][j] = 0xCEF1D411L;
                }
                (**g_195) &= (safe_lshift_func_uint8_t_u_u((((*g_500) && (safe_rshift_func_uint16_t_u_u((*l_32), ((safe_sub_func_int8_t_s_s((((*g_275) >= ((safe_mod_func_uint8_t_u_u((safe_div_func_int64_t_s_s((safe_rshift_func_uint16_t_u_s((*l_32), 2)), ((((*l_32) && ((*g_1359) > (safe_add_func_int32_t_s_s((*g_696), g_887)))) >= (*g_1359)) | l_1949))), (-1L))) , l_1950)) <= (*l_32)), l_1951)) , l_1951)))) > (*g_374)), l_1951));
                if ((safe_add_func_int32_t_s_s((l_1949 , (safe_rshift_func_int8_t_s_u((&g_1134 != ((*l_1960) = g_1956[1][0][6])), 4))), ((safe_add_func_uint16_t_u_u(((*l_1966) = g_1965[1][1][0]), (((**g_373) <= (**g_373)) && (((*g_1359) = (safe_div_func_int64_t_s_s((*g_275), 0x5933A85A9EB54B24LL))) ^ l_1949)))) & 0L))))
                { 
                    int32_t *l_1971 = &l_31[1][0][0];
                    int32_t *l_1972 = &g_533;
                    int32_t *l_1973 = (void*)0;
                    int32_t *l_1974 = &g_533;
                    int32_t *l_1975[2][7] = {{(void*)0,(void*)0,(void*)0,(void*)0,(void*)0,(void*)0,(void*)0},{(void*)0,(void*)0,(void*)0,(void*)0,(void*)0,(void*)0,(void*)0}};
                    uint16_t l_1984 = 2UL;
                    int i, j;
                    (*g_1225) &= 0xD4DE6597L;
                    l_1981++;
                    (**g_195) = ((*l_1971) = (((void*)0 != &g_385) >= 0x3C00EEBEB99C015CLL));
                    (*l_32) = ((l_1978 != (l_1984 >= (safe_div_func_int32_t_s_s(((*l_1972) = ((void*)0 == (*g_1012))), 0x54F738DBL)))) != (safe_mul_func_int16_t_s_s((((safe_add_func_int16_t_s_s(((*g_374) = 0x2FC9L), (&g_425 != (void*)0))) , g_1272) == g_1272), 0x2EA1L)));
                }
                else
                { 
                    return (*g_108);
                }
                l_1969 = (safe_mod_func_int8_t_s_s(l_1993, (safe_unary_minus_func_uint8_t_u((safe_rshift_func_uint8_t_u_s((4294967295UL < (0x75BA80B3897E00C1LL > (safe_lshift_func_int16_t_s_u((((*g_374) < ((g_1999 , (!(**g_373))) > l_1978)) <= (*l_32)), 8)))), 3))))));
                (*g_2003) = l_2001;
            }
            for (g_21 = 0; (g_21 >= 0); g_21 -= 1)
            { 
                const uint32_t l_2007 = 0x7F0EF7C8L;
                int32_t l_2012 = (-1L);
                uint8_t *****l_2016[3][4][3];
                union U2 *l_2032[5];
                uint16_t l_2082 = 1UL;
                int i, j, k;
                for (i = 0; i < 3; i++)
                {
                    for (j = 0; j < 4; j++)
                    {
                        for (k = 0; k < 3; k++)
                            l_2016[i][j][k] = &l_2014[1];
                    }
                }
                for (i = 0; i < 5; i++)
                    l_2032[i] = &g_1516[1];
                (*g_1225) = (safe_div_func_uint32_t_u_u((((l_2007 <= (*g_108)) , (safe_add_func_uint64_t_u_u((*g_1359), (safe_lshift_func_int16_t_s_s((l_2012 = ((((l_1993 <= (**g_1321)) , &g_906) != &g_1080[1][0][0]) ^ 1L)), 12))))) , (*l_32)), (*g_1957)));
                if (l_2007)
                    break;
                if ((((((l_2013 != (g_2015[0] , l_2016[2][0][2])) < 0x3E4B84AAL) | (((*g_374) &= (safe_mul_func_uint16_t_u_u((l_2019 ^ (((l_2[(g_21 + 1)][(g_4 + 1)][g_4] &= (((safe_div_func_uint32_t_u_u((safe_lshift_func_int8_t_s_u((safe_lshift_func_int16_t_s_u((safe_rshift_func_uint8_t_u_u(((l_2030[2] == (void*)0) & 0UL), l_1993)), l_2031)), 3)), (**g_195))) <= (*l_32)) && 0xEF93A2F2406E9E1ELL)) >= 0x4B197733A1BBB5DFLL) || 0x53A07441L)), 0L))) <= 0xA8C7L)) < (*l_32)) , (*l_32)))
                { 
                    union U2 **l_2035 = &l_2032[2];
                    int32_t *l_2036 = &l_1980[1];
                    int32_t *l_2037 = (void*)0;
                    int32_t *l_2038 = &l_31[6][2][1];
                    int32_t *l_2039 = &l_1977[5][0][4];
                    int32_t *l_2040[3];
                    uint16_t l_2041 = 0x590FL;
                    int i;
                    for (i = 0; i < 3; i++)
                        l_2040[i] = &g_5;
                    (*l_2035) = l_2032[0];
                    l_2041++;
                    (**g_195) = (*l_32);
                    (*l_2036) |= ((*g_1781) , (safe_sub_func_int64_t_s_s((safe_lshift_func_uint8_t_u_s(((safe_sub_func_uint8_t_u_u(((g_2050 = g_2050) != (void*)0), 0x88L)) , 0x77L), 0)), (*g_275))));
                    (**g_195) |= ((**g_860) != (void*)0);
                }
                else
                { 
                    int32_t l_2057[7][6] = {{0x3156C361L,0xF0479FFEL,0L,0L,0L,0xF0479FFEL},{0L,0x3156C361L,1L,(-3L),(-3L),1L},{0L,0L,(-3L),0L,(-3L),0L},{0x3156C361L,0L,0x3156C361L,1L,(-3L),(-3L)},{0xF0479FFEL,0x3156C361L,0x3156C361L,0xF0479FFEL,0L,0L},{0L,0xF0479FFEL,(-3L),0xF0479FFEL,0L,1L},{0xF0479FFEL,0L,1L,1L,0L,0xF0479FFEL}};
                    int8_t l_2062 = (-1L);
                    uint64_t *l_2074[3];
                    uint8_t ****l_2075 = &g_860;
                    int i, j;
                    for (i = 0; i < 3; i++)
                        l_2074[i] = &g_340;
                    (**g_195) = (((*g_1359) = (safe_add_func_int64_t_s_s(((((**g_504) , g_1272) != (g_2053 = g_1272)) == l_1978), ((safe_mul_func_int8_t_s_s(l_2057[6][2], (l_2057[6][2] >= (safe_rshift_func_int8_t_s_u((safe_div_func_uint64_t_u_u((((l_2062 ^= (((****g_2054) && 3UL) | (*g_1957))) != (*l_32)) , l_2057[2][0]), (*g_1359))), (*g_108)))))) , (-10L))))) | g_805);
                    (*g_2064) = l_2063;
                    (**g_195) = (0x33C274765F4E7881LL && ((((safe_add_func_uint32_t_u_u((*g_1957), (((*g_426) &= ((safe_add_func_uint16_t_u_u((!l_1993), l_2057[3][5])) > (-3L))) >= (safe_add_func_uint64_t_u_u((l_2012 ^= ((*g_1359) ^= (safe_unary_minus_func_int32_t_s(l_2073)))), ((l_1979[0][3][0] = (l_2057[6][2] >= 8L)) >= 0x68D1CA07L)))))) , l_1993) >= (*g_500)) , (*g_275)));
                    l_2076 = l_2075;
                }
                for (g_1433 = 0; (g_1433 <= 2); g_1433 += 1)
                { 
                    int32_t l_2078 = 2L;
                    int i, j, k;
                    ++l_2079;
                    (*g_1225) = (l_2078 & l_1979[2][0][1]);
                    l_2082++;
                    l_2032[(g_1433 + 2)] = (void*)0;
                }
            }
        }
    }
    for (g_591 = 0; (g_591 >= 2); g_591 = safe_add_func_uint16_t_u_u(g_591, 8))
    { 
        uint32_t l_2090 = 0UL;
        int16_t l_2097 = 0L;
        int32_t l_2100[7][4] = {{0L,0xB64D1AD4L,1L,0xB64D1AD4L},{0xB64D1AD4L,0xE900BC56L,1L,1L},{0L,0L,0xB64D1AD4L,1L},{0L,0xE900BC56L,0L,0xB64D1AD4L},{0L,0xB64D1AD4L,0xB64D1AD4L,0L},{0L,0L,0xE900BC56L,0L},{0L,0L,0xE900BC56L,0xE900BC56L}};
        uint64_t l_2102 = 18446744073709551610UL;
        uint16_t *l_2157 = &g_182;
        int32_t l_2162 = 0xEAFB50D4L;
        int32_t l_2163 = 0xD7597B5BL;
        struct S0 *l_2168 = &g_294;
        uint32_t l_2172 = 0x0AF16905L;
        uint8_t l_2181 = 255UL;
        int64_t l_2190 = 0x93EE1A7CE52054FALL;
        int32_t l_2203 = (-8L);
        int i, j;
    }
    l_2242--;
    return (*l_2228);
}



static int16_t  func_10(const int8_t  p_11)
{ 
    return p_11;
}



static const int32_t ** func_33(uint8_t  p_34, uint32_t * p_35)
{ 
    int32_t l_39 = 0L;
    int8_t ***l_1682 = &g_425;
    uint32_t l_1692 = 0x1735C9BEL;
    uint64_t l_1707[2][1];
    int32_t l_1811 = 0L;
    int32_t * const *l_1843[6][4][3] = {{{&g_1225,&g_1225,&g_196},{&g_1225,(void*)0,(void*)0},{&g_196,&g_1225,(void*)0},{&g_1225,(void*)0,&g_1225}},{{(void*)0,(void*)0,&g_196},{&g_1225,&g_1225,&g_196},{&g_1225,(void*)0,&g_1225},{&g_196,(void*)0,&g_196}},{{(void*)0,&g_1225,&g_1225},{&g_196,(void*)0,&g_196},{&g_1225,&g_1225,(void*)0},{(void*)0,(void*)0,&g_1225}},{{&g_1225,&g_196,&g_1225},{&g_196,&g_196,(void*)0},{(void*)0,&g_196,&g_196},{&g_196,&g_196,&g_196}},{{&g_1225,&g_1225,&g_196},{&g_1225,&g_196,&g_196},{(void*)0,&g_196,&g_196},{&g_1225,(void*)0,(void*)0}},{{&g_196,(void*)0,&g_1225},{&g_1225,(void*)0,&g_1225},{&g_1225,&g_1225,(void*)0},{&g_1225,(void*)0,&g_196}}};
    int32_t * const **l_1842 = &l_1843[3][3][2];
    int32_t * const ***l_1841 = &l_1842;
    const int32_t **l_1867 = &g_1847;
    uint8_t **l_1886 = (void*)0;
    int32_t l_1887[6] = {(-1L),(-1L),(-1L),(-1L),(-1L),(-1L)};
    struct S1 l_1905[6] = {{0x40BC6527L,0xB5FD9A6BL,0x59L},{0x40BC6527L,0xB5FD9A6BL,0x59L},{18446744073709551608UL,0x28D3C913L,0x0FL},{0x40BC6527L,0xB5FD9A6BL,0x59L},{0x40BC6527L,0xB5FD9A6BL,0x59L},{18446744073709551608UL,0x28D3C913L,0x0FL}};
    int i, j, k;
    for (i = 0; i < 2; i++)
    {
        for (j = 0; j < 1; j++)
            l_1707[i][j] = 0UL;
    }
lbl_1901:
    for (g_5 = 0; (g_5 <= 2); g_5 += 1)
    { 
        uint32_t l_1013 = 4294967286UL;
        struct S1 l_1014[1][7] = {{{18446744073709551614UL,0xE2E97E90L,2L},{18446744073709551614UL,0xE2E97E90L,2L},{18446744073709551614UL,0xE2E97E90L,2L},{18446744073709551614UL,0xE2E97E90L,2L},{18446744073709551614UL,0xE2E97E90L,2L},{18446744073709551614UL,0xE2E97E90L,2L},{18446744073709551614UL,0xE2E97E90L,2L}}};
        int8_t ***l_1684[2];
        int32_t l_1688 = 0x1C5501C3L;
        uint16_t l_1744[5];
        const int16_t l_1771 = 0x414EL;
        const union U2 *l_1794 = &g_168;
        uint64_t l_1797 = 0x8D6D5276D3CCC69FLL;
        const int32_t **l_1801 = (void*)0;
        uint8_t ** const **l_1852 = (void*)0;
        uint8_t ** const ***l_1851 = &l_1852;
        int8_t ****l_1869 = &l_1684[1];
        int8_t *****l_1868 = &l_1869;
        int32_t l_1874 = 0L;
        int32_t l_1875[6][3] = {{0L,0L,0L},{0L,0x1FFF9915L,0L},{0L,0L,0L},{0L,0x1FFF9915L,0L},{0L,0L,0L},{0L,0x1FFF9915L,0L}};
        int i, j;
        for (i = 0; i < 2; i++)
            l_1684[i] = (void*)0;
        for (i = 0; i < 5; i++)
            l_1744[i] = 1UL;
        for (g_21 = 2; (g_21 >= 0); g_21 -= 1)
        { 
            int8_t ****l_1683[4][7] = {{&l_1682,&l_1682,&l_1682,&l_1682,&l_1682,&l_1682,&l_1682},{&l_1682,&l_1682,&l_1682,&l_1682,&l_1682,&l_1682,&l_1682},{&l_1682,&l_1682,(void*)0,&l_1682,&l_1682,&l_1682,&l_1682},{&l_1682,(void*)0,&l_1682,&l_1682,&l_1682,&l_1682,&l_1682}};
            int32_t l_1685[5][1] = {{(-1L)},{0x7CC639C8L},{(-1L)},{0x7CC639C8L},{(-1L)}};
            int16_t *l_1686 = &g_667;
            uint8_t *l_1687[6] = {&g_205[0][0],&g_109[3],&g_109[3],&g_205[0][0],&g_109[3],&g_109[3]};
            int32_t *l_1689 = &g_1171;
            int32_t l_1691 = 0x578407F8L;
            int64_t *l_1696 = (void*)0;
            uint8_t l_1731 = 1UL;
            struct S1 *l_1746 = &g_73;
            int i, j;
        }
        l_1688 = ((void*)0 != &l_1684[1]);
        for (g_73.f2 = 0; (g_73.f2 >= 0); g_73.f2 -= 1)
        { 
            uint64_t l_1770 = 0xB19A86795E30220BLL;
            int32_t l_1772 = 1L;
            uint64_t l_1773[3];
            const int32_t **l_1799 = (void*)0;
            int32_t *l_1800 = &l_1688;
            int i;
            for (i = 0; i < 3; i++)
                l_1773[i] = 0x49C655728EAC2719LL;
            if (l_1014[0][6].f1)
            { 
                int32_t *l_1752 = &g_1171;
                uint16_t *l_1758 = (void*)0;
                uint16_t *l_1759 = &g_182;
                int16_t *l_1774 = &g_667;
                for (g_86 = 0; (g_86 <= 1); g_86 += 1)
                { 
                    (*g_195) = p_35;
                }
                (*l_1752) ^= p_34;
                l_1688 = ((safe_unary_minus_func_int8_t_s((g_1433 = ((l_1014[0][6].f1 == p_34) && (safe_mod_func_int8_t_s_s((safe_mul_func_uint16_t_u_u((((*l_1774) &= ((++(*l_1759)) > (l_1773[2] = (((*g_20) = (((**g_373) ^= (safe_mul_func_int8_t_s_s(((*g_426) = (((*l_1752) || (l_1707[1][0] , (safe_add_func_uint16_t_u_u(((p_34 ^ ((*g_498) , (safe_lshift_func_uint8_t_u_u(((l_1770 ^= (safe_lshift_func_int16_t_s_u(((((*l_1752) = (p_34 | (-1L))) == p_34) != (*g_1134)), p_34))) , 0x92L), 6)))) , l_1771), 65533UL)))) < 0x248BB3A9E04DDBC4LL)), l_1744[0]))) > p_34)) | l_1772)))) | 1L), 0xBE83L)), (*g_108))))))) & l_1707[1][0]);
            }
            else
            { 
                struct S1 ***l_1783[7][5] = {{(void*)0,&g_954[0],(void*)0,&g_954[0],&g_951},{&g_954[1],&g_951,&g_954[0],&g_954[1],&g_954[0]},{&g_954[0],&g_954[0],&g_951,(void*)0,&g_954[1]},{&g_954[0],&g_954[1],&g_954[1],&g_951,(void*)0},{&g_954[1],&g_954[1],&g_951,(void*)0,&g_954[0]},{(void*)0,&g_954[1],&g_954[1],(void*)0,&g_951},{&g_954[0],&g_954[0],&g_954[1],&g_954[1],&g_951}};
                int32_t l_1795 = 1L;
                int i, j;
                for (g_533 = 0; (g_533 <= 4); g_533 += 1)
                { 
                    const struct S1 ****l_1782 = (void*)0;
                    int32_t *l_1798[5][7] = {{&g_1171,&g_1171,&g_1171,&l_1772,&l_1772,&g_1171,&g_887},{&l_1772,&g_887,&g_591,&g_591,&g_887,&l_1772,&g_1171},{&g_887,&g_591,&g_1171,&g_1171,&l_1772,&l_1772,&l_1772},{&l_1772,&l_1772,(void*)0,&l_1772,&l_1772,&g_1171,&g_887},{(void*)0,&g_591,&l_1772,&g_1171,&l_1772,&g_887,&l_1772}};
                    int i, j, k;
                    (*g_1796) = (safe_lshift_func_int8_t_s_s((safe_mul_func_int8_t_s_s((((g_1779[0] = g_1779[0]) != l_1783[2][0]) || (safe_mul_func_int16_t_s_s(g_205[g_73.f2][g_73.f2], (1L || (safe_div_func_int64_t_s_s((g_72[g_533][(g_5 + 1)][(g_533 + 1)] || ((((safe_rshift_func_uint8_t_u_u((safe_mod_func_uint8_t_u_u(((g_205[g_73.f2][g_73.f2] >= (safe_mul_func_int16_t_s_s((0x6FB5823E61DEC3DFLL ^ 0x8492F449CC9C8A54LL), p_34))) != (*g_20)), (-7L))), 3)) , 2L) , (void*)0) != l_1794)), 0x6DEBE48338650BEBLL)))))), (*g_108))), l_1795));
                    l_39 = l_1797;
                }
                for (g_1412.f3 = 0; (g_1412.f3 <= 0); g_1412.f3 += 1)
                { 
                    return l_1799;
                }
            }
            (*l_1800) = 0L;
            return l_1801;
        }
        for (g_6 = 29; (g_6 == (-12)); --g_6)
        { 
            int8_t l_1827[4][1][3] = {{{0x34L,3L,0x34L}},{{(-1L),(-1L),(-1L)}},{{0x34L,3L,0x34L}},{{(-1L),(-1L),(-1L)}}};
            int32_t l_1866 = (-7L);
            int32_t l_1876 = (-4L);
            int32_t l_1877 = 0x9B8B91E5L;
            uint64_t l_1878 = 0xE727F15D401A4452LL;
            union U3 **l_1881 = &g_1185;
            union U3 ***l_1883 = &l_1881;
            int i, j, k;
            for (l_39 = 0; (l_39 != 5); ++l_39)
            { 
                int32_t *l_1831[6];
                uint16_t ****l_1839 = (void*)0;
                const int32_t ** const * const **l_1848 = &g_1844;
                uint8_t ** const ***l_1853 = &l_1852;
                int8_t *****l_1870 = &l_1869;
                int i;
                for (i = 0; i < 6; i++)
                    l_1831[i] = (void*)0;
                for (g_73.f2 = 3; (g_73.f2 >= 0); g_73.f2 -= 1)
                { 
                    int32_t *l_1808[5] = {&g_1412.f2,&g_1412.f2,&g_1412.f2,&g_1412.f2,&g_1412.f2};
                    int32_t l_1816 = (-1L);
                    uint16_t *l_1817 = (void*)0;
                    uint16_t *l_1818[3][7] = {{&l_1744[1],&l_1744[1],&l_1744[1],&l_1744[1],&l_1744[1],&l_1744[1],&l_1744[1]},{&g_1058,&l_1744[2],&g_1058,&l_1744[2],&g_1058,&l_1744[2],&g_1058},{&l_1744[1],&l_1744[1],&l_1744[1],&l_1744[1],&l_1744[1],&l_1744[1],&l_1744[1]}};
                    int32_t l_1819[5];
                    int32_t *l_1820 = &g_1171;
                    int32_t *l_1830 = &g_121;
                    int i, j;
                    for (i = 0; i < 5; i++)
                        l_1819[i] = 0xE641EAC5L;
                    (*l_1820) &= (((safe_mul_func_int8_t_s_s(((l_1688 = g_820.f0.f1) , (safe_mod_func_uint16_t_u_u((l_1811 ^= p_34), p_34))), ((***g_860) |= (safe_add_func_uint8_t_u_u((((l_1816 , 0xD1L) == ((l_1819[4] = p_34) , (l_1808[2] != l_1808[2]))) & p_34), (**g_425)))))) != l_1692) >= 1UL);
                    (*g_195) = p_35;
                    (*l_1830) |= (((((&l_1818[0][6] != &l_1817) > (safe_sub_func_uint32_t_u_u(((l_1688 = ((safe_sub_func_uint32_t_u_u((safe_sub_func_int8_t_s_s(l_1827[0][0][2], (p_34 && (safe_div_func_int32_t_s_s(p_34, p_34))))), l_1707[1][0])) | p_34)) && l_1827[2][0][2]), (*l_1820)))) || p_34) != 0x37L) != 0x9211FF40L);
                    if (l_1707[1][0])
                        break;
                    if (p_34)
                        continue;
                }
                l_1831[3] = &l_1811;
                if ((safe_rshift_func_int16_t_s_u((safe_rshift_func_int8_t_s_s((!((**g_373) &= ((safe_mod_func_uint16_t_u_u((((g_26 ^= ((void*)0 == l_1839)) , ((0xB9L == ((g_1840 , l_1841) != ((*l_1848) = g_1844))) , (safe_sub_func_uint8_t_u_u(((l_1853 = l_1851) == (void*)0), p_34)))) == 1L), 65535UL)) == l_1827[3][0][0]))), 7)), 10)))
                { 
                    int32_t *l_1865[1];
                    int i;
                    for (i = 0; i < 1; i++)
                        l_1865[i] = &g_499[0].f2;
                    (*g_1846) = func_49((l_1866 = (safe_rshift_func_int8_t_s_u(((!(safe_lshift_func_uint16_t_u_s((p_34 ^ (-1L)), (safe_div_func_int8_t_s_s(((safe_div_func_int64_t_s_s(((*g_275) = (((((***g_860) , ((**g_1780) , l_1827[0][0][2])) <= (((safe_lshift_func_uint16_t_u_u((p_34 != (p_34 & (**g_861))), 1)) , 0xF86B774A0803A0D4LL) != p_34)) || 0xC9AA6363L) > 0xB9L)), 0x86BAFEEF07D7DE9ALL)) , p_34), l_1827[0][0][2]))))) | (****g_1844)), 3))), (**l_1682));
                    (*g_1846) = (***g_1844);
                    return l_1867;
                }
                else
                { 
                    l_1870 = l_1868;
                }
                for (g_591 = (-21); (g_591 > 21); g_591++)
                { 
                    const int32_t **l_1873[3];
                    int i;
                    for (i = 0; i < 3; i++)
                        l_1873[i] = &g_1847;
                    l_1866 &= p_34;
                    return l_1873[0];
                }
            }
            l_1878--;
            (*l_1883) = l_1881;
        }
    }
    (*g_1225) = ((**g_1321) != (safe_div_func_uint8_t_u_u((l_1886 != l_1886), (l_1887[5] && ((((safe_lshift_func_int16_t_s_s(((!0x02FEDFEFL) | ((*g_237) , (safe_add_func_uint8_t_u_u((**l_1867), 0UL)))), 5)) == 0x101EL) >= (*g_1359)) , 0xB81ADDE7L)))));
    for (g_73.f2 = 0; (g_73.f2 <= (-30)); g_73.f2 = safe_sub_func_uint64_t_u_u(g_73.f2, 2))
    { 
        const int64_t l_1899[1][3] = {{0L,0L,0L}};
        int32_t l_1900 = 0x2888BF7CL;
        int8_t *l_1904 = &g_73.f2;
        int i, j;
        (*g_1846) = func_49(((((*g_1359) &= (safe_div_func_int32_t_s_s(4L, p_34))) & (l_1899[0][0] <= l_1899[0][0])) && (1L >= ((*g_275) = l_1899[0][0]))), (**l_1682));
        l_1900 = p_34;
        if (l_1811)
            goto lbl_1901;
        for (g_86 = 0; (g_86 < 24); g_86++)
        { 
            (*l_1867) = func_49(g_1412.f0, l_1904);
        }
        (*g_1225) = ((p_34 , l_1905[4]) , 0x3E5BB114L);
    }
    return l_1867;
}



static const uint8_t  func_40(struct S1  p_41)
{ 
    struct S0 *l_1017 = &g_294;
    int32_t l_1026 = 0x140B1F16L;
    int32_t l_1027 = 0xB54156D7L;
    int32_t l_1028 = 0xC1203C4BL;
    int32_t l_1030[1][5] = {{1L,1L,1L,1L,1L}};
    uint8_t ***l_1057 = &g_861;
    uint16_t **l_1067[1][6] = {{&g_296,&g_296,&g_296,&g_296,&g_296,&g_296}};
    uint16_t l_1068 = 8UL;
    int16_t **l_1144 = &g_374;
    uint8_t l_1180[3][1];
    uint32_t *l_1191 = &g_26;
    uint32_t **l_1190 = &l_1191;
    int32_t l_1279 = 0xCF8DF883L;
    uint16_t l_1287 = 0UL;
    int8_t l_1296 = 0L;
    int64_t **l_1337 = &g_275;
    uint64_t *l_1358[2][5][5] = {{{(void*)0,&g_263,&g_72[4][3][2],&g_72[2][0][1],&g_72[4][3][2]},{&g_340,&g_340,&g_72[2][0][1],&g_263,&g_72[2][0][1]},{(void*)0,&g_263,&g_72[4][3][2],&g_72[2][0][1],&g_72[4][3][2]},{&g_340,&g_340,&g_72[2][0][1],&g_263,&g_72[2][0][1]},{(void*)0,&g_263,&g_72[4][3][2],&g_72[2][0][1],&g_72[4][3][2]}},{{&g_340,&g_340,&g_72[2][0][1],&g_263,&g_72[2][0][1]},{(void*)0,&g_263,&g_72[4][3][2],&g_72[2][0][1],&g_72[4][3][2]},{&g_340,&g_340,&g_72[2][0][1],&g_263,&g_72[2][0][1]},{(void*)0,&g_263,&g_72[4][3][2],&g_72[2][0][1],&g_72[4][3][2]},{&g_340,&g_340,&g_72[2][0][1],&g_263,&g_72[2][0][1]}}};
    uint16_t l_1365 = 65535UL;
    struct S1 l_1398 = {0x9FF53150L,-3L,0x69L};
    int16_t ***l_1439 = &g_373;
    int16_t ****l_1438 = &l_1439;
    int64_t l_1446 = (-5L);
    int8_t l_1499 = 6L;
    union U2 *l_1523 = &g_1360;
    uint8_t l_1545 = 6UL;
    uint8_t l_1552[7][2][1] = {{{0xAFL},{0x58L}},{{0xAFL},{0x58L}},{{0xAFL},{0x58L}},{{0xAFL},{0x58L}},{{0xAFL},{0x58L}},{{0xAFL},{0x58L}},{{0xAFL},{0x58L}}};
    int32_t *l_1569 = &g_1171;
    int8_t **l_1577 = &g_426;
    uint16_t l_1581 = 0xFD39L;
    int32_t l_1644 = 0xE1C965D5L;
    int32_t *l_1645 = &g_591;
    int32_t l_1647[4][2];
    int32_t l_1648 = (-1L);
    int16_t l_1662 = 1L;
    int i, j, k;
    for (i = 0; i < 3; i++)
    {
        for (j = 0; j < 1; j++)
            l_1180[i][j] = 0UL;
    }
    for (i = 0; i < 4; i++)
    {
        for (j = 0; j < 2; j++)
            l_1647[i][j] = 1L;
    }
    return p_41.f2;
}



static int32_t  func_47(int32_t * p_48)
{ 
    int32_t l_67 = 0xE2C279A1L;
    uint32_t *l_379[6][7][2];
    uint32_t **l_378 = &l_379[2][3][1];
    const uint64_t l_893[6][6] = {{18446744073709551615UL,0x3B375B7B6B7FEEA4LL,18446744073709551606UL,18446744073709551615UL,18446744073709551606UL,0x3B375B7B6B7FEEA4LL},{0xD0680CA6C91D9E1ELL,0x3B375B7B6B7FEEA4LL,18446744073709551610UL,0xD0680CA6C91D9E1ELL,18446744073709551606UL,18446744073709551606UL},{18446744073709551615UL,0x3B375B7B6B7FEEA4LL,0x3B375B7B6B7FEEA4LL,18446744073709551615UL,18446744073709551606UL,18446744073709551610UL},{18446744073709551615UL,0x3B375B7B6B7FEEA4LL,18446744073709551606UL,18446744073709551615UL,18446744073709551606UL,0x3B375B7B6B7FEEA4LL},{0xD0680CA6C91D9E1ELL,0x3B375B7B6B7FEEA4LL,18446744073709551610UL,0xD0680CA6C91D9E1ELL,18446744073709551606UL,18446744073709551606UL},{18446744073709551615UL,0x3B375B7B6B7FEEA4LL,0x3B375B7B6B7FEEA4LL,18446744073709551615UL,18446744073709551606UL,18446744073709551610UL}};
    int32_t l_899 = (-1L);
    int32_t l_922 = 2L;
    int32_t l_924 = 0x94C77D32L;
    int32_t l_927 = 0xBDB1B063L;
    int32_t l_930 = 0xDD47D6B6L;
    int32_t l_931 = (-1L);
    int32_t l_932 = 0x23526620L;
    int64_t l_934 = 0x869123008FFDC084LL;
    int64_t l_935 = 0x96016C0854DBE2E9LL;
    int8_t l_936[7] = {(-3L),(-3L),(-3L),(-3L),(-3L),(-3L),(-3L)};
    int32_t l_937 = 0xCFFA999BL;
    int32_t l_938 = 0x798BAEC0L;
    int32_t l_939[3][5][6] = {{{(-1L),1L,(-3L),0x0BF6EB1DL,(-1L),0xA3CE6936L},{0xBC1FDFB1L,0x4B0248F2L,0x6474E675L,0x483FAD7AL,(-1L),(-3L)},{0x27DEC823L,1L,1L,1L,0x27DEC823L,0x483FAD7AL},{0x6474E675L,(-1L),0x05F125EAL,(-5L),1L,0xBC1FDFB1L},{0x05F125EAL,(-4L),0x27DEC823L,(-1L),0x99947714L,0xBC1FDFB1L}},{{0x483FAD7AL,(-3L),0x05F125EAL,0x05F125EAL,(-3L),0x483FAD7AL},{0x99947714L,0x0BF6EB1DL,1L,(-1L),0x6474E675L,(-3L)},{0x0BF6EB1DL,0x27DEC823L,0x6474E675L,(-3L),0x4B0248F2L,0xA3CE6936L},{0x0BF6EB1DL,(-5L),(-3L),(-1L),(-3L),(-5L)},{0x99947714L,0x6474E675L,(-1L),0x05F125EAL,(-5L),1L}},{{0x483FAD7AL,(-1L),(-1L),(-1L),0xBC1FDFB1L,(-3L)},{0x05F125EAL,(-1L),(-4L),(-5L),(-5L),(-4L)},{0x6474E675L,0x6474E675L,(-1L),1L,(-3L),0x0BF6EB1DL},{0x27DEC823L,(-5L),0xA3CE6936L,0x483FAD7AL,0x4B0248F2L,(-1L)},{0xBC1FDFB1L,0x27DEC823L,0xA3CE6936L,0x0BF6EB1DL,0x6474E675L,0x0BF6EB1DL}}};
    uint32_t l_941 = 1UL;
    const uint32_t l_955 = 4294967295UL;
    int8_t l_959 = 1L;
    uint8_t l_991 = 0UL;
    int16_t l_1007 = 0xAEFBL;
    int i, j, k;
    for (i = 0; i < 6; i++)
    {
        for (j = 0; j < 7; j++)
        {
            for (k = 0; k < 2; k++)
                l_379[i][j][k] = &g_26;
        }
    }
    if (func_54((((func_10((*g_20)) , g_23[2][2][0]) ^ func_59(g_6, (safe_mod_func_int64_t_s_s((l_67 <= (safe_div_func_uint16_t_u_u(((((safe_rshift_func_int16_t_s_u((g_72[2][0][1] = (p_48 != (void*)0)), g_6)) > 8L) >= 0UL) > l_67), l_67))), l_67)), g_23[2][2][0], g_73, g_26)) , l_378), (*g_374), l_67, g_26))
    { 
        int8_t l_892 = (-3L);
        uint16_t *l_894 = (void*)0;
        uint16_t *l_895 = (void*)0;
        uint16_t *l_896 = (void*)0;
        uint16_t *l_897 = &g_318;
        int16_t *l_898 = &g_667;
        int32_t l_919 = (-4L);
        int32_t l_920 = 2L;
        int32_t l_921 = 5L;
        int32_t l_923 = 0x9A2C7A35L;
        int32_t l_925 = 0x3A7B38DDL;
        int32_t l_926 = 1L;
        int32_t l_928 = 0xF136D689L;
        int32_t l_929[6];
        int16_t l_940[7];
        int16_t l_960 = 0x33CCL;
        uint16_t l_964 = 7UL;
        int i;
        for (i = 0; i < 6; i++)
            l_929[i] = 0xFDAA3A31L;
        for (i = 0; i < 7; i++)
            l_940[i] = 0x8555L;
        if ((((*l_898) ^= (safe_lshift_func_int16_t_s_u(((*g_374) = (safe_div_func_int8_t_s_s((l_67 , l_892), 1UL))), ((*l_897) &= ((l_893[0][3] || l_67) && (((*g_275) = (((l_893[4][1] && 0UL) >= (**g_861)) <= 0xF3L)) , 0xEFL)))))) | l_899))
        { 
            uint16_t * const *l_903 = (void*)0;
            uint16_t * const **l_902[1][4] = {{&l_903,&l_903,&l_903,&l_903}};
            uint16_t l_908 = 0x302AL;
            int32_t *l_909 = &g_533;
            int32_t *l_910 = &g_533;
            int32_t *l_911 = &l_67;
            int32_t *l_912 = (void*)0;
            int32_t *l_913 = &l_67;
            int32_t *l_914 = &l_67;
            int32_t *l_915 = (void*)0;
            int32_t *l_916 = &l_67;
            int32_t *l_917 = &g_591;
            int32_t *l_918[3][6];
            int32_t l_933 = (-2L);
            int i, j;
            for (i = 0; i < 3; i++)
            {
                for (j = 0; j < 6; j++)
                    l_918[i][j] = (void*)0;
            }
            for (g_591 = 0; (g_591 <= (-18)); g_591--)
            { 
                uint16_t * const ***l_904 = (void*)0;
                (*g_905) = l_902[0][2];
                return l_908;
            }
            --l_941;
        }
        else
        { 
            int64_t l_944 = 0x38CC956E1A1A1ADALL;
            struct S1 **l_953 = (void*)0;
            struct S1 ***l_952[6][1] = {{&l_953},{&l_953},{&l_953},{&l_953},{&l_953},{&l_953}};
            int32_t l_956 = 0xC70641F9L;
            int16_t l_958 = (-1L);
            int32_t l_961[5][7];
            int8_t l_963 = 0x93L;
            uint16_t **l_967[4];
            int32_t l_994 = 0x3C4F5160L;
            uint8_t l_1008 = 0UL;
            int i, j;
            for (i = 0; i < 5; i++)
            {
                for (j = 0; j < 7; j++)
                    l_961[i][j] = 0x47FB0450L;
            }
            for (i = 0; i < 4; i++)
                l_967[i] = &l_894;
            if ((l_944 , ((l_956 &= ((safe_sub_func_uint16_t_u_u(((safe_sub_func_uint8_t_u_u((((safe_add_func_uint64_t_u_u(l_929[0], (-6L))) || ((*g_108) != ((((*g_498) , (g_951 = (void*)0)) == (g_954[0] = &g_237)) | 9UL))) | g_375), l_955)) , 0x0D34L), 0xB628L)) && l_944)) > 0x2510FD2AL)))
            { 
                int32_t *l_957[1][5][1];
                int8_t *l_985 = &g_73.f2;
                int8_t l_992 = 0xC9L;
                int i, j, k;
                for (i = 0; i < 1; i++)
                {
                    for (j = 0; j < 5; j++)
                    {
                        for (k = 0; k < 1; k++)
                            l_957[i][j][k] = &l_919;
                    }
                }
                ++l_964;
                (*g_906) = l_967[1];
                if ((+((safe_div_func_int64_t_s_s((*g_275), (safe_lshift_func_int16_t_s_u((((safe_unary_minus_func_int16_t_s(1L)) & l_940[0]) , ((*l_898) &= (l_928 |= (*g_374)))), 15)))) != (safe_sub_func_int8_t_s_s((safe_mul_func_uint8_t_u_u(((safe_div_func_uint16_t_u_u(l_920, ((g_980[1][0][0] , (safe_add_func_uint8_t_u_u((safe_rshift_func_int8_t_s_s(((*l_985) = 9L), l_923)), 0x4EL))) , l_919))) >= l_929[0]), 1UL)), (-8L))))))
                { 
                    int32_t **l_986 = &l_957[0][0][0];
                    uint64_t l_987 = 0x666E37FD0CC01A45LL;
                    (*l_986) = ((*g_195) = &l_924);
                    if (g_238.f1)
                        goto lbl_990;
                    (*g_195) = (void*)0;
lbl_990:
                    --l_987;
                    (*g_195) = (*g_195);
                    (*g_195) = p_48;
                }
                else
                { 
                    l_991 &= l_892;
                }
                return l_992;
            }
            else
            { 
                uint16_t l_993 = 0xDABAL;
                int32_t l_1004[6][1];
                int i, j;
                for (i = 0; i < 6; i++)
                {
                    for (j = 0; j < 1; j++)
                        l_1004[i][j] = (-1L);
                }
                if ((((l_993 && l_959) ^ (l_994 < l_944)) > (safe_mul_func_int8_t_s_s(((--g_190) || (safe_add_func_int8_t_s_s((((((*g_275) = 1L) > ((((g_1001 , ((*g_498) , 0xAFA30820L)) & 1UL) == l_919) || (**g_861))) && g_23[2][2][0]) & l_993), l_958))), 0x4CL))))
                { 
                    l_956 = (g_1002 , (*p_48));
                }
                else
                { 
                    int16_t *l_1003 = &l_940[0];
                    int32_t *l_1005 = &l_937;
                    int32_t *l_1006[3];
                    int i;
                    for (i = 0; i < 3; i++)
                        l_1006[i] = &l_920;
                    l_1004[0][0] = (((*g_374) == ((*l_1003) = ((*l_898) ^= l_964))) , l_964);
                    l_1008--;
                    (*g_1011) = &g_505;
                }
                return l_932;
            }
        }
        return (*p_48);
    }
    else
    { 
        return l_899;
    }
}



static int32_t * func_49(int32_t  p_50, int8_t * p_51)
{ 
    uint32_t l_52 = 4294967295UL;
    int32_t l_53 = 0L;
    l_53 = l_52;
    return &g_4;
}



static int32_t  func_54(uint32_t ** p_55, int16_t  p_56, int64_t  p_57, uint64_t  p_58)
{ 
    uint32_t l_387[4] = {0x4A7F2258L,0x4A7F2258L,0x4A7F2258L,0x4A7F2258L};
    int32_t l_410 = 0x9CE2F003L;
    int32_t l_458 = 0x6258C4E3L;
    int32_t l_463[4];
    int64_t **l_494 = &g_275;
    int32_t l_518[4] = {0x7D721F64L,0x7D721F64L,0x7D721F64L,0x7D721F64L};
    struct S1 **l_549 = (void*)0;
    uint8_t *l_565 = &g_109[3];
    uint32_t l_609 = 4294967293UL;
    int32_t l_619 = 0x9FD597DBL;
    int8_t l_627 = 0x3AL;
    union U2 ** const l_665 = (void*)0;
    uint32_t l_711 = 18446744073709551612UL;
    union U3 *l_819 = &g_820;
    int16_t *l_878 = &g_667;
    uint16_t ***l_884[2];
    uint16_t ****l_883 = &l_884[1];
    uint16_t *****l_882 = &l_883;
    uint16_t ****l_886 = &l_884[1];
    uint16_t *****l_885 = &l_886;
    int i;
    for (i = 0; i < 4; i++)
        l_463[i] = 1L;
    for (i = 0; i < 2; i++)
        l_884[i] = (void*)0;
    for (g_6 = 0; (g_6 > (-26)); g_6 = safe_sub_func_uint16_t_u_u(g_6, 7))
    { 
        int32_t l_391 = 0L;
        int32_t l_411 = 0x22E75B3DL;
        union U3 *l_412 = &g_152;
        int32_t l_459 = 0x78579614L;
        int32_t l_462 = 0xB120D8C3L;
        int32_t l_465 = 9L;
        uint64_t l_466 = 0x5AB4B9E56477C956LL;
        uint32_t l_480 = 4294967295UL;
        int64_t **l_495 = &g_275;
        int16_t ***l_523[6][4][1] = {{{(void*)0},{(void*)0},{&g_373},{&g_373}},{{&g_373},{&g_373},{(void*)0},{(void*)0}},{{&g_373},{&g_373},{&g_373},{(void*)0}},{{(void*)0},{&g_373},{&g_373},{&g_373}},{{&g_373},{(void*)0},{(void*)0},{&g_373}},{{&g_373},{&g_373},{(void*)0},{(void*)0}}};
        int32_t l_582 = 0xBDB30839L;
        int32_t l_598 = 1L;
        int32_t l_599[7] = {0x1B101548L,0x1B101548L,0x1B101548L,0x1B101548L,0x1B101548L,0x1B101548L,0x1B101548L};
        volatile union U3 *l_677[2][6][4] = {{{&g_678[1][4],&g_678[1][4],&g_678[0][3],&g_506},{&g_506,&g_506,&g_678[0][3],&g_506},{&g_678[1][4],(void*)0,&g_636,&g_678[0][3]},{&g_506,(void*)0,(void*)0,&g_506},{(void*)0,&g_506,&g_678[1][4],&g_506},{(void*)0,&g_678[1][4],(void*)0,&g_636}},{{&g_506,&g_506,&g_636,&g_636},{&g_678[1][4],&g_678[1][4],&g_678[0][3],&g_506},{&g_506,&g_506,&g_678[0][3],&g_506},{&g_678[1][4],(void*)0,&g_636,&g_678[0][3]},{&g_506,(void*)0,(void*)0,&g_506},{(void*)0,&g_506,&g_678[1][4],&g_506}}};
        const uint16_t l_739 = 1UL;
        int i, j, k;
        for (g_294.f2 = 0; (g_294.f2 != (-13)); g_294.f2--)
        { 
            volatile union U2 **l_386 = &g_385;
            int32_t l_394 = 0x1AC80163L;
            uint16_t *l_395 = &g_318;
            int32_t l_460 = (-1L);
            int32_t l_461 = 0xFF4C7678L;
            int32_t l_464 = 0L;
            (*l_386) = &g_9;
            if (((l_387[1] != (safe_mul_func_uint16_t_u_u((g_390 , l_391), (safe_lshift_func_int16_t_s_s(l_394, ((void*)0 != &g_108)))))) < (((++(*l_395)) | ((g_294.f2 != g_21) < 5L)) < 65535UL)))
            { 
                uint64_t l_398 = 18446744073709551615UL;
                uint64_t *l_409[6] = {&g_72[0][0][1],&g_72[0][0][1],&g_72[0][0][1],&g_72[0][0][1],&g_72[0][0][1],&g_72[0][0][1]};
                int i;
                if (((l_398 && (safe_sub_func_int8_t_s_s(l_387[1], ((l_411 = (safe_div_func_uint64_t_u_u(0UL, ((-1L) || (((*l_395) = ((((safe_mod_func_int64_t_s_s(0x620C7C55ACBA3685LL, (0x03B1BFA07D45F3F9LL ^ ((safe_sub_func_uint64_t_u_u((l_410 |= ((((safe_mul_func_int16_t_s_s(p_58, l_391)) ^ l_394) != (*g_374)) >= l_387[2])), g_375)) | p_58)))) & l_387[1]) || (**p_55)) & 1L)) || p_57))))) == p_58)))) != p_58))
                { 
                    union U3 **l_413 = &l_412;
                    (*l_413) = l_412;
                    return p_57;
                }
                else
                { 
                    int32_t *l_414[6] = {(void*)0,(void*)0,(void*)0,(void*)0,(void*)0,(void*)0};
                    int i;
                    l_410 = p_57;
                    l_394 = (+l_410);
                }
            }
            else
            { 
                int8_t **l_421 = &g_20;
                int32_t l_440 = 0x2195089AL;
                int32_t l_442 = (-1L);
                int32_t *l_443 = (void*)0;
                int32_t *l_444 = &l_442;
                int32_t *l_445 = (void*)0;
                int32_t l_446 = 0x938E93CAL;
                int32_t *l_447 = (void*)0;
                int32_t *l_448 = &l_440;
                int32_t *l_449 = &l_440;
                int32_t *l_450 = &l_410;
                int32_t *l_451 = &l_394;
                int32_t *l_452 = (void*)0;
                uint32_t l_453[7][7][1] = {{{0x74CA926EL},{4294967291UL},{0x74CA926EL},{4294967291UL},{0x74CA926EL},{4294967291UL},{0x74CA926EL}},{{4294967291UL},{0x74CA926EL},{4294967291UL},{0x74CA926EL},{4294967291UL},{0x74CA926EL},{4294967291UL}},{{0x74CA926EL},{4294967291UL},{0x74CA926EL},{4294967291UL},{0x74CA926EL},{4294967291UL},{0x74CA926EL}},{{4294967291UL},{0x74CA926EL},{4294967291UL},{0x74CA926EL},{4294967291UL},{0x74CA926EL},{4294967291UL}},{{0x74CA926EL},{4294967291UL},{0x74CA926EL},{4294967291UL},{0x74CA926EL},{4294967291UL},{0x74CA926EL}},{{4294967291UL},{0x74CA926EL},{4294967291UL},{0x74CA926EL},{4294967291UL},{0x74CA926EL},{4294967291UL}},{{0x74CA926EL},{4294967291UL},{0x74CA926EL},{4294967291UL},{0x74CA926EL},{4294967291UL},{0x74CA926EL}}};
                int32_t *l_456 = &l_410;
                int32_t *l_457[5][7][1] = {{{(void*)0},{&l_410},{&l_411},{&l_446},{&l_410},{&l_446},{&l_411}},{{&l_410},{(void*)0},{(void*)0},{&l_410},{&l_411},{&l_446},{&l_410}},{{&l_446},{&l_411},{&l_410},{(void*)0},{(void*)0},{&l_410},{&l_411}},{{&l_446},{&l_410},{&l_446},{&l_411},{&l_410},{(void*)0},{(void*)0}},{{&l_410},{&l_411},{&l_446},{&l_410},{&l_446},{&l_411},{&l_410}}};
                int i, j, k;
                for (g_121 = (-16); (g_121 != (-3)); g_121 = safe_add_func_uint16_t_u_u(g_121, 1))
                { 
                    int8_t ** const l_420 = &g_20;
                    int8_t ***l_422 = (void*)0;
                    int8_t *l_424 = &g_21;
                    int8_t **l_423 = &l_424;
                    uint64_t *l_427 = &g_340;
                    int32_t *l_441 = &l_440;
                    l_442 &= (safe_rshift_func_uint16_t_u_u(((l_411 = (((((((*g_20) , l_420) == (g_425 = (l_423 = l_421))) > ((*l_427)++)) == (**p_55)) , &g_263) != &p_58)) && ((safe_lshift_func_uint16_t_u_u((((*l_441) = (l_411 = (safe_div_func_uint8_t_u_u((safe_rshift_func_uint16_t_u_u((safe_mul_func_int16_t_s_s((safe_add_func_int64_t_s_s(p_58, p_56)), 0x8781L)), 14)), l_440)))) > p_56), 9)) > (**p_55))), p_56));
                    return l_387[1];
                }
                if (l_387[1])
                    continue;
                l_453[2][3][0]++;
                l_466--;
            }
            if (((safe_mul_func_int8_t_s_s(((l_464 != (safe_mod_func_int32_t_s_s(l_462, (((((safe_rshift_func_uint16_t_u_u((((((void*)0 == &g_274[0]) ^ ((safe_mod_func_int8_t_s_s((((safe_lshift_func_int16_t_s_u((p_56 & (+p_57)), 13)) && (*g_374)) < l_411), p_58)) | p_58)) ^ (*g_374)) & (**g_425)), 4)) | 0x42L) == l_464) < 3UL) , 0xBD12705DL)))) && g_390.f0.f1), l_480)) == l_461))
            { 
                struct S1 **l_482 = &g_237;
                struct S1 ***l_481 = &l_482;
                int8_t *l_497 = &g_21;
                if ((((*l_481) = &g_237) != &g_237))
                { 
                    int64_t **l_492 = &g_275;
                    int64_t ***l_493[1];
                    int32_t l_496 = (-8L);
                    int i;
                    for (i = 0; i < 1; i++)
                        l_493[i] = &g_274[0];
                    (*g_195) = func_49((((safe_mul_func_int16_t_s_s((-1L), (0x38L | 0xAFL))) == (safe_mul_func_uint16_t_u_u(0x50DDL, ((safe_add_func_uint32_t_u_u((g_489 , ((safe_lshift_func_uint16_t_u_s(p_58, 10)) ^ ((l_494 = l_492) == l_495))), l_496)) ^ l_463[1])))) , 0L), l_497);
                    return (*g_196);
                }
                else
                { 
                    g_498 = &g_294;
                    (*g_500) = l_410;
                }
            }
            else
            { 
                int32_t *l_501 = &l_463[1];
                union U3 **l_507 = (void*)0;
                int32_t *l_508 = (void*)0;
                int32_t *l_509 = &l_461;
                (*g_195) = l_501;
                (*l_501) = (safe_sub_func_int64_t_s_s((g_504 == l_507), g_26));
                (*l_509) ^= (*l_501);
            }
        }
        if (l_458)
            break;
        for (l_465 = 0; (l_465 > 2); l_465++)
        { 
            uint8_t * const *l_519 = &g_108;
            int16_t ***l_524 = &g_373;
            int32_t l_532 = 0xE423D8D1L;
            int32_t l_546 = (-9L);
            uint32_t l_583[1];
            int32_t l_586 = (-3L);
            int32_t l_587 = (-3L);
            int32_t l_588 = 0x1768DDF9L;
            int32_t l_589 = 0x03BD6931L;
            int8_t l_590 = 0xF1L;
            int32_t l_592 = 0x9204A39AL;
            int32_t l_593 = 0x75959B4BL;
            int32_t l_595 = 0x22E4E1E2L;
            int32_t l_600 = (-1L);
            int32_t l_602 = 0x1FD9233EL;
            int64_t l_603 = 0L;
            int32_t l_604 = 1L;
            int32_t l_605 = 0x14B359D0L;
            int32_t l_606 = (-1L);
            int32_t l_607 = 0xCA239D47L;
            int32_t l_608[7] = {0L,0L,0x4C45BEEEL,0L,0L,0x4C45BEEEL,0L};
            int32_t *l_612 = &l_582;
            struct S1 l_664 = {18446744073709551615UL,0L,-5L};
            int8_t l_689[2];
            int i;
            for (i = 0; i < 1; i++)
                l_583[i] = 0xBA95AE01L;
            for (i = 0; i < 2; i++)
                l_689[i] = 0x7BL;
            for (p_56 = 0; (p_56 == 8); p_56++)
            { 
                uint8_t * const **l_520 = &l_519;
                int32_t *l_525 = &l_411;
                (*l_525) = ((((safe_sub_func_int16_t_s_s((safe_add_func_int16_t_s_s((g_390.f0.f2 <= l_518[2]), ((void*)0 != &p_58))), 0xE3C4L)) < (((*l_520) = l_519) == ((safe_mul_func_int8_t_s_s((l_523[2][0][0] == l_524), l_463[1])) , &g_108))) , (**p_55)) < 4294967295UL);
                for (g_121 = 0; (g_121 != (-29)); g_121--)
                { 
                    uint32_t *l_547[1][6] = {{&g_190,&l_480,&l_480,&g_190,&l_480,&l_480}};
                    int32_t l_548 = 0x9E5B0174L;
                    int i, j;
                    (*l_525) |= l_462;
                    (*l_525) &= (((((safe_div_func_uint64_t_u_u(g_506.f0.f2, (safe_sub_func_uint64_t_u_u(l_532, (((g_533 = ((*g_426) = p_58)) > ((safe_rshift_func_int8_t_s_s(p_57, ((((p_58 > ((safe_lshift_func_uint8_t_u_s(((~((*g_108)++)) , ((((!(*g_108)) < (l_463[3] = (((**l_494) = ((((((safe_mod_func_int16_t_s_s(((l_546 ^= ((safe_add_func_int16_t_s_s((g_86 , (*g_374)), 1L)) ^ p_58)) >= 1UL), 1L)) < l_462) == p_58) ^ p_57) && l_459) , l_546)) && g_109[3]))) ^ 1UL) < p_58)), l_548)) , l_463[3])) < p_56) <= p_57) < 1UL))) | p_56)) >= l_466))))) & l_518[3]) , l_549) != (void*)0) & 1UL);
                }
            }
            if (p_58)
                break;
            if (l_463[3])
            { 
                int32_t l_552 = 0L;
                uint8_t *l_567[1][5] = {{&g_109[3],&g_109[3],&g_109[3],&g_109[3],&g_109[3]}};
                int32_t l_574 = 0xBD5E242DL;
                int32_t l_575 = 1L;
                int32_t l_576 = 0L;
                int32_t l_577 = 0x671189AFL;
                int32_t l_578 = (-6L);
                int32_t l_579 = 0x3AE59ADEL;
                int32_t l_580 = (-1L);
                int32_t l_581 = 0x95996ADBL;
                int32_t l_594 = 1L;
                int32_t l_596 = (-10L);
                int32_t l_597 = 0x9E25B0E0L;
                int32_t l_601[6] = {1L,1L,1L,1L,1L,1L};
                int32_t *l_613 = &g_591;
                int32_t *l_614[3][6][7] = {{{&l_410,(void*)0,&l_410,(void*)0,&l_608[6],&l_465,&l_607},{&l_600,&l_582,(void*)0,(void*)0,&l_582,&l_600,&l_575},{&g_6,(void*)0,&l_588,&l_465,(void*)0,&l_465,&l_588},{&l_410,(void*)0,(void*)0,&l_586,&l_600,(void*)0,(void*)0},{&g_591,(void*)0,&g_533,(void*)0,&g_591,&l_465,&l_608[6]},{&l_459,&l_582,&l_589,(void*)0,&l_600,&l_459,&l_575}},{{&l_588,(void*)0,(void*)0,&l_602,(void*)0,(void*)0,(void*)0},{&l_459,(void*)0,(void*)0,&l_459,&l_582,&l_589,(void*)0},{&g_591,&l_465,&l_608[6],&l_602,&l_608[6],&l_465,&g_591},{&l_410,&l_600,(void*)0,(void*)0,&l_410,&l_410,(void*)0},{&g_6,&l_465,(void*)0,&l_465,&g_6,&l_602,&l_465},{&l_459,(void*)0,&l_575,&l_582,&l_410,&l_589,(void*)0}},{{&g_533,&l_465,&l_410,&l_602,&g_591,&l_602,&l_410},{&l_600,&l_600,&l_589,&l_575,&l_459,&l_600,(void*)0},{&l_588,&l_465,(void*)0,&l_465,&l_588,(void*)0,&g_6},{&l_586,(void*)0,(void*)0,&l_459,&l_459,(void*)0,(void*)0},{&l_410,&l_465,&l_607,(void*)0,&g_591,&l_465,&g_591},{&l_586,&l_459,&l_589,(void*)0,&l_410,&l_586,&l_589}}};
                uint16_t l_615 = 65526UL;
                int i, j, k;
                for (l_410 = (-7); (l_410 == 19); l_410 = safe_add_func_uint8_t_u_u(l_410, 7))
                { 
                    uint32_t *l_553 = &g_190;
                    uint32_t *l_554 = &l_387[0];
                    uint64_t *l_556[2];
                    uint8_t **l_566 = &l_565;
                    int32_t l_568 = 0L;
                    int32_t *l_569 = &l_546;
                    struct S0 **l_570 = &g_498;
                    int i;
                    for (i = 0; i < 2; i++)
                        l_556[i] = (void*)0;
                    (*l_569) = ((((((*g_374) = l_552) != (((*l_554) |= ((*l_553) = 0x586FE47BL)) && (~(++p_58)))) == ((1L == l_532) , p_57)) || (safe_lshift_func_uint8_t_u_u((safe_mul_func_int8_t_s_s(((safe_div_func_uint8_t_u_u((((**p_55) > (((*l_566) = l_565) != l_567[0][3])) , 8UL), p_56)) != l_568), l_568)), 2))) & 9L);
                    (*l_570) = &g_499[0];
                }
                for (l_459 = (-15); (l_459 >= (-24)); --l_459)
                { 
                    int32_t ****l_573[4][3][1] = {{{(void*)0},{&g_194[5][2][1]},{&g_194[3][1][0]}},{{&g_194[5][2][1]},{(void*)0},{(void*)0}},{{(void*)0},{&g_194[5][2][1]},{&g_194[3][1][0]}},{{&g_194[5][2][1]},{(void*)0},{(void*)0}}};
                    int i, j, k;
                    l_463[3] ^= ((void*)0 == l_573[0][1][0]);
                    --l_583[0];
                    --l_609;
                    l_612 = &l_410;
                }
                for (l_580 = 0; l_580 < 6; l_580 += 1)
                {
                    for (g_86 = 0; g_86 < 4; g_86 += 1)
                    {
                        for (l_598 = 0; l_598 < 1; l_598 += 1)
                        {
                            l_523[l_580][g_86][l_598] = &g_373;
                        }
                    }
                }
                ++l_615;
                l_613 = &l_588;
            }
            else
            { 
                uint32_t l_633[1][2][4] = {{{18446744073709551611UL,18446744073709551611UL,5UL,18446744073709551611UL},{18446744073709551611UL,0x24B5A9E5L,0x24B5A9E5L,18446744073709551611UL}}};
                union U2 **l_666 = (void*)0;
                int64_t **l_676 = &g_275;
                int32_t *l_679 = &l_589;
                volatile struct S0 *l_698 = &g_324;
                volatile struct S0 **l_697 = &l_698;
                int i, j, k;
                if ((g_618 , (*g_500)))
                { 
                    return l_619;
                }
                else
                { 
                    int16_t l_628 = 0L;
                    int32_t *l_629 = &l_607;
                    int32_t *l_630 = &l_582;
                    int32_t *l_631 = &l_463[2];
                    int32_t *l_632[5];
                    int i;
                    for (i = 0; i < 5; i++)
                        l_632[i] = &l_608[2];
                    l_627 = (safe_sub_func_uint32_t_u_u((g_622 > (safe_lshift_func_uint8_t_u_s((l_458 < 0x84L), 1))), (safe_lshift_func_int16_t_s_s(9L, p_57))));
                    if (p_58)
                        break;
                    l_633[0][1][2]--;
                    (*l_631) = ((g_636 , (*l_612)) & (safe_rshift_func_uint8_t_u_s(((0xE2B45F760F4F22A5LL || ((((0L >= l_387[1]) , (safe_lshift_func_int16_t_s_u(((*g_374) = ((safe_mul_func_int8_t_s_s(((safe_mod_func_uint8_t_u_u((safe_lshift_func_int16_t_s_u((safe_unary_minus_func_int8_t_s((((*g_426) > (((l_480 , 0L) , 0x1B199B08L) < (*l_630))) > l_465))), 6)), p_58)) , (*g_20)), 6L)) >= g_375)), p_57))) || p_56) <= 0UL)) ^ 0x7DD6793A9709C76FLL), p_58)));
                }
                (*l_612) = (safe_lshift_func_uint8_t_u_s(p_57, 3));
                if ((safe_lshift_func_uint16_t_u_s(p_56, 7)))
                { 
                    uint32_t l_668 = 18446744073709551615UL;
                    (*l_612) = (((safe_add_func_uint8_t_u_u(0x85L, (4294967295UL && (**p_55)))) && l_410) > (safe_div_func_int8_t_s_s((safe_rshift_func_int16_t_s_s(((safe_rshift_func_int8_t_s_u((safe_mod_func_uint32_t_u_u(((((safe_div_func_uint16_t_u_u((0xD168L || ((l_664 , ((l_665 != l_666) && 0x9A6B32AF807F48CALL)) != 0xEBFA346EL)), g_667)) > (-1L)) == 0xDB5BL) && (**p_55)), (**p_55))), 3)) == 0UL), 0)), l_668)));
                }
                else
                { 
                    int32_t *l_669[6][5][6];
                    int i, j, k;
                    for (i = 0; i < 6; i++)
                    {
                        for (j = 0; j < 5; j++)
                        {
                            for (k = 0; k < 6; k++)
                                l_669[i][j][k] = &l_587;
                        }
                    }
                    (*g_195) = l_669[1][0][2];
                    return l_598;
                }
                if (((*g_505) , (safe_mul_func_int16_t_s_s((safe_mul_func_int8_t_s_s((*g_426), 0x50L)), (safe_sub_func_int8_t_s_s((p_57 && ((l_627 , (l_676 != l_494)) && g_73.f0)), (*g_108)))))))
                { 
                    (*g_195) = (void*)0;
                    l_677[0][3][2] = (*g_504);
                    (*g_195) = l_679;
                    if (p_57)
                        continue;
                }
                else
                { 
                    uint16_t *l_692[2];
                    uint16_t l_693 = 65535UL;
                    int32_t *l_694 = (void*)0;
                    int i;
                    for (i = 0; i < 2; i++)
                        l_692[i] = &g_318;
                    (*g_696) |= (((+(((safe_mul_func_uint8_t_u_u((((*p_55) != (*p_55)) ^ (safe_add_func_int32_t_s_s(((*l_612) |= (safe_lshift_func_uint16_t_u_s(0x5044L, 2))), ((((safe_add_func_int16_t_s_s(l_689[0], (safe_lshift_func_uint16_t_u_s((l_410 = p_56), 0)))) && l_627) != ((((4294967287UL != l_693) , p_57) && (-1L)) | l_599[1])) ^ p_58)))), 0UL)) <= p_56) | (*l_679))) , l_387[1]) <= 0xB66EL);
                    (*g_195) = &l_458;
                }
                (*l_697) = &g_324;
            }
            (*l_612) &= (-1L);
        }
        l_598 = p_58;
        for (g_318 = 0; (g_318 > 57); g_318 = safe_add_func_uint16_t_u_u(g_318, 1))
        { 
            uint32_t l_712 = 0UL;
            int32_t l_740 = 1L;
            int32_t l_741 = 0xA18D548CL;
            int32_t l_742 = 7L;
            int32_t l_743 = 0xB85E8C0EL;
            int32_t l_744 = (-6L);
            int32_t l_745 = (-1L);
            int32_t l_746 = 0x911ACBE7L;
            int32_t l_747 = 0x7668A25CL;
            union U2 *l_758 = (void*)0;
            const int64_t **l_767 = (void*)0;
            uint32_t *l_777[6][1][3];
            int i, j, k;
            for (i = 0; i < 6; i++)
            {
                for (j = 0; j < 1; j++)
                {
                    for (k = 0; k < 3; k++)
                        l_777[i][j][k] = &l_609;
                }
            }
            for (l_411 = 0; (l_411 > 2); l_411 = safe_add_func_uint32_t_u_u(l_411, 8))
            { 
                struct S1 l_707 = {3UL,1L,1L};
                uint64_t *l_710[5];
                int32_t *l_713[4][4] = {{&l_582,(void*)0,&l_582,&l_582},{(void*)0,(void*)0,&l_582,(void*)0},{(void*)0,&l_582,&l_582,(void*)0},{&l_582,(void*)0,&l_582,&l_582}};
                uint16_t *l_716 = &g_182;
                int64_t **l_766 = &g_275;
                int i, j;
                for (i = 0; i < 5; i++)
                    l_710[i] = &g_72[2][0][1];
                l_598 = (safe_lshift_func_int16_t_s_s(((safe_add_func_uint64_t_u_u((l_458 <= ((*l_565) |= ((l_707 , (safe_sub_func_uint64_t_u_u((g_72[2][0][1] = (g_499[0].f2 , g_238.f2)), 4UL))) | l_711))), (g_263 &= (l_712 ^ 7L)))) >= 0x9E07CBA3L), 8));
                if ((safe_sub_func_int16_t_s_s(l_712, ((*l_716)--))))
                { 
                    uint32_t *l_721 = &g_26;
                    uint32_t **l_720[7] = {&l_721,&l_721,(void*)0,&l_721,&l_721,(void*)0,&l_721};
                    uint32_t ***l_719 = &l_720[3];
                    int32_t l_725[5][5][7] = {{{(-3L),9L,(-8L),3L,3L,(-8L),9L},{3L,0x8006D617L,0x27F97224L,0x8006D617L,3L,0x8006D617L,0x27F97224L},{3L,3L,(-8L),9L,(-3L),(-3L),9L},{0L,1L,0L,0x8006D617L,0L,1L,0L},{3L,9L,9L,3L,(-3L),(-8L),(-8L)}},{{3L,1L,0x27F97224L,1L,3L,1L,0x27F97224L},{(-3L),3L,9L,9L,3L,(-3L),(-8L)},{0L,0x8006D617L,0L,1L,0L,0x8006D617L,0L},{(-3L),9L,(-8L),3L,3L,(-8L),9L},{3L,0x8006D617L,0x27F97224L,0x8006D617L,3L,0x8006D617L,0x27F97224L}},{{3L,3L,(-8L),9L,(-3L),(-3L),9L},{0L,1L,0L,0x8006D617L,0L,1L,0L},{3L,9L,9L,3L,(-3L),(-8L),(-8L)},{3L,1L,0x27F97224L,1L,3L,1L,0x27F97224L},{(-3L),3L,9L,9L,3L,(-3L),(-8L)}},{{0L,0x8006D617L,0L,1L,0L,0x8006D617L,0L},{(-3L),9L,(-8L),3L,3L,(-8L),9L},{3L,0x8006D617L,0x27F97224L,0x8006D617L,3L,0x8006D617L,0x27F97224L},{3L,3L,(-8L),9L,(-3L),(-3L),9L},{0L,1L,0L,0x8006D617L,0L,1L,0L}},{{3L,9L,9L,3L,(-3L),(-8L),(-8L)},{3L,1L,0x27F97224L,1L,3L,1L,0x27F97224L},{(-3L),3L,9L,9L,3L,(-3L),(-8L)},{0L,0x8006D617L,0L,1L,0L,0x8006D617L,0L},{(-3L),9L,(-8L),3L,3L,(-8L),9L}}};
                    uint32_t l_748 = 0xBB5FC32FL;
                    int i, j, k;
                    l_458 = (((*l_719) = p_55) != (p_58 , p_55));
                    (*g_195) = func_49(((safe_sub_func_int16_t_s_s((+l_712), p_58)) != (*g_108)), &l_627);
                    l_725[1][1][5] |= l_465;
                    (*g_696) = (l_619 ^= ((safe_mul_func_int8_t_s_s((safe_mod_func_int8_t_s_s((((g_730 , p_58) >= ((safe_add_func_uint32_t_u_u((0L || (*g_374)), (l_465 < (l_599[1] = (safe_rshift_func_uint16_t_u_u((safe_unary_minus_func_uint16_t_u((safe_sub_func_int8_t_s_s((((*l_565) |= p_57) , (+1UL)), (*g_426))))), 11)))))) , g_72[2][0][1])) && l_725[4][1][5]), l_739)), (-10L))) == 0xD37689B907A8459BLL));
                    --l_748;
                }
                else
                { 
                    int16_t ****l_752 = (void*)0;
                    int16_t ****l_753 = &l_523[3][2][0];
                    uint8_t *l_761[1];
                    int64_t ***l_765[5][3] = {{&l_494,&g_274[0],&l_494},{&l_494,&g_274[0],&l_494},{&l_494,&g_274[0],&l_494},{&l_494,&g_274[0],&l_494},{&l_494,&g_274[0],&l_494}};
                    uint32_t l_774 = 4294967295UL;
                    int32_t **l_775 = &l_713[0][2];
                    int i, j;
                    for (i = 0; i < 1; i++)
                        l_761[i] = &g_205[0][0];
                    l_740 = ((+(((*l_753) = (p_57 , (void*)0)) != (void*)0)) == (l_742 &= ((safe_lshift_func_uint8_t_u_u((safe_lshift_func_int8_t_s_s((((void*)0 == l_758) == (safe_rshift_func_uint8_t_u_u(((*g_108) &= ((*g_498) , 0UL)), l_627))), 5)), g_294.f2)) ^ (*g_374))));
                    l_465 = ((safe_lshift_func_uint8_t_u_s((!((l_766 = (void*)0) != l_767)), 0)) < ((p_57 , ((((safe_sub_func_int32_t_s_s((&l_713[1][2] != (p_58 , ((safe_add_func_uint8_t_u_u(((safe_sub_func_uint64_t_u_u(l_774, 0L)) || l_463[1]), 255UL)) , l_775))), l_391)) != 1UL) < p_57) >= l_387[1])) != l_391));
                }
            }
            if ((safe_unary_minus_func_uint32_t_u((l_599[2] &= (**p_55)))))
            { 
                uint32_t l_785 = 0x4EC18AB2L;
                if ((*g_500))
                    break;
                (*g_500) = (safe_mul_func_int8_t_s_s(((*g_426) = p_57), (safe_lshift_func_int8_t_s_s((((safe_mod_func_int32_t_s_s(((*g_425) == (*g_425)), 2L)) >= (((safe_unary_minus_func_uint32_t_u((++l_785))) >= (g_788 , ((((g_190 = g_73.f0) <= (-8L)) > 0x4AE9E20AEF2F697CLL) > 65533UL))) , 0x76636AD2CF19F521LL)) > l_711), p_56))));
            }
            else
            { 
                struct S1 **l_806 = (void*)0;
                for (g_294.f3 = 0; (g_294.f3 <= 22); g_294.f3 = safe_add_func_int32_t_s_s(g_294.f3, 1))
                { 
                    int32_t l_791[2][2][1] = {{{0L},{0xC1C6C505L}},{{0L},{0xC1C6C505L}}};
                    int i, j, k;
                    l_791[0][0][0] ^= l_466;
                }
                if ((*g_696))
                    continue;
                l_410 |= (safe_lshift_func_int16_t_s_s((*g_374), 6));
                l_745 = (((safe_sub_func_uint32_t_u_u((g_798 |= (++g_190)), ((safe_rshift_func_int8_t_s_u((safe_add_func_int32_t_s_s((*g_500), ((0xAFA547EEL <= ((l_463[1] , ((safe_add_func_int32_t_s_s(g_805, (&g_237 == l_806))) != (((g_809[5][0][3] = (safe_sub_func_uint32_t_u_u(0UL, 0x0C504FDFL))) | 3UL) , l_387[1]))) , (**p_55))) < p_58))), 4)) , (**p_55)))) >= l_740) , l_627);
                for (l_627 = 0; (l_627 >= (-29)); --l_627)
                { 
                    int32_t *l_812 = &l_411;
                    (*l_812) = 0xF1CF17BFL;
                }
            }
        }
    }
    (*g_195) = &l_463[2];
    for (g_238.f2 = (-24); (g_238.f2 == 16); g_238.f2 = safe_add_func_uint32_t_u_u(g_238.f2, 3))
    { 
        uint64_t l_817 = 0x8271440B984694EALL;
        union U3 *l_818 = (void*)0;
        struct S1 l_871 = {0xE6257C80L,0x816706D9L,1L};
        int16_t *l_874[6][5][5] = {{{&g_120,&g_375,&g_375,&g_375,&g_375},{&g_375,(void*)0,(void*)0,&g_667,&g_120},{&g_375,&g_667,&g_120,&g_120,&g_120},{(void*)0,(void*)0,&g_375,(void*)0,&g_375},{&g_375,(void*)0,&g_120,&g_375,&g_375}},{{&g_375,(void*)0,&g_375,(void*)0,&g_375},{&g_120,&g_375,(void*)0,&g_120,&g_120},{&g_667,(void*)0,&g_667,(void*)0,&g_120},{&g_375,(void*)0,&g_375,&g_375,(void*)0},{&g_120,(void*)0,(void*)0,&g_667,&g_375}},{{&g_120,&g_667,&g_375,(void*)0,&g_375},{(void*)0,(void*)0,&g_667,&g_667,&g_375},{(void*)0,&g_375,(void*)0,&g_375,&g_120},{&g_120,&g_667,&g_375,&g_667,&g_120},{&g_375,&g_375,&g_120,(void*)0,(void*)0}},{{&g_667,&g_375,&g_375,&g_667,&g_120},{&g_120,&g_375,&g_120,&g_375,(void*)0},{&g_375,&g_667,(void*)0,(void*)0,&g_120},{(void*)0,&g_667,&g_375,&g_120,&g_120},{(void*)0,&g_667,&g_375,(void*)0,&g_375}},{{(void*)0,(void*)0,&g_120,&g_375,&g_375},{&g_375,(void*)0,&g_375,(void*)0,&g_375},{&g_120,&g_375,&g_375,&g_120,(void*)0},{&g_667,(void*)0,&g_667,&g_667,&g_120},{&g_375,(void*)0,&g_667,&g_375,&g_120}},{{&g_120,&g_667,(void*)0,(void*)0,&g_375},{(void*)0,&g_667,&g_667,(void*)0,&g_375},{(void*)0,&g_667,&g_667,&g_375,&g_375},{&g_120,&g_375,&g_375,&g_375,&g_120},{&g_120,&g_375,&g_375,&g_375,&g_120}}};
        int i, j, k;
        for (l_619 = 0; (l_619 >= 27); l_619++)
        { 
            (*g_195) = func_49(g_23[2][2][0], ((*g_425) = (void*)0));
            return p_58;
        }
        (*g_196) ^= l_817;
        l_819 = l_818;
        for (g_86 = 0; (g_86 <= 3); g_86 += 1)
        { 
            int32_t l_831 = 0x6216832EL;
            uint32_t l_841 = 18446744073709551615UL;
            for (g_182 = 0; (g_182 <= 5); g_182 += 1)
            { 
                union U3 **l_824 = &l_818;
                uint16_t *l_840 = (void*)0;
                int32_t *l_842 = &g_591;
                int i;
                (*l_842) = ((!(l_841 ^= ((g_109[g_182] || (safe_div_func_int64_t_s_s((&l_818 == l_824), (safe_sub_func_int8_t_s_s((((safe_mul_func_int8_t_s_s((safe_mod_func_int8_t_s_s((l_518[g_86] == l_831), 3L)), (safe_mod_func_int64_t_s_s((safe_sub_func_int32_t_s_s(((**g_195) = (safe_mul_func_int16_t_s_s(((*g_374) = (safe_rshift_func_int16_t_s_u((-1L), 6))), 0xD46AL))), 1UL)), 0xD5BEAD284A856CE9LL)))) ^ p_57) > p_57), (*g_108)))))) == 0xBB15600FL))) , 7L);
                return p_58;
            }
            return p_58;
        }
        if ((*g_196))
        { 
            uint32_t l_845 = 0x792D9959L;
            int64_t *l_846 = (void*)0;
            struct S1 ***l_847[4][1][2] = {{{&l_549,&l_549}},{{&l_549,&l_549}},{{&l_549,&l_549}},{{&l_549,&l_549}}};
            int32_t *l_849 = &g_591;
            int i, j, k;
            (*l_849) &= (safe_add_func_int32_t_s_s((l_845 || ((&p_57 != l_846) < ((l_845 != 0x4CL) && ((l_847[0][0][1] != l_847[3][0][0]) < (-1L))))), (**g_195)));
            for (g_340 = 0; (g_340 > 3); g_340++)
            { 
                const int8_t *l_856 = &l_627;
                if ((g_852[1][0][0] , p_57))
                { 
                    uint32_t l_853 = 0xE8466EE7L;
                    l_853++;
                }
                else
                { 
                    int8_t l_859[6] = {(-5L),(-5L),(-5L),(-5L),(-5L),(-5L)};
                    uint8_t ****l_862 = &g_860;
                    uint8_t ***l_864 = &g_861;
                    uint8_t ****l_863 = &l_864;
                    int i;
                    (*l_849) = (l_856 != ((g_72[2][0][1] < l_463[1]) , (void*)0));
                    (**g_195) = (safe_sub_func_int64_t_s_s(l_859[4], ((((*l_862) = g_860) == ((*l_863) = &g_861)) , ((0x4142L & (p_57 >= (safe_mod_func_uint32_t_u_u(1UL, (**p_55))))) || l_817))));
                    if (p_56)
                        continue;
                    (**g_195) = (((p_56 , ((((((**l_494) = 0xD55F9B722DD57BE6LL) < (safe_mod_func_uint64_t_u_u((safe_rshift_func_int8_t_s_s((l_871 , (((*l_849) &= (g_73.f2 , (p_58 >= ((safe_div_func_int32_t_s_s(((l_874[4][3][4] == &p_56) < 0xFBABL), g_730.f0.f2)) | 4UL)))) , p_58)), (**g_425))), 1L))) >= (***g_860)) & l_845) < g_809[5][0][3])) , 18446744073709551614UL) , p_58);
                }
                return p_58;
            }
            if (p_56)
                break;
        }
        else
        { 
            union U3 *l_880 = &g_820;
            int32_t l_881 = 0x43019419L;
            l_458 = (g_875 , (safe_lshift_func_int16_t_s_u((((((l_878 == (g_879[2] , &p_56)) , (0x05F158D6L & (l_880 == l_819))) <= 65535UL) , (*g_696)) | l_881), p_56)));
        }
    }
    (*l_885) = ((*l_882) = (void*)0);
    return g_887;
}



static int64_t  func_59(int16_t  p_60, int32_t  p_61, int32_t  p_62, struct S1  p_63, int32_t  p_64)
{ 
    int64_t l_74 = 0x6D66C253094EEE57LL;
    int64_t *l_75 = (void*)0;
    int64_t *l_76 = (void*)0;
    int64_t *l_77 = &l_74;
    const uint8_t l_159[1] = {255UL};
    int32_t l_208 = 0x92A37799L;
    int32_t l_210 = 0x93E6AD7CL;
    int32_t l_211 = 0xEFD3BFD2L;
    int32_t l_213 = 4L;
    int32_t l_214 = 0x2131C22BL;
    int32_t l_215 = 1L;
    int32_t *l_225[6][5] = {{&l_208,&l_208,&g_4,&l_208,&l_208},{(void*)0,(void*)0,(void*)0,(void*)0,(void*)0},{&l_208,&l_215,&l_215,&l_208,&l_215},{(void*)0,(void*)0,&l_214,(void*)0,(void*)0},{&l_215,&l_208,&l_215,&l_215,&l_208},{(void*)0,(void*)0,(void*)0,(void*)0,(void*)0}};
    int16_t *l_226 = &g_120;
    const uint16_t l_229 = 1UL;
    int32_t l_230[1][4];
    const int32_t ** const * const *l_243 = (void*)0;
    uint32_t l_337 = 18446744073709551615UL;
    int8_t *l_377 = (void*)0;
    int i, j;
    for (i = 0; i < 1; i++)
    {
        for (j = 0; j < 4; j++)
            l_230[i][j] = 3L;
    }
    if ((l_74 , (p_60 >= ((((((*l_77) = l_74) && p_62) >= p_63.f0) || (safe_lshift_func_int8_t_s_s(((l_74 >= ((p_63.f2 & (-9L)) | 4UL)) < l_74), p_63.f1))) || (-3L)))))
    { 
        int64_t *l_85 = &g_86;
        int32_t *l_96 = &g_6;
        int32_t **l_95 = &l_96;
        (*l_95) = ((safe_div_func_uint64_t_u_u(l_74, (+(g_73 , (((safe_sub_func_int64_t_s_s((((*l_85) ^= p_60) != (safe_div_func_int32_t_s_s((safe_div_func_int8_t_s_s((p_63.f1 , 0xFDL), (safe_mul_func_int16_t_s_s(((p_61 >= (safe_mul_func_int8_t_s_s((*g_20), 0x88L))) && p_63.f0), p_63.f0)))), 0xB2DEB474L))), g_23[1][2][0])) != p_63.f2) < g_73.f1))))) , &p_61);
        for (g_86 = 14; (g_86 <= (-18)); g_86 = safe_sub_func_uint64_t_u_u(g_86, 5))
        { 
            return p_60;
        }
    }
    else
    { 
        int32_t **l_100 = (void*)0;
        int32_t ***l_99[6][6][5] = {{{&l_100,&l_100,&l_100,(void*)0,&l_100},{&l_100,&l_100,&l_100,&l_100,&l_100},{(void*)0,(void*)0,&l_100,&l_100,&l_100},{&l_100,&l_100,&l_100,&l_100,&l_100},{&l_100,&l_100,(void*)0,&l_100,&l_100},{&l_100,&l_100,&l_100,(void*)0,&l_100}},{{&l_100,&l_100,&l_100,&l_100,&l_100},{(void*)0,(void*)0,&l_100,&l_100,&l_100},{&l_100,&l_100,&l_100,&l_100,&l_100},{&l_100,&l_100,(void*)0,&l_100,&l_100},{&l_100,&l_100,&l_100,(void*)0,&l_100},{&l_100,&l_100,&l_100,&l_100,&l_100}},{{(void*)0,(void*)0,&l_100,&l_100,&l_100},{&l_100,&l_100,&l_100,&l_100,&l_100},{&l_100,&l_100,(void*)0,&l_100,&l_100},{&l_100,&l_100,&l_100,(void*)0,&l_100},{&l_100,&l_100,&l_100,&l_100,&l_100},{(void*)0,(void*)0,(void*)0,&l_100,&l_100}},{{&l_100,&l_100,(void*)0,&l_100,&l_100},{&l_100,&l_100,&l_100,&l_100,&l_100},{(void*)0,&l_100,&l_100,(void*)0,&l_100},{&l_100,&l_100,&l_100,&l_100,&l_100},{&l_100,(void*)0,(void*)0,&l_100,&l_100},{&l_100,&l_100,(void*)0,&l_100,&l_100}},{{&l_100,&l_100,&l_100,&l_100,&l_100},{(void*)0,&l_100,&l_100,(void*)0,&l_100},{&l_100,&l_100,&l_100,&l_100,&l_100},{&l_100,(void*)0,(void*)0,&l_100,&l_100},{&l_100,&l_100,(void*)0,&l_100,&l_100},{&l_100,&l_100,&l_100,&l_100,&l_100}},{{(void*)0,&l_100,&l_100,(void*)0,&l_100},{&l_100,&l_100,&l_100,&l_100,&l_100},{&l_100,(void*)0,(void*)0,&l_100,&l_100},{&l_100,&l_100,(void*)0,&l_100,&l_100},{&l_100,&l_100,&l_100,&l_100,&l_100},{(void*)0,&l_100,&l_100,(void*)0,&l_100}}};
        uint8_t *l_127 = &g_109[3];
        uint8_t *l_128 = &g_109[5];
        uint8_t l_206 = 0UL;
        int8_t l_212 = 2L;
        uint64_t l_217[7] = {0UL,0UL,0UL,0UL,0UL,0UL,0UL};
        int32_t l_247 = (-8L);
        int i, j, k;
lbl_207:
        l_99[0][4][4] = l_99[2][1][3];
        for (g_6 = 0; (g_6 == (-17)); g_6 = safe_sub_func_int64_t_s_s(g_6, 3))
        { 
            uint64_t l_103 = 18446744073709551607UL;
            int8_t * const l_126 = (void*)0;
            int32_t l_183[3][4][3];
            const int32_t *l_203 = &g_121;
            const int32_t **l_202 = &l_203;
            const int32_t ***l_201[6] = {&l_202,&l_202,&l_202,&l_202,&l_202,&l_202};
            int64_t l_221 = 0x5535B230E5491D3ELL;
            int i, j, k;
            for (i = 0; i < 3; i++)
            {
                for (j = 0; j < 4; j++)
                {
                    for (k = 0; k < 3; k++)
                        l_183[i][j][k] = 1L;
                }
            }
            --l_103;
            for (p_62 = 3; (p_62 >= 0); p_62 -= 1)
            { 
                int32_t *l_129 = &g_121;
                struct S1 l_134 = {1UL,1L,6L};
                int32_t l_209 = 0L;
                int32_t l_216 = 0x45396977L;
                for (l_103 = 0; (l_103 <= 4); l_103 += 1)
                { 
                    uint8_t *l_107 = &g_23[0][1][5];
                    uint8_t **l_106[5];
                    uint16_t l_115 = 0xE68CL;
                    int16_t *l_118 = (void*)0;
                    int16_t *l_119 = &g_120;
                    int32_t l_139 = 0x56EB84F5L;
                    int i;
                    for (i = 0; i < 5; i++)
                        l_106[i] = &l_107;
                    l_129 = func_49(((g_108 = &g_23[1][0][2]) != (l_128 = (l_127 = ((safe_sub_func_uint64_t_u_u((safe_unary_minus_func_int16_t_s((safe_div_func_uint16_t_u_u((p_63.f2 ^ p_61), (g_121 = (l_115 , ((+p_60) | ((*l_119) = (!(*g_20)))))))))), (safe_lshift_func_int8_t_s_u((safe_div_func_uint16_t_u_u(((void*)0 != l_126), 0xA306L)), p_63.f2)))) , (void*)0)))), &g_21);
                    g_121 = ((safe_div_func_uint16_t_u_u((safe_mul_func_int8_t_s_s(((l_134 , (safe_add_func_uint16_t_u_u(((1L == (safe_mod_func_uint8_t_u_u((l_139 = p_63.f2), ((safe_sub_func_uint32_t_u_u(l_103, ((safe_lshift_func_int8_t_s_u((safe_lshift_func_uint16_t_u_u(0UL, (safe_lshift_func_uint16_t_u_u(((((safe_sub_func_uint8_t_u_u(((*l_129) | (safe_sub_func_int32_t_s_s(0x3FF06EEFL, g_109[0]))), 0x7DL)) || (*l_129)) , g_152) , l_74), 15)))), (*g_108))) | p_61))) ^ (*g_108))))) , p_61), 65535UL))) != l_103), 0x91L)), (-4L))) , 0L);
                    return l_103;
                }
                if (((void*)0 == &p_61))
                { 
                    int32_t l_169 = 0xD43F7002L;
                    uint16_t *l_180 = (void*)0;
                    uint16_t *l_181[2][3][1];
                    int32_t l_184[1];
                    uint32_t *l_187 = (void*)0;
                    uint32_t *l_188 = (void*)0;
                    uint32_t *l_189 = &g_190;
                    int32_t ****l_193[4];
                    uint8_t *l_204 = &g_205[0][0];
                    int i, j, k;
                    for (i = 0; i < 2; i++)
                    {
                        for (j = 0; j < 3; j++)
                        {
                            for (k = 0; k < 1; k++)
                                l_181[i][j][k] = &g_182;
                        }
                    }
                    for (i = 0; i < 1; i++)
                        l_184[i] = 0xCFBDFDE9L;
                    for (i = 0; i < 4; i++)
                        l_193[i] = &l_99[5][3][1];
                    (*l_129) = ((safe_mul_func_uint8_t_u_u((safe_sub_func_int8_t_s_s((((((0x1B00L | ((safe_rshift_func_int16_t_s_s(((((65535UL | l_159[0]) <= l_103) <= (safe_mul_func_uint8_t_u_u((safe_div_func_int8_t_s_s((*g_20), (safe_rshift_func_uint8_t_u_s((l_103 , ((*g_108)--)), (g_168 , 0x0DL))))), 7UL))) || 1UL), g_23[2][2][0])) && 0x0102AA92F95BF612LL)) < l_169) == l_103) | p_60) != 0xA86194B4543CBF0CLL), (*g_20))), p_61)) > 18446744073709551614UL);
                    (*l_129) = ((safe_div_func_uint16_t_u_u(g_5, 6UL)) || (safe_div_func_int64_t_s_s(((safe_mod_func_uint64_t_u_u(((safe_div_func_int8_t_s_s((((*l_189) = (safe_sub_func_int16_t_s_s((g_120 = 0L), (g_182--)))) , ((p_63.f2 != 0L) ^ (safe_mul_func_uint8_t_u_u(((*l_204) &= (((g_194[3][1][0] = &l_100) != ((((safe_rshift_func_int8_t_s_s((safe_mod_func_uint64_t_u_u(((*g_20) > (*g_108)), l_103)), l_159[0])) && g_21) && (*l_129)) , l_201[0])) <= g_73.f2)), p_60)))), l_206)) | (*g_20)), 0x323CAD433C7DD24ALL)) || (*l_129)), l_74)));
                    if (p_61)
                        goto lbl_207;
                    ++l_217[1];
                }
                else
                { 
                    int32_t ***l_220 = (void*)0;
                    if (l_134.f1)
                        goto lbl_207;
                    (*l_129) &= (l_220 != &l_100);
                }
                if ((*l_129))
                    break;
                for (l_74 = 0; (l_74 <= 4); l_74 += 1)
                { 
                    (*l_202) = func_49(p_63.f0, &l_212);
                    (*l_129) |= 0xBBA08E5EL;
                    --g_222;
                }
            }
            (*l_202) = (l_225[0][2] = &l_183[0][0][0]);
            return p_62;
        }
        l_230[0][1] = (p_61 = ((*g_20) >= (l_226 == (((safe_lshift_func_int8_t_s_u(((((g_152 , ((0x0E6CL >= ((((&l_74 != &l_74) > (p_62 == g_4)) ^ l_229) || p_64)) <= 3UL)) | p_64) == 0L) == 0x9CL), 2)) , 0x01F0A48DL) , &g_120))));
        for (l_212 = 4; (l_212 >= 0); l_212 -= 1)
        { 
            int32_t ***l_235 = &g_195;
            struct S1 **l_236 = (void*)0;
            uint16_t *l_246 = &g_182;
            uint16_t **l_245 = &l_246;
            uint32_t *l_248 = &g_190;
            int8_t *l_249 = &l_212;
            int32_t l_252 = 0x4D0B8DA7L;
            int32_t l_253 = 1L;
            int32_t l_257 = 0L;
            int32_t l_258[5][5];
            uint16_t l_267 = 0UL;
            int i, j;
            for (i = 0; i < 5; i++)
            {
                for (j = 0; j < 5; j++)
                    l_258[i][j] = 0xC504124FL;
            }
            p_61 = ((void*)0 == &g_190);
            p_61 = (&p_61 == (((safe_lshift_func_int16_t_s_s((safe_rshift_func_uint8_t_u_u(p_62, (&g_194[2][4][0] == (((((l_235 != &g_195) != g_205[0][0]) , g_152.f0.f2) > g_121) , (void*)0)))), 15)) & (*g_108)) , (*g_195)));
            g_237 = &p_63;
            (*g_195) = func_49((safe_div_func_int32_t_s_s(((safe_rshift_func_int16_t_s_s((g_9 , (l_243 == (void*)0)), p_60)) >= p_63.f1), ((*l_248) &= (((~(p_63.f2 > (((((*l_245) = l_226) == &g_182) || 0xF1E6L) == 8L))) != l_247) > g_86)))), l_249);
            for (l_213 = 0; (l_213 <= 4); l_213 += 1)
            { 
                int8_t l_250[7][7] = {{0L,0L,0L,0L,0L,0L,0L},{0x1DL,0x1FL,0x1DL,0x1FL,0x1DL,0x1FL,0x1DL},{0L,0L,0L,0L,0L,0L,0L},{0x1DL,0x1FL,0x1DL,0x1FL,0x1DL,0x1FL,0x1DL},{0L,0L,0L,0L,0L,0L,0L},{0x1DL,0x1FL,0x1DL,0x1FL,0x1DL,0x1FL,0x1DL},{0L,0L,0L,0L,0L,0L,0L}};
                int32_t l_251 = 0xC7A630B6L;
                int32_t l_254 = 0x0743956BL;
                int32_t l_255 = 0xFF54A15CL;
                int32_t l_256 = (-7L);
                int32_t l_259 = 0x27902D23L;
                uint32_t l_260 = 1UL;
                int i, j;
                l_260++;
                if (p_63.f0)
                    continue;
                for (g_120 = 3; (g_120 >= 1); g_120 -= 1)
                { 
                    uint8_t l_266 = 0UL;
                    int i, j, k;
                    l_266 = (p_61 = (0x06L & (g_263 , (safe_add_func_uint8_t_u_u(l_260, 0x5AL)))));
                    if (p_63.f2)
                        continue;
                    l_267--;
                    return g_3;
                }
                p_61 = (safe_mod_func_uint64_t_u_u((+(***l_235)), 0x7AA22D6C9223B540LL));
                for (l_251 = 0; (l_251 <= 4); l_251 += 1)
                { 
                    int i, j, k;
                    l_256 &= p_61;
                    (*g_273) = &l_75;
                }
            }
        }
        for (g_73.f2 = 0; (g_73.f2 <= 1); g_73.f2 += 1)
        { 
            int32_t l_276 = 0xB9976B92L;
            int32_t l_277[2][6][6] = {{{(-1L),1L,(-1L),(-8L),0x2AFD83F5L,(-8L)},{(-1L),1L,(-1L),(-8L),0x2AFD83F5L,(-8L)},{(-1L),1L,(-1L),(-8L),0x2AFD83F5L,(-8L)},{(-1L),1L,(-1L),(-8L),0x2AFD83F5L,(-8L)},{(-1L),1L,(-1L),(-8L),0x2AFD83F5L,(-8L)},{(-1L),1L,(-1L),(-8L),(-1L),0x247FC99EL}},{{(-5L),(-8L),(-5L),0x247FC99EL,(-1L),0x247FC99EL},{(-5L),(-8L),(-5L),0x247FC99EL,(-1L),0x247FC99EL},{(-5L),(-8L),(-5L),0x247FC99EL,(-1L),0x247FC99EL},{(-5L),(-8L),(-5L),0x247FC99EL,(-1L),0x247FC99EL},{(-5L),(-8L),(-5L),0x247FC99EL,(-1L),0x247FC99EL},{(-5L),(-8L),(-5L),0x247FC99EL,(-1L),0x247FC99EL}}};
            uint8_t l_278 = 0xDAL;
            const int64_t *l_290 = &l_74;
            const int64_t **l_289 = &l_290;
            uint64_t *l_291[6] = {&g_72[2][0][1],(void*)0,&g_72[2][0][1],&g_72[2][0][1],(void*)0,&g_72[2][0][1]};
            int32_t **l_292 = (void*)0;
            int32_t **l_293 = (void*)0;
            int32_t ****l_309 = &g_194[0][6][0];
            int i, j, k;
            --l_278;
            l_293 = (((((l_277[1][3][0] = ((((((++l_217[(g_73.f2 + 4)]) | ((safe_rshift_func_int8_t_s_s(0L, 1)) || ((*g_20) ^ ((p_64 == 18446744073709551615UL) != (safe_sub_func_uint16_t_u_u((safe_sub_func_int8_t_s_s(((void*)0 != l_289), p_63.f2)), g_238.f1)))))) ^ (*g_108)) <= 0L) != p_63.f0) | g_205[0][0])) ^ 5L) , (*g_20)) | (-4L)) , l_292);
            for (g_190 = 0; (g_190 <= 1); g_190 += 1)
            { 
                uint16_t l_305 = 0xDAA0L;
                int32_t l_308 = 7L;
                for (l_210 = 0; (l_210 <= 1); l_210 += 1)
                { 
                    uint16_t ***l_297 = &g_295[4][1];
                    const uint16_t ***l_298 = (void*)0;
                    const uint16_t *l_301 = (void*)0;
                    const uint16_t **l_300 = &l_301;
                    const uint16_t ***l_299 = &l_300;
                    const uint16_t **l_303 = &l_301;
                    const uint16_t ***l_302 = &l_303;
                    uint64_t l_304 = 0x1FE0BC0622FFE108LL;
                    l_304 |= (g_294 , ((p_63 , ((*l_297) = g_295[4][1])) == ((*l_302) = ((*l_299) = (void*)0))));
                }
                ++l_305;
                p_61 = (l_308 = l_305);
                for (g_294.f2 = 0; (g_294.f2 <= 5); g_294.f2 += 1)
                { 
                    uint16_t *l_314 = &l_305;
                    uint16_t *l_315 = (void*)0;
                    uint16_t *l_316 = &g_182;
                    uint16_t *l_317[7][1] = {{&g_318},{&g_318},{&g_318},{&g_318},{&g_318},{&g_318},{&g_318}};
                    int i, j, k;
                    l_309 = &g_194[(g_73.f2 + 1)][(g_190 + 5)][g_190];
                    if (p_63.f2)
                        break;
                    p_61 = ((safe_div_func_int16_t_s_s(g_205[0][0], ((*l_316) = ((*l_314) = (safe_lshift_func_int8_t_s_s(l_305, 0)))))) <= (l_308 = (p_63.f0 | l_308)));
                }
            }
        }
    }
lbl_341:
    for (p_64 = 0; (p_64 > (-15)); p_64--)
    { 
        if (p_60)
            break;
    }
    for (g_294.f2 = 5; (g_294.f2 >= 0); g_294.f2 -= 1)
    { 
        int32_t ** const l_321 = &l_225[0][2];
        int32_t l_322 = 0x37383944L;
        int i;
        l_322 |= (p_61 &= ((g_109[g_294.f2] , l_321) != l_321));
        for (g_190 = 0; (g_190 <= 1); g_190 += 1)
        { 
            int32_t **l_323 = &l_225[2][2];
            int64_t ** const *l_328 = &g_274[0];
            int16_t *l_329 = &g_120;
            int32_t l_339 = 0L;
            if ((p_61 |= ((void*)0 == l_323)))
            { 
                int64_t ***l_327 = &g_274[0];
                int32_t l_359 = 5L;
                for (g_121 = 0; (g_121 <= 1); g_121 += 1)
                { 
                    int16_t **l_330 = &l_226;
                    int32_t l_338 = 0x7E1DFB30L;
                    int8_t l_356 = 0xD7L;
                    int i, j, k;
                    g_340 = (l_339 &= (g_324 , (((((((safe_sub_func_int8_t_s_s((l_327 != l_328), (l_329 == ((*l_330) = &p_60)))) != (safe_lshift_func_uint16_t_u_u(0x9137L, (((safe_lshift_func_int16_t_s_s((safe_rshift_func_uint16_t_u_s((((void*)0 != &g_222) ^ p_61), 9)), 8)) <= p_64) != p_64)))) && 9UL) > l_337) , l_338) & 4294967288UL) || 0xA2CE7ED846FD9E5DLL)));
                    if (g_73.f1)
                        goto lbl_341;
                    if (p_60)
                        break;
                    l_339 ^= (safe_rshift_func_int16_t_s_u((7UL == (safe_sub_func_int16_t_s_s(p_63.f0, (safe_rshift_func_int16_t_s_u(((*l_329) ^= ((p_60 , (safe_mod_func_uint8_t_u_u(((safe_lshift_func_int8_t_s_u(p_63.f2, 6)) , ((g_340 = (safe_sub_func_int16_t_s_s(((p_61 = (safe_sub_func_uint16_t_u_u((((l_356 & (((safe_add_func_uint16_t_u_u(l_322, ((&g_195 != &l_321) , p_63.f1))) != 0xC4F9E214L) , p_64)) >= g_205[0][0]) == 0x5B25L), 2UL))) <= 0UL), p_60))) >= p_63.f1)), (*g_20)))) | g_324.f2)), l_359))))), 3));
                    if (g_294.f2)
                        goto lbl_341;
                }
                for (g_73.f2 = 0; (g_73.f2 <= 1); g_73.f2 += 1)
                { 
                    uint16_t *l_360 = &g_318;
                    int16_t **l_370[3][7][1];
                    int16_t ***l_371 = (void*)0;
                    int16_t ***l_372[5] = {(void*)0,(void*)0,(void*)0,(void*)0,(void*)0};
                    uint64_t *l_376 = &g_340;
                    int i, j, k;
                    for (i = 0; i < 3; i++)
                    {
                        for (j = 0; j < 7; j++)
                        {
                            for (k = 0; k < 1; k++)
                                l_370[i][j][k] = &l_226;
                        }
                    }
                    if (p_63.f1)
                        break;
                    p_61 = ((((*l_360)--) , ((safe_div_func_int8_t_s_s(((safe_rshift_func_uint16_t_u_u((~g_4), 2)) < ((safe_add_func_uint8_t_u_u(254UL, (2L <= ((*l_329) = 1L)))) < ((*l_360) = (8UL && (g_324.f2 < ((*l_376) = ((g_373 = l_370[2][6][0]) == &g_374))))))), (*g_20))) != 0x99L)) ^ g_182);
                    (*g_195) = ((*g_108) , func_49(p_61, l_377));
                    p_61 = 0x585F7187L;
                }
            }
            else
            { 
                if (g_73.f2)
                    goto lbl_341;
                return p_61;
            }
        }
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
    transparent_crc(g_3, "g_3", print_hash_value);
    transparent_crc(g_4, "g_4", print_hash_value);
    transparent_crc(g_5, "g_5", print_hash_value);
    transparent_crc(g_6, "g_6", print_hash_value);
    transparent_crc(g_9.f0, "g_9.f0", print_hash_value);
    transparent_crc(g_21, "g_21", print_hash_value);
    for (i = 0; i < 3; i++)
    {
        for (j = 0; j < 4; j++)
        {
            for (k = 0; k < 6; k++)
            {
                transparent_crc(g_23[i][j][k], "g_23[i][j][k]", print_hash_value);

            }
        }
    }
    transparent_crc(g_26, "g_26", print_hash_value);
    for (i = 0; i < 5; i++)
    {
        for (j = 0; j < 5; j++)
        {
            for (k = 0; k < 7; k++)
            {
                transparent_crc(g_72[i][j][k], "g_72[i][j][k]", print_hash_value);

            }
        }
    }
    transparent_crc(g_73.f0, "g_73.f0", print_hash_value);
    transparent_crc(g_73.f1, "g_73.f1", print_hash_value);
    transparent_crc(g_73.f2, "g_73.f2", print_hash_value);
    transparent_crc(g_86, "g_86", print_hash_value);
    for (i = 0; i < 6; i++)
    {
        transparent_crc(g_109[i], "g_109[i]", print_hash_value);

    }
    transparent_crc(g_120, "g_120", print_hash_value);
    transparent_crc(g_121, "g_121", print_hash_value);
    transparent_crc(g_152.f0.f0, "g_152.f0.f0", print_hash_value);
    transparent_crc(g_152.f0.f1, "g_152.f0.f1", print_hash_value);
    transparent_crc(g_152.f0.f2, "g_152.f0.f2", print_hash_value);
    transparent_crc(g_168.f0, "g_168.f0", print_hash_value);
    transparent_crc(g_182, "g_182", print_hash_value);
    transparent_crc(g_190, "g_190", print_hash_value);
    for (i = 0; i < 1; i++)
    {
        for (j = 0; j < 1; j++)
        {
            transparent_crc(g_205[i][j], "g_205[i][j]", print_hash_value);

        }
    }
    transparent_crc(g_222, "g_222", print_hash_value);
    transparent_crc(g_238.f0, "g_238.f0", print_hash_value);
    transparent_crc(g_238.f1, "g_238.f1", print_hash_value);
    transparent_crc(g_238.f2, "g_238.f2", print_hash_value);
    transparent_crc(g_263, "g_263", print_hash_value);
    transparent_crc(g_294.f0, "g_294.f0", print_hash_value);
    transparent_crc(g_294.f1, "g_294.f1", print_hash_value);
    transparent_crc(g_294.f2, "g_294.f2", print_hash_value);
    transparent_crc(g_294.f3, "g_294.f3", print_hash_value);
    transparent_crc(g_318, "g_318", print_hash_value);
    transparent_crc(g_324.f0, "g_324.f0", print_hash_value);
    transparent_crc(g_324.f1, "g_324.f1", print_hash_value);
    transparent_crc(g_324.f2, "g_324.f2", print_hash_value);
    transparent_crc(g_324.f3, "g_324.f3", print_hash_value);
    transparent_crc(g_340, "g_340", print_hash_value);
    transparent_crc(g_375, "g_375", print_hash_value);
    transparent_crc(g_390.f0.f0, "g_390.f0.f0", print_hash_value);
    transparent_crc(g_390.f0.f1, "g_390.f0.f1", print_hash_value);
    transparent_crc(g_390.f0.f2, "g_390.f0.f2", print_hash_value);
    transparent_crc(g_489.f0, "g_489.f0", print_hash_value);
    for (i = 0; i < 1; i++)
    {
        transparent_crc(g_499[i].f0, "g_499[i].f0", print_hash_value);
        transparent_crc(g_499[i].f1, "g_499[i].f1", print_hash_value);
        transparent_crc(g_499[i].f2, "g_499[i].f2", print_hash_value);
        transparent_crc(g_499[i].f3, "g_499[i].f3", print_hash_value);

    }
    transparent_crc(g_506.f0.f0, "g_506.f0.f0", print_hash_value);
    transparent_crc(g_506.f0.f1, "g_506.f0.f1", print_hash_value);
    transparent_crc(g_506.f0.f2, "g_506.f0.f2", print_hash_value);
    transparent_crc(g_533, "g_533", print_hash_value);
    transparent_crc(g_591, "g_591", print_hash_value);
    transparent_crc(g_618.f0, "g_618.f0", print_hash_value);
    transparent_crc(g_618.f1, "g_618.f1", print_hash_value);
    transparent_crc(g_618.f2, "g_618.f2", print_hash_value);
    transparent_crc(g_618.f3, "g_618.f3", print_hash_value);
    transparent_crc(g_622, "g_622", print_hash_value);
    transparent_crc(g_636.f0.f0, "g_636.f0.f0", print_hash_value);
    transparent_crc(g_636.f0.f1, "g_636.f0.f1", print_hash_value);
    transparent_crc(g_636.f0.f2, "g_636.f0.f2", print_hash_value);
    transparent_crc(g_667, "g_667", print_hash_value);
    for (i = 0; i < 3; i++)
    {
        for (j = 0; j < 7; j++)
        {
            transparent_crc(g_678[i][j].f0.f0, "g_678[i][j].f0.f0", print_hash_value);
            transparent_crc(g_678[i][j].f0.f1, "g_678[i][j].f0.f1", print_hash_value);
            transparent_crc(g_678[i][j].f0.f2, "g_678[i][j].f0.f2", print_hash_value);

        }
    }
    transparent_crc(g_730.f0.f0, "g_730.f0.f0", print_hash_value);
    transparent_crc(g_730.f0.f1, "g_730.f0.f1", print_hash_value);
    transparent_crc(g_730.f0.f2, "g_730.f0.f2", print_hash_value);
    transparent_crc(g_788.f0, "g_788.f0", print_hash_value);
    transparent_crc(g_798, "g_798", print_hash_value);
    transparent_crc(g_805, "g_805", print_hash_value);
    for (i = 0; i < 6; i++)
    {
        for (j = 0; j < 3; j++)
        {
            for (k = 0; k < 6; k++)
            {
                transparent_crc(g_809[i][j][k], "g_809[i][j][k]", print_hash_value);

            }
        }
    }
    transparent_crc(g_820.f0.f0, "g_820.f0.f0", print_hash_value);
    transparent_crc(g_820.f0.f1, "g_820.f0.f1", print_hash_value);
    transparent_crc(g_820.f0.f2, "g_820.f0.f2", print_hash_value);
    for (i = 0; i < 2; i++)
    {
        for (j = 0; j < 3; j++)
        {
            for (k = 0; k < 7; k++)
            {
                transparent_crc(g_852[i][j][k].f0, "g_852[i][j][k].f0", print_hash_value);

            }
        }
    }
    transparent_crc(g_875.f0.f0, "g_875.f0.f0", print_hash_value);
    transparent_crc(g_875.f0.f1, "g_875.f0.f1", print_hash_value);
    transparent_crc(g_875.f0.f2, "g_875.f0.f2", print_hash_value);
    for (i = 0; i < 4; i++)
    {
        transparent_crc(g_879[i].f0.f0, "g_879[i].f0.f0", print_hash_value);
        transparent_crc(g_879[i].f0.f1, "g_879[i].f0.f1", print_hash_value);
        transparent_crc(g_879[i].f0.f2, "g_879[i].f0.f2", print_hash_value);

    }
    transparent_crc(g_887, "g_887", print_hash_value);
    transparent_crc(g_962, "g_962", print_hash_value);
    for (i = 0; i < 2; i++)
    {
        for (j = 0; j < 4; j++)
        {
            for (k = 0; k < 2; k++)
            {
                transparent_crc(g_980[i][j][k].f0.f0, "g_980[i][j][k].f0.f0", print_hash_value);
                transparent_crc(g_980[i][j][k].f0.f1, "g_980[i][j][k].f0.f1", print_hash_value);
                transparent_crc(g_980[i][j][k].f0.f2, "g_980[i][j][k].f0.f2", print_hash_value);

            }
        }
    }
    transparent_crc(g_1001.f0.f0, "g_1001.f0.f0", print_hash_value);
    transparent_crc(g_1001.f0.f1, "g_1001.f0.f1", print_hash_value);
    transparent_crc(g_1001.f0.f2, "g_1001.f0.f2", print_hash_value);
    transparent_crc(g_1002.f0, "g_1002.f0", print_hash_value);
    transparent_crc(g_1002.f1, "g_1002.f1", print_hash_value);
    transparent_crc(g_1002.f2, "g_1002.f2", print_hash_value);
    transparent_crc(g_1002.f3, "g_1002.f3", print_hash_value);
    transparent_crc(g_1058, "g_1058", print_hash_value);
    for (i = 0; i < 5; i++)
    {
        transparent_crc(g_1129[i].f0, "g_1129[i].f0", print_hash_value);
        transparent_crc(g_1129[i].f1, "g_1129[i].f1", print_hash_value);
        transparent_crc(g_1129[i].f2, "g_1129[i].f2", print_hash_value);

    }
    transparent_crc(g_1154, "g_1154", print_hash_value);
    transparent_crc(g_1171, "g_1171", print_hash_value);
    transparent_crc(g_1186.f0.f0, "g_1186.f0.f0", print_hash_value);
    transparent_crc(g_1186.f0.f1, "g_1186.f0.f1", print_hash_value);
    transparent_crc(g_1186.f0.f2, "g_1186.f0.f2", print_hash_value);
    transparent_crc(g_1257.f0, "g_1257.f0", print_hash_value);
    transparent_crc(g_1260.f0, "g_1260.f0", print_hash_value);
    transparent_crc(g_1339, "g_1339", print_hash_value);
    transparent_crc(g_1340, "g_1340", print_hash_value);
    transparent_crc(g_1360.f0, "g_1360.f0", print_hash_value);
    transparent_crc(g_1382.f0.f0, "g_1382.f0.f0", print_hash_value);
    transparent_crc(g_1382.f0.f1, "g_1382.f0.f1", print_hash_value);
    transparent_crc(g_1382.f0.f2, "g_1382.f0.f2", print_hash_value);
    transparent_crc(g_1402.f0.f0, "g_1402.f0.f0", print_hash_value);
    transparent_crc(g_1402.f0.f1, "g_1402.f0.f1", print_hash_value);
    transparent_crc(g_1402.f0.f2, "g_1402.f0.f2", print_hash_value);
    transparent_crc(g_1411.f0, "g_1411.f0", print_hash_value);
    transparent_crc(g_1412.f0, "g_1412.f0", print_hash_value);
    transparent_crc(g_1412.f1, "g_1412.f1", print_hash_value);
    transparent_crc(g_1412.f2, "g_1412.f2", print_hash_value);
    transparent_crc(g_1412.f3, "g_1412.f3", print_hash_value);
    transparent_crc(g_1426, "g_1426", print_hash_value);
    transparent_crc(g_1433, "g_1433", print_hash_value);
    for (i = 0; i < 4; i++)
    {
        transparent_crc(g_1516[i].f0, "g_1516[i].f0", print_hash_value);

    }
    for (i = 0; i < 7; i++)
    {
        for (j = 0; j < 5; j++)
        {
            transparent_crc(g_1576[i][j].f0.f0, "g_1576[i][j].f0.f0", print_hash_value);
            transparent_crc(g_1576[i][j].f0.f1, "g_1576[i][j].f0.f1", print_hash_value);
            transparent_crc(g_1576[i][j].f0.f2, "g_1576[i][j].f0.f2", print_hash_value);

        }
    }
    transparent_crc(g_1617.f0, "g_1617.f0", print_hash_value);
    transparent_crc(g_1617.f1, "g_1617.f1", print_hash_value);
    transparent_crc(g_1617.f2, "g_1617.f2", print_hash_value);
    transparent_crc(g_1617.f3, "g_1617.f3", print_hash_value);
    transparent_crc(g_1671.f0, "g_1671.f0", print_hash_value);
    for (i = 0; i < 2; i++)
    {
        for (j = 0; j < 3; j++)
        {
            transparent_crc(g_1694[i][j].f0, "g_1694[i][j].f0", print_hash_value);
            transparent_crc(g_1694[i][j].f1, "g_1694[i][j].f1", print_hash_value);
            transparent_crc(g_1694[i][j].f2, "g_1694[i][j].f2", print_hash_value);
            transparent_crc(g_1694[i][j].f3, "g_1694[i][j].f3", print_hash_value);

        }
    }
    transparent_crc(g_1695.f0, "g_1695.f0", print_hash_value);
    transparent_crc(g_1743.f0, "g_1743.f0", print_hash_value);
    transparent_crc(g_1748.f0, "g_1748.f0", print_hash_value);
    transparent_crc(g_1748.f1, "g_1748.f1", print_hash_value);
    transparent_crc(g_1748.f2, "g_1748.f2", print_hash_value);
    transparent_crc(g_1840.f0, "g_1840.f0", print_hash_value);
    for (i = 0; i < 4; i++)
    {
        for (j = 0; j < 3; j++)
        {
            for (k = 0; k < 5; k++)
            {
                transparent_crc(g_1965[i][j][k], "g_1965[i][j][k]", print_hash_value);

            }
        }
    }
    transparent_crc(g_1999.f0.f0, "g_1999.f0.f0", print_hash_value);
    transparent_crc(g_1999.f0.f1, "g_1999.f0.f1", print_hash_value);
    transparent_crc(g_1999.f0.f2, "g_1999.f0.f2", print_hash_value);
    for (i = 0; i < 2; i++)
    {
        transparent_crc(g_2015[i].f0.f0, "g_2015[i].f0.f0", print_hash_value);
        transparent_crc(g_2015[i].f0.f1, "g_2015[i].f0.f1", print_hash_value);
        transparent_crc(g_2015[i].f0.f2, "g_2015[i].f0.f2", print_hash_value);

    }
    transparent_crc(g_2091.f0, "g_2091.f0", print_hash_value);
    transparent_crc(g_2138.f0.f0, "g_2138.f0.f0", print_hash_value);
    transparent_crc(g_2138.f0.f1, "g_2138.f0.f1", print_hash_value);
    transparent_crc(g_2138.f0.f2, "g_2138.f0.f2", print_hash_value);
    transparent_crc(g_2218.f0, "g_2218.f0", print_hash_value);
    transparent_crc(g_2218.f1, "g_2218.f1", print_hash_value);
    transparent_crc(g_2218.f2, "g_2218.f2", print_hash_value);
    transparent_crc(g_2241, "g_2241", print_hash_value);
    return (int)(crc32_context ^ 0xFFFFFFFFUL);
}
