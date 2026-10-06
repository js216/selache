// SPDX-License-Identifier: GPL-3.0
// cctest_csmith_5209a63e.c --- cctest case csmith_5209a63e (csmith seed 1376364094)
// Copyright (c) 2026 Jakob Kastelic

/* @expect 0x8895399e */
/* @exp_ticks 0x5309 */
/* @sim_err 5.67 */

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

// Options:   -s 1376364094 -o /tmp/csmith_gen_0vdpr9b2/csmith.c --concise --no-bitfields --max-funcs 8 --max-block-size 5 --max-block-depth 4 --max-expr-complexity 8 --max-array-dim 3 --max-array-len-per-dim 7 --max-struct-fields 8 --max-union-fields 5

static long __undefined;


struct S0 {
   volatile uint32_t  f0;
   uint16_t  f1;
   volatile uint32_t  f2;
   uint16_t  f3;
   uint64_t  f4;
   const uint8_t  f5;
   int8_t  f6;
   volatile uint64_t  f7;
};

union U2 {
   volatile uint16_t  f0;
   volatile int8_t  f1;
   const uint8_t  f2;
};

union U3 {
   volatile uint16_t  f0;
   volatile int16_t  f1;
   uint32_t  f2;
};

union U4 {
   uint64_t  f0;
   volatile int8_t  f1;
   volatile struct S0  f2;
   volatile int32_t  f3;
   volatile uint64_t  f4;
};

union U5 {
   const volatile int16_t  f0;
   const volatile uint8_t  f1;
   volatile struct S0  f2;
   struct S0  f3;
};

union U6 {
   uint32_t  f0;
   uint16_t  f1;
   int8_t * f2;
   struct S0  f3;
   const int64_t  f4;
};


static volatile int32_t g_3 = 0xA9DADE66L;
static volatile int32_t *g_2 = &g_3;
static int32_t g_16 = 0x3062A4B1L;
static uint8_t g_63 = 0x54L;
static int8_t g_67 = 0L;
static int8_t *g_66 = &g_67;
static int32_t g_77 = 0x3A495B28L;
static int32_t *g_82 = &g_77;
static uint8_t g_97[7] = {0x85L,0x85L,0x85L,0x85L,0x85L,0x85L,0x85L};
static uint32_t g_107[7][5][5] = {{{4294967295UL,7UL,4294967286UL,7UL,4294967295UL},{0xDBC6B2EDL,0UL,0xF25865EEL,0UL,0UL},{4294967295UL,0xF25865EEL,0xF25865EEL,4294967295UL,0UL},{7UL,4294967295UL,4294967286UL,0UL,0UL},{0xDBC6B2EDL,4294967295UL,0xDBC6B2EDL,0UL,4294967295UL}},{{0UL,0xF25865EEL,0UL,0UL,0UL},{0UL,0UL,4294967286UL,4294967295UL,7UL},{0xDBC6B2EDL,7UL,0UL,0UL,0UL},{0UL,4294967286UL,1UL,0UL,1UL},{0xF25865EEL,0UL,0UL,0UL,0xF25865EEL}},{{1UL,0xDBC6B2EDL,4294967286UL,1UL,0xDBC6B2EDL},{0xF25865EEL,4294967286UL,4294967286UL,0xF25865EEL,1UL},{0UL,0xF25865EEL,0UL,0xDBC6B2EDL,0xDBC6B2EDL},{1UL,0xF25865EEL,1UL,1UL,0xF25865EEL},{0xDBC6B2EDL,4294967286UL,1UL,0xDBC6B2EDL,1UL}},{{0xDBC6B2EDL,0xDBC6B2EDL,0UL,0xF25865EEL,0UL},{1UL,0UL,1UL,1UL,0UL},{0UL,4294967286UL,1UL,0UL,1UL},{0xF25865EEL,0UL,0UL,0UL,0xF25865EEL},{1UL,0xDBC6B2EDL,4294967286UL,1UL,0xDBC6B2EDL}},{{0xF25865EEL,4294967286UL,4294967286UL,0xF25865EEL,1UL},{0UL,0xF25865EEL,0UL,0xDBC6B2EDL,0xDBC6B2EDL},{1UL,0xF25865EEL,1UL,1UL,0xF25865EEL},{0xDBC6B2EDL,4294967286UL,1UL,0xDBC6B2EDL,1UL},{0xDBC6B2EDL,0xDBC6B2EDL,0UL,0xF25865EEL,0UL}},{{1UL,0UL,1UL,1UL,0UL},{0UL,4294967286UL,1UL,0UL,1UL},{0xF25865EEL,0UL,0UL,0UL,0xF25865EEL},{1UL,0xDBC6B2EDL,4294967286UL,1UL,0xDBC6B2EDL},{0xF25865EEL,4294967286UL,4294967286UL,0xF25865EEL,1UL}},{{0UL,0xF25865EEL,0UL,0xDBC6B2EDL,0xDBC6B2EDL},{1UL,0xF25865EEL,1UL,1UL,0xF25865EEL},{0xDBC6B2EDL,4294967286UL,1UL,0xDBC6B2EDL,1UL},{0xDBC6B2EDL,0xDBC6B2EDL,0UL,0xF25865EEL,0UL},{1UL,0UL,1UL,1UL,0UL}}};
static uint16_t g_137 = 0x70BBL;
static int32_t g_147 = 0xA4B55187L;
static int64_t g_154[1][4][7] = {{{0x19847BF4707698F8LL,0x3F1312D135F3850ELL,0x1488185611DFC2BBLL,0xD05A9BBA2A9BA58CLL,(-6L),0L,0L},{0x1488185611DFC2BBLL,0x3F1312D135F3850ELL,0x19847BF4707698F8LL,0x3F1312D135F3850ELL,0x1488185611DFC2BBLL,0xD05A9BBA2A9BA58CLL,(-6L)},{0x9DE2363870EDD471LL,0x1901878830C378F7LL,0x3F1312D135F3850ELL,0xD05A9BBA2A9BA58CLL,0xB1BCEFE97C8AD55DLL,0xD05A9BBA2A9BA58CLL,0x3F1312D135F3850ELL},{(-6L),(-6L),1L,0x19847BF4707698F8LL,0x1901878830C378F7LL,0L,0x9DE2363870EDD471LL}}};
static uint16_t g_163 = 0xAC05L;
static volatile uint8_t *g_170 = (void*)0;
static volatile uint8_t * volatile *g_169[7] = {&g_170,&g_170,&g_170,&g_170,&g_170,&g_170,&g_170};
static int16_t g_176 = 9L;
static int32_t **g_193 = (void*)0;
static int32_t ***g_192[5][3] = {{&g_193,&g_193,&g_193},{&g_193,&g_193,&g_193},{&g_193,&g_193,&g_193},{&g_193,&g_193,&g_193},{&g_193,&g_193,&g_193}};
static int64_t g_205 = 0L;
static volatile int32_t **g_253 = &g_2;
static volatile int32_t *** volatile g_252[4] = {&g_253,&g_253,&g_253,&g_253};
static volatile int32_t *** volatile *g_251 = &g_252[3];
static volatile int32_t *** volatile ** const g_250 = &g_251;
static int32_t ****g_255 = &g_192[2][2];
static int32_t *****g_254 = &g_255;
static union U2 g_261 = {0UL};
static uint16_t *g_306 = (void*)0;
static union U2 g_321 = {0x722CL};
static const union U2 *g_320 = &g_321;
static const union U2 **g_319[2] = {&g_320,&g_320};
static union U2 g_325 = {65530UL};
static uint32_t g_326 = 4294967292UL;
static uint64_t g_345 = 18446744073709551615UL;
static int32_t *g_364 = &g_147;
static union U5 g_368 = {-1L};
static union U5 *g_367 = &g_368;
static union U5 g_372 = {1L};
static union U5 g_414 = {0x9DEBL};
static volatile int32_t g_460 = 1L;
static volatile union U5 g_489 = {3L};
static volatile union U5 *g_488 = &g_489;
static volatile union U5 ** volatile g_487 = &g_488;
static volatile union U5 ** volatile *g_486[7] = {&g_487,&g_487,&g_487,&g_487,&g_487,&g_487,&g_487};
static union U2 g_522 = {0xFC18L};
static union U2 g_524 = {1UL};
static int32_t g_540 = (-6L);
static int64_t g_544 = (-5L);
static union U3 g_581[1][2] = {{{0x7F2AL},{0x7F2AL}}};
static union U3 g_584 = {0x48DAL};
static union U3 *g_583[2] = {&g_584,&g_584};
static union U3 g_631 = {65533UL};
static union U5 **g_644 = (void*)0;
static union U5 ***g_643 = &g_644;
static int32_t * volatile *g_672 = &g_364;
static int32_t *g_688 = &g_77;
static int32_t *g_690[3] = {(void*)0,(void*)0,(void*)0};
static int64_t g_717 = 0L;
static union U4 g_740[1][4] = {{{0x7DACEA5308210D83LL},{0x7DACEA5308210D83LL},{0x7DACEA5308210D83LL},{0x7DACEA5308210D83LL}}};
static union U4 g_741[4] = {{0x8F79D1442B3BC61BLL},{0x8F79D1442B3BC61BLL},{0x8F79D1442B3BC61BLL},{0x8F79D1442B3BC61BLL}};
static union U4 g_742 = {9UL};
static union U4 g_743 = {0x83A3FEC750E855B9LL};
static union U4 g_744[4] = {{0xAB9AE0C887138593LL},{0xAB9AE0C887138593LL},{0xAB9AE0C887138593LL},{0xAB9AE0C887138593LL}};
static union U4 g_745 = {0x28F56B229F405AE2LL};
static union U4 g_748 = {7UL};
static union U6 g_750 = {0UL};
static union U6 g_753 = {0x539AB68AL};
static int32_t *g_801 = &g_540;
static union U6 g_819 = {0xA9D70620L};
static struct S0 g_845 = {4294967288UL,1UL,18446744073709551615UL,0xA4AAL,1UL,0UL,0x07L,0UL};
static volatile union U4 * volatile * volatile *g_872 = (void*)0;
static int32_t *g_888 = &g_77;
static int8_t *g_892 = (void*)0;
static union U4 g_894 = {0x009ABDC17A96798FLL};
static union U4 g_896 = {2UL};
static union U4 *g_895 = &g_896;
static union U6 g_906[2][3] = {{{0xAC8D9DE9L},{0xAC8D9DE9L},{0xAC8D9DE9L}},{{0xCA6C6B3DL},{0xCA6C6B3DL},{0xCA6C6B3DL}}};
static union U6 *g_905 = &g_906[1][2];
static union U6 * const *g_904 = &g_905;
static union U2 g_927 = {0x1CF4L};
static union U2 g_928 = {7UL};
static union U6 g_1004 = {0xFAF505CAL};
static union U5 g_1011 = {0xA8EDL};
static struct S0 g_1013 = {0x1291DA22L,1UL,0x2AC5D5DDL,0x69E4L,18446744073709551613UL,0xC0L,0L,18446744073709551615UL};
static struct S0 g_1016 = {1UL,1UL,0xDEA4252CL,0UL,6UL,1UL,0x73L,18446744073709551615UL};
static union U6 g_1018[5][6] = {{{0xDA18205CL},{0xF68F8012L},{0x0C9BBDCDL},{18446744073709551609UL},{0x0C9BBDCDL},{0xF68F8012L}},{{0x0C9BBDCDL},{0xDA18205CL},{0xA7B17A90L},{5UL},{5UL},{0xA7B17A90L}},{{0x0C9BBDCDL},{0x0C9BBDCDL},{5UL},{18446744073709551609UL},{0xA852757DL},{18446744073709551609UL}},{{0xDA18205CL},{0x0C9BBDCDL},{0xDA18205CL},{0xA7B17A90L},{5UL},{5UL}},{{0xF68F8012L},{0xDA18205CL},{0xDA18205CL},{0xF68F8012L},{0x0C9BBDCDL},{18446744073709551609UL}}};
static union U6 g_1019 = {0UL};
static uint32_t *g_1022 = &g_581[0][1].f2;
static union U3 **g_1032 = &g_583[1];
static union U3 ***g_1031 = &g_1032;
static uint32_t * const **g_1050 = (void*)0;
static uint8_t g_1064 = 8UL;
static union U5 g_1131 = {1L};
static struct S0 *g_1166 = &g_845;
static struct S0 ** volatile g_1165 = &g_1166;
static volatile uint16_t g_1195 = 1UL;
static int32_t g_1247 = 3L;
static volatile union U5 g_1250 = {-2L};
static union U2 g_1258 = {65535UL};
static union U4 g_1273 = {0x94315A1EEC40A11DLL};
static const int64_t g_1276[4][2][5] = {{{0x35C97A5C60027C23LL,0xD0B105FDF4D13427LL,0x35C97A5C60027C23LL,0x35C97A5C60027C23LL,0xD0B105FDF4D13427LL},{5L,(-4L),(-4L),5L,(-4L)}},{{0xD0B105FDF4D13427LL,0xD0B105FDF4D13427LL,4L,0xD0B105FDF4D13427LL,0xD0B105FDF4D13427LL},{(-4L),5L,(-4L),(-4L),5L}},{{0xD0B105FDF4D13427LL,0x35C97A5C60027C23LL,0x35C97A5C60027C23LL,0xD0B105FDF4D13427LL,0x35C97A5C60027C23LL},{5L,5L,1L,5L,5L}},{{0x35C97A5C60027C23LL,0xD0B105FDF4D13427LL,0x35C97A5C60027C23LL,0x35C97A5C60027C23LL,0xD0B105FDF4D13427LL},{5L,(-4L),(-4L),5L,(-4L)}}};
static union U5 g_1299[7] = {{-5L},{-5L},{-2L},{-5L},{-5L},{-2L},{-5L}};
static uint64_t g_1300 = 0x5C15D03ECBBA344FLL;
static union U3 g_1310 = {65527UL};
static union U3 * const *g_1311 = (void*)0;
static union U3 g_1314[2] = {{0UL},{0UL}};
static union U3 * const g_1313 = &g_1314[1];
static union U3 * const *g_1312 = &g_1313;
static union U5 g_1318[1][1] = {{{0x1C71L}}};
static int64_t g_1331 = 0xAF93EC5E93985DABLL;
static union U6 g_1338 = {1UL};



static union U6  func_1(void);
static int32_t  func_5(uint64_t  p_6, int32_t * p_7, uint64_t  p_8, int16_t  p_9, int32_t * p_10);
static union U5  func_13(int16_t  p_14, int8_t * p_15);
static const int16_t  func_26(int64_t  p_27, int8_t * p_28, uint32_t  p_29, int16_t  p_30);
static int32_t  func_31(uint32_t  p_32, int8_t * p_33, int8_t  p_34, const int8_t  p_35);
static int32_t * func_38(int8_t * p_39);
static int8_t * func_40(int32_t * p_41, int8_t  p_42);
static int32_t * func_43(uint32_t  p_44, int8_t * p_45, const uint32_t  p_46, uint8_t  p_47);




static union U6  func_1(void)
{ 
    volatile int32_t **l_4 = &g_2;
    const int32_t l_23 = 0L;
    uint8_t *l_62 = &g_63;
    int16_t l_64 = 0xECF4L;
    int32_t l_65 = (-1L);
    const int32_t l_68 = 1L;
    int32_t *l_889 = &g_77;
    uint32_t *l_890 = (void*)0;
    int32_t l_891[5] = {6L,6L,6L,6L,6L};
    int32_t l_1027 = 4L;
    uint32_t l_1028 = 0UL;
    uint32_t *l_1061[3];
    int16_t l_1062 = 0x0E68L;
    uint8_t *l_1063 = &g_1064;
    int16_t *l_1065 = &l_1062;
    int32_t l_1337 = 0x9F35EA46L;
    int i;
    for (i = 0; i < 3; i++)
        l_1061[i] = &g_107[3][4][4];
    (*l_4) = g_2;
    l_1337 ^= func_5((safe_add_func_uint16_t_u_u(((func_13((**l_4), (((*l_1065) = (g_16 & ((safe_add_func_uint8_t_u_u(((*l_1063) |= (safe_add_func_uint32_t_u_u(g_16, (safe_add_func_uint64_t_u_u(((((g_631.f2 = (l_23 , (safe_div_func_int16_t_s_s(func_26((l_23 , (func_31((l_891[4] = (safe_mod_func_int32_t_s_s(((l_889 = func_38(func_40(func_43((safe_mul_func_int16_t_s_s(((l_65 &= ((((safe_rshift_func_uint8_t_u_u((safe_add_func_int16_t_s_s(((safe_mul_func_uint8_t_u_u((g_16 , ((*l_62) &= ((safe_sub_func_uint64_t_u_u(((safe_rshift_func_int8_t_s_s(((safe_div_func_uint16_t_u_u((1L > 0x4730E92F9E84EBF8LL), 0x5691L)) , l_23), 4)) > g_16), 1UL)) == g_16))), g_16)) | g_16), l_64)), g_16)) | g_16) ^ g_16) >= 0xFFBDD2A48B7552F0LL)) != l_64), l_64)), g_66, l_68, l_68), l_64))) != (void*)0), (-1L)))), g_892, l_64, l_68) , l_68)), l_62, l_1027, l_1028), g_740[0][0].f0)))) > 3L) , l_1062) , g_163), g_522.f2))))), g_753.f1)) > g_205))) , l_1063)) , g_894.f4) && g_154[0][2][3]), l_1027)), &l_1027, g_1013.f5, l_1027, &l_1027);
    return g_1338;
}



static int32_t  func_5(uint64_t  p_6, int32_t * p_7, uint64_t  p_8, int16_t  p_9, int32_t * p_10)
{ 
    int16_t l_1319 = 6L;
    int32_t l_1320 = 0xFC2A2BA9L;
    int32_t l_1321 = 0x4EA9F553L;
    int32_t *l_1322 = &l_1320;
    int32_t *l_1323 = &l_1320;
    int32_t *l_1324 = &g_147;
    int32_t *l_1325 = &g_540;
    int32_t *l_1326[1];
    int64_t l_1327 = 6L;
    int16_t l_1328 = 0x7D52L;
    int32_t l_1329 = (-1L);
    int64_t l_1330[6][3] = {{0L,0xB18BE30D98E89168LL,0L},{0xA8091D42627A0A1DLL,0xA8091D42627A0A1DLL,0L},{1L,0xB18BE30D98E89168LL,1L},{0xA8091D42627A0A1DLL,0L,0L},{0L,0xB18BE30D98E89168LL,0L},{0xA8091D42627A0A1DLL,0xA8091D42627A0A1DLL,0L}};
    int32_t l_1332 = 0xFE85D857L;
    int8_t l_1333[6][5] = {{(-1L),(-5L),0xE0L,0xD2L,0xD2L},{0xF8L,(-5L),0xF8L,0x85L,(-5L)},{0xD2L,0xDCL,0x85L,0xD2L,0x85L},{0xD2L,0xD2L,0xE0L,(-5L),(-1L)},{0xF8L,(-1L),0x85L,0x85L,(-1L)},{(-1L),0xDCL,0xF8L,(-1L),0x85L}};
    uint64_t l_1334 = 6UL;
    int i, j;
    for (i = 0; i < 1; i++)
        l_1326[i] = (void*)0;
    ++l_1334;
    (*l_1325) = (*l_1322);
    (*l_1322) &= (*g_801);
    return (*p_7);
}



static union U5  func_13(int16_t  p_14, int8_t * p_15)
{ 
    int64_t l_1082 = 1L;
    int16_t *l_1088 = &g_176;
    int16_t *l_1093 = (void*)0;
    uint32_t **l_1107 = &g_1022;
    uint32_t l_1111 = 0UL;
    int32_t *l_1137 = &g_147;
    int64_t l_1138 = 1L;
    int64_t *l_1145 = &l_1082;
    int64_t **l_1144 = &l_1145;
    int64_t ***l_1143[4] = {&l_1144,&l_1144,&l_1144,&l_1144};
    int64_t ****l_1142 = &l_1143[3];
    int32_t l_1153 = 1L;
    int32_t l_1154 = (-1L);
    int32_t l_1158 = 0x1D10D529L;
    int32_t l_1160[4];
    int32_t *l_1192 = &g_147;
    int32_t *l_1193 = &g_147;
    int32_t *l_1194[3];
    int64_t *****l_1223 = &l_1142;
    int32_t l_1244 = 0xF5E1DB95L;
    int16_t l_1245 = 2L;
    union U3 ***l_1248 = &g_1032;
    int32_t l_1261 = 1L;
    union U4 * const l_1271[4] = {&g_742,&g_742,&g_742,&g_742};
    uint16_t l_1296 = 0xF2B4L;
    union U3 * const l_1309[5] = {&g_1310,&g_1310,&g_1310,&g_1310,&g_1310};
    union U3 * const *l_1308[2];
    union U3 * const **l_1307[3];
    uint32_t *l_1317 = &g_326;
    int i;
    for (i = 0; i < 4; i++)
        l_1160[i] = 0xCA581DABL;
    for (i = 0; i < 3; i++)
        l_1194[i] = &l_1153;
    for (i = 0; i < 2; i++)
        l_1308[i] = &l_1309[1];
    for (i = 0; i < 3; i++)
        l_1307[i] = &l_1308[1];
    for (g_345 = 0; (g_345 < 57); ++g_345)
    { 
        int32_t l_1083[6][1] = {{0xDE804FA4L},{1L},{0xDE804FA4L},{1L},{0xDE804FA4L},{1L}};
        uint32_t l_1130 = 4294967289UL;
        union U3 **l_1146 = &g_583[1];
        int i, j;
    }
    g_1195--;
    for (l_1154 = 0; (l_1154 <= 6); l_1154 = safe_add_func_int16_t_s_s(l_1154, 9))
    { 
        uint64_t *l_1204 = &g_748.f0;
        int32_t l_1221 = (-8L);
        int32_t l_1222 = 0xC7F0849AL;
        int32_t l_1263 = 0x044F3F24L;
        int32_t *l_1270 = &l_1244;
        int32_t l_1293 = 1L;
        int32_t l_1294 = 0L;
        int32_t l_1295 = 0x64DA6421L;
        (*l_1137) |= (((void*)0 == &l_1194[1]) || (safe_mod_func_int32_t_s_s(((((*l_1204) &= g_1195) <= (p_14 <= (safe_div_func_uint8_t_u_u((safe_add_func_int8_t_s_s((l_1221 = (safe_mod_func_uint16_t_u_u((safe_rshift_func_int8_t_s_s((((safe_mod_func_int8_t_s_s(((safe_rshift_func_uint16_t_u_u(p_14, 5)) && ((safe_sub_func_uint8_t_u_u((safe_lshift_func_uint16_t_u_u((65531UL <= ((*l_1088) = 0x211CL)), 8)), l_1221)) , 0x5EL)), 0x1EL)) , 0L) , (*p_15)), (*g_66))), 1UL))), l_1222)), g_1019.f0)))) ^ l_1222), 4294967295UL)));
        l_1223 = &l_1142;
    }
    (**g_253) = ((*l_1193) && ((safe_mod_func_uint8_t_u_u(((((*****l_1223) = (safe_add_func_uint32_t_u_u((safe_sub_func_uint8_t_u_u((((g_1312 = ((**g_1032) , (g_1311 = (*l_1248)))) != (*g_1031)) == ((4294967287UL & ((*l_1137) ^ (((*l_1317) ^= ((safe_mul_func_int8_t_s_s(((p_14 ^ 1UL) <= (-8L)), g_1013.f3)) | 0L)) ^ 0xFF749C91L))) , (*l_1137))), p_14)), (*g_688)))) | 18446744073709551610UL) >= g_753.f1), (*p_15))) != 18446744073709551612UL));
    return g_1318[0][0];
}



static const int16_t  func_26(int64_t  p_27, int8_t * p_28, uint32_t  p_29, int16_t  p_30)
{ 
    union U3 ****l_1033[6][7] = {{&g_1031,&g_1031,&g_1031,&g_1031,&g_1031,&g_1031,&g_1031},{&g_1031,&g_1031,&g_1031,&g_1031,&g_1031,&g_1031,&g_1031},{&g_1031,&g_1031,&g_1031,&g_1031,&g_1031,&g_1031,&g_1031},{&g_1031,&g_1031,&g_1031,&g_1031,&g_1031,&g_1031,&g_1031},{&g_1031,&g_1031,&g_1031,&g_1031,&g_1031,&g_1031,&g_1031},{&g_1031,&g_1031,&g_1031,&g_1031,&g_1031,&g_1031,&g_1031}};
    int32_t l_1042 = 0xAB3BA50EL;
    const uint64_t l_1045 = 18446744073709551615UL;
    uint32_t *l_1046 = (void*)0;
    uint32_t *l_1047 = (void*)0;
    int32_t l_1048 = (-6L);
    uint32_t * const **l_1049 = (void*)0;
    uint64_t l_1051 = 0x4B9AE57C6F85E284LL;
    int32_t *l_1052 = (void*)0;
    int32_t *l_1053 = (void*)0;
    int32_t *l_1054 = &g_77;
    int32_t *l_1055 = &g_77;
    int32_t *l_1056[5] = {&l_1042,&l_1042,&l_1042,&l_1042,&l_1042};
    int64_t l_1057 = 1L;
    uint8_t l_1058 = 0x35L;
    int i, j;
    for (g_845.f6 = 0; (g_845.f6 == 11); ++g_845.f6)
    { 
        return g_1004.f1;
    }
    (**g_672) &= ((g_522.f2 , p_30) ^ ((g_1031 = g_1031) == &g_1032));
    g_1050 = ((safe_sub_func_uint32_t_u_u((l_1048 = (l_1042 = (safe_rshift_func_int8_t_s_u(((((safe_lshift_func_uint16_t_u_s(p_27, (safe_mod_func_uint16_t_u_u(p_27, p_27)))) < (((l_1042 == (safe_mul_func_int16_t_s_s(((*g_688) && (((void*)0 != &g_176) < l_1045)), g_928.f2))) ^ (*g_364)) >= g_1019.f1)) == 1UL) , l_1042), 1)))), p_30)) , l_1049);
    l_1042 = ((*g_888) = l_1051);
    l_1058++;
    return p_30;
}



static int32_t  func_31(uint32_t  p_32, int8_t * p_33, int8_t  p_34, const int8_t  p_35)
{ 
    union U4 *l_893 = &g_894;
    union U5 ***l_902 = (void*)0;
    union U5 ****l_903[2];
    union U6 * const **l_907 = &g_904;
    const union U6 **l_908[3];
    int64_t *l_912 = &g_154[0][2][3];
    int64_t **l_911 = &l_912;
    int64_t ***l_913 = &l_911;
    uint16_t *l_914 = (void*)0;
    uint16_t *l_915 = (void*)0;
    uint16_t *l_916[7] = {&g_906[1][2].f1,&g_906[1][2].f1,&g_906[1][2].f1,&g_906[1][2].f1,&g_906[1][2].f1,&g_906[1][2].f1,&g_906[1][2].f1};
    int32_t l_917 = (-1L);
    int32_t l_918[1][4];
    int32_t l_967 = 0xA4E15107L;
    uint32_t *l_1021 = (void*)0;
    int i, j;
    for (i = 0; i < 2; i++)
        l_903[i] = &l_902;
    for (i = 0; i < 3; i++)
        l_908[i] = (void*)0;
    for (i = 0; i < 1; i++)
    {
        for (j = 0; j < 4; j++)
            l_918[i][j] = (-1L);
    }
    if ((l_918[0][1] = (((l_893 == g_895) > (safe_sub_func_int16_t_s_s((+(((((l_917 = ((((*g_66) = (safe_lshift_func_uint16_t_u_u(((g_643 = l_902) == &g_644), 14))) ^ (((*l_907) = g_904) == l_908[0])) != (((((*l_913) = l_911) == (void*)0) > g_205) && 0L))) , l_918[0][3]) & 0x34FE21C2L) , 0L) , p_34)), g_154[0][3][6]))) <= 5L)))
    { 
        union U2 *l_926[4] = {&g_927,&g_927,&g_927,&g_927};
        union U2 **l_925 = &l_926[3];
        int32_t l_940[5][5] = {{(-1L),0xC91607B1L,2L,0x56B46DB3L,0xC91607B1L},{0x128BE000L,2L,2L,0x128BE000L,0x56B46DB3L},{0xFF9A63C2L,0x128BE000L,0x98C03C2EL,0xC91607B1L,0xC91607B1L},{(-1L),0x128BE000L,(-1L),0x56B46DB3L,0x128BE000L},{0xC91607B1L,2L,0x56B46DB3L,0xC91607B1L,0x56B46DB3L}};
        int32_t l_941 = 0xC1FBAA20L;
        int i, j;
        (*g_364) = (safe_add_func_uint32_t_u_u((&g_170 != (void*)0), (*g_888)));
        (*g_688) = ((safe_mul_func_uint16_t_u_u((safe_rshift_func_uint16_t_u_u((g_845.f3 = ((void*)0 == l_925)), p_34)), ((l_918[0][3] != (safe_lshift_func_uint8_t_u_u((!(0x91L && (safe_div_func_uint8_t_u_u(((safe_lshift_func_uint8_t_u_u(253UL, 2)) , ((safe_mod_func_uint32_t_u_u((safe_add_func_int32_t_s_s((p_32 | p_34), 9L)), l_940[2][3])) , l_941)), 3L)))), l_917))) ^ l_918[0][3]))) > (-1L));
        l_940[4][0] ^= ((safe_sub_func_uint64_t_u_u(g_928.f2, l_941)) == (safe_mul_func_int16_t_s_s((((-8L) & (safe_add_func_uint32_t_u_u(g_524.f2, (&l_918[0][0] == &l_917)))) , (safe_div_func_int64_t_s_s(((safe_mod_func_int32_t_s_s(0L, (*g_888))) >= 0x37L), p_35))), l_917)));
    }
    else
    { 
        int64_t ****l_952 = &l_913;
        int64_t *****l_953 = &l_952;
        int32_t *l_954 = &g_147;
        int32_t **l_955 = &l_954;
        (*l_953) = l_952;
        (*l_955) = l_954;
    }
    for (g_748.f0 = (-15); (g_748.f0 > 15); g_748.f0 = safe_add_func_uint32_t_u_u(g_748.f0, 3))
    { 
        uint32_t l_968 = 0xF7B1FB24L;
        int32_t l_972 = 0x114DBB63L;
        uint8_t *l_1005 = (void*)0;
        struct S0 *l_1015 = &g_1016;
        union U6 *l_1017[4] = {&g_1019,&g_1019,&g_1019,&g_1019};
        uint32_t l_1024 = 0x040BF499L;
        int i;
        for (g_372.f3.f3 = 0; (g_372.f3.f3 <= 6); g_372.f3.f3 += 1)
        { 
            int32_t l_964 = 8L;
            uint64_t *l_969[4];
            int32_t l_970[5] = {0x4636AC59L,0x4636AC59L,0x4636AC59L,0x4636AC59L,0x4636AC59L};
            uint8_t *l_971[5] = {(void*)0,(void*)0,(void*)0,(void*)0,(void*)0};
            uint32_t *l_980 = &g_750.f0;
            uint32_t **l_979 = &l_980;
            uint32_t *l_981 = &g_750.f0;
            uint32_t *l_983 = (void*)0;
            uint32_t **l_982 = &l_983;
            union U5 ***l_994 = &g_644;
            uint64_t l_995 = 3UL;
            int i;
            for (i = 0; i < 4; i++)
                l_969[i] = (void*)0;
            (*g_888) = (safe_lshift_func_int8_t_s_s((safe_div_func_uint32_t_u_u((((safe_add_func_uint8_t_u_u((g_63 = (l_972 = (g_97[0] = (l_964 | (l_970[2] &= ((safe_div_func_int32_t_s_s((g_522.f2 || (l_967 , p_34)), l_968)) , p_34)))))), (((&g_163 == (void*)0) && 6UL) > g_845.f5))) <= 0x37L) , 0x1714FA2FL), 0x29F76440L)), l_964));
            (**g_672) &= ((safe_lshift_func_int8_t_s_s(0x8DL, (safe_lshift_func_int8_t_s_s((((safe_rshift_func_int16_t_s_s(((l_981 = ((*l_979) = (void*)0)) == ((*l_982) = g_364)), 3)) & (p_32 , (safe_mod_func_uint8_t_u_u((safe_div_func_int32_t_s_s(((((((safe_sub_func_uint16_t_u_u((safe_div_func_int32_t_s_s(((*g_688) = (safe_rshift_func_uint16_t_u_s((0x996F11CA331A0A8CLL || (l_994 != &g_644)), 14))), 0xF9275673L)), l_917)) || g_522.f2) >= l_964) , 0x9EDDD2FF93076367LL) == l_964) < 1L), p_34)), l_995)))) | 0xD0DEF0F2L), l_918[0][3])))) && l_967);
        }
        for (g_414.f3.f1 = 0; (g_414.f3.f1 <= 6); g_414.f3.f1 += 1)
        { 
            union U6 *l_1003 = &g_1004;
            uint32_t *l_1006[2][2] = {{&g_107[3][4][4],&g_107[3][4][4]},{&g_107[3][4][4],&g_107[3][4][4]}};
            int32_t l_1007[4][5][6] = {{{9L,(-5L),9L,(-5L),9L,(-5L)},{9L,(-5L),9L,(-5L),9L,(-5L)},{9L,(-5L),9L,(-5L),9L,(-5L)},{9L,(-5L),9L,(-5L),9L,(-5L)},{9L,(-5L),9L,(-5L),9L,(-5L)}},{{9L,(-5L),9L,(-5L),9L,(-5L)},{9L,(-5L),9L,(-5L),9L,(-5L)},{9L,(-5L),9L,(-5L),9L,(-5L)},{9L,(-5L),9L,(-5L),9L,(-5L)},{9L,(-5L),9L,(-5L),9L,(-5L)}},{{9L,(-5L),9L,(-5L),9L,(-5L)},{9L,(-5L),9L,(-5L),9L,(-5L)},{9L,(-5L),9L,(-5L),9L,(-5L)},{9L,(-5L),9L,(-5L),9L,(-5L)},{9L,(-5L),9L,(-5L),9L,(-5L)}},{{9L,(-5L),9L,(-5L),9L,(-5L)},{9L,(-5L),9L,(-5L),9L,(-5L)},{9L,(-5L),9L,(-5L),9L,(-5L)},{9L,(-5L),9L,(-5L),9L,(-5L)},{9L,(-5L),9L,(-5L),9L,(-5L)}}};
            union U3 **l_1008 = &g_583[0];
            int i, j, k;
            if ((*g_888))
                break;
            (*g_364) = (p_32 <= (safe_mod_func_uint8_t_u_u(p_32, 0xD9L)));
            if ((safe_sub_func_uint32_t_u_u((l_1007[1][2][5] = (g_540 ^ (safe_sub_func_int64_t_s_s((safe_unary_minus_func_uint8_t_u((p_35 ^ 65526UL))), ((l_1003 == (void*)0) | ((g_154[0][1][1] , l_1005) != &g_97[1])))))), l_917)))
            { 
                union U5 *l_1010 = &g_1011;
                for (g_896.f0 = 0; (g_896.f0 <= 6); g_896.f0 += 1)
                { 
                    union U3 ***l_1009 = &l_1008;
                    (*g_888) = (&g_583[1] != ((*l_1009) = l_1008));
                    if (p_32)
                        continue;
                }
                for (g_845.f6 = 0; (g_845.f6 <= 6); g_845.f6 += 1)
                { 
                    struct S0 *l_1012 = &g_1013;
                    struct S0 **l_1014[4];
                    int i;
                    for (i = 0; i < 4; i++)
                        l_1014[i] = (void*)0;
                    g_367 = l_1010;
                    if (p_35)
                        break;
                    l_1015 = l_1012;
                    g_905 = l_1017[2];
                }
            }
            else
            { 
                uint64_t l_1023 = 4UL;
                for (g_345 = 0; (g_345 <= 6); g_345 += 1)
                { 
                    uint32_t **l_1020 = &l_1006[1][1];
                    l_1023 |= (((*l_1020) = (void*)0) != (g_1022 = l_1021));
                }
            }
            l_1024--;
        }
    }
    return p_34;
}



static int32_t * func_38(int8_t * p_39)
{ 
    union U5 **l_575 = &g_367;
    union U5 ***l_574 = &l_575;
    int32_t l_579 = (-2L);
    int32_t l_599[6];
    uint8_t l_627 = 0UL;
    union U3 *l_630[3];
    int32_t l_718 = (-1L);
    union U4 * const l_739[2][6] = {{&g_745,&g_745,&g_743,&g_745,&g_745,&g_743},{&g_745,&g_745,&g_743,&g_745,&g_745,&g_743}};
    int8_t l_779[1];
    uint32_t l_781 = 0xCA487C4DL;
    struct S0 *l_844 = &g_845;
    uint8_t l_877 = 7UL;
    uint32_t l_880 = 3UL;
    int32_t *l_883 = &l_599[0];
    int32_t *l_884 = &l_599[5];
    int32_t *l_885 = &l_599[3];
    int32_t *l_886 = &l_718;
    int32_t *l_887 = &l_718;
    int i, j;
    for (i = 0; i < 6; i++)
        l_599[i] = 0x69EEDF23L;
    for (i = 0; i < 3; i++)
        l_630[i] = &g_631;
    for (i = 0; i < 1; i++)
        l_779[i] = 0xA7L;
    for (g_368.f3.f4 = 1; (g_368.f3.f4 <= 4); g_368.f3.f4 += 1)
    { 
        int32_t l_576 = 0xC337C4AFL;
        int32_t l_592 = 0xAF192686L;
        uint16_t l_596 = 1UL;
        union U5 ***l_647 = &l_575;
        const int32_t **l_671 = (void*)0;
        uint32_t *l_702 = &g_107[4][1][0];
        int8_t **l_711 = (void*)0;
        int8_t **l_712 = (void*)0;
        int8_t *l_714 = &g_67;
        int8_t **l_713 = &l_714;
        int16_t *l_735 = (void*)0;
        int16_t *l_736 = &g_176;
        uint64_t *l_737 = &g_414.f3.f4;
        uint8_t *l_738 = &g_63;
        union U4 *l_747 = &g_748;
        union U4 **l_746 = &l_747;
        union U6 * const l_749 = &g_750;
        int32_t l_771 = (-8L);
        int32_t l_772 = 0x811050E0L;
        int32_t l_773 = 2L;
        int32_t l_774 = (-1L);
        uint64_t l_775 = 0xDE67A4471DFB285CLL;
        int32_t *l_815 = &l_774;
        int32_t *l_816[4] = {&l_579,&l_579,&l_579,&l_579};
        int32_t *l_817 = &g_147;
        uint32_t l_841[4][5] = {{0xD28FCD5BL,0xD28FCD5BL,0x8FC3C79FL,0x0767DB2CL,0x8FC3C79FL},{4294967293UL,4294967293UL,0x0CA9FDEDL,4UL,0x0CA9FDEDL},{0xD28FCD5BL,0xD28FCD5BL,0x8FC3C79FL,0x0767DB2CL,0x8FC3C79FL},{4294967293UL,4294967293UL,0x0CA9FDEDL,4UL,0x0CA9FDEDL}};
        struct S0 *l_846 = (void*)0;
        uint32_t l_874 = 0UL;
        union U2 *l_881 = (void*)0;
        int i, j;
        for (g_414.f3.f3 = 0; (g_414.f3.f3 <= 4); g_414.f3.f3 += 1)
        { 
            uint64_t l_564 = 18446744073709551615UL;
            int16_t l_577 = 0xC14DL;
            const int32_t *l_578 = &g_147;
            int32_t l_590 = 0x88407C39L;
            int32_t l_591 = 0xD0A863BDL;
            int32_t l_593 = (-1L);
            int32_t l_594 = 0xC9951ECCL;
            int32_t l_595 = 0x6B0985A7L;
            int16_t l_625 = 0xAC5DL;
            for (g_137 = 1; (g_137 <= 4); g_137 += 1)
            { 
                int32_t l_565 = (-8L);
                uint8_t *l_571 = &g_63;
                union U3 *l_580 = &g_581[0][1];
                int32_t l_624 = (-6L);
                int32_t l_626 = 3L;
                int32_t * const *l_640 = &g_82;
                int32_t * const **l_639 = &l_640;
                union U5 ***l_645 = (void*)0;
                union U5 ***l_646 = &g_644;
                uint32_t *l_661 = (void*)0;
                uint16_t *l_666 = &g_372.f3.f1;
                uint16_t *l_667 = &g_372.f3.f3;
                uint16_t *l_668[1][5][5] = {{{&l_596,&g_137,&l_596,&g_137,&l_596},{&g_372.f3.f1,&g_372.f3.f1,&g_372.f3.f1,&g_372.f3.f1,&g_372.f3.f1},{&l_596,&g_137,&l_596,&g_137,&l_596},{&g_372.f3.f1,&g_372.f3.f1,&g_372.f3.f1,&g_372.f3.f1,&g_372.f3.f1},{&l_596,&g_137,&l_596,&g_137,&l_596}}};
                int i, j, k;
                if ((safe_rshift_func_int8_t_s_u(((*g_66) = (safe_add_func_int64_t_s_s((g_67 , (safe_lshift_func_uint16_t_u_s(((((l_564 == ((l_565 > (safe_mod_func_int8_t_s_s((&l_565 == (((!((l_564 <= (safe_lshift_func_uint8_t_u_u((--(*l_571)), 0))) < ((l_574 != g_486[2]) || l_576))) , l_577) , l_578)), 0x05L))) , (-1L))) <= 0x84ABL) ^ l_565) , l_579), (*l_578)))), 18446744073709551611UL))), l_576)))
                { 
                    union U3 **l_582[5][3][2];
                    int32_t l_585 = 1L;
                    int32_t *l_586 = &g_77;
                    int32_t *l_587 = &l_565;
                    int32_t *l_588 = &l_576;
                    int32_t *l_589[2][3] = {{&l_579,&l_585,&l_585},{&l_579,&l_585,&l_585}};
                    int32_t l_600[5][5][1];
                    uint64_t l_601 = 1UL;
                    int i, j, k;
                    for (i = 0; i < 5; i++)
                    {
                        for (j = 0; j < 3; j++)
                        {
                            for (k = 0; k < 2; k++)
                                l_582[i][j][k] = &l_580;
                        }
                    }
                    for (i = 0; i < 5; i++)
                    {
                        for (j = 0; j < 5; j++)
                        {
                            for (k = 0; k < 1; k++)
                                l_600[i][j][k] = 0xE488D7BBL;
                        }
                    }
                    g_583[1] = l_580;
                    (*g_364) = (-3L);
                    if (l_579)
                        continue;
                    l_596++;
                    l_601--;
                }
                else
                { 
                    (*g_364) ^= 0xA902E0EAL;
                }
                if (((*g_364) = ((0x67L && (7L == (((&l_565 != ((safe_sub_func_int8_t_s_s((safe_sub_func_int16_t_s_s(((((safe_lshift_func_int16_t_s_s((*l_578), 8)) > ((safe_mod_func_uint32_t_u_u(4294967295UL, 0xA1ABA647L)) != l_565)) | (*g_66)) < g_97[1]), l_599[5])), (*g_66))) , &l_576)) <= (-1L)) , g_321.f2))) & (*l_578))))
                { 
                    uint64_t l_612 = 18446744073709551611UL;
                    int32_t *l_615 = (void*)0;
                    int32_t *l_616 = &l_579;
                    --l_612;
                    if ((*l_578))
                        break;
                    (*l_616) = (l_595 = ((*g_364) = l_612));
                    l_579 &= (*l_578);
                }
                else
                { 
                    int32_t *l_617 = &l_595;
                    int32_t *l_618 = &g_147;
                    int32_t *l_619 = &l_576;
                    int32_t *l_620 = &l_595;
                    int32_t *l_621 = &l_599[0];
                    int32_t *l_622 = &l_595;
                    int32_t *l_623[2];
                    union U3 **l_632 = &l_630[2];
                    int i;
                    for (i = 0; i < 2; i++)
                        l_623[i] = (void*)0;
                    (*g_364) = l_565;
                    --l_627;
                    (*l_632) = l_630[1];
                }
                for (l_626 = 0; (l_626 <= 4); l_626 += 1)
                { 
                    int32_t *l_653 = (void*)0;
                    int32_t ** const l_652 = &l_653;
                    int32_t ** const *l_651 = &l_652;
                    int32_t ** const **l_650 = &l_651;
                    (*g_364) = (safe_div_func_uint8_t_u_u((g_97[1] = (safe_rshift_func_int16_t_s_u((safe_lshift_func_uint8_t_u_s((l_599[5] | ((void*)0 != l_639)), 7)), 4))), (*p_39)));
                }
                (*g_364) = ((safe_lshift_func_uint16_t_u_s((g_163 &= (+(l_576 , (((l_596 & (safe_mod_func_uint16_t_u_u((safe_sub_func_uint8_t_u_u((l_661 != (void*)0), (safe_lshift_func_uint16_t_u_u(0UL, 7)))), ((safe_mod_func_uint8_t_u_u((g_77 ^ g_77), (*g_66))) && 0x5D8164CEL)))) == l_599[5]) , 0x485A655DFA41A44ELL)))), 3)) && 1L);
            }
            for (g_63 = 0; (g_63 <= 4); g_63 += 1)
            { 
                int8_t l_683 = (-1L);
                int64_t *l_684 = &g_544;
                int32_t *l_686 = &l_579;
                if ((safe_add_func_int32_t_s_s(((l_671 != g_672) < (((0xF05A37115FCBABC7LL | (&g_644 != (((safe_rshift_func_uint8_t_u_s(5UL, 7)) == ((l_599[5] = ((*l_684) = (((safe_mul_func_int8_t_s_s((g_77 , ((safe_rshift_func_uint16_t_u_u((safe_div_func_uint8_t_u_u(((l_683 , l_683) <= 18446744073709551608UL), g_326)), 7)) != 0xCB49L)), 1L)) || 0x8141247FL) && (*g_66)))) < g_325.f2)) , &g_644))) ^ g_524.f2) ^ 2L)), l_627)))
                { 
                    int32_t *l_685 = &l_595;
                    int32_t *l_687[5][3] = {{(void*)0,(void*)0,(void*)0},{(void*)0,&l_594,(void*)0},{(void*)0,(void*)0,(void*)0},{(void*)0,&l_594,(void*)0},{(void*)0,(void*)0,(void*)0}};
                    int i, j;
                    return g_688;
                }
                else
                { 
                    int32_t *l_689[6] = {&g_540,&l_591,&l_591,&g_540,&l_591,&l_591};
                    int i;
                    if (l_599[0])
                        break;
                    return g_690[0];
                }
            }
        }
        l_718 ^= (((safe_sub_func_uint64_t_u_u(((((((~l_599[4]) > (safe_add_func_uint32_t_u_u(g_77, 0x9586A370L))) , (l_576 = (safe_mul_func_uint16_t_u_u(((safe_lshift_func_uint16_t_u_s((safe_rshift_func_int8_t_s_u((*p_39), (l_579 ^= ((++(*l_702)) != (safe_sub_func_int16_t_s_s((safe_mul_func_int16_t_s_s((safe_sub_func_int64_t_s_s(((((g_66 = &g_67) == ((*l_713) = p_39)) , (safe_rshift_func_uint16_t_u_u(l_596, g_717))) >= l_599[2]), l_599[1])), 0xE23CL)), l_599[0])))))), l_599[0])) != l_627), 1UL)))) > 1L) , g_107[3][4][4]) > g_326), l_592)) | g_77) || 0x9A1E55E3L);
        (*g_364) = (((7UL && (6UL != ((*l_738) = ((safe_sub_func_uint16_t_u_u((safe_mod_func_uint64_t_u_u((l_599[1] != g_345), ((((*l_737) = (safe_lshift_func_int16_t_s_s(((safe_mod_func_int16_t_s_s(((*l_736) = (safe_unary_minus_func_int32_t_s((((safe_div_func_int32_t_s_s((((g_137 < (l_599[5] | (!(safe_lshift_func_int16_t_s_s((l_627 , l_627), l_599[1]))))) > 0xE98351B2L) , (-10L)), l_718)) & l_718) && g_16)))), 65535UL)) | l_576), 6))) <= 0L) , (-1L)))), g_97[1])) == l_599[4])))) & l_627) ^ g_67);
        (*l_746) = l_739[1][1];
        for (g_717 = 3; (g_717 >= 1); g_717 -= 1)
        { 
            union U6 *l_752 = &g_753;
            union U6 **l_751 = &l_752;
            int16_t l_762 = 0L;
            int32_t l_766 = 0x02091FC2L;
            int32_t l_767 = 0xE4779186L;
            int32_t l_768 = 6L;
            int32_t l_769 = (-1L);
            int32_t l_770[5] = {0x53C966E2L,0x53C966E2L,0x53C966E2L,0x53C966E2L,0x53C966E2L};
            int32_t *l_778[4] = {&l_772,&l_772,&l_772,&l_772};
            int64_t l_780 = (-2L);
            int32_t l_791 = 0xAEE1FDB1L;
            int32_t l_813 = 0xFA5CF91BL;
            int64_t l_832 = 1L;
            int i;
            (*l_751) = l_749;
            for (g_63 = 0; (g_63 <= 4); g_63 += 1)
            { 
                uint32_t l_754 = 0xB214ACE8L;
                int32_t l_757 = 0x747A509EL;
                int32_t *l_758 = &l_579;
                int32_t *l_759 = &l_757;
                int32_t *l_760 = &l_592;
                int32_t *l_761 = &l_579;
                int32_t *l_763 = &g_147;
                int32_t *l_764 = &l_718;
                int32_t *l_765[4];
                int i, j, k;
                for (i = 0; i < 4; i++)
                    l_765[i] = &l_592;
                ++l_754;
                (*l_746) = (*l_746);
                l_775++;
                if (g_107[(g_717 + 2)][g_63][(g_717 + 1)])
                    break;
            }
            l_781--;
            for (g_544 = 0; (g_544 <= 4); g_544 += 1)
            { 
                const int32_t l_788 = 0x8ECF29B5L;
                int32_t *l_800 = &l_718;
                union U6 *l_818 = &g_819;
                int32_t l_831 = 0xFF41631FL;
                int32_t l_833 = 0xA78A79C3L;
                int16_t l_834 = (-1L);
                int32_t l_835 = (-4L);
                int32_t l_836 = 0xB2C61180L;
                int32_t l_837 = 0L;
                int32_t l_838 = 0xF803E8BBL;
                int32_t l_839 = (-1L);
                int32_t l_840[3][6] = {{0xB3E0448CL,1L,0xC9DA168DL,0xB3E0448CL,0x48452B74L,0x48452B74L},{(-1L),1L,1L,(-1L),0x48452B74L,0xC9DA168DL},{0xB56D0EBAL,1L,0x48452B74L,0xB56D0EBAL,0x48452B74L,1L}};
                int16_t l_866 = (-5L);
                int i, j, k;
                if (l_599[0])
                { 
                    int64_t l_798 = 1L;
                    (*g_364) = (**g_672);
                    (*g_688) = (safe_lshift_func_int8_t_s_s((safe_rshift_func_uint16_t_u_u(((2UL < 0xBA08L) ^ (((l_788 <= (safe_div_func_int8_t_s_s((((((((g_205 == 0x47963DC6E6BE273CLL) <= l_791) , (safe_div_func_uint8_t_u_u((~((*g_364) &= ((safe_mul_func_int8_t_s_s(((*l_714) ^= (+l_599[0])), g_97[0])) < g_97[1]))), l_798))) != g_740[0][0].f0) & l_798) == l_599[0]) , l_788), g_77))) | l_798) ^ l_798)), 4)), l_798));
                }
                else
                { 
                    int32_t *l_799 = &l_576;
                    return g_801;
                }
                if ((((safe_lshift_func_int16_t_s_u(0L, (safe_mul_func_uint8_t_u_u((l_774 |= (l_596 <= ((safe_rshift_func_int8_t_s_u((g_345 , (safe_div_func_uint16_t_u_u((!l_781), (((safe_add_func_uint8_t_u_u((0x8AE7L >= (((g_753.f0 | g_107[6][2][4]) , g_16) == (-3L))), (*l_800))) > 2L) || 1UL)))), 5)) >= g_740[0][0].f0))), l_813)))) || g_67) & (*l_800)))
                { 
                    int32_t *l_814 = &l_770[3];
                    return l_817;
                }
                else
                { 
                    int64_t *l_820 = &g_154[0][2][3];
                    int32_t l_826[6] = {(-1L),(-1L),(-1L),(-1L),(-1L),(-1L)};
                    int i, j, k;
                    (*l_817) = (0x636C9A1BL <= (((*l_820) = ((void*)0 == l_818)) == (+((*l_736) = (safe_mod_func_uint16_t_u_u(((safe_rshift_func_uint8_t_u_s(0x4BL, 2)) > (0L != 0UL)), 0xD710L))))));
                    l_826[3] = l_599[3];
                    (*g_364) &= (~(((safe_div_func_int16_t_s_s(g_205, l_779[0])) , (*l_800)) < (+(((*l_702) = (g_97[1] != l_826[3])) != (&g_170 != (void*)0)))));
                    (*l_800) ^= l_826[3];
                }
                l_841[0][2]++;
                l_846 = l_844;
                if ((safe_sub_func_uint64_t_u_u((safe_sub_func_uint16_t_u_u(((void*)0 == &g_320), (((safe_mod_func_int16_t_s_s(((safe_add_func_uint8_t_u_u(((safe_lshift_func_uint16_t_u_u((~0x3AL), (0x59EAAEA2L & (*l_800)))) & (safe_div_func_uint8_t_u_u(((safe_mod_func_uint64_t_u_u(((*l_737) = (safe_rshift_func_int16_t_s_s(((l_599[4] != (safe_div_func_uint8_t_u_u(((*l_738) = 0x7AL), g_740[0][0].f0))) || l_779[0]), (*l_800)))), 0xE4585D50F5FDEAF7LL)) > l_627), 0xE0L))), 0xF3L)) ^ g_744[0].f0), g_325.f2)) & l_866) <= (*p_39)))), 0xD4CFF0893BE66073LL)))
                { 
                    uint64_t *l_867 = &g_744[0].f0;
                    int32_t l_873 = 0xB2555614L;
                    if ((*l_800))
                        break;
                    g_872 = (((0xE092C6A1L != (*g_801)) ^ l_718) , ((((*l_867)--) >= (safe_lshift_func_uint8_t_u_u(3UL, (*l_800)))) , g_872));
                    if ((*g_801))
                        break;
                    ++l_874;
                }
                else
                { 
                    union U2 **l_882 = &l_881;
                    (*g_801) = (l_877 > (safe_div_func_uint8_t_u_u(g_845.f1, l_880)));
                    (*l_882) = l_881;
                    (**l_574) = (*l_575);
                }
            }
        }
    }
    return g_888;
}



static int8_t * func_40(int32_t * p_41, int8_t  p_42)
{ 
    const uint8_t l_474[1][3][2] = {{{0xEDL,0xEDL},{0xEDL,0xEDL},{0xEDL,0xEDL}}};
    union U5 ***l_477 = (void*)0;
    int32_t *l_478 = &g_77;
    uint16_t *l_483[3];
    uint64_t *l_485 = &g_368.f3.f4;
    int32_t l_502 = 0xB9D6EF85L;
    uint16_t l_503[1][6][5] = {{{0x41DBL,65535UL,65535UL,0x41DBL,1UL},{1UL,0x4E5AL,0x5CCFL,0x5CCFL,0x4E5AL},{1UL,65535UL,0x5823L,0xD4B8L,0xD4B8L},{0UL,0x89E6L,0UL,0x5CCFL,0xA587L},{0xA69CL,0x41DBL,0xD4B8L,0x41DBL,0xA69CL},{0UL,1UL,0x89E6L,0x4E5AL,0x89E6L}}};
    int32_t l_545 = (-7L);
    int32_t l_549 = (-1L);
    int32_t l_550 = (-9L);
    int32_t l_551 = 0x5433FB30L;
    int32_t l_552 = 0xF635F85BL;
    int32_t l_553 = (-7L);
    int i, j, k;
    for (i = 0; i < 3; i++)
        l_483[i] = &g_368.f3.f1;
    l_478 = (((p_42 | (safe_lshift_func_uint16_t_u_u(((0x23080E42L | l_474[0][2][1]) || ((((l_474[0][1][0] != (g_67 >= ((((((((safe_mod_func_uint8_t_u_u((((0L <= l_474[0][2][1]) ^ g_97[6]) != p_42), 1L)) == 0x8A6357C4L) & l_474[0][2][1]) & l_474[0][2][1]) , l_477) != (void*)0) < l_474[0][0][0]) & 0x1F3662B9F71369ECLL))) <= (*g_66)) , 0xB3B465B7L) != p_42)), p_42))) , 0x54L) , l_478);
    (*l_478) = 1L;
    (*g_364) |= ((*l_478) , (l_477 == (((+((*l_485) = (((p_42 , (safe_unary_minus_func_int16_t_s((((0xC499L <= 1L) | ((((safe_lshift_func_uint16_t_u_u(((*l_478) = g_77), 3)) | (+((p_42 >= p_42) >= 0x985524BBL))) , (void*)0) != (void*)0)) < p_42)))) || p_42) >= g_16))) & p_42) , g_486[2])));
    for (g_414.f3.f4 = 1; (g_414.f3.f4 <= 6); g_414.f3.f4 += 1)
    { 
        uint8_t *l_497[7][2][2] = {{{&g_63,&g_97[2]},{&g_63,(void*)0}},{{&g_63,(void*)0},{&g_97[1],&g_63}},{{&g_97[1],&g_63},{(void*)0,&g_63}},{{(void*)0,&g_97[3]},{&g_63,&g_97[1]}},{{&g_97[1],(void*)0},{&g_97[2],(void*)0}},{{(void*)0,(void*)0},{&g_63,(void*)0}},{{(void*)0,(void*)0},{&g_97[2],(void*)0}}};
        int32_t l_500 = 1L;
        int32_t l_511 = 0xCA48F505L;
        union U2 *l_521 = &g_522;
        int32_t l_547 = 0x884843B1L;
        int i, j, k;
        if (((*g_364) = ((safe_mul_func_int16_t_s_s((g_63 , (p_42 >= (safe_div_func_int8_t_s_s((safe_mul_func_int16_t_s_s((((*g_66) && ((*l_478) = (+p_42))) && (*g_364)), ((0x0688L > ((safe_add_func_uint8_t_u_u(0UL, g_326)) & l_500)) | g_205))), 0x39L)))), 65531UL)) != g_97[1])))
        { 
            int32_t *l_501[3];
            int i;
            for (i = 0; i < 3; i++)
                l_501[i] = &g_77;
            l_503[0][5][3]--;
        }
        else
        { 
            uint32_t l_525 = 18446744073709551607UL;
            int32_t l_526 = 0x24948243L;
            union U5 ****l_535 = &l_477;
            union U5 *****l_534 = &l_535;
            int32_t l_546 = 0xB293F52BL;
            int32_t l_548[6][5] = {{8L,3L,3L,8L,8L},{0xB87E1DC7L,0x51EF09D8L,0xB87E1DC7L,0x51EF09D8L,0xB87E1DC7L},{8L,8L,3L,3L,8L},{0x1FA365C5L,0x51EF09D8L,0x1FA365C5L,0x51EF09D8L,0x1FA365C5L},{8L,3L,3L,8L,8L},{0xB87E1DC7L,0x51EF09D8L,0xB87E1DC7L,0x51EF09D8L,0xB87E1DC7L}};
            int8_t *l_557 = &g_67;
            int i, j;
            for (g_326 = 0; (g_326 <= 0); g_326 += 1)
            { 
                int16_t l_506[3];
                int32_t l_510[3];
                uint32_t l_512 = 0xEE1C5CBAL;
                union U2 * const l_523 = &g_524;
                uint8_t **l_533 = &l_497[6][1][0];
                uint32_t l_554 = 0x8A5B82F4L;
                int i;
                for (i = 0; i < 3; i++)
                    l_506[i] = 0xBF33L;
                for (i = 0; i < 3; i++)
                    l_510[i] = 0L;
                (*g_364) = l_500;
                for (g_63 = 0; (g_63 <= 1); g_63 += 1)
                { 
                    int32_t *l_507 = &g_147;
                    int32_t l_508[4][7] = {{(-9L),0xABCE7849L,(-9L),(-9L),0xABCE7849L,(-9L),(-9L)},{0xABCE7849L,0xABCE7849L,0x6F429334L,0xABCE7849L,0xABCE7849L,0x6F429334L,0xABCE7849L},{0xABCE7849L,(-9L),(-9L),0xABCE7849L,(-9L),(-9L),0xABCE7849L},{(-9L),0xABCE7849L,(-9L),(-9L),0xABCE7849L,(-9L),(-9L)}};
                    int32_t *l_509[1][4];
                    int i, j;
                    for (i = 0; i < 1; i++)
                    {
                        for (j = 0; j < 4; j++)
                            l_509[i][j] = &g_147;
                    }
                    l_512++;
                    return &g_67;
                }
                for (g_77 = 0; (g_77 <= 0); g_77 += 1)
                { 
                    int i, j, k;
                    (*g_364) = ((safe_mul_func_uint16_t_u_u((++g_137), (safe_lshift_func_int8_t_s_s(g_154[g_77][g_77][(g_77 + 4)], 2)))) & ((l_506[(g_326 + 2)] , ((l_521 == l_523) || l_500)) & (*g_66)));
                    (*g_364) = l_525;
                }
                (*g_364) = 0xA1F9DE41L;
                for (g_137 = 0; (g_137 <= 0); g_137 += 1)
                { 
                    int32_t *l_541 = &g_147;
                    int32_t *l_542 = &g_147;
                    int32_t *l_543[4];
                    int i, j, k;
                    for (i = 0; i < 4; i++)
                        l_543[i] = &l_511;
                    (*g_364) = ((l_526 = (g_154[g_326][(g_137 + 3)][(g_137 + 6)] && ((*l_485) = 1UL))) && ((((-9L) > ((-1L) < (g_63 <= (*g_364)))) , (((*l_485) = (safe_lshift_func_int8_t_s_s(((*g_66) ^= (((--g_97[4]) , ((void*)0 != l_533)) || (-1L))), 4))) , l_534)) == (void*)0));
                    (*l_478) = ((*g_364) ^= (((18446744073709551611UL & (!(safe_mul_func_int16_t_s_s((((*g_66) = (l_510[0] , (l_526 > (!((void*)0 == &g_154[g_326][(g_137 + 3)][(g_137 + 6)]))))) != 0UL), ((l_510[0] && g_154[g_326][(g_137 + 3)][(g_137 + 6)]) >= 0x5C036F068E2ABDF3LL))))) ^ g_540) || l_511));
                    l_554++;
                    return l_557;
                }
            }
            (*l_478) ^= ((*g_364) = l_548[2][1]);
        }
        if (p_42)
            continue;
    }
    return &g_67;
}



static int32_t * func_43(uint32_t  p_44, int8_t * p_45, const uint32_t  p_46, uint8_t  p_47)
{ 
    int32_t l_75 = 0L;
    uint64_t l_100[6][2][6] = {{{0x72AE31553368A3BALL,0x7AC39A8832714BD4LL,0x9CBC132C98C104D5LL,0xD48F2AEC61BC9EF2LL,0xD5FB3F51ED022C1CLL,1UL},{18446744073709551609UL,0UL,0xB48CF4EDB9866F53LL,18446744073709551615UL,0x1AA06974D82229B2LL,0x4EC24AAD4D87CD7CLL}},{{18446744073709551609UL,18446744073709551610UL,18446744073709551615UL,0xD48F2AEC61BC9EF2LL,0UL,2UL},{0x72AE31553368A3BALL,0xD5FB3F51ED022C1CLL,0UL,0xE3964532E2BC1352LL,18446744073709551612UL,0xA4A5683E25FC2474LL}},{{0x7AC39A8832714BD4LL,0x452746A0FEE19A6ALL,3UL,1UL,18446744073709551610UL,0xD48F2AEC61BC9EF2LL},{0UL,0x7AC39A8832714BD4LL,0x53184BC67B678304LL,0x7AC39A8832714BD4LL,0UL,5UL}},{{18446744073709551607UL,0xD48F2AEC61BC9EF2LL,0xB48CF4EDB9866F53LL,0x4EC24AAD4D87CD7CLL,0x5ED9E4BB11E40316LL,18446744073709551607UL},{0UL,1UL,18446744073709551609UL,0xD48F2AEC61BC9EF2LL,0UL,18446744073709551607UL}},{{0xD5FB3F51ED022C1CLL,0x72AE31553368A3BALL,0xB48CF4EDB9866F53LL,0x53184BC67B678304LL,18446744073709551612UL,5UL},{0UL,18446744073709551610UL,0x53184BC67B678304LL,0UL,0x4CC26152D756AA3FLL,0xD48F2AEC61BC9EF2LL}},{{0x72AE31553368A3BALL,0UL,3UL,0xB48CF4EDB9866F53LL,0xA4A5683E25FC2474LL,0xA4A5683E25FC2474LL},{18446744073709551607UL,0UL,0UL,18446744073709551607UL,18446744073709551610UL,2UL}}};
    int32_t l_101 = (-1L);
    uint8_t l_148[2];
    int32_t l_162 = (-7L);
    int32_t l_197 = 0xD7577FCFL;
    int32_t l_201 = 3L;
    int32_t l_202 = 0xC4488E0EL;
    int32_t l_204[5][1][4] = {{{5L,5L,5L,5L}},{{5L,5L,5L,5L}},{{5L,5L,5L,5L}},{{5L,5L,5L,5L}},{{5L,5L,5L,5L}}};
    int32_t ****l_226 = &g_192[2][0];
    int32_t *l_233 = &l_204[3][0][2];
    int16_t l_263 = 0L;
    int32_t l_273 = 3L;
    uint16_t l_283 = 0x3FDAL;
    uint16_t l_386 = 0UL;
    union U5 *l_413 = &g_414;
    int32_t *l_471[1];
    int i, j, k;
    for (i = 0; i < 2; i++)
        l_148[i] = 0x65L;
    for (i = 0; i < 1; i++)
        l_471[i] = (void*)0;
lbl_462:
    for (p_47 = (-23); (p_47 < 22); p_47++)
    { 
        int32_t *l_76 = &g_77;
        int32_t l_146 = 0xC28791B0L;
        int32_t ***l_195 = &g_193;
        int32_t l_199 = 0x5B73C7D3L;
        int32_t l_203 = 0xBCDCC499L;
        int32_t l_206 = (-1L);
        int32_t l_207 = (-1L);
        int32_t l_208 = 0x068102F2L;
        int16_t l_209 = 0L;
        int32_t l_210 = 6L;
        int8_t l_211[1][1][7] = {{{0x2BL,0x11L,0x2BL,0x2BL,0x11L,0x2BL,0x2BL}}};
        int32_t l_212 = 0x27FB2371L;
        int32_t l_265 = (-1L);
        union U2 *l_324 = &g_325;
        union U2 **l_323 = &l_324;
        int64_t l_355[1];
        int32_t l_356 = 0xFAA04FECL;
        int32_t l_357 = (-9L);
        uint32_t l_358 = 0x988AC1D1L;
        int i, j, k;
        for (i = 0; i < 1; i++)
            l_355[i] = 8L;
        if ((safe_div_func_int32_t_s_s(((*l_76) &= (((((((&p_47 == (void*)0) > ((safe_add_func_int32_t_s_s(0x8D2166A3L, 4294967295UL)) , (((void*)0 != &g_2) && ((g_16 , 0x8795L) == l_75)))) | p_46) , g_16) , g_16) , (-1L)) > l_75)), l_75)))
        { 
            (*l_76) = p_47;
        }
        else
        { 
            uint8_t l_92[4];
            uint32_t l_93[7][3][5] = {{{18446744073709551615UL,18446744073709551611UL,0x84720AF8L,18446744073709551606UL,0UL},{0x43E6B0C5L,0xC45F480AL,0x43E6B0C5L,0x2C75BC62L,0xC45F480AL},{0UL,1UL,0x70091F4DL,18446744073709551606UL,0x70091F4DL}},{{0x43E6B0C5L,0x43E6B0C5L,0x192EF5DDL,0x70E26735L,0x2C75BC62L},{18446744073709551615UL,0xF04B5A03L,0x1ADF13F3L,1UL,0x70091F4DL},{0x2C75BC62L,0x52606BDEL,6UL,0x2C75BC62L,18446744073709551607UL}},{{0x1341B0B2L,0xF04B5A03L,0UL,0xF04B5A03L,0x1341B0B2L},{6UL,0x43E6B0C5L,0x52606BDEL,18446744073709551607UL,0x43E6B0C5L},{0x1341B0B2L,0xBF4D75DBL,0x84720AF8L,1UL,0x1ADF13F3L}},{{0x2C75BC62L,0x70E26735L,0x192EF5DDL,0x43E6B0C5L,0x43E6B0C5L},{18446744073709551615UL,1UL,18446744073709551615UL,1UL,0x1341B0B2L},{0x43E6B0C5L,0x52606BDEL,18446744073709551607UL,0x43E6B0C5L,18446744073709551607UL}},{{0xDCCD505EL,0x0AE94942L,0UL,1UL,0x70091F4DL},{6UL,0x2C75BC62L,18446744073709551607UL,18446744073709551607UL,0x2C75BC62L},{0x70091F4DL,0xBF4D75DBL,18446744073709551615UL,0xF04B5A03L,0x1ADF13F3L}},{{0x70E26735L,0x2C75BC62L,0x192EF5DDL,0x2C75BC62L,0x70E26735L},{18446744073709551615UL,0x0AE94942L,0x84720AF8L,1UL,0xDCCD505EL},{0x70E26735L,0x52606BDEL,0x52606BDEL,0x70E26735L,18446744073709551607UL}},{{0x70091F4DL,1UL,0UL,0x0AE94942L,0xDCCD505EL},{6UL,0x70E26735L,6UL,18446744073709551607UL,0x70E26735L},{0xDCCD505EL,0xBF4D75DBL,0x1ADF13F3L,0x0AE94942L,0x1ADF13F3L}}};
            int32_t *l_116[4];
            int i, j, k;
            for (i = 0; i < 4; i++)
                l_92[i] = 0x99L;
            for (i = 0; i < 4; i++)
                l_116[i] = &g_77;
            for (g_63 = (-14); (g_63 > 22); g_63++)
            { 
                int16_t l_80[3];
                int8_t l_102 = 0x0EL;
                int32_t l_105 = (-3L);
                int32_t l_106 = 0xB3452CA4L;
                int8_t *l_115 = &g_67;
                int i;
                for (i = 0; i < 3; i++)
                    l_80[i] = 0x2C9DL;
                for (p_44 = 0; (p_44 <= 2); p_44 += 1)
                { 
                    int32_t *l_81[5];
                    uint8_t *l_96 = &g_97[1];
                    int i;
                    for (i = 0; i < 5; i++)
                        l_81[i] = &l_75;
                    g_82 = l_81[1];
                    if (l_80[p_44])
                        continue;
                    l_101 |= ((g_16 >= (safe_mul_func_int8_t_s_s((*l_76), (safe_mul_func_int16_t_s_s((safe_lshift_func_int8_t_s_s((safe_add_func_uint8_t_u_u((g_77 > ((+l_92[3]) ^ (l_93[4][2][3] , p_46))), (((safe_div_func_uint8_t_u_u((--(*l_96)), l_75)) && l_100[5][0][4]) > g_67))), 5)), l_100[2][0][0]))))) >= g_77);
                    g_77 = ((*g_82) = (l_102 < (safe_div_func_uint8_t_u_u(l_100[5][0][4], (0xD3L || ((*g_66) = 9L))))));
                    ++g_107[3][4][4];
                }
                for (p_44 = 0; (p_44 <= 1); p_44 += 1)
                { 
                    int8_t **l_112 = (void*)0;
                    int8_t **l_113 = (void*)0;
                    int8_t **l_114[6];
                    int i, j, k;
                    for (i = 0; i < 6; i++)
                        l_114[i] = &g_66;
                    (*l_76) = ((safe_div_func_int16_t_s_s((0x9FL > l_93[(p_44 + 4)][p_44][p_44]), l_100[(p_44 + 4)][p_44][(p_44 + 1)])) == (l_102 == ((l_115 = &g_67) == (g_97[1] , p_45))));
                }
                return l_116[1];
            }
        }
        for (l_75 = 0; (l_75 >= 8); l_75 = safe_add_func_uint32_t_u_u(l_75, 1))
        { 
            uint16_t l_143 = 0x3F38L;
            int32_t l_158 = (-1L);
            int32_t *l_168 = &l_162;
        }
        if (((void*)0 == &p_45))
        { 
            uint16_t l_181[1];
            int32_t * const l_188[6] = {&g_77,&g_77,&g_77,&g_77,&g_77,&g_77};
            int32_t *l_223 = &l_162;
            int32_t **** const *l_258 = (void*)0;
            int32_t l_290 = (-10L);
            uint16_t l_311 = 0x7A72L;
            int32_t *l_348 = (void*)0;
            int32_t *l_353 = (void*)0;
            int64_t l_354[1][5][5] = {{{0xD3F875BAF3513F0DLL,(-4L),2L,(-4L),0xD3F875BAF3513F0DLL},{0xD3F875BAF3513F0DLL,(-4L),2L,(-4L),0xD3F875BAF3513F0DLL},{0xD3F875BAF3513F0DLL,(-4L),2L,(-4L),0xD3F875BAF3513F0DLL},{0xD3F875BAF3513F0DLL,(-4L),2L,(-4L),0xD3F875BAF3513F0DLL},{0xD3F875BAF3513F0DLL,(-4L),2L,(-4L),0xD3F875BAF3513F0DLL}}};
            int32_t *l_361 = &l_197;
            int32_t *l_362[1];
            int32_t *l_363 = &l_356;
            int i, j, k;
            for (i = 0; i < 1; i++)
                l_181[i] = 0xA6A6L;
            for (i = 0; i < 1; i++)
                l_362[i] = &l_357;
            for (l_162 = (-12); (l_162 < (-27)); l_162--)
            { 
                int16_t l_177 = (-8L);
                int32_t l_179 = 5L;
                int32_t *l_180 = &l_146;
                int32_t ** const *l_194 = &g_193;
                int32_t l_196 = 0L;
                int32_t l_200[3][5][4] = {{{(-2L),(-2L),(-1L),1L},{(-1L),1L,(-1L),(-2L)},{(-2L),1L,0x71544CB1L,1L},{(-2L),(-2L),(-1L),1L},{(-1L),1L,(-1L),(-2L)}},{{(-2L),1L,0x71544CB1L,1L},{(-2L),(-2L),(-1L),1L},{(-1L),1L,(-1L),(-2L)},{(-2L),1L,0x71544CB1L,1L},{(-2L),(-2L),(-1L),1L}},{{(-1L),1L,(-1L),(-2L)},{(-2L),1L,0x71544CB1L,1L},{(-2L),(-2L),(-1L),1L},{(-1L),1L,(-1L),(-2L)},{(-2L),1L,0x71544CB1L,1L}}};
                uint32_t l_213 = 4294967293UL;
                int i, j, k;
                for (l_146 = 0; (l_146 <= 6); l_146 += 1)
                { 
                    int16_t *l_175[2][4] = {{&g_176,&g_176,&g_176,&g_176},{&g_176,&g_176,&g_176,&g_176}};
                    int32_t *l_178 = &l_101;
                    int i, j;
                    (*l_178) |= ((*l_76) = (safe_rshift_func_int16_t_s_u((l_177 = p_44), 4)));
                    l_179 = (*l_76);
                    return &g_147;
                }
                l_181[0]--;
                for (g_137 = (-20); (g_137 == 44); g_137 = safe_add_func_uint32_t_u_u(g_137, 1))
                { 
                    int32_t **l_189 = &l_180;
                    int32_t ***l_191 = (void*)0;
                    int32_t ****l_190 = &l_191;
                    int32_t l_198[7][2][5] = {{{(-1L),0xFBFB9405L,0x6D523453L,0x6D523453L,0xFBFB9405L},{0xFCCDD416L,0x1E2EF9C4L,(-1L),0xFBFB9405L,0L}},{{0x1E2EF9C4L,0x6D523453L,(-1L),0xC5BB409FL,(-1L)},{0L,0L,0x6D523453L,0xFCCDD416L,(-5L)}},{{0x1E2EF9C4L,(-5L),0x74B7467CL,0xFCCDD416L,0xFCCDD416L},{0xFCCDD416L,3L,0xFCCDD416L,0xC5BB409FL,(-7L)}},{{0x74B7467CL,(-5L),0x1E2EF9C4L,0xFBFB9405L,(-7L)},{0x6D523453L,0L,0L,0x6D523453L,0xFCCDD416L}},{{(-1L),0x6D523453L,0x1E2EF9C4L,(-7L),(-5L)},{(-1L),0x1E2EF9C4L,0xFCCDD416L,0x1E2EF9C4L,(-1L)}},{{0x6D523453L,0xFBFB9405L,0x74B7467CL,(-7L),0L},{0x74B7467CL,0xFBFB9405L,0x6D523453L,0x6D523453L,0xFBFB9405L}},{{0xFCCDD416L,0x1E2EF9C4L,(-1L),0xFBFB9405L,0L},{0x1E2EF9C4L,0x6D523453L,(-1L),0xC5BB409FL,(-1L)}}};
                    int i, j, k;
                    (*l_189) = ((safe_mul_func_int8_t_s_s(0x5DL, ((void*)0 != &l_146))) , l_188[5]);
                    (*l_76) &= (g_137 || (((((*l_190) = (void*)0) != g_192[2][0]) , l_194) == l_195));
                    l_213--;
                }
            }
            if ((((safe_mod_func_uint64_t_u_u((l_101 < (safe_rshift_func_int16_t_s_s(g_63, 13))), g_67)) , (+(-2L))) >= (p_45 == (void*)0)))
            { 
                int32_t *l_224 = &l_162;
                if ((!g_97[1]))
                { 
                    int32_t *l_222 = (void*)0;
                    if (p_44)
                        break;
                    return l_222;
                }
                else
                { 
                    int32_t *l_225[3][1];
                    int i, j;
                    for (i = 0; i < 3; i++)
                    {
                        for (j = 0; j < 1; j++)
                            l_225[i][j] = (void*)0;
                    }
                    return l_225[1][0];
                }
            }
            else
            { 
                int32_t ****l_228 = &l_195;
                int32_t *****l_227 = &l_228;
                int32_t l_229 = 0x2930577DL;
                int8_t l_257 = (-9L);
                union U2 *l_260 = &g_261;
                int32_t l_264 = 7L;
                int32_t l_268 = (-3L);
                int32_t l_274[2][5] = {{0x7C4B1F33L,0x7C4B1F33L,0x7C4B1F33L,0x7C4B1F33L,0x7C4B1F33L},{0xF02C7622L,0xF02C7622L,0xF02C7622L,0xF02C7622L,0xF02C7622L}};
                uint32_t l_275 = 4294967295UL;
                int32_t l_284 = 5L;
                uint8_t l_293[4][5][1] = {{{255UL},{0x95L},{0x95L},{255UL},{0x95L}},{{0x95L},{255UL},{0x95L},{0x95L},{255UL}},{{0x95L},{0x95L},{255UL},{0x95L},{0x95L}},{{255UL},{0x95L},{0x95L},{255UL},{0x95L}}};
                const union U2 ***l_322 = &g_319[1];
                int64_t l_344 = (-1L);
                int32_t *l_352 = &l_274[1][2];
                int i, j, k;
                if ((((l_226 == ((*l_227) = &g_192[0][1])) <= (*l_76)) , p_47))
                { 
                    uint32_t l_230 = 2UL;
                    int32_t *l_234 = &g_147;
                    l_230--;
                    l_234 = (l_233 = l_223);
                }
                else
                { 
                    int16_t *l_241 = &g_176;
                    int32_t l_256 = 0L;
                    int32_t *l_259 = &l_229;
                    union U2 **l_262 = &l_260;
                    int32_t l_266 = (-2L);
                    int32_t l_267 = 0x2241D0A1L;
                    int32_t l_269 = 1L;
                    int32_t l_270 = 0xC0950837L;
                    int32_t l_271[2];
                    int64_t l_272[6][5] = {{0x3EBC94F9BF49BACALL,0x3EBC94F9BF49BACALL,0x3EBC94F9BF49BACALL,0x3EBC94F9BF49BACALL,0x3EBC94F9BF49BACALL},{0x6E348D3EAC9B55ACLL,0x6E348D3EAC9B55ACLL,0x6E348D3EAC9B55ACLL,0x6E348D3EAC9B55ACLL,0x6E348D3EAC9B55ACLL},{0x3EBC94F9BF49BACALL,0x3EBC94F9BF49BACALL,0x3EBC94F9BF49BACALL,0x3EBC94F9BF49BACALL,0x3EBC94F9BF49BACALL},{0x6E348D3EAC9B55ACLL,0x6E348D3EAC9B55ACLL,0x6E348D3EAC9B55ACLL,0x6E348D3EAC9B55ACLL,0x6E348D3EAC9B55ACLL},{0x3EBC94F9BF49BACALL,0x3EBC94F9BF49BACALL,0x3EBC94F9BF49BACALL,0x3EBC94F9BF49BACALL,0x3EBC94F9BF49BACALL},{0x6E348D3EAC9B55ACLL,0x6E348D3EAC9B55ACLL,0x6E348D3EAC9B55ACLL,0x6E348D3EAC9B55ACLL,0x6E348D3EAC9B55ACLL}};
                    int i, j;
                    for (i = 0; i < 2; i++)
                        l_271[i] = (-2L);
                    (*l_223) = (((*p_45) && (*p_45)) ^ (safe_mod_func_uint8_t_u_u((safe_rshift_func_uint16_t_u_s(0x51CDL, ((((safe_mul_func_int16_t_s_s(((*l_241) = 0x3907L), (safe_div_func_uint8_t_u_u((0xE7L < ((safe_rshift_func_uint16_t_u_s((safe_div_func_int16_t_s_s((safe_div_func_int8_t_s_s((g_250 != (g_254 = g_254)), l_256)), g_107[1][0][0])), 4)) <= g_154[0][2][3])), l_257)))) == l_256) , l_258) != (void*)0))), g_154[0][2][3])));
                    l_259 = &l_256;
                    (*l_262) = l_260;
                    if (l_263)
                        continue;
                    l_275++;
                }
                for (g_77 = 1; (g_77 >= 0); g_77 -= 1)
                { 
                    int64_t *l_282[7][5][6] = {{{&g_154[0][2][3],&g_205,&g_154[0][2][3],&g_154[0][3][6],&g_154[0][2][3],&g_205},{(void*)0,&g_205,&g_205,&g_154[0][2][3],&g_205,&g_154[0][2][3]},{(void*)0,&g_154[0][0][1],&g_154[0][2][3],&g_154[0][3][4],&g_154[0][2][3],&g_154[0][2][3]},{&g_154[0][2][3],&g_154[0][2][3],&g_154[0][2][3],&g_205,&g_154[0][3][2],&g_154[0][0][4]},{&g_154[0][2][3],&g_154[0][2][0],&g_205,&g_154[0][3][4],&g_205,&g_154[0][2][3]}},{{(void*)0,&g_154[0][2][3],&g_154[0][3][2],&g_154[0][2][3],&g_154[0][0][4],&g_154[0][0][3]},{(void*)0,&g_154[0][2][3],&g_154[0][0][4],&g_154[0][3][6],&g_154[0][0][3],&g_154[0][0][3]},{&g_154[0][2][3],&g_154[0][3][2],&g_154[0][3][2],&g_154[0][2][3],&g_205,&g_154[0][2][3]},{&g_154[0][2][3],&g_205,&g_205,&g_154[0][2][3],&g_154[0][2][0],&g_154[0][0][4]},{&g_205,&g_154[0][2][3],&g_154[0][2][3],&g_205,&g_154[0][2][0],&g_154[0][2][3]}},{{&g_154[0][0][1],&g_205,&g_154[0][2][3],&g_205,&g_205,&g_154[0][3][3]},{&g_205,(void*)0,&g_205,&g_205,&g_154[0][2][0],&g_205},{(void*)0,&g_205,(void*)0,&g_205,&g_154[0][3][1],(void*)0},{&g_205,&g_154[0][0][3],&g_154[0][1][5],&g_205,&g_205,&g_154[0][2][3]},{&g_205,&g_205,&g_154[0][0][3],&g_154[0][2][3],(void*)0,&g_154[0][1][5]}},{{&g_154[0][0][1],&g_154[0][2][3],&g_154[0][0][3],(void*)0,&g_154[0][0][3],&g_154[0][2][3]},{&g_154[0][2][3],&g_154[0][2][3],&g_154[0][1][5],&g_154[0][0][3],&g_154[0][2][3],(void*)0},{&g_154[0][0][3],&g_154[0][2][3],(void*)0,&g_205,&g_154[0][0][3],&g_205},{&g_154[0][2][0],&g_154[0][2][3],&g_205,&g_154[0][2][3],&g_154[0][2][3],&g_154[0][3][3]},{&g_154[0][3][2],&g_154[0][2][3],&g_154[0][2][3],&g_154[0][2][3],&g_154[0][0][3],&g_205}},{{&g_154[0][2][3],&g_154[0][2][3],&g_154[0][0][3],&g_154[0][0][1],(void*)0,&g_154[0][3][1]},{&g_154[0][2][3],&g_205,&g_154[0][0][5],&g_154[0][2][3],&g_205,&g_154[0][0][3]},{&g_154[0][3][2],&g_154[0][0][3],(void*)0,&g_154[0][2][3],&g_154[0][3][1],&g_154[0][2][0]},{&g_154[0][2][0],&g_205,&g_154[0][3][1],&g_205,&g_154[0][2][0],&g_154[0][2][0]},{&g_154[0][0][3],(void*)0,(void*)0,&g_154[0][0][3],&g_205,&g_154[0][0][3]}},{{&g_154[0][2][3],&g_154[0][1][5],&g_154[0][0][5],(void*)0,&g_205,&g_154[0][3][1]},{&g_154[0][0][1],&g_154[0][3][3],&g_154[0][0][3],&g_154[0][2][3],&g_205,&g_205},{&g_205,&g_154[0][1][5],&g_154[0][2][3],&g_205,&g_205,&g_154[0][3][3]},{&g_205,(void*)0,&g_205,&g_205,&g_154[0][2][0],&g_205},{(void*)0,&g_205,(void*)0,&g_205,&g_154[0][3][1],(void*)0}},{{&g_205,&g_154[0][0][3],&g_154[0][1][5],&g_205,&g_205,&g_154[0][2][3]},{&g_205,&g_205,&g_154[0][0][3],&g_154[0][2][3],(void*)0,&g_154[0][1][5]},{&g_154[0][0][1],&g_154[0][2][3],&g_154[0][0][3],(void*)0,&g_154[0][0][3],&g_154[0][2][3]},{&g_154[0][2][3],&g_154[0][2][3],&g_154[0][1][5],&g_154[0][0][3],&g_154[0][2][3],(void*)0},{&g_154[0][0][3],&g_154[0][2][3],(void*)0,&g_205,&g_154[0][0][3],&g_205}}};
                    uint32_t l_285 = 4UL;
                    int i, j, k;
                    l_212 = ((safe_mod_func_uint16_t_u_u(((safe_add_func_int32_t_s_s((-10L), (2L >= (((*l_223) |= p_44) != (g_107[3][0][0] ^ (((p_47 & (-2L)) , ((l_202 = l_283) >= l_284)) , g_67)))))) != l_285), g_16)) < 4L);
                    if ((*l_76))
                        continue;
                    if ((*g_82))
                        continue;
                }
                for (l_210 = 0; (l_210 < 16); ++l_210)
                { 
                    int64_t l_288 = 0xDEC9CA4ECB627330LL;
                    int32_t l_289 = (-1L);
                    int32_t l_291 = 0x6E37E5EEL;
                    int32_t l_292 = (-1L);
                    uint32_t *l_298 = &g_107[3][4][4];
                    uint16_t *l_303 = &l_181[0];
                    l_293[0][0][0]++;
                    (*l_233) = ((safe_div_func_int8_t_s_s((((*l_298) = l_289) || (l_289 = p_46)), (safe_div_func_uint64_t_u_u(p_44, (((((g_306 = ((safe_sub_func_uint16_t_u_u(((*l_303) |= g_154[0][3][6]), ((safe_rshift_func_int16_t_s_s(((((void*)0 == &g_137) | ((((-3L) == 0x2C9CAB9FE2A5CB46LL) , g_67) || p_47)) >= (*g_66)), 9)) == p_47))) , (void*)0)) == &l_283) > p_47) , (*g_66)) & 0x7FL))))) == p_47);
                }
                if (((safe_rshift_func_int8_t_s_u((*g_66), (safe_add_func_int32_t_s_s((g_67 < (((g_326 = (g_163 == (l_311 != (safe_mul_func_uint8_t_u_u(((safe_div_func_uint16_t_u_u((~(0xDC6AE76BL < p_47)), ((safe_mod_func_int16_t_s_s((((((*l_322) = g_319[0]) == l_323) || g_163) >= g_261.f2), g_321.f2)) | 0x80L))) >= g_97[2]), p_44))))) ^ (*g_66)) >= 0xBE67DA5BF75F0600LL)), 0x288FD659L)))) != g_67))
                { 
                    int8_t l_339 = (-2L);
                    uint64_t *l_346 = &l_100[5][0][2];
                    (*l_76) &= (((((*l_228) = ((safe_div_func_int32_t_s_s((safe_add_func_int32_t_s_s(((safe_mod_func_uint8_t_u_u((((g_147 <= (safe_div_func_int16_t_s_s((((((safe_sub_func_uint64_t_u_u(((*l_346) &= (((safe_mod_func_uint64_t_u_u((g_345 ^= ((l_339 , ((((safe_lshift_func_int8_t_s_u((0x2429E26AL >= (safe_mod_func_int8_t_s_s(0xC5L, 249UL))), p_46)) <= p_46) && g_154[0][2][3]) != l_344)) , g_97[1])), p_47)) >= 0L) , 0xAA446003412AC16ELL)), 18446744073709551608UL)) , p_47) , g_154[0][2][3]) > (*l_223)) , (-1L)), p_46))) == 0xBCE8L) | g_325.f2), (*g_66))) , p_46), 1L)), p_46)) , (*l_226))) != l_195) , 0x4DAA0234A3B4D32ALL) > g_137);
                }
                else
                { 
                    int32_t *l_347[1][3];
                    int i, j;
                    for (i = 0; i < 1; i++)
                    {
                        for (j = 0; j < 3; j++)
                            l_347[i][j] = &l_268;
                    }
                    if ((*l_233))
                        break;
                    return l_348;
                }
                for (g_326 = 1; (g_326 == 42); g_326++)
                { 
                    int32_t *l_351[5][2] = {{&l_210,&l_210},{&l_210,&l_210},{&l_210,&l_210},{&l_210,&l_210},{&l_210,&l_210}};
                    int i, j;
                    return l_353;
                }
            }
            l_358--;
            return g_364;
        }
        else
        { 
            for (l_356 = 0; (l_356 < 18); l_356 = safe_add_func_int32_t_s_s(l_356, 9))
            { 
                union U5 **l_369 = &g_367;
                union U5 *l_371 = &g_372;
                union U5 **l_370 = &l_371;
                uint16_t l_382 = 0x19C4L;
                int32_t *l_385[5][3] = {{&l_162,&l_199,&l_162},{&l_201,&l_201,&l_201},{&l_162,&l_199,&l_162},{&l_201,&l_201,&l_201},{&l_162,&l_199,&l_162}};
                int i, j;
                (*l_370) = ((*l_369) = g_367);
                for (g_372.f3.f1 = (-14); (g_372.f3.f1 == 23); g_372.f3.f1++)
                { 
                    int32_t *l_375 = &l_202;
                    int32_t *l_376 = &l_203;
                    int32_t *l_377 = (void*)0;
                    int32_t *l_378 = (void*)0;
                    int32_t *l_379 = &l_203;
                    int32_t *l_380 = (void*)0;
                    int32_t *l_381 = &l_357;
                    (*g_364) |= 0x51716149L;
                    l_382++;
                }
                --l_386;
                (*l_76) = p_46;
                (*l_233) = ((*g_364) = p_44);
            }
        }
        if ((*g_82))
            continue;
        (*l_76) = p_46;
    }
    for (g_63 = 0; (g_63 > 27); g_63 = safe_add_func_uint8_t_u_u(g_63, 1))
    { 
        uint16_t *l_401 = (void*)0;
        uint16_t *l_402 = (void*)0;
        uint16_t *l_403 = &l_283;
        int32_t l_404 = 0L;
        int32_t l_448 = 0x937C43D7L;
        int32_t l_451 = 3L;
        int32_t l_452 = 0x409303A3L;
        int64_t *l_468 = &g_154[0][2][3];
        int64_t **l_467[2];
        int i;
        for (i = 0; i < 2; i++)
            l_467[i] = &l_468;
        if (((safe_mul_func_uint8_t_u_u((safe_add_func_int32_t_s_s((((*l_403) &= (safe_mod_func_uint64_t_u_u((p_47 , ((safe_rshift_func_uint8_t_u_u(g_154[0][2][3], ((*l_233) >= 0xBAL))) | (safe_mul_func_uint16_t_u_u((g_137 = (18446744073709551611UL ^ g_63)), g_154[0][2][3])))), (*l_233)))) <= l_404), g_107[5][3][4])), (*l_233))) , p_47))
        { 
            const uint64_t l_431 = 18446744073709551611UL;
            const uint16_t l_432[1] = {0x0989L};
            int32_t l_447 = 0x1A35CCBDL;
            int32_t l_449[3][4] = {{2L,0xCA77DAD8L,(-3L),(-3L)},{0x988D064CL,0x988D064CL,2L,(-3L)},{0L,0xCA77DAD8L,0L,2L}};
            int i, j;
            for (g_372.f3.f1 = 7; (g_372.f3.f1 <= 59); g_372.f3.f1++)
            { 
                int16_t l_430[5][4] = {{0L,1L,1L,0L},{(-6L),0L,0xB621L,0L},{0L,(-6L),0xB621L,0xB621L},{1L,1L,0L,0xB621L},{4L,(-6L),4L,0L}};
                uint32_t *l_435 = (void*)0;
                int64_t *l_436[5][4][1] = {{{&g_154[0][1][3]},{&g_154[0][3][0]},{&g_154[0][3][1]},{&g_154[0][1][3]}},{{(void*)0},{(void*)0},{&g_154[0][1][3]},{&g_154[0][3][1]}},{{&g_154[0][3][0]},{&g_154[0][1][3]},{&g_154[0][3][0]},{&g_154[0][3][1]}},{{&g_154[0][1][3]},{(void*)0},{(void*)0},{&g_154[0][1][3]}},{{&g_154[0][3][1]},{&g_154[0][3][0]},{&g_154[0][1][3]},{&g_154[0][3][0]}}};
                uint32_t l_453 = 4294967295UL;
                int i, j, k;
                for (l_386 = (-15); (l_386 > 46); ++l_386)
                { 
                    int16_t *l_423 = &l_263;
                    int32_t l_433 = (-7L);
                    int32_t l_434 = 0xD4A2DA76L;
                    int64_t **l_437 = (void*)0;
                    int64_t **l_438 = &l_436[2][3][0];
                    (*g_82) &= ((safe_lshift_func_uint8_t_u_s(0xFDL, ((safe_lshift_func_int16_t_s_u((((((g_97[1] != ((l_413 = l_413) == ((safe_div_func_uint32_t_u_u((l_433 ^= ((safe_add_func_int32_t_s_s(((safe_lshift_func_int16_t_s_s((((safe_mod_func_uint16_t_u_u((((*l_423) = 1L) >= (safe_sub_func_uint64_t_u_u((safe_unary_minus_func_int32_t_s((((g_107[3][4][4] | ((p_47 && ((+(safe_mod_func_int8_t_s_s((*g_66), g_326))) == p_44)) , g_16)) && (*p_45)) | p_46))), l_430[2][2]))), l_431)) <= (-3L)) , l_432[0]), 12)) , l_404), 4294967292UL)) < p_46)), l_404)) , (void*)0))) >= l_434) >= l_432[0]) , &p_44) == l_435), 9)) == g_163))) || 6UL);
                    (*g_364) |= (((*l_438) = l_436[2][3][0]) == &g_154[0][2][3]);
                }
                for (l_263 = 0; (l_263 < 29); l_263 = safe_add_func_uint16_t_u_u(l_263, 3))
                { 
                    union U5 ** const l_441[5] = {&l_413,&l_413,&l_413,&l_413,&l_413};
                    union U5 **l_443[7];
                    union U5 ***l_442 = &l_443[4];
                    int32_t *l_444 = &l_404;
                    int32_t *l_445 = &g_147;
                    int32_t *l_446[1][3][1];
                    int32_t l_450 = 0x554B1301L;
                    int i, j, k;
                    for (i = 0; i < 7; i++)
                        l_443[i] = &g_367;
                    for (i = 0; i < 1; i++)
                    {
                        for (j = 0; j < 3; j++)
                        {
                            for (k = 0; k < 1; k++)
                                l_446[i][j][k] = &l_204[0][0][1];
                        }
                    }
                    (*l_233) = l_430[3][1];
                    (*l_233) = ((*g_364) ^= p_44);
                    (*l_442) = l_441[3];
                    ++l_453;
                }
                return l_435;
            }
            for (l_273 = 8; (l_273 >= (-23)); l_273--)
            { 
                volatile int32_t *l_459 = &g_460;
                volatile int32_t **l_458 = &l_459;
                int32_t l_461[1][5][7];
                int i, j, k;
                for (i = 0; i < 1; i++)
                {
                    for (j = 0; j < 5; j++)
                    {
                        for (k = 0; k < 7; k++)
                            l_461[i][j][k] = 0L;
                    }
                }
                (*l_458) = (*g_253);
                if (l_461[0][0][1])
                    break;
                for (g_137 = 0; (g_137 <= 0); g_137 += 1)
                { 
                    union U5 * const *l_466[4][4] = {{(void*)0,&l_413,&l_413,(void*)0},{&g_367,&l_413,(void*)0,&l_413},{&l_413,&g_367,(void*)0,(void*)0},{&g_367,&g_367,&l_413,(void*)0}};
                    union U5 * const **l_465[4][7] = {{&l_466[0][0],(void*)0,(void*)0,&l_466[0][0],&l_466[0][0],(void*)0,(void*)0},{&l_466[1][1],(void*)0,&l_466[1][1],(void*)0,&l_466[1][1],(void*)0,&l_466[1][1]},{&l_466[0][0],&l_466[0][0],(void*)0,(void*)0,&l_466[0][0],&l_466[0][0],(void*)0},{&l_466[0][0],(void*)0,&l_466[0][0],(void*)0,&l_466[0][0],(void*)0,&l_466[0][0]}};
                    union U5 * const ***l_464 = &l_465[3][2];
                    union U5 * const ****l_463 = &l_464;
                    int i, j, k;
                    if (l_101)
                        goto lbl_462;
                    (*l_463) = (void*)0;
                    if (g_154[g_137][(g_137 + 2)][(g_137 + 6)])
                        break;
                    l_448 &= (l_467[1] == (void*)0);
                }
            }
        }
        else
        { 
            int32_t *l_469 = &l_204[1][0][3];
            int32_t *l_470 = (void*)0;
            return l_470;
        }
    }
    return l_471[0];
}





int test_main(void)
{
    int i, j, k;
    int print_hash_value = 0;

    platform_main_begin();
    crc32_gentab();
    func_1();
    transparent_crc(g_3, "g_3", print_hash_value);
    transparent_crc(g_16, "g_16", print_hash_value);
    transparent_crc(g_63, "g_63", print_hash_value);
    transparent_crc(g_67, "g_67", print_hash_value);
    transparent_crc(g_77, "g_77", print_hash_value);
    for (i = 0; i < 7; i++)
    {
        transparent_crc(g_97[i], "g_97[i]", print_hash_value);

    }
    for (i = 0; i < 7; i++)
    {
        for (j = 0; j < 5; j++)
        {
            for (k = 0; k < 5; k++)
            {
                transparent_crc(g_107[i][j][k], "g_107[i][j][k]", print_hash_value);

            }
        }
    }
    transparent_crc(g_137, "g_137", print_hash_value);
    transparent_crc(g_147, "g_147", print_hash_value);
    for (i = 0; i < 1; i++)
    {
        for (j = 0; j < 4; j++)
        {
            for (k = 0; k < 7; k++)
            {
                transparent_crc(g_154[i][j][k], "g_154[i][j][k]", print_hash_value);

            }
        }
    }
    transparent_crc(g_163, "g_163", print_hash_value);
    transparent_crc(g_176, "g_176", print_hash_value);
    transparent_crc(g_205, "g_205", print_hash_value);
    transparent_crc(g_261.f0, "g_261.f0", print_hash_value);
    transparent_crc(g_261.f1, "g_261.f1", print_hash_value);
    transparent_crc(g_261.f2, "g_261.f2", print_hash_value);
    transparent_crc(g_321.f0, "g_321.f0", print_hash_value);
    transparent_crc(g_321.f1, "g_321.f1", print_hash_value);
    transparent_crc(g_321.f2, "g_321.f2", print_hash_value);
    transparent_crc(g_325.f0, "g_325.f0", print_hash_value);
    transparent_crc(g_325.f1, "g_325.f1", print_hash_value);
    transparent_crc(g_325.f2, "g_325.f2", print_hash_value);
    transparent_crc(g_326, "g_326", print_hash_value);
    transparent_crc(g_345, "g_345", print_hash_value);
    transparent_crc(g_368.f0, "g_368.f0", print_hash_value);
    transparent_crc(g_368.f1, "g_368.f1", print_hash_value);
    transparent_crc(g_372.f0, "g_372.f0", print_hash_value);
    transparent_crc(g_372.f1, "g_372.f1", print_hash_value);
    transparent_crc(g_414.f0, "g_414.f0", print_hash_value);
    transparent_crc(g_414.f1, "g_414.f1", print_hash_value);
    transparent_crc(g_460, "g_460", print_hash_value);
    transparent_crc(g_489.f0, "g_489.f0", print_hash_value);
    transparent_crc(g_489.f1, "g_489.f1", print_hash_value);
    transparent_crc(g_522.f0, "g_522.f0", print_hash_value);
    transparent_crc(g_522.f1, "g_522.f1", print_hash_value);
    transparent_crc(g_522.f2, "g_522.f2", print_hash_value);
    transparent_crc(g_524.f0, "g_524.f0", print_hash_value);
    transparent_crc(g_524.f1, "g_524.f1", print_hash_value);
    transparent_crc(g_524.f2, "g_524.f2", print_hash_value);
    transparent_crc(g_540, "g_540", print_hash_value);
    transparent_crc(g_544, "g_544", print_hash_value);
    for (i = 0; i < 1; i++)
    {
        for (j = 0; j < 2; j++)
        {
            transparent_crc(g_581[i][j].f0, "g_581[i][j].f0", print_hash_value);
            transparent_crc(g_581[i][j].f1, "g_581[i][j].f1", print_hash_value);

        }
    }
    transparent_crc(g_584.f0, "g_584.f0", print_hash_value);
    transparent_crc(g_584.f1, "g_584.f1", print_hash_value);
    transparent_crc(g_631.f0, "g_631.f0", print_hash_value);
    transparent_crc(g_631.f1, "g_631.f1", print_hash_value);
    transparent_crc(g_631.f2, "g_631.f2", print_hash_value);
    transparent_crc(g_717, "g_717", print_hash_value);
    for (i = 0; i < 1; i++)
    {
        for (j = 0; j < 4; j++)
        {
            transparent_crc(g_740[i][j].f0, "g_740[i][j].f0", print_hash_value);
            transparent_crc(g_740[i][j].f1, "g_740[i][j].f1", print_hash_value);
            transparent_crc(g_740[i][j].f3, "g_740[i][j].f3", print_hash_value);
            transparent_crc(g_740[i][j].f4, "g_740[i][j].f4", print_hash_value);

        }
    }
    for (i = 0; i < 4; i++)
    {
        transparent_crc(g_741[i].f0, "g_741[i].f0", print_hash_value);
        transparent_crc(g_741[i].f1, "g_741[i].f1", print_hash_value);
        transparent_crc(g_741[i].f3, "g_741[i].f3", print_hash_value);
        transparent_crc(g_741[i].f4, "g_741[i].f4", print_hash_value);

    }
    transparent_crc(g_742.f0, "g_742.f0", print_hash_value);
    transparent_crc(g_742.f1, "g_742.f1", print_hash_value);
    transparent_crc(g_742.f3, "g_742.f3", print_hash_value);
    transparent_crc(g_742.f4, "g_742.f4", print_hash_value);
    transparent_crc(g_743.f0, "g_743.f0", print_hash_value);
    transparent_crc(g_743.f1, "g_743.f1", print_hash_value);
    transparent_crc(g_743.f3, "g_743.f3", print_hash_value);
    transparent_crc(g_743.f4, "g_743.f4", print_hash_value);
    for (i = 0; i < 4; i++)
    {
        transparent_crc(g_744[i].f0, "g_744[i].f0", print_hash_value);
        transparent_crc(g_744[i].f1, "g_744[i].f1", print_hash_value);
        transparent_crc(g_744[i].f3, "g_744[i].f3", print_hash_value);
        transparent_crc(g_744[i].f4, "g_744[i].f4", print_hash_value);

    }
    transparent_crc(g_745.f0, "g_745.f0", print_hash_value);
    transparent_crc(g_745.f1, "g_745.f1", print_hash_value);
    transparent_crc(g_745.f3, "g_745.f3", print_hash_value);
    transparent_crc(g_745.f4, "g_745.f4", print_hash_value);
    transparent_crc(g_748.f0, "g_748.f0", print_hash_value);
    transparent_crc(g_748.f1, "g_748.f1", print_hash_value);
    transparent_crc(g_748.f3, "g_748.f3", print_hash_value);
    transparent_crc(g_748.f4, "g_748.f4", print_hash_value);
    transparent_crc(g_750.f0, "g_750.f0", print_hash_value);
    transparent_crc(g_750.f1, "g_750.f1", print_hash_value);
    transparent_crc(g_753.f0, "g_753.f0", print_hash_value);
    transparent_crc(g_753.f1, "g_753.f1", print_hash_value);
    transparent_crc(g_819.f0, "g_819.f0", print_hash_value);
    transparent_crc(g_819.f1, "g_819.f1", print_hash_value);
    transparent_crc(g_845.f0, "g_845.f0", print_hash_value);
    transparent_crc(g_845.f1, "g_845.f1", print_hash_value);
    transparent_crc(g_845.f2, "g_845.f2", print_hash_value);
    transparent_crc(g_845.f3, "g_845.f3", print_hash_value);
    transparent_crc(g_845.f4, "g_845.f4", print_hash_value);
    transparent_crc(g_845.f5, "g_845.f5", print_hash_value);
    transparent_crc(g_845.f6, "g_845.f6", print_hash_value);
    transparent_crc(g_845.f7, "g_845.f7", print_hash_value);
    transparent_crc(g_894.f0, "g_894.f0", print_hash_value);
    transparent_crc(g_894.f1, "g_894.f1", print_hash_value);
    transparent_crc(g_894.f3, "g_894.f3", print_hash_value);
    transparent_crc(g_894.f4, "g_894.f4", print_hash_value);
    transparent_crc(g_896.f0, "g_896.f0", print_hash_value);
    transparent_crc(g_896.f1, "g_896.f1", print_hash_value);
    transparent_crc(g_896.f3, "g_896.f3", print_hash_value);
    transparent_crc(g_896.f4, "g_896.f4", print_hash_value);
    for (i = 0; i < 2; i++)
    {
        for (j = 0; j < 3; j++)
        {
            transparent_crc(g_906[i][j].f0, "g_906[i][j].f0", print_hash_value);
            transparent_crc(g_906[i][j].f1, "g_906[i][j].f1", print_hash_value);

        }
    }
    transparent_crc(g_927.f0, "g_927.f0", print_hash_value);
    transparent_crc(g_927.f1, "g_927.f1", print_hash_value);
    transparent_crc(g_927.f2, "g_927.f2", print_hash_value);
    transparent_crc(g_928.f0, "g_928.f0", print_hash_value);
    transparent_crc(g_928.f1, "g_928.f1", print_hash_value);
    transparent_crc(g_928.f2, "g_928.f2", print_hash_value);
    transparent_crc(g_1004.f0, "g_1004.f0", print_hash_value);
    transparent_crc(g_1004.f1, "g_1004.f1", print_hash_value);
    transparent_crc(g_1011.f0, "g_1011.f0", print_hash_value);
    transparent_crc(g_1011.f1, "g_1011.f1", print_hash_value);
    transparent_crc(g_1013.f0, "g_1013.f0", print_hash_value);
    transparent_crc(g_1013.f1, "g_1013.f1", print_hash_value);
    transparent_crc(g_1013.f2, "g_1013.f2", print_hash_value);
    transparent_crc(g_1013.f3, "g_1013.f3", print_hash_value);
    transparent_crc(g_1013.f4, "g_1013.f4", print_hash_value);
    transparent_crc(g_1013.f5, "g_1013.f5", print_hash_value);
    transparent_crc(g_1013.f6, "g_1013.f6", print_hash_value);
    transparent_crc(g_1013.f7, "g_1013.f7", print_hash_value);
    transparent_crc(g_1016.f0, "g_1016.f0", print_hash_value);
    transparent_crc(g_1016.f1, "g_1016.f1", print_hash_value);
    transparent_crc(g_1016.f2, "g_1016.f2", print_hash_value);
    transparent_crc(g_1016.f3, "g_1016.f3", print_hash_value);
    transparent_crc(g_1016.f4, "g_1016.f4", print_hash_value);
    transparent_crc(g_1016.f5, "g_1016.f5", print_hash_value);
    transparent_crc(g_1016.f6, "g_1016.f6", print_hash_value);
    transparent_crc(g_1016.f7, "g_1016.f7", print_hash_value);
    for (i = 0; i < 5; i++)
    {
        for (j = 0; j < 6; j++)
        {
            transparent_crc(g_1018[i][j].f0, "g_1018[i][j].f0", print_hash_value);
            transparent_crc(g_1018[i][j].f1, "g_1018[i][j].f1", print_hash_value);

        }
    }
    transparent_crc(g_1019.f0, "g_1019.f0", print_hash_value);
    transparent_crc(g_1019.f1, "g_1019.f1", print_hash_value);
    transparent_crc(g_1064, "g_1064", print_hash_value);
    transparent_crc(g_1131.f0, "g_1131.f0", print_hash_value);
    transparent_crc(g_1131.f1, "g_1131.f1", print_hash_value);
    transparent_crc(g_1195, "g_1195", print_hash_value);
    transparent_crc(g_1247, "g_1247", print_hash_value);
    transparent_crc(g_1250.f0, "g_1250.f0", print_hash_value);
    transparent_crc(g_1250.f1, "g_1250.f1", print_hash_value);
    transparent_crc(g_1258.f0, "g_1258.f0", print_hash_value);
    transparent_crc(g_1258.f1, "g_1258.f1", print_hash_value);
    transparent_crc(g_1258.f2, "g_1258.f2", print_hash_value);
    transparent_crc(g_1273.f0, "g_1273.f0", print_hash_value);
    transparent_crc(g_1273.f1, "g_1273.f1", print_hash_value);
    transparent_crc(g_1273.f3, "g_1273.f3", print_hash_value);
    transparent_crc(g_1273.f4, "g_1273.f4", print_hash_value);
    for (i = 0; i < 4; i++)
    {
        for (j = 0; j < 2; j++)
        {
            for (k = 0; k < 5; k++)
            {
                transparent_crc(g_1276[i][j][k], "g_1276[i][j][k]", print_hash_value);

            }
        }
    }
    for (i = 0; i < 7; i++)
    {
        transparent_crc(g_1299[i].f0, "g_1299[i].f0", print_hash_value);
        transparent_crc(g_1299[i].f1, "g_1299[i].f1", print_hash_value);

    }
    transparent_crc(g_1300, "g_1300", print_hash_value);
    transparent_crc(g_1310.f0, "g_1310.f0", print_hash_value);
    transparent_crc(g_1310.f1, "g_1310.f1", print_hash_value);
    for (i = 0; i < 2; i++)
    {
        transparent_crc(g_1314[i].f0, "g_1314[i].f0", print_hash_value);
        transparent_crc(g_1314[i].f1, "g_1314[i].f1", print_hash_value);

    }
    for (i = 0; i < 1; i++)
    {
        for (j = 0; j < 1; j++)
        {
            transparent_crc(g_1318[i][j].f0, "g_1318[i][j].f0", print_hash_value);
            transparent_crc(g_1318[i][j].f1, "g_1318[i][j].f1", print_hash_value);

        }
    }
    transparent_crc(g_1331, "g_1331", print_hash_value);
    transparent_crc(g_1338.f0, "g_1338.f0", print_hash_value);
    transparent_crc(g_1338.f1, "g_1338.f1", print_hash_value);
    return (int)(crc32_context ^ 0xFFFFFFFFUL);
}
