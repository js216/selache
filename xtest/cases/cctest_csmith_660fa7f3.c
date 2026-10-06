// SPDX-License-Identifier: GPL-3.0
// cctest_csmith_660fa7f3.c --- cctest case csmith_660fa7f3 (csmith seed 1712302067)
// Copyright (c) 2026 Jakob Kastelic

/* @expect 0xf5f4c093 */
/* @exp_ticks 0x1954 */
/* @sim_err 7.47 */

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

// Options:   -s 1712302067 -o /tmp/csmith_gen__z3hyg8_/csmith.c --concise --no-volatiles --no-volatile-pointers --no-bitfields --max-funcs 8 --max-block-size 5 --max-block-depth 4 --max-expr-complexity 8 --max-array-dim 3 --max-array-len-per-dim 7 --max-struct-fields 8 --max-union-fields 5

static long __undefined;


union U0 {
   int32_t  f0;
   int32_t  f1;
   int8_t  f2;
   const int32_t  f3;
   int32_t  f4;
};


static int32_t g_3 = 7L;
static int8_t g_10 = 0L;
static int64_t g_11 = 0xBFB3A4DF6F97812ALL;
static uint8_t g_12 = 1UL;
static union U0 g_19 = {0xCC1DAB97L};
static uint32_t g_33 = 0x278EE3F2L;
static uint64_t g_43 = 0x32DE9E5A9390DFC1LL;
static uint32_t g_71 = 18446744073709551615UL;
static int32_t g_77 = 0x0B51ECDEL;
static int32_t g_91[2] = {1L,1L};
static int16_t g_112 = (-6L);
static const int64_t *g_163[5] = {&g_11,&g_11,&g_11,&g_11,&g_11};
static const int64_t **g_162 = &g_163[3];
static uint16_t g_188 = 65531UL;
static int64_t **g_195 = (void*)0;
static int32_t **g_209 = (void*)0;
static uint64_t g_225 = 0x3E8FD49B2E1E5971LL;
static uint8_t *g_237 = &g_12;
static int32_t ***g_246[6][5][4] = {{{(void*)0,(void*)0,&g_209,&g_209},{&g_209,(void*)0,&g_209,&g_209},{&g_209,&g_209,(void*)0,(void*)0},{(void*)0,(void*)0,&g_209,&g_209},{&g_209,&g_209,&g_209,&g_209}},{{&g_209,&g_209,&g_209,&g_209},{&g_209,&g_209,&g_209,&g_209},{&g_209,&g_209,&g_209,&g_209},{(void*)0,(void*)0,&g_209,(void*)0},{&g_209,&g_209,&g_209,&g_209}},{{(void*)0,&g_209,(void*)0,&g_209},{(void*)0,(void*)0,&g_209,(void*)0},{&g_209,(void*)0,&g_209,(void*)0},{&g_209,(void*)0,&g_209,&g_209},{(void*)0,(void*)0,(void*)0,(void*)0}},{{(void*)0,&g_209,&g_209,(void*)0},{&g_209,(void*)0,(void*)0,&g_209},{(void*)0,&g_209,&g_209,(void*)0},{&g_209,&g_209,&g_209,(void*)0},{&g_209,&g_209,(void*)0,(void*)0}},{{(void*)0,&g_209,(void*)0,(void*)0},{(void*)0,&g_209,&g_209,&g_209},{&g_209,(void*)0,(void*)0,(void*)0},{(void*)0,&g_209,(void*)0,(void*)0},{&g_209,(void*)0,&g_209,&g_209}},{{(void*)0,(void*)0,&g_209,(void*)0},{(void*)0,(void*)0,&g_209,(void*)0},{(void*)0,(void*)0,&g_209,&g_209},{&g_209,&g_209,(void*)0,&g_209},{(void*)0,&g_209,(void*)0,(void*)0}}};
static int32_t ****g_245 = &g_246[3][3][1];
static int32_t ** const **g_361 = (void*)0;
static int32_t ** const ***g_360 = &g_361;
static union U0 g_381[4][5] = {{{9L},{0x187C0E5AL},{0x187C0E5AL},{9L},{0xA6011741L}},{{9L},{0x187C0E5AL},{0x187C0E5AL},{9L},{0xA6011741L}},{{9L},{0x187C0E5AL},{0x187C0E5AL},{9L},{0xA6011741L}},{{9L},{0x187C0E5AL},{0x187C0E5AL},{9L},{0xA6011741L}}};
static uint32_t g_405 = 0xDFD85E0CL;
static uint64_t *g_431 = (void*)0;
static int64_t g_451[7] = {0x2AF2EB48A3ACB9FELL,0x2AF2EB48A3ACB9FELL,0x2AF2EB48A3ACB9FELL,0x2AF2EB48A3ACB9FELL,0x2AF2EB48A3ACB9FELL,0x2AF2EB48A3ACB9FELL,0x2AF2EB48A3ACB9FELL};
static int32_t ***g_472 = &g_209;
static int16_t *g_519 = &g_112;
static int16_t **g_650 = &g_519;
static int64_t *g_669 = (void*)0;
static int64_t * const *g_668 = &g_669;
static int64_t * const **g_667 = &g_668;
static int64_t * const ***g_666 = &g_667;
static int64_t g_672 = 6L;
static const uint64_t g_724 = 0x3094A6A2D686E015LL;
static const uint64_t g_725[5][3] = {{0x89A82484698BA326LL,0x89A82484698BA326LL,18446744073709551615UL},{0UL,18446744073709551615UL,18446744073709551615UL},{18446744073709551615UL,0UL,9UL},{0UL,0UL,0UL},{0x89A82484698BA326LL,18446744073709551615UL,9UL}};
static const uint64_t g_726 = 18446744073709551613UL;
static const uint64_t * const g_723[6] = {&g_726,&g_726,&g_724,&g_726,&g_726,&g_724};
static const uint64_t * const *g_722 = &g_723[1];
static const uint64_t * const **g_721 = &g_722;
static int64_t g_816 = 9L;
static const uint32_t g_867 = 18446744073709551615UL;
static int16_t g_933 = (-10L);
static uint16_t g_946 = 0x704BL;
static uint8_t g_982 = 0x97L;
static uint8_t g_987[6] = {5UL,5UL,5UL,5UL,5UL,5UL};
static uint64_t g_1008 = 1UL;
static uint32_t **g_1038 = (void*)0;
static int8_t *** const *g_1091 = (void*)0;
static int32_t *g_1093[2][3] = {{&g_381[0][4].f4,&g_381[0][4].f4,&g_381[0][4].f4},{&g_381[0][4].f4,&g_381[0][4].f4,&g_381[0][4].f4}};
static uint32_t ***g_1153 = &g_1038;
static uint32_t ****g_1152 = &g_1153;
static uint16_t g_1246 = 65535UL;
static union U0 g_1342 = {0x234E1AB1L};
static union U0 *g_1341 = &g_1342;
static int16_t g_1361 = 1L;
static int8_t g_1402 = (-1L);



static uint64_t  func_1(void);
static int32_t  func_15(union U0  p_16, int8_t  p_17, int32_t * p_18);
static int32_t * func_20(int32_t * p_21, uint64_t  p_22, int64_t  p_23, uint32_t  p_24);
static int32_t * func_25(uint32_t  p_26, int32_t * p_27, uint32_t  p_28, int32_t * p_29, uint64_t  p_30);
static int32_t * func_36(const uint32_t * const  p_37);
static const uint32_t * const  func_38(uint64_t  p_39, const int16_t  p_40, uint32_t * p_41);
static int16_t  func_46(uint64_t * p_47);
static int32_t *** func_50(int8_t  p_51, int32_t ** p_52);




static uint64_t  func_1(void)
{ 
    int32_t *l_2 = &g_3;
    int32_t *l_4 = &g_3;
    int32_t *l_5 = &g_3;
    int32_t *l_6 = &g_3;
    int32_t *l_7 = &g_3;
    int32_t *l_8 = &g_3;
    int32_t *l_9[2][7][3] = {{{&g_3,&g_3,&g_3},{&g_3,&g_3,&g_3},{&g_3,&g_3,&g_3},{&g_3,&g_3,&g_3},{&g_3,&g_3,&g_3},{&g_3,&g_3,&g_3},{&g_3,&g_3,&g_3}},{{&g_3,&g_3,&g_3},{&g_3,&g_3,&g_3},{&g_3,&g_3,&g_3},{&g_3,&g_3,&g_3},{&g_3,&g_3,&g_3},{&g_3,&g_3,&g_3},{&g_3,&g_3,&g_3}}};
    uint32_t *l_31 = (void*)0;
    uint32_t *l_32[5];
    uint64_t *l_42 = &g_43;
    const uint32_t *l_866[1][6] = {{(void*)0,(void*)0,(void*)0,(void*)0,(void*)0,(void*)0}};
    const uint32_t **l_865 = &l_866[0][4];
    int32_t *l_1084 = &g_19.f1;
    uint32_t l_1085 = 18446744073709551615UL;
    int32_t **l_1094[4][7] = {{&l_6,&l_6,&l_6,&l_1084,&l_5,&l_6,&l_5},{&l_1084,(void*)0,(void*)0,&l_1084,&l_7,&l_9[1][1][0],&l_1084},{&l_9[1][1][0],&l_5,&l_7,&l_7,&l_5,&l_9[1][1][0],(void*)0},{&l_5,&l_1084,&l_6,&l_7,&l_7,&l_6,&l_1084}};
    int32_t *l_1095 = &g_3;
    int32_t l_1096 = (-6L);
    int32_t *l_1388 = &g_1342.f4;
    int i, j, k;
    for (i = 0; i < 5; i++)
        l_32[i] = &g_33;
    ++g_12;
    (*l_5) = func_15(g_19, g_19.f0, (l_1388 = func_20((l_1095 = func_25((g_33++), func_36(((*l_865) = func_38(((*l_42)--), (g_12 , func_46(l_42)), l_9[1][1][0]))), g_946, l_1084, l_1085)), (**g_722), l_1096, g_381[0][4].f0)));
    return (*l_2);
}



static int32_t  func_15(union U0  p_16, int8_t  p_17, int32_t * p_18)
{ 
    int32_t l_1389 = 0x90856BB4L;
    int16_t *l_1400 = &g_933;
    int16_t * const l_1401 = &g_1361;
    int32_t **l_1403 = &g_1093[1][0];
    uint32_t l_1410[4][1] = {{4294967292UL},{0x2441FB65L},{4294967292UL},{0x2441FB65L}};
    uint16_t *l_1411 = &g_946;
    uint16_t *l_1418 = (void*)0;
    uint16_t *l_1419[1][2];
    int32_t l_1420 = 0xC829FAC2L;
    uint64_t ***l_1426[3];
    uint64_t ****l_1425 = &l_1426[1];
    uint64_t l_1427 = 0x7125918A2BD8DDFBLL;
    uint8_t *l_1436 = &g_987[2];
    int32_t l_1437 = 0L;
    int i, j;
    for (i = 0; i < 1; i++)
    {
        for (j = 0; j < 2; j++)
            l_1419[i][j] = &g_188;
    }
    for (i = 0; i < 3; i++)
        l_1426[i] = (void*)0;
    p_16.f4 = ((*p_18) = 0xD681960BL);
    (*l_1403) = func_25((((l_1389 | (((p_16.f0 != ((((safe_rshift_func_int8_t_s_u((-7L), 4)) > (0xBD9116EEL > ((safe_add_func_uint8_t_u_u((((safe_sub_func_uint8_t_u_u(p_16.f1, (safe_add_func_int8_t_s_s(p_16.f0, (((*p_18) = (safe_lshift_func_uint16_t_u_u(((((l_1400 = (*g_650)) == l_1401) != l_1389) > 0x0AL), 2))) > p_16.f1))))) || p_16.f3) < l_1389), 0x18L)) , 1L))) ^ p_16.f2) | l_1389)) ^ 0xD6L) , g_1402)) && 0x8B191E07135D8577LL) < l_1389), p_18, l_1389, p_18, l_1389);
    (*l_1403) = func_25(p_16.f4, func_20((*l_1403), (**g_722), (**l_1403), (safe_add_func_uint32_t_u_u(((l_1420 = (safe_lshift_func_int8_t_s_u((safe_lshift_func_uint16_t_u_s((l_1410[1][0] < (((*l_1411)++) >= (safe_mod_func_uint8_t_u_u(((p_16.f0 ^ ((p_17 >= 4294967295UL) && (**g_162))) == 0L), p_16.f4)))), 7)), (**l_1403)))) , 5UL), (-6L)))), p_16.f2, p_18, p_16.f0);
    l_1437 ^= ((((safe_sub_func_uint32_t_u_u(g_1342.f3, (&g_721 != l_1425))) <= l_1427) < ((safe_sub_func_uint8_t_u_u(((*g_237)++), 255UL)) == (safe_rshift_func_int8_t_s_s((!(~((((**l_1403) = (p_16.f4 >= ((*l_1436) |= p_16.f0))) ^ p_16.f0) && 9L))), l_1420)))) >= l_1410[1][0]);
    (**l_1403) = (g_982 & (safe_div_func_int8_t_s_s(p_17, 7L)));
    return (*p_18);
}



static int32_t * func_20(int32_t * p_21, uint64_t  p_22, int64_t  p_23, uint32_t  p_24)
{ 
    uint8_t **l_1107[4][5] = {{&g_237,&g_237,&g_237,&g_237,&g_237},{&g_237,&g_237,&g_237,&g_237,&g_237},{(void*)0,&g_237,(void*)0,&g_237,(void*)0},{&g_237,&g_237,&g_237,&g_237,&g_237}};
    uint8_t ***l_1108 = &l_1107[1][0];
    uint8_t **l_1110 = &g_237;
    uint8_t ***l_1109 = &l_1110;
    uint16_t *l_1120[1];
    int32_t l_1128 = 0x13F03034L;
    int32_t l_1129[7] = {0x39DEA5A6L,0xDA395440L,0xDA395440L,0x39DEA5A6L,0xDA395440L,0xDA395440L,0x39DEA5A6L};
    uint32_t *l_1130 = &g_405;
    const uint64_t l_1131 = 0x5939CE830A020286LL;
    int32_t l_1135 = 8L;
    int16_t ***l_1161 = &g_650;
    int64_t *l_1187 = &g_11;
    uint16_t l_1228 = 0UL;
    int32_t l_1318 = 0x5AB28FF4L;
    int32_t *l_1337 = &g_381[0][4].f0;
    int32_t *l_1338 = &g_91[0];
    union U0 l_1372 = {0L};
    uint16_t l_1383[5][1][2] = {{{0x31D1L,0x31D1L}},{{0x31D1L,0x31D1L}},{{0x31D1L,0x31D1L}},{{0x31D1L,0x31D1L}},{{0x31D1L,0x31D1L}}};
    int i, j, k;
    for (i = 0; i < 1; i++)
        l_1120[i] = &g_946;
    if ((safe_add_func_uint32_t_u_u((safe_lshift_func_uint8_t_u_u((safe_mod_func_uint8_t_u_u((safe_rshift_func_uint16_t_u_s(((safe_rshift_func_uint8_t_u_s((((*l_1108) = l_1107[0][2]) == ((*l_1109) = (void*)0)), (((((((*l_1130) = ((~(**g_722)) ^ ((((safe_add_func_int16_t_s_s(((safe_mul_func_int16_t_s_s(((safe_add_func_uint8_t_u_u((safe_mul_func_uint16_t_u_u((l_1120[0] != l_1120[0]), ((safe_add_func_int32_t_s_s(((safe_mul_func_uint16_t_u_u((~(safe_mod_func_int32_t_s_s((*p_21), l_1128))), 1UL)) , 0x32F0936FL), l_1128)) >= 0xC4L))), l_1128)) || g_405), g_19.f2)) <= l_1129[1]), g_381[0][4].f2)) | l_1129[0]) == (**g_650)) & 0x1744BED3824DD2DALL))) != (*p_21)) > 0xA097233BL) , 0xE7803E38L) <= l_1131) != 4294967295UL))) | l_1129[1]), 9)), p_24)), 4)), g_725[2][1])))
    { 
        int32_t *l_1132 = &g_381[0][4].f4;
        return l_1132;
    }
    else
    { 
        int32_t l_1138 = 0xE9BFF965L;
        int8_t *l_1141 = (void*)0;
        int8_t **l_1140[6][4] = {{&l_1141,&l_1141,&l_1141,&l_1141},{&l_1141,&l_1141,&l_1141,&l_1141},{&l_1141,&l_1141,&l_1141,&l_1141},{&l_1141,&l_1141,&l_1141,&l_1141},{&l_1141,&l_1141,&l_1141,&l_1141},{&l_1141,&l_1141,&l_1141,&l_1141}};
        int8_t ***l_1139[5] = {&l_1140[3][3],&l_1140[3][3],&l_1140[3][3],&l_1140[3][3],&l_1140[3][3]};
        int8_t ****l_1142 = &l_1139[3];
        uint64_t ***l_1151 = (void*)0;
        uint8_t l_1186 = 0xA4L;
        int32_t l_1190[5] = {0L,0L,0L,0L,0L};
        const int16_t l_1277 = 7L;
        uint8_t l_1363 = 0x00L;
        int i, j;
        l_1135 ^= ((safe_sub_func_int32_t_s_s((*p_21), 0xC81AAF89L)) || l_1128);
        l_1138 = ((*p_21) = (safe_lshift_func_int8_t_s_u(l_1129[1], 7)));
        (*l_1142) = l_1139[3];
        for (g_43 = 12; (g_43 < 10); g_43 = safe_sub_func_int8_t_s_s(g_43, 1))
        { 
            uint16_t l_1145 = 0x234CL;
            int32_t *l_1148 = (void*)0;
            uint64_t **l_1163[5];
            int64_t *l_1188 = &g_451[3];
            int32_t l_1198 = 1L;
            int64_t ****l_1202 = (void*)0;
            int64_t *****l_1201 = &l_1202;
            uint32_t l_1358 = 0xB3410882L;
            int32_t l_1380 = 1L;
            int i;
            for (i = 0; i < 5; i++)
                l_1163[i] = &g_431;
        }
    }
    return p_21;
}



static int32_t * func_25(uint32_t  p_26, int32_t * p_27, uint32_t  p_28, int32_t * p_29, uint64_t  p_30)
{ 
    int8_t *l_1089[5] = {&g_10,&g_10,&g_10,&g_10,&g_10};
    int8_t **l_1088 = &l_1089[0];
    int8_t ***l_1087[1];
    int8_t *** const *l_1086 = &l_1087[0];
    int8_t *** const **l_1090 = (void*)0;
    int32_t l_1092 = 0xB8438114L;
    int i;
    for (i = 0; i < 1; i++)
        l_1087[i] = &l_1088;
    g_1091 = l_1086;
    l_1092 = (*p_29);
    return g_1093[1][2];
}



static int32_t * func_36(const uint32_t * const  p_37)
{ 
    int64_t l_871 = 0xAA1B63A391691B46LL;
    uint32_t *l_872 = &g_405;
    int32_t l_873 = 0x126E3D34L;
    int8_t l_919[1][5][4] = {{{0x57L,0x85L,0x57L,0x85L},{0x57L,0x85L,0x57L,0x85L},{0x57L,0x85L,0x57L,0x85L},{0x57L,0x85L,0x57L,0x85L},{0x57L,0x85L,0x57L,0x85L}}};
    uint8_t *l_966 = &g_12;
    int32_t l_985 = 0x8E0588D8L;
    int32_t *l_996 = &g_91[0];
    int32_t l_1024 = (-1L);
    int32_t l_1026 = 4L;
    int32_t l_1027[1][6] = {{(-1L),0x06463D33L,(-1L),(-1L),0x06463D33L,(-1L)}};
    int32_t l_1030 = 0x90E6263CL;
    uint32_t *l_1037 = &g_71;
    uint32_t **l_1036[2][5] = {{(void*)0,(void*)0,&l_1037,&l_1037,&l_1037},{(void*)0,(void*)0,&l_1037,&l_1037,&l_1037}};
    uint64_t *l_1081 = &g_43;
    int32_t *l_1083 = &g_381[0][4].f1;
    int i, j, k;
    if ((l_873 = (~(!(+((*l_872) = l_871))))))
    { 
        int32_t *l_874 = &g_91[0];
        union U0 *l_875 = (void*)0;
        union U0 *l_877 = (void*)0;
        union U0 **l_876 = &l_877;
        l_874 = &l_873;
        l_873 |= (l_875 == ((*l_876) = (g_381[0][4] , &g_381[0][4])));
    }
    else
    { 
        int8_t l_878 = 0x6BL;
        int32_t *l_882 = &g_3;
        int32_t **l_881 = &l_882;
        int32_t *l_957 = &g_381[0][4].f1;
        int64_t ***l_970 = (void*)0;
        int64_t ****l_969 = &l_970;
        uint16_t l_1018 = 65532UL;
        int32_t l_1022 = 0x0A42B8A6L;
        int32_t l_1025 = 0xF2939362L;
        int32_t l_1028[7] = {(-1L),(-1L),(-3L),(-1L),(-1L),(-3L),(-1L)};
        int32_t l_1029 = (-1L);
        int i;
        (**l_881) = ((l_878 , (l_873 && l_871)) <= (((**g_650) = ((safe_sub_func_uint8_t_u_u((*g_237), 0xC3L)) , (**g_650))) < ((*g_472) != l_881)));
        for (g_816 = 1; (g_816 != (-26)); g_816 = safe_sub_func_uint16_t_u_u(g_816, 3))
        { 
            uint32_t l_904 = 0x1509EEECL;
            int64_t l_905 = 0xBAC495AC9526033DLL;
            int32_t *l_906 = &g_381[0][4].f4;
            const int8_t l_917 = (-1L);
            int32_t l_920 = 0L;
            int32_t *****l_954[3];
            int32_t *l_956[4][2][1] = {{{&l_873},{&g_3}},{{&l_873},{&l_873}},{{&g_3},{&l_873}},{{&l_873},{&g_3}}};
            int i, j, k;
            for (i = 0; i < 3; i++)
                l_954[i] = &g_245;
        }
        if ((0x8A673B43906A672CLL > (**g_162)))
        { 
            uint32_t l_997 = 0x78576484L;
            int32_t *l_1000 = &g_19.f1;
            ++l_997;
            return l_1000;
        }
        else
        { 
            uint32_t l_1017[2];
            int32_t l_1019 = 0xBE6827AEL;
            int32_t *l_1021[1];
            int16_t l_1039 = 0x9C43L;
            uint32_t l_1045 = 1UL;
            int32_t *l_1056 = (void*)0;
            int i;
            for (i = 0; i < 2; i++)
                l_1017[i] = 0x17C6DA42L;
            for (i = 0; i < 1; i++)
                l_1021[i] = &g_91[0];
            for (l_985 = 0; l_985 < 6; l_985 += 1)
            {
                for (g_43 = 0; g_43 < 5; g_43 += 1)
                {
                    for (g_982 = 0; g_982 < 4; g_982 += 1)
                    {
                        g_246[l_985][g_43][g_982] = &g_209;
                    }
                }
            }
            for (l_985 = (-24); (l_985 != (-6)); l_985 = safe_add_func_uint8_t_u_u(l_985, 6))
            { 
                int8_t *l_1007 = &l_919[0][2][3];
                int32_t l_1016 = 1L;
                int32_t l_1023[4][3][7] = {{{1L,0L,2L,0L,1L,2L,0xAC324E22L},{3L,8L,0xEE5E5F08L,1L,0xEE5E5F08L,8L,3L},{7L,0xAC324E22L,0x9CF180D4L,0x88CD3D32L,0xAC324E22L,0x88CD3D32L,0x9CF180D4L}},{{3L,1L,(-2L),0x1F6AD28FL,(-6L),0L,(-6L)},{1L,0x9CF180D4L,0x9CF180D4L,1L,0x88CD3D32L,0x0A1BCE85L,0x9CF180D4L},{0xD42F6B5EL,(-1L),0xD21D941BL,0xACB6FCFEL,0xEE5E5F08L,0x3CC771C9L,(-2L)}},{{0x88CD3D32L,0x9CF180D4L,0xAC324E22L,7L,7L,0xAC324E22L,0x9CF180D4L},{0xEE5E5F08L,0L,0xD42F6B5EL,(-1L),0xD21D941BL,0xACB6FCFEL,0xEE5E5F08L},{0x0A1BCE85L,0x9CF180D4L,0x0A1BCE85L,0xF53F9E0FL,0x9CF180D4L,2L,2L}},{{0L,(-1L),3L,(-1L),0L,1L,0xDE5945EBL},{7L,2L,0xF53F9E0FL,7L,0xF53F9E0FL,2L,7L},{0xD42F6B5EL,(-1L),(-2L),0xACB6FCFEL,0xDE5945EBL,0xACB6FCFEL,(-2L)}}};
                uint32_t l_1031[3];
                int i, j, k;
                for (i = 0; i < 3; i++)
                    l_1031[i] = 1UL;
                l_1019 &= ((**l_881) , (((safe_sub_func_uint64_t_u_u(((safe_add_func_int64_t_s_s((((*l_1007) = ((void*)0 != &g_650)) , ((g_1008 , (safe_rshift_func_uint16_t_u_u((safe_sub_func_int8_t_s_s(((~(((*g_237) = ((*l_882) ^ (safe_lshift_func_uint16_t_u_u(g_451[3], 12)))) < ((l_1016 != (**g_650)) & l_1017[0]))) < (*l_957)), 6L)), l_1018))) != 0xA39AC1063741E861LL)), l_1016)) <= 0xB4L), (*l_996))) > (**l_881)) & (-1L)));
                for (g_225 = 0; (g_225 <= 6); g_225 += 1)
                { 
                    int32_t *l_1020 = &l_873;
                    return l_1021[0];
                }
                if (l_1016)
                    break;
                l_1031[2]++;
            }
            for (l_1030 = 0; (l_1030 != (-4)); --l_1030)
            { 
                int32_t l_1040 = 8L;
                int32_t l_1041 = 0xCA6A94E1L;
                int16_t l_1042 = 0x47C3L;
                int32_t l_1043 = 3L;
                int32_t l_1044[7][6] = {{1L,0xB7EDBCEEL,1L,0xFCC95762L,8L,0xD359BEE5L},{0L,0x2615DE14L,(-1L),0x4B14469CL,3L,8L},{1L,0x2C5F1D81L,0xFCC95762L,0x4B14469CL,0x4B14469CL,0xFCC95762L},{0L,0L,0xB7EDBCEEL,0xFCC95762L,(-1L),1L},{1L,0x859A0DDAL,0L,0x2C5F1D81L,0x2615DE14L,0xB7EDBCEEL},{(-1L),1L,0L,1L,0L,1L},{3L,1L,0xB7EDBCEEL,0xC435EE16L,1L,0xFCC95762L}};
                uint8_t **l_1051 = &g_237;
                uint8_t ***l_1050 = &l_1051;
                int i, j;
                g_1038 = l_1036[1][4];
                --l_1045;
                for (g_12 = (-26); (g_12 != 11); ++g_12)
                { 
                    uint8_t ****l_1052 = &l_1050;
                    uint8_t ***l_1054 = &l_1051;
                    uint8_t ****l_1053 = &l_1054;
                    int32_t *l_1055 = &l_1026;
                    (*l_1053) = ((*l_1052) = l_1050);
                    return l_1056;
                }
            }
        }
        for (g_77 = 0; (g_77 <= 18); g_77 = safe_add_func_uint64_t_u_u(g_77, 7))
        { 
            uint32_t l_1059 = 0UL;
            uint32_t ***l_1061 = &g_1038;
            uint32_t ****l_1060 = &l_1061;
            int32_t **l_1082 = &l_996;
            l_1059 |= (**l_881);
            (*l_1060) = &g_1038;
        }
    }
    return l_1083;
}



static const uint32_t * const  func_38(uint64_t  p_39, const int16_t  p_40, uint32_t * p_41)
{ 
    uint32_t *l_53 = (void*)0;
    int32_t *l_55 = &g_19.f0;
    int32_t **l_54 = &l_55;
    int32_t ****l_475 = &g_246[3][3][1];
    int32_t l_476 = 0xD181F86EL;
    int32_t l_480 = 0x1DB51FF0L;
    int32_t l_481[1][1][4];
    int64_t l_485 = 0xC21A81BED6979E64LL;
    uint8_t l_486 = 0x7CL;
    uint8_t **l_501[7][2][4] = {{{&g_237,&g_237,&g_237,&g_237},{&g_237,&g_237,&g_237,&g_237}},{{&g_237,&g_237,(void*)0,&g_237},{&g_237,&g_237,&g_237,&g_237}},{{&g_237,&g_237,&g_237,&g_237},{&g_237,&g_237,&g_237,(void*)0}},{{&g_237,&g_237,(void*)0,(void*)0},{&g_237,&g_237,&g_237,&g_237}},{{&g_237,&g_237,&g_237,&g_237},{&g_237,&g_237,(void*)0,&g_237}},{{&g_237,&g_237,&g_237,&g_237},{&g_237,&g_237,&g_237,&g_237}},{{&g_237,&g_237,&g_237,(void*)0},{&g_237,&g_237,(void*)0,(void*)0}}};
    uint32_t l_515 = 18446744073709551615UL;
    int16_t *l_516[2][2][1] = {{{&g_112},{(void*)0}},{{&g_112},{(void*)0}}};
    uint64_t l_521 = 18446744073709551615UL;
    union U0 l_605[2][4][5] = {{{{0xD1E4E5A1L},{0xABCCB8AFL},{0x5E5504C8L},{1L},{1L}},{{0x9FB4B34CL},{0xD4872543L},{0x9FB4B34CL},{0x32155D66L},{0xD4872543L}},{{1L},{0x89309396L},{0x09C6D09EL},{1L},{0x09C6D09EL}},{{8L},{8L},{0xCBBE0C8AL},{0xD4872543L},{0L}}},{{{0xFE4116C0L},{0xD1E4E5A1L},{0x09C6D09EL},{0x09C6D09EL},{0xD1E4E5A1L}},{{0L},{-1L},{0x9FB4B34CL},{0L},{0x32155D66L}},{{0xABCCB8AFL},{0xD1E4E5A1L},{0x5E5504C8L},{0xD1E4E5A1L},{0xABCCB8AFL}},{{0x9FB4B34CL},{8L},{-1L},{0xE7E4A89CL},{0x9FB4B34CL}}}};
    int64_t l_610[2][1];
    int64_t ***l_629 = &g_195;
    int32_t *l_674 = &l_605[1][1][1].f4;
    int64_t ***l_690 = &g_195;
    uint64_t * const * const l_737 = &g_431;
    uint64_t * const * const *l_736 = &l_737;
    int8_t *l_837 = &g_19.f2;
    int32_t l_847 = 0x22EB426CL;
    int i, j, k;
    for (i = 0; i < 1; i++)
    {
        for (j = 0; j < 1; j++)
        {
            for (k = 0; k < 4; k++)
                l_481[i][j][k] = 7L;
        }
    }
    for (i = 0; i < 2; i++)
    {
        for (j = 0; j < 1; j++)
            l_610[i][j] = 6L;
    }
    return p_41;
}



static int16_t  func_46(uint64_t * p_47)
{ 
    int32_t *l_49 = &g_19.f0;
    int32_t **l_48 = &l_49;
    (*l_48) = (void*)0;
    return g_19.f0;
}



static int32_t *** func_50(int8_t  p_51, int32_t ** p_52)
{ 
    uint32_t *l_70 = &g_71;
    uint32_t *l_73 = (void*)0;
    const int32_t l_76 = 0x2E34EF9DL;
    int32_t l_88 = 1L;
    int32_t l_101[6][4][3] = {{{4L,4L,4L},{0x12D56B38L,0x12D56B38L,0x12D56B38L},{4L,4L,4L},{0x12D56B38L,0x12D56B38L,0x12D56B38L}},{{4L,4L,4L},{0x12D56B38L,0x12D56B38L,0x12D56B38L},{4L,4L,4L},{0x12D56B38L,0x12D56B38L,0x12D56B38L}},{{4L,4L,4L},{0x12D56B38L,0x12D56B38L,0x12D56B38L},{4L,4L,4L},{0x12D56B38L,0x12D56B38L,0x12D56B38L}},{{4L,4L,4L},{0x12D56B38L,0x12D56B38L,0x12D56B38L},{4L,4L,4L},{0x12D56B38L,0x12D56B38L,0x12D56B38L}},{{4L,4L,4L},{0x12D56B38L,0x12D56B38L,0x12D56B38L},{4L,4L,4L},{0x12D56B38L,0x12D56B38L,0x12D56B38L}},{{4L,4L,4L},{0x12D56B38L,0x12D56B38L,0x12D56B38L},{4L,4L,4L},{0x12D56B38L,0x12D56B38L,0x12D56B38L}}};
    int16_t l_194[5][2][1];
    int32_t *l_210 = &g_91[0];
    union U0 l_262 = {0L};
    int16_t l_296[2];
    const int64_t *l_340 = &g_11;
    int32_t ** const ***l_363[6] = {&g_361,&g_361,&g_361,&g_361,&g_361,&g_361};
    int32_t ***l_470 = (void*)0;
    int i, j, k;
    for (i = 0; i < 5; i++)
    {
        for (j = 0; j < 2; j++)
        {
            for (k = 0; k < 1; k++)
                l_194[i][j][k] = (-10L);
        }
    }
    for (i = 0; i < 2; i++)
        l_296[i] = (-8L);
    for (g_43 = 20; (g_43 != 29); ++g_43)
    { 
        union U0 l_72 = {1L};
        int32_t l_103[2];
        uint64_t *l_126 = &g_43;
        uint32_t l_146 = 0UL;
        int32_t l_265[3][6] = {{0xB9F2EA3BL,1L,0xB9F2EA3BL,0x5D67E5EBL,0x5D67E5EBL,0xB9F2EA3BL},{0x1CD13059L,0x1CD13059L,0x5D67E5EBL,0xB2CFD714L,0x5D67E5EBL,0x1CD13059L},{0x5D67E5EBL,1L,0xB2CFD714L,0xB2CFD714L,1L,0x5D67E5EBL}};
        int32_t l_300 = 0xAB79A35BL;
        int16_t l_336 = 0x04ADL;
        uint8_t l_342 = 0xBDL;
        const uint64_t l_352 = 9UL;
        int i, j;
        for (i = 0; i < 2; i++)
            l_103[i] = 0xA5920033L;
        if ((safe_unary_minus_func_uint64_t_u((((-1L) >= (+((safe_mod_func_int32_t_s_s(((safe_add_func_int8_t_s_s((g_77 = (safe_mul_func_uint16_t_u_u(((((safe_add_func_uint16_t_u_u(((p_51 < (l_70 != (l_73 = (l_72 , (g_12 , (void*)0))))) == (safe_lshift_func_int8_t_s_s((g_10 &= (p_51 < p_51)), g_19.f3))), g_71)) , p_51) >= (-1L)) == l_76), p_51))), g_19.f0)) ^ 0x6EL), 0x95E148CBL)) == 1UL))) & g_19.f3))))
        { 
            uint64_t *l_84 = &g_43;
            uint8_t *l_86 = (void*)0;
            uint8_t *l_87[2][5];
            int32_t *l_89 = (void*)0;
            int32_t *l_90 = &g_91[0];
            int32_t l_102 = 0x1A3E7089L;
            int32_t l_104[1][2];
            uint32_t l_105 = 0x90F2B86DL;
            int64_t l_121 = 0x2351F18F27B0CF0CLL;
            int32_t **l_127 = &l_89;
            const int64_t **l_160 = (void*)0;
            uint32_t l_205 = 0xAFA950DAL;
            int i, j;
            for (i = 0; i < 2; i++)
            {
                for (j = 0; j < 5; j++)
                    l_87[i][j] = &g_12;
            }
            for (i = 0; i < 1; i++)
            {
                for (j = 0; j < 2; j++)
                    l_104[i][j] = 0x1C6F7076L;
            }
            (*l_90) ^= ((((l_72.f2 || (safe_add_func_int64_t_s_s((safe_add_func_int16_t_s_s((((safe_lshift_func_int16_t_s_u(0L, 10)) < p_51) & ((((void*)0 == l_84) , (!((l_88 |= 2UL) > (p_51 > g_19.f1)))) , g_43)), g_3)), p_51))) != 253UL) , p_51) >= 8UL);
            if (g_91[0])
            { 
                for (g_77 = 0; g_77 < 2; g_77 += 1)
                {
                    for (l_88 = 0; l_88 < 5; l_88 += 1)
                    {
                        l_87[g_77][l_88] = &g_12;
                    }
                }
                for (p_51 = 1; (p_51 >= 0); p_51 -= 1)
                { 
                    int i;
                    if (g_91[p_51])
                        break;
                }
                for (g_77 = 1; (g_77 >= 0); g_77 -= 1)
                { 
                    int64_t *l_94 = (void*)0;
                    int64_t *l_95 = (void*)0;
                    int64_t *l_96 = &g_11;
                    int i;
                    g_3 |= g_91[g_77];
                    g_91[g_77] ^= (safe_rshift_func_int16_t_s_u((((*l_96) = 1L) > p_51), 2));
                }
            }
            else
            { 
                int32_t *l_97 = &g_91[0];
                int32_t *l_98 = &l_72.f4;
                int32_t *l_99 = &l_88;
                int32_t *l_100[2];
                uint64_t **l_125 = &l_84;
                int i;
                for (i = 0; i < 2; i++)
                    l_100[i] = &l_72.f1;
                l_105++;
                g_3 = (((g_91[0] , ((safe_lshift_func_int8_t_s_s((safe_add_func_uint16_t_u_u(p_51, (g_112 ^= g_91[1]))), (safe_rshift_func_int8_t_s_s((*l_90), ((safe_div_func_int16_t_s_s((((g_19.f2 , (safe_rshift_func_int16_t_s_u((safe_add_func_int8_t_s_s(((((l_121 | (~(safe_mul_func_uint8_t_u_u((((*l_125) = &g_43) != l_126), g_3)))) & g_71) <= 0x77L) | (*l_99)), (-3L))), l_103[1]))) | g_19.f1) == 0L), g_91[1])) & g_43))))) , (void*)0)) == (void*)0) < 0x34L);
            }
            (*l_127) = ((*p_52) = &l_104[0][0]);
            if ((g_3 | l_103[0]))
            { 
                uint64_t **l_131 = &l_126;
                int64_t *l_135 = &l_121;
                int32_t l_141 = (-1L);
                union U0 l_142 = {-10L};
                uint64_t *l_145[4] = {(void*)0,(void*)0,(void*)0,(void*)0};
                uint8_t *l_158 = (void*)0;
                int i;
                l_88 |= ((*l_90) = (safe_div_func_int64_t_s_s((+(((((*l_131) = &g_43) != (void*)0) && (safe_unary_minus_func_uint64_t_u((safe_mod_func_int64_t_s_s(((*l_135) = p_51), (safe_add_func_uint64_t_u_u((l_72 , g_19.f1), (((((**p_52) = (safe_rshift_func_uint16_t_u_s((((4UL < ((!(p_51 > p_51)) | l_141)) < g_91[0]) , l_103[1]), l_141))) == l_141) , 0x38AF21927215479DLL) == l_101[2][1][2])))))))) , g_43)), g_19.f3)));
                if (((g_71 | ((l_142 , l_126) != l_126)) & (g_19.f1 && (((((((l_141 = (safe_rshift_func_uint8_t_u_u(p_51, (0xD4L >= p_51)))) ^ 0x1FBB9A9CB853F4F8LL) >= 0x87L) | 0x55L) > l_146) == 0xF592D988L) , 0x8DL))))
                { 
                    const int64_t ***l_161 = (void*)0;
                    (*l_90) = (((((!(safe_rshift_func_uint8_t_u_u(1UL, 0))) , &g_43) == ((*l_131) = l_84)) > ((safe_mod_func_uint16_t_u_u((safe_rshift_func_int8_t_s_s(((*l_89) ^ (safe_add_func_int8_t_s_s((safe_div_func_int32_t_s_s((g_19 , (g_19.f3 , (l_158 == &g_12))), g_91[0])), 0x65L))), 3)), 0x056CL)) && g_19.f2)) > g_19.f0);
                    g_162 = ((~(**p_52)) , l_160);
                }
                else
                { 
                    (*p_52) = (*p_52);
                    (*l_89) = (safe_unary_minus_func_uint32_t_u((safe_mod_func_uint8_t_u_u((*l_89), (g_12--)))));
                    (*l_90) &= (-1L);
                }
            }
            else
            { 
                uint16_t *l_187 = &g_188;
                int32_t l_193 = 9L;
                int64_t ***l_196 = &g_195;
                int16_t *l_197[3];
                const uint16_t l_244 = 1UL;
                int32_t *l_263 = &l_101[5][2][2];
                int32_t *l_264 = (void*)0;
                uint64_t *l_269 = &g_225;
                int i;
                for (i = 0; i < 3; i++)
                    l_197[i] = (void*)0;
                if ((safe_add_func_int16_t_s_s((safe_mod_func_int16_t_s_s((g_112 |= (safe_lshift_func_int16_t_s_s((safe_unary_minus_func_int64_t_s((((4294967295UL & p_51) , (safe_unary_minus_func_uint64_t_u(((safe_mul_func_int16_t_s_s((((*l_196) = ((safe_add_func_uint8_t_u_u((l_103[0] = (l_101[3][0][1] = (safe_rshift_func_int8_t_s_u((((*l_187) = (safe_sub_func_uint8_t_u_u((5UL <= 18446744073709551609UL), (safe_add_func_int64_t_s_s((*l_90), (*l_89)))))) && (safe_sub_func_int8_t_s_s((safe_add_func_int32_t_s_s((0L != l_103[0]), l_193)), (*l_90)))), l_194[3][1][0])))), (*l_90))) , g_195)) != (void*)0), 0xB6FDL)) , g_19.f3)))) ^ 0xED4AB7E17490E7B9LL))), g_71))), (-1L))), 0xBFD3L)))
                { 
                    uint32_t *l_200 = &l_105;
                    int32_t **l_208 = &l_89;
                    l_210 = ((safe_sub_func_uint64_t_u_u(g_10, (l_193 = (((((*l_200) = p_51) > ((safe_sub_func_uint32_t_u_u((safe_add_func_int64_t_s_s(((--l_205) && ((p_52 = l_208) == g_209)), p_51)), (p_51 | g_19.f4))) && 18446744073709551611UL)) && p_51) | p_51)))) , (void*)0);
                    (**p_52) ^= (&l_194[4][1][0] != ((p_51 && (safe_add_func_uint32_t_u_u(0UL, p_51))) , &l_194[3][1][0]));
                }
                else
                { 
                    int32_t l_223[2][6] = {{0xBCB4418FL,0L,1L,1L,0L,0xBCB4418FL},{2L,0xBCB4418FL,1L,0xBCB4418FL,2L,2L}};
                    uint64_t *l_224[1][3];
                    uint8_t *l_235[3][5][6] = {{{&g_12,(void*)0,&g_12,&g_12,(void*)0,&g_12},{&g_12,(void*)0,&g_12,&g_12,(void*)0,&g_12},{&g_12,(void*)0,&g_12,&g_12,(void*)0,&g_12},{&g_12,(void*)0,&g_12,&g_12,(void*)0,&g_12},{&g_12,(void*)0,&g_12,&g_12,(void*)0,&g_12}},{{&g_12,(void*)0,&g_12,&g_12,(void*)0,&g_12},{&g_12,(void*)0,&g_12,&g_12,(void*)0,&g_12},{&g_12,(void*)0,&g_12,&g_12,(void*)0,&g_12},{&g_12,(void*)0,&g_12,&g_12,(void*)0,&g_12},{&g_12,(void*)0,&g_12,&g_12,(void*)0,&g_12}},{{&g_12,(void*)0,&g_12,&g_12,(void*)0,&g_12},{&g_12,(void*)0,&g_12,&g_12,(void*)0,&g_12},{&g_12,(void*)0,&g_12,&g_12,(void*)0,&g_12},{&g_12,&g_12,&g_12,&g_12,&g_12,&g_12},{&g_12,&g_12,&g_12,&g_12,&g_12,&g_12}}};
                    uint8_t **l_236[1][4][7] = {{{&l_235[2][3][0],(void*)0,(void*)0,&l_235[2][3][0],&l_86,&l_235[0][4][5],(void*)0},{(void*)0,&l_235[0][4][5],&l_86,&l_235[2][3][0],(void*)0,(void*)0,&l_235[2][3][0]},{&l_235[1][4][1],&l_87[0][0],&l_235[1][4][1],&l_235[0][4][5],(void*)0,&l_87[0][1],(void*)0},{&l_87[0][0],&l_87[0][0],&l_235[1][4][1],&l_86,(void*)0,&l_86,&l_235[1][4][1]}}};
                    int32_t *****l_247 = &g_245;
                    int i, j, k;
                    for (i = 0; i < 1; i++)
                    {
                        for (j = 0; j < 3; j++)
                            l_224[i][j] = &g_225;
                    }
                    (*l_90) |= ((**p_52) = (safe_mul_func_uint16_t_u_u(0UL, (safe_add_func_uint64_t_u_u((l_193 = ((safe_lshift_func_uint16_t_u_s(g_10, (((safe_sub_func_int16_t_s_s(p_51, p_51)) , &p_52) != &g_209))) < ((safe_lshift_func_int16_t_s_s((l_223[0][0] = g_19.f2), 15)) != 0L))), p_51)))));
                    (*l_210) = (safe_div_func_uint16_t_u_u((safe_div_func_uint16_t_u_u((safe_unary_minus_func_uint8_t_u((safe_div_func_uint64_t_u_u((safe_add_func_int16_t_s_s((l_223[0][2] ^= (l_87[1][3] == (g_237 = l_235[0][4][5]))), ((safe_sub_func_int8_t_s_s((safe_mod_func_uint64_t_u_u((safe_add_func_int64_t_s_s(((7UL != ((**l_127) = g_12)) && (**l_127)), p_51)), ((l_193 & 0xC9L) , l_193))), p_51)) , l_193))), (*l_210))))), l_244)), g_19.f4));
                    (*l_247) = g_245;
                }
                for (l_88 = (-19); (l_88 <= (-15)); l_88++)
                { 
                    uint8_t l_250 = 0UL;
                    uint32_t *l_251 = (void*)0;
                    uint32_t *l_252 = &l_205;
                    uint64_t *l_253 = &g_225;
                    int32_t *l_254 = &g_3;
                }
                l_265[0][2] |= (((*l_187) = (((l_72.f1 &= 0x6B514DE5F10DCD9ALL) | (((l_103[0] = (safe_div_func_uint32_t_u_u((safe_mul_func_uint16_t_u_u((((((void*)0 != &l_84) == p_51) == (safe_unary_minus_func_int32_t_s((**p_52)))) || ((((safe_add_func_uint64_t_u_u((((l_263 = (l_262 , (*p_52))) != (*l_127)) >= 0x2B05L), l_146)) >= 8UL) , p_51) <= p_51)), p_51)), 0xDD8853D5L))) <= (*l_90)) , p_51)) >= (-10L))) & p_51);
                l_103[1] ^= (**p_52);
                (**l_127) = (safe_lshift_func_uint16_t_u_u((!(--(*l_269))), 10));
            }
            if ((**p_52))
            { 
                int32_t *l_279 = &l_101[4][3][1];
                uint32_t *l_284 = &l_205;
                uint8_t l_287 = 1UL;
                int32_t l_298 = 0xE18B0368L;
                int32_t l_299[3];
                int i;
                for (i = 0; i < 3; i++)
                    l_299[i] = 0L;
                if (((((0x4656B486L < ((l_287 ^= (safe_add_func_int8_t_s_s((safe_add_func_uint8_t_u_u(((!((l_265[0][3] = (safe_div_func_uint8_t_u_u(((((*l_127) = (*p_52)) == (g_11 , l_279)) & (safe_sub_func_uint32_t_u_u((safe_mul_func_uint16_t_u_u((((++(*l_284)) < ((-8L) <= g_10)) < (((g_225 && 1UL) | g_77) | g_71)), g_3)), (*l_279)))), 9UL))) != 0x89L)) == p_51), p_51)), (-1L)))) & p_51)) | 0x37L) , g_19.f2) <= (*l_279)))
                { 
                    int32_t l_295 = (-1L);
                    int32_t *l_297[7][2] = {{&l_101[5][2][2],&l_101[5][2][2]},{&l_102,&l_101[5][2][2]},{&l_101[5][2][2],&l_102},{&l_101[5][2][2],&l_101[5][2][2]},{&l_102,&l_101[5][2][2]},{&l_101[5][2][2],&l_102},{&l_101[5][2][2],&l_101[5][2][2]}};
                    uint8_t l_301 = 0x0CL;
                    int64_t *l_304 = &l_121;
                    int64_t *l_305 = &g_11;
                    int i, j;
                    (*l_89) = ((((safe_mod_func_uint32_t_u_u((safe_mul_func_int16_t_s_s((safe_sub_func_int8_t_s_s(g_19.f1, ((p_51 , (((p_51 , (g_77 && ((safe_unary_minus_func_int64_t_s((0xFD5DL > ((void*)0 == &g_71)))) && 0L))) || 0L) , l_295)) > l_296[0]))), g_71)), 3UL)) & 5L) != p_51) > g_19.f4);
                    (*p_52) = (*l_127);
                    l_301--;
                    (*p_52) = (((1UL || g_225) == (((*l_284) ^= ((((((*l_305) = ((*l_304) = p_51)) && 18446744073709551609UL) , (l_300 < (*l_279))) > (l_262 , g_19.f4)) , 1UL)) ^ (*l_279))) , (void*)0);
                }
                else
                { 
                    uint64_t l_312 = 0x1C810D3D09A28055LL;
                    uint16_t *l_313 = &g_188;
                    int32_t l_321 = 1L;
                    int16_t *l_322 = &l_296[0];
                    int32_t l_323 = 0xA8A21EA0L;
                    (*l_279) = (safe_add_func_uint8_t_u_u((p_51 > (safe_lshift_func_int8_t_s_s(l_265[0][2], 3))), (safe_add_func_int8_t_s_s((l_312 && (l_72 , ((*l_313) = (*l_279)))), (l_300 ^= (safe_add_func_int64_t_s_s((((safe_mul_func_uint16_t_u_u((((**l_127) |= (g_91[0] & ((*l_322) = (safe_add_func_uint8_t_u_u((safe_unary_minus_func_int32_t_s(((l_321 |= l_312) ^ 255UL))), l_72.f4))))) || g_19.f1), l_323)) , 0x225FL) || g_91[1]), g_43)))))));
                }
            }
            else
            { 
                uint32_t *l_328 = (void*)0;
                uint32_t *l_329 = &l_105;
                int32_t l_337 = 0L;
                int16_t l_338[3];
                int i;
                for (i = 0; i < 3; i++)
                    l_338[i] = 0x25F3L;
                l_338[2] |= (((safe_div_func_uint32_t_u_u((safe_add_func_int16_t_s_s((((*l_89) = (0x9467L == ((((((*l_329) = p_51) ^ (l_72.f3 & ((((safe_rshift_func_int8_t_s_s((safe_sub_func_int16_t_s_s(((void*)0 == &g_12), (((g_19 , ((safe_lshift_func_int8_t_s_s((0x34L < p_51), p_51)) , g_19)) , (*l_89)) > l_336))), 3)) == (*l_90)) , &l_336) != &g_112))) == 0xBFE4296304B760C9LL) >= 0x89B81FC5L) || g_225))) < 0UL), l_337)), (-1L))) , (void*)0) == (void*)0);
            }
        }
        else
        { 
            int64_t *l_339 = (void*)0;
            (*l_210) ^= (g_10 != ((l_339 = l_126) == l_340));
            for (l_262.f0 = 0; (l_262.f0 <= 1); l_262.f0 += 1)
            { 
                uint64_t **l_341 = &l_126;
                int32_t *l_349 = (void*)0;
                int32_t *l_350 = (void*)0;
                int32_t *l_351 = &g_3;
                uint16_t *l_353[6] = {&g_188,&g_188,&g_188,&g_188,&g_188,&g_188};
                int32_t *l_354 = &l_72.f4;
                int32_t *l_355 = &l_103[0];
                int i;
                if (g_91[l_262.f0])
                    break;
                for (l_146 = 0; l_146 < 6; l_146 += 1)
                {
                    for (l_300 = 0; l_300 < 5; l_300 += 1)
                    {
                        for (g_77 = 0; g_77 < 4; g_77 += 1)
                        {
                            g_246[l_146][l_300][g_77] = &g_209;
                        }
                    }
                }
                (*l_355) = ((*l_354) &= ((*l_210) = ((l_265[0][2] = (((((*l_341) = &g_225) == (l_342 , ((*l_210) , l_340))) > (safe_mod_func_uint8_t_u_u((safe_mul_func_uint8_t_u_u((safe_mul_func_int8_t_s_s((((*l_351) = (-2L)) || ((*l_351) >= 4L)), g_71)), p_51)), 0x7FL))) == l_352)) , 0x6D596614L)));
            }
        }
        return (*g_245);
    }
    for (g_71 = 24; (g_71 < 37); g_71 = safe_add_func_uint16_t_u_u(g_71, 9))
    { 
        int16_t l_382 = 0x95FCL;
        int64_t *l_387 = &g_11;
        union U0 l_400 = {0x8BDAA691L};
        const int32_t * const l_403 = &g_19.f0;
        const int32_t * const *l_402 = &l_403;
        const int32_t * const **l_401 = &l_402;
        int32_t *****l_430 = &g_245;
        union U0 l_449 = {0x87FFDB3AL};
        int32_t l_474 = 0x39980F8BL;
        if (((void*)0 == &g_246[3][3][1]))
        { 
            int32_t ** const ***l_362 = (void*)0;
            uint16_t *l_364[6][5] = {{&g_188,&g_188,(void*)0,(void*)0,&g_188},{&g_188,&g_188,&g_188,&g_188,(void*)0},{&g_188,&g_188,&g_188,&g_188,&g_188},{&g_188,(void*)0,&g_188,(void*)0,(void*)0},{&g_188,&g_188,&g_188,&g_188,(void*)0},{&g_188,&g_188,&g_188,(void*)0,(void*)0}};
            union U0 *l_380 = &g_381[0][4];
            int i, j;
            if ((safe_mul_func_uint8_t_u_u(((l_362 = g_360) == l_363[5]), ((*g_237) = 253UL))))
            { 
                uint64_t l_375 = 18446744073709551614UL;
                (*l_210) = (((void*)0 != l_364[5][4]) ^ (safe_mod_func_int32_t_s_s(((safe_add_func_int64_t_s_s((((safe_mod_func_int8_t_s_s((safe_mul_func_uint16_t_u_u(0xF2B6L, 0L)), ((safe_sub_func_int64_t_s_s(3L, (65535UL >= ((*g_237) >= g_71)))) , l_375))) <= (*g_237)) < p_51), p_51)) && 7L), p_51)));
                if ((**p_52))
                    continue;
                for (l_262.f1 = (-27); (l_262.f1 > 1); ++l_262.f1)
                { 
                    union U0 *l_379[6] = {(void*)0,&g_19,(void*)0,(void*)0,&g_19,(void*)0};
                    union U0 **l_378[5][5] = {{&l_379[1],&l_379[1],&l_379[1],&l_379[1],&l_379[1]},{&l_379[1],&l_379[1],&l_379[1],&l_379[1],&l_379[1]},{&l_379[1],&l_379[1],&l_379[1],&l_379[1],&l_379[1]},{&l_379[1],&l_379[1],&l_379[1],&l_379[1],&l_379[1]},{&l_379[1],&l_379[1],&l_379[1],&l_379[1],&l_379[1]}};
                    int i, j;
                    (*p_52) = (*p_52);
                    l_380 = &g_19;
                }
            }
            else
            { 
                (*l_210) = 0L;
                return (*g_245);
            }
            l_382 = ((*l_210) = (**p_52));
        }
        else
        { 
            int8_t *l_392 = &l_262.f2;
            uint64_t *l_397 = &g_225;
            uint32_t *l_404 = &g_405;
            int32_t l_423 = 0x862BD6E1L;
            int32_t l_429 = 0xB48175F5L;
            const int16_t l_433[4] = {0L,0L,0L,0L};
            int32_t l_444 = 0x084BAEF5L;
            int64_t l_469[2][4][2] = {{{0xE549F260B15281E2LL,0xBC3D2792A16248E6LL},{3L,0xBC3D2792A16248E6LL},{0xE549F260B15281E2LL,0xBC3D2792A16248E6LL},{3L,0xBC3D2792A16248E6LL}},{{0xE549F260B15281E2LL,0xBC3D2792A16248E6LL},{3L,0xBC3D2792A16248E6LL},{0xE549F260B15281E2LL,0xBC3D2792A16248E6LL},{3L,0xBC3D2792A16248E6LL}}};
            int32_t ***l_471 = (void*)0;
            int i, j, k;
            (*l_210) = (((safe_rshift_func_uint8_t_u_s((safe_sub_func_int16_t_s_s(0xE0F1L, ((((((*g_162) = l_340) != l_387) == (safe_sub_func_int8_t_s_s(p_51, (safe_mul_func_int8_t_s_s(((*l_392) &= g_381[0][4].f4), (p_51 < 0x3776FB466774B2E4LL)))))) , l_382) , 65535UL))), 4)) >= 0x6B35A9A108A29B85LL) , (**p_52));
            if (((safe_rshift_func_int8_t_s_s(((safe_sub_func_uint64_t_u_u(((*l_397) = p_51), (p_51 >= 0UL))) >= p_51), 2)) == ((4L != ((*l_404) = ((**p_52) , ((l_400 , l_401) != (void*)0)))) , g_405)))
            { 
                uint64_t **l_416 = &l_397;
                uint64_t *l_417[7][6] = {{(void*)0,(void*)0,&g_43,&g_225,&g_43,&g_225},{&g_43,&g_43,&g_225,&g_225,&g_225,&g_43},{&g_225,&g_43,&g_225,&g_225,(void*)0,&g_225},{&g_225,&g_225,&g_43,&g_43,&g_225,&g_225},{&g_43,&g_225,&g_225,&g_43,(void*)0,&g_225},{&g_225,&g_43,&g_225,&g_43,&g_225,&g_225},{&g_225,&g_43,&g_43,&g_43,&g_43,&g_43}};
                int16_t *l_426 = (void*)0;
                int32_t l_427 = 0xA593A24EL;
                uint32_t l_428 = 1UL;
                int16_t *l_432 = &l_382;
                int64_t *l_450 = &g_451[0];
                int8_t l_468 = 0x59L;
                int i, j;
                (*l_210) = (p_51 ^ (((safe_lshift_func_int16_t_s_s((safe_rshift_func_int8_t_s_u((safe_rshift_func_int8_t_s_u((safe_rshift_func_int16_t_s_u((safe_mul_func_uint8_t_u_u(((0xEBL && g_381[0][4].f4) <= ((*l_432) &= ((l_417[5][3] = ((*l_416) = &g_225)) != (g_431 = (((((safe_rshift_func_uint16_t_u_s(((!((((((((*l_404) = (((((l_427 = (((safe_lshift_func_uint8_t_u_s(1UL, 1)) | ((l_423 &= p_51) >= ((safe_lshift_func_uint16_t_u_s(0xAF90L, 6)) || p_51))) , l_423)) > (*l_403)) , (*l_403)) >= (-1L)) , p_51)) < l_428) >= l_429) | 255UL) == l_428) && g_405) | p_51)) , p_51), 13)) , l_430) == l_363[0]) > 0xF3172F09818F5C7ELL) , (void*)0))))), l_433[3])), 14)), 6)), l_433[3])), 15)) , l_427) >= p_51));
                (*l_210) ^= (safe_rshift_func_uint8_t_u_s(((safe_div_func_int16_t_s_s((safe_lshift_func_int8_t_s_u((safe_rshift_func_uint16_t_u_s((--g_188), (l_428 <= l_444))), 2)), (safe_div_func_uint16_t_u_u((((*l_450) = ((*l_387) = (safe_lshift_func_uint8_t_u_s(((*g_237) = (l_449 , l_429)), 5)))) != ((&l_387 == &g_163[4]) , (safe_mul_func_int8_t_s_s(((safe_div_func_uint8_t_u_u((((safe_rshift_func_uint8_t_u_u((safe_div_func_uint16_t_u_u((safe_lshift_func_int8_t_s_s((safe_mod_func_uint16_t_u_u((safe_lshift_func_uint16_t_u_u(((safe_mod_func_int32_t_s_s(l_468, g_71)) , l_444), (**l_402))), 0xD4E0L)), 4)), 0xB8B7L)), l_469[1][3][1])) >= g_19.f0) || p_51), (-1L))) > p_51), l_428)))), 0x0B06L)))) || p_51), l_469[1][3][1]));
                return l_470;
            }
            else
            { 
                uint32_t l_473 = 18446744073709551615UL;
                l_449.f4 = ((*l_210) = (((l_429 = (0xD51D8DA9L <= p_51)) , ((l_433[3] <= 0xEC3CL) < ((((p_51 , ((l_471 = (**l_430)) != (g_472 = (*g_245)))) || l_473) , l_474) && g_11))) , l_473));
                (*l_210) = (8L || 0x09L);
            }
        }
    }
    (*l_210) ^= (**p_52);
    return l_470;
}





int test_main(void)
{
    int i, j, k;
    int print_hash_value = 0;

    platform_main_begin();
    crc32_gentab();
    func_1();
    transparent_crc(g_3, "g_3", print_hash_value);
    transparent_crc(g_10, "g_10", print_hash_value);
    transparent_crc(g_11, "g_11", print_hash_value);
    transparent_crc(g_12, "g_12", print_hash_value);
    transparent_crc(g_19.f0, "g_19.f0", print_hash_value);
    transparent_crc(g_19.f1, "g_19.f1", print_hash_value);
    transparent_crc(g_19.f2, "g_19.f2", print_hash_value);
    transparent_crc(g_19.f3, "g_19.f3", print_hash_value);
    transparent_crc(g_19.f4, "g_19.f4", print_hash_value);
    transparent_crc(g_33, "g_33", print_hash_value);
    transparent_crc(g_43, "g_43", print_hash_value);
    transparent_crc(g_71, "g_71", print_hash_value);
    transparent_crc(g_77, "g_77", print_hash_value);
    for (i = 0; i < 2; i++)
    {
        transparent_crc(g_91[i], "g_91[i]", print_hash_value);

    }
    transparent_crc(g_112, "g_112", print_hash_value);
    transparent_crc(g_188, "g_188", print_hash_value);
    transparent_crc(g_225, "g_225", print_hash_value);
    for (i = 0; i < 4; i++)
    {
        for (j = 0; j < 5; j++)
        {
            transparent_crc(g_381[i][j].f0, "g_381[i][j].f0", print_hash_value);
            transparent_crc(g_381[i][j].f1, "g_381[i][j].f1", print_hash_value);
            transparent_crc(g_381[i][j].f2, "g_381[i][j].f2", print_hash_value);
            transparent_crc(g_381[i][j].f3, "g_381[i][j].f3", print_hash_value);
            transparent_crc(g_381[i][j].f4, "g_381[i][j].f4", print_hash_value);

        }
    }
    transparent_crc(g_405, "g_405", print_hash_value);
    for (i = 0; i < 7; i++)
    {
        transparent_crc(g_451[i], "g_451[i]", print_hash_value);

    }
    transparent_crc(g_672, "g_672", print_hash_value);
    transparent_crc(g_724, "g_724", print_hash_value);
    for (i = 0; i < 5; i++)
    {
        for (j = 0; j < 3; j++)
        {
            transparent_crc(g_725[i][j], "g_725[i][j]", print_hash_value);

        }
    }
    transparent_crc(g_726, "g_726", print_hash_value);
    transparent_crc(g_816, "g_816", print_hash_value);
    transparent_crc(g_867, "g_867", print_hash_value);
    transparent_crc(g_933, "g_933", print_hash_value);
    transparent_crc(g_946, "g_946", print_hash_value);
    transparent_crc(g_982, "g_982", print_hash_value);
    for (i = 0; i < 6; i++)
    {
        transparent_crc(g_987[i], "g_987[i]", print_hash_value);

    }
    transparent_crc(g_1008, "g_1008", print_hash_value);
    transparent_crc(g_1246, "g_1246", print_hash_value);
    transparent_crc(g_1342.f0, "g_1342.f0", print_hash_value);
    transparent_crc(g_1342.f1, "g_1342.f1", print_hash_value);
    transparent_crc(g_1342.f2, "g_1342.f2", print_hash_value);
    transparent_crc(g_1342.f3, "g_1342.f3", print_hash_value);
    transparent_crc(g_1342.f4, "g_1342.f4", print_hash_value);
    transparent_crc(g_1361, "g_1361", print_hash_value);
    transparent_crc(g_1402, "g_1402", print_hash_value);
    return (int)(crc32_context ^ 0xFFFFFFFFUL);
}
