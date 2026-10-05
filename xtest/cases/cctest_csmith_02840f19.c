// SPDX-License-Identifier: GPL-3.0
// cctest_csmith_02840f19.c --- cctest case csmith_02840f19 (csmith seed 42209049)
// Copyright (c) 2026 Jakob Kastelic

/* @expect 0x8f925a02 */
/* @exp_ticks 0x13c7 */
/* @sim_err 3.77 */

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

// Options:   -s 42209049 -o /tmp/csmith_gen_8kft2fv4/csmith.c --concise --no-pointers --no-volatiles --no-volatile-pointers --no-bitfields --max-funcs 4 --max-block-size 3 --max-block-depth 3 --max-expr-complexity 5 --max-array-dim 3 --max-array-len-per-dim 5 --max-struct-fields 6 --max-union-fields 4

static long __undefined;


struct S0 {
   int64_t  f0;
   uint32_t  f1;
   int64_t  f2;
   const int64_t  f3;
};

struct S1 {
   int32_t  f0;
   int64_t  f1;
   uint64_t  f2;
};

struct S2 {
   int64_t  f0;
   uint8_t  f1;
};

struct S3 {
   int64_t  f0;
   uint32_t  f1;
   uint8_t  f2;
   int32_t  f3;
   const struct S2  f4;
   const uint32_t  f5;
};

union U4 {
   uint16_t  f0;
   uint32_t  f1;
   struct S2  f2;
};

union U5 {
   const struct S1  f0;
   int16_t  f1;
};


static uint32_t g_15 = 18446744073709551615UL;
static struct S0 g_29 = {0x88307B364FEF5379LL,0x1D127A4EL,0x21DDBC75B167D3D8LL,-2L};
static struct S2 g_30 = {0xFC6A3F0BDE8AFF65LL,0xE1L};
static int8_t g_54 = 0xF7L;
static int64_t g_56 = (-6L);
static int16_t g_57 = 0x202EL;
static union U4 g_59 = {0x5916L};
static uint32_t g_61[2][2] = {{0UL,0UL},{0UL,0UL}};
static int16_t g_96 = 0L;
static struct S1 g_98 = {0xBABBD54EL,1L,0xA2347DC7AB573DB0LL};
static uint8_t g_132 = 5UL;
static int8_t g_165 = 0x5AL;
static int16_t g_166 = 1L;
static int64_t g_167 = 0x95C5011C820DCB60LL;
static int32_t g_168[1] = {(-8L)};
static uint8_t g_169 = 0x37L;
static struct S3 g_172 = {0xEDAC480BDAFFA73DLL,0x2BACBEA5L,0UL,0L,{0x4EF8352AC2D4355FLL,251UL},0x8D16BFC4L};
static struct S1 g_176 = {-1L,0x6613FCEAC483EC63LL,0x9E7C7BD3F7DA1659LL};
static int32_t g_190[5][3][3] = {{{0x98B48D21L,0x98B48D21L,0xBACA3D23L},{1L,(-5L),0L},{(-8L),0xBACA3D23L,0xD76F3A88L}},{{(-5L),9L,9L},{1L,(-8L),0xD76F3A88L},{(-10L),1L,0L}},{{0xF5F1F4B6L,0x03C422D2L,0xBACA3D23L},{0x3791001AL,8L,0x3791001AL},{0xBACA3D23L,0x03C422D2L,0xF5F1F4B6L}},{{0L,1L,(-10L)},{0xD76F3A88L,(-8L),1L},{9L,9L,(-5L)}},{{0xD76F3A88L,0xBACA3D23L,(-8L)},{0L,(-5L),(-10L)},{0x98B48D21L,(-2L),(-2L)}}};
static int32_t g_368 = 0xABB43B17L;
static struct S0 g_408 = {3L,0x2C526185L,0xA4BD3031F6BE0B24LL,0xC87262FD1AF3A4FALL};
static struct S2 g_441 = {0x7367F99600B08A20LL,1UL};



static uint64_t  func_1(void);
static int32_t  func_2(int64_t  p_3, struct S0  p_4, struct S0  p_5, int8_t  p_6, struct S1  p_7);
static struct S3  func_12(uint16_t  p_13, union U4  p_14);
static uint8_t  func_16(int8_t  p_17, struct S0  p_18, struct S2  p_19, const uint32_t  p_20);




static uint64_t  func_1(void)
{ 
    uint32_t l_28 = 0x5C7D8169L;
    int32_t l_58 = 0xAE11B4C5L;
    int64_t l_173 = 0xE22E70253244882DLL;
    int32_t l_174 = (-1L);
    int32_t l_175 = 0L;
    struct S1 l_444[4][2][5] = {{{{0x9D0CF6ABL,-1L,18446744073709551607UL},{0x71174FB5L,0x3F83425B6DF71816LL,1UL},{0x9D0CF6ABL,-1L,18446744073709551607UL},{-4L,0x35867767C07444D8LL,0x074040F5C5E2A3C3LL},{0x5D9C9767L,9L,3UL}},{{-1L,-1L,5UL},{-1L,0xBDCC6A146E6DA2ECLL,18446744073709551615UL},{0x5D9C9767L,9L,3UL},{-1L,0xBDCC6A146E6DA2ECLL,18446744073709551615UL},{-1L,-1L,5UL}}},{{{0x9D0CF6ABL,-1L,18446744073709551607UL},{-1L,0xBDCC6A146E6DA2ECLL,18446744073709551615UL},{0x71174FB5L,0x3F83425B6DF71816LL,1UL},{-1L,-1L,5UL},{0x71174FB5L,0x3F83425B6DF71816LL,1UL}},{{0x71174FB5L,0x3F83425B6DF71816LL,1UL},{0x71174FB5L,0x3F83425B6DF71816LL,1UL},{0x5D9C9767L,9L,3UL},{-1L,-1L,5UL},{-1L,0x3975087D1C8D14FBLL,1UL}}},{{{-1L,0xBDCC6A146E6DA2ECLL,18446744073709551615UL},{0x9D0CF6ABL,-1L,18446744073709551607UL},{0x9D0CF6ABL,-1L,18446744073709551607UL},{-1L,0xBDCC6A146E6DA2ECLL,18446744073709551615UL},{0x71174FB5L,0x3F83425B6DF71816LL,1UL}},{{-1L,0xBDCC6A146E6DA2ECLL,18446744073709551615UL},{-1L,-1L,5UL},{-4L,0x35867767C07444D8LL,0x074040F5C5E2A3C3LL},{-4L,0x35867767C07444D8LL,0x074040F5C5E2A3C3LL},{-1L,-1L,5UL}}},{{{0x71174FB5L,0x3F83425B6DF71816LL,1UL},{0x9D0CF6ABL,-1L,18446744073709551607UL},{-4L,0x35867767C07444D8LL,0x074040F5C5E2A3C3LL},{0x5D9C9767L,9L,3UL},{0x5D9C9767L,9L,3UL}},{{0x9D0CF6ABL,-1L,18446744073709551607UL},{0x71174FB5L,0x3F83425B6DF71816LL,1UL},{0x9D0CF6ABL,-1L,18446744073709551607UL},{-4L,0x35867767C07444D8LL,0x074040F5C5E2A3C3LL},{0x5D9C9767L,9L,3UL}}}};
    union U5 l_447[3] = {{{0x5F0420D3L,0x76D8878160A7155FLL,0x610984C420A949E2LL}},{{0x5F0420D3L,0x76D8878160A7155FLL,0x610984C420A949E2LL}},{{0x5F0420D3L,0x76D8878160A7155FLL,0x610984C420A949E2LL}}};
    struct S2 l_503 = {0x426D6A88F2D55BC0LL,252UL};
    int i, j, k;
    if (func_2(((((safe_add_func_uint8_t_u_u((safe_lshift_func_uint8_t_u_u(0x16L, 0)), (l_175 &= (l_174 = ((func_12(((l_58 = (g_57 = (g_56 = ((g_15 ^ (func_16((safe_lshift_func_uint8_t_u_s((safe_mul_func_uint16_t_u_u((safe_mul_func_int16_t_s_s(((((!(-9L)) != l_28) | g_15) , (-7L)), g_15)), l_28)), g_15)), g_29, g_30, l_28) > 0UL)) >= g_15)))) , g_54), g_59) , g_30.f1) , l_173))))) ^ 0x3F5EL) | g_172.f5) >= g_172.f2), g_29, g_29, l_28, g_176))
    { 
        uint32_t l_421 = 1UL;
        const struct S1 l_451 = {0x97CAC5A8L,1L,18446744073709551615UL};
        l_174 = ((safe_add_func_int32_t_s_s((((0x62L == (((g_29.f2 >= g_29.f2) | (safe_sub_func_int8_t_s_s((safe_sub_func_uint32_t_u_u((l_421 , l_421), l_421)), 0x43L))) == g_166)) < l_421) & l_28), 0x2EC4FD2FL)) | (-1L));
        if ((safe_unary_minus_func_int16_t_s(((((safe_mod_func_uint8_t_u_u((g_172.f2 = (g_29.f3 , (l_174 = (safe_sub_func_int32_t_s_s((safe_lshift_func_uint16_t_u_u((((safe_mod_func_int32_t_s_s((safe_rshift_func_int8_t_s_u((safe_div_func_uint64_t_u_u(((safe_add_func_int32_t_s_s((safe_add_func_int32_t_s_s(((0UL >= ((safe_mod_func_uint16_t_u_u(0x2E83L, (g_166 = (-7L)))) || l_58)) == 6L), 4294967286UL)), l_421)) > g_408.f0), g_168[0])), 6)), g_30.f0)) > 0x19D033DB3C5F61A0LL) > l_58), g_408.f2)), l_28))))), l_58)) == g_29.f2) ^ 0UL) <= g_408.f1))))
        { 
            g_368 &= g_132;
        }
        else
        { 
            uint16_t l_450 = 9UL;
            g_98.f0 |= (g_441 , ((safe_rshift_func_int16_t_s_u(((((((l_444[0][1][4] , (safe_rshift_func_uint8_t_u_u((l_447[1] , (safe_sub_func_int8_t_s_s((((0L ^ l_450) >= l_450) , 1L), 1UL))), g_29.f2))) | g_30.f0) & l_450) | g_56) <= 0x38L) > g_61[0][1]), l_421)) , 0x13720E50L));
            g_98 = l_451;
        }
        if ((((((l_451.f2 >= g_98.f0) >= g_169) < l_451.f0) != l_451.f2) && g_54))
        { 
            return g_132;
        }
        else
        { 
            for (g_165 = 0; (g_165 >= (-29)); --g_165)
            { 
                g_176.f0 = (safe_div_func_uint8_t_u_u((g_98 , (g_59.f2.f1 = (((safe_mul_func_int8_t_s_s(0xFAL, (g_169 = (safe_rshift_func_uint8_t_u_s(247UL, 0))))) > g_132) == l_451.f0))), g_176.f1));
            }
        }
    }
    else
    { 
        uint8_t l_460 = 3UL;
        int32_t l_491 = 0x8D66BC74L;
        --l_460;
        if (g_29.f2)
        { 
            uint16_t l_463 = 0x2596L;
            union U5 l_490[4][2][4] = {{{{{0xF2D18D5CL,-7L,0x3B187227AD08F7D0LL}},{{0xFC83F2C8L,0xC39C9EFF2C24C430LL,0xF94836F794D402D4LL}},{{1L,-1L,0xF59C0206790D0DF2LL}},{{0xFC83F2C8L,0xC39C9EFF2C24C430LL,0xF94836F794D402D4LL}}},{{{-8L,0x181528362FCDB404LL,0x521C8E4D94C13CA1LL}},{{-1L,0x25C81DCE8F0860BCLL,2UL}},{{0L,0x40D48A4CEA6C601CLL,0x6F9A696F853BB084LL}},{{0xF2D18D5CL,-7L,0x3B187227AD08F7D0LL}}}},{{{{-1L,0x48BD2AA82EAC3F7ELL,18446744073709551615UL}},{{0L,0L,0x79B1A205CD6EF15DLL}},{{0xFC83F2C8L,0xC39C9EFF2C24C430LL,0xF94836F794D402D4LL}},{{-1L,0x8DE9E0AD68CD7C2CLL,0UL}}},{{{0L,0x40D48A4CEA6C601CLL,0x6F9A696F853BB084LL}},{{-8L,0x181528362FCDB404LL,0x521C8E4D94C13CA1LL}},{{1L,0x91D99280769B278FLL,0x932EC395B7C51F61LL}},{{1L,0x91D99280769B278FLL,0x932EC395B7C51F61LL}}}},{{{{0L,0x40D48A4CEA6C601CLL,0x6F9A696F853BB084LL}},{{0L,0x40D48A4CEA6C601CLL,0x6F9A696F853BB084LL}},{{0xFC83F2C8L,0xC39C9EFF2C24C430LL,0xF94836F794D402D4LL}},{{-5L,-1L,1UL}}},{{{-1L,0x48BD2AA82EAC3F7ELL,18446744073709551615UL}},{{1L,0x91D99280769B278FLL,0x932EC395B7C51F61LL}},{{0L,0x40D48A4CEA6C601CLL,0x6F9A696F853BB084LL}},{{0L,0L,0x79B1A205CD6EF15DLL}}}},{{{{-8L,0x181528362FCDB404LL,0x521C8E4D94C13CA1LL}},{{0x6E2DEAE4L,0x791DF9AF5E7923DDLL,0x08EBD55209EA72F1LL}},{{1L,-1L,0xF59C0206790D0DF2LL}},{{0L,0x40D48A4CEA6C601CLL,0x6F9A696F853BB084LL}}},{{{0xF2D18D5CL,-7L,0x3B187227AD08F7D0LL}},{{0x6E2DEAE4L,0x791DF9AF5E7923DDLL,0x08EBD55209EA72F1LL}},{{0xF2D18D5CL,-7L,0x3B187227AD08F7D0LL}},{{0L,0L,0x79B1A205CD6EF15DLL}}}}};
            int32_t l_492[4];
            int i, j, k;
            for (i = 0; i < 4; i++)
                l_492[i] = (-8L);
            l_463--;
            l_492[2] = (safe_sub_func_uint8_t_u_u((((safe_div_func_uint32_t_u_u((safe_mul_func_int8_t_s_s((safe_lshift_func_uint8_t_u_u((safe_mod_func_uint16_t_u_u(((l_463 > ((safe_mod_func_uint32_t_u_u(((safe_lshift_func_int8_t_s_u((safe_add_func_uint32_t_u_u(l_460, (safe_div_func_uint8_t_u_u(((g_30.f1 < (safe_lshift_func_int16_t_s_s((safe_div_func_int64_t_s_s((safe_rshift_func_uint16_t_u_u((l_490[1][1][0] , 0xB127L), g_15)), 0xB766F39B918A12C1LL)), l_58))) , 0x4AL), l_447[1].f0.f2)))), g_98.f0)) > 6L), l_460)) ^ g_98.f2)) | 0UL), l_491)), l_173)), g_441.f1)), g_98.f2)) != 0L) , l_463), 0x45L));
        }
        else
        { 
            return l_174;
        }
        g_368 = ((((safe_mul_func_int16_t_s_s((((safe_lshift_func_int8_t_s_s(((safe_mul_func_uint8_t_u_u((safe_sub_func_int8_t_s_s((3UL != (safe_rshift_func_uint16_t_u_u(((((g_168[0] < g_15) || ((((l_503 , l_447[1].f0.f1) & g_172.f2) ^ 0x627EL) <= l_447[1].f0.f0)) >= l_491) || l_460), g_29.f3))), g_29.f0)), g_98.f1)) && l_460), 3)) && 0xA20BAB50F5A8DAC3LL) == 1L), 0xF8C1L)) != l_173) > l_491) && g_172.f0);
    }
    return l_175;
}



static int32_t  func_2(int64_t  p_3, struct S0  p_4, struct S0  p_5, int8_t  p_6, struct S1  p_7)
{ 
    struct S2 l_177 = {0x34962E967B358CFBLL,0xBCL};
    struct S1 l_184 = {-3L,0x8E3F2653F484CDFCLL,6UL};
    uint8_t l_222 = 0xC3L;
    int32_t l_243 = 7L;
    int16_t l_252[2][5] = {{0x0128L,0xCD21L,0xA06DL,0xA06DL,0xCD21L},{0x0128L,0xCD21L,0xA06DL,0xA06DL,0xCD21L}};
    int32_t l_254 = 0x50B4551DL;
    int32_t l_255 = 0x5C62C87CL;
    int32_t l_256 = (-2L);
    uint64_t l_257 = 1UL;
    union U4 l_265 = {0x4B63L};
    uint8_t l_286 = 0UL;
    int i, j;
    if (g_29.f3)
    { 
        uint8_t l_181 = 0x06L;
        int32_t l_197 = 0x2F2AA7DFL;
        struct S2 l_199 = {0xE7098F6E79546917LL,254UL};
        int32_t l_223 = 0L;
        uint64_t l_232 = 0UL;
        l_177 = l_177;
        if ((safe_mod_func_uint8_t_u_u((~l_181), ((safe_rshift_func_uint8_t_u_s(0UL, (l_184 , (safe_div_func_uint8_t_u_u(l_177.f1, l_184.f0))))) ^ 0x6321L))))
        { 
            int16_t l_195[5] = {(-1L),(-1L),(-1L),(-1L),(-1L)};
            int32_t l_196[1][2][3];
            int32_t l_200 = 0x50267AACL;
            int i, j, k;
            for (i = 0; i < 1; i++)
            {
                for (j = 0; j < 2; j++)
                {
                    for (k = 0; k < 3; k++)
                        l_196[i][j][k] = 0L;
                }
            }
            for (p_4.f1 = 0; (p_4.f1 <= 0); p_4.f1 += 1)
            { 
                struct S2 l_198[2][4] = {{{0xCBDB25185A720D68LL,8UL},{0xCBDB25185A720D68LL,8UL},{0xCBDB25185A720D68LL,8UL},{0xCBDB25185A720D68LL,8UL}},{{0xCBDB25185A720D68LL,8UL},{0xCBDB25185A720D68LL,8UL},{0xCBDB25185A720D68LL,8UL},{0xCBDB25185A720D68LL,8UL}}};
                int i, j;
                l_199 = ((((+g_168[p_4.f1]) && g_168[p_4.f1]) || ((safe_rshift_func_uint16_t_u_u((g_190[0][2][0] = (g_59.f0 = g_168[p_4.f1])), (l_197 = (safe_div_func_uint8_t_u_u(((l_196[0][1][1] &= ((p_7.f0 |= (safe_rshift_func_uint16_t_u_u(p_5.f2, l_195[3]))) >= l_181)) ^ p_5.f2), g_168[p_4.f1]))))) & p_6)) , l_198[0][2]);
                return l_184.f1;
            }
            if ((l_197 == g_176.f1))
            { 
                g_168[0] = g_168[0];
                g_176 = g_176;
                g_176 = p_7;
            }
            else
            { 
                g_168[0] = (g_167 > g_30.f0);
                l_200 = l_195[3];
                g_176 = g_176;
            }
        }
        else
        { 
            for (g_30.f1 = 0; (g_30.f1 <= 0); g_30.f1 += 1)
            { 
                int i;
                g_168[g_30.f1] = (-5L);
            }
        }
        for (p_7.f2 = 0; (p_7.f2 <= 0); p_7.f2 += 1)
        { 
            int i;
            l_223 = ((safe_sub_func_uint16_t_u_u((safe_div_func_uint8_t_u_u(((safe_lshift_func_uint16_t_u_s(((p_6 ^= ((((((safe_div_func_int8_t_s_s((g_168[p_7.f2] <= (++g_172.f1)), (safe_lshift_func_int8_t_s_s(((p_7.f0 = (((safe_add_func_uint32_t_u_u((g_29.f1 = p_4.f1), (safe_mul_func_int16_t_s_s((l_197 = (~(safe_mul_func_int8_t_s_s(((safe_lshift_func_uint8_t_u_u(g_168[p_7.f2], 3)) == 0x5E30AAAE0B6EC3E8LL), g_168[p_7.f2])))), p_5.f3)))) & 1L) < l_181)) < 4294967291UL), 1)))) == g_168[p_7.f2]) <= 4UL) , l_222) == 1L) && p_3)) < g_98.f2), p_5.f2)) > 0x8A848BB9L), 0x4CL)), 65533UL)) != 0xF3L);
            for (g_59.f1 = 0; (g_59.f1 <= 2); g_59.f1 += 1)
            { 
                uint8_t l_233 = 0x77L;
                g_168[0] ^= ((g_98.f0 = ((((++g_176.f2) , ((~(((g_30.f1 &= 0x55L) || (((safe_mod_func_int8_t_s_s((p_7.f0 ^ (safe_mod_func_uint32_t_u_u(0x9750AC28L, (+g_29.f0)))), l_232)) <= p_7.f1) < l_233)) < g_61[1][1])) && g_172.f5)) && p_5.f3) != g_30.f0)) > 0x49037EE4L);
            }
            for (p_6 = 0; (p_6 <= 2); p_6 += 1)
            { 
                uint8_t l_238[4] = {0x96L,0x96L,0x96L,0x96L};
                int i;
                p_7.f0 = ((g_168[p_7.f2] > ((safe_mul_func_uint16_t_u_u((safe_div_func_int8_t_s_s(g_168[p_7.f2], g_30.f1)), (((g_176.f0 = (g_98.f0 ^= ((l_238[1] & 18446744073709551615UL) || 6L))) || p_5.f0) & g_165))) < 1UL)) , g_176.f1);
            }
        }
    }
    else
    { 
        int32_t l_249 = 0L;
        int32_t l_253[2][1];
        int32_t l_287[3][5];
        int i, j;
        for (i = 0; i < 2; i++)
        {
            for (j = 0; j < 1; j++)
                l_253[i][j] = 0x5765BE7CL;
        }
        for (i = 0; i < 3; i++)
        {
            for (j = 0; j < 5; j++)
                l_287[i][j] = 0xB0D99779L;
        }
        for (g_172.f3 = 15; (g_172.f3 >= 22); g_172.f3 = safe_add_func_int32_t_s_s(g_172.f3, 2))
        { 
            int16_t l_248[5][1][5] = {{{0x32AAL,0xB38DL,0xB38DL,0x32AAL,1L}},{{0xEEFBL,0x32AAL,1L,0x1B0AL,0x1B0AL}},{{0x3CDAL,0x32AAL,0x3CDAL,1L,0x32AAL}},{{0x1B0AL,0xB38DL,1L,0x1B0AL,1L}},{{0x1B0AL,0x1B0AL,1L,0x32AAL,0xEEFBL}}};
            int32_t l_250 = (-8L);
            int32_t l_251[1][5];
            int i, j, k;
            for (i = 0; i < 1; i++)
            {
                for (j = 0; j < 5; j++)
                    l_251[i][j] = 0L;
            }
            if ((safe_rshift_func_uint8_t_u_s(g_172.f5, 6)))
            { 
                uint8_t l_244 = 0xE2L;
                int32_t l_247[5];
                uint64_t l_260[3][1];
                int i, j;
                for (i = 0; i < 5; i++)
                    l_247[i] = 0x24EEF291L;
                for (i = 0; i < 3; i++)
                {
                    for (j = 0; j < 1; j++)
                        l_260[i][j] = 18446744073709551612UL;
                }
                ++l_244;
                --l_257;
                l_260[1][0]--;
            }
            else
            { 
                return l_255;
            }
            if (((((safe_lshift_func_int8_t_s_s((l_265 , (safe_div_func_int16_t_s_s((safe_mod_func_uint64_t_u_u(((safe_lshift_func_uint8_t_u_s((l_243 && l_249), (safe_mul_func_int8_t_s_s(l_249, 246UL)))) | g_98.f0), (-1L))), p_3))), l_184.f1)) >= 0x78CEF9958F310181LL) , p_5.f2) < 0x24AB9F46L))
            { 
                if (g_30.f1)
                    break;
                if (g_30.f0)
                    break;
                if (p_5.f2)
                    break;
            }
            else
            { 
                p_7.f0 = ((~(safe_div_func_int32_t_s_s(p_7.f0, (++p_5.f1)))) & ((g_132 != p_4.f0) != ((g_172.f1 <= 0x53890954L) && p_7.f2)));
            }
            p_7.f0 |= (safe_mod_func_int16_t_s_s(((safe_add_func_int32_t_s_s(((p_4.f1 = (+((p_5.f1 <= (safe_sub_func_int64_t_s_s(l_286, (g_98.f0 <= (g_98.f0 <= 0x1DBADABBL))))) >= g_190[1][1][0]))) ^ 4294967295UL), l_287[0][3])) , p_3), 0x0706L));
        }
        p_7.f0 = ((((~(l_287[0][3] && p_7.f2)) >= (g_172.f4.f1 <= (safe_add_func_int8_t_s_s(l_287[0][3], g_56)))) != p_7.f2) == p_5.f3);
    }
    if ((g_172.f2 > (p_3 >= (safe_mod_func_uint8_t_u_u(g_54, 0x17L)))))
    { 
        union U4 l_303 = {1UL};
        int32_t l_308 = 0x8BA8CF15L;
        int32_t l_309 = 0xB1A848C9L;
        struct S2 l_322 = {1L,255UL};
        int32_t l_340 = 0x4852DBE1L;
        uint32_t l_347 = 0x6B06F44EL;
        l_309 &= (safe_rshift_func_uint8_t_u_u((((safe_mod_func_int64_t_s_s((g_56 |= (g_172.f0 = (safe_div_func_uint16_t_u_u(l_257, ((((l_308 = (safe_mul_func_int16_t_s_s((safe_rshift_func_uint8_t_u_u((l_303 , 0x0EL), 4)), ((safe_mul_func_uint16_t_u_u((~(+(((g_98.f1 | p_7.f1) > l_184.f1) <= p_7.f2))), g_98.f2)) & l_222)))) == g_165) < g_29.f0) & g_176.f1))))), l_254)) | 0xE9L) , g_61[1][0]), p_6));
        if ((l_184.f0 = (l_252[1][1] ^ (((safe_sub_func_uint16_t_u_u((safe_mul_func_uint16_t_u_u((safe_mul_func_uint8_t_u_u(((safe_mul_func_int16_t_s_s((g_172.f3 > (safe_div_func_int32_t_s_s(((safe_mod_func_uint32_t_u_u(0x2D5520B4L, (l_322 , l_308))) , 0xED0F16C2L), p_7.f0))), l_308)) && g_29.f0), g_30.f0)), p_7.f2)), l_322.f0)) & 0xE33AL) >= 0L))))
        { 
            uint16_t l_326 = 0UL;
            g_98.f0 ^= (!(safe_sub_func_uint32_t_u_u((p_4.f1 = l_326), (safe_div_func_int16_t_s_s((safe_rshift_func_int8_t_s_s((safe_rshift_func_uint8_t_u_u((p_4.f2 <= (safe_lshift_func_uint8_t_u_u(((safe_div_func_uint32_t_u_u((safe_sub_func_uint32_t_u_u(0xAD74BA81L, (!(g_167 , g_61[0][1])))), p_7.f0)) ^ 1L), 4))), p_5.f3)), g_30.f1)), l_340)))));
        }
        else
        { 
            int32_t l_348[5] = {(-2L),(-2L),(-2L),(-2L),(-2L)};
            int32_t l_355 = 0x3305DE48L;
            int i;
            l_348[4] &= (safe_mul_func_int16_t_s_s((((g_59 , ((0x50275CEDE9DFE08ELL <= l_322.f1) & ((safe_div_func_uint8_t_u_u((safe_rshift_func_uint16_t_u_u(l_184.f2, p_4.f2)), p_4.f2)) ^ 1L))) , l_243) ^ l_347), p_4.f3));
            l_309 = (l_355 = ((safe_mod_func_int8_t_s_s((safe_lshift_func_int8_t_s_u((((((safe_lshift_func_uint8_t_u_u(255UL, 1)) != l_348[4]) > l_348[4]) || g_29.f2) || 4294967295UL), 4)), g_172.f4.f0)) & 0x24L));
        }
        g_168[0] = l_340;
    }
    else
    { 
        uint8_t l_384[4][3] = {{0x03L,0x03L,0x03L},{0x33L,0x33L,0x33L},{0x03L,0x03L,0x03L},{0x33L,0x33L,0x33L}};
        int32_t l_410 = 0L;
        int i, j;
        if ((g_98.f0 = (0x5340L > ((((+(g_98.f1 >= (safe_add_func_int32_t_s_s((((g_30.f0 = (g_98.f1 ^ (safe_add_func_int32_t_s_s((safe_rshift_func_uint16_t_u_u((safe_mod_func_uint64_t_u_u((safe_unary_minus_func_uint16_t_u(((((safe_lshift_func_int8_t_s_s(g_172.f4.f0, p_4.f0)) && g_56) || p_7.f2) | p_4.f1))), g_172.f4.f1)), g_190[3][0][1])), 0xF4F738C1L)))) | g_368) != l_243), p_4.f1)))) | p_5.f0) , 0x43DBL) <= l_243))))
        { 
lbl_412:
            g_98 = (p_7 = (g_176 = g_176));
        }
        else
        { 
            int64_t l_409 = 0x4E0C8F3EE53BEDF8LL;
            if ((safe_add_func_uint32_t_u_u((safe_lshift_func_int8_t_s_u(l_257, 1)), (!(((((0UL >= g_29.f1) | (safe_sub_func_int16_t_s_s((safe_mod_func_int32_t_s_s(0L, g_56)), 65532UL))) != g_190[0][2][0]) | p_6) | 0xDEL)))))
            { 
                uint32_t l_411 = 0xE2C16649L;
                g_168[0] = 0L;
                g_59.f2 = g_172.f4;
                g_98.f0 = ((safe_mod_func_uint8_t_u_u((l_384[1][1] = (--g_172.f2)), (--g_169))) < (((~((p_5.f2 != ((++g_29.f1) || (-8L))) & ((safe_sub_func_int16_t_s_s((safe_mul_func_int8_t_s_s((safe_div_func_int16_t_s_s((safe_rshift_func_uint16_t_u_u((safe_div_func_int8_t_s_s((!((((p_4.f1 = ((safe_mod_func_int8_t_s_s((g_96 != (safe_sub_func_uint8_t_u_u((safe_div_func_int32_t_s_s((~((g_408 , 0x7340L) < g_29.f3)), l_409)), g_176.f2))), l_410)) < g_61[0][1])) >= g_29.f2) != p_6) <= p_6)), 0x77L)), 9)), l_409)), l_411)), 0x7F02L)) ^ p_7.f1))) | p_7.f1) > g_176.f1));
            }
            else
            { 
                if (g_176.f2)
                    goto lbl_412;
                g_368 = (0UL || (safe_sub_func_int64_t_s_s(g_172.f4.f0, 0xD0A5689C2BDEF935LL)));
                return p_4.f0;
            }
        }
    }
    return g_172.f1;
}



static struct S3  func_12(uint16_t  p_13, union U4  p_14)
{ 
    struct S1 l_60[5][1] = {{{0xBCDA4F1DL,0xBA308D5B94995FB4LL,1UL}},{{0xBCDA4F1DL,0xBA308D5B94995FB4LL,1UL}},{{0xBCDA4F1DL,0xBA308D5B94995FB4LL,1UL}},{{0xBCDA4F1DL,0xBA308D5B94995FB4LL,1UL}},{{0xBCDA4F1DL,0xBA308D5B94995FB4LL,1UL}}};
    int32_t l_72[4];
    int32_t l_84 = 0x052BDF33L;
    int32_t l_85 = (-1L);
    uint32_t l_148[4] = {0x17EEAFC4L,0x17EEAFC4L,0x17EEAFC4L,0x17EEAFC4L};
    int i, j;
    for (i = 0; i < 4; i++)
        l_72[i] = 0xA40B1051L;
    for (g_56 = 0; (g_56 >= 0); g_56 -= 1)
    { 
        struct S3 l_62 = {0x26BC8B8ECDE22F50LL,7UL,0x0FL,0xF7A37477L,{-1L,254UL},4294967287UL};
        const struct S0 l_83 = {-1L,0x8EBBCFA1L,-1L,-1L};
        uint32_t l_86 = 7UL;
        const struct S1 l_97 = {0x0E08B7C8L,0x560E5BE992D143BFLL,0xF8E40AA8DE78A8B9LL};
        int32_t l_164 = (-1L);
        for (g_54 = 0; (g_54 <= 0); g_54 += 1)
        { 
            g_61[0][1] |= p_14.f0;
            return l_62;
        }
        if ((safe_add_func_int8_t_s_s((p_13 && (safe_lshift_func_uint8_t_u_u((((((safe_lshift_func_uint16_t_u_s((~(safe_sub_func_uint16_t_u_u((l_72[2] <= (safe_div_func_int32_t_s_s((-1L), (l_85 &= (((l_84 |= (safe_add_func_int64_t_s_s(((g_30.f1++) , (safe_div_func_uint64_t_u_u(((safe_div_func_uint64_t_u_u((l_83 , 0x3CC227AF4644DEA1LL), g_56)) > l_83.f2), p_13))), p_14.f0))) == 0x62DCCEB0L) || g_61[0][1]))))), p_14.f0))), 11)) || 0xE6L) & p_14.f0) , l_62.f4) , p_13), 4))), l_83.f3)))
        { 
            const uint16_t l_89 = 0x215AL;
            if (g_29.f3)
            { 
                l_85 = 0x99849AA3L;
            }
            else
            { 
                l_86++;
                if (l_89)
                    continue;
                g_96 = (safe_add_func_int64_t_s_s(((safe_rshift_func_int16_t_s_s((l_86 , p_13), (g_56 & ((safe_div_func_int16_t_s_s((g_61[1][0] , 0xDD28L), p_14.f0)) && g_30.f0)))) ^ p_13), g_61[0][0]));
            }
            g_98 = l_97;
        }
        else
        { 
            struct S2 l_102 = {0L,0x59L};
            int32_t l_103 = 0L;
            struct S3 l_131 = {2L,3UL,0UL,1L,{4L,255UL},1UL};
            struct S0 l_139 = {0L,0x22D14440L,0x22F143A8C46F0373LL,0L};
            if (((-1L) > ((p_14.f2.f1 = 8UL) | (safe_mul_func_uint8_t_u_u(0xDAL, (~((l_103 |= (l_102 , 0xB431L)) < p_13)))))))
            { 
                uint8_t l_117 = 255UL;
                int32_t l_118 = 0x41BAC1F9L;
                g_98.f0 = (((p_14.f2.f1 = 251UL) || (safe_div_func_int16_t_s_s((((safe_mul_func_int16_t_s_s(g_30.f1, g_98.f2)) | (--p_13)) >= (l_118 &= ((safe_add_func_uint8_t_u_u((safe_rshift_func_int8_t_s_s((safe_unary_minus_func_int16_t_s((safe_sub_func_int8_t_s_s((-1L), g_29.f2)))), l_117)), l_103)) != l_117))), p_14.f0))) <= g_98.f2);
                g_98.f0 = ((safe_mul_func_uint8_t_u_u(((~(safe_mul_func_uint16_t_u_u((safe_add_func_int8_t_s_s(((safe_mul_func_int8_t_s_s((+(safe_div_func_uint8_t_u_u((g_29 , p_14.f0), (l_131 , (p_13 & p_14.f0))))), p_13)) || g_98.f1), l_62.f1)), p_13))) > p_13), 0xAAL)) & l_131.f5);
            }
            else
            { 
                ++g_132;
            }
            g_98.f0 = ((safe_lshift_func_uint16_t_u_s(((g_59.f0 = (safe_div_func_int16_t_s_s(((l_139 , (l_148[1] |= (safe_rshift_func_uint8_t_u_s((((safe_mul_func_int16_t_s_s((((safe_div_func_uint64_t_u_u((l_62.f4 , 0x0CF39239E70C8CA2LL), ((safe_lshift_func_int8_t_s_u(0x2AL, g_57)) | 0x9002L))) != 18446744073709551615UL) <= g_29.f2), p_13)) || g_56) , 255UL), p_13)))) ^ 0xC8L), g_59.f0))) || l_97.f2), p_13)) != 0x2AL);
            l_72[2] = (((safe_mod_func_uint16_t_u_u((safe_div_func_uint32_t_u_u(0x36CF2371L, g_15)), p_14.f0)) , (p_14.f0 |= (safe_mul_func_uint8_t_u_u((65535UL != 0xB4DCL), g_61[0][1])))) & p_13);
        }
        for (g_59.f0 = 0; (g_59.f0 <= 0); g_59.f0 += 1)
        { 
            struct S0 l_163 = {8L,0x14FA95B6L,5L,0x1BD19BEEC060409BLL};
            if ((((((safe_mul_func_int16_t_s_s((safe_lshift_func_int16_t_s_u(7L, 13)), (safe_lshift_func_int16_t_s_u((((l_163 , g_57) | (p_13 != l_163.f3)) != l_148[1]), 15)))) || l_72[2]) == p_13) <= 1L) > l_164))
            { 
                return l_62;
            }
            else
            { 
                return l_62;
            }
        }
    }
    g_169--;
    return g_172;
}



static uint8_t  func_16(int8_t  p_17, struct S0  p_18, struct S2  p_19, const uint32_t  p_20)
{ 
    uint16_t l_43 = 0x6104L;
    int32_t l_46 = 1L;
    int32_t l_47[5][3][3] = {{{(-7L),1L,(-7L)},{5L,5L,1L},{(-1L),1L,(-1L)}},{{5L,1L,1L},{(-7L),1L,(-7L)},{5L,5L,1L}},{{(-1L),1L,(-1L)},{5L,1L,1L},{(-7L),1L,(-7L)}},{{5L,5L,1L},{(-1L),1L,(-1L)},{5L,1L,1L}},{{(-7L),1L,(-7L)},{5L,5L,1L},{(-1L),1L,(-1L)}}};
    int32_t l_48 = 0xE2FC3C73L;
    int32_t l_49 = 0x19C81B93L;
    int32_t l_52[3];
    uint32_t l_53 = 6UL;
    int32_t l_55 = (-1L);
    int i, j, k;
    for (i = 0; i < 3; i++)
        l_52[i] = 0xEDFD6825L;
    l_55 |= ((safe_rshift_func_int16_t_s_u((g_54 = (safe_add_func_uint64_t_u_u(((safe_rshift_func_int16_t_s_u(g_30.f0, (safe_rshift_func_int16_t_s_u((l_49 = (safe_sub_func_int16_t_s_s(g_29.f0, (safe_lshift_func_uint16_t_u_u((l_47[0][1][1] = (l_46 = (--l_43))), (l_48 = p_17)))))), ((safe_add_func_int32_t_s_s(g_29.f2, l_52[1])) < l_52[0]))))) & l_53), 0x7DFDCBC3393A39D8LL))), g_29.f0)) != g_30.f0);
    return g_30.f1;
}





int test_main(void)
{
    int i, j, k;
    int print_hash_value = 0;

    platform_main_begin();
    crc32_gentab();
    func_1();
    transparent_crc(g_15, "g_15", print_hash_value);
    transparent_crc(g_29.f0, "g_29.f0", print_hash_value);
    transparent_crc(g_29.f1, "g_29.f1", print_hash_value);
    transparent_crc(g_29.f2, "g_29.f2", print_hash_value);
    transparent_crc(g_29.f3, "g_29.f3", print_hash_value);
    transparent_crc(g_30.f0, "g_30.f0", print_hash_value);
    transparent_crc(g_30.f1, "g_30.f1", print_hash_value);
    transparent_crc(g_54, "g_54", print_hash_value);
    transparent_crc(g_56, "g_56", print_hash_value);
    transparent_crc(g_57, "g_57", print_hash_value);
    for (i = 0; i < 2; i++)
    {
        for (j = 0; j < 2; j++)
        {
            transparent_crc(g_61[i][j], "g_61[i][j]", print_hash_value);

        }
    }
    transparent_crc(g_96, "g_96", print_hash_value);
    transparent_crc(g_98.f0, "g_98.f0", print_hash_value);
    transparent_crc(g_98.f1, "g_98.f1", print_hash_value);
    transparent_crc(g_98.f2, "g_98.f2", print_hash_value);
    transparent_crc(g_132, "g_132", print_hash_value);
    transparent_crc(g_165, "g_165", print_hash_value);
    transparent_crc(g_166, "g_166", print_hash_value);
    transparent_crc(g_167, "g_167", print_hash_value);
    for (i = 0; i < 1; i++)
    {
        transparent_crc(g_168[i], "g_168[i]", print_hash_value);

    }
    transparent_crc(g_169, "g_169", print_hash_value);
    transparent_crc(g_172.f0, "g_172.f0", print_hash_value);
    transparent_crc(g_172.f1, "g_172.f1", print_hash_value);
    transparent_crc(g_172.f2, "g_172.f2", print_hash_value);
    transparent_crc(g_172.f3, "g_172.f3", print_hash_value);
    transparent_crc(g_172.f4.f0, "g_172.f4.f0", print_hash_value);
    transparent_crc(g_172.f4.f1, "g_172.f4.f1", print_hash_value);
    transparent_crc(g_172.f5, "g_172.f5", print_hash_value);
    transparent_crc(g_176.f0, "g_176.f0", print_hash_value);
    transparent_crc(g_176.f1, "g_176.f1", print_hash_value);
    transparent_crc(g_176.f2, "g_176.f2", print_hash_value);
    for (i = 0; i < 5; i++)
    {
        for (j = 0; j < 3; j++)
        {
            for (k = 0; k < 3; k++)
            {
                transparent_crc(g_190[i][j][k], "g_190[i][j][k]", print_hash_value);

            }
        }
    }
    transparent_crc(g_368, "g_368", print_hash_value);
    transparent_crc(g_408.f0, "g_408.f0", print_hash_value);
    transparent_crc(g_408.f1, "g_408.f1", print_hash_value);
    transparent_crc(g_408.f2, "g_408.f2", print_hash_value);
    transparent_crc(g_408.f3, "g_408.f3", print_hash_value);
    transparent_crc(g_441.f0, "g_441.f0", print_hash_value);
    transparent_crc(g_441.f1, "g_441.f1", print_hash_value);
    return (int)(crc32_context ^ 0xFFFFFFFFUL);
}
