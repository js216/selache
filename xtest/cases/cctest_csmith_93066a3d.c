// SPDX-License-Identifier: GPL-3.0
// cctest_csmith_93066a3d.c --- cctest case csmith_93066a3d (csmith seed 2466671165)
// Copyright (c) 2026 Jakob Kastelic

/* @expect 0xc058e6a1 */
/* @exp_ticks 0x5f5d */
/* @sim_err 11249 */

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

// Options:   -s 2466671165 -o /tmp/csmith_gen_9sgt88c6/csmith.c --concise --no-volatiles --no-volatile-pointers --no-bitfields --max-funcs 8 --max-block-size 5 --max-block-depth 4 --max-expr-complexity 8 --max-array-dim 3 --max-array-len-per-dim 7 --max-struct-fields 8 --max-union-fields 5

static long __undefined;


struct S0 {
   uint32_t  f0;
   int64_t  f1;
   int8_t  f2;
   const int32_t  f3;
};

union U1 {
   struct S0  f0;
};

union U2 {
   const int8_t * f0;
   const int64_t  f1;
   int32_t  f2;
   const uint16_t  f3;
   const int8_t  f4;
};


static const uint8_t g_28[5] = {8UL,8UL,8UL,8UL,8UL};
static int32_t g_31 = 0xE5849968L;
static uint64_t g_35 = 18446744073709551614UL;
static uint16_t g_39[3] = {1UL,1UL,1UL};
static int8_t g_45 = 0xD9L;
static int8_t *g_44 = &g_45;
static uint8_t g_46 = 1UL;
static union U2 g_68 = {0};
static union U1 g_76 = {{4294967295UL,0x5ED535453F201F9DLL,0L,1L}};
static uint16_t g_89 = 0xD198L;
static int64_t g_134 = 0x138F2FF10FDB64DALL;
static int16_t g_136 = 0x6A62L;
static uint32_t g_138 = 0xB12E9086L;
static uint32_t g_148 = 1UL;
static int8_t g_158 = (-1L);
static uint64_t g_159 = 0x08EA8A6AB53605F4LL;
static struct S0 *g_163 = &g_76.f0;
static uint32_t g_165 = 0xBFC95254L;
static int16_t g_176 = (-6L);
static int32_t *g_182 = &g_31;
static int32_t **g_181 = &g_182;
static int32_t g_202 = 0x39769A4CL;
static int16_t g_204[5] = {0L,0L,0L,0L,0L};
static uint64_t g_205[1][5] = {{1UL,1UL,1UL,1UL,1UL}};
static int16_t g_215 = 1L;
static int64_t g_216[1] = {0x29295381760DB634LL};
static int16_t g_217 = 1L;
static int32_t g_231 = 0xFA95B2BAL;
static int32_t g_291 = (-1L);
static int32_t g_292[7] = {0L,0L,0x85948F3DL,0L,0L,0x85948F3DL,0L};
static union U1 *g_319 = &g_76;
static union U1 **g_318[6][4][3] = {{{&g_319,(void*)0,(void*)0},{(void*)0,&g_319,(void*)0},{&g_319,(void*)0,(void*)0},{(void*)0,&g_319,(void*)0}},{{&g_319,(void*)0,(void*)0},{(void*)0,&g_319,(void*)0},{&g_319,(void*)0,(void*)0},{(void*)0,&g_319,&g_319}},{{(void*)0,(void*)0,(void*)0},{(void*)0,&g_319,&g_319},{(void*)0,(void*)0,(void*)0},{(void*)0,&g_319,&g_319}},{{(void*)0,(void*)0,(void*)0},{(void*)0,&g_319,&g_319},{(void*)0,(void*)0,(void*)0},{(void*)0,&g_319,&g_319}},{{(void*)0,(void*)0,(void*)0},{(void*)0,&g_319,&g_319},{(void*)0,(void*)0,(void*)0},{(void*)0,&g_319,&g_319}},{{(void*)0,(void*)0,(void*)0},{(void*)0,&g_319,&g_319},{(void*)0,(void*)0,(void*)0},{(void*)0,&g_319,&g_319}}};
static const int16_t *g_328 = &g_136;
static const int16_t **g_327 = &g_328;
static union U2 g_362 = {0};
static uint8_t g_435[6] = {0xC8L,0xC8L,0xC8L,0xC8L,0xC8L,0xC8L};
static int16_t *g_458[4] = {&g_204[1],&g_204[1],&g_204[1],&g_204[1]};
static int16_t **g_457 = &g_458[0];
static int16_t ***g_456 = &g_457;
static int16_t ****g_455 = &g_456;
static int32_t g_509[6] = {1L,1L,1L,1L,1L,1L};
static const int32_t g_520 = (-1L);
static struct S0 g_539 = {0UL,0x10D2439B66B2A776LL,0xE7L,7L};
static struct S0 g_540 = {4294967294UL,0x5C01809C0B805C7ELL,0x52L,0x96A5403DL};
static uint64_t **g_552 = (void*)0;
static uint32_t *g_621 = (void*)0;
static struct S0 **g_661[3][4][6] = {{{&g_163,&g_163,&g_163,&g_163,&g_163,&g_163},{(void*)0,&g_163,&g_163,&g_163,&g_163,&g_163},{&g_163,&g_163,&g_163,(void*)0,&g_163,&g_163},{&g_163,(void*)0,(void*)0,&g_163,(void*)0,&g_163}},{{(void*)0,&g_163,(void*)0,&g_163,&g_163,&g_163},{&g_163,&g_163,&g_163,&g_163,&g_163,&g_163},{&g_163,&g_163,&g_163,(void*)0,(void*)0,&g_163},{&g_163,(void*)0,&g_163,&g_163,&g_163,&g_163}},{{&g_163,&g_163,&g_163,&g_163,&g_163,&g_163},{(void*)0,&g_163,&g_163,&g_163,&g_163,&g_163},{&g_163,&g_163,&g_163,(void*)0,&g_163,&g_163},{&g_163,(void*)0,(void*)0,&g_163,(void*)0,&g_163}}};
static struct S0 ***g_660 = &g_661[0][1][0];
static union U1 g_686 = {{4294967291UL,0xA091BF473174117BLL,0x26L,0x052217A6L}};
static union U1 g_689 = {{0xCBFB81D3L,-10L,0x09L,0xF8FCB406L}};
static uint16_t **g_694 = (void*)0;
static uint8_t g_699 = 0x94L;
static uint16_t g_711 = 65531UL;
static const union U1 g_793[4][6] = {{{{0x5A62FC74L,0L,0x51L,-2L}},{{0x6DF84FB2L,0xD1E04C3CBC53DE3ALL,0x6EL,0x3B42B095L}},{{0xEC3205CFL,0x368EDE59209412CALL,0xE3L,0x7927758BL}},{{0x6DF84FB2L,0xD1E04C3CBC53DE3ALL,0x6EL,0x3B42B095L}},{{0x5A62FC74L,0L,0x51L,-2L}},{{0x5A62FC74L,0L,0x51L,-2L}}},{{{0UL,0x51FED8164A84C8DCLL,6L,0L}},{{0x6DF84FB2L,0xD1E04C3CBC53DE3ALL,0x6EL,0x3B42B095L}},{{0x6DF84FB2L,0xD1E04C3CBC53DE3ALL,0x6EL,0x3B42B095L}},{{0UL,0x51FED8164A84C8DCLL,6L,0L}},{{4294967295UL,6L,1L,0x4D895973L}},{{0UL,0x51FED8164A84C8DCLL,6L,0L}}},{{{0UL,0x51FED8164A84C8DCLL,6L,0L}},{{4294967295UL,6L,1L,0x4D895973L}},{{0UL,0x51FED8164A84C8DCLL,6L,0L}},{{0x6DF84FB2L,0xD1E04C3CBC53DE3ALL,0x6EL,0x3B42B095L}},{{0x6DF84FB2L,0xD1E04C3CBC53DE3ALL,0x6EL,0x3B42B095L}},{{0UL,0x51FED8164A84C8DCLL,6L,0L}}},{{{0x5A62FC74L,0L,0x51L,-2L}},{{0x5A62FC74L,0L,0x51L,-2L}},{{0x6DF84FB2L,0xD1E04C3CBC53DE3ALL,0x6EL,0x3B42B095L}},{{0xEC3205CFL,0x368EDE59209412CALL,0xE3L,0x7927758BL}},{{0x6DF84FB2L,0xD1E04C3CBC53DE3ALL,0x6EL,0x3B42B095L}},{{0x5A62FC74L,0L,0x51L,-2L}}}};
static const uint64_t g_820 = 0x39A06BEF8942E4E4LL;
static const uint64_t *g_819 = &g_820;
static const uint64_t **g_818[3][4][7] = {{{&g_819,(void*)0,&g_819,&g_819,&g_819,&g_819,&g_819},{&g_819,(void*)0,&g_819,&g_819,&g_819,(void*)0,&g_819},{&g_819,&g_819,&g_819,&g_819,&g_819,&g_819,&g_819},{&g_819,(void*)0,&g_819,&g_819,&g_819,&g_819,&g_819}},{{&g_819,&g_819,&g_819,&g_819,(void*)0,&g_819,(void*)0},{&g_819,(void*)0,(void*)0,&g_819,&g_819,&g_819,(void*)0},{&g_819,&g_819,(void*)0,&g_819,(void*)0,&g_819,&g_819},{&g_819,&g_819,&g_819,&g_819,(void*)0,&g_819,(void*)0}},{{&g_819,(void*)0,(void*)0,&g_819,&g_819,&g_819,(void*)0},{&g_819,&g_819,(void*)0,&g_819,(void*)0,&g_819,&g_819},{&g_819,&g_819,&g_819,&g_819,(void*)0,&g_819,(void*)0},{&g_819,(void*)0,(void*)0,&g_819,&g_819,&g_819,(void*)0}}};
static union U1 g_821[3][7] = {{{{0x4D6CF34BL,0x359ADE721D6CB357LL,-3L,0xC30A82C3L}},{{0x4D6CF34BL,0x359ADE721D6CB357LL,-3L,0xC30A82C3L}},{{0xC333511BL,-1L,6L,0x3E3076F0L}},{{0x474473B4L,0x335371650A8EEFA7LL,5L,0x1BBFCB66L}},{{0xC333511BL,-1L,6L,0x3E3076F0L}},{{0x4D6CF34BL,0x359ADE721D6CB357LL,-3L,0xC30A82C3L}},{{0x4D6CF34BL,0x359ADE721D6CB357LL,-3L,0xC30A82C3L}}},{{{4UL,1L,0xC3L,0x3A57AF32L}},{{4294967290UL,-8L,0L,-1L}},{{0x32FCDDC0L,-1L,0xCCL,1L}},{{4294967290UL,-8L,0L,-1L}},{{4UL,1L,0xC3L,0x3A57AF32L}},{{4UL,1L,0xC3L,0x3A57AF32L}},{{4294967290UL,-8L,0L,-1L}}},{{{0x205CCA21L,-1L,0x48L,1L}},{{0x7A1D04C5L,-2L,-5L,0x87A7A2B2L}},{{0x205CCA21L,-1L,0x48L,1L}},{{0xC333511BL,-1L,6L,0x3E3076F0L}},{{0xC333511BL,-1L,6L,0x3E3076F0L}},{{0x205CCA21L,-1L,0x48L,1L}},{{0x7A1D04C5L,-2L,-5L,0x87A7A2B2L}}}};
static union U1 ***g_873[1] = {&g_318[5][0][0]};
static union U1 **** const g_872[3][7] = {{&g_873[0],(void*)0,(void*)0,&g_873[0],&g_873[0],(void*)0,(void*)0},{&g_873[0],&g_873[0],&g_873[0],&g_873[0],&g_873[0],&g_873[0],&g_873[0]},{&g_873[0],&g_873[0],(void*)0,(void*)0,&g_873[0],&g_873[0],(void*)0}};
static const union U1 *g_907 = (void*)0;
static int32_t *g_953 = &g_509[0];
static int32_t **g_952[2] = {&g_953,&g_953};
static int16_t **g_1041 = &g_458[0];
static uint8_t g_1060 = 0x04L;
static uint64_t ** const *g_1066 = &g_552;
static uint64_t ** const **g_1065[5][3] = {{&g_1066,&g_1066,&g_1066},{(void*)0,(void*)0,(void*)0},{&g_1066,&g_1066,&g_1066},{(void*)0,(void*)0,(void*)0},{&g_1066,&g_1066,&g_1066}};
static int16_t g_1093 = 0x907DL;
static struct S0 g_1117 = {6UL,-6L,1L,0x8E1FBB72L};
static const uint16_t ** const *g_1156 = (void*)0;
static const uint16_t g_1161 = 65531UL;
static uint32_t g_1188 = 0xB7E2711BL;
static int8_t g_1211[7][1][5] = {{{(-1L),8L,1L,6L,8L}},{{0x93L,1L,1L,0x93L,6L}},{{0L,0x93L,0L,8L,8L}},{{(-1L),0x93L,(-1L),6L,0x93L}},{{8L,1L,6L,8L,6L}},{{8L,8L,0L,0x93L,0L}},{{(-1L),0L,6L,6L,0L}}};
static uint8_t *g_1263 = &g_1060;
static uint8_t **g_1262 = &g_1263;
static int32_t g_1265[5][3] = {{0x0D90178BL,0x73643A6EL,0x0D90178BL},{0xF3041DB6L,0xF3041DB6L,0xF3041DB6L},{0x0D90178BL,0x73643A6EL,0x0D90178BL},{0xF3041DB6L,0xF3041DB6L,0xF3041DB6L},{0x0D90178BL,0x73643A6EL,0x0D90178BL}};
static int16_t *****g_1312 = &g_455;
static int8_t *g_1317 = &g_539.f2;
static union U2 g_1319[1] = {{0}};
static union U2 *g_1318 = &g_1319[0];
static struct S0 g_1329 = {4294967294UL,-1L,0L,-1L};
static uint8_t g_1342 = 0UL;
static struct S0 g_1389[4][5] = {{{0x439231B3L,0x56B7AC1F83AF72CBLL,-4L,0L},{0xE3BF1F11L,0L,0x11L,6L},{4294967286UL,-8L,0x2FL,0xD6B73CAFL},{0xE3BF1F11L,0L,0x11L,6L},{0x439231B3L,0x56B7AC1F83AF72CBLL,-4L,0L}},{{0xF1FE63CCL,-1L,0xD4L,1L},{0xE3BF1F11L,0L,0x11L,6L},{1UL,2L,-2L,0xBF6B3AFDL},{0x439231B3L,0x56B7AC1F83AF72CBLL,-4L,0L},{1UL,2L,-2L,0xBF6B3AFDL}},{{1UL,2L,-2L,0xBF6B3AFDL},{1UL,2L,-2L,0xBF6B3AFDL},{4294967286UL,-8L,0x2FL,0xD6B73CAFL},{0x439231B3L,0x56B7AC1F83AF72CBLL,-4L,0L},{0x46B658A1L,1L,2L,0xE612EE86L}},{{0xE3BF1F11L,0L,0x11L,6L},{0xF1FE63CCL,-1L,0xD4L,1L},{0xF1FE63CCL,-1L,0xD4L,1L},{0xE3BF1F11L,0L,0x11L,6L},{1UL,2L,-2L,0xBF6B3AFDL}}};
static union U2 g_1582 = {0};
static union U2 *g_1581 = &g_1582;
static struct S0 g_1636 = {0x957180B4L,-6L,-1L,0x9F108288L};
static struct S0 g_1655 = {1UL,0x55A52D416F219147LL,-1L,0x7ADC98FBL};
static union U2 * const *g_1878 = &g_1318;
static union U2 * const **g_1877 = &g_1878;
static uint16_t g_1891 = 0x537FL;
static uint16_t g_1892 = 0xFC37L;
static uint16_t g_1893 = 1UL;
static uint16_t g_1894 = 0x625BL;
static uint16_t g_1895 = 0UL;
static uint32_t g_2028 = 18446744073709551615UL;
static int32_t g_2031[1] = {5L};
static uint32_t g_2043 = 0x196261E5L;
static const uint32_t *g_2098 = &g_686.f0.f0;
static const uint32_t g_2104 = 0x9479A416L;
static int8_t g_2109 = 0x2FL;
static union U1 g_2195 = {{0x887038CBL,0xFFCEB0BC73D204DFLL,-1L,0x9B8584F7L}};
static struct S0 g_2215[3][4][4] = {{{{8UL,0x5705330916B115BDLL,0x7BL,-10L},{4294967288UL,9L,5L,-1L},{4294967295UL,-10L,0x50L,0x58C5241BL},{4294967288UL,9L,5L,-1L}},{{4294967288UL,9L,5L,-1L},{8UL,0x5705330916B115BDLL,0x7BL,-10L},{4294967295UL,-10L,0x50L,0x58C5241BL},{4294967295UL,-10L,0x50L,0x58C5241BL}},{{0x7AB3874FL,0L,0xC9L,1L},{0x7AB3874FL,0L,0xC9L,1L},{4294967288UL,9L,5L,-1L},{4294967295UL,-10L,0x50L,0x58C5241BL}},{{0x4CF5DC0CL,0xF86DEA9584E6BC05LL,0x62L,0x13DD2467L},{8UL,0x5705330916B115BDLL,0x7BL,-10L},{0x4CF5DC0CL,0xF86DEA9584E6BC05LL,0x62L,0x13DD2467L},{4294967288UL,9L,5L,-1L}}},{{{0x4CF5DC0CL,0xF86DEA9584E6BC05LL,0x62L,0x13DD2467L},{4294967288UL,9L,5L,-1L},{4294967288UL,9L,5L,-1L},{0x4CF5DC0CL,0xF86DEA9584E6BC05LL,0x62L,0x13DD2467L}},{{0x7AB3874FL,0L,0xC9L,1L},{4294967288UL,9L,5L,-1L},{4294967295UL,-10L,0x50L,0x58C5241BL},{4294967288UL,9L,5L,-1L}},{{4294967288UL,9L,5L,-1L},{8UL,0x5705330916B115BDLL,0x7BL,-10L},{4294967295UL,-10L,0x50L,0x58C5241BL},{4294967295UL,-10L,0x50L,0x58C5241BL}},{{0x7AB3874FL,0L,0xC9L,1L},{0x7AB3874FL,0L,0xC9L,1L},{4294967288UL,9L,5L,-1L},{4294967295UL,-10L,0x50L,0x58C5241BL}}},{{{0x4CF5DC0CL,0xF86DEA9584E6BC05LL,0x62L,0x13DD2467L},{8UL,0x5705330916B115BDLL,0x7BL,-10L},{0x4CF5DC0CL,0xF86DEA9584E6BC05LL,0x62L,0x13DD2467L},{4294967288UL,9L,5L,-1L}},{{0x4CF5DC0CL,0xF86DEA9584E6BC05LL,0x62L,0x13DD2467L},{4294967288UL,9L,5L,-1L},{4294967288UL,9L,5L,-1L},{0x4CF5DC0CL,0xF86DEA9584E6BC05LL,0x62L,0x13DD2467L}},{{0x7AB3874FL,0L,0xC9L,1L},{4294967288UL,9L,5L,-1L},{4294967295UL,-10L,0x50L,0x58C5241BL},{4294967288UL,9L,5L,-1L}},{{4294967288UL,9L,5L,-1L},{8UL,0x5705330916B115BDLL,0x7BL,-10L},{4294967295UL,-10L,0x50L,0x58C5241BL},{4294967295UL,-10L,0x50L,0x58C5241BL}}}};
static int32_t g_2251[4][4][7] = {{{(-10L),1L,0L,0L,1L,(-10L),0x560BBA30L},{0x62755C9BL,0L,0x5838F8EFL,1L,0x945F9A83L,1L,1L},{(-1L),0xEEB5581CL,1L,(-6L),0x560BBA30L,1L,0L},{1L,0L,1L,(-10L),0x62755C9BL,0L,1L}},{{0L,1L,0x27EDBBF4L,1L,(-4L),(-1L),(-4L)},{0L,0x9F11C13CL,0x9F11C13CL,0L,1L,0x5FA46FF5L,(-6L)},{1L,0x945F9A83L,(-10L),1L,(-1L),(-10L),0x5FA46FF5L},{(-1L),0x0799D50BL,(-1L),1L,(-4L),(-1L),(-6L)}},{{0x62755C9BL,1L,1L,0x0799D50BL,1L,(-3L),(-4L)},{(-10L),0x945F9A83L,1L,(-3L),1L,(-3L),1L},{(-4L),(-4L),0L,(-1L),0x945F9A83L,(-1L),0L},{0L,(-3L),0L,0L,(-3L),(-10L),1L}},{{1L,0L,1L,0x560BBA30L,0x945F9A83L,0x5FA46FF5L,0x560BBA30L},{(-1L),0L,0x42B8A07EL,(-6L),1L,(-1L),0L},{0x0799D50BL,0L,1L,(-6L),1L,0L,0x0799D50BL},{0L,1L,(-10L),0x560BBA30L,(-4L),1L,0x9F11C13CL}}};
static uint64_t g_2260 = 0UL;
static int8_t **g_2277[1] = {(void*)0};
static int8_t *** const g_2276 = &g_2277[0];
static union U1 ****g_2280[2] = {&g_873[0],&g_873[0]};
static union U1 *****g_2279 = &g_2280[1];
static uint64_t ***g_2327 = &g_552;
static int32_t ***g_2371 = (void*)0;
static int16_t g_2456 = (-3L);
static uint32_t g_2476[6] = {5UL,5UL,5UL,5UL,5UL,5UL};
static uint8_t g_2559 = 255UL;
static const int32_t **g_2581 = (void*)0;
static const int32_t ***g_2580[7] = {(void*)0,(void*)0,&g_2581,(void*)0,(void*)0,&g_2581,(void*)0};
static const int32_t ****g_2579[1][5] = {{&g_2580[1],&g_2580[1],&g_2580[1],&g_2580[1],&g_2580[1]}};
static int32_t ****g_2588 = &g_2371;
static int32_t *g_2598 = &g_1265[4][2];
static uint8_t g_2653 = 0UL;
static int8_t ***g_2674 = &g_2277[0];
static uint64_t g_2689 = 2UL;
static uint64_t *g_2705 = &g_159;
static uint64_t **g_2704 = &g_2705;
static int32_t *g_2847[4][1][6] = {{{&g_2251[0][2][1],&g_2251[0][2][1],&g_2251[3][2][4],&g_292[1],&g_292[1],&g_2251[3][2][4]}},{{&g_292[1],&g_292[1],&g_2251[3][2][4],&g_2251[0][2][1],&g_2251[0][2][1],&g_292[1]}},{{&g_31,&g_31,&g_292[1],&g_31,&g_31,&g_292[1]}},{{&g_31,&g_31,&g_292[1],&g_2251[0][0][5],&g_2251[0][0][5],&g_292[1]}}};



static uint32_t  func_1(void);
static struct S0  func_4(int32_t  p_5, int8_t * p_6, union U2  p_7, int8_t * p_8, int8_t * p_9);
static int32_t  func_10(uint32_t  p_11, int8_t * p_12, int8_t * p_13, int32_t  p_14, union U1  p_15);
static uint16_t  func_20(union U2  p_21, int8_t * const  p_22, union U2  p_23, int8_t * p_24, const uint16_t  p_25);
static union U2  func_26(const uint32_t  p_27);
static int32_t  func_62(struct S0  p_63, int32_t * p_64, int32_t  p_65);
static struct S0  func_66(union U2  p_67);
static uint8_t  func_92(int8_t * p_93, int32_t * p_94);




static uint32_t  func_1(void)
{ 
    int8_t * const l_2014[6] = {&g_686.f0.f2,&g_686.f0.f2,&g_686.f0.f2,&g_686.f0.f2,&g_686.f0.f2,&g_686.f0.f2};
    union U2 l_2015 = {0};
    int32_t l_2018 = 0x47C65310L;
    int8_t *l_2140 = &g_1389[2][1].f2;
    union U1 l_2141 = {{0x6BBE5663L,0xAC3371AC1D684384LL,6L,-6L}};
    const union U1 ****l_2191 = (void*)0;
    const uint64_t ***l_2247 = &g_818[1][3][6];
    uint64_t ** const *l_2248 = &g_552;
    int32_t l_2258 = (-6L);
    uint16_t l_2268 = 0x2A88L;
    union U1 **l_2275 = &g_319;
    int8_t ***l_2278 = &g_2277[0];
    int64_t l_2306 = 0x0D0595477D9DF517LL;
    uint64_t ***l_2325 = &g_552;
    struct S0 *l_2329 = (void*)0;
    int32_t l_2332 = 8L;
    int32_t l_2333 = (-8L);
    int64_t l_2342 = (-7L);
    int32_t ***l_2369 = &g_181;
    uint32_t *l_2417 = &g_2028;
    int16_t ****l_2437[4][3][7] = {{{&g_456,&g_456,&g_456,&g_456,&g_456,&g_456,&g_456},{&g_456,&g_456,&g_456,&g_456,&g_456,&g_456,&g_456},{&g_456,&g_456,&g_456,&g_456,&g_456,&g_456,&g_456}},{{&g_456,&g_456,&g_456,&g_456,&g_456,&g_456,&g_456},{&g_456,&g_456,&g_456,&g_456,&g_456,&g_456,&g_456},{&g_456,&g_456,&g_456,&g_456,&g_456,&g_456,&g_456}},{{&g_456,&g_456,&g_456,&g_456,&g_456,&g_456,&g_456},{&g_456,&g_456,&g_456,&g_456,&g_456,&g_456,&g_456},{&g_456,&g_456,&g_456,&g_456,&g_456,&g_456,&g_456}},{{&g_456,&g_456,&g_456,&g_456,&g_456,&g_456,&g_456},{&g_456,&g_456,&g_456,&g_456,&g_456,&g_456,&g_456},{&g_456,&g_456,&g_456,&g_456,&g_456,&g_456,&g_456}}};
    int8_t *l_2493 = &g_539.f2;
    int8_t l_2536 = 0x3FL;
    int32_t l_2539 = 0x353DA042L;
    int32_t l_2593 = 0x3B2B3302L;
    int32_t l_2654 = 0x462DB80AL;
    uint64_t l_2736 = 18446744073709551615UL;
    int32_t l_2774 = 0xD58E7985L;
    uint32_t l_2780[5];
    int32_t *l_2783 = &g_68.f2;
    int8_t l_2862 = 1L;
    int32_t l_2921[5][3] = {{0xACAFBC00L,1L,0xA0B7675AL},{0xACAFBC00L,0xACAFBC00L,1L},{0x16CE5F12L,1L,1L},{1L,(-10L),0xA0B7675AL},{0x16CE5F12L,(-10L),0x16CE5F12L}};
    int64_t l_2949 = 0x8073D67142D09523LL;
    int32_t l_2956 = (-10L);
    uint32_t l_2959 = 0xFE1F75BFL;
    int i, j, k;
    for (i = 0; i < 5; i++)
        l_2780[i] = 4294967295UL;
    if ((safe_sub_func_uint8_t_u_u(((func_4(func_10((safe_mul_func_int16_t_s_s((((safe_lshift_func_uint16_t_u_u(func_20(func_26(g_28[2]), l_2014[3], l_2015, &g_1211[0][0][2], (safe_mul_func_uint8_t_u_u(l_2018, (((void*)0 == &g_148) > 0x986B1ECDL)))), 12)) ^ 0x450C6EEA383889F1LL) , l_2018), l_2018)), &g_1211[2][0][0], l_2140, l_2018, l_2141), l_2140, (***g_1877), l_2140, &g_45) , g_1655.f0) <= l_2141.f0.f2), 1L)))
    { 
        uint8_t l_2150 = 255UL;
        union U2 **l_2165[4] = {(void*)0,(void*)0,(void*)0,(void*)0};
        union U2 ***l_2166 = &l_2165[3];
        union U2 **l_2167 = &g_1581;
        union U2 ***l_2168 = &l_2167;
        int32_t l_2169[5][6][3] = {{{0L,4L,0x3627BD82L},{(-1L),0x38716379L,(-1L)},{0xAD77C293L,0L,0x3627BD82L},{0xCD65A0D8L,(-1L),3L},{0xA6420E7FL,(-1L),(-1L)},{1L,0x38716379L,0x657D04D9L}},{{0xA6420E7FL,1L,0x445598B1L},{0xCD65A0D8L,3L,0x7D1685AFL},{0xAD77C293L,8L,(-1L)},{(-1L),3L,1L},{0L,1L,0x3627BD82L},{0xEA20BC5CL,0x38716379L,0xEA20BC5CL}},{{0xAD77C293L,(-1L),0x3627BD82L},{0xEE4DCE94L,(-1L),1L},{0xA6420E7FL,0L,(-1L)},{3L,0x38716379L,0x7D1685AFL},{0xA6420E7FL,4L,0x445598B1L},{0xEE4DCE94L,3L,0x657D04D9L}},{{0xAD77C293L,0xAD77C293L,(-1L)},{0xEA20BC5CL,3L,3L},{0L,4L,0x3627BD82L},{(-1L),0x38716379L,(-1L)},{0xAD77C293L,0L,0x3627BD82L},{3L,3L,0xEA20BC5CL}},{{0L,0x445598B1L,0x445598B1L},{(-1L),(-1L),0x503AC011L},{0L,0xAD77C293L,0x3627BD82L},{3L,(-10L),0x73ABF98AL},{0L,(-1L),0x445598B1L},{0x657D04D9L,(-10L),(-1L)}}};
        int32_t l_2170 = (-4L);
        uint16_t ***l_2189[2][4][5] = {{{&g_694,(void*)0,&g_694,&g_694,(void*)0},{&g_694,&g_694,&g_694,&g_694,&g_694},{&g_694,&g_694,&g_694,&g_694,&g_694},{&g_694,(void*)0,&g_694,&g_694,(void*)0}},{{&g_694,&g_694,&g_694,&g_694,&g_694},{&g_694,&g_694,&g_694,&g_694,&g_694},{&g_694,(void*)0,&g_694,&g_694,(void*)0},{&g_694,&g_694,&g_694,&g_694,&g_694}}};
        struct S0 *l_2213 = &g_2195.f0;
        int8_t l_2225 = (-2L);
        int64_t *l_2233 = &g_821[1][1].f0.f1;
        int32_t l_2250 = 6L;
        union U1 **l_2274 = &g_319;
        uint32_t l_2375[3];
        int8_t l_2408 = 0xE4L;
        int32_t l_2433 = (-4L);
        int32_t *l_2458 = (void*)0;
        uint32_t l_2469[4];
        int8_t *l_2494 = (void*)0;
        struct S0 ***l_2510 = &g_661[1][0][2];
        int8_t ***l_2517[4] = {&g_2277[0],&g_2277[0],&g_2277[0],&g_2277[0]};
        uint32_t **l_2526 = &g_621;
        uint16_t l_2595 = 0x75B8L;
        uint64_t l_2652 = 5UL;
        union U2 l_2682 = {0};
        uint32_t l_2721 = 18446744073709551614UL;
        uint32_t * const l_2800 = &l_2780[1];
        uint32_t * const *l_2799 = &l_2800;
        uint8_t l_2826 = 247UL;
        int32_t *** const l_2838 = (void*)0;
        int32_t *** const *l_2837 = &l_2838;
        int8_t l_2839[4][6] = {{0x94L,0x94L,0L,0x94L,0x94L,0L},{0x94L,0x94L,0L,0x94L,0x94L,0L},{0x94L,0x94L,0L,0x94L,0x94L,0L},{0x94L,0x94L,0L,0x94L,0x94L,0L}};
        uint64_t l_2883 = 18446744073709551611UL;
        int i, j, k;
        for (i = 0; i < 3; i++)
            l_2375[i] = 18446744073709551615UL;
        for (i = 0; i < 4; i++)
            l_2469[i] = 1UL;
    }
    else
    { 
        uint32_t *l_2893[3][5][2];
        uint32_t l_2894[6][7][5] = {{{18446744073709551608UL,18446744073709551608UL,0xAA38431CL,0UL,0xA67D16A2L},{0x3D89277CL,18446744073709551615UL,0x54E381C1L,1UL,7UL},{0x23F6C5B3L,0x6329C5EFL,0UL,0UL,0xDFAD6191L},{18446744073709551610UL,18446744073709551615UL,0x3EE4A402L,0xD66782C5L,0x6F8503B8L},{0x44ADD856L,18446744073709551608UL,0xC80447CFL,0x05506D3CL,18446744073709551615UL},{9UL,18446744073709551608UL,1UL,1UL,18446744073709551608UL},{0x05506D3CL,0xAA38431CL,0x859F6494L,1UL,0x17DEF681L}},{{0UL,0xBDAEF2A6L,0xBDAEF2A6L,0UL,18446744073709551615UL},{0UL,0x17DEF681L,18446744073709551615UL,0x05BD5F69L,0x23F6C5B3L},{18446744073709551615UL,1UL,0x7358F61DL,18446744073709551608UL,0x54E381C1L},{0x859F6494L,18446744073709551615UL,6UL,0x05BD5F69L,0x6329C5EFL},{0x6F8503B8L,9UL,0x25977344L,0UL,18446744073709551608UL},{0x17DEF681L,0UL,0x039F93D9L,1UL,0xDBB5E164L},{3UL,0x6F8503B8L,0xB32A7B48L,1UL,0x3C3E8B76L}},{{0UL,0x8ECA9F86L,0x05506D3CL,0x05506D3CL,0x8ECA9F86L},{7UL,0UL,0xD2333EE7L,0xD66782C5L,0UL},{18446744073709551606UL,18446744073709551615UL,0UL,0UL,6UL},{9UL,0x918D1CD2L,9UL,1UL,2UL},{18446744073709551606UL,0x05BD5F69L,0xDBB5E164L,0UL,0xE344DD47L},{7UL,0xCC4E12A7L,18446744073709551612UL,18446744073709551610UL,0UL},{0UL,0x039F93D9L,18446744073709551615UL,0UL,18446744073709551615UL}},{{0x54E381C1L,9UL,18446744073709551612UL,0x3D89277CL,0x3D89277CL},{6UL,18446744073709551608UL,6UL,0x8ECA9F86L,0UL},{18446744073709551610UL,18446744073709551608UL,1UL,1UL,18446744073709551608UL},{0xA67D16A2L,2UL,18446744073709551615UL,6UL,0xDBB5E164L},{0x3FB322C2L,3UL,1UL,18446744073709551608UL,0xD636B97CL},{0x05BD5F69L,0x6329C5EFL,6UL,1UL,0x6DE5B417L},{0x25977344L,1UL,18446744073709551612UL,0x918D1CD2L,0x7358F61DL}},{{0x6329C5EFL,0UL,18446744073709551615UL,0UL,0x039F93D9L},{1UL,0xB32A7B48L,0UL,0xB32A7B48L,1UL},{18446744073709551615UL,0x859F6494L,0x9977B0A2L,18446744073709551608UL,0UL},{18446744073709551615UL,0x54E381C1L,1UL,7UL,8UL},{0xDFAD6191L,0x039F93D9L,0x5C10B5EEL,0x859F6494L,0UL},{18446744073709551615UL,7UL,0xD636B97CL,18446744073709551608UL,1UL},{0UL,18446744073709551608UL,0x6329C5EFL,0UL,0x039F93D9L}},{{0xD636B97CL,0xD66782C5L,0UL,18446744073709551610UL,0x7358F61DL},{0UL,0xC80447CFL,0x6DE5B417L,0x5C10B5EEL,0x6DE5B417L},{18446744073709551612UL,18446744073709551612UL,0xD66782C5L,8UL,0xD636B97CL},{0xE344DD47L,0x37B993B2L,0UL,0xA67D16A2L,0xDBB5E164L},{0xCC4E12A7L,0x25977344L,2UL,18446744073709551615UL,18446744073709551608UL},{0x5C10B5EEL,0x37B993B2L,0UL,18446744073709551615UL,0UL},{9UL,18446744073709551612UL,18446744073709551615UL,0UL,0x3D89277CL}}};
        int64_t *l_2897 = &l_2342;
        union U2 l_2908[4] = {{0},{0},{0},{0}};
        int32_t l_2911 = 0L;
        int8_t l_2912 = 1L;
        uint16_t *l_2913 = (void*)0;
        uint16_t *l_2914 = &g_39[0];
        uint64_t *l_2920 = &g_205[0][1];
        uint64_t **l_2919 = &l_2920;
        int i, j, k;
        for (i = 0; i < 3; i++)
        {
            for (j = 0; j < 5; j++)
            {
                for (k = 0; k < 2; k++)
                    l_2893[i][j][k] = &l_2780[1];
            }
        }
        (*g_2598) |= ((*g_182) = ((safe_mul_func_uint16_t_u_u(((safe_mod_func_int16_t_s_s((safe_add_func_int64_t_s_s(((*l_2897) |= (safe_mod_func_uint32_t_u_u(1UL, (g_1389[2][1].f0 = (l_2894[2][5][0]++))))), (((safe_mod_func_uint64_t_u_u(((safe_mod_func_int32_t_s_s((safe_sub_func_int8_t_s_s((*g_1317), (((~0L) & (((~(l_2908[3] , (l_2911 || ((*g_2705) == (((*l_2914)++) || (safe_rshift_func_int8_t_s_u(((l_2921[3][0] = (((*l_2325) = (l_2919 = (*g_2327))) != &l_2920)) | 5L), 1))))))) >= 0xA4BBL) > g_1117.f1)) == g_1636.f3))), (**g_181))) | 1L), 0x1D987E314B214541LL)) != 0xD0B2EF40L) >= 0x0BA69B0AL))), l_2911)) >= (***l_2369)), l_2912)) , (-7L)));
    }
    (*l_2783) = 1L;
    (**g_181) &= ((void*)0 != (*g_455));
    for (g_1655.f2 = 0; (g_1655.f2 < 2); g_1655.f2 = safe_add_func_int16_t_s_s(g_1655.f2, 1))
    { 
        int32_t * const l_2924[6] = {&l_2258,&l_2258,&l_2258,&l_2258,&l_2258,&l_2258};
        union U1 l_2950 = {{0UL,0xBE6018EFBBD4507ELL,-1L,0L}};
        union U2 **l_2962 = &g_1318;
        int i;
    }
    return (*l_2783);
}



static struct S0  func_4(int32_t  p_5, int8_t * p_6, union U2  p_7, int8_t * p_8, int8_t * p_9)
{ 
    struct S0 l_2143 = {8UL,-9L,1L,0L};
    return l_2143;
}



static int32_t  func_10(uint32_t  p_11, int8_t * p_12, int8_t * p_13, int32_t  p_14, union U1  p_15)
{ 
    uint8_t l_2142 = 0x29L;
    return l_2142;
}



static uint16_t  func_20(union U2  p_21, int8_t * const  p_22, union U2  p_23, int8_t * p_24, const uint16_t  p_25)
{ 
    struct S0 l_2025 = {0x3095B69DL,1L,-1L,0L};
    uint64_t *l_2047 = &g_35;
    uint64_t **l_2046[5] = {(void*)0,(void*)0,(void*)0,(void*)0,(void*)0};
    uint64_t ***l_2048 = &l_2046[1];
    int32_t l_2063 = 1L;
    int32_t l_2065 = 0L;
    int32_t l_2068[5];
    uint32_t *l_2097[2];
    int i;
    for (i = 0; i < 5; i++)
        l_2068[i] = 3L;
    for (i = 0; i < 2; i++)
        l_2097[i] = &g_1655.f0;
    for (g_136 = 0; (g_136 < (-19)); g_136 = safe_sub_func_uint16_t_u_u(g_136, 3))
    { 
        int8_t l_2026 = 0x44L;
        uint32_t *l_2027 = &g_148;
        uint16_t ***l_2034 = &g_694;
        (*g_182) |= ((safe_div_func_int32_t_s_s((safe_lshift_func_int8_t_s_u(((0x570BAEA4L >= ((l_2025 , ((l_2026 , 0UL) , 0x4F356F34L)) != g_1894)) <= (((*l_2027) = (l_2025.f2 & (*g_819))) , l_2026)), l_2026)), p_25)) <= g_2028);
        for (g_539.f1 = (-7); (g_539.f1 != 3); ++g_539.f1)
        { 
            union U1 l_2038[6][2][1] = {{{{{0x1DB4B26CL,5L,0x21L,-1L}}},{{{4294967286UL,-10L,0x6BL,-1L}}}},{{{{0x1DB4B26CL,5L,0x21L,-1L}}},{{{4294967286UL,-10L,0x6BL,-1L}}}},{{{{0x1DB4B26CL,5L,0x21L,-1L}}},{{{4294967286UL,-10L,0x6BL,-1L}}}},{{{{0x1DB4B26CL,5L,0x21L,-1L}}},{{{4294967286UL,-10L,0x6BL,-1L}}}},{{{{0x1DB4B26CL,5L,0x21L,-1L}}},{{{4294967286UL,-10L,0x6BL,-1L}}}},{{{{0x1DB4B26CL,5L,0x21L,-1L}}},{{{4294967286UL,-10L,0x6BL,-1L}}}}};
            int i, j, k;
            for (g_1342 = 0; (g_1342 <= 2); g_1342 += 1)
            { 
                struct S0 * const * const l_2037 = (void*)0;
                int i, j, k;
                for (g_1655.f2 = 2; (g_1655.f2 <= 6); g_1655.f2 += 1)
                { 
                    if (g_2031[0])
                        break;
                }
                for (g_1892 = 0; (g_1892 <= 2); g_1892 += 1)
                { 
                    return l_2026;
                }
                g_292[(g_1342 + 1)] ^= (safe_rshift_func_uint8_t_u_s((*g_1263), 6));
                if ((((void*)0 == l_2034) == ((((safe_add_func_int8_t_s_s(((l_2037 == (l_2038[1][1][0] , (*g_660))) > ((safe_mul_func_int16_t_s_s((((((safe_add_func_uint8_t_u_u(((*g_1263) = l_2025.f1), p_25)) > 0xF287L) , p_25) && p_25) == g_793[2][0].f0.f2), 0xC89DL)) | g_2043)), l_2025.f1)) != p_25) != (*p_24)) | 0xD11974AAL)))
                { 
                    int i;
                    g_292[(g_1342 + 1)] |= p_25;
                    (*g_182) = (*g_182);
                    return p_25;
                }
                else
                { 
                    return g_76.f0.f1;
                }
            }
        }
        for (g_138 = 0; (g_138 == 25); g_138++)
        { 
            if ((*g_182))
                break;
        }
        (**g_181) = ((void*)0 != (*l_2034));
    }
    (*l_2048) = l_2046[4];
    for (g_1655.f0 = 0; (g_1655.f0 <= 0); g_1655.f0 += 1)
    { 
        int32_t *l_2049 = &g_1582.f2;
        int32_t l_2053 = 0L;
        int32_t l_2062 = 0x42D50701L;
        union U1 ** const l_2073 = &g_319;
        int64_t l_2078 = 0xC1894117C0604E30LL;
        uint16_t l_2079[6][7] = {{65535UL,1UL,65535UL,0xE78BL,0x8D26L,0x8D26L,0xE78BL},{65529UL,0UL,65529UL,0x2EF2L,0x3C68L,0x3C68L,0x2EF2L},{65535UL,1UL,65535UL,0xE78BL,0x8D26L,0x8D26L,0xE78BL},{65529UL,0UL,65529UL,0x2EF2L,0x3C68L,0x3C68L,0x2EF2L},{65535UL,1UL,65535UL,0xE78BL,0x8D26L,0x8D26L,0xE78BL},{65529UL,0UL,65529UL,0x2EF2L,0x3C68L,0x3C68L,0x2EF2L}};
        int16_t ****l_2080 = (void*)0;
        const struct S0 l_2112 = {4294967295UL,-8L,-1L,-1L};
        int64_t l_2117 = (-1L);
        int i, j;
        (*l_2049) = (((**g_181) = p_25) < p_25);
        for (g_1895 = 0; (g_1895 <= 5); g_1895 += 1)
        { 
            uint32_t l_2054 = 1UL;
            uint32_t l_2059 = 4294967289UL;
            int32_t l_2060 = 1L;
            int32_t l_2064 = 0x53962AE5L;
            union U1 **l_2074 = (void*)0;
            union U1 *l_2083 = &g_76;
            const uint32_t *l_2103 = &g_2104;
            uint32_t * const *l_2113[2][6][6] = {{{&g_621,&g_621,&g_621,&g_621,&g_621,&g_621},{(void*)0,&g_621,&g_621,&g_621,&g_621,&g_621},{&g_621,&g_621,&g_621,&g_621,&g_621,&g_621},{&g_621,&g_621,&g_621,&g_621,&g_621,&g_621},{&g_621,&g_621,&g_621,(void*)0,&g_621,&g_621},{&g_621,(void*)0,&g_621,(void*)0,&g_621,(void*)0}},{{(void*)0,&g_621,(void*)0,&g_621,(void*)0,&g_621},{&g_621,&g_621,(void*)0,&g_621,&g_621,&g_621},{&g_621,&g_621,&g_621,&g_621,&g_621,&g_621},{&g_621,&g_621,&g_621,&g_621,&g_621,&g_621},{(void*)0,&g_621,&g_621,(void*)0,(void*)0,&g_621},{&g_621,&g_621,(void*)0,(void*)0,&g_621,&g_621}}};
            uint32_t **l_2115 = &g_621;
            uint64_t * const *l_2116[4][4] = {{&l_2047,&l_2047,&l_2047,&l_2047},{&l_2047,&l_2047,&l_2047,&l_2047},{&l_2047,&l_2047,&l_2047,&l_2047},{&l_2047,&l_2047,&l_2047,&l_2047}};
            uint8_t l_2124 = 255UL;
            union U1 **** const * const l_2134[6] = {&g_872[1][6],&g_872[1][4],&g_872[1][4],&g_872[1][6],&g_872[1][4],&g_872[1][4]};
            int i, j, k;
            (*g_182) = (-1L);
            for (g_76.f0.f1 = 0; (g_76.f0.f1 >= 0); g_76.f0.f1 -= 1)
            { 
                int32_t *l_2050 = (void*)0;
                int32_t *l_2051 = (void*)0;
                int32_t *l_2052[2][5][7] = {{{&g_31,&g_31,&g_31,&g_31,&g_31,&g_31,&g_31},{&g_1265[4][2],&g_1265[4][2],&g_1265[4][2],&g_1265[4][2],&g_1265[4][2],&g_1265[4][2],&g_1265[4][2]},{&g_31,&g_31,&g_31,&g_31,&g_31,&g_31,&g_31},{&g_1265[4][2],&g_1265[4][2],&g_1265[4][2],&g_1265[4][2],&g_1265[4][2],&g_1265[4][2],&g_1265[4][2]},{&g_31,&g_31,&g_31,&g_31,&g_31,&g_31,&g_31}},{{&g_1265[4][2],&g_1265[4][2],&g_1265[4][2],&g_1265[4][2],&g_1265[4][2],&g_1265[4][2],&g_1265[4][2]},{&g_31,&g_31,&g_31,&g_31,&g_31,&g_31,&g_31},{&g_1265[4][2],&g_1265[4][2],&g_1265[4][2],&g_1265[4][2],&g_1265[4][2],&g_1265[4][2],&g_1265[4][2]},{&g_31,&g_31,&g_31,&g_31,&g_31,&g_31,&g_31},{&g_1265[4][2],&g_1265[4][2],&g_1265[4][2],&g_1265[4][2],&g_1265[4][2],&g_1265[4][2],&g_1265[4][2]}}};
                uint32_t l_2070 = 0xE182EB92L;
                int32_t l_2085 = 0x27BBEFFAL;
                const uint32_t **l_2099 = (void*)0;
                const uint32_t **l_2100 = (void*)0;
                const uint32_t **l_2101 = (void*)0;
                const uint32_t **l_2102[3];
                int i, j, k;
                for (i = 0; i < 3; i++)
                    l_2102[i] = &g_2098;
                (*g_182) |= (-1L);
                ++l_2054;
                if ((safe_mul_func_int8_t_s_s(g_1211[(g_1895 + 1)][g_1655.f0][(g_76.f0.f1 + 4)], ((*g_1317) >= l_2059))))
                { 
                    if (l_2025.f0)
                        break;
                }
                else
                { 
                    int32_t l_2061 = 1L;
                    int32_t l_2066 = 8L;
                    int32_t l_2067 = 0x15C959C0L;
                    int32_t l_2069 = 0x458D2133L;
                    uint32_t l_2075 = 0xA32CF900L;
                    l_2070++;
                    l_2079[0][4] &= (((p_25 && ((l_2073 == l_2074) & l_2075)) , (safe_div_func_uint8_t_u_u(((void*)0 == (*l_2073)), l_2078))) || 0x3311L);
                    return p_25;
                }
                for (l_2059 = 1; (l_2059 <= 5); l_2059 += 1)
                { 
                    union U1 *l_2084 = (void*)0;
                    int i;
                    l_2080 = l_2080;
                    (**g_181) |= ((((*l_2049) = (safe_mul_func_uint8_t_u_u(g_435[g_76.f0.f1], (*g_1263)))) , (*l_2073)) == (l_2084 = l_2083));
                    return l_2085;
                }
                if (((0x5EL | (*g_1317)) < (((safe_mul_func_int8_t_s_s((safe_sub_func_uint64_t_u_u((((safe_add_func_uint32_t_u_u(((safe_lshift_func_uint16_t_u_s((0xD3BCL && ((safe_sub_func_uint64_t_u_u((~((l_2097[0] == (l_2103 = g_2098)) | p_25)), ((((safe_mod_func_int32_t_s_s((((**g_1262)++) <= g_2109), l_2025.f3)) , p_25) <= 1L) <= (*g_44)))) , 0x9AE0L)), 0)) <= (*p_24)), p_25)) ^ (*p_22)) < (*l_2049)), 0xFAEEADD40DFC3A39LL)), l_2054)) < 0x2FL) | l_2068[2])))
                { 
                    uint32_t * const **l_2114 = &l_2113[1][1][1];
                    int16_t *l_2125 = &g_204[2];
                    uint16_t *l_2135 = &g_1893;
                    int32_t l_2136 = 1L;
                    (**g_181) ^= ((((safe_rshift_func_int16_t_s_u((l_2068[2] |= (((*l_2114) = ((l_2025 , l_2112) , l_2113[1][1][1])) == l_2115)), 5)) , l_2116[2][2]) == (*g_1066)) == l_2117);
                    (*g_182) = (safe_sub_func_int8_t_s_s((6L && ((safe_add_func_uint64_t_u_u((l_2025.f3 ^ ((*g_1317) &= (safe_add_func_int16_t_s_s((-1L), ((((((0x56AC2A14L && (0L > (((void*)0 != &g_1263) == (*l_2049)))) , 1UL) | l_2124) && g_2031[0]) >= l_2025.f0) <= p_25))))), p_25)) != p_25)), 0x2DL));
                    (**g_181) |= ((((*l_2125) = (-2L)) <= (((safe_sub_func_uint8_t_u_u((safe_add_func_uint32_t_u_u((safe_mul_func_int8_t_s_s((safe_div_func_uint8_t_u_u((**g_1262), (((void*)0 != l_2134[4]) && (-1L)))), (((*l_2135) = p_25) , (*p_22)))), l_2136)), 0x00L)) | p_25) & 0xFF06D840334515C6LL)) != 0xB420BBD9F06A960BLL);
                }
                else
                { 
                    uint8_t l_2137 = 0xFAL;
                    --l_2137;
                    if ((*g_182))
                        continue;
                    if (l_2065)
                        continue;
                }
            }
        }
    }
    return p_25;
}



static union U2  func_26(const uint32_t  p_27)
{ 
    int32_t l_29 = 0x9AB5C294L;
    int32_t *l_30 = &g_31;
    int32_t *l_32 = &g_31;
    int32_t l_33 = (-1L);
    int32_t *l_34 = &l_33;
    uint32_t l_38[6] = {3UL,3UL,3UL,3UL,3UL,3UL};
    struct S0 *l_1388 = &g_1389[2][1];
    union U1 **l_1408 = &g_319;
    uint32_t l_1431 = 0x9D394454L;
    int32_t l_1451 = 0x089E9832L;
    int32_t l_1453 = 0x75A777A7L;
    int32_t l_1454 = 0xF797021EL;
    int32_t l_1455 = 0x8567CBC3L;
    uint16_t *l_1465 = (void*)0;
    uint16_t **l_1464 = &l_1465;
    uint8_t l_1475[7][6][2] = {{{1UL,0xCAL},{0x40L,9UL},{0x40L,0xCAL},{1UL,0xB2L},{0xCAL,0x08L},{0x04L,0xFFL}},{{0x92L,9UL},{9UL,249UL},{0x4CL,0UL},{0xCAL,253UL},{254UL,0xC1L},{255UL,9UL}},{{0xCAL,0xA6L},{1UL,0xCEL},{0xCAL,0xCEL},{1UL,0xA6L},{0xCAL,9UL},{249UL,0x04L}},{{0xF7L,0x92L},{1UL,9UL},{1UL,0x4CL},{0xCAL,0xCAL},{0xFFL,254UL},{1UL,255UL}},{{1UL,0xCAL},{0x52L,1UL},{0xA6L,0xCAL},{0xA6L,1UL},{0x52L,0xCAL},{1UL,255UL}},{{1UL,254UL},{0xFFL,0xCAL},{0xCAL,0x4CL},{1UL,9UL},{1UL,0x92L},{0xF7L,0x04L}},{{249UL,0xCAL},{0xC1L,1UL},{6UL,0x40L},{1UL,0x40L},{6UL,1UL},{0xC1L,0xCAL}}};
    uint64_t ** const *l_1490 = &g_552;
    int16_t ****l_1506 = &g_456;
    int32_t l_1530 = (-7L);
    int32_t l_1532 = 0xC2AFB5FCL;
    int32_t l_1534 = 0L;
    int32_t l_1536 = 0xAB28A788L;
    int32_t l_1537 = 0x9608B1A5L;
    int32_t l_1546 = 0x5679CBE0L;
    int32_t l_1547 = (-5L);
    int32_t l_1549 = 0xAA921C47L;
    int32_t l_1550[1][7][1] = {{{0L},{(-7L)},{(-7L)},{0L},{(-7L)},{(-7L)},{0L}}};
    uint32_t l_1555 = 0x9E53DD6DL;
    union U2 *l_1583[5][4][7] = {{{&g_68,(void*)0,(void*)0,&g_362,&g_1319[0],&g_1319[0],&g_362},{&g_1582,&g_68,&g_1582,(void*)0,&g_68,&g_68,&g_68},{(void*)0,&g_362,&g_1319[0],&g_68,&g_1319[0],&g_1319[0],&g_1319[0]},{&g_68,&g_68,&g_1319[0],&g_68,&g_68,&g_68,&g_1319[0]}},{{&g_1319[0],(void*)0,&g_362,&g_1319[0],&g_68,&g_1319[0],&g_1319[0]},{&g_68,(void*)0,&g_1582,&g_68,&g_1582,(void*)0,&g_68},{&g_1319[0],&g_1319[0],&g_1319[0],&g_68,(void*)0,(void*)0,&g_362},{&g_68,(void*)0,&g_68,&g_1319[0],&g_68,&g_1319[0],&g_68}},{{(void*)0,(void*)0,&g_1319[0],&g_362,&g_1319[0],&g_1319[0],&g_1319[0]},{&g_1582,&g_68,&g_1582,&g_1319[0],&g_68,&g_68,&g_68},{&g_68,&g_362,&g_362,&g_68,&g_1319[0],&g_1319[0],(void*)0},{&g_68,&g_68,&g_1319[0],&g_68,&g_68,&g_68,&g_1319[0]}},{{&g_1319[0],(void*)0,&g_1319[0],&g_1319[0],(void*)0,&g_1319[0],(void*)0},{&g_68,&g_1319[0],&g_1582,&g_68,&g_1582,&g_1319[0],&g_68},{&g_1319[0],&g_1319[0],(void*)0,&g_68,&g_68,(void*)0,&g_1319[0]},{&g_68,&g_1319[0],&g_68,(void*)0,&g_68,(void*)0,&g_68}},{{&g_68,(void*)0,(void*)0,&g_362,&g_1319[0],&g_1319[0],&g_362},{&g_1582,&g_68,&g_1582,(void*)0,&g_68,&g_68,&g_68},{(void*)0,&g_362,&g_1319[0],&g_68,&g_1319[0],&g_1319[0],&g_1319[0]},{&g_68,&g_68,&g_1319[0],&g_68,&g_68,&g_68,&g_1319[0]}}};
    union U1 ****l_1628[7] = {&g_873[0],&g_873[0],&g_873[0],&g_873[0],&g_873[0],&g_873[0],&g_873[0]};
    union U1 *****l_1627 = &l_1628[1];
    union U1 ***l_1629 = &l_1408;
    struct S0 *l_1635 = &g_1636;
    int8_t l_1639 = 0xEEL;
    uint16_t *l_1642 = &g_711;
    uint64_t *l_1726 = (void*)0;
    int32_t *l_1727 = &l_1550[0][1][0];
    uint64_t ** const l_1774 = &l_1726;
    uint64_t l_1775 = 1UL;
    uint8_t * const *l_1810 = &g_1263;
    int32_t l_1818 = 0x144856B4L;
    uint16_t l_1825 = 0x869BL;
    int32_t l_1837 = 8L;
    uint8_t l_1903[1][5][5] = {{{255UL,0x1FL,255UL,0x1FL,255UL},{0UL,0UL,0xA3L,0xA3L,0UL},{1UL,0x1FL,1UL,0x1FL,1UL},{0UL,0xA3L,0xA3L,0UL,0UL},{255UL,0x1FL,255UL,0x1FL,255UL}}};
    uint32_t l_1922 = 0xB8480F09L;
    uint64_t l_1958 = 0xD5CCFDEF05DE082ALL;
    int32_t *l_1961 = &g_202;
    struct S0 *** const l_1976 = &g_661[2][2][2];
    union U2 l_2013[1] = {{0}};
    int i, j, k;
    g_35--;
    return (**g_1878);
}



static int32_t  func_62(struct S0  p_63, int32_t * p_64, int32_t  p_65)
{ 
    int32_t *l_946 = &g_292[1];
    const union U1 **l_955 = (void*)0;
    const union U1 ***l_954 = &l_955;
    union U1 *** const l_956 = &g_318[4][2][2];
    const uint64_t **l_962 = &g_819;
    int32_t l_992[2];
    union U1 *****l_1021 = (void*)0;
    int16_t **l_1042 = (void*)0;
    uint16_t l_1043 = 1UL;
    struct S0 ** const *l_1061 = &g_661[0][1][0];
    uint64_t l_1062 = 0xE0CF12FED6B298F8LL;
    uint64_t *l_1149 = &g_205[0][4];
    uint64_t l_1213 = 0UL;
    int64_t l_1221 = 0xCED27A40561C6978LL;
    union U2 **l_1375 = (void*)0;
    int i;
    for (i = 0; i < 2; i++)
        l_992[i] = 0L;
    (*l_946) ^= (*p_64);
    for (g_689.f0.f2 = 25; (g_689.f0.f2 >= (-3)); g_689.f0.f2 = safe_sub_func_uint32_t_u_u(g_689.f0.f2, 9))
    { 
        uint64_t l_949 = 18446744073709551615UL;
        l_949--;
        (*l_946) = (((void*)0 != g_952[0]) != (l_954 != l_956));
    }
    return (*l_946);
}



static struct S0  func_66(union U2  p_67)
{ 
    uint32_t l_74[4][5] = {{0UL,0xA9B8364BL,0UL,0xA9B8364BL,0UL},{4294967295UL,4294967295UL,4294967295UL,4294967295UL,4294967295UL},{0UL,0xA9B8364BL,0UL,0xA9B8364BL,0UL},{4294967295UL,4294967295UL,4294967295UL,4294967295UL,4294967295UL}};
    int32_t l_84[2];
    union U1 ***l_721 = (void*)0;
    uint64_t *l_788[4][3][1];
    uint64_t **l_787[7] = {&l_788[0][1][0],&l_788[0][1][0],&l_788[0][1][0],&l_788[0][1][0],&l_788[0][1][0],&l_788[0][1][0],&l_788[0][1][0]};
    struct S0 **l_822 = &g_163;
    int16_t l_861 = 0x9E01L;
    int32_t l_865 = 0xA7AF22CBL;
    int32_t *l_905[7][7][5] = {{{&l_84[1],&l_865,&l_84[0],&l_84[1],(void*)0},{&l_84[1],&l_84[1],&l_865,&l_84[0],&l_84[1]},{(void*)0,&l_865,(void*)0,&l_84[0],&l_84[0]},{&l_84[0],(void*)0,&l_84[0],&l_865,&l_84[0]},{&l_84[0],&l_84[1],&l_84[1],&l_84[1],&l_84[1]},{&l_865,&l_84[1],&l_865,&l_84[0],(void*)0},{&l_84[1],(void*)0,&l_84[1],&l_84[1],&g_292[5]}},{{&l_84[1],&l_84[0],&l_84[0],&l_84[1],&l_84[1]},{&l_84[1],&l_84[0],(void*)0,&l_84[0],&l_84[0]},{&l_84[1],&l_865,&l_865,&l_84[1],&l_84[0]},{&l_865,&l_84[1],&l_84[0],&l_84[0],&l_84[1]},{&l_84[0],&l_84[1],&l_865,&l_84[1],&l_84[0]},{&l_84[0],&l_84[1],&l_84[1],&l_84[1],(void*)0},{(void*)0,&l_84[1],&l_84[1],&l_84[0],&g_291}},{{&l_84[1],&l_865,&l_865,&l_84[1],(void*)0},{&l_84[1],&l_84[0],&l_865,&l_865,&l_84[0]},{(void*)0,&l_84[0],&l_865,&l_84[0],&l_84[1]},{&l_865,(void*)0,&l_865,&l_84[0],&l_84[0]},{&l_84[1],&l_84[1],&l_84[1],&l_84[1],&l_84[0]},{&l_865,&l_84[1],&l_84[1],&l_84[0],&l_84[1]},{(void*)0,(void*)0,&l_865,&l_84[0],&g_292[5]}},{{&l_84[1],&l_865,&l_84[0],&l_84[1],(void*)0},{&l_84[1],&l_84[1],&l_865,&l_84[0],&l_84[1]},{(void*)0,&l_865,(void*)0,&l_84[0],&l_84[0]},{&l_84[0],(void*)0,&l_84[0],&l_865,&l_84[1]},{&l_865,&l_865,&l_865,&l_84[0],(void*)0},{&l_84[1],&l_84[0],&g_292[5],&l_865,&g_291},{(void*)0,&g_291,&l_865,(void*)0,&l_84[1]}},{{&l_84[0],&g_31,&g_31,&l_84[0],(void*)0},{&l_84[0],&l_865,&l_84[0],&l_84[1],&l_865},{(void*)0,&l_84[1],&l_865,&l_865,&l_84[1]},{&l_84[1],(void*)0,&g_31,&l_84[1],&l_865},{&l_865,&l_84[0],(void*)0,&l_84[0],&l_865},{&g_31,&l_84[0],(void*)0,(void*)0,&g_291},{&g_291,(void*)0,&l_865,&l_865,(void*)0}},{{&l_84[0],&l_84[1],&l_84[0],&l_84[0],&g_291},{&l_865,&l_865,&l_865,&l_865,&l_865},{&g_291,&g_31,&l_865,&l_84[1],&l_865},{&l_84[1],&g_291,&l_84[0],&l_84[1],&l_84[1]},{(void*)0,&l_84[0],&l_865,&l_865,&l_865},{&l_84[1],&l_865,(void*)0,&l_865,(void*)0},{&g_291,&g_291,(void*)0,&l_865,&l_84[1]}},{{&l_865,&l_84[1],&g_31,&l_865,&g_291},{&l_84[0],(void*)0,&l_865,&l_84[1],(void*)0},{&g_291,&l_84[1],&l_84[0],&l_84[1],&l_84[1]},{&g_31,&g_291,&g_31,&l_865,&l_84[1]},{&l_865,&l_865,&l_865,&l_84[0],(void*)0},{&l_84[1],&l_84[0],&g_292[5],&l_865,&g_291},{(void*)0,&g_291,&l_865,(void*)0,&l_84[1]}}};
    int16_t l_932 = 5L;
    uint8_t l_934[6] = {0x66L,0x66L,0x66L,0x66L,0x66L,0x66L};
    int64_t l_935[4] = {0xEF8110E789582112LL,0xEF8110E789582112LL,0xEF8110E789582112LL,0xEF8110E789582112LL};
    uint64_t * const *l_943 = &l_788[0][1][0];
    uint64_t * const **l_942 = &l_943;
    uint64_t * const ***l_944 = &l_942;
    uint32_t *l_945 = &g_821[1][1].f0.f0;
    int i, j, k;
    for (i = 0; i < 2; i++)
        l_84[i] = 0L;
    for (i = 0; i < 4; i++)
    {
        for (j = 0; j < 3; j++)
        {
            for (k = 0; k < 1; k++)
                l_788[i][j][k] = &g_35;
        }
    }
    for (g_46 = 0; (g_46 >= 22); ++g_46)
    { 
        uint16_t l_73 = 0xBD84L;
        int32_t * const l_75 = (void*)0;
        int32_t l_82 = 0L;
        int32_t l_83 = 0L;
        int8_t *l_95 = (void*)0;
        struct S0 l_726 = {8UL,0x84EAC5598E5FEB96LL,0xC8L,0x8E8D54D5L};
        int32_t l_738 = (-3L);
        int32_t l_741[3][6][5] = {{{0xEF15C7EEL,0x0188237DL,0x6611F05EL,0x6611F05EL,0x0188237DL},{8L,(-8L),1L,1L,0x36588B6AL},{0x84D063D0L,0x6611F05EL,0x965E66FDL,0x7566E4C5L,0x965E66FDL},{0x36588B6AL,0x36588B6AL,0L,8L,0x2C5D09D7L},{0x84D063D0L,1L,0xEF15C7EEL,0L,0L},{8L,(-1L),8L,(-8L),0xBBDF4256L}},{{0xEF15C7EEL,1L,0x84D063D0L,0x0188237DL,0xB2C1EBBDL},{0L,0x36588B6AL,0x36588B6AL,0L,8L},{0x965E66FDL,0x6611F05EL,0x84D063D0L,0xB2C1EBBDL,1L},{1L,(-8L),8L,(-8L),1L},{0x6611F05EL,0x0188237DL,0xEF15C7EEL,0xB2C1EBBDL,(-1L)},{0x8EE220C3L,1L,0L,0L,1L}},{{0x0188237DL,(-1L),0xEF15C7EEL,0x6611F05EL,0x7566E4C5L},{(-1L),0x36588B6AL,0x8EE220C3L,(-8L),0x8EE220C3L},{0x7566E4C5L,0x7566E4C5L,(-1L),0x0188237DL,0x965E66FDL},{(-1L),1L,8L,1L,1L},{0x0188237DL,0xB2C1EBBDL,0x0188237DL,0x84D063D0L,1L},{8L,1L,(-1L),0L,0x2C5D09D7L}}};
        int64_t *l_784 = &g_689.f0.f1;
        const union U1 *l_791 = &g_76;
        union U1 ****l_808 = &l_721;
        uint16_t l_827 = 65526UL;
        int64_t l_860 = 0x802FE2B3EE4283C1LL;
        int32_t ***l_911 = (void*)0;
        uint32_t l_927[2][4][3] = {{{0xF33186E4L,0xF33186E4L,0UL},{0x1FDFFC2BL,0x9F50F36EL,2UL},{0xE9435267L,0xF33186E4L,0xE9435267L},{0xE9435267L,0x1FDFFC2BL,0xF33186E4L}},{{0x1FDFFC2BL,0xE9435267L,0xE9435267L},{0xF33186E4L,0xE9435267L,2UL},{0x9F50F36EL,0x1FDFFC2BL,0UL},{0xF33186E4L,0xF33186E4L,0UL}}};
        int i, j, k;
        if (((-5L) | (safe_lshift_func_uint8_t_u_u(((l_73 | (l_73 > l_74[3][0])) , (l_75 == (((g_76 , g_76.f0.f0) >= 0xF0CDBBF8L) , l_75))), l_74[1][0]))))
        { 
            int64_t l_85 = 0x0765A3FF566449D4LL;
            const union U1 * const l_716 = &g_689;
            const union U1 * const *l_715 = &l_716;
            const union U1 * const **l_714 = &l_715;
            int16_t ****l_722 = (void*)0;
            int32_t l_734 = 5L;
            int32_t l_740 = 0x9D8ED2E5L;
            int32_t l_742 = 0xE1F6E867L;
            int32_t l_744[5][3][6] = {{{0x08CB09D6L,0x55128414L,0x08CB09D6L,0x99496F39L,0x55128414L,0L},{0x08CB09D6L,7L,0x99496F39L,0x99496F39L,7L,0x08CB09D6L},{0x08CB09D6L,0x7E4832E4L,0L,0x99496F39L,0x7E4832E4L,0x99496F39L}},{{0x08CB09D6L,0x55128414L,0x08CB09D6L,0x99496F39L,0x55128414L,0L},{0x08CB09D6L,7L,0x99496F39L,0x99496F39L,7L,0x08CB09D6L},{0x08CB09D6L,0x7E4832E4L,0L,0x99496F39L,0x7E4832E4L,0x99496F39L}},{{0x08CB09D6L,0x55128414L,0x08CB09D6L,0x99496F39L,0x55128414L,0L},{0x08CB09D6L,7L,0x99496F39L,0x99496F39L,7L,0x08CB09D6L},{0x08CB09D6L,0x7E4832E4L,0L,0x99496F39L,0x7E4832E4L,0x99496F39L}},{{0x08CB09D6L,0x55128414L,0x08CB09D6L,0x99496F39L,0x55128414L,0L},{0x08CB09D6L,7L,0x99496F39L,0x99496F39L,7L,0x08CB09D6L},{0x08CB09D6L,0x7E4832E4L,0L,0x99496F39L,0x7E4832E4L,0x99496F39L}},{{0x08CB09D6L,0x55128414L,0x08CB09D6L,0x99496F39L,0x55128414L,0L},{0x08CB09D6L,7L,0x99496F39L,0x99496F39L,7L,0x08CB09D6L},{0x08CB09D6L,0x7E4832E4L,0L,0x99496F39L,0x7E4832E4L,0x99496F39L}}};
            int32_t *l_754 = &l_740;
            int i, j, k;
            for (g_76.f0.f1 = 3; (g_76.f0.f1 >= 0); g_76.f0.f1 -= 1)
            { 
                uint32_t l_86 = 0xE91B6123L;
                union U1 ***l_718 = &g_318[3][1][0];
                union U1 ****l_717 = &l_718;
                union U1 ***l_720 = &g_318[3][2][1];
                union U1 ****l_719[1];
                int32_t l_733 = 0x2824E421L;
                int32_t l_735 = 0L;
                int32_t l_736 = (-1L);
                int32_t l_737 = 2L;
                int32_t l_739[6][2][4] = {{{0xC1FD962EL,0xB1D6BFE5L,0x07B72B81L,0xC1FD962EL},{0x42673E4EL,0xB1D6BFE5L,(-1L),0xB1D6BFE5L}},{{0xB1D6BFE5L,9L,1L,(-9L)},{0xBEEAAD92L,0x42673E4EL,0x07B72B81L,1L}},{{3L,(-9L),0L,0xB1D6BFE5L},{3L,0x07B72B81L,0x07B72B81L,3L}},{{0xBEEAAD92L,0xB1D6BFE5L,1L,0x07B72B81L},{0xB1D6BFE5L,(-9L),(-1L),(-9L)}},{{0x42673E4EL,0xBEEAAD92L,0x07B72B81L,(-9L)},{0xC1FD962EL,(-9L),0xC1FD962EL,0x07B72B81L}},{{3L,0xB1D6BFE5L,(-7L),3L},{0x42673E4EL,0x07B72B81L,1L,0xC1FD962EL}}};
                int8_t l_743[3][1][7] = {{{8L,7L,8L,8L,7L,8L,8L}},{{7L,7L,(-8L),7L,7L,(-8L),7L}},{{7L,8L,8L,7L,8L,8L,7L}}};
                uint32_t l_745 = 0xB901A0E0L;
                uint8_t l_750 = 0x88L;
                int32_t *l_753 = &l_738;
                int i, j, k;
                for (i = 0; i < 1; i++)
                    l_719[i] = &l_720;
                for (g_45 = 3; (g_45 >= 0); g_45 -= 1)
                { 
                    int32_t l_77[3][7];
                    int32_t *l_78 = &g_68.f2;
                    int32_t *l_79 = &g_68.f2;
                    int32_t *l_80 = &g_68.f2;
                    int32_t *l_81[7];
                    int i, j;
                    for (i = 0; i < 3; i++)
                    {
                        for (j = 0; j < 7; j++)
                            l_77[i][j] = 0x6F469371L;
                    }
                    for (i = 0; i < 7; i++)
                        l_81[i] = &g_68.f2;
                    --l_86;
                    g_89 &= g_46;
                }
                if ((safe_sub_func_uint8_t_u_u(func_92(l_95, &g_31), (safe_div_func_uint64_t_u_u(((l_714 == (l_721 = ((*l_717) = (void*)0))) < g_35), ((&g_456 == l_722) & g_689.f0.f1))))))
                { 
                    uint8_t l_723 = 0x6EL;
                    --l_723;
                    return l_726;
                }
                else
                { 
                    int32_t *l_727 = (void*)0;
                    int32_t *l_728 = &g_68.f2;
                    int32_t *l_729 = &l_84[0];
                    int32_t *l_730 = (void*)0;
                    int32_t *l_731 = &l_84[1];
                    int32_t *l_732[7] = {&g_292[1],&g_292[1],&g_292[1],&g_292[1],&g_292[1],&g_292[1],&g_292[1]};
                    int i;
                    (*g_181) = (*g_181);
                    if ((*g_182))
                        break;
                    l_745++;
                    if ((*g_182))
                        continue;
                }
                for (g_540.f2 = 0; (g_540.f2 <= 3); g_540.f2 += 1)
                { 
                    int32_t *l_748 = &g_291;
                    int32_t *l_749[6][2][4] = {{{&l_741[1][3][3],&l_742,&g_31,(void*)0},{&l_742,&l_744[4][2][5],&l_736,&l_741[1][3][3]}},{{&l_733,(void*)0,(void*)0,&l_733},{&l_733,(void*)0,&l_736,&l_739[0][0][2]}},{{&l_742,&l_733,&g_31,&l_84[1]},{&l_741[1][3][3],&l_741[1][3][4],&l_741[1][3][3],&l_84[1]}},{{&g_31,&l_733,&l_742,&l_739[0][0][2]},{&l_736,(void*)0,&l_733,&l_733}},{{(void*)0,(void*)0,&l_733,&l_741[1][3][3]},{&l_736,&l_744[4][2][5],&l_742,(void*)0}},{{&g_31,&l_742,&l_741[1][3][3],&l_742},{&l_741[1][3][3],&l_742,&g_31,(void*)0}}};
                    int i, j, k;
                    l_750++;
                    (*l_748) = l_85;
                    (*g_181) = &l_83;
                    (**g_181) = l_734;
                    if ((**g_181))
                        continue;
                }
                (*l_753) = l_84[1];
            }
            (*l_754) &= (1UL != 0x8D36L);
        }
        else
        { 
            const uint32_t l_770 = 0x9A1B2BF9L;
            uint64_t *l_771 = &g_205[0][3];
            uint64_t *l_772[5] = {&g_159,&g_159,&g_159,&g_159,&g_159};
            uint8_t *l_773 = &g_699;
            int32_t l_774 = 0xFE230ADEL;
            const union U1 *l_792 = &g_793[2][0];
            int16_t l_840 = 0L;
            int i;
            if ((safe_mod_func_int64_t_s_s(((l_774 = ((((249UL && ((*l_773) ^= (g_204[4] <= (~((safe_add_func_uint32_t_u_u(((safe_div_func_uint16_t_u_u((0L & ((!(safe_div_func_int32_t_s_s(((*g_44) < (l_83 <= (g_159 ^= (g_165 <= ((*l_771) = (!(safe_add_func_uint8_t_u_u(l_770, l_770)))))))), l_726.f0))) == l_74[3][0])), 65531UL)) == 9L), 0x040097E5L)) ^ l_726.f0))))) > 1UL) && 0x40A243C3E4B51BFALL) >= 246UL)) == (*g_182)), g_520)))
            { 
                int32_t *l_786 = &g_291;
                uint64_t ***l_789 = (void*)0;
                uint64_t ***l_790 = &l_787[6];
                for (g_686.f0.f0 = (-29); (g_686.f0.f0 < 29); g_686.f0.f0++)
                { 
                    struct S0 l_777 = {0x08E0D630L,0xD1D336692D79CD4CLL,0L,0x6D590D41L};
                    return l_777;
                }
                for (g_159 = 17; (g_159 > 18); ++g_159)
                { 
                    int32_t *l_785[5] = {&l_741[2][2][4],&l_741[2][2][4],&l_741[2][2][4],&l_741[2][2][4],&l_741[2][2][4]};
                    int i;
                    l_786 = ((safe_mod_func_int8_t_s_s((+(0x5107C695L == (*g_182))), (safe_unary_minus_func_int8_t_s((l_784 != &g_216[0]))))) , l_785[2]);
                }
                (*l_790) = l_787[2];
                p_67.f2 = ((*l_786) = ((l_792 = l_791) != (void*)0));
            }
            else
            { 
                int32_t *l_796 = &l_741[1][3][3];
                union U1 ****l_807 = &l_721;
                (*l_796) = (safe_lshift_func_int8_t_s_s((g_68 , 0xF5L), 5));
                p_67.f2 = 0x6461DCCBL;
                for (g_689.f0.f2 = 0; (g_689.f0.f2 > (-4)); g_689.f0.f2 = safe_sub_func_uint64_t_u_u(g_689.f0.f2, 8))
                { 
                    uint32_t *l_803 = &l_74[3][0];
                    uint32_t *l_804 = &g_539.f0;
                    int32_t *l_809[5][3][7] = {{{&l_82,(void*)0,&l_741[1][3][3],&l_774,&l_738,&l_83,&l_82},{(void*)0,(void*)0,&l_741[1][3][3],&l_741[1][3][3],(void*)0,(void*)0,&g_291},{&l_82,(void*)0,&l_741[1][3][3],&l_774,&l_738,&l_83,&l_82}},{{(void*)0,(void*)0,&l_741[1][3][3],&l_741[1][3][3],(void*)0,(void*)0,&g_291},{&l_82,(void*)0,&l_741[1][3][3],&l_774,&l_738,&l_83,&l_82},{(void*)0,(void*)0,&l_741[1][3][3],&l_741[1][3][3],(void*)0,(void*)0,&g_291}},{{&l_82,(void*)0,&l_741[1][3][3],&l_774,&l_738,&l_83,&l_82},{(void*)0,(void*)0,&l_741[1][3][3],&l_741[1][3][3],(void*)0,(void*)0,&g_291},{&l_82,(void*)0,&l_741[1][3][3],&l_774,&l_738,&l_83,&l_82}},{{(void*)0,(void*)0,&l_741[1][3][3],&l_741[1][3][3],(void*)0,(void*)0,&g_291},{&l_82,(void*)0,&l_741[1][3][3],&l_774,&l_738,&l_83,&l_82},{(void*)0,(void*)0,&l_741[1][3][3],&l_741[1][3][3],(void*)0,(void*)0,&g_291}},{{&l_82,(void*)0,&l_741[1][3][3],&l_774,&l_738,&l_83,&l_82},{(void*)0,(void*)0,&l_741[1][3][3],&l_741[1][3][3],(void*)0,(void*)0,&g_291},{&l_82,(void*)0,&l_741[1][3][3],&l_774,&l_738,&g_31,&g_31}}};
                    int i, j, k;
                    g_291 |= ((*l_796) | (safe_div_func_int64_t_s_s((((safe_sub_func_uint8_t_u_u(g_509[4], ((((5UL != ((*l_804) = ((*l_803) &= 1UL))) , ((safe_mul_func_uint8_t_u_u(((l_808 = l_807) == (void*)0), (0x13L == (-6L)))) || (*l_796))) | (**g_181)) && l_774))) > 0xC4L) , 0xEB451D708585BF58LL), p_67.f3)));
                    (*l_808) = &g_318[5][0][0];
                    l_774 = p_67.f3;
                    if (p_67.f4)
                        break;
                    (*l_796) ^= p_67.f4;
                }
            }
            for (g_45 = 3; (g_45 >= 0); g_45 -= 1)
            { 
                const uint64_t *l_815 = (void*)0;
                const uint64_t **l_814 = &l_815;
                int32_t *l_823 = &l_741[1][3][3];
                int32_t *l_824 = &l_741[1][3][3];
                int32_t *l_825 = &l_741[1][3][3];
                int32_t *l_826[4][6][6] = {{{(void*)0,(void*)0,(void*)0,(void*)0,&l_82,&l_82},{&g_291,(void*)0,&l_82,(void*)0,&l_738,(void*)0},{&l_738,&g_292[5],(void*)0,&l_84[1],&l_84[1],(void*)0},{&l_738,&l_738,&l_82,(void*)0,&g_291,&l_82},{&g_291,&l_82,&g_292[5],(void*)0,&l_84[1],&l_82},{(void*)0,&g_291,&g_292[5],&l_82,&l_738,&l_82}},{{&l_82,&l_82,&l_82,(void*)0,&l_82,(void*)0},{(void*)0,&l_82,(void*)0,(void*)0,&l_82,(void*)0},{&g_291,&l_82,&l_82,&l_82,&l_738,&l_82},{&l_738,&g_291,(void*)0,&l_82,&l_84[1],(void*)0},{&l_738,&l_82,&l_82,&l_82,&g_291,(void*)0},{&g_291,&l_738,&g_292[5],(void*)0,&l_84[1],&l_84[1]}},{{(void*)0,&g_292[5],&g_292[5],(void*)0,&l_738,(void*)0},{&l_82,(void*)0,&l_82,&l_82,&l_82,(void*)0},{(void*)0,(void*)0,(void*)0,(void*)0,&l_82,&l_82},{&g_291,(void*)0,&l_82,(void*)0,&l_738,(void*)0},{&l_738,&g_292[5],(void*)0,&l_84[1],&l_84[1],(void*)0},{&l_738,&l_738,&l_82,(void*)0,&g_291,&l_82}},{{&g_291,&l_82,&g_292[5],(void*)0,&l_84[1],&l_82},{(void*)0,&g_291,&g_292[5],&l_82,&l_738,&l_82},{&l_82,&l_82,&l_82,(void*)0,&l_82,(void*)0},{(void*)0,&l_82,(void*)0,(void*)0,&l_82,(void*)0},{&g_291,&l_82,&l_82,&l_82,&l_738,&l_82},{&l_738,&g_291,(void*)0,&l_82,&l_84[1],(void*)0}}};
                struct S0 l_845[7] = {{0x205D05B8L,0x1FC39F81020B5381LL,0xAEL,1L},{0x205D05B8L,0x1FC39F81020B5381LL,0xAEL,1L},{0x205D05B8L,0x1FC39F81020B5381LL,0xAEL,1L},{0x205D05B8L,0x1FC39F81020B5381LL,0xAEL,1L},{0x205D05B8L,0x1FC39F81020B5381LL,0xAEL,1L},{0x205D05B8L,0x1FC39F81020B5381LL,0xAEL,1L},{0x205D05B8L,0x1FC39F81020B5381LL,0xAEL,1L}};
                int i, j, k;
                for (g_711 = 0; (g_711 <= 3); g_711 += 1)
                { 
                    const uint64_t ***l_816 = (void*)0;
                    const uint64_t ***l_817 = &l_814;
                    int i, j;
                    g_68.f2 = ((*l_823) ^= (safe_mul_func_int16_t_s_s(((++l_74[g_45][g_45]) , (l_74[g_45][g_45] ^ ((g_818[1][3][6] = ((*l_817) = l_814)) == (g_821[1][1] , ((((*g_660) = l_822) != (void*)0) , (void*)0))))), ((void*)0 != l_823))));
                    if (g_204[g_711])
                        break;
                }
                ++l_827;
                for (g_539.f2 = 0; (g_539.f2 <= 3); g_539.f2 += 1)
                { 
                    int i, j;
                    (*l_823) = (safe_mul_func_int8_t_s_s(l_74[g_45][g_539.f2], (l_74[g_539.f2][g_45] & ((*l_784) = ((g_686.f0.f0--) < (safe_rshift_func_uint8_t_u_s((safe_lshift_func_int16_t_s_s((0x5947542EL || (safe_add_func_int8_t_s_s(((*g_182) , l_840), (safe_lshift_func_uint8_t_u_s(((safe_mul_func_uint16_t_u_u(l_774, p_67.f4)) == 1L), 0))))), 7)), 4)))))));
                    (*l_825) ^= 1L;
                    return (**l_822);
                }
                for (g_231 = 2; (g_231 >= 0); g_231 -= 1)
                { 
                    return l_845[2];
                }
            }
        }
        for (g_689.f0.f2 = 0; (g_689.f0.f2 <= 5); g_689.f0.f2 += 1)
        { 
            int8_t l_862 = 2L;
            int16_t ***l_883 = &g_457;
            uint16_t *l_893 = &g_711;
            uint16_t ** const l_892 = &l_893;
            union U1 l_899[2] = {{{0x3EADBA8BL,0x38174DFF23515333LL,0x2BL,0xB55EBFF6L}},{{0x3EADBA8BL,0x38174DFF23515333LL,0x2BL,0xB55EBFF6L}}};
            uint8_t l_902 = 2UL;
            struct S0 * const *l_904[7][3][3] = {{{&g_163,&g_163,&g_163},{&g_163,&g_163,&g_163},{&g_163,&g_163,&g_163}},{{&g_163,&g_163,&g_163},{&g_163,&g_163,&g_163},{&g_163,&g_163,&g_163}},{{&g_163,&g_163,&g_163},{&g_163,&g_163,&g_163},{&g_163,&g_163,&g_163}},{{&g_163,&g_163,&g_163},{&g_163,&g_163,&g_163},{&g_163,&g_163,&g_163}},{{&g_163,&g_163,&g_163},{&g_163,&g_163,&g_163},{&g_163,&g_163,&g_163}},{{&g_163,&g_163,&g_163},{&g_163,&g_163,&g_163},{&g_163,&g_163,&g_163}},{{&g_163,&g_163,&g_163},{&g_163,&g_163,&g_163},{&g_163,&g_163,&g_163}}};
            struct S0 * const **l_903 = &l_904[5][0][0];
            const union U1 **l_906[1];
            uint16_t l_915 = 65535UL;
            int32_t l_928 = 0x2318FA9DL;
            int i, j, k;
            for (i = 0; i < 1; i++)
                l_906[i] = (void*)0;
        }
        return (*g_163);
    }
    l_934[0] = ((safe_rshift_func_int8_t_s_u(l_932, 4)) && (+(*g_182)));
    g_292[1] ^= (l_935[0] & (safe_mul_func_int8_t_s_s((*g_44), (safe_add_func_int8_t_s_s((safe_mul_func_int16_t_s_s(0xD852L, 0xE03EL)), (5L ^ ((*l_945) = (((*l_944) = l_942) != &g_552))))))));
    return (**l_822);
}



static uint8_t  func_92(int8_t * p_93, int32_t * p_94)
{ 
    uint16_t l_100 = 65527UL;
    struct S0 l_111 = {0xD282E35AL,0xFF1AB120DA2E755ELL,-1L,0x56EC41C9L};
    int32_t l_116 = 0xAC3B263CL;
    int32_t l_117 = 0L;
    int32_t l_132 = 0x3B14B258L;
    int32_t l_133 = (-10L);
    int32_t l_135 = 0x48F0CD08L;
    int32_t *l_145 = &l_132;
    int32_t ***l_188[4][4][6] = {{{(void*)0,&g_181,&g_181,&g_181,&g_181,&g_181},{&g_181,&g_181,&g_181,&g_181,&g_181,(void*)0},{&g_181,(void*)0,&g_181,(void*)0,&g_181,&g_181},{(void*)0,&g_181,&g_181,&g_181,&g_181,&g_181}},{{&g_181,(void*)0,&g_181,(void*)0,&g_181,&g_181},{&g_181,&g_181,&g_181,(void*)0,&g_181,(void*)0},{&g_181,&g_181,&g_181,&g_181,&g_181,(void*)0},{&g_181,&g_181,&g_181,&g_181,&g_181,&g_181}},{{&g_181,(void*)0,&g_181,&g_181,&g_181,&g_181},{(void*)0,&g_181,&g_181,&g_181,&g_181,&g_181},{(void*)0,(void*)0,&g_181,&g_181,&g_181,(void*)0},{&g_181,&g_181,&g_181,&g_181,(void*)0,&g_181}},{{&g_181,&g_181,&g_181,&g_181,(void*)0,&g_181},{&g_181,&g_181,&g_181,(void*)0,(void*)0,&g_181},{&g_181,&g_181,&g_181,(void*)0,&g_181,(void*)0},{&g_181,(void*)0,&g_181,&g_181,&g_181,&g_181}}};
    int64_t *l_189 = (void*)0;
    int64_t *l_190[1];
    uint8_t l_210 = 1UL;
    int64_t l_214 = 0x1CDBD8BA51D10987LL;
    uint8_t l_232 = 0x4BL;
    int32_t *l_313 = (void*)0;
    union U1 l_357 = {{6UL,2L,0x49L,0x19CCD132L}};
    union U2 *l_361 = &g_362;
    const int16_t ***l_383 = &g_327;
    uint16_t l_413 = 0x588AL;
    uint32_t l_471[7] = {0x89BB9811L,0UL,0UL,0x89BB9811L,0UL,0UL,0x89BB9811L};
    uint32_t l_505 = 0x8F13A19EL;
    uint64_t *l_507 = &g_205[0][3];
    union U1 **l_530 = (void*)0;
    struct S0 **l_541 = (void*)0;
    uint64_t l_577 = 18446744073709551614UL;
    uint8_t l_616 = 254UL;
    int16_t l_622[2];
    int64_t l_632 = 0xA89E1C0421BF482BLL;
    uint32_t l_674 = 0xAE2F88B2L;
    int i, j, k;
    for (i = 0; i < 1; i++)
        l_190[i] = &g_134;
    for (i = 0; i < 2; i++)
        l_622[i] = 0L;
    for (g_89 = 0; (g_89 <= 2); g_89 += 1)
    { 
        int8_t *l_106 = &g_45;
        int32_t l_130[2];
        uint16_t l_153 = 8UL;
        int32_t l_174 = 0x5C662F21L;
        int32_t * const *l_187 = &g_182;
        int32_t * const **l_186 = &l_187;
        int i;
        for (i = 0; i < 2; i++)
            l_130[i] = (-2L);
    }
lbl_191:
    for (g_158 = 2; (g_158 >= 0); g_158 -= 1)
    { 
        int i;
        p_94 = p_94;
        (*l_145) |= g_39[g_158];
    }
lbl_626:
    if (((((-1L) | (*p_94)) >= ((void*)0 == &g_182)) & ((g_134 = g_148) > ((&p_94 == (((-1L) | g_35) , (void*)0)) == (*l_145)))))
    { 
        uint64_t l_192 = 4UL;
        if (l_132)
            goto lbl_191;
        ++l_192;
    }
    else
    { 
        int16_t *l_197 = &g_136;
        int32_t l_198[2][4] = {{(-1L),0x65602347L,(-1L),(-1L)},{0x65602347L,0x65602347L,0x9FD564FFL,0x65602347L}};
        uint16_t l_218 = 1UL;
        struct S0 *l_229[3][2] = {{&g_76.f0,&g_76.f0},{&g_76.f0,&g_76.f0},{&g_76.f0,&g_76.f0}};
        int8_t l_230 = 0xD8L;
        struct S0 *l_309 = &g_76.f0;
        union U1 *l_310[3][6][5] = {{{&g_76,&g_76,&g_76,&g_76,&g_76},{&g_76,&g_76,&g_76,&g_76,&g_76},{&g_76,&g_76,&g_76,&g_76,&g_76},{&g_76,&g_76,&g_76,&g_76,&g_76},{&g_76,&g_76,&g_76,&g_76,&g_76},{&g_76,&g_76,&g_76,&g_76,&g_76}},{{&g_76,&g_76,&g_76,&g_76,&g_76},{&g_76,&g_76,&g_76,&g_76,&g_76},{&g_76,&g_76,&g_76,&g_76,&g_76},{&g_76,&g_76,&g_76,&g_76,&g_76},{&g_76,&g_76,&g_76,&g_76,&g_76},{&g_76,&g_76,&g_76,&g_76,&g_76}},{{&g_76,&g_76,&g_76,&g_76,&g_76},{&g_76,&g_76,&g_76,&g_76,&g_76},{&g_76,&g_76,&g_76,&g_76,&g_76},{&g_76,&g_76,&g_76,&g_76,&g_76},{&g_76,&g_76,&g_76,&g_76,&g_76},{&g_76,&g_76,&g_76,&g_76,&g_76}}};
        uint64_t l_434 = 1UL;
        int16_t **l_447 = (void*)0;
        int16_t ***l_446[2];
        int16_t ****l_445 = &l_446[1];
        int32_t l_468 = 1L;
        uint32_t l_500[4][1][3] = {{{0xCB8E8BF1L,6UL,6UL}},{{0xCB8E8BF1L,6UL,6UL}},{{0xCB8E8BF1L,6UL,6UL}},{{0xCB8E8BF1L,6UL,6UL}}};
        union U2 l_508[7][3][2] = {{{{0},{0}},{{0},{0}},{{0},{0}}},{{{0},{0}},{{0},{0}},{{0},{0}}},{{{0},{0}},{{0},{0}},{{0},{0}}},{{{0},{0}},{{0},{0}},{{0},{0}}},{{{0},{0}},{{0},{0}},{{0},{0}}},{{{0},{0}},{{0},{0}},{{0},{0}}},{{{0},{0}},{{0},{0}},{{0},{0}}}};
        uint64_t **l_551 = &l_507;
        int i, j, k;
        for (i = 0; i < 2; i++)
            l_446[i] = &l_447;
        l_198[0][2] &= (safe_sub_func_int16_t_s_s(((void*)0 == &g_163), ((*l_197) = 0x397AL)));
        for (g_136 = 0; (g_136 > (-2)); g_136 = safe_sub_func_int32_t_s_s(g_136, 2))
        { 
            int16_t l_208 = 0x2B0BL;
            int32_t l_213[3];
            struct S0 *l_238 = &g_76.f0;
            int32_t l_354 = 5L;
            uint8_t l_367 = 8UL;
            int16_t *l_404 = &g_217;
            int32_t l_414 = (-9L);
            union U2 l_501 = {0};
            uint32_t * const l_502 = &g_138;
            int8_t l_527 = 0xC0L;
            int i;
            for (i = 0; i < 3; i++)
                l_213[i] = (-1L);
        }
        if ((safe_mul_func_uint16_t_u_u(((l_230 <= 0x42L) | ((&g_319 == ((((-5L) & (l_530 != ((*l_361) , &g_319))) ^ 18446744073709551615UL) , l_530)) >= g_148)), g_76.f0.f2)))
        { 
            int32_t l_554 = 6L;
            union U1 **l_557 = (void*)0;
            const struct S0 l_560 = {0x2A7C3C16L,1L,0L,0x18EF09DAL};
            for (g_136 = 0; (g_136 <= (-4)); g_136--)
            { 
                union U2 **l_533 = &l_361;
                struct S0 * const l_538[7] = {&g_540,&g_540,&g_540,&g_540,&g_540,&g_540,&g_540};
                struct S0 * const *l_537[1][3];
                struct S0 * const **l_536 = &l_537[0][0];
                int32_t l_542 = 0xF9FB25F4L;
                uint64_t *l_553 = (void*)0;
                int i, j;
                for (i = 0; i < 1; i++)
                {
                    for (j = 0; j < 3; j++)
                        l_537[i][j] = &l_538[2];
                }
                (*l_533) = &g_68;
                (*l_145) = (g_165 >= (((*l_536) = (void*)0) != l_541));
                for (l_210 = 0; (l_210 <= 3); l_210 += 1)
                { 
                    if ((*p_94))
                        break;
                    return l_542;
                }
                (*l_145) |= (safe_mul_func_uint16_t_u_u(9UL, (safe_add_func_uint16_t_u_u(l_542, (((safe_add_func_int16_t_s_s(((l_551 == (l_500[3][0][1] , g_552)) > (l_553 != (void*)0)), l_554)) , l_198[0][2]) >= g_231)))));
            }
            (*l_145) = (safe_sub_func_uint8_t_u_u(((l_557 == &l_310[1][1][1]) <= ((safe_mul_func_int8_t_s_s((0x0BA74F66A71378D2LL && g_204[3]), 1L)) >= (l_560 , (*p_94)))), 0x66L));
            (*g_181) = p_94;
        }
        else
        { 
            union U1 **l_561 = &l_310[1][1][2];
            struct S0 *l_562 = &g_76.f0;
            struct S0 **l_563 = &g_163;
            int32_t l_564 = (-5L);
            int32_t l_565 = 0xA3125200L;
            int32_t l_566 = 8L;
            int32_t l_567 = 8L;
            int32_t l_568 = 5L;
            int32_t l_569 = 0xE034D1B3L;
            int32_t l_570 = 1L;
            int32_t l_571 = 0x67EA3C22L;
            int32_t l_572 = 0xA92BD63FL;
            int32_t l_573 = 9L;
            int32_t l_574 = 1L;
            int32_t l_575 = (-10L);
            int32_t l_576[1][6] = {{0L,0L,0L,0L,0L,0L}};
            int i, j;
            (*l_561) = (void*)0;
            (*l_563) = l_562;
            ++l_577;
        }
    }
    for (l_577 = 0; (l_577 != 45); l_577 = safe_add_func_uint64_t_u_u(l_577, 5))
    { 
        int16_t ***l_584 = &g_457;
        int32_t l_585 = 0x7A4D136DL;
        union U1 l_590 = {{4294967294UL,6L,0xD5L,0x7A9E55D5L}};
        int16_t l_605 = (-8L);
        int32_t **l_607 = &g_182;
        const int32_t *l_612 = &g_540.f3;
        const int32_t **l_611 = &l_612;
        int32_t l_633 = 0x3C905A4AL;
        uint16_t *l_696 = &g_39[1];
        uint16_t **l_695 = &l_696;
        int32_t l_697 = 1L;
        l_585 ^= ((safe_mul_func_int16_t_s_s((-4L), ((*l_145) = 5L))) | (l_584 == (void*)0));
        for (g_176 = (-20); (g_176 < (-4)); g_176 = safe_add_func_int64_t_s_s(g_176, 5))
        { 
            uint8_t l_606 = 0xDDL;
            const int32_t **l_613 = &l_612;
            int16_t l_614 = (-1L);
            int32_t l_615[4][6] = {{(-1L),1L,(-1L),1L,1L,0x465A0BDEL},{(-1L),(-7L),1L,1L,(-7L),(-1L)},{(-1L),9L,0x465A0BDEL,1L,9L,1L},{(-1L),1L,(-1L),1L,1L,0x465A0BDEL}};
            uint8_t l_634[7];
            int16_t *****l_647 = &g_455;
            const union U2 l_663 = {0};
            int64_t l_672 = 1L;
            int32_t l_675 = 0L;
            union U1 * const l_688 = &g_689;
            union U1 * const *l_687 = &l_688;
            int16_t ****l_710[7][2][6] = {{{&g_456,(void*)0,(void*)0,&l_584,&g_456,&l_584},{(void*)0,(void*)0,&l_584,&l_584,&g_456,&g_456}},{{&g_456,&l_584,&l_584,&g_456,(void*)0,&g_456},{&l_584,(void*)0,&l_584,&g_456,&l_584,&l_584}},{{&l_584,&l_584,&l_584,&l_584,&l_584,(void*)0},{(void*)0,(void*)0,&g_456,(void*)0,(void*)0,&l_584}},{{&l_584,&l_584,&g_456,&g_456,&g_456,&l_584},{&g_456,(void*)0,(void*)0,&l_584,&g_456,&l_584}},{{&l_584,(void*)0,&g_456,&g_456,(void*)0,&l_584},{&g_456,&g_456,&g_456,&g_456,&l_584,&l_584}},{{(void*)0,(void*)0,&l_584,(void*)0,&l_584,&g_456},{(void*)0,&l_584,(void*)0,&g_456,(void*)0,&l_584}},{{&g_456,&l_584,&l_584,&g_456,&l_584,&l_584},{&l_584,&g_456,&g_456,&l_584,&g_456,(void*)0}}};
            int i, j, k;
            for (i = 0; i < 7; i++)
                l_634[i] = 0x73L;
            if (((((*g_44) |= (safe_mod_func_int16_t_s_s((l_590 , ((safe_div_func_uint16_t_u_u((safe_lshift_func_int16_t_s_u((*l_145), 13)), (g_39[2] = (safe_lshift_func_uint8_t_u_s(l_585, (safe_add_func_uint8_t_u_u((((g_292[1] |= (((safe_div_func_int64_t_s_s((1L ^ (*l_145)), (safe_mul_func_uint8_t_u_u(((l_605 > l_590.f0.f0) , l_606), l_606)))) <= 0x023422EE9A271FDFLL) == l_606)) || 0UL) , l_605), l_605))))))) >= l_590.f0.f0)), l_605))) , 1UL) && l_590.f0.f3))
            { 
                return g_292[6];
            }
            else
            { 
                const int32_t *l_610 = &l_590.f0.f3;
                const int32_t **l_609 = &l_610;
                const int32_t ***l_608[1];
                int i;
                for (i = 0; i < 1; i++)
                    l_608[i] = &l_609;
                (*l_145) = (((l_607 == (l_613 = (l_611 = (void*)0))) > (&l_361 != &l_361)) || l_614);
                ++l_616;
                for (l_590.f0.f1 = 0; (l_590.f0.f1 <= 1); l_590.f0.f1++)
                { 
                    (*l_609) = p_94;
                    (*l_609) = (void*)0;
                    if ((*p_94))
                        continue;
                }
            }
            if ((g_292[3] = (((0x62L && ((((g_621 = &g_148) != &g_148) && ((void*)0 == &l_613)) | (**l_607))) & ((*l_612) != l_622[1])) ^ (*l_145))))
            { 
                int32_t l_625[2];
                int32_t l_631[1];
                int32_t l_648 = (-1L);
                int16_t *l_662[1];
                int8_t *l_670 = (void*)0;
                int8_t *l_671 = &g_540.f2;
                uint8_t *l_673 = &l_634[3];
                const uint16_t *l_693 = &l_413;
                const uint16_t **l_692 = &l_693;
                int i;
                for (i = 0; i < 2; i++)
                    l_625[i] = 1L;
                for (i = 0; i < 1; i++)
                    l_631[i] = 0x379629A3L;
                for (i = 0; i < 1; i++)
                    l_662[i] = &g_204[1];
                for (l_590.f0.f2 = 0; (l_590.f0.f2 >= 12); l_590.f0.f2 = safe_add_func_int32_t_s_s(l_590.f0.f2, 1))
                { 
                    return l_625[1];
                }
                if (l_210)
                    goto lbl_626;
                for (l_132 = 22; (l_132 <= (-24)); l_132--)
                { 
                    int16_t l_629 = 0x075DL;
                    int32_t l_630 = 0x4865DD8DL;
                    --l_634[0];
                    l_615[2][2] = (safe_sub_func_int64_t_s_s(g_31, (((void*)0 != &g_540) | (safe_div_func_uint16_t_u_u((safe_add_func_int32_t_s_s((safe_mul_func_int16_t_s_s((safe_lshift_func_int16_t_s_u(l_606, 5)), ((l_631[0] ^= (255UL != (0x3BBFL & (&g_455 != l_647)))) > (*l_612)))), g_39[0])), l_648)))));
                    return g_28[2];
                }
                l_648 &= (l_675 = ((*l_145) = (((((g_292[1] = (+((safe_lshift_func_int8_t_s_s((*g_44), (safe_lshift_func_int8_t_s_u((safe_lshift_func_int8_t_s_s((safe_add_func_int32_t_s_s(((safe_sub_func_uint8_t_u_u((g_660 != (void*)0), ((l_615[1][4] = (**g_327)) , (((*l_673) = (l_663 , (((l_672 = (safe_sub_func_int64_t_s_s((safe_sub_func_int16_t_s_s((**l_607), ((((*l_671) = (((l_631[0] = (safe_lshift_func_uint16_t_u_u(l_631[0], 8))) == (**g_181)) & (*p_94))) && 0xC9L) != 0x13L))), (**l_607)))) ^ 0x27E8L) > l_625[1]))) && (*g_44))))) != (*g_182)), l_625[1])), 5)), 2)))) , (*g_44)))) > (*g_182)) , l_663) , l_625[0]) || l_674)));
                for (g_134 = 0; (g_134 == 16); g_134++)
                { 
                    union U1 * const **l_682 = (void*)0;
                    union U1 * const l_685 = &g_686;
                    union U1 * const *l_684[6][5] = {{&l_685,&l_685,&l_685,&l_685,&l_685},{&l_685,&l_685,&l_685,&l_685,&l_685},{&l_685,&l_685,&l_685,&l_685,&l_685},{&l_685,&l_685,&l_685,&l_685,&l_685},{&l_685,&l_685,&l_685,&l_685,&l_685},{&l_685,&l_685,&l_685,&l_685,&l_685}};
                    union U1 * const **l_683 = &l_684[2][3];
                    int32_t l_698 = 1L;
                    int i, j;
                    (*l_145) &= ((((*g_182) || ((safe_div_func_int16_t_s_s((l_615[0][5] |= (safe_div_func_int32_t_s_s(((l_687 = ((*p_94) , ((*l_683) = l_530))) == (void*)0), ((((l_675 = ((((safe_mod_func_int8_t_s_s(((*l_685) , ((l_692 == (l_695 = g_694)) , 0L)), g_205[0][3])) != 0x7BL) || 0x1978L) != (**l_607))) < (*g_328)) | (*g_44)) ^ 0xFBL)))), 1L)) | g_76.f0.f3)) , (*g_182)) && 0x3B72A735L);
                    g_699--;
                    return g_435[3];
                }
            }
            else
            { 
                int8_t l_704 = 0xFAL;
                for (g_202 = 0; (g_202 >= 5); g_202++)
                { 
                    uint16_t l_707 = 9UL;
                    int16_t ****l_709 = &g_456;
                    int16_t *****l_708[6][4] = {{(void*)0,(void*)0,(void*)0,&l_709},{&l_709,&l_709,&l_709,(void*)0},{&l_709,(void*)0,(void*)0,&l_709},{(void*)0,(void*)0,&l_709,(void*)0},{(void*)0,&l_709,&l_709,&l_709},{(void*)0,(void*)0,(void*)0,&l_709}};
                    int i, j;
                    l_704 = (*p_94);
                    (*l_145) &= (safe_lshift_func_int8_t_s_s(l_707, (*g_44)));
                    (*l_607) = p_94;
                    l_710[2][0][2] = ((*l_647) = (*l_647));
                    if (l_707)
                        break;
                }
                return g_711;
            }
        }
    }
    g_291 &= (*l_145);
    return g_686.f0.f3;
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
        transparent_crc(g_28[i], "g_28[i]", print_hash_value);

    }
    transparent_crc(g_31, "g_31", print_hash_value);
    transparent_crc(g_35, "g_35", print_hash_value);
    for (i = 0; i < 3; i++)
    {
        transparent_crc(g_39[i], "g_39[i]", print_hash_value);

    }
    transparent_crc(g_45, "g_45", print_hash_value);
    transparent_crc(g_46, "g_46", print_hash_value);
    transparent_crc(g_68.f2, "g_68.f2", print_hash_value);
    transparent_crc(g_68.f3, "g_68.f3", print_hash_value);
    transparent_crc(g_68.f4, "g_68.f4", print_hash_value);
    transparent_crc(g_76.f0.f0, "g_76.f0.f0", print_hash_value);
    transparent_crc(g_76.f0.f1, "g_76.f0.f1", print_hash_value);
    transparent_crc(g_76.f0.f2, "g_76.f0.f2", print_hash_value);
    transparent_crc(g_76.f0.f3, "g_76.f0.f3", print_hash_value);
    transparent_crc(g_89, "g_89", print_hash_value);
    transparent_crc(g_134, "g_134", print_hash_value);
    transparent_crc(g_136, "g_136", print_hash_value);
    transparent_crc(g_138, "g_138", print_hash_value);
    transparent_crc(g_148, "g_148", print_hash_value);
    transparent_crc(g_158, "g_158", print_hash_value);
    transparent_crc(g_159, "g_159", print_hash_value);
    transparent_crc(g_165, "g_165", print_hash_value);
    transparent_crc(g_176, "g_176", print_hash_value);
    transparent_crc(g_202, "g_202", print_hash_value);
    for (i = 0; i < 5; i++)
    {
        transparent_crc(g_204[i], "g_204[i]", print_hash_value);

    }
    for (i = 0; i < 1; i++)
    {
        for (j = 0; j < 5; j++)
        {
            transparent_crc(g_205[i][j], "g_205[i][j]", print_hash_value);

        }
    }
    transparent_crc(g_215, "g_215", print_hash_value);
    for (i = 0; i < 1; i++)
    {
        transparent_crc(g_216[i], "g_216[i]", print_hash_value);

    }
    transparent_crc(g_217, "g_217", print_hash_value);
    transparent_crc(g_231, "g_231", print_hash_value);
    transparent_crc(g_291, "g_291", print_hash_value);
    for (i = 0; i < 7; i++)
    {
        transparent_crc(g_292[i], "g_292[i]", print_hash_value);

    }
    for (i = 0; i < 6; i++)
    {
        transparent_crc(g_435[i], "g_435[i]", print_hash_value);

    }
    for (i = 0; i < 6; i++)
    {
        transparent_crc(g_509[i], "g_509[i]", print_hash_value);

    }
    transparent_crc(g_520, "g_520", print_hash_value);
    transparent_crc(g_539.f0, "g_539.f0", print_hash_value);
    transparent_crc(g_539.f1, "g_539.f1", print_hash_value);
    transparent_crc(g_539.f2, "g_539.f2", print_hash_value);
    transparent_crc(g_539.f3, "g_539.f3", print_hash_value);
    transparent_crc(g_540.f0, "g_540.f0", print_hash_value);
    transparent_crc(g_540.f1, "g_540.f1", print_hash_value);
    transparent_crc(g_540.f2, "g_540.f2", print_hash_value);
    transparent_crc(g_540.f3, "g_540.f3", print_hash_value);
    transparent_crc(g_686.f0.f0, "g_686.f0.f0", print_hash_value);
    transparent_crc(g_686.f0.f1, "g_686.f0.f1", print_hash_value);
    transparent_crc(g_686.f0.f2, "g_686.f0.f2", print_hash_value);
    transparent_crc(g_686.f0.f3, "g_686.f0.f3", print_hash_value);
    transparent_crc(g_689.f0.f0, "g_689.f0.f0", print_hash_value);
    transparent_crc(g_689.f0.f1, "g_689.f0.f1", print_hash_value);
    transparent_crc(g_689.f0.f2, "g_689.f0.f2", print_hash_value);
    transparent_crc(g_689.f0.f3, "g_689.f0.f3", print_hash_value);
    transparent_crc(g_699, "g_699", print_hash_value);
    transparent_crc(g_711, "g_711", print_hash_value);
    for (i = 0; i < 4; i++)
    {
        for (j = 0; j < 6; j++)
        {
            transparent_crc(g_793[i][j].f0.f0, "g_793[i][j].f0.f0", print_hash_value);
            transparent_crc(g_793[i][j].f0.f1, "g_793[i][j].f0.f1", print_hash_value);
            transparent_crc(g_793[i][j].f0.f2, "g_793[i][j].f0.f2", print_hash_value);
            transparent_crc(g_793[i][j].f0.f3, "g_793[i][j].f0.f3", print_hash_value);

        }
    }
    transparent_crc(g_820, "g_820", print_hash_value);
    for (i = 0; i < 3; i++)
    {
        for (j = 0; j < 7; j++)
        {
            transparent_crc(g_821[i][j].f0.f0, "g_821[i][j].f0.f0", print_hash_value);
            transparent_crc(g_821[i][j].f0.f1, "g_821[i][j].f0.f1", print_hash_value);
            transparent_crc(g_821[i][j].f0.f2, "g_821[i][j].f0.f2", print_hash_value);
            transparent_crc(g_821[i][j].f0.f3, "g_821[i][j].f0.f3", print_hash_value);

        }
    }
    transparent_crc(g_1060, "g_1060", print_hash_value);
    transparent_crc(g_1093, "g_1093", print_hash_value);
    transparent_crc(g_1117.f0, "g_1117.f0", print_hash_value);
    transparent_crc(g_1117.f1, "g_1117.f1", print_hash_value);
    transparent_crc(g_1117.f2, "g_1117.f2", print_hash_value);
    transparent_crc(g_1117.f3, "g_1117.f3", print_hash_value);
    transparent_crc(g_1161, "g_1161", print_hash_value);
    transparent_crc(g_1188, "g_1188", print_hash_value);
    for (i = 0; i < 7; i++)
    {
        for (j = 0; j < 1; j++)
        {
            for (k = 0; k < 5; k++)
            {
                transparent_crc(g_1211[i][j][k], "g_1211[i][j][k]", print_hash_value);

            }
        }
    }
    for (i = 0; i < 5; i++)
    {
        for (j = 0; j < 3; j++)
        {
            transparent_crc(g_1265[i][j], "g_1265[i][j]", print_hash_value);

        }
    }
    transparent_crc(g_1329.f0, "g_1329.f0", print_hash_value);
    transparent_crc(g_1329.f1, "g_1329.f1", print_hash_value);
    transparent_crc(g_1329.f2, "g_1329.f2", print_hash_value);
    transparent_crc(g_1329.f3, "g_1329.f3", print_hash_value);
    transparent_crc(g_1342, "g_1342", print_hash_value);
    for (i = 0; i < 4; i++)
    {
        for (j = 0; j < 5; j++)
        {
            transparent_crc(g_1389[i][j].f0, "g_1389[i][j].f0", print_hash_value);
            transparent_crc(g_1389[i][j].f1, "g_1389[i][j].f1", print_hash_value);
            transparent_crc(g_1389[i][j].f2, "g_1389[i][j].f2", print_hash_value);
            transparent_crc(g_1389[i][j].f3, "g_1389[i][j].f3", print_hash_value);

        }
    }
    transparent_crc(g_1636.f0, "g_1636.f0", print_hash_value);
    transparent_crc(g_1636.f1, "g_1636.f1", print_hash_value);
    transparent_crc(g_1636.f2, "g_1636.f2", print_hash_value);
    transparent_crc(g_1636.f3, "g_1636.f3", print_hash_value);
    transparent_crc(g_1655.f0, "g_1655.f0", print_hash_value);
    transparent_crc(g_1655.f1, "g_1655.f1", print_hash_value);
    transparent_crc(g_1655.f2, "g_1655.f2", print_hash_value);
    transparent_crc(g_1655.f3, "g_1655.f3", print_hash_value);
    transparent_crc(g_1891, "g_1891", print_hash_value);
    transparent_crc(g_1892, "g_1892", print_hash_value);
    transparent_crc(g_1893, "g_1893", print_hash_value);
    transparent_crc(g_1894, "g_1894", print_hash_value);
    transparent_crc(g_1895, "g_1895", print_hash_value);
    transparent_crc(g_2028, "g_2028", print_hash_value);
    for (i = 0; i < 1; i++)
    {
        transparent_crc(g_2031[i], "g_2031[i]", print_hash_value);

    }
    transparent_crc(g_2043, "g_2043", print_hash_value);
    transparent_crc(g_2104, "g_2104", print_hash_value);
    transparent_crc(g_2109, "g_2109", print_hash_value);
    transparent_crc(g_2195.f0.f0, "g_2195.f0.f0", print_hash_value);
    transparent_crc(g_2195.f0.f1, "g_2195.f0.f1", print_hash_value);
    transparent_crc(g_2195.f0.f2, "g_2195.f0.f2", print_hash_value);
    transparent_crc(g_2195.f0.f3, "g_2195.f0.f3", print_hash_value);
    for (i = 0; i < 3; i++)
    {
        for (j = 0; j < 4; j++)
        {
            for (k = 0; k < 4; k++)
            {
                transparent_crc(g_2215[i][j][k].f0, "g_2215[i][j][k].f0", print_hash_value);
                transparent_crc(g_2215[i][j][k].f1, "g_2215[i][j][k].f1", print_hash_value);
                transparent_crc(g_2215[i][j][k].f2, "g_2215[i][j][k].f2", print_hash_value);
                transparent_crc(g_2215[i][j][k].f3, "g_2215[i][j][k].f3", print_hash_value);

            }
        }
    }
    for (i = 0; i < 4; i++)
    {
        for (j = 0; j < 4; j++)
        {
            for (k = 0; k < 7; k++)
            {
                transparent_crc(g_2251[i][j][k], "g_2251[i][j][k]", print_hash_value);

            }
        }
    }
    transparent_crc(g_2260, "g_2260", print_hash_value);
    transparent_crc(g_2456, "g_2456", print_hash_value);
    for (i = 0; i < 6; i++)
    {
        transparent_crc(g_2476[i], "g_2476[i]", print_hash_value);

    }
    transparent_crc(g_2559, "g_2559", print_hash_value);
    transparent_crc(g_2653, "g_2653", print_hash_value);
    transparent_crc(g_2689, "g_2689", print_hash_value);
    return (int)(crc32_context ^ 0xFFFFFFFFUL);
}
