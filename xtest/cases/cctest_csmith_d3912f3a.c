// SPDX-License-Identifier: GPL-3.0
// cctest_csmith_d3912f3a.c --- cctest case csmith_d3912f3a (csmith seed 3549507386)
// Copyright (c) 2026 Jakob Kastelic

/* @expect 0x46cf31f2 */
/* @exp_ticks 0x25dc */
/* @sim_err 6.56 */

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

// Options:   -s 3549507386 -o /tmp/csmith_gen_2c7rxa15/csmith.c --concise --no-bitfields --max-funcs 8 --max-block-size 5 --max-block-depth 4 --max-expr-complexity 8 --max-array-dim 3 --max-array-len-per-dim 7 --max-struct-fields 8 --max-union-fields 5

static long __undefined;


#pragma pack(push)
#pragma pack(1)
struct S0 {
   const int32_t  f0;
   const uint64_t  f1;
   int16_t  f2;
   uint16_t  f3;
   volatile int32_t  f4;
   const uint64_t  f5;
};
#pragma pack(pop)

union U1 {
   uint8_t  f0;
   int16_t  f1;
};


static volatile uint32_t g_4 = 1UL;
static int64_t g_17 = 0x40F2FDAD5A519D81LL;
static struct S0 g_33[3][7] = {{{1L,0x919B17C08A59C2D1LL,-1L,1UL,4L,0x1DEA90CFFAE3C77DLL},{0xD3CD3624L,1UL,0x9EFEL,0xEDC8L,1L,0x65CAB430688CDF2ALL},{0xD3CD3624L,1UL,0x9EFEL,0xEDC8L,1L,0x65CAB430688CDF2ALL},{1L,0x919B17C08A59C2D1LL,-1L,1UL,4L,0x1DEA90CFFAE3C77DLL},{1L,0x919B17C08A59C2D1LL,-1L,1UL,4L,0x1DEA90CFFAE3C77DLL},{0xD3CD3624L,1UL,0x9EFEL,0xEDC8L,1L,0x65CAB430688CDF2ALL},{0xD3CD3624L,1UL,0x9EFEL,0xEDC8L,1L,0x65CAB430688CDF2ALL}},{{0xA52D86A0L,0x30A264F7D9FD593BLL,0x8A61L,65529UL,1L,4UL},{0x6CD53877L,0xCE404D4644688D23LL,0xBE99L,0UL,0xC712BAD4L,0x9EA4087B332E0C28LL},{0xA52D86A0L,0x30A264F7D9FD593BLL,0x8A61L,65529UL,1L,4UL},{0x6CD53877L,0xCE404D4644688D23LL,0xBE99L,0UL,0xC712BAD4L,0x9EA4087B332E0C28LL},{0xA52D86A0L,0x30A264F7D9FD593BLL,0x8A61L,65529UL,1L,4UL},{0x6CD53877L,0xCE404D4644688D23LL,0xBE99L,0UL,0xC712BAD4L,0x9EA4087B332E0C28LL},{0xA52D86A0L,0x30A264F7D9FD593BLL,0x8A61L,65529UL,1L,4UL}},{{1L,0x919B17C08A59C2D1LL,-1L,1UL,4L,0x1DEA90CFFAE3C77DLL},{1L,0x919B17C08A59C2D1LL,-1L,1UL,4L,0x1DEA90CFFAE3C77DLL},{0xD3CD3624L,1UL,0x9EFEL,0xEDC8L,1L,0x65CAB430688CDF2ALL},{0xD3CD3624L,1UL,0x9EFEL,0xEDC8L,1L,0x65CAB430688CDF2ALL},{1L,0x919B17C08A59C2D1LL,-1L,1UL,4L,0x1DEA90CFFAE3C77DLL},{1L,0x919B17C08A59C2D1LL,-1L,1UL,4L,0x1DEA90CFFAE3C77DLL},{0xD3CD3624L,1UL,0x9EFEL,0xEDC8L,1L,0x65CAB430688CDF2ALL}}};
static volatile int32_t g_36 = (-3L);
static int32_t g_37 = (-8L);
static volatile int32_t g_38[4][7] = {{1L,0L,1L,0L,1L,1L,0L},{0x1265A1B6L,0x89A43D54L,0x1265A1B6L,0x989A98E5L,0x989A98E5L,0x1265A1B6L,0x89A43D54L},{0L,0L,1L,1L,0L,0L,0L},{0x1265A1B6L,0x989A98E5L,0x989A98E5L,0x1265A1B6L,0xC0C20EB8L,0L,0x1265A1B6L}};
static int32_t g_39 = 0L;
static uint16_t g_57[2] = {0UL,0UL};
static uint64_t g_64 = 18446744073709551615UL;
static uint8_t g_78[6][2] = {{0xF8L,0UL},{0xF8L,0UL},{0xF8L,0UL},{0xF8L,0UL},{0xF8L,0UL},{0xF8L,0UL}};
static uint32_t g_86 = 0x6A9CAF05L;
static const union U1 g_114 = {0x67L};
static int8_t g_116 = 0x0AL;
static int8_t g_119 = 0x2AL;
static int64_t **g_161 = (void*)0;
static int32_t g_165 = 0xDE11BDC7L;
static int32_t g_167 = 0x4BBD00C7L;
static int32_t *g_166 = &g_167;
static int8_t g_189 = (-3L);
static int32_t g_194 = 0x9239324AL;
static volatile uint64_t g_213 = 18446744073709551609UL;
static volatile uint64_t * volatile g_212 = &g_213;
static uint16_t *g_231 = &g_33[2][4].f3;
static uint16_t **g_230 = &g_231;
static uint16_t *** volatile g_229[7][7][1] = {{{&g_230},{(void*)0},{(void*)0},{(void*)0},{(void*)0},{&g_230},{&g_230}},{{(void*)0},{&g_230},{(void*)0},{&g_230},{&g_230},{(void*)0},{(void*)0}},{{(void*)0},{(void*)0},{&g_230},{&g_230},{(void*)0},{&g_230},{(void*)0}},{{&g_230},{&g_230},{(void*)0},{(void*)0},{(void*)0},{(void*)0},{&g_230}},{{&g_230},{(void*)0},{&g_230},{(void*)0},{&g_230},{&g_230},{(void*)0}},{{(void*)0},{(void*)0},{(void*)0},{&g_230},{&g_230},{(void*)0},{&g_230}},{{(void*)0},{&g_230},{&g_230},{(void*)0},{(void*)0},{(void*)0},{(void*)0}}};
static int32_t ** volatile g_299 = &g_166;
static int32_t **g_337 = (void*)0;
static int32_t ***g_336[4] = {&g_337,&g_337,&g_337,&g_337};
static int64_t *** volatile g_348 = &g_161;
static int32_t * volatile g_421 = &g_39;
static uint8_t g_463[6] = {253UL,253UL,253UL,253UL,253UL,253UL};
static volatile int32_t g_483 = 0x7666A72BL;
static int32_t * const  volatile g_484[4] = {&g_37,&g_37,&g_37,&g_37};
static int8_t *g_495 = &g_116;
static int8_t **g_494 = &g_495;
static int8_t *** volatile g_493 = &g_494;
static union U1 g_497 = {0x64L};
static union U1 *g_498 = &g_497;
static volatile int32_t g_499[3][3][1] = {{{0xC87E9DC5L},{0x71543F78L},{0x71543F78L}},{{0xC87E9DC5L},{0x71543F78L},{0x71543F78L}},{{0xC87E9DC5L},{0x71543F78L},{0x71543F78L}}};
static int8_t g_513[3][6] = {{0x9DL,0x92L,0x9DL,0x92L,0x9DL,0x92L},{0x36L,0x92L,0x36L,0x92L,0x36L,0x92L},{0x9DL,0x92L,0x9DL,0x92L,0x9DL,0x92L}};
static int64_t g_515[5][5] = {{2L,1L,2L,1L,2L},{0L,0L,0L,0L,0L},{2L,1L,2L,1L,2L},{0L,0L,0L,0L,0L},{2L,1L,2L,1L,2L}};
static volatile int64_t g_538 = (-1L);
static volatile int64_t *g_537 = &g_538;
static volatile int64_t **g_536[5][4] = {{&g_537,&g_537,&g_537,&g_537},{&g_537,(void*)0,(void*)0,&g_537},{(void*)0,&g_537,(void*)0,(void*)0},{&g_537,&g_537,&g_537,&g_537},{&g_537,(void*)0,(void*)0,&g_537}};
static uint32_t g_581 = 0x7A29246DL;
static uint32_t g_620[5][2] = {{18446744073709551607UL,18446744073709551607UL},{18446744073709551607UL,18446744073709551607UL},{18446744073709551607UL,18446744073709551607UL},{18446744073709551607UL,18446744073709551607UL},{18446744073709551607UL,18446744073709551607UL}};
static volatile uint32_t g_632 = 4294967286UL;
static struct S0 *g_640 = &g_33[2][4];
static struct S0 ** const  volatile g_639[5][1][6] = {{{&g_640,&g_640,&g_640,&g_640,&g_640,&g_640}},{{&g_640,&g_640,&g_640,&g_640,&g_640,&g_640}},{{&g_640,&g_640,&g_640,&g_640,&g_640,&g_640}},{{&g_640,&g_640,&g_640,&g_640,&g_640,&g_640}},{{&g_640,&g_640,&g_640,&g_640,&g_640,&g_640}}};
static struct S0 g_642 = {-1L,0x3A1EA945D926B495LL,0L,65528UL,1L,18446744073709551607UL};
static union U1 ** volatile g_665 = (void*)0;
static uint16_t ****g_673 = (void*)0;
static uint16_t *****g_672 = &g_673;
static uint32_t g_706 = 0x14FBDA9FL;
static int32_t g_708 = 0xB4A81ABBL;
static volatile union U1 g_729[5][1] = {{{2UL}},{{249UL}},{{2UL}},{{249UL}},{{2UL}}};
static volatile union U1 * volatile g_728 = &g_729[1][0];
static const uint8_t *g_761 = &g_78[5][1];
static const uint8_t **g_760 = &g_761;
static const uint8_t *** volatile g_759 = &g_760;
static volatile int32_t * volatile ** volatile *g_798 = (void*)0;
static volatile int32_t * volatile ** volatile **g_797 = &g_798;
static uint64_t g_800 = 0xB3380B1341458FF3LL;
static uint16_t g_801 = 1UL;
static int16_t * volatile g_806 = &g_33[2][4].f2;
static int16_t * volatile g_807 = &g_642.f2;
static int16_t *g_808 = (void*)0;
static int16_t * volatile *g_805[2][4][7] = {{{&g_806,&g_808,&g_806,&g_808,&g_808,&g_808,&g_808},{&g_808,(void*)0,&g_808,(void*)0,&g_808,&g_808,&g_807},{&g_807,&g_808,&g_808,&g_807,&g_808,&g_808,&g_807},{&g_806,&g_807,&g_808,&g_808,&g_807,&g_808,&g_808}},{{&g_807,&g_807,&g_808,&g_808,(void*)0,&g_808,(void*)0},{&g_808,&g_808,&g_808,&g_808,&g_808,&g_806,&g_808},{&g_806,(void*)0,&g_808,&g_808,(void*)0,&g_806,&g_808},{(void*)0,&g_808,&g_808,&g_807,&g_807,&g_808,&g_808}}};



static int32_t  func_1(void);
static uint32_t  func_8(int16_t  p_9, int16_t  p_10);
static int8_t  func_11(int32_t  p_12, int8_t  p_13);
static int64_t ** func_18(int64_t ** p_19, int32_t  p_20, int64_t  p_21, union U1  p_22, const int32_t  p_23);
static union U1  func_26(int64_t * p_27, int64_t * p_28);
static struct S0  func_29(uint64_t  p_30, uint32_t  p_31);
static int32_t  func_40(uint8_t  p_41, int8_t  p_42);
static int16_t  func_43(int64_t ** p_44, int64_t * p_45, int32_t  p_46, uint16_t  p_47);




static int32_t  func_1(void)
{ 
    int8_t l_14[2][2];
    int64_t *l_15 = (void*)0;
    int64_t *l_16[2];
    const uint16_t *l_466 = &g_33[2][4].f3;
    const uint16_t **l_465 = &l_466;
    const uint16_t ***l_464[5][1][7] = {{{&l_465,&l_465,&l_465,&l_465,&l_465,&l_465,&l_465}},{{&l_465,&l_465,&l_465,&l_465,&l_465,&l_465,&l_465}},{{(void*)0,&l_465,(void*)0,&l_465,&l_465,(void*)0,&l_465}},{{&l_465,&l_465,&l_465,&l_465,&l_465,&l_465,&l_465}},{{(void*)0,&l_465,&l_465,(void*)0,&l_465,(void*)0,&l_465}}};
    int32_t *l_707 = &g_708;
    int32_t **l_715[4][6][6] = {{{&l_707,(void*)0,&l_707,(void*)0,&l_707,(void*)0},{(void*)0,&l_707,(void*)0,&l_707,&g_166,&g_166},{&g_166,(void*)0,&l_707,&g_166,&l_707,&l_707},{(void*)0,&l_707,&g_166,&g_166,&g_166,&l_707},{&g_166,&l_707,(void*)0,&l_707,&l_707,&l_707},{(void*)0,&g_166,(void*)0,(void*)0,&l_707,&l_707}},{{&l_707,&l_707,&l_707,&l_707,&l_707,&g_166},{&l_707,&l_707,&l_707,(void*)0,&g_166,&g_166},{&l_707,&l_707,&l_707,&l_707,&g_166,&g_166},{&l_707,&l_707,(void*)0,&g_166,&l_707,&l_707},{&g_166,&l_707,&g_166,&g_166,&l_707,&g_166},{&l_707,&g_166,&l_707,&g_166,&l_707,(void*)0}},{{&l_707,&l_707,&l_707,&l_707,&g_166,&l_707},{&g_166,&l_707,&l_707,&l_707,&l_707,&l_707},{&g_166,(void*)0,&l_707,&l_707,&g_166,(void*)0},{&l_707,&l_707,&l_707,&g_166,&g_166,&g_166},{&g_166,&g_166,(void*)0,(void*)0,&g_166,&g_166},{(void*)0,&g_166,&g_166,&l_707,&g_166,&l_707}},{{&g_166,&l_707,&l_707,&g_166,(void*)0,&l_707},{&g_166,&l_707,&g_166,&l_707,&g_166,&g_166},{(void*)0,&g_166,&l_707,(void*)0,&l_707,&l_707},{&g_166,&l_707,&g_166,&g_166,&g_166,&l_707},{&g_166,&g_166,&l_707,&l_707,&g_166,&l_707},{&g_166,&l_707,&l_707,&g_166,&g_166,&l_707}}};
    int16_t l_716 = (-1L);
    uint16_t *l_717[7] = {&g_57[0],&g_57[0],&g_57[0],&g_57[0],&g_57[0],&g_57[0],&g_57[0]};
    uint32_t l_721[7][1][5] = {{{0xF6576A87L,0x0CCC1CC0L,0xEF97F3F4L,6UL,0xEF97F3F4L}},{{1UL,1UL,0xA054C0E0L,1UL,1UL}},{{0xEF97F3F4L,6UL,0xEF97F3F4L,0x0CCC1CC0L,0xF6576A87L}},{{1UL,18446744073709551609UL,18446744073709551609UL,1UL,18446744073709551609UL}},{{0xF6576A87L,6UL,1UL,6UL,0xF6576A87L}},{{18446744073709551609UL,1UL,18446744073709551609UL,18446744073709551609UL,1UL}},{{0xF6576A87L,0x0CCC1CC0L,0xEF97F3F4L,6UL,0xEF97F3F4L}}};
    uint32_t l_751 = 8UL;
    int32_t ****l_770 = &g_336[1];
    int32_t *****l_769 = &l_770;
    const uint32_t l_781[3] = {18446744073709551612UL,18446744073709551612UL,18446744073709551612UL};
    uint64_t l_804 = 0x5E86A9352E888302LL;
    int32_t *l_809 = &g_37;
    int i, j, k;
    for (i = 0; i < 2; i++)
    {
        for (j = 0; j < 2; j++)
            l_14[i][j] = 0x9DL;
    }
    for (i = 0; i < 2; i++)
        l_16[i] = &g_17;
    (*l_707) |= ((safe_lshift_func_int8_t_s_u(g_4, 0)) && (g_706 ^= (safe_mul_func_int16_t_s_s((safe_unary_minus_func_uint32_t_u(func_8((func_11(g_4, ((g_17 = l_14[1][0]) == l_14[1][0])) , ((l_464[1][0][3] != &g_230) > l_14[1][1])), l_14[1][0]))), l_14[1][0]))));
    for (g_194 = 0; (g_194 == (-20)); g_194--)
    { 
        int32_t **l_713 = &l_707;
        int32_t ***l_714[6] = {&g_337,&g_337,&g_337,&g_337,&g_337,&g_337};
        uint16_t * const l_718 = &g_57[0];
        struct S0 **l_732 = &g_640;
        uint32_t l_762[7];
        int64_t l_782 = 0x69BE494314B79055LL;
        uint64_t *l_791 = &g_64;
        int16_t *l_792 = (void*)0;
        int16_t *l_793 = &g_497.f1;
        uint64_t l_794 = 18446744073709551615UL;
        uint32_t *l_795 = &g_706;
        uint64_t *l_796 = &l_794;
        uint64_t *l_799 = &g_800;
        int16_t l_802 = (-8L);
        int i;
        for (i = 0; i < 7; i++)
            l_762[i] = 0x629344CEL;
    }
    (*l_707) = ((*l_707) & ((((*g_421) && (safe_unary_minus_func_int32_t_s(l_804))) , (**g_760)) | (g_805[0][2][4] != (void*)0)));
    (*l_707) |= (*g_421);
    (*g_299) = l_809;
    return (*g_421);
}



static uint32_t  func_8(int16_t  p_9, int16_t  p_10)
{ 
    uint64_t *l_472[6][7] = {{&g_64,&g_64,&g_64,&g_64,&g_64,&g_64,&g_64},{&g_64,&g_64,&g_64,&g_64,&g_64,&g_64,&g_64},{&g_64,&g_64,&g_64,&g_64,&g_64,&g_64,&g_64},{&g_64,&g_64,&g_64,&g_64,&g_64,&g_64,&g_64},{&g_64,&g_64,&g_64,&g_64,&g_64,&g_64,&g_64},{&g_64,&g_64,&g_64,&g_64,&g_64,&g_64,&g_64}};
    int32_t l_473 = (-3L);
    int32_t l_474 = (-1L);
    int32_t l_475 = 9L;
    int64_t ***l_478 = &g_161;
    int32_t *l_485 = &l_473;
    uint16_t ***l_487[7][1] = {{&g_230},{&g_230},{&g_230},{&g_230},{&g_230},{&g_230},{&g_230}};
    uint16_t ****l_486 = &l_487[4][0];
    uint16_t *****l_488 = &l_486;
    int32_t ***l_507[6][5][4] = {{{&g_337,&g_337,&g_337,&g_337},{&g_337,&g_337,&g_337,&g_337},{&g_337,&g_337,&g_337,&g_337},{&g_337,&g_337,&g_337,&g_337},{&g_337,&g_337,&g_337,&g_337}},{{&g_337,&g_337,&g_337,&g_337},{&g_337,&g_337,&g_337,&g_337},{&g_337,&g_337,&g_337,&g_337},{&g_337,&g_337,&g_337,&g_337},{&g_337,&g_337,&g_337,&g_337}},{{&g_337,&g_337,&g_337,&g_337},{&g_337,&g_337,&g_337,&g_337},{&g_337,&g_337,&g_337,&g_337},{&g_337,&g_337,&g_337,&g_337},{&g_337,&g_337,&g_337,&g_337}},{{&g_337,&g_337,&g_337,&g_337},{&g_337,&g_337,&g_337,&g_337},{&g_337,&g_337,&g_337,&g_337},{&g_337,&g_337,&g_337,&g_337},{&g_337,&g_337,&g_337,&g_337}},{{&g_337,&g_337,&g_337,&g_337},{&g_337,&g_337,&g_337,&g_337},{&g_337,&g_337,&g_337,&g_337},{&g_337,&g_337,&g_337,&g_337},{&g_337,&g_337,&g_337,&g_337}},{{&g_337,&g_337,&g_337,&g_337},{&g_337,&g_337,&g_337,&g_337},{&g_337,&g_337,&g_337,&g_337},{&g_337,&g_337,&g_337,&g_337},{&g_337,&g_337,&g_337,&g_337}}};
    union U1 l_510 = {1UL};
    uint16_t l_545 = 0UL;
    int32_t l_548 = (-1L);
    uint64_t l_557[7] = {9UL,9UL,9UL,9UL,9UL,9UL,9UL};
    struct S0 *l_641 = &g_642;
    uint32_t l_645 = 0x1E926624L;
    int16_t ***l_675 = (void*)0;
    int16_t *** const *l_674 = &l_675;
    int16_t *** const **l_676 = &l_674;
    int64_t l_679 = 0x1E6AD17FCE7A57D8LL;
    uint64_t l_688 = 0xABC2F545D1FE3F0DLL;
    uint32_t l_689 = 0x6DDBB875L;
    uint32_t *l_690 = &g_86;
    int16_t l_691[6][5] = {{(-1L),0L,(-1L),0L,(-1L)},{0L,0L,0xFEDDL,0xFEDDL,0L},{0x0309L,0L,0x0309L,0L,0x0309L},{0L,0xFEDDL,0xFEDDL,0L,0L},{(-1L),0L,(-1L),0L,(-1L)},{0L,0L,0xFEDDL,0xFEDDL,0L}};
    union U1 l_692 = {0x0EL};
    int16_t l_703 = (-3L);
    const int16_t l_704 = 0xE905L;
    int64_t l_705 = (-1L);
    int i, j, k;
lbl_519:
    (*l_485) = (p_9 <= (((0x4CC6BE95473A0A9FLL | (safe_rshift_func_uint16_t_u_u((safe_mul_func_uint16_t_u_u(((*g_231) = (func_29((+(g_64++)), (&g_161 == l_478)) , (safe_rshift_func_uint16_t_u_s(p_10, ((safe_add_func_int8_t_s_s(g_483, g_64)) > g_64))))), p_10)), p_10))) > p_10) && l_474));
    if ((((*l_488) = l_486) != &g_229[1][1][0]))
    { 
        int32_t ***l_516 = &g_337;
        int32_t *l_520 = &l_474;
        uint32_t l_535[3];
        int64_t **l_539 = (void*)0;
        int64_t ***l_540 = &g_161;
        int64_t ***l_541 = &l_539;
        int32_t l_542 = 0L;
        uint32_t *l_546 = &g_86;
        int64_t *l_547 = &g_515[4][1];
        int32_t l_549 = (-5L);
        const uint16_t *l_564 = &g_57[0];
        uint32_t l_594 = 0x5F1E7935L;
        int32_t l_595[3];
        uint8_t l_626 = 0xC3L;
        int8_t l_629 = (-1L);
        struct S0 *l_638 = &g_33[2][4];
        int i;
        for (i = 0; i < 3; i++)
            l_535[i] = 4294967288UL;
        for (i = 0; i < 3; i++)
            l_595[i] = 0L;
lbl_664:
        for (g_64 = 6; (g_64 != 55); g_64 = safe_add_func_uint64_t_u_u(g_64, 7))
        { 
            int16_t *l_501[6] = {&g_33[2][4].f2,&g_33[2][4].f2,&g_33[2][4].f2,&g_33[2][4].f2,&g_33[2][4].f2,&g_33[2][4].f2};
            int16_t **l_500 = &l_501[3];
            int32_t l_518[3];
            int i;
            for (i = 0; i < 3; i++)
                l_518[i] = 6L;
            for (g_17 = 0; (g_17 <= 0); g_17 += 1)
            { 
                int8_t *l_492 = &g_116;
                int8_t **l_491 = &l_492;
                for (l_475 = 0; (l_475 <= 0); l_475 += 1)
                { 
                    int i, j;
                    return g_38[(l_475 + 1)][(g_17 + 1)];
                }
                for (p_9 = 0; (p_9 >= 0); p_9 -= 1)
                { 
                    union U1 *l_496 = &g_497;
                    int i, j;
                    (*g_493) = l_491;
                    if (g_38[(g_17 + 2)][g_17])
                        continue;
                    g_498 = l_496;
                    (*l_485) ^= g_499[2][0][0];
                }
                for (g_86 = 0; (g_86 <= 0); g_86 += 1)
                { 
                    int16_t ***l_502 = &l_500;
                    int64_t *l_514[6];
                    int32_t ****l_517 = &l_516;
                    int i, j, k;
                    for (i = 0; i < 6; i++)
                        l_514[i] = &g_515[4][1];
                    if (p_10)
                        break;
                    (*l_502) = l_500;
                    (*l_485) |= (safe_add_func_uint16_t_u_u((l_518[0] = (safe_div_func_uint32_t_u_u((l_507[3][4][1] != ((*l_517) = (((safe_rshift_func_int16_t_s_s(0xB088L, ((-1L) || (g_515[4][4] |= (0xC6EE131967AEC50BLL && ((l_510 , g_38[3][3]) == (safe_add_func_uint64_t_u_u((g_513[1][4] = g_165), 0x1EDC15A3520356C5LL)))))))) < p_10) , l_516))), p_9))), p_10));
                    if (p_9)
                        goto lbl_519;
                }
            }
            l_520 = &l_518[0];
        }
        l_549 = ((((safe_lshift_func_uint8_t_u_s((safe_rshift_func_int8_t_s_s((safe_rshift_func_uint8_t_u_s((((((*l_547) &= (safe_rshift_func_uint16_t_u_s((safe_sub_func_uint32_t_u_u(((*l_546) = (((((&l_516 != &g_336[1]) & (((safe_mod_func_uint32_t_u_u(l_535[0], ((*l_485) = ((l_542 |= (g_536[3][3] == ((*l_541) = l_539))) && p_9)))) < (((*g_212) && 0UL) , l_545)) == g_497.f0)) , (*l_485)) <= (*g_231)) ^ 0L)), g_119)), 8))) == p_10) == l_548) < 0x0BA9L), 2)), (*g_495))), p_10)) && 0L) , p_9) != p_9);
        (*l_485) = ((void*)0 == (*l_541));
        for (g_64 = 0; (g_64 <= 2); g_64 += 1)
        { 
            int32_t l_552 = (-1L);
            int32_t l_555 = 1L;
            uint16_t l_577 = 9UL;
            uint32_t *l_593 = &g_581;
            int16_t *l_636 = &g_33[2][4].f2;
            int16_t *l_637[3];
            union U1 l_650 = {255UL};
            const int64_t *l_651 = (void*)0;
            int i;
            for (i = 0; i < 3; i++)
                l_637[i] = &g_33[2][4].f2;
            if ((p_10 , ((*l_485) = p_10)))
            { 
                return p_10;
            }
            else
            { 
                int32_t l_553 = (-10L);
                int32_t l_554 = 0x87EA545FL;
                int32_t l_556[7] = {1L,0x6DFB26F7L,1L,1L,0x6DFB26F7L,1L,1L};
                uint16_t *l_563 = &l_545;
                uint8_t l_566[2][2][2] = {{{0x30L,0x30L},{0x30L,0x30L}},{{0x30L,0x30L},{0x30L,0x30L}}};
                int i, j, k;
                for (l_510.f0 = 0; (l_510.f0 <= 2); l_510.f0 += 1)
                { 
                    int i, j;
                    if (g_513[l_510.f0][(g_64 + 3)])
                        break;
                    (*l_485) &= (safe_lshift_func_int8_t_s_u(g_513[l_510.f0][(g_64 + 3)], 2));
                    (*g_421) |= 1L;
                }
                if (p_10)
                    continue;
                l_557[3]--;
                (*g_421) = (safe_mul_func_uint16_t_u_u((safe_unary_minus_func_int16_t_s(((l_563 == l_564) & (((((((((((*l_485) = 0xE6A6A11FL) < (((!1L) ^ 0xCCB5C9EC37B6A0BFLL) && ((p_10 || p_10) >= g_114.f0))) != 0x27L) , l_566[0][0][1]) != 0x7AL) || (*g_212)) & 0x79L) < 0x4BL) && g_513[1][4]) | p_10)))), 6UL));
            }
            for (g_497.f1 = 0; (g_497.f1 <= 2); g_497.f1 += 1)
            { 
                const int32_t *l_567 = (void*)0;
                const int32_t **l_568 = &l_567;
                uint32_t *l_580 = &g_581;
                const int32_t l_584 = 0x1F952A33L;
                uint16_t **l_592 = &g_231;
                const int32_t *l_613 = &l_555;
                struct S0 *l_628 = &g_33[2][4];
                struct S0 **l_627 = &l_628;
                int32_t l_633 = 1L;
                (*l_568) = l_567;
                if ((safe_sub_func_uint64_t_u_u((safe_div_func_int32_t_s_s((0xD6L | (safe_lshift_func_uint16_t_u_s(((safe_mul_func_uint16_t_u_u((p_9 && ((-1L) < ((l_577 || (safe_mod_func_int32_t_s_s(((((*l_580) = 0UL) , (safe_add_func_uint64_t_u_u(1UL, l_584))) < p_9), p_10))) , 0x2618L))), p_10)) > 0xC5L), 5))), p_10)), p_10)))
                { 
                    (*l_485) = p_10;
                    return p_10;
                }
                else
                { 
                    int16_t *l_601 = &g_33[2][4].f2;
                    int32_t l_608 = 0xC34D19A1L;
                    uint32_t l_609 = 6UL;
                    int32_t ***l_610 = &g_337;
                    int i, j;
                    (*l_485) = p_10;
                    if (g_119)
                        goto lbl_671;
                    (*l_485) = (safe_unary_minus_func_uint16_t_u(((safe_lshift_func_int16_t_s_u((safe_rshift_func_uint16_t_u_u((((g_513[g_497.f1][(g_497.f1 + 2)] = (safe_div_func_int16_t_s_s((l_592 == (void*)0), ((((void*)0 == l_593) != (l_594 = (0x77C6L <= (p_10 != p_9)))) ^ 9UL)))) , 0UL) >= p_10), 9)), 8)) , l_595[0])));
                    (*l_485) = ((-1L) || ((~(func_29(((void*)0 == &g_336[0]), (((safe_sub_func_uint16_t_u_u(((((((g_336[(g_64 + 1)] != ((l_608 = (safe_mul_func_int16_t_s_s(((*l_601) = g_78[3][1]), ((safe_rshift_func_uint16_t_u_u((safe_mod_func_uint16_t_u_u((safe_lshift_func_uint8_t_u_u((((p_10 ^ p_9) | g_499[2][0][0]) , p_9), 6)), p_10)), (*g_231))) | g_513[g_497.f1][(g_497.f1 + 2)])))) , &g_337)) >= p_9) <= g_513[g_497.f1][(g_497.f1 + 2)]) != g_497.f0) && p_10) , g_513[g_497.f1][(g_497.f1 + 2)]), p_10)) && p_9) < l_609)) , 1UL)) >= l_609));
                    (*l_485) = (l_610 == (((-9L) <= (((**l_592) ^= (*l_485)) != (-3L))) , &g_337));
                }
                (*l_568) = l_613;
                for (l_577 = 4; (l_577 != 5); l_577++)
                { 
                    int64_t * const *l_616 = &l_547;
                    int64_t * const *l_618 = &l_547;
                    int64_t * const **l_617 = &l_618;
                    int32_t *l_619 = (void*)0;
                    (*l_617) = (l_616 = l_616);
                    l_619 = l_619;
                    (*l_485) ^= ((g_620[3][0] = 4UL) || 0UL);
                    l_633 |= ((((safe_add_func_int8_t_s_s((safe_add_func_uint64_t_u_u((+p_9), l_626)), (((void*)0 == l_627) , l_629))) > ((safe_lshift_func_uint8_t_u_u((g_632 == g_116), g_463[1])) & p_9)) , 0x4DL) < 0x93L);
                }
            }
            (*g_421) &= (safe_rshift_func_uint16_t_u_s((l_636 == (l_637[2] = l_636)), 10));
            l_641 = l_638;
            for (l_545 = 0; (l_545 == 29); ++l_545)
            { 
                int8_t l_662[1][2];
                int64_t *l_663 = &g_515[4][1];
                union U1 **l_667[1][3][6] = {{{&g_498,&g_498,&g_498,&g_498,&g_498,&g_498},{&g_498,&g_498,&g_498,&g_498,&g_498,&g_498},{&g_498,&g_498,&g_498,&g_498,&g_498,&g_498}}};
                int i, j, k;
                for (i = 0; i < 1; i++)
                {
                    for (j = 0; j < 2; j++)
                        l_662[i][j] = 5L;
                }
                if (((p_10 > l_645) == (((safe_lshift_func_int8_t_s_s(((*g_495) = (((((safe_add_func_uint64_t_u_u(((l_650 , l_651) == ((safe_sub_func_uint16_t_u_u(((*g_231) , ((*l_485) = (safe_mod_func_int8_t_s_s((safe_mod_func_int64_t_s_s(((safe_add_func_uint64_t_u_u(p_9, (safe_lshift_func_uint8_t_u_s(((*g_212) > p_10), 7)))) <= p_9), l_662[0][1])), l_662[0][0])))), (*g_231))) , l_663)), p_9)) , 1L) != l_555) || p_10) < p_10)), 3)) , g_189) , l_662[0][1])))
                { 
                    union U1 *l_666 = &l_650;
                    if (p_10)
                        goto lbl_664;
                    l_666 = &g_497;
                }
                else
                { 
                    l_520 = &l_595[0];
                }
                g_498 = &l_650;
            }
        }
    }
    else
    { 
lbl_671:
        for (g_64 = (-14); (g_64 < 42); g_64 = safe_add_func_uint32_t_u_u(g_64, 2))
        { 
            uint8_t l_670 = 4UL;
            return l_670;
        }
        (*l_485) &= ((g_672 = &l_486) == ((*g_212) , &g_673));
        (*l_676) = l_674;
        (*l_485) |= ((safe_unary_minus_func_uint8_t_u((+(((*l_690) = (l_679 , (((l_688 = (safe_lshift_func_int16_t_s_u((safe_mod_func_uint8_t_u_u(p_9, (-9L))), (1L < (safe_add_func_int32_t_s_s((safe_mod_func_uint16_t_u_u(p_9, 0x0D3CL)), p_10)))))) < 1UL) , l_689))) != 5UL)))) || 0L);
        (*l_485) ^= (((&g_640 == (((l_691[2][4] , (l_705 |= (((&p_9 != ((l_692 , ((safe_rshift_func_uint8_t_u_u((0x739112BDL != ((-1L) | (safe_mod_func_uint64_t_u_u((safe_rshift_func_int16_t_s_s(((safe_mod_func_uint16_t_u_u(l_703, g_515[4][1])) >= 0L), 4)), l_704)))), 5)) || g_515[4][1])) , &p_10)) , g_632) & g_17))) ^ 65530UL) , (void*)0)) != p_10) > (-5L));
    }
    return g_642.f0;
}



static int8_t  func_11(int32_t  p_12, int8_t  p_13)
{ 
    int64_t *l_25 = (void*)0;
    int64_t **l_24[3][2] = {{&l_25,&l_25},{&l_25,&l_25},{&l_25,&l_25}};
    int32_t l_32 = 6L;
    int64_t *l_34[5];
    int64_t ***l_347 = &l_24[0][1];
    int8_t *l_363 = &g_189;
    uint32_t l_366 = 4294967293UL;
    int8_t *l_367 = (void*)0;
    int8_t *l_368 = &g_119;
    int32_t *l_369 = &g_194;
    struct S0 *l_382 = (void*)0;
    struct S0 **l_381[5][5] = {{&l_382,&l_382,&l_382,&l_382,&l_382},{&l_382,&l_382,&l_382,&l_382,&l_382},{&l_382,&l_382,&l_382,&l_382,&l_382},{&l_382,&l_382,&l_382,&l_382,&l_382},{&l_382,&l_382,&l_382,&l_382,&l_382}};
    union U1 l_412[5] = {{0x8FL},{0x8FL},{0x8FL},{0x8FL},{0x8FL}};
    uint64_t l_460[4][3];
    uint8_t *l_461 = &l_412[4].f0;
    int32_t *l_462[2][5];
    int i, j;
    for (i = 0; i < 5; i++)
        l_34[i] = (void*)0;
    for (i = 0; i < 4; i++)
    {
        for (j = 0; j < 3; j++)
            l_460[i][j] = 0xF666100AE7E5432FLL;
    }
    for (i = 0; i < 2; i++)
    {
        for (j = 0; j < 5; j++)
            l_462[i][j] = &l_32;
    }
    (*g_348) = ((*l_347) = func_18(l_24[0][0], g_17, p_13, func_26(&g_17, (func_29(((((((void*)0 == &l_25) < l_32) , (void*)0) == (void*)0) != 0xF069L), l_32) , l_34[2])), l_32));
    (*g_299) = (((*g_212) && (((g_114 , (safe_lshift_func_int8_t_s_s(((*l_368) = ((safe_sub_func_uint8_t_u_u(((l_32 = (safe_mul_func_uint8_t_u_u(l_32, ((safe_add_func_uint16_t_u_u((p_13 || (safe_add_func_uint8_t_u_u((safe_div_func_int32_t_s_s((l_32 && ((*l_363) = (safe_lshift_func_uint16_t_u_u(l_32, 2)))), (((safe_lshift_func_int16_t_s_u(8L, p_12)) || l_366) , l_32))), g_33[2][4].f0))), (*g_231))) <= 3UL)))) , 255UL), 251UL)) , g_38[3][3])), 1))) || 1UL) > 1L)) , (void*)0);
    l_369 = &p_12;
    for (g_116 = 0; (g_116 < 8); g_116++)
    { 
        int32_t l_385 = 0xE215B427L;
        uint8_t *l_386 = &g_78[3][1];
        int32_t l_389 = 0L;
        union U1 l_443 = {0x23L};
        if ((safe_div_func_int8_t_s_s((6UL | (safe_mul_func_int16_t_s_s((((safe_div_func_int64_t_s_s((l_389 = (safe_mul_func_uint8_t_u_u(g_33[2][4].f0, (p_13 , (((safe_unary_minus_func_int8_t_s((((*l_369) &= 1L) <= (l_381[3][2] == ((safe_sub_func_uint8_t_u_u(l_385, ((*l_386)++))) , &l_382))))) <= p_13) > 0UL))))), p_13)) || (*g_212)) == 4294967295UL), 0x87D4L))), l_385)))
        { 
            uint64_t l_399[1][1][6];
            const uint64_t l_442 = 0x2DE1E73F345ED317LL;
            int32_t l_456 = 2L;
            uint32_t l_457 = 18446744073709551614UL;
            int i, j, k;
            for (i = 0; i < 1; i++)
            {
                for (j = 0; j < 1; j++)
                {
                    for (k = 0; k < 6; k++)
                        l_399[i][j][k] = 0x70C73C10BF9DD21BLL;
                }
            }
            for (g_167 = 0; (g_167 >= (-15)); g_167 = safe_sub_func_uint32_t_u_u(g_167, 6))
            { 
                uint32_t l_403 = 0UL;
                struct S0 **l_420 = &l_382;
                int32_t l_453 = (-1L);
                int32_t l_454 = (-1L);
                int32_t l_455[1][2][6] = {{{0x139DCE50L,0x139DCE50L,0x139DCE50L,0x139DCE50L,0x139DCE50L,0x139DCE50L},{0x139DCE50L,0x139DCE50L,0x139DCE50L,0x139DCE50L,0x139DCE50L,0x139DCE50L}}};
                int i, j, k;
                for (g_189 = 0; (g_189 <= (-25)); g_189 = safe_sub_func_uint8_t_u_u(g_189, 8))
                { 
                    int32_t l_394 = 0x6E67F931L;
                    (*l_369) = l_394;
                    l_394 = (0x3F2DL == (safe_div_func_int32_t_s_s((safe_mod_func_int64_t_s_s((((*g_212) < (l_399[0][0][2] >= p_12)) > ((safe_unary_minus_func_uint64_t_u((((g_161 != ((safe_add_func_int64_t_s_s((l_403 , (safe_add_func_int32_t_s_s((safe_div_func_int8_t_s_s(((safe_lshift_func_int16_t_s_u((safe_rshift_func_uint8_t_u_u(((((*l_368) ^= (g_194 > 0xD81D62C3L)) <= p_13) , g_189), l_385)), 8)) , l_385), (*l_369))), p_13))), l_394)) , g_161)) , l_412[4]) , p_12))) ^ l_399[0][0][2])), g_33[2][4].f5)), 0x926B870DL)));
                    (*l_369) |= l_403;
                    (*g_421) |= (safe_rshift_func_uint16_t_u_u((g_33[2][4].f2 ^ (safe_mul_func_uint8_t_u_u(((((~((*l_369) < (g_194 & l_399[0][0][5]))) == (((safe_lshift_func_uint8_t_u_u(((&l_382 == l_420) ^ p_13), g_37)) != l_399[0][0][2]) != (*g_231))) , &g_78[3][1]) == (void*)0), 251UL))), l_403));
                }
                for (l_32 = 0; (l_32 != 9); l_32++)
                { 
                    uint16_t **l_439 = &g_231;
                    int32_t *l_444 = &g_39;
                    int32_t *l_445 = &l_389;
                    int32_t *l_446 = &g_37;
                    int32_t *l_447 = (void*)0;
                    int32_t *l_448 = (void*)0;
                    int32_t *l_449 = &g_37;
                    int32_t *l_450 = &l_389;
                    int32_t *l_451 = &g_39;
                    int32_t *l_452[6] = {&g_37,(void*)0,&g_37,&g_37,(void*)0,&g_37};
                    int i;
                    (*l_369) = ((safe_lshift_func_int16_t_s_s((safe_lshift_func_uint8_t_u_u((safe_add_func_int64_t_s_s((0UL != ((safe_rshift_func_int16_t_s_s(((p_12 != (((*l_363) = ((~(!(safe_mul_func_uint16_t_u_u(((safe_div_func_int32_t_s_s((((l_399[0][0][3] && g_33[2][4].f0) > (!((void*)0 == l_439))) || (((l_443 = (((((safe_lshift_func_int8_t_s_u((7UL && l_389), 3)) ^ p_13) != 0xC7L) & l_442) , g_114)) , g_116) | 0x1DL)), 0x3E905A30L)) > 8L), l_442)))) >= (-10L))) > 252UL)) != 0x4FL), (*l_369))) && l_385)), l_385)), 6)), 3)) == 0xB3761073AF742B0DLL);
                    l_457--;
                    return p_12;
                }
            }
            (*g_299) = &p_12;
            return p_13;
        }
        else
        { 
            return l_460[0][0];
        }
    }
    g_463[1] &= ((*g_421) &= (0x83L <= ((*l_461) = (p_12 >= p_13))));
    return p_12;
}



static int64_t ** func_18(int64_t ** p_19, int32_t  p_20, int64_t  p_21, union U1  p_22, const int32_t  p_23)
{ 
    int64_t *l_241 = &g_17;
    int64_t **l_240 = &l_241;
    int32_t l_242 = 2L;
    int32_t l_257 = (-4L);
    int32_t l_258 = 0x7BC7D5C7L;
    int32_t l_259 = 1L;
    int32_t l_260 = 0x9DDDDFE6L;
    int32_t l_273 = (-3L);
    int32_t l_274 = 0xBAFE0297L;
    int32_t l_275 = 1L;
    int32_t l_277[6][5] = {{0L,(-1L),0L,0L,(-1L)},{1L,(-3L),(-9L),0x2CCE86A9L,(-9L)},{(-1L),(-1L),1L,(-1L),(-1L)},{(-9L),0x2CCE86A9L,(-9L),(-3L),1L},{(-1L),0L,0L,(-1L),0L},{1L,0x2CCE86A9L,0xCAD0A982L,0x2CCE86A9L,1L}};
    uint16_t l_294 = 0x783AL;
    int32_t **l_315[1];
    int32_t ***l_314 = &l_315[0];
    int8_t *l_324 = &g_189;
    uint32_t l_342 = 18446744073709551607UL;
    int i, j;
    for (i = 0; i < 1; i++)
        l_315[i] = &g_166;
    for (p_20 = 20; (p_20 < (-3)); p_20 = safe_sub_func_int16_t_s_s(p_20, 2))
    { 
        int64_t *l_239 = (void*)0;
        int64_t **l_238 = &l_239;
        int32_t l_251 = 0L;
        int32_t l_254 = 0xABFC5C24L;
        int32_t l_256[7][5][2] = {{{(-3L),0x26D1EDC4L},{7L,0x26D1EDC4L},{(-3L),0x7EB25A57L},{0x7EB25A57L,(-3L)},{0x26D1EDC4L,7L}},{{0x26D1EDC4L,(-3L)},{0x7EB25A57L,0x7EB25A57L},{(-3L),0x26D1EDC4L},{7L,0x26D1EDC4L},{(-3L),0x7EB25A57L}},{{0x7EB25A57L,(-3L)},{0x26D1EDC4L,7L},{0x26D1EDC4L,(-3L)},{0x7EB25A57L,0x7EB25A57L},{(-3L),0x26D1EDC4L}},{{7L,0x26D1EDC4L},{(-3L),0x7EB25A57L},{0x7EB25A57L,(-3L)},{0x26D1EDC4L,7L},{0x26D1EDC4L,(-3L)}},{{0x7EB25A57L,0x7EB25A57L},{(-3L),0x26D1EDC4L},{7L,0x26D1EDC4L},{(-3L),0x7EB25A57L},{0x7EB25A57L,(-3L)}},{{0x26D1EDC4L,7L},{0x26D1EDC4L,(-3L)},{0x7EB25A57L,0x7EB25A57L},{(-3L),0x26D1EDC4L},{7L,0x26D1EDC4L}},{{(-3L),0x7EB25A57L},{0x7EB25A57L,(-3L)},{0x26D1EDC4L,7L},{0x26D1EDC4L,(-3L)},{0x7EB25A57L,0x7EB25A57L}}};
        int8_t l_276 = 1L;
        int16_t l_293[1][1];
        int32_t *l_298[5][3][2] = {{{(void*)0,(void*)0},{&l_277[5][3],(void*)0},{(void*)0,(void*)0}},{{(void*)0,&g_37},{&l_277[5][3],(void*)0},{&g_37,(void*)0}},{{&g_37,(void*)0},{&l_277[5][3],&g_37},{(void*)0,(void*)0}},{{(void*)0,(void*)0},{&l_277[5][3],(void*)0},{(void*)0,(void*)0}},{{(void*)0,&g_37},{&l_277[5][3],(void*)0},{&g_37,(void*)0}}};
        int32_t l_341 = 1L;
        int i, j, k;
        for (i = 0; i < 1; i++)
        {
            for (j = 0; j < 1; j++)
                l_293[i][j] = (-1L);
        }
        for (g_64 = 7; (g_64 != 26); g_64++)
        { 
            if (g_33[2][4].f3)
                break;
            return g_161;
        }
        for (g_37 = 0; (g_37 <= 0); g_37 += 1)
        { 
            int32_t l_252[4][4] = {{0xFE7BB2D0L,0L,(-1L),0L},{(-4L),0xFADEA91AL,(-5L),(-1L)},{0L,0xFADEA91AL,0xFADEA91AL,0L},{0xFADEA91AL,0L,(-4L),0xFE7BB2D0L}};
            uint8_t l_278 = 0UL;
            uint16_t l_285 = 0x5916L;
            int64_t **l_321 = (void*)0;
            int32_t *l_325 = &l_275;
            int32_t ***l_334 = &l_315[0];
            uint32_t l_338[5] = {18446744073709551613UL,18446744073709551613UL,18446744073709551613UL,18446744073709551613UL,18446744073709551613UL};
            int i, j;
            for (g_194 = 0; (g_194 <= 0); g_194 += 1)
            { 
                uint16_t l_243 = 3UL;
                for (g_86 = 0; (g_86 <= 0); g_86 += 1)
                { 
                    if (l_242)
                        break;
                }
                if (l_243)
                    break;
                if (p_23)
                    continue;
                for (g_39 = 0; (g_39 <= 1); g_39 += 1)
                { 
                    int32_t l_244 = (-1L);
                    struct S0 **l_245 = (void*)0;
                    struct S0 **l_246 = (void*)0;
                    const struct S0 *l_248 = (void*)0;
                    const struct S0 **l_247 = &l_248;
                    l_244 |= 1L;
                    (*l_247) = (void*)0;
                }
            }
            for (g_86 = 0; (g_86 <= 0); g_86 += 1)
            { 
                int32_t l_253 = 2L;
                int32_t l_255[4][7] = {{(-4L),6L,0x20C17635L,6L,(-4L),0x20C17635L,4L},{4L,1L,0x1DD0539DL,4L,0x1DD0539DL,1L,4L},{(-10L),4L,1L,0x1DD0539DL,4L,0x1DD0539DL,1L},{(-10L),(-10L),4L,1L,0x1DD0539DL,4L,0x1DD0539DL}};
                uint32_t l_261 = 0x969259B8L;
                int32_t l_272[2][6][4] = {{{0xF62E680BL,(-5L),(-5L),0xF62E680BL},{1L,0L,8L,(-5L)},{0L,0xB999902EL,0x691D8E7BL,0xACD0642EL},{0x2C0D1043L,1L,(-5L),0xACD0642EL},{4L,0xB999902EL,4L,(-5L)},{0xF62E680BL,0L,(-1L),0xF62E680BL}},{{0x2C0D1043L,(-5L),8L,0L},{(-5L),0xB999902EL,8L,8L},{0x2C0D1043L,0x2C0D1043L,(-1L),0xACD0642EL},{0xF62E680BL,0x680AF3E0L,4L,0L},{4L,0L,(-5L),4L},{0x2C0D1043L,0L,0x691D8E7BL,0L}}};
                int i, j, k;
                for (g_167 = 1; (g_167 >= 0); g_167 -= 1)
                { 
                    int32_t *l_250[2];
                    int32_t **l_249 = &l_250[1];
                    int i;
                    for (i = 0; i < 2; i++)
                        l_250[i] = &l_242;
                    (*l_249) = (g_166 = (void*)0);
                    l_261--;
                }
                if (p_23)
                    continue;
                for (g_119 = 0; (g_119 <= 0); g_119 += 1)
                { 
                    int32_t *l_264 = (void*)0;
                    int32_t *l_265 = &l_258;
                    int32_t *l_266 = &l_260;
                    int32_t l_267 = 0x7B58ED81L;
                    int32_t *l_268 = &l_252[0][3];
                    int32_t *l_269 = &l_252[1][0];
                    int32_t *l_270 = &l_252[2][0];
                    int32_t *l_271[7][1][2] = {{{&g_167,&l_255[0][2]}},{{&g_194,&g_167}},{{&l_256[1][0][0],&l_256[1][0][0]}},{{&l_256[1][0][0],&g_167}},{{&g_194,&l_255[0][2]}},{{&g_167,&l_255[0][2]}},{{&g_194,&g_167}}};
                    int i, j, k;
                    l_278++;
                    if (g_38[g_86][(g_37 + 1)])
                        break;
                    (*l_265) |= ((((safe_lshift_func_uint16_t_u_u((safe_rshift_func_uint8_t_u_s(((l_285 ^ (-1L)) | (p_22.f0 == l_278)), g_167)), 9)) && ((g_78[3][1] , l_276) && l_255[0][2])) & p_23) && (-8L));
                }
            }
            for (g_64 = 0; (g_64 <= 0); g_64 += 1)
            { 
                uint32_t l_289 = 0x61134DBCL;
                int32_t l_292[5];
                uint16_t l_297 = 0x360FL;
                int i, j, k;
                for (i = 0; i < 5; i++)
                    l_292[i] = 0x90164ACFL;
                if (p_20)
                { 
                    int32_t *l_286 = &l_275;
                    int32_t *l_287 = &g_194;
                    int32_t *l_288[5];
                    int i;
                    for (i = 0; i < 5; i++)
                        l_288[i] = &l_254;
                    ++l_289;
                    if (p_20)
                        break;
                    --l_294;
                    if (l_297)
                        break;
                }
                else
                { 
                    (*g_299) = (l_298[1][2][1] = &p_20);
                }
                for (l_276 = 0; (l_276 >= 0); l_276 -= 1)
                { 
                    return p_19;
                }
            }
        }
        (**l_314) = &l_256[4][1][0];
        l_342++;
    }
    p_20 = (safe_sub_func_uint16_t_u_u(p_22.f0, (3L > 255UL)));
    return p_19;
}



static union U1  func_26(int64_t * p_27, int64_t * p_28)
{ 
    uint16_t l_35[4] = {0x5446L,0x5446L,0x5446L,0x5446L};
    int64_t ***l_183[1];
    uint64_t l_196[2];
    uint64_t *l_197 = &g_64;
    uint16_t *l_214 = &l_35[3];
    int32_t *l_215[7][4][4] = {{{&g_167,&g_167,&g_37,(void*)0},{&g_37,(void*)0,(void*)0,&g_37},{&g_194,(void*)0,(void*)0,(void*)0},{(void*)0,&g_167,(void*)0,&g_37}},{{&g_37,&g_194,(void*)0,(void*)0},{&g_167,&g_39,&g_167,(void*)0},{&g_167,(void*)0,(void*)0,&g_167},{&g_37,(void*)0,(void*)0,(void*)0}},{{(void*)0,&g_39,(void*)0,&g_37},{&g_194,&g_37,(void*)0,&g_37},{&g_37,&g_39,&g_37,(void*)0},{&g_167,(void*)0,&g_37,&g_167}},{{&g_194,(void*)0,(void*)0,(void*)0},{(void*)0,&g_39,(void*)0,(void*)0},{&g_194,&g_194,&g_37,&g_37},{&g_167,&g_167,&g_37,(void*)0}},{{&g_37,(void*)0,(void*)0,&g_37},{&g_194,(void*)0,(void*)0,(void*)0},{(void*)0,&g_167,(void*)0,&g_37},{&g_37,&g_194,(void*)0,(void*)0}},{{&g_167,&g_39,&g_167,(void*)0},{&g_167,(void*)0,(void*)0,&g_167},{&g_37,(void*)0,(void*)0,(void*)0},{(void*)0,&g_39,(void*)0,&g_37}},{{&g_194,&g_37,(void*)0,&g_37},{&g_37,&g_39,&g_37,(void*)0},{&g_167,(void*)0,&g_37,&g_167},{&g_194,(void*)0,(void*)0,(void*)0}}};
    uint16_t ***l_232 = &g_230;
    union U1 l_233 = {248UL};
    int i, j, k;
    for (i = 0; i < 1; i++)
        l_183[i] = &g_161;
    for (i = 0; i < 2; i++)
        l_196[i] = 18446744073709551615UL;
    for (g_37 = 0; (g_37 <= 3); g_37 += 1)
    { 
        int32_t l_148 = 0L;
        int64_t *l_186 = (void*)0;
        int64_t * const *l_185[5][5] = {{(void*)0,&l_186,(void*)0,&l_186,(void*)0},{&l_186,&l_186,&l_186,&l_186,&l_186},{(void*)0,&l_186,(void*)0,&l_186,(void*)0},{&l_186,&l_186,&l_186,&l_186,&l_186},{(void*)0,&l_186,(void*)0,&l_186,(void*)0}};
        int64_t * const **l_184 = &l_185[0][0];
        uint64_t l_192 = 0xBDEAF15A9D2C52D8LL;
        int16_t l_195 = 8L;
        int i, j;
        if (g_33[2][4].f1)
            break;
        for (g_39 = 3; (g_39 >= 0); g_39 -= 1)
        { 
            int64_t *l_49 = &g_17;
            int64_t **l_48 = &l_49;
            int32_t *l_171 = &g_167;
            int8_t *l_174 = &g_116;
            int8_t *l_187 = &g_119;
            int8_t *l_188[5][4][1] = {{{&g_189},{&g_189},{&g_189},{&g_189}},{{&g_189},{&g_189},{&g_189},{&g_189}},{{&g_189},{&g_189},{&g_189},{&g_189}},{{&g_189},{&g_189},{&g_189},{&g_189}},{{&g_189},{&g_189},{&g_189},{&g_189}}};
            int32_t *l_193 = &g_194;
            int i, j, k;
            (*l_171) ^= func_40((func_43(l_48, &g_17, l_35[g_37], l_35[g_37]) , g_119), l_148);
            if (l_148)
                continue;
            (*l_193) ^= ((safe_add_func_int8_t_s_s(((*l_174) = (&g_166 != (g_33[2][4].f1 , &l_171))), ((safe_mod_func_uint8_t_u_u((safe_div_func_int32_t_s_s((safe_rshift_func_int8_t_s_u((l_192 ^= ((safe_mul_func_int8_t_s_s(((*l_187) = (l_183[0] == l_184)), (g_189 ^= 0xFDL))) || (safe_div_func_int16_t_s_s(((void*)0 != &l_148), 0x381AL)))), (*l_171))), l_148)), 0x31L)) < g_37))) , (-3L));
            if (l_195)
                continue;
            if (l_196[1])
                break;
        }
    }
    g_167 ^= (l_196[1] | ((((*p_27) & (--(*l_197))) == ((safe_mod_func_uint16_t_u_u(((*l_214) = (safe_add_func_uint8_t_u_u((safe_mul_func_uint16_t_u_u((safe_mul_func_int16_t_s_s(0x2A6EL, (safe_mod_func_int8_t_s_s(g_119, (safe_rshift_func_int8_t_s_u((g_212 != &l_196[1]), l_196[1])))))), l_196[1])), (-9L)))), 1L)) & g_33[2][4].f3)) >= l_196[1]));
    for (g_119 = (-6); (g_119 < 22); g_119 = safe_add_func_int32_t_s_s(g_119, 1))
    { 
        uint16_t l_218 = 7UL;
        int32_t l_226 = 1L;
        int32_t l_227 = 0L;
        union U1 l_228 = {0x91L};
        l_227 |= (l_226 = (l_218 > (+(l_218 && (safe_lshift_func_uint16_t_u_u((((safe_rshift_func_int8_t_s_s(((((safe_rshift_func_int8_t_s_u(0xECL, 1)) ^ (l_218 & ((-3L) ^ (*g_212)))) <= (g_114 , l_218)) || g_33[2][4].f0), l_218)) ^ l_218) != g_37), g_116))))));
        if (g_33[2][4].f4)
            break;
        return l_228;
    }
    (*l_232) = &l_214;
    return l_233;
}



static struct S0  func_29(uint64_t  p_30, uint32_t  p_31)
{ 
    return g_33[2][4];
}



static int32_t  func_40(uint8_t  p_41, int8_t  p_42)
{ 
    int64_t ***l_162 = &g_161;
    int64_t *l_164 = &g_17;
    int64_t **l_163 = &l_164;
    uint8_t *l_168[3][5][2] = {{{&g_78[0][0],&g_78[0][0]},{&g_78[4][1],&g_78[0][0]},{(void*)0,(void*)0},{(void*)0,&g_78[0][0]},{&g_78[4][1],&g_78[0][0]}},{{&g_78[0][0],&g_78[0][0]},{&g_78[4][1],&g_78[0][0]},{(void*)0,(void*)0},{(void*)0,&g_78[0][0]},{&g_78[4][1],&g_78[0][0]}},{{&g_78[0][0],&g_78[0][0]},{&g_78[4][1],&g_78[0][0]},{(void*)0,(void*)0},{(void*)0,&g_78[0][0]},{&g_78[4][1],&g_78[0][0]}}};
    uint32_t l_169[4];
    int16_t l_170 = 0xCFF5L;
    int i, j, k;
    for (i = 0; i < 4; i++)
        l_169[i] = 0x96B0A0D9L;
    l_170 = (((safe_div_func_uint16_t_u_u(((safe_div_func_uint64_t_u_u(((safe_mul_func_int8_t_s_s((safe_lshift_func_uint16_t_u_s((((p_42 ^ ((((*l_162) = g_161) == l_163) > ((g_165 ^= 1L) <= g_57[0]))) , ((p_42 >= ((p_41 ^= ((((g_166 = (void*)0) == &g_37) , 4L) == g_119)) != l_169[2])) , 0x49BBL)) & p_42), g_4)), p_42)) , p_41), g_33[2][4].f2)) >= (-10L)), 1UL)) > 0x5E0CL) || 1UL);
    return p_42;
}



static int16_t  func_43(int64_t ** p_44, int64_t * p_45, int32_t  p_46, uint16_t  p_47)
{ 
    int32_t *l_51[2];
    int32_t **l_50 = &l_51[0];
    struct S0 *l_122 = (void*)0;
    uint64_t l_147 = 0xB0C0423AC88D01BALL;
    int i;
    for (i = 0; i < 2; i++)
        l_51[i] = (void*)0;
    (*l_50) = &p_46;
    for (p_46 = 2; (p_46 > (-18)); p_46 = safe_sub_func_uint64_t_u_u(p_46, 3))
    { 
        uint32_t l_56 = 5UL;
        int32_t l_58 = 1L;
        uint32_t l_73 = 0x55BF9BF4L;
        int32_t ** const *l_96 = &l_50;
        uint64_t l_117[2][7] = {{18446744073709551612UL,0UL,18446744073709551612UL,18446744073709551612UL,0UL,18446744073709551612UL,18446744073709551612UL},{0UL,0UL,9UL,0UL,0UL,9UL,0UL}};
        struct S0 * const l_125 = (void*)0;
        uint8_t l_136 = 0xF6L;
        int i, j;
        for (p_47 = 0; (p_47 != 31); p_47 = safe_add_func_int16_t_s_s(p_47, 1))
        { 
            uint64_t *l_62 = (void*)0;
            uint64_t *l_63[1][3];
            uint8_t *l_76 = (void*)0;
            uint8_t *l_77 = &g_78[0][0];
            uint32_t *l_85 = &g_86;
            int32_t l_92 = (-7L);
            int64_t l_93 = 0xF4B608A7AA087AC2LL;
            int32_t l_94 = 5L;
            int32_t l_95[3][3][2] = {{{(-1L),(-1L)},{0x167B9C73L,(-4L)},{0L,0x167B9C73L}},{{(-4L),(-1L)},{(-4L),0x167B9C73L},{0L,(-4L)}},{{0x167B9C73L,(-1L)},{(-1L),(-1L)},{0L,(-1L)}}};
            int i, j, k;
            for (i = 0; i < 1; i++)
            {
                for (j = 0; j < 3; j++)
                    l_63[i][j] = &g_64;
            }
            l_56 = 0x9C4DB73DL;
            l_58 |= (g_57[0] = p_46);
            l_95[0][1][1] &= (!((((safe_rshift_func_int16_t_s_u(((g_64--) || ((safe_sub_func_int64_t_s_s(((p_47 > (safe_sub_func_int8_t_s_s(p_47, (safe_div_func_uint64_t_u_u((((l_73 , (safe_mul_func_int16_t_s_s(((((*l_77)--) || ((safe_mul_func_uint32_t_u_u(((safe_add_func_uint16_t_u_u((((((*l_85) = p_47) ^ (((safe_lshift_func_int16_t_s_u((((*l_77) ^= (safe_div_func_uint32_t_u_u((p_47 || (0x32E4B48400EC8613LL ^ ((((!(g_33[2][4].f2 | g_39)) , p_46) || (-5L)) != 247UL))), 7L))) , l_92), l_93)) , l_94) ^ g_38[3][3])) >= l_56) , 65534UL), 65529UL)) | l_56), 0L)) , 255UL)) < (-2L)), g_57[0]))) <= g_39) && 3L), g_57[0]))))) | 254UL), l_56)) <= l_73)), p_47)) & g_33[2][4].f1) | 0x18C892F9381BC374LL) ^ l_58));
            l_96 = l_96;
            for (l_73 = 0; (l_73 >= 3); l_73++)
            { 
                int16_t *l_107 = &g_33[2][4].f2;
                int16_t *l_108[2];
                int32_t l_115 = 0xE716A1B7L;
                int8_t *l_118[4] = {&g_119,&g_119,&g_119,&g_119};
                int32_t l_120 = 0x8B3FF484L;
                int32_t *l_121 = &l_94;
                struct S0 *l_124 = &g_33[2][4];
                struct S0 **l_123 = &l_124;
                struct S0 **l_126 = &l_122;
                int32_t l_135 = 3L;
                int i;
                for (i = 0; i < 2; i++)
                    l_108[i] = (void*)0;
                l_121 = (((safe_lshift_func_uint16_t_u_s(0x86F2L, 14)) > ((l_120 |= (g_119 |= (((((0x3C59DB3CA632B0D1LL <= (((safe_rshift_func_int16_t_s_u((l_92 = ((*l_107) = l_92)), (safe_mod_func_uint32_t_u_u((g_17 == (safe_sub_func_int8_t_s_s(((+(g_116 ^= (p_46 , ((g_114 , ((l_115 , (void*)0) == &p_46)) & p_46)))) & 0xB1L), p_46))), g_33[2][4].f3)))) == 0x5B4EL) == l_117[0][3])) <= 0x2DL) , g_57[1]) | l_93) != (-1L)))) ^ 0UL)) , &g_37);
                (*l_123) = (l_122 = &g_33[0][3]);
                (*l_126) = l_125;
                for (l_56 = 0; (l_56 <= 1); l_56 += 1)
                { 
                    uint64_t l_131[2];
                    int32_t l_132 = (-7L);
                    int32_t l_133 = 0x8925B6B4L;
                    int32_t l_134 = 6L;
                    int i;
                    for (i = 0; i < 2; i++)
                        l_131[i] = 0xC645B2A3AAED2A57LL;
                    l_95[2][1][0] ^= ((((((safe_div_func_uint32_t_u_u((*l_121), (safe_add_func_uint32_t_u_u((g_114 , ((g_38[0][6] > ((void*)0 == l_107)) , (g_38[3][0] , g_37))), p_46)))) && 1L) , (-1L)) ^ l_131[0]) , g_17) != p_47);
                    if (l_94)
                        continue;
                    l_51[l_56] = (*l_50);
                    l_136--;
                }
            }
        }
        l_58 = 0xED2DD3FAL;
    }
    p_46 = ((safe_mul_func_int16_t_s_s(p_47, (0xDD124E34L == (safe_rshift_func_uint8_t_u_u((safe_add_func_int16_t_s_s((-1L), (safe_div_func_uint64_t_u_u(l_147, (p_47 ^ (**p_44)))))), 7))))) ^ (g_57[0] <= g_33[2][4].f2));
    return g_38[3][3];
}





int test_main(void)
{
    int i, j, k;
    int print_hash_value = 0;

    platform_main_begin();
    crc32_gentab();
    func_1();
    transparent_crc(g_4, "g_4", print_hash_value);
    transparent_crc(g_17, "g_17", print_hash_value);
    for (i = 0; i < 3; i++)
    {
        for (j = 0; j < 7; j++)
        {
            transparent_crc(g_33[i][j].f0, "g_33[i][j].f0", print_hash_value);
            transparent_crc(g_33[i][j].f1, "g_33[i][j].f1", print_hash_value);
            transparent_crc(g_33[i][j].f2, "g_33[i][j].f2", print_hash_value);
            transparent_crc(g_33[i][j].f3, "g_33[i][j].f3", print_hash_value);
            transparent_crc(g_33[i][j].f4, "g_33[i][j].f4", print_hash_value);
            transparent_crc(g_33[i][j].f5, "g_33[i][j].f5", print_hash_value);

        }
    }
    transparent_crc(g_36, "g_36", print_hash_value);
    transparent_crc(g_37, "g_37", print_hash_value);
    for (i = 0; i < 4; i++)
    {
        for (j = 0; j < 7; j++)
        {
            transparent_crc(g_38[i][j], "g_38[i][j]", print_hash_value);

        }
    }
    transparent_crc(g_39, "g_39", print_hash_value);
    for (i = 0; i < 2; i++)
    {
        transparent_crc(g_57[i], "g_57[i]", print_hash_value);

    }
    transparent_crc(g_64, "g_64", print_hash_value);
    for (i = 0; i < 6; i++)
    {
        for (j = 0; j < 2; j++)
        {
            transparent_crc(g_78[i][j], "g_78[i][j]", print_hash_value);

        }
    }
    transparent_crc(g_86, "g_86", print_hash_value);
    transparent_crc(g_114.f0, "g_114.f0", print_hash_value);
    transparent_crc(g_116, "g_116", print_hash_value);
    transparent_crc(g_119, "g_119", print_hash_value);
    transparent_crc(g_165, "g_165", print_hash_value);
    transparent_crc(g_167, "g_167", print_hash_value);
    transparent_crc(g_189, "g_189", print_hash_value);
    transparent_crc(g_194, "g_194", print_hash_value);
    transparent_crc(g_213, "g_213", print_hash_value);
    for (i = 0; i < 6; i++)
    {
        transparent_crc(g_463[i], "g_463[i]", print_hash_value);

    }
    transparent_crc(g_483, "g_483", print_hash_value);
    transparent_crc(g_497.f0, "g_497.f0", print_hash_value);
    for (i = 0; i < 3; i++)
    {
        for (j = 0; j < 3; j++)
        {
            for (k = 0; k < 1; k++)
            {
                transparent_crc(g_499[i][j][k], "g_499[i][j][k]", print_hash_value);

            }
        }
    }
    for (i = 0; i < 3; i++)
    {
        for (j = 0; j < 6; j++)
        {
            transparent_crc(g_513[i][j], "g_513[i][j]", print_hash_value);

        }
    }
    for (i = 0; i < 5; i++)
    {
        for (j = 0; j < 5; j++)
        {
            transparent_crc(g_515[i][j], "g_515[i][j]", print_hash_value);

        }
    }
    transparent_crc(g_538, "g_538", print_hash_value);
    transparent_crc(g_581, "g_581", print_hash_value);
    for (i = 0; i < 5; i++)
    {
        for (j = 0; j < 2; j++)
        {
            transparent_crc(g_620[i][j], "g_620[i][j]", print_hash_value);

        }
    }
    transparent_crc(g_632, "g_632", print_hash_value);
    transparent_crc(g_642.f0, "g_642.f0", print_hash_value);
    transparent_crc(g_642.f1, "g_642.f1", print_hash_value);
    transparent_crc(g_642.f2, "g_642.f2", print_hash_value);
    transparent_crc(g_642.f3, "g_642.f3", print_hash_value);
    transparent_crc(g_642.f4, "g_642.f4", print_hash_value);
    transparent_crc(g_642.f5, "g_642.f5", print_hash_value);
    transparent_crc(g_706, "g_706", print_hash_value);
    transparent_crc(g_708, "g_708", print_hash_value);
    for (i = 0; i < 5; i++)
    {
        for (j = 0; j < 1; j++)
        {
            transparent_crc(g_729[i][j].f0, "g_729[i][j].f0", print_hash_value);

        }
    }
    transparent_crc(g_800, "g_800", print_hash_value);
    transparent_crc(g_801, "g_801", print_hash_value);
    return (int)(crc32_context ^ 0xFFFFFFFFUL);
}
