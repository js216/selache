// SPDX-License-Identifier: GPL-3.0
// cctest_csmith_57af80c1.c --- cctest case csmith_57af80c1 (csmith seed 1471119553)
// Copyright (c) 2026 Jakob Kastelic

/* @expect 0x2c24df25 */
/* @exp_ticks 0x133e */
/* @sim_err 8.13 */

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

// Options:   -s 1471119553 -o /tmp/csmith_gen_34gjaa11/csmith.c --concise --no-pointers --no-bitfields --max-funcs 4 --max-block-size 3 --max-block-depth 3 --max-expr-complexity 5 --max-array-dim 3 --max-array-len-per-dim 5 --max-struct-fields 6 --max-union-fields 4

static long __undefined;


#pragma pack(push)
#pragma pack(1)
struct S0 {
   const int32_t  f0;
   int64_t  f1;
   int32_t  f2;
   volatile int32_t  f3;
   const uint64_t  f4;
   uint8_t  f5;
};
#pragma pack(pop)

union U1 {
   struct S0  f0;
   int16_t  f1;
   uint16_t  f2;
};


static int64_t g_2 = 0x82A1836CCB03629ALL;
static uint32_t g_3 = 0x21DFE4B2L;
static uint8_t g_6 = 0xDBL;
static volatile int16_t g_19[1][4][3] = {{{0x68AAL,0x198DL,0x55A4L},{(-6L),0x198DL,(-6L)},{0x2A67L,0x68AAL,0x55A4L},{0x2A67L,0x2A67L,0x68AAL}}};
static volatile int32_t g_22 = 1L;
static volatile int8_t g_26 = 0L;
static uint8_t g_27 = 0UL;
static int8_t g_37 = (-5L);
static volatile union U1 g_75 = {{0x4B632CC1L,-10L,0x7A535ACBL,4L,3UL,0x28L}};
static int32_t g_77[4] = {0xE38A8812L,0xE38A8812L,0xE38A8812L,0xE38A8812L};
static int16_t g_78 = 0x7F0DL;
static int32_t g_98 = 0x424CFB0CL;
static uint16_t g_101[2][4] = {{65531UL,65531UL,65527UL,65531UL},{65531UL,65531UL,65531UL,65531UL}};
static uint16_t g_119 = 0xD61DL;
static uint32_t g_196[4] = {0x972AC2E0L,0x972AC2E0L,0x972AC2E0L,0x972AC2E0L};
static const union U1 g_197[5] = {{{0xBAA57302L,-1L,0x720A73D2L,-3L,0x173B1E5A9D545A2CLL,1UL}},{{0xBAA57302L,-1L,0x720A73D2L,-3L,0x173B1E5A9D545A2CLL,1UL}},{{0xBAA57302L,-1L,0x720A73D2L,-3L,0x173B1E5A9D545A2CLL,1UL}},{{0xBAA57302L,-1L,0x720A73D2L,-3L,0x173B1E5A9D545A2CLL,1UL}},{{0xBAA57302L,-1L,0x720A73D2L,-3L,0x173B1E5A9D545A2CLL,1UL}}};
static volatile struct S0 g_204 = {1L,1L,0xC8013064L,-1L,0x74B32EEC2D120FEELL,0x50L};
static volatile uint32_t g_228 = 18446744073709551615UL;
static struct S0 g_249 = {4L,0x5ECC3050E478B005LL,1L,-6L,18446744073709551606UL,0UL};



static int32_t  func_1(void);
static int32_t  func_11(uint32_t  p_12, uint16_t  p_13);
static int16_t  func_14(uint16_t  p_15);
static const int32_t  func_38(int16_t  p_39, uint64_t  p_40);




static int32_t  func_1(void)
{ 
    uint32_t l_175[5][2][1] = {{{0x7022298EL},{0x3EC2E7E9L}},{{3UL},{0x3EC2E7E9L}},{{0x7022298EL},{0x7022298EL}},{{0x3EC2E7E9L},{3UL}},{{0x3EC2E7E9L},{0x7022298EL}}};
    uint32_t l_198 = 1UL;
    int32_t l_216 = 0x491631D6L;
    int32_t l_224 = 1L;
    int32_t l_225 = 0L;
    int64_t l_241[3];
    uint32_t l_261 = 0xE5552EE5L;
    int32_t l_336 = 9L;
    int i, j, k;
    for (i = 0; i < 3; i++)
        l_241[i] = (-1L);
    if ((g_3 = g_2))
    { 
        for (g_2 = 24; (g_2 != (-14)); --g_2)
        { 
            g_6++;
        }
    }
    else
    { 
        int64_t l_16 = 0x900FDB6968939F5FLL;
        int32_t l_218 = (-1L);
        int32_t l_219 = 3L;
        int32_t l_221 = (-7L);
        int32_t l_222 = 1L;
        int32_t l_223 = 0L;
        int32_t l_227[3];
        int32_t l_242 = 0xD5F37E4CL;
        int i;
        for (i = 0; i < 3; i++)
            l_227[i] = (-1L);
        for (g_3 = 7; (g_3 <= 40); g_3 = safe_add_func_uint8_t_u_u(g_3, 3))
        { 
            int8_t l_122 = 0L;
            int32_t l_194 = 0x23C796E0L;
            uint32_t l_201 = 18446744073709551615UL;
            int32_t l_217 = (-10L);
            int32_t l_220 = 0x7A061026L;
            int32_t l_226 = 0L;
            if ((g_2 , g_3))
            { 
                g_77[0] = func_11((func_14(l_16) >= (g_119 = 4UL)), (((((safe_rshift_func_int8_t_s_u(((l_16 && g_98) >= (-1L)), 7)) | g_98) < l_122) && l_16) , 0xFCB3L));
            }
            else
            { 
                int32_t l_176 = 0xE7E6B103L;
                l_175[0][1][0] = (safe_lshift_func_int16_t_s_u(g_75.f0.f0, 2));
                return l_176;
            }
            if ((((0UL || g_22) && (safe_mod_func_int64_t_s_s(g_101[0][2], ((safe_div_func_uint8_t_u_u(1UL, g_101[1][0])) ^ g_77[2])))) >= l_175[0][1][0]))
            { 
                uint64_t l_195[5] = {0xA8ED5CDA24EF59ADLL,0xA8ED5CDA24EF59ADLL,0xA8ED5CDA24EF59ADLL,0xA8ED5CDA24EF59ADLL,0xA8ED5CDA24EF59ADLL};
                int32_t l_215[4] = {4L,4L,4L,4L};
                int i;
                g_77[3] = ((!((g_196[2] |= (safe_mul_func_int16_t_s_s((safe_sub_func_uint16_t_u_u((g_27 || (l_122 > (safe_sub_func_uint64_t_u_u(g_75.f0.f4, (safe_mul_func_uint16_t_u_u(((safe_div_func_uint64_t_u_u((l_194 = (safe_rshift_func_int8_t_s_u(l_122, g_119))), 0xC15AF308F853C831LL)) < g_101[0][2]), l_195[2])))))), g_98)), 0xC613L))) != (-9L))) >= 0x273CL);
                g_75.f0.f2 = ((l_195[2] , (((g_197[1] , (l_198 | ((g_6 = (safe_mul_func_uint16_t_u_u((l_194 &= (l_201 != g_75.f1)), 65535UL))) <= g_196[2]))) == 0xAEL) & g_37)) <= l_195[4]);
                l_216 = (safe_mul_func_uint8_t_u_u((g_204 , (safe_lshift_func_int8_t_s_u(((g_78 = (l_201 < 4L)) > (l_215[0] = ((((g_77[0] |= (safe_mul_func_int16_t_s_s((safe_lshift_func_uint8_t_u_u(((safe_mod_func_uint32_t_u_u((safe_lshift_func_uint8_t_u_u(g_101[0][2], l_201)), 7UL)) , l_201), g_26)), 0x8661L))) <= 3L) >= g_27) == l_195[2]))), g_197[1].f2))), g_119));
            }
            else
            { 
                return g_204.f0;
            }
            ++g_228;
        }
        l_242 = ((safe_mod_func_int16_t_s_s((l_225 ^= ((safe_sub_func_int32_t_s_s(l_198, (safe_div_func_int64_t_s_s(((((safe_div_func_uint32_t_u_u(((l_241[0] = (l_222 & (safe_mod_func_int64_t_s_s((0xCACBF73657E3DCABLL & ((l_175[0][1][0] | 4294967295UL) , g_19[0][0][1])), g_101[1][1])))) < g_2), 9L)) | l_16) != g_27) & 0x3411L), g_98)))) >= 0x9A6445ECL)), l_219)) , (-1L));
        l_227[2] = (safe_add_func_uint8_t_u_u((safe_mod_func_uint8_t_u_u(((l_223 = (((safe_mul_func_int16_t_s_s((g_249 , (g_197[1].f0.f4 && g_197[1].f0.f2)), 0xA32EL)) > l_225) , (-1L))) >= 0x072C5E54L), (-7L))), g_197[1].f0.f0));
    }
    if ((g_78 & ((safe_add_func_uint32_t_u_u(((safe_mul_func_uint16_t_u_u((l_224 ^= 0xD0ABL), ((safe_unary_minus_func_int64_t_s((safe_sub_func_uint16_t_u_u((g_119 &= (safe_rshift_func_int8_t_s_s(g_22, (+(+(l_225 ^ g_197[1].f0.f1)))))), l_241[2])))) == 0x8F1DL))) != l_261), g_249.f0)) && g_204.f3)))
    { 
        return l_224;
    }
    else
    { 
        int32_t l_268 = 0x3437DAB9L;
        int32_t l_282[5];
        int32_t l_323 = 0x6FC986EDL;
        int i;
        for (i = 0; i < 5; i++)
            l_282[i] = 0L;
        if (((((1UL ^ (safe_rshift_func_uint8_t_u_s(l_198, 7))) & l_216) | 0xDC94ECEE0DB94E06LL) >= 0L))
        { 
            int64_t l_271[1];
            int i;
            for (i = 0; i < 1; i++)
                l_271[i] = 0x63DB9BC0F596ABB3LL;
            for (g_249.f1 = 0; (g_249.f1 < (-20)); g_249.f1--)
            { 
                uint32_t l_272 = 4294967289UL;
                l_216 ^= (g_77[1] = (safe_mod_func_uint32_t_u_u(((l_268 = 0L) >= ((safe_rshift_func_int16_t_s_u((l_272 = l_271[0]), 15)) == (safe_rshift_func_int16_t_s_s((safe_div_func_uint32_t_u_u((safe_sub_func_uint16_t_u_u((+(safe_sub_func_int8_t_s_s(0L, (g_6 = (g_3 >= g_197[1].f0.f1))))), (-1L))), g_77[1])), 9)))), l_282[1])));
            }
        }
        else
        { 
            uint32_t l_283[3][5][4] = {{{4294967287UL,4294967290UL,0xCAB004A2L,4294967287UL},{0xCF7E5AC6L,4294967288UL,0x49682236L,4294967290UL},{4294967288UL,4294967295UL,0x49682236L,0x49682236L},{0xCF7E5AC6L,0xCF7E5AC6L,0xCAB004A2L,1UL},{4294967287UL,0x692239EEL,4294967286UL,4294967290UL}},{{4294967286UL,4294967290UL,4294967288UL,4294967286UL},{0xCF7E5AC6L,4294967290UL,0x11C08D24L,4294967290UL},{4294967290UL,0x692239EEL,0x49682236L,1UL},{0xC77B0BA2L,0xCF7E5AC6L,4294967288UL,0x49682236L},{4294967287UL,4294967295UL,4294967295UL,4294967290UL}},{{4294967287UL,4294967288UL,4294967288UL,4294967287UL},{0xC77B0BA2L,4294967290UL,0x49682236L,4294967288UL},{4294967290UL,4294967295UL,0x11C08D24L,1UL},{0xCF7E5AC6L,0xC77B0BA2L,4294967288UL,1UL},{4294967286UL,4294967295UL,4294967286UL,4294967288UL}}};
            int32_t l_288 = 0L;
            uint32_t l_322 = 0x1D259343L;
            int i, j, k;
            if (l_283[1][0][2])
            { 
                l_288 = (safe_mul_func_uint8_t_u_u(g_249.f2, ((g_197[1].f0.f1 <= (g_197[1].f0.f3 , (safe_lshift_func_uint16_t_u_u((l_283[1][0][2] , g_27), 7)))) >= g_2)));
            }
            else
            { 
                int32_t l_297 = 8L;
                g_22 &= (safe_add_func_int64_t_s_s(((safe_sub_func_uint16_t_u_u(g_197[1].f0.f2, (safe_add_func_uint32_t_u_u((g_249.f4 , 4294967292UL), (safe_add_func_int64_t_s_s((((l_216 , l_297) & l_282[1]) || 0x0165L), 1L)))))) > g_249.f1), (-1L)));
                l_297 = ((((safe_lshift_func_int8_t_s_u(((safe_mod_func_int16_t_s_s((g_196[2] != (((l_282[1] && (safe_sub_func_uint64_t_u_u((g_204 , g_75.f0.f1), g_249.f1))) != g_197[1].f0.f2) | 0x18E9B792L)), g_6)) , g_197[1].f0.f2), 0)) > g_196[3]) < 0xE9F5CC73L) , 0x183A3A17L);
                g_22 = (g_204.f5 , (safe_div_func_int16_t_s_s((l_216 &= g_197[1].f0.f1), l_261)));
            }
            g_249.f2 ^= ((g_249.f0 ^ ((l_323 &= ((((((l_282[0] = (safe_add_func_uint32_t_u_u((((safe_div_func_uint32_t_u_u((g_196[2] = (safe_mul_func_int16_t_s_s((((safe_mod_func_uint16_t_u_u(((safe_lshift_func_int16_t_s_u((safe_sub_func_uint32_t_u_u(g_204.f1, (safe_rshift_func_uint8_t_u_u(((l_241[0] >= g_77[0]) , 1UL), l_282[1])))), g_197[1].f0.f2)) == l_282[1]), l_288)) < l_322) <= g_196[2]), g_197[1].f2))), 0x5291B720L)) || l_175[0][1][0]) || 4294967289UL), l_288))) > 0xD2EF1644AD35E5EDLL) | l_268) <= l_322) >= 1L) , l_198)) != g_197[1].f2)) >= 0x1DDBBDD343419264LL);
        }
    }
    g_75.f0.f2 &= (safe_lshift_func_int8_t_s_s((safe_mod_func_uint8_t_u_u(((((!(!((l_241[0] | (-10L)) >= ((safe_sub_func_int32_t_s_s((l_216 = (safe_div_func_int8_t_s_s((safe_div_func_int16_t_s_s(l_336, (0x29L | l_224))), g_2))), 0xC44B2EB3L)) , l_198)))) <= 0xAD242701AC507ADDLL) != 0x10L) && 0xCBA4C37421E0DFF4LL), (-1L))), g_197[1].f2));
    return l_198;
}



static int32_t  func_11(uint32_t  p_12, uint16_t  p_13)
{ 
    int16_t l_134 = 0xB5CBL;
    int32_t l_137 = 0L;
    int32_t l_138 = 0x8C42DAAAL;
    int32_t l_141[3];
    uint16_t l_142 = 0x6986L;
    uint16_t l_161[2][2][3] = {{{0UL,0UL,0UL},{0xACA1L,0xACA1L,9UL}},{{0UL,0UL,0UL},{0xACA1L,0xACA1L,9UL}}};
    int i, j, k;
    for (i = 0; i < 3; i++)
        l_141[i] = 2L;
    for (g_98 = 3; (g_98 >= 0); g_98 -= 1)
    { 
        int32_t l_126 = 0x9AA43C15L;
        int32_t l_128 = 1L;
        int32_t l_129 = (-1L);
        int32_t l_132 = 0L;
        int32_t l_140 = 0x135B92F1L;
        int i;
        if (g_77[g_98])
        { 
            int16_t l_125 = 3L;
            l_125 = (safe_mod_func_int64_t_s_s(g_26, (-1L)));
            return g_27;
        }
        else
        { 
            int32_t l_127 = 0xE85D9B24L;
            int32_t l_130 = 1L;
            int32_t l_131 = 5L;
            int32_t l_133 = 0x73883CA8L;
            int32_t l_135 = 0x5EDB48BAL;
            int32_t l_136 = 0x2EE7B9A5L;
            int32_t l_139[3];
            uint16_t l_145 = 0UL;
            int i;
            for (i = 0; i < 3; i++)
                l_139[i] = 2L;
            ++l_142;
            for (l_136 = 1; (l_136 >= 0); l_136 -= 1)
            { 
                l_145--;
            }
        }
        for (l_128 = 1; (l_128 >= 0); l_128 -= 1)
        { 
            int32_t l_156[4];
            int32_t l_164 = 0x583ED9FAL;
            int i, j;
            for (i = 0; i < 4; i++)
                l_156[i] = 0xC14BEF02L;
            if (((safe_sub_func_uint8_t_u_u(g_101[l_128][l_128], ((-1L) > (l_129 = (l_141[0] = (g_2 &= (g_101[l_128][g_98] > (((l_137 = ((safe_div_func_int16_t_s_s(g_101[l_128][g_98], g_98)) <= g_19[0][2][2])) == g_101[0][1]) >= 18446744073709551606UL)))))))) >= p_13))
            { 
                int32_t l_155 = 1L;
                if (g_101[l_128][l_128])
                    break;
                l_132 = (safe_mul_func_int16_t_s_s(((((safe_unary_minus_func_uint64_t_u(l_155)) == (((g_22 | l_156[3]) | ((p_12 != g_37) != 65535UL)) , 0L)) == p_13) || l_156[1]), 0x216EL));
                if (g_22)
                    continue;
            }
            else
            { 
                g_77[0] = (safe_sub_func_uint32_t_u_u((g_77[g_98] != 1L), (l_161[1][1][2] < 0UL)));
            }
            l_137 |= (((safe_mul_func_uint16_t_u_u((l_164 = p_13), (safe_mul_func_int16_t_s_s((g_78 |= p_12), g_101[l_128][g_98])))) < (safe_mod_func_uint32_t_u_u((((((p_12 | l_161[1][1][2]) < p_12) & g_2) > g_75.f0.f1) <= p_12), 1UL))) || 0x18E1F83D26D1B1C2LL);
            l_141[2] ^= g_75.f0.f4;
        }
    }
    g_77[1] &= (safe_add_func_int32_t_s_s(g_119, (safe_div_func_uint32_t_u_u(g_75.f1, g_101[1][0]))));
    return l_138;
}



static int16_t  func_14(uint16_t  p_15)
{ 
    int16_t l_21[2];
    int32_t l_23 = 0x92715EE5L;
    int32_t l_25[5][5] = {{1L,0x1A8F1EDDL,0x67B47E0FL,0x67B47E0FL,0x1A8F1EDDL},{(-3L),1L,0x67B47E0FL,1L,1L},{1L,(-3L),1L,0x67B47E0FL,1L},{0x1A8F1EDDL,1L,1L,1L,0x1A8F1EDDL},{1L,1L,(-3L),0x1A8F1EDDL,(-3L)}};
    int i, j;
    for (i = 0; i < 2; i++)
        l_21[i] = 0xE580L;
    for (g_2 = 0; (g_2 != 9); ++g_2)
    { 
        int32_t l_20 = 0x92E3F915L;
        int32_t l_24 = (-1L);
        g_27--;
        if (g_3)
            break;
        l_20 = p_15;
    }
    for (g_6 = 0; (g_6 <= 0); g_6 += 1)
    { 
        uint8_t l_36[5][5] = {{0x83L,0x34L,3UL,0x83L,3UL},{0x83L,0x83L,0xAEL,0x12L,0x25L},{0UL,0x25L,3UL,3UL,0x25L},{0x25L,0x34L,0UL,0x25L,3UL},{0x12L,0x25L,0xAEL,0x25L,0x12L}};
        int i, j;
        for (l_23 = 0; (l_23 >= 0); l_23 -= 1)
        { 
            int i, j;
            l_25[g_6][(l_23 + 2)] = ((-1L) == 0x36L);
            return l_21[(l_23 + 1)];
        }
        g_22 = (((safe_sub_func_uint16_t_u_u(l_25[3][1], p_15)) <= (safe_lshift_func_uint16_t_u_u((1UL == (((((((p_15 >= p_15) | g_6) | 0x71C2L) & l_25[2][2]) , g_3) ^ l_36[3][0]) && 0L)), 5))) <= g_26);
        g_37 ^= ((((0xAEL == (p_15 , g_22)) <= l_25[1][4]) >= l_21[0]) > g_6);
        for (p_15 = 0; (p_15 <= 0); p_15 += 1)
        { 
            return p_15;
        }
    }
    if (func_38((((((((safe_mod_func_int32_t_s_s(p_15, l_25[4][2])) & (safe_sub_func_uint8_t_u_u((safe_add_func_int16_t_s_s((l_23 = (((((-1L) && (safe_div_func_uint64_t_u_u(l_23, l_21[0]))) ^ g_26) , (-7L)) , 0x3044L)), (-7L))), 0xFAL))) ^ p_15) && g_19[0][0][1]) , g_6) < l_25[0][4]) & p_15), l_21[0]))
    { 
        int32_t l_79 = 0x496F1377L;
        for (g_2 = 1; (g_2 <= 4); g_2 += 1)
        { 
            uint8_t l_57[5];
            int i;
            for (i = 0; i < 5; i++)
                l_57[i] = 0x00L;
            for (g_37 = 4; (g_37 >= 0); g_37 -= 1)
            { 
                if (p_15)
                    break;
                return g_27;
            }
            for (p_15 = 0; (p_15 <= 4); p_15 += 1)
            { 
                uint32_t l_56 = 18446744073709551608UL;
                int8_t l_76[1];
                int i, j;
                for (i = 0; i < 1; i++)
                    l_76[i] = 0x1FL;
                l_25[g_2][g_2] = ((l_56 >= (l_57[2] , (safe_div_func_uint64_t_u_u(0x2FBB2F22DDF81C58LL, (+(0x5504L ^ 0x40ACL)))))) != 255UL);
                g_78 &= (g_77[0] = (safe_sub_func_uint64_t_u_u((safe_mod_func_int8_t_s_s((safe_add_func_uint16_t_u_u((p_15 < g_3), ((g_6 = (safe_sub_func_int32_t_s_s(((safe_rshift_func_int8_t_s_u((safe_div_func_int64_t_s_s((safe_mul_func_int8_t_s_s((g_75 , (g_37 = l_76[0])), p_15)), 0xC2FF03E53C530558LL)), 4)) >= 0x29L), p_15))) >= (-1L)))), p_15)), 1L)));
            }
        }
        l_79 = g_77[3];
    }
    else
    { 
        int16_t l_91[1];
        int32_t l_92 = 0x6C195823L;
        int32_t l_104 = 0x9FC9C227L;
        int32_t l_105 = 0xB11E678BL;
        int32_t l_107 = (-4L);
        int32_t l_111 = 0L;
        uint32_t l_112 = 0xBA37D4A0L;
        int i;
        for (i = 0; i < 1; i++)
            l_91[i] = 1L;
        for (g_27 = 0; (g_27 >= 54); g_27 = safe_add_func_uint16_t_u_u(g_27, 6))
        { 
            uint8_t l_93 = 0xB1L;
            int32_t l_99[5][2];
            int8_t l_115[3];
            uint32_t l_116 = 0xD80D5DADL;
            int i, j;
            for (i = 0; i < 5; i++)
            {
                for (j = 0; j < 2; j++)
                    l_99[i][j] = (-3L);
            }
            for (i = 0; i < 3; i++)
                l_115[i] = 0xA2L;
            l_25[1][4] = ((-1L) | ((safe_rshift_func_int16_t_s_u((safe_div_func_uint64_t_u_u(((safe_lshift_func_int8_t_s_s(0x3CL, g_75.f0.f0)) == 0xC3304EDDC8DEE796LL), p_15)), 11)) == 0xB770L));
            for (g_2 = 0; (g_2 != 24); g_2 = safe_add_func_int16_t_s_s(g_2, 3))
            { 
                int32_t l_90 = 1L;
                int32_t l_100 = (-6L);
                int32_t l_106 = (-1L);
                int32_t l_108 = 0x637DDF4FL;
                int32_t l_109 = 0L;
                int32_t l_110 = 3L;
                ++l_93;
                l_100 ^= (safe_add_func_int32_t_s_s(l_91[0], (--g_101[0][2])));
                --l_112;
            }
            l_116++;
        }
    }
    return g_19[0][3][1];
}



static const int32_t  func_38(int16_t  p_39, uint64_t  p_40)
{ 
    uint32_t l_54 = 0x18A3212EL;
    uint8_t l_55 = 254UL;
    g_22 = ((g_2 < 5UL) , ((safe_mul_func_uint16_t_u_u(((((safe_rshift_func_int16_t_s_u((+(g_2 || (p_39 >= 0x337BL))), 7)) && (-1L)) >= l_54) > (-2L)), l_55)) && p_40));
    return g_37;
}





int test_main(void)
{
    int i, j, k;
    int print_hash_value = 0;

    platform_main_begin();
    crc32_gentab();
    func_1();
    transparent_crc(g_2, "g_2", print_hash_value);
    transparent_crc(g_3, "g_3", print_hash_value);
    transparent_crc(g_6, "g_6", print_hash_value);
    for (i = 0; i < 1; i++)
    {
        for (j = 0; j < 4; j++)
        {
            for (k = 0; k < 3; k++)
            {
                transparent_crc(g_19[i][j][k], "g_19[i][j][k]", print_hash_value);

            }
        }
    }
    transparent_crc(g_22, "g_22", print_hash_value);
    transparent_crc(g_26, "g_26", print_hash_value);
    transparent_crc(g_27, "g_27", print_hash_value);
    transparent_crc(g_37, "g_37", print_hash_value);
    transparent_crc(g_75.f0.f0, "g_75.f0.f0", print_hash_value);
    transparent_crc(g_75.f0.f1, "g_75.f0.f1", print_hash_value);
    transparent_crc(g_75.f0.f2, "g_75.f0.f2", print_hash_value);
    transparent_crc(g_75.f0.f3, "g_75.f0.f3", print_hash_value);
    transparent_crc(g_75.f0.f4, "g_75.f0.f4", print_hash_value);
    transparent_crc(g_75.f0.f5, "g_75.f0.f5", print_hash_value);
    transparent_crc(g_75.f1, "g_75.f1", print_hash_value);
    transparent_crc(g_75.f2, "g_75.f2", print_hash_value);
    for (i = 0; i < 4; i++)
    {
        transparent_crc(g_77[i], "g_77[i]", print_hash_value);

    }
    transparent_crc(g_78, "g_78", print_hash_value);
    transparent_crc(g_98, "g_98", print_hash_value);
    for (i = 0; i < 2; i++)
    {
        for (j = 0; j < 4; j++)
        {
            transparent_crc(g_101[i][j], "g_101[i][j]", print_hash_value);

        }
    }
    transparent_crc(g_119, "g_119", print_hash_value);
    for (i = 0; i < 4; i++)
    {
        transparent_crc(g_196[i], "g_196[i]", print_hash_value);

    }
    for (i = 0; i < 5; i++)
    {
        transparent_crc(g_197[i].f0.f0, "g_197[i].f0.f0", print_hash_value);
        transparent_crc(g_197[i].f0.f1, "g_197[i].f0.f1", print_hash_value);
        transparent_crc(g_197[i].f0.f2, "g_197[i].f0.f2", print_hash_value);
        transparent_crc(g_197[i].f0.f3, "g_197[i].f0.f3", print_hash_value);
        transparent_crc(g_197[i].f0.f4, "g_197[i].f0.f4", print_hash_value);
        transparent_crc(g_197[i].f0.f5, "g_197[i].f0.f5", print_hash_value);
        transparent_crc(g_197[i].f1, "g_197[i].f1", print_hash_value);
        transparent_crc(g_197[i].f2, "g_197[i].f2", print_hash_value);

    }
    transparent_crc(g_204.f0, "g_204.f0", print_hash_value);
    transparent_crc(g_204.f1, "g_204.f1", print_hash_value);
    transparent_crc(g_204.f2, "g_204.f2", print_hash_value);
    transparent_crc(g_204.f3, "g_204.f3", print_hash_value);
    transparent_crc(g_204.f4, "g_204.f4", print_hash_value);
    transparent_crc(g_204.f5, "g_204.f5", print_hash_value);
    transparent_crc(g_228, "g_228", print_hash_value);
    transparent_crc(g_249.f0, "g_249.f0", print_hash_value);
    transparent_crc(g_249.f1, "g_249.f1", print_hash_value);
    transparent_crc(g_249.f2, "g_249.f2", print_hash_value);
    transparent_crc(g_249.f3, "g_249.f3", print_hash_value);
    transparent_crc(g_249.f4, "g_249.f4", print_hash_value);
    transparent_crc(g_249.f5, "g_249.f5", print_hash_value);
    return (int)(crc32_context ^ 0xFFFFFFFFUL);
}
