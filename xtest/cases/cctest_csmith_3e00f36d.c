// SPDX-License-Identifier: GPL-3.0
// cctest_csmith_3e00f36d.c --- cctest case csmith_3e00f36d (csmith seed 1040249709)
// Copyright (c) 2026 Jakob Kastelic

/* @expect 0x8ec54252 */
/* @exp_ticks 0x16fd */
/* @sim_err 3620 */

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

// Options:   -s 1040249709 -o /tmp/csmith_gen_m9xtm9yu/csmith.c --concise --no-pointers --no-volatiles --no-volatile-pointers --no-bitfields --max-funcs 4 --max-block-size 3 --max-block-depth 3 --max-expr-complexity 5 --max-array-dim 3 --max-array-len-per-dim 5 --max-struct-fields 6 --max-union-fields 4

static long __undefined;


struct S0 {
   uint8_t  f0;
   const int32_t  f1;
   uint32_t  f2;
   const int64_t  f3;
   int64_t  f4;
   const int8_t  f5;
};

union U1 {
   const int8_t  f0;
};


static int32_t g_2 = 0x0E60F951L;
static int32_t g_5 = 0x48708EF6L;
static int32_t g_35 = 1L;
static uint16_t g_40 = 65535UL;
static struct S0 g_45 = {0UL,-5L,4294967292UL,-1L,9L,1L};
static int32_t g_48 = (-1L);
static uint8_t g_56[5] = {4UL,4UL,4UL,4UL,4UL};
static uint32_t g_61 = 0x53370C16L;
static uint16_t g_79 = 0x0508L;
static int64_t g_82 = 8L;
static uint32_t g_97 = 0xF5A0A6BDL;
static int16_t g_108 = 0x3473L;
static int32_t g_111 = 0xDD96C0B5L;
static uint32_t g_112 = 1UL;
static uint64_t g_145[5][3] = {{18446744073709551607UL,0xFEAD6BFE3AE0F9FDLL,18446744073709551608UL},{0x8F82D9EA51855DDALL,0UL,0x8F82D9EA51855DDALL},{0x8F82D9EA51855DDALL,18446744073709551607UL,0UL},{18446744073709551607UL,0x8F82D9EA51855DDALL,0x8F82D9EA51855DDALL},{0UL,0x8F82D9EA51855DDALL,18446744073709551608UL}};
static uint64_t g_153 = 0xAAC493E54A6601A5LL;
static uint32_t g_155[5] = {18446744073709551615UL,18446744073709551615UL,18446744073709551615UL,18446744073709551615UL,18446744073709551615UL};
static uint8_t g_194 = 253UL;
static int32_t g_318 = 8L;
static int32_t g_350[2][5] = {{0x2C0B2767L,0x2C0B2767L,0x2C0B2767L,0x2C0B2767L,0x2C0B2767L},{0x2C0B2767L,0x2C0B2767L,0x2C0B2767L,0x2C0B2767L,0x2C0B2767L}};
static uint32_t g_360[5][5][4] = {{{18446744073709551612UL,0x8DAA2104L,0x8B28CE60L,0x8DAA2104L},{18446744073709551612UL,3UL,6UL,4UL},{18446744073709551612UL,8UL,0x8B28CE60L,8UL},{18446744073709551612UL,4UL,6UL,3UL},{18446744073709551612UL,0x8DAA2104L,0x8B28CE60L,0x8DAA2104L}},{{18446744073709551612UL,3UL,6UL,4UL},{18446744073709551612UL,8UL,0x8B28CE60L,8UL},{18446744073709551612UL,4UL,6UL,3UL},{18446744073709551612UL,0x8DAA2104L,0x8B28CE60L,0x8DAA2104L},{18446744073709551612UL,3UL,6UL,4UL}},{{18446744073709551612UL,8UL,0x8B28CE60L,8UL},{18446744073709551612UL,4UL,6UL,3UL},{18446744073709551612UL,0x8DAA2104L,0x8B28CE60L,0x8DAA2104L},{18446744073709551612UL,3UL,6UL,4UL},{18446744073709551612UL,8UL,0x8B28CE60L,8UL}},{{18446744073709551612UL,4UL,6UL,3UL},{18446744073709551612UL,0x8DAA2104L,0x8B28CE60L,0x8DAA2104L},{18446744073709551612UL,3UL,6UL,4UL},{18446744073709551612UL,8UL,0x8B28CE60L,8UL},{18446744073709551612UL,4UL,6UL,3UL}},{{18446744073709551612UL,0x8DAA2104L,0x8B28CE60L,0x8DAA2104L},{18446744073709551612UL,3UL,6UL,4UL},{18446744073709551612UL,8UL,0x8B28CE60L,8UL},{18446744073709551612UL,4UL,6UL,3UL},{18446744073709551612UL,0x8DAA2104L,0x8B28CE60L,0x8DAA2104L}}};
static int8_t g_458 = (-7L);
static union U1 g_463[4] = {{-5L},{-5L},{-5L},{-5L}};



static uint8_t  func_1(void);
static int64_t  func_19(int16_t  p_20, int16_t  p_21, int64_t  p_22);
static const uint64_t  func_29(uint32_t  p_30);
static int16_t  func_43(struct S0  p_44);




static uint8_t  func_1(void)
{ 
    int32_t l_18 = 0x6A3735B2L;
    int32_t l_374 = 0xD85EDA7BL;
    int32_t l_388 = 0x18083A38L;
    const int8_t l_457 = (-1L);
    int32_t l_460 = 0x026D05DBL;
    uint32_t l_464 = 0x8E7AE02EL;
    const int32_t l_465 = 8L;
    for (g_2 = 4; (g_2 >= 29); g_2 = safe_add_func_uint8_t_u_u(g_2, 1))
    { 
        int16_t l_23 = 0x76E5L;
        int32_t l_372 = 0xDE73CA45L;
        for (g_5 = 22; (g_5 != 22); g_5 = safe_add_func_int8_t_s_s(g_5, 8))
        { 
            uint64_t l_24[3][4] = {{0x6CC9CA3191B4956ELL,0UL,0x6CC9CA3191B4956ELL,0UL},{0x6CC9CA3191B4956ELL,0UL,0x6CC9CA3191B4956ELL,0UL},{0x6CC9CA3191B4956ELL,0UL,0x6CC9CA3191B4956ELL,0UL}};
            int32_t l_363[1][4][4] = {{{(-7L),1L,1L,(-4L)},{(-7L),1L,(-7L),0L},{1L,(-4L),0L,0L},{1L,1L,0xD4A61B79L,(-4L)}}};
            int64_t l_373 = 0xABF0A7AF316F5AD8LL;
            int i, j, k;
            l_363[0][2][0] = (safe_rshift_func_uint16_t_u_u(((safe_add_func_int32_t_s_s(((safe_mod_func_uint16_t_u_u((safe_mod_func_int64_t_s_s((safe_rshift_func_int8_t_s_u(l_18, g_5)), func_19(l_23, l_24[0][0], l_23))), g_194)) , l_18), 5UL)) , l_18), 10));
            l_374 ^= (((l_23 ^ ((safe_div_func_uint8_t_u_u((((((g_153 = (safe_add_func_int32_t_s_s(l_24[0][0], 0x98A2A8A8L))) ^ (((safe_lshift_func_uint16_t_u_s((l_372 = (safe_lshift_func_int8_t_s_s(g_45.f4, g_350[1][4]))), l_373)) , l_18) >= 1L)) , l_372) || l_24[2][1]) < l_373), g_194)) & g_2)) , g_112) == 1L);
        }
    }
    if (g_155[2])
    { 
        int32_t l_382[5][4][1] = {{{0xCD77756CL},{(-1L)},{0xCD77756CL},{(-1L)}},{{0xCD77756CL},{(-1L)},{0xCD77756CL},{(-1L)}},{{0xCD77756CL},{(-1L)},{0xCD77756CL},{(-1L)}},{{0xCD77756CL},{(-1L)},{0xCD77756CL},{(-1L)}},{{0xCD77756CL},{(-1L)},{0xCD77756CL},{(-1L)}}};
        int i, j, k;
        g_48 |= (safe_add_func_uint64_t_u_u(18446744073709551615UL, (safe_div_func_int32_t_s_s(((((!l_382[1][1][0]) || (((!l_374) != (safe_lshift_func_uint8_t_u_s((g_194 = (((l_388 = (safe_lshift_func_int16_t_s_s(0x2569L, 11))) == g_155[2]) , l_18)), g_82))) <= 0xE54DL)) != 0x3FL) ^ g_45.f2), 0xB5D82D40L))));
        for (g_97 = 0; (g_97 != 23); g_97++)
        { 
            int8_t l_398[4] = {(-7L),(-7L),(-7L),(-7L)};
            int i;
            if (l_382[4][0][0])
            { 
                struct S0 l_397[3][3][3] = {{{{0UL,0x965F758BL,4294967289UL,0xAF5FAFC0084AF5CDLL,0x96B38B31F9E2EB27LL,0L},{0UL,0x965F758BL,4294967289UL,0xAF5FAFC0084AF5CDLL,0x96B38B31F9E2EB27LL,0L},{0UL,0x965F758BL,4294967289UL,0xAF5FAFC0084AF5CDLL,0x96B38B31F9E2EB27LL,0L}},{{0xFCL,5L,1UL,0x8C9D4E104320FEFALL,1L,0x12L},{0xFCL,5L,1UL,0x8C9D4E104320FEFALL,1L,0x12L},{0xFCL,5L,1UL,0x8C9D4E104320FEFALL,1L,0x12L}},{{0UL,0x965F758BL,4294967289UL,0xAF5FAFC0084AF5CDLL,0x96B38B31F9E2EB27LL,0L},{0UL,0x965F758BL,4294967289UL,0xAF5FAFC0084AF5CDLL,0x96B38B31F9E2EB27LL,0L},{0UL,0x965F758BL,4294967289UL,0xAF5FAFC0084AF5CDLL,0x96B38B31F9E2EB27LL,0L}}},{{{0xFCL,5L,1UL,0x8C9D4E104320FEFALL,1L,0x12L},{0xFCL,5L,1UL,0x8C9D4E104320FEFALL,1L,0x12L},{0xFCL,5L,1UL,0x8C9D4E104320FEFALL,1L,0x12L}},{{0UL,0x965F758BL,4294967289UL,0xAF5FAFC0084AF5CDLL,0x96B38B31F9E2EB27LL,0L},{0UL,0x965F758BL,4294967289UL,0xAF5FAFC0084AF5CDLL,0x96B38B31F9E2EB27LL,0L},{0UL,0x965F758BL,4294967289UL,0xAF5FAFC0084AF5CDLL,0x96B38B31F9E2EB27LL,0L}},{{0xFCL,5L,1UL,0x8C9D4E104320FEFALL,1L,0x12L},{0xFCL,5L,1UL,0x8C9D4E104320FEFALL,1L,0x12L},{0xFCL,5L,1UL,0x8C9D4E104320FEFALL,1L,0x12L}}},{{{0UL,0x965F758BL,4294967289UL,0xAF5FAFC0084AF5CDLL,0x96B38B31F9E2EB27LL,0L},{0UL,0x965F758BL,4294967289UL,0xAF5FAFC0084AF5CDLL,0x96B38B31F9E2EB27LL,0L},{0UL,0x965F758BL,4294967289UL,0xAF5FAFC0084AF5CDLL,0x96B38B31F9E2EB27LL,0L}},{{0xFCL,5L,1UL,0x8C9D4E104320FEFALL,1L,0x12L},{0xFCL,5L,1UL,0x8C9D4E104320FEFALL,1L,0x12L},{0xFCL,5L,1UL,0x8C9D4E104320FEFALL,1L,0x12L}},{{0UL,0x965F758BL,4294967289UL,0xAF5FAFC0084AF5CDLL,0x96B38B31F9E2EB27LL,0L},{0UL,0x965F758BL,4294967289UL,0xAF5FAFC0084AF5CDLL,0x96B38B31F9E2EB27LL,0L},{0UL,0x965F758BL,4294967289UL,0xAF5FAFC0084AF5CDLL,0x96B38B31F9E2EB27LL,0L}}}};
                int32_t l_403[3];
                int i, j, k;
                for (i = 0; i < 3; i++)
                    l_403[i] = 1L;
                g_2 = (safe_sub_func_uint8_t_u_u((l_388 <= ((safe_mul_func_uint16_t_u_u(0xCFA7L, (((((safe_mul_func_uint16_t_u_u(((g_45 , l_397[0][2][2]) , 1UL), 0xE2BBL)) & g_40) == g_45.f4) & 0xF3L) != l_398[3]))) & 0x1A89DACEL)), g_45.f1));
                l_403[0] |= ((6L != l_388) > (g_61 |= (safe_div_func_int16_t_s_s((l_388 < (safe_mod_func_int64_t_s_s((g_45.f4 = ((l_398[3] ^ l_382[2][0][0]) | 0x723C2D5CF314CD60LL)), 0x928183C4D56DDB92LL))), 9L))));
            }
            else
            { 
                g_5 = (g_350[1][3] = (-5L));
                if (g_360[4][2][2])
                    continue;
            }
            for (g_61 = 0; (g_61 <= 40); g_61 = safe_add_func_uint32_t_u_u(g_61, 7))
            { 
                uint32_t l_406 = 3UL;
                return l_406;
            }
            for (l_374 = 4; (l_374 >= 0); l_374 -= 1)
            { 
                int i;
                if (g_56[l_374])
                    break;
            }
        }
    }
    else
    { 
        int16_t l_421 = 4L;
        int32_t l_429 = (-4L);
        int8_t l_430 = 0L;
        int32_t l_431 = 0xE41B89A6L;
        int32_t l_455 = 0x5B0812FAL;
        int32_t l_456 = (-10L);
        int32_t l_459 = 9L;
        l_431 = (safe_mul_func_uint16_t_u_u((safe_div_func_int64_t_s_s((l_430 = (safe_sub_func_uint32_t_u_u((safe_add_func_int8_t_s_s((~l_388), (safe_rshift_func_uint8_t_u_u((+(safe_mod_func_uint64_t_u_u(l_421, (safe_mod_func_uint32_t_u_u((l_429 = ((((l_421 | (safe_mod_func_int32_t_s_s((((~(safe_unary_minus_func_uint64_t_u(((~18446744073709551607UL) & 0x5928L)))) <= 0xCB9D765CL) , g_194), 0x270CDB3FL))) ^ g_48) == g_155[0]) >= g_45.f3)), 0x361E43FCL))))), 4)))), g_45.f0))), 18446744073709551611UL)), g_45.f4));
        l_460 = (((safe_mod_func_uint16_t_u_u(((safe_unary_minus_func_int32_t_s((l_388 = (safe_mul_func_int16_t_s_s((g_40 , (g_108 = (l_374 = ((safe_rshift_func_int8_t_s_u((g_458 = (safe_mul_func_int16_t_s_s((l_456 &= (((((((0UL | (g_45.f4 &= (safe_div_func_uint8_t_u_u((safe_add_func_int16_t_s_s((safe_add_func_int16_t_s_s((safe_rshift_func_uint16_t_u_s((safe_rshift_func_int16_t_s_u((safe_div_func_uint32_t_u_u(((safe_mul_func_int8_t_s_s((((4294967294UL <= 0UL) , 0x0C4FL) ^ 8UL), g_45.f2)) != 1UL), g_108)), 9)), 11)), l_374)), 5UL)), 0x0CL)))) , 1UL) , l_431) | g_153) < l_455) == l_429) | 0x52L)), l_457))), 7)) && g_82)))), l_388))))) > g_155[0]), l_459)) , l_430) < g_112);
    }
    if ((l_388 || (safe_rshift_func_uint16_t_u_u((((l_460 = ((l_460 ^ (l_388 = (g_463[0] , (((g_5 & 255UL) != g_35) | 0x08D7L)))) == l_18)) == l_464) && 0x26B3C81DL), l_465))))
    { 
        uint64_t l_476 = 0xC5190CC3448BB72DLL;
        uint8_t l_479 = 0xD1L;
        for (g_61 = 15; (g_61 < 50); ++g_61)
        { 
            int16_t l_480 = 0x099BL;
            uint8_t l_483 = 0x26L;
            int32_t l_484 = (-1L);
            for (l_18 = 0; l_18 < 5; l_18 += 1)
            {
                for (g_2 = 0; g_2 < 5; g_2 += 1)
                {
                    for (g_45.f2 = 0; g_45.f2 < 4; g_45.f2 += 1)
                    {
                        g_360[l_18][g_2][g_45.f2] = 0xE4E84F6DL;
                    }
                }
            }
            l_480 = ((((safe_mul_func_uint8_t_u_u((l_374 && (safe_lshift_func_int16_t_s_u((safe_mod_func_int64_t_s_s(((((safe_div_func_int16_t_s_s(l_476, l_476)) > ((safe_sub_func_int64_t_s_s(((0xB8E7L ^ g_61) , g_463[0].f0), l_479)) , l_388)) & l_465) != g_153), l_464)), 1))), g_79)) && g_155[1]) >= g_61) <= l_479);
            l_484 &= ((l_483 = (safe_div_func_int8_t_s_s((g_458 ^= g_45.f1), 251UL))) || ((g_350[1][3] || (g_145[1][2] &= (g_82 | l_483))) , l_476));
        }
    }
    else
    { 
        uint8_t l_485 = 0UL;
        l_485--;
    }
    return g_360[3][4][2];
}



static int64_t  func_19(int16_t  p_20, int16_t  p_21, int64_t  p_22)
{ 
    int64_t l_33 = 0L;
    int32_t l_197 = 0xFA75C307L;
    int16_t l_216 = (-1L);
    int32_t l_256 = 0x7124CF96L;
    int32_t l_273 = (-1L);
    uint16_t l_315 = 5UL;
    uint16_t l_334 = 1UL;
    uint16_t l_344 = 65526UL;
    int32_t l_352[5] = {1L,1L,1L,1L,1L};
    int i;
    if ((safe_rshift_func_int8_t_s_u((safe_rshift_func_int8_t_s_s((func_29(((safe_sub_func_int8_t_s_s(g_2, l_33)) , p_20)) != g_5), 3)), g_5)))
    { 
        int32_t l_195 = 0xFEE22BCDL;
        const uint16_t l_196[3][2][1] = {{{0x2B36L},{0x2B36L}},{{0x2B36L},{0x2B36L}},{{0x2B36L},{0x2B36L}}};
        int32_t l_201 = 0x7C546E72L;
        int i, j, k;
        if (g_5)
        { 
            uint64_t l_198 = 0xF8528BDE8087EC75LL;
            l_197 = func_29(((safe_sub_func_int16_t_s_s(((l_195 |= func_29(((safe_lshift_func_uint16_t_u_s((g_2 ^ ((g_40 &= 0x2378L) < (safe_mul_func_int16_t_s_s(0L, (func_43(g_45) == p_21))))), l_33)) & g_194))) > g_153), l_196[2][0][0])) , p_20));
            l_198 ^= g_56[3];
            for (g_40 = 1; (g_40 <= 4); g_40 += 1)
            { 
                int i;
                l_201 ^= ((safe_rshift_func_uint16_t_u_s(0xC89FL, 2)) | (((g_56[g_40] , (0x0767L >= g_56[g_40])) <= p_20) , l_196[2][0][0]));
            }
        }
        else
        { 
            int64_t l_208 = (-5L);
            if (p_20)
            { 
                return l_196[0][1][0];
            }
            else
            { 
                l_197 = (safe_add_func_int32_t_s_s((safe_lshift_func_uint16_t_u_s(p_21, p_20)), ((safe_sub_func_uint64_t_u_u(l_33, 18446744073709551610UL)) | 0x419D48E565183DF7LL)));
                return l_208;
            }
        }
        if (((1UL != (safe_sub_func_uint64_t_u_u((l_195 & (p_20 != ((safe_div_func_uint16_t_u_u((safe_sub_func_int8_t_s_s((l_201 = (((!(0L == p_20)) == p_22) , p_21)), l_196[0][0][0])), l_216)) >= g_45.f0))), l_33))) < 246UL))
        { 
            int32_t l_219 = (-1L);
            for (g_45.f0 = 27; (g_45.f0 > 52); g_45.f0 = safe_add_func_uint64_t_u_u(g_45.f0, 9))
            { 
                l_219 = (-1L);
                return l_216;
            }
        }
        else
        { 
            int32_t l_232 = 0x4EE24118L;
            int32_t l_247[4];
            int i;
            for (i = 0; i < 4; i++)
                l_247[i] = 1L;
            if ((l_201 = ((g_48 = ((safe_mul_func_int16_t_s_s(g_56[2], ((safe_lshift_func_int8_t_s_u((safe_sub_func_uint64_t_u_u((safe_mod_func_int64_t_s_s(8L, (safe_mod_func_int64_t_s_s((((safe_rshift_func_int16_t_s_u(l_216, 11)) <= 0UL) == 0L), 2L)))), 0L)), g_45.f3)) & l_232))) < g_45.f0)) || g_45.f3)))
            { 
                int64_t l_237 = 1L;
                l_247[3] ^= ((p_22 |= (safe_mod_func_uint16_t_u_u((((safe_add_func_uint32_t_u_u(l_237, (!(safe_add_func_uint64_t_u_u((safe_mul_func_int8_t_s_s((-1L), (safe_sub_func_int16_t_s_s(((p_21 ^ (0UL && (-4L))) >= (-1L)), l_195)))), (-1L)))))) <= l_196[0][1][0]) , g_48), 0x8700L))) != l_196[2][0][0]);
            }
            else
            { 
                g_48 ^= (-6L);
                l_256 |= ((safe_mul_func_uint16_t_u_u((safe_mul_func_int8_t_s_s(((l_197 |= ((safe_mul_func_uint16_t_u_u(0x1F1BL, (g_40 &= (((0xCE16L && 0xC5ACL) , (l_201 = (safe_lshift_func_int8_t_s_s(g_155[4], p_21)))) < 0UL)))) , l_196[2][0][0])) && g_155[1]), p_22)), 6UL)) ^ g_2);
            }
        }
        l_273 &= (safe_add_func_uint32_t_u_u((l_216 > ((l_197 = (g_56[4] == (safe_mod_func_int16_t_s_s(((((l_256 |= ((((g_82 = ((safe_mod_func_int16_t_s_s(((safe_mod_func_uint64_t_u_u(((((((((safe_sub_func_int16_t_s_s((safe_mod_func_int64_t_s_s(p_22, (((safe_mod_func_uint64_t_u_u((safe_mul_func_uint8_t_u_u(0UL, p_20)), 0x13078B42C0843F9BLL)) > 0x692AL) , 18446744073709551611UL))), l_216)) == (-1L)) < g_153) && g_82) == 0x812D80CDL) || g_97) <= p_22) < (-4L)), 0x4EC7A503FB3B23CBLL)) && p_22), g_155[0])) , l_216)) || g_56[2]) > p_22) , g_45.f5)) || 0xC7L) <= g_111) <= l_197), 4L)))) & 0x95L)), 0xF5DC3FCBL));
    }
    else
    { 
        uint32_t l_290 = 0UL;
        int32_t l_291[3][3] = {{0x2D5B6209L,1L,0x2D5B6209L},{0x793A5FC6L,0x793A5FC6L,0x793A5FC6L},{0x2D5B6209L,1L,0x2D5B6209L}};
        const int32_t l_328 = 2L;
        int i, j;
        for (g_112 = 0; (g_112 >= 25); ++g_112)
        { 
            uint32_t l_283 = 0x250D6889L;
            l_291[2][1] = (+((safe_rshift_func_int8_t_s_s(((((safe_lshift_func_uint16_t_u_u(l_283, (p_20 >= (safe_add_func_int32_t_s_s(((safe_rshift_func_uint16_t_u_u((((safe_div_func_int32_t_s_s(g_40, p_21)) & 0x59D785AC4C82588ELL) , g_145[1][2]), 15)) , 4L), 0x00830624L))))) || l_197) , 0xB08245EDL) || 0UL), 6)) > l_290));
        }
        for (g_112 = (-25); (g_112 >= 52); g_112 = safe_add_func_int16_t_s_s(g_112, 5))
        { 
            struct S0 l_327 = {0xF1L,0xD2C75684L,0UL,-5L,8L,0x63L};
            int32_t l_332 = 0x74B9F9DDL;
            int32_t l_333 = 0xBE010649L;
            uint16_t l_345 = 1UL;
            if ((safe_mod_func_uint32_t_u_u((+((safe_add_func_int64_t_s_s(((safe_lshift_func_int8_t_s_u(((!p_21) != ((0L & 0UL) > g_56[2])), p_22)) && 0UL), 0xEC47D6E0D3A3AF24LL)) ^ g_145[0][2])), 4UL)))
            { 
                l_256 |= (safe_div_func_uint16_t_u_u((safe_rshift_func_uint8_t_u_u(((safe_lshift_func_uint16_t_u_u((l_197 ^= p_20), ((safe_unary_minus_func_uint16_t_u((safe_rshift_func_int16_t_s_u((safe_sub_func_int8_t_s_s(((0x980EBB6C139F92E5LL >= (safe_mul_func_int16_t_s_s(5L, 0L))) == 0x4C4DL), 0x8CL)), l_315)))) != g_79))) , p_20), 2)), g_35));
            }
            else
            { 
                int16_t l_329 = 0xCC74L;
                l_197 = ((safe_sub_func_int16_t_s_s((0xF8L > (g_318 || ((0x3C3FL > (safe_add_func_int8_t_s_s((((safe_mod_func_uint8_t_u_u((safe_sub_func_int64_t_s_s((safe_div_func_uint16_t_u_u((l_327 , l_328), g_48)), p_20)), l_291[2][2])) && (-1L)) | p_22), l_329))) | (-6L)))), l_291[0][2])) == p_22);
                return p_20;
            }
            if ((safe_sub_func_int16_t_s_s(((p_21 < l_332) <= (g_108 ^= ((p_21 | (l_333 &= g_45.f2)) ^ 0L))), g_45.f4)))
            { 
                l_333 = p_21;
            }
            else
            { 
                const int32_t l_335 = (-5L);
                g_48 = ((l_291[2][1] , (l_334 ^ ((((l_335 ^ ((safe_add_func_uint64_t_u_u((safe_sub_func_uint32_t_u_u((safe_mul_func_int16_t_s_s((safe_sub_func_uint32_t_u_u((p_20 & g_56[2]), g_40)), l_344)), g_112)), p_20)) , p_20)) | 9L) >= 0x27B658D47F54339DLL) >= p_21))) != 0xD5L);
                l_345++;
            }
        }
        for (l_216 = 4; (l_216 >= 0); l_216 -= 1)
        { 
            int32_t l_348 = (-1L);
            int32_t l_349 = 8L;
            int32_t l_351 = 0xEC3FAA92L;
            int32_t l_353 = 0x37FBBC76L;
            int32_t l_354 = 0xF1A1F52BL;
            int32_t l_355 = 0x6E5381F3L;
            int32_t l_356 = 7L;
            int32_t l_357 = 1L;
            int32_t l_358 = 1L;
            int32_t l_359[5][2][2] = {{{0xE0AE8135L,0xE0AE8135L},{0xE0AE8135L,0xE0AE8135L}},{{0xE0AE8135L,0xE0AE8135L},{0xE0AE8135L,0xE0AE8135L}},{{0xE0AE8135L,0xE0AE8135L},{0xE0AE8135L,0xE0AE8135L}},{{0xE0AE8135L,0xE0AE8135L},{0xE0AE8135L,0xE0AE8135L}},{{0xE0AE8135L,0xE0AE8135L},{0xE0AE8135L,0xE0AE8135L}}};
            int i, j, k;
            g_360[3][4][2]++;
            if (g_155[l_216])
                break;
        }
    }
    return l_197;
}



static const uint64_t  func_29(uint32_t  p_30)
{ 
    uint32_t l_34 = 0x3CC9F196L;
    g_35 = l_34;
    return g_5;
}



static int16_t  func_43(struct S0  p_44)
{ 
    int64_t l_46 = 0x8360E56979F9F4AELL;
    int32_t l_47 = 0xB6367AFFL;
    int32_t l_49[4][1] = {{0xE177106CL},{(-1L)},{0xE177106CL},{(-1L)}};
    int32_t l_52 = (-1L);
    union U1 l_72[2][2] = {{{0xB3L},{0xB3L}},{{0xB3L},{0xB3L}}};
    uint32_t l_100 = 18446744073709551615UL;
    int16_t l_189 = 0xD4B7L;
    uint32_t l_191 = 0x955F0A0FL;
    int i, j;
    if ((l_46 , ((((g_48 = (l_46 || (l_47 = ((((p_44.f4 < (p_44.f4 == 0xB3L)) != p_44.f5) , l_46) != 0L)))) || 0xBFL) <= 0xEEB303A6L) > (-9L))))
    { 
        int16_t l_50 = 0x184BL;
        int32_t l_51 = 0x992350C1L;
        int32_t l_54 = 1L;
        int32_t l_99 = (-1L);
        for (g_35 = 0; (g_35 <= 0); g_35 += 1)
        { 
            int16_t l_53[5] = {0xD35EL,0xD35EL,0xD35EL,0xD35EL,0xD35EL};
            int32_t l_55[5] = {0xAD6770D2L,0xAD6770D2L,0xAD6770D2L,0xAD6770D2L,0xAD6770D2L};
            int32_t l_69 = 1L;
            int i;
            --g_56[2];
            if (((safe_div_func_uint16_t_u_u((g_61--), (safe_sub_func_int16_t_s_s((safe_add_func_int16_t_s_s((l_55[3] &= p_44.f1), (safe_unary_minus_func_int32_t_s(g_56[4])))), (l_52 = ((l_69 = g_45.f4) < (0xFBCBL ^ (-6L)))))))) > l_53[3]))
            { 
                int32_t l_76 = 9L;
                int32_t l_77 = 0L;
                int32_t l_78[2];
                int i;
                for (i = 0; i < 2; i++)
                    l_78[i] = 6L;
                l_54 &= (safe_div_func_int16_t_s_s((l_72[1][1] , ((safe_unary_minus_func_uint64_t_u(0xF68603386B476018LL)) > ((((((0xF7L < (safe_div_func_int16_t_s_s(g_61, l_76))) <= l_76) ^ l_53[4]) , g_5) , 0x6A5A8E70L) <= (-4L)))), g_45.f1));
                g_79++;
                if (l_78[1])
                    break;
            }
            else
            { 
                uint64_t l_83 = 0xE0ADFBA6F4617BB4LL;
                ++l_83;
                if (g_2)
                    continue;
            }
            for (p_44.f2 = 0; (p_44.f2 <= 0); p_44.f2 += 1)
            { 
                int i, j;
                return l_49[(p_44.f2 + 2)][p_44.f2];
            }
            for (g_45.f0 = 0; (g_45.f0 <= 0); g_45.f0 += 1)
            { 
                int8_t l_96[4];
                int32_t l_98[5] = {8L,8L,8L,8L,8L};
                int i;
                for (i = 0; i < 4; i++)
                    l_96[i] = 3L;
                l_99 = (safe_rshift_func_uint8_t_u_s((g_56[2] = ((safe_lshift_func_uint8_t_u_u((safe_mul_func_int16_t_s_s((l_47 = (safe_lshift_func_uint8_t_u_s(p_44.f4, ((g_35 ^ (safe_mod_func_uint64_t_u_u((l_96[2] = g_45.f1), (((l_55[3] |= (((g_97 = p_44.f1) && l_98[4]) <= 0x6704L)) > p_44.f1) & p_44.f2)))) != g_56[2])))), l_98[4])), 3)) & l_98[1])), g_45.f2));
                g_48 = p_44.f3;
                return p_44.f4;
            }
        }
        l_100--;
    }
    else
    { 
        uint8_t l_105 = 1UL;
        g_48 = (((0x4B3AL & (g_79 & ((((g_56[3] != ((safe_sub_func_uint32_t_u_u((l_46 , g_48), l_72[1][1].f0)) && p_44.f1)) && l_105) ^ l_52) <= p_44.f4))) < 0x31FB6C9CL) , g_61);
    }
    if (l_72[1][1].f0)
    { 
        int64_t l_109[1];
        int32_t l_110 = 1L;
        int i;
        for (i = 0; i < 1; i++)
            l_109[i] = 0L;
        for (l_46 = (-4); (l_46 < 19); l_46++)
        { 
            int8_t l_125 = 0x28L;
            int32_t l_126[4];
            int i;
            for (i = 0; i < 4; i++)
                l_126[i] = 0L;
            g_112--;
            if (l_109[0])
                continue;
            if ((18446744073709551615UL == (safe_div_func_uint16_t_u_u((((safe_sub_func_uint16_t_u_u((((((safe_mul_func_uint16_t_u_u((safe_mul_func_uint16_t_u_u((l_100 < (safe_sub_func_uint16_t_u_u((g_79--), (l_110 = g_108)))), g_2)), g_48)) ^ p_44.f1) || p_44.f3) , p_44.f2) == 0xDFDFL), 1L)) > 0x8FL) , g_61), g_5))))
            { 
                return g_108;
            }
            else
            { 
                return p_44.f0;
            }
        }
    }
    else
    { 
        uint8_t l_139 = 0UL;
        int32_t l_140 = (-8L);
        int32_t l_141 = 0x7C2DC33BL;
        if (((((safe_lshift_func_int8_t_s_u(g_56[2], (safe_div_func_int64_t_s_s((safe_sub_func_uint16_t_u_u((safe_mul_func_uint8_t_u_u((((0x58E3L & (safe_sub_func_int8_t_s_s(p_44.f3, (g_45 , l_139)))) >= p_44.f1) > p_44.f2), 0x80L)), 0x933AL)), g_2)))) | p_44.f1) >= g_45.f0) || g_35))
        { 
            uint32_t l_142 = 1UL;
            --l_142;
            g_145[1][2]++;
            l_140 &= g_45.f2;
        }
        else
        { 
            uint64_t l_154[2][4] = {{0x3A0AE147BCB459ADLL,18446744073709551615UL,18446744073709551615UL,0x3A0AE147BCB459ADLL},{18446744073709551615UL,0x3A0AE147BCB459ADLL,18446744073709551615UL,18446744073709551615UL}};
            int32_t l_156[5];
            int i, j;
            for (i = 0; i < 5; i++)
                l_156[i] = 1L;
            l_156[1] = (((-1L) && (g_155[0] &= (!((((((safe_rshift_func_uint8_t_u_u(0xC1L, 3)) >= p_44.f5) > ((((((safe_rshift_func_uint8_t_u_s(g_153, l_46)) || p_44.f0) && g_45.f3) , g_48) & l_154[0][2]) < g_45.f4)) > g_145[2][1]) | g_48) < (-10L))))) == g_145[1][2]);
        }
        for (g_35 = (-3); (g_35 < (-16)); g_35 = safe_sub_func_uint16_t_u_u(g_35, 6))
        { 
            uint64_t l_190 = 0xFCCBCFC55BB8F8D5LL;
            int32_t l_192 = 4L;
            int32_t l_193 = 0xA6DBD2E6L;
            l_193 = ((safe_lshift_func_uint8_t_u_s((g_108 , ((safe_lshift_func_uint8_t_u_s((safe_sub_func_int32_t_s_s((safe_lshift_func_uint16_t_u_s((0x9804166F2926A71ALL >= (1L != (l_192 = (safe_div_func_uint64_t_u_u((((safe_rshift_func_uint16_t_u_s(((safe_mod_func_uint32_t_u_u(((safe_mod_func_uint8_t_u_u((safe_div_func_int8_t_s_s(((safe_add_func_int64_t_s_s((safe_mul_func_int8_t_s_s((safe_rshift_func_int8_t_s_s((safe_add_func_uint8_t_u_u((safe_mul_func_uint16_t_u_u((safe_add_func_int32_t_s_s((l_189 == l_190), 0xC1710171L)), g_56[3])), 7UL)), l_139)), p_44.f1)), 0xF2621DCD0C3996D6LL)) < l_191), l_190)), 249UL)) != p_44.f3), 0x2AE17087L)) , 0x1877L), p_44.f5)) && g_153) , g_56[2]), l_139))))), p_44.f1)), 4294967295UL)), 2)) <= l_140)), g_155[1])) ^ 0x5C064C4BAC231147LL);
        }
    }
    return g_45.f5;
}





int test_main(void)
{
    int i, j, k;
    int print_hash_value = 0;

    platform_main_begin();
    crc32_gentab();
    func_1();
    transparent_crc(g_2, "g_2", print_hash_value);
    transparent_crc(g_5, "g_5", print_hash_value);
    transparent_crc(g_35, "g_35", print_hash_value);
    transparent_crc(g_40, "g_40", print_hash_value);
    transparent_crc(g_45.f0, "g_45.f0", print_hash_value);
    transparent_crc(g_45.f1, "g_45.f1", print_hash_value);
    transparent_crc(g_45.f2, "g_45.f2", print_hash_value);
    transparent_crc(g_45.f3, "g_45.f3", print_hash_value);
    transparent_crc(g_45.f4, "g_45.f4", print_hash_value);
    transparent_crc(g_45.f5, "g_45.f5", print_hash_value);
    transparent_crc(g_48, "g_48", print_hash_value);
    for (i = 0; i < 5; i++)
    {
        transparent_crc(g_56[i], "g_56[i]", print_hash_value);

    }
    transparent_crc(g_61, "g_61", print_hash_value);
    transparent_crc(g_79, "g_79", print_hash_value);
    transparent_crc(g_82, "g_82", print_hash_value);
    transparent_crc(g_97, "g_97", print_hash_value);
    transparent_crc(g_108, "g_108", print_hash_value);
    transparent_crc(g_111, "g_111", print_hash_value);
    transparent_crc(g_112, "g_112", print_hash_value);
    for (i = 0; i < 5; i++)
    {
        for (j = 0; j < 3; j++)
        {
            transparent_crc(g_145[i][j], "g_145[i][j]", print_hash_value);

        }
    }
    transparent_crc(g_153, "g_153", print_hash_value);
    for (i = 0; i < 5; i++)
    {
        transparent_crc(g_155[i], "g_155[i]", print_hash_value);

    }
    transparent_crc(g_194, "g_194", print_hash_value);
    transparent_crc(g_318, "g_318", print_hash_value);
    for (i = 0; i < 2; i++)
    {
        for (j = 0; j < 5; j++)
        {
            transparent_crc(g_350[i][j], "g_350[i][j]", print_hash_value);

        }
    }
    for (i = 0; i < 5; i++)
    {
        for (j = 0; j < 5; j++)
        {
            for (k = 0; k < 4; k++)
            {
                transparent_crc(g_360[i][j][k], "g_360[i][j][k]", print_hash_value);

            }
        }
    }
    transparent_crc(g_458, "g_458", print_hash_value);
    for (i = 0; i < 4; i++)
    {
        transparent_crc(g_463[i].f0, "g_463[i].f0", print_hash_value);

    }
    return (int)(crc32_context ^ 0xFFFFFFFFUL);
}
