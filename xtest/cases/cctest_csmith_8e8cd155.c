// SPDX-License-Identifier: GPL-3.0
// cctest_csmith_8e8cd155.c --- cctest case csmith_8e8cd155 (csmith seed 2391593301)
// Copyright (c) 2026 Jakob Kastelic

/* @expect 0x2930799a */
/* @exp_ticks 0x3d36 */
/* @sim_err 7045 */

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

// Options:   -s 2391593301 -o /tmp/csmith_gen_mwg7ouq7/csmith.c --concise --no-pointers --no-bitfields --max-funcs 4 --max-block-size 3 --max-block-depth 3 --max-expr-complexity 5 --max-array-dim 3 --max-array-len-per-dim 5 --max-struct-fields 6 --max-union-fields 4

static long __undefined;


struct S0 {
   volatile int32_t  f0;
   uint8_t  f1;
   int32_t  f2;
   int32_t  f3;
};

union U1 {
   const volatile int16_t  f0;
   int32_t  f1;
   uint64_t  f2;
   uint32_t  f3;
};

union U2 {
   volatile uint16_t  f0;
   volatile uint32_t  f1;
   const struct S0  f2;
};

union U3 {
   uint32_t  f0;
};

union U4 {
   volatile int64_t  f0;
   volatile int64_t  f1;
};

union U5 {
   volatile uint32_t  f0;
   volatile int32_t  f1;
   volatile uint32_t  f2;
};


static volatile int32_t g_2 = 0L;
static uint32_t g_65 = 0x726B0657L;
static int64_t g_78 = (-1L);
static volatile struct S0 g_85[2][1][2] = {{{{-6L,1UL,-1L,2L},{-6L,1UL,-1L,2L}}},{{{-6L,1UL,-1L,2L},{-6L,1UL,-1L,2L}}}};
static volatile struct S0 g_86 = {5L,255UL,0x4E13FEA3L,0L};
static volatile struct S0 g_87 = {-5L,0xD7L,0xC95B9239L,0x2B513AA7L};
static volatile int32_t g_99 = 0x8589394FL;
static uint32_t g_104[5][3][1] = {{{0x1DA04F93L},{1UL},{2UL}},{{1UL},{0x1DA04F93L},{0UL}},{{0x1DA04F93L},{1UL},{2UL}},{{1UL},{0x1DA04F93L},{0UL}},{{0x1DA04F93L},{1UL},{2UL}}};
static volatile union U4 g_109 = {0x9D051F71E1A5471CLL};
static volatile uint32_t g_114 = 0x5CD97642L;
static uint32_t g_115[3] = {0UL,0UL,0UL};
static uint8_t g_129 = 4UL;
static int8_t g_137 = 0x8CL;
static volatile struct S0 g_159 = {0xDC8ED449L,0UL,0L,-1L};
static int32_t g_161 = 0x5092C45CL;
static int64_t g_162 = 0L;
static uint8_t g_176 = 0x17L;
static volatile union U2 g_182 = {65535UL};
static volatile union U4 g_191 = {0x29A95C713BC3822ELL};
static uint8_t g_209 = 1UL;
static union U2 g_227 = {0x2C18L};
static uint32_t g_271 = 0x2146787EL;
static uint8_t g_274 = 1UL;
static volatile struct S0 g_277[4][5][5] = {{{{-6L,255UL,0L,0x397EF02EL},{0x843D4B94L,1UL,1L,0xD51F966EL},{0L,248UL,0xD8979476L,0xD9DC543CL},{0xDB8ECA22L,0x8BL,0xA2417E7EL,0L},{0L,248UL,0xD8979476L,0xD9DC543CL}},{{1L,0xE8L,-1L,3L},{6L,252UL,0x28677C6AL,0L},{0xA066732FL,0UL,-2L,-1L},{0x80AF5BE0L,0x86L,1L,-7L},{0x3BED8244L,0x5CL,-1L,6L}},{{-6L,255UL,0L,0x397EF02EL},{0xBBAC08D4L,0xCDL,0xB2B74988L,1L},{0x2C015D2AL,0xA5L,1L,0x5E51F4D3L},{0L,255UL,1L,0x9006AC6AL},{0L,255UL,1L,0x9006AC6AL}},{{0L,0x6BL,0xDBF87B30L,-10L},{0xC972F055L,0xC9L,0L,1L},{0L,0x6BL,0xDBF87B30L,-10L},{0xBA8B5934L,0x5EL,9L,0xF67AC453L},{-5L,252UL,1L,0x545431B4L}},{{0x2C015D2AL,0xA5L,1L,0x5E51F4D3L},{0xBBAC08D4L,0xCDL,0xB2B74988L,1L},{-6L,255UL,0L,0x397EF02EL},{0xAA4D1643L,0xFDL,0x0A8AD9A3L,-1L},{0xBBAC08D4L,0xCDL,0xB2B74988L,1L}}},{{{1L,0xE8L,-1L,3L},{0xBA8B5934L,0x5EL,9L,0xF67AC453L},{1L,255UL,-10L,0x0327CFB3L},{6L,252UL,0x28677C6AL,0L},{0xA071473CL,254UL,0x7921E530L,0L}},{{0x2C015D2AL,0xA5L,1L,0x5E51F4D3L},{0xE714C154L,0xFAL,-1L,9L},{8L,2UL,0xAE2F335CL,0x60B9AC86L},{0xBBAC08D4L,0xCDL,0xB2B74988L,1L},{0L,248UL,0xD8979476L,0xD9DC543CL}},{{0L,0UL,1L,0x9874E0D6L},{0xC972F055L,0xC9L,0L,1L},{0xA071473CL,254UL,0x7921E530L,0L},{0xC972F055L,0xC9L,0L,1L},{0L,0UL,1L,0x9874E0D6L}},{{0xE714C154L,0xFAL,-1L,9L},{0x843D4B94L,1UL,1L,0xD51F966EL},{0L,255UL,1L,0x9006AC6AL},{0xBBAC08D4L,0xCDL,0xB2B74988L,1L},{0xDB8ECA22L,0x8BL,0xA2417E7EL,0L}},{{0L,0x6BL,0xDBF87B30L,-10L},{-1L,0xD4L,0x62A765B6L,0L},{1L,0xE8L,-1L,3L},{6L,252UL,0x28677C6AL,0L},{0xA066732FL,0UL,-2L,-1L}}},{{{0xAA4D1643L,0xFDL,0x0A8AD9A3L,-1L},{8L,2UL,0xAE2F335CL,0x60B9AC86L},{0x2C015D2AL,0xA5L,1L,0x5E51F4D3L},{0x843D4B94L,1UL,1L,0xD51F966EL},{0xDB8ECA22L,0x8BL,0xA2417E7EL,0L}},{{6L,2UL,0x02B8FD3DL,0x1C03A7F7L},{6L,252UL,0x28677C6AL,0L},{0L,0UL,1L,0x9874E0D6L},{0xECCA75C6L,0x7FL,0xC08783E8L,0L},{0L,0UL,1L,0x9874E0D6L}},{{0xDB8ECA22L,0x8BL,0xA2417E7EL,0L},{0xDB8ECA22L,0x8BL,0xA2417E7EL,0L},{0xE714C154L,0xFAL,-1L,9L},{0xAA4D1643L,0xFDL,0x0A8AD9A3L,-1L},{0L,248UL,0xD8979476L,0xD9DC543CL}},{{6L,2UL,0x02B8FD3DL,0x1C03A7F7L},{0x2454A8DDL,7UL,0x3BF34E4EL,0x17A2A3C1L},{0L,0x6BL,0xDBF87B30L,-10L},{0x104F529AL,3UL,-4L,0xCC7FC44EL},{0xA071473CL,254UL,0x7921E530L,0L}},{{0xAA4D1643L,0xFDL,0x0A8AD9A3L,-1L},{2L,250UL,0xBD18D6ACL,0L},{0xAA4D1643L,0xFDL,0x0A8AD9A3L,-1L},{-6L,255UL,0L,0x397EF02EL},{0xBBAC08D4L,0xCDL,0xB2B74988L,1L}}},{{{0L,0x6BL,0xDBF87B30L,-10L},{0x2454A8DDL,7UL,0x3BF34E4EL,0x17A2A3C1L},{6L,2UL,0x02B8FD3DL,0x1C03A7F7L},{-1L,0xD4L,0x62A765B6L,0L},{0x3BED8244L,0x5CL,-1L,6L}},{{0xE714C154L,0xFAL,-1L,9L},{0xDB8ECA22L,0x8BL,0xA2417E7EL,0L},{0xDB8ECA22L,0x8BL,0xA2417E7EL,0L},{0xE714C154L,0xFAL,-1L,9L},{0xAA4D1643L,0xFDL,0x0A8AD9A3L,-1L}},{{0L,0UL,1L,0x9874E0D6L},{6L,252UL,0x28677C6AL,0L},{6L,2UL,0x02B8FD3DL,0x1C03A7F7L},{0L,255UL,7L,0x3E9008C8L},{0x4D55E0BBL,0x19L,0x19D59602L,0x28081904L}},{{0x2C015D2AL,0xA5L,1L,0x5E51F4D3L},{8L,2UL,0xAE2F335CL,0x60B9AC86L},{0xAA4D1643L,0xFDL,0x0A8AD9A3L,-1L},{8L,2UL,0xAE2F335CL,0x60B9AC86L},{0x2C015D2AL,0xA5L,1L,0x5E51F4D3L}},{{1L,0xE8L,-1L,3L},{-1L,0xD4L,0x62A765B6L,0L},{0L,0x6BL,0xDBF87B30L,-10L},{0L,255UL,7L,0x3E9008C8L},{1L,255UL,-10L,0x0327CFB3L}}}};
static volatile struct S0 g_278 = {-1L,0xCDL,0xECCB464EL,3L};
static const union U2 g_291 = {0x7B3FL};
static int64_t g_294 = 0xA4D542A59A297C53LL;
static volatile struct S0 g_306 = {1L,0x1EL,0x6548DDA1L,1L};
static struct S0 g_307 = {0xEF034B92L,0UL,6L,0x5CEED9E4L};
static struct S0 g_308 = {0x15F752F7L,0UL,1L,1L};
static volatile union U5 g_314 = {18446744073709551606UL};
static uint32_t g_315 = 0x76CEADBBL;
static volatile struct S0 g_317 = {1L,0x98L,0x3698634CL,0xCBDCE6ECL};
static volatile union U1 g_336 = {0x0859L};
static union U3 g_354 = {8UL};



static union U3  func_1(void);
static struct S0  func_6(int64_t  p_7, uint32_t  p_8, uint16_t  p_9, uint16_t  p_10, uint16_t  p_11);
static uint16_t  func_12(uint32_t  p_13, uint16_t  p_14, uint16_t  p_15);
static uint32_t  func_16(int32_t  p_17);




static union U3  func_1(void)
{ 
    uint32_t l_5 = 5UL;
    int32_t l_275 = 5L;
    union U3 l_320 = {0x8BB38E12L};
    int32_t l_337 = 1L;
    if (g_2)
    { 
        int16_t l_4 = (-1L);
        l_5 = (+l_4);
    }
    else
    { 
        uint16_t l_276[5] = {0x9FBDL,0x9FBDL,0x9FBDL,0x9FBDL,0x9FBDL};
        int32_t l_297 = 0xEC25E21CL;
        uint16_t l_298 = 0xA8D2L;
        const int32_t l_316 = (-1L);
        int i;
        g_308 = func_6((((func_12((l_276[1] = (l_275 &= func_16((~(l_5 ^ l_5))))), g_78, g_65) & 0xBBC8L) , g_85[0][0][1].f2) == l_297), l_298, l_298, g_65, l_5);
        g_85[0][0][1].f0 = (safe_mod_func_uint64_t_u_u(l_297, (safe_add_func_int64_t_s_s((+((l_276[0] , g_314) , (((g_315 = 0x4BAA4FABL) <= 0L) , g_65))), l_316))));
        g_317 = g_87;
    }
    for (l_5 = 29; (l_5 != 57); l_5 = safe_add_func_uint16_t_u_u(l_5, 7))
    { 
        if (g_314.f0)
        { 
            int64_t l_321[3];
            int i;
            for (i = 0; i < 3; i++)
                l_321[i] = 0x9FEF34EBE375A39ELL;
            if (g_277[3][1][3].f2)
            { 
                return l_320;
            }
            else
            { 
                uint32_t l_322[2][5][2] = {{{0x5FCA8164L,0x5FCA8164L},{0x5FCA8164L,0x5FCA8164L},{0x5FCA8164L,0x5FCA8164L},{0x5FCA8164L,0x5FCA8164L},{0x5FCA8164L,0x5FCA8164L}},{{0x5FCA8164L,0x5FCA8164L},{0x5FCA8164L,0x5FCA8164L},{0x5FCA8164L,0x5FCA8164L},{0x5FCA8164L,0x5FCA8164L},{0x5FCA8164L,0x5FCA8164L}}};
                int i, j, k;
                g_307 = func_6(l_321[0], l_322[1][4][1], g_87.f3, (18446744073709551613UL > 0xFC62F1771A0695F8LL), g_307.f3);
                l_275 = (-4L);
            }
            if (g_86.f0)
                break;
        }
        else
        { 
            uint16_t l_323 = 1UL;
            l_323 = (-9L);
        }
    }
    if ((safe_div_func_int8_t_s_s((safe_mul_func_int16_t_s_s(((safe_div_func_uint32_t_u_u((l_320.f0 && l_275), (safe_add_func_int32_t_s_s((l_337 = (safe_sub_func_int64_t_s_s((safe_sub_func_uint32_t_u_u(((g_336 , (l_275 , l_275)) <= g_161), l_275)), 0L))), 0x38B1C7C9L)))) != l_275), g_315)), l_275)))
    { 
        uint32_t l_342[3];
        int64_t l_347 = 0xC392F9E332AAC964LL;
        int i;
        for (i = 0; i < 3; i++)
            l_342[i] = 0x3CFB5C66L;
        l_347 |= (safe_mod_func_uint64_t_u_u(g_87.f1, (safe_div_func_uint64_t_u_u(l_342[0], (l_320 , ((safe_mul_func_uint8_t_u_u(((safe_mod_func_uint16_t_u_u(l_275, l_342[2])) , g_161), g_65)) , g_308.f2))))));
    }
    else
    { 
        uint64_t l_353 = 9UL;
        g_161 &= (safe_add_func_int8_t_s_s((g_277[3][1][3].f1 < (l_320.f0 >= ((((g_176 >= (~((safe_rshift_func_int16_t_s_u((((65529UL <= g_308.f3) > l_5) , (-5L)), 13)) != 0x7CL))) || l_353) , l_353) , g_129))), l_353));
    }
    return g_354;
}



static struct S0  func_6(int64_t  p_7, uint32_t  p_8, uint16_t  p_9, uint16_t  p_10, uint16_t  p_11)
{ 
    uint64_t l_303[4] = {0x88223CB447274797LL,0x88223CB447274797LL,0x88223CB447274797LL,0x88223CB447274797LL};
    int i;
    for (p_10 = 15; (p_10 > 23); ++p_10)
    { 
        int8_t l_301 = 1L;
        int32_t l_302[1][5];
        int i, j;
        for (i = 0; i < 1; i++)
        {
            for (j = 0; j < 5; j++)
                l_302[i][j] = (-7L);
        }
        l_303[3]--;
        g_87 = g_306;
    }
    return g_307;
}



static uint16_t  func_12(uint32_t  p_13, uint16_t  p_14, uint16_t  p_15)
{ 
    int32_t l_295 = 1L;
    int32_t l_296 = 0x27F191E3L;
    g_278 = g_277[3][1][3];
    g_87 = g_159;
    l_296 &= (safe_rshift_func_int16_t_s_s((safe_add_func_int64_t_s_s((l_295 = ((g_137 ^ (safe_rshift_func_int8_t_s_s((((safe_rshift_func_uint16_t_u_u((safe_rshift_func_uint16_t_u_s((g_294 = ((g_85[0][0][1].f2 , (safe_add_func_uint32_t_u_u((g_291 , (safe_add_func_uint64_t_u_u(18446744073709551615UL, 0x96FEF3AD9C013600LL))), 0x1A66ECC7L))) || p_14)), 0)), 9)) > g_162) < 0x7481B8E6L), 7))) || g_278.f0)), 0x199D4A9E3BE04016LL)), 2));
    return l_296;
}



static uint32_t  func_16(int32_t  p_17)
{ 
    int64_t l_29 = 0x1AC7EB236728AD64LL;
    int32_t l_30 = 0x19583E35L;
    int32_t l_31 = (-10L);
    int32_t l_32 = 1L;
    int32_t l_33 = 0L;
    int32_t l_34 = 1L;
    int32_t l_35 = 4L;
    int32_t l_36 = 0x4067BC62L;
    int32_t l_37 = 5L;
    int32_t l_38[1][2][2];
    uint16_t l_39 = 65535UL;
    uint8_t l_160 = 0x8FL;
    int i, j, k;
    for (i = 0; i < 1; i++)
    {
        for (j = 0; j < 2; j++)
        {
            for (k = 0; k < 2; k++)
                l_38[i][j][k] = 1L;
        }
    }
    if ((((safe_rshift_func_uint16_t_u_u((safe_sub_func_uint16_t_u_u((0x413FL & (-6L)), 0UL)), 2)) | (((safe_lshift_func_int16_t_s_s((safe_add_func_uint8_t_u_u((safe_rshift_func_uint8_t_u_u((++l_39), 6)), (g_2 <= l_38[0][0][1]))), p_17)) | p_17) < 4UL)) > (-1L)))
    { 
        uint32_t l_50 = 4294967293UL;
        int32_t l_66 = 0L;
        int32_t l_67[2];
        uint8_t l_68 = 9UL;
        int i;
        for (i = 0; i < 2; i++)
            l_67[i] = 0L;
        if ((safe_sub_func_uint32_t_u_u(((safe_mod_func_uint16_t_u_u((safe_sub_func_int64_t_s_s((safe_mod_func_uint16_t_u_u(l_50, (l_34 ^= (safe_mod_func_int8_t_s_s(((((safe_mod_func_uint8_t_u_u((safe_mod_func_int16_t_s_s((((safe_mod_func_int16_t_s_s((p_17 >= ((l_67[0] |= (safe_lshift_func_int16_t_s_s((-2L), (l_66 = (((safe_add_func_uint64_t_u_u(((safe_div_func_uint8_t_u_u((((((l_33 = 1L) , l_30) ^ g_2) >= 0xFEDDD8D7CD142575LL) != (-1L)), l_50)) < 0xEDD679405A9AD1DCLL), l_37)) == g_65) | g_65))))) < l_50)), g_65)) && 1L) > 0x4EL), g_65)), l_68)) != g_65) <= p_17) && 0UL), l_38[0][0][0]))))), 2UL)), g_65)) || l_66), l_39)))
        { 
            uint32_t l_79 = 0x9480DD00L;
            int32_t l_84 = 0L;
            int32_t l_103[2][2][5] = {{{0xE431CF78L,0xE431CF78L,(-8L),0xE431CF78L,0xE431CF78L},{0x66152693L,0xE431CF78L,0x66152693L,0x66152693L,0xE431CF78L}},{{0xE431CF78L,0x66152693L,0x66152693L,0xE431CF78L,0x66152693L},{0xE431CF78L,0xE431CF78L,(-8L),0xE431CF78L,0xE431CF78L}}};
            int i, j, k;
lbl_88:
            if (g_2)
            { 
                return g_65;
            }
            else
            { 
                int64_t l_73 = 0xBD129AC07F4C733FLL;
                int32_t l_76 = 0L;
                int32_t l_77[1][3][5];
                int i, j, k;
                for (i = 0; i < 1; i++)
                {
                    for (j = 0; j < 3; j++)
                    {
                        for (k = 0; k < 5; k++)
                            l_77[i][j][k] = 2L;
                    }
                }
                g_2 = (((((safe_unary_minus_func_uint16_t_u((safe_rshift_func_uint16_t_u_s(((+l_73) != (safe_rshift_func_int16_t_s_u(((l_79--) & (safe_mod_func_int64_t_s_s(4L, ((g_65 < p_17) & p_17)))), 15))), g_2)))) , l_73) >= l_84) == (-1L)) , (-1L));
                g_86 = g_85[0][0][1];
                if (l_68)
                    goto lbl_88;
                g_87 = g_86;
            }
            if ((l_50 || 0L))
            { 
                l_38[0][0][1] = (p_17 >= (l_30 ^ ((safe_add_func_int16_t_s_s(((0xC6491A587DEF5A7FLL && 0xEA3E439E4EAF162BLL) != l_84), g_65)) < 65535UL)));
                l_67[1] = l_84;
            }
            else
            { 
                int16_t l_102[1];
                int i;
                for (i = 0; i < 1; i++)
                    l_102[i] = 0xBBFAL;
                l_102[0] = (((safe_lshift_func_uint16_t_u_u((safe_div_func_int16_t_s_s((safe_mul_func_uint8_t_u_u((g_99 == (1L || ((((((l_66 < (safe_mod_func_uint16_t_u_u((((l_84 = p_17) , 5L) && l_79), g_65))) & l_79) || p_17) | 0UL) >= l_34) | 0xA5L))), g_65)), l_68)), 3)) >= 0x1AL) | p_17);
            }
            g_104[1][1][0]--;
        }
        else
        { 
            g_87.f0 = (safe_sub_func_int8_t_s_s(((g_109 , (g_109 , (g_115[0] = (((safe_mul_func_uint8_t_u_u((safe_rshift_func_uint8_t_u_s(p_17, 6)), (l_37 | g_114))) != g_78) < l_31)))) && l_35), p_17));
        }
    }
    else
    { 
        int16_t l_136[5] = {0x8E2CL,0x8E2CL,0x8E2CL,0x8E2CL,0x8E2CL};
        int32_t l_156[4];
        int i;
        for (i = 0; i < 4; i++)
            l_156[i] = 0L;
        g_137 ^= (((!(safe_mod_func_uint8_t_u_u((safe_mul_func_uint16_t_u_u(3UL, (((l_30 = ((safe_add_func_int16_t_s_s(((safe_rshift_func_uint8_t_u_u((safe_div_func_uint8_t_u_u((((g_129 |= 0xC9L) || p_17) | ((safe_mod_func_uint64_t_u_u((safe_lshift_func_uint8_t_u_u((safe_add_func_uint32_t_u_u(0x7AEC3750L, p_17)), l_34)), l_136[2])) ^ l_37)), l_31)), g_65)) > g_87.f2), 0x71AFL)) != 0x63FEC5C9L)) && g_86.f0) < 1UL))), (-1L)))) > g_115[2]) <= 0L);
        l_34 &= (safe_mod_func_int8_t_s_s((l_37 |= (safe_lshift_func_int16_t_s_s((safe_sub_func_int16_t_s_s((safe_mul_func_int8_t_s_s((safe_mul_func_uint8_t_u_u((l_30 == g_114), (p_17 , ((((safe_rshift_func_int8_t_s_u(((((l_156[2] = (safe_sub_func_uint64_t_u_u(((safe_add_func_uint64_t_u_u((((safe_add_func_int32_t_s_s(0L, g_65)) ^ g_104[0][1][0]) , l_136[2]), p_17)) >= 0x4AF7E4E2L), p_17))) > 1UL) > p_17) == 4294967290UL), 2)) | p_17) , 0x72L) <= l_136[2])))), g_65)), (-1L))), p_17))), p_17));
    }
    g_162 |= (l_38[0][0][1] &= (g_161 ^= ((((l_35 = (safe_mul_func_uint8_t_u_u((g_129 = (0L < (g_159 , (0xA54DL > g_159.f3)))), 0xDAL))) , 4UL) , l_160) != l_39)));
    for (l_31 = (-18); (l_31 > (-10)); ++l_31)
    { 
        uint32_t l_165 = 4294967293UL;
        int32_t l_174[5] = {0xA1A820C2L,0xA1A820C2L,0xA1A820C2L,0xA1A820C2L,0xA1A820C2L};
        int32_t l_175 = 0x0BAFAB71L;
        const int64_t l_177 = 0x12F1B771C4A64626LL;
        uint32_t l_228 = 3UL;
        uint16_t l_250 = 4UL;
        int i;
        if (((l_165 = g_86.f0) | ((safe_mul_func_int16_t_s_s((safe_add_func_int8_t_s_s((-1L), ((safe_div_func_uint8_t_u_u(((((g_161 == ((l_34 ^= (safe_div_func_int32_t_s_s((g_176 = (l_175 = (l_174[1] = l_174[1]))), g_115[0]))) ^ g_78)) != l_39) , l_177) , 0x1BL), g_104[4][2][0])) != l_177))), l_38[0][0][1])) , 65531UL)))
        { 
            int32_t l_189 = (-7L);
            const uint32_t l_190 = 4294967289UL;
            int32_t l_207 = 0x3F918541L;
            if ((((p_17 & (g_137 = (((safe_lshift_func_uint8_t_u_s(((safe_rshift_func_uint8_t_u_u((g_78 <= ((g_182 , (safe_sub_func_int32_t_s_s(((safe_add_func_int8_t_s_s(((g_162 ^= (safe_div_func_uint8_t_u_u((((l_175 = (1UL & l_165)) , p_17) < g_87.f2), l_189))) != 0xF3299C26CA6B16CCLL), p_17)) != 0x51E1822EBED496A5LL), l_33))) , g_85[0][0][1].f3)), p_17)) && 0UL), p_17)) | p_17) <= l_190))) && 1UL) ^ 0L))
            { 
                uint8_t l_196 = 0xC5L;
                g_159.f0 = (((g_191 , (safe_mod_func_int8_t_s_s((safe_add_func_uint8_t_u_u(l_35, g_85[0][0][1].f2)), l_32))) , l_160) & g_78);
                g_159.f0 |= ((0x56ADL | l_196) >= l_29);
            }
            else
            { 
                int32_t l_199 = 3L;
                l_34 = (((safe_add_func_uint8_t_u_u((l_199 | (((safe_add_func_uint8_t_u_u(((0x00L && ((g_191.f1 | 0x01L) == l_189)) & g_115[0]), 6L)) > g_161) && p_17)), p_17)) <= g_161) , g_78);
            }
            if (l_39)
            { 
                int64_t l_204 = 0x0FC3FF6FCCE82B33LL;
                int32_t l_205 = 0x2E1592F4L;
                int32_t l_206 = 5L;
                int32_t l_208 = 0x0AB6DAC1L;
                if (l_177)
                    break;
                g_209--;
            }
            else
            { 
                uint8_t l_229 = 0x58L;
                g_85[0][0][1].f0 = (+(safe_rshift_func_uint8_t_u_u(((safe_mul_func_int8_t_s_s((g_129 <= (((safe_rshift_func_int16_t_s_u(l_177, 0)) , (safe_div_func_int16_t_s_s((safe_div_func_int32_t_s_s((safe_mul_func_uint16_t_u_u((g_227 , (g_191 , 0x3B2FL)), l_165)), l_228)), p_17))) >= p_17)), p_17)) < g_209), 0)));
                if (l_229)
                    continue;
            }
            g_85[0][0][1] = g_159;
        }
        else
        { 
            uint32_t l_240 = 0UL;
            int32_t l_249 = 0xCEF03F5BL;
            for (l_160 = 0; (l_160 > 43); l_160 = safe_add_func_uint64_t_u_u(l_160, 7))
            { 
                l_175 = (safe_mul_func_uint16_t_u_u(65531UL, (safe_add_func_int64_t_s_s((safe_rshift_func_int8_t_s_u((l_250 |= ((safe_mod_func_int8_t_s_s(g_115[0], l_240)) && ((safe_lshift_func_uint16_t_u_u((safe_mul_func_int8_t_s_s((safe_rshift_func_uint8_t_u_s((l_249 |= (safe_mod_func_int8_t_s_s((0xF5L && g_87.f0), 0xE5L))), 1)), 1UL)), p_17)) || p_17))), 0)), (-4L)))));
                g_2 = (g_161 = l_32);
                if (l_228)
                    continue;
            }
        }
        if (((g_176 &= (p_17 & ((safe_mul_func_int16_t_s_s((p_17 > l_165), (-3L))) >= p_17))) && p_17))
        { 
            l_30 |= 0xEA7C47B9L;
            for (l_32 = 0; (l_32 >= 28); ++l_32)
            { 
                return l_250;
            }
            if (l_39)
                break;
        }
        else
        { 
            uint32_t l_256 = 0x37E68031L;
            for (l_32 = 2; (l_32 >= 0); l_32 -= 1)
            { 
                int8_t l_255 = 0x3AL;
                l_256++;
                l_34 = ((((0x3012L & ((((p_17 | ((l_256 < (safe_div_func_uint16_t_u_u(0x60C5L, 0xE947L))) < p_17)) > l_256) && g_176) < 0L)) , 0x6DL) , 0x77606E3C85DB52F2LL) | 0x3CA71B0E40B48E6FLL);
                g_271 ^= ((((((-1L) >= (safe_mul_func_int8_t_s_s(1L, (safe_rshift_func_uint8_t_u_s((((g_161 = (safe_mul_func_uint16_t_u_u((safe_mul_func_int8_t_s_s(p_17, (g_227.f0 | l_256))), 3L))) ^ 0x941ACCD3L) ^ p_17), 2))))) != 0xC7996841AED08200LL) , 0xBCD4861A75924AF7LL) ^ p_17) <= l_34);
            }
            return l_256;
        }
        l_32 |= (((safe_sub_func_int8_t_s_s(((p_17 > (g_274 = 0x6920L)) ^ p_17), p_17)) & p_17) , p_17);
    }
    return p_17;
}





int test_main(void)
{
    int i, j, k;
    int print_hash_value = 0;

    platform_main_begin();
    crc32_gentab();
    func_1();
    transparent_crc(g_2, "g_2", print_hash_value);
    transparent_crc(g_65, "g_65", print_hash_value);
    transparent_crc(g_78, "g_78", print_hash_value);
    for (i = 0; i < 2; i++)
    {
        for (j = 0; j < 1; j++)
        {
            for (k = 0; k < 2; k++)
            {
                transparent_crc(g_85[i][j][k].f0, "g_85[i][j][k].f0", print_hash_value);
                transparent_crc(g_85[i][j][k].f1, "g_85[i][j][k].f1", print_hash_value);
                transparent_crc(g_85[i][j][k].f2, "g_85[i][j][k].f2", print_hash_value);
                transparent_crc(g_85[i][j][k].f3, "g_85[i][j][k].f3", print_hash_value);

            }
        }
    }
    transparent_crc(g_86.f0, "g_86.f0", print_hash_value);
    transparent_crc(g_86.f1, "g_86.f1", print_hash_value);
    transparent_crc(g_86.f2, "g_86.f2", print_hash_value);
    transparent_crc(g_86.f3, "g_86.f3", print_hash_value);
    transparent_crc(g_87.f0, "g_87.f0", print_hash_value);
    transparent_crc(g_87.f1, "g_87.f1", print_hash_value);
    transparent_crc(g_87.f2, "g_87.f2", print_hash_value);
    transparent_crc(g_87.f3, "g_87.f3", print_hash_value);
    transparent_crc(g_99, "g_99", print_hash_value);
    for (i = 0; i < 5; i++)
    {
        for (j = 0; j < 3; j++)
        {
            for (k = 0; k < 1; k++)
            {
                transparent_crc(g_104[i][j][k], "g_104[i][j][k]", print_hash_value);

            }
        }
    }
    transparent_crc(g_109.f0, "g_109.f0", print_hash_value);
    transparent_crc(g_109.f1, "g_109.f1", print_hash_value);
    transparent_crc(g_114, "g_114", print_hash_value);
    for (i = 0; i < 3; i++)
    {
        transparent_crc(g_115[i], "g_115[i]", print_hash_value);

    }
    transparent_crc(g_129, "g_129", print_hash_value);
    transparent_crc(g_137, "g_137", print_hash_value);
    transparent_crc(g_159.f0, "g_159.f0", print_hash_value);
    transparent_crc(g_159.f1, "g_159.f1", print_hash_value);
    transparent_crc(g_159.f2, "g_159.f2", print_hash_value);
    transparent_crc(g_159.f3, "g_159.f3", print_hash_value);
    transparent_crc(g_161, "g_161", print_hash_value);
    transparent_crc(g_162, "g_162", print_hash_value);
    transparent_crc(g_176, "g_176", print_hash_value);
    transparent_crc(g_182.f0, "g_182.f0", print_hash_value);
    transparent_crc(g_191.f0, "g_191.f0", print_hash_value);
    transparent_crc(g_191.f1, "g_191.f1", print_hash_value);
    transparent_crc(g_209, "g_209", print_hash_value);
    transparent_crc(g_227.f0, "g_227.f0", print_hash_value);
    transparent_crc(g_271, "g_271", print_hash_value);
    transparent_crc(g_274, "g_274", print_hash_value);
    for (i = 0; i < 4; i++)
    {
        for (j = 0; j < 5; j++)
        {
            for (k = 0; k < 5; k++)
            {
                transparent_crc(g_277[i][j][k].f0, "g_277[i][j][k].f0", print_hash_value);
                transparent_crc(g_277[i][j][k].f1, "g_277[i][j][k].f1", print_hash_value);
                transparent_crc(g_277[i][j][k].f2, "g_277[i][j][k].f2", print_hash_value);
                transparent_crc(g_277[i][j][k].f3, "g_277[i][j][k].f3", print_hash_value);

            }
        }
    }
    transparent_crc(g_278.f0, "g_278.f0", print_hash_value);
    transparent_crc(g_278.f1, "g_278.f1", print_hash_value);
    transparent_crc(g_278.f2, "g_278.f2", print_hash_value);
    transparent_crc(g_278.f3, "g_278.f3", print_hash_value);
    transparent_crc(g_291.f0, "g_291.f0", print_hash_value);
    transparent_crc(g_294, "g_294", print_hash_value);
    transparent_crc(g_306.f0, "g_306.f0", print_hash_value);
    transparent_crc(g_306.f1, "g_306.f1", print_hash_value);
    transparent_crc(g_306.f2, "g_306.f2", print_hash_value);
    transparent_crc(g_306.f3, "g_306.f3", print_hash_value);
    transparent_crc(g_307.f0, "g_307.f0", print_hash_value);
    transparent_crc(g_307.f1, "g_307.f1", print_hash_value);
    transparent_crc(g_307.f2, "g_307.f2", print_hash_value);
    transparent_crc(g_307.f3, "g_307.f3", print_hash_value);
    transparent_crc(g_308.f0, "g_308.f0", print_hash_value);
    transparent_crc(g_308.f1, "g_308.f1", print_hash_value);
    transparent_crc(g_308.f2, "g_308.f2", print_hash_value);
    transparent_crc(g_308.f3, "g_308.f3", print_hash_value);
    transparent_crc(g_314.f0, "g_314.f0", print_hash_value);
    transparent_crc(g_314.f1, "g_314.f1", print_hash_value);
    transparent_crc(g_314.f2, "g_314.f2", print_hash_value);
    transparent_crc(g_315, "g_315", print_hash_value);
    transparent_crc(g_317.f0, "g_317.f0", print_hash_value);
    transparent_crc(g_317.f1, "g_317.f1", print_hash_value);
    transparent_crc(g_317.f2, "g_317.f2", print_hash_value);
    transparent_crc(g_317.f3, "g_317.f3", print_hash_value);
    transparent_crc(g_336.f0, "g_336.f0", print_hash_value);
    transparent_crc(g_354.f0, "g_354.f0", print_hash_value);
    return (int)(crc32_context ^ 0xFFFFFFFFUL);
}
