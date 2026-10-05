// SPDX-License-Identifier: GPL-3.0
// cctest_csmith_0952cd56.c --- cctest case csmith_0952cd56 (csmith seed 156421462)
// Copyright (c) 2026 Jakob Kastelic

/* @expect 0x17246fda */
/* @exp_ticks 0x12ad */
/* @sim_err 4.00 */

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

// Options:   -s 156421462 -o /tmp/csmith_gen_4lcf7jd3/csmith.c --concise --no-pointers --no-bitfields --max-funcs 4 --max-block-size 3 --max-block-depth 3 --max-expr-complexity 5 --max-array-dim 3 --max-array-len-per-dim 5 --max-struct-fields 6 --max-union-fields 4

static long __undefined;


struct S0 {
   int16_t  f0;
   const int32_t  f1;
   uint16_t  f2;
   const volatile uint16_t  f3;
   volatile int32_t  f4;
   uint32_t  f5;
};

struct S2 {
   uint32_t  f0;
   int64_t  f1;
   int8_t  f2;
};

struct S1 {
   volatile uint32_t  f0;
};

union U3 {
   int8_t  f0;
   const struct S1  f1;
   const int32_t  f2;
   volatile uint32_t  f3;
};


static volatile int32_t g_2 = 0L;
static int32_t g_3 = (-10L);
static int32_t g_15 = 0xD3833037L;
static const struct S2 g_30 = {0UL,0xDD61FB9A31C0A9C5LL,-2L};
static uint64_t g_36 = 0UL;
static uint32_t g_44 = 0x2EE8B720L;
static uint32_t g_66 = 9UL;
static uint32_t g_79 = 0x872472F8L;
static int32_t g_88 = (-1L);
static struct S2 g_89 = {0x801B04C6L,8L,0x64L};
static int8_t g_92 = 0x61L;
static int8_t g_126[5][2] = {{(-3L),0xD6L},{0xECL,(-3L)},{5L,5L},{5L,(-3L)},{0xECL,0xD6L}};
static int8_t g_139 = 0x5EL;
static volatile union U3 g_161[2] = {{0x88L},{0x88L}};
static struct S0 g_178 = {1L,0x36633CC6L,0xD5E1L,0x51B0L,0x8363A23DL,0UL};
static volatile struct S0 g_180 = {0x6BD5L,0xD4344FC8L,0x34B3L,0UL,0xC0330D54L,0x37B03C32L};



static const uint32_t  func_1(void);
static int16_t  func_11(uint16_t  p_12, int8_t  p_13, int8_t  p_14);
static int16_t  func_18(struct S2  p_19);
static struct S2  func_20(int8_t  p_21, uint32_t  p_22, uint32_t  p_23, uint32_t  p_24);




static const uint32_t  func_1(void)
{ 
    uint16_t l_10[3];
    int8_t l_146[2];
    int32_t l_155 = (-1L);
    int8_t l_156 = 0x8EL;
    int32_t l_177 = 0xFCE87808L;
    int32_t l_179 = 8L;
    int i;
    for (i = 0; i < 3; i++)
        l_10[i] = 0x82D8L;
    for (i = 0; i < 2; i++)
        l_146[i] = 0xC5L;
    for (g_3 = (-5); (g_3 != 22); g_3 = safe_add_func_int8_t_s_s(g_3, 9))
    { 
        uint8_t l_141 = 0UL;
        int64_t l_154 = 0x8CC8C47D00CD1DBDLL;
        if ((safe_add_func_int8_t_s_s((safe_rshift_func_int16_t_s_s(l_10[0], func_11((g_15 = 65535UL), ((g_2 | (safe_div_func_int16_t_s_s(func_18((g_89 = func_20(((+(l_10[0] , g_3)) , g_3), l_10[2], g_3, l_10[0]))), 7L))) , 0x8EL), g_30.f0))), l_141)))
        { 
            int8_t l_149[1][1];
            int i, j;
            for (i = 0; i < 1; i++)
            {
                for (j = 0; j < 1; j++)
                    l_149[i][j] = 0L;
            }
            g_15 &= (safe_mul_func_int64_t_s_s((((((safe_add_func_int64_t_s_s(l_146[1], (((safe_add_func_uint32_t_u_u(l_141, l_149[0][0])) < (l_155 = (safe_lshift_func_int8_t_s_s((safe_sub_func_int8_t_s_s(l_154, l_10[0])), 1)))) != l_154))) | 0x55L) != l_10[1]) == l_156) <= 0xB3B0CBD6L), 0L));
            for (g_89.f2 = 0; (g_89.f2 != 8); ++g_89.f2)
            { 
                if (g_30.f1)
                    break;
            }
            g_89 = func_20(l_146[0], l_154, (l_154 <= (g_30.f0 != 0xAFF8C079A214A04BLL)), g_44);
        }
        else
        { 
            return l_10[1];
        }
        g_89 = func_20(((g_88 > 4294967295UL) ^ (((g_92 = (((g_44 > l_10[0]) , g_161[0]) , g_3)) <= l_156) , l_141)), g_89.f2, g_89.f1, l_146[1]);
    }
    g_2 = ((l_155 > ((safe_mod_func_uint32_t_u_u(((l_179 = ((0x57L || (safe_lshift_func_uint16_t_u_u((safe_add_func_uint64_t_u_u((safe_rshift_func_uint8_t_u_s((safe_unary_minus_func_uint64_t_u((g_36 = (((safe_add_func_uint32_t_u_u((safe_lshift_func_int8_t_s_u(((((((safe_sub_func_int32_t_s_s((l_177 |= 1L), (g_178 , g_126[3][0]))) > l_155) <= l_156) > g_79) > 0xD37E95C8E435D7CCLL) != g_79), l_146[1])), (-1L))) & 0xCAD1L) , g_89.f1)))), 1)), l_10[0])), g_89.f1))) & l_10[0])) && g_66), g_139)) , 1UL)) & 0xB2L);
    l_179 = (((l_155 & (l_146[0] || (((g_180 , ((safe_rshift_func_uint16_t_u_u(g_89.f0, 12)) < g_180.f1)) ^ g_126[3][1]) <= 18446744073709551611UL))) || g_30.f2) || g_178.f0);
    return g_180.f1;
}



static int16_t  func_11(uint16_t  p_12, int8_t  p_13, int8_t  p_14)
{ 
    uint32_t l_140[3];
    int i;
    for (i = 0; i < 3; i++)
        l_140[i] = 1UL;
    l_140[1] = (0x1DL && (g_139 ^= (safe_mul_func_uint16_t_u_u((safe_lshift_func_int16_t_s_s(p_13, 12)), p_13))));
    return l_140[1];
}



static int16_t  func_18(struct S2  p_19)
{ 
    int32_t l_97 = (-1L);
    int32_t l_99 = 0x0916D66CL;
    uint16_t l_125 = 0x336EL;
    struct S2 l_130 = {18446744073709551610UL,4L,4L};
    uint32_t l_134 = 0UL;
    g_88 = (safe_add_func_uint32_t_u_u(g_89.f0, ((g_92 = g_88) >= ((safe_lshift_func_uint16_t_u_u(((safe_mul_func_int16_t_s_s(l_97, 65535UL)) >= g_30.f0), g_3)) < g_30.f0))));
    if ((safe_unary_minus_func_uint64_t_u((((l_99 = 18446744073709551610UL) , ((((safe_sub_func_uint8_t_u_u(0UL, 1L)) , (safe_sub_func_uint32_t_u_u((safe_sub_func_int8_t_s_s((safe_sub_func_uint16_t_u_u((l_99 = 0x6FB9L), p_19.f0)), l_97)), g_3))) < 0x6909L) , l_99)) ^ g_89.f0))))
    { 
        int32_t l_124 = 9L;
        g_126[3][0] = (safe_sub_func_uint32_t_u_u((((((safe_lshift_func_int8_t_s_s(g_3, 3)) || (safe_mul_func_uint16_t_u_u((safe_lshift_func_uint16_t_u_s((l_125 = (p_19.f0 <= (p_19.f2 &= ((safe_lshift_func_uint8_t_u_u(1UL, 5)) >= ((g_36 ^= ((safe_div_func_int8_t_s_s((safe_div_func_int8_t_s_s((safe_mod_func_int64_t_s_s(l_124, g_88)), 253UL)), l_97)) , l_124)) == (-7L)))))), 9)), l_124))) , p_19.f2) ^ p_19.f0) >= 0x7CB2DEB4L), p_19.f1));
        l_130 = func_20(((((((+((0x23L != (g_30.f2 ^ l_124)) == (safe_add_func_uint64_t_u_u(18446744073709551608UL, l_124)))) >= 0x735059ABL) <= p_19.f1) > 1L) , g_92) , (-6L)), l_99, l_124, g_30.f0);
    }
    else
    { 
        int64_t l_133 = 0L;
        l_133 = (0x54EC59EAL != (safe_add_func_uint16_t_u_u(p_19.f2, g_126[3][0])));
    }
    return l_134;
}



static struct S2  func_20(int8_t  p_21, uint32_t  p_22, uint32_t  p_23, uint32_t  p_24)
{ 
    int32_t l_34 = 0xD9918C6AL;
    int32_t l_35 = (-1L);
    uint16_t l_78 = 65529UL;
    struct S2 l_80 = {18446744073709551613UL,-1L,-10L};
    int32_t l_87 = 7L;
    if ((((safe_sub_func_uint8_t_u_u((safe_mul_func_uint16_t_u_u(((((g_30 , ((safe_mul_func_uint16_t_u_u(g_30.f1, p_24)) , g_3)) == g_30.f0) >= 7L) , p_23), g_30.f0)), 0L)) , g_30.f1) > p_21))
    { 
        int8_t l_33[2][3][2];
        int i, j, k;
        for (i = 0; i < 2; i++)
        {
            for (j = 0; j < 3; j++)
            {
                for (k = 0; k < 2; k++)
                    l_33[i][j][k] = (-4L);
            }
        }
        --g_36;
    }
    else
    { 
        int16_t l_41 = 2L;
        int32_t l_77[3][2][3];
        struct S2 l_81 = {18446744073709551615UL,-7L,0xC2L};
        struct S2 l_82[3][1][1] = {{{{0UL,1L,1L}}},{{{0UL,1L,1L}}},{{{0UL,1L,1L}}}};
        int i, j, k;
        for (i = 0; i < 3; i++)
        {
            for (j = 0; j < 2; j++)
            {
                for (k = 0; k < 3; k++)
                    l_77[i][j][k] = 0L;
            }
        }
        l_34 = (0xC73EE49CE5708880LL <= (safe_sub_func_int32_t_s_s((l_41 || l_35), (g_44 = (safe_sub_func_uint8_t_u_u((0xC6E1L && g_30.f2), g_36))))));
        for (l_41 = (-21); (l_41 > 16); l_41 = safe_add_func_uint32_t_u_u(l_41, 6))
        { 
            uint32_t l_65 = 0x572AB10EL;
            int32_t l_75 = 0x506F8A13L;
            int32_t l_76 = 0x73DD6028L;
            g_79 = (safe_div_func_uint64_t_u_u((((safe_rshift_func_int16_t_s_s(((safe_mod_func_uint16_t_u_u((safe_mod_func_uint8_t_u_u((l_77[0][1][1] = (safe_add_func_uint32_t_u_u((((safe_mul_func_int16_t_s_s((safe_sub_func_int64_t_s_s(((safe_mod_func_int8_t_s_s((((safe_lshift_func_int8_t_s_s(((g_66 |= l_65) && (safe_div_func_int16_t_s_s(((0x9C6A002BL == (p_21 < (((safe_add_func_uint8_t_u_u((l_75 = (safe_rshift_func_int16_t_s_u((p_23 == l_34), 8))), p_24)) != g_66) , l_35))) == l_35), 0x414EL))), 2)) != l_76) < g_44), g_3)) <= g_30.f0), p_22)), l_34)) , p_23) > 0xA80AA4B6L), l_76))), g_44)), l_78)) <= l_65), g_30.f2)) >= 8UL) <= l_34), 0xBC08F52837B75AE7LL));
        }
        l_82[0][0][0] = (p_22 , (l_81 = l_80));
    }
    l_87 ^= (l_35 , ((safe_sub_func_int32_t_s_s((l_80.f2 <= (7UL != (safe_sub_func_uint16_t_u_u(p_22, p_21)))), l_34)) ^ 0x5200CC90L));
    g_88 = g_30.f1;
    return l_80;
}





int test_main(void)
{
    int i, j;
    int print_hash_value = 0;

    platform_main_begin();
    crc32_gentab();
    func_1();
    transparent_crc(g_2, "g_2", print_hash_value);
    transparent_crc(g_3, "g_3", print_hash_value);
    transparent_crc(g_15, "g_15", print_hash_value);
    transparent_crc(g_30.f0, "g_30.f0", print_hash_value);
    transparent_crc(g_30.f1, "g_30.f1", print_hash_value);
    transparent_crc(g_30.f2, "g_30.f2", print_hash_value);
    transparent_crc(g_36, "g_36", print_hash_value);
    transparent_crc(g_44, "g_44", print_hash_value);
    transparent_crc(g_66, "g_66", print_hash_value);
    transparent_crc(g_79, "g_79", print_hash_value);
    transparent_crc(g_88, "g_88", print_hash_value);
    transparent_crc(g_89.f0, "g_89.f0", print_hash_value);
    transparent_crc(g_89.f1, "g_89.f1", print_hash_value);
    transparent_crc(g_89.f2, "g_89.f2", print_hash_value);
    transparent_crc(g_92, "g_92", print_hash_value);
    for (i = 0; i < 5; i++)
    {
        for (j = 0; j < 2; j++)
        {
            transparent_crc(g_126[i][j], "g_126[i][j]", print_hash_value);

        }
    }
    transparent_crc(g_139, "g_139", print_hash_value);
    for (i = 0; i < 2; i++)
    {
        transparent_crc(g_161[i].f0, "g_161[i].f0", print_hash_value);

    }
    transparent_crc(g_178.f0, "g_178.f0", print_hash_value);
    transparent_crc(g_178.f1, "g_178.f1", print_hash_value);
    transparent_crc(g_178.f2, "g_178.f2", print_hash_value);
    transparent_crc(g_178.f3, "g_178.f3", print_hash_value);
    transparent_crc(g_178.f4, "g_178.f4", print_hash_value);
    transparent_crc(g_178.f5, "g_178.f5", print_hash_value);
    transparent_crc(g_180.f0, "g_180.f0", print_hash_value);
    transparent_crc(g_180.f1, "g_180.f1", print_hash_value);
    transparent_crc(g_180.f2, "g_180.f2", print_hash_value);
    transparent_crc(g_180.f3, "g_180.f3", print_hash_value);
    transparent_crc(g_180.f4, "g_180.f4", print_hash_value);
    transparent_crc(g_180.f5, "g_180.f5", print_hash_value);
    return (int)(crc32_context ^ 0xFFFFFFFFUL);
}
