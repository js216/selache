// SPDX-License-Identifier: GPL-3.0
// cctest_csmith_c5e37be5.c --- cctest case csmith_c5e37be5 (csmith seed 3320019941)
// Copyright (c) 2026 Jakob Kastelic

/* @expect 0xe9c51dbf */
/* @exp_ticks 0xe0d */
/* @sim_err 2736 */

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

// Options:   -s 3320019941 -o /tmp/csmith_gen_xpdmxq5_/csmith.c --concise --no-pointers --no-volatiles --no-volatile-pointers --no-bitfields --max-funcs 4 --max-block-size 3 --max-block-depth 3 --max-expr-complexity 5 --max-array-dim 3 --max-array-len-per-dim 5 --max-struct-fields 6 --max-union-fields 4

static long __undefined;


struct S0 {
   int32_t  f0;
   uint32_t  f1;
   int32_t  f2;
   int32_t  f3;
   int16_t  f4;
   int64_t  f5;
};

union U1 {
   int32_t  f0;
   struct S0  f1;
   int32_t  f2;
   struct S0  f3;
};

union U2 {
   uint32_t  f0;
   uint32_t  f1;
   uint32_t  f2;
};


static int32_t g_2 = 7L;
static int64_t g_11 = (-7L);
static int32_t g_37 = 1L;
static int16_t g_48 = 0xA1DCL;
static struct S0 g_57 = {1L,0x34174AA7L,0xCF62392EL,0x8E6F9635L,0L,0x43AD33DC28BF2FEALL};
static int32_t g_63 = 0xC503401FL;
static int8_t g_74 = 0x5FL;
static int32_t g_75 = 0x63AEBC01L;
static uint16_t g_76[1][1][5] = {{{0xF411L,0xF411L,0xF411L,0xF411L,0xF411L}}};
static struct S0 g_90 = {0xE175A398L,0UL,1L,-8L,0L,0L};
static union U2 g_91[4] = {{0x20850DA4L},{0x20850DA4L},{0x20850DA4L},{0x20850DA4L}};
static int32_t g_106 = 5L;
static union U1 g_127[2] = {{0xF562D4CAL},{0xF562D4CAL}};
static uint32_t g_155 = 0x2979EA24L;



static int64_t  func_1(void);
static uint32_t  func_18(int32_t  p_19, struct S0  p_20, union U2  p_21, uint64_t  p_22);
static int8_t  func_25(uint32_t  p_26, uint16_t  p_27, uint16_t  p_28, union U2  p_29, const uint8_t  p_30);
static uint64_t  func_31(uint32_t  p_32, union U2  p_33, int16_t  p_34, uint64_t  p_35);




static int64_t  func_1(void)
{ 
    uint64_t l_9 = 0x2DAAB72B21A35CA4LL;
    int64_t l_102 = (-3L);
    int32_t l_107 = 0xFB9E1B5AL;
    uint8_t l_148 = 0x1CL;
    struct S0 l_150[1] = {{0x8F552920L,1UL,0x55BADF45L,9L,-6L,-3L}};
    int8_t l_172 = (-1L);
    int32_t l_173 = 0x08BAC569L;
    int32_t l_174 = 0L;
    int32_t l_175 = (-1L);
    uint8_t l_176 = 0UL;
    int i;
    for (g_2 = 0; (g_2 <= 2); g_2 = safe_add_func_int64_t_s_s(g_2, 6))
    { 
        const uint32_t l_10 = 5UL;
        union U2 l_38 = {0x2F744ED2L};
        g_11 |= ((-2L) != (safe_sub_func_uint16_t_u_u((safe_mod_func_uint64_t_u_u((l_9 == 0x452A26F3F17E2F9DLL), ((l_10 , 0xFAL) && 0x0AL))), 65535UL)));
        for (g_11 = (-22); (g_11 == (-13)); g_11 = safe_add_func_uint16_t_u_u(g_11, 7))
        { 
            union U2 l_36 = {0x15B01D97L};
            g_75 ^= ((g_74 = ((safe_add_func_int32_t_s_s(((safe_mul_func_int16_t_s_s((func_18(((safe_div_func_int8_t_s_s(func_25(g_11, (g_37 = (func_31(l_10, l_36, g_11, l_9) , 0x8BEEL)), l_36.f2, l_38, g_2), g_11)) , 0xD38C14FDL), g_90, g_91[2], l_38.f2) , l_38.f1), (-1L))) , g_37), 0xA51D28A6L)) != l_9)) , g_57.f4);
        }
        for (g_90.f4 = 28; (g_90.f4 > 14); --g_90.f4)
        { 
            int16_t l_99 = 0xDD4CL;
            const int32_t l_103 = 1L;
            g_57 = g_90;
            g_57.f3 = (safe_lshift_func_uint16_t_u_s(0x65FAL, (((l_99 , (((l_99 != ((safe_mul_func_uint16_t_u_u((((g_57.f3 >= l_9) != l_9) ^ g_91[2].f2), g_90.f0)) <= l_102)) || 0x7B9E3EC4L) ^ l_103)) , 0xDB25L) || l_38.f2)));
            g_75 &= (g_63 = (g_74 != (1L ^ ((!g_57.f0) & (g_57.f3 || g_57.f2)))));
        }
    }
    for (g_57.f1 = 0; (g_57.f1 <= 0); g_57.f1 += 1)
    { 
        union U2 l_108[3] = {{4294967295UL},{4294967295UL},{4294967295UL}};
        uint16_t l_113 = 0x4C23L;
        int32_t l_139 = 0xF1DF6FF7L;
        struct S0 l_166 = {0xE42E39E4L,1UL,0x17BC323DL,-5L,0xAA63L,0x5C1E2D5C270F0C57LL};
        int32_t l_168 = 0xA333CC60L;
        uint16_t l_169 = 1UL;
        int i;
        if (((((g_91[(g_57.f1 + 1)] , (g_91[g_57.f1] = g_91[(g_57.f1 + 1)])) , (+(((((g_106 = 1UL) == g_11) <= 0x69L) ^ 6L) && l_102))) == l_107) >= l_107))
        { 
            uint8_t l_115 = 255UL;
            l_115 = ((l_108[1] , g_37) && ((safe_lshift_func_int16_t_s_u(((safe_sub_func_uint16_t_u_u(((l_113 , (~(1UL >= g_2))) | g_57.f5), 0xABE4L)) == 18446744073709551607UL), g_57.f0)) < l_107));
        }
        else
        { 
            int16_t l_128 = 0x54CDL;
            for (g_57.f2 = 0; (g_57.f2 <= 0); g_57.f2 += 1)
            { 
                int16_t l_129 = (-1L);
                g_57.f3 |= (safe_add_func_int32_t_s_s(1L, ((g_11 ^= (safe_mul_func_uint16_t_u_u((safe_div_func_uint16_t_u_u((safe_mod_func_int8_t_s_s((+(safe_lshift_func_uint16_t_u_u((((g_127[0] , 6L) >= 0x95B47B8CL) >= l_128), 2))), 0x47L)), l_102)), l_129))) < 4UL)));
            }
            for (g_57.f4 = 0; (g_57.f4 <= 1); g_57.f4 += 1)
            { 
                int32_t l_136 = 4L;
                g_90.f3 ^= (safe_rshift_func_int16_t_s_s((g_91[g_57.f1].f0 < g_90.f0), (safe_mod_func_int16_t_s_s((l_136 |= (safe_mod_func_uint16_t_u_u(g_127[0].f0, g_91[(g_57.f1 + 1)].f0))), g_76[0][0][0]))));
            }
            g_90 = g_90;
        }
        g_2 &= (safe_mul_func_uint16_t_u_u(g_48, ((l_139 ^= g_91[(g_57.f1 + 1)].f1) | (((((safe_sub_func_uint64_t_u_u((((!(g_90 , (g_11 || g_11))) != 0L) ^ g_76[0][0][1]), 0xBE5E263D67E142B9LL)) | g_57.f4) , 0UL) , g_90.f5) != g_91[g_57.f1].f2))));
        for (l_102 = 0; (l_102 >= 0); l_102 -= 1)
        { 
            uint32_t l_164 = 18446744073709551615UL;
            int32_t l_167 = (-6L);
            for (g_90.f0 = 0; (g_90.f0 >= 0); g_90.f0 -= 1)
            { 
                int32_t l_149 = (-1L);
                int i, j, k;
                g_63 ^= ((safe_mod_func_uint32_t_u_u((safe_unary_minus_func_uint64_t_u((g_76[l_102][g_90.f0][(g_57.f1 + 1)] || ((safe_lshift_func_uint16_t_u_u((g_57.f2 > l_148), 11)) < (((g_74 |= (l_149 = g_57.f2)) != g_57.f2) == g_75))))), g_48)) > l_102);
                l_150[0] = g_57;
            }
            g_63 = (safe_lshift_func_int16_t_s_u((safe_rshift_func_uint8_t_u_s((g_155 = 0x3BL), (safe_lshift_func_int16_t_s_u(((safe_rshift_func_int8_t_s_s((safe_rshift_func_int16_t_s_u((g_127[0].f3.f4 = (safe_lshift_func_uint8_t_u_s(l_164, 2))), 9)), (safe_unary_minus_func_uint32_t_u(2UL)))) & ((((l_164 != l_164) >= g_57.f4) , g_91[(g_57.f1 + 1)].f2) | l_164)), 2)))), 13));
            for (g_2 = 0; (g_2 >= 0); g_2 -= 1)
            { 
                if (l_150[0].f0)
                    break;
            }
            for (g_48 = 0; (g_48 <= 0); g_48 += 1)
            { 
                g_37 = l_150[0].f1;
                l_166 = g_90;
                --l_169;
            }
        }
    }
    l_176--;
    return l_150[0].f0;
}



static uint32_t  func_18(int32_t  p_19, struct S0  p_20, union U2  p_21, uint64_t  p_22)
{ 
    union U2 l_92[4] = {{0xA2C1E63FL},{0xA2C1E63FL},{0xA2C1E63FL},{0xA2C1E63FL}};
    int i;
    for (p_20.f2 = 0; (p_20.f2 <= 3); p_20.f2 += 1)
    { 
        int8_t l_93 = 1L;
        int32_t l_94[2][1];
        int i, j;
        for (i = 0; i < 2; i++)
        {
            for (j = 0; j < 1; j++)
                l_94[i][j] = (-9L);
        }
        g_90.f3 &= ((l_94[0][0] = (((l_92[3] , 0x8D280D01L) , g_63) | (l_93 |= (g_76[0][0][0] && p_20.f3)))) != g_57.f1);
    }
    return p_19;
}



static int8_t  func_25(uint32_t  p_26, uint16_t  p_27, uint16_t  p_28, union U2  p_29, const uint8_t  p_30)
{ 
    int8_t l_40 = 0x3EL;
    int32_t l_46 = 0xD70F3F85L;
    int32_t l_47 = 0xD693CE85L;
    union U1 l_84 = {0L};
    uint32_t l_89 = 0x889DD98AL;
    if ((safe_unary_minus_func_int8_t_s((g_37 , ((g_11 | (l_40 = g_37)) <= (safe_sub_func_int64_t_s_s(((((!(l_46 = ((safe_rshift_func_int16_t_s_u(l_46, 2)) < g_37))) <= (-10L)) | g_2) || 1L), l_47)))))))
    { 
        uint16_t l_49[2];
        int i;
        for (i = 0; i < 2; i++)
            l_49[i] = 65535UL;
        l_49[0]--;
        if (l_47)
        { 
            return g_2;
        }
        else
        { 
            for (l_47 = 0; (l_47 < 8); l_47 = safe_add_func_uint16_t_u_u(l_47, 3))
            { 
                uint8_t l_54 = 1UL;
                l_54++;
            }
            g_57 = g_57;
            return p_29.f2;
        }
    }
    else
    { 
        int32_t l_58[2][3] = {{0xEDFC7A8FL,0xEDFC7A8FL,0xEDFC7A8FL},{0L,0L,0L}};
        int32_t l_62 = (-2L);
        int32_t l_65 = 0xE9E61979L;
        int i, j;
        for (g_48 = 0; (g_48 <= 1); g_48 += 1)
        { 
            int32_t l_59 = 1L;
            int32_t l_60 = 8L;
            int32_t l_61 = 0xB5B29219L;
            int32_t l_64[1];
            uint8_t l_66[5];
            struct S0 l_69 = {0xCD553B78L,0xD1A38AD7L,-1L,0x1663317AL,0xF359L,1L};
            int i;
            for (i = 0; i < 1; i++)
                l_64[i] = (-6L);
            for (i = 0; i < 5; i++)
                l_66[i] = 0xE2L;
            l_66[4]--;
            for (g_57.f2 = 0; (g_57.f2 <= 1); g_57.f2 += 1)
            { 
                struct S0 l_70 = {0x2CFF4270L,0x2CD4B48EL,0xA297315BL,5L,-1L,1L};
                int32_t l_73 = 1L;
                int i, j;
                l_70 = l_69;
                g_57.f3 = (safe_mod_func_int16_t_s_s((l_58[g_57.f2][(g_57.f2 + 1)] != 65526UL), 0x8043L));
                ++g_76[0][0][0];
            }
        }
    }
    l_47 ^= ((~(safe_add_func_int64_t_s_s((safe_mul_func_uint16_t_u_u(((l_84 , (l_89 ^= (l_84.f0 == ((safe_mod_func_int64_t_s_s(l_84.f0, (safe_sub_func_int16_t_s_s((-1L), g_57.f2)))) != p_29.f0)))) <= g_37), g_57.f4)), l_84.f0))) , g_48);
    return p_26;
}



static uint64_t  func_31(uint32_t  p_32, union U2  p_33, int16_t  p_34, uint64_t  p_35)
{ 
    return g_2;
}





int test_main(void)
{
    int i, j, k;
    int print_hash_value = 0;

    platform_main_begin();
    crc32_gentab();
    func_1();
    transparent_crc(g_2, "g_2", print_hash_value);
    transparent_crc(g_11, "g_11", print_hash_value);
    transparent_crc(g_37, "g_37", print_hash_value);
    transparent_crc(g_48, "g_48", print_hash_value);
    transparent_crc(g_57.f0, "g_57.f0", print_hash_value);
    transparent_crc(g_57.f1, "g_57.f1", print_hash_value);
    transparent_crc(g_57.f2, "g_57.f2", print_hash_value);
    transparent_crc(g_57.f3, "g_57.f3", print_hash_value);
    transparent_crc(g_57.f4, "g_57.f4", print_hash_value);
    transparent_crc(g_57.f5, "g_57.f5", print_hash_value);
    transparent_crc(g_63, "g_63", print_hash_value);
    transparent_crc(g_74, "g_74", print_hash_value);
    transparent_crc(g_75, "g_75", print_hash_value);
    for (i = 0; i < 1; i++)
    {
        for (j = 0; j < 1; j++)
        {
            for (k = 0; k < 5; k++)
            {
                transparent_crc(g_76[i][j][k], "g_76[i][j][k]", print_hash_value);

            }
        }
    }
    transparent_crc(g_90.f0, "g_90.f0", print_hash_value);
    transparent_crc(g_90.f1, "g_90.f1", print_hash_value);
    transparent_crc(g_90.f2, "g_90.f2", print_hash_value);
    transparent_crc(g_90.f3, "g_90.f3", print_hash_value);
    transparent_crc(g_90.f4, "g_90.f4", print_hash_value);
    transparent_crc(g_90.f5, "g_90.f5", print_hash_value);
    for (i = 0; i < 4; i++)
    {
        transparent_crc(g_91[i].f0, "g_91[i].f0", print_hash_value);
        transparent_crc(g_91[i].f1, "g_91[i].f1", print_hash_value);
        transparent_crc(g_91[i].f2, "g_91[i].f2", print_hash_value);

    }
    transparent_crc(g_106, "g_106", print_hash_value);
    for (i = 0; i < 2; i++)
    {
        transparent_crc(g_127[i].f0, "g_127[i].f0", print_hash_value);
        transparent_crc(g_127[i].f2, "g_127[i].f2", print_hash_value);

    }
    transparent_crc(g_155, "g_155", print_hash_value);
    return (int)(crc32_context ^ 0xFFFFFFFFUL);
}
