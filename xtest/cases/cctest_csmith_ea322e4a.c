// SPDX-License-Identifier: GPL-3.0
// cctest_csmith_ea322e4a.c --- cctest case csmith_ea322e4a (csmith seed 3929157194)
// Copyright (c) 2026 Jakob Kastelic

/* @expect 0xf079982c */
/* @exp_ticks 0x1928 */
/* @sim_err 7.21 */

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

// Options:   -s 3929157194 -o /tmp/csmith_gen_gfnznn4k/csmith.c --concise --no-bitfields --max-funcs 8 --max-block-size 5 --max-block-depth 4 --max-expr-complexity 8 --max-array-dim 3 --max-array-len-per-dim 7 --max-struct-fields 8 --max-union-fields 5

static long __undefined;


union U0 {
   const uint8_t  f0;
   const int32_t  f1;
   int8_t  f2;
   uint32_t  f3;
   int8_t * f4;
};

union U1 {
   int16_t  f0;
   uint64_t  f1;
   uint32_t  f2;
   const uint32_t  f3;
   volatile int8_t  f4;
};

union U2 {
   volatile uint32_t  f0;
   const int8_t * f1;
   uint32_t  f2;
   volatile int32_t  f3;
   uint64_t  f4;
};

union U3 {
   volatile int32_t  f0;
   uint64_t  f1;
};


static union U1 g_19 = {0x6284L};
static union U1 g_22 = {2L};
static union U1 *g_21 = &g_22;
static uint64_t g_29 = 0x5189D9E62B56095DLL;
static union U0 g_41 = {255UL};
static int32_t g_55 = 9L;
static uint64_t g_62 = 0UL;
static uint32_t g_76 = 0x62101101L;
static uint32_t g_78 = 0x863D476FL;
static uint16_t g_100 = 0x251DL;
static uint8_t g_106 = 246UL;
static uint16_t g_112 = 0x8D6BL;
static int64_t g_130 = 0xA35237E92B0D2C86LL;
static int8_t g_133 = 0L;
static union U2 g_136[4] = {{0xC5E7E41FL},{0xC5E7E41FL},{0xC5E7E41FL},{0xC5E7E41FL}};
static volatile union U2 g_138 = {0x391C6011L};
static volatile union U2 *g_137 = &g_138;
static uint8_t g_154 = 0x87L;
static union U1 g_176 = {-1L};
static union U1 *g_175 = &g_176;
static union U2 g_181[2][2][1] = {{{{4294967295UL}},{{0x20081CEEL}}},{{{4294967295UL}},{{0x20081CEEL}}}};
static int32_t g_190 = 0L;
static union U2 g_193 = {0xEF485BC6L};
static volatile uint64_t g_196 = 0xD7796E21E60E50EELL;
static volatile uint64_t * const g_195 = &g_196;
static const int8_t *g_197[3][2] = {{&g_41.f2,&g_41.f2},{&g_41.f2,&g_41.f2},{&g_41.f2,&g_41.f2}};
static int32_t * volatile g_199 = &g_55;
static int8_t *g_201 = &g_41.f2;
static int16_t g_208[4] = {0x4AC5L,0x4AC5L,0x4AC5L,0x4AC5L};
static volatile int32_t g_209 = 0x9D71703FL;
static volatile uint8_t g_210[4] = {0UL,0UL,0UL,0UL};
static union U1 g_214 = {8L};
static union U1 *g_213 = &g_214;
static volatile union U1 *g_215 = (void*)0;
static union U3 g_219[2][7] = {{{0L},{0L},{0L},{0L},{0L},{0L},{0L}},{{0L},{0L},{0L},{0L},{0L},{0L},{0L}}};
static int8_t * volatile g_220 = &g_133;
static union U1 g_224 = {0x5C56L};
static union U1 *g_223 = &g_224;
static int32_t *g_256[1] = {&g_55};
static int32_t ** volatile g_255[1] = {&g_256[0]};
static int32_t ** volatile g_257 = &g_256[0];
static int32_t ** volatile g_285 = &g_256[0];
static volatile uint32_t *g_291 = &g_138.f2;
static volatile uint32_t **g_290 = &g_291;
static volatile uint32_t ** volatile * const g_289 = &g_290;
static volatile uint32_t ** volatile *g_293 = &g_290;
static volatile uint32_t ** volatile ** volatile g_292[1] = {&g_293};
static volatile uint32_t ** volatile ** volatile g_294 = &g_293;
static union U2 g_316 = {6UL};
static union U2 g_324 = {0UL};
static union U2 *g_325 = (void*)0;
static union U1 g_348 = {0x5576L};
static uint8_t g_350[4][1][6] = {{{0UL,0UL,0UL,0UL,0UL,0UL}},{{0UL,0UL,0UL,0UL,0UL,0UL}},{{0UL,0UL,0UL,0UL,0UL,0UL}},{{0UL,0UL,0UL,0UL,0UL,0UL}}};
static volatile uint16_t g_370 = 0xABC8L;
static uint8_t g_398 = 0UL;
static volatile union U2 g_428 = {0xA7A35706L};
static union U1 g_440 = {1L};
static union U1 g_513 = {0x6C3FL};
static union U1 g_530 = {0xA542L};
static int32_t *g_541 = &g_190;
static int32_t ** volatile g_540 = &g_541;
static uint64_t *g_549 = &g_29;
static uint64_t **g_548 = &g_549;
static uint64_t *** const  volatile g_547 = &g_548;
static int32_t ** volatile g_550 = (void*)0;
static int32_t ** volatile g_551 = &g_256[0];
static uint64_t g_574 = 0x55A935A5474C6900LL;
static uint32_t g_602 = 0x1020F4F2L;
static union U0 *g_610 = &g_41;
static union U0 ** volatile g_609 = &g_610;
static union U1 g_616 = {-1L};
static int8_t g_620 = 0xA1L;
static union U0 ** volatile g_623 = &g_610;
static union U1 * const *g_627 = &g_223;
static union U1 * const * volatile * const  volatile g_626 = &g_627;
static union U1 * const * volatile * volatile g_629 = &g_627;
static uint32_t g_642 = 0x17263D5FL;
static const uint32_t g_652 = 4294967286UL;
static union U2 g_660 = {0UL};
static union U1 **g_663 = &g_223;
static union U1 ***g_662 = &g_663;
static union U1 ****g_661 = &g_662;
static union U1 g_782[1] = {{0xAA94L}};
static uint64_t g_802 = 18446744073709551615UL;
static uint32_t g_834 = 0xED2A72C2L;
static int16_t g_835 = 0xD4D9L;
static union U3 *g_846 = &g_219[0][3];
static union U3 ** volatile g_845 = &g_846;
static union U1 g_859 = {0xCFF2L};



static union U1  func_1(void);
static union U1 * func_2(uint16_t  p_3);
static union U3  func_8(uint16_t  p_9, int32_t  p_10, int32_t  p_11, uint64_t  p_12, const union U1 * p_13);
static union U1 * func_14(union U1 * p_15, union U1 * p_16, int8_t * p_17);
static union U1 * func_23(int32_t  p_24, const int8_t * p_25, int8_t * p_26);
static int16_t  func_32(int64_t  p_33, int16_t * p_34);
static int16_t * func_35(union U0  p_36, union U1 * p_37, uint8_t  p_38, int32_t  p_39, union U1 * p_40);
static union U1 * func_42(int8_t  p_43, uint16_t  p_44, uint16_t  p_45, uint32_t  p_46, union U0  p_47);




static union U1  func_1(void)
{ 
    union U1 *l_18 = &g_19;
    union U1 **l_20[5] = {&l_18,&l_18,&l_18,&l_18,&l_18};
    int16_t *l_27 = &g_22.f0;
    uint64_t *l_28[7][1];
    const int32_t l_48 = (-8L);
    uint16_t l_51[4] = {65535UL,65535UL,65535UL,65535UL};
    int32_t l_52 = 1L;
    union U0 l_53 = {0xB7L};
    int64_t l_177 = (-5L);
    int8_t *l_198 = (void*)0;
    uint32_t l_216 = 0x8902DFE6L;
    const union U1 *l_217 = (void*)0;
    int16_t *l_221 = &g_208[0];
    uint16_t l_236[7] = {0xC8AFL,0xC8AFL,0xC8AFL,0xC8AFL,0xC8AFL,0xC8AFL,0xC8AFL};
    int16_t l_238 = 0x884FL;
    int32_t l_270 = 0xD4B6AB49L;
    uint32_t l_284 = 0x824C425AL;
    int32_t l_287 = (-1L);
    int64_t l_339[7][1][4] = {{{0x8C0706BF2B0EC607LL,1L,1L,0x8C0706BF2B0EC607LL}},{{0x8C0706BF2B0EC607LL,1L,1L,0x8C0706BF2B0EC607LL}},{{0x8C0706BF2B0EC607LL,1L,1L,0x8C0706BF2B0EC607LL}},{{0x8C0706BF2B0EC607LL,1L,1L,0x8C0706BF2B0EC607LL}},{{0x8C0706BF2B0EC607LL,1L,1L,0x8C0706BF2B0EC607LL}},{{0x8C0706BF2B0EC607LL,1L,1L,0x8C0706BF2B0EC607LL}},{{0x8C0706BF2B0EC607LL,1L,1L,0x8C0706BF2B0EC607LL}}};
    int32_t *l_351 = &g_190;
    int8_t l_413 = (-10L);
    int32_t l_441 = 0L;
    int32_t l_442 = 2L;
    int32_t l_443[6][1] = {{1L},{0x91674E72L},{0x91674E72L},{1L},{0x91674E72L},{0x91674E72L}};
    uint32_t l_509 = 0x55B8ACACL;
    int32_t l_527 = 0x400D95F8L;
    uint32_t l_571 = 0x46FF8D6FL;
    int8_t l_591 = 0x7CL;
    uint32_t l_613 = 0x06D7A64AL;
    const uint32_t *l_651 = &g_652;
    int64_t l_681 = 0x0C0317D57220AB6BLL;
    uint16_t * const l_699 = &l_51[3];
    int16_t l_755 = 0xAD0EL;
    uint8_t l_776 = 0xB9L;
    union U1 ****l_779 = &g_662;
    union U0 l_792[1] = {{0UL}};
    int64_t l_803 = 0L;
    uint32_t l_831 = 0x9704FE0FL;
    int8_t l_843[3];
    int i, j, k;
    for (i = 0; i < 7; i++)
    {
        for (j = 0; j < 1; j++)
            l_28[i][j] = &g_29;
    }
    for (i = 0; i < 3; i++)
        l_843[i] = 0x81L;
    g_223 = func_2(((safe_sub_func_uint8_t_u_u((((safe_sub_func_int16_t_s_s(((*l_27) = ((*l_221) &= ((func_8(((g_213 = (g_175 = func_14((g_21 = l_18), func_23((((*l_27) |= g_19.f4) | ((++g_29) <= (((g_19.f0 && (((((func_32(g_19.f0, func_35(g_41, func_42((((((l_48 != (((safe_mul_func_int16_t_s_s(g_41.f0, l_48)) <= g_19.f0) <= 252UL)) , l_48) , l_48) <= g_41.f2) >= g_19.f0), l_51[0], l_52, g_19.f0, l_53), l_177, g_41.f0, g_175)) , g_78) <= 0xE3L) <= g_176.f0) , l_28[2][0]) != g_195)) <= 0x4086L) & l_53.f2))), g_197[1][1], l_198), g_201))) == g_215), g_78, g_214.f0, l_216, l_217) , g_220) == l_198))), 7UL)) , (*g_195)) | g_19.f0), l_51[0])) ^ l_53.f0));
    for (g_154 = (-25); (g_154 >= 27); g_154 = safe_add_func_uint8_t_u_u(g_154, 3))
    { 
        int8_t l_227 = 0x79L;
        int64_t *l_232 = &g_130;
        union U1 **l_235 = &g_175;
        int32_t *l_237[4][2];
        int8_t *l_309 = (void*)0;
        int64_t l_376 = 0x17E3722A43CC2A6CLL;
        int64_t l_409 = 0x52153991F643FE2ELL;
        uint16_t l_444 = 0UL;
        const int32_t l_455 = 0x0B66CFF6L;
        int32_t **l_456 = (void*)0;
        int32_t **l_457 = &g_256[0];
        int16_t *l_458 = &g_208[2];
        int i, j;
        for (i = 0; i < 4; i++)
        {
            for (j = 0; j < 2; j++)
                l_237[i][j] = &g_190;
        }
        l_238 |= (l_227 <= (((safe_lshift_func_uint16_t_u_u((safe_add_func_int64_t_s_s(((*l_232) = l_227), ((*g_199) , (safe_div_func_int8_t_s_s(((l_28[2][0] != (void*)0) || ((((((void*)0 != l_235) == 0x7642EFCBL) <= 65535UL) , &g_62) == l_232)), (-6L)))))), g_106)) >= l_236[0]) , 5UL));
    }
    return (*l_18);
}



static union U1 * func_2(uint16_t  p_3)
{ 
    union U1 *l_222 = &g_22;
    for (g_190 = 0; g_190 < 2; g_190 += 1)
    {
        for (g_106 = 0; g_106 < 7; g_106 += 1)
        {
            union U3 tmp = {1L};
            g_219[g_190][g_106] = tmp;
        }
    }
    return l_222;
}



static union U3  func_8(uint16_t  p_9, int32_t  p_10, int32_t  p_11, uint64_t  p_12, const union U1 * p_13)
{ 
    int32_t *l_218 = &g_55;
    p_11 ^= 0x83384632L;
    (*l_218) = (-1L);
    return g_219[1][0];
}



static union U1 * func_14(union U1 * p_15, union U1 * p_16, int8_t * p_17)
{ 
    int32_t *l_202 = &g_190;
    int32_t *l_203 = &g_55;
    int32_t *l_204 = (void*)0;
    int32_t *l_205 = &g_190;
    int32_t *l_206 = &g_190;
    int32_t *l_207[4];
    int i;
    for (i = 0; i < 4; i++)
        l_207[i] = &g_190;
    g_210[0]++;
    return p_16;
}



static union U1 * func_23(int32_t  p_24, const int8_t * p_25, int8_t * p_26)
{ 
    union U1 *l_200 = (void*)0;
    p_24 &= g_41.f2;
    (*g_199) = p_24;
    return l_200;
}



static int16_t  func_32(int64_t  p_33, int16_t * p_34)
{ 
    union U2 *l_192 = &g_193;
    union U2 **l_191 = &l_192;
    int32_t l_194 = 7L;
    (*l_191) = (void*)0;
    return l_194;
}



static int16_t * func_35(union U0  p_36, union U1 * p_37, uint8_t  p_38, int32_t  p_39, union U1 * p_40)
{ 
    uint16_t *l_178[7][3][6] = {{{&g_112,(void*)0,&g_112,&g_112,&g_112,&g_112},{(void*)0,&g_100,&g_112,&g_100,(void*)0,&g_100},{&g_112,&g_100,&g_112,&g_100,(void*)0,(void*)0}},{{&g_100,&g_100,&g_100,&g_100,&g_112,(void*)0},{&g_112,&g_112,&g_112,&g_112,&g_112,&g_100},{&g_112,&g_112,&g_112,&g_100,&g_100,&g_112}},{{&g_100,&g_100,&g_112,&g_112,&g_100,&g_100},{(void*)0,&g_112,&g_100,(void*)0,&g_112,&g_112},{&g_112,&g_112,(void*)0,&g_112,&g_100,&g_112}},{{&g_112,&g_112,&g_112,(void*)0,&g_100,(void*)0},{(void*)0,&g_112,(void*)0,&g_112,&g_112,&g_112},{&g_100,&g_100,&g_112,&g_100,&g_112,&g_100}},{{&g_112,&g_112,&g_112,&g_112,&g_100,&g_100},{&g_112,&g_100,&g_112,&g_100,(void*)0,&g_112},{&g_100,&g_100,&g_100,&g_100,&g_100,(void*)0}},{{&g_112,&g_112,&g_100,&g_100,&g_112,&g_112},{(void*)0,&g_100,&g_100,&g_112,&g_112,&g_100},{&g_112,&g_112,&g_100,&g_112,&g_100,&g_112}},{{&g_112,&g_112,&g_100,&g_112,&g_100,&g_100},{&g_100,&g_112,&g_100,&g_112,&g_112,&g_112},{&g_112,&g_112,&g_112,(void*)0,&g_112,&g_112}}};
    union U2 *l_180 = &g_181[1][0][0];
    union U2 **l_179 = &l_180;
    int32_t l_186 = (-1L);
    int32_t *l_187 = &g_55;
    int32_t *l_188 = &l_186;
    int32_t *l_189 = &g_190;
    int i, j, k;
    (*l_189) = ((*l_188) = ((0x4452C2E73AF25C91LL ^ ((((l_178[3][0][3] != &g_100) , (((void*)0 == l_179) | (safe_div_func_uint64_t_u_u(((((*l_187) = (safe_add_func_uint64_t_u_u((((0xB066L ^ (((((g_19.f0 , l_186) ^ 0x3AL) > l_186) | 1UL) != l_186)) , p_39) > 0x1010FFDBL), l_186))) != 4294967295UL) <= p_38), p_38)))) != 4294967295UL) , p_36.f0)) , p_36.f0));
    return l_178[3][0][3];
}



static union U1 * func_42(int8_t  p_43, uint16_t  p_44, uint16_t  p_45, uint32_t  p_46, union U0  p_47)
{ 
    int32_t *l_54 = &g_55;
    int32_t *l_56 = &g_55;
    int32_t *l_57 = &g_55;
    int32_t *l_58 = &g_55;
    int32_t l_59 = 1L;
    int32_t l_60 = 4L;
    int32_t *l_61 = &l_59;
    int8_t l_107 = 0x01L;
    --g_62;
    for (g_55 = 0; (g_55 <= (-4)); g_55--)
    { 
        int32_t *l_67 = &l_60;
        int32_t **l_68 = (void*)0;
        int32_t **l_69 = &l_58;
        uint32_t *l_74 = (void*)0;
        uint32_t *l_75 = &g_76;
        uint32_t *l_77[6] = {&g_78,&g_78,&g_78,&g_78,&g_78,&g_78};
        uint16_t *l_99[7] = {&g_100,&g_100,&g_100,&g_100,&g_100,&g_100,&g_100};
        uint64_t *l_103 = (void*)0;
        uint64_t *l_104 = &g_62;
        uint8_t *l_105 = &g_106;
        int8_t *l_108 = &l_107;
        int32_t l_110 = 0xA58E0DE0L;
        union U2 *l_135 = &g_136[0];
        union U2 **l_134[4] = {&l_135,&l_135,&l_135,&l_135};
        int i;
        (*l_61) = (&l_60 != ((*l_69) = (l_67 = (void*)0)));
        (*l_61) = (safe_div_func_int64_t_s_s(((safe_add_func_int8_t_s_s(((p_47.f3 = ((*l_75) = (*l_54))) <= (safe_div_func_uint8_t_u_u((safe_add_func_uint32_t_u_u((safe_sub_func_uint32_t_u_u((safe_mul_func_int16_t_s_s((0x1DBDL | (safe_lshift_func_uint16_t_u_s(0UL, (((safe_sub_func_uint8_t_u_u(((safe_mod_func_int8_t_s_s(((*l_108) = ((((p_45 & (((safe_mod_func_uint16_t_u_u((safe_rshift_func_uint16_t_u_u((g_55 != (((*l_105) |= ((((*l_104) = (safe_mul_func_uint16_t_u_u((++p_44), (p_46 & 0xCA31B8662677E161LL)))) , g_55) > p_45)) <= 0x42L)), l_107)), 0x2023L)) , 3L) || g_100)) <= 0xAB9BE056EFF5237ALL) || (-4L)) , 0L)), 0xBCL)) | p_43), p_45)) != p_45) && (*l_56))))), p_43)), g_100)), g_100)), g_78))), 0x4FL)) > (-8L)), p_45));
        for (g_106 = 1; (g_106 <= 6); g_106 += 1)
        { 
            int32_t l_109 = (-6L);
            int32_t *l_111[6][3] = {{&l_109,&l_109,&l_109},{&l_59,&l_59,&l_59},{&l_109,&l_109,&l_109},{&l_59,&l_59,&l_59},{&l_109,&l_109,&l_109},{&l_59,&l_59,&l_59}};
            int i, j;
            g_112++;
        }
        for (g_76 = 19; (g_76 != 5); g_76 = safe_sub_func_int32_t_s_s(g_76, 1))
        { 
            for (g_112 = 0; (g_112 <= 6); g_112 += 1)
            { 
                int32_t * const l_117 = &g_55;
                int32_t **l_118 = &l_56;
                const uint8_t l_123 = 1UL;
                int64_t *l_128 = (void*)0;
                int64_t *l_129 = &g_130;
                int i;
                (*l_118) = l_117;
                g_133 |= (p_45 >= (g_100 = (((safe_div_func_int8_t_s_s(((p_43 || (safe_mod_func_uint32_t_u_u((l_123 , (safe_sub_func_int64_t_s_s(((*l_129) = (safe_div_func_int64_t_s_s(0x11537C3E802F2280LL, 18446744073709551615UL))), ((0x53L | ((safe_mod_func_uint16_t_u_u((*l_56), 3UL)) || 4294967293UL)) | 252UL)))), p_45))) && 1UL), p_43)) == g_55) != 1UL)));
            }
        }
        g_137 = (void*)0;
    }
    for (g_100 = 0; (g_100 == 47); g_100 = safe_add_func_int16_t_s_s(g_100, 9))
    { 
        uint32_t l_142 = 0x55470A06L;
        int64_t *l_150 = &g_130;
        int16_t l_151 = 0x0ABBL;
        uint8_t *l_152 = &g_106;
        uint8_t *l_153 = &g_154;
        int8_t *l_155 = &g_133;
        int32_t l_156[6];
        int i;
        for (i = 0; i < 6; i++)
            l_156[i] = 0x0BCEF862L;
    }
    return g_175;
}





int test_main(void)
{
    int i, j, k;
    int print_hash_value = 0;

    platform_main_begin();
    crc32_gentab();
    func_1();
    transparent_crc(g_19.f0, "g_19.f0", print_hash_value);
    transparent_crc(g_19.f4, "g_19.f4", print_hash_value);
    transparent_crc(g_22.f0, "g_22.f0", print_hash_value);
    transparent_crc(g_22.f4, "g_22.f4", print_hash_value);
    transparent_crc(g_29, "g_29", print_hash_value);
    transparent_crc(g_41.f0, "g_41.f0", print_hash_value);
    transparent_crc(g_41.f2, "g_41.f2", print_hash_value);
    transparent_crc(g_55, "g_55", print_hash_value);
    transparent_crc(g_62, "g_62", print_hash_value);
    transparent_crc(g_76, "g_76", print_hash_value);
    transparent_crc(g_78, "g_78", print_hash_value);
    transparent_crc(g_100, "g_100", print_hash_value);
    transparent_crc(g_106, "g_106", print_hash_value);
    transparent_crc(g_112, "g_112", print_hash_value);
    transparent_crc(g_130, "g_130", print_hash_value);
    transparent_crc(g_133, "g_133", print_hash_value);
    for (i = 0; i < 4; i++)
    {
        transparent_crc(g_136[i].f0, "g_136[i].f0", print_hash_value);
        transparent_crc(g_136[i].f2, "g_136[i].f2", print_hash_value);
        transparent_crc(g_136[i].f3, "g_136[i].f3", print_hash_value);

    }
    transparent_crc(g_138.f0, "g_138.f0", print_hash_value);
    transparent_crc(g_138.f2, "g_138.f2", print_hash_value);
    transparent_crc(g_138.f3, "g_138.f3", print_hash_value);
    transparent_crc(g_154, "g_154", print_hash_value);
    transparent_crc(g_176.f0, "g_176.f0", print_hash_value);
    transparent_crc(g_176.f4, "g_176.f4", print_hash_value);
    for (i = 0; i < 2; i++)
    {
        for (j = 0; j < 2; j++)
        {
            for (k = 0; k < 1; k++)
            {
                transparent_crc(g_181[i][j][k].f0, "g_181[i][j][k].f0", print_hash_value);
                transparent_crc(g_181[i][j][k].f2, "g_181[i][j][k].f2", print_hash_value);
                transparent_crc(g_181[i][j][k].f3, "g_181[i][j][k].f3", print_hash_value);

            }
        }
    }
    transparent_crc(g_190, "g_190", print_hash_value);
    transparent_crc(g_193.f0, "g_193.f0", print_hash_value);
    transparent_crc(g_193.f2, "g_193.f2", print_hash_value);
    transparent_crc(g_193.f3, "g_193.f3", print_hash_value);
    transparent_crc(g_196, "g_196", print_hash_value);
    for (i = 0; i < 4; i++)
    {
        transparent_crc(g_208[i], "g_208[i]", print_hash_value);

    }
    transparent_crc(g_209, "g_209", print_hash_value);
    for (i = 0; i < 4; i++)
    {
        transparent_crc(g_210[i], "g_210[i]", print_hash_value);

    }
    transparent_crc(g_214.f0, "g_214.f0", print_hash_value);
    transparent_crc(g_214.f4, "g_214.f4", print_hash_value);
    for (i = 0; i < 2; i++)
    {
        for (j = 0; j < 7; j++)
        {
            transparent_crc(g_219[i][j].f0, "g_219[i][j].f0", print_hash_value);

        }
    }
    transparent_crc(g_224.f0, "g_224.f0", print_hash_value);
    transparent_crc(g_224.f4, "g_224.f4", print_hash_value);
    transparent_crc(g_316.f0, "g_316.f0", print_hash_value);
    transparent_crc(g_316.f2, "g_316.f2", print_hash_value);
    transparent_crc(g_316.f3, "g_316.f3", print_hash_value);
    transparent_crc(g_324.f0, "g_324.f0", print_hash_value);
    transparent_crc(g_324.f2, "g_324.f2", print_hash_value);
    transparent_crc(g_324.f3, "g_324.f3", print_hash_value);
    transparent_crc(g_348.f0, "g_348.f0", print_hash_value);
    transparent_crc(g_348.f4, "g_348.f4", print_hash_value);
    for (i = 0; i < 4; i++)
    {
        for (j = 0; j < 1; j++)
        {
            for (k = 0; k < 6; k++)
            {
                transparent_crc(g_350[i][j][k], "g_350[i][j][k]", print_hash_value);

            }
        }
    }
    transparent_crc(g_370, "g_370", print_hash_value);
    transparent_crc(g_398, "g_398", print_hash_value);
    transparent_crc(g_428.f0, "g_428.f0", print_hash_value);
    transparent_crc(g_428.f2, "g_428.f2", print_hash_value);
    transparent_crc(g_428.f3, "g_428.f3", print_hash_value);
    transparent_crc(g_440.f0, "g_440.f0", print_hash_value);
    transparent_crc(g_440.f4, "g_440.f4", print_hash_value);
    transparent_crc(g_513.f0, "g_513.f0", print_hash_value);
    transparent_crc(g_513.f4, "g_513.f4", print_hash_value);
    transparent_crc(g_530.f0, "g_530.f0", print_hash_value);
    transparent_crc(g_530.f4, "g_530.f4", print_hash_value);
    transparent_crc(g_574, "g_574", print_hash_value);
    transparent_crc(g_602, "g_602", print_hash_value);
    transparent_crc(g_616.f0, "g_616.f0", print_hash_value);
    transparent_crc(g_616.f4, "g_616.f4", print_hash_value);
    transparent_crc(g_620, "g_620", print_hash_value);
    transparent_crc(g_642, "g_642", print_hash_value);
    transparent_crc(g_652, "g_652", print_hash_value);
    transparent_crc(g_660.f0, "g_660.f0", print_hash_value);
    transparent_crc(g_660.f2, "g_660.f2", print_hash_value);
    transparent_crc(g_660.f3, "g_660.f3", print_hash_value);
    for (i = 0; i < 1; i++)
    {
        transparent_crc(g_782[i].f0, "g_782[i].f0", print_hash_value);
        transparent_crc(g_782[i].f4, "g_782[i].f4", print_hash_value);

    }
    transparent_crc(g_802, "g_802", print_hash_value);
    transparent_crc(g_834, "g_834", print_hash_value);
    transparent_crc(g_835, "g_835", print_hash_value);
    transparent_crc(g_859.f0, "g_859.f0", print_hash_value);
    transparent_crc(g_859.f4, "g_859.f4", print_hash_value);
    return (int)(crc32_context ^ 0xFFFFFFFFUL);
}
