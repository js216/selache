// SPDX-License-Identifier: GPL-3.0
// cctest_csmith_d71261c5.c --- cctest case csmith_d71261c5 (csmith seed 3608306117)
// Copyright (c) 2026 Jakob Kastelic

/* @expect 0x10a3bbed */
/* @exp_ticks 0xe43 */
/* @sim_err 2725 */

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

// Options:   -s 3608306117 -o /tmp/csmith_gen_j_wv1yrj/csmith.c --concise --no-pointers --no-volatiles --no-volatile-pointers --no-bitfields --max-funcs 4 --max-block-size 3 --max-block-depth 3 --max-expr-complexity 5 --max-array-dim 3 --max-array-len-per-dim 5 --max-struct-fields 6 --max-union-fields 4

static long __undefined;


struct S0 {
   uint16_t  f0;
   const uint32_t  f1;
};

union U1 {
   int64_t  f0;
   uint64_t  f1;
   uint8_t  f2;
};


static int32_t g_2[4][5] = {{0x39924432L,(-2L),0x39924432L,0x39924432L,(-2L)},{(-2L),0x39924432L,0x39924432L,(-2L),0x39924432L},{(-2L),(-2L),0x2CB51DBAL,(-2L),(-2L)},{0x39924432L,(-2L),0x39924432L,0x39924432L,(-2L)}};
static int32_t g_5 = 0x0EDCAD20L;
static int8_t g_18 = 0xC0L;
static int8_t g_38 = 0x9CL;
static uint32_t g_42 = 0x17854C3EL;
static struct S0 g_51 = {1UL,0xA839BB81L};
static uint8_t g_52 = 0xE7L;
static int16_t g_65 = 1L;
static int64_t g_66 = 0xCE9E61979B998621LL;
static uint64_t g_90[2][4][4] = {{{0UL,0x22496703B8633724LL,0UL,0x22496703B8633724LL},{0x7CC60535321785A3LL,0x2A51D28A62AF0730LL,0x65D2E07F6A708938LL,0UL},{0x22496703B8633724LL,0x2A51D28A62AF0730LL,0x2A51D28A62AF0730LL,0x22496703B8633724LL},{0x2A51D28A62AF0730LL,0x22496703B8633724LL,0x7CC60535321785A3LL,0UL}},{{0x2A51D28A62AF0730LL,0x7CC60535321785A3LL,0x2A51D28A62AF0730LL,0x65D2E07F6A708938LL},{0x22496703B8633724LL,0UL,0x65D2E07F6A708938LL,0x65D2E07F6A708938LL},{0x7CC60535321785A3LL,0x7CC60535321785A3LL,0x7CC60535321785A3LL,0x65D2E07F6A708938LL},{0x65D2E07F6A708938LL,0x2A51D28A62AF0730LL,0x7CC60535321785A3LL,0x2A51D28A62AF0730LL}}};
static uint32_t g_93 = 0x3EC41181L;
static uint8_t g_131 = 0xFAL;
static int16_t g_143 = 0x922DL;
static union U1 g_163 = {0x95EF769B8DE4F0E3LL};
static uint32_t g_179 = 1UL;
static int64_t g_181 = 6L;
static int32_t g_183 = 0xBDCD76EBL;



static uint8_t  func_1(void);
static uint32_t  func_14(int32_t  p_15, int8_t  p_16);
static int32_t  func_24(uint64_t  p_25);
static uint64_t  func_26(union U1  p_27, int32_t  p_28, uint8_t  p_29, const uint8_t  p_30, struct S0  p_31);




static uint8_t  func_1(void)
{ 
    int8_t l_11 = (-5L);
    for (g_2[1][1] = (-28); (g_2[1][1] > 15); ++g_2[1][1])
    { 
        int8_t l_17 = (-1L);
        for (g_5 = 0; (g_5 <= 0); g_5++)
        { 
            uint64_t l_10[5] = {5UL,5UL,5UL,5UL,5UL};
            int32_t l_182 = 0x83F7990DL;
            int i;
            g_183 = (((((((g_181 ^= (((safe_add_func_int32_t_s_s((l_10[3] |= 1L), 0xF145BA13L)) || l_11) && (safe_mul_func_uint8_t_u_u((func_14(g_5, l_17) > l_17), g_163.f0)))) <= l_182) | 6L) | 0x669385D059B00182LL) , g_2[3][4]) | l_182) >= l_17);
        }
        if (g_93)
            continue;
        g_5 = ((g_163 , (((g_65 ^ g_2[3][0]) != (safe_div_func_int64_t_s_s(l_11, g_66))) == l_17)) != g_5);
    }
    return l_11;
}



static uint32_t  func_14(int32_t  p_15, int8_t  p_16)
{ 
    uint32_t l_19 = 0xE22401DBL;
    union U1 l_32[1] = {{0xBEFA025EC5604491LL}};
    int32_t l_37 = 8L;
    int32_t l_39 = 0L;
    int32_t l_40 = (-1L);
    int32_t l_41 = 2L;
    int32_t l_129 = 3L;
    uint16_t l_142 = 65531UL;
    int64_t l_180[3][3][4] = {{{0xA114AE42E39E4417LL,(-3L),(-1L),1L},{(-1L),(-8L),0x1A038102A3EB5BA5LL,0L},{(-1L),0xA114AE42E39E4417LL,(-10L),(-10L)}},{{(-1L),(-1L),0x1A038102A3EB5BA5LL,(-1L)},{(-1L),(-10L),(-1L),(-8L)},{0xA114AE42E39E4417LL,0xC323D9690AA6365CLL,(-3L),(-1L)}},{{1L,0xC323D9690AA6365CLL,1L,(-8L)},{0xC323D9690AA6365CLL,(-10L),(-1L),(-1L)},{(-1L),(-1L),0xA114AE42E39E4417LL,(-10L)}}};
    int i, j, k;
    if (((--l_19) && (g_66 = (l_40 ^= ((safe_rshift_func_int8_t_s_u(((func_24((g_52 = func_26(l_32[0], (3UL & ((((safe_rshift_func_int8_t_s_s((((safe_mul_func_uint8_t_u_u(((--g_42) ^ (safe_mul_func_int8_t_s_s((safe_div_func_uint8_t_u_u(g_18, (safe_mod_func_int64_t_s_s((l_39 || 0UL), 0x69ED994AD4DB1D70LL)))), (-1L)))), p_15)) & g_38) < l_41), g_2[1][1])) && 1L) , g_5) == 0xC89D693CE85DC32CLL)), p_16, l_32[0].f1, g_51))) , 0x3DL) || p_15), 4)) , p_15)))))
    { 
        uint8_t l_75 = 255UL;
        for (l_41 = 2; (l_41 == (-14)); l_41 = safe_sub_func_int64_t_s_s(l_41, 9))
        { 
            int8_t l_69 = 0x8FL;
            uint64_t l_74 = 0UL;
            union U1 l_87 = {0xA398955587106FA4LL};
            int32_t l_91 = 0xE08EB45EL;
            l_39 = ((((((l_69 && (((safe_rshift_func_int16_t_s_u(((safe_mul_func_uint16_t_u_u(((p_15 & ((((l_74 = 0x254C1C085588CB35LL) > (g_66 &= (p_16 || g_5))) || g_5) ^ g_5)) ^ p_15), 0x089EL)) , g_38), 10)) > l_75) , g_18)) ^ g_38) == 0xBC01L) == g_51.f1) ^ 1L) >= 0xBEFA6B6BL);
            if (g_18)
            { 
                int64_t l_88 = 0x1E62B9925C1F9A20LL;
                int32_t l_89 = 0xB519BE19L;
                l_91 = (((((((~(g_90[0][2][2] ^= (l_39 &= (g_52 |= (safe_mod_func_int32_t_s_s(((safe_mul_func_uint8_t_u_u((g_51.f1 == 0x9DD98AE1L), (safe_lshift_func_uint8_t_u_s(((((safe_div_func_uint8_t_u_u((l_88 = (safe_div_func_uint32_t_u_u((((p_16 ^ ((l_87 , 1UL) , g_2[3][2])) , 251UL) < g_65), p_16))), p_15)) < g_65) == l_89) <= l_89), l_19)))) | l_89), 0x3FD68358L)))))) < p_15) | 8UL) , p_15) , p_16) , p_15) != (-1L));
            }
            else
            { 
                const uint8_t l_92 = 0xA9L;
                if (l_92)
                    break;
            }
        }
        g_93 ^= 0xC71BB837L;
    }
    else
    { 
        int32_t l_102 = 0x19694381L;
        int32_t l_105[5][2] = {{0L,0L},{0L,0L},{0L,0L},{0L,0L},{0L,0L}};
        int i, j;
        for (l_41 = 0; (l_41 != 26); l_41 = safe_add_func_uint64_t_u_u(l_41, 1))
        { 
            uint32_t l_106 = 18446744073709551615UL;
            int32_t l_115 = 0xF69C2BC1L;
            int32_t l_116[4][3][3] = {{{0x51B6DC08L,0xDA38E98FL,3L},{0xC34014C2L,3L,3L},{0x7FA16697L,0x5FE406C9L,3L}},{{0xC34014C2L,0x5FE406C9L,1L},{0x51B6DC08L,3L,3L},{0x51B6DC08L,0xDA38E98FL,3L}},{{0xC34014C2L,3L,3L},{0x7FA16697L,0x5FE406C9L,3L},{0xC34014C2L,0x5FE406C9L,1L}},{{0x51B6DC08L,3L,3L},{0x51B6DC08L,0xDA38E98FL,3L},{0xC34014C2L,3L,3L}}};
            int i, j, k;
            l_39 = (safe_div_func_uint64_t_u_u((l_116[2][2][1] = ((l_40 = (safe_div_func_uint16_t_u_u(3UL, (((safe_mod_func_uint32_t_u_u((p_16 == l_102), (safe_add_func_uint64_t_u_u((l_106--), ((safe_unary_minus_func_int64_t_s(((safe_mul_func_uint8_t_u_u((l_37 ^= ((safe_div_func_uint32_t_u_u((!(((((l_115 = g_93) ^ g_2[3][3]) != l_105[0][0]) < (-1L)) & p_16)), 4294967295UL)) , p_15)), p_16)) , 0L))) , 0xCD5419F286226F51LL))))) <= p_16) && p_16)))) && p_16)), 0x764D41390277B54ELL));
        }
        for (g_42 = 21; (g_42 <= 3); g_42 = safe_sub_func_int8_t_s_s(g_42, 1))
        { 
            int16_t l_130 = 0L;
            if ((((safe_add_func_uint16_t_u_u(((safe_div_func_uint16_t_u_u((0xDBL && (((l_105[2][1] = (g_90[0][0][2] && (safe_mul_func_uint8_t_u_u(((safe_mul_func_int16_t_s_s(g_90[0][2][2], (((safe_add_func_uint32_t_u_u((p_15 ^ 0xFAL), l_40)) , l_129) , l_130))) && l_105[1][0]), g_38)))) , g_65) , l_130)), p_16)) != l_41), 9UL)) , (-4L)) <= p_15))
            { 
                g_131 |= p_15;
                g_143 |= ((safe_mul_func_int16_t_s_s((safe_add_func_int32_t_s_s((safe_div_func_uint16_t_u_u(((safe_lshift_func_int16_t_s_u((-1L), (254UL < (-3L)))) & ((safe_div_func_int8_t_s_s((p_15 <= p_15), 0xF7L)) | l_32[0].f0)), 0xFD37L)), l_142)), p_15)) | g_51.f0);
            }
            else
            { 
                union U1 l_158 = {0x74B49123F8D3DCD3LL};
                uint64_t l_159 = 0x7832723F93586B99LL;
                uint64_t l_178 = 18446744073709551607UL;
                l_129 = (safe_sub_func_uint32_t_u_u(((+(safe_mod_func_uint16_t_u_u(((safe_add_func_uint32_t_u_u(0xD81A4CD4L, ((safe_mod_func_int64_t_s_s(((+((((~(safe_add_func_uint64_t_u_u((+(((l_158 , 0x23L) || g_90[0][2][2]) == g_143)), p_16))) > l_130) >= l_102) , g_2[2][3])) <= g_42), p_16)) == g_2[1][1]))) > l_159), l_32[0].f1))) < l_37), p_16));
                g_179 = (((!(safe_div_func_uint32_t_u_u((g_163 , (safe_add_func_uint8_t_u_u(p_15, (((safe_rshift_func_int16_t_s_s(((safe_rshift_func_uint16_t_u_s(65535UL, 14)) , ((((safe_rshift_func_int16_t_s_s((safe_lshift_func_uint8_t_u_u(((safe_sub_func_uint16_t_u_u((safe_add_func_int8_t_s_s((p_16 = 0L), 0x87L)), 8L)) <= l_39), 2)), 4)) == g_2[1][4]) <= (-10L)) && l_178)), 4)) && l_158.f2) , p_15)))), l_130))) | p_15) < p_15);
            }
        }
    }
    return l_180[0][2][1];
}



static int32_t  func_24(uint64_t  p_25)
{ 
    int32_t l_59 = 0x505F459CL;
    uint32_t l_60[5];
    int i;
    for (i = 0; i < 5; i++)
        l_60[i] = 18446744073709551615UL;
    l_59 = (safe_div_func_uint32_t_u_u(((safe_mod_func_int8_t_s_s((((safe_div_func_int32_t_s_s((((l_59 & (p_25 >= l_60[1])) | (g_65 = (safe_lshift_func_int16_t_s_u((safe_add_func_int64_t_s_s((g_5 , g_38), p_25)), l_59)))) > p_25), l_60[1])) , l_59) ^ 0xCD3C6E85L), g_38)) > l_60[1]), g_2[1][1]));
    return g_51.f1;
}



static uint64_t  func_26(union U1  p_27, int32_t  p_28, uint8_t  p_29, const uint8_t  p_30, struct S0  p_31)
{ 
    p_28 = p_27.f2;
    return g_2[0][1];
}





int test_main(void)
{
    int i, j, k;
    int print_hash_value = 0;

    platform_main_begin();
    crc32_gentab();
    func_1();
    for (i = 0; i < 4; i++)
    {
        for (j = 0; j < 5; j++)
        {
            transparent_crc(g_2[i][j], "g_2[i][j]", print_hash_value);

        }
    }
    transparent_crc(g_5, "g_5", print_hash_value);
    transparent_crc(g_18, "g_18", print_hash_value);
    transparent_crc(g_38, "g_38", print_hash_value);
    transparent_crc(g_42, "g_42", print_hash_value);
    transparent_crc(g_51.f0, "g_51.f0", print_hash_value);
    transparent_crc(g_51.f1, "g_51.f1", print_hash_value);
    transparent_crc(g_52, "g_52", print_hash_value);
    transparent_crc(g_65, "g_65", print_hash_value);
    transparent_crc(g_66, "g_66", print_hash_value);
    for (i = 0; i < 2; i++)
    {
        for (j = 0; j < 4; j++)
        {
            for (k = 0; k < 4; k++)
            {
                transparent_crc(g_90[i][j][k], "g_90[i][j][k]", print_hash_value);

            }
        }
    }
    transparent_crc(g_93, "g_93", print_hash_value);
    transparent_crc(g_131, "g_131", print_hash_value);
    transparent_crc(g_143, "g_143", print_hash_value);
    transparent_crc(g_163.f0, "g_163.f0", print_hash_value);
    transparent_crc(g_163.f1, "g_163.f1", print_hash_value);
    transparent_crc(g_163.f2, "g_163.f2", print_hash_value);
    transparent_crc(g_179, "g_179", print_hash_value);
    transparent_crc(g_181, "g_181", print_hash_value);
    transparent_crc(g_183, "g_183", print_hash_value);
    return (int)(crc32_context ^ 0xFFFFFFFFUL);
}
