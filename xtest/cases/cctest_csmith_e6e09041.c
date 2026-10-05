// SPDX-License-Identifier: GPL-3.0
// cctest_csmith_e6e09041.c --- cctest case csmith_e6e09041 (csmith seed 3873476673)
// Copyright (c) 2026 Jakob Kastelic

/* @expect 0xfc27e7a8 */
/* @exp_ticks 0x2d8b */
/* @sim_err 1.36 */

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

// Options:   -s 3873476673 -o /tmp/csmith_gen_5brwgvcn/csmith.c --concise --no-volatiles --no-volatile-pointers --no-bitfields --max-funcs 8 --max-block-size 5 --max-block-depth 4 --max-expr-complexity 8 --max-array-dim 3 --max-array-len-per-dim 7 --max-struct-fields 8 --max-union-fields 5

static long __undefined;


union U0 {
   int8_t  f0;
   int16_t  f1;
};

union U1 {
   int16_t  f0;
   const uint32_t  f1;
   uint64_t  f2;
};


static int8_t g_7 = 1L;
static int16_t g_34 = 0xE92EL;
static int32_t g_46[5] = {0xB96F37D4L,0xB96F37D4L,0xB96F37D4L,0xB96F37D4L,0xB96F37D4L};
static int8_t g_65 = 0x5BL;
static uint8_t g_104 = 0x24L;
static int32_t g_105 = 0x05D4F871L;
static int32_t *g_111 = &g_46[1];
static int32_t **g_110 = &g_111;
static int32_t g_119 = 0x163CAD6CL;
static int32_t *g_118 = &g_119;
static union U0 g_121[2][7] = {{{1L},{0xB1L},{0xB1L},{1L},{0xB1L},{0xB1L},{1L}},{{0xB1L},{1L},{0xB1L},{0xB1L},{1L},{0xB1L},{0xB1L}}};
static uint16_t g_166 = 0xDED7L;
static int32_t g_167 = 0x09CB0A74L;
static int32_t g_170 = 0x001B998DL;
static int32_t g_175[6][4][7] = {{{0xE7AD8DBDL,0x034B83A5L,(-5L),0xD6153177L,2L,0xD13C6613L,(-1L)},{0xC3A2BD98L,0L,0x430B8F8AL,0x0F5F4DC9L,0x430B8F8AL,0L,0xC3A2BD98L},{(-1L),0xD13C6613L,2L,0xD6153177L,(-5L),0x034B83A5L,0xE7AD8DBDL},{0x0F5F4DC9L,0xC3A2BD98L,0xA0610263L,0xA0610263L,0xC3A2BD98L,0x0F5F4DC9L,0L}},{{(-1L),1L,(-4L),0xD13C6613L,0L,0xEAB5394EL,0L},{0xA0610263L,0L,0xE7814DC6L,0L,0xA0610263L,0L,0L},{1L,1L,0L,0x034B83A5L,(-1L),0x3538FAA3L,(-1L)},{0x0F5F4DC9L,0x1866F3FEL,0x1866F3FEL,0x0F5F4DC9L,0L,(-1L),0L}},{{1L,0x034B83A5L,0L,0xD5BD7843L,(-1L),0xEEB13F11L,(-5L)},{0xA0610263L,0L,0xA0610263L,(-1L),0x50017F83L,0xC3A2BD98L,0L},{(-1L),0L,(-1L),0xDF1D39A9L,0xFCB306C2L,0xDF1D39A9L,(-1L)},{0x50017F83L,0x50017F83L,0L,0L,0x430B8F8AL,0xC3A2BD98L,0L}},{{1L,0xEAB5394EL,(-1L),1L,0xE7AD8DBDL,0xEEB13F11L,0L},{0x1866F3FEL,0L,0x50017F83L,0xA0610263L,0x430B8F8AL,(-1L),0L},{(-1L),0x3538FAA3L,0xFCB306C2L,0xEAB5394EL,0xFCB306C2L,0x3538FAA3L,(-1L)},{0L,(-1L),0x430B8F8AL,0xA0610263L,0x50017F83L,0L,0x1866F3FEL}},{{0L,0xEEB13F11L,0xE7AD8DBDL,1L,(-1L),0xEAB5394EL,1L},{0L,0xC3A2BD98L,0x430B8F8AL,0L,0L,0x50017F83L,0x50017F83L},{(-1L),0xDF1D39A9L,0xFCB306C2L,0xDF1D39A9L,(-1L),0L,(-1L)},{0L,0xC3A2BD98L,0x50017F83L,(-1L),0xA0610263L,0L,0xA0610263L}},{{(-5L),0xEEB13F11L,(-1L),0xD5BD7843L,0L,0x034B83A5L,1L},{0L,(-1L),0L,0x0F5F4DC9L,0x1866F3FEL,0x1866F3FEL,0x0F5F4DC9L},{(-1L),0x3538FAA3L,(-1L),0x034B83A5L,0L,1L,1L},{0L,0L,0xA0610263L,0L,0xE7814DC6L,0L,0xA0610263L}}};
static union U0 *g_193 = &g_121[0][0];
static union U0 **g_192 = &g_193;
static int8_t **g_226 = (void*)0;
static uint8_t g_228 = 253UL;
static int32_t g_261 = 0x7F33174DL;
static union U1 g_297 = {0xD1EDL};
static const uint16_t g_307 = 0xD7C7L;
static const uint16_t *g_306[4] = {(void*)0,(void*)0,(void*)0,(void*)0};
static uint16_t g_312 = 0xBAB5L;
static uint32_t g_342 = 0x16358AF4L;
static uint64_t *g_380 = (void*)0;
static uint32_t g_392 = 0x28518AC3L;
static int32_t *g_407 = &g_46[4];
static uint64_t g_425 = 0x27CD85B9FEADAD26LL;
static uint64_t g_439[5] = {0x24DAFD871D8B3546LL,0x24DAFD871D8B3546LL,0x24DAFD871D8B3546LL,0x24DAFD871D8B3546LL,0x24DAFD871D8B3546LL};
static int8_t ***g_571 = (void*)0;
static int8_t ****g_570 = &g_571;
static int32_t g_663 = 0xE55765C6L;
static int8_t g_691[2][1][4] = {{{0xB5L,0xB5L,0xB5L,0xB5L}},{{0xB5L,0xB5L,0xB5L,0xB5L}}};
static const int32_t g_747 = (-8L);
static union U1 g_1049 = {0x017BL};
static int32_t g_1118[7][1][3] = {{{1L,1L,1L}},{{1L,1L,1L}},{{1L,1L,1L}},{{1L,1L,1L}},{{1L,1L,1L}},{{1L,1L,1L}},{{1L,1L,1L}}};
static int32_t g_1169 = 0x49D14D22L;
static int16_t g_1184 = 0xBE26L;
static const int32_t *g_1198 = &g_119;
static const int32_t **g_1197 = &g_1198;
static int32_t ** const **g_1237 = (void*)0;
static int32_t g_1335 = 0xDF3EB20EL;
static int32_t *g_1447 = &g_46[1];
static uint32_t *g_1518[7] = {&g_392,&g_392,&g_392,&g_392,&g_392,&g_392,&g_392};
static uint32_t **g_1517 = &g_1518[1];
static union U0 *****g_1598 = (void*)0;
static int32_t ***g_1612 = &g_110;
static int32_t **** const g_1611 = &g_1612;
static int32_t **** const *g_1610 = &g_1611;
static int8_t *g_1644 = &g_121[0][0].f0;
static int8_t * const *g_1643[3] = {&g_1644,&g_1644,&g_1644};
static int8_t * const * const *g_1642 = &g_1643[2];
static int8_t * const * const * const *g_1641 = &g_1642;
static union U1 **g_1668 = (void*)0;
static uint64_t g_1761 = 18446744073709551615UL;
static int8_t *****g_1822 = (void*)0;
static int64_t g_1858 = 0x6FDF8AE968597AD9LL;
static uint32_t ***g_1874 = (void*)0;
static int16_t *g_1879 = &g_34;
static union U1 g_1907 = {3L};
static uint16_t g_1931[3][3][2] = {{{1UL,1UL},{1UL,1UL},{1UL,1UL}},{{1UL,1UL},{1UL,1UL},{1UL,1UL}},{{1UL,1UL},{1UL,1UL},{1UL,1UL}}};
static const union U1 g_2196 = {0xC25AL};
static const uint32_t *g_2230 = (void*)0;
static const uint32_t **g_2229 = &g_2230;
static const uint32_t ***g_2228 = &g_2229;
static int8_t *g_2261 = &g_691[0][0][3];



static const union U1  func_1(void);
static uint8_t  func_13(int16_t  p_14, uint64_t  p_15, int32_t  p_16);
static int16_t  func_17(uint64_t  p_18, uint32_t  p_19, int8_t  p_20, union U1  p_21);
static uint64_t  func_22(union U0  p_23, uint64_t  p_24);
static uint32_t  func_25(uint32_t  p_26, uint32_t  p_27, int64_t  p_28);
static int32_t * func_70(int16_t * p_71, int32_t * p_72, uint8_t  p_73, int32_t * p_74);
static uint64_t  func_75(uint64_t  p_76);
static union U1  func_78(int32_t * p_79);




static const union U1  func_1(void)
{ 
    uint8_t l_8 = 1UL;
    int16_t *l_33 = &g_34;
    uint32_t *l_1665 = &g_342;
    uint16_t l_2278 = 0xA7E0L;
    const int16_t l_2279[1][5][1] = {{{0x6771L},{0x6771L},{0x6771L},{0x6771L},{0x6771L}}};
    int32_t *l_2280 = &g_170;
    const union U1 l_2281 = {-10L};
    int i, j, k;
    (*l_2280) |= (safe_mul_func_int8_t_s_s((!(((((safe_rshift_func_int8_t_s_u(g_7, 3)) > l_8) != ((safe_lshift_func_uint16_t_u_u((safe_add_func_uint8_t_u_u(l_8, ((func_13(func_17(func_22((((*l_1665) = func_25(g_7, (safe_lshift_func_int16_t_s_s(l_8, (safe_mod_func_uint8_t_u_u(((((*l_33) |= 0xF8B4L) >= (-1L)) , 246UL), g_7)))), l_8)) , (**g_192)), g_1118[4][0][2]), l_8, l_8, g_1907), l_8, l_8) <= 0x8CL) , l_8))), 3)) , l_2278)) || 255UL) | l_8)), l_2279[0][1][0]));
    return l_2281;
}



static uint8_t  func_13(int16_t  p_14, uint64_t  p_15, int32_t  p_16)
{ 
    int32_t l_1911 = 0L;
    uint64_t *l_1912 = &g_1907.f2;
    int64_t *l_1913[5] = {&g_1858,&g_1858,&g_1858,&g_1858,&g_1858};
    uint32_t ***l_1963 = &g_1517;
    int32_t l_1968 = 1L;
    uint32_t *l_1977 = &g_342;
    int8_t l_1978 = 0x00L;
    uint16_t l_1979 = 0x39BBL;
    int32_t l_1981 = 0x986CE0FDL;
    int32_t l_1982 = (-8L);
    int32_t l_2057 = 0x7B57137EL;
    int32_t l_2111 = 0xADE3984AL;
    int32_t l_2114[7][1][5] = {{{1L,1L,(-1L),0x8DCDA0B5L,(-1L)}},{{0x451C88A3L,0x451C88A3L,7L,0xF00F2D24L,0xF9D01749L}},{{1L,1L,1L,1L,(-1L)}},{{0x9E1F7ED8L,0xF00F2D24L,(-1L),(-1L),0xF00F2D24L}},{{(-1L),1L,7L,(-1L),(-1L)}},{{0xFA32D77BL,0x451C88A3L,0xFA32D77BL,(-1L),7L}},{{0x8DCDA0B5L,1L,(-1L),1L,0x8DCDA0B5L}}};
    int8_t ** const *l_2139 = &g_226;
    int8_t ** const **l_2138 = &l_2139;
    union U0 **l_2181 = &g_193;
    uint8_t l_2190 = 255UL;
    int16_t l_2232 = (-4L);
    uint32_t l_2253 = 0xE76FBE60L;
    uint64_t l_2258 = 0xB3315DF4C6710307LL;
    int16_t *l_2269 = &g_297.f0;
    int16_t *l_2270 = &g_34;
    uint8_t *l_2271 = &g_228;
    uint16_t l_2277 = 1UL;
    int i, j, k;
lbl_1920:
    (*g_407) |= (safe_add_func_int64_t_s_s(l_1911, (g_1858 = (p_16 || ((*g_118) = ((-1L) == ((*l_1912) = ((***g_1610) == (void*)0))))))));
    for (p_15 = 0; (p_15 == 44); p_15 = safe_add_func_int64_t_s_s(p_15, 7))
    { 
        uint16_t l_1925 = 0UL;
        int8_t ***l_1928 = &g_226;
        int32_t l_1930 = (-1L);
        int32_t l_1948[5][2][3] = {{{(-9L),0xA21D1EF4L,0x3D18A609L},{0xA21D1EF4L,(-9L),(-9L)}},{{0x3D18A609L,(-9L),0x14DDEFD0L},{(-1L),0xA21D1EF4L,0x31CFB0FFL}},{{0x3D18A609L,0x3D18A609L,0x31CFB0FFL},{0xA21D1EF4L,(-1L),0x14DDEFD0L}},{{(-9L),0x3D18A609L,(-9L)},{(-9L),0xA21D1EF4L,0x3D18A609L}},{{0xA21D1EF4L,(-9L),(-9L)},{0x3D18A609L,(-9L),0x14DDEFD0L}}};
        int32_t l_1980[1];
        union U0 l_2007 = {0xEDL};
        uint8_t l_2025 = 0x08L;
        int32_t l_2047 = 4L;
        uint8_t l_2058 = 0x08L;
        int64_t *l_2073 = (void*)0;
        uint32_t ***l_2122[4][3];
        uint32_t *l_2154[7][6] = {{(void*)0,&g_342,&g_342,&g_342,(void*)0,&g_342},{&g_342,(void*)0,&g_342,&g_342,(void*)0,&g_342},{&g_342,&g_342,(void*)0,(void*)0,(void*)0,&g_342},{(void*)0,&g_342,&g_342,&g_342,&g_342,&g_342},{(void*)0,(void*)0,&g_342,(void*)0,(void*)0,(void*)0},{&g_342,(void*)0,&g_342,&g_342,&g_342,&g_342},{&g_342,&g_342,&g_342,&g_342,(void*)0,(void*)0}};
        uint16_t l_2171 = 0x8AA7L;
        int16_t l_2202 = 0x3885L;
        int32_t l_2222 = 0x271168CCL;
        int32_t *****l_2223 = (void*)0;
        int8_t l_2249 = 0x28L;
        int i, j, k;
        for (i = 0; i < 1; i++)
            l_1980[i] = 0x7F3EC334L;
        for (i = 0; i < 4; i++)
        {
            for (j = 0; j < 3; j++)
                l_2122[i][j] = &g_1517;
        }
        (**g_110) = 1L;
        for (g_166 = 6; (g_166 > 11); g_166 = safe_add_func_uint64_t_u_u(g_166, 1))
        { 
            int32_t *l_1932[6] = {&g_1335,&g_1335,&g_1335,&g_1335,&g_1335,&g_1335};
            int64_t l_1947[4] = {(-1L),(-1L),(-1L),(-1L)};
            uint32_t ***l_2010 = &g_1517;
            int16_t *l_2031 = (void*)0;
            int16_t *l_2032 = &g_1907.f0;
            int16_t l_2055 = (-10L);
            int i;
            for (g_1907.f2 = 0; (g_1907.f2 > 12); ++g_1907.f2)
            { 
                if (p_16)
                    goto lbl_1920;
            }
        }
        for (g_425 = 0; (g_425 < 16); g_425 = safe_add_func_uint64_t_u_u(g_425, 9))
        { 
            return p_16;
        }
        for (g_104 = 0; (g_104 <= 18); ++g_104)
        { 
            const int32_t *l_2144 = &g_1118[5][0][1];
            int32_t ***l_2155 = (void*)0;
            union U0 *l_2163 = &g_121[0][6];
            int32_t l_2166 = 0xD26BF8CDL;
            int32_t l_2168 = 0x65EDFDCEL;
            int32_t l_2169 = 6L;
            int32_t l_2170 = 0x115895C7L;
            union U0 ***l_2208 = &g_192;
            union U1 *l_2231 = (void*)0;
            int8_t *l_2260 = &g_691[0][0][0];
            l_2144 = (*g_1197);
            for (p_16 = 0; (p_16 >= 0); p_16 -= 1)
            { 
                int32_t l_2161 = 0x9D654DF8L;
                int16_t *l_2162[7] = {&g_1907.f0,&g_1907.f0,&g_1907.f0,&g_1907.f0,&g_1907.f0,&g_1907.f0,&g_1907.f0};
                int32_t l_2167 = 0xEBD2FC5DL;
                int32_t *l_2180 = &g_175[3][0][3];
                const union U0 *l_2183 = (void*)0;
                const union U0 **l_2182[2][6][3] = {{{&l_2183,(void*)0,&l_2183},{&l_2183,&l_2183,&l_2183},{&l_2183,(void*)0,&l_2183},{&l_2183,&l_2183,&l_2183},{&l_2183,(void*)0,&l_2183},{&l_2183,&l_2183,&l_2183}},{{&l_2183,(void*)0,&l_2183},{&l_2183,&l_2183,&l_2183},{&l_2183,(void*)0,&l_2183},{&l_2183,&l_2183,&l_2183},{&l_2183,(void*)0,&l_2183},{&l_2183,&l_2183,&l_2183}}};
                uint8_t *l_2184[2];
                int i, j, k;
                for (i = 0; i < 2; i++)
                    l_2184[i] = (void*)0;
                l_1980[p_16] = (((safe_sub_func_int64_t_s_s(((safe_mod_func_uint32_t_u_u(((g_1858 = (((((safe_rshift_func_uint8_t_u_s((safe_mul_func_uint8_t_u_u(g_7, (safe_unary_minus_func_int8_t_s((l_2154[6][0] == l_1977))))), 3)) > (l_2114[2][0][3] = (((void*)0 != l_2155) >= ((((+(((safe_rshift_func_uint8_t_u_s((safe_add_func_int8_t_s_s(0x9BL, (65535UL ^ l_1968))), p_16)) , l_2161) >= 1L)) && l_2025) != (-1L)) & l_1982)))) , l_2163) != (void*)0) , g_1931[2][1][1])) && g_1118[4][0][0]), 0x432BFD0DL)) < 0x37L), 0xD79F46FD8FB9928BLL)) && p_14) >= l_1981);
                for (l_1978 = 1; (l_1978 >= 0); l_1978 -= 1)
                { 
                    l_1980[p_16] = 0L;
                }
                (*****g_1610) = p_15;
                for (l_1978 = 2; (l_1978 >= 0); l_1978 -= 1)
                { 
                    int8_t l_2164[2][6][4] = {{{(-5L),0x1FL,0x1FL,(-5L)},{0xACL,0x1FL,0x4BL,0xDEL},{0x98L,(-8L),0xAEL,0L},{0x4BL,(-10L),0x1FL,0L},{0L,(-8L),1L,0xDEL},{0x1AL,0x1FL,0xD5L,0x5EL}},{{0x5CL,0L,0x5CL,0xACL},{2L,0x4BL,0x8EL,0x98L},{0x1FL,0xAEL,0x98L,0x4BL},{1L,0x1FL,0x98L,0L},{0x1FL,1L,0x8EL,0x1AL},{2L,0xD5L,0x5CL,0x5CL}}};
                    int32_t *l_2165[6][2][5] = {{{(void*)0,&l_1982,&l_2057,&l_1981,&g_170},{&g_1118[1][0][1],&g_46[4],(void*)0,&g_1335,(void*)0}},{{&g_170,&l_1982,&g_1335,&l_1982,&g_170},{(void*)0,&g_1335,(void*)0,&g_46[4],&g_1118[1][0][1]}},{{&g_170,&l_1981,&l_2057,&l_1982,(void*)0},{&g_1118[1][0][1],&g_1335,&g_1118[5][0][1],&g_1335,&g_1118[1][0][1]}},{{(void*)0,&l_1982,&l_2057,&l_1981,&g_170},{&g_1118[1][0][1],&g_46[4],(void*)0,&g_1335,(void*)0}},{{&g_170,&l_1982,&g_1335,&l_1982,&g_170},{(void*)0,&g_1335,(void*)0,&g_46[4],&g_1118[1][0][1]}},{{&g_170,&l_1981,&l_2057,&l_1982,(void*)0},{&g_1118[1][0][1],&g_1335,&g_1118[5][0][1],&g_1335,&g_1118[1][0][1]}}};
                    int i, j, k;
                    (***g_1612) = p_15;
                    ++l_2171;
                    if ((*****g_1610))
                        break;
                }
                (****g_1611) = (safe_rshift_func_uint8_t_u_s((l_2167 = ((l_1979 | 0UL) || ((safe_add_func_uint64_t_u_u(((safe_add_func_uint64_t_u_u((((*l_2180) |= l_2057) , ((l_2181 == l_2182[0][5][2]) ^ (1L == (0x74942390L > l_2114[2][0][3])))), 0x6AC842D2DB046CC2LL)) , p_14), 0L)) <= 65535UL))), 5));
            }
            if (((void*)0 != &g_1518[4]))
            { 
                int8_t l_2187 = (-9L);
                int32_t **l_2195 = &g_118;
                uint32_t l_2203[7];
                union U1 l_2218 = {0x610AL};
                int32_t l_2224 = 0xCC05CF15L;
                int i;
                for (i = 0; i < 7; i++)
                    l_2203[i] = 0xEB6A1734L;
                for (l_2058 = 0; (l_2058 != 35); l_2058++)
                { 
                    int32_t *l_2188 = &l_1930;
                    int32_t *l_2189 = &l_1980[0];
                    uint8_t *l_2199 = &l_2190;
                    --l_2190;
                    (**l_2195) |= (~((l_1982 = (safe_unary_minus_func_uint64_t_u((((*l_1912) = ((void*)0 != l_2195)) > 18446744073709551608UL)))) & (((g_2196 , (void*)0) != (((safe_mul_func_uint8_t_u_u(((*l_2199) ^= g_65), (safe_sub_func_uint16_t_u_u(0x9B95L, 0xF9EBL)))) , p_14) , l_1963)) && g_297.f0)));
                    l_2203[3]--;
                    (**g_1612) = (**g_1612);
                }
                if (l_2190)
                    goto lbl_1920;
                if (l_2025)
                    continue;
                for (g_1907.f0 = 0; (g_1907.f0 <= 0); g_1907.f0 += 1)
                { 
                    int64_t l_2211 = 0x281520D70AE15801LL;
                    int16_t *l_2220 = (void*)0;
                    int16_t *l_2221[6] = {&g_1907.f0,(void*)0,&g_1907.f0,&g_1907.f0,(void*)0,&g_1907.f0};
                    int i, j, k;
                    (***g_1612) &= (safe_sub_func_int64_t_s_s((((l_2208 != (((g_691[g_1907.f0][g_1907.f0][(g_1907.f0 + 3)] = (0UL > (safe_mod_func_int64_t_s_s(l_2211, (safe_mod_func_uint16_t_u_u((safe_lshift_func_uint16_t_u_u((l_2144 == (void*)0), 3)), p_14)))))) && (((p_16 != l_1982) , (-8L)) <= (-4L))) , &l_2181)) < 248UL) | l_2211), p_15));
                    (*g_111) = (l_2224 |= ((l_2218 , (l_2222 = (+(l_1982 == p_14)))) != (((l_1948[1][1][2] >= ((((l_2190 <= ((((****g_1641) = (**l_2195)) > (((void*)0 != l_2223) || (-1L))) && p_15)) < (**g_1517)) , 0xAD0AE5C8D4E41771LL) , (**g_110))) || l_1982) != 255UL)));
                }
            }
            else
            { 
                uint32_t ****l_2227 = &g_1874;
                uint16_t *l_2233 = &l_2171;
                int16_t *l_2248[4] = {&g_297.f0,&g_297.f0,&g_297.f0,&g_297.f0};
                int32_t l_2250 = (-8L);
                int i;
                (***g_1612) = l_2111;
                if ((l_1911 = (((safe_mul_func_uint8_t_u_u(((l_2232 |= ((*l_2144) || ((((*l_2227) = g_1874) == g_2228) == (&g_1907 != l_2231)))) , (p_14 != ((++(*l_2233)) ^ (((safe_div_func_int8_t_s_s(((safe_sub_func_uint64_t_u_u((((safe_add_func_uint32_t_u_u((((((safe_sub_func_int8_t_s_s(((safe_div_func_uint8_t_u_u((safe_add_func_int16_t_s_s((l_2114[2][0][3] = (g_34 = p_14)), (-1L))), (-1L))) | 0x68L), p_16)) != 4UL) >= l_2249) > l_2250) , p_14), p_14)) >= p_14) , (*l_2144)), 6L)) || 0x9A9BBDB0L), p_16)) > (*l_2144)) && p_15)))), 255UL)) <= (*l_2144)) >= 1L)))
                { 
                    int32_t *l_2251 = &l_2114[2][0][3];
                    int32_t *l_2252[7];
                    int i;
                    for (i = 0; i < 7; i++)
                        l_2252[i] = (void*)0;
                    ++l_2253;
                    (*g_118) ^= (safe_mod_func_uint16_t_u_u(p_16, l_2258));
                }
                else
                { 
                    int8_t l_2259 = (-1L);
                    return l_2259;
                }
            }
            (*****g_1610) ^= ((**g_1642) != (g_2261 = l_2260));
            l_2231 = &g_297;
        }
        (*g_407) = l_2114[2][0][2];
    }
    (**g_110) = 0xA07DB995L;
    l_2114[2][0][3] = (safe_rshift_func_uint8_t_u_s(p_14, (l_1968 &= (safe_unary_minus_func_int16_t_s((((((safe_mul_func_uint8_t_u_u(((*l_2271) = (safe_mul_func_uint16_t_u_u(8UL, (0x6B1967D2586155A4LL && (((*g_1644) = p_14) > (((((*l_2270) = g_297.f0) , l_1982) , 0x2DC76799C9EC5119LL) > l_2258)))))), p_15)) != 0x9F97L) , l_2057) & g_1169) == 8L))))));
    (*g_118) = (((l_2258 == (0xB95AL >= (!p_15))) < l_1978) == (l_2114[2][0][3] != (safe_mod_func_uint8_t_u_u((((*l_1977) ^= p_15) , (((((safe_sub_func_int8_t_s_s((((*l_1963) = &g_1518[5]) == (void*)0), l_2277)) || l_1981) ^ (*****g_1610)) >= l_1979) > 255UL)), p_15))));
    return p_16;
}



static int16_t  func_17(uint64_t  p_18, uint32_t  p_19, int8_t  p_20, union U1  p_21)
{ 
    uint16_t l_1908 = 65530UL;
    return l_1908;
}



static uint64_t  func_22(union U0  p_23, uint64_t  p_24)
{ 
    int8_t **l_1673 = &g_1644;
    int32_t l_1686 = 0xC6739D05L;
    int32_t l_1701 = 0x8126A283L;
    int32_t l_1702 = 1L;
    int32_t l_1703[6][1] = {{1L},{0xD45805BDL},{1L},{0xD45805BDL},{1L},{0xD45805BDL}};
    uint32_t l_1704[5];
    const int32_t l_1731 = 2L;
    union U0 l_1743[3][1] = {{{1L}},{{1L}},{{1L}}};
    int16_t *l_1763[2][7] = {{(void*)0,&g_34,&g_34,&g_34,&g_34,(void*)0,&g_34},{&g_1049.f0,(void*)0,(void*)0,&g_1049.f0,&g_34,&g_1049.f0,(void*)0}};
    int32_t *l_1764 = &l_1703[1][0];
    int32_t l_1787 = 1L;
    uint8_t l_1789 = 0UL;
    int16_t l_1815 = 3L;
    uint8_t * const l_1817[2] = {&g_228,&g_228};
    union U1 *l_1838 = (void*)0;
    uint8_t l_1849[7][2] = {{0x3AL,255UL},{0x3AL,0x3AL},{255UL,0x3AL},{0x3AL,255UL},{0x3AL,0x3AL},{255UL,0x3AL},{0x3AL,255UL}};
    int32_t l_1856 = 1L;
    int i, j;
    for (i = 0; i < 5; i++)
        l_1704[i] = 4294967295UL;
    (***g_1612) = ((safe_add_func_int8_t_s_s(((g_1668 == g_1668) | (safe_div_func_uint8_t_u_u((p_23.f0 ^ 0x1E5DL), (safe_lshift_func_uint8_t_u_s(8UL, 1))))), (l_1673 != l_1673))) , p_23.f0);
    if ((safe_add_func_uint64_t_u_u((((safe_mod_func_int16_t_s_s(((safe_sub_func_int64_t_s_s(0x64029783267610E8LL, (65535UL || (safe_rshift_func_int16_t_s_s((safe_lshift_func_int8_t_s_u(1L, 6)), 12))))) && (p_23.f0 > (((safe_lshift_func_uint8_t_u_s(255UL, 0)) && p_24) != ((***g_1642) ^= (p_24 ^ p_24))))), 1UL)) == 0xB5EF86F3F0C14631LL) < 0xC2L), l_1686)))
    { 
        union U1 l_1691[1][4] = {{{0x0F9BL},{0x0F9BL},{0x0F9BL},{0x0F9BL}}};
        int8_t ***l_1693 = &l_1673;
        int8_t ****l_1692 = &l_1693;
        int32_t *l_1694 = &g_261;
        int32_t *l_1695 = &l_1686;
        int32_t *l_1696 = &l_1686;
        int32_t *l_1697 = &g_1118[1][0][1];
        int32_t *l_1698 = &g_46[4];
        int32_t *l_1699 = &g_1118[6][0][0];
        int32_t *l_1700[1][3];
        int i, j;
        for (i = 0; i < 1; i++)
        {
            for (j = 0; j < 3; j++)
                l_1700[i][j] = &g_167;
        }
        (*****g_1610) = (g_691[0][0][0] <= ((safe_div_func_int16_t_s_s((g_297.f0 = 1L), (safe_lshift_func_int8_t_s_s((l_1691[0][3] , (((0UL && (-1L)) == (((*g_1641) == ((*l_1692) = ((*g_570) = (*g_570)))) > 0x41L)) > p_24)), 7)))) >= l_1686));
        l_1704[2]++;
    }
    else
    { 
        uint8_t l_1752 = 253UL;
        int32_t l_1758 = 2L;
        uint32_t **l_1765 = &g_1518[2];
        uint16_t *l_1766[7][5][2] = {{{&g_312,&g_166},{&g_312,(void*)0},{&g_312,&g_166},{(void*)0,&g_312},{&g_312,&g_312}},{{&g_312,&g_166},{(void*)0,&g_166},{&g_312,&g_312},{&g_312,&g_312},{&g_312,&g_166}},{{(void*)0,&g_166},{&g_312,&g_312},{&g_312,&g_312},{(void*)0,&g_166},{&g_312,(void*)0}},{{&g_312,&g_166},{&g_312,&g_312},{&g_166,&g_166},{&g_312,&g_312},{&g_312,&g_312}},{{&g_166,&g_312},{&g_312,&g_166},{&g_166,&g_166},{&g_166,&g_166},{&g_312,&g_312}},{{&g_166,&g_312},{&g_312,&g_312},{&g_312,&g_166},{&g_166,&g_312},{&g_166,&g_312}},{{&g_312,&g_312},{&g_312,&g_166},{&g_166,&g_312},{&g_312,&g_312},{&g_312,&g_166}}};
        union U1 l_1767 = {9L};
        int32_t l_1772 = 7L;
        int32_t l_1773 = (-4L);
        int32_t l_1774 = 1L;
        int32_t l_1775 = (-9L);
        int32_t l_1776 = 0xE04ACDE2L;
        int32_t l_1777 = 0x7733B144L;
        int32_t l_1778 = 0x383B9FF0L;
        int32_t l_1780 = 0L;
        int32_t l_1781 = 0xE37BC133L;
        int32_t l_1782 = 0xCA3E4DBFL;
        int32_t l_1783 = 0x7B1B4C6AL;
        int32_t l_1784 = 0xB31E2EEEL;
        int32_t l_1785 = 1L;
        int32_t l_1786[4][7] = {{0x2CF2AF4CL,0x16547AA2L,(-5L),(-5L),0x16547AA2L,0x2CF2AF4CL,6L},{0x16547AA2L,0xE6B817B9L,1L,0x0D4F67A1L,0x0D4F67A1L,1L,0xE6B817B9L},{0x16547AA2L,6L,0x2CF2AF4CL,0x16547AA2L,(-5L),(-5L),0x16547AA2L},{0x2CF2AF4CL,0xE6B817B9L,0x2CF2AF4CL,(-5L),0xE6B817B9L,6L,6L}};
        int32_t l_1788 = (-7L);
        int i, j, k;
        for (g_65 = 21; (g_65 < 15); --g_65)
        { 
            int64_t l_1721 = 0L;
            uint16_t *l_1754 = &g_166;
            for (g_297.f2 = 0; (g_297.f2 <= 3); g_297.f2 += 1)
            { 
                int8_t l_1756 = 0xD7L;
                int32_t l_1757 = 0L;
                for (g_1049.f2 = 0; (g_1049.f2 <= 4); g_1049.f2 += 1)
                { 
                    int i;
                    return g_439[g_1049.f2];
                }
                for (g_167 = 4; (g_167 >= 0); g_167 -= 1)
                { 
                    int32_t * const l_1709 = &l_1686;
                    int32_t **l_1710 = &g_1447;
                    int16_t *l_1715[4] = {&g_34,&g_34,&g_34,&g_34};
                    uint32_t *l_1726 = &g_342;
                    union U0 l_1730[6] = {{0x9CL},{7L},{7L},{0x9CL},{7L},{7L}};
                    union U0 *l_1742[4][3][5] = {{{(void*)0,&l_1730[3],&l_1730[3],(void*)0,&l_1730[5]},{(void*)0,&l_1730[4],&l_1730[1],(void*)0,&l_1730[3]},{&l_1730[1],&l_1730[3],&l_1730[3],&l_1730[1],&l_1730[3]}},{{(void*)0,&l_1730[4],&l_1730[4],(void*)0,&l_1730[3]},{(void*)0,&l_1730[3],&l_1730[2],(void*)0,&l_1730[3]},{&l_1730[1],&l_1730[4],&l_1730[4],&l_1730[1],&l_1730[3]}},{{(void*)0,&l_1730[3],&l_1730[3],(void*)0,&l_1730[5]},{(void*)0,&l_1730[4],&l_1730[1],(void*)0,&l_1730[3]},{&l_1730[1],&l_1730[3],&l_1730[3],&l_1730[1],&l_1730[3]}},{{(void*)0,&l_1730[4],&l_1730[4],(void*)0,&l_1730[3]},{(void*)0,&l_1730[3],&l_1730[2],(void*)0,&l_1730[3]},{&l_1730[1],&l_1730[4],&l_1730[4],&l_1730[1],&l_1730[3]}}};
                    uint8_t *l_1748 = &g_228;
                    uint32_t l_1749 = 18446744073709551615UL;
                    int8_t *l_1753 = &l_1730[3].f0;
                    const int64_t * const l_1755 = &l_1721;
                    int i, j, k;
                    (*l_1710) = l_1709;
                    (**l_1710) = ((((safe_mul_func_uint8_t_u_u((safe_mul_func_int16_t_s_s((g_1184 = g_439[(g_297.f2 + 1)]), (0x147232E9L || (safe_div_func_uint16_t_u_u((safe_unary_minus_func_uint32_t_u((((safe_sub_func_int32_t_s_s((l_1703[0][0] = (l_1721 | ((safe_mod_func_uint32_t_u_u(((safe_mul_func_int8_t_s_s(0x4FL, ((++(*l_1726)) , (+(l_1730[3] , (((void*)0 != &g_175[3][0][3]) >= 1UL)))))) >= l_1703[5][0]), 0x76D4D086L)) && (**g_1517)))), (*g_407))) >= l_1721) != (-6L)))), 0xF660L))))), 0xDCL)) & p_24) & (*l_1709)) >= p_24);
                    if (l_1731)
                        continue;
                    l_1757 = ((l_1756 = ((0L < ((safe_sub_func_int64_t_s_s((((safe_unary_minus_func_uint16_t_u(((((((g_439[g_297.f2] ^= (safe_div_func_uint8_t_u_u(((((*l_1709) , 9L) == ((safe_rshift_func_int8_t_s_u((~((*l_1753) |= ((((safe_mul_func_uint16_t_u_u(((l_1743[2][0] = ((**g_192) = (**g_192))) , (safe_add_func_uint32_t_u_u(p_24, (((safe_sub_func_int64_t_s_s((((*l_1748) = p_23.f0) > ((++l_1749) > (p_24 || (*l_1709)))), 0xEC38E73696353F83LL)) | l_1752) == (-1L))))), 5UL)) || p_23.f0) == 0xA090L) > 0x4EB1L))), p_23.f0)) , l_1752)) ^ l_1703[5][0]), 0x88L))) & l_1704[2]) & 1L) && 7L) , l_1754) != (void*)0))) , l_1755) == (void*)0), 0x9774D4443C8E70E7LL)) & p_23.f0)) < g_747)) , 8L);
                }
                for (g_119 = 3; (g_119 >= 0); g_119 -= 1)
                { 
                    int i;
                    return g_439[g_119];
                }
                for (g_261 = 0; (g_261 <= 1); g_261 += 1)
                { 
                    int64_t *l_1762 = &l_1721;
                    l_1758 ^= 1L;
                    (****g_1611) = ((safe_sub_func_int32_t_s_s(g_1761, ((**g_1517) = p_23.f0))) < ((*l_1762) = 8L));
                    return p_23.f0;
                }
            }
            if (p_23.f0)
                continue;
        }
        (*g_1197) = func_70(l_1763[0][5], func_70(&g_34, l_1764, ((((l_1758 ^= ((void*)0 != l_1765)) == (&g_228 == &g_104)) , l_1767) , 246UL), &l_1702), g_439[4], (****g_1610));
        for (g_1049.f2 = 8; (g_1049.f2 >= 18); ++g_1049.f2)
        { 
            int32_t *l_1770 = &l_1702;
            int32_t *l_1771[7][3] = {{&g_46[1],&g_1169,&g_46[0]},{&g_119,&l_1702,&g_1335},{&g_46[1],&g_46[1],&g_1335},{&l_1702,&g_119,&g_46[0]},{&g_1169,&g_46[1],&g_1169},{&g_1169,&l_1702,&g_46[1]},{&l_1702,&g_1169,&g_1169}};
            int8_t l_1779 = 9L;
            int i, j;
            --l_1789;
            if ((**g_110))
                continue;
        }
        return p_24;
    }
    for (g_1335 = 0; (g_1335 <= 2); g_1335 += 1)
    { 
        int32_t l_1800 = 1L;
        int32_t l_1814 = 0L;
        uint32_t *** const l_1816[7][5][7] = {{{&g_1517,&g_1517,(void*)0,&g_1517,&g_1517,(void*)0,&g_1517},{(void*)0,(void*)0,&g_1517,&g_1517,&g_1517,&g_1517,&g_1517},{&g_1517,(void*)0,&g_1517,&g_1517,&g_1517,(void*)0,(void*)0},{&g_1517,&g_1517,&g_1517,(void*)0,&g_1517,&g_1517,(void*)0},{&g_1517,&g_1517,&g_1517,&g_1517,&g_1517,&g_1517,(void*)0}},{{(void*)0,(void*)0,&g_1517,&g_1517,&g_1517,&g_1517,&g_1517},{&g_1517,&g_1517,&g_1517,&g_1517,&g_1517,&g_1517,(void*)0},{&g_1517,&g_1517,&g_1517,&g_1517,(void*)0,&g_1517,(void*)0},{&g_1517,&g_1517,&g_1517,&g_1517,&g_1517,(void*)0,(void*)0},{&g_1517,&g_1517,(void*)0,&g_1517,&g_1517,&g_1517,&g_1517}},{{&g_1517,&g_1517,&g_1517,(void*)0,&g_1517,&g_1517,&g_1517},{(void*)0,&g_1517,&g_1517,&g_1517,&g_1517,&g_1517,(void*)0},{&g_1517,(void*)0,&g_1517,&g_1517,&g_1517,&g_1517,&g_1517},{&g_1517,(void*)0,&g_1517,&g_1517,&g_1517,&g_1517,&g_1517},{&g_1517,&g_1517,&g_1517,&g_1517,&g_1517,(void*)0,&g_1517}},{{&g_1517,&g_1517,&g_1517,&g_1517,(void*)0,&g_1517,&g_1517},{&g_1517,(void*)0,(void*)0,&g_1517,&g_1517,(void*)0,&g_1517},{&g_1517,&g_1517,&g_1517,&g_1517,&g_1517,&g_1517,&g_1517},{&g_1517,&g_1517,(void*)0,&g_1517,&g_1517,&g_1517,&g_1517},{&g_1517,(void*)0,(void*)0,(void*)0,(void*)0,&g_1517,&g_1517}},{{&g_1517,(void*)0,&g_1517,&g_1517,(void*)0,&g_1517,&g_1517},{&g_1517,(void*)0,&g_1517,&g_1517,(void*)0,(void*)0,&g_1517},{&g_1517,&g_1517,&g_1517,(void*)0,&g_1517,&g_1517,&g_1517},{&g_1517,&g_1517,&g_1517,&g_1517,(void*)0,(void*)0,&g_1517},{&g_1517,&g_1517,&g_1517,(void*)0,(void*)0,&g_1517,(void*)0}},{{&g_1517,&g_1517,&g_1517,&g_1517,&g_1517,&g_1517,&g_1517},{(void*)0,&g_1517,&g_1517,&g_1517,&g_1517,&g_1517,&g_1517},{&g_1517,&g_1517,&g_1517,&g_1517,(void*)0,&g_1517,(void*)0},{(void*)0,&g_1517,&g_1517,&g_1517,&g_1517,&g_1517,&g_1517},{&g_1517,(void*)0,&g_1517,&g_1517,&g_1517,(void*)0,(void*)0}},{{&g_1517,&g_1517,&g_1517,(void*)0,(void*)0,&g_1517,&g_1517},{(void*)0,&g_1517,&g_1517,&g_1517,&g_1517,&g_1517,&g_1517},{&g_1517,&g_1517,(void*)0,&g_1517,&g_1517,(void*)0,&g_1517},{&g_1517,&g_1517,&g_1517,&g_1517,&g_1517,&g_1517,&g_1517},{&g_1517,&g_1517,&g_1517,&g_1517,(void*)0,(void*)0,&g_1517}}};
        union U1 l_1820[1] = {{-2L}};
        int32_t l_1842 = 0x0CD2B687L;
        int32_t l_1892 = 0xE88641BDL;
        int32_t l_1893 = (-5L);
        int32_t l_1894 = 0xD7245876L;
        int32_t l_1895 = 1L;
        int32_t l_1896 = 5L;
        int32_t l_1898 = 0xDA3C0BA8L;
        int i, j, k;
        for (g_1184 = 0; (g_1184 >= 0); g_1184 -= 1)
        { 
            uint8_t l_1813 = 0x5FL;
            int8_t *****l_1821 = &g_570;
            int32_t l_1848 = 0x5E789E47L;
            int64_t l_1897 = 0x7DC11C65A80FD88FLL;
            int32_t l_1902 = 0xE9245986L;
            int i;
            (*g_118) ^= (safe_unary_minus_func_uint64_t_u((safe_add_func_uint16_t_u_u((!(g_46[1] <= (((safe_lshift_func_uint8_t_u_u((p_23.f0 != (safe_mul_func_int16_t_s_s(((*l_1764) = (l_1800 ^= p_23.f0)), ((safe_sub_func_uint64_t_u_u(g_34, (safe_rshift_func_uint8_t_u_s(((safe_add_func_uint8_t_u_u((safe_mul_func_int8_t_s_s((1L | (safe_sub_func_int32_t_s_s((*g_407), ((safe_mod_func_uint8_t_u_u(l_1813, p_24)) | l_1814)))), p_24)), p_23.f0)) ^ g_46[1]), p_23.f0)))) >= l_1815)))), 2)) ^ p_24) ^ l_1814))), p_24))));
            for (l_1789 = 0; (l_1789 <= 2); l_1789 += 1)
            { 
                int64_t *l_1857 = &g_1858;
                int32_t l_1873[4][1];
                uint8_t l_1899 = 1UL;
                int32_t *l_1906[2][3];
                int i, j, k;
                for (i = 0; i < 4; i++)
                {
                    for (j = 0; j < 1; j++)
                        l_1873[i][j] = (-7L);
                }
                for (i = 0; i < 2; i++)
                {
                    for (j = 0; j < 3; j++)
                        l_1906[i][j] = &l_1873[0][0];
                }
                (*g_407) = ((g_1118[(l_1789 + 3)][g_1184][g_1335] > (((void*)0 == l_1816[0][2][6]) <= ((void*)0 != l_1817[0]))) ^ ((safe_sub_func_uint64_t_u_u(((l_1820[0] , (g_1822 = l_1821)) == l_1821), 0xCBB80425C79BF3EDLL)) == (*l_1764)));
                if (((safe_rshift_func_uint16_t_u_s(((g_342 , ((+(**g_1517)) <= ((safe_lshift_func_int16_t_s_s(g_425, 11)) >= (safe_sub_func_int64_t_s_s(g_342, ((safe_add_func_uint64_t_u_u(((((*g_111) = ((safe_div_func_int32_t_s_s((0xC7L == (safe_div_func_int32_t_s_s((safe_sub_func_int8_t_s_s(l_1814, ((*g_1644) , 0L))), (**g_1197)))), p_24)) ^ l_1813)) ^ 0xCA29840AL) != g_1118[(l_1789 + 3)][g_1184][g_1335]), 0x09E76A97D050DC4BLL)) <= (-1L))))))) && p_24), 5)) >= p_23.f0))
                { 
                    union U1 **l_1839 = &l_1838;
                    int32_t l_1840[3];
                    int32_t *l_1841 = &l_1686;
                    int32_t *l_1843 = &l_1686;
                    int32_t *l_1844 = &g_1118[(l_1789 + 3)][g_1184][g_1335];
                    int32_t *l_1845 = &l_1842;
                    int32_t *l_1846 = &l_1701;
                    int32_t *l_1847[2];
                    int i;
                    for (i = 0; i < 3; i++)
                        l_1840[i] = 0xD767D69FL;
                    for (i = 0; i < 2; i++)
                        l_1847[i] = &l_1842;
                    (*g_1197) = (****g_1610);
                    (*l_1839) = l_1838;
                    (*l_1764) &= 0x51A39834L;
                    --l_1849[6][1];
                }
                else
                { 
                    (*g_407) ^= ((void*)0 != &g_570);
                }
                if ((p_24 , (l_1842 &= ((safe_div_func_int64_t_s_s((safe_sub_func_int64_t_s_s(0x63B87FB4F96FD363LL, ((*l_1857) = l_1856))), (safe_add_func_uint64_t_u_u((safe_rshift_func_uint16_t_u_s(p_24, (p_23.f1 = (safe_mul_func_int16_t_s_s((safe_lshift_func_uint8_t_u_s((((safe_mod_func_uint32_t_u_u(((safe_mul_func_int8_t_s_s((safe_div_func_uint64_t_u_u(0x876512F36AD14E4ELL, g_46[3])), ((1L != l_1873[2][0]) , 1UL))) >= 0xCC9E87FAL), 1UL)) , (void*)0) == g_1874), l_1848)), 0xF9A9L))))), 0xF8FF6950E1C66949LL)))) ^ p_24))))
                { 
                    int16_t **l_1877 = (void*)0;
                    int16_t **l_1878[4][7] = {{(void*)0,(void*)0,&l_1763[0][5],(void*)0,&l_1763[1][1],&l_1763[0][5],&l_1763[1][1]},{(void*)0,(void*)0,&l_1763[0][5],&l_1763[0][5],&l_1763[0][5],&l_1763[0][5],(void*)0},{&l_1763[0][5],&l_1763[0][0],(void*)0,&l_1763[1][6],&l_1763[1][1],&l_1763[1][5],(void*)0},{&l_1763[0][5],&l_1763[1][1],&l_1763[0][1],(void*)0,&l_1763[0][1],&l_1763[1][1],&l_1763[0][5]}};
                    int32_t l_1882 = 0x1619F81FL;
                    int32_t *l_1885 = &g_170;
                    int32_t *l_1886 = &g_1169;
                    int32_t *l_1887 = &l_1703[5][0];
                    int32_t *l_1888 = (void*)0;
                    int32_t *l_1889 = &g_170;
                    int32_t *l_1890 = &g_46[1];
                    int32_t *l_1891[2];
                    uint8_t l_1903 = 247UL;
                    int i, j;
                    for (i = 0; i < 2; i++)
                        l_1891[i] = &l_1703[5][0];
                    (*g_407) = (l_1873[3][0] && ((safe_div_func_int64_t_s_s((g_425 , ((*l_1857) = ((g_1879 = (void*)0) == (void*)0))), (safe_mod_func_uint16_t_u_u(p_23.f1, l_1882)))) | (safe_rshift_func_uint16_t_u_s(l_1813, g_34))));
                    l_1899++;
                    ++l_1903;
                }
                else
                { 
                    (*g_1197) = (l_1906[1][0] = (**g_1612));
                }
                l_1902 = (***g_1612);
            }
        }
    }
    return p_23.f0;
}



static uint32_t  func_25(uint32_t  p_26, uint32_t  p_27, int64_t  p_28)
{ 
    int64_t l_40 = (-8L);
    int32_t l_48 = (-9L);
    int32_t l_52 = 0x605A4206L;
    int32_t l_55 = 0xFECCDF49L;
    int32_t l_60 = (-5L);
    int32_t l_61 = 0xF190218FL;
    int32_t l_64[1];
    int32_t l_805 = 1L;
    union U1 l_844 = {0x93A7L};
    uint8_t l_874[2][4][7] = {{{1UL,0xC7L,0UL,0UL,1UL,0UL,0UL},{0xAAL,0xAAL,1UL,0xF5L,1UL,0xAAL,0xAAL},{0x58L,0xC7L,0x04L,0xC7L,0x58L,0xFAL,0UL},{0x49L,0x01L,0x49L,1UL,1UL,0x49L,0x01L}},{{0UL,0x7CL,0x04L,2UL,1UL,0xC7L,1UL},{0x49L,1UL,1UL,0x49L,0x01L,0x49L,1UL},{0x58L,0xFAL,0UL,2UL,0UL,0xFAL,0x58L},{0xAAL,1UL,0xF5L,1UL,0xAAL,0xAAL,1UL}}};
    int8_t *l_958 = &g_121[0][0].f0;
    int8_t ****l_1030[5];
    int16_t l_1044 = (-1L);
    uint64_t l_1079 = 0x1739D101C8E1F362LL;
    int16_t l_1160[5][3];
    const int32_t **l_1199[4][5] = {{(void*)0,(void*)0,(void*)0,(void*)0,(void*)0},{&g_1198,&g_1198,&g_1198,&g_1198,&g_1198},{(void*)0,(void*)0,(void*)0,(void*)0,(void*)0},{&g_1198,&g_1198,&g_1198,&g_1198,&g_1198}};
    int32_t ***l_1252 = &g_110;
    int32_t ****l_1251 = &l_1252;
    union U0 **l_1292 = &g_193;
    int64_t * const l_1312 = (void*)0;
    int16_t l_1315 = 1L;
    uint64_t l_1318 = 18446744073709551613UL;
    uint64_t l_1342 = 0xD182CA9F1877E56FLL;
    int32_t l_1379 = 0xC51940EEL;
    int32_t *l_1414[4][4] = {{&g_175[5][3][5],&g_175[5][3][5],&g_175[3][0][3],&g_175[5][3][5]},{&g_175[5][3][5],&g_663,&g_663,&g_175[5][3][5]},{&g_663,&g_175[5][3][5],&g_663,&g_663},{&g_175[5][3][5],&g_175[5][3][5],&g_175[3][0][3],&g_175[5][3][5]}};
    uint64_t l_1441 = 0xFA95494E5B11C523LL;
    uint16_t l_1480 = 0x4B26L;
    union U0 ****l_1490 = (void*)0;
    const uint32_t *l_1515[5][5][7] = {{{(void*)0,&g_392,(void*)0,&g_392,(void*)0,&g_392,(void*)0},{(void*)0,(void*)0,(void*)0,(void*)0,(void*)0,(void*)0,(void*)0},{(void*)0,&g_392,(void*)0,&g_392,(void*)0,&g_392,(void*)0},{(void*)0,(void*)0,(void*)0,(void*)0,(void*)0,(void*)0,(void*)0},{(void*)0,&g_392,(void*)0,&g_392,(void*)0,&g_392,(void*)0}},{{(void*)0,(void*)0,(void*)0,(void*)0,(void*)0,(void*)0,(void*)0},{(void*)0,&g_392,(void*)0,&g_392,(void*)0,&g_392,(void*)0},{(void*)0,(void*)0,(void*)0,(void*)0,(void*)0,(void*)0,(void*)0},{(void*)0,&g_392,(void*)0,&g_392,(void*)0,&g_392,(void*)0},{(void*)0,(void*)0,(void*)0,(void*)0,(void*)0,(void*)0,(void*)0}},{{(void*)0,&g_392,(void*)0,&g_392,(void*)0,&g_392,(void*)0},{(void*)0,(void*)0,(void*)0,(void*)0,(void*)0,(void*)0,(void*)0},{(void*)0,&g_392,(void*)0,&g_392,(void*)0,&g_392,(void*)0},{(void*)0,(void*)0,(void*)0,(void*)0,(void*)0,(void*)0,(void*)0},{(void*)0,&g_392,(void*)0,&g_392,(void*)0,&g_392,(void*)0}},{{(void*)0,(void*)0,(void*)0,(void*)0,(void*)0,(void*)0,(void*)0},{(void*)0,&g_392,(void*)0,&g_392,(void*)0,&g_392,(void*)0},{(void*)0,(void*)0,(void*)0,(void*)0,(void*)0,(void*)0,(void*)0},{(void*)0,&g_392,(void*)0,&g_392,(void*)0,&g_392,(void*)0},{(void*)0,(void*)0,(void*)0,(void*)0,(void*)0,(void*)0,(void*)0}},{{(void*)0,&g_392,(void*)0,&g_392,(void*)0,&g_392,(void*)0},{(void*)0,(void*)0,(void*)0,(void*)0,(void*)0,(void*)0,(void*)0},{(void*)0,&g_392,(void*)0,&g_392,(void*)0,&g_392,(void*)0},{(void*)0,(void*)0,(void*)0,(void*)0,(void*)0,(void*)0,(void*)0},{(void*)0,&g_392,(void*)0,&g_392,(void*)0,&g_392,(void*)0}}};
    const uint32_t **l_1514 = &l_1515[3][1][0];
    const int16_t l_1552 = 3L;
    int i, j, k;
    for (i = 0; i < 1; i++)
        l_64[i] = 0L;
    for (i = 0; i < 5; i++)
        l_1030[i] = &g_571;
    for (i = 0; i < 5; i++)
    {
        for (j = 0; j < 3; j++)
            l_1160[i][j] = 0x89B4L;
    }
    for (p_26 = (-27); (p_26 <= 38); p_26++)
    { 
        int8_t l_50 = 0x2BL;
        int32_t l_53 = 0x332E525BL;
        int32_t l_56[1];
        int64_t l_66 = 0x174F1309CA0AE64CLL;
        uint32_t l_67 = 5UL;
        int32_t l_802 = 0L;
        int16_t l_803 = 0x61FFL;
        int64_t l_910 = 0L;
        int32_t l_924 = 0xAB9EF91CL;
        union U0 ***l_972 = &g_192;
        union U0 l_973 = {-1L};
        uint32_t l_976 = 4294967289UL;
        int32_t *l_1015 = &l_55;
        int32_t *l_1016 = &l_56[0];
        int32_t *l_1017 = &g_261;
        int32_t *l_1018 = &g_261;
        int32_t *l_1019[6][1];
        uint32_t l_1020 = 0xEAD64771L;
        int8_t **l_1158 = &l_958;
        uint32_t *l_1204 = &l_67;
        uint32_t **l_1203 = &l_1204;
        int32_t *l_1226 = (void*)0;
        int32_t *l_1227 = &l_55;
        int32_t *l_1228 = &l_56[0];
        int32_t *l_1229 = (void*)0;
        int32_t *l_1230 = &l_64[0];
        int32_t *l_1231[7];
        int32_t *l_1232[6] = {&l_61,&l_61,&l_61,&l_61,&l_61,&l_61};
        int32_t *l_1233 = &l_64[0];
        int32_t *l_1234 = (void*)0;
        int32_t *l_1235 = &l_56[0];
        int32_t ** const l_1225[7][5] = {{&l_1228,&l_1232[5],&l_1228,&l_1228,&l_1232[5]},{&l_1235,&l_1226,&l_1231[5],&l_1229,&l_1231[5]},{&l_1232[5],&l_1232[5],(void*)0,&l_1232[5],&l_1232[5]},{&l_1231[5],&l_1229,&l_1231[5],&l_1226,&l_1235},{&l_1232[5],&l_1228,&l_1228,&l_1232[5],&l_1228},{&l_1235,&l_1229,&l_1227,&l_1229,&l_1235},{&l_1228,&l_1232[5],&l_1228,&l_1228,&l_1232[5]}};
        int32_t ** const *l_1224[2][4] = {{(void*)0,(void*)0,(void*)0,(void*)0},{(void*)0,(void*)0,(void*)0,(void*)0}};
        int32_t ** const **l_1223 = &l_1224[1][3];
        uint32_t l_1241 = 1UL;
        int i, j;
        for (i = 0; i < 1; i++)
            l_56[i] = 0x345464CDL;
        for (i = 0; i < 6; i++)
        {
            for (j = 0; j < 1; j++)
                l_1019[i][j] = &g_46[1];
        }
        for (i = 0; i < 7; i++)
            l_1231[i] = (void*)0;
    }
    if ((l_48 &= (*g_407)))
    { 
        uint8_t *l_1253 = &l_874[0][1][2];
        int32_t l_1256[1][5] = {{0x87259077L,0x87259077L,0x87259077L,0x87259077L,0x87259077L}};
        int32_t l_1257[5] = {0x163AE147L,0x163AE147L,0x163AE147L,0x163AE147L,0x163AE147L};
        int i, j;
        (*g_118) = (safe_div_func_uint16_t_u_u((1UL ^ ((safe_mod_func_int8_t_s_s(p_26, (((~((*l_1253) = ((void*)0 != l_1251))) != (((safe_lshift_func_int16_t_s_u(l_1256[0][1], 6)) & 0L) <= (l_1257[3] = g_307))) , p_27))) > p_28)), p_26));
        return p_26;
    }
    else
    { 
        int32_t l_1260 = 0xB2739950L;
        union U0 l_1261 = {0x54L};
        uint64_t *l_1274[3];
        int32_t l_1275 = 0xCD2E3116L;
        int32_t l_1276 = (-9L);
        int i;
        for (i = 0; i < 3; i++)
            l_1274[i] = &l_1079;
        l_1276 ^= (((safe_add_func_uint32_t_u_u((g_166 && l_1260), (l_1261 , l_1261.f0))) == (safe_div_func_uint16_t_u_u(((((!(safe_rshift_func_uint16_t_u_u(((+(safe_mul_func_int8_t_s_s((((l_1275 = (((safe_add_func_int32_t_s_s(l_1261.f0, p_28)) || ((safe_rshift_func_uint8_t_u_s(0x6CL, p_27)) == 1UL)) || (****l_1251))) > 0UL) | g_663), p_28))) , l_1261.f0), 8))) & 0xD6664212L) == l_1260) <= l_1261.f0), l_1260))) && (***l_1252));
    }
    for (p_27 = 0; (p_27 <= 2); p_27 += 1)
    { 
        int16_t l_1279 = 0xFF96L;
        const union U0 * const l_1294 = &g_121[0][0];
        const union U0 * const * const l_1293 = &l_1294;
        uint32_t **l_1308 = (void*)0;
        const int8_t *l_1321 = &g_65;
        const int8_t **l_1320 = &l_1321;
        int32_t l_1330 = 0x75CD173BL;
        int32_t l_1332[4] = {(-6L),(-6L),(-6L),(-6L)};
        int32_t l_1340 = 9L;
        union U1 *l_1411 = (void*)0;
        int64_t l_1440 = 1L;
        uint16_t *l_1543 = &l_1480;
        uint16_t **l_1542[2];
        const int32_t ** const ***l_1566 = (void*)0;
        union U0 *l_1582 = &g_121[0][0];
        int32_t **** const *l_1609 = &l_1251;
        union U0 *****l_1616 = &l_1490;
        uint64_t *l_1625 = (void*)0;
        uint64_t l_1633 = 1UL;
        uint8_t l_1660 = 0x97L;
        int i;
        for (i = 0; i < 2; i++)
            l_1542[i] = &l_1543;
    }
    return p_26;
}



static int32_t * func_70(int16_t * p_71, int32_t * p_72, uint8_t  p_73, int32_t * p_74)
{ 
    union U0 *l_120 = &g_121[0][0];
    union U0 **l_122 = (void*)0;
    union U0 *l_124 = &g_121[0][0];
    union U0 **l_123 = &l_124;
    int16_t *l_131[1];
    const int32_t *l_137 = &g_46[3];
    const int32_t * const *l_136[1][3][4] = {{{(void*)0,&l_137,(void*)0,&l_137},{(void*)0,&l_137,(void*)0,&l_137},{(void*)0,&l_137,(void*)0,&l_137}}};
    const int32_t * const **l_135 = &l_136[0][0][0];
    int32_t ***l_138 = &g_110;
    int64_t l_168 = (-4L);
    int32_t l_179 = 0x8AD40829L;
    int32_t l_235 = 0x205401C7L;
    int32_t l_239[4] = {0L,0L,0L,0L};
    int8_t l_347 = 0x1BL;
    int32_t l_359 = 0xFF701D9EL;
    uint16_t l_404 = 65526UL;
    uint64_t l_448[3];
    int64_t l_473 = (-1L);
    uint8_t l_493 = 4UL;
    uint16_t l_533 = 9UL;
    int32_t l_558[4][5] = {{0x801B94D8L,0xFCA45A4FL,0x801B94D8L,0xAD08C859L,0xAD08C859L},{0x801B94D8L,0xFCA45A4FL,0x801B94D8L,0xAD08C859L,0xAD08C859L},{0x801B94D8L,0xFCA45A4FL,0x801B94D8L,0xAD08C859L,0xAD08C859L},{0x801B94D8L,0xFCA45A4FL,0x801B94D8L,0xAD08C859L,0xAD08C859L}};
    int16_t l_618 = 0xD3A0L;
    int32_t l_646[1];
    uint32_t l_661 = 0x2DCF9360L;
    uint32_t l_704 = 0x4BE36DE6L;
    int i, j, k;
    for (i = 0; i < 1; i++)
        l_131[i] = &g_34;
    for (i = 0; i < 3; i++)
        l_448[i] = 0UL;
    for (i = 0; i < 1; i++)
        l_646[i] = 0xFF3E70A6L;
    (*l_123) = (l_120 = l_120);
    for (g_65 = (-3); (g_65 >= (-2)); g_65++)
    { 
        uint16_t l_132 = 1UL;
        int32_t *l_133 = &g_46[1];
        int32_t **l_134 = &l_133;
        (*p_74) = ((safe_rshift_func_uint16_t_u_u(g_119, (((safe_div_func_uint8_t_u_u(g_46[1], g_65)) && 6UL) , (0L != (((l_131[0] == (void*)0) | l_132) , l_132))))) ^ p_73);
        (*l_134) = l_133;
        (*l_134) = (*l_134);
    }
    return p_74;
}



static uint64_t  func_75(uint64_t  p_76)
{ 
    int32_t *l_115 = &g_46[3];
    int32_t **l_116 = &g_111;
    (*l_116) = (func_78(&g_46[1]) , l_115);
    return (**l_116);
}



static union U1  func_78(int32_t * p_79)
{ 
    const int16_t l_82 = 0x27FFL;
    int32_t *l_83[7] = {&g_46[1],&g_46[1],&g_46[1],&g_46[1],&g_46[1],&g_46[1],&g_46[1]};
    int16_t *l_90 = &g_34;
    uint32_t l_102 = 0x55CD4276L;
    uint8_t *l_103 = &g_104;
    int8_t l_106 = 0xC9L;
    int32_t **l_107 = &l_83[3];
    int32_t ***l_108 = (void*)0;
    int32_t ***l_109[3];
    union U1 l_114 = {1L};
    int i;
    for (i = 0; i < 3; i++)
        l_109[i] = &l_107;
    g_110 = ((safe_add_func_uint8_t_u_u(((l_82 == (((l_83[3] != &g_46[1]) || (safe_add_func_int32_t_s_s((safe_lshift_func_int16_t_s_s(((safe_div_func_int8_t_s_s((((void*)0 != l_90) | (safe_mod_func_int8_t_s_s(((!(safe_lshift_func_int16_t_s_s((((((safe_mul_func_uint8_t_u_u(((safe_rshift_func_int8_t_s_s(((((safe_mul_func_int16_t_s_s(((*l_90) = ((g_105 = ((*l_103) = ((g_46[3] & ((((g_46[1] != 0x020BD04037D67D2BLL) , l_102) ^ 0L) , 0x45L)) | g_65))) ^ 0x6CL)), g_46[4])) > g_7) < g_46[0]) >= g_65), 7)) != g_46[1]), 8UL)) , g_46[3]) , g_34) , g_105) >= 0xA0L), g_7))) && g_7), g_7))), l_106)) , g_46[1]), 13)), 0L))) || g_46[2])) ^ (-1L)), 0x63L)) , l_107);
    (**l_107) = (safe_mul_func_uint16_t_u_u(g_7, ((*l_107) == (*g_110))));
    return l_114;
}





int test_main(void)
{
    int i, j, k;
    int print_hash_value = 0;

    platform_main_begin();
    crc32_gentab();
    func_1();
    transparent_crc(g_7, "g_7", print_hash_value);
    transparent_crc(g_34, "g_34", print_hash_value);
    for (i = 0; i < 5; i++)
    {
        transparent_crc(g_46[i], "g_46[i]", print_hash_value);

    }
    transparent_crc(g_65, "g_65", print_hash_value);
    transparent_crc(g_104, "g_104", print_hash_value);
    transparent_crc(g_105, "g_105", print_hash_value);
    transparent_crc(g_119, "g_119", print_hash_value);
    for (i = 0; i < 2; i++)
    {
        for (j = 0; j < 7; j++)
        {
            transparent_crc(g_121[i][j].f0, "g_121[i][j].f0", print_hash_value);

        }
    }
    transparent_crc(g_166, "g_166", print_hash_value);
    transparent_crc(g_167, "g_167", print_hash_value);
    transparent_crc(g_170, "g_170", print_hash_value);
    for (i = 0; i < 6; i++)
    {
        for (j = 0; j < 4; j++)
        {
            for (k = 0; k < 7; k++)
            {
                transparent_crc(g_175[i][j][k], "g_175[i][j][k]", print_hash_value);

            }
        }
    }
    transparent_crc(g_228, "g_228", print_hash_value);
    transparent_crc(g_261, "g_261", print_hash_value);
    transparent_crc(g_297.f0, "g_297.f0", print_hash_value);
    transparent_crc(g_307, "g_307", print_hash_value);
    transparent_crc(g_312, "g_312", print_hash_value);
    transparent_crc(g_342, "g_342", print_hash_value);
    transparent_crc(g_392, "g_392", print_hash_value);
    transparent_crc(g_425, "g_425", print_hash_value);
    for (i = 0; i < 5; i++)
    {
        transparent_crc(g_439[i], "g_439[i]", print_hash_value);

    }
    transparent_crc(g_663, "g_663", print_hash_value);
    for (i = 0; i < 2; i++)
    {
        for (j = 0; j < 1; j++)
        {
            for (k = 0; k < 4; k++)
            {
                transparent_crc(g_691[i][j][k], "g_691[i][j][k]", print_hash_value);

            }
        }
    }
    transparent_crc(g_747, "g_747", print_hash_value);
    transparent_crc(g_1049.f0, "g_1049.f0", print_hash_value);
    for (i = 0; i < 7; i++)
    {
        for (j = 0; j < 1; j++)
        {
            for (k = 0; k < 3; k++)
            {
                transparent_crc(g_1118[i][j][k], "g_1118[i][j][k]", print_hash_value);

            }
        }
    }
    transparent_crc(g_1169, "g_1169", print_hash_value);
    transparent_crc(g_1184, "g_1184", print_hash_value);
    transparent_crc(g_1335, "g_1335", print_hash_value);
    transparent_crc(g_1761, "g_1761", print_hash_value);
    transparent_crc(g_1858, "g_1858", print_hash_value);
    transparent_crc(g_1907.f0, "g_1907.f0", print_hash_value);
    for (i = 0; i < 3; i++)
    {
        for (j = 0; j < 3; j++)
        {
            for (k = 0; k < 2; k++)
            {
                transparent_crc(g_1931[i][j][k], "g_1931[i][j][k]", print_hash_value);

            }
        }
    }
    transparent_crc(g_2196.f0, "g_2196.f0", print_hash_value);
    return (int)(crc32_context ^ 0xFFFFFFFFUL);
}
