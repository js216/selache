// SPDX-License-Identifier: GPL-3.0
// cctest_csmith_d8c9bcb4.c --- cctest case csmith_d8c9bcb4 (csmith seed 3637099700)
// Copyright (c) 2026 Jakob Kastelic

/* @expect 0x696d2c6c */
/* @exp_ticks 0x1b65 */
/* @sim_err 7.26 */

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

// Options:   -s 3637099700 -o /tmp/csmith_gen_v7ts4toa/csmith.c --concise --no-pointers --no-volatiles --no-volatile-pointers --no-bitfields --max-funcs 4 --max-block-size 3 --max-block-depth 3 --max-expr-complexity 5 --max-array-dim 3 --max-array-len-per-dim 5 --max-struct-fields 6 --max-union-fields 4

static long __undefined;


struct S0 {
   int32_t  f0;
};

struct S1 {
   int8_t  f0;
   uint8_t  f1;
   int8_t  f2;
};

union U2 {
   int16_t  f0;
   const int64_t  f1;
   uint64_t  f2;
   uint32_t  f3;
};


static int32_t g_2[5] = {0x91C5534BL,0x91C5534BL,0x91C5534BL,0x91C5534BL,0x91C5534BL};
static int32_t g_6 = 0x320E32CFL;
static struct S1 g_35 = {0x0BL,1UL,0xD1L};
static int16_t g_45 = 0xB46FL;
static uint64_t g_47[4][4][3] = {{{18446744073709551615UL,0x292628F0FC5A51F3LL,18446744073709551615UL},{18446744073709551615UL,0x8CE68266C0953B22LL,4UL},{18446744073709551606UL,0x292628F0FC5A51F3LL,0x84A8988ED9E8BD61LL},{0UL,0UL,4UL}},{{18446744073709551615UL,1UL,18446744073709551615UL},{0UL,0x8CE68266C0953B22LL,0x8CE68266C0953B22LL},{18446744073709551606UL,1UL,0x84A8988ED9E8BD61LL},{18446744073709551615UL,0UL,0x8CE68266C0953B22LL}},{{18446744073709551615UL,0x292628F0FC5A51F3LL,18446744073709551615UL},{18446744073709551615UL,0x8CE68266C0953B22LL,4UL},{18446744073709551606UL,0x292628F0FC5A51F3LL,0x84A8988ED9E8BD61LL},{0UL,0UL,4UL}},{{18446744073709551615UL,1UL,18446744073709551615UL},{0UL,0x8CE68266C0953B22LL,0x8CE68266C0953B22LL},{18446744073709551606UL,1UL,0x84A8988ED9E8BD61LL},{18446744073709551615UL,0UL,0x8CE68266C0953B22LL}}};
static int32_t g_63 = 0x0E0CE775L;
static struct S1 g_65 = {-6L,0x82L,1L};
static struct S0 g_96 = {0xEA549F13L};
static uint32_t g_97 = 18446744073709551607UL;
static uint64_t g_106[4][2][5] = {{{7UL,0xB29079C9DB8D8D30LL,18446744073709551612UL,18446744073709551612UL,0x2E5D8015DFAB55DALL},{8UL,0x2E5D8015DFAB55DALL,0x2751B8D994F87C28LL,0x05F7132E5439C88BLL,5UL}},{{0xDDE4D78B1D698337LL,0xD3BC2F6D6459F139LL,0UL,5UL,18446744073709551615UL},{8UL,0xDDE4D78B1D698337LL,18446744073709551615UL,0xDDE4D78B1D698337LL,8UL}},{{7UL,18446744073709551615UL,18446744073709551615UL,0UL,0xB29079C9DB8D8D30LL},{0x05F7132E5439C88BLL,0x787E59EB03130811LL,0UL,18446744073709551612UL,0x8F4ABBE4CD0C3B02LL}},{{0x8F4ABBE4CD0C3B02LL,8UL,0x2751B8D994F87C28LL,18446744073709551615UL,0xB29079C9DB8D8D30LL},{18446744073709551615UL,18446744073709551612UL,18446744073709551612UL,18446744073709551615UL,8UL}}};
static uint64_t g_113 = 0x5608B997ADCAF14ALL;
static uint8_t g_125 = 250UL;
static int64_t g_131 = 0x1A4E4CF6FCF68907LL;
static uint32_t g_133 = 1UL;



static uint8_t  func_1(void);
static struct S0  func_7(int32_t  p_8, int32_t  p_9, int64_t  p_10, int64_t  p_11, const int16_t  p_12);
static uint16_t  func_16(union U2  p_17, int32_t  p_18);
static union U2  func_19(int32_t  p_20, uint8_t  p_21);




static uint8_t  func_1(void)
{ 
    uint32_t l_5[2];
    int32_t l_128 = 0L;
    int32_t l_130 = 0x56401134L;
    int i;
    for (i = 0; i < 2; i++)
        l_5[i] = 0x7C1188E1L;
    for (g_2[3] = 0; (g_2[3] >= 24); g_2[3] = safe_add_func_int64_t_s_s(g_2[3], 3))
    { 
        uint16_t l_13[5] = {0x4CD4L,0x4CD4L,0x4CD4L,0x4CD4L,0x4CD4L};
        int32_t l_127 = 0L;
        int32_t l_129 = 0xA0364B39L;
        int32_t l_132 = 0x2FE2E92EL;
        int i;
        for (g_6 = 0; (g_6 <= 1); g_6 += 1)
        { 
            int64_t l_126[3][2] = {{0x0DB9FFA4CC697D3CLL,0x0205F7226B515A1FLL},{0x0DB9FFA4CC697D3CLL,0x0DB9FFA4CC697D3CLL},{0x0205F7226B515A1FLL,0x0DB9FFA4CC697D3CLL}};
            int i, j;
            g_96 = func_7(l_5[g_6], l_13[0], (((safe_sub_func_uint32_t_u_u((func_16(func_19(((((safe_div_func_uint32_t_u_u(l_13[3], (-3L))) < l_5[g_6]) | 0L) | l_5[1]), l_5[g_6]), g_6) >= g_6), g_2[3])) ^ l_13[1]) || g_63), l_13[0], g_2[3]);
            for (g_35.f0 = 1; (g_35.f0 >= 0); g_35.f0 -= 1)
            { 
                l_126[1][0] |= ((safe_mul_func_uint8_t_u_u((safe_sub_func_int16_t_s_s((((g_96.f0 >= (g_125 &= (safe_mod_func_int8_t_s_s((safe_div_func_uint8_t_u_u(l_5[g_6], (g_47[3][1][2] & g_65.f2))), g_65.f0)))) != g_106[1][1][1]) & l_5[0]), g_97)), 0x65L)) & 0xC7L);
                g_96.f0 ^= l_5[g_6];
            }
        }
        --g_133;
    }
    for (g_125 = 0; (g_125 < 11); g_125++)
    { 
        int32_t l_142 = 1L;
        struct S1 l_151[5][1][1] = {{{{0L,2UL,0x5EL}}},{{{0x0DL,6UL,1L}}},{{{0L,2UL,0x5EL}}},{{{0x0DL,6UL,1L}}},{{{0L,2UL,0x5EL}}}};
        int i, j, k;
        for (g_35.f0 = 0; (g_35.f0 < 13); g_35.f0++)
        { 
            uint32_t l_143 = 1UL;
            for (g_131 = 0; (g_131 > 4); g_131++)
            { 
                g_65 = g_35;
                l_143--;
                g_6 = (l_143 <= (safe_sub_func_int32_t_s_s(g_106[0][1][0], (safe_add_func_uint64_t_u_u((g_47[2][3][0] = (0L != (!(((g_47[2][1][0] || l_5[0]) , g_65.f1) ^ 0x2EL)))), g_45)))));
            }
        }
        g_65 = l_151[4][0][0];
    }
    return g_131;
}



static struct S0  func_7(int32_t  p_8, int32_t  p_9, int64_t  p_10, int64_t  p_11, const int16_t  p_12)
{ 
    union U2 l_70 = {1L};
    uint32_t l_85 = 4294967293UL;
    struct S1 l_91 = {0xDAL,0x6AL,8L};
    int32_t l_102 = 0L;
    int32_t l_112[5][3] = {{0x1F5D6804L,0x1F5D6804L,0x1F5D6804L},{(-2L),(-2L),(-2L)},{0x1F5D6804L,0x1F5D6804L,0x1F5D6804L},{(-2L),(-2L),(-2L)},{0x1F5D6804L,0x1F5D6804L,0x1F5D6804L}};
    struct S0 l_116 = {0L};
    int i, j;
    if (((safe_div_func_int16_t_s_s(((l_70 , (--g_47[2][1][0])) | (safe_lshift_func_int8_t_s_u((safe_rshift_func_uint8_t_u_s(l_70.f0, (((g_2[3] < (safe_add_func_uint16_t_u_u(g_65.f0, p_10))) < l_70.f0) > 0x3719L))), p_9))), g_2[0])) != p_10))
    { 
        uint8_t l_87[3];
        struct S1 l_90 = {0xD5L,0UL,-1L};
        int i;
        for (i = 0; i < 3; i++)
            l_87[i] = 255UL;
        p_9 = ((((safe_add_func_int8_t_s_s(l_70.f0, (safe_mod_func_int16_t_s_s(((safe_div_func_uint64_t_u_u((l_85 != (l_87[0] = (safe_unary_minus_func_int16_t_s(g_65.f1)))), (safe_lshift_func_int8_t_s_u((g_65.f0 = ((l_91 = l_90) , p_12)), l_70.f0)))) && p_8), p_11)))) > g_2[3]) || g_45) > g_45);
        g_63 ^= (safe_lshift_func_uint16_t_u_s((l_87[0] != g_65.f2), 14));
        for (g_35.f1 = 0; (g_35.f1 >= 3); ++g_35.f1)
        { 
            return g_96;
        }
    }
    else
    { 
        uint8_t l_101 = 0xE6L;
        int32_t l_103 = 0x9EEE8C1BL;
        g_97--;
        l_101 = (~l_91.f1);
        g_96.f0 = (0xC6L | ((l_101 == (l_103 = (g_2[3] , (l_102 ^= p_12)))) | 3L));
    }
    for (g_65.f2 = (-15); (g_65.f2 >= 23); ++g_65.f2)
    { 
        int64_t l_111[2][3] = {{0x607BB088A057ECEDLL,0x607BB088A057ECEDLL,0x1EF9C6BEA79CFC9BLL},{0x607BB088A057ECEDLL,0x607BB088A057ECEDLL,0x1EF9C6BEA79CFC9BLL}};
        int i, j;
        ++g_106[0][1][0];
        if (g_2[4])
            continue;
        g_63 ^= ((g_2[3] != (0x39L | (safe_rshift_func_uint8_t_u_u((p_12 && l_111[1][2]), g_106[1][1][1])))) >= 65534UL);
    }
    g_113--;
    return l_116;
}



static uint16_t  func_16(union U2  p_17, int32_t  p_18)
{ 
    int32_t l_33[1][2];
    int32_t l_34 = (-1L);
    struct S1 l_36[1][4][3] = {{{{0x79L,0x38L,1L},{0x79L,0x38L,1L},{0x7FL,0x4AL,0x10L}},{{0x79L,0x38L,1L},{0x79L,0x38L,1L},{0x7FL,0x4AL,0x10L}},{{0x79L,0x38L,1L},{0x79L,0x38L,1L},{0x7FL,0x4AL,0x10L}},{{0x79L,0x38L,1L},{0x79L,0x38L,1L},{0x7FL,0x4AL,0x10L}}}};
    int32_t l_37 = 0L;
    int i, j, k;
    for (i = 0; i < 1; i++)
    {
        for (j = 0; j < 2; j++)
            l_33[i][j] = 0x4549C4B0L;
    }
    l_33[0][0] = (safe_rshift_func_uint16_t_u_u((!(safe_lshift_func_uint16_t_u_s((((-10L) != (g_2[2] , ((l_34 &= (safe_mul_func_int16_t_s_s((g_2[4] , (l_33[0][1] && g_6)), g_2[4]))) >= g_2[3]))) != p_18), g_2[3]))), p_17.f0));
    l_36[0][3][1] = g_35;
    if ((l_37 && (safe_lshift_func_int16_t_s_u(l_33[0][1], (safe_mod_func_int32_t_s_s(0x0245597EL, 0xF6679856L))))))
    { 
        int64_t l_42 = 0xF05C8A2DB6377F0ALL;
        int32_t l_43 = 0x6B4C01F9L;
        int32_t l_44 = 0xC9060546L;
        int32_t l_46 = 0x6F6D7797L;
        --g_47[2][1][0];
        return g_35.f1;
    }
    else
    { 
        int64_t l_52[3];
        struct S0 l_56[3][4] = {{{-7L},{-7L},{0x6DCF67A9L},{-7L}},{{-7L},{9L},{9L},{-7L}},{{9L},{-7L},{9L},{9L}}};
        struct S1 l_61[2] = {{0x35L,255UL,-9L},{0x35L,255UL,-9L}};
        int i, j;
        for (i = 0; i < 3; i++)
            l_52[i] = 0x75F97E6E1851AA8CLL;
        for (p_17.f0 = 0; (p_17.f0 >= 0); p_17.f0 -= 1)
        { 
            struct S0 l_55 = {0x4C26B3FAL};
            l_56[1][1] = (l_55 = ((safe_rshift_func_int8_t_s_u(((-10L) ^ (l_52[0] = l_36[0][3][1].f2)), 5)) , (((((safe_unary_minus_func_uint64_t_u(p_17.f0)) | (((safe_unary_minus_func_int32_t_s(0x17922C1EL)) ^ g_35.f0) >= 65535UL)) && p_18) && g_47[1][3][2]) , l_55)));
            for (l_37 = 0; (l_37 >= 0); l_37 -= 1)
            { 
                int i, j;
                return l_33[l_37][l_37];
            }
        }
        for (g_35.f0 = 0; (g_35.f0 <= 14); ++g_35.f0)
        { 
            if (g_6)
                break;
        }
        if (p_18)
        { 
            struct S1 l_62 = {0x24L,255UL,0xB8L};
            for (p_17.f2 = (-7); (p_17.f2 < 18); p_17.f2++)
            { 
                struct S0 l_64 = {0x7EEACC20L};
                l_36[0][3][1] = (l_62 = l_61[0]);
                g_63 = g_6;
                l_64 = l_64;
            }
            g_65 = (g_35 = l_61[0]);
        }
        else
        { 
            for (g_35.f2 = 0; (g_35.f2 >= (-13)); g_35.f2 = safe_sub_func_int8_t_s_s(g_35.f2, 7))
            { 
                l_56[1][1].f0 = 0xCBDA1257L;
            }
            return p_17.f0;
        }
    }
    return l_36[0][3][1].f1;
}



static union U2  func_19(int32_t  p_20, uint8_t  p_21)
{ 
    uint32_t l_24[1];
    union U2 l_25 = {0xB063L};
    int i;
    for (i = 0; i < 1; i++)
        l_24[i] = 0x5BB08661L;
    for (p_21 = 0; p_21 < 1; p_21 += 1)
    {
        l_24[p_21] = 1UL;
    }
    return l_25;
}





int test_main(void)
{
    int i, j, k;
    int print_hash_value = 0;

    platform_main_begin();
    crc32_gentab();
    func_1();
    for (i = 0; i < 5; i++)
    {
        transparent_crc(g_2[i], "g_2[i]", print_hash_value);

    }
    transparent_crc(g_6, "g_6", print_hash_value);
    transparent_crc(g_35.f0, "g_35.f0", print_hash_value);
    transparent_crc(g_35.f1, "g_35.f1", print_hash_value);
    transparent_crc(g_35.f2, "g_35.f2", print_hash_value);
    transparent_crc(g_45, "g_45", print_hash_value);
    for (i = 0; i < 4; i++)
    {
        for (j = 0; j < 4; j++)
        {
            for (k = 0; k < 3; k++)
            {
                transparent_crc(g_47[i][j][k], "g_47[i][j][k]", print_hash_value);

            }
        }
    }
    transparent_crc(g_63, "g_63", print_hash_value);
    transparent_crc(g_65.f0, "g_65.f0", print_hash_value);
    transparent_crc(g_65.f1, "g_65.f1", print_hash_value);
    transparent_crc(g_65.f2, "g_65.f2", print_hash_value);
    transparent_crc(g_96.f0, "g_96.f0", print_hash_value);
    transparent_crc(g_97, "g_97", print_hash_value);
    for (i = 0; i < 4; i++)
    {
        for (j = 0; j < 2; j++)
        {
            for (k = 0; k < 5; k++)
            {
                transparent_crc(g_106[i][j][k], "g_106[i][j][k]", print_hash_value);

            }
        }
    }
    transparent_crc(g_113, "g_113", print_hash_value);
    transparent_crc(g_125, "g_125", print_hash_value);
    transparent_crc(g_131, "g_131", print_hash_value);
    transparent_crc(g_133, "g_133", print_hash_value);
    return (int)(crc32_context ^ 0xFFFFFFFFUL);
}
