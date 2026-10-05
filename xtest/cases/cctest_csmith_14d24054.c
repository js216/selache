// SPDX-License-Identifier: GPL-3.0
// cctest_csmith_14d24054.c --- cctest case csmith_14d24054 (csmith seed 349323348)
// Copyright (c) 2026 Jakob Kastelic

/* @expect 0x7a930ef7 */
/* @exp_ticks 0x40fe */
/* @sim_err 0.25 */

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

// Options:   -s 349323348 -o /tmp/csmith_gen_ffofdgon/csmith.c --concise --no-volatiles --no-volatile-pointers --no-bitfields --max-funcs 8 --max-block-size 5 --max-block-depth 4 --max-expr-complexity 8 --max-array-dim 3 --max-array-len-per-dim 7 --max-struct-fields 8 --max-union-fields 5

static long __undefined;


struct S0 {
   const int32_t  f0;
   uint32_t  f1;
   int32_t  f2;
};

#pragma pack(push)
#pragma pack(1)
struct S1 {
   const int64_t  f0;
   uint32_t  f1;
   const uint16_t  f2;
   const uint32_t  f3;
   uint64_t  f4;
};
#pragma pack(pop)

#pragma pack(push)
#pragma pack(1)
struct S2 {
   int16_t  f0;
   int32_t  f1;
   uint16_t  f2;
   struct S0  f3;
   struct S0  f4;
   const uint8_t  f5;
};
#pragma pack(pop)

#pragma pack(push)
#pragma pack(1)
struct S3 {
   const int64_t  f0;
   int32_t  f1;
   const int8_t  f2;
   struct S1  f3;
   int64_t  f4;
};
#pragma pack(pop)

union U4 {
   uint32_t  f0;
   int8_t  f1;
   uint64_t  f2;
};

union U5 {
   uint32_t  f0;
};

union U6 {
   uint8_t  f0;
   const int8_t  f1;
   int32_t  f2;
   int8_t * f3;
};

union U7 {
   int64_t  f0;
   int32_t  f1;
   int32_t  f2;
   uint64_t  f3;
};

union U8 {
   uint32_t  f0;
   int16_t  f1;
};

union U9 {
   struct S2  f0;
   int8_t  f1;
   uint8_t  f2;
   int64_t  f3;
};

union U10 {
   int32_t  f0;
};


static int32_t g_3 = 0xA3D7F191L;
static uint32_t g_4 = 0x8FC5674FL;
static uint32_t g_12[1][1] = {{0x549C4B05L}};
static int8_t g_22[1][7] = {{0x2FL,0x2FL,0x2FL,0x2FL,0x2FL,0x2FL,0x2FL}};
static int8_t * const g_21[4][7][6] = {{{&g_22[0][3],&g_22[0][3],&g_22[0][3],&g_22[0][3],&g_22[0][3],&g_22[0][3]},{&g_22[0][3],&g_22[0][5],&g_22[0][3],&g_22[0][3],&g_22[0][5],&g_22[0][3]},{&g_22[0][3],&g_22[0][0],&g_22[0][3],(void*)0,&g_22[0][3],(void*)0},{&g_22[0][5],&g_22[0][3],&g_22[0][0],&g_22[0][3],&g_22[0][0],&g_22[0][3]},{&g_22[0][5],(void*)0,&g_22[0][3],(void*)0,&g_22[0][3],&g_22[0][0]},{&g_22[0][3],&g_22[0][3],&g_22[0][5],&g_22[0][3],&g_22[0][3],&g_22[0][5]},{&g_22[0][3],&g_22[0][3],&g_22[0][3],&g_22[0][0],&g_22[0][0],&g_22[0][5]}},{{&g_22[0][3],&g_22[0][3],&g_22[0][3],&g_22[0][3],&g_22[0][5],&g_22[0][3]},{&g_22[0][3],&g_22[0][3],&g_22[0][3],(void*)0,&g_22[0][3],&g_22[0][5]},{(void*)0,(void*)0,&g_22[0][3],&g_22[0][3],&g_22[0][3],&g_22[0][3]},{&g_22[0][3],&g_22[0][3],&g_22[0][3],&g_22[0][3],&g_22[0][3],(void*)0},{(void*)0,&g_22[0][5],&g_22[0][3],(void*)0,&g_22[0][3],&g_22[0][3]},{&g_22[0][3],&g_22[0][3],&g_22[0][5],&g_22[0][3],&g_22[0][3],&g_22[0][3]},{&g_22[0][3],&g_22[0][5],&g_22[0][0],&g_22[0][0],&g_22[0][3],&g_22[0][3]}},{{&g_22[0][3],&g_22[0][3],&g_22[0][5],&g_22[0][5],&g_22[0][3],&g_22[0][3]},{&g_22[0][0],(void*)0,&g_22[0][0],&g_22[0][3],&g_22[0][3],&g_22[0][3]},{&g_22[0][3],&g_22[0][3],&g_22[0][5],&g_22[0][3],&g_22[0][5],&g_22[0][3]},{&g_22[0][3],&g_22[0][3],&g_22[0][3],&g_22[0][3],&g_22[0][0],(void*)0},{&g_22[0][0],&g_22[0][3],&g_22[0][3],&g_22[0][5],&g_22[0][5],&g_22[0][3]},{&g_22[0][3],&g_22[0][3],&g_22[0][3],&g_22[0][0],&g_22[0][0],&g_22[0][5]},{&g_22[0][3],&g_22[0][3],&g_22[0][3],&g_22[0][3],&g_22[0][5],&g_22[0][3]}},{{&g_22[0][3],&g_22[0][3],&g_22[0][3],(void*)0,&g_22[0][3],&g_22[0][5]},{(void*)0,(void*)0,&g_22[0][3],&g_22[0][3],&g_22[0][3],&g_22[0][3]},{&g_22[0][3],&g_22[0][3],&g_22[0][3],&g_22[0][3],&g_22[0][3],(void*)0},{(void*)0,&g_22[0][5],&g_22[0][3],(void*)0,&g_22[0][3],&g_22[0][3]},{&g_22[0][3],&g_22[0][3],&g_22[0][5],&g_22[0][3],&g_22[0][3],&g_22[0][3]},{&g_22[0][3],&g_22[0][5],&g_22[0][0],&g_22[0][0],&g_22[0][3],&g_22[0][3]},{&g_22[0][3],&g_22[0][3],&g_22[0][5],&g_22[0][5],&g_22[0][3],&g_22[0][3]}}};
static int32_t g_34 = 0xD4ED1E22L;
static int32_t *g_38 = &g_3;
static uint64_t g_57 = 0xE41E6F706C0A8DCCLL;
static uint16_t g_73 = 65530UL;
static uint8_t g_84 = 254UL;
static union U5 g_86 = {0xBAD55379L};
static uint64_t ** const g_87 = (void*)0;
static union U9 g_91 = {{0x3985L,0x7E01DFB5L,1UL,{-1L,0x2C0C4DA8L,0xF394C470L},{0xE6C1E6BCL,1UL,1L},0x43L}};
static int32_t g_95 = 1L;
static int16_t g_96 = 4L;
static uint64_t g_98 = 0UL;
static uint64_t *g_104 = &g_98;
static struct S3 g_116 = {0x58BC828D9300DF10LL,0xB638BEBEL,0xBBL,{0x537BB743FEE94D8ELL,4UL,65527UL,18446744073709551608UL,0x722102788A455194LL},0xE40B0BE376772AFALL};
static int64_t g_122[4][3] = {{0x93F04C9F34FACA1CLL,0x93F04C9F34FACA1CLL,0x93F04C9F34FACA1CLL},{0x93F04C9F34FACA1CLL,0x93F04C9F34FACA1CLL,0x93F04C9F34FACA1CLL},{0x93F04C9F34FACA1CLL,0x93F04C9F34FACA1CLL,0x93F04C9F34FACA1CLL},{0x93F04C9F34FACA1CLL,0x93F04C9F34FACA1CLL,0x93F04C9F34FACA1CLL}};
static union U10 g_131 = {0x898C3569L};
static int32_t g_139[7] = {(-1L),0xC2597332L,0xC2597332L,(-1L),0xC2597332L,0xC2597332L,(-1L)};
static int32_t g_140 = (-8L);
static int8_t g_141[7] = {1L,1L,1L,1L,1L,1L,1L};
static uint16_t g_143 = 0UL;
static struct S3 g_156 = {0x1C156C5B6A20D3CCLL,0L,0xBBL,{-3L,0x3FB8AFD3L,0x1C67L,5UL,0x1ECB5CD2D3AF8A97LL},-1L};
static struct S3 *g_155 = &g_156;
static union U4 g_200 = {0x7D9984E9L};
static union U9 g_205 = {{0xDF93L,-1L,9UL,{-7L,0xE5ECC3E4L,0xA6253B30L},{1L,4294967295UL,0x03ED47F7L},0x9DL}};
static union U9 *g_204[7][5][6] = {{{&g_205,&g_205,&g_205,&g_205,&g_205,&g_205},{&g_205,&g_205,&g_205,&g_205,&g_205,&g_205},{&g_205,&g_205,&g_205,&g_205,&g_205,&g_205},{&g_205,&g_205,&g_205,&g_205,&g_205,&g_205},{&g_205,&g_205,&g_205,&g_205,&g_205,&g_205}},{{&g_205,&g_205,&g_205,&g_205,&g_205,&g_205},{&g_205,&g_205,&g_205,&g_205,&g_205,&g_205},{&g_205,&g_205,&g_205,&g_205,&g_205,&g_205},{&g_205,&g_205,&g_205,&g_205,&g_205,&g_205},{&g_205,&g_205,&g_205,&g_205,&g_205,&g_205}},{{&g_205,&g_205,&g_205,&g_205,&g_205,&g_205},{&g_205,&g_205,&g_205,&g_205,&g_205,&g_205},{&g_205,&g_205,&g_205,&g_205,&g_205,&g_205},{&g_205,&g_205,&g_205,&g_205,&g_205,&g_205},{&g_205,&g_205,&g_205,&g_205,&g_205,&g_205}},{{&g_205,&g_205,&g_205,&g_205,&g_205,&g_205},{&g_205,&g_205,&g_205,&g_205,&g_205,&g_205},{&g_205,&g_205,&g_205,&g_205,&g_205,&g_205},{&g_205,&g_205,&g_205,&g_205,&g_205,&g_205},{&g_205,&g_205,&g_205,&g_205,&g_205,&g_205}},{{&g_205,&g_205,&g_205,&g_205,&g_205,&g_205},{&g_205,&g_205,&g_205,&g_205,&g_205,&g_205},{&g_205,&g_205,&g_205,&g_205,&g_205,&g_205},{&g_205,&g_205,&g_205,&g_205,&g_205,&g_205},{&g_205,&g_205,&g_205,&g_205,&g_205,&g_205}},{{&g_205,&g_205,&g_205,&g_205,&g_205,&g_205},{&g_205,&g_205,&g_205,&g_205,&g_205,&g_205},{&g_205,&g_205,&g_205,&g_205,&g_205,&g_205},{&g_205,&g_205,&g_205,&g_205,&g_205,&g_205},{&g_205,&g_205,&g_205,&g_205,&g_205,&g_205}},{{&g_205,&g_205,&g_205,&g_205,&g_205,&g_205},{&g_205,&g_205,&g_205,&g_205,&g_205,&g_205},{&g_205,&g_205,&g_205,&g_205,&g_205,&g_205},{&g_205,&g_205,&g_205,&g_205,&g_205,&g_205},{&g_205,&g_205,&g_205,&g_205,&g_205,&g_205}}};
static uint32_t *g_217 = &g_91.f0.f4.f1;
static union U7 g_244 = {0x163BB0C62E2EE734LL};
static union U7 *g_375 = (void*)0;
static union U7 **g_374 = &g_375;
static int64_t *g_394 = &g_156.f4;
static int64_t **g_393 = &g_394;
static union U6 g_404 = {0UL};
static const uint32_t g_440[6] = {4294967295UL,4294967295UL,4294967295UL,4294967295UL,4294967295UL,4294967295UL};
static const uint32_t g_442[2] = {0xA31140BBL,0xA31140BBL};
static int32_t g_546 = 6L;
static int32_t g_547[7][1] = {{0xBE455EFEL},{0L},{0xBE455EFEL},{0L},{0xBE455EFEL},{0L},{0xBE455EFEL}};
static const uint64_t g_670 = 18446744073709551615UL;
static const int64_t * const *g_753 = (void*)0;
static const int64_t * const **g_752[6] = {&g_753,&g_753,&g_753,&g_753,&g_753,&g_753};
static union U8 g_828 = {0x231B74ECL};
static int8_t g_843 = 0L;
static union U4 *g_852[6][4][7] = {{{&g_200,&g_200,&g_200,&g_200,&g_200,&g_200,&g_200},{&g_200,&g_200,&g_200,&g_200,&g_200,&g_200,&g_200},{&g_200,&g_200,&g_200,&g_200,&g_200,&g_200,&g_200},{&g_200,&g_200,&g_200,&g_200,&g_200,&g_200,&g_200}},{{&g_200,&g_200,&g_200,&g_200,&g_200,&g_200,&g_200},{&g_200,&g_200,&g_200,&g_200,&g_200,&g_200,&g_200},{&g_200,&g_200,&g_200,&g_200,&g_200,&g_200,&g_200},{&g_200,&g_200,&g_200,&g_200,&g_200,&g_200,&g_200}},{{&g_200,&g_200,&g_200,&g_200,&g_200,&g_200,&g_200},{&g_200,&g_200,&g_200,&g_200,&g_200,&g_200,&g_200},{&g_200,&g_200,&g_200,&g_200,&g_200,&g_200,&g_200},{&g_200,&g_200,&g_200,&g_200,&g_200,&g_200,&g_200}},{{&g_200,&g_200,&g_200,&g_200,&g_200,&g_200,&g_200},{&g_200,&g_200,&g_200,&g_200,&g_200,&g_200,&g_200},{&g_200,&g_200,&g_200,&g_200,&g_200,&g_200,&g_200},{&g_200,&g_200,&g_200,&g_200,&g_200,&g_200,&g_200}},{{&g_200,&g_200,&g_200,&g_200,&g_200,&g_200,&g_200},{&g_200,&g_200,&g_200,&g_200,&g_200,&g_200,&g_200},{&g_200,&g_200,&g_200,&g_200,&g_200,&g_200,&g_200},{&g_200,&g_200,&g_200,&g_200,&g_200,&g_200,&g_200}},{{&g_200,&g_200,&g_200,&g_200,&g_200,&g_200,&g_200},{&g_200,&g_200,&g_200,&g_200,&g_200,&g_200,&g_200},{&g_200,&g_200,&g_200,&g_200,&g_200,&g_200,&g_200},{&g_200,&g_200,&g_200,&g_200,&g_200,&g_200,&g_200}}};
static union U4 **g_851 = &g_852[3][0][0];
static union U4 ***g_850 = &g_851;
static union U4 ****g_849 = &g_850;
static struct S3 **g_871[5][3] = {{&g_155,&g_155,&g_155},{&g_155,&g_155,&g_155},{&g_155,&g_155,&g_155},{&g_155,&g_155,&g_155},{&g_155,&g_155,&g_155}};
static struct S3 ***g_870 = &g_871[2][0];
static int64_t * const * const * const ** const g_933 = (void*)0;
static uint32_t g_942[4][6][7] = {{{1UL,0xD23766C3L,0xDF14DD4FL,4294967295UL,4294967295UL,0xDF14DD4FL,0x58AEC909L},{0UL,4294967290UL,0xD8FC9E34L,0x9215F977L,0x03ECD0EAL,0xD9955B82L,0xB0C7087CL},{4294967295UL,4294967290UL,0xB9C4415AL,1UL,0x6BC4E9B4L,0xD6FCB4A8L,0xC9D42891L},{0x536E1B84L,4294967295UL,0x9215F977L,0x9215F977L,4294967295UL,0x536E1B84L,5UL},{0xB9C4415AL,0xC9D42891L,0x0C8E222EL,4294967295UL,0xD23766C3L,0x26A9DA5CL,0UL},{0xB0C7087CL,0UL,4294967290UL,0x536E1B84L,5UL,4294967295UL,5UL}},{{0xD23766C3L,0xC9D42891L,0xC9D42891L,0xD23766C3L,4294967290UL,4294967295UL,0xD6FCB4A8L},{0xD9955B82L,4294967295UL,4294967287UL,0UL,0UL,4294967293UL,0x9215F977L},{0x26A9DA5CL,4294967290UL,0xD6FCB4A8L,4294967295UL,0xB9C4415AL,4294967295UL,0xD6FCB4A8L},{4294967290UL,4294967290UL,0xDB85C79CL,4294967290UL,4294967293UL,5UL,5UL},{4294967294UL,0x58AEC909L,1UL,0xC9D42891L,0x26A9DA5CL,1UL,0UL},{5UL,0x03ECD0EAL,4294967293UL,5UL,4294967293UL,0x03ECD0EAL,5UL}},{{0x62BE4FC8L,4294967295UL,0xD23766C3L,1UL,0xB9C4415AL,0UL,0xC9D42891L},{0x9215F977L,4294967287UL,0xFDA787EAL,0xD8FC9E34L,0UL,0xB0C7087CL,0xB0C7087CL},{4294967290UL,4294967287UL,0xD23766C3L,4294967287UL,4294967290UL,4294967294UL,0x58AEC909L},{0xDB85C79CL,4294967290UL,4294967293UL,5UL,5UL,0x0C9A1ACEL,0UL},{4294967287UL,0xDF14DD4FL,1UL,0x6BC4E9B4L,0xD23766C3L,0xD23766C3L,0x6BC4E9B4L},{0xDB85C79CL,5UL,0xDB85C79CL,0xD9955B82L,4294967295UL,4294967287UL,0UL}},{{4294967290UL,4294967295UL,0xD6FCB4A8L,4294967294UL,0x6BC4E9B4L,0x58AEC909L,0x62BE4FC8L},{0x9215F977L,0xDB85C79CL,4294967287UL,0x03ECD0EAL,0x03ECD0EAL,4294967287UL,0xDB85C79CL},{0x62BE4FC8L,0xB9C4415AL,0xC9D42891L,0x0C8E222EL,4294967295UL,0xD23766C3L,0x26A9DA5CL},{5UL,0xFDA787EAL,4294967290UL,4294967293UL,0UL,0x0C9A1ACEL,0xD8FC9E34L},{4294967294UL,0UL,0x0C8E222EL,0x0C8E222EL,0UL,4294967294UL,4294967295UL},{4294967290UL,0xD8FC9E34L,0x9215F977L,0x03ECD0EAL,0xD9955B82L,0xB0C7087CL,4294967295UL}}};
static union U4 *****g_950[1][7] = {{&g_849,&g_849,&g_849,&g_849,&g_849,&g_849,&g_849}};
static int64_t g_965[4][7] = {{0xBC1626C95B6EA66DLL,0x88C83CFC6EAB070ALL,0x14D58076116FFF32LL,0x0868EB6FAB62ED19LL,0x14D58076116FFF32LL,0x88C83CFC6EAB070ALL,0xBC1626C95B6EA66DLL},{0xE879A879949DAA30LL,(-1L),0xE879A879949DAA30LL,0xE879A879949DAA30LL,(-1L),0xE879A879949DAA30LL,0xE879A879949DAA30LL},{0xBC1626C95B6EA66DLL,0x0868EB6FAB62ED19LL,0x3E27F23909B24B7CLL,0x0868EB6FAB62ED19LL,0x14D58076116FFF32LL,0x0868EB6FAB62ED19LL,0x14D58076116FFF32LL},{0xE879A879949DAA30LL,0x25AC502729F1AAF7LL,0x25AC502729F1AAF7LL,0xE879A879949DAA30LL,0x25AC502729F1AAF7LL,0x25AC502729F1AAF7LL,0xE879A879949DAA30LL}};
static int16_t g_974 = 0x689CL;
static uint16_t g_976 = 5UL;
static struct S1 *g_983 = &g_116.f3;
static struct S1 g_985[1] = {{-1L,0x4CF0CD8AL,0x464BL,18446744073709551609UL,0x315DE734D86713EDLL}};
static union U9 g_1008 = {{0x7E93L,9L,7UL,{-4L,0x747034A0L,-1L},{0xDE547791L,0UL,0x9F544EE9L},0x86L}};
static int32_t *g_1018 = &g_139[1];
static int32_t **g_1017 = &g_1018;
static int8_t g_1036 = 0x77L;
static int32_t g_1076 = 0x7C258C95L;
static int32_t * const g_1075 = &g_1076;
static int32_t * const *g_1074 = &g_1075;
static int32_t * const **g_1073 = &g_1074;
static union U8 **g_1138 = (void*)0;
static union U8 ***g_1137 = &g_1138;
static const int32_t *g_1163 = &g_139[1];
static const int32_t **g_1162[2][2][6] = {{{(void*)0,&g_1163,&g_1163,(void*)0,(void*)0,&g_1163},{(void*)0,(void*)0,&g_1163,&g_1163,(void*)0,(void*)0}},{{(void*)0,&g_1163,&g_1163,(void*)0,(void*)0,&g_1163},{(void*)0,(void*)0,&g_1163,&g_1163,(void*)0,(void*)0}}};
static struct S1 g_1176 = {0x77A344D482527BADLL,0xC7E5EF00L,9UL,18446744073709551615UL,0x97DF362DFB844F19LL};
static union U6 g_1263 = {0xC0L};
static const union U4 ** const g_1269[3] = {(void*)0,(void*)0,(void*)0};
static const union U4 ** const *g_1268 = &g_1269[0];
static uint32_t **g_1347 = &g_217;
static uint32_t *** const g_1346 = &g_1347;
static union U5 *g_1386 = &g_86;
static union U5 **g_1385[4][4] = {{&g_1386,&g_1386,&g_1386,&g_1386},{&g_1386,&g_1386,&g_1386,&g_1386},{&g_1386,&g_1386,&g_1386,&g_1386},{&g_1386,&g_1386,&g_1386,&g_1386}};
static struct S3 ****g_1477[1] = {&g_870};
static uint32_t g_1526 = 0x7F442570L;
static uint32_t g_1529 = 0UL;
static union U6 g_1573 = {0xFBL};
static struct S0 *g_1574[1] = {&g_91.f0.f4};
static int64_t * const *g_1622[3][3][3] = {{{(void*)0,&g_394,(void*)0},{&g_394,&g_394,&g_394},{(void*)0,&g_394,(void*)0}},{{&g_394,&g_394,&g_394},{(void*)0,&g_394,(void*)0},{&g_394,&g_394,&g_394}},{{(void*)0,&g_394,(void*)0},{&g_394,&g_394,&g_394},{(void*)0,&g_394,(void*)0}}};
static int64_t * const **g_1621 = &g_1622[2][0][0];
static uint32_t *g_1640[4] = {&g_86.f0,&g_86.f0,&g_86.f0,&g_86.f0};
static uint32_t **g_1639 = &g_1640[2];
static int64_t * const ***g_1717 = &g_1621;
static int8_t *g_1735 = (void*)0;
static int8_t **g_1734 = &g_1735;
static int8_t ***g_1733 = &g_1734;
static uint32_t ***g_1817 = &g_1639;
static union U10 *g_1901[2][2][7] = {{{&g_131,&g_131,&g_131,&g_131,&g_131,&g_131,&g_131},{(void*)0,&g_131,&g_131,&g_131,&g_131,&g_131,&g_131}},{{&g_131,&g_131,&g_131,&g_131,&g_131,&g_131,&g_131},{&g_131,&g_131,&g_131,&g_131,&g_131,(void*)0,&g_131}}};
static const int32_t *g_1945 = (void*)0;
static int32_t ****g_1954 = (void*)0;
static int32_t *****g_1953 = &g_1954;
static union U9 ** const *g_2023 = (void*)0;
static int64_t g_2207 = 0xE67ACDC2055BE12BLL;
static int64_t ** const * const g_2247 = &g_393;
static int64_t ** const * const *g_2246 = &g_2247;
static int64_t ** const * const **g_2245 = &g_2246;
static uint16_t g_2282 = 65535UL;
static union U6 g_2313[4] = {{0xB5L},{0xB5L},{0xB5L},{0xB5L}};
static int32_t g_2372 = 0x100B603BL;
static const union U10 g_2388[7][3][5] = {{{{0x57D17F23L},{0x961AD5E7L},{0x57D17F23L},{1L},{1L}},{{0x57D17F23L},{0x961AD5E7L},{0x57D17F23L},{1L},{1L}},{{0x57D17F23L},{0x961AD5E7L},{0x57D17F23L},{1L},{1L}}},{{{0x57D17F23L},{0x961AD5E7L},{0x57D17F23L},{1L},{1L}},{{0x57D17F23L},{0x961AD5E7L},{0x57D17F23L},{1L},{1L}},{{0x57D17F23L},{0x961AD5E7L},{0x57D17F23L},{1L},{1L}}},{{{0x57D17F23L},{0x961AD5E7L},{0x57D17F23L},{1L},{1L}},{{0x57D17F23L},{0x961AD5E7L},{0x57D17F23L},{1L},{1L}},{{0x57D17F23L},{0x961AD5E7L},{0x57D17F23L},{1L},{1L}}},{{{0x57D17F23L},{0x961AD5E7L},{0x57D17F23L},{1L},{1L}},{{0x57D17F23L},{0x961AD5E7L},{0x57D17F23L},{1L},{1L}},{{0x57D17F23L},{0x961AD5E7L},{0x57D17F23L},{1L},{1L}}},{{{0x57D17F23L},{0x961AD5E7L},{0x57D17F23L},{1L},{1L}},{{0x57D17F23L},{0x961AD5E7L},{0x57D17F23L},{1L},{1L}},{{0x57D17F23L},{0x961AD5E7L},{1L},{0x57D17F23L},{0x57D17F23L}}},{{{1L},{0xC23D7223L},{1L},{0x57D17F23L},{0x57D17F23L}},{{1L},{0xC23D7223L},{1L},{0x57D17F23L},{0x57D17F23L}},{{1L},{0xC23D7223L},{1L},{0x57D17F23L},{0x57D17F23L}}},{{{1L},{0xC23D7223L},{1L},{0x57D17F23L},{0x57D17F23L}},{{1L},{0xC23D7223L},{1L},{0x57D17F23L},{0x57D17F23L}},{{1L},{0xC23D7223L},{1L},{0x57D17F23L},{0x57D17F23L}}}};
static const union U10 *g_2387 = &g_2388[1][2][0];
static const union U10 **g_2386[3][2][1] = {{{(void*)0},{(void*)0}},{{&g_2387},{(void*)0}},{{(void*)0},{&g_2387}}};
static union U6 g_2415[2] = {{0x77L},{0x77L}};
static uint64_t * const **g_2446 = (void*)0;
static uint64_t * const ***g_2445 = &g_2446;
static int32_t *g_2476 = &g_205.f0.f4.f2;
static int32_t *g_2477 = (void*)0;
static int32_t g_2491 = (-8L);
static struct S2 *g_2547 = (void*)0;
static union U10 **g_2646 = &g_1901[0][0][0];
static union U10 ***g_2645 = &g_2646;
static struct S2 g_2686 = {0xDDFAL,0L,65530UL,{-10L,0x3C94F41BL,1L},{1L,0x2279A997L,5L},0xADL};
static union U6 *g_2776 = &g_2415[0];
static union U6 **g_2775 = &g_2776;
static uint64_t g_2783 = 8UL;
static int64_t g_2784 = 0x44E03A36A7CE3737LL;
static union U9 ***g_2838 = (void*)0;
static uint32_t g_2867 = 3UL;
static uint64_t g_2869 = 0x6A4BB6202E759C24LL;
static int32_t **g_2913 = &g_2476;
static int32_t ** const *g_2912 = &g_2913;
static union U8 ****g_2920 = &g_1137;
static union U8 *****g_2919[7] = {&g_2920,&g_2920,&g_2920,&g_2920,&g_2920,&g_2920,&g_2920};
static struct S1 g_2923 = {-1L,0x42F70B03L,3UL,18446744073709551613UL,18446744073709551609UL};
static int16_t g_2993 = 9L;
static const uint32_t *g_3026 = &g_2686.f3.f1;
static const uint32_t **g_3025 = &g_3026;
static const uint32_t ***g_3024[7] = {&g_3025,&g_3025,&g_3025,&g_3025,&g_3025,&g_3025,&g_3025};
static const uint32_t ****g_3023[5] = {&g_3024[4],&g_3024[4],&g_3024[4],&g_3024[4],&g_3024[4]};
static const uint32_t *****g_3022[1] = {&g_3023[4]};
static uint8_t g_3119[5] = {255UL,255UL,255UL,255UL,255UL};
static uint8_t g_3149 = 0x9AL;
static int32_t g_3163 = (-1L);
static uint16_t g_3257[2][2] = {{3UL,3UL},{3UL,3UL}};
static struct S2 **g_3260 = &g_2547;
static const int32_t *g_3302 = &g_205.f0.f1;
static int32_t *g_3309 = (void*)0;



static struct S1  func_1(void);
static union U7  func_5(uint32_t  p_6, int32_t * p_7, int32_t * p_8, union U8  p_9);
static int32_t * func_15(int8_t * const  p_16, const uint32_t * p_17, int8_t * p_18, int32_t * p_19, int64_t  p_20);
static const uint32_t * func_23(const struct S3  p_24);
static struct S3  func_25(uint16_t  p_26, union U10  p_27);
static uint8_t  func_39(int32_t * p_40, const uint32_t  p_41, uint32_t * p_42, uint8_t  p_43, int32_t ** p_44);
static uint8_t  func_58(int8_t  p_59, uint32_t  p_60);
static struct S0  func_68(uint64_t  p_69, union U10  p_70);




static struct S1  func_1(void)
{ 
    int32_t *l_2[1][1][6];
    uint32_t *l_10 = (void*)0;
    uint32_t *l_11[2];
    int32_t l_28 = (-1L);
    union U10 l_29 = {0x75F97E6EL};
    int32_t **l_2475[2][7] = {{&l_2[0][0][0],&l_2[0][0][2],&l_2[0][0][2],&l_2[0][0][0],&l_2[0][0][2],&l_2[0][0][2],&l_2[0][0][0]},{(void*)0,(void*)0,(void*)0,(void*)0,(void*)0,(void*)0,(void*)0}};
    union U8 l_2478 = {0x7BD04EE3L};
    struct S1 l_2510 = {5L,0UL,0xEB1BL,18446744073709551607UL,3UL};
    struct S3 *l_2513 = &g_116;
    uint16_t l_2516 = 6UL;
    struct S2 *l_2546 = &g_91.f0;
    uint16_t l_2555[3][7][7] = {{{0xEF27L,0UL,0x51F4L,0x6A0AL,0xEF27L,65529UL,65529UL},{0UL,0xC0FDL,65529UL,0xC0FDL,0UL,0UL,0xFCA8L},{0xEF27L,0x6A0AL,0x51F4L,0UL,0xEF27L,1UL,65529UL},{65527UL,0xC0FDL,0x118CL,0xC0FDL,65527UL,0UL,65529UL},{0xEF27L,0UL,0x51F4L,0x6A0AL,0xEF27L,65529UL,65529UL},{0UL,0xC0FDL,65529UL,0xC0FDL,0UL,0UL,0xFCA8L},{0xEF27L,0x6A0AL,0x51F4L,0UL,0xEF27L,1UL,65529UL}},{{65527UL,0xC0FDL,0x118CL,0xC0FDL,65527UL,0UL,65529UL},{0xEF27L,0UL,0x51F4L,0x6A0AL,0xEF27L,65529UL,65529UL},{0UL,0xC0FDL,65529UL,0xC0FDL,0UL,0UL,0xFCA8L},{0xEF27L,0x6A0AL,0x51F4L,0UL,0xEF27L,1UL,65529UL},{65527UL,0xC0FDL,0x118CL,0xC0FDL,65527UL,0UL,65529UL},{0xEF27L,0UL,0x51F4L,0x6A0AL,0xEF27L,65529UL,65529UL},{0UL,0xC0FDL,65529UL,0xC0FDL,0UL,0UL,0xFCA8L}},{{0xEF27L,0x6A0AL,0x51F4L,0UL,0xEF27L,1UL,65529UL},{65527UL,0xDCA5L,0x5B9DL,0xDCA5L,65529UL,0xC865L,0x118CL},{1UL,0x0737L,65535UL,0x4475L,1UL,0x51F4L,0x51F4L},{0xFCA8L,0xDCA5L,0x11C1L,0xDCA5L,0xFCA8L,0xC865L,65529UL},{1UL,0x4475L,65535UL,0x0737L,1UL,65534UL,0x51F4L},{65529UL,0xDCA5L,0x5B9DL,0xDCA5L,65529UL,0xC865L,0x118CL},{1UL,0x0737L,65535UL,0x4475L,1UL,0x51F4L,0x51F4L}}};
    int32_t l_2637 = (-9L);
    union U10 **l_2643 = &g_1901[0][0][4];
    union U10 ***l_2642[3][7] = {{&l_2643,&l_2643,&l_2643,&l_2643,&l_2643,&l_2643,&l_2643},{&l_2643,&l_2643,&l_2643,&l_2643,&l_2643,&l_2643,&l_2643},{&l_2643,&l_2643,&l_2643,&l_2643,&l_2643,&l_2643,&l_2643}};
    uint16_t l_2668 = 1UL;
    int32_t l_2670[7];
    struct S0 l_2683 = {0L,1UL,1L};
    union U10 *l_2688 = &g_131;
    union U6 *l_2692[4] = {&g_2415[1],&g_2415[1],&g_2415[1],&g_2415[1]};
    int16_t l_2717 = 0x3809L;
    uint16_t l_2734 = 0x7649L;
    int32_t * const ***l_2742 = &g_1073;
    uint32_t l_2744[7][2][1] = {{{0x5793F1E8L},{1UL}},{{1UL},{0x5793F1E8L}},{{0x17A9B959L},{0x5793F1E8L}},{{1UL},{1UL}},{{0x5793F1E8L},{0x17A9B959L}},{{0x5793F1E8L},{1UL}},{{1UL},{0x5793F1E8L}}};
    union U5 * const *l_2763 = &g_1386;
    uint32_t l_2770 = 4294967294UL;
    int64_t l_2786 = (-9L);
    uint16_t l_2800 = 0xE161L;
    uint8_t l_2820[4][3];
    uint32_t l_2821 = 0x2174DA2DL;
    uint32_t l_2822 = 18446744073709551615UL;
    int64_t l_2823 = 0L;
    int16_t l_2824 = 1L;
    uint8_t l_2825[5];
    struct S2 l_2836 = {-7L,8L,65533UL,{0xDD5EEAB1L,1UL,1L},{0x5A1B4EADL,0x9BC71757L,8L},248UL};
    struct S3 **l_2877 = &g_155;
    int64_t **l_3011 = &g_394;
    uint32_t l_3027 = 0xC6B079CCL;
    uint64_t **l_3052 = &g_104;
    uint64_t ***l_3051 = &l_3052;
    uint64_t ****l_3050[7];
    uint64_t *****l_3049 = &l_3050[3];
    union U4 * const * const l_3114 = &g_852[5][2][0];
    uint32_t * const *l_3123 = &g_217;
    uint32_t * const **l_3122 = &l_3123;
    uint32_t * const ***l_3121 = &l_3122;
    union U8 l_3129[4][7] = {{{0x6B6DD85FL},{4294967295UL},{1UL},{0x73DEAD1AL},{2UL},{0UL},{2UL}},{{4294967286UL},{0xB5C93986L},{0xB5C93986L},{4294967286UL},{6UL},{0x73DEAD1AL},{0x6B6DD85FL}},{{0x6B6DD85FL},{0x73DEAD1AL},{6UL},{4294967286UL},{0xB5C93986L},{0xB5C93986L},{4294967286UL}},{{2UL},{0UL},{2UL},{0x73DEAD1AL},{1UL},{4294967295UL},{0x6B6DD85FL}}};
    uint8_t *l_3250 = &l_2825[2];
    uint32_t l_3256[3];
    union U4 *****l_3279 = &g_849;
    uint32_t l_3311[3];
    int64_t ****l_3325 = (void*)0;
    struct S1 l_3362 = {1L,0x68F6121DL,0UL,0UL,0UL};
    int16_t l_3369[4][3][1] = {{{(-4L)},{1L},{(-4L)}},{{1L},{(-4L)},{1L}},{{(-4L)},{1L},{(-4L)}},{{1L},{(-4L)},{1L}}};
    uint64_t l_3388 = 0xC22263D1AFB70E3ALL;
    uint32_t l_3390[6] = {0x1F8988E8L,0xC85B944CL,0xC85B944CL,0x1F8988E8L,0xC85B944CL,0xC85B944CL};
    struct S3 *****l_3416 = &g_1477[0];
    uint64_t l_3428[7] = {5UL,5UL,5UL,5UL,5UL,5UL,5UL};
    uint8_t l_3440[3];
    int i, j, k;
    for (i = 0; i < 1; i++)
    {
        for (j = 0; j < 1; j++)
        {
            for (k = 0; k < 6; k++)
                l_2[i][j][k] = &g_3;
        }
    }
    for (i = 0; i < 2; i++)
        l_11[i] = &g_12[0][0];
    for (i = 0; i < 7; i++)
        l_2670[i] = 0x10A5490EL;
    for (i = 0; i < 4; i++)
    {
        for (j = 0; j < 3; j++)
            l_2820[i][j] = 0UL;
    }
    for (i = 0; i < 5; i++)
        l_2825[i] = 0x91L;
    for (i = 0; i < 7; i++)
        l_3050[i] = &l_3051;
    for (i = 0; i < 3; i++)
        l_3256[i] = 1UL;
    for (i = 0; i < 3; i++)
        l_3311[i] = 0xFCE9C4E5L;
    for (i = 0; i < 3; i++)
        l_3440[i] = 0UL;
    g_4 = (g_3 |= 0xFAD5BEFAL);
    return l_2510;
}



static union U7  func_5(uint32_t  p_6, int32_t * p_7, int32_t * p_8, union U8  p_9)
{ 
    int32_t *l_2479 = &g_1008.f0.f3.f2;
    int32_t *l_2480 = &g_244.f2;
    int32_t *l_2481 = &g_34;
    int32_t *l_2482 = &g_91.f0.f4.f2;
    int32_t l_2483 = 0L;
    int32_t *l_2484 = &g_91.f0.f3.f2;
    int32_t *l_2485 = &g_1008.f0.f3.f2;
    int32_t l_2486 = 9L;
    int32_t l_2487 = 0x8D801FD1L;
    int32_t *l_2488 = &g_140;
    int32_t *l_2489 = &g_91.f0.f3.f2;
    int32_t *l_2490[4] = {&g_140,&g_140,&g_140,&g_140};
    uint32_t l_2492 = 0x9277AF76L;
    int32_t l_2499 = 1L;
    union U7 l_2500 = {0x4A67F9876BD99BB7LL};
    int i;
    l_2492++;
    (*l_2488) = (g_1263.f1 < (safe_rshift_func_int16_t_s_u((safe_lshift_func_uint16_t_u_s(l_2499, 15)), 8)));
    return l_2500;
}



static int32_t * func_15(int8_t * const  p_16, const uint32_t * p_17, int8_t * p_18, int32_t * p_19, int64_t  p_20)
{ 
    uint32_t l_1658 = 0x256A4D37L;
    int16_t *l_1659 = &g_1008.f0.f0;
    const union U4 *l_1661 = (void*)0;
    const union U4 **l_1660 = &l_1661;
    const union U4 ***l_1662 = &l_1660;
    int64_t *l_1669[5];
    int64_t *l_1670[4] = {&g_244.f0,&g_244.f0,&g_244.f0,&g_244.f0};
    int32_t l_1671 = 1L;
    int16_t l_1672 = 1L;
    int32_t l_1673 = 0L;
    union U4 *l_1674 = &g_200;
    union U4 **l_1675 = (void*)0;
    union U4 **l_1676 = &g_852[0][3][2];
    union U10 l_1712[1] = {{0x149E7927L}};
    union U9 l_1723 = {{5L,0x81BBB15BL,65531UL,{0x4F441BB7L,0xA903FBBDL,0x9046BAB0L},{-5L,9UL,1L},255UL}};
    uint32_t l_1797 = 0xC12F0F27L;
    const union U5 *l_1837 = &g_86;
    const union U8 *****l_1849 = (void*)0;
    const uint32_t *l_1858 = &g_442[0];
    const uint32_t **l_1857[6] = {(void*)0,&l_1858,(void*)0,(void*)0,&l_1858,(void*)0};
    const uint32_t ** const *l_1856 = &l_1857[3];
    int32_t l_1859[2][1][1];
    union U9 **l_1915 = (void*)0;
    uint16_t l_1928[3][2][1] = {{{0UL},{3UL}},{{0UL},{3UL}},{{0UL},{3UL}}};
    int16_t l_1936 = 0xCD66L;
    uint32_t l_1937 = 3UL;
    uint64_t l_1960[3][7][6] = {{{0x0939B000BFF89E51LL,7UL,18446744073709551615UL,0x88322B7E8496A738LL,0UL,1UL},{0xB73A296F7B8276E0LL,18446744073709551607UL,18446744073709551615UL,0xA9E7D6A4D6B7477DLL,0x17A50EC0EB73EC03LL,0UL},{0xB73A296F7B8276E0LL,6UL,0xA9E7D6A4D6B7477DLL,0x88322B7E8496A738LL,6UL,0x0939B000BFF89E51LL},{0x0939B000BFF89E51LL,0UL,0xA6A469A745475AF3LL,0x88322B7E8496A738LL,18446744073709551608UL,0x88322B7E8496A738LL},{0xB73A296F7B8276E0LL,0x9F5CA17CEB10ABB1LL,0xB73A296F7B8276E0LL,0xA9E7D6A4D6B7477DLL,18446744073709551607UL,18446744073709551615UL},{0xB73A296F7B8276E0LL,1UL,1UL,0x88322B7E8496A738LL,1UL,18446744073709551615UL},{0x0939B000BFF89E51LL,0x0939B000BFF89E51LL,0x1B326F14329AAA90LL,0x70DE7B4BF077DCF3LL,0xB73A296F7B8276E0LL,0xE71B888A7482D242LL}},{{18446744073709551607UL,0UL,18446744073709551615UL,0xE71B888A7482D242LL,18446744073709551615UL,0xEDDE6EAD951EE683LL},{18446744073709551607UL,1UL,0x70DE7B4BF077DCF3LL,0x70DE7B4BF077DCF3LL,1UL,18446744073709551607UL},{18446744073709551615UL,0xB73A296F7B8276E0LL,0x4E878D4EDA6B0843LL,0x70DE7B4BF077DCF3LL,18446744073709551615UL,5UL},{18446744073709551607UL,0xA6A469A745475AF3LL,0UL,0xE71B888A7482D242LL,0UL,0x1B326F14329AAA90LL},{18446744073709551607UL,0xA9E7D6A4D6B7477DLL,0xE71B888A7482D242LL,0x70DE7B4BF077DCF3LL,0xA9E7D6A4D6B7477DLL,18446744073709551615UL},{18446744073709551615UL,18446744073709551615UL,0xEDDE6EAD951EE683LL,0x70DE7B4BF077DCF3LL,0x0939B000BFF89E51LL,0x70DE7B4BF077DCF3LL},{18446744073709551607UL,18446744073709551615UL,18446744073709551607UL,0xE71B888A7482D242LL,0xA6A469A745475AF3LL,0x4E878D4EDA6B0843LL}},{{18446744073709551607UL,0x88322B7E8496A738LL,5UL,0x70DE7B4BF077DCF3LL,0x88322B7E8496A738LL,0UL},{18446744073709551615UL,0x0939B000BFF89E51LL,0x1B326F14329AAA90LL,0x70DE7B4BF077DCF3LL,0xB73A296F7B8276E0LL,0xE71B888A7482D242LL},{18446744073709551607UL,0UL,18446744073709551615UL,0xE71B888A7482D242LL,18446744073709551615UL,0xEDDE6EAD951EE683LL},{18446744073709551607UL,1UL,0x70DE7B4BF077DCF3LL,0x70DE7B4BF077DCF3LL,1UL,18446744073709551607UL},{18446744073709551615UL,0xB73A296F7B8276E0LL,0x4E878D4EDA6B0843LL,0x70DE7B4BF077DCF3LL,18446744073709551615UL,5UL},{18446744073709551607UL,0xA6A469A745475AF3LL,0UL,0xE71B888A7482D242LL,0UL,0x1B326F14329AAA90LL},{18446744073709551607UL,0xA9E7D6A4D6B7477DLL,0xE71B888A7482D242LL,0x70DE7B4BF077DCF3LL,0xA9E7D6A4D6B7477DLL,18446744073709551615UL}}};
    uint32_t l_1986 = 0x7B17E7CEL;
    const union U10 **l_1995 = (void*)0;
    union U6 l_2008 = {0x29L};
    uint64_t l_2036 = 4UL;
    int8_t l_2105 = 1L;
    uint32_t l_2123 = 0UL;
    struct S1 * const l_2156 = &g_116.f3;
    const struct S3 l_2173[4] = {{0xA718D19A333CC60ELL,0x3F7990D5L,0x04L,{0x121D4F9B34B0AA66LL,0x385D059BL,0UL,0x2948B3E1L,18446744073709551606UL},0xAC569388203293BDLL},{0xA718D19A333CC60ELL,0x3F7990D5L,0x04L,{0x121D4F9B34B0AA66LL,0x385D059BL,0UL,0x2948B3E1L,18446744073709551606UL},0xAC569388203293BDLL},{0xA718D19A333CC60ELL,0x3F7990D5L,0x04L,{0x121D4F9B34B0AA66LL,0x385D059BL,0UL,0x2948B3E1L,18446744073709551606UL},0xAC569388203293BDLL},{0xA718D19A333CC60ELL,0x3F7990D5L,0x04L,{0x121D4F9B34B0AA66LL,0x385D059BL,0UL,0x2948B3E1L,18446744073709551606UL},0xAC569388203293BDLL}};
    union U8 *l_2183 = &g_828;
    uint16_t l_2208 = 65529UL;
    uint64_t l_2229 = 0x37ED4D81FD1F34A6LL;
    int32_t l_2310[1];
    union U6 *l_2312 = &g_2313[3];
    int32_t * const ***l_2323[1][6] = {{&g_1073,&g_1073,&g_1073,&g_1073,&g_1073,&g_1073}};
    struct S2 l_2366 = {0L,7L,0xEDBDL,{0L,4294967295UL,-7L},{0xB454DEB5L,1UL,0xD534FA00L},0x9FL};
    int64_t l_2402 = 0x8A9A32511D667BDDLL;
    uint64_t * const ***l_2448[2];
    int32_t *l_2472 = (void*)0;
    int32_t *l_2473 = &g_1008.f0.f3.f2;
    int32_t *l_2474[4][4][3] = {{{&g_34,&g_131.f0,&g_205.f0.f3.f2},{(void*)0,&g_131.f0,&l_1712[0].f0},{&l_1723.f0.f3.f2,&g_34,&g_205.f0.f3.f2},{&l_1723.f0.f3.f2,&l_1723.f0.f3.f2,(void*)0}},{{(void*)0,&g_34,(void*)0},{&g_34,&g_131.f0,&g_205.f0.f3.f2},{(void*)0,&g_131.f0,&l_1712[0].f0},{&l_1723.f0.f3.f2,&g_34,&g_205.f0.f3.f2}},{{&l_1723.f0.f3.f2,&l_1723.f0.f3.f2,(void*)0},{(void*)0,&g_34,(void*)0},{&g_34,&g_131.f0,&g_205.f0.f3.f2},{(void*)0,&g_131.f0,&l_1712[0].f0}},{{&l_1723.f0.f3.f2,&g_34,&g_205.f0.f3.f2},{&l_1723.f0.f3.f2,&l_1723.f0.f3.f2,(void*)0},{(void*)0,&g_34,(void*)0},{&g_34,&g_131.f0,&g_205.f0.f3.f2}}};
    int i, j, k;
    for (i = 0; i < 5; i++)
        l_1669[i] = &g_965[3][3];
    for (i = 0; i < 2; i++)
    {
        for (j = 0; j < 1; j++)
        {
            for (k = 0; k < 1; k++)
                l_1859[i][j][k] = 0xC0D99D07L;
        }
    }
    for (i = 0; i < 1; i++)
        l_2310[i] = (-10L);
    for (i = 0; i < 2; i++)
        l_2448[i] = &g_2446;
    (*p_19) = (((*l_1659) = (l_1658 || l_1658)) , ((((*l_1662) = l_1660) != ((**g_849) = (void*)0)) , (((safe_sub_func_int64_t_s_s((l_1658 != (l_1673 |= (safe_mod_func_int32_t_s_s(((l_1671 = ((safe_rshift_func_uint8_t_u_u((((*g_393) = (void*)0) != (l_1669[1] = l_1669[1])), 6)) ^ 0xC819L)) >= p_20), l_1672)))), p_20)) <= (***g_1346)) || 0x46AFC64BEEEDEBBFLL)));
    return &g_34;
}



static const uint32_t * func_23(const struct S3  p_24)
{ 
    int32_t *l_36 = &g_3;
    int32_t **l_37[3][4] = {{&l_36,&l_36,&l_36,&l_36},{&l_36,&l_36,&l_36,&l_36},{&l_36,&l_36,&l_36,&l_36}};
    uint64_t *l_55 = (void*)0;
    uint64_t *l_56 = &g_57;
    union U8 l_82 = {1UL};
    const uint32_t l_83[2] = {4294967295UL,4294967295UL};
    union U10 l_85 = {0xCE29F52EL};
    uint16_t *l_559 = &g_91.f0.f2;
    uint16_t l_972[5][3][3] = {{{65526UL,1UL,1UL},{0x6937L,0x4013L,0UL},{65526UL,0xD200L,65526UL}},{{0x6D63L,0x6937L,0UL},{0xB8AEL,0xB8AEL,1UL},{9UL,0x6937L,0x6937L}},{{1UL,0xD200L,9UL},{9UL,0x4013L,9UL},{0xB8AEL,1UL,9UL}},{{0x6D63L,0x6D63L,0x6937L},{9UL,65526UL,65526UL},{9UL,0x6D63L,0x4013L}},{{9UL,0xB8AEL,9UL},{0x6937L,9UL,0x4013L},{1UL,1UL,65526UL}}};
    int16_t *l_973 = &g_974;
    uint32_t l_975 = 4UL;
    uint8_t l_977 = 0UL;
    uint32_t *l_1107 = &l_82.f0;
    int32_t * const *l_1167 = (void*)0;
    struct S1 *l_1181 = &g_116.f3;
    struct S2 *l_1235[5];
    struct S2 **l_1234[5][2] = {{&l_1235[3],&l_1235[4]},{&l_1235[3],&l_1235[4]},{&l_1235[3],&l_1235[4]},{&l_1235[3],&l_1235[4]},{&l_1235[3],&l_1235[4]}};
    union U6 *l_1262 = &g_1263;
    uint32_t ***l_1310 = (void*)0;
    struct S3 l_1325 = {0xE79B0CDDAD238F73LL,0x8A6C7465L,-1L,{0x7CBE42782469BC29LL,0xB1365F9FL,3UL,0xA9E3F03CL,0xE73BE9D3CEF20D12LL},-1L};
    uint32_t ***l_1350 = &g_1347;
    uint64_t l_1375 = 0x66603D0280771CF2LL;
    const union U10 l_1380 = {0L};
    union U4 *****l_1392 = &g_849;
    int64_t ***l_1465 = (void*)0;
    uint8_t l_1486 = 0xD1L;
    uint32_t * const l_1528 = &g_1529;
    uint32_t * const *l_1527[7] = {&l_1528,&l_1528,&l_1528,&l_1528,&l_1528,&l_1528,&l_1528};
    uint16_t l_1536 = 0x5435L;
    int32_t *l_1543[5];
    struct S3 ***l_1584 = &g_871[2][0];
    union U7 l_1594 = {-7L};
    const union U4 *l_1611 = &g_200;
    int8_t l_1625 = 1L;
    int i, j, k;
    for (i = 0; i < 5; i++)
        l_1235[i] = (void*)0;
    for (i = 0; i < 5; i++)
        l_1543[i] = &g_156.f1;
    (*l_36) = 0x930A8756L;
    g_38 = (void*)0;
    return (*g_1639);
}



static struct S3  func_25(uint16_t  p_26, union U10  p_27)
{ 
    int8_t * const l_30 = &g_22[0][3];
    int32_t *l_31 = (void*)0;
    int32_t *l_32 = &g_3;
    int32_t *l_33[4][5] = {{&g_34,&g_34,&g_34,&g_34,&g_34},{&g_34,&g_34,&g_34,&g_34,&g_34},{&g_34,&g_34,&g_34,&g_34,&g_34},{&g_34,&g_34,&g_34,&g_34,&g_34}};
    struct S3 l_35 = {0xA9D2C4C26B3FA45FLL,0L,0x09L,{-4L,0UL,0UL,1UL,9UL},-1L};
    int i, j;
    g_34 = ((*l_32) &= (l_30 == (void*)0));
    return l_35;
}



static uint8_t  func_39(int32_t * p_40, const uint32_t  p_41, uint32_t * p_42, uint8_t  p_43, int32_t ** p_44)
{ 
    union U9 *l_1007 = &g_1008;
    int32_t l_1019 = 0x718A911CL;
    int32_t l_1021 = 0xBFF4F4EBL;
    int32_t l_1025 = 8L;
    int32_t l_1031 = (-1L);
    int16_t l_1032[1];
    int32_t l_1037 = (-3L);
    int32_t l_1038 = 0xDF37E2E2L;
    int32_t l_1039 = (-1L);
    uint8_t l_1041 = 0xC0L;
    union U7 *l_1051 = &g_244;
    int32_t * const **l_1077[4][3][7] = {{{&g_1074,&g_1074,&g_1074,&g_1074,&g_1074,&g_1074,&g_1074},{&g_1074,(void*)0,(void*)0,&g_1074,(void*)0,(void*)0,&g_1074},{(void*)0,&g_1074,(void*)0,(void*)0,&g_1074,(void*)0,(void*)0}},{{&g_1074,&g_1074,&g_1074,&g_1074,&g_1074,&g_1074,&g_1074},{&g_1074,(void*)0,(void*)0,&g_1074,(void*)0,(void*)0,&g_1074},{(void*)0,&g_1074,(void*)0,(void*)0,&g_1074,(void*)0,(void*)0}},{{&g_1074,&g_1074,&g_1074,&g_1074,&g_1074,&g_1074,&g_1074},{&g_1074,(void*)0,(void*)0,&g_1074,(void*)0,(void*)0,&g_1074},{(void*)0,&g_1074,(void*)0,(void*)0,&g_1074,(void*)0,(void*)0}},{{&g_1074,&g_1074,&g_1074,&g_1074,&g_1074,&g_1074,&g_1074},{&g_1074,(void*)0,(void*)0,&g_1074,(void*)0,(void*)0,&g_1074},{(void*)0,&g_1074,(void*)0,(void*)0,&g_1074,(void*)0,(void*)0}}};
    int i, j, k;
    for (i = 0; i < 1; i++)
        l_1032[i] = 1L;
    for (g_73 = 0; (g_73 == 10); g_73 = safe_add_func_uint32_t_u_u(g_73, 9))
    { 
        return p_41;
    }
    for (g_156.f4 = 6; (g_156.f4 < (-21)); g_156.f4--)
    { 
        union U10 l_982 = {1L};
        struct S1 *l_984 = &g_985[0];
        union U4 *****l_1003[5][3][2];
        int32_t l_1026 = 1L;
        int32_t l_1027 = (-3L);
        int32_t l_1028 = (-1L);
        int32_t l_1030 = (-1L);
        int32_t l_1033 = 0x27A65059L;
        int32_t l_1034 = 0L;
        int32_t l_1035 = 1L;
        int32_t l_1040 = 0x11EA95DFL;
        uint64_t **l_1094[4][6] = {{(void*)0,(void*)0,(void*)0,(void*)0,(void*)0,(void*)0},{(void*)0,(void*)0,(void*)0,(void*)0,(void*)0,(void*)0},{(void*)0,(void*)0,(void*)0,(void*)0,(void*)0,(void*)0},{(void*)0,(void*)0,(void*)0,(void*)0,(void*)0,(void*)0}};
        uint64_t *** const l_1093 = &l_1094[1][0];
        int i, j, k;
        for (i = 0; i < 5; i++)
        {
            for (j = 0; j < 3; j++)
            {
                for (k = 0; k < 2; k++)
                    l_1003[i][j][k] = &g_849;
            }
        }
        if ((l_982 , (4294967295UL != p_41)))
        { 
            uint32_t l_993 = 0x7FCBF267L;
            union U7 *l_998 = &g_244;
            l_984 = g_983;
            for (g_205.f0.f4.f1 = 0; (g_205.f0.f4.f1 > 56); g_205.f0.f4.f1++)
            { 
                int32_t *l_988 = &l_982.f0;
                int32_t *l_989 = (void*)0;
                int32_t *l_990 = (void*)0;
                int32_t *l_991 = &g_116.f1;
                int32_t *l_992[6] = {&g_156.f1,&g_156.f1,&g_547[6][0],&g_156.f1,&g_156.f1,&g_547[6][0]};
                union U7 *l_999 = &g_244;
                union U4 *****l_1004 = (void*)0;
                int i;
                ++l_993;
                for (g_200.f2 = 24; (g_200.f2 > 40); g_200.f2++)
                { 
                    uint64_t l_1000[7][3][7] = {{{0UL,0UL,0UL,0UL,0UL,0UL,0UL},{0x0FBAE825BFAE2B4CLL,0x0FBAE825BFAE2B4CLL,0x0FBAE825BFAE2B4CLL,0x0FBAE825BFAE2B4CLL,0x0FBAE825BFAE2B4CLL,0x0FBAE825BFAE2B4CLL,0x0FBAE825BFAE2B4CLL},{0UL,0UL,0UL,0UL,0UL,0UL,0UL}},{{0x0FBAE825BFAE2B4CLL,0x0FBAE825BFAE2B4CLL,0x0FBAE825BFAE2B4CLL,0x0FBAE825BFAE2B4CLL,0x0FBAE825BFAE2B4CLL,0x0FBAE825BFAE2B4CLL,0x0FBAE825BFAE2B4CLL},{0UL,0UL,0UL,0UL,0UL,0UL,0UL},{0x0FBAE825BFAE2B4CLL,0x0FBAE825BFAE2B4CLL,0x0FBAE825BFAE2B4CLL,0x0FBAE825BFAE2B4CLL,0x0FBAE825BFAE2B4CLL,0x0FBAE825BFAE2B4CLL,0x0FBAE825BFAE2B4CLL}},{{0UL,0UL,0UL,0UL,0UL,0UL,0UL},{0x0FBAE825BFAE2B4CLL,0x0FBAE825BFAE2B4CLL,0x0FBAE825BFAE2B4CLL,0x0FBAE825BFAE2B4CLL,0x0FBAE825BFAE2B4CLL,0x0FBAE825BFAE2B4CLL,0x0FBAE825BFAE2B4CLL},{0UL,0UL,0UL,0UL,0UL,0UL,0UL}},{{0x0FBAE825BFAE2B4CLL,0x0FBAE825BFAE2B4CLL,0x0FBAE825BFAE2B4CLL,0x0FBAE825BFAE2B4CLL,0x0FBAE825BFAE2B4CLL,0x0FBAE825BFAE2B4CLL,0x0FBAE825BFAE2B4CLL},{0UL,0UL,0UL,0UL,0UL,0UL,0UL},{0x0FBAE825BFAE2B4CLL,0x0FBAE825BFAE2B4CLL,0x0FBAE825BFAE2B4CLL,0x0FBAE825BFAE2B4CLL,0x0FBAE825BFAE2B4CLL,0x0FBAE825BFAE2B4CLL,0x0FBAE825BFAE2B4CLL}},{{0UL,0UL,0UL,0UL,0UL,0UL,0UL},{0x0FBAE825BFAE2B4CLL,0x0FBAE825BFAE2B4CLL,0x0FBAE825BFAE2B4CLL,0x0FBAE825BFAE2B4CLL,0x0FBAE825BFAE2B4CLL,0x0FBAE825BFAE2B4CLL,0x0FBAE825BFAE2B4CLL},{0UL,0UL,0UL,0UL,0UL,0UL,0UL}},{{0x0FBAE825BFAE2B4CLL,0x0FBAE825BFAE2B4CLL,0x0FBAE825BFAE2B4CLL,0x0FBAE825BFAE2B4CLL,0x0FBAE825BFAE2B4CLL,0x0FBAE825BFAE2B4CLL,0x0FBAE825BFAE2B4CLL},{0UL,0UL,0UL,0UL,0UL,0UL,0UL},{0x0FBAE825BFAE2B4CLL,0x0FBAE825BFAE2B4CLL,0x0FBAE825BFAE2B4CLL,0x0FBAE825BFAE2B4CLL,0x0FBAE825BFAE2B4CLL,0x0FBAE825BFAE2B4CLL,0x0FBAE825BFAE2B4CLL}},{{0UL,0UL,0UL,0UL,0UL,0UL,0UL},{0x0FBAE825BFAE2B4CLL,0x0FBAE825BFAE2B4CLL,0x0FBAE825BFAE2B4CLL,0x0FBAE825BFAE2B4CLL,0x0FBAE825BFAE2B4CLL,0x0FBAE825BFAE2B4CLL,0x0FBAE825BFAE2B4CLL},{0UL,0UL,0UL,0UL,0UL,0UL,0UL}}};
                    int i, j, k;
                    l_999 = l_998;
                    l_1000[3][0][1]--;
                    return g_22[0][3];
                }
                l_1004 = l_1003[3][0][1];
            }
            return g_131.f0;
        }
        else
        { 
            union U9 *l_1005 = &g_205;
            union U9 **l_1006[6];
            int i;
            for (i = 0; i < 6; i++)
                l_1006[i] = (void*)0;
            l_1007 = l_1005;
        }
        for (g_976 = (-5); (g_976 >= 30); ++g_976)
        { 
            int32_t l_1022[5][3][2] = {{{0x869D5CC5L,0x74854D09L},{0x869D5CC5L,0x058E036CL},{0xD65812ECL,1L}},{{0x058E036CL,1L},{(-1L),4L},{1L,0xCF6CAF48L}},{{0xCF6CAF48L,0xCF6CAF48L},{1L,4L},{(-1L),1L}},{{0x058E036CL,1L},{0xD65812ECL,0x058E036CL},{0x869D5CC5L,0x74854D09L}},{{0x869D5CC5L,0x058E036CL},{0xD65812ECL,1L},{0x058E036CL,1L}}};
            int8_t *l_1096 = &g_1008.f1;
            int8_t *l_1097 = &g_1008.f1;
            int8_t *l_1098 = (void*)0;
            int8_t *l_1099 = &g_141[0];
            int i, j, k;
            for (g_156.f3.f4 = 20; (g_156.f3.f4 > 31); g_156.f3.f4 = safe_add_func_uint8_t_u_u(g_156.f3.f4, 3))
            { 
                uint8_t *l_1013 = &g_84;
                int32_t **l_1014 = (void*)0;
                int32_t l_1023 = 0x545D2C2DL;
                int32_t l_1024[6][1][7] = {{{(-7L),1L,0x9D060967L,1L,0xE7443E12L,4L,0xE7443E12L}},{{0x483A41A9L,8L,8L,0x483A41A9L,0L,0x483A41A9L,8L}},{{0L,0xB7907A6BL,(-7L),1L,(-7L),0xB7907A6BL,0L}},{{(-3L),8L,(-1L),8L,(-3L),(-3L),8L}},{{0xA351F4C8L,1L,0xA351F4C8L,4L,(-7L),0x5947AD09L,0xE7443E12L}},{{8L,0L,(-1L),0L,(-3L),0x483A41A9L,(-3L)}}};
                struct S2 l_1054 = {0xEE07L,0x1847293FL,0x722CL,{0xF84302D5L,8UL,1L},{3L,0UL,0xE62ECE61L},0xD4L};
                int i, j, k;
                if ((&p_43 != l_1013))
                { 
                    int32_t ***l_1015 = (void*)0;
                    int32_t ***l_1016[1][1];
                    int32_t *l_1020[7][6][5] = {{{&g_244.f2,(void*)0,&g_91.f0.f4.f2,&g_1008.f0.f4.f2,&g_3},{&g_244.f2,&g_116.f1,&g_547[1][0],&g_34,&g_244.f2},{&g_140,&g_1008.f0.f4.f2,&g_1008.f0.f4.f2,&g_140,&g_3},{(void*)0,&g_547[4][0],&g_547[4][0],&g_244.f2,&g_547[4][0]},{(void*)0,&g_1008.f0.f4.f2,&g_116.f1,&g_131.f0,&g_140},{&g_91.f0.f3.f2,&g_116.f1,&l_982.f0,&g_244.f2,&g_131.f0}},{{&g_1008.f0.f4.f2,(void*)0,&g_91.f0.f4.f2,&g_140,&g_156.f1},{&g_91.f0.f3.f2,&g_1008.f0.f3.f2,&g_116.f1,&g_34,&g_3},{(void*)0,&g_91.f0.f4.f2,&g_91.f0.f4.f2,&g_1008.f0.f4.f2,&g_244.f2},{(void*)0,&l_982.f0,&l_982.f0,(void*)0,&g_3},{&g_140,&g_3,&g_116.f1,&g_91.f0.f3.f2,&g_156.f1},{&g_244.f2,&l_982.f0,&g_547[4][0],&g_1008.f0.f4.f2,&g_131.f0}},{{&g_244.f2,&g_91.f0.f4.f2,&g_1008.f0.f4.f2,&g_91.f0.f3.f2,&g_140},{&g_34,&g_1008.f0.f3.f2,&g_547[1][0],(void*)0,&g_547[4][0]},{&g_244.f2,(void*)0,&g_91.f0.f4.f2,&g_1008.f0.f4.f2,&g_3},{&g_244.f2,&g_116.f1,&g_547[1][0],&g_34,&g_244.f2},{&g_140,&g_1008.f0.f4.f2,&g_1008.f0.f4.f2,&g_140,&g_3},{(void*)0,&g_547[4][0],&g_547[4][0],&g_244.f2,&g_547[4][0]}},{{(void*)0,&g_1008.f0.f4.f2,&g_116.f1,&g_131.f0,&g_140},{&g_91.f0.f3.f2,&g_116.f1,&l_982.f0,&g_244.f2,&g_131.f0},{&g_1008.f0.f4.f2,(void*)0,&g_91.f0.f4.f2,&g_140,&g_156.f1},{&g_91.f0.f3.f2,&g_1008.f0.f3.f2,&g_116.f1,&g_34,&g_3},{(void*)0,&g_91.f0.f4.f2,&g_91.f0.f4.f2,&g_1008.f0.f4.f2,&g_244.f2},{(void*)0,&l_982.f0,&l_982.f0,(void*)0,&g_3}},{{&g_140,&g_3,&g_116.f1,&g_91.f0.f3.f2,&g_156.f1},{&g_244.f2,&l_982.f0,&g_547[4][0],&g_1008.f0.f4.f2,&g_131.f0},{&g_244.f2,&g_91.f0.f4.f2,&g_1008.f0.f4.f2,&g_91.f0.f3.f2,&g_140},{&g_34,&g_1008.f0.f3.f2,&g_547[1][0],(void*)0,&g_547[4][0]},{&g_244.f2,(void*)0,&g_91.f0.f4.f2,&g_1008.f0.f4.f2,&g_3},{&g_244.f2,&g_116.f1,&g_547[1][0],&g_34,&g_244.f2}},{{&g_140,&g_1008.f0.f4.f2,&g_1008.f0.f4.f2,&g_140,&g_3},{(void*)0,&g_547[4][0],&g_547[4][0],&g_244.f2,&g_547[4][0]},{(void*)0,&g_1008.f0.f4.f2,&g_116.f1,&g_131.f0,&g_140},{&g_91.f0.f3.f2,&g_116.f1,&l_982.f0,&g_244.f2,&g_131.f0},{&g_1008.f0.f4.f2,(void*)0,&g_91.f0.f4.f2,&g_140,&g_156.f1},{&g_91.f0.f3.f2,&g_1008.f0.f3.f2,&g_116.f1,&g_34,&g_3}},{{(void*)0,&g_91.f0.f4.f2,&g_91.f0.f4.f2,&g_1008.f0.f4.f2,&g_244.f2},{(void*)0,&l_982.f0,&g_34,&g_1008.f0.f4.f2,&g_34},{&g_547[2][0],&g_91.f0.f3.f2,&g_131.f0,&g_244.f2,&g_91.f0.f4.f2},{&g_244.f2,&g_34,&g_1008.f0.f4.f2,(void*)0,&l_1019},{&g_131.f0,&g_1008.f0.f4.f2,&g_1008.f0.f4.f2,&g_244.f2,&g_1008.f0.f3.f2},{&g_34,&g_91.f0.f3.f2,&g_244.f2,&g_1008.f0.f4.f2,(void*)0}}};
                    int16_t l_1029 = 0x6D92L;
                    union U9 **l_1044 = &l_1007;
                    int i, j, k;
                    for (i = 0; i < 1; i++)
                    {
                        for (j = 0; j < 1; j++)
                            l_1016[i][j] = &l_1014;
                    }
                    (**p_44) = (0xF2BAL & 65530UL);
                    if ((**p_44))
                        break;
                    g_1017 = l_1014;
                    l_1041--;
                    (*l_1044) = &g_205;
                }
                else
                { 
                    uint64_t l_1055 = 4UL;
                    int32_t * const *l_1072 = (void*)0;
                    int32_t * const **l_1071[4][1];
                    int32_t * const ***l_1070[3];
                    int16_t *l_1078 = &g_1008.f0.f0;
                    uint32_t *l_1084 = (void*)0;
                    uint32_t *l_1085 = &l_1054.f3.f1;
                    int32_t l_1086 = 0x7955C807L;
                    int16_t *l_1087 = &l_1054.f0;
                    int64_t *l_1088 = &g_205.f3;
                    int i, j;
                    for (i = 0; i < 4; i++)
                    {
                        for (j = 0; j < 1; j++)
                            l_1071[i][j] = &l_1072;
                    }
                    for (i = 0; i < 3; i++)
                        l_1070[i] = &l_1071[2][0];
                    (*p_40) = (safe_sub_func_int32_t_s_s(((((safe_mod_func_uint8_t_u_u(((*g_217) > (**p_44)), (safe_div_func_int16_t_s_s(((void*)0 != l_1051), (safe_sub_func_int64_t_s_s(((((*l_1013) |= g_116.f1) | (l_1054 , 0x3FL)) | g_139[3]), l_1055)))))) != p_43) & 0xDBL) >= (-1L)), l_1035));
                    (*p_40) = (safe_lshift_func_int16_t_s_s((safe_sub_func_uint64_t_u_u((((*l_1088) = (safe_div_func_uint8_t_u_u(((safe_lshift_func_int16_t_s_u((safe_rshift_func_int8_t_s_s((l_1033 = ((safe_mod_func_int64_t_s_s((safe_lshift_func_int16_t_s_s(((*l_1078) = (g_985[0].f4 || ((*g_217) = (l_1039 |= (((g_1073 = (void*)0) != l_1077[3][1][5]) , 0xAABD0136L))))), 10)), (safe_lshift_func_uint16_t_u_s((((~g_141[2]) || ((*l_1087) = (l_1086 = ((g_828 , ((*l_1085) = (safe_rshift_func_int16_t_s_u(0xFE89L, 7)))) & (*p_40))))) , 0xBA1FL), l_1054.f4.f2)))) ^ l_1023)), p_43)), 2)) != 0x7BC7FA1EB28C3818LL), p_41))) , l_1019), 0L)), g_440[1]));
                    if (l_982.f0)
                        continue;
                    (*p_40) = (safe_div_func_uint32_t_u_u((65529UL ^ g_116.f3.f3), (safe_add_func_int16_t_s_s((((void*)0 != l_1093) <= (18446744073709551615UL <= l_1055)), (0xC3F2L <= l_1086)))));
                }
            }
            (*p_40) ^= (g_116.f0 | (!((*l_1099) |= 0xC9L)));
        }
    }
    for (g_244.f1 = 0; g_244.f1 < 6; g_244.f1 += 1)
    {
        for (g_156.f3.f1 = 0; g_156.f3.f1 < 4; g_156.f3.f1 += 1)
        {
            for (g_116.f3.f4 = 0; g_116.f3.f4 < 7; g_116.f3.f4 += 1)
            {
                g_852[g_244.f1][g_156.f3.f1][g_116.f3.f4] = (void*)0;
            }
        }
    }
    return l_1037;
}



static uint8_t  func_58(int8_t  p_59, uint32_t  p_60)
{ 
    const uint16_t l_564[5][3] = {{0x3CC8L,0x3CC8L,6UL},{65535UL,65535UL,0x18E5L},{0x3CC8L,0x3CC8L,6UL},{65535UL,65535UL,0x18E5L},{0x3CC8L,0x3CC8L,6UL}};
    int8_t l_565 = 0xEAL;
    uint8_t *l_574 = &g_404.f0;
    int8_t *l_575 = &g_91.f1;
    int32_t l_576 = 0L;
    int32_t l_601 = 0xEFEB2BDEL;
    union U5 *l_618 = &g_86;
    int64_t * const *l_623 = &g_394;
    int64_t **l_625 = (void*)0;
    int32_t l_676 = (-7L);
    int32_t l_677 = 0xE288136EL;
    int32_t l_678 = (-6L);
    uint16_t l_679 = 0x8277L;
    const uint64_t l_731 = 0x2619D7EB78E20DECLL;
    union U9 l_751 = {{-8L,-2L,1UL,{-5L,0x162182D0L,0L},{-9L,4294967295UL,0x3A32D902L},0x0FL}};
    const int64_t * const **l_755[4] = {&g_753,&g_753,&g_753,&g_753};
    uint32_t *l_763 = (void*)0;
    int64_t l_792 = 0x652F5472665BF9A0LL;
    int64_t l_793 = (-1L);
    int32_t **l_794[4];
    union U8 *l_827 = &g_828;
    int32_t l_842 = 0xF9DD67AFL;
    int32_t l_844 = 0xC351C576L;
    const union U4 *l_894 = &g_200;
    const union U4 **l_893 = &l_894;
    const union U4 ***l_892 = &l_893;
    const union U4 ****l_891 = &l_892;
    union U4 ** const *l_898 = (void*)0;
    union U4 ** const **l_897 = &l_898;
    uint64_t **l_938 = &g_104;
    int32_t l_941 = 0xE4955A4CL;
    uint8_t l_954 = 248UL;
    union U5 l_971 = {18446744073709551607UL};
    int i, j;
    for (i = 0; i < 4; i++)
        l_794[i] = (void*)0;
    if ((((*g_104) = (safe_div_func_int8_t_s_s((safe_mul_func_int8_t_s_s(l_564[4][2], ((((((l_565 <= (*g_104)) == (safe_lshift_func_int8_t_s_s((l_576 |= (safe_rshift_func_uint8_t_u_u(((*l_574) = ((safe_mul_func_uint8_t_u_u(255UL, ((*g_394) || ((safe_add_func_int64_t_s_s((*g_394), (&g_38 == (void*)0))) ^ l_564[2][1])))) || 0xC795F501L)), p_59))), p_59))) , (*g_217)) != g_244.f0) > g_116.f4) >= l_565))), p_59))) ^ p_59))
    { 
        int16_t l_606 = 0L;
        int32_t l_610 = 4L;
        int32_t l_612 = 0x432AE540L;
        const union U4 *l_690 = &g_200;
        int32_t l_697 = 0x70E7DD36L;
        int32_t l_698 = 0xBC876727L;
        uint32_t l_699 = 0xA394597EL;
        struct S3 **l_739[6][4] = {{&g_155,&g_155,&g_155,&g_155},{&g_155,&g_155,&g_155,&g_155},{&g_155,&g_155,&g_155,&g_155},{(void*)0,&g_155,(void*)0,&g_155},{(void*)0,&g_155,&g_155,(void*)0},{&g_155,&g_155,&g_155,&g_155}};
        struct S3 ***l_738 = &l_739[2][3];
        struct S3 ****l_740 = &l_738;
        int32_t **l_741 = &g_38;
        int i, j;
        g_38 = (void*)0;
lbl_728:
        for (p_60 = 0; (p_60 >= 5); ++p_60)
        { 
            int32_t l_579 = 0x76FB8723L;
            int32_t *l_580 = (void*)0;
            int32_t *l_581 = &g_91.f0.f3.f2;
            int32_t *l_582 = &g_131.f0;
            int32_t *l_583 = &g_91.f0.f3.f2;
            int32_t *l_584 = &g_156.f1;
            int32_t *l_585 = &g_131.f0;
            int32_t *l_586 = &g_91.f0.f3.f2;
            int32_t l_587 = (-1L);
            int32_t *l_588 = &g_547[4][0];
            int32_t *l_589 = &g_91.f0.f3.f2;
            int32_t *l_590 = &g_34;
            int32_t *l_591 = &g_3;
            int32_t l_592 = 3L;
            int32_t *l_593 = &l_587;
            int32_t *l_594 = &g_91.f0.f3.f2;
            int32_t *l_595 = (void*)0;
            int32_t *l_596 = &g_140;
            int32_t *l_597 = &g_547[4][0];
            int32_t *l_598 = &g_140;
            int32_t *l_599 = (void*)0;
            int32_t *l_600 = &g_140;
            int32_t *l_602 = &g_116.f1;
            int32_t *l_603 = &g_547[4][0];
            int32_t *l_604 = &g_34;
            int32_t *l_605 = &l_587;
            int32_t *l_607 = &g_116.f1;
            int32_t *l_608 = &g_205.f0.f4.f2;
            int32_t *l_609[2];
            int16_t l_611[4][4] = {{0x7EBCL,0x7EBCL,0x7EBCL,0x7EBCL},{0x7EBCL,0x7EBCL,0x7EBCL,0x7EBCL},{0x7EBCL,0x7EBCL,0x7EBCL,0x7EBCL},{0x7EBCL,0x7EBCL,0x7EBCL,0x7EBCL}};
            uint32_t l_613 = 4294967295UL;
            int i, j;
            for (i = 0; i < 2; i++)
                l_609[i] = &g_156.f1;
            --l_613;
        }
        for (g_91.f0.f1 = 29; (g_91.f0.f1 == (-23)); g_91.f0.f1--)
        { 
            union U5 **l_619 = &l_618;
            union U4 l_620 = {0x1EB96C8FL};
            int64_t * const **l_624 = &l_623;
            int32_t *l_630 = &l_601;
            uint32_t l_631 = 3UL;
            struct S3 *l_649 = &g_116;
            uint32_t l_656 = 0x81D8B427L;
            int32_t l_674[7][2][6] = {{{(-7L),0xA103F419L,0L,(-1L),0x1CC9F0C3L,0x23E1DB8DL},{0xEB9DAC76L,0xC5C66963L,0x88562BB4L,0x1CC9F0C3L,0x090F957EL,(-7L)}},{{0xA0957E6FL,(-1L),0xAEBEDAE1L,0xAEBEDAE1L,(-1L),0xA0957E6FL},{0x2E7D71D9L,0L,0xEB9DAC76L,1L,0xBF68306AL,0xE13BB57FL}},{{0x31D3481FL,0xE13BB57FL,0x1CC9F0C3L,1L,0xAEBEDAE1L,(-2L)},{0x31D3481FL,0x090F957EL,1L,1L,0x23E1DB8DL,0xC5C66963L}},{{0x2E7D71D9L,0xBF68306AL,0L,0xAEBEDAE1L,(-7L),0L},{0xA0957E6FL,0x1CC9F0C3L,(-1L),0x1CC9F0C3L,0xA0957E6FL,0xD43BBD29L}},{{0xEB9DAC76L,0x4A676D30L,0xA0957E6FL,(-1L),0xE13BB57FL,1L},{(-7L),0xA0957E6FL,0xC5C66963L,0x4A676D30L,(-2L),1L}},{{0x1CC9F0C3L,0xAFDDBEB8L,0xA0957E6FL,0L,0xC5C66963L,0xD43BBD29L},{(-2L),4L,(-1L),0xEB9DAC76L,0L,0L}},{{0x26DC2CA3L,0L,0L,0x26DC2CA3L,0xD43BBD29L,0xC5C66963L},{0L,0x88562BB4L,1L,0L,1L,(-2L)}}};
            int32_t l_675 = 0x4E095293L;
            int32_t l_696[7][3][3] = {{{7L,7L,(-10L)},{(-2L),0x5D74E4EDL,(-2L)},{7L,0L,0L}},{{8L,0x5D74E4EDL,0xBC17EA55L},{0xED41ADA0L,7L,0L},{(-2L),(-6L),(-2L)}},{{0xED41ADA0L,0L,(-10L)},{8L,(-6L),0xBC17EA55L},{7L,7L,(-10L)}},{{(-2L),0x5D74E4EDL,(-2L)},{7L,0L,0L},{8L,0x5D74E4EDL,0xBC17EA55L}},{{0xED41ADA0L,7L,0L},{(-2L),(-6L),(-2L)},{0xED41ADA0L,0L,(-10L)}},{{8L,(-6L),0xBC17EA55L},{7L,7L,(-10L)},{(-2L),0x5D74E4EDL,(-2L)}},{{7L,0L,0L},{8L,0x5D74E4EDL,0xBC17EA55L},{0xED41ADA0L,7L,0L}}};
            union U9 *l_711 = &g_91;
            int i, j, k;
            (*l_619) = l_618;
            if (((l_620 , (((*l_630) |= (g_86 , ((safe_add_func_uint64_t_u_u(l_612, (0xDCL == ((((*l_624) = l_623) == l_625) && ((safe_lshift_func_int16_t_s_u((safe_sub_func_uint32_t_u_u((((2UL == (-10L)) , g_91.f0.f3) , l_620.f0), 0x382A2C52L)), 7)) <= 0UL))))) <= p_60))) || l_601)) <= l_631))
            { 
                uint32_t l_647 = 0x02C0C714L;
                struct S3 *l_648 = (void*)0;
                int32_t l_659 = 0x5AB0F762L;
                int32_t l_673[3];
                int i;
                for (i = 0; i < 3; i++)
                    l_673[i] = 0xE1DE8375L;
                if ((((safe_lshift_func_uint8_t_u_u((safe_lshift_func_int8_t_s_s((safe_lshift_func_int16_t_s_s(((safe_div_func_uint32_t_u_u((p_60 > (safe_lshift_func_int8_t_s_u(((**l_619) , ((*g_394) != ((safe_unary_minus_func_int16_t_s((((*l_618) , ((((((safe_add_func_int8_t_s_s(((safe_add_func_int64_t_s_s((l_601 = ((&l_606 == &l_606) | 0xD67857C02FC9F371LL)), p_60)) | p_59), p_60)) != g_116.f1) , l_647) ^ g_116.f1) <= l_606) | 1L)) <= 0x6E7CF2B3E526E334LL))) < p_59))), l_647))), (*g_217))) > g_91.f0.f2), 8)), 4)), 6)) , l_648) == l_649))
                { 
                    int32_t * const l_660 = &g_547[1][0];
                    int32_t **l_661 = &g_38;
                    const uint64_t *l_669 = &g_670;
                    const uint64_t **l_668 = &l_669;
                    uint64_t *l_671 = &g_244.f3;
                    l_659 ^= ((l_647 ^ (safe_rshift_func_uint16_t_u_s(((((*g_104) = (((**l_623) = ((18446744073709551610UL >= (safe_mod_func_uint64_t_u_u((safe_lshift_func_int8_t_s_u((0xBFL <= (l_656 && (safe_lshift_func_uint8_t_u_s(255UL, 3)))), (p_59 == p_60))), (*g_104)))) , p_60)) < p_59)) & 0x9AAFB7F62CFC3798LL) || 0xD8L), 7))) <= p_59);
                    (*l_661) = l_660;
                    (*l_661) = ((safe_lshift_func_int8_t_s_s((safe_div_func_uint8_t_u_u((safe_mul_func_int16_t_s_s((((*l_668) = &g_98) != l_671), p_59)), p_60)), 6)) , (*l_661));
                    (*g_38) ^= 0xFC6E0B6CL;
                    return l_610;
                }
                else
                { 
                    int32_t *l_672[7];
                    struct S1 l_688[2] = {{-5L,0xB1BA4663L,0x8EDEL,0x18D0BE91L,0x4DBAF86A463B8A5BLL},{-5L,0xB1BA4663L,0x8EDEL,0x18D0BE91L,0x4DBAF86A463B8A5BLL}};
                    int i;
                    for (i = 0; i < 7; i++)
                        l_672[i] = (void*)0;
                    ++l_679;
                    (*l_630) |= (p_60 == (safe_div_func_int32_t_s_s(0xAA08AEA7L, (safe_add_func_int64_t_s_s((**g_393), ((safe_mul_func_uint16_t_u_u((l_688[0] , 7UL), (~(&g_200 != l_690)))) || 0x2A9086FAC8AF56D2LL))))));
                    return l_678;
                }
            }
            else
            { 
                int32_t *l_691 = &g_156.f1;
                int32_t *l_692 = &l_676;
                int32_t *l_693 = (void*)0;
                int32_t *l_694 = &g_34;
                int32_t *l_695[2][3] = {{&g_34,&g_34,&g_34},{&g_205.f0.f4.f2,&g_205.f0.f4.f2,&g_205.f0.f4.f2}};
                union U9 **l_712[7] = {&g_204[6][4][4],&g_204[6][4][4],&g_204[6][4][4],&g_204[6][4][4],&g_204[6][4][4],&g_204[6][4][4],&g_204[6][4][4]};
                uint64_t *l_715 = &l_620.f2;
                int32_t **l_732 = &l_691;
                uint16_t *l_737[1];
                int i, j;
                for (i = 0; i < 1; i++)
                    l_737[i] = &g_143;
                ++l_699;
                if (g_200.f0)
                    continue;
                if ((((((safe_div_func_int16_t_s_s((+(((safe_mul_func_int16_t_s_s(((safe_sub_func_uint8_t_u_u((safe_rshift_func_uint8_t_u_u(((g_204[0][3][1] = l_711) == &g_205), 6)), ((safe_mul_func_uint16_t_u_u((((*l_715) = ((*g_104) = p_60)) ^ ((safe_sub_func_uint64_t_u_u(0xA72AAD9906056739LL, (safe_rshift_func_int8_t_s_u((((*g_394) | (safe_mul_func_uint8_t_u_u((l_601 = (safe_mul_func_uint8_t_u_u((p_60 ^ ((safe_mod_func_int8_t_s_s((safe_mul_func_int16_t_s_s((-1L), l_676)), l_564[1][2])) || 0xFA2FL)), 0xA8L))), 0xFCL))) > 0xB02C6540L), g_205.f0.f2)))) > 1UL)), 0L)) == (*l_691)))) <= l_677), l_679)) , 0x10B01EBDBD82110ALL) | (*l_691))), (-10L))) , p_59) & 65530UL) == 0x6DL) || (*l_692)))
                { 
                    (*l_630) &= p_59;
                }
                else
                { 
                    if (g_200.f0)
                        goto lbl_728;
                    l_610 = ((-1L) < ((((*g_104) &= 18446744073709551615UL) && (safe_add_func_uint64_t_u_u(l_731, 1L))) ^ 4294967295UL));
                }
                (*l_732) = &g_140;
                (*l_694) = (((l_676 = (0xB3F25FA1L >= (3UL != ((l_697 != ((5UL | p_59) > (*l_691))) , p_60)))) ^ p_59) >= 6L);
            }
        }
        (*l_740) = l_738;
        (*l_741) = &l_601;
    }
    else
    { 
        int8_t l_744[5][4] = {{0x7DL,0x7DL,0x7DL,0x7DL},{0x7DL,0x7DL,0x7DL,0x7DL},{0x7DL,0x7DL,0x7DL,0x7DL},{0x7DL,0x7DL,0x7DL,0x7DL},{0x7DL,0x7DL,0x7DL,0x7DL}};
        union U4 l_745 = {0x1808FA6CL};
        int32_t *l_750[2];
        const int64_t * const ***l_754[7][7][2] = {{{(void*)0,(void*)0},{&g_752[4],(void*)0},{(void*)0,&g_752[3]},{(void*)0,(void*)0},{(void*)0,(void*)0},{&g_752[0],&g_752[4]},{&g_752[4],&g_752[4]}},{{&g_752[4],&g_752[4]},{&g_752[2],(void*)0},{&g_752[2],&g_752[4]},{&g_752[4],&g_752[4]},{&g_752[4],&g_752[4]},{&g_752[0],(void*)0},{(void*)0,(void*)0}},{{(void*)0,&g_752[3]},{(void*)0,(void*)0},{&g_752[4],(void*)0},{(void*)0,&g_752[4]},{&g_752[4],(void*)0},{&g_752[4],&g_752[4]},{&g_752[3],(void*)0}},{{&g_752[4],(void*)0},{&g_752[3],&g_752[4]},{&g_752[4],(void*)0},{&g_752[4],&g_752[4]},{(void*)0,(void*)0},{&g_752[4],(void*)0},{(void*)0,&g_752[3]}},{{(void*)0,(void*)0},{(void*)0,(void*)0},{&g_752[0],&g_752[4]},{&g_752[4],&g_752[4]},{&g_752[4],&g_752[4]},{&g_752[2],(void*)0},{&g_752[2],&g_752[4]}},{{&g_752[4],&g_752[4]},{&g_752[4],&g_752[4]},{&g_752[0],(void*)0},{(void*)0,(void*)0},{(void*)0,&g_752[3]},{(void*)0,(void*)0},{&g_752[4],(void*)0}},{{(void*)0,&g_752[4]},{&g_752[4],(void*)0},{&g_752[4],&g_752[4]},{&g_752[3],(void*)0},{&g_752[4],(void*)0},{&g_752[3],&g_752[4]},{&g_752[4],(void*)0}}};
        int32_t *l_756 = &g_205.f0.f1;
        const union U4 *l_760 = &g_200;
        const union U4 **l_759 = &l_760;
        union U5 l_802[1][4][3] = {{{{0xF2B74A2AL},{0xF2B74A2AL},{0xF2B74A2AL}},{{0x1DB87976L},{0x1DB87976L},{0x1DB87976L}},{{0xF2B74A2AL},{0xF2B74A2AL},{0xF2B74A2AL}},{{0x1DB87976L},{0x1DB87976L},{0x1DB87976L}}}};
        int8_t l_826 = 0x28L;
        union U10 l_875 = {0x720A4574L};
        uint8_t *l_887[3][5][1] = {{{&g_84},{&g_404.f0},{(void*)0},{&g_404.f0},{&g_84}},{{&g_404.f0},{&g_84},{&g_404.f0},{(void*)0},{&g_404.f0}},{{(void*)0},{(void*)0},{(void*)0},{&g_404.f0},{(void*)0}}};
        union U4 ** const *l_896 = (void*)0;
        union U4 ** const **l_895[3][5][1] = {{{&l_896},{&l_896},{&l_896},{&l_896},{&l_896}},{{&l_896},{&l_896},{&l_896},{&l_896},{&l_896}},{{&l_896},{&l_896},{&l_896},{&l_896},{&l_896}}};
        union U8 **l_926 = (void*)0;
        int i, j, k;
        for (i = 0; i < 2; i++)
            l_750[i] = &g_140;
        l_601 = (safe_sub_func_int8_t_s_s(l_744[3][0], ((l_745 , (safe_lshift_func_int16_t_s_u(((p_60 <= (l_677 = p_60)) != ((l_755[3] = (l_751 , g_752[4])) == (((*l_756) = (0x5A7DL & 0x8AB5L)) , (void*)0))), 8))) , l_751.f0.f3.f0)));
        for (g_73 = 0; (g_73 >= 30); g_73 = safe_add_func_int8_t_s_s(g_73, 4))
        { 
            const union U4 ***l_761 = &l_759;
            int32_t l_768[6] = {0x8200F602L,0x8200F602L,0x8200F602L,0x8200F602L,0x8200F602L,0x8200F602L};
            int16_t l_791 = 1L;
            int64_t l_824 = 0x2CE325797AAB6BA7LL;
            int16_t l_840[4] = {(-7L),(-7L),(-7L),(-7L)};
            int32_t l_873 = (-4L);
            int i;
            (*l_761) = l_759;
            l_676 = (~(l_763 == &g_4));
            for (g_91.f0.f0 = 13; (g_91.f0.f0 > (-18)); --g_91.f0.f0)
            { 
                uint16_t l_769 = 0xC398L;
                int32_t *l_810 = &g_91.f0.f1;
                int16_t l_825 = 0x04F6L;
                int32_t l_834 = 0L;
                int32_t l_835 = (-1L);
                int32_t l_838 = 0L;
                int32_t l_841[1];
                union U7 *l_848 = (void*)0;
                union U9 * const * const l_866 = &g_204[0][4][3];
                struct S3 **l_868 = &g_155;
                struct S3 ***l_867 = &l_868;
                struct S3 ****l_869 = &l_867;
                struct S3 ****l_872 = &g_870;
                int i;
                for (i = 0; i < 1; i++)
                    l_841[i] = 0x35E01B47L;
                for (g_244.f1 = 0; (g_244.f1 != 9); g_244.f1 = safe_add_func_int8_t_s_s(g_244.f1, 9))
                { 
                    g_140 = l_768[1];
                }
                if (l_769)
                    continue;
                if (((*g_217) & ((+(--(*g_104))) && ((*g_217) >= (((((-3L) && (l_768[1] = (((((((!(((safe_sub_func_int8_t_s_s((safe_add_func_int8_t_s_s((((safe_sub_func_int16_t_s_s(l_768[1], (safe_rshift_func_uint16_t_u_u(g_156.f3.f2, 2)))) == (+(g_156.f3 , (safe_mod_func_int64_t_s_s((safe_lshift_func_int8_t_s_u(((safe_sub_func_uint32_t_u_u(((safe_lshift_func_uint8_t_u_u(((p_60 || l_791) | p_59), p_60)) && 1UL), 1L)) || p_60), g_244.f1)), l_792))))) == l_793), p_60)), 0x9CL)) || 0x20B236CAL) && p_59)) , 1UL) && p_59) <= 0x44E70A52L) | l_751.f0.f0) > 0x4113EAF8B6FC5BFALL) | p_59))) > g_116.f3.f4) >= p_60) && 0x3A03938CL)))))
                { 
                    int32_t ***l_795 = &l_794[3];
                    uint32_t *l_803 = &l_751.f0.f4.f1;
                    union U8 **l_829 = (void*)0;
                    union U8 **l_830 = &l_827;
                    (*l_795) = l_794[3];
                    g_205.f0.f3.f2 = (safe_sub_func_int32_t_s_s((safe_mul_func_uint8_t_u_u(((safe_rshift_func_int8_t_s_u(p_59, 0)) < ((*l_803) = (l_802[0][1][1] , 0xB3A7C1D5L))), ((p_60 = ((safe_mod_func_int8_t_s_s(0x03L, (safe_div_func_int64_t_s_s(((**g_393) = (l_791 , (*g_394))), p_60)))) & 65529UL)) , 0x78L))), (*g_217)));
                    g_116.f1 = (g_140 &= (g_34 = (0x5B50L <= ((safe_mod_func_int32_t_s_s(1L, ((*l_803) = (((g_156.f3 , &g_139[1]) != l_810) , (((((g_91.f0 , (safe_sub_func_int64_t_s_s(((safe_add_func_uint32_t_u_u((safe_mod_func_uint32_t_u_u((safe_div_func_int32_t_s_s((l_826 ^= (((safe_lshift_func_uint8_t_u_s((!(safe_mul_func_int16_t_s_s(l_769, p_60))), l_824)) | l_825) != p_59)), 0x935EAD85L)), 0x8A67B802L)), p_60)) || p_59), p_60))) | p_60) ^ p_59) || p_59) & 18446744073709551609UL))))) != (-1L)))));
                    (*l_830) = l_827;
                }
                else
                { 
                    union U5 **l_831 = &l_618;
                    int32_t l_832 = (-1L);
                    int32_t l_833 = 0L;
                    int32_t l_836 = (-1L);
                    int32_t l_837 = 5L;
                    int32_t l_839[2][3] = {{1L,0x63DDFFCFL,0x63DDFFCFL},{1L,0x63DDFFCFL,0x63DDFFCFL}};
                    uint16_t l_845 = 0xAEB8L;
                    union U4 *****l_853 = (void*)0;
                    union U4 ****l_854 = &g_850;
                    int i, j;
                    (*l_831) = (void*)0;
                    if (l_832)
                        continue;
                    l_845++;
                    (*g_374) = l_848;
                    l_854 = g_849;
                }
                l_873 &= (safe_sub_func_int64_t_s_s(((safe_mod_func_uint64_t_u_u(((!(((((safe_lshift_func_uint16_t_u_u(((safe_add_func_int8_t_s_s((((g_828 , ((((safe_mul_func_int16_t_s_s((l_866 != &g_204[5][1][5]), 0x485FL)) && (*g_104)) & (((*l_869) = l_867) == ((*l_872) = g_870))) > 0x44BA94EA24FAAE9CLL)) ^ p_59) == p_59), p_59)) != l_824), 3)) & 0x45A05BD4L) | 1L) | p_60) > (*g_394))) && 8UL), p_59)) || 18446744073709551610UL), l_768[3]));
            }
        }
        for (g_91.f0.f1 = 0; (g_91.f0.f1 <= 3); g_91.f0.f1 += 1)
        { 
            int32_t *l_874 = (void*)0;
            union U10 *l_876 = &l_875;
            int32_t l_888[1];
            int8_t *l_889[4][2][5] = {{{&l_745.f1,&l_745.f1,&g_200.f1,&g_200.f1,&g_200.f1},{&l_745.f1,&l_745.f1,&g_200.f1,&g_200.f1,&g_200.f1}},{{&l_745.f1,&l_745.f1,&g_200.f1,&g_200.f1,&g_200.f1},{&l_745.f1,&l_745.f1,&g_200.f1,&g_200.f1,&g_200.f1}},{{&l_745.f1,&l_745.f1,&g_200.f1,&g_200.f1,&g_200.f1},{&l_745.f1,&l_745.f1,&g_200.f1,&g_200.f1,&g_200.f1}},{{&l_745.f1,&l_745.f1,&g_200.f1,&g_200.f1,&g_200.f1},{&l_745.f1,&l_745.f1,&g_200.f1,&g_200.f1,&g_200.f1}}};
            int32_t l_890 = 0xC682DB04L;
            uint32_t *l_899 = &l_751.f0.f4.f1;
            uint8_t l_900[4][3] = {{6UL,247UL,6UL},{254UL,255UL,254UL},{6UL,247UL,6UL},{254UL,255UL,254UL}};
            union U9 l_901 = {{0x6719L,1L,0x5C51L,{0xAB17CA70L,1UL,-1L},{0L,0x19E3DB0BL,0x80CE2590L},248UL}};
            int32_t l_912 = 1L;
            int64_t * const * const *l_936 = &l_623;
            int64_t * const * const * const *l_935[7][7] = {{&l_936,&l_936,&l_936,&l_936,&l_936,&l_936,&l_936},{&l_936,&l_936,&l_936,&l_936,&l_936,&l_936,&l_936},{&l_936,&l_936,&l_936,&l_936,&l_936,&l_936,&l_936},{&l_936,&l_936,&l_936,&l_936,&l_936,&l_936,&l_936},{&l_936,&l_936,&l_936,&l_936,&l_936,&l_936,&l_936},{&l_936,&l_936,&l_936,&l_936,&l_936,&l_936,&l_936},{&l_936,&l_936,&l_936,&l_936,&l_936,&l_936,&l_936}};
            int64_t * const * const * const **l_934[6];
            int i, j, k;
            for (i = 0; i < 1; i++)
                l_888[i] = 0x210AAC90L;
            for (i = 0; i < 6; i++)
                l_934[i] = &l_935[3][1];
            l_750[1] = (g_4 , l_874);
            g_547[4][0] = (((*l_876) = l_875) , (safe_div_func_uint32_t_u_u((safe_add_func_uint64_t_u_u((safe_mul_func_uint16_t_u_u((safe_rshift_func_int16_t_s_s(8L, g_95)), (safe_rshift_func_int8_t_s_s(p_60, (l_890 &= (p_59 = ((l_887[1][3][0] == l_575) & (l_888[0] , 1UL)))))))), (*g_104))), p_60)));
            g_3 = (l_900[2][0] = (((void*)0 == &g_870) , ((p_59 < p_59) || ((*l_899) = (l_891 != (l_897 = l_895[0][4][0]))))));
            for (g_205.f2 = 0; (g_205.f2 <= 5); g_205.f2 += 1)
            { 
                int16_t *l_910[7][4] = {{&l_901.f0.f0,&g_828.f1,&g_828.f1,&g_96},{&l_901.f0.f0,&g_828.f1,&l_901.f0.f0,&g_96},{&g_828.f1,&g_828.f1,&l_901.f0.f0,&l_751.f0.f0},{&l_751.f0.f0,&g_96,&l_901.f0.f0,&g_828.f1},{&g_828.f1,&l_901.f0.f0,&l_901.f0.f0,&g_828.f1},{&l_751.f0.f0,&g_96,&l_901.f0.f0,&l_901.f0.f0},{&g_828.f1,&l_751.f0.f0,&l_901.f0.f0,&g_828.f1}};
                int32_t l_911 = 0xC4723601L;
                int32_t l_913[7] = {0x08181B90L,1L,1L,0x08181B90L,1L,1L,0x08181B90L};
                uint64_t l_914 = 18446744073709551607UL;
                int i, j;
                l_874 = &g_3;
                l_874 = (void*)0;
                g_34 = ((l_901 , l_744[g_91.f0.f1][g_91.f0.f1]) != (safe_sub_func_uint64_t_u_u((1L ^ (safe_unary_minus_func_int8_t_s((safe_mul_func_uint8_t_u_u((l_744[(g_91.f0.f1 + 1)][g_91.f0.f1] != (safe_rshift_func_int16_t_s_s((g_828.f1 = (+0x33L)), 12))), l_744[g_91.f0.f1][g_91.f0.f1]))))), ((l_911 = (((l_744[g_91.f0.f1][g_91.f0.f1] , l_744[g_91.f0.f1][g_91.f0.f1]) , 0x4BL) == l_744[g_91.f0.f1][g_91.f0.f1])) <= (*g_394)))));
                ++l_914;
                l_750[0] = &g_34;
                for (g_156.f4 = 0; (g_156.f4 <= 3); g_156.f4 += 1)
                { 
                    return g_91.f0.f2;
                }
            }
            for (g_244.f1 = 3; (g_244.f1 >= 0); g_244.f1 -= 1)
            { 
                union U8 ***l_927 = &l_926;
                int16_t l_928[3][4][3] = {{{0xDF71L,1L,0xDF71L},{1L,(-1L),(-2L)},{0xDF71L,0xDD8EL,0x50DFL},{1L,0x9E2DL,1L}},{{0xDF71L,0xC83EL,8L},{1L,3L,5L},{0x6703L,8L,0x6703L},{0x8747L,1L,(-9L)}},{{0x6703L,0x50DFL,0xD9D1L},{0x8747L,(-2L),0x8747L},{0x6703L,0xDF71L,(-5L)},{0x8747L,3L,5L}}};
                int32_t l_929 = 0x7FC38352L;
                const uint16_t l_937 = 0x4488L;
                union U4 *****l_949 = &g_849;
                int i, j, k;
                for (g_205.f0.f4.f2 = 5; (g_205.f0.f4.f2 >= 1); g_205.f0.f4.f2 -= 1)
                { 
                    g_3 = 3L;
                    g_38 = &l_888[0];
                }
                if ((!(l_744[g_244.f1][g_244.f1] > (l_744[(g_244.f1 + 1)][g_91.f0.f1] <= (((l_744[(g_91.f0.f1 + 1)][g_91.f0.f1] >= (safe_div_func_int8_t_s_s((safe_mul_func_uint8_t_u_u((g_156.f4 == 0x7898L), p_60)), (safe_mul_func_int8_t_s_s((((safe_sub_func_uint64_t_u_u((((*l_927) = l_926) != &l_827), 18446744073709551611UL)) < 8UL) & p_60), p_60))))) <= (-3L)) || l_928[1][0][0])))))
                { 
                    int32_t *l_930[3];
                    int i;
                    for (i = 0; i < 3; i++)
                        l_930[i] = &g_547[4][0];
                    l_929 = (g_86 , p_60);
                    g_547[6][0] |= ((0x69L == (g_96 , 0xD1L)) || g_440[3]);
                    l_930[1] = l_930[1];
                    g_38 = l_930[2];
                    (*g_38) = ((safe_lshift_func_uint8_t_u_s(g_91.f0.f5, 7)) , p_60);
                }
                else
                { 
                    l_934[2] = g_933;
                    if (l_937)
                        break;
                }
                for (g_546 = 0; (g_546 <= 5); g_546 += 1)
                { 
                    uint64_t ***l_939 = &l_938;
                    int32_t l_940 = 5L;
                    uint16_t *l_953 = &l_679;
                    (*l_939) = l_938;
                    g_205.f0.f4.f2 = p_60;
                    if (p_59)
                        continue;
                    g_942[0][2][5]--;
                    l_954 = (p_59 < (((*l_953) &= ((safe_rshift_func_int16_t_s_u((((0xE2B31384864AA9DCLL > (&g_849 == (g_950[0][5] = l_949))) || ((void*)0 != &g_442[1])) > (safe_sub_func_uint8_t_u_u(p_60, 9L))), 7)) | p_59)) , p_60));
                }
            }
            for (l_751.f0.f3.f1 = 1; (l_751.f0.f3.f1 <= 5); l_751.f0.f3.f1 += 1)
            { 
                int i, j;
                for (g_116.f1 = 3; (g_116.f1 >= 0); g_116.f1 -= 1)
                { 
                    int16_t *l_955 = &l_901.f0.f0;
                    union U6 l_956 = {0x00L};
                    int i, j;
                    g_34 &= (l_955 == (void*)0);
                    g_140 = (l_956 , ((-6L) || (safe_mul_func_int16_t_s_s(l_744[(g_91.f0.f1 + 1)][g_116.f1], (safe_rshift_func_int8_t_s_s((((safe_lshift_func_int16_t_s_u((safe_div_func_int8_t_s_s((g_965[1][1] || (safe_sub_func_uint64_t_u_u((*g_104), (safe_mul_func_uint8_t_u_u(0x2CL, g_546))))), l_744[(g_91.f0.f1 + 1)][g_116.f1])), g_116.f3.f1)) != 0xED3C7DFD18B90B00LL) & 0L), p_59))))));
                }
                return l_744[g_91.f0.f1][g_91.f0.f1];
            }
        }
    }
    l_827 = l_827;
    g_3 = ((*g_217) == ((safe_unary_minus_func_int64_t_s(((**g_393) &= (0x979727A0L > (((**l_893) , &l_954) == (l_971 , (void*)0)))))) || p_59));
    return g_116.f3.f1;
}



static struct S0  func_68(uint64_t  p_69, union U10  p_70)
{ 
    uint64_t *l_89 = (void*)0;
    uint64_t **l_88 = &l_89;
    union U9 *l_90 = &g_91;
    union U9 **l_92 = &l_90;
    int32_t *l_93 = &g_3;
    int32_t *l_94[3][5][7] = {{{&g_34,&g_34,&g_34,&g_34,&g_34,&g_34,&g_34},{&g_91.f0.f3.f2,&g_91.f0.f3.f2,&g_91.f0.f3.f2,&g_91.f0.f3.f2,&g_91.f0.f3.f2,&g_91.f0.f3.f2,&g_91.f0.f3.f2},{&g_34,&g_34,&g_34,&g_34,&g_34,&g_34,&g_34},{&g_91.f0.f3.f2,&g_91.f0.f3.f2,&g_91.f0.f3.f2,&g_91.f0.f3.f2,&g_91.f0.f3.f2,&g_91.f0.f3.f2,&g_91.f0.f3.f2},{&g_34,&g_34,&g_34,&g_34,&g_34,&g_34,&g_34}},{{&g_91.f0.f3.f2,&g_91.f0.f3.f2,&g_91.f0.f3.f2,&g_91.f0.f3.f2,&g_91.f0.f3.f2,&g_91.f0.f3.f2,&g_91.f0.f3.f2},{&g_34,&g_34,&g_34,&g_34,&g_34,&g_34,&g_34},{&g_91.f0.f3.f2,&g_91.f0.f3.f2,&g_91.f0.f3.f2,&g_91.f0.f3.f2,&g_91.f0.f3.f2,&g_91.f0.f3.f2,&g_91.f0.f3.f2},{&g_34,&g_34,&g_34,&g_34,&g_34,&g_34,&g_34},{&g_91.f0.f3.f2,&g_91.f0.f3.f2,&g_91.f0.f3.f2,&g_91.f0.f3.f2,&g_91.f0.f3.f2,&g_91.f0.f3.f2,&g_91.f0.f3.f2}},{{&g_34,&g_34,&g_34,&g_34,&g_34,&g_34,&g_34},{&g_91.f0.f3.f2,&g_91.f0.f3.f2,&g_91.f0.f3.f2,&g_91.f0.f3.f2,&g_91.f0.f3.f2,&g_91.f0.f3.f2,&g_91.f0.f3.f2},{&g_34,&g_34,&g_34,&g_34,&g_34,&g_34,&g_34},{&g_91.f0.f3.f2,&g_91.f0.f3.f2,&g_91.f0.f3.f2,&g_91.f0.f3.f2,&g_91.f0.f3.f2,&g_91.f0.f3.f2,&g_91.f0.f3.f2},{&g_34,&g_34,&g_34,&g_34,&g_34,&g_34,&g_34}}};
    int8_t l_97 = 0x10L;
    union U4 l_103 = {18446744073709551615UL};
    uint64_t *l_105 = &l_103.f2;
    struct S2 l_123 = {1L,0x83723A68L,0x7BAAL,{0x9AA2B5C8L,0UL,9L},{0xAD03F838L,4294967295UL,0L},1UL};
    union U4 l_148 = {0UL};
    uint16_t l_153[4][6][7] = {{{0UL,0x677EL,0UL,1UL,65531UL,0x759DL,0x4F72L},{1UL,0x759DL,1UL,0xFC8BL,0xA0C0L,1UL,1UL},{0x71CBL,65535UL,65529UL,0x03A1L,0x0F0DL,0UL,65528UL},{0x0831L,0UL,0xB26BL,0x18C2L,1UL,0x4F72L,0xD09FL},{0x079FL,0xBB9BL,0x3947L,0xD7A3L,1UL,0UL,1UL},{1UL,0xCC19L,0xFC8BL,1UL,0x0F0DL,0xBB9BL,0x658BL}},{{65535UL,0UL,0xA0C0L,0x3947L,0xA0C0L,0UL,65535UL},{0xC8C8L,1UL,0x477FL,0x0578L,65531UL,0xF382L,0xD938L},{0xA0C0L,0xC8C8L,0x0F0DL,65531UL,65535UL,0x8CB3L,9UL},{0x677EL,1UL,0x477FL,0xF382L,65535UL,1UL,1UL},{0x477FL,65535UL,0x0831L,65528UL,0xEC3EL,65531UL,0x8CB3L},{0x079FL,0x8CB3L,65535UL,0xB26BL,0x759DL,0UL,0xC8C8L}},{{0x1326L,0x0E7BL,0UL,0xCC19L,0UL,0x658BL,65535UL},{0x1326L,1UL,65529UL,0x8CB3L,1UL,0x759DL,0xCC19L},{0x079FL,1UL,0x0578L,65529UL,0x477FL,0x477FL,65529UL},{0x477FL,0x658BL,0x477FL,65530UL,0x0E7BL,1UL,0xF382L},{0xCC19L,0x18C2L,0x3947L,0xC8C8L,0x0578L,0x079FL,0xD938L},{0x0831L,65529UL,65531UL,0x759DL,0xC8C8L,1UL,3UL}},{{0xB26BL,65531UL,0xD09FL,0x0F0DL,0x21FCL,0x477FL,0x1326L},{0x4F72L,0xF382L,0xC8C8L,0x677EL,0x658BL,0x759DL,1UL},{0xEC3EL,0x079FL,0x4F72L,0x18C2L,65528UL,0x658BL,0x3947L},{0xF382L,0x0578L,3UL,0x18C2L,65535UL,0UL,0x0F0DL},{65535UL,1UL,0x03A1L,0x677EL,0x079FL,65531UL,65528UL},{1UL,0x71CBL,0x0F0DL,0x0F0DL,0x71CBL,1UL,65531UL}}};
    uint32_t *l_173 = (void*)0;
    int64_t *l_359 = &g_91.f3;
    struct S1 l_390 = {0xB2EFBE026D569C18LL,0x90126FD9L,0x8ADDL,1UL,18446744073709551615UL};
    int64_t **l_392 = &l_359;
    union U7 *l_400 = &g_244;
    union U5 l_403 = {1UL};
    struct S3 *l_517 = &g_156;
    int32_t l_542 = 0xF9DC9414L;
    int i, j, k;
    l_88 = (g_86 , g_87);
    (*l_92) = l_90;
    --g_98;
    return l_123.f4;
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
    for (i = 0; i < 1; i++)
    {
        for (j = 0; j < 1; j++)
        {
            transparent_crc(g_12[i][j], "g_12[i][j]", print_hash_value);

        }
    }
    for (i = 0; i < 1; i++)
    {
        for (j = 0; j < 7; j++)
        {
            transparent_crc(g_22[i][j], "g_22[i][j]", print_hash_value);

        }
    }
    transparent_crc(g_34, "g_34", print_hash_value);
    transparent_crc(g_57, "g_57", print_hash_value);
    transparent_crc(g_73, "g_73", print_hash_value);
    transparent_crc(g_84, "g_84", print_hash_value);
    transparent_crc(g_86.f0, "g_86.f0", print_hash_value);
    transparent_crc(g_91.f0.f0, "g_91.f0.f0", print_hash_value);
    transparent_crc(g_91.f0.f1, "g_91.f0.f1", print_hash_value);
    transparent_crc(g_91.f0.f2, "g_91.f0.f2", print_hash_value);
    transparent_crc(g_91.f0.f3.f0, "g_91.f0.f3.f0", print_hash_value);
    transparent_crc(g_91.f0.f3.f1, "g_91.f0.f3.f1", print_hash_value);
    transparent_crc(g_91.f0.f3.f2, "g_91.f0.f3.f2", print_hash_value);
    transparent_crc(g_91.f0.f4.f0, "g_91.f0.f4.f0", print_hash_value);
    transparent_crc(g_91.f0.f4.f1, "g_91.f0.f4.f1", print_hash_value);
    transparent_crc(g_91.f0.f4.f2, "g_91.f0.f4.f2", print_hash_value);
    transparent_crc(g_91.f0.f5, "g_91.f0.f5", print_hash_value);
    transparent_crc(g_95, "g_95", print_hash_value);
    transparent_crc(g_96, "g_96", print_hash_value);
    transparent_crc(g_98, "g_98", print_hash_value);
    transparent_crc(g_116.f0, "g_116.f0", print_hash_value);
    transparent_crc(g_116.f1, "g_116.f1", print_hash_value);
    transparent_crc(g_116.f2, "g_116.f2", print_hash_value);
    transparent_crc(g_116.f3.f0, "g_116.f3.f0", print_hash_value);
    transparent_crc(g_116.f3.f1, "g_116.f3.f1", print_hash_value);
    transparent_crc(g_116.f3.f2, "g_116.f3.f2", print_hash_value);
    transparent_crc(g_116.f3.f3, "g_116.f3.f3", print_hash_value);
    transparent_crc(g_116.f3.f4, "g_116.f3.f4", print_hash_value);
    transparent_crc(g_116.f4, "g_116.f4", print_hash_value);
    for (i = 0; i < 4; i++)
    {
        for (j = 0; j < 3; j++)
        {
            transparent_crc(g_122[i][j], "g_122[i][j]", print_hash_value);

        }
    }
    transparent_crc(g_131.f0, "g_131.f0", print_hash_value);
    for (i = 0; i < 7; i++)
    {
        transparent_crc(g_139[i], "g_139[i]", print_hash_value);

    }
    transparent_crc(g_140, "g_140", print_hash_value);
    for (i = 0; i < 7; i++)
    {
        transparent_crc(g_141[i], "g_141[i]", print_hash_value);

    }
    transparent_crc(g_143, "g_143", print_hash_value);
    transparent_crc(g_156.f0, "g_156.f0", print_hash_value);
    transparent_crc(g_156.f1, "g_156.f1", print_hash_value);
    transparent_crc(g_156.f2, "g_156.f2", print_hash_value);
    transparent_crc(g_156.f3.f0, "g_156.f3.f0", print_hash_value);
    transparent_crc(g_156.f3.f1, "g_156.f3.f1", print_hash_value);
    transparent_crc(g_156.f3.f2, "g_156.f3.f2", print_hash_value);
    transparent_crc(g_156.f3.f3, "g_156.f3.f3", print_hash_value);
    transparent_crc(g_156.f3.f4, "g_156.f3.f4", print_hash_value);
    transparent_crc(g_156.f4, "g_156.f4", print_hash_value);
    transparent_crc(g_200.f0, "g_200.f0", print_hash_value);
    transparent_crc(g_200.f1, "g_200.f1", print_hash_value);
    transparent_crc(g_205.f0.f0, "g_205.f0.f0", print_hash_value);
    transparent_crc(g_205.f0.f1, "g_205.f0.f1", print_hash_value);
    transparent_crc(g_205.f0.f2, "g_205.f0.f2", print_hash_value);
    transparent_crc(g_205.f0.f3.f0, "g_205.f0.f3.f0", print_hash_value);
    transparent_crc(g_205.f0.f3.f1, "g_205.f0.f3.f1", print_hash_value);
    transparent_crc(g_205.f0.f3.f2, "g_205.f0.f3.f2", print_hash_value);
    transparent_crc(g_205.f0.f4.f0, "g_205.f0.f4.f0", print_hash_value);
    transparent_crc(g_205.f0.f4.f1, "g_205.f0.f4.f1", print_hash_value);
    transparent_crc(g_205.f0.f4.f2, "g_205.f0.f4.f2", print_hash_value);
    transparent_crc(g_205.f0.f5, "g_205.f0.f5", print_hash_value);
    transparent_crc(g_244.f0, "g_244.f0", print_hash_value);
    transparent_crc(g_244.f1, "g_244.f1", print_hash_value);
    transparent_crc(g_244.f2, "g_244.f2", print_hash_value);
    transparent_crc(g_244.f3, "g_244.f3", print_hash_value);
    transparent_crc(g_404.f0, "g_404.f0", print_hash_value);
    transparent_crc(g_404.f1, "g_404.f1", print_hash_value);
    for (i = 0; i < 6; i++)
    {
        transparent_crc(g_440[i], "g_440[i]", print_hash_value);

    }
    for (i = 0; i < 2; i++)
    {
        transparent_crc(g_442[i], "g_442[i]", print_hash_value);

    }
    transparent_crc(g_546, "g_546", print_hash_value);
    for (i = 0; i < 7; i++)
    {
        for (j = 0; j < 1; j++)
        {
            transparent_crc(g_547[i][j], "g_547[i][j]", print_hash_value);

        }
    }
    transparent_crc(g_670, "g_670", print_hash_value);
    transparent_crc(g_828.f0, "g_828.f0", print_hash_value);
    transparent_crc(g_828.f1, "g_828.f1", print_hash_value);
    transparent_crc(g_843, "g_843", print_hash_value);
    for (i = 0; i < 4; i++)
    {
        for (j = 0; j < 6; j++)
        {
            for (k = 0; k < 7; k++)
            {
                transparent_crc(g_942[i][j][k], "g_942[i][j][k]", print_hash_value);

            }
        }
    }
    for (i = 0; i < 4; i++)
    {
        for (j = 0; j < 7; j++)
        {
            transparent_crc(g_965[i][j], "g_965[i][j]", print_hash_value);

        }
    }
    transparent_crc(g_974, "g_974", print_hash_value);
    transparent_crc(g_976, "g_976", print_hash_value);
    for (i = 0; i < 1; i++)
    {
        transparent_crc(g_985[i].f0, "g_985[i].f0", print_hash_value);
        transparent_crc(g_985[i].f1, "g_985[i].f1", print_hash_value);
        transparent_crc(g_985[i].f2, "g_985[i].f2", print_hash_value);
        transparent_crc(g_985[i].f3, "g_985[i].f3", print_hash_value);
        transparent_crc(g_985[i].f4, "g_985[i].f4", print_hash_value);

    }
    transparent_crc(g_1008.f0.f0, "g_1008.f0.f0", print_hash_value);
    transparent_crc(g_1008.f0.f1, "g_1008.f0.f1", print_hash_value);
    transparent_crc(g_1008.f0.f2, "g_1008.f0.f2", print_hash_value);
    transparent_crc(g_1008.f0.f3.f0, "g_1008.f0.f3.f0", print_hash_value);
    transparent_crc(g_1008.f0.f3.f1, "g_1008.f0.f3.f1", print_hash_value);
    transparent_crc(g_1008.f0.f3.f2, "g_1008.f0.f3.f2", print_hash_value);
    transparent_crc(g_1008.f0.f4.f0, "g_1008.f0.f4.f0", print_hash_value);
    transparent_crc(g_1008.f0.f4.f1, "g_1008.f0.f4.f1", print_hash_value);
    transparent_crc(g_1008.f0.f4.f2, "g_1008.f0.f4.f2", print_hash_value);
    transparent_crc(g_1008.f0.f5, "g_1008.f0.f5", print_hash_value);
    transparent_crc(g_1036, "g_1036", print_hash_value);
    transparent_crc(g_1076, "g_1076", print_hash_value);
    transparent_crc(g_1176.f0, "g_1176.f0", print_hash_value);
    transparent_crc(g_1176.f1, "g_1176.f1", print_hash_value);
    transparent_crc(g_1176.f2, "g_1176.f2", print_hash_value);
    transparent_crc(g_1176.f3, "g_1176.f3", print_hash_value);
    transparent_crc(g_1176.f4, "g_1176.f4", print_hash_value);
    transparent_crc(g_1263.f0, "g_1263.f0", print_hash_value);
    transparent_crc(g_1263.f1, "g_1263.f1", print_hash_value);
    transparent_crc(g_1526, "g_1526", print_hash_value);
    transparent_crc(g_1529, "g_1529", print_hash_value);
    transparent_crc(g_1573.f0, "g_1573.f0", print_hash_value);
    transparent_crc(g_1573.f1, "g_1573.f1", print_hash_value);
    transparent_crc(g_2207, "g_2207", print_hash_value);
    transparent_crc(g_2282, "g_2282", print_hash_value);
    for (i = 0; i < 4; i++)
    {
        transparent_crc(g_2313[i].f0, "g_2313[i].f0", print_hash_value);
        transparent_crc(g_2313[i].f1, "g_2313[i].f1", print_hash_value);

    }
    transparent_crc(g_2372, "g_2372", print_hash_value);
    for (i = 0; i < 7; i++)
    {
        for (j = 0; j < 3; j++)
        {
            for (k = 0; k < 5; k++)
            {
                transparent_crc(g_2388[i][j][k].f0, "g_2388[i][j][k].f0", print_hash_value);

            }
        }
    }
    for (i = 0; i < 2; i++)
    {
        transparent_crc(g_2415[i].f0, "g_2415[i].f0", print_hash_value);
        transparent_crc(g_2415[i].f1, "g_2415[i].f1", print_hash_value);

    }
    transparent_crc(g_2491, "g_2491", print_hash_value);
    transparent_crc(g_2686.f0, "g_2686.f0", print_hash_value);
    transparent_crc(g_2686.f1, "g_2686.f1", print_hash_value);
    transparent_crc(g_2686.f2, "g_2686.f2", print_hash_value);
    transparent_crc(g_2686.f3.f0, "g_2686.f3.f0", print_hash_value);
    transparent_crc(g_2686.f3.f1, "g_2686.f3.f1", print_hash_value);
    transparent_crc(g_2686.f3.f2, "g_2686.f3.f2", print_hash_value);
    transparent_crc(g_2686.f4.f0, "g_2686.f4.f0", print_hash_value);
    transparent_crc(g_2686.f4.f1, "g_2686.f4.f1", print_hash_value);
    transparent_crc(g_2686.f4.f2, "g_2686.f4.f2", print_hash_value);
    transparent_crc(g_2686.f5, "g_2686.f5", print_hash_value);
    transparent_crc(g_2783, "g_2783", print_hash_value);
    transparent_crc(g_2784, "g_2784", print_hash_value);
    transparent_crc(g_2867, "g_2867", print_hash_value);
    transparent_crc(g_2869, "g_2869", print_hash_value);
    transparent_crc(g_2923.f0, "g_2923.f0", print_hash_value);
    transparent_crc(g_2923.f1, "g_2923.f1", print_hash_value);
    transparent_crc(g_2923.f2, "g_2923.f2", print_hash_value);
    transparent_crc(g_2923.f3, "g_2923.f3", print_hash_value);
    transparent_crc(g_2923.f4, "g_2923.f4", print_hash_value);
    transparent_crc(g_2993, "g_2993", print_hash_value);
    for (i = 0; i < 5; i++)
    {
        transparent_crc(g_3119[i], "g_3119[i]", print_hash_value);

    }
    transparent_crc(g_3149, "g_3149", print_hash_value);
    transparent_crc(g_3163, "g_3163", print_hash_value);
    for (i = 0; i < 2; i++)
    {
        for (j = 0; j < 2; j++)
        {
            transparent_crc(g_3257[i][j], "g_3257[i][j]", print_hash_value);

        }
    }
    return (int)(crc32_context ^ 0xFFFFFFFFUL);
}
