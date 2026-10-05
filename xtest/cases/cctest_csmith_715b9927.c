// SPDX-License-Identifier: GPL-3.0
// cctest_csmith_715b9927.c --- cctest case csmith_715b9927 (csmith seed 1901828391)
// Copyright (c) 2026 Jakob Kastelic

/* @expect 0xc71c5db4 */
/* @exp_ticks 0x1f3c */
/* @sim_err 1.62 */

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

// Options:   -s 1901828391 -o /tmp/csmith_gen_on1vlfp7/csmith.c --concise --no-pointers --no-volatiles --no-volatile-pointers --no-bitfields --max-funcs 4 --max-block-size 3 --max-block-depth 3 --max-expr-complexity 5 --max-array-dim 3 --max-array-len-per-dim 5 --max-struct-fields 6 --max-union-fields 4

static long __undefined;


struct S0 {
   uint16_t  f0;
};

#pragma pack(push)
#pragma pack(1)
struct S1 {
   int64_t  f0;
};
#pragma pack(pop)

union U2 {
   const uint16_t  f0;
   uint8_t  f1;
   struct S0  f2;
   struct S0  f3;
};


static union U2 g_18 = {8UL};
static int8_t g_44 = 0xA2L;
static struct S0 g_68 = {0x37D6L};
static int64_t g_71 = (-1L);
static int8_t g_72 = 0x23L;
static int64_t g_101[5][1][5] = {{{1L,0x0AD7A227BBAC67CELL,1L,1L,0x0AD7A227BBAC67CELL}},{{0x0AD7A227BBAC67CELL,1L,1L,0x0AD7A227BBAC67CELL,1L}},{{0x0AD7A227BBAC67CELL,0x0AD7A227BBAC67CELL,1L,0x0AD7A227BBAC67CELL,0x0AD7A227BBAC67CELL}},{{1L,0x0AD7A227BBAC67CELL,1L,1L,0x0AD7A227BBAC67CELL}},{{0x0AD7A227BBAC67CELL,1L,1L,0x0AD7A227BBAC67CELL,1L}}};
static uint16_t g_107 = 1UL;
static int16_t g_133 = (-8L);
static uint8_t g_134 = 0x15L;
static int16_t g_153[1][4] = {{(-1L),(-1L),(-1L),(-1L)}};
static struct S1 g_157[2] = {{7L},{7L}};
static uint64_t g_200 = 18446744073709551614UL;
static uint32_t g_201 = 3UL;
static int64_t g_224 = 1L;
static uint16_t g_226 = 0xA3EDL;
static uint32_t g_239 = 0x3DC69A7FL;
static int16_t g_242 = (-1L);
static int32_t g_254 = (-1L);
static int8_t g_255 = (-1L);
static int32_t g_280[4] = {1L,1L,1L,1L};



static uint16_t  func_1(void);
static int16_t  func_14(union U2  p_15, const int32_t  p_16, union U2  p_17);
static uint16_t  func_21(int32_t  p_22, const uint32_t  p_23);
static int8_t  func_26(uint32_t  p_27, int32_t  p_28, int32_t  p_29);




static uint16_t  func_1(void)
{ 
    uint64_t l_30 = 1UL;
    uint64_t l_96 = 18446744073709551609UL;
    int32_t l_173 = (-1L);
    int16_t l_237 = 0x00BCL;
    int32_t l_269 = (-3L);
    uint32_t l_277[2][2] = {{0UL,0UL},{0UL,0UL}};
    int i, j;
    if ((((safe_rshift_func_uint16_t_u_u((safe_div_func_uint32_t_u_u(((safe_add_func_int16_t_s_s((safe_add_func_uint16_t_u_u((((safe_add_func_uint8_t_u_u((safe_mul_func_int16_t_s_s(func_14(g_18, (safe_add_func_uint32_t_u_u(((0x23CCL ^ (l_173 &= func_21((safe_mul_func_uint8_t_u_u((func_26(g_18.f1, l_30, l_30) > l_96), g_68.f0)), l_30))) & l_96), 0x84F902FEL)), g_18), g_101[0][0][1])), g_18.f0)) < g_18.f1) == 0xB552DC14L), l_96)), 65532UL)) <= g_18.f0), l_30)), l_96)) , g_107) > 0x1EL))
    { 
        int16_t l_199 = 0L;
lbl_202:
        g_201 = ((safe_rshift_func_int16_t_s_s((safe_add_func_uint32_t_u_u((g_200 = (safe_add_func_uint16_t_u_u((safe_div_func_int8_t_s_s((safe_lshift_func_int8_t_s_s(((safe_div_func_int64_t_s_s(((safe_div_func_uint16_t_u_u((g_133 > (safe_rshift_func_int16_t_s_s((safe_sub_func_int8_t_s_s(0x1AL, (safe_sub_func_int64_t_s_s((safe_unary_minus_func_uint32_t_u((l_96 != (l_30 && 1L)))), (-1L))))), 0))), l_30)) ^ g_134), l_199)) | l_30), l_96)), 0xC3L)), l_199))), g_107)), 5)) <= g_71);
        g_157[1] = g_157[0];
        if (l_30)
            goto lbl_202;
    }
    else
    { 
        uint8_t l_205 = 1UL;
        struct S0 l_206 = {0xA2E4L};
        for (g_200 = 0; (g_200 >= 17); g_200 = safe_add_func_int16_t_s_s(g_200, 1))
        { 
            if ((1UL > ((g_153[0][1] || (18446744073709551614UL > (((0x81E7L || 0x4038L) != 0x3F38L) > 0x17CBL))) > l_205)))
            { 
                return g_133;
            }
            else
            { 
                g_68 = l_206;
                if (g_153[0][2])
                    break;
            }
        }
    }
    for (g_18.f2.f0 = 7; (g_18.f2.f0 != 51); g_18.f2.f0++)
    { 
        uint64_t l_223 = 0x7EE258A9FEB54838LL;
        uint8_t l_225 = 6UL;
        const int16_t l_238 = 0xB7E7L;
        g_226 &= (g_68.f0 >= (((safe_sub_func_uint64_t_u_u(((safe_div_func_int64_t_s_s((((safe_rshift_func_int8_t_s_s((safe_sub_func_uint8_t_u_u((((safe_div_func_uint16_t_u_u((((safe_sub_func_uint16_t_u_u(g_201, (safe_mul_func_int8_t_s_s(((g_224 |= (g_157[1] , (l_223 || l_223))) | g_134), l_223)))) , l_223) && l_223), l_223)) , g_133) < g_18.f0), 0x3BL)), g_71)) && l_96) || 0xE1E6L), l_30)) & l_30), l_225)) > 0UL) || 0x2EL));
        if ((((safe_lshift_func_int16_t_s_u(((safe_rshift_func_int16_t_s_s((((((safe_div_func_uint32_t_u_u((((safe_rshift_func_int16_t_s_s((((g_201 | ((((g_18 , (safe_rshift_func_int8_t_s_u(0x20L, 6))) | l_237) != 65526UL) < 0xD4L)) ^ g_153[0][0]) , 0xC288L), l_173)) <= 0xD1E30747L) < g_224), 0xA97E3EFEL)) == l_173) < 0UL) && g_133) != 0x8286L), l_225)) >= l_238), g_239)) < 0x4D0DC1B1L) || g_101[0][0][1]))
        { 
            int32_t l_243 = 0x5AF43916L;
            int32_t l_260 = (-6L);
            g_242 = (safe_rshift_func_int16_t_s_s(0x5311L, 10));
            g_255 |= (g_254 = ((l_243 ^ (((safe_lshift_func_int16_t_s_s(g_68.f0, 3)) & ((g_201 >= (safe_mul_func_uint8_t_u_u((safe_sub_func_int16_t_s_s(((((safe_mul_func_uint8_t_u_u((safe_mul_func_uint8_t_u_u(g_44, l_225)), l_243)) == g_239) > l_96) != l_243), l_173)), g_44))) , l_237)) ^ g_153[0][0])) && g_153[0][0]));
            g_254 = ((safe_sub_func_int64_t_s_s(g_239, ((l_223 <= (((g_72 &= (l_260 = ((safe_div_func_uint16_t_u_u(l_96, 1UL)) || g_226))) > g_224) > l_173)) ^ (-1L)))) && l_96);
        }
        else
        { 
            uint32_t l_278 = 18446744073709551615UL;
            const int32_t l_279 = (-1L);
            l_173 = g_201;
            g_254 = (safe_div_func_uint32_t_u_u(((l_173 = (g_280[3] = (g_200 = (((safe_lshift_func_int8_t_s_u((-1L), l_30)) , (l_278 |= (safe_div_func_uint16_t_u_u((l_269 ^ ((~((safe_rshift_func_uint16_t_u_s((safe_mul_func_int16_t_s_s((safe_lshift_func_int8_t_s_s(g_201, l_277[1][1])), g_18.f0)), l_225)) >= g_72)) < l_277[1][1])), 0x6FB5L)))) > l_279)))) < g_18.f0), (-9L)));
        }
        g_280[3] = 0xFE0F0C49L;
    }
    return l_173;
}



static int16_t  func_14(union U2  p_15, const int32_t  p_16, union U2  p_17)
{ 
    const int16_t l_176 = 0x7A97L;
    int32_t l_177[1][4];
    int i, j;
    for (i = 0; i < 1; i++)
    {
        for (j = 0; j < 4; j++)
            l_177[i][j] = (-3L);
    }
    l_177[0][0] = (safe_sub_func_int64_t_s_s(((p_17 , p_15.f0) || ((l_176 || 0x55L) > l_176)), l_176));
    return p_15.f0;
}



static uint16_t  func_21(int32_t  p_22, const uint32_t  p_23)
{ 
    const uint32_t l_97[2][1] = {{0xF88EA9DDL},{0xF88EA9DDL}};
    int32_t l_100[2][4];
    int32_t l_171 = 0L;
    int i, j;
    for (i = 0; i < 2; i++)
    {
        for (j = 0; j < 4; j++)
            l_100[i][j] = 8L;
    }
    if ((l_97[0][0] == l_97[0][0]))
    { 
        int16_t l_98 = 0xFBC2L;
        int32_t l_99 = (-1L);
        int32_t l_102 = 5L;
        int32_t l_103 = 0xF17F0EF7L;
        uint8_t l_104 = 0x37L;
        ++l_104;
        --g_107;
        for (l_98 = 25; (l_98 > 25); l_98 = safe_add_func_int32_t_s_s(l_98, 3))
        { 
            int32_t l_122 = 5L;
            int32_t l_131 = 0x26F33C05L;
            struct S0 l_139 = {0x9E1EL};
            int64_t l_156 = (-10L);
            if (((safe_sub_func_int64_t_s_s((safe_mod_func_uint16_t_u_u(((safe_add_func_int32_t_s_s(((((((((((l_100[1][3] = (safe_div_func_int32_t_s_s((safe_mul_func_uint16_t_u_u(l_122, (safe_sub_func_uint16_t_u_u(((safe_mod_func_int32_t_s_s((safe_mod_func_int32_t_s_s((safe_lshift_func_int8_t_s_u(((l_131 = 0x94L) , (g_18 , (safe_unary_minus_func_int8_t_s((g_44 || l_100[1][3]))))), g_107)), 2UL)), p_22)) != (-5L)), p_22)))), g_101[0][0][1]))) != g_68.f0) || g_18.f0) ^ 0x1577L) > 0x5B57L) ^ 0xFE49L) , (-6L)) == 0x02F9331570527DF6LL) | 0UL) < p_22), l_102)) , g_71), p_22)), p_22)) , 0xE403142CL))
            { 
                g_134++;
            }
            else
            { 
                int16_t l_147 = 0xA9CFL;
                l_102 ^= (1UL | ((g_68.f0 = (((safe_mod_func_uint16_t_u_u(((l_139 , (((safe_sub_func_uint64_t_u_u((safe_lshift_func_int16_t_s_u((((g_133 = (~(safe_rshift_func_int8_t_s_u(((l_147 |= 0xD0L) > ((safe_lshift_func_int16_t_s_s((p_23 || 65534UL), 2)) || 0UL)), g_133)))) == p_23) < 0L), 15)), 0x321C95261AE0F1B3LL)) & g_134) , 0x425B4645870CA50ALL)) ^ 0x7877144E5585DA9DLL), p_22)) >= p_23) | 0x92A07A5590F5299BLL)) > p_23));
                g_153[0][0] = ((~p_23) & (((0x1F2F80B5AD646978LL > ((((safe_add_func_uint8_t_u_u(0UL, (l_147 & l_97[0][0]))) , p_22) == l_147) && l_103)) > (-1L)) , 0x60L));
                l_156 = ((((3L || (((-1L) == (0xAEL < ((safe_rshift_func_uint16_t_u_s((g_101[2][0][2] > l_147), 1)) == g_133))) | p_22)) <= 4294967294UL) || 0xDEL) | l_147);
            }
        }
    }
    else
    { 
        for (g_107 = 0; (g_107 <= 1); g_107 += 1)
        { 
            struct S1 l_158 = {0x4A02220EF4093C7BLL};
            for (g_71 = 0; (g_71 <= 0); g_71 += 1)
            { 
                l_158 = g_157[1];
            }
            for (p_22 = 0; (p_22 <= 1); p_22 += 1)
            { 
                return g_72;
            }
        }
    }
    l_171 = (safe_mul_func_int16_t_s_s((p_22 | ((safe_rshift_func_int8_t_s_s(((safe_rshift_func_int8_t_s_s(((((safe_mod_func_int16_t_s_s((-1L), (safe_lshift_func_int16_t_s_s(((g_72 = g_134) & ((safe_rshift_func_int16_t_s_u((l_100[1][2] &= (((p_23 == p_22) | g_134) ^ l_97[1][0])), l_97[0][0])) == g_133)), 4)))) != p_23) | 0x02E7AF9FL) != p_23), l_97[0][0])) >= g_44), 2)) & 0x0A70E4C8L)), 1L));
    for (g_68.f0 = 0; (g_68.f0 <= 0); g_68.f0 += 1)
    { 
        struct S1 l_172 = {0xC7574EA98C39ED3BLL};
        g_157[1] = l_172;
        for (g_107 = 0; (g_107 <= 0); g_107 += 1)
        { 
            return g_133;
        }
    }
    return g_44;
}



static int8_t  func_26(uint32_t  p_27, int32_t  p_28, int32_t  p_29)
{ 
    uint32_t l_31 = 0x84CBED56L;
    const union U2 l_49[5][1] = {{{0x81D3L}},{{0x3B51L}},{{0x81D3L}},{{0x3B51L}},{{0x81D3L}}};
    int32_t l_50 = 0xEED08E15L;
    int32_t l_70 = 0x0CC19AB5L;
    int32_t l_73 = (-8L);
    int32_t l_76 = (-3L);
    struct S1 l_90 = {9L};
    int i, j;
    p_29 = (l_31 = 0xF63069BEL);
    if (((safe_lshift_func_int8_t_s_s((safe_lshift_func_int8_t_s_u((g_18.f0 ^ ((((--p_27) ^ ((safe_mod_func_int32_t_s_s(0x10A83AFDL, (safe_lshift_func_int8_t_s_s((g_44 = 0x16L), 0)))) & (safe_lshift_func_int16_t_s_u(((safe_mul_func_int8_t_s_s(((((l_50 = (l_49[0][0] , 0UL)) , g_18.f0) > 65535UL) , g_18.f1), g_18.f0)) >= 0x760FC5C2L), p_28)))) == l_31) >= p_28)), 2)), g_18.f0)) < 0xFD29CC027682C5A4LL))
    { 
        const uint32_t l_65[4] = {8UL,8UL,8UL,8UL};
        int32_t l_66 = 0x9123EBAAL;
        int32_t l_67 = 0x0C330E0EL;
        int32_t l_74 = 7L;
        int32_t l_75 = 0x5D4863FCL;
        int i;
        p_28 = g_18.f1;
        if (((safe_div_func_int16_t_s_s(((g_18.f0 | (safe_mod_func_uint8_t_u_u((0x82L || (l_67 = (l_66 ^= (safe_sub_func_uint16_t_u_u((safe_sub_func_int16_t_s_s(((((((safe_div_func_int32_t_s_s(((safe_rshift_func_int16_t_s_u(p_27, 6)) | (l_50 ^= (safe_sub_func_uint16_t_u_u(l_31, p_29)))), g_18.f0)) && g_18.f0) | 0x947684A5L) | 1L) < p_27) && g_18.f1), l_65[2])), g_18.f0))))), (-3L)))) <= (-6L)), g_44)) , l_49[0][0].f0))
        { 
            struct S0 l_69 = {0UL};
            l_50 = g_18.f1;
            l_69 = g_68;
            return g_44;
        }
        else
        { 
            uint16_t l_77[2];
            int32_t l_83[1];
            int i;
            for (i = 0; i < 2; i++)
                l_77[i] = 0x62C0L;
            for (i = 0; i < 1; i++)
                l_83[i] = 0L;
            --l_77[0];
            l_74 = ((!(safe_mul_func_int16_t_s_s((g_18.f1 ^ (l_83[0] = g_72)), (safe_rshift_func_int8_t_s_s(3L, 4))))) | (((l_66 || g_72) > 0x9A115EA9L) | 0x47ECL));
        }
    }
    else
    { 
        int16_t l_95 = 0L;
        l_76 = ((1UL != ((((safe_mod_func_int32_t_s_s((((safe_sub_func_int32_t_s_s(l_73, ((l_90 , (safe_sub_func_int32_t_s_s((safe_sub_func_int32_t_s_s(p_29, g_44)), 4294967293UL))) || (-4L)))) | p_29) , g_68.f0), l_95)) , p_27) == l_70) ^ 1L)) || 0x9983536FL);
    }
    return g_18.f0;
}





int test_main(void)
{
    int i, j, k;
    int print_hash_value = 0;

    platform_main_begin();
    crc32_gentab();
    func_1();
    transparent_crc(g_18.f0, "g_18.f0", print_hash_value);
    transparent_crc(g_18.f1, "g_18.f1", print_hash_value);
    transparent_crc(g_44, "g_44", print_hash_value);
    transparent_crc(g_68.f0, "g_68.f0", print_hash_value);
    transparent_crc(g_71, "g_71", print_hash_value);
    transparent_crc(g_72, "g_72", print_hash_value);
    for (i = 0; i < 5; i++)
    {
        for (j = 0; j < 1; j++)
        {
            for (k = 0; k < 5; k++)
            {
                transparent_crc(g_101[i][j][k], "g_101[i][j][k]", print_hash_value);

            }
        }
    }
    transparent_crc(g_107, "g_107", print_hash_value);
    transparent_crc(g_133, "g_133", print_hash_value);
    transparent_crc(g_134, "g_134", print_hash_value);
    for (i = 0; i < 1; i++)
    {
        for (j = 0; j < 4; j++)
        {
            transparent_crc(g_153[i][j], "g_153[i][j]", print_hash_value);

        }
    }
    for (i = 0; i < 2; i++)
    {
        transparent_crc(g_157[i].f0, "g_157[i].f0", print_hash_value);

    }
    transparent_crc(g_200, "g_200", print_hash_value);
    transparent_crc(g_201, "g_201", print_hash_value);
    transparent_crc(g_224, "g_224", print_hash_value);
    transparent_crc(g_226, "g_226", print_hash_value);
    transparent_crc(g_239, "g_239", print_hash_value);
    transparent_crc(g_242, "g_242", print_hash_value);
    transparent_crc(g_254, "g_254", print_hash_value);
    transparent_crc(g_255, "g_255", print_hash_value);
    for (i = 0; i < 4; i++)
    {
        transparent_crc(g_280[i], "g_280[i]", print_hash_value);

    }
    return (int)(crc32_context ^ 0xFFFFFFFFUL);
}
