// SPDX-License-Identifier: GPL-3.0
// cctest_csmith_014f6a39.c --- cctest case csmith_014f6a39 (csmith seed 21981753)
// Copyright (c) 2026 Jakob Kastelic

/* @expect 0xf793b60c */
/* @exp_ticks 0xa3b */
/* @sim_err 11.01 */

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

// Options:   -s 21981753 -o /tmp/csmith_gen_g2jt48wz/csmith.c --concise --no-pointers --no-volatiles --no-volatile-pointers --no-bitfields --max-funcs 4 --max-block-size 3 --max-block-depth 3 --max-expr-complexity 5 --max-array-dim 3 --max-array-len-per-dim 5 --max-struct-fields 6 --max-union-fields 4

static long __undefined;


struct S0 {
   int64_t  f0;
   int32_t  f1;
   int32_t  f2;
   uint32_t  f3;
   int64_t  f4;
   uint64_t  f5;
};

union U1 {
   int8_t  f0;
   uint32_t  f1;
   int32_t  f2;
};

union U2 {
   int32_t  f0;
};

union U5 {
   struct S0  f0;
};

union U8 {
   int32_t  f0;
   uint32_t  f1;
   uint32_t  f2;
};

union U10 {
   int8_t  f0;
};

union U11 {
   int64_t  f0;
};

union U12 {
   const uint32_t  f0;
   uint32_t  f1;
};


static int32_t g_3 = 0L;
static union U12 g_29 = {4294967290UL};
static int8_t g_45 = 0x08L;
static int16_t g_46 = 0xBE2FL;
static uint32_t g_48 = 0x1029358DL;
static int8_t g_64[4] = {0x49L,0x49L,0x49L,0x49L};
static int64_t g_65 = 7L;
static int64_t g_67[1] = {0xCE91E412D46FEDEALL};
static struct S0 g_83 = {0L,0xD4B92745L,0x16079B8BL,0xB0F1F8A7L,8L,18446744073709551606UL};
static int32_t g_94 = 0x47B4319BL;



static const union U5  func_1(void);
static union U8  func_7(union U2  p_8, uint32_t  p_9, union U11  p_10, uint16_t  p_11, uint32_t  p_12);
static const int8_t  func_20(union U1  p_21, union U8  p_22, int32_t  p_23);
static union U1  func_24(union U12  p_25, uint32_t  p_26, int32_t  p_27, int32_t  p_28);




static const union U5  func_1(void)
{ 
    union U10 l_2[3][5][4] = {{{{0x1BL},{0x3DL},{-1L},{0x1BL}},{{-1L},{0xCAL},{-1L},{-1L}},{{0x5CL},{0xCAL},{0xFDL},{0x1BL}},{{0xCAL},{0x3DL},{0x3DL},{0xCAL}},{{-1L},{0x1BL},{0x3DL},{-1L}}},{{{0xCAL},{0x5CL},{0xFDL},{0x5CL}},{{0x5CL},{0x3DL},{-1L},{0x5CL}},{{-1L},{0x5CL},{-1L},{-1L}},{{0x1BL},{0x1BL},{0xFDL},{0xCAL}},{{0x1BL},{0x3DL},{-1L},{0x1BL}}},{{{-1L},{0x3DL},{0x24L},{1L}},{{-1L},{0x3DL},{0x1BL},{-1L}},{{0x3DL},{0xFDL},{0xFDL},{0x3DL}},{{0x24L},{-1L},{0xFDL},{1L}},{{0x3DL},{-1L},{0x1BL},{-1L}}}};
    int32_t l_4 = 0x0D5493E6L;
    union U2 l_13 = {1L};
    struct S0 l_81 = {0L,0x90E87CA6L,0x8944B879L,1UL,1L,0x53ECDF3DC4946A2BLL};
    const union U5 l_93 = {{-7L,9L,0xAD0BAEE1L,4294967288UL,1L,18446744073709551615UL}};
    int i, j, k;
    for (g_3 = 0; (g_3 <= 2); g_3 += 1)
    { 
        uint64_t l_34[3][5][5] = {{{0UL,18446744073709551615UL,0UL,18446744073709551615UL,0UL},{4UL,4UL,4UL,4UL,4UL},{0UL,18446744073709551615UL,0UL,18446744073709551615UL,0UL},{4UL,4UL,4UL,4UL,4UL},{0UL,18446744073709551615UL,0UL,18446744073709551615UL,0UL}},{{4UL,4UL,4UL,4UL,4UL},{0UL,18446744073709551615UL,0UL,18446744073709551615UL,0UL},{4UL,4UL,4UL,4UL,4UL},{0UL,18446744073709551615UL,0UL,18446744073709551615UL,0UL},{4UL,4UL,4UL,4UL,4UL}},{{0UL,18446744073709551615UL,0UL,18446744073709551615UL,0UL},{4UL,4UL,4UL,4UL,4UL},{0UL,18446744073709551615UL,0UL,18446744073709551615UL,0UL},{4UL,4UL,4UL,4UL,4UL},{0UL,18446744073709551615UL,0UL,18446744073709551615UL,0UL}}};
        union U8 l_44 = {-1L};
        const uint16_t l_47 = 0x0DA8L;
        union U11 l_49 = {0L};
        int32_t l_69 = 0x197E38F9L;
        int i, j, k;
        if (l_4)
            break;
        l_69 = (safe_rshift_func_uint16_t_u_s((func_7(l_13, ((((g_48 = (((safe_mod_func_uint32_t_u_u((safe_rshift_func_int16_t_s_u(0x4E10L, (g_46 = (safe_lshift_func_int8_t_s_s(func_20(func_24(g_29, (safe_mul_func_uint8_t_u_u((((l_4 = (safe_rshift_func_uint8_t_u_u((l_34[2][0][2] == 0xC7D8169B41DBC46DLL), g_3))) != 0x88307B36L) != g_29.f1), 0x9AL)), g_29.f0, g_29.f0), l_44, l_34[0][2][1]), l_34[0][3][2]))))), g_3)) & l_13.f0) == l_47)) < g_29.f0) && 0x82L) >= g_29.f1), l_49, g_29.f1, g_29.f0) , l_4), l_13.f0));
        for (g_45 = 2; (g_45 >= 0); g_45 -= 1)
        { 
            int32_t l_74 = 0xA8DC8D62L;
            const struct S0 l_82 = {0xA1A09BBF73BC91A0LL,-1L,-5L,0UL,0x5052BDF33D83399FLL,0x67E6262DCCEB0059LL};
            int32_t l_92 = 1L;
            int32_t l_112[2];
            int i;
            for (i = 0; i < 2; i++)
                l_112[i] = (-9L);
            g_83 = ((g_3 < (((safe_mod_func_uint8_t_u_u((((safe_rshift_func_int8_t_s_s(l_74, 2)) & (((safe_rshift_func_int16_t_s_s(((l_4 &= ((safe_div_func_uint8_t_u_u(0x40L, (((safe_lshift_func_uint16_t_u_u((l_81 , l_47), l_49.f0)) >= g_64[0]) , l_81.f5))) != 0xE4L)) == g_67[0]), g_64[1])) & l_34[2][0][2]) != g_67[0])) , l_74), l_81.f0)) <= l_49.f0) || l_74)) , l_82);
            for (g_83.f5 = 0; (g_83.f5 <= 2); g_83.f5 += 1)
            { 
                int i;
                if (g_64[(g_3 + 1)])
                    break;
                l_92 ^= (((((safe_lshift_func_int16_t_s_u(((safe_div_func_int32_t_s_s((g_83.f2 = (safe_mul_func_uint8_t_u_u(((((g_65 < 0x0E5BE992D143BF1FLL) & (safe_rshift_func_int8_t_s_u((g_83.f3 <= g_83.f4), 3))) & 1L) && (-8L)), (-5L)))), 0xE3BABBD5L)) | 0xDDL), g_83.f3)) > g_64[(g_3 + 1)]) , g_64[(g_3 + 1)]) && g_64[(g_3 + 1)]) != g_65);
                return l_93;
            }
            for (g_48 = 0; (g_48 <= 2); g_48 += 1)
            { 
                uint64_t l_95 = 0x6C131537F146A408LL;
                l_95--;
                l_92 ^= (safe_rshift_func_uint16_t_u_u(((((safe_mul_func_int16_t_s_s(((safe_add_func_int8_t_s_s(g_64[1], (safe_mul_func_uint16_t_u_u((((g_83.f4 | ((safe_mod_func_int32_t_s_s(((l_112[1] = ((safe_add_func_uint8_t_u_u(((g_67[0] = ((l_95 & (safe_div_func_int16_t_s_s(((l_4 > l_95) | 0x5E2B664D791078B8LL), l_82.f1))) != l_81.f1)) || g_3), 0x50L)) < l_82.f4)) != 6UL), 4294967295UL)) || l_93.f0.f0)) < l_93.f0.f5) , l_69), l_95)))) == g_83.f3), l_81.f4)) || 0xD39EL) || g_64[3]) && l_95), l_95));
            }
        }
    }
    return l_93;
}



static union U8  func_7(union U2  p_8, uint32_t  p_9, union U11  p_10, uint16_t  p_11, uint32_t  p_12)
{ 
    int32_t l_63 = 7L;
    int32_t l_66 = (-5L);
    union U8 l_68 = {0x3FD5B128L};
    g_67[0] &= (safe_mul_func_int16_t_s_s((l_66 &= (safe_mod_func_uint64_t_u_u((g_65 = (g_48 && (safe_div_func_int32_t_s_s(0xC23FAAB9L, ((safe_mod_func_uint16_t_u_u((~(g_64[0] = ((safe_mul_func_uint16_t_u_u((safe_mod_func_int8_t_s_s(l_63, (p_9 | l_63))), 0L)) <= g_46))), g_48)) | l_63))))), p_9))), 1UL));
    return l_68;
}



static const int8_t  func_20(union U1  p_21, union U8  p_22, int32_t  p_23)
{ 
    g_45 = p_22.f1;
    return g_3;
}



static union U1  func_24(union U12  p_25, uint32_t  p_26, int32_t  p_27, int32_t  p_28)
{ 
    int64_t l_41 = 0xB883EB999C826FFELL;
    int32_t l_42 = (-7L);
    union U1 l_43[1] = {{0x73L}};
    int i;
    l_42 = ((safe_lshift_func_uint8_t_u_s((((((safe_mod_func_uint64_t_u_u(g_3, 1UL)) <= g_3) == ((((safe_add_func_int32_t_s_s(p_25.f1, l_41)) && g_29.f1) , 0UL) | 0xF09D89C1L)) < g_29.f0) | p_27), 2)) != 0x5E3164C116104DBCLL);
    return l_43[0];
}





int test_main(void)
{
    int i;
    int print_hash_value = 0;

    platform_main_begin();
    crc32_gentab();
    func_1();
    transparent_crc(g_3, "g_3", print_hash_value);
    transparent_crc(g_29.f0, "g_29.f0", print_hash_value);
    transparent_crc(g_29.f1, "g_29.f1", print_hash_value);
    transparent_crc(g_45, "g_45", print_hash_value);
    transparent_crc(g_46, "g_46", print_hash_value);
    transparent_crc(g_48, "g_48", print_hash_value);
    for (i = 0; i < 4; i++)
    {
        transparent_crc(g_64[i], "g_64[i]", print_hash_value);

    }
    transparent_crc(g_65, "g_65", print_hash_value);
    for (i = 0; i < 1; i++)
    {
        transparent_crc(g_67[i], "g_67[i]", print_hash_value);

    }
    transparent_crc(g_83.f0, "g_83.f0", print_hash_value);
    transparent_crc(g_83.f1, "g_83.f1", print_hash_value);
    transparent_crc(g_83.f2, "g_83.f2", print_hash_value);
    transparent_crc(g_83.f3, "g_83.f3", print_hash_value);
    transparent_crc(g_83.f4, "g_83.f4", print_hash_value);
    transparent_crc(g_83.f5, "g_83.f5", print_hash_value);
    transparent_crc(g_94, "g_94", print_hash_value);
    return (int)(crc32_context ^ 0xFFFFFFFFUL);
}
