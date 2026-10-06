// SPDX-License-Identifier: GPL-3.0
// cctest_csmith_4cfb4c2e.c --- cctest case csmith_4cfb4c2e (csmith seed 1291537454)
// Copyright (c) 2026 Jakob Kastelic

/* @expect 0xec69bc6 */
/* @exp_ticks 0x9fb */
/* @sim_err 11.20 */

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

// Options:   -s 1291537454 -o /tmp/csmith_gen_o6sdiisx/csmith.c --concise --no-pointers --no-bitfields --max-funcs 4 --max-block-size 3 --max-block-depth 3 --max-expr-complexity 5 --max-array-dim 3 --max-array-len-per-dim 5 --max-struct-fields 6 --max-union-fields 4

static long __undefined;


struct S0 {
   int32_t  f0;
   const volatile uint32_t  f1;
   uint64_t  f2;
   const int32_t  f3;
   uint32_t  f4;
   int64_t  f5;
};

union U1 {
   const int8_t  f0;
};

union U2 {
   int32_t  f0;
};


static volatile int32_t g_2 = 0x8D581621L;
static int32_t g_3 = 0x99FB023EL;
static union U1 g_32 = {0xFFL};
static volatile int32_t g_43 = 0x7606E82AL;
static volatile int32_t g_44[4] = {(-5L),(-5L),(-5L),(-5L)};
static int32_t g_45 = (-6L);
static int64_t g_63 = 0xA17913DA513E67DCLL;
static int32_t g_99 = 0x0AEE99EAL;
static uint16_t g_100 = 0xF9C3L;
static volatile struct S0 g_109[1] = {{0x2DE0B6ADL,4294967295UL,18446744073709551606UL,1L,0x47C65310L,0xE7DBBECB25977850LL}};
static int32_t g_119 = 0xD59534E3L;
static uint64_t g_127 = 0x7AD609A04A83BE94LL;



static int32_t  func_1(void);
static int8_t  func_11(union U2  p_12);
static union U2  func_13(const uint32_t  p_14, int64_t  p_15, int8_t  p_16, const uint32_t  p_17);
static uint16_t  func_20(uint16_t  p_21, int64_t  p_22, union U1  p_23);




static int32_t  func_1(void)
{ 
    int64_t l_6 = 1L;
    for (g_3 = 0; (g_3 != 18); g_3 = safe_add_func_uint32_t_u_u(g_3, 6))
    { 
        const union U1 l_26 = {0L};
        const uint32_t l_68 = 4294967293UL;
        int32_t l_108 = 1L;
        if (l_6)
            break;
        if ((l_6 <= l_6))
        { 
            int32_t l_29 = 0x2C39D5B6L;
            uint32_t l_30 = 0x28C7FFFAL;
            for (l_6 = 0; (l_6 <= (-6)); l_6--)
            { 
                uint32_t l_31 = 0xF32B7B88L;
                int32_t l_107[3][4] = {{0x2E21EF5CL,0x5DB90C34L,0x5DB90C34L,0x2E21EF5CL},{0x5DB90C34L,0x2E21EF5CL,0x5DB90C34L,0x5DB90C34L},{0x2E21EF5CL,0x2E21EF5CL,0xDAFCE287L,0x2E21EF5CL}};
                int i, j;
                l_108 = ((((safe_rshift_func_int8_t_s_s((l_107[0][3] |= func_11(func_13(((safe_mul_func_uint16_t_u_u(func_20((safe_add_func_uint64_t_u_u(g_3, ((0xA8L < (((l_26 , ((safe_mul_func_uint8_t_u_u(g_2, l_6)) , l_29)) | l_30) & 0x24L)) && l_31))), g_3, g_32), g_3)) , 0UL), g_32.f0, l_30, l_68))), 6)) | l_6) < g_3) || g_100);
                l_107[0][3] = (g_109[0] , 1L);
            }
        }
        else
        { 
            uint32_t l_112 = 0x94F356F3L;
            for (g_45 = 28; (g_45 > 10); g_45 = safe_sub_func_int16_t_s_s(g_45, 2))
            { 
                l_112 = 0xB119D2B5L;
                g_119 |= (((safe_add_func_uint16_t_u_u((l_112 || (safe_sub_func_int64_t_s_s((safe_div_func_uint32_t_u_u(l_68, (-1L))), 1UL))), 65535UL)) < g_109[0].f5) != g_32.f0);
            }
            for (g_119 = 0; (g_119 > 18); g_119 = safe_add_func_uint8_t_u_u(g_119, 5))
            { 
                int32_t l_128 = 6L;
                int32_t l_129[1][2][4] = {{{0xB59C6DFEL,0xB36A1522L,0xB36A1522L,0xB59C6DFEL},{0xB36A1522L,0xB59C6DFEL,0xB36A1522L,0xB36A1522L}}};
                int i, j, k;
                g_45 = ((l_129[0][0][3] = ((((((safe_sub_func_uint32_t_u_u((!g_109[0].f0), (safe_add_func_int16_t_s_s((g_32 , (g_127 = l_112)), g_3)))) & l_6) || g_109[0].f5) & l_68) <= l_128) , 18446744073709551614UL)) <= g_100);
            }
        }
    }
    return l_6;
}



static int8_t  func_11(union U2  p_12)
{ 
    return g_44[0];
}



static union U2  func_13(const uint32_t  p_14, int64_t  p_15, int8_t  p_16, const uint32_t  p_17)
{ 
    int16_t l_79[1][2];
    int32_t l_80 = (-2L);
    int32_t l_98 = (-1L);
    union U2 l_106 = {2L};
    int i, j;
    for (i = 0; i < 1; i++)
    {
        for (j = 0; j < 2; j++)
            l_79[i][j] = 0L;
    }
    if ((safe_mod_func_int8_t_s_s((((l_80 ^= (((safe_add_func_int8_t_s_s((safe_mod_func_uint8_t_u_u(1UL, (((safe_add_func_uint8_t_u_u(246UL, (!(g_32.f0 & ((g_63 = (safe_unary_minus_func_uint16_t_u(l_79[0][1]))) < p_16))))) | p_15) & 0xE4F37316A37A5474LL))), l_79[0][1])) || l_79[0][1]) < p_15)) > p_17) | l_79[0][0]), g_43)))
    { 
        int32_t l_81 = (-9L);
        l_81 = (p_16 != 0UL);
        l_81 = 0L;
        g_43 = p_15;
    }
    else
    { 
        union U2 l_82[1][4] = {{{0x51C8BDC6L},{0x51C8BDC6L},{0x51C8BDC6L},{0x51C8BDC6L}}};
        int16_t l_105[4][5] = {{1L,(-6L),(-6L),1L,(-6L)},{1L,1L,(-10L),1L,1L},{(-6L),1L,(-6L),(-6L),1L},{1L,(-6L),(-10L),(-6L),(-10L)}};
        int i, j;
        g_43 = (l_82[0][2] , ((g_100 ^= ((safe_add_func_uint32_t_u_u(((safe_sub_func_uint64_t_u_u(((safe_mod_func_uint32_t_u_u((safe_lshift_func_int16_t_s_s((g_99 = (l_98 = ((safe_sub_func_int64_t_s_s(((((safe_rshift_func_int16_t_s_s((l_80 = g_44[0]), (safe_mul_func_int8_t_s_s(0x64L, (~0xE179BC93L))))) <= 1L) , p_14) < 4L), l_79[0][1])) < 0x1C1CL))), g_3)), l_79[0][1])) || 3L), p_17)) >= 3UL), 0x5FD73FCFL)) > 1L)) > l_79[0][0]));
        l_105[2][4] ^= (l_98 = (g_32.f0 <= (0x5D29L && (safe_add_func_int8_t_s_s((g_32 , (safe_lshift_func_uint16_t_u_s((g_100 = l_79[0][1]), 6))), 0xFDL)))));
    }
    return l_106;
}



static uint16_t  func_20(uint16_t  p_21, int64_t  p_22, union U1  p_23)
{ 
    uint16_t l_38[2];
    int32_t l_53 = 0xBAE9140DL;
    int32_t l_62 = 6L;
    int32_t l_64 = 0xC9EEB3BDL;
    int i;
    for (i = 0; i < 2; i++)
        l_38[i] = 4UL;
    for (p_21 = 0; (p_21 != 36); ++p_21)
    { 
        uint8_t l_51 = 0x5DL;
        for (p_22 = (-28); (p_22 >= 2); p_22 = safe_add_func_int16_t_s_s(p_22, 4))
        { 
            int32_t l_37 = 0x63090707L;
            --l_38[1];
            for (l_37 = 0; (l_37 <= 1); l_37 += 1)
            { 
                int i;
                g_2 = l_38[l_37];
                if (l_38[l_37])
                    break;
                if (l_38[l_37])
                    continue;
            }
        }
        for (p_22 = 0; (p_22 < (-8)); p_22 = safe_sub_func_int16_t_s_s(p_22, 9))
        { 
            for (g_45 = 0; (g_45 > 0); g_45++)
            { 
                l_51 = (~((p_21 | ((p_22 , ((safe_mul_func_uint8_t_u_u((l_38[1] , p_23.f0), g_45)) && 255UL)) | l_38[1])) | g_32.f0));
            }
        }
        if (l_38[0])
            break;
    }
    l_64 ^= ((~(((l_53 || g_32.f0) != (0x9FL != (safe_add_func_uint64_t_u_u(((safe_add_func_int8_t_s_s((safe_div_func_uint64_t_u_u((g_63 = ((safe_mod_func_uint32_t_u_u((((l_62 = (p_22 > (-7L))) & l_38[1]) > 0x0386B9BDL), 4294967288UL)) || p_21)), p_21)), 255UL)) | l_53), 0UL)))) == g_32.f0)) , l_53);
    for (l_64 = (-30); (l_64 == (-23)); l_64 = safe_add_func_int64_t_s_s(l_64, 1))
    { 
        int8_t l_67 = 0x18L;
        return l_67;
    }
    return p_22;
}





int test_main(void)
{
    int i;
    int print_hash_value = 0;

    platform_main_begin();
    crc32_gentab();
    func_1();
    transparent_crc(g_2, "g_2", print_hash_value);
    transparent_crc(g_3, "g_3", print_hash_value);
    transparent_crc(g_32.f0, "g_32.f0", print_hash_value);
    transparent_crc(g_43, "g_43", print_hash_value);
    for (i = 0; i < 4; i++)
    {
        transparent_crc(g_44[i], "g_44[i]", print_hash_value);

    }
    transparent_crc(g_45, "g_45", print_hash_value);
    transparent_crc(g_63, "g_63", print_hash_value);
    transparent_crc(g_99, "g_99", print_hash_value);
    transparent_crc(g_100, "g_100", print_hash_value);
    for (i = 0; i < 1; i++)
    {
        transparent_crc(g_109[i].f0, "g_109[i].f0", print_hash_value);
        transparent_crc(g_109[i].f1, "g_109[i].f1", print_hash_value);
        transparent_crc(g_109[i].f2, "g_109[i].f2", print_hash_value);
        transparent_crc(g_109[i].f3, "g_109[i].f3", print_hash_value);
        transparent_crc(g_109[i].f4, "g_109[i].f4", print_hash_value);
        transparent_crc(g_109[i].f5, "g_109[i].f5", print_hash_value);

    }
    transparent_crc(g_119, "g_119", print_hash_value);
    transparent_crc(g_127, "g_127", print_hash_value);
    return (int)(crc32_context ^ 0xFFFFFFFFUL);
}
