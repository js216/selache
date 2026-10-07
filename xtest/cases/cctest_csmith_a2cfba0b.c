// SPDX-License-Identifier: GPL-3.0
// cctest_csmith_a2cfba0b.c --- cctest case csmith_a2cfba0b (csmith seed 2731522571)
// Copyright (c) 2026 Jakob Kastelic

/* @expect 0x22a34e47 */
/* @exp_ticks 0x14e1 */
/* @sim_err 3403 */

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

// Options:   -s 2731522571 -o /tmp/csmith_gen_ads3j7nm/csmith.c --concise --no-pointers --no-bitfields --max-funcs 4 --max-block-size 3 --max-block-depth 3 --max-expr-complexity 5 --max-array-dim 3 --max-array-len-per-dim 5 --max-struct-fields 6 --max-union-fields 4

static long __undefined;


struct S0 {
   uint8_t  f0;
   uint16_t  f1;
   const volatile int64_t  f2;
};

union U1 {
   uint32_t  f0;
   struct S0  f1;
};


static volatile int32_t g_24 = (-1L);
static int64_t g_36[2] = {(-1L),(-1L)};
static int16_t g_37[2][3][3] = {{{6L,4L,4L},{6L,4L,4L},{6L,4L,4L}},{{6L,4L,4L},{6L,4L,4L},{6L,4L,4L}}};
static uint32_t g_39 = 4UL;
static int16_t g_56 = 0x745DL;
static int64_t g_57[1] = {0L};
static uint64_t g_62 = 0xD46C64E719BA7C33LL;
static uint64_t g_67 = 1UL;
static const union U1 g_70 = {5UL};
static uint64_t g_72 = 0UL;
static volatile uint16_t g_75 = 1UL;
static volatile uint8_t g_83[4] = {6UL,6UL,6UL,6UL};
static int32_t g_90 = (-9L);
static uint8_t g_104 = 0UL;
static volatile int64_t g_109 = (-1L);
static uint32_t g_110[3] = {1UL,1UL,1UL};
static const volatile union U1 g_120 = {4294967295UL};
static uint64_t g_123 = 0xF6650442C135D3F9LL;
static int32_t g_133 = 0xBB150574L;
static int8_t g_142 = 0x09L;
static int64_t g_143 = 0L;
static volatile int64_t g_144[4][4][5] = {{{0x291112FB1C122574LL,6L,6L,0x291112FB1C122574LL,(-3L)},{0x291112FB1C122574LL,0L,0xE2EA94D18AF38EC9LL,0xE2EA94D18AF38EC9LL,0L},{(-3L),6L,0xE2EA94D18AF38EC9LL,1L,1L},{6L,(-3L),6L,1L,(-3L)}},{{0xE2EA94D18AF38EC9LL,6L,(-3L),6L,0xE2EA94D18AF38EC9LL},{0L,6L,0x060B1AE64750ADD4LL,0xE2EA94D18AF38EC9LL,0x060B1AE64750ADD4LL},{0x060B1AE64750ADD4LL,0x060B1AE64750ADD4LL,(-3L),0xE2EA94D18AF38EC9LL,0x291112FB1C122574LL},{6L,0L,0L,6L,0x060B1AE64750ADD4LL}},{{6L,0xE2EA94D18AF38EC9LL,1L,1L,0xE2EA94D18AF38EC9LL},{0x060B1AE64750ADD4LL,0L,1L,(-3L),(-3L)},{0L,0x060B1AE64750ADD4LL,0L,1L,(-3L)},{0xE2EA94D18AF38EC9LL,6L,(-3L),6L,0xE2EA94D18AF38EC9LL}},{{0L,6L,0x060B1AE64750ADD4LL,0xE2EA94D18AF38EC9LL,0x060B1AE64750ADD4LL},{0x060B1AE64750ADD4LL,0x060B1AE64750ADD4LL,(-3L),0xE2EA94D18AF38EC9LL,0x291112FB1C122574LL},{6L,0L,0L,6L,0x060B1AE64750ADD4LL},{6L,0xE2EA94D18AF38EC9LL,1L,1L,0xE2EA94D18AF38EC9LL}}};
static int32_t g_147[4] = {0x3C7E7FF3L,0x3C7E7FF3L,0x3C7E7FF3L,0x3C7E7FF3L};
static volatile uint16_t g_149 = 0x0694L;
static uint32_t g_177 = 0UL;
static volatile int8_t g_190 = 9L;
static uint8_t g_191 = 255UL;
static int8_t g_197 = 9L;



static uint8_t  func_1(void);
static uint8_t  func_14(const uint32_t  p_15, int32_t  p_16);
static uint32_t  func_18(uint32_t  p_19, uint32_t  p_20, int32_t  p_21, uint16_t  p_22, const uint32_t  p_23);
static const int64_t  func_25(int64_t  p_26, uint16_t  p_27, uint8_t  p_28);




static uint8_t  func_1(void)
{ 
    const uint32_t l_17 = 18446744073709551615UL;
    int16_t l_89 = 1L;
    int32_t l_113 = (-1L);
    uint8_t l_114[4];
    int32_t l_115 = 7L;
    int32_t l_146 = (-7L);
    int32_t l_148 = 0L;
    uint32_t l_215 = 18446744073709551614UL;
    int i;
    for (i = 0; i < 4; i++)
        l_114[i] = 0x0EL;
    if ((safe_add_func_uint8_t_u_u(0x51L, (safe_add_func_int32_t_s_s((safe_div_func_int16_t_s_s(((safe_lshift_func_uint8_t_u_u((l_115 = (safe_sub_func_uint32_t_u_u((((safe_sub_func_int32_t_s_s((((l_113 = (func_14(l_17, (func_18((g_24 , (func_25(l_17, l_17, g_24) || l_89)), g_37[1][1][2], g_37[0][0][1], g_37[1][1][2], g_37[1][2][1]) , l_89)) == g_70.f0)) , 0x53L) <= 0xC6L), l_114[1])) || 0x6053C14B3F584DD3LL) >= 4L), g_37[1][1][2]))), g_37[1][2][0])) != l_114[3]), l_89)), g_56)))))
    { 
        uint32_t l_119[4][4] = {{0x56A21748L,0xD3CD2F62L,0xD3CD2F62L,0x56A21748L},{0xA0B0D0EDL,0xD3CD2F62L,4294967293UL,0xD3CD2F62L},{0xD3CD2F62L,0UL,4294967293UL,4294967293UL},{0xA0B0D0EDL,0xA0B0D0EDL,0xD3CD2F62L,4294967293UL}};
        int32_t l_127 = 0xFC86A5B6L;
        int i, j;
        for (g_39 = 0; (g_39 > 19); g_39 = safe_add_func_int64_t_s_s(g_39, 9))
        { 
            uint16_t l_126 = 1UL;
            g_90 ^= (g_83[0] != (safe_unary_minus_func_int16_t_s((g_37[1][0][0] = l_119[2][0]))));
            g_24 = ((g_120 , (safe_div_func_int16_t_s_s(((--g_123) , (l_126 ^= (l_113 = l_17))), l_89))) , (l_127 = l_119[2][0]));
        }
        if ((0x64L != ((safe_rshift_func_int8_t_s_u((safe_sub_func_int8_t_s_s((+(g_133 = l_114[0])), g_36[1])), 6)) >= (((((safe_mul_func_int16_t_s_s((safe_rshift_func_uint16_t_u_s((l_127 = ((g_110[0] = 2UL) < l_127)), 4)), 1L)) | l_114[1]) , l_115) && 8L) , g_83[3]))))
        { 
lbl_192:
            g_142 ^= (g_39 == ((safe_div_func_int8_t_s_s((safe_rshift_func_uint16_t_u_s((g_70 , (((((-1L) | ((0L != g_90) >= 0L)) == g_75) <= g_110[0]) <= l_89)), l_114[3])), g_110[0])) <= 6L));
        }
        else
        { 
            int8_t l_145[2];
            int i;
            for (i = 0; i < 2; i++)
                l_145[i] = 0x24L;
            g_149++;
        }
        if (g_39)
        { 
            int64_t l_164 = 0x75A9F46BED5E3ED1LL;
            int32_t l_176 = 0xFA0232F7L;
            uint32_t l_194 = 0xD5F78CBBL;
            if ((g_90 = ((safe_lshift_func_uint8_t_u_s((g_104 = (safe_sub_func_int32_t_s_s((l_148 = (0x48L || (safe_lshift_func_int8_t_s_s((l_164 = (((safe_lshift_func_int8_t_s_s(0x6BL, 2)) && ((safe_lshift_func_uint16_t_u_s(((l_115 ^ ((safe_sub_func_uint64_t_u_u(l_127, g_143)) | g_83[3])) & 0xF88DL), 9)) & g_67)) ^ 0x6BEB08D4L)), g_39)))), g_57[0]))), 0)) >= 1UL)))
            { 
                int8_t l_178 = 0xE8L;
                g_90 = (l_127 &= (safe_sub_func_uint32_t_u_u(((safe_sub_func_uint32_t_u_u((safe_add_func_int32_t_s_s(((((safe_add_func_uint16_t_u_u(((g_177 = (safe_add_func_int64_t_s_s((l_164 , g_75), (g_143 = (((g_147[1] = (g_36[1] & ((+((l_176 &= (g_36[1] & (-3L))) != g_147[3])) < 5L))) , g_36[1]) ^ g_142))))) || 65532UL), g_62)) > 1UL) | l_164) <= l_178), 0L)), 0x4EFABF27L)) | g_133), 0L)));
                g_90 &= g_149;
                g_191 &= (((safe_add_func_int32_t_s_s(((g_62 > 0UL) ^ ((safe_add_func_uint16_t_u_u((!l_178), ((((((safe_lshift_func_uint16_t_u_u(((safe_add_func_uint8_t_u_u((safe_rshift_func_int16_t_s_u((g_57[0] && 0L), l_119[2][0])), 5L)) == g_90), g_147[0])) != l_178) && g_104) | g_39) || l_115) == g_190))) <= g_36[0])), 3UL)) != 0x9BA4L) , (-1L));
            }
            else
            { 
                int32_t l_193 = 0x702E9BE6L;
                if (g_133)
                    goto lbl_192;
                --l_194;
            }
            g_90 = (l_119[1][2] > (g_197 , ((((~(0x03L == (g_142 = ((((safe_div_func_uint32_t_u_u(((g_120.f0 > g_56) , l_114[2]), g_57[0])) | g_104) < g_90) || 0x54L)))) != (-1L)) < l_176) ^ 0x17D5C181L)));
            for (g_39 = 0; (g_39 < 37); g_39 = safe_add_func_int32_t_s_s(g_39, 2))
            { 
                g_90 |= l_89;
                return g_70.f0;
            }
        }
        else
        { 
            g_24 = ((safe_add_func_uint32_t_u_u(g_57[0], g_104)) != (~(((safe_mod_func_uint8_t_u_u(((g_197 = (safe_sub_func_int8_t_s_s(0xCFL, (safe_lshift_func_uint8_t_u_u(g_149, 1))))) & 0x01L), (-1L))) ^ 0x8CA7L) , 0UL)));
        }
    }
    else
    { 
        uint64_t l_214 = 5UL;
        g_24 = (safe_mul_func_uint8_t_u_u(0UL, (g_197 |= l_214)));
        return l_17;
    }
    return l_215;
}



static uint8_t  func_14(const uint32_t  p_15, int32_t  p_16)
{ 
    int8_t l_106 = 1L;
    int32_t l_107 = (-1L);
    int32_t l_108[5] = {0x2D20EAE7L,0x2D20EAE7L,0x2D20EAE7L,0x2D20EAE7L,0x2D20EAE7L};
    int i;
    --g_110[0];
    return p_15;
}



static uint32_t  func_18(uint32_t  p_19, uint32_t  p_20, int32_t  p_21, uint16_t  p_22, const uint32_t  p_23)
{ 
    uint64_t l_102 = 0xEB92859F9615ECCFLL;
    int8_t l_103 = 0xB9L;
    int32_t l_105 = 8L;
    l_105 &= (g_104 = ((0xC8L <= (g_90 &= p_23)) == (((g_39 || (safe_lshift_func_uint16_t_u_u((safe_mod_func_int8_t_s_s((((safe_unary_minus_func_int64_t_s(((safe_div_func_uint32_t_u_u((safe_mul_func_uint8_t_u_u((((safe_add_func_uint32_t_u_u((l_102 ^ l_102), p_22)) != g_75) | g_57[0]), p_21)), l_102)) == l_103))) && g_75) != l_103), l_103)), 2))) & g_37[0][0][1]) && l_103)));
    return l_102;
}



static const int64_t  func_25(int64_t  p_26, uint16_t  p_27, uint8_t  p_28)
{ 
    int16_t l_31 = 0xD3BEL;
    int32_t l_32 = (-1L);
    int32_t l_33 = 0xE45D764CL;
    int32_t l_34 = (-1L);
    int32_t l_35 = (-6L);
    int32_t l_38 = 0x4CCBB24AL;
    int32_t l_58 = 0x5C74600EL;
    int32_t l_59 = 0x439FCB6EL;
    int32_t l_61 = (-3L);
    if ((g_24 < (safe_rshift_func_uint16_t_u_s((0L ^ (++g_39)), 6))))
    { 
        int64_t l_43 = 0x4C6F444694486CAELL;
        int32_t l_55 = (-1L);
        int32_t l_60 = 0L;
        l_61 = (safe_unary_minus_func_int64_t_s(((p_27--) || (safe_sub_func_uint16_t_u_u((p_27 ^= (safe_unary_minus_func_uint64_t_u(l_32))), ((((safe_div_func_int64_t_s_s((safe_lshift_func_uint16_t_u_u((p_28 ^ ((safe_mul_func_uint16_t_u_u((++g_62), ((safe_mod_func_int64_t_s_s(6L, g_37[1][1][2])) && g_67))) | g_36[1])), 12)), l_43)) != g_37[1][1][2]) == 0xA9L) >= g_37[1][1][2]))))));
        return g_56;
    }
    else
    { 
        int32_t l_78 = 0xBDD0C5DFL;
        int32_t l_79 = (-1L);
        int32_t l_82[1][1];
        int i, j;
        for (i = 0; i < 1; i++)
        {
            for (j = 0; j < 1; j++)
                l_82[i][j] = 0xD42A80B0L;
        }
        for (p_28 = 0; (p_28 <= 1); p_28 += 1)
        { 
            int64_t l_71 = (-6L);
            int32_t l_73 = 0x7CEC4480L;
            int32_t l_80 = (-1L);
            int32_t l_81 = 0xE2267C8CL;
            for (l_61 = 1; (l_61 >= 0); l_61 -= 1)
            { 
                int32_t l_74[5];
                int i;
                for (i = 0; i < 5; i++)
                    l_74[i] = 0L;
                g_72 |= (safe_sub_func_uint64_t_u_u(((g_70 , ((g_36[l_61] >= (((g_36[l_61] != ((255UL == p_28) ^ p_27)) && g_37[0][0][1]) && 0x2865603BL)) || l_71)) <= 0xF4L), g_36[l_61]));
                l_73 = p_26;
                g_75--;
            }
            --g_83[0];
            for (l_32 = 0; (l_32 <= 1); l_32 += 1)
            { 
                int32_t l_88 = 6L;
                int i;
                g_24 = ((5UL <= (4294967295UL > ((g_36[l_32] ^ (safe_add_func_int32_t_s_s(0x6A4789C2L, g_36[p_28]))) | 4294967290UL))) , g_62);
                if (g_83[0])
                    break;
                l_88 = (l_35 &= 0xE97B5C16L);
            }
        }
    }
    return p_27;
}





int test_main(void)
{
    int i, j, k;
    int print_hash_value = 0;

    platform_main_begin();
    crc32_gentab();
    func_1();
    transparent_crc(g_24, "g_24", print_hash_value);
    for (i = 0; i < 2; i++)
    {
        transparent_crc(g_36[i], "g_36[i]", print_hash_value);

    }
    for (i = 0; i < 2; i++)
    {
        for (j = 0; j < 3; j++)
        {
            for (k = 0; k < 3; k++)
            {
                transparent_crc(g_37[i][j][k], "g_37[i][j][k]", print_hash_value);

            }
        }
    }
    transparent_crc(g_39, "g_39", print_hash_value);
    transparent_crc(g_56, "g_56", print_hash_value);
    for (i = 0; i < 1; i++)
    {
        transparent_crc(g_57[i], "g_57[i]", print_hash_value);

    }
    transparent_crc(g_62, "g_62", print_hash_value);
    transparent_crc(g_67, "g_67", print_hash_value);
    transparent_crc(g_70.f0, "g_70.f0", print_hash_value);
    transparent_crc(g_72, "g_72", print_hash_value);
    transparent_crc(g_75, "g_75", print_hash_value);
    for (i = 0; i < 4; i++)
    {
        transparent_crc(g_83[i], "g_83[i]", print_hash_value);

    }
    transparent_crc(g_90, "g_90", print_hash_value);
    transparent_crc(g_104, "g_104", print_hash_value);
    transparent_crc(g_109, "g_109", print_hash_value);
    for (i = 0; i < 3; i++)
    {
        transparent_crc(g_110[i], "g_110[i]", print_hash_value);

    }
    transparent_crc(g_120.f0, "g_120.f0", print_hash_value);
    transparent_crc(g_123, "g_123", print_hash_value);
    transparent_crc(g_133, "g_133", print_hash_value);
    transparent_crc(g_142, "g_142", print_hash_value);
    transparent_crc(g_143, "g_143", print_hash_value);
    for (i = 0; i < 4; i++)
    {
        for (j = 0; j < 4; j++)
        {
            for (k = 0; k < 5; k++)
            {
                transparent_crc(g_144[i][j][k], "g_144[i][j][k]", print_hash_value);

            }
        }
    }
    for (i = 0; i < 4; i++)
    {
        transparent_crc(g_147[i], "g_147[i]", print_hash_value);

    }
    transparent_crc(g_149, "g_149", print_hash_value);
    transparent_crc(g_177, "g_177", print_hash_value);
    transparent_crc(g_190, "g_190", print_hash_value);
    transparent_crc(g_191, "g_191", print_hash_value);
    transparent_crc(g_197, "g_197", print_hash_value);
    return (int)(crc32_context ^ 0xFFFFFFFFUL);
}
