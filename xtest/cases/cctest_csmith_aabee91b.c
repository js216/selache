// SPDX-License-Identifier: GPL-3.0
// cctest_csmith_aabee91b.c --- cctest case csmith_aabee91b (csmith seed 2864638235)
// Copyright (c) 2026 Jakob Kastelic

/* @expect 0x26434910 */
/* @exp_ticks 0x1279 */
/* @sim_err 3147 */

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

// Options:   -s 2864638235 -o /tmp/csmith_gen_5qame24v/csmith.c --concise --no-pointers --no-bitfields --max-funcs 4 --max-block-size 3 --max-block-depth 3 --max-expr-complexity 5 --max-array-dim 3 --max-array-len-per-dim 5 --max-struct-fields 6 --max-union-fields 4

static long __undefined;


struct S0 {
   const uint16_t  f0;
   volatile uint8_t  f1;
   uint16_t  f2;
};

union U1 {
   volatile int8_t  f0;
   volatile int64_t  f1;
   int8_t  f2;
   volatile int8_t  f3;
};


static const volatile uint32_t g_9[2][1] = {{0UL},{0UL}};
static uint32_t g_25[5][3] = {{0x45B3659EL,0xEC46BC22L,0xEC46BC22L},{0x45B3659EL,0xEC46BC22L,0xEC46BC22L},{0x45B3659EL,0xEC46BC22L,0xEC46BC22L},{0x45B3659EL,0xEC46BC22L,0xEC46BC22L},{0x45B3659EL,0xEC46BC22L,0xEC46BC22L}};
static uint8_t g_27 = 1UL;
static union U1 g_30 = {0x33L};
static int64_t g_52 = (-1L);
static uint32_t g_53 = 0xF567D713L;
static uint64_t g_55[4][2][4] = {{{0xFE2185AEBC5F7C0CLL,18446744073709551613UL,0xFE2185AEBC5F7C0CLL,4UL},{0xFE2185AEBC5F7C0CLL,4UL,0xFE2185AEBC5F7C0CLL,18446744073709551613UL}},{{0xFE2185AEBC5F7C0CLL,18446744073709551613UL,0xFE2185AEBC5F7C0CLL,4UL},{0xFE2185AEBC5F7C0CLL,4UL,0xFE2185AEBC5F7C0CLL,18446744073709551613UL}},{{0xFE2185AEBC5F7C0CLL,18446744073709551613UL,0xFE2185AEBC5F7C0CLL,4UL},{0xFE2185AEBC5F7C0CLL,4UL,0xFE2185AEBC5F7C0CLL,18446744073709551613UL}},{{0xFE2185AEBC5F7C0CLL,18446744073709551613UL,0xFE2185AEBC5F7C0CLL,4UL},{0xFE2185AEBC5F7C0CLL,4UL,0xFE2185AEBC5F7C0CLL,18446744073709551613UL}}};
static volatile struct S0 g_87 = {0UL,0x0CL,0xACABL};
static struct S0 g_96 = {65535UL,0xCEL,65535UL};
static uint8_t g_97 = 248UL;
static int32_t g_98 = 0x21BC3F55L;
static int64_t g_99 = 0x82FD6D778B148893LL;
static uint8_t g_148 = 1UL;
static uint32_t g_166[1][1] = {{0xD5641618L}};
static volatile struct S0 g_185 = {0x8A13L,0xAEL,65535UL};
static volatile int8_t g_213 = 0xFDL;
static volatile uint64_t g_214[4][4][1] = {{{0x00613AA2F07E3ED9LL},{0x00613AA2F07E3ED9LL},{0x00613AA2F07E3ED9LL},{0x00613AA2F07E3ED9LL}},{{0x00613AA2F07E3ED9LL},{0x00613AA2F07E3ED9LL},{0x00613AA2F07E3ED9LL},{0x00613AA2F07E3ED9LL}},{{0x00613AA2F07E3ED9LL},{0x00613AA2F07E3ED9LL},{0x00613AA2F07E3ED9LL},{0x00613AA2F07E3ED9LL}},{{0x00613AA2F07E3ED9LL},{0x00613AA2F07E3ED9LL},{0x00613AA2F07E3ED9LL},{0x00613AA2F07E3ED9LL}}};
static int8_t g_218[3][2] = {{0L,0L},{0L,0L},{0L,0L}};
static volatile uint16_t g_219 = 0x8085L;
static volatile struct S0 g_234[3] = {{0xFFA4L,7UL,0x964DL},{0xFFA4L,7UL,0x964DL},{0xFFA4L,7UL,0x964DL}};
static int32_t g_278 = 0L;
static int16_t g_280 = 0L;



static const int16_t  func_1(void);
static const int32_t  func_5(const uint32_t  p_6, uint32_t  p_7, const int8_t  p_8);
static uint32_t  func_10(uint16_t  p_11, const uint32_t  p_12, uint8_t  p_13, uint64_t  p_14, uint8_t  p_15);
static union U1  func_18(int32_t  p_19, int64_t  p_20, int32_t  p_21);




static const int16_t  func_1(void)
{ 
    uint32_t l_4 = 0UL;
    int32_t l_300 = 0x362E7FBEL;
    int32_t l_325 = (-8L);
    int32_t l_326 = (-6L);
    int64_t l_327 = 0L;
    if ((safe_rshift_func_int16_t_s_u(l_4, 13)))
    { 
        uint64_t l_24 = 0x105A83D87E3BC4AELL;
        uint32_t l_31 = 1UL;
        const uint16_t l_32 = 7UL;
        g_280 = func_5((g_55[3][0][3] = ((((g_9[0][0] == 0x35L) || (func_10((((safe_lshift_func_uint8_t_u_u((func_18(g_9[1][0], ((safe_lshift_func_uint16_t_u_u(0x67D9L, 6)) , l_24), g_25[0][1]) , 0x25L), 1)) && l_4) , l_31), l_32, g_25[0][1], l_4, l_4) == g_52)) & l_31) & 1L)), g_30.f2, l_4);
    }
    else
    { 
        if ((safe_sub_func_uint16_t_u_u(l_4, (safe_div_func_uint32_t_u_u(4UL, (safe_sub_func_uint8_t_u_u((safe_add_func_int64_t_s_s(0x32FEBF8EEF4AF958LL, ((safe_add_func_uint8_t_u_u(((++g_55[3][1][0]) <= ((g_234[2].f2 && g_53) , g_218[0][0])), 0L)) == 0xD073L))), g_278)))))))
        { 
            uint32_t l_293 = 1UL;
            l_293++;
            for (g_30.f2 = 1; (g_30.f2 >= 0); g_30.f2 -= 1)
            { 
                int64_t l_296 = 0L;
                const uint8_t l_299 = 0xA3L;
                if (g_234[2].f2)
                    break;
                l_300 = (l_296 == ((safe_mul_func_int16_t_s_s((((g_55[1][0][2] = (g_234[2].f1 , 0x2A9FC2AAD8E3870ALL)) , (((0UL | 0xDDFCL) , g_234[2].f1) < 0xEBC8DAA136FB27EFLL)) != l_299), 65529UL)) | g_25[0][1]));
                l_300 = l_299;
            }
        }
        else
        { 
            int64_t l_301 = 0xB292FDABE4B629CBLL;
            l_301 = g_166[0][0];
            g_98 |= l_300;
        }
    }
    l_300 = (safe_div_func_uint16_t_u_u((safe_sub_func_int16_t_s_s(g_87.f2, g_55[2][1][3])), ((safe_add_func_uint64_t_u_u((g_96.f2 != g_96.f0), g_25[1][0])) , g_280)));
    g_98 = ((safe_mod_func_int16_t_s_s(((l_4 != ((safe_rshift_func_int16_t_s_u((~g_30.f0), ((((((safe_div_func_int8_t_s_s(((safe_rshift_func_uint8_t_u_s((safe_div_func_int64_t_s_s((safe_mul_func_int8_t_s_s(((~l_300) <= ((((((l_326 = ((~(((l_325 ^= (safe_lshift_func_uint8_t_u_u(0x35L, 3))) < 0x23L) && g_218[0][0])) , g_98)) ^ l_300) | 0xE6A0B4DBL) < l_300) | g_25[1][0]) ^ 0x99569C656FD3FCBELL)), l_327)), g_218[0][1])), 7)) , g_30.f2), l_327)) & g_97) != 0x37L) != (-1L)) , 0L) != g_278))) == l_327)) & g_148), g_96.f0)) && l_327);
    return g_278;
}



static const int32_t  func_5(const uint32_t  p_6, uint32_t  p_7, const int8_t  p_8)
{ 
    int32_t l_61 = (-1L);
    int32_t l_62 = (-9L);
    int32_t l_65 = 0x8E2CF014L;
    uint8_t l_82 = 0xA0L;
    int32_t l_144 = 0L;
    int8_t l_194 = 0x7CL;
    for (g_53 = 6; (g_53 != 28); g_53 = safe_add_func_int64_t_s_s(g_53, 1))
    { 
        int32_t l_60 = (-2L);
        l_60 = ((g_52 = ((g_25[4][1] && p_8) | (g_55[2][0][2] = p_7))) != ((safe_rshift_func_int8_t_s_s((-1L), g_25[2][1])) || p_8));
        l_65 = ((l_62 = (l_61 |= (-6L))) > (safe_sub_func_uint64_t_u_u(18446744073709551615UL, l_60)));
    }
    if (((safe_div_func_uint16_t_u_u((0x0966A49DF3C4FB36LL <= (0x4D67785DL && (18446744073709551615UL == (g_52 = g_27)))), (-8L))) , 0x5ADB5619L))
    { 
        int16_t l_81 = (-5L);
        int32_t l_83 = 0x8F839568L;
        uint32_t l_84 = 18446744073709551612UL;
        int32_t l_145 = (-8L);
        int32_t l_146 = 1L;
        int32_t l_147 = (-1L);
        l_62 ^= (l_83 = ((g_52 = ((l_65 &= ((g_30 , (safe_div_func_int16_t_s_s(((safe_mod_func_uint16_t_u_u(((safe_mul_func_uint16_t_u_u(l_61, ((safe_add_func_uint64_t_u_u((safe_div_func_uint64_t_u_u((((safe_unary_minus_func_int8_t_s((safe_mul_func_int16_t_s_s(((0xD5L | (l_81 = p_7)) , l_82), l_83)))) > l_82) < p_6), 1L)), 0x7944C95D4E096038LL)) >= g_30.f0))) == 1UL), g_53)) ^ l_84), l_84))) < l_84)) >= 0x13L)) , p_6));
        g_99 = (safe_div_func_int32_t_s_s(1L, ((g_27 = (((g_87 , (safe_mul_func_uint8_t_u_u((safe_sub_func_uint8_t_u_u(((((g_98 ^= ((g_97 ^= (safe_lshift_func_int8_t_s_s(((((((0xA0849DA61DCCC5F5LL == (safe_rshift_func_uint16_t_u_u(g_55[0][0][1], p_7))) <= 0x9B9BL) != l_82) , g_96) , l_62) , p_7), g_55[3][0][3]))) != g_96.f2)) >= p_7) != 0x83F91D89L) & 0x571D75980190EB1BLL), p_6)), l_84))) || g_30.f2) , p_7)) || l_81)));
        for (l_62 = 4; (l_62 > 29); l_62++)
        { 
            int8_t l_110 = 0x64L;
            int32_t l_115 = 0xA88B8388L;
            if (((l_61 = (safe_div_func_uint16_t_u_u((safe_rshift_func_int8_t_s_u((safe_sub_func_int64_t_s_s((safe_mul_func_uint8_t_u_u(((l_110 |= 0L) == ((safe_sub_func_int16_t_s_s((safe_mod_func_uint64_t_u_u((0xF70CD436FCA15F1ELL >= (g_55[2][0][0] = (l_115 && g_98))), g_25[3][2])), g_87.f2)) | g_98)), l_82)), l_65)), p_7)), l_115))) <= 0xA69B921AL))
            { 
                uint32_t l_116 = 1UL;
                g_98 = l_116;
            }
            else
            { 
                int64_t l_135 = 0xD53BA19E5FB73896LL;
                g_98 = (safe_lshift_func_int8_t_s_u(((((safe_add_func_int16_t_s_s((safe_lshift_func_int16_t_s_s((p_7 , (((safe_mul_func_uint8_t_u_u((safe_rshift_func_int16_t_s_s(((((safe_lshift_func_uint8_t_u_u((g_27 = (safe_rshift_func_uint16_t_u_u((((safe_mul_func_int16_t_s_s((safe_mod_func_int16_t_s_s((((l_135 , l_82) & g_96.f0) & p_7), g_30.f0)), 65526UL)) < l_84) , l_81), p_8))), 5)) == p_6) ^ p_8) , (-10L)), 15)), l_61)) || 0L) && l_135)), g_55[3][0][3])), g_55[3][0][3])) != p_6) <= g_55[3][0][2]) , l_62), 4));
            }
            for (g_53 = 20; (g_53 <= 29); g_53++)
            { 
                g_98 = ((safe_add_func_uint16_t_u_u((safe_add_func_int64_t_s_s(((((safe_lshift_func_int16_t_s_s((g_30.f3 < (l_144 ^= g_96.f2)), 15)) > p_7) | (l_83 ^= g_97)) , g_25[1][2]), p_6)), 0xED8BL)) & g_98);
            }
            g_148++;
        }
    }
    else
    { 
        uint8_t l_164[2][1];
        int32_t l_165 = (-7L);
        uint16_t l_196 = 0x3382L;
        int i, j;
        for (i = 0; i < 2; i++)
        {
            for (j = 0; j < 1; j++)
                l_164[i][j] = 1UL;
        }
        g_166[0][0] = (~(safe_rshift_func_uint16_t_u_s((safe_rshift_func_int8_t_s_s(((l_165 = (safe_rshift_func_int16_t_s_s((safe_div_func_int8_t_s_s((1UL < (safe_mul_func_int8_t_s_s((l_65 <= (g_98 = (safe_mul_func_int8_t_s_s(g_25[1][0], l_164[1][0])))), p_6))), 255UL)), g_25[4][2]))) || p_7), g_96.f0)), 12)));
        for (g_27 = 0; (g_27 >= 13); g_27 = safe_add_func_uint8_t_u_u(g_27, 4))
        { 
            g_98 = (safe_add_func_int8_t_s_s((g_30.f2 = (safe_lshift_func_int16_t_s_u(((((l_165 |= ((((safe_sub_func_uint64_t_u_u(p_6, ((((safe_sub_func_uint16_t_u_u((safe_div_func_int32_t_s_s((safe_sub_func_uint8_t_u_u(0UL, p_8)), (p_7 &= (((p_8 != 0xEB4E8513L) != l_144) < p_8)))), (-1L))) , 0xDC0AD4A3L) | (-1L)) == l_164[1][0]))) ^ 1UL) == g_166[0][0]) , p_6)) != 0x0AFFF8CD5190A736LL) | g_96.f2) && 0xDAL), 0))), (-1L)));
            if ((l_65 , (((((safe_add_func_int8_t_s_s(0xC1L, 1UL)) <= 0x7F9B73E17168C3A6LL) <= p_8) , 3UL) , g_53)))
            { 
                int32_t l_195 = 0x38DCB38BL;
                int32_t l_201 = 0xD49091EDL;
                g_98 |= (safe_mul_func_int16_t_s_s(l_164[1][0], p_6));
                if (g_27)
                    continue;
                g_98 = ((g_185 , ((safe_unary_minus_func_int16_t_s(((safe_div_func_uint16_t_u_u(((safe_mod_func_uint16_t_u_u((((((safe_add_func_uint64_t_u_u((g_55[3][1][2] = ((l_196 = (l_195 &= (~l_194))) > ((safe_lshift_func_uint8_t_u_u(0x34L, 3)) || (safe_div_func_uint32_t_u_u(g_55[3][0][3], 0xDDE583CDL))))), 0x330629C93A303952LL)) >= 0L) , 0xF7CF008CL) < l_201) || 18446744073709551615UL), (-4L))) & p_6), l_144)) , g_87.f2))) && l_62)) , g_185.f1);
            }
            else
            { 
                if (g_166[0][0])
                    break;
            }
        }
    }
    if ((~g_96.f0))
    { 
        int8_t l_217[5][3][3] = {{{1L,0x08L,(-1L)},{1L,0x26L,3L},{1L,0xA5L,1L}},{{1L,0x08L,(-1L)},{1L,0x26L,3L},{1L,0xA5L,1L}},{{1L,0x08L,(-1L)},{1L,0x26L,3L},{1L,0xA5L,1L}},{{1L,0x08L,(-1L)},{1L,0x26L,3L},{1L,0xA5L,1L}},{{1L,0x08L,(-1L)},{1L,0x26L,3L},{1L,0xA5L,1L}}};
        int i, j, k;
        for (p_7 = (-11); (p_7 != 57); p_7 = safe_add_func_uint16_t_u_u(p_7, 4))
        { 
            if ((((safe_mul_func_int8_t_s_s((safe_rshift_func_uint16_t_u_s(((safe_div_func_uint64_t_u_u(((g_25[0][1] , ((g_98 = (safe_mul_func_uint8_t_u_u((g_53 >= l_62), g_27))) <= g_87.f1)) > 18446744073709551615UL), p_8)) || 0L), 6)), 0x3EL)) && p_7) >= p_6))
            { 
                g_214[0][1][0]--;
                ++g_219;
            }
            else
            { 
                uint32_t l_225 = 4294967289UL;
                l_225 = (safe_lshift_func_int16_t_s_s((~2UL), 0));
                l_61 = ((l_225 , g_218[0][0]) <= (safe_lshift_func_uint16_t_u_u((safe_add_func_uint16_t_u_u((safe_rshift_func_int8_t_s_u(p_8, 2)), (safe_sub_func_uint16_t_u_u((g_234[2] , 0x2B45L), 0x38B7L)))), g_30.f2)));
                return g_9[0][0];
            }
        }
    }
    else
    { 
        uint32_t l_247 = 0x7153F65CL;
        int32_t l_248 = 0x1001EED8L;
        uint8_t l_257 = 0xB3L;
        for (g_96.f2 = 6; (g_96.f2 < 51); ++g_96.f2)
        { 
            int64_t l_240 = 0x1001B9E98DDEFA42LL;
            int32_t l_246[1];
            int32_t l_255[2];
            int i;
            for (i = 0; i < 1; i++)
                l_246[i] = 6L;
            for (i = 0; i < 2; i++)
                l_255[i] = 2L;
            if ((((safe_unary_minus_func_uint64_t_u(g_52)) || ((((safe_add_func_uint64_t_u_u((g_55[3][0][3] ^= ((g_98 = ((l_246[0] = (l_240 , (safe_mul_func_uint16_t_u_u((((safe_mod_func_int8_t_s_s(p_8, (~p_7))) < 1L) == p_6), p_6)))) | p_6)) != l_240)), l_61)) , 0xDEL) <= 0xE3L) <= 0xCCL)) || 9L))
            { 
                l_246[0] = (l_255[1] ^= ((l_248 ^= ((l_247 & l_246[0]) | 18446744073709551615UL)) | (safe_lshift_func_uint8_t_u_s((safe_rshift_func_uint8_t_u_s((safe_mod_func_uint8_t_u_u(0x1CL, (-2L))), 0)), 0))));
            }
            else
            { 
                const uint64_t l_256 = 18446744073709551614UL;
                return l_256;
            }
            l_257++;
        }
        if (p_8)
            goto lbl_279;
lbl_279:
        l_248 = ((safe_sub_func_int16_t_s_s((safe_mod_func_int16_t_s_s((g_9[1][0] | ((~(safe_div_func_uint32_t_u_u((l_62 = g_96.f0), (((((safe_div_func_uint64_t_u_u(((safe_unary_minus_func_uint16_t_u((safe_mod_func_uint64_t_u_u(((safe_div_func_int32_t_s_s((g_98 = 0x38DED41DL), (~((g_278 = (+(safe_rshift_func_int16_t_s_s(l_257, 15)))) && p_7)))) , l_247), 18446744073709551615UL)))) && 0xC5L), l_257)) | l_65) ^ 0x53D92FF0L) || g_98) ^ p_8)))) != 0x2F71DAF9L)), p_7)), 4UL)) >= g_30.f2);
        return g_234[2].f0;
    }
    return l_62;
}



static uint32_t  func_10(uint16_t  p_11, const uint32_t  p_12, uint8_t  p_13, uint64_t  p_14, uint8_t  p_15)
{ 
    uint32_t l_43 = 9UL;
    int32_t l_50 = 0x9132F4BBL;
    const int8_t l_51 = 0x41L;
    int32_t l_54 = (-1L);
    l_54 = (safe_div_func_uint64_t_u_u(0UL, ((((safe_add_func_int64_t_s_s((safe_add_func_int16_t_s_s(((safe_add_func_uint8_t_u_u((safe_add_func_int64_t_s_s(((l_43 & (safe_mod_func_int16_t_s_s((((l_50 = (safe_lshift_func_uint8_t_u_u(g_30.f0, ((safe_div_func_uint16_t_u_u(((0x86L | g_27) , 0xB174L), p_14)) != p_14)))) & l_51) && l_50), g_52))) > p_12), g_53)), 255UL)) , g_52), g_53)), p_13)) | 7L) >= g_52) , 0x1AE281B1D0B827BELL)));
    return p_15;
}



static union U1  func_18(int32_t  p_19, int64_t  p_20, int32_t  p_21)
{ 
    int64_t l_26 = 0x17245C2F1FCC1031LL;
    g_27++;
    return g_30;
}





int test_main(void)
{
    int i, j, k;
    int print_hash_value = 0;

    platform_main_begin();
    crc32_gentab();
    func_1();
    for (i = 0; i < 2; i++)
    {
        for (j = 0; j < 1; j++)
        {
            transparent_crc(g_9[i][j], "g_9[i][j]", print_hash_value);

        }
    }
    for (i = 0; i < 5; i++)
    {
        for (j = 0; j < 3; j++)
        {
            transparent_crc(g_25[i][j], "g_25[i][j]", print_hash_value);

        }
    }
    transparent_crc(g_27, "g_27", print_hash_value);
    transparent_crc(g_30.f0, "g_30.f0", print_hash_value);
    transparent_crc(g_30.f2, "g_30.f2", print_hash_value);
    transparent_crc(g_30.f3, "g_30.f3", print_hash_value);
    transparent_crc(g_52, "g_52", print_hash_value);
    transparent_crc(g_53, "g_53", print_hash_value);
    for (i = 0; i < 4; i++)
    {
        for (j = 0; j < 2; j++)
        {
            for (k = 0; k < 4; k++)
            {
                transparent_crc(g_55[i][j][k], "g_55[i][j][k]", print_hash_value);

            }
        }
    }
    transparent_crc(g_87.f0, "g_87.f0", print_hash_value);
    transparent_crc(g_87.f1, "g_87.f1", print_hash_value);
    transparent_crc(g_87.f2, "g_87.f2", print_hash_value);
    transparent_crc(g_96.f0, "g_96.f0", print_hash_value);
    transparent_crc(g_96.f1, "g_96.f1", print_hash_value);
    transparent_crc(g_96.f2, "g_96.f2", print_hash_value);
    transparent_crc(g_97, "g_97", print_hash_value);
    transparent_crc(g_98, "g_98", print_hash_value);
    transparent_crc(g_99, "g_99", print_hash_value);
    transparent_crc(g_148, "g_148", print_hash_value);
    for (i = 0; i < 1; i++)
    {
        for (j = 0; j < 1; j++)
        {
            transparent_crc(g_166[i][j], "g_166[i][j]", print_hash_value);

        }
    }
    transparent_crc(g_185.f0, "g_185.f0", print_hash_value);
    transparent_crc(g_185.f1, "g_185.f1", print_hash_value);
    transparent_crc(g_185.f2, "g_185.f2", print_hash_value);
    transparent_crc(g_213, "g_213", print_hash_value);
    for (i = 0; i < 4; i++)
    {
        for (j = 0; j < 4; j++)
        {
            for (k = 0; k < 1; k++)
            {
                transparent_crc(g_214[i][j][k], "g_214[i][j][k]", print_hash_value);

            }
        }
    }
    for (i = 0; i < 3; i++)
    {
        for (j = 0; j < 2; j++)
        {
            transparent_crc(g_218[i][j], "g_218[i][j]", print_hash_value);

        }
    }
    transparent_crc(g_219, "g_219", print_hash_value);
    for (i = 0; i < 3; i++)
    {
        transparent_crc(g_234[i].f0, "g_234[i].f0", print_hash_value);
        transparent_crc(g_234[i].f1, "g_234[i].f1", print_hash_value);
        transparent_crc(g_234[i].f2, "g_234[i].f2", print_hash_value);

    }
    transparent_crc(g_278, "g_278", print_hash_value);
    transparent_crc(g_280, "g_280", print_hash_value);
    return (int)(crc32_context ^ 0xFFFFFFFFUL);
}
