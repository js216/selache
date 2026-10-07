// SPDX-License-Identifier: GPL-3.0
// cctest_csmith_d1394a8c.c --- cctest case csmith_d1394a8c (csmith seed 3510192780)
// Copyright (c) 2026 Jakob Kastelic

/* @expect 0x39c7c42c */
/* @exp_ticks 0xa0cf */
/* @sim_err 19463 */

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

// Options:   -s 3510192780 -o /tmp/csmith_gen_rweg86ve/csmith.c --concise --no-bitfields --max-funcs 8 --max-block-size 5 --max-block-depth 4 --max-expr-complexity 8 --max-array-dim 3 --max-array-len-per-dim 7 --max-struct-fields 8 --max-union-fields 5

static long __undefined;


union U0 {
   int64_t  f0;
   volatile uint64_t  f1;
   const int32_t  f2;
   volatile uint64_t  f3;
};

union U1 {
   const int16_t  f0;
   volatile int16_t  f1;
   int64_t  f2;
   volatile int32_t  f3;
   uint64_t  f4;
};

union U2 {
   int8_t  f0;
   int8_t  f1;
   volatile int32_t  f2;
   uint32_t  f3;
};

union U3 {
   uint32_t  f0;
   uint64_t  f1;
   volatile uint32_t  f2;
};


static uint32_t g_8[1][4][5] = {{{0xB0D193E0L,0xB0D193E0L,0xB0D193E0L,0xB0D193E0L,0xB0D193E0L},{1UL,0x7213EC75L,1UL,0x7213EC75L,1UL},{0xB0D193E0L,0xB0D193E0L,0xB0D193E0L,0xB0D193E0L,0xB0D193E0L},{1UL,0x7213EC75L,1UL,0x7213EC75L,1UL}}};
static int32_t g_44 = (-7L);
static int32_t g_55 = 0x6C2DB602L;
static int32_t *g_54 = &g_55;
static uint64_t g_56 = 18446744073709551615UL;
static uint32_t g_66 = 0UL;
static uint64_t g_72[7][5][3] = {{{0x1B4D09D52FFABE4BLL,0x65B212F019D465F4LL,18446744073709551615UL},{2UL,0UL,18446744073709551612UL},{0x41F9F80411BC31B5LL,18446744073709551614UL,18446744073709551607UL},{18446744073709551612UL,0x393F1BFD6FFBBA6FLL,0UL},{0xDA534C8A1B6174EDLL,0x42A2CA01DC0BF288LL,0x393F1BFD6FFBBA6FLL}},{{18446744073709551606UL,18446744073709551612UL,2UL},{0UL,0UL,0x87676E3B61EA52FALL},{0UL,0UL,0xDA534C8A1B6174EDLL},{18446744073709551606UL,0x121A659E808E27FBLL,0UL},{0xBFA2F90942075D7BLL,0xBFA2F90942075D7BLL,1UL}},{{18446744073709551614UL,18446744073709551615UL,0xDB44E93343DEF573LL},{0UL,0UL,0xA0F96394AE9822C2LL},{18446744073709551610UL,0xD870B1CB45490A9DLL,0x1179D740F48B4F12LL},{9UL,0UL,0xA0F96394AE9822C2LL},{0xA0F96394AE9822C2LL,1UL,0xDB44E93343DEF573LL}},{{0x121A659E808E27FBLL,2UL,1UL},{18446744073709551607UL,18446744073709551612UL,0UL},{0x80E1B4ADC7C5A975LL,0x41F9F80411BC31B5LL,0xBFA2F90942075D7BLL},{18446744073709551612UL,1UL,0x393F1BFD6FFBBA6FLL},{0x65B212F019D465F4LL,1UL,18446744073709551610UL}},{{0UL,0x41F9F80411BC31B5LL,0x65B212F019D465F4LL},{18446744073709551615UL,18446744073709551612UL,18446744073709551615UL},{0x1179D740F48B4F12LL,2UL,0UL},{0x4D73BB84767EE7A7LL,1UL,7UL},{1UL,0UL,0x1B4D09D52FFABE4BLL}},{{0UL,0xD870B1CB45490A9DLL,2UL},{1UL,0UL,0x41F9F80411BC31B5LL},{0x4D73BB84767EE7A7LL,18446744073709551615UL,18446744073709551612UL},{0x1179D740F48B4F12LL,0xBFA2F90942075D7BLL,0xDA534C8A1B6174EDLL},{18446744073709551615UL,0x87676E3B61EA52FALL,18446744073709551606UL}},{{0UL,18446744073709551606UL,0UL},{0x65B212F019D465F4LL,0x121A659E808E27FBLL,0UL},{18446744073709551612UL,0x42A2CA01DC0BF288LL,18446744073709551606UL},{0x80E1B4ADC7C5A975LL,0xDA534C8A1B6174EDLL,0xDA534C8A1B6174EDLL},{18446744073709551607UL,0x65B212F019D465F4LL,18446744073709551612UL}}};
static int8_t g_80 = (-4L);
static int8_t *g_91 = &g_80;
static int8_t ** volatile g_90[3] = {&g_91,&g_91,&g_91};
static volatile union U0 g_100[4] = {{4L},{4L},{4L},{4L}};
static uint64_t g_118 = 0x46544C23B8D9BCA3LL;
static union U2 g_122 = {0x82L};
static volatile union U1 g_126[7] = {{0x8600L},{0x8600L},{0x8600L},{0x8600L},{0x8600L},{0x8600L},{0x8600L}};
static volatile union U1 *g_125 = &g_126[0];
static union U3 g_129 = {0xCEF9D813L};
static int8_t g_134[5] = {1L,1L,1L,1L,1L};
static union U1 g_136[4][1][2] = {{{{-1L},{-1L}}},{{{-1L},{-1L}}},{{{-1L},{-1L}}},{{{-1L},{-1L}}}};
static uint8_t g_144 = 0xB8L;
static union U3 g_148 = {0x6677A2EFL};
static uint32_t g_170 = 4294967295UL;
static uint32_t g_182 = 1UL;
static union U1 g_206 = {0x28DBL};
static union U1 g_208 = {-1L};
static union U1 g_213 = {0xA915L};
static volatile int8_t g_226 = 2L;
static volatile uint64_t g_228 = 0x0CC6506466B91696LL;
static union U2 g_234[3][2] = {{{1L},{1L}},{{1L},{1L}},{{1L},{1L}}};
static uint16_t g_242 = 7UL;
static int16_t g_251 = (-1L);
static union U0 g_256 = {0L};
static int8_t g_260 = 8L;
static volatile int64_t g_261 = 1L;
static volatile int64_t g_262 = 7L;
static int16_t g_263 = 0x3376L;
static int16_t g_269 = 0L;
static volatile int64_t g_270 = 1L;
static int32_t g_271 = 0x522EF38CL;
static uint8_t g_272 = 0x81L;
static volatile uint64_t g_288 = 18446744073709551615UL;
static int32_t *g_292 = &g_55;
static volatile uint8_t g_312 = 253UL;
static int32_t * volatile g_322 = &g_271;
static union U2 *g_345 = (void*)0;
static volatile union U3 g_380 = {18446744073709551615UL};
static union U2 g_381 = {0xF7L};
static union U2 ** volatile g_382[6][4] = {{&g_345,&g_345,&g_345,&g_345},{&g_345,&g_345,&g_345,&g_345},{&g_345,&g_345,(void*)0,&g_345},{&g_345,&g_345,(void*)0,(void*)0},{&g_345,&g_345,&g_345,(void*)0},{&g_345,&g_345,&g_345,&g_345}};
static volatile union U0 g_386 = {0xDE7710A52F9BF1B5LL};
static union U0 g_401 = {0x7DCAAD0FF3DFD6F5LL};
static volatile union U1 ** volatile g_402 = &g_125;
static volatile union U0 g_424 = {0xFCAB4B80B1608D3CLL};
static volatile int32_t g_440 = 5L;
static int8_t g_441[4][7][4] = {{{0x41L,1L,1L,0x41L},{1L,0x41L,1L,1L},{0x41L,0x41L,0L,0x41L},{0x41L,1L,1L,0x41L},{1L,0x41L,1L,1L},{0x41L,0x41L,0L,0x41L},{0x41L,1L,1L,0x41L}},{{1L,0x41L,1L,1L},{0x41L,0x41L,0L,0x41L},{0x41L,1L,1L,0x41L},{1L,0x41L,1L,1L},{0x41L,0x41L,0L,0x41L},{0x41L,1L,1L,0x41L},{1L,0x41L,1L,0L}},{{1L,1L,0x41L,1L},{1L,0L,0L,1L},{0L,1L,0L,0L},{1L,1L,0x41L,1L},{1L,0L,0L,1L},{0L,1L,0L,0L},{1L,1L,0x41L,1L}},{{1L,0L,0L,1L},{0L,1L,0L,0L},{1L,1L,0x41L,1L},{1L,0L,0L,1L},{0L,1L,0L,0L},{1L,1L,0x41L,1L},{1L,0L,0L,1L}}};
static int16_t g_455 = (-1L);
static volatile int8_t g_458 = 0x3AL;
static volatile uint16_t g_460 = 5UL;
static volatile uint64_t g_472 = 0x3C714739A51ED6FALL;
static volatile union U0 g_475[2][3] = {{{0x3054D78C9F4425D8LL},{0x3054D78C9F4425D8LL},{0x3054D78C9F4425D8LL}},{{0x78B9F14CE7F4098CLL},{0x78B9F14CE7F4098CLL},{0x78B9F14CE7F4098CLL}}};
static const int32_t *g_480 = (void*)0;
static const int32_t ** const g_479 = &g_480;
static const int32_t ** const *g_478[5][4][7] = {{{(void*)0,&g_479,&g_479,&g_479,(void*)0,&g_479,&g_479},{&g_479,&g_479,&g_479,&g_479,(void*)0,&g_479,&g_479},{&g_479,(void*)0,&g_479,&g_479,(void*)0,&g_479,&g_479},{&g_479,&g_479,&g_479,&g_479,&g_479,&g_479,(void*)0}},{{&g_479,(void*)0,&g_479,(void*)0,&g_479,&g_479,(void*)0},{(void*)0,&g_479,&g_479,&g_479,(void*)0,&g_479,&g_479},{&g_479,(void*)0,(void*)0,(void*)0,&g_479,&g_479,&g_479},{&g_479,&g_479,&g_479,&g_479,&g_479,(void*)0,(void*)0}},{{&g_479,&g_479,&g_479,&g_479,(void*)0,&g_479,&g_479},{&g_479,&g_479,&g_479,&g_479,&g_479,(void*)0,(void*)0},{(void*)0,&g_479,&g_479,&g_479,&g_479,&g_479,&g_479},{(void*)0,(void*)0,(void*)0,(void*)0,(void*)0,&g_479,&g_479}},{{(void*)0,(void*)0,&g_479,&g_479,&g_479,&g_479,(void*)0},{&g_479,&g_479,&g_479,(void*)0,&g_479,&g_479,&g_479},{&g_479,(void*)0,&g_479,&g_479,&g_479,&g_479,&g_479},{&g_479,(void*)0,&g_479,&g_479,&g_479,(void*)0,(void*)0}},{{(void*)0,(void*)0,(void*)0,&g_479,(void*)0,(void*)0,&g_479},{&g_479,&g_479,(void*)0,&g_479,(void*)0,&g_479,(void*)0},{&g_479,(void*)0,&g_479,&g_479,&g_479,&g_479,&g_479},{&g_479,(void*)0,&g_479,&g_479,&g_479,&g_479,&g_479}}};
static volatile union U3 g_505 = {1UL};
static volatile int16_t g_534[7] = {1L,0x6CBFL,0x6CBFL,1L,0x6CBFL,0x6CBFL,1L};
static int32_t g_535 = (-5L);
static volatile int8_t g_537[2][1] = {{0xE1L},{0xE1L}};
static int8_t g_538 = 0xDCL;
static volatile uint8_t g_541 = 0xD7L;
static union U3 g_545 = {18446744073709551615UL};
static int64_t *g_546 = &g_401.f0;
static union U1 *g_552 = &g_208;
static union U1 ** volatile g_551 = &g_552;
static volatile int16_t g_560 = 1L;
static int64_t g_561[6][6][3] = {{{0x7AF2B6122386F986LL,0xC0C66CE4FC17B764LL,0xC0C66CE4FC17B764LL},{0xFC053CB3C2ED5490LL,0x46F482B1340AD02CLL,(-1L)},{0xEDA9A246A753CD6CLL,0xC0C66CE4FC17B764LL,0x898F298FD2DB94D6LL},{0L,(-3L),0x46F482B1340AD02CLL},{0L,0L,2L},{0x0CE58E331A5054A6LL,(-3L),(-4L)}},{{0x4F4D9183EFA4F3A8LL,0xC0C66CE4FC17B764LL,(-8L)},{0L,0x46F482B1340AD02CLL,(-6L)},{1L,0xC0C66CE4FC17B764LL,0xDA064A7717B551FCLL},{0L,(-3L),(-3L)},{0x6680141AA44EEC60LL,0L,0L},{0xEE37AD80FB5DF2ACLL,(-3L),(-1L)}},{{0xA2CD494C50F03CC9LL,0xC0C66CE4FC17B764LL,0L},{(-1L),0x46F482B1340AD02CLL,1L},{0xEFBD0D5142E84A6ALL,0xC0C66CE4FC17B764LL,0xD04451D16A880586LL},{0x2B87716D48C5094DLL,(-3L),0L},{0x4EDFAB536FF42A2BLL,0L,0xD511CD56006333DALL},{0x3731AD531985BAA7LL,(-3L),0x5671FF413CB5D74FLL}},{{0x7AF2B6122386F986LL,0xC0C66CE4FC17B764LL,0xC0C66CE4FC17B764LL},{0xFC053CB3C2ED5490LL,0x46F482B1340AD02CLL,(-1L)},{0xEDA9A246A753CD6CLL,0xC0C66CE4FC17B764LL,0x898F298FD2DB94D6LL},{0L,(-3L),0x46F482B1340AD02CLL},{0L,0L,2L},{0x0CE58E331A5054A6LL,(-3L),(-4L)}},{{0x4F4D9183EFA4F3A8LL,0xC0C66CE4FC17B764LL,(-8L)},{0L,0x46F482B1340AD02CLL,(-6L)},{1L,0xC0C66CE4FC17B764LL,0xDA064A7717B551FCLL},{0L,(-3L),(-3L)},{0x6680141AA44EEC60LL,0L,0L},{0xEE37AD80FB5DF2ACLL,(-3L),(-1L)}},{{0xA2CD494C50F03CC9LL,0xC0C66CE4FC17B764LL,0L},{(-1L),0x46F482B1340AD02CLL,1L},{0xEFBD0D5142E84A6ALL,0xC0C66CE4FC17B764LL,0xD04451D16A880586LL},{0x2B87716D48C5094DLL,(-3L),0L},{0x4EDFAB536FF42A2BLL,0L,0xD511CD56006333DALL},{0x3731AD531985BAA7LL,(-3L),0x5671FF413CB5D74FLL}}};
static volatile uint8_t g_563[7][1] = {{1UL},{1UL},{1UL},{1UL},{1UL},{1UL},{1UL}};
static union U2 g_577 = {1L};
static uint16_t g_633 = 65529UL;
static int64_t g_634 = (-9L);
static volatile union U2 g_641 = {0xD4L};
static volatile int8_t g_658 = 0xA3L;
static uint32_t g_659[4] = {8UL,8UL,8UL,8UL};
static union U0 g_674 = {0xA96ADD63482E6B68LL};
static volatile union U1 g_737 = {0x6871L};
static union U1 g_746 = {0xFEAAL};
static const union U1 g_764 = {0x2D7DL};
static const volatile union U3 g_768[5][4] = {{{0xCC7C0A32L},{0xCC7C0A32L},{18446744073709551611UL},{0xCC7C0A32L}},{{0xCC7C0A32L},{1UL},{1UL},{0xCC7C0A32L}},{{1UL},{0xCC7C0A32L},{1UL},{1UL}},{{0xCC7C0A32L},{0xCC7C0A32L},{18446744073709551611UL},{0xCC7C0A32L}},{{0xCC7C0A32L},{1UL},{1UL},{0xCC7C0A32L}}};
static union U2 g_779 = {3L};
static union U1 g_782 = {1L};
static int64_t g_797 = 0xAF6CF5F4820C7D29LL;
static uint8_t g_798 = 253UL;
static union U3 *g_821 = &g_545;
static union U3 **g_820 = &g_821;
static union U3 ***g_819 = &g_820;
static union U3 **** const  volatile g_818 = &g_819;
static volatile int8_t g_824[3][4][3] = {{{0L,0x5EL,0x5EL},{1L,0xDCL,1L},{0L,0L,0x5EL},{6L,0xDCL,6L}},{{0L,0x5EL,0x5EL},{1L,0xDCL,1L},{0L,0L,0x5EL},{6L,0xDCL,6L}},{{0L,0x5EL,0x5EL},{1L,0xDCL,1L},{0L,0L,0x5EL},{6L,0xDCL,6L}}};
static int32_t g_863[3] = {(-1L),(-1L),(-1L)};
static union U2 **g_882 = &g_345;
static uint16_t * const *g_900 = (void*)0;
static uint16_t * const ** volatile g_901[3][3][2] = {{{&g_900,&g_900},{&g_900,&g_900},{&g_900,&g_900}},{{&g_900,&g_900},{&g_900,&g_900},{&g_900,&g_900}},{{&g_900,&g_900},{&g_900,&g_900},{&g_900,&g_900}}};
static volatile union U1 g_913 = {4L};
static const int8_t g_937 = 0xA8L;
static const int8_t *g_936 = &g_937;
static const int8_t **g_935 = &g_936;
static volatile int16_t g_1005 = 1L;
static union U3 g_1018 = {0x704E2CF8L};
static union U0 *g_1051 = &g_256;
static union U0 ** volatile g_1050 = &g_1051;
static volatile union U0 g_1059 = {-1L};
static uint64_t *g_1064[7] = {&g_208.f4,(void*)0,&g_208.f4,&g_208.f4,(void*)0,&g_208.f4,&g_208.f4};
static uint64_t **g_1063 = &g_1064[3];
static volatile union U2 * volatile g_1073 = (void*)0;
static volatile union U2 * volatile *g_1072 = &g_1073;
static volatile union U2 * volatile **g_1071 = &g_1072;
static volatile union U2 * volatile ***g_1070[7] = {&g_1071,&g_1071,&g_1071,&g_1071,&g_1071,&g_1071,&g_1071};
static union U0 g_1091 = {0x24A72B672EA9D544LL};
static union U3 **** const g_1095[3][3][7] = {{{(void*)0,&g_819,(void*)0,&g_819,&g_819,&g_819,&g_819},{(void*)0,&g_819,(void*)0,&g_819,&g_819,&g_819,&g_819},{(void*)0,&g_819,(void*)0,&g_819,&g_819,&g_819,&g_819}},{{(void*)0,&g_819,(void*)0,&g_819,&g_819,&g_819,&g_819},{(void*)0,&g_819,(void*)0,&g_819,&g_819,&g_819,&g_819},{(void*)0,&g_819,(void*)0,&g_819,&g_819,&g_819,&g_819}},{{(void*)0,&g_819,(void*)0,&g_819,&g_819,&g_819,&g_819},{(void*)0,&g_819,(void*)0,&g_819,&g_819,&g_819,&g_819},{(void*)0,&g_819,(void*)0,&g_819,&g_819,&g_819,&g_819}}};
static union U3 **** const *g_1094 = &g_1095[0][2][5];
static uint32_t *g_1137 = &g_8[0][0][3];
static uint32_t * const  volatile * volatile g_1136 = &g_1137;
static union U1 **g_1224 = (void*)0;
static volatile int32_t g_1260[3] = {9L,9L,9L};
static union U0 g_1315 = {0xEB26223448F89E1ELL};
static int64_t **g_1332[6][1] = {{&g_546},{&g_546},{&g_546},{&g_546},{&g_546},{&g_546}};
static const union U2 g_1371 = {0x51L};
static const union U3 g_1376 = {0x57A8724CL};
static int32_t * volatile g_1380[1][4] = {{(void*)0,(void*)0,(void*)0,(void*)0}};
static int32_t * volatile g_1381 = &g_535;
static volatile union U2 g_1392 = {0x3DL};
static uint8_t g_1406 = 252UL;
static int32_t * volatile g_1407 = (void*)0;
static int32_t * volatile g_1408 = &g_55;
static const int64_t *g_1420 = (void*)0;
static const int64_t **g_1419 = &g_1420;
static union U2 g_1481 = {0xD0L};
static uint16_t *g_1488 = &g_242;
static uint16_t **g_1487 = &g_1488;
static uint16_t ***g_1486 = &g_1487;
static uint16_t g_1532 = 65529UL;
static const volatile union U0 g_1596 = {0x0ED86AC22BA4AEE6LL};
static int8_t **g_1607 = &g_91;
static int8_t ***g_1606 = &g_1607;
static const int16_t g_1611 = 1L;
static uint64_t *** volatile g_1621 = &g_1063;
static int64_t ** volatile *g_1656 = (void*)0;
static int64_t ** volatile * volatile * volatile g_1655[3][6] = {{&g_1656,&g_1656,&g_1656,&g_1656,&g_1656,&g_1656},{&g_1656,&g_1656,&g_1656,&g_1656,&g_1656,&g_1656},{&g_1656,&g_1656,&g_1656,&g_1656,&g_1656,&g_1656}};
static int64_t ** volatile * volatile * volatile * volatile g_1658 = &g_1655[0][5];
static volatile union U0 g_1661 = {2L};
static union U1 g_1724 = {0x7389L};
static union U1 * const g_1723 = &g_1724;
static union U1 * const *g_1722 = &g_1723;
static union U1 * const **g_1721 = &g_1722;
static const union U0 g_1742 = {0L};
static int32_t g_1748[7][4][5] = {{{1L,1L,1L,0x091884A0L,0xC3AA8E1FL},{(-1L),0x00E4EEBDL,0xC4FE1572L,0xDE60B96DL,(-1L)},{0x094858EEL,1L,0L,5L,0xC3AA8E1FL},{0xC4FE1572L,0x57A86A91L,0xC4FE1572L,(-1L),0xDE60B96DL}},{{0x094858EEL,0x3C4A70F3L,1L,5L,0x2E40E83DL},{(-1L),0x57A86A91L,0L,0xDE60B96DL,0xDE60B96DL},{1L,1L,1L,0x091884A0L,0xC3AA8E1FL},{(-1L),0x00E4EEBDL,0xC4FE1572L,0xDE60B96DL,(-1L)}},{{0x094858EEL,1L,0L,5L,0xC3AA8E1FL},{0xC4FE1572L,0x57A86A91L,0xC4FE1572L,(-1L),0xDE60B96DL},{0x094858EEL,0x3C4A70F3L,1L,5L,0x2E40E83DL},{(-1L),0xF7001288L,0x72E03618L,0xC4FE1572L,0xC4FE1572L}},{{(-1L),0xC4C932B2L,(-1L),0x496F37CEL,1L},{0xAC30720DL,1L,(-8L),0xC4FE1572L,0L},{(-8L),0xC4C932B2L,(-1L),0x0162DDDDL,1L},{(-8L),0xF7001288L,(-8L),0L,0xC4FE1572L}},{{(-8L),9L,(-1L),0x0162DDDDL,0L},{0xAC30720DL,0xF7001288L,0x72E03618L,0xC4FE1572L,0xC4FE1572L},{(-1L),0xC4C932B2L,(-1L),0x496F37CEL,1L},{0xAC30720DL,1L,(-8L),0xC4FE1572L,0L}},{{(-8L),0xC4C932B2L,(-1L),0x0162DDDDL,1L},{(-8L),0xF7001288L,(-8L),0L,0xC4FE1572L},{(-8L),9L,(-1L),0x0162DDDDL,0L},{0xAC30720DL,0xF7001288L,0x72E03618L,0xC4FE1572L,0xC4FE1572L}},{{(-1L),0xC4C932B2L,(-1L),0x496F37CEL,1L},{0xAC30720DL,1L,(-8L),0xC4FE1572L,0L},{(-8L),0xC4C932B2L,(-1L),0x0162DDDDL,1L},{(-8L),0xF7001288L,(-8L),0L,0xC4FE1572L}}};
static union U0 ** const  volatile g_1750 = &g_1051;
static const uint64_t g_1759 = 0UL;
static int32_t g_1771 = 0x848A6542L;
static union U3 g_1777[2][6][6] = {{{{0x93511757L},{0x71E06339L},{0x46F22924L},{0x93511757L},{0x39D476A1L},{0x39D476A1L}},{{0x42A8BA49L},{0x71E06339L},{0x71E06339L},{0x42A8BA49L},{0x39D476A1L},{0x46F22924L}},{{0x9780AF7AL},{0x71E06339L},{0x39D476A1L},{0x9780AF7AL},{0x39D476A1L},{0x71E06339L}},{{0x93511757L},{0x71E06339L},{0x46F22924L},{0x93511757L},{0x39D476A1L},{0x39D476A1L}},{{0x42A8BA49L},{0x71E06339L},{0x71E06339L},{0x42A8BA49L},{0x39D476A1L},{0x46F22924L}},{{0x9780AF7AL},{0x71E06339L},{0x39D476A1L},{0x9780AF7AL},{0x39D476A1L},{0x71E06339L}}},{{{0x93511757L},{0x71E06339L},{0x46F22924L},{0x93511757L},{0x39D476A1L},{0x39D476A1L}},{{0x42A8BA49L},{0x71E06339L},{0x71E06339L},{0x42A8BA49L},{0x39D476A1L},{0x46F22924L}},{{0x9780AF7AL},{0x71E06339L},{0x39D476A1L},{0x9780AF7AL},{0x39D476A1L},{0x71E06339L}},{{0x93511757L},{0x71E06339L},{0x46F22924L},{0x93511757L},{0x39D476A1L},{0x39D476A1L}},{{0x42A8BA49L},{0x71E06339L},{0x71E06339L},{0x42A8BA49L},{0x39D476A1L},{0x46F22924L}},{{0x9780AF7AL},{0x71E06339L},{0x39D476A1L},{0x9780AF7AL},{0x39D476A1L},{0x71E06339L}}}};
static union U1 g_1793 = {0x66D0L};
static union U2 ** const  volatile g_1798[7] = {&g_345,&g_345,&g_345,&g_345,&g_345,&g_345,&g_345};
static union U2 ** volatile g_1799[4][6] = {{&g_345,&g_345,&g_345,&g_345,&g_345,&g_345},{&g_345,&g_345,&g_345,&g_345,&g_345,&g_345},{&g_345,&g_345,&g_345,&g_345,&g_345,&g_345},{&g_345,&g_345,&g_345,&g_345,&g_345,&g_345}};
static union U2 ** volatile g_1800 = &g_345;
static uint32_t ***g_1817 = (void*)0;
static uint32_t **** volatile g_1816 = &g_1817;
static union U1 g_1826 = {1L};
static volatile union U2 g_1835[7][3][3] = {{{{1L},{0xDBL},{1L}},{{0xC3L},{0xE0L},{0x16L}},{{-6L},{1L},{0x6FL}}},{{{-6L},{0xE0L},{-6L}},{{-6L},{1L},{0x6FL}},{{0x16L},{0xE0L},{0x16L}}},{{{-6L},{1L},{0x6FL}},{{-6L},{0xE0L},{-6L}},{{-6L},{1L},{0x6FL}}},{{{0x16L},{0xE0L},{0x16L}},{{-6L},{1L},{0x6FL}},{{-6L},{0xE0L},{-6L}}},{{{-6L},{1L},{0x6FL}},{{0x16L},{0xE0L},{0x16L}},{{-6L},{1L},{0x6FL}}},{{{-6L},{0xE0L},{-6L}},{{-6L},{1L},{0x6FL}},{{0x16L},{0xE0L},{0x16L}}},{{{-6L},{1L},{0x6FL}},{{-6L},{0xE0L},{-6L}},{{-6L},{1L},{0x6FL}}}};
static const union U0 g_1852 = {-1L};
static uint8_t *g_1875 = &g_144;
static uint8_t **g_1874 = &g_1875;
static uint8_t *** volatile g_1873 = &g_1874;
static union U1 g_1910 = {0x6F64L};
static volatile union U1 g_1931 = {0x3187L};
static int64_t ***g_1938 = &g_1332[4][0];
static int64_t ****g_1937 = &g_1938;
static int64_t *****g_1936 = &g_1937;
static uint16_t g_1981 = 65535UL;
static union U1 g_1982[4][6] = {{{0xC0B5L},{0xC0B5L},{1L},{0x8A48L},{1L},{0xC0B5L}},{{1L},{0xABFEL},{0x8A48L},{0x8A48L},{0xABFEL},{1L}},{{0xC0B5L},{1L},{0x8A48L},{1L},{0xC0B5L},{0xC0B5L}},{{-8L},{1L},{1L},{-8L},{0xABFEL},{-8L}}};
static volatile union U2 * volatile *g_1993[7][6] = {{&g_1073,&g_1073,&g_1073,&g_1073,&g_1073,&g_1073},{(void*)0,(void*)0,&g_1073,&g_1073,&g_1073,(void*)0},{&g_1073,&g_1073,&g_1073,&g_1073,&g_1073,&g_1073},{(void*)0,&g_1073,&g_1073,&g_1073,(void*)0,(void*)0},{&g_1073,&g_1073,&g_1073,&g_1073,&g_1073,&g_1073},{&g_1073,&g_1073,&g_1073,&g_1073,&g_1073,&g_1073},{(void*)0,(void*)0,&g_1073,&g_1073,&g_1073,(void*)0}};
static union U2 g_2003[1][1] = {{{2L}}};
static union U1 g_2020 = {1L};
static int32_t * const *g_2024 = &g_54;
static int32_t * const **g_2023 = &g_2024;
static int32_t * const ** const *g_2022 = &g_2023;
static int32_t * const ** const **g_2021[1][5] = {{&g_2022,&g_2022,&g_2022,&g_2022,&g_2022}};
static union U1 g_2025[5][6] = {{{-1L},{7L},{0xE857L},{0x52BEL},{0xD593L},{0x52BEL}},{{0L},{-4L},{0L},{-9L},{0xD593L},{3L}},{{0xE857L},{7L},{-1L},{0L},{0L},{-1L}},{{0x0ECAL},{0x0ECAL},{4L},{0L},{7L},{-9L}},{{0xE857L},{4L},{3L},{-9L},{3L},{4L}}};
static volatile uint16_t g_2085 = 0x236EL;
static uint64_t g_2086 = 0x5C804962016FF7F3LL;
static int32_t g_2097 = 1L;
static volatile int16_t g_2111 = 0x43F8L;
static union U1 g_2139 = {-6L};
static union U0 g_2166 = {0x568BC6665B39C5FCLL};
static union U1 g_2170 = {2L};
static union U1 g_2172 = {0xD67CL};
static union U3 g_2193 = {0xC35032F0L};
static union U1 g_2213 = {0xEE20L};
static volatile uint32_t g_2218 = 0UL;
static const volatile union U1 g_2234 = {0x0DE5L};
static volatile union U3 g_2246[6] = {{0x2930724BL},{0x2930724BL},{0x2930724BL},{0x2930724BL},{0x2930724BL},{0x2930724BL}};
static union U1 g_2269 = {1L};



static union U1  func_1(void);
static uint16_t  func_2(int64_t  p_3, int32_t  p_4, int16_t  p_5, uint16_t  p_6, int32_t  p_7);
static int64_t  func_14(uint32_t  p_15, int32_t  p_16, uint16_t  p_17);
static int32_t  func_19(int32_t  p_20);
static const uint64_t  func_21(int8_t  p_22);
static uint16_t  func_34(uint8_t  p_35, int8_t  p_36);
static uint64_t  func_37(int64_t  p_38, uint32_t  p_39, uint32_t  p_40, uint64_t  p_41, int16_t  p_42);
static int32_t * func_49(int32_t * p_50, uint8_t  p_51, int64_t  p_52, int32_t * p_53);




static union U1  func_1(void)
{ 
    int64_t l_13 = 1L;
    int32_t l_1208 = 8L;
    uint16_t l_1382[6][4][7] = {{{0UL,0x24BCL,0xD910L,1UL,0UL,65535UL,0x0AF7L},{0x175AL,0x6075L,0x9CB3L,0x1BFBL,0UL,0xD072L,0x010EL},{0x4942L,0x24BCL,0xC185L,65535UL,0x6412L,0x6412L,65535UL},{0UL,1UL,0x1BFBL,0xE9FDL,65531UL,0UL,0x6075L}},{{65534UL,0x34B7L,0xBA5CL,0xC753L,0xCE7EL,65534UL,0x4942L},{0x75C1L,0x3AF6L,65531UL,0x1BFBL,0xA4B4L,0UL,65528UL},{0x0AF7L,65535UL,1UL,0UL,1UL,65535UL,0x0AF7L},{1UL,65531UL,4UL,0x3AF6L,1UL,0x9CB3L,0UL}},{{0xC185L,0xCE7EL,0xC881L,0xA5E2L,65534UL,65533UL,0xCE7EL},{0xE9FDL,0xA4B4L,4UL,0xBE21L,0x010EL,0xE9FDL,0x010EL},{0xC881L,1UL,1UL,0xC881L,4UL,0xA73EL,65535UL},{6UL,1UL,65531UL,1UL,0xE9FDL,0UL,1UL}},{{0xD910L,65534UL,0xBA5CL,0UL,65535UL,0x382EL,65535UL},{0x41F0L,0x010EL,0x1BFBL,0UL,0UL,0x1BFBL,0x010EL},{65534UL,4UL,0UL,0x7602L,0x4942L,65534UL,0xCE7EL},{1UL,0xE9FDL,65528UL,0x1BFBL,0x175AL,0x75C1L,0UL}},{{0x24BCL,65535UL,65535UL,0x7602L,0UL,0x0AF7L,0x0AF7L},{1UL,0UL,1UL,0UL,1UL,1UL,65528UL},{0x4CBAL,0x4942L,0xC881L,0UL,65535UL,0xC185L,0x4942L},{0xE9FDL,0x175AL,0x5BE0L,1UL,0xD072L,0xE9FDL,0x6075L}},{{0x4CBAL,0UL,65534UL,0xC881L,0x6412L,0xC881L,65534UL},{1UL,1UL,0xE9FDL,0xBE21L,65528UL,6UL,1UL},{0x24BCL,65535UL,0xC753L,0xA5E2L,65535UL,0xD910L,0UL},{1UL,0xD072L,0x1BFBL,0x3AF6L,65528UL,0x41F0L,0xD072L}}};
    uint64_t *l_1383 = &g_208.f4;
    int32_t *l_1747 = &g_1748[3][1][3];
    int64_t ***l_1758[1];
    int64_t ****l_1757 = &l_1758[0];
    int64_t *****l_1756 = &l_1757;
    union U0 **l_1770 = &g_1051;
    union U3 ***l_1778 = &g_820;
    int16_t l_1786[4];
    uint16_t l_1806 = 0x4FD4L;
    int32_t **l_1830[6][4] = {{(void*)0,&g_54,&g_292,&g_292},{&l_1747,&l_1747,&l_1747,&g_54},{&g_54,(void*)0,&l_1747,(void*)0},{&l_1747,&l_1747,&g_292,&l_1747},{(void*)0,&l_1747,&l_1747,(void*)0},{&l_1747,(void*)0,&l_1747,&g_54}};
    int32_t *** const l_1829[6][6] = {{&l_1830[1][1],&l_1830[1][3],&l_1830[0][0],&l_1830[0][3],&l_1830[1][0],&l_1830[1][1]},{&l_1830[0][0],&l_1830[4][0],&l_1830[0][3],&l_1830[0][3],&l_1830[4][0],&l_1830[0][0]},{&l_1830[1][1],&l_1830[1][0],&l_1830[0][3],&l_1830[0][0],&l_1830[1][3],&l_1830[1][1]},{&l_1830[1][0],&l_1830[1][0],&l_1830[0][0],&l_1830[1][0],&l_1830[1][1],&l_1830[1][0]},{&l_1830[1][0],&l_1830[1][1],&l_1830[1][0],&l_1830[1][0],&l_1830[1][0],&l_1830[1][0]},{&l_1830[5][0],&l_1830[0][0],&l_1830[1][0],&l_1830[1][0],&l_1830[1][0],&l_1830[5][0]}};
    uint8_t l_1854 = 0x4BL;
    uint64_t l_1906 = 0xBE4D68A24E9A0F2ELL;
    int32_t *l_1928 = &g_271;
    int8_t l_1940 = 1L;
    int32_t ***l_2037[6];
    int32_t ****l_2036 = &l_2037[4];
    int32_t l_2054 = 5L;
    int32_t l_2071 = 6L;
    const uint32_t l_2084 = 0x70E9CAC2L;
    uint16_t ****l_2167[7][5][3] = {{{(void*)0,&g_1486,&g_1486},{&g_1486,&g_1486,&g_1486},{&g_1486,(void*)0,&g_1486},{&g_1486,&g_1486,&g_1486},{&g_1486,(void*)0,(void*)0}},{{&g_1486,&g_1486,(void*)0},{&g_1486,&g_1486,&g_1486},{&g_1486,&g_1486,(void*)0},{&g_1486,&g_1486,(void*)0},{&g_1486,&g_1486,&g_1486}},{{(void*)0,&g_1486,&g_1486},{&g_1486,&g_1486,&g_1486},{&g_1486,(void*)0,&g_1486},{&g_1486,&g_1486,&g_1486},{&g_1486,(void*)0,(void*)0}},{{&g_1486,&g_1486,(void*)0},{&g_1486,&g_1486,&g_1486},{&g_1486,&g_1486,(void*)0},{&g_1486,&g_1486,(void*)0},{&g_1486,&g_1486,&g_1486}},{{(void*)0,&g_1486,&g_1486},{&g_1486,&g_1486,&g_1486},{&g_1486,(void*)0,&g_1486},{&g_1486,&g_1486,&g_1486},{&g_1486,(void*)0,(void*)0}},{{&g_1486,&g_1486,(void*)0},{&g_1486,&g_1486,&g_1486},{&g_1486,&g_1486,(void*)0},{&g_1486,&g_1486,(void*)0},{&g_1486,&g_1486,&g_1486}},{{(void*)0,&g_1486,&g_1486},{&g_1486,&g_1486,&g_1486},{&g_1486,(void*)0,&g_1486},{&g_1486,&g_1486,&g_1486},{&g_1486,(void*)0,(void*)0}}};
    union U2 ***l_2202 = &g_882;
    union U2 ****l_2201 = &l_2202;
    int8_t l_2217 = 1L;
    const uint32_t l_2231 = 4294967292UL;
    int64_t ***l_2251 = (void*)0;
    int16_t l_2256 = (-1L);
    int i, j, k;
    for (i = 0; i < 1; i++)
        l_1758[i] = &g_1332[4][0];
    for (i = 0; i < 4; i++)
        l_1786[i] = 9L;
    for (i = 0; i < 6; i++)
        l_2037[i] = &l_1830[4][2];
    (*l_1747) |= (func_2(g_8[0][3][4], ((((((safe_rshift_func_uint16_t_u_s(0x3B6FL, 11)) <= (safe_mod_func_int16_t_s_s((l_13 != ((*l_1383) = ((func_14(((((safe_unary_minus_func_int32_t_s(func_19(g_8[0][3][4]))) > ((l_1208 = (0x522ABF7C2F5A260DLL && func_21(g_8[0][1][4]))) >= 4294967286UL)) , 0UL) != g_441[3][5][1]), l_13, g_1091.f0) | l_1382[2][2][3]) | g_779.f1))), 0xE317L))) < g_1371.f0) && 1UL) <= l_1382[2][2][3]) && 0x57E834EEL), g_779.f1, l_1382[2][2][3], l_1382[2][2][3]) < l_1382[2][2][3]);
    if ((&g_1095[0][1][1] != &g_1095[0][2][5]))
    { 
        int32_t l_1749 = (-1L);
        int8_t l_1760 = 0x74L;
        union U2 *l_1797 = &g_381;
        uint32_t l_1803 = 0xA0ED6BF4L;
        union U3 *l_1811 = &g_1018;
        union U3 *l_1812 = &g_1777[0][4][0];
        uint32_t **l_1815[1];
        uint32_t *** const l_1814[4] = {&l_1815[0],&l_1815[0],&l_1815[0],&l_1815[0]};
        const uint16_t *l_1822 = &g_633;
        const uint16_t **l_1821 = &l_1822;
        int32_t l_1823 = 0xE597FF61L;
        int32_t **l_1828 = (void*)0;
        int32_t ***l_1827[6][6][6] = {{{&l_1828,(void*)0,&l_1828,&l_1828,&l_1828,&l_1828},{(void*)0,&l_1828,&l_1828,(void*)0,(void*)0,&l_1828},{&l_1828,&l_1828,&l_1828,&l_1828,&l_1828,&l_1828},{(void*)0,(void*)0,(void*)0,&l_1828,&l_1828,&l_1828},{&l_1828,&l_1828,&l_1828,(void*)0,(void*)0,&l_1828},{&l_1828,&l_1828,(void*)0,(void*)0,&l_1828,&l_1828}},{{&l_1828,(void*)0,&l_1828,&l_1828,&l_1828,(void*)0},{(void*)0,&l_1828,&l_1828,&l_1828,&l_1828,&l_1828},{&l_1828,&l_1828,(void*)0,(void*)0,&l_1828,&l_1828},{(void*)0,&l_1828,&l_1828,&l_1828,&l_1828,&l_1828},{&l_1828,&l_1828,(void*)0,&l_1828,&l_1828,&l_1828},{&l_1828,(void*)0,(void*)0,&l_1828,&l_1828,&l_1828}},{{&l_1828,&l_1828,&l_1828,&l_1828,&l_1828,&l_1828},{(void*)0,&l_1828,(void*)0,(void*)0,&l_1828,(void*)0},{&l_1828,&l_1828,&l_1828,&l_1828,&l_1828,&l_1828},{(void*)0,&l_1828,(void*)0,&l_1828,&l_1828,(void*)0},{&l_1828,&l_1828,&l_1828,&l_1828,&l_1828,&l_1828},{(void*)0,&l_1828,&l_1828,&l_1828,&l_1828,&l_1828}},{{&l_1828,(void*)0,&l_1828,(void*)0,&l_1828,&l_1828},{(void*)0,(void*)0,&l_1828,&l_1828,(void*)0,(void*)0},{&l_1828,(void*)0,(void*)0,&l_1828,&l_1828,&l_1828},{&l_1828,(void*)0,&l_1828,(void*)0,&l_1828,(void*)0},{&l_1828,&l_1828,(void*)0,&l_1828,&l_1828,&l_1828},{&l_1828,&l_1828,&l_1828,&l_1828,&l_1828,&l_1828}},{{(void*)0,&l_1828,(void*)0,(void*)0,&l_1828,(void*)0},{&l_1828,&l_1828,&l_1828,&l_1828,&l_1828,&l_1828},{(void*)0,&l_1828,(void*)0,&l_1828,&l_1828,(void*)0},{&l_1828,&l_1828,&l_1828,&l_1828,&l_1828,&l_1828},{(void*)0,&l_1828,&l_1828,&l_1828,&l_1828,&l_1828},{&l_1828,(void*)0,&l_1828,(void*)0,&l_1828,&l_1828}},{{(void*)0,(void*)0,&l_1828,&l_1828,(void*)0,(void*)0},{&l_1828,(void*)0,(void*)0,&l_1828,&l_1828,&l_1828},{&l_1828,(void*)0,&l_1828,(void*)0,&l_1828,(void*)0},{&l_1828,&l_1828,(void*)0,&l_1828,&l_1828,&l_1828},{&l_1828,&l_1828,&l_1828,&l_1828,&l_1828,&l_1828},{(void*)0,&l_1828,(void*)0,(void*)0,&l_1828,(void*)0}}};
        uint16_t l_1836 = 65526UL;
        uint64_t l_1848[6] = {0UL,0UL,18446744073709551615UL,0UL,0UL,18446744073709551615UL};
        const int8_t l_1849 = 0x79L;
        uint8_t l_1850 = 8UL;
        int32_t l_1853 = 0x19614782L;
        int32_t l_1858[1][1];
        uint32_t l_1859 = 0xA335566DL;
        int32_t l_1863[5][1][2] = {{{(-6L),(-6L)}},{{(-6L),(-6L)}},{{(-6L),(-6L)}},{{(-6L),(-6L)}},{{(-6L),(-6L)}}};
        int16_t l_1869 = (-6L);
        int32_t *l_1870[6][5][3] = {{{&g_271,&g_271,&g_271},{&g_863[2],&g_863[2],&g_863[2]},{&g_271,&g_271,&g_271},{&g_863[2],&g_863[2],&g_863[2]},{&g_271,&g_271,&g_271}},{{&g_863[2],&g_863[2],&g_863[2]},{&g_271,&g_271,&g_271},{&g_863[2],&g_863[2],&g_863[2]},{&g_271,&g_271,&g_271},{&g_863[2],&g_863[2],&g_863[2]}},{{&g_271,&g_271,&g_271},{&g_863[2],&g_863[2],&g_863[2]},{&g_271,&g_271,&g_271},{&g_863[2],&g_863[2],&g_863[2]},{&g_271,&g_271,&g_271}},{{&g_863[2],&g_863[2],&g_863[2]},{&g_271,&g_271,&g_271},{&g_863[2],&g_863[2],&g_863[2]},{&g_271,&g_271,&g_271},{&g_863[2],&g_863[2],&g_863[2]}},{{&g_271,&g_271,&g_271},{&g_863[2],&g_863[2],&g_863[2]},{&g_271,&g_271,&g_271},{&g_863[2],&g_863[2],&g_863[2]},{&g_271,&g_271,&g_271}},{{&g_863[2],&g_863[2],&g_863[2]},{&g_271,&g_271,&g_271},{&g_863[2],&g_863[2],&g_863[2]},{&g_271,&g_271,&g_271},{&g_863[2],&g_863[2],&g_863[2]}}};
        uint8_t *l_1872[4][5] = {{&g_798,&g_798,&g_798,&g_798,&g_798},{&g_272,&g_798,&g_272,&g_798,&g_272},{&g_798,&g_798,&g_798,&g_798,&g_798},{&g_272,&g_798,&g_272,&g_798,&g_272}};
        uint8_t **l_1871 = &l_1872[1][4];
        int64_t l_1885 = 0xCFEA88F0F84E8FB3LL;
        uint32_t l_1886 = 18446744073709551615UL;
        int32_t l_1891 = 0x00AF0FB7L;
        uint64_t l_1894 = 0xD03785962D82D68ALL;
        int64_t l_1895 = 0xF16E7D832796FA72LL;
        uint8_t l_1900 = 0xB6L;
        int32_t l_1903 = 0x72D288B8L;
        const uint16_t l_1907 = 0UL;
        uint16_t l_1908 = 1UL;
        uint64_t l_1922 = 0x349B1ECC99365064LL;
        uint16_t l_1923 = 0x3967L;
        uint32_t l_1924 = 4294967295UL;
        int8_t l_1926 = 0xF2L;
        int64_t *****l_1939 = &l_1757;
        int32_t l_1941[4][1];
        uint64_t l_1942 = 0x8FB1BB7A4898C862LL;
        uint16_t l_1968 = 0xA388L;
        union U1 ***l_1979 = &g_1224;
        uint32_t l_1980 = 0UL;
        uint16_t l_2002 = 0UL;
        int32_t l_2046 = 0xCF715330L;
        uint32_t l_2049[2][3] = {{0x26A5D488L,0x26A5D488L,18446744073709551613UL},{0x26A5D488L,0x26A5D488L,18446744073709551613UL}};
        int i, j, k;
        for (i = 0; i < 1; i++)
            l_1815[i] = &g_1137;
        for (i = 0; i < 1; i++)
        {
            for (j = 0; j < 1; j++)
                l_1858[i][j] = 0x1928FE69L;
        }
        for (i = 0; i < 4; i++)
        {
            for (j = 0; j < 1; j++)
                l_1941[i][j] = 0x9137BD6DL;
        }
        (*l_1747) &= l_1749;
        (*g_1750) = (*g_1050);
        if (g_1091.f2)
            goto lbl_1794;
        if ((!(safe_div_func_uint32_t_u_u((*l_1747), ((((safe_rshift_func_int8_t_s_s((((l_1749 > (((*l_1747) && ((*g_936) , g_134[0])) && (((***g_1606) = (l_1756 == (void*)0)) > g_1018.f2))) > g_1759) >= 0xEA03E23FL), l_1749)) > (-9L)) != l_1760) , (*g_1137))))))
        { 
            int32_t *l_1772 = &l_1208;
            int32_t **l_1773 = (void*)0;
            int32_t **l_1774 = &l_1772;
            uint8_t *l_1779 = &g_798;
            uint16_t ***l_1789 = &g_1487;
            int32_t *l_1790 = (void*)0;
            int32_t *l_1791 = &g_863[2];
            (*g_479) = (g_292 = ((*l_1774) = l_1772));
            if (g_80)
                goto lbl_1792;
lbl_1792:
            (*l_1791) &= ((safe_lshift_func_uint8_t_u_s((((g_1777[0][1][3] , (void*)0) != ((**g_1487) , l_1778)) , ((*l_1779) = g_260)), 5)) | ((safe_lshift_func_int8_t_s_s(((safe_mul_func_int16_t_s_s((safe_mul_func_uint8_t_u_u((l_1786[3] != (safe_add_func_int64_t_s_s(((((((**l_1774) , (-1L)) < (*l_1747)) , (void*)0) != l_1789) <= l_1760), (*g_546)))), (*g_91))), 0xB5F2L)) < l_1760), (*l_1747))) | 0x09F3ADDE815DD74BLL));
            return g_1793;
        }
        else
        { 
            (*l_1747) = (*l_1747);
            (*g_479) = (void*)0;
lbl_1794:
            (*g_479) = &l_1208;
            for (g_674.f0 = (-28); (g_674.f0 <= 8); g_674.f0 = safe_add_func_int8_t_s_s(g_674.f0, 1))
            { 
                int32_t *l_1801 = &g_535;
                int32_t *l_1802[4][2] = {{&g_863[1],&g_863[1]},{&g_863[1],&g_863[1]},{&g_863[1],&g_863[1]},{&g_863[1],&g_863[1]}};
                int i, j;
                (*g_1800) = l_1797;
                l_1803++;
                l_1806--;
                for (g_269 = 0; (g_269 <= (-30)); g_269--)
                { 
                    uint64_t l_1813 = 18446744073709551611UL;
                    int8_t *l_1820 = &g_577.f0;
                    l_1812 = l_1811;
                    l_1813 = 8L;
                    (*g_1816) = l_1814[1];
                    (*l_1747) ^= (safe_add_func_int16_t_s_s((((*l_1820) &= (*g_91)) < ((g_441[2][1][0] , ((void*)0 != l_1821)) == (l_1823 && 0x1A5AF4D9L))), g_537[0][0]));
                    (*l_1747) = (*l_1747);
                }
            }
            if (((safe_div_func_uint64_t_u_u(18446744073709551615UL, ((l_1760 != ((g_1826 , l_1827[2][4][3]) == ((0L == (*l_1747)) , l_1829[3][5]))) || (*l_1747)))) | g_746.f0))
            { 
                int16_t l_1843[6][2] = {{0xA628L,(-3L)},{(-3L),0xA628L},{(-3L),(-3L)},{0xA628L,(-3L)},{(-3L),0xA628L},{(-3L),(-3L)}};
                int32_t l_1862 = (-10L);
                int i, j;
                (*g_1381) = (0x13E151C5L != (l_1850 = (safe_mod_func_int64_t_s_s((safe_lshift_func_int16_t_s_s(((((**g_1607) = (g_1835[6][0][1] , l_1836)) < (safe_rshift_func_int16_t_s_u((0xB0FA82CB353A728ELL && (l_1848[0] = (safe_add_func_uint16_t_u_u((safe_lshift_func_uint8_t_u_s(l_1843[1][1], (safe_add_func_uint8_t_u_u(((((*g_480) < (safe_lshift_func_uint16_t_u_s(0UL, 0))) > 4294967291UL) <= 0x027D9649L), l_1843[1][1])))), 0x86C6L)))), (***g_1486)))) , l_1849), 5)), l_1843[2][1]))));
                l_1853 ^= (~(g_1852 , l_1843[1][1]));
                for (g_634 = 3; (g_634 >= 0); g_634 -= 1)
                { 
                    int16_t l_1857 = 0xC7CAL;
                    ++l_1854;
                    ++l_1859;
                    (*l_1747) |= ((***g_1606) != (l_1862 = l_1843[0][1]));
                    (*l_1747) &= (l_1863[4][0][0] < 0x304EL);
                }
                if ((&l_1797 != (g_882 = &g_345)))
                { 
                    (*g_1408) = ((*g_322) = l_1843[1][1]);
                }
                else
                { 
                    uint8_t *l_1867 = &l_1854;
                    uint8_t **l_1866 = &l_1867;
                    int32_t *l_1868[6][4][5] = {{{&g_535,&g_863[2],&g_863[2],&g_535,&g_535},{&l_1862,&l_1208,&l_1862,&l_1208,&l_1862},{&g_535,&g_535,&g_863[2],&g_863[2],&g_535},{(void*)0,&l_1208,(void*)0,&l_1208,(void*)0}},{{&g_535,&g_863[2],&g_863[2],&g_535,&g_535},{&l_1862,&l_1208,&l_1862,&l_1208,&l_1862},{&g_535,&g_535,&g_863[2],&g_863[2],&g_535},{(void*)0,&l_1208,(void*)0,&l_1208,(void*)0}},{{&g_535,&g_863[2],&g_863[2],&g_535,&g_535},{&l_1862,&l_1208,&l_1862,&l_1208,&l_1862},{&g_535,&g_535,&g_863[2],&g_863[2],&g_535},{(void*)0,&l_1208,(void*)0,&l_1208,(void*)0}},{{&g_535,&g_863[2],&g_863[2],&g_535,&g_535},{&l_1862,&l_1208,&l_1862,&l_1208,&l_1862},{&g_535,&g_535,&g_863[2],&g_863[2],&g_535},{(void*)0,&l_1208,(void*)0,&l_1208,(void*)0}},{{&g_535,&g_863[2],&g_863[2],&g_535,&g_535},{&l_1862,&l_1208,&l_1862,&l_1208,&l_1862},{&g_535,&g_535,&g_863[2],&g_863[2],&g_535},{(void*)0,&l_1208,(void*)0,&l_1208,(void*)0}},{{&g_535,&g_863[2],&g_863[2],&g_535,&g_535},{&l_1862,&l_1208,&l_1862,&l_1208,&l_1862},{&g_535,&g_535,&g_863[2],&g_863[2],&g_535},{(void*)0,&l_1208,(void*)0,&l_1208,(void*)0}}};
                    int i, j, k;
                    if (g_129.f0)
                        goto lbl_1794;
                    (*g_479) = (void*)0;
                    (*l_1747) = 0x2878CC5DL;
                    (*g_479) = l_1870[5][3][0];
                }
            }
            else
            { 
                int32_t l_1879 = 3L;
                int8_t **l_1882 = &g_91;
                int32_t * const l_1909[2][2][1] = {{{&g_271},{&g_271}},{{&g_271},{&g_271}}};
                uint8_t l_1925 = 0UL;
                int32_t *l_1927 = &g_1771;
                int i, j, k;
                (*g_1873) = l_1871;
                for (g_1793.f4 = (-23); (g_1793.f4 >= 60); g_1793.f4 = safe_add_func_int16_t_s_s(g_1793.f4, 3))
                { 
                    int16_t *l_1878 = &l_1786[3];
                    (*l_1747) ^= ((((*l_1878) = g_1793.f4) ^ g_386.f2) > l_1879);
                    l_1885 = (safe_div_func_uint64_t_u_u(((*l_1747) || l_1879), ((l_1882 != (*g_1606)) , ((*l_1383)--))));
                }
                ++l_1886;
                if ((((safe_add_func_int32_t_s_s((l_1891 >= (safe_div_func_int32_t_s_s((l_1894 <= l_1895), ((*l_1811) , ((safe_lshift_func_uint8_t_u_s((--(*g_1875)), l_1900)) | (((safe_div_func_uint8_t_u_u((l_1906 = ((l_1903 & ((**g_1487)++)) | l_1879)), l_1907)) , (**g_1607)) == l_1908)))))), (*g_480))) , l_1909[0][0][0]) != l_1909[0][1][0]))
                { 
                    (*g_479) = (*g_479);
                    return g_1910;
                }
                else
                { 
                    int32_t *l_1917 = &g_271;
                    l_1917 = l_1928;
                    return (**g_1722);
                }
            }
        }
        if (((*l_1928) = ((safe_sub_func_int8_t_s_s((((g_1931 , ((**g_1136) ^ (((safe_add_func_int32_t_s_s((safe_sub_func_int64_t_s_s((-1L), (*l_1747))), (*g_1137))) , ((((l_1939 = g_1936) == (void*)0) > 0x0DAC2171975C4723LL) != l_1940)) <= l_1941[2][0]))) > l_1942) | 0x43486CF9C712ADAALL), (*g_1875))) <= (*l_1747))))
        { 
            int16_t *l_1944 = &l_1786[1];
            int32_t l_1949[4][5] = {{0x341870E7L,0x341870E7L,0x5E13EF1AL,0x341870E7L,0x341870E7L},{(-6L),0x341870E7L,(-6L),(-6L),0x341870E7L},{0x341870E7L,(-6L),(-6L),0x341870E7L,(-6L)},{0x341870E7L,0x341870E7L,0x5E13EF1AL,0x341870E7L,0x341870E7L}};
            uint64_t **l_1987[7];
            int32_t l_2019 = 0x94CBE38CL;
            int i, j;
            for (i = 0; i < 7; i++)
                l_1987[i] = &g_1064[3];
            if (((((+((*l_1944) = 4L)) > (((-5L) || (safe_add_func_uint32_t_u_u((((((*g_821) , (((**g_1874) = (**g_1874)) > (safe_rshift_func_uint16_t_u_s((**g_1487), ((void*)0 == &l_1830[1][0]))))) ^ (*g_1137)) <= 1UL) | l_1949[2][3]), (*g_1137)))) , (*l_1928))) >= 0UL) <= (*g_936)))
            { 
                int16_t l_1969 = 0x769EL;
                union U0 ***l_1974[7][5] = {{&l_1770,(void*)0,(void*)0,(void*)0,&l_1770},{&l_1770,(void*)0,(void*)0,(void*)0,&l_1770},{&l_1770,(void*)0,(void*)0,(void*)0,&l_1770},{&l_1770,(void*)0,(void*)0,(void*)0,&l_1770},{&l_1770,(void*)0,(void*)0,(void*)0,&l_1770},{&l_1770,(void*)0,(void*)0,(void*)0,&l_1770},{&l_1770,(void*)0,(void*)0,(void*)0,&l_1770}};
                int i, j;
                (*l_1928) = (safe_sub_func_uint16_t_u_u(((safe_sub_func_int16_t_s_s(((**g_1874) == (safe_lshift_func_int8_t_s_s((*l_1928), (***g_1606)))), (***g_1486))) == (((((l_1969 &= (safe_mod_func_uint8_t_u_u(((((((*l_1747) = (safe_sub_func_int16_t_s_s((safe_rshift_func_int8_t_s_u((safe_add_func_int32_t_s_s(0xBADD86E2L, ((safe_sub_func_int16_t_s_s(((*l_1944) = l_1949[2][3]), (safe_mod_func_uint32_t_u_u(0x317F7013L, (*g_480))))) >= (**g_1487)))), (*g_1875))), g_458))) > (*g_1137)) < 0x3922L) & l_1968) >= 0xFAB2L), (*g_91)))) != 0xE951L) < (*g_1488)) <= (**g_1874)) , 1UL)), (-4L)));
                if (((((safe_sub_func_int16_t_s_s(((((**g_1487) = (***g_1486)) != (safe_sub_func_int8_t_s_s(0x68L, (((((((l_1949[2][3] = ((((l_1770 = &g_1051) == ((*l_1812) , &g_1051)) <= ((safe_mul_func_uint16_t_u_u((safe_div_func_int32_t_s_s((((l_1979 != (void*)0) & 0x210A95DEL) , l_1949[0][2]), 0x8B8CBE54L)), 0x8E5CL)) , l_1969)) || l_1980)) , 0xA044L) == g_272) , (*l_1747)) , 6L) > g_1793.f0) && l_1949[0][0])))) && 1UL), (*l_1747))) != g_1981) >= l_1969) <= 0x10ABL))
                { 
                    return (**g_551);
                }
                else
                { 
                    return g_1982[1][5];
                }
            }
            else
            { 
                uint64_t **l_1988 = &l_1383;
                uint32_t l_1994 = 5UL;
                union U3 ***l_2018 = &g_820;
                l_1949[1][0] = (safe_div_func_int32_t_s_s((safe_lshift_func_uint16_t_u_u((((((((l_1949[2][3] <= (l_1987[5] == l_1988)) | ((*l_1944) = (safe_sub_func_int64_t_s_s((*g_546), ((safe_sub_func_uint8_t_u_u((&l_1797 == g_1993[1][5]), (1L & 0x14DA1339L))) >= (*g_1137)))))) ^ 6UL) && (-3L)) & l_1949[2][3]) && (*g_1137)) != l_1994), (*g_1488))), 0x5A011010L));
                if (((safe_mul_func_uint16_t_u_u(0x870AL, (safe_mul_func_int8_t_s_s(l_1994, (((***g_1486) |= ((**l_1770) , 0x43C8L)) && (safe_lshift_func_int16_t_s_s((0xD604270FL || (+(((l_2002 || (g_2003[0][0] , l_1949[2][3])) == 1L) || 0x3C2C8AC35FF1E18DLL))), 9))))))) > 0xEDB681BFL))
                { 
                    int8_t l_2004 = 0xDEL;
                    int32_t l_2007 = 0x0E077909L;
                    union U2 *l_2014[7][5] = {{&g_2003[0][0],&g_577,&g_122,(void*)0,&g_2003[0][0]},{&g_2003[0][0],(void*)0,(void*)0,(void*)0,&g_2003[0][0]},{&g_2003[0][0],(void*)0,&g_122,&g_577,&g_2003[0][0]},{&g_2003[0][0],&g_577,&g_122,(void*)0,&g_2003[0][0]},{&g_2003[0][0],(void*)0,(void*)0,(void*)0,&g_2003[0][0]},{&g_2003[0][0],(void*)0,&g_122,&g_577,&g_2003[0][0]},{&g_2003[0][0],&g_577,&g_122,(void*)0,&g_2003[0][0]}};
                    const union U3 *l_2017 = &g_129;
                    const union U3 **l_2016[3];
                    const union U3 ***l_2015[1][3][2] = {{{(void*)0,(void*)0},{&l_2016[2],(void*)0},{(void*)0,&l_2016[2]}}};
                    int i, j, k;
                    for (i = 0; i < 3; i++)
                        l_2016[i] = &l_2017;
                    (*l_1747) ^= (((*g_91) >= (l_2004 , (safe_div_func_uint32_t_u_u((l_2007 = ((*g_1137)--)), (safe_sub_func_uint32_t_u_u((g_66 = ((safe_mod_func_uint32_t_u_u((l_1949[2][3] |= ((void*)0 == l_2014[6][1])), (l_2004 && (l_2015[0][2][0] != l_2018)))) | l_1994)), (**g_479))))))) > l_2019);
                    return g_2020;
                }
                else
                { 
                    g_2021[0][3] = g_2021[0][3];
                    return g_2025[4][1];
                }
            }
        }
        else
        { 
            int32_t ****l_2038 = &l_1827[2][4][3];
            int32_t l_2039 = 3L;
            const int64_t l_2040[6] = {0x0DED3EFAB177C7A3LL,0x0DED3EFAB177C7A3LL,(-1L),0x0DED3EFAB177C7A3LL,0x0DED3EFAB177C7A3LL,(-1L)};
            int32_t l_2041 = 0L;
            int32_t l_2042 = 1L;
            int32_t l_2043 = 0L;
            int32_t l_2044 = (-5L);
            int32_t l_2045 = 0x35D12C9DL;
            int32_t l_2047 = 0xFDC2FD08L;
            int32_t l_2048 = (-9L);
            int i;
            (*l_1928) = (safe_add_func_int8_t_s_s((*g_91), (safe_add_func_int64_t_s_s(((*l_1747) || (safe_div_func_uint64_t_u_u(0x8EBF5D487181A693LL, ((*g_1381) | (0L & ((safe_lshift_func_uint16_t_u_s((safe_mul_func_int8_t_s_s((((*g_1488) = (l_2036 != ((&g_1486 != (void*)0) , l_2038))) ^ l_2039), (***g_1606))), 3)) >= l_2040[3])))))), 5UL))));
            l_2049[0][2]++;
            (*l_1928) = (safe_add_func_uint64_t_u_u((*l_1928), l_2044));
        }
        (*g_1408) = l_2054;
    }
    else
    { 
        uint8_t l_2060 = 0xE6L;
        int32_t l_2061 = 0xCD42D8DFL;
        int64_t **l_2074 = &g_546;
        int32_t *l_2094 = &g_271;
        int16_t l_2099 = 0x16B3L;
        int32_t l_2110 = (-1L);
        int32_t l_2112 = 0x99A2A695L;
        int32_t *l_2132 = &g_44;
        union U3 **l_2149 = &g_821;
        int32_t l_2152 = 1L;
        uint16_t *l_2153 = &l_1382[3][1][1];
        union U1 *l_2169 = &g_2170;
        union U2 ****l_2203 = (void*)0;
        union U1 *l_2212 = &g_2213;
        int64_t l_2266 = 0x241DFB7188BEE291LL;
        for (g_455 = 1; (g_455 == 2); g_455 = safe_add_func_int8_t_s_s(g_455, 9))
        { 
            uint8_t l_2057 = 0x24L;
            --l_2057;
            l_2061 = l_2060;
            for (g_242 = 5; (g_242 == 47); ++g_242)
            { 
                uint64_t l_2066[5][5][4] = {{{0x883F73ACD3D779CDLL,0xCEE78FD2AD3733DDLL,0x31FA39AC36250527LL,18446744073709551612UL},{3UL,1UL,0x2A1B33F088D37E3ALL,8UL},{0x932C04669760C68ELL,4UL,18446744073709551607UL,8UL},{9UL,1UL,0xD03A22442600766BLL,18446744073709551612UL},{1UL,0xCEE78FD2AD3733DDLL,18446744073709551610UL,0xA6A4B4E053BFC60CLL}},{{0xB69F6C839B170FEBLL,0UL,3UL,0x58A73E74EB80B6E4LL},{1UL,1UL,0x1A4F11FD03E436DCLL,0xFAFEB18910D34329LL},{18446744073709551614UL,18446744073709551607UL,0UL,1UL},{0x39EC36CC533057D4LL,0xA74D5359D003FD24LL,18446744073709551612UL,0x39CBC4D362BA0969LL},{0UL,0x2A1B33F088D37E3ALL,0x6B30A97BEAA1C71DLL,0x3968DEBF3EBBB424LL}},{{4UL,18446744073709551612UL,0x4767495E07A4C689LL,9UL},{9UL,0x932C04669760C68ELL,18446744073709551609UL,0xABD86D24595AECB1LL},{0xD03A22442600766BLL,0xA6A4B4E053BFC60CLL,0xCEE78FD2AD3733DDLL,0x4767495E07A4C689LL},{4UL,18446744073709551613UL,0x2A1B33F088D37E3ALL,0xA6A4B4E053BFC60CLL},{0x4767495E07A4C689LL,0xB69F6C839B170FEBLL,0x2A1B33F088D37E3ALL,1UL}},{{4UL,0x1A4F11FD03E436DCLL,0xCEE78FD2AD3733DDLL,0x3968DEBF3EBBB424LL},{0xD03A22442600766BLL,0x8BA3498B2AA07BC4LL,18446744073709551609UL,18446744073709551615UL},{18446744073709551609UL,18446744073709551615UL,4UL,0xFAFEB18910D34329LL},{8UL,0xA74D5359D003FD24LL,4UL,0x39EC36CC533057D4LL},{0x3968DEBF3EBBB424LL,4UL,8UL,0x6B30A97BEAA1C71DLL}},{{0xFAFEB18910D34329LL,0x39CBC4D362BA0969LL,0UL,0x1A4F11FD03E436DCLL},{1UL,4UL,9UL,0x932C04669760C68ELL},{1UL,0x883F73ACD3D779CDLL,0x58A73E74EB80B6E4LL,0x58A73E74EB80B6E4LL},{18446744073709551614UL,18446744073709551614UL,1UL,4UL},{18446744073709551615UL,0UL,0xB69F6C839B170FEBLL,18446744073709551615UL}}};
                int i, j, k;
                (*l_1747) |= l_2061;
                (*g_1408) = (safe_lshift_func_uint16_t_u_s(l_2066[2][0][3], (g_263 = (safe_div_func_uint16_t_u_u((l_2066[2][0][3] > l_2066[2][0][3]), (safe_div_func_uint64_t_u_u(((l_2057 | (l_2071 >= (**g_1136))) , (((((((safe_div_func_uint32_t_u_u(((((***g_1936) = l_2074) != (void*)0) , l_2057), l_2057)) , l_2061) && (*l_1747)) || (-10L)) <= l_2066[2][0][3]) && 0x31540F84E3EF32B0LL) , 0xD7B15B9B1383EF28LL)), l_2066[0][4][1])))))));
            }
            if (l_2060)
                break;
        }
    }
    (*l_1747) = (*l_1747);
    return g_2269;
}



static uint16_t  func_2(int64_t  p_3, int32_t  p_4, int16_t  p_5, uint16_t  p_6, int32_t  p_7)
{ 
    int32_t l_1393 = 0xEBD070F5L;
    int32_t *l_1418 = &g_44;
    int64_t l_1458 = 0x2B3A7565BFF065D9LL;
    uint16_t l_1466 = 65529UL;
    int32_t l_1504[7];
    int32_t l_1580 = 0x8C155BCAL;
    uint16_t l_1612 = 0x67C0L;
    union U2 **l_1662 = &g_345;
    uint32_t l_1682 = 0xB00E13C1L;
    uint8_t l_1683 = 0x0FL;
    const uint32_t l_1696 = 18446744073709551613UL;
    int8_t l_1700 = 1L;
    union U1 * const **l_1720 = (void*)0;
    int16_t l_1727 = (-1L);
    union U3 **l_1728[4][6][6] = {{{&g_821,&g_821,&g_821,&g_821,(void*)0,(void*)0},{&g_821,&g_821,&g_821,&g_821,(void*)0,&g_821},{&g_821,&g_821,(void*)0,&g_821,(void*)0,&g_821},{&g_821,&g_821,&g_821,&g_821,(void*)0,(void*)0},{&g_821,&g_821,&g_821,&g_821,(void*)0,&g_821},{&g_821,&g_821,(void*)0,&g_821,(void*)0,&g_821}},{{&g_821,&g_821,&g_821,&g_821,(void*)0,(void*)0},{&g_821,&g_821,&g_821,&g_821,(void*)0,&g_821},{&g_821,&g_821,(void*)0,&g_821,(void*)0,&g_821},{&g_821,&g_821,&g_821,&g_821,(void*)0,(void*)0},{&g_821,&g_821,&g_821,&g_821,(void*)0,&g_821},{&g_821,&g_821,(void*)0,&g_821,(void*)0,&g_821}},{{&g_821,&g_821,&g_821,&g_821,(void*)0,(void*)0},{&g_821,&g_821,&g_821,&g_821,(void*)0,&g_821},{&g_821,&g_821,(void*)0,&g_821,(void*)0,&g_821},{&g_821,&g_821,&g_821,&g_821,(void*)0,(void*)0},{&g_821,&g_821,&g_821,&g_821,(void*)0,&g_821},{&g_821,&g_821,(void*)0,&g_821,(void*)0,&g_821}},{{&g_821,&g_821,&g_821,&g_821,(void*)0,(void*)0},{&g_821,&g_821,&g_821,&g_821,(void*)0,&g_821},{&g_821,&g_821,(void*)0,&g_821,(void*)0,&g_821},{&g_821,&g_821,&g_821,&g_821,(void*)0,(void*)0},{&g_821,&g_821,&g_821,&g_821,&g_821,&g_821},{&g_821,(void*)0,&g_821,&g_821,&g_821,(void*)0}}};
    int8_t l_1730 = 1L;
    int32_t l_1746 = 1L;
    int i, j, k;
    for (i = 0; i < 7; i++)
        l_1504[i] = 0x0DF900A8L;
    for (g_779.f1 = 0; (g_779.f1 != 4); g_779.f1++)
    { 
        uint32_t *l_1403 = &g_66;
        int32_t l_1404 = 0L;
        uint16_t *l_1405 = &g_242;
        union U2 **l_1478 = (void*)0;
        const union U2 *l_1480 = &g_1481;
        const union U2 **l_1479[2];
        const uint16_t *l_1491 = (void*)0;
        const uint16_t **l_1490 = &l_1491;
        const uint16_t ***l_1489 = &l_1490;
        int32_t **l_1499[5] = {&g_54,&g_54,&g_54,&g_54,&g_54};
        int32_t *** const l_1498 = &l_1499[2];
        union U1 ***l_1502 = (void*)0;
        int64_t **l_1517[5] = {&g_546,&g_546,&g_546,&g_546,&g_546};
        const int32_t l_1521 = 0x3F86A3E1L;
        int64_t l_1524 = 8L;
        union U3 *l_1563 = &g_1018;
        int32_t l_1584 = 7L;
        const int16_t l_1667[6] = {0L,0L,0L,0L,0L,0L};
        int32_t l_1677 = 0xAC351678L;
        union U3 ***l_1729 = &l_1728[1][2][1];
        int i;
        for (i = 0; i < 2; i++)
            l_1479[i] = &l_1480;
        if ((safe_div_func_uint32_t_u_u(((safe_add_func_uint16_t_u_u((((safe_lshift_func_uint16_t_u_s((((g_1392 , (0UL <= (l_1393 || ((~((safe_sub_func_uint16_t_u_u((p_6 , (((*l_1405) &= ((safe_rshift_func_uint8_t_u_s((safe_div_func_int64_t_s_s((*g_546), ((0x9AB6L ^ (safe_add_func_int32_t_s_s((p_7 = (((void*)0 != l_1403) != l_1404)), p_3))) | p_4))), l_1393)) <= 0xB938028463AE1D4BLL)) ^ p_3)), l_1404)) ^ l_1393)) & 3L)))) || g_56) || g_1406), p_3)) ^ l_1393) > p_6), l_1404)) > (*g_1137)), 0x8056B79DL)))
        { 
            (*g_1408) ^= l_1404;
        }
        else
        { 
            uint16_t ***l_1412 = (void*)0;
            uint16_t ****l_1411 = &l_1412;
            int32_t l_1417[5][6][1] = {{{0x363C31F9L},{0xB8D8396DL},{0x5B306BFEL},{0x39B62902L},{0x5B57646CL},{0x5B57646CL}},{{0x39B62902L},{0x5B306BFEL},{0xB8D8396DL},{0x363C31F9L},{1L},{2L}},{{1L},{0x363C31F9L},{0xB8D8396DL},{0x5B306BFEL},{0x39B62902L},{0x5B57646CL}},{{0x5B57646CL},{0x39B62902L},{0x5B306BFEL},{0xB8D8396DL},{0x363C31F9L},{1L}},{{2L},{1L},{0x363C31F9L},{0xB8D8396DL},{0x5B306BFEL},{0x39B62902L}}};
            const int64_t ***l_1421 = &g_1419;
            const int64_t **l_1423 = &g_1420;
            const int64_t ***l_1422 = &l_1423;
            uint8_t *l_1430 = &g_1406;
            int32_t l_1492[1];
            int8_t l_1509 = (-2L);
            union U3 ****l_1548 = &g_819;
            union U3 ****l_1550 = &g_819;
            uint8_t l_1601 = 0x9CL;
            int8_t l_1635 = 2L;
            uint32_t l_1652[5];
            int i, j, k;
            for (i = 0; i < 1; i++)
                l_1492[i] = 3L;
            for (i = 0; i < 5; i++)
                l_1652[i] = 0x5C397135L;
            (*g_479) = (l_1418 = &l_1417[4][5][0]);
            if ((&g_546 == ((*l_1422) = ((*l_1421) = g_1419))))
            { 
                int8_t *l_1441 = &g_134[4];
                uint64_t *l_1442 = &g_213.f4;
                int32_t l_1443 = 0x61CD9401L;
                union U1 ***l_1503 = &g_1224;
                uint64_t l_1511 = 0UL;
                int64_t ***l_1516[6];
                int32_t *l_1535 = &l_1417[3][5][0];
                uint8_t l_1542 = 0x4AL;
                int i;
                for (i = 0; i < 6; i++)
                    l_1516[i] = &g_1332[4][0];
                (*g_479) = (*g_479);
                (*l_1418) |= (safe_sub_func_int16_t_s_s((((safe_rshift_func_int16_t_s_s(9L, 13)) , (g_126[0].f0 == (l_1430 == (void*)0))) != (-3L)), l_1404));
                for (g_208.f4 = (-23); (g_208.f4 < 54); g_208.f4 = safe_add_func_int64_t_s_s(g_208.f4, 7))
                { 
                    p_7 = l_1404;
                }
                if (((safe_mod_func_uint64_t_u_u(((*l_1442) = (l_1404 , ((safe_add_func_int8_t_s_s((*g_91), ((*l_1430) |= 255UL))) >= ((((*l_1418) | p_7) , ((*l_1441) = (safe_mul_func_uint16_t_u_u(0x98D5L, (safe_add_func_int32_t_s_s(p_3, 0xF4EAAEBDL)))))) ^ l_1404)))), p_6)) == l_1443))
                { 
                    int32_t *l_1463 = (void*)0;
                    int32_t *l_1464 = &g_863[2];
                    uint16_t *l_1465[2];
                    uint8_t l_1467 = 0xA4L;
                    int8_t *l_1482 = &g_381.f0;
                    int32_t **l_1494 = &l_1418;
                    int32_t ***l_1493 = &l_1494;
                    int32_t ****l_1495 = &l_1493;
                    int32_t ***l_1497 = &l_1494;
                    int32_t ****l_1496 = &l_1497;
                    uint32_t l_1505 = 0x9E14369AL;
                    int i;
                    for (i = 0; i < 2; i++)
                        l_1465[i] = &g_633;
                    (*g_1381) = (((safe_div_func_int32_t_s_s((((1L >= ((safe_add_func_uint16_t_u_u(((safe_add_func_uint64_t_u_u((((safe_mul_func_uint16_t_u_u((*l_1418), (safe_mul_func_uint16_t_u_u(((p_3 = l_1417[2][5][0]) <= (((*l_1441) = (*g_91)) > ((l_1466 = (safe_div_func_uint16_t_u_u((safe_add_func_int64_t_s_s(((*g_546) = l_1458), (safe_add_func_int8_t_s_s((((*l_1464) &= ((((((((*l_1405)--) == 0x04BAL) , ((*g_1408) = (-1L))) < 0xAAC56515L) & 0xFAL) & 6UL) , (*g_1408))) && (**g_1136)), g_455)))), g_779.f1))) < p_7))), 0xDCE3L)))) >= l_1404) > 0xAF78E9DAL), 0xAF269B42AF5F4A53LL)) || p_6), l_1467)) != 0x0B4496E6L)) >= 4294967290UL) || 0xE3L), p_4)) || 0L) , p_4);
                    (*l_1464) |= (g_475[0][1].f0 ^ (((safe_sub_func_int64_t_s_s(l_1404, p_6)) <= ((safe_mul_func_int8_t_s_s(((((((((*l_1418) = ((*l_1442)--)) || ((*l_1442) ^= (safe_lshift_func_int8_t_s_s(((*l_1482) = ((*l_1441) ^= ((*g_91) = (l_1478 != (l_1404 , l_1479[0]))))), 1)))) ^ (+(safe_mod_func_uint64_t_u_u((((((*l_1411) = g_1486) != l_1489) ^ (*g_1137)) , l_1492[0]), 7L)))) & 0x3B29AE77C2EBB2E7LL) > l_1443) , (void*)0) != &p_7), p_4)) <= l_1404)) ^ g_538));
                    p_7 = ((((*l_1496) = (((*l_1464) = p_3) , ((*l_1495) = l_1493))) != l_1498) , (((*g_91) ^= ((*g_1137) ^ (safe_rshift_func_uint8_t_u_s((l_1443 , (l_1502 == l_1503)), 0)))) & 0x93L));
                    --l_1505;
                    if (p_5)
                        break;
                }
                else
                { 
                    int64_t l_1508 = 1L;
                    int32_t l_1510 = 3L;
                    l_1511--;
                    return (*g_1488);
                }
                if (((safe_sub_func_uint64_t_u_u((((l_1517[3] = (void*)0) == &g_1420) , (safe_unary_minus_func_uint64_t_u((safe_mul_func_int8_t_s_s(l_1521, (safe_div_func_uint32_t_u_u((((((*l_1405) |= (l_1443 <= ((*l_1418) & (((p_6 | (p_3 != l_1524)) == p_4) , p_6)))) == p_6) != (-8L)) | 1L), (**g_1136)))))))), p_6)) != p_5))
                { 
                    int16_t *l_1533[6][6] = {{&g_263,&g_455,&g_251,&g_251,&g_455,&g_263},{&g_251,&g_455,&g_263,&g_455,(void*)0,&g_455},{&g_455,&g_455,&g_455,&g_455,&g_455,&g_455},{&g_455,&g_251,&g_455,&g_455,&g_263,&g_263},{&g_251,(void*)0,(void*)0,&g_251,&g_455,&g_263},{&g_263,&g_263,&g_455,&g_455,&g_455,&g_455}};
                    int32_t l_1534 = 0x701EBABCL;
                    uint32_t *l_1547 = &g_129.f0;
                    union U3 *****l_1549 = &l_1548;
                    int32_t l_1553 = 0L;
                    uint8_t l_1562 = 255UL;
                    int i, j;
                    (*g_479) = &p_4;
                    l_1553 &= (((safe_div_func_uint32_t_u_u((safe_mul_func_int16_t_s_s((safe_sub_func_int64_t_s_s((l_1542 = p_7), ((safe_div_func_uint16_t_u_u((safe_rshift_func_int8_t_s_s(((*g_91) &= ((((*l_1547) = p_7) , ((*l_1549) = l_1548)) != l_1550)), (((***g_1486) = ((p_3 || (safe_sub_func_uint64_t_u_u((p_3 | p_5), (*l_1535)))) , p_6)) && p_7))), 0x3193L)) && p_4))), l_1534)), l_1534)) < p_4) != p_6);
                    (*g_479) = &p_7;
                    (**l_1498) = &l_1443;
                    (*g_1381) = 0x844301C1L;
                }
                else
                { 
                    (*g_820) = l_1563;
                    return p_6;
                }
            }
            else
            { 
                return p_7;
            }
            for (p_4 = 0; (p_4 >= (-24)); p_4 = safe_sub_func_uint64_t_u_u(p_4, 8))
            { 
                int16_t l_1581 = 2L;
                int32_t l_1582[6] = {(-6L),0xF3B1BC8EL,(-6L),(-6L),0xF3B1BC8EL,(-6L)};
                int8_t *l_1583[3][7] = {{&g_538,&g_80,&g_538,&g_1481.f0,&g_80,&g_122.f1,&g_122.f1},{&g_80,&g_577.f1,&g_1481.f0,&g_577.f1,&g_80,&g_1481.f0,&g_441[3][5][1]},{&g_441[3][5][1],&g_122.f1,&g_1481.f0,&g_441[3][5][1],&g_1481.f0,&g_122.f1,&g_441[3][5][1]}};
                int32_t l_1585 = 0x35CD4F48L;
                int32_t *l_1586 = (void*)0;
                int32_t *l_1587 = &l_1580;
                uint8_t l_1588 = 246UL;
                int16_t l_1613[7][5][4] = {{{0x034BL,0xECC6L,6L,0xC8F3L},{0xF6E0L,0x83FDL,0L,(-1L)},{0x5054L,0xEC4FL,0xC2DBL,(-1L)},{0x9592L,0x83FDL,(-1L),0xC8F3L},{0xFACDL,0xECC6L,0x7F08L,0L}},{{(-1L),0x641DL,(-1L),(-6L)},{(-1L),0x5054L,(-1L),1L},{0xECC6L,5L,0xB305L,0x5054L},{(-10L),0xC2DBL,1L,7L},{0x26E0L,(-10L),(-1L),5L}},{{7L,(-1L),(-7L),(-1L)},{(-1L),(-1L),0x81DEL,7L},{5L,(-1L),(-1L),0x26E0L},{7L,0xF6E0L,(-1L),(-10L)},{0x5054L,1L,0xB234L,0xECC6L}},{{1L,(-1L),6L,(-1L)},{(-6L),(-1L),8L,(-1L)},{0L,0x81DEL,0x26E0L,0xFACDL},{0xC8F3L,(-10L),0xB305L,0x3B54L},{(-1L),0x81DEL,7L,0x034BL}},{{(-1L),1L,0xB305L,0xC8F3L},{0x7847L,0x034BL,8L,1L},{0x02DEL,(-1L),0xED5DL,0x02DEL},{(-1L),8L,0xE9F1L,6L},{0x64C7L,1L,1L,0x920EL}},{{0x034BL,0x9592L,(-1L),(-1L)},{4L,0xB305L,(-1L),6L},{0x1D21L,0x641DL,0xB460L,0x922EL},{0L,(-1L),(-1L),(-1L)},{(-1L),0xE9F1L,(-1L),0xC8F3L}},{{8L,(-1L),0x64C7L,0xE9F1L},{(-1L),0x81DEL,(-9L),4L},{0x641DL,(-1L),(-1L),(-5L)},{(-7L),0xEC4FL,0xD421L,0xD421L},{0L,0L,0xCAAFL,(-1L)}}};
                union U3 *l_1627 = &g_1018;
                uint8_t **l_1628 = &l_1430;
                int32_t l_1647 = 0x10AFC8D1L;
                int16_t l_1651[2];
                int i, j, k;
                for (i = 0; i < 2; i++)
                    l_1651[i] = (-2L);
                if ((((*g_936) ^ (((*l_1587) = (l_1585 ^= ((l_1417[4][5][0] , (safe_mod_func_int16_t_s_s(0x6206L, g_424.f3))) <= ((((l_1584 |= (safe_sub_func_uint16_t_u_u((safe_div_func_int16_t_s_s((l_1581 = ((safe_div_func_uint8_t_u_u(p_4, (safe_div_func_int32_t_s_s((safe_sub_func_int8_t_s_s(((safe_lshift_func_int8_t_s_s(((*g_1137) < (p_6 ^ l_1504[3])), (*g_91))) == 0xE50D1FD0564BB168LL), p_6)), p_4)))) == l_1580)), (**g_1487))), l_1582[5]))) != l_1582[5]) <= 7L) | l_1582[5])))) , 0xAAL)) ^ g_260))
                { 
                    int8_t ****l_1608 = &g_1606;
                    int8_t ***l_1610 = &g_1607;
                    int8_t ****l_1609 = &l_1610;
                    int32_t l_1614 = 1L;
                    int32_t l_1615 = 0xFE94B7C5L;
                    int32_t l_1616 = 0L;
                    int32_t l_1617[6] = {0L,0xC61E6CF3L,0xC61E6CF3L,0L,0xC61E6CF3L,0xC61E6CF3L};
                    uint32_t l_1618[5][3];
                    int i, j;
                    for (i = 0; i < 5; i++)
                    {
                        for (j = 0; j < 3; j++)
                            l_1618[i][j] = 18446744073709551615UL;
                    }
                    l_1492[0] = ((p_3 , &g_1095[0][2][5]) != (void*)0);
                    g_863[2] |= (l_1588 || (safe_mod_func_int32_t_s_s((((safe_sub_func_uint8_t_u_u((~(((((safe_mul_func_int16_t_s_s((g_1596 , (((safe_add_func_int16_t_s_s((safe_mod_func_int64_t_s_s(l_1601, (0xEDL ^ ((safe_mul_func_uint16_t_u_u((*g_1488), ((((*g_546) = ((safe_lshift_func_uint8_t_u_s((((*l_1608) = g_1606) != ((*l_1609) = (void*)0)), (*g_936))) >= (***g_1486))) != p_4) && 1UL))) > p_7)))), l_1601)) <= 18446744073709551615UL) == 0x12E72905B651FF58LL)), (*g_1488))) <= l_1492[0]) <= g_1611) != p_3) < p_3)), l_1601)) | l_1612) | p_7), (*g_1137))));
                    if (l_1601)
                        break;
                    p_7 = 0x5AAF0392L;
                    l_1618[0][1]++;
                }
                else
                { 
                    (*g_1621) = &g_1064[3];
                }
                for (g_381.f0 = 0; (g_381.f0 <= 2); g_381.f0 += 1)
                { 
                    uint8_t **l_1629 = &l_1430;
                    int32_t l_1630[3];
                    int i, j;
                    for (i = 0; i < 3; i++)
                        l_1630[i] = 7L;
                    p_7 = (((~((**g_1607) = (*g_936))) , (safe_mul_func_uint8_t_u_u(((((((*g_1137) = ((safe_lshift_func_int8_t_s_s((((l_1627 != (*g_820)) , p_5) | ((**l_1628) = ((l_1628 != l_1629) ^ (((**g_479) && (**g_1136)) < l_1630[2])))), p_7)) < p_4)) , l_1630[2]) , 0xA281L) , 0L) < p_6), 0x33L))) == g_1481.f0);
                    if (p_4)
                        break;
                    l_1630[1] = 0xD9CF959CL;
                    l_1504[5] |= (safe_rshift_func_int8_t_s_u((((-7L) ^ (p_7 == (((((((p_7 == (safe_mod_func_uint64_t_u_u(l_1601, (-5L)))) >= l_1635) , ((safe_mul_func_int8_t_s_s((safe_mod_func_uint16_t_u_u(0x1C6AL, l_1492[0])), g_208.f2)) , l_1492[0])) > 3L) & p_5) | 0x7CBA0F1AL) == 0UL))) ^ p_3), g_56));
                }
                for (g_44 = (-28); (g_44 > (-3)); g_44 = safe_add_func_int32_t_s_s(g_44, 1))
                { 
                    if (l_1582[5])
                        break;
                    return p_4;
                }
                for (g_1406 = 0; (g_1406 > 4); g_1406 = safe_add_func_int16_t_s_s(g_1406, 7))
                { 
                    int64_t l_1644 = 0L;
                    int32_t l_1645 = 0L;
                    int32_t l_1646 = 0x7B15F6A4L;
                    int32_t l_1648[1];
                    int32_t l_1649[3][7][3] = {{{(-1L),0L,(-1L)},{(-1L),(-1L),(-1L)},{(-1L),0L,(-1L)},{(-1L),(-1L),(-1L)},{(-1L),0L,(-1L)},{(-1L),(-1L),(-1L)},{(-1L),0L,(-1L)}},{{(-1L),(-1L),(-1L)},{(-1L),0L,(-1L)},{(-1L),(-1L),(-1L)},{(-1L),0L,(-1L)},{(-1L),(-1L),(-1L)},{(-1L),0L,(-1L)},{(-1L),(-1L),(-1L)}},{{(-1L),0L,(-1L)},{(-1L),(-1L),(-1L)},{(-1L),0L,(-1L)},{(-1L),(-1L),(-1L)},{(-1L),0L,(-1L)},{(-1L),(-1L),(-1L)},{(-1L),0L,(-1L)}}};
                    int64_t l_1650 = 0x78C80BB8E175966ELL;
                    int64_t ** volatile * volatile * volatile *l_1657 = (void*)0;
                    int i, j, k;
                    for (i = 0; i < 1; i++)
                        l_1648[i] = (-4L);
                    (**l_1498) = &l_1585;
                    p_7 = p_3;
                    l_1652[0]++;
                    (*g_1658) = g_1655[2][2];
                }
            }
        }
        if ((((((g_1661 , p_7) < (((l_1662 != (void*)0) <= (((safe_mod_func_uint16_t_u_u((((((((((safe_lshift_func_uint16_t_u_u(l_1667[4], (safe_lshift_func_uint8_t_u_u((safe_rshift_func_uint8_t_u_s((safe_mod_func_int32_t_s_s(((((safe_lshift_func_uint8_t_u_s((+(l_1677 >= (safe_div_func_int64_t_s_s((((safe_rshift_func_int16_t_s_s(p_4, 14)) , l_1682) ^ (*g_1488)), 0x28AED71547827179LL)))), 0)) | p_7) == p_6) & 0x8FF179F969A895A2LL), 0x387D8873L)), p_6)), p_7)))) , p_6) > p_4) , (*g_1137)) || 0UL) & 1L) , g_659[3]) == p_6) ^ p_7), p_4)) <= p_7) ^ p_4)) == 0xB288C339B3F267BFLL)) >= p_6) ^ l_1683) >= 7L))
        { 
            uint8_t *l_1692[2][5][2] = {{{&g_144,&g_144},{&g_798,&g_798},{&g_144,&g_144},{&g_798,&g_144},{&g_144,&g_798}},{{&g_798,&g_144},{&g_144,&g_798},{&g_144,&g_144},{&g_798,&g_798},{&g_144,&g_144}}};
            int32_t l_1693 = 0xE227CCE7L;
            int32_t l_1694[7][7][5] = {{{6L,0x784D9B1AL,0x95CABD94L,0xC89112A2L,5L},{0xBFA64E0DL,0xF8F505D4L,1L,(-10L),(-9L)},{6L,5L,0L,0L,5L},{(-3L),8L,0x39909C6FL,(-10L),0x03E20C34L},{7L,0x784D9B1AL,0L,0xC89112A2L,0xA33ABDA0L},{0xBFA64E0DL,8L,1L,0xC8051CC6L,(-9L)},{7L,5L,0x95CABD94L,0L,0xA33ABDA0L}},{{(-3L),(-2L),0xBF77C9BFL,0xF8F505D4L,0x2649C48BL},{(-1L),0xEC3D8A72L,0L,5L,1L},{0x6599137DL,(-2L),(-9L),8L,0xC4A3F7E5L},{(-1L),1L,0x784D9B1AL,0x784D9B1AL,1L},{0x7AEC4389L,(-7L),0xBF77C9BFL,8L,0x2649C48BL},{0x0FE9CCBFL,0xEC3D8A72L,0x784D9B1AL,5L,0x62334BFAL},{0x6599137DL,(-7L),(-9L),0xF8F505D4L,0xC4A3F7E5L}},{{0x0FE9CCBFL,1L,0L,0x784D9B1AL,0x62334BFAL},{0x7AEC4389L,(-2L),0xBF77C9BFL,0xF8F505D4L,0x2649C48BL},{(-1L),0xEC3D8A72L,0L,5L,1L},{0x6599137DL,(-2L),(-9L),8L,0xC4A3F7E5L},{(-1L),1L,0x784D9B1AL,0x784D9B1AL,1L},{0x7AEC4389L,(-7L),0xBF77C9BFL,8L,0x2649C48BL},{0x0FE9CCBFL,0xEC3D8A72L,0x784D9B1AL,5L,0x62334BFAL}},{{0x6599137DL,(-7L),(-9L),0xF8F505D4L,0xC4A3F7E5L},{0x0FE9CCBFL,1L,0L,0x784D9B1AL,0x62334BFAL},{0x7AEC4389L,(-2L),0xBF77C9BFL,0xF8F505D4L,0x2649C48BL},{(-1L),0xEC3D8A72L,0L,5L,1L},{0x6599137DL,(-2L),(-9L),8L,0xC4A3F7E5L},{(-1L),1L,0x784D9B1AL,0x784D9B1AL,1L},{0x7AEC4389L,(-7L),0xBF77C9BFL,8L,0x2649C48BL}},{{0x0FE9CCBFL,0xEC3D8A72L,0x784D9B1AL,5L,0x62334BFAL},{0x6599137DL,(-7L),(-9L),0xF8F505D4L,0xC4A3F7E5L},{0x0FE9CCBFL,1L,0L,0x784D9B1AL,0x62334BFAL},{0x7AEC4389L,(-2L),0xBF77C9BFL,0xF8F505D4L,0x2649C48BL},{(-1L),0xEC3D8A72L,0L,5L,1L},{0x6599137DL,(-2L),(-9L),8L,0xC4A3F7E5L},{(-1L),1L,0x784D9B1AL,0x784D9B1AL,1L}},{{0x7AEC4389L,(-7L),0xBF77C9BFL,8L,0x2649C48BL},{0x0FE9CCBFL,0xEC3D8A72L,0x784D9B1AL,5L,0x62334BFAL},{0x6599137DL,(-7L),(-9L),0xF8F505D4L,0xC4A3F7E5L},{0x0FE9CCBFL,1L,0L,0x784D9B1AL,0x62334BFAL},{0x7AEC4389L,(-2L),0xBF77C9BFL,0xF8F505D4L,0x2649C48BL},{(-1L),0xEC3D8A72L,0L,5L,1L},{0x6599137DL,(-2L),(-9L),8L,0xC4A3F7E5L}},{{(-1L),1L,0x784D9B1AL,0x784D9B1AL,1L},{0x7AEC4389L,(-7L),0xBF77C9BFL,8L,0x2649C48BL},{0x0FE9CCBFL,0xEC3D8A72L,0x784D9B1AL,5L,0x62334BFAL},{0x6599137DL,(-7L),0xC4A3F7E5L,(-2L),0xBFA64E0DL},{0xC89112A2L,7L,0x15B0390DL,0xEC3D8A72L,6L},{0L,(-6L),2L,(-2L),(-3L)},{0L,1L,0x15B0390DL,1L,7L}}};
            uint64_t l_1695 = 0xA39A6CA14090BCD8LL;
            int32_t l_1697 = 6L;
            uint32_t l_1701 = 18446744073709551610UL;
            int i, j, k;
            l_1697 &= (safe_sub_func_uint32_t_u_u(((((l_1695 = (safe_mod_func_int16_t_s_s(g_779.f0, (p_6 || ((l_1694[1][3][4] = (((*g_1137) = (*g_1137)) < (safe_add_func_uint16_t_u_u((safe_mul_func_int8_t_s_s((*g_91), (p_5 >= (((p_6 < (l_1693 = ((void*)0 == l_1692[1][4][1]))) == l_1694[1][3][4]) || (*g_546))))), 0xF1C3L)))) > p_5))))) < g_641.f0) && p_4) != l_1696), 0L));
            p_4 &= (p_7 = (safe_rshift_func_int16_t_s_u((-10L), p_7)));
            (*g_479) = &p_4;
            ++l_1701;
        }
        else
        { 
            int64_t l_1704[4];
            int i;
            for (i = 0; i < 4; i++)
                l_1704[i] = 0xD3BBBE39E8DBA928LL;
            p_4 &= l_1704[3];
        }
        (*g_479) = &l_1504[0];
        (*g_322) = ((safe_lshift_func_uint16_t_u_s((safe_sub_func_uint8_t_u_u(((((((**g_820) , &l_1563) != ((*l_1729) = ((((((**g_1487) = (safe_lshift_func_uint8_t_u_s((p_7 && (safe_mul_func_uint8_t_u_u((&g_1224 != (g_1721 = l_1720)), 247UL))), ((safe_rshift_func_uint8_t_u_s((g_208.f4 , p_7), p_5)) & l_1727)))) < 0x0774L) > 0x23C2L) ^ l_1612) , l_1728[2][3][1]))) & p_6) || 65535UL) & (*g_1137)), (*g_91))), l_1730)) ^ (-1L));
        for (g_545.f1 = 0; (g_545.f1 <= 4); g_545.f1 += 1)
        { 
            uint16_t *l_1735 = (void*)0;
            int32_t l_1743 = 1L;
            int i;
            p_7 = (((!((((p_3 = (((safe_rshift_func_uint8_t_u_u((p_4 , (+((void*)0 != l_1735))), ((safe_lshift_func_int8_t_s_s(((safe_mod_func_uint16_t_u_u(((***g_1486) |= (safe_rshift_func_int16_t_s_s((((g_1742 , l_1743) != ((safe_sub_func_uint8_t_u_u(g_122.f0, ((0x0D5DFEE4L & p_3) ^ 0x7FL))) <= p_7)) , 0xA04FL), l_1683))), g_455)) > (-1L)), (*g_91))) != l_1746))) >= 4294967295UL) >= 0UL)) & p_4) == 249UL) <= p_6)) | g_937) < (*g_1137));
        }
    }
    return p_3;
}



static int64_t  func_14(uint32_t  p_15, int32_t  p_16, uint16_t  p_17)
{ 
    int8_t l_1209[7];
    uint64_t *l_1210 = &g_746.f4;
    uint64_t *l_1211 = &g_213.f4;
    uint64_t *l_1212[4][7][4] = {{{&g_118,(void*)0,&g_118,&g_72[1][2][0]},{&g_72[1][2][0],&g_56,(void*)0,&g_72[1][4][0]},{&g_118,&g_72[4][3][1],(void*)0,(void*)0},{(void*)0,(void*)0,(void*)0,&g_56},{&g_56,&g_118,(void*)0,(void*)0},{(void*)0,(void*)0,&g_118,&g_72[4][3][1]},{(void*)0,&g_72[3][1][2],&g_118,(void*)0}},{{&g_72[4][3][1],&g_72[1][4][0],&g_72[4][3][1],&g_118},{&g_118,&g_72[1][4][0],(void*)0,(void*)0},{&g_72[1][4][0],&g_72[3][1][2],&g_118,&g_72[4][3][1]},{&g_72[4][1][2],(void*)0,&g_72[4][3][1],(void*)0},{&g_72[4][3][1],&g_118,&g_56,&g_56},{&g_72[4][3][1],(void*)0,&g_118,(void*)0},{&g_118,&g_72[4][3][1],&g_56,&g_72[1][4][0]}},{{&g_72[4][3][1],&g_56,&g_56,&g_72[1][2][0]},{(void*)0,(void*)0,&g_72[4][3][1],&g_56},{(void*)0,&g_72[0][1][2],&g_56,&g_118},{&g_72[4][3][1],&g_56,&g_56,&g_72[3][1][2]},{&g_118,(void*)0,&g_118,&g_56},{&g_72[4][3][1],&g_56,&g_56,&g_118},{&g_72[4][3][1],&g_72[4][3][1],&g_72[4][3][1],&g_72[4][3][1]}},{{&g_72[4][1][2],(void*)0,&g_118,&g_118},{&g_72[1][4][0],(void*)0,(void*)0,&g_118},{&g_118,&g_56,&g_72[4][3][1],&g_118},{&g_72[4][3][1],(void*)0,&g_118,&g_118},{(void*)0,(void*)0,&g_118,&g_72[4][3][1]},{(void*)0,&g_72[4][3][1],(void*)0,&g_118},{&g_56,&g_56,(void*)0,&g_56}}};
    int32_t l_1213 = (-8L);
    int32_t l_1214[7] = {1L,1L,1L,1L,1L,1L,1L};
    uint8_t l_1215 = 255UL;
    union U1 **l_1223 = &g_552;
    union U1 ***l_1222[7] = {&l_1223,&l_1223,&l_1223,&l_1223,&l_1223,&l_1223,&l_1223};
    union U1 * const l_1227 = (void*)0;
    union U1 * const *l_1226 = &l_1227;
    union U1 * const **l_1225 = &l_1226;
    const int8_t l_1241 = 0L;
    int32_t l_1305 = 0x71E5062CL;
    uint16_t ****l_1312 = (void*)0;
    uint8_t l_1339 = 254UL;
    uint64_t l_1348[5][7] = {{0x88EBE1501F88061DLL,18446744073709551615UL,0x88EBE1501F88061DLL,0x88EBE1501F88061DLL,18446744073709551615UL,0x88EBE1501F88061DLL,0x88EBE1501F88061DLL},{0x0D6DE319F582BF21LL,0x0D6DE319F582BF21LL,18446744073709551611UL,0x0D6DE319F582BF21LL,0x0D6DE319F582BF21LL,18446744073709551611UL,0x0D6DE319F582BF21LL},{18446744073709551615UL,0x88EBE1501F88061DLL,0x88EBE1501F88061DLL,18446744073709551615UL,0x88EBE1501F88061DLL,0x88EBE1501F88061DLL,18446744073709551615UL},{0xC53E95FC98AE49CALL,0x0D6DE319F582BF21LL,0xC53E95FC98AE49CALL,0xC53E95FC98AE49CALL,0x0D6DE319F582BF21LL,0xC53E95FC98AE49CALL,0xC53E95FC98AE49CALL},{18446744073709551615UL,18446744073709551615UL,0xC9CA7352FFD24E53LL,18446744073709551615UL,18446744073709551615UL,0xC9CA7352FFD24E53LL,18446744073709551615UL}};
    uint32_t **l_1353 = &g_1137;
    uint32_t ***l_1354 = (void*)0;
    uint32_t ***l_1355 = (void*)0;
    uint32_t ***l_1356 = &l_1353;
    int i, j, k;
    for (i = 0; i < 7; i++)
        l_1209[i] = 0x3BL;
    if ((l_1209[6] <= (((++l_1215) | (safe_mod_func_uint64_t_u_u((((l_1209[6] || (18446744073709551615UL < ((g_269 = ((safe_div_func_uint8_t_u_u((((g_1224 = (void*)0) != ((*l_1225) = &g_552)) | (safe_mod_func_uint64_t_u_u((safe_rshift_func_uint8_t_u_s(((+((safe_add_func_int64_t_s_s((l_1214[2] == ((*g_546) = ((safe_div_func_int64_t_s_s((safe_mul_func_uint16_t_u_u((safe_mod_func_int16_t_s_s((0xDA4A9AC025078C1CLL == p_17), p_17)), p_15)), l_1214[1])) || 4UL))), p_15)) <= p_15)) | l_1213), l_1209[6])), l_1209[6]))), p_15)) != l_1241)) > g_122.f1))) , l_1209[6]) >= p_15), 0xE2C895EBD0D1F1AALL))) == 0xD403E5FBL)))
    { 
        int32_t *l_1242 = &g_863[2];
        int32_t *l_1243 = &g_44;
        int32_t *l_1244 = (void*)0;
        int32_t *l_1245 = &g_535;
        int32_t *l_1246 = &l_1214[2];
        int32_t *l_1247 = &g_535;
        int32_t *l_1248[2];
        uint64_t l_1249 = 0x959D90005828F680LL;
        union U0 *l_1314 = &g_1315;
        int i;
        for (i = 0; i < 2; i++)
            l_1248[i] = &g_535;
        l_1249--;
        (*g_479) = &l_1214[2];
        for (g_381.f1 = 0; (g_381.f1 <= 0); g_381.f1 += 1)
        { 
            int64_t l_1254 = 0x48F4D4F19E25F30BLL;
            union U2 *l_1258 = (void*)0;
            int32_t l_1307 = 1L;
            int32_t l_1308 = 0x9D1D6EACL;
            uint16_t l_1309 = 65535UL;
            int64_t **l_1331 = &g_546;
            (*g_479) = (void*)0;
            if (p_15)
                break;
            for (g_1091.f0 = 6; (g_1091.f0 >= 0); g_1091.f0 -= 1)
            { 
                int32_t l_1252[4][2] = {{1L,(-3L)},{1L,1L},{(-3L),1L},{1L,(-3L)}};
                int32_t l_1253 = 0L;
                uint8_t l_1255 = 0x43L;
                union U2 *l_1259 = &g_234[2][0];
                int i, j;
                for (g_208.f4 = 0; (g_208.f4 <= 2); g_208.f4 += 1)
                { 
                    int i, j;
                    g_863[g_208.f4] = g_563[(g_208.f4 + 3)][g_381.f1];
                }
                if (p_17)
                    continue;
                for (g_144 = 0; (g_144 <= 2); g_144 += 1)
                { 
                    int i, j, k;
                    ++l_1255;
                    l_1259 = l_1258;
                    if (g_824[g_144][(g_144 + 1)][g_144])
                        break;
                    l_1253 = g_1260[0];
                }
            }
            for (g_122.f1 = 6; (g_122.f1 >= 2); g_122.f1 -= 1)
            { 
                int32_t l_1292[1][5] = {{0x946F842DL,0x946F842DL,0x946F842DL,0x946F842DL,0x946F842DL}};
                int i, j;
                (*l_1245) ^= (safe_rshift_func_uint8_t_u_s((safe_add_func_uint64_t_u_u(g_563[g_122.f1][g_381.f1], 5UL)), 2));
                for (g_208.f2 = 0; (g_208.f2 <= 3); g_208.f2 += 1)
                { 
                    uint8_t *l_1293[1][4] = {{(void*)0,(void*)0,(void*)0,(void*)0}};
                    int32_t l_1306[7][5] = {{0xCCCFC6F9L,(-1L),1L,0x76445566L,0x76445566L},{1L,(-1L),1L,(-1L),0x76445566L},{0xCCCFC6F9L,0x194C938BL,1L,0x76445566L,(-1L)},{0xCCCFC6F9L,(-1L),1L,0x76445566L,0x76445566L},{1L,(-1L),1L,(-1L),0x76445566L},{0xCCCFC6F9L,0x194C938BL,1L,0x76445566L,(-1L)},{0xCCCFC6F9L,(-1L),1L,0x76445566L,0x76445566L}};
                    int i, j, k;
                    (*l_1247) = (((*l_1243) ^= (safe_mul_func_uint8_t_u_u(g_824[g_381.f1][g_208.f2][(g_381.f1 + 1)], (g_798 = (l_1213 = ((safe_unary_minus_func_uint16_t_u((0L | (safe_mul_func_uint8_t_u_u((p_16 && (safe_mod_func_int64_t_s_s((1L || ((g_455 = (safe_sub_func_int64_t_s_s((safe_sub_func_uint8_t_u_u((safe_sub_func_uint64_t_u_u((safe_add_func_int16_t_s_s(((g_1051 != (void*)0) > (((safe_lshift_func_int16_t_s_s((~(safe_add_func_int32_t_s_s((safe_add_func_uint64_t_u_u((((safe_unary_minus_func_int8_t_s((safe_div_func_uint8_t_u_u((safe_lshift_func_int16_t_s_s(((p_15 & p_16) , l_1292[0][4]), g_122.f0)), (*g_91))))) > g_272) , 0UL), 0x13B9461F0FEC40FELL)), 0x4B287F20L))), 14)) , 3L) != 0xB2FC4CD4C719C1C7LL)), (-1L))), p_15)), 255UL)), p_16))) ^ p_17)), p_17))), (-10L)))))) != 4UL)))))) , 0xF68A32E6L);
                    l_1306[1][2] |= (((**g_1136) , 0xBE51L) != ((((safe_mod_func_uint8_t_u_u(((65526UL ^ (+p_15)) & ((safe_div_func_uint32_t_u_u(((safe_div_func_int8_t_s_s((((((&g_1095[0][0][4] == (void*)0) == (safe_mod_func_uint8_t_u_u((((safe_add_func_uint32_t_u_u(l_1214[2], p_16)) == p_15) != p_15), p_17))) >= (-8L)) & 4294967295UL) < 0x58L), l_1305)) , (*g_1137)), p_17)) != (-5L))), l_1292[0][1])) || p_15) < p_15) ^ 255UL));
                    return (*g_546);
                }
                l_1309++;
                l_1312 = l_1312;
                for (g_1018.f0 = 0; (g_1018.f0 <= 0); g_1018.f0 += 1)
                { 
                    union U0 **l_1313[3];
                    int16_t *l_1318 = (void*)0;
                    int16_t *l_1319 = &g_269;
                    uint8_t *l_1325 = &g_272;
                    int32_t l_1326 = 0x433E09D9L;
                    int64_t **l_1329 = (void*)0;
                    int64_t ***l_1330[3][6][5] = {{{&l_1329,&l_1329,&l_1329,&l_1329,&l_1329},{&l_1329,&l_1329,&l_1329,&l_1329,&l_1329},{&l_1329,&l_1329,&l_1329,&l_1329,&l_1329},{&l_1329,&l_1329,&l_1329,&l_1329,&l_1329},{&l_1329,&l_1329,&l_1329,&l_1329,&l_1329},{&l_1329,&l_1329,&l_1329,&l_1329,&l_1329}},{{&l_1329,&l_1329,&l_1329,&l_1329,&l_1329},{&l_1329,&l_1329,&l_1329,&l_1329,&l_1329},{&l_1329,&l_1329,&l_1329,&l_1329,&l_1329},{&l_1329,&l_1329,&l_1329,&l_1329,&l_1329},{&l_1329,&l_1329,&l_1329,&l_1329,&l_1329},{&l_1329,&l_1329,&l_1329,&l_1329,&l_1329}},{{&l_1329,&l_1329,&l_1329,&l_1329,&l_1329},{&l_1329,&l_1329,&l_1329,&l_1329,&l_1329},{&l_1329,&l_1329,&l_1329,&l_1329,&l_1329},{&l_1329,&l_1329,&l_1329,&l_1329,&l_1329},{&l_1329,&l_1329,&l_1329,&l_1329,&l_1329},{&l_1329,&l_1329,&l_1329,&l_1329,&l_1329}}};
                    int i, j, k;
                    for (i = 0; i < 3; i++)
                        l_1313[i] = &g_1051;
                    l_1314 = (*g_1050);
                    (*l_1246) |= ((safe_lshift_func_int16_t_s_u(0x6FC4L, 13)) > (((0x9674L ^ ((*l_1319) ^= (-5L))) < (*g_322)) , ((safe_unary_minus_func_int8_t_s((p_15 && (safe_mod_func_uint8_t_u_u((g_798 &= ((*l_1325) &= (safe_sub_func_int64_t_s_s((*g_546), p_16)))), 0xCAL))))) > p_17)));
                    if (l_1326)
                        break;
                    (*l_1245) = ((safe_div_func_uint32_t_u_u(0UL, (*g_322))) == (l_1326 == ((l_1331 = (p_15 , (l_1209[4] , l_1329))) == (g_1332[4][0] = (void*)0))));
                    if (p_15)
                        continue;
                }
            }
        }
    }
    else
    { 
        int32_t *l_1333 = (void*)0;
        int32_t *l_1334[2][1];
        uint8_t l_1335 = 0x97L;
        int64_t l_1338 = 1L;
        int i, j;
        for (i = 0; i < 2; i++)
        {
            for (j = 0; j < 1; j++)
                l_1334[i][j] = &g_863[1];
        }
        ++l_1335;
        (*g_479) = &p_16;
        l_1339++;
    }
    if ((safe_sub_func_uint8_t_u_u((safe_sub_func_int32_t_s_s(((((void*)0 != l_1211) & ((safe_div_func_uint8_t_u_u(0x53L, l_1348[2][1])) != l_1214[2])) && (((safe_mul_func_uint16_t_u_u(((safe_add_func_uint32_t_u_u(p_15, (((*l_1356) = l_1353) != (void*)0))) != p_17), p_15)) && l_1339) || p_17)), (**g_1136))), g_260)))
    { 
        uint64_t l_1357 = 0UL;
        int64_t **l_1360 = (void*)0;
        uint32_t *l_1362 = (void*)0;
        uint32_t *l_1363 = &g_170;
        int32_t *l_1368 = &g_863[0];
        --l_1357;
        (*l_1368) = ((*g_322) = ((l_1360 == &g_546) ^ (((!((l_1357 , p_17) & ((*l_1363) &= l_1357))) || (safe_div_func_uint8_t_u_u(((*g_821) , (safe_rshift_func_int16_t_s_s((p_15 || l_1214[6]), 13))), g_659[1]))) == 0xDC417185L)));
        return p_15;
    }
    else
    { 
        uint32_t l_1379 = 4294967295UL;
        (*g_1381) = ((safe_mod_func_uint64_t_u_u(0x207BB8BCB678157CLL, (g_1371 , (safe_sub_func_uint64_t_u_u(((((l_1339 | (safe_lshift_func_int16_t_s_s((g_1376 , ((safe_sub_func_uint16_t_u_u(6UL, 0xEB49L)) < ((((l_1305 | p_17) < p_15) , (void*)0) != &p_16))), 12))) == l_1379) < l_1209[6]) >= p_17), 0xF0651B6676CBBEDALL))))) ^ (*g_1137));
    }
    return p_15;
}



static int32_t  func_19(int32_t  p_20)
{ 
    return g_8[0][3][4];
}



static const uint64_t  func_21(int8_t  p_22)
{ 
    int32_t *l_43[4];
    int32_t **l_291[2][2][3] = {{{&l_43[2],&l_43[2],&l_43[2]},{&l_43[2],&l_43[2],&l_43[2]}},{{&l_43[2],&l_43[2],&l_43[2]},{&l_43[2],&l_43[2],&l_43[2]}}};
    uint16_t l_293 = 65535UL;
    int16_t l_294 = 0L;
    uint16_t *l_632 = &g_633;
    int8_t l_655[4][5][7] = {{{1L,5L,0x3EL,(-1L),5L,(-1L),(-1L)},{1L,0x9DL,(-1L),0x9DL,1L,0xBFL,1L},{0L,0xE2L,9L,0x5DL,0L,(-9L),0x06L},{4L,0xF7L,0L,(-1L),(-1L),0L,0xF7L},{0L,0x5DL,0xE2L,1L,5L,0x3EL,(-1L)}},{{1L,(-3L),0L,(-1L),4L,(-1L),4L},{1L,0L,0L,1L,(-1L),(-1L),0x5DL},{(-1L),0L,(-3L),1L,0L,0x4DL,0xBFL},{0x5DL,(-1L),9L,1L,9L,(-1L),0x5DL},{4L,1L,(-8L),0xBFL,(-1L),1L,0L}},{{0L,0x06L,0x81L,9L,0x3EL,0x3EL,9L},{(-8L),0xF7L,(-8L),0L,0x4DL,0x9DL,1L},{(-1L),(-1L),9L,0x06L,5L,0L,0L},{0x9DL,4L,(-3L),(-3L),4L,0x9DL,0x8FL},{0L,9L,5L,9L,0x81L,0x3EL,0xE2L}},{{4L,0x9DL,(-1L),1L,0xBFL,1L,(-1L)},{9L,9L,0L,5L,9L,(-1L),(-9L)},{0x8FL,4L,0L,(-1L),(-1L),0x4DL,0x4DL},{9L,(-1L),0x5DL,(-1L),9L,9L,0L},{0L,0xF7L,4L,1L,0xBFL,1L,0x9DL}}};
    union U1 *l_689 = &g_213;
    uint32_t l_693[2];
    uint8_t l_740 = 0x9FL;
    uint64_t l_748 = 2UL;
    union U2 *l_760 = &g_577;
    int16_t l_769 = 9L;
    union U3 *l_801 = &g_545;
    int8_t l_890 = 0xBAL;
    uint8_t l_892[3];
    union U3 * const **l_960 = (void*)0;
    union U3 * const ***l_959 = &l_960;
    union U2 ***l_1058 = &g_882;
    uint64_t **l_1066[6] = {&g_1064[5],&g_1064[5],&g_1064[5],&g_1064[5],&g_1064[5],&g_1064[5]};
    int32_t l_1107 = 0x459D4981L;
    uint32_t *l_1135 = &g_66;
    uint32_t **l_1134[5] = {&l_1135,&l_1135,&l_1135,&l_1135,&l_1135};
    uint8_t l_1151 = 5UL;
    uint16_t l_1207 = 0xC785L;
    int i, j, k;
    for (i = 0; i < 4; i++)
        l_43[i] = &g_44;
    for (i = 0; i < 2; i++)
        l_693[i] = 0x22F84A9AL;
    for (i = 0; i < 3; i++)
        l_892[i] = 255UL;
    if ((((safe_div_func_int8_t_s_s(p_22, (safe_lshift_func_uint16_t_u_u((safe_sub_func_uint64_t_u_u((safe_sub_func_uint16_t_u_u((safe_add_func_int16_t_s_s((~func_19((g_634 ^= func_19((g_8[0][3][4] && ((*l_632) &= func_34(p_22, (func_37(p_22, func_19((((g_44 = g_8[0][3][4]) < ((safe_rshift_func_uint16_t_u_s(((((((safe_sub_func_uint8_t_u_u(((g_292 = func_49(l_43[2], p_22, p_22, g_54)) == (void*)0), g_260)) || 0x0BCB55B01241E3A8LL) && 1L) <= p_22) > p_22) , g_260), 2)) > 9L)) == p_22)), g_8[0][3][4], l_293, l_294) == (-1L))))))))), p_22)), p_22)), p_22)), 3)))) < 0xEB6BL) > 8L))
    { 
        int32_t l_639 = 0L;
        int32_t l_649 = 0x26079EBAL;
        int32_t l_651 = 5L;
        int32_t l_656 = 0L;
        int32_t l_657 = 0xAC728E87L;
        uint16_t * const l_702 = &g_242;
        int32_t *l_722 = (void*)0;
        uint8_t *l_736 = &g_272;
        int64_t * const l_738 = &g_401.f0;
        uint32_t l_739 = 5UL;
        uint64_t *l_749[5];
        int i;
        for (i = 0; i < 5; i++)
            l_749[i] = &g_72[5][2][0];
        for (g_208.f4 = 16; (g_208.f4 != 31); g_208.f4++)
        { 
            int16_t l_642 = 1L;
            uint64_t *l_643 = &g_72[4][3][1];
            int32_t l_647 = 0xDD36BD16L;
            int32_t l_648 = 0xAA523BDCL;
            int32_t l_650 = 3L;
            int32_t l_652 = 0x8BE7FA1EL;
            int32_t l_653[6] = {0x9A4990B9L,0x9A4990B9L,0L,0x9A4990B9L,0x9A4990B9L,0L};
            uint32_t l_690 = 0x3E5543A2L;
            uint8_t l_765 = 0xB6L;
            int i;
            if ((safe_div_func_uint32_t_u_u(((l_639 == ((*l_643) &= ((5L >= (~(g_641 , 0x4481L))) || l_642))) == ((safe_unary_minus_func_uint16_t_u((safe_sub_func_int32_t_s_s((l_647 &= p_22), g_577.f0)))) < 0x5AF2L)), g_208.f0)))
            { 
                int32_t l_654 = 0xB9214F55L;
                ++g_659[3];
                return p_22;
            }
            else
            { 
                uint32_t l_677 = 0xA90F779EL;
                uint32_t l_718 = 0xC967D7DCL;
                for (l_648 = 0; (l_648 == (-20)); --l_648)
                { 
                    uint32_t l_680 = 8UL;
                    l_649 = ((*g_322) = ((safe_add_func_uint8_t_u_u((safe_mul_func_int8_t_s_s(((((safe_mul_func_int8_t_s_s((safe_rshift_func_uint8_t_u_s(((g_263 = (safe_mod_func_uint8_t_u_u((((g_674 , (safe_mul_func_int8_t_s_s(l_677, (safe_add_func_int8_t_s_s(l_680, (((*l_643) = (safe_mod_func_uint64_t_u_u(0xEFB6DCFB0D52E298LL, l_652))) != (safe_rshift_func_uint16_t_u_s((safe_mul_func_int16_t_s_s((safe_add_func_int64_t_s_s((l_689 != (void*)0), l_680)), g_541)), 11)))))))) | g_242) , g_658), l_677))) != p_22), 1)), 0x61L)) ^ p_22) , p_22) < 0x560A5433L), 0x51L)), l_690)) , p_22));
                    return p_22;
                }
                for (l_648 = 0; (l_648 <= 18); l_648 = safe_add_func_int8_t_s_s(l_648, 7))
                { 
                    int32_t *l_701[7] = {(void*)0,(void*)0,(void*)0,(void*)0,(void*)0,(void*)0,(void*)0};
                    uint16_t *l_703 = &g_633;
                    int i;
                    l_693[1]--;
                    if (l_653[4])
                        break;
                    g_535 &= ((safe_mul_func_uint8_t_u_u((~(safe_div_func_int64_t_s_s((((l_653[1] &= ((*g_322) = p_22)) , (void*)0) != ((g_256.f0 ^ ((void*)0 != l_701[0])) , &g_118)), ((l_702 == l_703) || g_441[3][5][1])))), p_22)) , p_22);
                }
                (*g_322) = (safe_div_func_uint8_t_u_u(((((safe_rshift_func_uint16_t_u_u((safe_rshift_func_int8_t_s_u((((p_22 || ((void*)0 == &p_22)) || ((safe_sub_func_int8_t_s_s(p_22, g_505.f0)) > ((safe_mod_func_int32_t_s_s(((((safe_mul_func_uint16_t_u_u((((safe_rshift_func_uint16_t_u_s(((p_22 , l_718) && p_22), 3)) >= 4294967288UL) == p_22), g_72[6][4][2])) == 0xA023DE24C578060DLL) , g_401.f2) < p_22), p_22)) >= g_535))) , p_22), p_22)), p_22)) , 65531UL) ^ l_649) <= l_652), p_22));
            }
            for (g_122.f1 = (-13); (g_122.f1 <= 15); g_122.f1 = safe_add_func_int64_t_s_s(g_122.f1, 7))
            { 
                int32_t *l_721 = &l_653[2];
                int16_t *l_725 = &g_455;
                int64_t *l_745 = &g_208.f2;
                union U2 **l_761 = &g_345;
                l_722 = l_721;
                if (l_690)
                    break;
                l_650 ^= (((safe_sub_func_uint64_t_u_u(((*l_643) = (((*l_725) = (-4L)) | ((safe_mod_func_uint64_t_u_u(p_22, (-10L))) && (safe_div_func_uint64_t_u_u((safe_add_func_int64_t_s_s((*g_546), p_22)), (safe_mod_func_int16_t_s_s((((((safe_rshift_func_uint8_t_u_s((((((g_100[2] , l_736) != &g_144) , (*l_721)) != (*l_721)) | p_22), 0)) , g_737) , &g_262) != l_738) || 0x6C09182BD3A5BDFELL), l_739))))))), l_740)) != 1UL) , 0L);
                if (((-10L) != ((safe_sub_func_int32_t_s_s((safe_sub_func_uint16_t_u_u((l_745 == l_745), p_22)), (g_746 , g_226))) ^ 1UL)))
                { 
                    int32_t l_747[4][3][2] = {{{(-4L),(-4L)},{(-10L),0x3EE9815DL},{0xB2C30C91L,0x8CC19C0AL}},{{0L,(-10L)},{(-2L),0L},{(-1L),7L}},{{(-1L),0L},{(-2L),(-10L)},{0L,0x8CC19C0AL}},{{0xB2C30C91L,0x3EE9815DL},{(-10L),(-4L)},{(-4L),(-4L)}}};
                    int i, j, k;
                    (*g_479) = &l_652;
                    (*g_322) = ((*l_722) = (l_650 != (l_747[0][1][0] > l_748)));
                }
                else
                { 
                    uint64_t **l_750 = (void*)0;
                    uint64_t **l_751 = &l_749[0];
                    (*l_721) &= p_22;
                    (*l_721) &= p_22;
                    (*l_721) |= ((((*l_702) &= ((*l_632) = p_22)) , ((*l_751) = l_749[0])) == &g_472);
                    (*l_721) = ((-10L) && l_650);
                }
                (*l_722) = ((safe_sub_func_int32_t_s_s((safe_mod_func_int64_t_s_s((safe_lshift_func_uint8_t_u_u((((*g_91) = ((g_272++) && ((((*l_761) = l_760) == (void*)0) , (safe_rshift_func_uint16_t_u_u(0x2C38L, 15))))) && (g_764 , ((l_765 && p_22) == (safe_mod_func_uint16_t_u_u((g_768[3][3] , 0UL), 0x4472L))))), l_769)), 4UL)), (*l_721))) != p_22);
            }
            return l_653[1];
        }
        (*g_479) = (g_256.f0 , &l_657);
    }
    else
    { 
        return p_22;
    }
    for (g_56 = 0; (g_56 != 40); g_56 = safe_add_func_int32_t_s_s(g_56, 8))
    { 
        int8_t **l_783 = &g_91;
        int32_t l_793 = 1L;
        int32_t l_795 = 0x2C6B126AL;
        int32_t l_796[2][5][4] = {{{0xE5A342F4L,0xE5A342F4L,0xE5A342F4L,0xE5A342F4L},{0xE5A342F4L,0xE5A342F4L,0xE5A342F4L,0xE5A342F4L},{0xE5A342F4L,0xE5A342F4L,0xE5A342F4L,0xE5A342F4L},{0xE5A342F4L,0xE5A342F4L,0xE5A342F4L,0xE5A342F4L},{0xE5A342F4L,0xE5A342F4L,0xE5A342F4L,0xE5A342F4L}},{{0xE5A342F4L,0xE5A342F4L,0xE5A342F4L,0xE5A342F4L},{0xE5A342F4L,0xE5A342F4L,0xE5A342F4L,0xE5A342F4L},{0xE5A342F4L,0xE5A342F4L,0xE5A342F4L,0xE5A342F4L},{0xE5A342F4L,0xE5A342F4L,0xE5A342F4L,0xE5A342F4L},{0xE5A342F4L,0xE5A342F4L,0xE5A342F4L,0xE5A342F4L}}};
        uint64_t *l_861[2];
        uint32_t l_864 = 4294967292UL;
        union U2 **l_880 = (void*)0;
        uint16_t * const *l_903 = &l_632;
        union U3 *l_930 = &g_148;
        const int8_t *l_934 = &g_260;
        const int8_t **l_933[1][3][4] = {{{&l_934,&l_934,&l_934,&l_934},{&l_934,&l_934,&l_934,&l_934},{&l_934,&l_934,&l_934,&l_934}}};
        int8_t *l_951 = (void*)0;
        int8_t *l_952 = &g_381.f1;
        int i, j, k;
        for (i = 0; i < 2; i++)
            l_861[i] = (void*)0;
        for (g_122.f1 = 0; (g_122.f1 <= 1); g_122.f1 += 1)
        { 
            int16_t l_780[2];
            int32_t l_792 = 0x9084B036L;
            int32_t l_794[1];
            union U3 **l_802 = &l_801;
            int8_t * const l_877 = &g_779.f1;
            int i;
            for (i = 0; i < 2; i++)
                l_780[i] = (-5L);
            for (i = 0; i < 1; i++)
                l_794[i] = (-1L);
            for (g_148.f1 = 0; (g_148.f1 <= 1); g_148.f1 += 1)
            { 
                int32_t l_781 = 3L;
                int i;
                if (g_134[(g_122.f1 + 3)])
                    break;
                for (g_269 = 0; (g_269 <= 4); g_269 += 1)
                { 
                    uint32_t *l_776 = &g_66;
                    int64_t **l_790 = &g_546;
                    int16_t l_791 = 0xA793L;
                    int i, j, k;
                }
            }
            --g_798;
            (*l_802) = l_801;
            if ((safe_div_func_int16_t_s_s((((safe_add_func_uint16_t_u_u((safe_mul_func_int8_t_s_s((safe_lshift_func_uint8_t_u_s((((&g_561[1][5][1] == (void*)0) , 246UL) , 0x19L), (safe_mul_func_uint8_t_u_u((safe_add_func_uint16_t_u_u((g_129.f0 , (!(safe_mul_func_uint16_t_u_u(g_256.f2, p_22)))), l_794[0])), 0xDBL)))), l_796[1][1][2])), g_312)) && 0x726F9B29L) || g_206.f1), (-1L))))
            { 
                return p_22;
            }
            else
            { 
                (*g_818) = &l_802;
            }
            for (g_381.f1 = 1; (g_381.f1 >= 0); g_381.f1 -= 1)
            { 
                int32_t l_839 = 0xAAF70F9FL;
                union U1 *l_842 = (void*)0;
                int32_t l_865 = 1L;
                int32_t l_866[1];
                int32_t l_868[5][2] = {{0x08115DD9L,0x08115DD9L},{0x08115DD9L,0x08115DD9L},{0x08115DD9L,0x08115DD9L},{0x08115DD9L,0x08115DD9L},{0x08115DD9L,0x08115DD9L}};
                uint8_t l_869 = 0UL;
                union U2 * const * const l_883[4][5] = {{&g_345,&l_760,&g_345,&l_760,&g_345},{&l_760,(void*)0,&g_345,&g_345,(void*)0},{&g_345,&g_345,&g_345,&g_345,&g_345},{&l_760,&g_345,&g_345,(void*)0,(void*)0}};
                union U3 *l_922 = (void*)0;
                int16_t l_927 = 0xDE75L;
                int i, j;
                for (i = 0; i < 1; i++)
                    l_866[i] = 4L;
                if ((safe_div_func_int16_t_s_s(g_824[0][2][1], ((((safe_sub_func_uint16_t_u_u(65535UL, ((*g_546) <= (((((safe_rshift_func_int8_t_s_u(((safe_sub_func_uint8_t_u_u((safe_mul_func_uint8_t_u_u(247UL, (g_134[(g_381.f1 + 2)] = 0xC0L))), ((((((((((safe_mul_func_uint16_t_u_u(p_22, (safe_add_func_uint32_t_u_u((safe_rshift_func_uint8_t_u_u(p_22, 3)), p_22)))) <= p_22) > g_234[2][1].f1) , 0UL) != 0x7C5F1A69L) > p_22) , l_839) < g_213.f0) , &g_820) == &g_820))) , p_22), p_22)) <= 0xE7F51D4DBBD2AD1DLL) , p_22) || l_795) , p_22)))) , 65529UL) , g_134[(g_381.f1 + 2)]) , p_22))))
                { 
                    int32_t *l_843 = &l_795;
                    int32_t *l_844 = &l_792;
                    uint32_t *l_853 = &g_170;
                    uint8_t *l_856 = &g_272;
                    uint32_t *l_862 = &g_66;
                    l_864 |= ((safe_mod_func_int64_t_s_s((((*l_862) = ((l_842 != ((&l_748 != (((l_843 = (void*)0) != l_844) , ((safe_mod_func_uint16_t_u_u(g_441[3][5][1], (safe_rshift_func_uint8_t_u_u((safe_lshift_func_int8_t_s_u(((**l_783) ^= (safe_add_func_uint32_t_u_u((--(*l_853)), ((((*l_856) = 0xDEL) && (safe_add_func_uint8_t_u_u((safe_mod_func_uint32_t_u_u(g_136[2][0][0].f0, 0xE8A1267CL)), g_475[0][1].f0))) != (*l_844))))), 4)), 2)))) , l_861[0]))) , (*g_402))) || 1L)) , g_863[2]), p_22)) || g_182);
                }
                else
                { 
                    int32_t l_867[1];
                    int i, j, k;
                    for (i = 0; i < 1; i++)
                        l_867[i] = 0xE27D63F6L;
                    if (l_839)
                        break;
                    l_869++;
                }
                for (g_206.f2 = 17; (g_206.f2 == (-29)); g_206.f2 = safe_sub_func_uint8_t_u_u(g_206.f2, 7))
                { 
                    uint64_t l_874 = 18446744073709551615UL;
                    l_874--;
                    if (l_794[0])
                        continue;
                }
                if (p_22)
                { 
                    union U2 ***l_881 = &l_880;
                    int32_t l_888 = 0x198EB45CL;
                    int16_t *l_889 = &g_251;
                    int32_t l_891[1][1];
                    int i, j;
                    for (i = 0; i < 1; i++)
                    {
                        for (j = 0; j < 1; j++)
                            l_891[i][j] = (-1L);
                    }
                    l_794[0] |= l_839;
                    g_863[0] &= (((void*)0 == l_877) & (safe_rshift_func_int16_t_s_u(((*l_889) |= (((((((((g_882 = ((*l_881) = l_880)) == l_883[1][4]) || (safe_lshift_func_int16_t_s_s((((safe_div_func_uint16_t_u_u(g_386.f2, p_22)) , (((g_129.f2 , p_22) ^ l_796[0][1][0]) , 0x9FA36969L)) ^ l_888), 3))) && p_22) && p_22) >= (*g_91)) == (*g_546)) , 4L) && 0x56F3L)), 12)));
                    --l_892[1];
                    l_792 ^= 0x81771AEFL;
                }
                else
                { 
                    int32_t *l_895[6] = {(void*)0,(void*)0,(void*)0,(void*)0,(void*)0,(void*)0};
                    int i;
                    (*g_479) = l_895[5];
                }
                if (((p_22 == (safe_lshift_func_uint8_t_u_u((l_795 >= ((void*)0 != &g_91)), (l_794[0] | ((*g_551) != (void*)0))))) | 0UL))
                { 
                    uint16_t * const **l_902[4][4][6] = {{{&g_900,&g_900,&g_900,&g_900,&g_900,&g_900},{(void*)0,&g_900,&g_900,(void*)0,(void*)0,(void*)0},{(void*)0,(void*)0,(void*)0,&g_900,&g_900,(void*)0},{&g_900,&g_900,&g_900,&g_900,&g_900,&g_900}},{{&g_900,(void*)0,&g_900,&g_900,(void*)0,&g_900},{&g_900,&g_900,&g_900,&g_900,&g_900,&g_900},{(void*)0,&g_900,&g_900,(void*)0,(void*)0,(void*)0},{(void*)0,(void*)0,(void*)0,&g_900,&g_900,(void*)0}},{{&g_900,&g_900,&g_900,&g_900,&g_900,&g_900},{&g_900,(void*)0,&g_900,&g_900,(void*)0,&g_900},{&g_900,&g_900,&g_900,&g_900,&g_900,&g_900},{(void*)0,&g_900,&g_900,(void*)0,(void*)0,(void*)0}},{{(void*)0,(void*)0,(void*)0,&g_900,&g_900,(void*)0},{&g_900,&g_900,&g_900,&g_900,&g_900,&g_900},{&g_900,(void*)0,&g_900,&g_900,(void*)0,&g_900},{&g_900,&g_900,&g_900,&g_900,&g_900,&g_900}}};
                    uint32_t *l_928 = &g_170;
                    int32_t l_929 = 0xF23811CFL;
                    int i, j, k;
                    l_903 = g_900;
                    l_929 = (!((safe_mod_func_uint32_t_u_u(((*l_928) = (safe_add_func_uint16_t_u_u((&g_475[0][1] != ((safe_rshift_func_uint16_t_u_u((safe_add_func_uint16_t_u_u((g_913 , (safe_div_func_int64_t_s_s((safe_div_func_int64_t_s_s((safe_lshift_func_int8_t_s_u(0xA8L, 4)), (safe_mul_func_int16_t_s_s(((((**g_819) = l_922) == l_922) <= g_380.f2), (safe_lshift_func_int8_t_s_s(((*g_91) = ((((l_794[0] |= (safe_add_func_int64_t_s_s((g_674.f0 > g_213.f0), (-4L)))) , 0xB8015D82L) < p_22) , 1L)), 3)))))), l_780[1]))), l_927)), 2)) , (void*)0)), p_22))), p_22)) >= l_929));
                    (*g_479) = &l_929;
                }
                else
                { 
                    int8_t * const *l_932 = &l_877;
                    int8_t * const **l_931 = &l_932;
                    int32_t l_938 = (-2L);
                    int32_t *l_939 = &l_868[3][0];
                    (*g_820) = ((*l_802) = l_930);
                    l_938 |= (((*l_931) = (void*)0) != (g_935 = l_933[0][1][2]));
                    l_793 ^= (l_780[1] != p_22);
                    l_939 = &l_868[1][1];
                }
            }
        }
        l_795 = (l_796[1][0][0] = (safe_rshift_func_int16_t_s_s((safe_sub_func_int32_t_s_s((safe_sub_func_uint8_t_u_u((safe_sub_func_int8_t_s_s((((void*)0 != &l_760) ^ ((!((*l_952) = ((**l_783) = (*g_91)))) <= l_864)), (safe_mul_func_uint8_t_u_u(((safe_rshift_func_uint8_t_u_u(g_386.f3, (safe_add_func_uint8_t_u_u((0UL <= (l_959 != &l_960)), 0UL)))) < g_242), 0x5DL)))), (-1L))), (-1L))), l_795)));
    }
    for (g_118 = 0; (g_118 > 43); ++g_118)
    { 
        int32_t l_965[7];
        uint32_t *l_969 = &g_170;
        uint32_t **l_968 = &l_969;
        int32_t l_1002 = 0L;
        union U3 *l_1009 = &g_148;
        union U2 *l_1012 = (void*)0;
        int32_t *l_1025 = &g_44;
        const union U0 *l_1044 = (void*)0;
        int32_t l_1067 = 0x694B85AFL;
        union U3 **** const l_1093 = &g_819;
        union U3 **** const *l_1092 = &l_1093;
        uint64_t *l_1130[4][6] = {{(void*)0,&g_56,(void*)0,(void*)0,&g_56,(void*)0},{(void*)0,&g_56,(void*)0,(void*)0,&g_56,(void*)0},{(void*)0,&g_56,(void*)0,(void*)0,&g_56,(void*)0},{(void*)0,&g_56,(void*)0,(void*)0,&g_56,(void*)0}};
        int i, j;
        for (i = 0; i < 7; i++)
            l_965[i] = (-2L);
        if ((safe_sub_func_int64_t_s_s((*g_546), (l_965[6] &= 0x0A44646694C6AD6DLL))))
        { 
            int32_t l_966[3];
            int32_t l_1004 = (-5L);
            int32_t l_1010[3];
            int16_t *l_1117 = &g_269;
            int16_t *l_1118[4][2] = {{(void*)0,(void*)0},{(void*)0,(void*)0},{(void*)0,(void*)0},{(void*)0,(void*)0}};
            int i, j;
            for (i = 0; i < 3; i++)
                l_966[i] = 0xCD86A430L;
            for (i = 0; i < 3; i++)
                l_1010[i] = 0xAF798157L;
            if (((((*g_546) < g_208.f0) , 0xBC071AE137DD82B2LL) , l_966[0]))
            { 
                int64_t l_967 = 9L;
                int32_t l_1003 = 0x9DCAAED3L;
                if (((*g_322) = l_967))
                { 
                    uint32_t ***l_970 = &l_968;
                    uint8_t *l_999 = &l_740;
                    int32_t l_1000 = 9L;
                    uint8_t *l_1001 = &l_892[1];
                    (*l_970) = l_968;
                    g_863[2] &= ((*g_322) = (((((*g_546) = ((safe_div_func_uint8_t_u_u(p_22, 2UL)) == (safe_mul_func_uint16_t_u_u(0xBCB4L, ((safe_lshift_func_uint8_t_u_s((((1UL ^ (&g_382[3][1] == (((((*g_546) >= (((safe_lshift_func_int16_t_s_s(p_22, 8)) < p_22) == l_965[5])) <= p_22) <= p_22) , &g_382[5][3]))) , p_22) && p_22), 2)) < 0xB3L))))) , l_965[6]) == p_22) <= 0xC111345EL));
                    l_1004 = ((p_22 || 65533UL) , ((safe_mul_func_uint16_t_u_u((--(*l_632)), (((-1L) ^ (safe_mod_func_uint32_t_u_u(0x81CB332AL, (l_1003 = ((*g_322) &= (l_1002 = ((+p_22) && ((*l_1001) = (safe_sub_func_uint64_t_u_u((safe_mul_func_uint8_t_u_u((~((*g_546) = (safe_mod_func_int64_t_s_s(((safe_mod_func_uint8_t_u_u(((*l_999) = 0x83L), p_22)) <= (*g_546)), 0x4605B831425C2359LL)))), l_1000)), p_22)))))))))) | (*g_91)))) < p_22));
                    (*g_479) = &l_1003;
                    if (l_965[6])
                        continue;
                }
                else
                { 
                    uint32_t l_1006 = 4294967295UL;
                    l_1006 ^= g_1005;
                    l_1010[1] = ((*g_322) |= (safe_add_func_int8_t_s_s(p_22, ((*g_820) == l_1009))));
                }
            }
            else
            { 
                union U2 *l_1011 = &g_234[2][1];
                union U2 *l_1013[2][1][3] = {{{&g_234[2][1],&g_122,&g_122}},{{&g_234[2][1],&g_122,&g_122}}};
                int32_t l_1024 = 9L;
                int16_t *l_1030[3][5][5] = {{{&l_769,&l_769,&l_294,&g_455,&g_455},{(void*)0,&l_769,&g_263,&l_769,(void*)0},{&l_769,(void*)0,&g_455,&g_455,(void*)0},{(void*)0,&g_251,&l_769,&g_251,&g_263},{&l_769,(void*)0,&l_769,&g_455,&g_251}},{{(void*)0,&l_769,&g_251,&g_263,&l_769},{&l_769,&g_455,&g_263,&l_769,&g_263},{&g_455,&g_251,&l_769,&l_769,&l_769},{&g_455,&g_251,&g_455,&g_263,&l_769},{&l_769,&g_455,&g_263,&l_769,&g_263}},{{&l_769,&l_769,(void*)0,&g_251,&g_455},{&g_455,(void*)0,&g_263,&g_263,(void*)0},{(void*)0,&g_251,&g_455,&l_294,&g_263},{&g_251,&l_294,&l_769,&l_294,&g_251},{(void*)0,&l_769,&g_263,&g_263,&g_263}}};
                int32_t l_1031 = 0L;
                int32_t l_1045 = 0x3EC64D23L;
                union U2 ***l_1056 = (void*)0;
                int8_t l_1089 = 0x91L;
                int i, j, k;
                l_1025 = (((l_1011 != (l_1013[0][0][0] = l_1012)) ^ ((*l_632) = (safe_rshift_func_uint16_t_u_u((safe_lshift_func_uint16_t_u_u(((g_1018 , (void*)0) != (void*)0), (((*l_969) = (((safe_lshift_func_uint8_t_u_u((~((safe_lshift_func_int16_t_s_s((((((g_72[4][3][1] <= g_72[4][2][0]) || l_1024) | (*g_546)) < l_966[0]) < l_1010[1]), 13)) == (*g_546))), l_965[6])) , p_22) != g_779.f0)) & g_256.f0))), 12)))) , &l_1010[0]);
                if ((safe_sub_func_int8_t_s_s((((((*l_969) = p_22) ^ (((*g_546) && ((((safe_sub_func_uint64_t_u_u((((l_1024 = 0xF51CL) ^ l_1031) > (l_1004 | ((~(safe_sub_func_int16_t_s_s(((safe_rshift_func_uint8_t_u_u((l_1045 = (((safe_mul_func_int8_t_s_s((((~(0L || (((*g_546) = (safe_rshift_func_uint8_t_u_s((&g_674 != l_1044), 4))) && 1L))) >= l_966[1]) >= g_768[3][3].f2), 0x5FL)) & 2UL) , 0x47L)), g_381.f0)) == l_1031), 1L))) <= g_779.f0))), g_674.f0)) && p_22) && l_1031) < p_22)) || 0L)) , p_22) && 0x9EL), p_22)))
                { 
                    return g_148.f2;
                }
                else
                { 
                    uint16_t l_1046 = 0x6055L;
                    union U0 **l_1049 = (void*)0;
                    l_1046++;
                    (*g_1050) = &g_256;
                    (*l_1025) = ((*l_1025) & p_22);
                    if (l_1031)
                        break;
                }
                if ((&g_819 == &g_819))
                { 
                    union U2 ****l_1057 = (void*)0;
                    l_1045 |= (((safe_div_func_int64_t_s_s((safe_sub_func_uint32_t_u_u((((*l_1009) , (l_1058 = l_1056)) == l_1056), 0xB2CFA89CL)), 0x79BD0990BF20E146LL)) , g_1059) , ((((safe_add_func_uint8_t_u_u(g_424.f2, (*l_1025))) | 0x7A0B84F8L) == g_208.f0) != 65527UL));
                    (*g_322) = (!7UL);
                }
                else
                { 
                    uint64_t ***l_1065 = &g_1063;
                    uint8_t l_1068 = 255UL;
                    int32_t l_1090 = 1L;
                    (*l_1025) = ((((*l_1065) = g_1063) != l_1066[3]) && l_1067);
                    if (l_1068)
                        continue;
                    l_1002 &= (p_22 | (0UL == (((!((((void*)0 != g_1070[3]) , (((safe_div_func_uint32_t_u_u(0x9957D591L, (safe_sub_func_int64_t_s_s((safe_lshift_func_int16_t_s_u((safe_mod_func_uint64_t_u_u((safe_lshift_func_uint16_t_u_u((((((safe_rshift_func_int8_t_s_s((safe_mul_func_uint8_t_u_u((!(*l_1025)), ((((p_22 <= l_1031) , 0xC9L) > 0L) , 8L))), l_1089)) & 18446744073709551613UL) && p_22) | g_134[0]) & (*g_546)), l_1031)), p_22)), p_22)), l_1090)))) & g_269) , 0x281B1CA0L)) , 0x6A5FL)) >= (*g_322)) <= g_256.f2)));
                    (*g_479) = &l_1002;
                }
                g_1094 = (((*l_1009) , g_1091) , l_1092);
            }
            for (g_256.f0 = 0; (g_256.f0 < (-3)); g_256.f0 = safe_sub_func_int8_t_s_s(g_256.f0, 3))
            { 
                uint8_t *l_1106 = &g_798;
                int32_t l_1108 = 0xA1C75D2AL;
                if ((l_1108 |= ((safe_lshift_func_uint16_t_u_u((p_22 , (safe_mod_func_uint32_t_u_u((safe_rshift_func_uint8_t_u_s(g_261, ((p_22 && p_22) ^ (l_1010[1] && (safe_sub_func_int8_t_s_s(0xC7L, ((*l_1106) = (((*g_546) |= (g_208.f4 && 65535UL)) != p_22)))))))), 0x8D998503L))), 15)) | l_1107)))
                { 
                    (*l_1025) = (p_22 || 0x66A0L);
                    return l_1004;
                }
                else
                { 
                    return p_22;
                }
            }
            if ((((((safe_rshift_func_int8_t_s_u((*g_91), 0)) && ((*l_1025) = ((*l_1025) <= ((safe_add_func_int32_t_s_s((safe_add_func_int16_t_s_s((safe_lshift_func_int16_t_s_s(g_380.f2, 3)), p_22)), (((*l_1117) = 0x24EEL) , ((((((((void*)0 != g_1051) | g_272) <= p_22) | 6L) , (void*)0) != &g_455) == (-4L))))) , 0xEF9ECCE292F91820LL)))) , p_22) ^ (*g_91)) , 4L))
            { 
                uint32_t l_1131[6][4][7] = {{{0UL,4UL,4294967295UL,4294967288UL,9UL,0UL,0xADF979ABL},{0UL,4294967295UL,0UL,0xAD3E6433L,4294967293UL,0x50F2B722L,1UL},{4294967292UL,5UL,0x7FCEE06EL,3UL,0x366F0E74L,1UL,0x4A40B943L},{0x5D339030L,4294967295UL,0x15D2B5B2L,4294967293UL,1UL,4294967293UL,0UL}},{{0x41B4A7C2L,0x269CFA7CL,0UL,0x08978C23L,4294967288UL,0UL,0x5D339030L},{0x08978C23L,0UL,0UL,0x4FDDE03EL,0x0C4B123FL,0x1FAD1183L,0x94D73C75L},{1UL,0xDF80C1DBL,0x15D2B5B2L,4UL,1UL,4294967292UL,1UL},{0x1FAD1183L,1UL,0x7FCEE06EL,0x4A40B943L,0xDF80C1DBL,0UL,0UL}},{{0x09852A3DL,5UL,0UL,5UL,0x09852A3DL,0x4A89BC80L,0xB0B5AAE4L},{4294967288UL,0x08978C23L,4294967295UL,0x41B4A7C2L,4294967288UL,1UL,7UL},{4294967293UL,1UL,0x94D73C75L,7UL,0x7F7C93CBL,1UL,0x03B87BE2L},{4294967288UL,0x41B4A7C2L,0x2F29BFFDL,0x269CFA7CL,0x4FDDE03EL,0x09852A3DL,0x6DA76E3CL}},{{0x09852A3DL,0UL,0x03CF06CEL,0UL,4294967295UL,0x94D73C75L,0xD20798FCL},{0x1FAD1183L,0x2CC4A4F6L,4294967295UL,1UL,0x8F98E3FAL,0x4FDDE03EL,0UL},{1UL,0xC1E796D3L,4294967293UL,0x03CF06CEL,1UL,0x03B87BE2L,0x4FDDE03EL},{0x08978C23L,0x1FAD1183L,0x366F0E74L,5UL,7UL,0x03B87BE2L,0x41B4A7C2L}},{{0x41B4A7C2L,0xD20798FCL,0UL,0x09852A3DL,1UL,0x4FDDE03EL,0x00432DC0L},{0x5D339030L,0x7F7C93CBL,4294967293UL,9UL,0x50F2B722L,0x94D73C75L,0UL},{4294967292UL,0x50F2B722L,0x09852A3DL,0x03B87BE2L,0x03B87BE2L,0x09852A3DL,0x50F2B722L},{0UL,0xD68655B1L,0x1FAD1183L,0x70877E9AL,0UL,0xD20798FCL,0x2CC4A4F6L}},{{0x09852A3DL,0UL,0x70877E9AL,4UL,0x5D339030L,1UL,0x4A89BC80L},{0x08978C23L,4294967295UL,0x94D73C75L,0x70877E9AL,4294967295UL,0x4A40B943L,7UL},{0UL,0x4A89BC80L,0x0C4B123FL,4294967295UL,4294967292UL,0x08978C23L,0x94D73C75L},{4294967293UL,0x50F2B722L,1UL,0x7FCEE06EL,4UL,0UL,0UL}}};
                uint8_t * const l_1139 = &l_892[1];
                uint8_t * const *l_1138 = &l_1139;
                int i, j, k;
                for (g_577.f3 = 0; (g_577.f3 > 57); g_577.f3++)
                { 
                    uint64_t l_1125 = 4UL;
                    int32_t l_1132 = 0L;
                    uint8_t *l_1133 = &g_272;
                    uint8_t * const **l_1140 = &l_1138;
                    l_1132 &= (safe_add_func_uint32_t_u_u(((safe_sub_func_uint16_t_u_u(l_1125, ((((((p_22 < (safe_rshift_func_uint16_t_u_s((((*g_546) = ((*l_1025) , ((p_22 ^ ((void*)0 != l_1130[2][0])) ^ ((((*l_632) = (&l_1010[1] == &l_1010[1])) , g_537[0][0]) & 0xFAL)))) != l_1131[0][1][4]), g_122.f1))) && p_22) & 18446744073709551611UL) == 0UL) < 0L) || (*l_1025)))) < p_22), 0xB03E3AD4L));
                    (*g_322) = ((-2L) > (((((*l_1133) = 0xE9L) , l_1134[4]) != g_1136) , ((*l_632) = p_22)));
                    (*l_1140) = l_1138;
                }
                return p_22;
            }
            else
            { 
                return p_22;
            }
        }
        else
        { 
            int32_t l_1142 = 0L;
            int32_t l_1146 = 1L;
            int32_t l_1148 = 0x778C0B51L;
            int32_t l_1149[3];
            int32_t *l_1154[4] = {&l_1146,&l_1146,&l_1146,&l_1146};
            int16_t *l_1173 = &g_251;
            int i;
            for (i = 0; i < 3; i++)
                l_1149[i] = 0xD252D763L;
            for (g_634 = 4; (g_634 >= 0); g_634 -= 1)
            { 
                uint64_t l_1141 = 18446744073709551609UL;
                int32_t l_1143 = 2L;
                int32_t l_1144 = 6L;
                int32_t l_1145 = 1L;
                for (g_170 = 0; (g_170 <= 4); g_170 += 1)
                { 
                    int64_t l_1147[6][7] = {{0x440485C123657145LL,0L,(-10L),9L,0L,0xC0DC035C8D2373E2LL,0L},{4L,6L,0x719E0A6CF6CC39FELL,1L,0xB64876855B29FBFBLL,0x7B7A0FBE40DA82B1LL,0xB64876855B29FBFBLL},{9L,0xB64876855B29FBFBLL,0xB64876855B29FBFBLL,9L,0xC5181B09E90EBB5DLL,0L,1L},{0L,0xB64876855B29FBFBLL,4L,0x7B7A0FBE40DA82B1LL,0x440485C123657145LL,0xC5181B09E90EBB5DLL,(-1L)},{1L,6L,0L,0L,0L,6L,1L},{0L,0L,6L,(-1L),0L,2L,0xB64876855B29FBFBLL}};
                    int32_t l_1150 = 0xC8047CBDL;
                    const union U1 *l_1155 = &g_136[1][0][0];
                    const union U1 **l_1156 = &l_1155;
                    int i, j;
                    l_1141 = ((*l_1025) = 1L);
                    l_1151++;
                    l_1154[0] = &l_1143;
                    (*l_1156) = l_1155;
                }
                if ((*l_1025))
                    continue;
            }
            l_1002 |= (+(safe_add_func_uint32_t_u_u(((*l_1025) , ((((0x86L || (safe_mod_func_int64_t_s_s((safe_mul_func_uint16_t_u_u((*l_1025), ((*l_1173) = (((safe_mul_func_int8_t_s_s(((safe_sub_func_int16_t_s_s(((((safe_sub_func_int32_t_s_s(((safe_div_func_int8_t_s_s((*g_91), (~0xBF4ABFE61DE88C15LL))) >= p_22), (*g_322))) & 255UL) & (*l_1025)) , p_22), p_22)) < g_118), 0x23L)) ^ 1L) && p_22)))), p_22))) , p_22) != p_22) , (**g_1136))), (-1L))));
        }
        if (((*l_1025) = (*l_1025)))
        { 
            int32_t *l_1174 = (void*)0;
            (*l_1025) = p_22;
            (*g_479) = l_1174;
        }
        else
        { 
            int64_t l_1196 = (-1L);
            uint64_t *l_1197 = &g_208.f4;
            uint8_t *l_1198 = (void*)0;
            uint8_t *l_1199 = &l_1151;
            for (g_144 = 0; (g_144 > 17); ++g_144)
            { 
                const int8_t l_1177 = 1L;
                return l_1177;
            }
            (*l_1025) = (g_863[2] = (safe_mod_func_int8_t_s_s(0x13L, ((*l_1199) &= ((**g_1050) , (((safe_mod_func_uint32_t_u_u((safe_add_func_int8_t_s_s((p_22 = (safe_rshift_func_uint8_t_u_s(((~((((safe_unary_minus_func_int16_t_s((safe_rshift_func_uint8_t_u_s(((safe_rshift_func_int16_t_s_u((safe_div_func_int32_t_s_s(p_22, ((*g_322) = p_22))), 15)) & (((safe_sub_func_int16_t_s_s((((8UL <= l_1196) < ((((**l_968) = ((p_22 >= g_80) < (-1L))) & p_22) | l_1196)) ^ l_1196), (-2L))) && (*l_1025)) ^ g_674.f0)), p_22)))) <= p_22) > l_1196) == 0x99B4BD46FFC7F663LL)) ^ 255UL), p_22))), g_797)), 0x9B3427B2L)) , (void*)0) != l_1197))))));
        }
        (*l_1025) = (((*l_632) &= p_22) || ((p_22 ^ (safe_sub_func_uint32_t_u_u(((safe_lshift_func_uint8_t_u_u(((~(((--(*l_632)) || p_22) == 0x962CL)) > ((*l_689) , (g_563[6][0] | (*l_1025)))), (*l_1025))) < l_1207), p_22))) , (*l_1025)));
    }
    return p_22;
}



static uint16_t  func_34(uint8_t  p_35, int8_t  p_36)
{ 
    int32_t l_319 = 0xEB2B36C2L;
    int8_t l_320 = 0L;
    union U0 *l_400 = &g_401;
    int32_t l_434 = 0x1A0B109EL;
    int32_t l_438 = 1L;
    int32_t l_470[3][4][1] = {{{0x0A3EB4F7L},{0xE01E494CL},{0x0A3EB4F7L},{0xE01E494CL}},{{0x0A3EB4F7L},{0xE01E494CL},{0x0A3EB4F7L},{0xE01E494CL}},{{0x0A3EB4F7L},{0xE01E494CL},{0x0A3EB4F7L},{0xE01E494CL}}};
    int8_t l_500 = (-8L);
    int32_t **l_523[2][1];
    int16_t *l_524 = &g_251;
    int16_t l_528 = 0L;
    union U2 *l_576 = &g_577;
    int32_t *l_600[6][6][1] = {{{&g_44},{&l_434},{&l_434},{&l_434},{&g_44},{&l_434}},{{&l_434},{&l_434},{&g_44},{&l_434},{&l_434},{&l_434}},{{&g_44},{&l_434},{&l_434},{&l_434},{&g_44},{&l_434}},{{&l_434},{&l_434},{&g_44},{&l_434},{&l_434},{&l_434}},{{&g_44},{&l_434},{&l_434},{&l_434},{&g_44},{&l_434}},{{&l_434},{&l_434},{&g_44},{&l_434},{&l_434},{&l_434}}};
    int32_t *l_601 = &l_434;
    union U2 **l_604 = &g_345;
    int32_t l_628[1][5][6] = {{{0x42B0E42CL,0xACFA6651L,0x42B0E42CL,0xA6D80936L,0xACFA6651L,0x1B94CB40L},{0x42B0E42CL,1L,0xA6D80936L,0xA6D80936L,1L,0x42B0E42CL},{0x42B0E42CL,(-8L),0x1B94CB40L,0xA6D80936L,(-8L),0xA6D80936L},{0x42B0E42CL,0xACFA6651L,0x42B0E42CL,0xA6D80936L,0xACFA6651L,0x1B94CB40L},{0x42B0E42CL,1L,0xA6D80936L,0xA6D80936L,1L,0x42B0E42CL}}};
    uint8_t *l_629 = &g_272;
    uint8_t *l_630[5][4][1] = {{{&g_144},{&g_144},{&g_144},{&g_144}},{{&g_144},{&g_144},{&g_144},{&g_144}},{{&g_144},{&g_144},{&g_144},{&g_144}},{{&g_144},{&g_144},{&g_144},{&g_144}},{{&g_144},{&g_144},{&g_144},{&g_144}}};
    uint8_t l_631 = 0xDCL;
    int i, j, k;
    for (i = 0; i < 2; i++)
    {
        for (j = 0; j < 1; j++)
            l_523[i][j] = &g_292;
    }
lbl_346:
    for (p_36 = 7; (p_36 != (-9)); p_36 = safe_sub_func_int32_t_s_s(p_36, 8))
    { 
        int32_t *l_336 = &g_271;
        union U2 *l_343 = &g_234[0][0];
        union U2 **l_344 = (void*)0;
        for (g_129.f0 = 0; (g_129.f0 != 14); ++g_129.f0)
        { 
            uint32_t l_331 = 0xF493AA1AL;
            l_320 = l_319;
            for (g_122.f1 = 0; (g_122.f1 <= 2); g_122.f1 += 1)
            { 
                int32_t *l_321 = &g_44;
                int i, j, k;
                for (g_206.f4 = 0; (g_206.f4 <= 2); g_206.f4 += 1)
                { 
                    int i, j, k;
                    return g_72[g_206.f4][g_122.f1][g_206.f4];
                }
                (*g_322) = ((*l_321) |= g_72[(g_122.f1 + 2)][g_122.f1][g_122.f1]);
                return p_36;
            }
            for (g_66 = 0; (g_66 <= 31); g_66 = safe_add_func_int16_t_s_s(g_66, 5))
            { 
                int32_t *l_338[2][4] = {{(void*)0,(void*)0,(void*)0,(void*)0},{(void*)0,(void*)0,(void*)0,(void*)0}};
                int32_t **l_342 = &l_338[1][1];
                int i, j;
                for (g_263 = 0; (g_263 > 29); g_263 = safe_add_func_int8_t_s_s(g_263, 5))
                { 
                    int32_t *l_327 = &g_55;
                    int32_t l_328 = 9L;
                    int32_t *l_329 = &l_319;
                    int32_t *l_330[3];
                    int i;
                    for (i = 0; i < 3; i++)
                        l_330[i] = &l_319;
                    --l_331;
                }
                for (g_242 = 0; (g_242 < 51); g_242 = safe_add_func_uint32_t_u_u(g_242, 1))
                { 
                    int32_t **l_337 = (void*)0;
                    l_338[1][1] = l_336;
                    return g_208.f1;
                }
                for (g_206.f4 = 0; (g_206.f4 > 27); g_206.f4 = safe_add_func_uint32_t_u_u(g_206.f4, 1))
                { 
                    int32_t l_341[2];
                    int i;
                    for (i = 0; i < 2; i++)
                        l_341[i] = (-6L);
                    l_341[1] ^= p_35;
                    if (g_44)
                        goto lbl_346;
                }
                (*l_342) = l_336;
                if (l_319)
                    continue;
            }
        }
        g_345 = l_343;
    }
    for (g_271 = 1; (g_271 >= 0); g_271 -= 1)
    { 
        int32_t l_349[7];
        uint32_t l_353 = 0x29FDDACFL;
        int32_t l_374 = 0x49064794L;
        int8_t *l_393 = (void*)0;
        int32_t l_449 = 1L;
        uint32_t l_454 = 0xE26FF939L;
        int32_t l_457 = (-9L);
        int32_t l_459 = 0x1273C4C2L;
        int8_t l_467[1][3];
        int32_t ***l_499 = (void*)0;
        int16_t *l_525 = &g_251;
        int32_t l_540[6];
        int64_t *l_544 = &g_401.f0;
        const union U0 *l_548 = &g_401;
        uint16_t l_567 = 0x0F03L;
        int i, j;
        for (i = 0; i < 7; i++)
            l_349[i] = 0x46315E2CL;
        for (i = 0; i < 1; i++)
        {
            for (j = 0; j < 3; j++)
                l_467[i][j] = 0xA5L;
        }
        for (i = 0; i < 6; i++)
            l_540[i] = (-2L);
        for (g_251 = 2; (g_251 >= 0); g_251 -= 1)
        { 
            int32_t *l_347 = &g_44;
            int32_t *l_348 = &l_319;
            int32_t *l_350 = &l_319;
            int32_t *l_351 = &g_44;
            int32_t *l_352[3][3][3] = {{{&g_271,&g_44,&g_55},{&g_55,&g_55,&g_271},{&g_271,&g_55,&g_271}},{{&g_55,&g_55,&g_55},{&g_271,&g_55,&g_271},{&g_55,&g_55,&g_55}},{{&g_271,&g_55,&g_271},{&g_55,&g_55,&g_55},{&g_271,&g_55,&g_271}}};
            int16_t l_403 = 0L;
            uint8_t l_442 = 0xFBL;
            union U1 *l_550 = &g_208;
            uint64_t l_566 = 0x028FD97F937F5828LL;
            int i, j, k;
            --l_353;
            for (g_118 = 0; (g_118 <= 1); g_118 += 1)
            { 
                uint16_t *l_371 = (void*)0;
                uint16_t *l_372 = (void*)0;
                uint16_t *l_373 = &g_242;
                int16_t l_379[4];
                int8_t *l_394 = &g_234[2][1].f0;
                union U0 *l_399 = (void*)0;
                int i, j, k;
                for (i = 0; i < 4; i++)
                    l_379[i] = 0x05D4L;
            }
            if (((l_403 != g_80) , ((safe_mod_func_uint16_t_u_u(((p_35 , (*l_351)) ^ ((safe_add_func_int8_t_s_s((safe_mul_func_uint8_t_u_u(p_36, l_319)), 0xB1L)) && l_319)), 1L)) , p_35)))
            { 
                uint32_t l_423 = 0x13E1AAF1L;
                uint64_t *l_425 = &g_148.f1;
                uint64_t *l_426 = &g_206.f4;
                uint64_t *l_427 = (void*)0;
                uint64_t *l_428 = &g_148.f1;
                uint64_t *l_429 = &g_136[2][0][0].f4;
                uint64_t *l_430 = (void*)0;
                uint64_t *l_431 = &g_148.f1;
                uint64_t *l_432 = &g_56;
                const int32_t l_433 = (-7L);
                int32_t l_435 = (-10L);
                int32_t l_437 = (-1L);
                int32_t l_456[4];
                union U1 *l_463[6][5][4] = {{{&g_136[1][0][1],&g_136[2][0][0],&g_136[3][0][0],&g_213},{&g_213,&g_136[2][0][0],&g_136[2][0][0],&g_213},{&g_136[1][0][1],&g_136[2][0][0],&g_136[3][0][0],&g_213},{&g_213,&g_136[2][0][0],&g_136[2][0][0],&g_213},{&g_136[1][0][1],&g_136[2][0][0],&g_136[3][0][0],&g_213}},{{&g_213,&g_136[2][0][0],&g_136[2][0][0],&g_213},{&g_136[1][0][1],&g_136[2][0][0],&g_136[3][0][0],&g_213},{&g_213,&g_136[2][0][0],&g_136[2][0][0],&g_213},{&g_136[1][0][1],&g_136[2][0][0],&g_136[3][0][0],&g_213},{&g_213,&g_136[2][0][0],&g_136[2][0][0],&g_213}},{{&g_136[1][0][1],&g_136[2][0][0],&g_136[3][0][0],&g_213},{&g_213,&g_136[2][0][0],&g_136[2][0][0],&g_213},{&g_136[1][0][1],&g_136[2][0][0],&g_136[3][0][0],&g_213},{&g_213,&g_136[2][0][0],&g_136[2][0][0],&g_213},{&g_136[1][0][1],&g_136[2][0][0],&g_136[3][0][0],&g_213}},{{&g_213,&g_136[2][0][0],&g_136[2][0][0],&g_213},{&g_136[1][0][1],&g_136[2][0][0],&g_136[3][0][0],&g_213},{&g_213,&g_136[2][0][0],&g_136[2][0][0],&g_213},{&g_136[1][0][1],&g_136[2][0][0],&g_136[3][0][0],&g_213},{&g_213,&g_136[2][0][0],&g_136[2][0][0],&g_213}},{{&g_136[1][0][1],&g_136[2][0][0],&g_136[3][0][0],&g_213},{&g_213,&g_136[2][0][0],&g_136[2][0][0],&g_213},{&g_136[1][0][1],&g_136[2][0][0],&g_136[3][0][0],&g_213},{&g_213,&g_136[2][0][0],&g_136[2][0][0],&g_213},{&g_136[1][0][1],&g_136[2][0][0],&g_136[3][0][0],&g_213}},{{&g_213,&g_136[2][0][0],&g_136[2][0][0],&g_213},{&g_136[1][0][1],&g_136[2][0][0],&g_136[3][0][0],&g_213},{&g_213,&g_136[2][0][0],&g_136[2][0][0],&g_213},{&g_136[1][0][1],&g_136[2][0][0],&g_136[3][0][0],&g_213},{&g_213,&g_136[2][0][0],&g_136[2][0][0],&g_213}}};
                int i, j, k;
                for (i = 0; i < 4; i++)
                    l_456[i] = 1L;
                (*l_350) = ((safe_add_func_uint64_t_u_u((safe_rshift_func_uint16_t_u_s(((((!(safe_div_func_uint8_t_u_u((((*l_432) &= ((((*g_91) |= ((safe_sub_func_uint32_t_u_u(p_36, (safe_rshift_func_int8_t_s_s(p_36, ((l_423 = (safe_mod_func_int32_t_s_s(p_36, p_35))) || (*l_347)))))) < ((g_424 , 2UL) , 255UL))) ^ 0x62L) != p_35)) == l_433), g_182))) >= 4294967295UL) != p_35) == 0x52F5L), 6)), 0xFD94D4FCC94A39CDLL)) , 0xC9193143L);
                for (l_319 = 2; (l_319 >= 0); l_319 -= 1)
                { 
                    int32_t l_436 = 0xDBC35AC6L;
                    int32_t l_439 = 0L;
                    int16_t *l_447 = &l_403;
                    int32_t **l_448 = &l_347;
                    int i, j, k;
                    l_442--;
                    (*l_351) = (safe_lshift_func_int16_t_s_s((-1L), ((*l_447) = g_72[(l_319 + 3)][(g_251 + 1)][g_251])));
                    (*l_448) = &l_374;
                    l_449 &= g_72[(g_271 + 1)][(g_251 + 1)][g_251];
                    (*l_351) |= ((**l_448) |= (((*l_447) = (safe_add_func_uint64_t_u_u(0x6A77335672A7677ELL, (p_36 < 1UL)))) > (((1UL | ((safe_mul_func_int8_t_s_s(1L, (l_454 < g_56))) | p_35)) && p_36) >= p_36)));
                }
                ++g_460;
                (*l_348) = ((void*)0 != l_463[5][3][0]);
            }
            else
            { 
                int8_t l_466 = 0xCCL;
                int32_t l_468 = 0x176A564BL;
                int32_t l_471 = (-1L);
                for (g_44 = 1; (g_44 >= 0); g_44 -= 1)
                { 
                    int16_t l_469 = (-1L);
                    (*l_348) = (safe_div_func_int8_t_s_s(p_35, p_35));
                    ++g_472;
                }
                if (l_449)
                    goto lbl_346;
                (*l_347) = ((p_35 , g_475[0][1]) , (p_36 , l_353));
            }
            for (g_129.f1 = 0; (g_129.f1 <= 2); g_129.f1 += 1)
            { 
                uint64_t l_497 = 0xE7EF314835B88F1BLL;
                int32_t l_506 = 0L;
                uint16_t *l_507[5] = {&g_242,&g_242,&g_242,&g_242,&g_242};
                int32_t l_529 = 0L;
                int32_t l_530[2];
                int i;
                for (i = 0; i < 2; i++)
                    l_530[i] = 1L;
                for (g_148.f1 = 0; (g_148.f1 <= 0); g_148.f1 += 1)
                { 
                    uint16_t *l_498 = &g_242;
                    int i, j, k;
                    (*l_351) &= l_467[g_148.f1][g_129.f1];
                    l_449 ^= ((safe_rshift_func_uint8_t_u_u(((l_470[1][0][0] = (g_478[4][2][4] == ((((((safe_mul_func_int16_t_s_s((safe_div_func_uint8_t_u_u(((((*l_498) = (safe_sub_func_int8_t_s_s((((safe_mod_func_uint64_t_u_u((g_72[(g_271 + 5)][(g_271 + 1)][g_129.f1] = l_467[g_148.f1][g_148.f1]), (safe_rshift_func_int16_t_s_u(((safe_mul_func_int8_t_s_s((safe_sub_func_int32_t_s_s((safe_mod_func_int16_t_s_s(l_467[g_148.f1][(g_271 + 1)], l_467[g_148.f1][g_251])), (g_441[(g_129.f1 + 1)][(g_251 + 1)][(g_271 + 1)] >= 0xB8L))), ((0x07436280L == (*l_350)) & l_497))) && 0x707F36127EAECD1BLL), 10)))) && 65530UL) & p_36), 0L))) < 0xEC4AL) != 0x03L), g_206.f0)), 4UL)) , l_374) || l_454) , 0x46L) < g_126[0].f0) , l_499))) == l_500), 2)) | 5UL);
                }
                for (g_122.f0 = 0; (g_122.f0 <= 1); g_122.f0 += 1)
                { 
                    if ((*g_322))
                        break;
                }
                if ((safe_sub_func_int8_t_s_s((p_36 = ((p_35 >= ((&g_401 != (void*)0) != 1UL)) < (g_242 = (l_506 = (((safe_rshift_func_uint16_t_u_s(l_319, (g_505 , g_381.f1))) >= l_320) > (*l_347)))))), 0xDFL)))
                { 
                    uint64_t l_508 = 0x3FA38C4A002CF860LL;
                    if (l_508)
                        break;
                    l_470[0][2][0] |= ((void*)0 != &g_345);
                }
                else
                { 
                    uint32_t *l_515 = &g_66;
                    int32_t l_518 = 2L;
                    int32_t l_526 = 0x63026887L;
                    uint16_t *l_527 = &g_242;
                    uint16_t l_531 = 0x4A80L;
                    int32_t l_536[7][6][1] = {{{(-7L)},{0x9BD9B6EDL},{(-6L)},{0x093892DEL},{0x0663DE64L},{1L}},{{0xD901D7B2L},{0L},{0xC547BACBL},{0L},{0xD901D7B2L},{1L}},{{0x0663DE64L},{0x093892DEL},{(-6L)},{0x9BD9B6EDL},{(-7L)},{(-4L)}},{{(-4L)},{(-7L)},{0x9BD9B6EDL},{(-6L)},{0x093892DEL},{0x0663DE64L}},{{1L},{0xD901D7B2L},{0L},{0xC547BACBL},{0L},{0xD901D7B2L}},{{1L},{0x0663DE64L},{0x093892DEL},{(-6L)},{0x9BD9B6EDL},{(-7L)}},{{(-4L)},{(-4L)},{(-7L)},{0x9BD9B6EDL},{(-6L)},{0x093892DEL}}};
                    int64_t l_539 = 0L;
                    int i, j, k;
                    l_374 ^= (safe_rshift_func_int16_t_s_u(((((((*l_351) & (safe_sub_func_int16_t_s_s(((l_497 != ((++(*l_515)) >= p_35)) == l_518), (l_526 &= (safe_add_func_int32_t_s_s(((*l_348) = ((((safe_mod_func_uint8_t_u_u((&l_352[0][2][2] != l_523[0][0]), p_36)) , 0xEAB7ACE2L) , l_524) != l_525)), 4294967295UL)))))) , (void*)0) != l_527) ^ 5L) <= 0UL), l_528));
                    ++l_531;
                    if (p_35)
                        goto lbl_346;
                    --g_541;
                }
            }
            for (l_449 = 1; (l_449 >= 0); l_449 -= 1)
            { 
                uint32_t l_553[5];
                int32_t l_554 = 0xB7935D3CL;
                int32_t l_555 = (-6L);
                int32_t l_556 = 0x0E664A99L;
                int32_t l_557 = (-4L);
                int32_t l_558 = 0L;
                int32_t l_559 = 0x401AC011L;
                int32_t l_562[1];
                int i;
                for (i = 0; i < 5; i++)
                    l_553[i] = 0x7D1D343AL;
                for (i = 0; i < 1; i++)
                    l_562[i] = 1L;
                if (p_36)
                { 
                    int64_t **l_547 = &g_546;
                    const union U0 **l_549[2];
                    int i;
                    for (i = 0; i < 2; i++)
                        l_549[i] = &l_548;
                    (*l_351) = (l_544 != (g_545 , ((*l_547) = g_546)));
                    l_548 = l_548;
                }
                else
                { 
                    (*g_551) = l_550;
                    return l_553[1];
                }
                for (g_538 = 0; (g_538 <= 2); g_538 += 1)
                { 
                    (*l_350) &= 0xAFBABC1CL;
                }
                ++g_563[6][0];
                (*l_351) = (g_505 , (p_36 ^ (0x49L == (((*g_546) & (0xB8L < (0x7EE1BE28A3B6B4E8LL <= (((g_312 >= 0x5057L) <= l_566) <= g_72[5][2][2])))) , 6L))));
                if ((*l_350))
                    continue;
            }
        }
        if (l_457)
            continue;
        l_540[0] = l_374;
        for (g_56 = 0; (g_56 <= 1); g_56 += 1)
        { 
            uint8_t l_570 = 0x1EL;
            int32_t l_575[3];
            int i;
            for (i = 0; i < 3; i++)
                l_575[i] = 0x12292D66L;
            --l_567;
            for (g_208.f4 = 0; (g_208.f4 <= 2); g_208.f4 += 1)
            { 
                uint64_t l_578[2][7][3] = {{{3UL,18446744073709551614UL,0x607F173E63592C05LL},{3UL,18446744073709551611UL,18446744073709551611UL},{0x607F173E63592C05LL,18446744073709551611UL,0xC0DC96CDBC2A577ALL},{1UL,3UL,0UL},{0x607F173E63592C05LL,0x607F173E63592C05LL,0UL},{3UL,1UL,0xC0DC96CDBC2A577ALL},{18446744073709551611UL,0x607F173E63592C05LL,18446744073709551611UL}},{{18446744073709551611UL,3UL,0x607F173E63592C05LL},{3UL,18446744073709551611UL,18446744073709551611UL},{0x607F173E63592C05LL,18446744073709551611UL,0xC0DC96CDBC2A577ALL},{1UL,3UL,0UL},{0x607F173E63592C05LL,0x607F173E63592C05LL,0UL},{3UL,1UL,0xC0DC96CDBC2A577ALL},{18446744073709551611UL,0x607F173E63592C05LL,18446744073709551611UL}}};
                int32_t l_599 = (-7L);
                int i, j, k;
                l_570 = 1L;
                l_578[0][0][1] |= ((((safe_mul_func_int16_t_s_s(((l_575[1] = g_560) , p_36), 65528UL)) != ((void*)0 != l_576)) | (g_144 == ((void*)0 == &l_570))) ^ p_35);
                for (g_381.f1 = 0; (g_381.f1 <= 1); g_381.f1 += 1)
                { 
                    int16_t l_597 = (-3L);
                    uint64_t *l_598 = &g_545.f1;
                    int i, j, k;
                    g_535 = (g_440 > (((void*)0 != l_544) , ((safe_sub_func_uint32_t_u_u(0x69CEC7F6L, p_36)) <= (g_148.f0 , 0xE64FL))));
                    l_599 ^= (safe_sub_func_uint8_t_u_u(((l_578[0][0][1] > ((p_35 ^ ((((*l_598) = (safe_rshift_func_int8_t_s_s(((safe_mul_func_int16_t_s_s(p_35, (-4L))) <= ((g_72[(g_271 + 5)][(g_381.f1 + 1)][(g_56 + 1)] |= (safe_mod_func_uint8_t_u_u((safe_lshift_func_uint8_t_u_s((safe_rshift_func_uint8_t_u_u(l_578[1][4][1], 2)), (safe_mod_func_uint32_t_u_u(g_380.f0, ((((safe_add_func_int64_t_s_s((*g_546), 0x2095D82C7D40CDC4LL)) , 0x55DB09391D9F90F2LL) , p_35) , l_597))))), p_36))) ^ l_578[0][0][1])), l_578[0][0][1]))) != 0x50744A4F9BC42BCBLL) , g_66)) > g_170)) || p_35), 255UL));
                    if (p_35)
                        continue;
                    (*g_479) = &l_540[4];
                }
            }
        }
    }
    l_601 = l_600[2][1][0];
    g_44 &= ((*g_322) = ((((((*g_91) < p_35) <= 0x1AL) == (&l_576 != l_604)) ^ 5L) <= ((!((safe_add_func_int16_t_s_s(((void*)0 == (*l_604)), (-1L))) , g_100[0].f1)) > p_36)));
    (*g_322) = (g_100[1] , ((safe_mod_func_int64_t_s_s((safe_add_func_int16_t_s_s(((safe_add_func_uint8_t_u_u((safe_lshift_func_uint16_t_u_u(((-1L) > (p_35 = ((safe_div_func_int16_t_s_s((safe_lshift_func_uint8_t_u_u(((*l_629) = (safe_mul_func_int8_t_s_s(((((safe_mul_func_uint8_t_u_u((((*g_322) | p_35) , ((safe_rshift_func_int8_t_s_s((-7L), 2)) & ((*l_524) = (safe_sub_func_int8_t_s_s(p_35, (*g_91)))))), l_628[0][3][0])) | 0L) >= 1L) >= p_36), 0x6EL))), 1)), 1UL)) != 8L))), 15)), p_36)) < p_36), l_631)), 0xAFAE6FB5E9BD16E0LL)) && (*g_546)));
    return g_505.f2;
}



static uint64_t  func_37(int64_t  p_38, uint32_t  p_39, uint32_t  p_40, uint64_t  p_41, int16_t  p_42)
{ 
    int32_t *l_295 = &g_55;
    int32_t *l_296 = &g_271;
    int32_t l_297 = 0x8DE327F2L;
    int32_t *l_298 = &g_44;
    int32_t *l_299 = &g_44;
    int32_t *l_300 = &g_271;
    int32_t l_301 = 0x17BBF6FEL;
    int32_t *l_302 = &g_55;
    int32_t *l_303 = (void*)0;
    int32_t *l_304 = &g_271;
    int32_t l_305[1];
    int32_t *l_306 = &l_297;
    int32_t *l_307 = &l_297;
    int32_t *l_308 = &g_271;
    int32_t *l_309 = &g_271;
    int32_t *l_310 = &l_305[0];
    int32_t *l_311[1];
    int i;
    for (i = 0; i < 1; i++)
        l_305[i] = (-5L);
    for (i = 0; i < 1; i++)
        l_311[i] = &g_271;
    g_312++;
    return p_38;
}



static int32_t * func_49(int32_t * p_50, uint8_t  p_51, int64_t  p_52, int32_t * p_53)
{ 
    uint32_t l_62 = 18446744073709551609UL;
    uint64_t *l_65 = &g_56;
    uint64_t *l_71 = &g_72[4][3][1];
    int8_t *l_79 = &g_80;
    int32_t **l_89 = &g_54;
    int8_t ** volatile l_92 = &l_79;
    int32_t l_115 = 0xB1EAD213L;
    union U2 *l_121 = &g_122;
    union U1 *l_205[4];
    int32_t l_218 = 0x68E2EF62L;
    int32_t l_220[4][1][2];
    int32_t *l_275 = &l_218;
    int32_t *l_276 = &l_220[1][0][1];
    int32_t *l_277 = &g_271;
    int32_t *l_278 = &g_271;
    int32_t *l_279 = &g_55;
    int32_t *l_280 = &l_218;
    int32_t *l_281 = &l_220[3][0][0];
    int32_t *l_282 = (void*)0;
    int32_t *l_283 = &l_115;
    int32_t *l_284 = &g_55;
    int32_t *l_285 = &g_55;
    int32_t *l_286 = &l_220[3][0][0];
    int32_t *l_287[1][7][7] = {{{(void*)0,&l_218,&l_115,&l_218,(void*)0,&l_218,&g_55},{(void*)0,&l_115,&l_115,&g_271,(void*)0,&g_271,&l_115},{&g_55,&g_55,(void*)0,&l_115,&l_218,(void*)0,&g_271},{(void*)0,&g_271,&l_115,&l_115,&g_271,(void*)0,(void*)0},{(void*)0,(void*)0,&l_218,&g_271,&l_218,&l_218,&g_271},{&g_271,(void*)0,&g_271,(void*)0,(void*)0,&g_55,(void*)0},{&l_218,(void*)0,(void*)0,(void*)0,(void*)0,(void*)0,&l_218}}};
    int i, j, k;
    for (i = 0; i < 4; i++)
        l_205[i] = &g_206;
    for (i = 0; i < 4; i++)
    {
        for (j = 0; j < 1; j++)
        {
            for (k = 0; k < 2; k++)
                l_220[i][j][k] = 0x5DD20738L;
        }
    }
    ++g_56;
    (*g_54) = (~(safe_mod_func_uint8_t_u_u((l_62 ^ ((safe_add_func_uint64_t_u_u(((*l_65) = l_62), ((g_66 &= 18446744073709551615UL) | ((*l_71) |= (safe_div_func_int8_t_s_s((safe_lshift_func_int16_t_s_s(l_62, 9)), g_55)))))) < (safe_div_func_int32_t_s_s(0x196A48ADL, ((safe_lshift_func_uint16_t_u_u((safe_mod_func_int8_t_s_s(((*l_79) |= (0x30CEL <= 0x433AL)), g_8[0][0][2])), 14)) & g_8[0][3][4]))))), g_8[0][2][2])));
    if (((safe_rshift_func_int8_t_s_s(((safe_mod_func_int8_t_s_s(((*l_79) = ((safe_mul_func_uint8_t_u_u(((safe_add_func_int32_t_s_s((l_62 >= ((0xD4E4L | 0x0E76L) ^ (((*l_89) = (void*)0) == &g_55))), p_52)) == (&g_80 == (void*)0)), g_8[0][3][4])) < 18446744073709551610UL)), (-10L))) | g_56), 0)) == p_52))
    { 
        int64_t l_95 = 0x5D7EC325DF25B48FLL;
        uint16_t l_96[4] = {0x7409L,0x7409L,0x7409L,0x7409L};
        int8_t *l_105 = &g_80;
        int8_t *l_106 = &g_80;
        int32_t l_139 = (-6L);
        uint8_t *l_166 = (void*)0;
        uint8_t *l_167 = (void*)0;
        uint8_t *l_168[2][5] = {{&g_144,&g_144,&g_144,&g_144,&g_144},{&g_144,&g_144,&g_144,&g_144,&g_144}};
        uint32_t *l_169 = &g_170;
        int i, j;
        l_92 = g_90[2];
        g_55 &= (safe_mul_func_int16_t_s_s((l_95 || (l_96[0] , g_8[0][3][4])), (safe_lshift_func_int8_t_s_u(0x3EL, (~(g_100[0] , (safe_rshift_func_uint16_t_u_s(((((safe_div_func_int16_t_s_s((((l_105 = l_105) == l_106) || 0xFAFD2A9E323B5E53LL), g_80)) | 1L) & 0UL) != 0x0F8C8FF6L), 7))))))));
        if (l_96[2])
        { 
            int64_t l_116 = 7L;
            int64_t l_117[4][5][6] = {{{6L,0xA3ACD9B7196FBAD4LL,6L,6L,0xA3ACD9B7196FBAD4LL,6L},{6L,1L,8L,6L,1L,6L},{6L,1L,6L,6L,1L,8L},{6L,0xA3ACD9B7196FBAD4LL,6L,6L,0xA3ACD9B7196FBAD4LL,6L},{6L,1L,8L,6L,1L,6L}},{{6L,1L,6L,6L,1L,8L},{6L,0xA3ACD9B7196FBAD4LL,6L,6L,0xA3ACD9B7196FBAD4LL,6L},{6L,1L,8L,6L,1L,6L},{6L,1L,6L,6L,1L,8L},{6L,0xA3ACD9B7196FBAD4LL,6L,6L,0xA3ACD9B7196FBAD4LL,6L}},{{6L,1L,8L,6L,1L,6L},{6L,1L,6L,6L,1L,8L},{6L,0xA3ACD9B7196FBAD4LL,6L,6L,0xA3ACD9B7196FBAD4LL,6L},{6L,1L,8L,6L,1L,6L},{6L,1L,6L,6L,8L,(-9L)}},{{0x7506916A65199CEALL,6L,0xC4DD9E31D749550BLL,0xC4DD9E31D749550BLL,6L,0x7506916A65199CEALL},{0x7506916A65199CEALL,6L,(-9L),0xC4DD9E31D749550BLL,6L,0xC4DD9E31D749550BLL},{0x7506916A65199CEALL,8L,0x7506916A65199CEALL,0xC4DD9E31D749550BLL,8L,(-9L)},{0x7506916A65199CEALL,6L,0xC4DD9E31D749550BLL,0xC4DD9E31D749550BLL,6L,0x7506916A65199CEALL},{0x7506916A65199CEALL,6L,(-9L),0xC4DD9E31D749550BLL,6L,0xC4DD9E31D749550BLL}}};
            union U1 *l_135[1][7][2] = {{{&g_136[2][0][0],&g_136[2][0][0]},{&g_136[2][0][0],&g_136[2][0][0]},{&g_136[2][0][0],&g_136[2][0][0]},{&g_136[2][0][0],&g_136[2][0][0]},{&g_136[2][0][0],&g_136[2][0][0]},{&g_136[2][0][0],&g_136[2][0][0]},{&g_136[2][0][0],&g_136[2][0][0]}}};
            uint16_t *l_140 = (void*)0;
            uint16_t *l_141 = &l_96[0];
            uint32_t *l_142 = &g_66;
            uint8_t *l_143[2];
            int i, j, k;
            for (i = 0; i < 2; i++)
                l_143[i] = &g_144;
            if (g_100[0].f3)
            { 
                int32_t *l_107 = &g_55;
                int32_t *l_108 = &g_55;
                int32_t *l_109 = &g_55;
                int32_t *l_110 = (void*)0;
                int32_t *l_111 = (void*)0;
                int32_t *l_112 = &g_55;
                int32_t *l_113 = &g_55;
                int32_t *l_114[7] = {&g_55,&g_55,&g_55,&g_55,&g_55,&g_55,&g_55};
                int i;
                ++g_118;
            }
            else
            { 
                union U1 *l_124 = (void*)0;
                union U1 **l_123[3][5] = {{&l_124,&l_124,(void*)0,(void*)0,&l_124},{&l_124,&l_124,(void*)0,&l_124,&l_124},{&l_124,&l_124,&l_124,(void*)0,&l_124}};
                int32_t **l_132 = &g_54;
                int i, j;
                l_121 = (void*)0;
                g_125 = (void*)0;
                for (l_115 = 2; (l_115 >= 0); l_115 -= 1)
                { 
                    int32_t ***l_133 = &l_89;
                    int i;
                    g_55 = (safe_sub_func_int8_t_s_s((-1L), l_96[l_115]));
                    (*p_53) |= 0L;
                    (*p_53) |= (g_129 , (safe_lshift_func_uint8_t_u_u(((g_126[0] , l_132) == ((*l_133) = (void*)0)), 4)));
                }
            }
            (*p_53) &= (l_117[1][4][1] != (g_144 ^= ((g_134[0] = g_122.f1) < ((g_122 , l_135[0][3][0]) != (((g_122.f1 == ((((((*l_142) = ((safe_lshift_func_uint16_t_u_u(((*l_141) = (0xB60882539F82EC59LL >= (l_139 = l_116))), 8)) > (*g_91))) , &g_91) != &l_79) && 0x02L) || l_117[1][1][2])) , p_52) , (void*)0)))));
        }
        else
        { 
            int32_t *l_147 = &l_115;
            for (g_122.f0 = 0; (g_122.f0 <= 16); g_122.f0 = safe_add_func_uint64_t_u_u(g_122.f0, 1))
            { 
                return (*l_89);
            }
            (*l_89) = &g_55;
            return (*l_89);
        }
        if (((g_148 , ((*l_169) = (safe_mul_func_int16_t_s_s(0xFCE0L, (safe_add_func_int64_t_s_s(p_51, (((safe_mul_func_uint8_t_u_u(((safe_sub_func_uint16_t_u_u((safe_mul_func_int8_t_s_s(((*l_106) = (safe_sub_func_int32_t_s_s((((-1L) > (g_144 &= (!(0xE7BB6F39L ^ (6UL ^ (safe_div_func_uint32_t_u_u((++g_66), 0xBD4C0033L))))))) & 246UL), g_129.f0))), l_95)), p_52)) , 0xC8L), g_100[0].f3)) <= g_56) == 0x30FBAA50L))))))) & 0x32663EEDL))
        { 
            int8_t * const l_177 = (void*)0;
            int32_t l_178 = (-1L);
            int64_t *l_180 = &l_95;
            int64_t l_181[1];
            int i;
            for (i = 0; i < 1; i++)
                l_181[i] = (-2L);
            if ((safe_add_func_uint16_t_u_u((0x7AL > (((safe_div_func_int64_t_s_s(p_52, (safe_sub_func_uint32_t_u_u(((void*)0 != l_177), ((((*l_180) = (l_178 && ((*l_105) = ((!(((l_178 && (l_139 = (g_129 , 0xE0L))) , (*p_53)) ^ g_8[0][3][4])) <= 1L)))) , 1UL) , 0xFEAB6E62L))))) <= 4294967291UL) , p_51)), g_136[2][0][0].f0)))
            { 
                g_55 &= 3L;
            }
            else
            { 
                l_181[0] = 1L;
            }
        }
        else
        { 
            g_182 |= (*p_53);
            (*p_53) = l_139;
        }
    }
    else
    { 
        const int32_t l_198 = 1L;
        union U1 *l_212 = &g_213;
        int32_t l_222 = 0L;
        int32_t l_225[5][6] = {{0xAD07749AL,0x5B51C376L,0x3C3F2B26L,0x3C3F2B26L,0x5B51C376L,0xAD07749AL},{0L,0xAD07749AL,0x3C3F2B26L,0xAD07749AL,0L,0L},{0x60C2B274L,0xAD07749AL,0xAD07749AL,0x60C2B274L,0x5B51C376L,0x60C2B274L},{0x60C2B274L,0x5B51C376L,0x60C2B274L,0xAD07749AL,0xAD07749AL,0x60C2B274L},{0L,0L,0xAD07749AL,0x3C3F2B26L,0xAD07749AL,0L}};
        uint8_t l_264 = 0x3DL;
        int32_t *l_267 = &l_218;
        int32_t *l_268[1];
        int i, j;
        for (i = 0; i < 1; i++)
            l_268[i] = &l_225[3][3];
        for (p_51 = (-16); (p_51 < 24); ++p_51)
        { 
            union U1 *l_207 = &g_208;
            int32_t l_216 = (-1L);
            int32_t l_219 = 0xC877E71CL;
            int32_t l_221 = 0xEEFAAB16L;
            int32_t l_223 = (-6L);
            int32_t l_224 = 5L;
            int32_t l_227 = (-5L);
            int16_t *l_250 = &g_251;
            int64_t *l_257[5][4] = {{&g_213.f2,&g_213.f2,&g_213.f2,&g_213.f2},{&g_213.f2,&g_213.f2,&g_213.f2,&g_213.f2},{&g_213.f2,&g_213.f2,&g_213.f2,&g_213.f2},{&g_213.f2,&g_213.f2,&g_213.f2,&g_213.f2},{&g_213.f2,&g_213.f2,&g_213.f2,&g_213.f2}};
            int32_t *l_258 = &l_219;
            int32_t *l_259[6] = {&l_115,&l_115,&l_115,&l_115,&l_115,&l_115};
            int i, j;
            if ((safe_mod_func_uint16_t_u_u(((*l_121) , ((safe_add_func_uint32_t_u_u((safe_lshift_func_int16_t_s_u((((*g_91) >= (safe_sub_func_uint64_t_u_u(0x4536AC008CE353FELL, ((0x6317L <= p_51) , (safe_mod_func_uint8_t_u_u((safe_unary_minus_func_uint16_t_u(((safe_lshift_func_int16_t_s_u((l_198 < (((safe_lshift_func_int8_t_s_s((safe_div_func_uint64_t_u_u(0x06CFD441EE8A5D0DLL, p_51)), 4)) | p_52) , p_51)), 1)) && g_122.f0))), (*g_91))))))) > 0L), g_129.f0)), 0x950EBD88L)) || p_52)), p_52)))
            { 
                union U1 *l_204[4][6][7] = {{{&g_136[0][0][0],&g_136[2][0][0],&g_136[0][0][1],&g_136[1][0][0],&g_136[2][0][0],&g_136[2][0][0],&g_136[1][0][1]},{(void*)0,(void*)0,&g_136[0][0][1],&g_136[3][0][0],&g_136[1][0][0],&g_136[2][0][0],&g_136[3][0][0]},{(void*)0,&g_136[2][0][0],&g_136[1][0][1],&g_136[0][0][0],&g_136[0][0][0],&g_136[1][0][1],&g_136[2][0][0]},{&g_136[3][0][0],&g_136[3][0][0],&g_136[2][0][0],&g_136[1][0][1],&g_136[1][0][1],&g_136[1][0][0],&g_136[1][0][1]},{&g_136[2][0][0],&g_136[2][0][0],(void*)0,&g_136[0][0][1],&g_136[2][0][0],&g_136[2][0][0],&g_136[2][0][0]},{&g_136[1][0][1],&g_136[2][0][0],&g_136[2][0][0],&g_136[1][0][1],&g_136[2][0][0],&g_136[2][0][0],&g_136[2][0][0]}},{{&g_136[1][0][1],&g_136[2][0][0],&g_136[2][0][0],&g_136[0][0][0],(void*)0,&g_136[2][0][0],&g_136[1][0][0]},{&g_136[0][0][1],&g_136[2][0][0],&g_136[2][0][0],&g_136[3][0][0],&g_136[1][0][1],(void*)0,&g_136[0][0][1]},{&g_136[2][0][0],(void*)0,&g_136[2][0][0],&g_136[1][0][0],&g_136[1][0][1],&g_136[0][0][0],&g_136[2][0][0]},{&g_136[3][0][1],(void*)0,&g_136[2][0][0],&g_136[1][0][1],&g_136[1][0][1],&g_136[1][0][1],&g_136[0][0][1]},{(void*)0,(void*)0,(void*)0,&g_136[2][0][0],&g_136[2][0][0],&g_136[2][0][0],&g_136[2][0][0]},{&g_136[2][0][0],&g_136[2][0][0],&g_136[2][0][0],&g_136[3][0][0],(void*)0,&g_136[2][0][0],&g_136[2][0][0]}},{{&g_136[2][0][0],&g_136[2][0][0],&g_136[2][0][0],(void*)0,&g_136[2][0][0],&g_136[2][0][0],(void*)0},{&g_136[2][0][0],&g_136[0][0][1],&g_136[2][0][0],&g_136[2][0][0],&g_136[2][0][0],&g_136[1][0][1],&g_136[2][0][0]},{&g_136[3][0][0],&g_136[2][0][0],&g_136[0][0][0],&g_136[3][0][0],&g_136[2][0][0],&g_136[3][0][1],&g_136[2][0][0]},{&g_136[0][0][1],&g_136[2][0][0],&g_136[0][0][0],&g_136[1][0][1],&g_136[2][0][0],(void*)0,&g_136[2][0][0]},{&g_136[0][0][1],&g_136[2][0][0],&g_136[2][0][0],&g_136[2][0][0],&g_136[2][0][0],&g_136[2][0][0],&g_136[2][0][0]},{(void*)0,&g_136[2][0][0],(void*)0,&g_136[2][0][0],(void*)0,&g_136[2][0][0],(void*)0}},{{&g_136[1][0][0],&g_136[0][0][0],&g_136[2][0][0],&g_136[2][0][1],&g_136[2][0][0],&g_136[2][0][0],&g_136[2][0][0]},{&g_136[2][0][0],&g_136[3][0][0],&g_136[2][0][0],&g_136[2][0][0],&g_136[2][0][0],&g_136[2][0][0],&g_136[2][0][0]},{&g_136[1][0][0],&g_136[2][0][1],&g_136[2][0][0],(void*)0,&g_136[2][0][0],&g_136[2][0][0],&g_136[0][0][1]},{(void*)0,(void*)0,&g_136[2][0][1],&g_136[3][0][0],&g_136[2][0][0],&g_136[2][0][0],(void*)0},{&g_136[0][0][1],(void*)0,&g_136[2][0][0],&g_136[0][0][1],&g_136[2][0][0],&g_136[2][0][0],&g_136[2][0][0]},{&g_136[0][0][1],(void*)0,&g_136[2][0][0],&g_136[2][0][0],&g_136[1][0][0],(void*)0,&g_136[2][0][0]}}};
                union U1 **l_203[7] = {&l_204[2][2][3],&l_204[2][3][2],&l_204[2][3][2],&l_204[2][2][3],&l_204[2][3][2],&l_204[2][3][2],&l_204[2][2][3]};
                int32_t l_211 = (-10L);
                int32_t *l_217[3];
                int i, j, k;
                for (i = 0; i < 3; i++)
                    l_217[i] = (void*)0;
                l_207 = (l_205[2] = &g_136[2][0][0]);
                (*p_53) = ((g_122 , (safe_mul_func_int8_t_s_s((((((l_211 <= l_198) & (((((l_212 = (void*)0) == &g_206) || (safe_mul_func_int16_t_s_s((&g_54 != (void*)0), 0xFF6EL))) & 0UL) ^ g_122.f1)) | p_51) != g_134[4]) ^ p_52), 1UL))) , 1L);
                g_228--;
            }
            else
            { 
                const int32_t l_233[1] = {7L};
                uint8_t *l_239[2];
                uint16_t *l_240 = (void*)0;
                uint16_t *l_241 = &g_242;
                int i;
                for (i = 0; i < 2; i++)
                    l_239[i] = &g_144;
                (*p_53) = ((safe_rshift_func_int16_t_s_u((l_233[0] ^ (((g_234[2][1] , l_222) < ((((safe_mul_func_uint16_t_u_u(((*l_241) = (l_233[0] ^ (safe_div_func_uint8_t_u_u((l_227 = l_233[0]), 0xE3L)))), (safe_mul_func_uint16_t_u_u(g_206.f0, p_51)))) <= 0UL) , p_51) ^ 8L)) > 0x64L)), g_56)) , (*p_53));
            }
            (*p_53) = (((safe_div_func_int64_t_s_s((((void*)0 == &l_225[1][2]) ^ g_206.f0), 1L)) , (p_52 = ((safe_mod_func_int16_t_s_s((+l_216), ((*l_250) |= l_221))) <= (safe_mul_func_uint16_t_u_u((safe_lshift_func_int8_t_s_u((g_256 , 0x74L), 3)), p_52))))) , 0x1CD5DB39L);
            ++l_264;
        }
        --g_272;
    }
    --g_288;
    return p_50;
}





int test_main(void)
{
    int i, j, k;
    int print_hash_value = 0;

    platform_main_begin();
    crc32_gentab();
    func_1();
    for (i = 0; i < 1; i++)
    {
        for (j = 0; j < 4; j++)
        {
            for (k = 0; k < 5; k++)
            {
                transparent_crc(g_8[i][j][k], "g_8[i][j][k]", print_hash_value);

            }
        }
    }
    transparent_crc(g_44, "g_44", print_hash_value);
    transparent_crc(g_55, "g_55", print_hash_value);
    transparent_crc(g_56, "g_56", print_hash_value);
    transparent_crc(g_66, "g_66", print_hash_value);
    for (i = 0; i < 7; i++)
    {
        for (j = 0; j < 5; j++)
        {
            for (k = 0; k < 3; k++)
            {
                transparent_crc(g_72[i][j][k], "g_72[i][j][k]", print_hash_value);

            }
        }
    }
    transparent_crc(g_80, "g_80", print_hash_value);
    for (i = 0; i < 4; i++)
    {
        transparent_crc(g_100[i].f0, "g_100[i].f0", print_hash_value);
        transparent_crc(g_100[i].f1, "g_100[i].f1", print_hash_value);
        transparent_crc(g_100[i].f2, "g_100[i].f2", print_hash_value);
        transparent_crc(g_100[i].f3, "g_100[i].f3", print_hash_value);

    }
    transparent_crc(g_118, "g_118", print_hash_value);
    transparent_crc(g_122.f0, "g_122.f0", print_hash_value);
    transparent_crc(g_122.f1, "g_122.f1", print_hash_value);
    for (i = 0; i < 7; i++)
    {
        transparent_crc(g_126[i].f0, "g_126[i].f0", print_hash_value);
        transparent_crc(g_126[i].f1, "g_126[i].f1", print_hash_value);

    }
    transparent_crc(g_129.f0, "g_129.f0", print_hash_value);
    transparent_crc(g_129.f2, "g_129.f2", print_hash_value);
    for (i = 0; i < 5; i++)
    {
        transparent_crc(g_134[i], "g_134[i]", print_hash_value);

    }
    for (i = 0; i < 4; i++)
    {
        for (j = 0; j < 1; j++)
        {
            for (k = 0; k < 2; k++)
            {
                transparent_crc(g_136[i][j][k].f0, "g_136[i][j][k].f0", print_hash_value);
                transparent_crc(g_136[i][j][k].f1, "g_136[i][j][k].f1", print_hash_value);

            }
        }
    }
    transparent_crc(g_144, "g_144", print_hash_value);
    transparent_crc(g_148.f0, "g_148.f0", print_hash_value);
    transparent_crc(g_148.f2, "g_148.f2", print_hash_value);
    transparent_crc(g_170, "g_170", print_hash_value);
    transparent_crc(g_182, "g_182", print_hash_value);
    transparent_crc(g_206.f0, "g_206.f0", print_hash_value);
    transparent_crc(g_206.f1, "g_206.f1", print_hash_value);
    transparent_crc(g_208.f0, "g_208.f0", print_hash_value);
    transparent_crc(g_208.f1, "g_208.f1", print_hash_value);
    transparent_crc(g_208.f2, "g_208.f2", print_hash_value);
    transparent_crc(g_208.f3, "g_208.f3", print_hash_value);
    transparent_crc(g_208.f4, "g_208.f4", print_hash_value);
    transparent_crc(g_213.f0, "g_213.f0", print_hash_value);
    transparent_crc(g_213.f1, "g_213.f1", print_hash_value);
    transparent_crc(g_226, "g_226", print_hash_value);
    transparent_crc(g_228, "g_228", print_hash_value);
    for (i = 0; i < 3; i++)
    {
        for (j = 0; j < 2; j++)
        {
            transparent_crc(g_234[i][j].f0, "g_234[i][j].f0", print_hash_value);
            transparent_crc(g_234[i][j].f1, "g_234[i][j].f1", print_hash_value);

        }
    }
    transparent_crc(g_242, "g_242", print_hash_value);
    transparent_crc(g_251, "g_251", print_hash_value);
    transparent_crc(g_256.f0, "g_256.f0", print_hash_value);
    transparent_crc(g_256.f1, "g_256.f1", print_hash_value);
    transparent_crc(g_256.f2, "g_256.f2", print_hash_value);
    transparent_crc(g_256.f3, "g_256.f3", print_hash_value);
    transparent_crc(g_260, "g_260", print_hash_value);
    transparent_crc(g_261, "g_261", print_hash_value);
    transparent_crc(g_262, "g_262", print_hash_value);
    transparent_crc(g_263, "g_263", print_hash_value);
    transparent_crc(g_269, "g_269", print_hash_value);
    transparent_crc(g_270, "g_270", print_hash_value);
    transparent_crc(g_271, "g_271", print_hash_value);
    transparent_crc(g_272, "g_272", print_hash_value);
    transparent_crc(g_288, "g_288", print_hash_value);
    transparent_crc(g_312, "g_312", print_hash_value);
    transparent_crc(g_380.f0, "g_380.f0", print_hash_value);
    transparent_crc(g_380.f2, "g_380.f2", print_hash_value);
    transparent_crc(g_381.f0, "g_381.f0", print_hash_value);
    transparent_crc(g_381.f1, "g_381.f1", print_hash_value);
    transparent_crc(g_386.f0, "g_386.f0", print_hash_value);
    transparent_crc(g_386.f1, "g_386.f1", print_hash_value);
    transparent_crc(g_386.f2, "g_386.f2", print_hash_value);
    transparent_crc(g_386.f3, "g_386.f3", print_hash_value);
    transparent_crc(g_401.f0, "g_401.f0", print_hash_value);
    transparent_crc(g_401.f1, "g_401.f1", print_hash_value);
    transparent_crc(g_401.f2, "g_401.f2", print_hash_value);
    transparent_crc(g_401.f3, "g_401.f3", print_hash_value);
    transparent_crc(g_424.f0, "g_424.f0", print_hash_value);
    transparent_crc(g_424.f1, "g_424.f1", print_hash_value);
    transparent_crc(g_424.f2, "g_424.f2", print_hash_value);
    transparent_crc(g_424.f3, "g_424.f3", print_hash_value);
    transparent_crc(g_440, "g_440", print_hash_value);
    for (i = 0; i < 4; i++)
    {
        for (j = 0; j < 7; j++)
        {
            for (k = 0; k < 4; k++)
            {
                transparent_crc(g_441[i][j][k], "g_441[i][j][k]", print_hash_value);

            }
        }
    }
    transparent_crc(g_455, "g_455", print_hash_value);
    transparent_crc(g_458, "g_458", print_hash_value);
    transparent_crc(g_460, "g_460", print_hash_value);
    transparent_crc(g_472, "g_472", print_hash_value);
    for (i = 0; i < 2; i++)
    {
        for (j = 0; j < 3; j++)
        {
            transparent_crc(g_475[i][j].f0, "g_475[i][j].f0", print_hash_value);
            transparent_crc(g_475[i][j].f1, "g_475[i][j].f1", print_hash_value);
            transparent_crc(g_475[i][j].f2, "g_475[i][j].f2", print_hash_value);
            transparent_crc(g_475[i][j].f3, "g_475[i][j].f3", print_hash_value);

        }
    }
    transparent_crc(g_505.f0, "g_505.f0", print_hash_value);
    transparent_crc(g_505.f2, "g_505.f2", print_hash_value);
    for (i = 0; i < 7; i++)
    {
        transparent_crc(g_534[i], "g_534[i]", print_hash_value);

    }
    transparent_crc(g_535, "g_535", print_hash_value);
    for (i = 0; i < 2; i++)
    {
        for (j = 0; j < 1; j++)
        {
            transparent_crc(g_537[i][j], "g_537[i][j]", print_hash_value);

        }
    }
    transparent_crc(g_538, "g_538", print_hash_value);
    transparent_crc(g_541, "g_541", print_hash_value);
    transparent_crc(g_545.f0, "g_545.f0", print_hash_value);
    transparent_crc(g_545.f2, "g_545.f2", print_hash_value);
    transparent_crc(g_560, "g_560", print_hash_value);
    for (i = 0; i < 6; i++)
    {
        for (j = 0; j < 6; j++)
        {
            for (k = 0; k < 3; k++)
            {
                transparent_crc(g_561[i][j][k], "g_561[i][j][k]", print_hash_value);

            }
        }
    }
    for (i = 0; i < 7; i++)
    {
        for (j = 0; j < 1; j++)
        {
            transparent_crc(g_563[i][j], "g_563[i][j]", print_hash_value);

        }
    }
    transparent_crc(g_577.f0, "g_577.f0", print_hash_value);
    transparent_crc(g_577.f1, "g_577.f1", print_hash_value);
    transparent_crc(g_633, "g_633", print_hash_value);
    transparent_crc(g_634, "g_634", print_hash_value);
    transparent_crc(g_641.f0, "g_641.f0", print_hash_value);
    transparent_crc(g_641.f1, "g_641.f1", print_hash_value);
    transparent_crc(g_658, "g_658", print_hash_value);
    for (i = 0; i < 4; i++)
    {
        transparent_crc(g_659[i], "g_659[i]", print_hash_value);

    }
    transparent_crc(g_674.f0, "g_674.f0", print_hash_value);
    transparent_crc(g_674.f1, "g_674.f1", print_hash_value);
    transparent_crc(g_674.f2, "g_674.f2", print_hash_value);
    transparent_crc(g_674.f3, "g_674.f3", print_hash_value);
    transparent_crc(g_737.f0, "g_737.f0", print_hash_value);
    transparent_crc(g_737.f1, "g_737.f1", print_hash_value);
    transparent_crc(g_746.f0, "g_746.f0", print_hash_value);
    transparent_crc(g_746.f1, "g_746.f1", print_hash_value);
    transparent_crc(g_764.f0, "g_764.f0", print_hash_value);
    transparent_crc(g_764.f1, "g_764.f1", print_hash_value);
    for (i = 0; i < 5; i++)
    {
        for (j = 0; j < 4; j++)
        {
            transparent_crc(g_768[i][j].f0, "g_768[i][j].f0", print_hash_value);
            transparent_crc(g_768[i][j].f2, "g_768[i][j].f2", print_hash_value);

        }
    }
    transparent_crc(g_779.f0, "g_779.f0", print_hash_value);
    transparent_crc(g_779.f1, "g_779.f1", print_hash_value);
    transparent_crc(g_782.f0, "g_782.f0", print_hash_value);
    transparent_crc(g_782.f1, "g_782.f1", print_hash_value);
    transparent_crc(g_797, "g_797", print_hash_value);
    transparent_crc(g_798, "g_798", print_hash_value);
    for (i = 0; i < 3; i++)
    {
        for (j = 0; j < 4; j++)
        {
            for (k = 0; k < 3; k++)
            {
                transparent_crc(g_824[i][j][k], "g_824[i][j][k]", print_hash_value);

            }
        }
    }
    for (i = 0; i < 3; i++)
    {
        transparent_crc(g_863[i], "g_863[i]", print_hash_value);

    }
    transparent_crc(g_913.f0, "g_913.f0", print_hash_value);
    transparent_crc(g_913.f1, "g_913.f1", print_hash_value);
    transparent_crc(g_937, "g_937", print_hash_value);
    transparent_crc(g_1005, "g_1005", print_hash_value);
    transparent_crc(g_1018.f0, "g_1018.f0", print_hash_value);
    transparent_crc(g_1018.f2, "g_1018.f2", print_hash_value);
    transparent_crc(g_1059.f0, "g_1059.f0", print_hash_value);
    transparent_crc(g_1059.f1, "g_1059.f1", print_hash_value);
    transparent_crc(g_1059.f2, "g_1059.f2", print_hash_value);
    transparent_crc(g_1059.f3, "g_1059.f3", print_hash_value);
    transparent_crc(g_1091.f0, "g_1091.f0", print_hash_value);
    transparent_crc(g_1091.f1, "g_1091.f1", print_hash_value);
    transparent_crc(g_1091.f2, "g_1091.f2", print_hash_value);
    transparent_crc(g_1091.f3, "g_1091.f3", print_hash_value);
    for (i = 0; i < 3; i++)
    {
        transparent_crc(g_1260[i], "g_1260[i]", print_hash_value);

    }
    transparent_crc(g_1315.f0, "g_1315.f0", print_hash_value);
    transparent_crc(g_1315.f1, "g_1315.f1", print_hash_value);
    transparent_crc(g_1315.f2, "g_1315.f2", print_hash_value);
    transparent_crc(g_1315.f3, "g_1315.f3", print_hash_value);
    transparent_crc(g_1371.f0, "g_1371.f0", print_hash_value);
    transparent_crc(g_1371.f1, "g_1371.f1", print_hash_value);
    transparent_crc(g_1376.f0, "g_1376.f0", print_hash_value);
    transparent_crc(g_1376.f2, "g_1376.f2", print_hash_value);
    transparent_crc(g_1392.f0, "g_1392.f0", print_hash_value);
    transparent_crc(g_1392.f1, "g_1392.f1", print_hash_value);
    transparent_crc(g_1406, "g_1406", print_hash_value);
    transparent_crc(g_1481.f0, "g_1481.f0", print_hash_value);
    transparent_crc(g_1481.f1, "g_1481.f1", print_hash_value);
    transparent_crc(g_1532, "g_1532", print_hash_value);
    transparent_crc(g_1596.f0, "g_1596.f0", print_hash_value);
    transparent_crc(g_1596.f1, "g_1596.f1", print_hash_value);
    transparent_crc(g_1596.f2, "g_1596.f2", print_hash_value);
    transparent_crc(g_1596.f3, "g_1596.f3", print_hash_value);
    transparent_crc(g_1611, "g_1611", print_hash_value);
    transparent_crc(g_1661.f0, "g_1661.f0", print_hash_value);
    transparent_crc(g_1661.f1, "g_1661.f1", print_hash_value);
    transparent_crc(g_1661.f2, "g_1661.f2", print_hash_value);
    transparent_crc(g_1661.f3, "g_1661.f3", print_hash_value);
    transparent_crc(g_1724.f0, "g_1724.f0", print_hash_value);
    transparent_crc(g_1724.f1, "g_1724.f1", print_hash_value);
    transparent_crc(g_1742.f0, "g_1742.f0", print_hash_value);
    transparent_crc(g_1742.f1, "g_1742.f1", print_hash_value);
    transparent_crc(g_1742.f2, "g_1742.f2", print_hash_value);
    transparent_crc(g_1742.f3, "g_1742.f3", print_hash_value);
    for (i = 0; i < 7; i++)
    {
        for (j = 0; j < 4; j++)
        {
            for (k = 0; k < 5; k++)
            {
                transparent_crc(g_1748[i][j][k], "g_1748[i][j][k]", print_hash_value);

            }
        }
    }
    transparent_crc(g_1759, "g_1759", print_hash_value);
    transparent_crc(g_1771, "g_1771", print_hash_value);
    for (i = 0; i < 2; i++)
    {
        for (j = 0; j < 6; j++)
        {
            for (k = 0; k < 6; k++)
            {
                transparent_crc(g_1777[i][j][k].f0, "g_1777[i][j][k].f0", print_hash_value);
                transparent_crc(g_1777[i][j][k].f2, "g_1777[i][j][k].f2", print_hash_value);

            }
        }
    }
    transparent_crc(g_1793.f0, "g_1793.f0", print_hash_value);
    transparent_crc(g_1793.f1, "g_1793.f1", print_hash_value);
    transparent_crc(g_1826.f0, "g_1826.f0", print_hash_value);
    transparent_crc(g_1826.f1, "g_1826.f1", print_hash_value);
    for (i = 0; i < 7; i++)
    {
        for (j = 0; j < 3; j++)
        {
            for (k = 0; k < 3; k++)
            {
                transparent_crc(g_1835[i][j][k].f0, "g_1835[i][j][k].f0", print_hash_value);
                transparent_crc(g_1835[i][j][k].f1, "g_1835[i][j][k].f1", print_hash_value);

            }
        }
    }
    transparent_crc(g_1852.f0, "g_1852.f0", print_hash_value);
    transparent_crc(g_1852.f1, "g_1852.f1", print_hash_value);
    transparent_crc(g_1852.f2, "g_1852.f2", print_hash_value);
    transparent_crc(g_1852.f3, "g_1852.f3", print_hash_value);
    transparent_crc(g_1910.f0, "g_1910.f0", print_hash_value);
    transparent_crc(g_1910.f1, "g_1910.f1", print_hash_value);
    transparent_crc(g_1931.f0, "g_1931.f0", print_hash_value);
    transparent_crc(g_1931.f1, "g_1931.f1", print_hash_value);
    transparent_crc(g_1981, "g_1981", print_hash_value);
    for (i = 0; i < 4; i++)
    {
        for (j = 0; j < 6; j++)
        {
            transparent_crc(g_1982[i][j].f0, "g_1982[i][j].f0", print_hash_value);
            transparent_crc(g_1982[i][j].f1, "g_1982[i][j].f1", print_hash_value);

        }
    }
    for (i = 0; i < 1; i++)
    {
        for (j = 0; j < 1; j++)
        {
            transparent_crc(g_2003[i][j].f0, "g_2003[i][j].f0", print_hash_value);
            transparent_crc(g_2003[i][j].f1, "g_2003[i][j].f1", print_hash_value);

        }
    }
    transparent_crc(g_2020.f0, "g_2020.f0", print_hash_value);
    transparent_crc(g_2020.f1, "g_2020.f1", print_hash_value);
    for (i = 0; i < 5; i++)
    {
        for (j = 0; j < 6; j++)
        {
            transparent_crc(g_2025[i][j].f0, "g_2025[i][j].f0", print_hash_value);
            transparent_crc(g_2025[i][j].f1, "g_2025[i][j].f1", print_hash_value);

        }
    }
    transparent_crc(g_2085, "g_2085", print_hash_value);
    transparent_crc(g_2086, "g_2086", print_hash_value);
    transparent_crc(g_2097, "g_2097", print_hash_value);
    transparent_crc(g_2111, "g_2111", print_hash_value);
    transparent_crc(g_2139.f0, "g_2139.f0", print_hash_value);
    transparent_crc(g_2139.f1, "g_2139.f1", print_hash_value);
    transparent_crc(g_2166.f0, "g_2166.f0", print_hash_value);
    transparent_crc(g_2166.f1, "g_2166.f1", print_hash_value);
    transparent_crc(g_2166.f2, "g_2166.f2", print_hash_value);
    transparent_crc(g_2166.f3, "g_2166.f3", print_hash_value);
    transparent_crc(g_2170.f0, "g_2170.f0", print_hash_value);
    transparent_crc(g_2170.f1, "g_2170.f1", print_hash_value);
    transparent_crc(g_2172.f0, "g_2172.f0", print_hash_value);
    transparent_crc(g_2172.f1, "g_2172.f1", print_hash_value);
    transparent_crc(g_2193.f0, "g_2193.f0", print_hash_value);
    transparent_crc(g_2193.f2, "g_2193.f2", print_hash_value);
    transparent_crc(g_2213.f0, "g_2213.f0", print_hash_value);
    transparent_crc(g_2213.f1, "g_2213.f1", print_hash_value);
    transparent_crc(g_2218, "g_2218", print_hash_value);
    transparent_crc(g_2234.f0, "g_2234.f0", print_hash_value);
    transparent_crc(g_2234.f1, "g_2234.f1", print_hash_value);
    for (i = 0; i < 6; i++)
    {
        transparent_crc(g_2246[i].f0, "g_2246[i].f0", print_hash_value);
        transparent_crc(g_2246[i].f2, "g_2246[i].f2", print_hash_value);

    }
    transparent_crc(g_2269.f0, "g_2269.f0", print_hash_value);
    transparent_crc(g_2269.f1, "g_2269.f1", print_hash_value);
    return (int)(crc32_context ^ 0xFFFFFFFFUL);
}
