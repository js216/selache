// SPDX-License-Identifier: GPL-3.0
// cctest_csmith_e3ddeb53.c --- cctest case csmith_e3ddeb53 (csmith seed 3822971731)
// Copyright (c) 2026 Jakob Kastelic

/* @expect 0x988088f6 */
/* @exp_ticks 0x17d6 */
/* @sim_err 3700 */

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

// Options:   -s 3822971731 -o /tmp/csmith_gen_6ox5vew_/csmith.c --concise --no-pointers --no-volatiles --no-volatile-pointers --no-bitfields --max-funcs 4 --max-block-size 3 --max-block-depth 3 --max-expr-complexity 5 --max-array-dim 3 --max-array-len-per-dim 5 --max-struct-fields 6 --max-union-fields 4

static long __undefined;


struct S0 {
   uint64_t  f0;
   int8_t  f1;
   uint16_t  f2;
};

union U1 {
   const int8_t  f0;
   int8_t  f1;
};


static union U1 g_9 = {0x54L};
static uint8_t g_13[2][4][4] = {{{253UL,253UL,253UL,253UL},{253UL,253UL,253UL,253UL},{253UL,253UL,253UL,253UL},{253UL,253UL,253UL,253UL}},{{253UL,253UL,253UL,253UL},{253UL,253UL,253UL,253UL},{253UL,253UL,253UL,253UL},{253UL,253UL,253UL,253UL}}};
static int64_t g_19[4][3][4] = {{{0x312EF314D41BD43DLL,(-10L),(-10L),0x312EF314D41BD43DLL},{0x3E018EBDB88DCFD8LL,(-10L),9L,(-10L)},{(-10L),0xFC1F7B400765E4BCLL,9L,9L}},{{0x3E018EBDB88DCFD8LL,0x3E018EBDB88DCFD8LL,0x312EF314D41BD43DLL,0xFC1F7B400765E4BCLL},{9L,0x3E018EBDB88DCFD8LL,9L,0x312EF314D41BD43DLL},{9L,0x312EF314D41BD43DLL,0x312EF314D41BD43DLL,9L}},{{(-10L),0x312EF314D41BD43DLL,0xFC1F7B400765E4BCLL,0x312EF314D41BD43DLL},{0x312EF314D41BD43DLL,0x3E018EBDB88DCFD8LL,0xFC1F7B400765E4BCLL,0xFC1F7B400765E4BCLL},{(-10L),(-10L),0x312EF314D41BD43DLL,0xFC1F7B400765E4BCLL}},{{9L,0x3E018EBDB88DCFD8LL,9L,0x312EF314D41BD43DLL},{9L,0x312EF314D41BD43DLL,0x312EF314D41BD43DLL,9L},{(-10L),0x312EF314D41BD43DLL,0xFC1F7B400765E4BCLL,0x312EF314D41BD43DLL}}};
static int64_t g_44[2] = {0x332E49D2A59A03C9LL,0x332E49D2A59A03C9LL};
static int16_t g_49[1][1] = {{0L}};
static uint32_t g_54 = 0UL;
static struct S0 g_61[4][2][1] = {{{{1UL,-1L,65529UL}},{{0x6F54E6A7687144B0LL,-2L,0x7E1BL}}},{{{1UL,-1L,65529UL}},{{0x6F54E6A7687144B0LL,-2L,0x7E1BL}}},{{{1UL,-1L,65529UL}},{{0x6F54E6A7687144B0LL,-2L,0x7E1BL}}},{{{1UL,-1L,65529UL}},{{0x6F54E6A7687144B0LL,-2L,0x7E1BL}}}};
static int8_t g_63 = 0xD6L;
static uint32_t g_77 = 4294967292UL;
static uint16_t g_89 = 0x7B85L;
static int8_t g_90 = 0x4AL;
static uint8_t g_102 = 0x81L;
static int64_t g_103 = (-1L);
static uint8_t g_104 = 0x9DL;
static int16_t g_108[2][4][4] = {{{9L,1L,0x1B73L,1L},{1L,0xC20DL,0x1B73L,0x1B73L},{9L,9L,1L,0x1B73L},{0xD815L,0xC20DL,0xD815L,1L}},{{0xD815L,1L,1L,0xD815L},{9L,1L,0x1B73L,1L},{1L,0xC20DL,0x1B73L,0x1B73L},{9L,9L,1L,0x1B73L}}};
static uint8_t g_109 = 0x05L;



static int64_t  func_1(void);
static int64_t  func_4(union U1  p_5, uint32_t  p_6, const uint64_t  p_7, uint32_t  p_8);
static int32_t  func_32(const uint8_t  p_33, const int8_t  p_34, const int32_t  p_35, uint8_t  p_36);
static union U1  func_37(int16_t  p_38);




static int64_t  func_1(void)
{ 
    uint32_t l_10[2][4][2] = {{{0x1813F1A0L,4294967287UL},{4294967290UL,4294967287UL},{0x1813F1A0L,4294967290UL},{4294967287UL,4294967287UL}},{{4294967287UL,4294967290UL},{0x1813F1A0L,4294967287UL},{4294967290UL,4294967287UL},{0x1813F1A0L,4294967290UL}}};
    int32_t l_28[1];
    uint8_t l_29 = 255UL;
    uint32_t l_64 = 1UL;
    uint64_t l_74 = 1UL;
    int i, j, k;
    for (i = 0; i < 1; i++)
        l_28[i] = 0xD3380D42L;
    if ((safe_add_func_int64_t_s_s(func_4(g_9, l_10[0][2][1], (safe_sub_func_int16_t_s_s((((l_10[0][2][1] ^ (g_9.f1 == l_10[0][2][1])) || l_10[0][2][1]) ^ (-1L)), 0xC92EL)), g_9.f0), l_10[0][2][1])))
    { 
        union U1 l_23 = {1L};
        int32_t l_67 = 0xF1061642L;
        struct S0 l_107 = {9UL,0x24L,1UL};
        if (((safe_div_func_int32_t_s_s(func_4(l_23, (safe_sub_func_int16_t_s_s((((l_29 &= ((safe_add_func_uint64_t_u_u((g_9.f1 >= (l_28[0] = func_4(g_9, g_13[0][0][2], l_23.f1, l_23.f1))), 0x02C199447610B5C7LL)) <= 0UL)) != (-2L)) || g_13[0][0][2]), 0L)), g_9.f0, g_9.f1), l_10[0][2][1])) , g_19[2][0][1]))
        { 
            const int8_t l_52 = 0xE8L;
lbl_78:
            for (g_9.f1 = 8; (g_9.f1 != 8); g_9.f1 = safe_add_func_uint16_t_u_u(g_9.f1, 6))
            { 
                l_64 |= func_32(g_13[0][3][1], (func_37(((safe_mul_func_int16_t_s_s(g_19[1][0][1], ((0x9CL != (!((g_44[0] = ((((((safe_mul_func_int16_t_s_s((((l_23.f1 , g_19[0][2][3]) & l_28[0]) & g_13[1][3][0]), 1UL)) && l_28[0]) == g_19[3][1][3]) == g_13[0][2][0]) && 0xCF114091L) < g_19[0][2][3])) < 0x60L))) != g_19[3][1][0]))) , l_10[1][2][0])) , 0x73L), l_52, l_10[0][2][1]);
            }
            for (g_63 = 0; (g_63 == 3); g_63++)
            { 
                g_77 = ((l_67 |= l_29) && (safe_lshift_func_uint8_t_u_u((g_19[0][0][3] < (safe_lshift_func_int16_t_s_s((safe_lshift_func_uint8_t_u_u((l_74 || (g_13[0][1][1] = (safe_mod_func_int32_t_s_s(((g_13[0][0][1] < l_23.f0) != 1UL), l_74)))), 2)), 9))), g_49[0][0])));
                if (l_67)
                    goto lbl_78;
                if (g_13[0][0][2])
                    continue;
            }
            g_90 = (g_89 |= (safe_rshift_func_int8_t_s_u(7L, (((((safe_div_func_uint32_t_u_u((safe_lshift_func_int16_t_s_u((((safe_div_func_int16_t_s_s(g_19[0][2][3], (l_28[0] = (g_49[0][0] = (safe_sub_func_uint16_t_u_u((g_61[2][0][0].f0 , (l_67 >= g_19[2][0][2])), 2L)))))) != l_23.f0) || l_28[0]), 0)), g_61[2][0][0].f0)) && 0x6EL) != 253UL) && l_23.f1) & 1L))));
        }
        else
        { 
            int64_t l_99[3];
            int i;
            for (i = 0; i < 3; i++)
                l_99[i] = 0L;
            for (l_74 = 0; (l_74 >= 38); l_74 = safe_add_func_int8_t_s_s(l_74, 7))
            { 
                int32_t l_100 = 0xB28E0625L;
                uint64_t l_101[2][3][2] = {{{0x64D21BD337155FAFLL,0x64D21BD337155FAFLL},{0x64D21BD337155FAFLL,0x64D21BD337155FAFLL},{0x64D21BD337155FAFLL,0x64D21BD337155FAFLL}},{{0x64D21BD337155FAFLL,0x64D21BD337155FAFLL},{0x64D21BD337155FAFLL,0x64D21BD337155FAFLL},{0x64D21BD337155FAFLL,0x64D21BD337155FAFLL}}};
                int i, j, k;
                g_102 |= (safe_mod_func_uint64_t_u_u(18446744073709551613UL, (((safe_mod_func_int32_t_s_s((safe_lshift_func_uint8_t_u_s((g_9 , l_99[0]), ((((9L != g_9.f0) || l_23.f0) <= 18446744073709551612UL) == l_100))), g_9.f0)) && g_13[0][0][2]) , l_101[0][0][0])));
                g_104++;
                if (g_61[2][0][0].f1)
                    continue;
            }
            for (l_74 = 0; (l_74 <= 1); l_74 += 1)
            { 
                int i;
                g_61[2][0][0] = l_107;
                return g_44[l_74];
            }
        }
    }
    else
    { 
        return g_63;
    }
    g_108[1][1][2] = g_102;
    g_109++;
    return g_19[0][2][3];
}



static int64_t  func_4(union U1  p_5, uint32_t  p_6, const uint64_t  p_7, uint32_t  p_8)
{ 
    int64_t l_20 = (-9L);
lbl_16:
    g_13[0][0][2] = g_9.f1;
    for (p_6 = (-5); (p_6 == 6); p_6++)
    { 
        if (p_6)
            goto lbl_16;
        g_19[0][2][3] = (safe_lshift_func_int16_t_s_u((p_7 | 0x6AA1C33C017F215ALL), 0));
    }
    return l_20;
}



static int32_t  func_32(const uint8_t  p_33, const int8_t  p_34, const int32_t  p_35, uint8_t  p_36)
{ 
    uint16_t l_53[3][5] = {{0xF905L,0xF905L,65535UL,0xF905L,0xF905L},{3UL,1UL,3UL,3UL,1UL},{0xF905L,0x6059L,0x6059L,0xF905L,0x6059L}};
    int32_t l_62 = 0x448C3647L;
    int i, j;
    g_54 = l_53[2][4];
    g_63 = ((g_49[0][0] , (safe_mul_func_uint8_t_u_u((((l_62 = (((safe_sub_func_uint8_t_u_u((p_36 , l_53[0][2]), (((safe_add_func_uint16_t_u_u(1UL, l_53[2][3])) , g_61[2][0][0]) , 1UL))) <= g_49[0][0]) ^ p_35)) >= 0xDBFDL) || g_19[1][2][3]), 0x2EL))) == g_61[2][0][0].f0);
    return p_34;
}



static union U1  func_37(int16_t  p_38)
{ 
    union U1 l_51 = {0xD5L};
lbl_50:
    for (p_38 = 2; (p_38 >= 0); p_38 -= 1)
    { 
        return g_9;
    }
    for (p_38 = 0; (p_38 <= (-16)); p_38 = safe_sub_func_uint64_t_u_u(p_38, 2))
    { 
        int8_t l_48 = 0xADL;
        g_49[0][0] ^= (!(l_48 = g_9.f1));
        if (g_9.f0)
            goto lbl_50;
    }
    return l_51;
}





int test_main(void)
{
    int i, j, k;
    int print_hash_value = 0;

    platform_main_begin();
    crc32_gentab();
    func_1();
    transparent_crc(g_9.f0, "g_9.f0", print_hash_value);
    transparent_crc(g_9.f1, "g_9.f1", print_hash_value);
    for (i = 0; i < 2; i++)
    {
        for (j = 0; j < 4; j++)
        {
            for (k = 0; k < 4; k++)
            {
                transparent_crc(g_13[i][j][k], "g_13[i][j][k]", print_hash_value);

            }
        }
    }
    for (i = 0; i < 4; i++)
    {
        for (j = 0; j < 3; j++)
        {
            for (k = 0; k < 4; k++)
            {
                transparent_crc(g_19[i][j][k], "g_19[i][j][k]", print_hash_value);

            }
        }
    }
    for (i = 0; i < 2; i++)
    {
        transparent_crc(g_44[i], "g_44[i]", print_hash_value);

    }
    for (i = 0; i < 1; i++)
    {
        for (j = 0; j < 1; j++)
        {
            transparent_crc(g_49[i][j], "g_49[i][j]", print_hash_value);

        }
    }
    transparent_crc(g_54, "g_54", print_hash_value);
    for (i = 0; i < 4; i++)
    {
        for (j = 0; j < 2; j++)
        {
            for (k = 0; k < 1; k++)
            {
                transparent_crc(g_61[i][j][k].f0, "g_61[i][j][k].f0", print_hash_value);
                transparent_crc(g_61[i][j][k].f1, "g_61[i][j][k].f1", print_hash_value);
                transparent_crc(g_61[i][j][k].f2, "g_61[i][j][k].f2", print_hash_value);

            }
        }
    }
    transparent_crc(g_63, "g_63", print_hash_value);
    transparent_crc(g_77, "g_77", print_hash_value);
    transparent_crc(g_89, "g_89", print_hash_value);
    transparent_crc(g_90, "g_90", print_hash_value);
    transparent_crc(g_102, "g_102", print_hash_value);
    transparent_crc(g_103, "g_103", print_hash_value);
    transparent_crc(g_104, "g_104", print_hash_value);
    for (i = 0; i < 2; i++)
    {
        for (j = 0; j < 4; j++)
        {
            for (k = 0; k < 4; k++)
            {
                transparent_crc(g_108[i][j][k], "g_108[i][j][k]", print_hash_value);

            }
        }
    }
    transparent_crc(g_109, "g_109", print_hash_value);
    return (int)(crc32_context ^ 0xFFFFFFFFUL);
}
