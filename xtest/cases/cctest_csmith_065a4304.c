// SPDX-License-Identifier: GPL-3.0
// cctest_csmith_065a4304.c --- cctest case csmith_065a4304 (csmith seed 106578692)
// Copyright (c) 2026 Jakob Kastelic

/* @expect 0x19e061f4 */
/* @exp_ticks 0x1663 */
/* @sim_err 7.27 */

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

// Options:   -s 106578692 -o /tmp/csmith_gen_hmqtah3n/csmith.c --concise --no-pointers --no-bitfields --max-funcs 4 --max-block-size 3 --max-block-depth 3 --max-expr-complexity 5 --max-array-dim 3 --max-array-len-per-dim 5 --max-struct-fields 6 --max-union-fields 4

static long __undefined;


struct S0 {
   uint8_t  f0;
   const volatile uint64_t  f1;
   int32_t  f2;
   uint8_t  f3;
   uint32_t  f4;
};

struct S1 {
   int64_t  f0;
   int32_t  f1;
};

struct S2 {
   int32_t  f0;
   const uint16_t  f1;
   struct S0  f2;
   uint8_t  f3;
   volatile int8_t  f4;
   int32_t  f5;
};

union U3 {
   volatile uint32_t  f0;
   const volatile uint64_t  f1;
   volatile int32_t  f2;
};


static uint64_t g_3 = 18446744073709551615UL;
static union U3 g_28[5] = {{4294967293UL},{4294967293UL},{4294967293UL},{4294967293UL},{4294967293UL}};
static int32_t g_32 = 0xDEFC72FAL;
static uint32_t g_42 = 4294967295UL;
static uint16_t g_44 = 0x1F66L;
static int64_t g_63 = 5L;
static const volatile struct S2 g_66 = {0L,65535UL,{0x31L,0x680EDED6215A4C4ALL,1L,1UL,4UL},0x66L,1L,-9L};
static int8_t g_71 = 1L;
static struct S1 g_98 = {0xF0395E10BBF0A6BBLL,0x19D3565FL};
static int64_t g_103[5][1][4] = {{{0x9D5723DD5295B34ALL,0x021008EF7495786FLL,0xB141CCEB6193D3ABLL,0xB141CCEB6193D3ABLL}},{{0x9E05BB15C06464BDLL,0x9E05BB15C06464BDLL,0x9D5723DD5295B34ALL,0xB141CCEB6193D3ABLL}},{{1L,0x021008EF7495786FLL,1L,0x9D5723DD5295B34ALL}},{{1L,0x9D5723DD5295B34ALL,0x9D5723DD5295B34ALL,1L}},{{0x9E05BB15C06464BDLL,0x9D5723DD5295B34ALL,0xB141CCEB6193D3ABLL,0x9D5723DD5295B34ALL}}};
static int32_t g_109 = 0x55DCD8B9L;
static struct S0 g_125 = {0xBEL,0UL,0L,0xE8L,0x70DEC899L};
static int32_t g_139 = (-4L);
static int64_t g_140 = (-8L);
static int64_t g_142 = (-1L);
static uint32_t g_149[1][2] = {{0UL,0UL}};
static volatile struct S2 g_157 = {1L,0x355BL,{0x67L,18446744073709551615UL,-2L,247UL,8UL},0xEBL,0x1CL,-1L};
static volatile uint32_t g_169 = 3UL;
static volatile uint32_t g_181 = 9UL;
static int32_t g_207 = 6L;
static volatile int32_t g_232 = 1L;
static int16_t g_233 = (-1L);
static volatile int32_t g_234 = 0x2739A248L;
static int64_t g_235 = 0xC7FF32E4EA202B76LL;
static volatile int32_t g_241 = 0x9EE29C00L;
static uint8_t g_243 = 0xF4L;
static union U3 g_347 = {4294967286UL};
static uint16_t g_392[5][3][2] = {{{65528UL,7UL},{0UL,0UL},{0UL,7UL}},{{65528UL,65531UL},{7UL,65531UL},{65528UL,7UL}},{{0UL,0UL},{0UL,7UL},{65528UL,65531UL}},{{7UL,0UL},{65533UL,65528UL},{7UL,7UL}},{{7UL,65528UL},{65533UL,0UL},{65528UL,0UL}}};
static volatile struct S2 g_416 = {0x9C6A9508L,65535UL,{0xBBL,18446744073709551615UL,0xB99F26E0L,255UL,0UL},0xCFL,-8L,0xAB089EF0L};



static uint32_t  func_1(void);
static int32_t  func_8(int64_t  p_9, int32_t  p_10, uint64_t  p_11, int64_t  p_12, uint64_t  p_13);
static uint16_t  func_16(uint16_t  p_17, uint64_t  p_18, const uint32_t  p_19);
static uint16_t  func_20(int8_t  p_21, int64_t  p_22, uint16_t  p_23);




static uint32_t  func_1(void)
{ 
    int16_t l_2 = 0x6E7FL;
    int32_t l_407[4][2][5] = {{{0x859EA8BBL,(-1L),(-5L),(-1L),(-1L)},{0xE8748BCDL,0x477ED798L,0x477ED798L,0xE8748BCDL,0x9A14BB42L}},{{0x0DDC3163L,(-1L),6L,(-1L),(-1L)},{0x5E15D290L,0xE8748BCDL,0x5E15D290L,0x9A14BB42L,0xE8748BCDL}},{{(-1L),(-5L),(-1L),(-1L),(-1L)},{0x925A8B76L,0x925A8B76L,0x908CF12DL,0xE8748BCDL,0x413887B5L}},{{0x859EA8BBL,0x0DDC3163L,(-1L),(-1L),0x0DDC3163L},{0x413887B5L,0x477ED798L,0x5E15D290L,0x413887B5L,0x9A14BB42L}}};
    int i, j, k;
    g_3 = l_2;
    for (g_3 = (-19); (g_3 != 13); ++g_3)
    { 
        uint16_t l_6 = 0xBA47L;
        int32_t l_7 = 3L;
        int32_t l_24 = 7L;
        const uint32_t l_33 = 0UL;
        const struct S1 l_393 = {-2L,-1L};
        struct S1 l_410 = {-3L,0xBAE95838L};
        uint32_t l_421 = 3UL;
        l_7 &= l_6;
        if (func_8((l_6 & ((func_16(func_20(l_7, l_6, (l_24 = g_3)), g_3, l_33) | l_7) < 0xB1L)), g_103[2][0][0], l_2, l_7, g_125.f4))
        { 
            uint32_t l_391 = 0x199EEEB3L;
            int32_t l_398 = 0x4ABC96BDL;
            g_98 = ((((g_233 = (safe_add_func_uint64_t_u_u((g_157.f2.f1 , (safe_mul_func_uint16_t_u_u(g_44, (g_392[2][2][1] = ((safe_lshift_func_uint8_t_u_s((g_66.f4 < ((l_391 & 0x67074C7D2C49F8FFLL) || g_243)), l_391)) != l_7))))), l_391))) < 0xB41EL) < 18446744073709551615UL) , l_393);
            if (l_2)
                break;
            for (g_125.f4 = 0; (g_125.f4 <= 0); g_125.f4 += 1)
            { 
                uint32_t l_399 = 0x25D98363L;
                l_399 ^= (safe_sub_func_int32_t_s_s(g_169, (safe_add_func_int16_t_s_s((g_233 = (((l_391 , (((l_398 = ((((g_139 != g_142) , 1L) == 0x57708722L) == l_2)) | 4294967295UL) , g_243)) , l_2) | 0L)), g_125.f3))));
            }
        }
        else
        { 
            int16_t l_404 = 0x7C90L;
            struct S1 l_413 = {-3L,0x9245AE2BL};
            l_407[1][0][3] = (l_24 = (g_347.f2 < (safe_rshift_func_int8_t_s_u((0x0FL < (((safe_mul_func_uint8_t_u_u(l_404, ((safe_div_func_int8_t_s_s(((l_404 >= g_142) >= l_24), g_44)) >= l_404))) != l_6) & l_2)), 7))));
            for (l_404 = 0; (l_404 < (-14)); --l_404)
            { 
                l_410 = (g_98 = g_98);
            }
            for (g_139 = 0; (g_139 >= (-5)); g_139 = safe_sub_func_uint32_t_u_u(g_139, 9))
            { 
                uint64_t l_419 = 7UL;
                l_413 = g_98;
                l_407[0][0][3] |= ((safe_sub_func_int16_t_s_s((((g_416 , (((!(g_169 || (g_28[1] , (~((l_413.f0 && 1L) >= 255UL))))) && 0L) >= 0xB4D9L)) && l_419) ^ (-1L)), l_419)) >= g_149[0][0]);
            }
        }
        g_207 ^= (g_157.f2.f3 || ((+(0x0B490FE1L == (l_421 , g_157.f1))) == l_407[2][0][1]));
    }
    return l_407[0][0][3];
}



static int32_t  func_8(int64_t  p_9, int32_t  p_10, uint64_t  p_11, int64_t  p_12, uint64_t  p_13)
{ 
    int32_t l_193 = (-1L);
    struct S1 l_216[2][4] = {{{0x73313E7CBB95996FLL,-7L},{0xC043BD0F48B296F2LL,-9L},{0x73313E7CBB95996FLL,-7L},{0xC043BD0F48B296F2LL,-9L}},{{0x73313E7CBB95996FLL,-7L},{0xC043BD0F48B296F2LL,-9L},{0x73313E7CBB95996FLL,-7L},{0xC043BD0F48B296F2LL,-9L}}};
    int32_t l_225 = 0x4BBCF4FFL;
    int32_t l_227 = 0xCA259303L;
    int32_t l_228 = 0x870E3E81L;
    int32_t l_229 = 0xBD32DF4AL;
    int32_t l_236 = 0xCF4BAEF7L;
    int32_t l_238 = (-1L);
    int32_t l_240[5][4] = {{(-6L),0xB1AC3CE0L,0L,0L},{0xC31A17AFL,0xC31A17AFL,(-6L),0L},{0x8525E490L,0xB1AC3CE0L,0x8525E490L,(-6L)},{0x8525E490L,(-6L),(-6L),0x8525E490L},{0xC31A17AFL,(-6L),0L,(-6L)}};
    int16_t l_291 = 0x23B5L;
    uint32_t l_295 = 4294967292UL;
    uint32_t l_364 = 0xCBBF9B92L;
    const int32_t l_384 = 0L;
    int i, j;
lbl_246:
    for (g_109 = 0; (g_109 >= 0); g_109 -= 1)
    { 
        uint8_t l_194 = 0x19L;
        struct S1 l_214 = {0x47B37152B1CF9FD1LL,1L};
        for (g_32 = 0; (g_32 <= 0); g_32 += 1)
        { 
            struct S1 l_192 = {0xD558BC8799A7C4ADLL,1L};
            int i, j;
            if (g_149[g_32][(g_109 + 1)])
                break;
            for (g_125.f0 = 0; (g_125.f0 <= 0); g_125.f0 += 1)
            { 
                struct S1 l_191[2][4][5] = {{{{0x26958433A3D88CF5LL,0xA1C89E38L},{1L,-9L},{-1L,4L},{1L,-9L},{0x26958433A3D88CF5LL,0xA1C89E38L}},{{-1L,0L},{1L,-9L},{-1L,1L},{0x26958433A3D88CF5LL,0xA1C89E38L},{-1L,1L}},{{-1L,1L},{-1L,1L},{-1L,4L},{0x26958433A3D88CF5LL,0xA1C89E38L},{0x9EC3F422AACBB44BLL,-1L}},{{1L,-9L},{-1L,0L},{-1L,0L},{1L,-9L},{-1L,1L}}},{{{1L,-9L},{0x26958433A3D88CF5LL,0xA1C89E38L},{-1L,0L},{-1L,0L},{0x26958433A3D88CF5LL,0xA1C89E38L}},{{-1L,1L},{-1L,0L},{-1L,0L},{-1L,4L},{-1L,4L}},{{-1L,0L},{-1L,1L},{-1L,0L},{-1L,0L},{-1L,4L}},{{0x26958433A3D88CF5LL,0xA1C89E38L},{1L,-9L},{-1L,4L},{1L,-9L},{0x26958433A3D88CF5LL,0xA1C89E38L}}}};
                int i, j, k;
                l_192 = l_191[0][3][1];
                l_194++;
            }
        }
        for (g_42 = 0; (g_42 <= 0); g_42 += 1)
        { 
            uint32_t l_201[3];
            int32_t l_208 = 0x1A6B0373L;
            int i;
            for (i = 0; i < 3; i++)
                l_201[i] = 4294967288UL;
            for (g_98.f0 = 0; (g_98.f0 <= 0); g_98.f0 += 1)
            { 
                int16_t l_206 = 0L;
                int i, j, k;
                l_201[2] ^= ((safe_mul_func_int8_t_s_s((((g_157 , g_149[g_109][(g_98.f0 + 1)]) >= (-8L)) ^ (safe_lshift_func_uint8_t_u_s((g_149[g_42][g_42] && g_103[(g_98.f0 + 1)][g_109][(g_98.f0 + 1)]), g_125.f2))), 0xD9L)) ^ g_149[g_42][g_42]);
                l_208 &= ((safe_rshift_func_uint8_t_u_u((safe_add_func_int64_t_s_s(l_206, l_194)), 0)) == (g_207 ^= g_169));
                g_139 = 2L;
            }
            if (l_193)
                break;
            for (g_98.f0 = 0; (g_98.f0 <= 0); g_98.f0 += 1)
            { 
                uint8_t l_215[2][1];
                int i, j;
                for (i = 0; i < 2; i++)
                {
                    for (j = 0; j < 1; j++)
                        l_215[i][j] = 0xD5L;
                }
                l_215[1][0] = ((safe_mod_func_int16_t_s_s((+((safe_mul_func_uint16_t_u_u(((-6L) != (l_214 , l_201[0])), g_32)) || g_125.f3)), p_9)) & l_194);
                if (g_125.f4)
                    break;
            }
        }
    }
    if ((l_216[0][2] , (safe_unary_minus_func_uint64_t_u(((1L && 2UL) ^ ((p_12 != l_216[0][2].f0) < p_9))))))
    { 
        uint64_t l_220 = 6UL;
        int32_t l_223 = 0xF96459FDL;
        int32_t l_224[5] = {0x3D79FE80L,0x3D79FE80L,0x3D79FE80L,0x3D79FE80L,0x3D79FE80L};
        struct S1 l_258 = {0xC5D3D3366FA59681LL,-1L};
        int i;
        l_220--;
        for (p_12 = 0; (p_12 <= 0); p_12 += 1)
        { 
            int64_t l_226 = 3L;
            int16_t l_230 = 1L;
            int32_t l_231 = (-9L);
            int32_t l_237 = (-3L);
            int32_t l_239 = 0x6D30B18FL;
            int32_t l_242 = 0L;
            struct S1 l_256 = {1L,0xA7DD988BL};
            uint8_t l_257 = 0x78L;
            --g_243;
            if (g_125.f2)
                goto lbl_246;
            for (l_230 = 0; (l_230 <= 0); l_230 += 1)
            { 
                struct S1 l_255 = {0L,0L};
                int i, j;
                g_207 = (safe_lshift_func_uint8_t_u_s(g_149[l_230][l_230], (safe_add_func_int8_t_s_s((safe_div_func_uint8_t_u_u(((safe_add_func_int32_t_s_s((((g_66.f2.f2 < ((0L || ((p_9 < 0xDF1352EBL) & p_9)) < p_13)) && 0x8711L) ^ p_10), 4294967295UL)) , g_42), p_9)), l_216[0][2].f0))));
                l_256 = l_255;
                l_231 = l_257;
            }
        }
        l_258 = g_98;
    }
    else
    { 
        uint64_t l_273 = 0xC57AD62F63DB9C2BLL;
        int32_t l_274 = 0xBE98369CL;
        uint32_t l_328 = 1UL;
        int32_t l_329 = 0xEFE8F5AFL;
        int32_t l_350 = (-1L);
        struct S1 l_361[3][1] = {{{-9L,8L}},{{-9L,8L}},{{-9L,8L}}};
        int i, j;
        for (g_109 = 13; (g_109 != 18); ++g_109)
        { 
            int32_t l_272 = 0xBF7B1393L;
            int32_t l_275 = (-10L);
            int32_t l_276 = 0L;
            l_276 = ((g_139 = ((g_125.f2 |= (((p_13 = (((l_275 = (safe_div_func_uint8_t_u_u((((g_125.f0 = (g_125.f3 = ((safe_lshift_func_uint16_t_u_u((((((l_274 = (safe_mul_func_int8_t_s_s((p_9 < (0x6430L > ((!3L) != ((((safe_sub_func_uint16_t_u_u((safe_div_func_int64_t_s_s(0L, l_272)), l_272)) , l_273) , l_238) , (-7L))))), g_149[0][0]))) , l_272) & 0x30D7L) == p_12) < l_216[0][2].f1), g_66.f0)) >= p_10))) ^ l_272) == l_272), 0x3DL))) && 0x708E5559L) & 0x21L)) || 0UL) < 0x9D5E12A27154731BLL)) | 0x8831052EL)) < 0UL);
        }
        if (l_273)
        { 
            int8_t l_322 = 0xFDL;
            int32_t l_323 = (-7L);
            int32_t l_330[4];
            int i;
            for (i = 0; i < 4; i++)
                l_330[i] = 1L;
            if ((~l_193))
            { 
                const int64_t l_292 = 0L;
                uint8_t l_293 = 6UL;
                int32_t l_294 = 0xFC2B05F6L;
                l_295 |= (l_294 = (safe_mul_func_uint16_t_u_u((p_13 | (safe_add_func_uint16_t_u_u((((safe_div_func_uint64_t_u_u(((safe_div_func_uint8_t_u_u((((-10L) <= ((l_216[0][2].f1 <= ((safe_mul_func_uint8_t_u_u(((((((safe_add_func_uint32_t_u_u((((((safe_unary_minus_func_int64_t_s((l_291 = p_9))) | 0x92661E02L) < l_292) == g_157.f5) < g_103[2][0][3]), g_98.f0)) <= l_238) == 0x14CA189BL) <= g_233) && g_149[0][0]) ^ l_293), 253UL)) && 6UL)) | g_149[0][0])) || g_66.f2.f4), p_10)) >= 0xDD2CL), p_11)) , g_66.f0) && l_273), p_11))), 65531UL)));
                g_207 = ((safe_mod_func_int64_t_s_s((safe_lshift_func_uint8_t_u_s(2UL, 1)), (safe_rshift_func_uint8_t_u_s((safe_lshift_func_uint8_t_u_u(l_273, 7)), l_236)))) && (safe_mul_func_uint8_t_u_u(g_66.f4, 1L)));
                l_225 = ((safe_add_func_uint32_t_u_u((safe_sub_func_int16_t_s_s((safe_mod_func_uint64_t_u_u((safe_div_func_int8_t_s_s((((((((l_240[4][0] < (((safe_mul_func_int16_t_s_s(((((safe_mul_func_uint16_t_u_u((safe_lshift_func_int16_t_s_u(l_238, (safe_div_func_uint64_t_u_u((g_233 == (g_157.f0 == g_139)), 0xE5B9968BDD1987B8LL)))), p_13)) != 4294967292UL) > l_293) , g_232), 0UL)) <= p_13) > g_125.f4)) ^ 0x817D29F0L) == (-3L)) | l_322) , 0x5B5CL) , g_66.f2.f2) > l_294), l_322)), 0xAF532559C792D6FBLL)), 0L)), p_10)) > g_103[1][0][3]);
            }
            else
            { 
                l_323 ^= 0x668B0597L;
            }
            if ((g_157 , l_273))
            { 
                l_323 = (safe_div_func_int16_t_s_s((safe_lshift_func_uint16_t_u_s(1UL, 14)), 8L));
                return l_328;
            }
            else
            { 
                uint16_t l_331 = 0xC783L;
                l_331--;
                return g_103[1][0][1];
            }
        }
        else
        { 
            int32_t l_346 = 0x604E956FL;
            int32_t l_348 = 4L;
            uint32_t l_349 = 4294967295UL;
            int8_t l_359 = 0x21L;
            const uint8_t l_360 = 2UL;
            if ((((l_350 ^= ((safe_add_func_int64_t_s_s((safe_add_func_int32_t_s_s((safe_unary_minus_func_int16_t_s(((+(safe_mod_func_uint32_t_u_u(0x3FA32E50L, (safe_sub_func_int32_t_s_s((((safe_mod_func_uint16_t_u_u(((l_348 = (((l_346 = p_11) > (((((g_157.f4 || (g_347 , 0x5ED46821L)) >= 0x5FL) & 8L) | l_274) <= 0x0C0675523CCB4F85LL)) <= l_274)) <= 0x9AL), 65535UL)) , (-5L)) == g_149[0][1]), g_139))))) == 0x10F9213AL))), l_349)), g_103[1][0][0])) && 1L)) | (-4L)) == p_11))
            { 
                return p_10;
            }
            else
            { 
                l_329 = l_273;
                l_274 = (p_10 > (safe_lshift_func_int16_t_s_s((safe_rshift_func_uint16_t_u_s(((l_240[2][2] = ((safe_div_func_uint32_t_u_u((p_11 ^ (safe_sub_func_int32_t_s_s(l_359, ((l_360 || 0xE444CFA97C7B0578LL) , 8L)))), 0x6EFACE8FL)) && g_109)) , 65535UL), 2)), p_12)));
            }
        }
        l_216[1][0] = l_361[2][0];
    }
    g_241 = (safe_sub_func_uint64_t_u_u(l_364, (safe_add_func_uint16_t_u_u((safe_sub_func_int32_t_s_s((~g_28[3].f0), (safe_sub_func_uint16_t_u_u((safe_add_func_uint8_t_u_u(((+l_238) == (safe_sub_func_int16_t_s_s((safe_mul_func_int16_t_s_s(((safe_div_func_uint16_t_u_u((safe_mod_func_uint32_t_u_u(((((safe_unary_minus_func_int32_t_s((l_236 ^= p_12))) , 9UL) , p_11) >= g_149[0][0]), 8UL)), 0xDB1EL)) , (-3L)), l_216[0][2].f1)), (-5L)))), l_238)), l_384)))), l_238))));
    return p_10;
}



static uint16_t  func_16(uint16_t  p_17, uint64_t  p_18, const uint32_t  p_19)
{ 
    int8_t l_36 = 1L;
    uint32_t l_41 = 0x59A7032FL;
    int32_t l_65 = 1L;
    int8_t l_67 = 1L;
    int32_t l_74 = 7L;
    struct S1 l_110[3][2] = {{{1L,0x90580498L},{1L,0x90580498L}},{{1L,0x90580498L},{1L,0x90580498L}},{{1L,0x90580498L},{1L,0x90580498L}}};
    uint32_t l_188[4] = {18446744073709551615UL,18446744073709551615UL,18446744073709551615UL,18446744073709551615UL};
    int i, j;
    if ((p_17 , ((safe_rshift_func_int16_t_s_u(l_36, (safe_rshift_func_uint16_t_u_s(((((((safe_sub_func_uint16_t_u_u((g_42 &= l_41), (0UL > 0xEA3766593C394A73LL))) && p_18) < l_41) >= 0x43L) | p_19) | g_28[3].f0), 2)))) == l_36)))
    { 
        uint16_t l_47 = 1UL;
        g_44 = ((-1L) || (!4UL));
        for (p_17 = 29; (p_17 < 14); --p_17)
        { 
            return g_32;
        }
        l_47++;
    }
    else
    { 
        uint16_t l_64 = 0x5FF0L;
        int32_t l_70 = 0xB9930EDDL;
        struct S1 l_97[1][5] = {{{0x0643A2F0F6D1638BLL,-1L},{0x0643A2F0F6D1638BLL,-1L},{0x0643A2F0F6D1638BLL,-1L},{0x0643A2F0F6D1638BLL,-1L},{0x0643A2F0F6D1638BLL,-1L}}};
        int32_t l_102 = 0x621D558AL;
        int32_t l_104[3];
        int i, j;
        for (i = 0; i < 3; i++)
            l_104[i] = 0xCCF1A098L;
        l_65 = (safe_add_func_uint64_t_u_u((l_64 = (safe_mul_func_uint16_t_u_u((safe_mul_func_uint16_t_u_u(((((((safe_sub_func_int64_t_s_s((((0xC012777FC3FE767ELL >= p_19) || (((g_44 != (g_63 = ((safe_mul_func_uint16_t_u_u((!(((safe_mul_func_int16_t_s_s((g_28[3].f0 != l_41), 0xDA61L)) < 0x36L) > l_41)), l_41)) < p_17))) > p_17) < g_44)) , l_36), p_17)) , l_36) , 65534UL) < g_42) >= g_44) && 65535UL), g_42)), p_18))), g_32));
        l_65 ^= (g_28[3].f0 < g_32);
        if ((g_66 , g_44))
        { 
            l_67 = (-7L);
            g_71 &= (safe_add_func_int64_t_s_s((l_70 |= (((p_19 && 0x4BD7DA5AL) < g_63) , (g_28[3].f2 >= l_65))), p_19));
            for (l_65 = 1; (l_65 < (-18)); l_65--)
            { 
                l_74 = (-1L);
            }
        }
        else
        { 
            uint32_t l_94 = 8UL;
            int32_t l_95[4][1][5];
            struct S1 l_96[4][3][5] = {{{{0x6A17DA69EDF730A6LL,0x1DE06325L},{4L,4L},{0L,0x2B7690A4L},{3L,-9L},{7L,-1L}},{{0x6A17DA69EDF730A6LL,0x1DE06325L},{6L,0x3B4F45EEL},{0x1940C85F22E38979LL,1L},{3L,-9L},{3L,-9L}},{{0L,0x2B7690A4L},{6L,0x3B4F45EEL},{0L,0x2B7690A4L},{7L,-1L},{3L,-9L}}},{{{0x6A17DA69EDF730A6LL,0x1DE06325L},{4L,4L},{0L,0x2B7690A4L},{3L,-9L},{7L,-1L}},{{0x6A17DA69EDF730A6LL,0x1DE06325L},{6L,0x3B4F45EEL},{0x1940C85F22E38979LL,1L},{3L,-9L},{3L,-9L}},{{0L,0x2B7690A4L},{6L,0x3B4F45EEL},{0L,0x2B7690A4L},{7L,-1L},{3L,-9L}}},{{{0x6A17DA69EDF730A6LL,0x1DE06325L},{4L,4L},{0L,0x2B7690A4L},{3L,-9L},{7L,-1L}},{{0x6A17DA69EDF730A6LL,0x1DE06325L},{6L,0x3B4F45EEL},{0x1940C85F22E38979LL,1L},{3L,-9L},{3L,-9L}},{{0L,0x2B7690A4L},{6L,0x3B4F45EEL},{0L,0x2B7690A4L},{7L,-1L},{3L,-9L}}},{{{0x6A17DA69EDF730A6LL,0x1DE06325L},{4L,4L},{0L,0x2B7690A4L},{3L,-9L},{0x1940C85F22E38979LL,1L}},{{1L,0x6CB4C166L},{-1L,-6L},{0x4C52037B1C4CF876LL,3L},{0L,0x2B7690A4L},{0L,0x2B7690A4L}},{{-3L,4L},{-1L,-6L},{-3L,4L},{0x1940C85F22E38979LL,1L},{0L,0x2B7690A4L}}}};
            int i, j, k;
            for (i = 0; i < 4; i++)
            {
                for (j = 0; j < 1; j++)
                {
                    for (k = 0; k < 5; k++)
                        l_95[i][j][k] = (-1L);
                }
            }
            if ((p_17 >= ((safe_add_func_uint32_t_u_u(((safe_lshift_func_uint16_t_u_u((g_66.f2.f3 <= 0x275DL), 11)) <= (safe_add_func_uint16_t_u_u((p_19 , 65535UL), l_74))), 6L)) == l_70)))
            { 
                uint32_t l_99 = 1UL;
                l_74 = ((safe_sub_func_uint16_t_u_u((p_18 & (safe_mul_func_uint16_t_u_u(((~(safe_mod_func_int64_t_s_s(((((safe_mul_func_int16_t_s_s(((safe_mod_func_int64_t_s_s((l_94 &= (((safe_div_func_uint64_t_u_u((((p_17 | p_19) <= ((l_70 = (65533UL && 1UL)) <= 0x18L)) == g_66.f1), l_64)) <= 0x5CL) >= g_44)), g_42)) ^ 0x6B9E65AFEF71A1F9LL), g_32)) >= g_42) ^ g_63) == l_95[2][0][1]), l_67))) == l_95[2][0][1]), g_63))), l_74)) & l_64);
                g_98 = (l_97[0][3] = l_96[1][1][0]);
                l_99 &= (l_36 < l_74);
            }
            else
            { 
                uint8_t l_105 = 0x14L;
                int32_t l_108 = 0x7E8F3380L;
                l_95[2][0][2] = (0x8F41L > (safe_rshift_func_uint8_t_u_u((++l_105), 3)));
                l_108 = l_36;
            }
            g_109 &= p_19;
            l_110[1][1] = g_98;
        }
    }
    if (((((p_19 ^ l_67) < (safe_add_func_uint16_t_u_u(0x1FD8L, (g_44 = ((l_110[1][1].f0 , 0L) <= 1UL))))) && g_66.f1) >= l_74))
    { 
        uint32_t l_117 = 0UL;
        int32_t l_143 = (-2L);
        uint32_t l_161 = 0x634FB4D5L;
        int32_t l_162 = 7L;
        uint32_t l_168 = 18446744073709551615UL;
        for (l_67 = 9; (l_67 == 9); l_67 = safe_add_func_int16_t_s_s(l_67, 1))
        { 
            return l_65;
        }
        if (((safe_rshift_func_int16_t_s_s(g_44, (l_117 &= (l_110[1][1] , p_17)))) < (0x47L ^ p_19)))
        { 
            int16_t l_124[4];
            int32_t l_141 = 0L;
            struct S1 l_144 = {0x40A051B88579843ELL,9L};
            struct S1 l_152 = {0x8E361316C4F008F7LL,0x83498CC2L};
            uint16_t l_160 = 0x48AFL;
            int i;
            for (i = 0; i < 4; i++)
                l_124[i] = 0L;
            if ((((safe_add_func_int16_t_s_s((safe_div_func_int8_t_s_s((safe_sub_func_int8_t_s_s(((g_142 = (l_124[2] | (((g_125 , (!(l_65 ^= (safe_mod_func_int16_t_s_s(p_19, (p_17 = (g_44 = (safe_add_func_uint32_t_u_u(((l_141 = (safe_sub_func_int32_t_s_s((safe_div_func_uint32_t_u_u((safe_mod_func_int64_t_s_s(((safe_mod_func_uint16_t_u_u(((g_140 = (g_139 = (p_19 >= l_117))) == 2L), 0x8D7AL)) >= 3UL), p_17)), p_18)), l_124[0]))) >= p_17), l_124[1]))))))))) <= 0L) != 0x9016727EL))) > g_109), 1UL)), l_143)), g_3)) <= p_19) | g_63))
            { 
                g_125.f2 |= g_125.f3;
            }
            else
            { 
                return g_109;
            }
            g_98 = l_144;
            if (((safe_lshift_func_uint8_t_u_s(g_66.f3, 4)) || l_117))
            { 
                l_141 &= (g_103[1][0][1] && (safe_div_func_int32_t_s_s(l_41, l_124[2])));
            }
            else
            { 
                struct S1 l_158 = {1L,-1L};
                int32_t l_159 = 0x7FD67A20L;
                g_149[0][0]++;
                l_152 = (l_110[1][1] = g_98);
                l_162 = (safe_rshift_func_int8_t_s_s(((safe_lshift_func_uint8_t_u_s(((p_18 , g_157) , ((l_158 , ((((l_160 &= (l_159 = p_17)) | p_17) != g_98.f0) & p_18)) || 0UL)), 2)) != l_124[0]), l_161));
            }
        }
        else
        { 
            int8_t l_167 = 5L;
            l_65 ^= ((safe_lshift_func_uint16_t_u_s((((p_17 || (safe_mul_func_int16_t_s_s((((0x9EBDL || g_66.f1) ^ (g_71 |= 0x09L)) , l_36), 65535UL))) & l_74) & l_167), l_168)) | 0xF45AL);
        }
        return p_17;
    }
    else
    { 
        l_65 = g_169;
    }
    for (g_44 = 24; (g_44 == 33); ++g_44)
    { 
        int8_t l_187 = 0x78L;
        for (p_18 = 0; (p_18 <= 0); p_18 += 1)
        { 
            int32_t l_177 = 0xE637F3C6L;
            for (p_17 = 0; (p_17 <= 0); p_17 += 1)
            { 
                uint8_t l_174 = 0xC8L;
                int i, j;
                g_139 = (g_125.f2 &= (((g_149[p_17][p_18] || (safe_mul_func_uint16_t_u_u((--l_174), (65528UL ^ 0x09F5L)))) <= (((g_71 = g_157.f2.f4) < g_149[p_17][p_18]) | g_98.f0)) <= g_98.f1));
                if (l_177)
                    break;
                l_74 = p_18;
            }
            for (g_109 = 0; (g_109 == (-17)); g_109 = safe_sub_func_int32_t_s_s(g_109, 5))
            { 
                int64_t l_180 = 0xD7711BDEC8B57BA1LL;
                g_181++;
                l_177 = g_28[3].f2;
                return p_19;
            }
            for (g_125.f2 = 0; (g_125.f2 <= 21); g_125.f2++)
            { 
                int32_t l_186[4] = {(-1L),(-1L),(-1L),(-1L)};
                int i;
                l_65 &= (-1L);
                l_188[1]--;
            }
        }
    }
    return p_17;
}



static uint16_t  func_20(int8_t  p_21, int64_t  p_22, uint16_t  p_23)
{ 
    for (p_21 = (-7); (p_21 >= (-14)); p_21 = safe_sub_func_int64_t_s_s(p_21, 6))
    { 
        struct S1 l_27 = {0x91F6F49C23EDB395LL,0x3DD972C4L};
        int32_t l_31 = (-1L);
        l_27 = l_27;
        l_31 ^= (g_28[3] , (safe_mul_func_uint16_t_u_u(g_28[3].f2, g_3)));
        g_32 = (l_31 = 0x04102249L);
    }
    return p_22;
}





int test_main(void)
{
    int i, j, k;
    int print_hash_value = 0;

    platform_main_begin();
    crc32_gentab();
    func_1();
    transparent_crc(g_3, "g_3", print_hash_value);
    for (i = 0; i < 5; i++)
    {
        transparent_crc(g_28[i].f0, "g_28[i].f0", print_hash_value);
        transparent_crc(g_28[i].f2, "g_28[i].f2", print_hash_value);

    }
    transparent_crc(g_32, "g_32", print_hash_value);
    transparent_crc(g_42, "g_42", print_hash_value);
    transparent_crc(g_44, "g_44", print_hash_value);
    transparent_crc(g_63, "g_63", print_hash_value);
    transparent_crc(g_66.f0, "g_66.f0", print_hash_value);
    transparent_crc(g_66.f1, "g_66.f1", print_hash_value);
    transparent_crc(g_66.f2.f0, "g_66.f2.f0", print_hash_value);
    transparent_crc(g_66.f2.f1, "g_66.f2.f1", print_hash_value);
    transparent_crc(g_66.f2.f2, "g_66.f2.f2", print_hash_value);
    transparent_crc(g_66.f2.f3, "g_66.f2.f3", print_hash_value);
    transparent_crc(g_66.f2.f4, "g_66.f2.f4", print_hash_value);
    transparent_crc(g_66.f3, "g_66.f3", print_hash_value);
    transparent_crc(g_66.f4, "g_66.f4", print_hash_value);
    transparent_crc(g_66.f5, "g_66.f5", print_hash_value);
    transparent_crc(g_71, "g_71", print_hash_value);
    transparent_crc(g_98.f0, "g_98.f0", print_hash_value);
    transparent_crc(g_98.f1, "g_98.f1", print_hash_value);
    for (i = 0; i < 5; i++)
    {
        for (j = 0; j < 1; j++)
        {
            for (k = 0; k < 4; k++)
            {
                transparent_crc(g_103[i][j][k], "g_103[i][j][k]", print_hash_value);

            }
        }
    }
    transparent_crc(g_109, "g_109", print_hash_value);
    transparent_crc(g_125.f0, "g_125.f0", print_hash_value);
    transparent_crc(g_125.f1, "g_125.f1", print_hash_value);
    transparent_crc(g_125.f2, "g_125.f2", print_hash_value);
    transparent_crc(g_125.f3, "g_125.f3", print_hash_value);
    transparent_crc(g_125.f4, "g_125.f4", print_hash_value);
    transparent_crc(g_139, "g_139", print_hash_value);
    transparent_crc(g_140, "g_140", print_hash_value);
    transparent_crc(g_142, "g_142", print_hash_value);
    for (i = 0; i < 1; i++)
    {
        for (j = 0; j < 2; j++)
        {
            transparent_crc(g_149[i][j], "g_149[i][j]", print_hash_value);

        }
    }
    transparent_crc(g_157.f0, "g_157.f0", print_hash_value);
    transparent_crc(g_157.f1, "g_157.f1", print_hash_value);
    transparent_crc(g_157.f2.f0, "g_157.f2.f0", print_hash_value);
    transparent_crc(g_157.f2.f1, "g_157.f2.f1", print_hash_value);
    transparent_crc(g_157.f2.f2, "g_157.f2.f2", print_hash_value);
    transparent_crc(g_157.f2.f3, "g_157.f2.f3", print_hash_value);
    transparent_crc(g_157.f2.f4, "g_157.f2.f4", print_hash_value);
    transparent_crc(g_157.f3, "g_157.f3", print_hash_value);
    transparent_crc(g_157.f4, "g_157.f4", print_hash_value);
    transparent_crc(g_157.f5, "g_157.f5", print_hash_value);
    transparent_crc(g_169, "g_169", print_hash_value);
    transparent_crc(g_181, "g_181", print_hash_value);
    transparent_crc(g_207, "g_207", print_hash_value);
    transparent_crc(g_232, "g_232", print_hash_value);
    transparent_crc(g_233, "g_233", print_hash_value);
    transparent_crc(g_234, "g_234", print_hash_value);
    transparent_crc(g_235, "g_235", print_hash_value);
    transparent_crc(g_241, "g_241", print_hash_value);
    transparent_crc(g_243, "g_243", print_hash_value);
    transparent_crc(g_347.f0, "g_347.f0", print_hash_value);
    transparent_crc(g_347.f2, "g_347.f2", print_hash_value);
    for (i = 0; i < 5; i++)
    {
        for (j = 0; j < 3; j++)
        {
            for (k = 0; k < 2; k++)
            {
                transparent_crc(g_392[i][j][k], "g_392[i][j][k]", print_hash_value);

            }
        }
    }
    transparent_crc(g_416.f0, "g_416.f0", print_hash_value);
    transparent_crc(g_416.f1, "g_416.f1", print_hash_value);
    transparent_crc(g_416.f2.f0, "g_416.f2.f0", print_hash_value);
    transparent_crc(g_416.f2.f1, "g_416.f2.f1", print_hash_value);
    transparent_crc(g_416.f2.f2, "g_416.f2.f2", print_hash_value);
    transparent_crc(g_416.f2.f3, "g_416.f2.f3", print_hash_value);
    transparent_crc(g_416.f2.f4, "g_416.f2.f4", print_hash_value);
    transparent_crc(g_416.f3, "g_416.f3", print_hash_value);
    transparent_crc(g_416.f4, "g_416.f4", print_hash_value);
    transparent_crc(g_416.f5, "g_416.f5", print_hash_value);
    return (int)(crc32_context ^ 0xFFFFFFFFUL);
}
