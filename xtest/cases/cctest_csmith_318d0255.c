// SPDX-License-Identifier: GPL-3.0
// cctest_csmith_318d0255.c --- cctest case csmith_318d0255 (csmith seed 831324757)
// Copyright (c) 2026 Jakob Kastelic

/* @expect 0x843ba2e6 */
/* @exp_ticks 0x18eb */
/* @sim_err 7.41 */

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

// Options:   -s 831324757 -o /tmp/csmith_gen_ze4rfe5a/csmith.c --concise --no-pointers --no-volatiles --no-volatile-pointers --no-bitfields --max-funcs 4 --max-block-size 3 --max-block-depth 3 --max-expr-complexity 5 --max-array-dim 3 --max-array-len-per-dim 5 --max-struct-fields 6 --max-union-fields 4

static long __undefined;


struct S0 {
   uint32_t  f0;
   int16_t  f1;
};

struct S1 {
   int8_t  f0;
   int64_t  f1;
   uint16_t  f2;
};

union U2 {
   const uint32_t  f0;
};


static int32_t g_2 = 0L;
static int64_t g_5 = 0x4C23AFC371865425LL;
static int8_t g_21 = 1L;
static uint32_t g_26 = 0x0D8AC507L;
static uint16_t g_27 = 0x5E1BL;
static uint64_t g_36[5] = {0xB5BC6833E1ABB416LL,0xB5BC6833E1ABB416LL,0xB5BC6833E1ABB416LL,0xB5BC6833E1ABB416LL,0xB5BC6833E1ABB416LL};
static struct S1 g_44 = {0L,2L,0xBD3AL};
static struct S1 g_77 = {-6L,5L,0xAF28L};



static uint8_t  func_1(void);
static uint16_t  func_11(uint64_t  p_12, const union U2  p_13, uint16_t  p_14);
static struct S1  func_33(uint32_t  p_34, int8_t  p_35);
static struct S1  func_37(int64_t  p_38);




static uint8_t  func_1(void)
{ 
    uint64_t l_6[4][5][3] = {{{18446744073709551615UL,18446744073709551615UL,0x4C7AF5AF8B5131D8LL},{1UL,2UL,1UL},{1UL,18446744073709551615UL,2UL},{18446744073709551615UL,1UL,1UL},{2UL,1UL,0x4C7AF5AF8B5131D8LL}},{{18446744073709551615UL,18446744073709551615UL,18446744073709551613UL},{2UL,2UL,18446744073709551613UL},{18446744073709551615UL,18446744073709551615UL,0x4C7AF5AF8B5131D8LL},{1UL,2UL,1UL},{1UL,18446744073709551615UL,2UL}},{{18446744073709551615UL,1UL,1UL},{2UL,1UL,0x4C7AF5AF8B5131D8LL},{18446744073709551615UL,18446744073709551615UL,18446744073709551613UL},{2UL,2UL,2UL},{1UL,0x4C7AF5AF8B5131D8LL,18446744073709551613UL}},{{18446744073709551615UL,0xFA3A92BD42CA8CDALL,18446744073709551615UL},{18446744073709551615UL,1UL,0xFA3A92BD42CA8CDALL},{1UL,18446744073709551615UL,18446744073709551615UL},{0xFA3A92BD42CA8CDALL,18446744073709551615UL,18446744073709551613UL},{0x4C7AF5AF8B5131D8LL,1UL,2UL}}};
    const union U2 l_15[5][3][5] = {{{{0UL},{0UL},{0xBDB979CDL},{0xF8D9A2B8L},{0xE4C20F74L}},{{3UL},{6UL},{6UL},{3UL},{0UL}},{{3UL},{0xF8D9A2B8L},{0x00D0E75DL},{0x00D0E75DL},{0xF8D9A2B8L}}},{{{0UL},{6UL},{0x00D0E75DL},{0xBDB979CDL},{0xBDB979CDL}},{{6UL},{0UL},{6UL},{0x00D0E75DL},{0xBDB979CDL}},{{0xF8D9A2B8L},{3UL},{0xBDB979CDL},{3UL},{0xF8D9A2B8L}}},{{{6UL},{3UL},{0UL},{0xF8D9A2B8L},{0UL}},{{0UL},{0UL},{0xBDB979CDL},{0xF8D9A2B8L},{0xE4C20F74L}},{{3UL},{6UL},{6UL},{3UL},{0UL}}},{{{3UL},{0xF8D9A2B8L},{0x00D0E75DL},{0x00D0E75DL},{0xF8D9A2B8L}},{{0UL},{6UL},{0x00D0E75DL},{0xBDB979CDL},{0xBDB979CDL}},{{6UL},{0UL},{6UL},{0x00D0E75DL},{0xBDB979CDL}}},{{{0xF8D9A2B8L},{3UL},{0xBDB979CDL},{3UL},{0xF8D9A2B8L}},{{6UL},{3UL},{0UL},{0xF8D9A2B8L},{0UL}},{{0UL},{0UL},{0xBDB979CDL},{0xF8D9A2B8L},{0xE4C20F74L}}}};
    int32_t l_16 = (-1L);
    int32_t l_17 = 4L;
    int32_t l_28 = 6L;
    struct S1 l_78 = {1L,1L,2UL};
    int i, j, k;
    for (g_2 = 17; (g_2 >= 19); g_2 = safe_add_func_uint8_t_u_u(g_2, 7))
    { 
        ++l_6[2][4][2];
    }
    l_28 &= (g_27 = (safe_rshift_func_uint16_t_u_s(func_11(g_2, l_15[3][2][0], (l_17 = (l_16 = (g_2 != l_6[2][4][2])))), 4)));
    if (g_2)
    { 
        uint64_t l_31[2];
        int i;
        for (i = 0; i < 2; i++)
            l_31[i] = 0x0C80D6736FA7ABE3LL;
        for (g_21 = 0; (g_21 != 0); g_21 = safe_add_func_int8_t_s_s(g_21, 6))
        { 
            uint32_t l_32[3];
            int i;
            for (i = 0; i < 3; i++)
                l_32[i] = 0x3BC9FC22L;
            g_2 ^= ((((l_31[0] <= l_32[1]) < 0xB1A6906E71EBDC59LL) , g_5) <= 0xBB54A037A762AFEDLL);
        }
        if (g_5)
            goto lbl_81;
        l_78 = (g_77 = func_33((l_31[0] | (l_28 = g_5)), l_31[0]));
    }
    else
    { 
lbl_81:
        for (l_17 = 0; (l_17 != 0); l_17 = safe_add_func_uint8_t_u_u(l_17, 7))
        { 
            return g_44.f1;
        }
        for (g_5 = (-29); (g_5 > (-1)); g_5 = safe_add_func_int16_t_s_s(g_5, 7))
        { 
            if (l_16)
                break;
        }
    }
    return l_17;
}



static uint16_t  func_11(uint64_t  p_12, const union U2  p_13, uint16_t  p_14)
{ 
    struct S1 l_18[5][2] = {{{0x84L,0x5761AC7EB236728ALL,65535UL},{0x07L,-1L,0xD0D1L}},{{0x84L,0x5761AC7EB236728ALL,65535UL},{0x84L,0x5761AC7EB236728ALL,65535UL}},{{0x07L,-1L,0xD0D1L},{0x84L,0x5761AC7EB236728ALL,65535UL}},{{0x84L,0x5761AC7EB236728ALL,65535UL},{0x07L,-1L,0xD0D1L}},{{0x84L,0x5761AC7EB236728ALL,65535UL},{0x84L,0x5761AC7EB236728ALL,65535UL}}};
    int32_t l_19 = 0x366E5232L;
    int32_t l_20 = (-8L);
    int32_t l_22[1][4][5] = {{{0xDD4D14B7L,0x6369DDA3L,0x949F0DC4L,0x949F0DC4L,0x6369DDA3L},{0x6369DDA3L,(-2L),0xDD4D14B7L,0x6369DDA3L,0x949F0DC4L},{0xBE734E2EL,0x6369DDA3L,0L,0x6369DDA3L,0xBE734E2EL},{0xDD4D14B7L,(-10L),(-2L),0x949F0DC4L,(-10L)}}};
    int i, j, k;
    for (p_12 = 0; (p_12 <= 1); p_12 += 1)
    { 
        uint8_t l_23 = 0x9AL;
        --l_23;
        g_2 |= (-9L);
        for (l_19 = 0; (l_19 <= 1); l_19 += 1)
        { 
            g_26 &= g_2;
        }
        for (g_5 = 0; (g_5 <= 1); g_5 += 1)
        { 
            return l_22[0][0][0];
        }
    }
    return g_5;
}



static struct S1  func_33(uint32_t  p_34, int8_t  p_35)
{ 
    uint8_t l_52[1];
    int32_t l_66[3][2][5] = {{{0x98E72CC6L,0x98E72CC6L,0x98E72CC6L,0x98E72CC6L,0x98E72CC6L},{0x3E439E4EL,0x7DEF5A7FL,0x3E439E4EL,0x7DEF5A7FL,0x3E439E4EL}},{{0x98E72CC6L,0x98E72CC6L,0x98E72CC6L,0x98E72CC6L,0x98E72CC6L},{0x3E439E4EL,0x7DEF5A7FL,0x3E439E4EL,0x7DEF5A7FL,0x3E439E4EL}},{{0x98E72CC6L,0x98E72CC6L,0x98E72CC6L,0x98E72CC6L,0x98E72CC6L},{0x3E439E4EL,0x7DEF5A7FL,0x3E439E4EL,0x7DEF5A7FL,0x3E439E4EL}}};
    struct S1 l_76 = {-4L,0xC66152693CE431CFLL,0x8B72L};
    int i, j, k;
    for (i = 0; i < 1; i++)
        l_52[i] = 0UL;
    for (g_5 = 4; (g_5 >= 0); g_5 -= 1)
    { 
        uint64_t l_64 = 18446744073709551606UL;
        int32_t l_75 = 0L;
        for (g_26 = 1; (g_26 <= 4); g_26 += 1)
        { 
            struct S0 l_63 = {5UL,0x31C2L};
            int32_t l_65 = 1L;
            struct S1 l_67[2][3][3] = {{{{-5L,0x992778613AB5F77CLL,0x3638L},{-5L,0x992778613AB5F77CLL,0x3638L},{-5L,0x992778613AB5F77CLL,0x3638L}},{{-5L,-8L,0x6D7DL},{1L,-1L,0xA085L},{-5L,-8L,0x6D7DL}},{{-5L,0x992778613AB5F77CLL,0x3638L},{-5L,0x992778613AB5F77CLL,0x3638L},{-5L,0x992778613AB5F77CLL,0x3638L}}},{{{-5L,-8L,0x6D7DL},{1L,-1L,0xA085L},{-5L,-8L,0x6D7DL}},{{-5L,0x992778613AB5F77CLL,0x3638L},{-5L,0x992778613AB5F77CLL,0x3638L},{-5L,0x992778613AB5F77CLL,0x3638L}},{{-5L,-8L,0x6D7DL},{1L,-1L,0xA085L},{-5L,-8L,0x6D7DL}}}};
            int i, j, k;
            g_44 = func_37(g_36[g_26]);
            l_67[0][1][2] = func_37((safe_rshift_func_int16_t_s_u((((safe_mul_func_uint8_t_u_u((safe_add_func_int8_t_s_s((+((l_66[0][1][4] = ((l_52[0] == 0x7C99AE19L) == (safe_sub_func_int16_t_s_s((safe_rshift_func_uint16_t_u_u((l_65 = (safe_sub_func_uint8_t_u_u((safe_sub_func_uint64_t_u_u((safe_sub_func_int64_t_s_s(((l_63 , ((((l_64 &= (l_63.f1 < 0x5102L)) == p_34) || 0x5F43C6BDL) & g_2)) != p_35), l_63.f1)), g_5)), g_36[1]))), 15)), 0xB101L)))) && p_34)), g_5)), g_44.f1)) < g_21) , p_34), g_36[2])));
        }
        l_75 = (0xB3A2L == (safe_unary_minus_func_uint8_t_u((((((safe_mul_func_int8_t_s_s(p_35, ((safe_div_func_int64_t_s_s((-5L), (safe_mod_func_uint8_t_u_u(l_64, l_64)))) ^ l_52[0]))) >= 6UL) >= p_35) && 1L) , l_66[1][0][2]))));
    }
    return l_76;
}



static struct S1  func_37(int64_t  p_38)
{ 
    union U2 l_39 = {4294967295UL};
    const uint64_t l_42[5] = {0xB45D954113837911LL,0xB45D954113837911LL,0xB45D954113837911LL,0xB45D954113837911LL,0xB45D954113837911LL};
    int32_t l_43 = 0x8626BADCL;
    int i;
    g_2 = (0xE8C0996BL != (l_43 |= ((l_39 , (safe_div_func_uint8_t_u_u(((0x189EEBB9F2F7BD12LL < (l_42[4] & (-1L))) , 0x8BL), (-6L)))) & 0x652A1FB9L)));
    return g_44;
}





int test_main(void)
{
    int i;
    int print_hash_value = 0;

    platform_main_begin();
    crc32_gentab();
    func_1();
    transparent_crc(g_2, "g_2", print_hash_value);
    transparent_crc(g_5, "g_5", print_hash_value);
    transparent_crc(g_21, "g_21", print_hash_value);
    transparent_crc(g_26, "g_26", print_hash_value);
    transparent_crc(g_27, "g_27", print_hash_value);
    for (i = 0; i < 5; i++)
    {
        transparent_crc(g_36[i], "g_36[i]", print_hash_value);

    }
    transparent_crc(g_44.f0, "g_44.f0", print_hash_value);
    transparent_crc(g_44.f1, "g_44.f1", print_hash_value);
    transparent_crc(g_44.f2, "g_44.f2", print_hash_value);
    transparent_crc(g_77.f0, "g_77.f0", print_hash_value);
    transparent_crc(g_77.f1, "g_77.f1", print_hash_value);
    transparent_crc(g_77.f2, "g_77.f2", print_hash_value);
    return (int)(crc32_context ^ 0xFFFFFFFFUL);
}
