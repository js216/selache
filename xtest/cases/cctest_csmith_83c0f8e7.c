// SPDX-License-Identifier: GPL-3.0
// cctest_csmith_83c0f8e7.c --- cctest case csmith_83c0f8e7 (csmith seed 2210461927)
// Copyright (c) 2026 Jakob Kastelic

/* @expect 0x23ddaf5b */
/* @exp_ticks 0x157f */
/* @sim_err 3337 */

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

// Options:   -s 2210461927 -o /tmp/csmith_gen_32e1ktlw/csmith.c --concise --no-pointers --no-bitfields --max-funcs 4 --max-block-size 3 --max-block-depth 3 --max-expr-complexity 5 --max-array-dim 3 --max-array-len-per-dim 5 --max-struct-fields 6 --max-union-fields 4

static long __undefined;


struct S0 {
   int16_t  f0;
   uint64_t  f1;
   const int32_t  f2;
};

struct S1 {
   volatile int8_t  f0;
   volatile uint16_t  f1;
};

union U2 {
   int16_t  f0;
};


static volatile uint16_t g_3 = 0xB61BL;
static volatile int32_t g_6 = 0x215E1ABEL;
static int32_t g_7 = 0x1009D434L;
static struct S0 g_26[5] = {{-2L,0x2BF35DD7582BA8D7LL,0x2A7E9F21L},{-2L,0x2BF35DD7582BA8D7LL,0x2A7E9F21L},{-2L,0x2BF35DD7582BA8D7LL,0x2A7E9F21L},{-2L,0x2BF35DD7582BA8D7LL,0x2A7E9F21L},{-2L,0x2BF35DD7582BA8D7LL,0x2A7E9F21L}};
static volatile struct S1 g_28 = {0xB5L,0xAD5BL};
static volatile struct S1 g_29[2][2] = {{{1L,0xDE0FL},{1L,0xDE0FL}},{{1L,0xDE0FL},{1L,0xDE0FL}}};
static struct S1 g_30[5][3][2] = {{{{0xA1L,0xD29CL},{0xA1L,0xD29CL}},{{6L,0xCDFFL},{-1L,0x325AL}},{{9L,6UL},{-1L,0x325AL}}},{{{6L,0xCDFFL},{0xA1L,0xD29CL}},{{0xA1L,0xD29CL},{6L,0xCDFFL}},{{-1L,0x325AL},{9L,6UL}}},{{{-1L,0x325AL},{6L,0xCDFFL}},{{0xA1L,0xD29CL},{0xA1L,0xD29CL}},{{6L,0xCDFFL},{-1L,0x325AL}}},{{{9L,6UL},{-1L,0x325AL}},{{6L,0xCDFFL},{0xA1L,0xD29CL}},{{0xA1L,0xD29CL},{6L,0xCDFFL}}},{{{-1L,0x325AL},{9L,6UL}},{{-1L,0x325AL},{6L,0xCDFFL}},{{0xA1L,0xD29CL},{0xA1L,0xD29CL}}}};
static struct S1 g_31[1][4][2] = {{{{-4L,0xFE1DL},{-4L,0xFE1DL}},{{-4L,0xFE1DL},{-4L,0xFE1DL}},{{-4L,0xFE1DL},{-4L,0xFE1DL}},{{-4L,0xFE1DL},{-4L,0xFE1DL}}}};
static volatile int32_t g_46[3][1] = {{(-5L)},{(-5L)},{(-5L)}};
static uint8_t g_66 = 1UL;
static struct S0 g_68 = {-7L,18446744073709551612UL,1L};
static uint16_t g_87 = 65534UL;
static int64_t g_95 = 4L;
static struct S1 g_142 = {0x99L,0xD31FL};
static const int16_t g_143 = (-1L);



static struct S0  func_1(void);
static int32_t  func_10(int32_t  p_11, uint8_t  p_12, uint8_t  p_13, union U2  p_14, struct S0  p_15);
static int8_t  func_18(uint32_t  p_19, union U2  p_20, int32_t  p_21);
static int32_t  func_24(struct S0  p_25);




static struct S0  func_1(void)
{ 
    int16_t l_2[2];
    union U2 l_67 = {0xC86BL};
    uint64_t l_88 = 0xDB3BFA59640E1577LL;
    uint32_t l_104 = 0xC5B6348AL;
    int32_t l_105[3];
    int32_t l_116 = (-5L);
    uint16_t l_144[1];
    struct S0 l_149 = {0xE371L,0UL,0L};
    int i;
    for (i = 0; i < 2; i++)
        l_2[i] = 3L;
    for (i = 0; i < 3; i++)
        l_105[i] = 0x89CF69D4L;
    for (i = 0; i < 1; i++)
        l_144[i] = 6UL;
    g_3--;
    for (g_7 = 0; (g_7 > (-19)); --g_7)
    { 
        uint8_t l_49 = 250UL;
        union U2 l_50 = {0xF45EL};
        int8_t l_138[5][4];
        int32_t l_139[1][1];
        uint64_t l_140 = 7UL;
        int32_t l_141 = 0xD1E1293AL;
        int i, j;
        for (i = 0; i < 5; i++)
        {
            for (j = 0; j < 4; j++)
                l_138[i][j] = 0x22L;
        }
        for (i = 0; i < 1; i++)
        {
            for (j = 0; j < 1; j++)
                l_139[i][j] = 6L;
        }
        if (func_10(((g_7 < l_2[1]) <= ((func_18((safe_add_func_int64_t_s_s(((((func_24(g_26[0]) < (-4L)) != l_49) <= l_49) & g_7), g_26[0].f0)), l_50, l_2[0]) > l_50.f0) <= g_7)), g_26[0].f0, g_7, l_67, g_68))
        { 
            l_88--;
            return g_68;
        }
        else
        { 
            uint8_t l_99[5][5][4] = {{{0x6FL,0x3DL,0x4AL,0xBAL},{0x51L,0xCDL,0x5EL,0xCDL},{0xDDL,0xB6L,0UL,1UL},{248UL,0x73L,0x2CL,3UL},{0x5EL,0xF6L,255UL,0x4AL}},{{0x5EL,255UL,0x2CL,0x6FL},{248UL,0x4AL,0UL,0x51L},{0xDDL,0x5EL,0x5EL,0xDDL},{0x51L,0UL,0x4AL,248UL},{0x6FL,0x2CL,255UL,0x5EL}},{{0x4AL,255UL,0xF6L,0x5EL},{3UL,0x2CL,0x73L,248UL},{1UL,0UL,0xB6L,0xDDL},{0xCDL,0x5EL,0xCDL,0x51L},{0xBAL,0x4AL,0x3DL,0x6FL}},{{0UL,255UL,0x6FL,0x4AL},{0x73L,0xF6L,0x6FL,3UL},{0UL,0x73L,0x3DL,1UL},{0xBAL,0xB6L,0xCDL,0xCDL},{0xCDL,0xCDL,0xB6L,0xBAL}},{{1UL,0x3DL,0x73L,0UL},{3UL,0x6FL,0xF6L,0x73L},{0x4AL,0x6FL,255UL,0UL},{0x6FL,0x3DL,0x4AL,0xBAL},{0x51L,0xCDL,0x5EL,0xCDL}}};
            int i, j, k;
            l_105[2] = ((safe_mod_func_int8_t_s_s(((safe_lshift_func_uint16_t_u_u(l_88, (g_95 = g_28.f0))) < (safe_unary_minus_func_int32_t_s((((((safe_lshift_func_int16_t_s_s(l_99[1][4][3], 12)) != (safe_mul_func_uint16_t_u_u((safe_lshift_func_int8_t_s_s(((g_26[0].f0 == g_68.f0) >= (-5L)), l_49)), g_87))) && 0x2DL) ^ l_2[0]) & l_50.f0)))), l_104)) && l_99[1][3][0]);
            if ((safe_mul_func_uint16_t_u_u(1UL, ((safe_lshift_func_uint16_t_u_u(((((safe_mul_func_uint8_t_u_u((~(!1UL)), ((((g_26[4] , (((safe_mod_func_uint32_t_u_u(4294967295UL, g_29[0][0].f1)) , (-1L)) & g_87)) , 0xDF61L) != g_7) | l_99[1][4][3]))) > l_116) || g_68.f2) < l_88), g_87)) && 0x58D3L))))
            { 
                struct S0 l_129 = {-1L,0x45795A9035C06EB0LL,0L};
                l_141 = (safe_add_func_int64_t_s_s(((safe_rshift_func_uint16_t_u_s(((((l_139[0][0] = (((safe_sub_func_int32_t_s_s((((1L < (safe_mul_func_int16_t_s_s((g_26[0].f0 && (safe_lshift_func_int8_t_s_u((safe_sub_func_uint8_t_u_u(((((((l_129 , (safe_sub_func_uint64_t_u_u((safe_lshift_func_int8_t_s_s((safe_mul_func_uint8_t_u_u((safe_lshift_func_int8_t_s_s((g_68 , 0x32L), 7)), g_26[0].f0)), 5)), g_68.f2))) ^ l_99[0][3][0]) > g_26[0].f0) || 0xBD69L) | l_138[1][1]) & 0x7B1C5A9DL), l_50.f0)), 7))), g_68.f1))) & 0x7A8449D7A6C031CALL) & g_46[1][0]), l_99[1][4][3])) == 1UL) < g_26[0].f0)) & 4294967295UL) , g_31[0][0][1].f0) == l_140), 6)) || 7L), g_26[0].f0));
            }
            else
            { 
                g_29[0][0] = g_142;
            }
            if (g_143)
                break;
        }
        ++l_144[0];
        for (g_68.f1 = (-24); (g_68.f1 != 1); g_68.f1 = safe_add_func_int32_t_s_s(g_68.f1, 5))
        { 
            g_31[0][0][0] = g_29[0][0];
        }
    }
    return l_149;
}



static int32_t  func_10(int32_t  p_11, uint8_t  p_12, uint8_t  p_13, union U2  p_14, struct S0  p_15)
{ 
    const uint8_t l_86 = 0x73L;
    g_87 |= (safe_mul_func_uint16_t_u_u((safe_lshift_func_int8_t_s_u((safe_add_func_uint8_t_u_u(((~((g_66 && ((safe_sub_func_uint16_t_u_u(((safe_add_func_int16_t_s_s(((safe_mod_func_int16_t_s_s((-5L), (safe_mod_func_uint64_t_u_u((g_26[0].f1 = g_26[0].f2), (safe_mod_func_int64_t_s_s(l_86, 0x2ABDB3BF0D081C37LL)))))) != 0x43DE26F33C057171LL), l_86)) & l_86), 65532UL)) , g_29[0][0].f1)) & 65535UL)) >= l_86), g_7)), 7)), g_7));
    return g_26[0].f2;
}



static int8_t  func_18(uint32_t  p_19, union U2  p_20, int32_t  p_21)
{ 
    int16_t l_65[1];
    int i;
    for (i = 0; i < 1; i++)
        l_65[i] = 0xE4D3L;
    g_6 = (g_66 |= (safe_mul_func_int8_t_s_s(((safe_rshift_func_uint8_t_u_u(g_30[2][1][0].f0, 7)) && (safe_div_func_uint16_t_u_u((safe_mod_func_int8_t_s_s((safe_rshift_func_uint16_t_u_s((65528UL >= ((safe_mod_func_uint64_t_u_u((p_21 & ((safe_sub_func_uint64_t_u_u((g_46[2][0] || 0xD310FED0L), p_20.f0)) <= g_26[0].f0)), g_26[0].f0)) && l_65[0])), 10)), g_26[0].f1)), 0x227BL))), 0x7CL)));
    return g_31[0][0][1].f1;
}



static int32_t  func_24(struct S0  p_25)
{ 
    union U2 l_27[1][2][1] = {{{{-8L}},{{-8L}}}};
    int32_t l_41 = 0L;
    int i, j, k;
    for (p_25.f0 = 0; (p_25.f0 >= 0); p_25.f0 -= 1)
    { 
        int64_t l_35 = 0xD6813F8C547FCE3BLL;
        int32_t l_38 = 0x0E3CEC33L;
        int32_t l_44 = 0x5AA9D242L;
        g_29[0][0] = g_28;
        g_31[0][0][1] = g_30[2][1][0];
        for (p_25.f1 = 0; (p_25.f1 <= 0); p_25.f1 += 1)
        { 
            uint32_t l_39[1];
            int32_t l_40 = (-1L);
            int i;
            for (i = 0; i < 1; i++)
                l_39[i] = 18446744073709551607UL;
            if (((((safe_rshift_func_int8_t_s_s((~(l_35 >= 5L)), (safe_mul_func_int16_t_s_s((l_40 = ((p_25.f1 < (((g_26[0].f1 = p_25.f1) & 0x15B627429123EBAALL) <= l_38)) < l_39[0])), p_25.f1)))) == 0x4923L) , l_41) ^ l_35))
            { 
                uint32_t l_45 = 0xDDD2E786L;
                l_45 |= (0xCB52L < ((safe_div_func_uint16_t_u_u((l_44 &= g_30[2][1][0].f0), p_25.f1)) || (l_41 ^ 0UL)));
                l_44 ^= (l_40 ^= ((g_26[0].f0 && 250UL) & p_25.f2));
            }
            else
            { 
                l_41 = g_6;
            }
            if (((l_41 |= (255UL <= g_46[1][0])) || g_30[2][1][0].f0))
            { 
                if (p_25.f2)
                    break;
                g_6 = l_38;
            }
            else
            { 
                return l_44;
            }
            if (p_25.f1)
                continue;
            for (l_35 = 0; (l_35 <= 0); l_35 += 1)
            { 
                l_44 ^= ((((g_29[0][0].f0 , p_25.f2) && ((safe_lshift_func_uint8_t_u_s(l_38, 6)) >= ((p_25.f2 || g_7) & g_30[2][1][0].f1))) , g_29[0][0].f1) && 1UL);
            }
        }
    }
    return p_25.f0;
}





int test_main(void)
{
    int i, j, k;
    int print_hash_value = 0;

    platform_main_begin();
    crc32_gentab();
    func_1();
    transparent_crc(g_3, "g_3", print_hash_value);
    transparent_crc(g_6, "g_6", print_hash_value);
    transparent_crc(g_7, "g_7", print_hash_value);
    for (i = 0; i < 5; i++)
    {
        transparent_crc(g_26[i].f0, "g_26[i].f0", print_hash_value);
        transparent_crc(g_26[i].f1, "g_26[i].f1", print_hash_value);
        transparent_crc(g_26[i].f2, "g_26[i].f2", print_hash_value);

    }
    transparent_crc(g_28.f0, "g_28.f0", print_hash_value);
    transparent_crc(g_28.f1, "g_28.f1", print_hash_value);
    for (i = 0; i < 2; i++)
    {
        for (j = 0; j < 2; j++)
        {
            transparent_crc(g_29[i][j].f0, "g_29[i][j].f0", print_hash_value);
            transparent_crc(g_29[i][j].f1, "g_29[i][j].f1", print_hash_value);

        }
    }
    for (i = 0; i < 5; i++)
    {
        for (j = 0; j < 3; j++)
        {
            for (k = 0; k < 2; k++)
            {
                transparent_crc(g_30[i][j][k].f0, "g_30[i][j][k].f0", print_hash_value);
                transparent_crc(g_30[i][j][k].f1, "g_30[i][j][k].f1", print_hash_value);

            }
        }
    }
    for (i = 0; i < 1; i++)
    {
        for (j = 0; j < 4; j++)
        {
            for (k = 0; k < 2; k++)
            {
                transparent_crc(g_31[i][j][k].f0, "g_31[i][j][k].f0", print_hash_value);
                transparent_crc(g_31[i][j][k].f1, "g_31[i][j][k].f1", print_hash_value);

            }
        }
    }
    for (i = 0; i < 3; i++)
    {
        for (j = 0; j < 1; j++)
        {
            transparent_crc(g_46[i][j], "g_46[i][j]", print_hash_value);

        }
    }
    transparent_crc(g_66, "g_66", print_hash_value);
    transparent_crc(g_68.f0, "g_68.f0", print_hash_value);
    transparent_crc(g_68.f1, "g_68.f1", print_hash_value);
    transparent_crc(g_68.f2, "g_68.f2", print_hash_value);
    transparent_crc(g_87, "g_87", print_hash_value);
    transparent_crc(g_95, "g_95", print_hash_value);
    transparent_crc(g_142.f0, "g_142.f0", print_hash_value);
    transparent_crc(g_142.f1, "g_142.f1", print_hash_value);
    transparent_crc(g_143, "g_143", print_hash_value);
    return (int)(crc32_context ^ 0xFFFFFFFFUL);
}
