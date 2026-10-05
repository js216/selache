// SPDX-License-Identifier: GPL-3.0
// cctest_csmith_1753c829.c --- cctest case csmith_1753c829 (csmith seed 391366697)
// Copyright (c) 2026 Jakob Kastelic

/* @expect 0xf669dbe2 */
/* @exp_ticks 0x14c0 */
/* @sim_err 3.48 */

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

// Options:   -s 391366697 -o /tmp/csmith_gen_vducc9k1/csmith.c --concise --no-pointers --no-bitfields --max-funcs 4 --max-block-size 3 --max-block-depth 3 --max-expr-complexity 5 --max-array-dim 3 --max-array-len-per-dim 5 --max-struct-fields 6 --max-union-fields 4

static long __undefined;


struct S1 {
   int8_t  f0;
   int64_t  f1;
   uint8_t  f2;
   int64_t  f3;
   int16_t  f4;
};

#pragma pack(push)
#pragma pack(1)
struct S0 {
   uint32_t  f0;
   const uint32_t  f1;
};
#pragma pack(pop)

union U2 {
   uint32_t  f0;
   int8_t  f1;
   const struct S0  f2;
};

union U3 {
   int32_t  f0;
   struct S0  f1;
   uint64_t  f2;
};


static volatile int64_t g_7 = 0x76CE4A6F44401D1BLL;
static int32_t g_16 = 0x80EEC299L;
static union U2 g_25 = {0x217C7128L};
static int32_t g_28 = 1L;
static volatile int32_t g_35 = 0x222C7E12L;
static int64_t g_36 = (-6L);
static volatile int32_t g_39 = (-1L);
static volatile uint64_t g_40 = 0xC767DBF12959AF2CLL;
static struct S1 g_44 = {3L,0L,252UL,0x26F2C0E848967C74LL,0x2B78L};
static uint32_t g_58[5] = {1UL,1UL,1UL,1UL,1UL};
static uint16_t g_61[5][4][3] = {{{0xBB1BL,0xA5E2L,0x8E8BL},{0x04BBL,0UL,5UL},{65535UL,65535UL,8UL},{0x8E8BL,0x8E8BL,0UL}},{{0x8E8BL,65535UL,0x04BBL},{65535UL,0x231BL,1UL},{0x04BBL,5UL,65535UL},{0xBB1BL,65535UL,1UL}},{{0x0D72L,0x4A8AL,0x04BBL},{0UL,1UL,0UL},{0xF573L,1UL,8UL},{8UL,0x4A8AL,5UL}},{{1UL,65535UL,0x8E8BL},{65535UL,5UL,0x04BBL},{5UL,1UL,65535UL},{0UL,0x8E8BL,0x8E8BL}},{{0x231BL,0xBB1BL,0x8E8BL},{0xF573L,65535UL,65535UL},{65528UL,0xF573L,0x04BBL},{0x4AB7L,1UL,0xBB1BL}}};
static uint64_t g_96 = 18446744073709551614UL;
static uint32_t g_97 = 0x639B44AAL;
static uint32_t g_110 = 0xA690E31DL;
static uint16_t g_130 = 0xD6E7L;
static uint16_t g_139 = 65532UL;
static struct S1 g_140[3] = {{0L,0L,255UL,-6L,0xC95CL},{0L,0L,255UL,-6L,0xC95CL},{0L,0L,255UL,-6L,0xC95CL}};
static uint8_t g_143 = 0x6AL;
static int8_t g_162 = 0x33L;
static uint64_t g_163 = 0x7574C5A945631F00LL;
static volatile int8_t g_173 = 0x53L;
static int32_t g_216 = 1L;
static uint16_t g_256 = 65530UL;



static uint32_t  func_1(void);
static int32_t  func_2(uint32_t  p_3, int64_t  p_4, struct S1  p_5, uint8_t  p_6);
static uint8_t  func_8(const int32_t  p_9, int16_t  p_10, struct S1  p_11, int8_t  p_12, const uint8_t  p_13);
static int16_t  func_20(union U3  p_21, union U2  p_22, uint16_t  p_23);




static uint32_t  func_1(void)
{ 
    int64_t l_17 = (-4L);
    union U3 l_24 = {1L};
    int8_t l_43 = 0xB5L;
    const uint64_t l_45 = 1UL;
    struct S1 l_111 = {-7L,-4L,252UL,0x5D9C67F766E099F5LL,0xCAFAL};
    struct S1 l_112 = {0xD3L,0L,0UL,0xB379706C822056F0LL,-3L};
    uint64_t l_115[1];
    int32_t l_116 = 0L;
    int16_t l_138[4] = {0x392AL,0x392AL,0x392AL,0x392AL};
    int32_t l_158 = 0x7B1AB16FL;
    struct S1 l_243 = {0xEEL,5L,252UL,-6L,-1L};
    int32_t l_253 = 0x6FEF85CDL;
    int32_t l_254 = 0x1937B280L;
    int i;
    for (i = 0; i < 1; i++)
        l_115[i] = 0xEE6A4CB4AB4704B5LL;
    g_110 &= func_2(((g_7 , func_8((safe_add_func_int64_t_s_s((g_16 &= 1L), l_17)), ((g_36 = (safe_div_func_int16_t_s_s(func_20(((0xB7L >= g_7) , l_24), g_25, g_25.f0), l_43))) > l_43), g_44, g_44.f1, l_45)) == l_24.f0), g_28, g_44, g_44.f2);
lbl_131:
    l_112 = l_111;
    for (g_16 = 0; (g_16 <= 2); g_16 += 1)
    { 
        struct S1 l_161[2] = {{8L,-2L,249UL,2L,9L},{8L,-2L,249UL,2L,9L}};
        int32_t l_168 = (-1L);
        int32_t l_170 = 0x23E04393L;
        int32_t l_172 = 5L;
        uint8_t l_174 = 0x50L;
        uint8_t l_197 = 0x4CL;
        int16_t l_214[5][5] = {{(-1L),(-1L),1L,0xAF6BL,1L},{(-1L),(-1L),1L,0xAF6BL,1L},{(-1L),(-1L),1L,0xAF6BL,1L},{(-1L),(-1L),1L,0xAF6BL,1L},{(-1L),(-1L),1L,0xAF6BL,1L}};
        int64_t l_250 = 0x801FF9ED6128A66ALL;
        int i, j;
        if ((l_116 = ((safe_sub_func_int16_t_s_s(g_58[(g_16 + 2)], g_28)) || ((l_112.f0 && g_35) > l_115[0]))))
        { 
            int32_t l_129 = 0x5D24B411L;
            int i;
            if ((safe_add_func_int8_t_s_s(0L, ((((safe_div_func_uint64_t_u_u((g_130 &= (safe_mul_func_int16_t_s_s((g_61[3][3][2] , (g_25 , ((g_58[(g_16 + 2)] = (safe_rshift_func_int8_t_s_u((safe_sub_func_int64_t_s_s(((safe_add_func_uint32_t_u_u((((l_116 = l_129) > g_35) , 0x96547669L), g_61[1][1][1])) ^ g_58[(g_16 + 2)]), l_129)), g_36))) , g_96))), g_36))), 0x1CA04C897B4F3EC9LL)) , 0x49L) && l_129) & 8L))))
            { 
                uint64_t l_137[5];
                int i;
                for (i = 0; i < 5; i++)
                    l_137[i] = 0xAAD8A3620CEAD84DLL;
                if (g_44.f3)
                    goto lbl_131;
                g_139 = (l_138[1] |= (!(safe_add_func_uint64_t_u_u((safe_lshift_func_int8_t_s_u(l_137[2], 7)), l_137[3]))));
                g_140[0] = g_44;
            }
            else
            { 
                int16_t l_141 = 0x5A6FL;
                int32_t l_142 = 1L;
                int16_t l_159 = 0L;
                uint16_t l_160 = 0xB6CDL;
                g_143++;
                g_28 ^= ((0x055579FD635786DELL >= (safe_unary_minus_func_uint64_t_u((safe_mod_func_uint32_t_u_u(((l_160 ^= ((safe_div_func_int16_t_s_s(g_40, ((g_44 , (g_140[0].f4 |= ((safe_mod_func_int16_t_s_s((safe_add_func_uint32_t_u_u((safe_div_func_int64_t_s_s(((!((((l_158 = (l_116 |= g_36)) > g_110) ^ g_44.f4) == g_36)) != l_159), 0x680CA0C949183CB5LL)), 9UL)), 0x93F6L)) | g_110))) && g_44.f4))) != l_138[0])) < l_159), g_58[(g_16 + 2)]))))) ^ g_58[(g_16 + 2)]);
            }
            for (l_112.f3 = 2; (l_112.f3 >= 0); l_112.f3 -= 1)
            { 
                g_140[0] = l_161[0];
                g_163--;
                return g_61[1][1][1];
            }
            l_168 |= ((g_28 > (l_158 = 0x71L)) && (((safe_div_func_int16_t_s_s((1L ^ ((g_130 = l_161[0].f3) || g_44.f4)), (-1L))) <= l_111.f0) & g_61[1][1][1]));
        }
        else
        { 
            int64_t l_169 = 0x5A70E1A0D32EC222LL;
            int32_t l_171 = (-1L);
            int16_t l_196 = 0x24A5L;
            l_174++;
            for (l_171 = 0; l_171 < 1; l_171 += 1)
            {
                l_115[l_171] = 0x1A31D27B0B2C2AFALL;
            }
            for (g_36 = 2; (g_36 >= 0); g_36 -= 1)
            { 
                uint32_t l_195 = 0xF42965CCL;
                int32_t l_215 = (-6L);
                uint32_t l_217[1];
                int32_t l_218 = 0x1106ACACL;
                int i;
                for (i = 0; i < 1; i++)
                    l_217[i] = 6UL;
                l_197 = (safe_add_func_uint32_t_u_u((l_168 ^= ((-9L) == (safe_mul_func_int8_t_s_s(((((+(safe_sub_func_int64_t_s_s((safe_add_func_uint16_t_u_u(((safe_div_func_uint64_t_u_u((safe_sub_func_int32_t_s_s(g_58[3], g_25.f1)), (safe_mod_func_uint32_t_u_u((safe_unary_minus_func_int8_t_s(((safe_sub_func_int32_t_s_s((((((-1L) | l_161[0].f1) & l_169) , l_161[0].f1) ^ 0x2B27B7FBD4062DC6LL), 0x70B84589L)) , l_195))), g_110)))) ^ g_44.f2), 0x7732L)), g_162))) || 0xE13DD6524C083527LL) >= l_195) == 0x324362DDL), l_196)))), g_44.f1));
                g_28 &= (~(safe_sub_func_uint32_t_u_u((g_140[0].f2 || ((safe_lshift_func_int8_t_s_u(g_35, 3)) && (g_44 , (((g_140[0] , 0xB31CL) ^ l_112.f0) || 0x24A8259FL)))), g_58[3])));
                g_35 = (safe_lshift_func_uint16_t_u_u(g_140[0].f0, (safe_mul_func_int8_t_s_s((+0x4EL), (safe_mod_func_uint64_t_u_u((((l_218 = (safe_lshift_func_uint8_t_u_u(((g_216 = (g_44.f3 <= (l_215 = (safe_mul_func_uint8_t_u_u(g_28, l_214[3][0]))))) , l_195), l_217[0]))) | g_130) > 0xDB7C0C45L), g_173))))));
            }
        }
        for (g_44.f0 = 0; (g_44.f0 <= 2); g_44.f0 += 1)
        { 
            uint32_t l_225 = 2UL;
            int32_t l_240[5][2];
            int32_t l_251 = 6L;
            int8_t l_255 = 6L;
            int i, j;
            for (i = 0; i < 5; i++)
            {
                for (j = 0; j < 2; j++)
                    l_240[i][j] = (-8L);
            }
            if (l_112.f4)
            { 
                uint32_t l_237 = 0x929445B3L;
                int16_t l_238 = 0xEF97L;
                int32_t l_239[5];
                int i;
                for (i = 0; i < 5; i++)
                    l_239[i] = 0xB4AD5A42L;
                l_240[3][1] = (safe_add_func_int16_t_s_s((safe_lshift_func_int8_t_s_s(((safe_sub_func_int16_t_s_s(((g_28 = l_225) == ((safe_lshift_func_uint8_t_u_s(((safe_sub_func_int64_t_s_s(((((l_239[2] = (safe_sub_func_uint8_t_u_u(0UL, (((((safe_mul_func_int8_t_s_s((((safe_mod_func_int16_t_s_s((!l_237), (g_140[0].f0 && g_39))) >= g_216) == 0xFCE9AB8218D5A751LL), l_238)) || g_25.f1) < 0x6349L) <= g_44.f1) ^ g_140[0].f3)))) & g_143) > 0UL) == 6UL), l_238)) == l_112.f3), l_214[3][0])) , l_168)), g_58[3])) != 0x3AL), l_237)), l_168));
                l_172 = (-1L);
                l_168 = (safe_lshift_func_uint16_t_u_s((g_130 ^= (l_243 , ((safe_mul_func_uint16_t_u_u(g_36, ((safe_mul_func_uint16_t_u_u((safe_mul_func_int8_t_s_s(l_250, ((((l_240[3][1] < l_239[4]) | 0UL) & l_251) > l_112.f2))), l_240[1][1])) , 0x9A14L))) || g_58[3]))), g_44.f1));
            }
            else
            { 
                int32_t l_252 = 0xC135286AL;
                ++g_256;
                g_140[2] = g_44;
            }
            return g_28;
        }
    }
    return l_116;
}



static int32_t  func_2(uint32_t  p_3, int64_t  p_4, struct S1  p_5, uint8_t  p_6)
{ 
    uint16_t l_52 = 1UL;
    int32_t l_57 = 0x6B862B33L;
    int32_t l_71 = (-4L);
    if ((safe_add_func_uint32_t_u_u(((safe_mul_func_int8_t_s_s(g_40, ((safe_lshift_func_uint8_t_u_u(l_52, 7)) != p_6))) && (safe_div_func_uint8_t_u_u((p_5.f2 = 0x8AL), p_6))), 0xEE07F093L)))
    { 
        const uint64_t l_70 = 0UL;
        for (g_44.f2 = 29; (g_44.f2 != 41); g_44.f2 = safe_add_func_uint8_t_u_u(g_44.f2, 3))
        { 
            const int16_t l_95 = 0xA760L;
            g_16 |= (((l_57 = (((g_61[1][1][1] &= (g_58[3]--)) <= l_57) ^ ((safe_sub_func_uint32_t_u_u((safe_lshift_func_int16_t_s_s(g_25.f1, 2)), (g_28 = (safe_mul_func_int8_t_s_s(((l_71 = (safe_mul_func_uint16_t_u_u(l_57, ((((g_44.f0 >= 0x9AL) | l_70) > g_35) != 0xF663L)))) == l_52), 2UL))))) | l_70))) & p_6) | 0x6EL);
            for (g_44.f3 = 8; (g_44.f3 > 21); g_44.f3 = safe_add_func_uint32_t_u_u(g_44.f3, 4))
            { 
                uint16_t l_98[1][5][4] = {{{0xA357L,65533UL,0xA357L,65533UL},{0xA357L,65533UL,0xA357L,65533UL},{0xA357L,65533UL,0xA357L,65533UL},{0xA357L,65533UL,0xA357L,65533UL},{0xA357L,65533UL,0xA357L,65533UL}}};
                int32_t l_99 = 0x79EF6EAEL;
                int i, j, k;
                l_57 |= (l_99 = (l_98[0][0][1] = (safe_unary_minus_func_uint8_t_u((g_97 = (safe_lshift_func_int16_t_s_u(((safe_div_func_uint64_t_u_u(((safe_add_func_int64_t_s_s(p_5.f3, (safe_sub_func_uint64_t_u_u((g_96 = (safe_sub_func_int8_t_s_s((((safe_mul_func_uint8_t_u_u(((safe_rshift_func_int16_t_s_s(((safe_div_func_uint64_t_u_u((((0xD34DB645L && (safe_mul_func_int8_t_s_s(p_6, (safe_div_func_int8_t_s_s((g_39 >= g_58[3]), p_4))))) > g_44.f4) <= g_44.f4), l_95)) && 0xFDL), 6)) || 0x176CL), p_5.f1)) || 0x7453A37F729B2014LL) | l_95), g_44.f4))), p_5.f1)))) != 0xC930L), 1UL)) == 0x38L), 12)))))));
            }
        }
    }
    else
    { 
        g_35 = g_36;
    }
    for (g_25.f1 = 4; (g_25.f1 >= 0); g_25.f1 -= 1)
    { 
        int32_t l_108 = 0xA1794A77L;
        int32_t l_109 = (-9L);
        int i;
        l_109 |= (safe_lshift_func_uint8_t_u_s(g_58[g_25.f1], ((safe_sub_func_uint32_t_u_u((g_58[g_25.f1] & (safe_lshift_func_uint16_t_u_u(65526UL, (l_108 = (safe_sub_func_uint8_t_u_u(g_58[g_25.f1], g_58[g_25.f1])))))), 0xC8DDEC24L)) != p_5.f0)));
    }
    return p_4;
}



static uint8_t  func_8(const int32_t  p_9, int16_t  p_10, struct S1  p_11, int8_t  p_12, const uint8_t  p_13)
{ 
    g_16 |= g_44.f2;
    return p_11.f3;
}



static int16_t  func_20(union U3  p_21, union U2  p_22, uint16_t  p_23)
{ 
    int64_t l_26[2];
    int32_t l_27 = 0xCA4F0670L;
    int32_t l_32 = 0xA50887C5L;
    int32_t l_33[3];
    int i;
    for (i = 0; i < 2; i++)
        l_26[i] = 1L;
    for (i = 0; i < 3; i++)
        l_33[i] = (-1L);
    for (g_25.f1 = 1; (g_25.f1 >= 0); g_25.f1 -= 1)
    { 
        int16_t l_29 = 0xFA3FL;
        int32_t l_30 = (-3L);
        int32_t l_31 = (-1L);
        int32_t l_34 = 0x7A88FF76L;
        int32_t l_37 = 0xEED050B7L;
        int32_t l_38[1][4] = {{0xCE5FEF40L,0xCE5FEF40L,0xCE5FEF40L,0xCE5FEF40L}};
        int i, j;
        --g_40;
        if (l_26[g_25.f1])
            break;
    }
    return p_21.f0;
}





int test_main(void)
{
    int i, j, k;
    int print_hash_value = 0;

    platform_main_begin();
    crc32_gentab();
    func_1();
    transparent_crc(g_7, "g_7", print_hash_value);
    transparent_crc(g_16, "g_16", print_hash_value);
    transparent_crc(g_25.f1, "g_25.f1", print_hash_value);
    transparent_crc(g_28, "g_28", print_hash_value);
    transparent_crc(g_35, "g_35", print_hash_value);
    transparent_crc(g_36, "g_36", print_hash_value);
    transparent_crc(g_39, "g_39", print_hash_value);
    transparent_crc(g_40, "g_40", print_hash_value);
    transparent_crc(g_44.f0, "g_44.f0", print_hash_value);
    transparent_crc(g_44.f1, "g_44.f1", print_hash_value);
    transparent_crc(g_44.f2, "g_44.f2", print_hash_value);
    transparent_crc(g_44.f3, "g_44.f3", print_hash_value);
    transparent_crc(g_44.f4, "g_44.f4", print_hash_value);
    for (i = 0; i < 5; i++)
    {
        transparent_crc(g_58[i], "g_58[i]", print_hash_value);

    }
    for (i = 0; i < 5; i++)
    {
        for (j = 0; j < 4; j++)
        {
            for (k = 0; k < 3; k++)
            {
                transparent_crc(g_61[i][j][k], "g_61[i][j][k]", print_hash_value);

            }
        }
    }
    transparent_crc(g_96, "g_96", print_hash_value);
    transparent_crc(g_97, "g_97", print_hash_value);
    transparent_crc(g_110, "g_110", print_hash_value);
    transparent_crc(g_130, "g_130", print_hash_value);
    transparent_crc(g_139, "g_139", print_hash_value);
    for (i = 0; i < 3; i++)
    {
        transparent_crc(g_140[i].f0, "g_140[i].f0", print_hash_value);
        transparent_crc(g_140[i].f1, "g_140[i].f1", print_hash_value);
        transparent_crc(g_140[i].f2, "g_140[i].f2", print_hash_value);
        transparent_crc(g_140[i].f3, "g_140[i].f3", print_hash_value);
        transparent_crc(g_140[i].f4, "g_140[i].f4", print_hash_value);

    }
    transparent_crc(g_143, "g_143", print_hash_value);
    transparent_crc(g_162, "g_162", print_hash_value);
    transparent_crc(g_163, "g_163", print_hash_value);
    transparent_crc(g_173, "g_173", print_hash_value);
    transparent_crc(g_216, "g_216", print_hash_value);
    transparent_crc(g_256, "g_256", print_hash_value);
    return (int)(crc32_context ^ 0xFFFFFFFFUL);
}
