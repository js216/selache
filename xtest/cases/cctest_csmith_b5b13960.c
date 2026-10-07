// SPDX-License-Identifier: GPL-3.0
// cctest_csmith_b5b13960.c --- cctest case csmith_b5b13960 (csmith seed 3048290656)
// Copyright (c) 2026 Jakob Kastelic

/* @expect 0xaf1f042e */
/* @exp_ticks 0xc74 */
/* @sim_err 2537 */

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

// Options:   -s 3048290656 -o /tmp/csmith_gen_2lz_hg2m/csmith.c --concise --no-pointers --no-volatiles --no-volatile-pointers --no-bitfields --max-funcs 4 --max-block-size 3 --max-block-depth 3 --max-expr-complexity 5 --max-array-dim 3 --max-array-len-per-dim 5 --max-struct-fields 6 --max-union-fields 4

static long __undefined;


struct S0 {
   uint8_t  f0;
   uint16_t  f1;
   int8_t  f2;
};

union U1 {
   uint64_t  f0;
   uint64_t  f1;
   const uint8_t  f2;
};


static uint64_t g_13 = 18446744073709551614UL;
static struct S0 g_16[2] = {{0x67L,65529UL,0xF3L},{0x67L,65529UL,0xF3L}};
static uint32_t g_32 = 0xDB62B2FAL;
static int64_t g_52 = 0xFAFECEB2CFB11589LL;
static int64_t g_53 = 0xD231D5762CC684CALL;
static int32_t g_56 = 1L;
static uint32_t g_61[3] = {0UL,0UL,0UL};
static union U1 g_67[2][1][3] = {{{{1UL},{1UL},{1UL}}},{{{0x324B7C80BFD7802FLL},{0x324B7C80BFD7802FLL},{0x324B7C80BFD7802FLL}}}};
static struct S0 g_72 = {0xCAL,1UL,0xE1L};
static int8_t g_82 = 1L;
static int8_t g_84[1] = {(-1L)};
static uint64_t g_132 = 18446744073709551615UL;
static uint16_t g_138 = 3UL;



static int32_t  func_1(void);
static int32_t  func_4(struct S0  p_5, uint32_t  p_6);
static int16_t  func_10(int8_t  p_11, int32_t  p_12);
static uint8_t  func_21(const int64_t  p_22, int8_t  p_23, struct S0  p_24, union U1  p_25);




static int32_t  func_1(void)
{ 
    uint8_t l_3 = 0xB8L;
    struct S0 l_7 = {254UL,0x07DFL,7L};
    uint16_t l_157 = 0xD428L;
    l_157 = (~(l_3 != func_4(l_7, ((safe_rshift_func_int16_t_s_u(func_10((l_7.f1 > 247UL), g_13), g_13)) , l_7.f1))));
    return g_84[0];
}



static int32_t  func_4(struct S0  p_5, uint32_t  p_6)
{ 
    uint32_t l_94 = 0x87DF3DEFL;
    uint64_t l_95 = 0x19055545B60A5FB0LL;
    struct S0 l_155 = {0UL,0x6063L,0x58L};
lbl_147:
    if ((g_56 >= (safe_add_func_int64_t_s_s((safe_mul_func_int8_t_s_s((l_95 = (l_94 <= (2UL ^ (0x2198L > 0xFD4BL)))), 0xE8L)), 7UL))))
    { 
        uint8_t l_101 = 249UL;
        int32_t l_131 = 0xE664DD2FL;
        int32_t l_145 = (-1L);
        for (p_6 = 0; (p_6 >= 26); p_6 = safe_add_func_uint64_t_u_u(p_6, 1))
        { 
            uint32_t l_119 = 0xD98765FAL;
            uint16_t l_120[3][5] = {{0UL,0UL,0UL,0UL,0UL},{0UL,0UL,0UL,0UL,0UL},{0UL,0UL,0x1E9FL,0UL,0UL}};
            struct S0 l_122 = {6UL,0x1577L,-3L};
            int32_t l_133 = 0xFA5AF98DL;
            int i, j;
            for (g_13 = 24; (g_13 < 16); --g_13)
            { 
                uint32_t l_100 = 0xEEA40FDBL;
                int32_t l_121 = 0x37F256DAL;
                l_100 ^= g_72.f2;
                l_101 &= g_53;
                l_121 = ((safe_sub_func_int16_t_s_s(g_72.f1, l_101)) ^ (safe_rshift_func_uint16_t_u_s((~(((safe_sub_func_int16_t_s_s(((safe_rshift_func_uint16_t_u_s((((safe_lshift_func_uint16_t_u_s(p_5.f1, 11)) != (safe_add_func_uint8_t_u_u((safe_mul_func_int16_t_s_s((safe_rshift_func_int16_t_s_s(p_6, p_6)), (-1L))), 255UL))) != g_67[1][0][1].f1), 6)) != g_72.f2), l_119)) && l_100) > l_120[1][4])), 8)));
            }
            l_122 = g_72;
            if (p_6)
                goto lbl_147;
            g_56 = (l_133 |= ((safe_sub_func_int32_t_s_s(0x9422B6A9L, ((p_6 >= g_61[2]) , (g_132 ^= ((safe_div_func_uint64_t_u_u(((l_131 ^= (safe_rshift_func_int16_t_s_u((safe_sub_func_int64_t_s_s(g_32, 0xDCBC2B75F9727A2CLL)), l_94))) , g_61[1]), 0x1FBA64A4A936FBACLL)) || 0x1AL))))) <= p_5.f1));
        }
        for (p_6 = 0; (p_6 <= 0); p_6 += 1)
        { 
            int32_t l_146 = (-2L);
            l_146 = (((safe_mod_func_uint64_t_u_u((safe_add_func_int16_t_s_s((g_138 &= g_61[0]), (p_5.f1 = (safe_div_func_uint64_t_u_u(((((safe_rshift_func_uint8_t_u_u((safe_div_func_uint64_t_u_u(g_13, l_145)), 1)) & g_84[0]) <= 0x05509CA3844EF14FLL) , p_5.f2), g_61[1]))))), 18446744073709551614UL)) != g_67[1][0][1].f0) || l_146);
            if (p_5.f2)
                break;
        }
    }
    else
    { 
        return p_5.f0;
    }
    for (p_5.f0 = 0; (p_5.f0 <= 12); p_5.f0 = safe_add_func_int8_t_s_s(p_5.f0, 9))
    { 
        if (p_6)
            break;
    }
    for (g_72.f2 = 0; (g_72.f2 > 5); ++g_72.f2)
    { 
        struct S0 l_156 = {4UL,0x24F5L,-8L};
        l_156 = ((((!0x7EAFC3DEL) != (safe_lshift_func_uint8_t_u_s((p_5.f0 = g_61[1]), 5))) || g_13) , l_155);
    }
    return l_94;
}



static int16_t  func_10(int8_t  p_11, int32_t  p_12)
{ 
    int32_t l_35 = 0x06892764L;
    int16_t l_55 = (-1L);
    uint32_t l_78 = 8UL;
    for (p_12 = 0; (p_12 > (-14)); --p_12)
    { 
        if (p_12)
            break;
    }
    for (p_12 = 1; (p_12 >= 0); p_12 -= 1)
    { 
        union U1 l_30 = {0x058BBE58ED0BD2F2LL};
        uint32_t l_54 = 0x5CD4DCD7L;
        struct S0 l_80 = {0xD3L,65529UL,-8L};
        int32_t l_81 = 0xD6E0D248L;
        int32_t l_89 = 1L;
        int i;
        l_35 &= (((g_13 != ((safe_rshift_func_uint8_t_u_s((safe_lshift_func_uint8_t_u_u(func_21((safe_sub_func_int8_t_s_s((((safe_lshift_func_uint8_t_u_u(0x44L, 2)) ^ 0xDBCABEBF3B8CFF26LL) < g_13), g_13)), p_11, g_16[p_12], l_30), p_12)), p_11)) ^ 0x63L)) || p_12) || p_11);
        if ((((safe_mod_func_int64_t_s_s(p_12, ((safe_mod_func_int16_t_s_s((safe_sub_func_int16_t_s_s(((g_56 |= ((safe_add_func_int32_t_s_s((((g_13 , ((((safe_lshift_func_int8_t_s_u((safe_lshift_func_int16_t_s_u((l_35 & (g_53 = (safe_lshift_func_int16_t_s_s((((g_52 ^= (((safe_sub_func_uint8_t_u_u(g_32, 255UL)) != 0xE7DFL) || g_32)) >= g_16[p_12].f2) ^ 0xB5L), 5)))), 7)), l_54)) && p_11) , l_55) || g_53)) > l_30.f2) ^ g_16[p_12].f0), p_11)) ^ l_54)) , (-7L)), l_55)), l_30.f1)) || 0xEFB4L))) , g_53) >= 6L))
        { 
            int16_t l_62 = 0x7806L;
            g_56 = ((safe_lshift_func_int8_t_s_u(0L, (safe_div_func_uint16_t_u_u((p_11 >= (l_62 = ((((g_61[1] = 0x37L) != 4L) & g_13) & l_55))), p_12)))) || g_56);
            if ((safe_mod_func_int16_t_s_s((safe_mul_func_uint16_t_u_u(((g_67[1][0][1] , (((g_13 != ((safe_lshift_func_uint16_t_u_s(g_61[1], 14)) || (safe_add_func_int16_t_s_s(1L, g_13)))) && (-9L)) , l_55)) == 0UL), l_35)), l_62)))
            { 
                int i;
                g_72 = (g_16[p_12] = g_16[p_12]);
                g_56 = ((safe_mul_func_int8_t_s_s(((((g_72.f1--) >= ((l_35 |= (safe_unary_minus_func_int8_t_s((l_78 , l_55)))) > (((0x3B8AEA20016C6A45LL > g_32) > 65529UL) && p_11))) < g_61[2]) <= g_67[1][0][1].f1), l_55)) > l_54);
            }
            else
            { 
                struct S0 l_79 = {255UL,0UL,-1L};
                l_80 = l_79;
                if (g_72.f1)
                    break;
                if (g_67[1][0][1].f1)
                    continue;
            }
        }
        else
        { 
            int64_t l_83[2];
            uint32_t l_85 = 4294967291UL;
            const struct S0 l_88 = {0x92L,0xDE99L,9L};
            int i;
            for (i = 0; i < 2; i++)
                l_83[i] = 0x2808108B99CB9CEBLL;
            --l_85;
            g_16[0] = l_88;
        }
        l_89 |= (l_81 = ((l_55 , p_12) || ((g_61[1] == p_11) < 0L)));
    }
    return g_67[1][0][1].f1;
}



static uint8_t  func_21(const int64_t  p_22, int8_t  p_23, struct S0  p_24, union U1  p_25)
{ 
    int8_t l_31 = (-1L);
    g_32--;
    return l_31;
}





int test_main(void)
{
    int i, j, k;
    int print_hash_value = 0;

    platform_main_begin();
    crc32_gentab();
    func_1();
    transparent_crc(g_13, "g_13", print_hash_value);
    for (i = 0; i < 2; i++)
    {
        transparent_crc(g_16[i].f0, "g_16[i].f0", print_hash_value);
        transparent_crc(g_16[i].f1, "g_16[i].f1", print_hash_value);
        transparent_crc(g_16[i].f2, "g_16[i].f2", print_hash_value);

    }
    transparent_crc(g_32, "g_32", print_hash_value);
    transparent_crc(g_52, "g_52", print_hash_value);
    transparent_crc(g_53, "g_53", print_hash_value);
    transparent_crc(g_56, "g_56", print_hash_value);
    for (i = 0; i < 3; i++)
    {
        transparent_crc(g_61[i], "g_61[i]", print_hash_value);

    }
    for (i = 0; i < 2; i++)
    {
        for (j = 0; j < 1; j++)
        {
            for (k = 0; k < 3; k++)
            {
                transparent_crc(g_67[i][j][k].f0, "g_67[i][j][k].f0", print_hash_value);
                transparent_crc(g_67[i][j][k].f1, "g_67[i][j][k].f1", print_hash_value);
                transparent_crc(g_67[i][j][k].f2, "g_67[i][j][k].f2", print_hash_value);

            }
        }
    }
    transparent_crc(g_72.f0, "g_72.f0", print_hash_value);
    transparent_crc(g_72.f1, "g_72.f1", print_hash_value);
    transparent_crc(g_72.f2, "g_72.f2", print_hash_value);
    transparent_crc(g_82, "g_82", print_hash_value);
    for (i = 0; i < 1; i++)
    {
        transparent_crc(g_84[i], "g_84[i]", print_hash_value);

    }
    transparent_crc(g_132, "g_132", print_hash_value);
    transparent_crc(g_138, "g_138", print_hash_value);
    return (int)(crc32_context ^ 0xFFFFFFFFUL);
}
