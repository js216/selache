// SPDX-License-Identifier: GPL-3.0
// cctest_csmith_7839f4ef.c --- cctest case csmith_7839f4ef (csmith seed 2017064175)
// Copyright (c) 2026 Jakob Kastelic

/* @expect 0xc71e7593 */
/* @exp_ticks 0x2a08 */
/* @sim_err 1.40 */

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

// Options:   -s 2017064175 -o /tmp/csmith_gen_0_b3spba/csmith.c --concise --no-volatiles --no-volatile-pointers --no-bitfields --max-funcs 8 --max-block-size 5 --max-block-depth 4 --max-expr-complexity 8 --max-array-dim 3 --max-array-len-per-dim 7 --max-struct-fields 8 --max-union-fields 5

static long __undefined;


struct S0 {
   int32_t  f0;
   int32_t  f1;
   const int32_t  f2;
   uint64_t  f3;
   const int32_t  f4;
};

union U1 {
   struct S0  f0;
   struct S0  f1;
   const int16_t  f2;
   const int16_t  f3;
};

union U2 {
   const int8_t * const  f0;
   int64_t  f1;
   uint64_t  f2;
};


static int32_t g_3 = 0x925EF2C3L;
static int32_t g_4 = 1L;
static int32_t g_5[7] = {0xCC424770L,0xAF425F5FL,0xCC424770L,0xCC424770L,0xAF425F5FL,0xCC424770L,0xCC424770L};
static int32_t g_6 = (-1L);
static uint16_t g_8 = 0xAE49L;
static uint32_t g_40[6] = {0x446B7D86L,0x446B7D86L,4294967295UL,0x446B7D86L,0x446B7D86L,4294967295UL};
static int32_t g_41 = (-3L);
static union U1 g_43 = {{0L,0xC609E820L,0x90F5F2FEL,1UL,0L}};
static int32_t g_48 = 1L;
static int8_t g_78 = (-9L);
static int16_t g_92 = 0x6CF9L;
static uint32_t g_94 = 0x5B56AF65L;
static uint16_t g_108 = 1UL;
static int32_t *g_120 = &g_41;
static int8_t g_121 = (-3L);
static int32_t g_122 = 0x604516B2L;
static int32_t g_124[7] = {0L,0L,0L,0L,0L,0L,0L};
static uint64_t g_125[5][3][7] = {{{0UL,0x9033EFA0937D7650LL,0x013A5848C36732C9LL,0x206BB7C98E3433B3LL,0x94E8F9E78BCBB588LL,0x1A87E759864EC0B5LL,4UL},{0x9C17E67F6E1A6A6FLL,18446744073709551615UL,0UL,1UL,0UL,0UL,9UL},{0UL,0x206BB7C98E3433B3LL,18446744073709551615UL,0x5792D6E4BE99D439LL,0x206BB7C98E3433B3LL,0x91ED130E403E3ABELL,18446744073709551606UL}},{{0xB77E5FFF9132EE09LL,0UL,0x013A5848C36732C9LL,18446744073709551606UL,0x9033EFA0937D7650LL,0xDDFF55CBB879D152LL,0x9033EFA0937D7650LL},{0x079319573BD0DCC6LL,0x94E8F9E78BCBB588LL,0x079319573BD0DCC6LL,0UL,0x9033EFA0937D7650LL,0x91ED130E403E3ABELL,0xE657869F8A89CB40LL},{18446744073709551615UL,0x9C17E67F6E1A6A6FLL,0UL,0x013A5848C36732C9LL,9UL,18446744073709551615UL,18446744073709551615UL}},{{0x9C17E67F6E1A6A6FLL,18446744073709551615UL,0xE657869F8A89CB40LL,0x9033EFA0937D7650LL,0x5E11D1409FA78CEDLL,0x91ED130E403E3ABELL,0UL},{0x6DD1CD03AD187021LL,0UL,0x5E11D1409FA78CEDLL,0x6DD1CD03AD187021LL,0x1A87E759864EC0B5LL,0xDDFF55CBB879D152LL,0UL},{18446744073709551615UL,18446744073709551615UL,0x9F24F76BCC78BB94LL,0x1A87E759864EC0B5LL,0x1A87E759864EC0B5LL,0x9F24F76BCC78BB94LL,18446744073709551615UL}},{{0x1A87E759864EC0B5LL,0UL,0x91ED130E403E3ABELL,0UL,0x5E11D1409FA78CEDLL,0UL,0x013A5848C36732C9LL},{0x91ED130E403E3ABELL,18446744073709551615UL,0x079319573BD0DCC6LL,0UL,9UL,18446744073709551615UL,0x5E11D1409FA78CEDLL},{1UL,18446744073709551615UL,0UL,0UL,0x9033EFA0937D7650LL,0x5792D6E4BE99D439LL,18446744073709551615UL}},{{0UL,0x5E11D1409FA78CEDLL,0x6DD1CD03AD187021LL,0x1A87E759864EC0B5LL,0xDDFF55CBB879D152LL,0UL,1UL},{0xE657869F8A89CB40LL,0UL,0x6DD1CD03AD187021LL,0x6DD1CD03AD187021LL,0UL,0xE657869F8A89CB40LL,0x15363C4F9E1A8ADBLL},{9UL,0x9C17E67F6E1A6A6FLL,0UL,0x9033EFA0937D7650LL,18446744073709551615UL,0xB77E5FFF9132EE09LL,0x9033EFA0937D7650LL}}};
static union U1 g_134 = {{-1L,-4L,0xBFD9FC31L,0x85077858FB2D7326LL,0x483898E2L}};
static struct S0 *g_163[4] = {&g_43.f0,&g_43.f0,&g_43.f0,&g_43.f0};
static uint32_t g_190 = 0x9E628F7EL;
static struct S0 g_198[4] = {{3L,1L,4L,18446744073709551615UL,0x767DA599L},{3L,1L,4L,18446744073709551615UL,0x767DA599L},{3L,1L,4L,18446744073709551615UL,0x767DA599L},{3L,1L,4L,18446744073709551615UL,0x767DA599L}};
static struct S0 *g_197 = &g_198[1];
static uint8_t g_251[2] = {0x4EL,0x4EL};
static union U1 *g_270 = (void*)0;
static union U1 * const *g_269 = &g_270;
static union U1 * const **g_268 = &g_269;
static uint32_t g_275 = 0xF2518C59L;
static uint32_t g_283 = 2UL;
static const int8_t g_342[1][2][6] = {{{0x35L,(-1L),0x35L,0x35L,(-1L),0x35L},{0x35L,(-1L),0x35L,0x35L,(-1L),0x35L}}};
static uint32_t g_352 = 0xE08E547FL;
static union U2 g_369[6] = {{0},{0},{0},{0},{0},{0}};
static uint8_t g_400[5][7] = {{255UL,0x52L,2UL,0x52L,255UL,249UL,249UL},{255UL,0x52L,2UL,0x52L,255UL,249UL,249UL},{255UL,0x52L,2UL,0x52L,255UL,249UL,249UL},{255UL,0x52L,2UL,0x52L,255UL,249UL,249UL},{255UL,0x52L,2UL,0x52L,255UL,249UL,249UL}};
static int32_t g_407 = (-10L);
static int64_t g_408 = 0xD3A0BBA59C755D38LL;
static uint32_t g_409 = 0UL;
static int8_t g_413 = 4L;
static uint32_t g_415 = 5UL;
static union U1 g_471[5] = {{{0xB5A019C3L,0x2C0F7C6CL,0xDAD3AD99L,0xB5CDF32F65BBFF3FLL,1L}},{{0xB5A019C3L,0x2C0F7C6CL,0xDAD3AD99L,0xB5CDF32F65BBFF3FLL,1L}},{{0xB5A019C3L,0x2C0F7C6CL,0xDAD3AD99L,0xB5CDF32F65BBFF3FLL,1L}},{{0xB5A019C3L,0x2C0F7C6CL,0xDAD3AD99L,0xB5CDF32F65BBFF3FLL,1L}},{{0xB5A019C3L,0x2C0F7C6CL,0xDAD3AD99L,0xB5CDF32F65BBFF3FLL,1L}}};
static int32_t g_484[3][2] = {{(-6L),(-6L)},{(-6L),(-6L)},{(-6L),(-6L)}};
static uint32_t g_518 = 8UL;
static union U1 **g_544 = (void*)0;
static union U1 ***g_543 = &g_544;
static uint32_t * const g_575[3] = {&g_275,&g_275,&g_275};
static uint32_t *g_588 = &g_40[4];
static int32_t g_640 = 0xEF8565EBL;
static uint16_t *g_665 = &g_8;
static uint16_t **g_664 = &g_665;
static const int8_t **g_707[2] = {(void*)0,(void*)0};
static const int8_t ***g_706 = &g_707[0];
static uint8_t g_714 = 0UL;
static int8_t *g_844[7][3][3] = {{{&g_121,&g_78,&g_413},{&g_413,&g_78,&g_78},{&g_78,&g_121,&g_413}},{{&g_413,&g_121,&g_413},{(void*)0,&g_78,&g_121},{(void*)0,&g_78,&g_78}},{{&g_121,&g_78,&g_78},{&g_78,&g_413,&g_413},{&g_121,&g_78,&g_413}},{{(void*)0,&g_78,(void*)0},{(void*)0,&g_78,(void*)0},{&g_413,&g_413,&g_413}},{{(void*)0,(void*)0,&g_78},{(void*)0,(void*)0,&g_413},{&g_78,&g_121,&g_78}},{{&g_413,&g_78,&g_413},{(void*)0,&g_121,&g_413},{(void*)0,(void*)0,&g_413}},{{&g_121,(void*)0,&g_413},{&g_78,&g_413,&g_121},{&g_78,&g_78,(void*)0}}};
static int8_t **g_843 = &g_844[3][1][2];
static int8_t ***g_842 = &g_843;
static int32_t g_896[5][4] = {{0xDDD437D0L,(-10L),0xDDD437D0L,0xDDD437D0L},{(-10L),(-10L),(-3L),(-10L)},{(-10L),0xDDD437D0L,0xDDD437D0L,(-10L)},{0xDDD437D0L,(-10L),0xDDD437D0L,0xDDD437D0L},{(-10L),(-10L),(-3L),(-10L)}};
static struct S0 **g_909 = &g_163[3];
static struct S0 ***g_908 = &g_909;
static int32_t g_955 = 0x8D102B07L;
static uint16_t * const *g_1019 = (void*)0;
static uint16_t * const **g_1018 = &g_1019;
static uint16_t * const ***g_1017[2][7] = {{&g_1018,&g_1018,&g_1018,&g_1018,&g_1018,&g_1018,&g_1018},{&g_1018,&g_1018,&g_1018,&g_1018,&g_1018,&g_1018,&g_1018}};
static uint32_t **g_1029 = &g_588;
static const struct S0 g_1053 = {0xB0AB10CCL,-10L,5L,18446744073709551615UL,0x49B30891L};
static const struct S0 *g_1052 = &g_1053;
static int32_t *g_1159 = &g_124[1];
static int32_t g_1255 = (-1L);
static struct S0 g_1260 = {1L,0x092A8AB6L,9L,0xD6F6A425C22FE2F1LL,0xCF599E07L};
static union U1 ****g_1402 = (void*)0;
static union U1 *****g_1401 = &g_1402;
static int64_t g_1432 = (-1L);
static uint8_t g_1434 = 0x55L;
static union U2 *g_1480 = &g_369[1];
static union U2 **g_1479 = &g_1480;
static int16_t g_1553[5][4] = {{0xA4D4L,3L,3L,0x496BL},{3L,0x473AL,0x473AL,3L},{1L,0x496BL,0x473AL,0x23BEL},{3L,0xA4D4L,3L,0xA4D4L},{0xA4D4L,0x473AL,1L,0xA4D4L}};
static uint32_t g_1629 = 0x696534B6L;
static union U1 *g_1630[3] = {(void*)0,(void*)0,(void*)0};
static union U1 *g_1631 = (void*)0;
static uint64_t g_1638 = 8UL;
static union U2 g_1649 = {0};
static uint16_t g_1698[4] = {0xC783L,0xC783L,0xC783L,0xC783L};
static const int32_t *g_1700 = (void*)0;
static const int32_t **g_1699 = &g_1700;
static uint16_t *g_1766 = (void*)0;
static int8_t g_1782 = (-3L);
static uint8_t *g_1832 = &g_400[4][3];
static uint64_t g_1880 = 0x922C94EA31245C7ALL;
static union U1 g_1899 = {{0x17D6774CL,-1L,-7L,0x04842637F1621AB4LL,6L}};
static uint16_t g_2069 = 65535UL;



static int64_t  func_1(void);
static uint16_t  func_12(uint16_t * p_13);
static int8_t * func_19(int8_t * p_20);
static int8_t * func_21(uint16_t  p_22, int32_t  p_23);
static uint16_t  func_24(int8_t * p_25, uint32_t  p_26, int32_t  p_27);
static int8_t * func_28(uint16_t * p_29);
static uint16_t * func_30(int32_t  p_31, int8_t * p_32, union U1  p_33, int32_t  p_34);
static int8_t * func_35(uint16_t * p_36, uint16_t * p_37);




static int64_t  func_1(void)
{ 
    uint32_t l_2[7] = {1UL,1UL,0x5FA5FEF9L,1UL,1UL,0x5FA5FEF9L,1UL};
    const struct S0 **l_1377 = &g_1052;
    const struct S0 *** const l_1376 = &l_1377;
    union U1 *****l_1403[4][3] = {{&g_1402,&g_1402,&g_1402},{(void*)0,&g_1402,&g_1402},{&g_1402,&g_1402,&g_1402},{(void*)0,&g_1402,&g_1402}};
    int32_t l_1429 = 8L;
    int32_t l_1454 = 0xB3A2CC21L;
    int8_t *l_1475 = &g_413;
    int32_t l_1570 = 0L;
    int32_t l_1576 = 0L;
    union U2 l_1577 = {0};
    int64_t l_1593 = 0xE06777D0F112DE10LL;
    int32_t l_1666[6][7] = {{0x802C1812L,1L,0xCA9B09EEL,1L,0x802C1812L,1L,0xCA9B09EEL},{0L,0xB9769098L,1L,1L,0xB9769098L,0L,0xA20F2EE4L},{0x33DE46CCL,0x38D0F072L,0x33DE46CCL,1L,0x33DE46CCL,0x38D0F072L,0x33DE46CCL},{0L,1L,0xA20F2EE4L,0xB9769098L,0xB9769098L,0xA20F2EE4L,1L},{0x802C1812L,0x38D0F072L,0xCA9B09EEL,0x38D0F072L,0x802C1812L,0x38D0F072L,0xCA9B09EEL},{0xB9769098L,0xB9769098L,0xA20F2EE4L,1L,0L,0L,1L}};
    uint16_t l_1710 = 0x625CL;
    int64_t l_1744 = (-1L);
    uint32_t **l_1759[1];
    uint16_t *l_1865 = &g_8;
    union U1 l_1905[7][2][4] = {{{{{4L,0xFA9BEB90L,4L,0x068782B42415F9EBLL,0xD6C0B999L}},{{4L,0xFA9BEB90L,4L,0x068782B42415F9EBLL,0xD6C0B999L}},{{8L,-1L,0xF820BC55L,0UL,-4L}},{{6L,0x6AF001FAL,-1L,18446744073709551611UL,0x23BDA810L}}},{{{-7L,1L,0x6D56048BL,0x5477466D22798540LL,0x6F9C7739L}},{{0xBE615637L,-8L,0x78B52114L,0x7AC8C0BCEFADD2FALL,0xDE7B401CL}},{{-7L,1L,0x6D56048BL,0x5477466D22798540LL,0x6F9C7739L}},{{8L,-1L,0xF820BC55L,0UL,-4L}}}},{{{{-7L,1L,0x6D56048BL,0x5477466D22798540LL,0x6F9C7739L}},{{8L,-1L,0xF820BC55L,0UL,-4L}},{{8L,-1L,0xF820BC55L,0UL,-4L}},{{-7L,1L,0x6D56048BL,0x5477466D22798540LL,0x6F9C7739L}}},{{{4L,0xFA9BEB90L,4L,0x068782B42415F9EBLL,0xD6C0B999L}},{{8L,-1L,0xF820BC55L,0UL,-4L}},{{6L,0x6AF001FAL,-1L,18446744073709551611UL,0x23BDA810L}},{{8L,-1L,0xF820BC55L,0UL,-4L}}}},{{{{8L,-1L,0xF820BC55L,0UL,-4L}},{{0xBE615637L,-8L,0x78B52114L,0x7AC8C0BCEFADD2FALL,0xDE7B401CL}},{{6L,0x6AF001FAL,-1L,18446744073709551611UL,0x23BDA810L}},{{6L,0x6AF001FAL,-1L,18446744073709551611UL,0x23BDA810L}}},{{{4L,0xFA9BEB90L,4L,0x068782B42415F9EBLL,0xD6C0B999L}},{{4L,0xFA9BEB90L,4L,0x068782B42415F9EBLL,0xD6C0B999L}},{{8L,-1L,0xF820BC55L,0UL,-4L}},{{6L,0x6AF001FAL,-1L,18446744073709551611UL,0x23BDA810L}}}},{{{{-7L,1L,0x6D56048BL,0x5477466D22798540LL,0x6F9C7739L}},{{0xBE615637L,-8L,0x78B52114L,0x7AC8C0BCEFADD2FALL,0xDE7B401CL}},{{-7L,1L,0x6D56048BL,0x5477466D22798540LL,0x6F9C7739L}},{{8L,-1L,0xF820BC55L,0UL,-4L}}},{{{-7L,1L,0x6D56048BL,0x5477466D22798540LL,0x6F9C7739L}},{{8L,-1L,0xF820BC55L,0UL,-4L}},{{8L,-1L,0xF820BC55L,0UL,-4L}},{{-7L,1L,0x6D56048BL,0x5477466D22798540LL,0x6F9C7739L}}}},{{{{4L,0xFA9BEB90L,4L,0x068782B42415F9EBLL,0xD6C0B999L}},{{8L,-1L,0xF820BC55L,0UL,-4L}},{{6L,0x6AF001FAL,-1L,18446744073709551611UL,0x23BDA810L}},{{8L,-1L,0xF820BC55L,0UL,-4L}}},{{{8L,-1L,0xF820BC55L,0UL,-4L}},{{0xBE615637L,-8L,0x78B52114L,0x7AC8C0BCEFADD2FALL,0xDE7B401CL}},{{0xBE615637L,-8L,0x78B52114L,0x7AC8C0BCEFADD2FALL,0xDE7B401CL}},{{0xBE615637L,-8L,0x78B52114L,0x7AC8C0BCEFADD2FALL,0xDE7B401CL}}}},{{{{8L,-1L,0xF820BC55L,0UL,-4L}},{{8L,-1L,0xF820BC55L,0UL,-4L}},{{-7L,1L,0x6D56048BL,0x5477466D22798540LL,0x6F9C7739L}},{{0xBE615637L,-8L,0x78B52114L,0x7AC8C0BCEFADD2FALL,0xDE7B401CL}}},{{{6L,0x6AF001FAL,-1L,18446744073709551611UL,0x23BDA810L}},{{4L,0xFA9BEB90L,4L,0x068782B42415F9EBLL,0xD6C0B999L}},{{6L,0x6AF001FAL,-1L,18446744073709551611UL,0x23BDA810L}},{{-7L,1L,0x6D56048BL,0x5477466D22798540LL,0x6F9C7739L}}}},{{{{6L,0x6AF001FAL,-1L,18446744073709551611UL,0x23BDA810L}},{{-7L,1L,0x6D56048BL,0x5477466D22798540LL,0x6F9C7739L}},{{-7L,1L,0x6D56048BL,0x5477466D22798540LL,0x6F9C7739L}},{{6L,0x6AF001FAL,-1L,18446744073709551611UL,0x23BDA810L}}},{{{8L,-1L,0xF820BC55L,0UL,-4L}},{{-7L,1L,0x6D56048BL,0x5477466D22798540LL,0x6F9C7739L}},{{0xBE615637L,-8L,0x78B52114L,0x7AC8C0BCEFADD2FALL,0xDE7B401CL}},{{-7L,1L,0x6D56048BL,0x5477466D22798540LL,0x6F9C7739L}}}}};
    int32_t l_1913 = (-1L);
    int32_t *l_1919 = &g_5[0];
    int8_t l_1920 = 0x1AL;
    uint64_t l_1935 = 1UL;
    uint8_t *l_2028[1];
    int i, j, k;
    for (i = 0; i < 1; i++)
        l_1759[i] = (void*)0;
    for (i = 0; i < 1; i++)
        l_2028[i] = &g_251[0];
    for (g_3 = 0; (g_3 <= 6); g_3 += 1)
    { 
        int64_t l_1375 = 5L;
        int32_t l_1418[4] = {(-10L),(-10L),(-10L),(-10L)};
        int64_t l_1476 = 0x3304FC6064CDE298LL;
        union U1 l_1494[1][5] = {{{{0xC1BB5914L,0x480144F3L,0xDB4A7EF5L,0UL,0x3430EBE4L}},{{0xC1BB5914L,0x480144F3L,0xDB4A7EF5L,0UL,0x3430EBE4L}},{{0xC1BB5914L,0x480144F3L,0xDB4A7EF5L,0UL,0x3430EBE4L}},{{0xC1BB5914L,0x480144F3L,0xDB4A7EF5L,0UL,0x3430EBE4L}},{{0xC1BB5914L,0x480144F3L,0xDB4A7EF5L,0UL,0x3430EBE4L}}}};
        int64_t *l_1498[5];
        uint8_t l_1510[3][3][5] = {{{3UL,3UL,0x6DL,3UL,3UL},{4UL,0UL,4UL,4UL,0UL},{3UL,0xFAL,0xFAL,3UL,0xFAL}},{{0UL,0UL,0xEAL,0UL,0UL},{0xFAL,3UL,0xFAL,0xFAL,3UL},{0UL,4UL,4UL,0UL,4UL}},{{3UL,3UL,0x6DL,3UL,3UL},{4UL,0UL,4UL,4UL,0UL},{3UL,0xFAL,0xFAL,3UL,0xFAL}}};
        union U2 **l_1543[5][5][2] = {{{&g_1480,&g_1480},{(void*)0,&g_1480},{&g_1480,(void*)0},{&g_1480,&g_1480},{(void*)0,&g_1480}},{{&g_1480,&g_1480},{&g_1480,&g_1480},{(void*)0,&g_1480},{&g_1480,(void*)0},{&g_1480,&g_1480}},{{(void*)0,&g_1480},{&g_1480,(void*)0},{&g_1480,&g_1480},{(void*)0,&g_1480},{&g_1480,(void*)0}},{{&g_1480,&g_1480},{&g_1480,&g_1480},{&g_1480,(void*)0},{&g_1480,&g_1480},{(void*)0,&g_1480}},{{&g_1480,(void*)0},{&g_1480,&g_1480},{(void*)0,&g_1480},{&g_1480,(void*)0},{&g_1480,&g_1480}}};
        int16_t l_1558 = 0x2747L;
        int64_t l_1561 = 0x6E5F847E8AF584DELL;
        union U1 ***l_1578 = &g_544;
        union U1 * const **l_1579[3][6] = {{&g_269,&g_269,(void*)0,&g_269,(void*)0,&g_269},{(void*)0,&g_269,&g_269,&g_269,&g_269,(void*)0},{&g_269,(void*)0,&g_269,(void*)0,&g_269,&g_269}};
        int32_t l_1580 = 0x018F5113L;
        int16_t l_1624 = 0x7273L;
        int32_t l_1644 = (-1L);
        union U2 *l_1648 = &g_1649;
        int i, j, k;
        for (i = 0; i < 5; i++)
            l_1498[i] = &l_1476;
        for (g_4 = 6; (g_4 >= 0); g_4 -= 1)
        { 
            int32_t l_9[4];
            int32_t l_1374 = (-1L);
            union U2 l_1424[6][3][2] = {{{{0},{0}},{{0},{0}},{{0},{0}}},{{{0},{0}},{{0},{0}},{{0},{0}}},{{{0},{0}},{{0},{0}},{{0},{0}}},{{{0},{0}},{{0},{0}},{{0},{0}}},{{{0},{0}},{{0},{0}},{{0},{0}}},{{{0},{0}},{{0},{0}},{{0},{0}}}};
            int32_t l_1455[2];
            union U2 **l_1489 = &g_1480;
            int64_t *l_1497 = &l_1476;
            int32_t l_1509[7][5] = {{0L,0x77B6CECBL,0xE57B02F6L,0xEFFC944AL,0L},{1L,1L,0L,1L,0x4C878D57L},{(-1L),0x77B6CECBL,0x77B6CECBL,(-1L),0L},{0x77B6CECBL,1L,0L,0xA67F1ECAL,0xE57B02F6L},{0xA67F1ECAL,0L,0xEFFC944AL,0x07674650L,0L},{0x4C878D57L,0x77B6CECBL,0xA67F1ECAL,0xA67F1ECAL,0x77B6CECBL},{(-3L),(-1L),1L,0L,0x77B6CECBL}};
            int8_t *l_1575 = &g_121;
            struct S0 l_1600 = {0xA0266E21L,0L,1L,18446744073709551611UL,0xCA0760C7L};
            int32_t l_1615 = 0L;
            int64_t l_1635 = (-1L);
            int16_t l_1637 = 0x3DF0L;
            int i, j, k;
            for (i = 0; i < 4; i++)
                l_9[i] = 0L;
            for (i = 0; i < 2; i++)
                l_1455[i] = 0x1B60E379L;
        }
        l_1648 = &l_1577;
        return l_2[g_3];
    }
    return (*l_1919);
}



static uint16_t  func_12(uint16_t * p_13)
{ 
    uint32_t l_14 = 0x54EC7E31L;
    int8_t *l_133 = &g_121;
    int8_t **l_132 = &l_133;
    int8_t *l_911[4];
    int32_t *l_912 = (void*)0;
    int32_t *l_913 = &g_896[3][1];
    const union U1 *l_924 = &g_134;
    int32_t l_951[4] = {0x0FC44FBAL,0x0FC44FBAL,0x0FC44FBAL,0x0FC44FBAL};
    struct S0 l_980 = {0x1BAF7D13L,0xAF81266EL,0xCB76B286L,3UL,-6L};
    int64_t l_1008 = 0x4C8BB121E758343CLL;
    uint8_t l_1010 = 4UL;
    const uint32_t **l_1046 = (void*)0;
    const uint32_t ***l_1045 = &l_1046;
    int16_t l_1073[6][4];
    uint16_t *l_1083 = &g_108;
    uint8_t l_1105 = 0x84L;
    uint16_t ** const *l_1108 = &g_664;
    int16_t l_1112 = 0x8A25L;
    union U1 *** const *l_1113 = &g_543;
    int32_t *l_1160[1];
    int32_t l_1167[1][6][4] = {{{5L,5L,5L,5L},{5L,5L,5L,5L},{5L,5L,5L,5L},{5L,5L,5L,5L},{5L,5L,5L,5L},{5L,5L,5L,5L}}};
    int8_t ****l_1186 = (void*)0;
    int8_t *****l_1185 = &l_1186;
    int32_t *l_1187 = (void*)0;
    const struct S0 *l_1259 = &g_1260;
    int64_t l_1282[3][7][5] = {{{0x030BC88B68898BDDLL,(-3L),0x407A94AB718B8E1ALL,0x7DC83DCBEE853051LL,(-1L)},{0x030BC88B68898BDDLL,0x463293059E86AD37LL,(-1L),(-1L),(-1L)},{0x24CF4B2A0E2E7F54LL,0x24CF4B2A0E2E7F54LL,(-3L),0x9CB48230732D0754LL,0x030BC88B68898BDDLL},{(-1L),0xDC9D1358D7E5A985LL,0x7DC83DCBEE853051LL,0x581E8636AEFF9D7CLL,0xEE8CCBE75ABA2390LL},{(-1L),9L,(-3L),(-1L),1L},{(-1L),0xDC9D1358D7E5A985LL,0x0DCF4DD68C513275LL,0L,0xF3C516921CDC1241LL},{0L,0x24CF4B2A0E2E7F54LL,0x08FA2B7F239E3FFBLL,4L,0x0DCF4DD68C513275LL}},{{0x0B8DB2967FC32374LL,0x463293059E86AD37LL,0x581E8636AEFF9D7CLL,(-7L),0x7716A30B39CD20F5LL},{4L,(-3L),0x581E8636AEFF9D7CLL,0x407A94AB718B8E1ALL,(-1L)},{9L,0x08FA2B7F239E3FFBLL,0x08FA2B7F239E3FFBLL,9L,(-1L)},{0x855D9C36764F19E1LL,(-1L),0x0DCF4DD68C513275LL,(-2L),(-1L)},{0xDC9D1358D7E5A985LL,(-7L),(-3L),0L,0x7DC83DCBEE853051LL},{0x581E8636AEFF9D7CLL,0x725109F247C1747ALL,0x7DC83DCBEE853051LL,(-2L),9L},{0xF3C516921CDC1241LL,0x0B8DB2967FC32374LL,(-3L),9L,0L}},{{(-1L),0x18F64A239F1E651ALL,(-1L),0x407A94AB718B8E1ALL,0xDA3E85F7270FA0CDLL},{0x725109F247C1747ALL,0xF3C516921CDC1241LL,0x407A94AB718B8E1ALL,(-7L),0xDA3E85F7270FA0CDLL},{0xD4150B408CFBBD4FLL,0L,4L,4L,0L},{0xEE8CCBE75ABA2390LL,4L,0x030BC88B68898BDDLL,0L,9L},{(-7L),3L,(-1L),(-1L),0x7DC83DCBEE853051LL},{3L,0x9CB48230732D0754LL,0x0B8DB2967FC32374LL,0x581E8636AEFF9D7CLL,(-1L)},{(-7L),(-2L),0xDA3E85F7270FA0CDLL,0x9CB48230732D0754LL,(-1L)}}};
    int i, j, k;
    for (i = 0; i < 4; i++)
        l_911[i] = &g_413;
    for (i = 0; i < 6; i++)
    {
        for (j = 0; j < 4; j++)
            l_1073[i][j] = 6L;
    }
    for (i = 0; i < 1; i++)
        l_1160[i] = (void*)0;
lbl_1191:
    (*l_913) = (l_14 && (safe_mul_func_int16_t_s_s((safe_rshift_func_int16_t_s_s((((*g_843) = func_19((g_5[1] , func_21(func_24(func_28(func_30(g_3, ((*l_132) = func_35(p_13, &g_8)), g_134, l_14)), g_6, g_4), g_714)))) != l_911[0]), l_14)), l_14)));
    for (g_121 = (-15); (g_121 != 29); g_121 = safe_add_func_int8_t_s_s(g_121, 1))
    { 
        const int8_t ****l_916 = (void*)0;
        const int8_t ****l_917 = &g_706;
        int32_t l_929[2];
        uint16_t l_956 = 0x57D4L;
        const struct S0 *l_975 = &g_198[1];
        uint32_t *l_993 = &g_415;
        union U2 *l_1013 = (void*)0;
        uint16_t ***l_1039 = (void*)0;
        uint16_t ****l_1038 = &l_1039;
        uint32_t l_1074 = 0xD5012AD5L;
        int8_t ****l_1092 = (void*)0;
        uint32_t ** const *l_1126 = &g_1029;
        union U1 **l_1133 = &g_270;
        int32_t l_1141 = 0x007A5C78L;
        int32_t *l_1158[5];
        int16_t *l_1182 = &l_1112;
        int32_t *l_1190 = &g_484[1][1];
        uint32_t l_1256 = 4294967295UL;
        uint8_t l_1291[6][3][4] = {{{0UL,0xF1L,0x41L,2UL},{0xF1L,0x7AL,0xA9L,0x47L},{8UL,0UL,2UL,0x47L}},{{0x5FL,0x7AL,0x5FL,2UL},{1UL,0xF1L,0xABL,1UL},{8UL,2UL,0x41L,0xF1L}},{{2UL,0x7AL,0x41L,0x41L},{8UL,8UL,0xABL,0x47L},{1UL,252UL,0x5FL,0xF1L}},{{0x5FL,0xF1L,0xB0L,0xA9L},{2UL,0x5FL,0x7AL,0x5FL},{0x5FL,0xFDL,6UL,252UL}},{{0xABL,2UL,0xB0L,6UL},{0x41L,0UL,0x47L,0x5FL},{0x41L,0xB0L,0xB0L,0x41L}},{{0xABL,0x5FL,6UL,0xB0L},{0x5FL,0UL,0x7AL,252UL},{2UL,0xABL,0xB0L,252UL}}};
        uint16_t l_1312[5][5] = {{4UL,0x85E9L,0x3B75L,0x3B75L,0x85E9L},{0x85E9L,65527UL,4UL,0x85E9L,0x3B75L},{0x0D12L,0x85E9L,0x10D7L,0x85E9L,0x0D12L},{4UL,65528UL,65527UL,0x3B75L,65528UL},{0x0D12L,65527UL,65527UL,0x0D12L,0x3B75L}};
        int i, j, k;
        for (i = 0; i < 2; i++)
            l_929[i] = 0L;
        for (i = 0; i < 5; i++)
            l_1158[i] = &g_134.f0.f1;
        (*l_917) = (g_43.f0.f3 , &g_707[1]);
        if (((((safe_rshift_func_uint8_t_u_s(0x9FL, 4)) >= (safe_div_func_int32_t_s_s(((*l_913) = (safe_rshift_func_int16_t_s_u((l_924 == (*g_269)), 2))), (safe_sub_func_uint16_t_u_u((safe_sub_func_uint64_t_u_u((((void*)0 != (*l_132)) && l_929[1]), l_929[1])), (*p_13)))))) , l_929[0]) > l_929[0]))
        { 
            int16_t l_948 = 0x207FL;
            int32_t l_954[3][2] = {{0xCD6B0E49L,0xCD6B0E49L},{0x7915F719L,0xCD6B0E49L},{0xCD6B0E49L,0x7915F719L}};
            uint32_t l_974 = 0x2A0074F3L;
            int32_t *l_981 = &g_3;
            uint32_t l_1025 = 0x384619BCL;
            uint32_t **l_1031 = &l_993;
            int i, j;
            for (g_108 = 0; (g_108 <= 3); g_108 += 1)
            { 
                int32_t l_952[3][4] = {{0x4F49D672L,0x4F49D672L,3L,(-1L)},{0xCF1183BDL,2L,0xCF1183BDL,3L},{0xCF1183BDL,3L,3L,0xCF1183BDL}};
                int32_t l_953[2];
                int i, j;
                for (i = 0; i < 2; i++)
                    l_953[i] = 0x5EDF65D8L;
                for (g_43.f0.f3 = 0; (g_43.f0.f3 <= 5); g_43.f0.f3 += 1)
                { 
                    int32_t *l_946 = &g_484[1][0];
                    int32_t *l_947 = &g_896[4][0];
                    int32_t *l_949 = &g_484[0][1];
                    int32_t *l_950[3][2][7] = {{{&g_484[1][1],&g_484[1][1],&g_640,&g_484[1][1],&g_484[1][1],&g_640,&g_484[1][1]},{&g_896[4][0],&g_6,&g_6,&g_896[4][0],&g_6,&g_6,&g_896[4][0]}},{{&l_929[0],&g_484[1][1],&l_929[0],&l_929[0],&g_484[1][1],&l_929[0],&l_929[0]},{&g_896[4][0],&g_896[4][0],&g_48,&g_896[4][0],&g_896[4][0],&g_48,&g_896[4][0]}},{{&g_484[1][1],&l_929[0],&l_929[0],&g_484[1][1],&l_929[0],&l_929[0],&g_484[1][1]},{&g_6,&g_896[4][0],&g_6,&g_6,&g_896[4][0],&g_6,&g_6}}};
                    uint64_t l_959 = 0xE0C07B05A806EBC7LL;
                    uint8_t l_962 = 9UL;
                    int i, j, k;
                    (*l_946) = (safe_lshift_func_int8_t_s_u(((0xC3BAA2F4L | ((((safe_lshift_func_uint16_t_u_s(((safe_rshift_func_int16_t_s_u(g_40[(g_108 + 2)], 13)) && (safe_mod_func_uint8_t_u_u(((safe_sub_func_int16_t_s_s((safe_div_func_uint32_t_u_u(4294967294UL, ((*l_913) = (safe_mod_func_uint16_t_u_u((**g_664), 0xF7F0L))))), (safe_mod_func_uint64_t_u_u((&l_929[1] != &g_484[1][1]), g_48)))) ^ 0x0A337A9695B88A67LL), g_714))), g_43.f0.f2)) & 0xA4238CF56F84280FLL) < 4294967295UL) == 0x5CFB3D05FB2E856BLL)) , 0L), 5));
                    l_956--;
                    if ((*l_949))
                        continue;
                    --l_959;
                    l_962--;
                }
            }
            if (l_929[1])
            { 
                int32_t l_973 = 0x568879DDL;
                if (((((safe_mul_func_int16_t_s_s(((*l_913) >= (safe_sub_func_uint64_t_u_u(((((*g_588) = ((safe_mod_func_uint32_t_u_u(0UL, l_929[1])) == (0x848FL && (((*p_13) = (safe_lshift_func_uint8_t_u_u(255UL, 3))) , (*p_13))))) | (*l_913)) >= l_973), (*l_913)))), l_948)) && g_8) , 0xA52E8799L) ^ l_973))
                { 
                    const struct S0 **l_976 = &l_975;
                    if (l_974)
                        break;
                    if (l_929[1])
                        continue;
                    (*l_976) = l_975;
                    return l_973;
                }
                else
                { 
                    uint32_t l_977 = 4294967286UL;
                    return l_977;
                }
            }
            else
            { 
                int64_t l_978 = 1L;
                uint8_t *l_979 = &g_251[0];
                uint32_t *l_994 = (void*)0;
                int32_t l_1003 = (-1L);
                int32_t l_1004 = 0xD77A8206L;
                int32_t l_1005 = 0xBF74234CL;
                int32_t l_1006 = 0x43EC6EE4L;
                int32_t l_1007[3][4] = {{0L,0L,0L,0L},{0L,0L,0L,0L},{0L,0L,0L,0L}};
                int8_t l_1051 = 0x29L;
                int i, j;
                if ((((*l_979) |= l_978) , l_929[1]))
                { 
                    int32_t **l_982 = &g_120;
                    int32_t **l_983 = &l_912;
                    (*l_983) = (l_980 , ((*l_982) = l_981));
                    if ((*g_120))
                        break;
                    (*l_913) = (safe_lshift_func_int8_t_s_s((((g_124[5] >= (safe_sub_func_int8_t_s_s((((l_929[1] > (safe_rshift_func_uint16_t_u_s((safe_lshift_func_int8_t_s_u((l_956 != ((*p_13) |= (!((g_124[5] < (l_993 == l_994)) >= l_929[1])))), g_94)), (*l_981)))) , 18446744073709551612UL) , (**l_982)), 0xB3L))) | 0L) != (*l_912)), (**l_982)));
                    return (*p_13);
                }
                else
                { 
                    int32_t *l_995 = (void*)0;
                    int32_t *l_996 = &g_896[0][3];
                    int32_t *l_997 = &g_484[1][1];
                    int32_t *l_998 = &g_484[2][0];
                    int32_t *l_999 = &g_484[1][1];
                    int32_t *l_1000 = &l_954[0][0];
                    int32_t *l_1001 = &g_41;
                    int32_t *l_1002[7][7] = {{&l_954[0][0],&l_951[2],&l_951[2],&g_6,&g_6,&l_951[2],&l_951[2]},{&g_4,&l_951[0],&l_951[0],&g_4,&g_896[4][0],&g_896[4][0],&g_4},{(void*)0,&l_951[2],(void*)0,&g_640,&l_951[2],&g_484[1][1],&g_484[1][1]},{&l_954[1][0],&g_4,&g_896[4][0],&g_4,&l_954[1][0],&g_896[4][0],&l_954[1][0]},{&g_6,&g_484[1][1],&g_640,&g_6,&g_640,&g_484[1][1],&g_6},{&l_951[0],&l_954[1][0],&l_951[0],&g_896[4][0],&l_954[1][0],&g_896[4][0],&l_951[0]},{&g_6,&g_6,&l_951[2],&l_951[2],&l_954[0][0],&l_951[2],&l_954[0][0]}};
                    int32_t l_1009 = 6L;
                    int32_t **l_1014 = &l_912;
                    int i, j;
                    --l_1010;
                    if (l_929[1])
                        break;
                    l_1013 = &g_369[4];
                    if (l_956)
                        break;
                    (*l_1014) = (g_120 = &l_954[1][1]);
                }
                if ((((*g_665) |= ((((*l_993) |= (safe_rshift_func_int8_t_s_s(((g_1017[1][2] == (void*)0) == ((((*l_912) = (-8L)) < (safe_mul_func_uint16_t_u_u((1UL != g_134.f0.f2), (!(((safe_add_func_uint64_t_u_u((((l_978 <= (*l_981)) <= g_6) | g_400[0][1]), g_251[0])) & l_1025) , (-7L)))))) | (*l_981))), 0))) <= (*l_913)) > 0x777627E7L)) < 0x0706L))
                { 
                    uint32_t ***l_1030[5][7] = {{&g_1029,&g_1029,&g_1029,&g_1029,&g_1029,&g_1029,&g_1029},{&g_1029,&g_1029,&g_1029,&g_1029,&g_1029,&g_1029,&g_1029},{&g_1029,&g_1029,&g_1029,&g_1029,&g_1029,&g_1029,&g_1029},{&g_1029,&g_1029,&g_1029,&g_1029,&g_1029,&g_1029,&g_1029},{&g_1029,&g_1029,&g_1029,&g_1029,&g_1029,&g_1029,&g_1029}};
                    int64_t *l_1032[6];
                    uint64_t *l_1033 = &g_125[3][2][2];
                    union U2 l_1042 = {0};
                    int32_t *l_1049 = (void*)0;
                    int32_t *l_1050 = &g_198[1].f1;
                    int32_t *l_1054 = &l_1007[2][1];
                    int32_t *l_1055 = &l_1007[1][2];
                    int32_t *l_1056 = &l_951[1];
                    int32_t *l_1057 = &l_1006;
                    int32_t *l_1058 = (void*)0;
                    int32_t *l_1059 = &l_954[0][0];
                    int32_t *l_1060 = &g_896[4][0];
                    int32_t *l_1061 = &l_954[0][0];
                    int32_t *l_1062 = &l_954[0][0];
                    int32_t *l_1063 = (void*)0;
                    int32_t *l_1064 = &l_929[1];
                    int32_t *l_1065 = &l_954[0][1];
                    int32_t *l_1066 = &l_929[0];
                    int32_t *l_1067 = &l_1005;
                    int32_t *l_1068 = &g_484[1][1];
                    int32_t *l_1069 = &g_48;
                    int32_t *l_1070 = &g_896[4][0];
                    int32_t *l_1071 = (void*)0;
                    int32_t *l_1072[5][6][3] = {{{(void*)0,(void*)0,&l_1003},{&g_5[1],&g_5[1],&l_929[0]},{&l_951[0],(void*)0,(void*)0},{(void*)0,(void*)0,(void*)0},{(void*)0,&g_896[3][1],&g_484[1][1]},{(void*)0,(void*)0,&l_951[0]}},{{(void*)0,&l_1003,&g_5[1]},{&l_951[0],&l_951[0],&g_896[3][1]},{&g_5[1],&l_1007[2][1],(void*)0},{(void*)0,&l_951[0],&g_896[3][1]},{&l_951[0],(void*)0,&g_5[1]},{(void*)0,&l_929[0],&l_951[0]}},{{&l_951[0],&g_48,&g_484[1][1]},{(void*)0,&g_48,(void*)0},{&g_896[2][1],&l_929[0],(void*)0},{&g_6,(void*)0,&l_929[0]},{&g_5[6],&l_951[0],&l_1003},{&l_951[0],&l_1007[2][1],&g_5[1]}},{{&g_5[6],&l_951[0],(void*)0},{&g_6,&l_1003,&l_1004},{&g_896[2][1],(void*)0,&g_896[3][1]},{(void*)0,&g_896[3][1],&g_896[3][1]},{&l_951[0],(void*)0,&l_1004},{(void*)0,(void*)0,(void*)0}},{{&l_951[0],&g_5[1],&g_5[1]},{(void*)0,(void*)0,&l_1003},{&g_5[1],&g_5[1],&l_929[0]},{&l_951[0],(void*)0,(void*)0},{(void*)0,(void*)0,(void*)0},{(void*)0,&g_896[3][1],&g_484[1][1]}}};
                    int i, j, k;
                    for (i = 0; i < 6; i++)
                        l_1032[i] = (void*)0;
                    (*g_120) = ((g_408 = ((0xD859L | (!((*g_588) >= ((**l_1031) = (((g_369[4].f1 = ((g_1029 = g_1029) != l_1031)) > ((*l_1033) |= l_1007[2][1])) == (((safe_div_func_uint32_t_u_u(((*l_981) | (l_929[0] != l_929[1])), 6L)) , (void*)0) == l_1038)))))) | (*l_981))) > (*l_981));
                    (*l_913) = (safe_mul_func_uint8_t_u_u((l_1042 , (safe_mod_func_uint16_t_u_u((l_1045 != (((*l_1013) , ((*l_1050) &= (safe_lshift_func_uint16_t_u_u(((*p_13) = ((*l_912) < ((g_369[4].f1 = ((*p_13) && (0xB629485EDDB48AD7LL <= (l_929[1] = (-6L))))) >= 0x2FBEDC01927A18C1LL))), 3)))) , (void*)0)), l_1051))), 0xB2L));
                    if ((*l_981))
                        continue;
                    g_1052 = l_975;
                    ++l_1074;
                }
                else
                { 
                    l_1005 ^= (safe_div_func_uint16_t_u_u((safe_add_func_int64_t_s_s((l_975 == &l_980), l_1003)), (((*p_13) = (safe_sub_func_uint64_t_u_u(0xBC160A90AC80D40DLL, (((void*)0 != l_1083) , (safe_mod_func_int64_t_s_s(((((safe_rshift_func_int8_t_s_s((*l_913), (*l_912))) , (void*)0) != (void*)0) == l_1004), 5L)))))) && g_471[3].f0.f2)));
                }
            }
        }
        else
        { 
            int8_t *****l_1093 = (void*)0;
            int8_t *****l_1094 = &l_1092;
            uint16_t ***l_1107 = &g_664;
            uint16_t ****l_1106 = &l_1107;
            int32_t l_1109 = 0x2FC27FCFL;
            uint8_t *l_1110 = &l_1010;
            uint8_t *l_1111[4][1][7];
            uint32_t ***l_1130 = &g_1029;
            uint32_t ****l_1129 = &l_1130;
            int32_t *l_1154[3];
            int32_t l_1168 = (-1L);
            int32_t l_1169 = 0x08FC598CL;
            int32_t l_1170 = 0x4A4D4347L;
            uint32_t l_1171 = 0x4F70155AL;
            struct S0 l_1183[1][5] = {{{0x42E998B2L,-1L,0xDB4905EFL,0xCDEE170C22A337B6LL,0x21A6688DL},{0x42E998B2L,-1L,0xDB4905EFL,0xCDEE170C22A337B6LL,0x21A6688DL},{0x42E998B2L,-1L,0xDB4905EFL,0xCDEE170C22A337B6LL,0x21A6688DL},{0x42E998B2L,-1L,0xDB4905EFL,0xCDEE170C22A337B6LL,0x21A6688DL},{0x42E998B2L,-1L,0xDB4905EFL,0xCDEE170C22A337B6LL,0x21A6688DL}}};
            int32_t *l_1189 = &l_1169;
            int i, j, k;
            for (i = 0; i < 4; i++)
            {
                for (j = 0; j < 1; j++)
                {
                    for (k = 0; k < 7; k++)
                        l_1111[i][j][k] = &g_400[3][1];
                }
            }
            for (i = 0; i < 3; i++)
                l_1154[i] = &g_134.f0.f0;
            if ((safe_add_func_uint32_t_u_u((((1UL & (((safe_rshift_func_uint16_t_u_u((*p_13), 7)) , ((*l_1094) = l_1092)) == l_916)) ^ (((*l_913) &= ((safe_mul_func_int16_t_s_s(((((safe_sub_func_int32_t_s_s(((((safe_mul_func_uint8_t_u_u((l_1112 = ((*l_1110) |= (((safe_add_func_int32_t_s_s(((l_929[1] != (safe_mul_func_uint16_t_u_u(l_1105, ((((*l_1106) = ((*l_1038) = ((*l_975) , &g_664))) != l_1108) | 0xAC9D8F08DDD3EC49LL)))) > l_1074), (*g_588))) && 0xCAL) , l_1109))), g_407)) < l_929[1]) , l_1113) == l_1113), (-6L))) || 0xF30FB0E4A6245A0FLL) && 0xABD8A56BL) , g_484[1][1]), g_4)) , l_956)) >= l_14)) , 0x0AA9B921L), 1L)))
            { 
                int32_t l_1124 = 0xA2C88408L;
                int32_t * const l_1125[3] = {&g_4,&g_4,&g_4};
                struct S0 ***l_1148 = &g_909;
                uint64_t *l_1149 = &g_471[3].f0.f3;
                int32_t **l_1155 = &l_1154[1];
                int32_t *l_1157 = &g_134.f0.f0;
                int32_t **l_1156[6] = {(void*)0,&l_1157,(void*)0,(void*)0,&l_1157,(void*)0};
                int32_t **l_1161 = (void*)0;
                int32_t **l_1162 = &l_912;
                int i;
                for (g_94 = 0; (g_94 == 34); g_94 = safe_add_func_int64_t_s_s(g_94, 9))
                { 
                    uint32_t ** const **l_1127 = &l_1126;
                    int32_t l_1128[2];
                    int i;
                    for (i = 0; i < 2; i++)
                        l_1128[i] = 0x5F292119L;
                    (*l_913) = (safe_sub_func_int16_t_s_s((safe_rshift_func_uint8_t_u_u(0UL, ((*l_1110) ^= ((safe_div_func_uint32_t_u_u(((safe_div_func_uint32_t_u_u(((*l_993) = (0x748052DDL || 0xC6826DEAL)), (*g_588))) || l_1124), ((g_275 > (((void*)0 == (*g_843)) ^ (*p_13))) , 0xD144EF39L))) == l_1124)))), 0x39CDL));
                    g_120 = l_1125[1];
                    (*l_1127) = l_1126;
                    l_1128[1] ^= (*g_120);
                    l_1141 ^= ((l_1129 != l_1127) & (safe_lshift_func_int16_t_s_s((l_1133 == ((**l_1113) = (void*)0)), ((((((safe_rshift_func_int8_t_s_s(((l_1109 = ((safe_div_func_int32_t_s_s((l_1109 >= (safe_div_func_uint32_t_u_u((((~(*l_913)) , (*g_588)) | (-2L)), (*g_120)))), 0x86AF12C5L)) , (*l_913))) | l_1128[1]), 7)) && l_929[0]) || (**g_1029)) <= 18446744073709551615UL) , 0xB4EF39A5432D63A7LL) >= l_929[1]))));
                }
                l_929[1] &= ((safe_lshift_func_int16_t_s_u(((((safe_add_func_int64_t_s_s((safe_lshift_func_uint8_t_u_u((((*l_1149) = ((void*)0 != l_1148)) < (((*l_913) = ((safe_add_func_uint64_t_u_u((safe_mod_func_uint8_t_u_u(((l_980 , (l_1158[1] = ((*l_1155) = l_1154[0]))) != (g_1159 = l_993)), (((*p_13) | (l_1109 == (*l_913))) | 0x52L))), g_407)) == l_1109)) ^ l_956)), g_4)), 0x8FA6543E99434D61LL)) ^ l_956) , l_1109) ^ 18446744073709551609UL), 12)) , l_956);
                (*l_913) |= g_471[3].f0.f1;
                (*l_1162) = l_1160[0];
            }
            else
            { 
                uint32_t l_1163 = 18446744073709551615UL;
                l_1141 |= (g_484[1][1] = (((*l_913) = l_1163) > (g_41 &= ((void*)0 == &g_120))));
            }
            for (g_134.f1.f1 = 20; (g_134.f1.f1 < (-29)); g_134.f1.f1 = safe_sub_func_int16_t_s_s(g_134.f1.f1, 5))
            { 
                int32_t **l_1166 = &l_1160[0];
                (*l_1166) = (void*)0;
            }
            --l_1171;
            for (g_78 = 0; (g_78 == 9); g_78++)
            { 
                int64_t *l_1184 = &l_1008;
                (*l_913) = (safe_lshift_func_uint16_t_u_u((safe_mul_func_int8_t_s_s((l_1109 = (safe_rshift_func_int16_t_s_u((((((((-1L) >= ((((void*)0 == l_1182) > (l_1183[0][4] , 1UL)) > (g_125[3][0][3] <= ((((*l_1184) = (l_1168 && l_1141)) != (*l_913)) && (*p_13))))) | (*p_13)) , (void*)0) == l_1185) < g_471[3].f0.f3) > 0x714F16E4B03F0B05LL), 7))), 255UL)), (*p_13)));
                for (l_1168 = 1; (l_1168 >= 0); l_1168 -= 1)
                { 
                    int32_t **l_1188[5][7];
                    int i, j;
                    for (i = 0; i < 5; i++)
                    {
                        for (j = 0; j < 7; j++)
                            l_1188[i][j] = &g_120;
                    }
                    (*l_913) = 0x5DF4B8DCL;
                    l_1190 = (l_1189 = l_1187);
                    if (g_8)
                        goto lbl_1191;
                }
                if (g_484[1][0])
                    break;
                if (g_78)
                    goto lbl_1191;
            }
            g_484[1][1] = g_251[0];
        }
        if (((*l_913) = (l_1141 > (g_413 && l_929[1]))))
        { 
            const int32_t l_1201 = (-9L);
            uint32_t l_1202 = 0UL;
            int32_t l_1203[1][4] = {{0x707E6E8CL,0x707E6E8CL,0x707E6E8CL,0x707E6E8CL}};
            int32_t l_1215 = 1L;
            union U1 *l_1228 = &g_134;
            union U2 *l_1233 = &g_369[4];
            uint8_t *l_1308 = &g_714;
            uint8_t *l_1310 = &g_400[1][1];
            int i, j;
            if ((safe_mod_func_int64_t_s_s((((void*)0 == &p_13) == (4294967287UL == 0x53034789L)), (safe_add_func_int16_t_s_s(g_124[5], (l_1203[0][0] = (~((safe_add_func_int64_t_s_s((safe_mul_func_uint8_t_u_u(255UL, (l_1201 != l_1202))), 0xF240DC11BE3CD6D3LL)) , 0x739903FEL))))))))
            { 
                uint64_t *l_1216 = &g_471[3].f1.f3;
                uint64_t *l_1217[3];
                int32_t l_1218 = (-10L);
                int32_t l_1227 = 1L;
                uint32_t l_1229 = 1UL;
                int8_t *****l_1235[1];
                int i;
                for (i = 0; i < 3; i++)
                    l_1217[i] = &g_134.f1.f3;
                for (i = 0; i < 1; i++)
                    l_1235[i] = (void*)0;
                if ((safe_mul_func_int16_t_s_s(((safe_div_func_int8_t_s_s((g_125[3][1][2] || ((safe_add_func_uint64_t_u_u(((+((safe_sub_func_uint16_t_u_u(((*p_13) = (safe_add_func_uint32_t_u_u(((((l_1227 &= (g_640 = ((((*l_913) = 1L) & (l_1203[0][0] & (((g_471[3].f0.f3--) & (g_125[0][0][3]--)) != ((l_1218 |= ((safe_sub_func_uint64_t_u_u((safe_rshift_func_uint8_t_u_u((g_251[1] = l_1203[0][0]), l_1074)), g_134.f0.f4)) <= 0x6A10L)) > g_134.f0.f4)))) && l_1218))) , l_1228) == (**g_268)) & l_1229), 4294967293UL))), g_43.f0.f2)) <= l_1229)) , l_1218), g_484[2][0])) == l_1229)), l_1229)) , g_484[1][0]), l_1203[0][1])))
                { 
                    uint32_t l_1230 = 0xD43BE6DCL;
                    if (l_1201)
                        break;
                    l_1230--;
                }
                else
                { 
                    union U2 **l_1234 = &l_1233;
                    int8_t *****l_1236[6];
                    int32_t ***l_1248 = (void*)0;
                    int32_t ***l_1249 = (void*)0;
                    int32_t **l_1251 = (void*)0;
                    int32_t ***l_1250 = &l_1251;
                    int64_t *l_1254[4][4][4] = {{{&g_408,&l_1008,&l_1008,&g_408},{&l_1008,&l_1008,&l_1008,&g_408},{&g_408,&l_1008,&l_1008,&g_408},{&l_1008,&l_1008,&l_1008,&g_408}},{{&g_408,&l_1008,&l_1008,&g_408},{&l_1008,&l_1008,&l_1008,&g_408},{&g_408,&l_1008,&l_1008,&g_408},{&l_1008,&l_1008,&l_1008,&g_408}},{{&g_408,&l_1008,&l_1008,&g_408},{&l_1008,&l_1008,&l_1008,&g_408},{&g_408,&l_1008,&l_1008,&g_408},{&l_1008,&l_1008,&l_1008,&g_408}},{{&g_408,&l_1008,&l_1008,&g_408},{&l_1008,&l_1008,&l_1008,&g_408},{&g_408,&l_1008,&l_1008,&g_408},{&l_1008,&l_1008,&l_1008,&g_408}}};
                    int i, j, k;
                    for (i = 0; i < 6; i++)
                        l_1236[i] = &l_1186;
                    (*l_1234) = l_1233;
                    if (l_1202)
                        continue;
                    g_41 |= (((l_1236[0] = l_1235[0]) != ((+(safe_lshift_func_uint8_t_u_u((((*l_1083) ^= (*p_13)) & (safe_add_func_uint32_t_u_u(((safe_lshift_func_int8_t_s_s(l_1201, 6)) , (safe_sub_func_uint8_t_u_u((safe_lshift_func_int16_t_s_u((((*l_1250) = &l_1190) == &l_1190), ((*p_13) != ((*l_1182) = (safe_add_func_int64_t_s_s((l_1203[0][0] &= g_896[4][0]), g_1255)))))), g_43.f0.f3))), (**g_1029)))), 0))) , &l_1186)) > l_1201);
                }
            }
            else
            { 
                uint32_t l_1257[5][1];
                int32_t l_1261 = 0x38E0193BL;
                int32_t l_1262 = 0L;
                int32_t l_1263 = 0x7726CAB1L;
                int32_t l_1264[3];
                int i, j;
                for (i = 0; i < 5; i++)
                {
                    for (j = 0; j < 1; j++)
                        l_1257[i][j] = 18446744073709551615UL;
                }
                for (i = 0; i < 3; i++)
                    l_1264[i] = 4L;
                if ((l_1256 | l_1257[0][0]))
                { 
                    const struct S0 **l_1258[6][6] = {{&l_975,&l_975,&l_975,&l_975,&l_975,&l_975},{&l_975,&l_975,&l_975,&l_975,&l_975,&l_975},{&l_975,&l_975,&l_975,&l_975,&l_975,&l_975},{&l_975,&l_975,&l_975,&l_975,&l_975,&l_975},{&l_975,&l_975,&l_975,&l_975,&l_975,&l_975},{&l_975,&l_975,&l_975,&l_975,&l_975,&l_975}};
                    int i, j;
                    l_1259 = l_975;
                    if (g_640)
                        goto lbl_1191;
                    if ((*l_913))
                        continue;
                }
                else
                { 
                    uint64_t l_1265 = 1UL;
                    int32_t **l_1268[2];
                    int i;
                    for (i = 0; i < 2; i++)
                        l_1268[i] = &l_1187;
                    --l_1265;
                    l_1190 = &g_484[1][1];
                    (*l_913) = g_108;
                    g_120 = &l_1203[0][0];
                    g_896[2][3] |= (!(*g_120));
                }
            }
            for (g_48 = 0; (g_48 > 7); g_48 = safe_add_func_uint8_t_u_u(g_48, 3))
            { 
                union U1 ****l_1273 = &g_543;
                union U1 *****l_1272 = &l_1273;
                int32_t l_1274[3];
                int32_t l_1277 = 1L;
                int32_t l_1279 = 0xA6BD3C1BL;
                int32_t l_1284[3];
                int i;
                for (i = 0; i < 3; i++)
                    l_1274[i] = (-1L);
                for (i = 0; i < 3; i++)
                    l_1284[i] = 0L;
                (*l_1272) = &g_543;
                for (g_275 = 0; (g_275 <= 1); g_275 += 1)
                { 
                    int64_t l_1275 = 4L;
                    int32_t l_1276 = 0x965A8B07L;
                    int32_t l_1278 = (-8L);
                    int32_t l_1280 = (-1L);
                    int32_t l_1281 = 0x86072A0CL;
                    int32_t l_1283 = 0x2645EF17L;
                    int32_t l_1285 = 1L;
                    int32_t l_1286 = 0xE8FCDD96L;
                    int32_t l_1287 = 5L;
                    int32_t l_1288 = 0x0FBC0908L;
                    int32_t l_1289 = (-1L);
                    int32_t l_1290[4] = {0x4EC01E9AL,0x4EC01E9AL,0x4EC01E9AL,0x4EC01E9AL};
                    uint8_t **l_1309[6][4][1] = {{{&l_1308},{&l_1308},{(void*)0},{&l_1308}},{{&l_1308},{&l_1308},{(void*)0},{&l_1308}},{{&l_1308},{(void*)0},{&l_1308},{&l_1308}},{{(void*)0},{&l_1308},{&l_1308},{&l_1308}},{{(void*)0},{&l_1308},{&l_1308},{(void*)0}},{{&l_1308},{&l_1308},{(void*)0},{&l_1308}}};
                    uint8_t l_1311 = 0x86L;
                    int i, j, k;
                    ++l_1291[3][1][0];
                    l_1215 &= l_1203[0][1];
                    if (l_1283)
                        continue;
                    l_1284[0] = (((safe_lshift_func_uint16_t_u_s(0x52A5L, (safe_div_func_uint64_t_u_u(l_1286, ((safe_mod_func_int8_t_s_s((safe_add_func_uint32_t_u_u(((*l_993) &= ((safe_lshift_func_int8_t_s_u((safe_mod_func_int8_t_s_s((safe_mod_func_uint8_t_u_u((((**g_1029) = (*g_588)) && ((l_1308 == (l_1310 = &g_400[1][1])) && (l_1203[0][0] >= ((((*p_13) |= l_1279) , l_1203[0][1]) < l_1285)))), l_1277)), 7L)), l_1311)) , l_1201)), l_1312[0][0])), l_1275)) || g_640))))) != 0xBB488340EF40BF3CLL) && l_1202);
                }
                l_1203[0][3] &= (g_41 ^= (((*l_913) != (-5L)) == ((*l_1228) , (*g_665))));
            }
        }
        else
        { 
            int32_t **l_1313 = &g_120;
            union U1 l_1314 = {{0xFD9A5ABEL,0x59E798A3L,0x31ABE1C7L,0xADBE0536F71E9C91LL,0L}};
            int8_t l_1332[7] = {0L,2L,0L,0L,2L,0L,0L};
            int32_t l_1334 = 0x4AD6CE93L;
            int32_t l_1335[3];
            const uint64_t l_1354 = 0x1BB6559A39CD13CBLL;
            int32_t **l_1355 = &l_1187;
            int i;
            for (i = 0; i < 3; i++)
                l_1335[i] = (-6L);
            (*l_1313) = &g_484[1][1];
            if ((l_1314 , (safe_add_func_uint32_t_u_u((((*l_913) , ((**l_1313) , (((*g_120) , (safe_unary_minus_func_int64_t_s(g_484[2][1]))) >= (((((safe_rshift_func_int8_t_s_u((((g_48 |= (*l_913)) , 4294967287UL) , 0x2EL), 6)) | (**l_1313)) != 65534UL) < g_342[0][1][3]) ^ g_275)))) <= (*g_120)), (*g_120)))))
            { 
                int8_t *****l_1330 = &l_1092;
                int32_t l_1331 = (-4L);
                uint64_t l_1333 = 18446744073709551615UL;
                for (g_640 = 0; (g_640 > (-16)); g_640--)
                { 
                    return (*p_13);
                }
                l_1333 = (((~(safe_unary_minus_func_int16_t_s(((*l_1182) |= (((safe_sub_func_int64_t_s_s((safe_add_func_int64_t_s_s((((void*)0 != &g_575[1]) < (safe_rshift_func_uint8_t_u_s(((**l_1313) && (**l_1313)), 2))), (((*l_1185) != ((*l_1330) = &g_842)) >= 18446744073709551610UL))), (-1L))) >= l_1331) || 0x9B5AL))))) && l_1332[6]) > (**l_1313));
            }
            else
            { 
                uint32_t l_1336 = 0xDCE124E8L;
                uint16_t l_1350 = 0x336BL;
                uint64_t *l_1351 = &l_1314.f1.f3;
                uint64_t *l_1352 = &l_1314.f1.f3;
                uint64_t *l_1353[7];
                int i;
                for (i = 0; i < 7; i++)
                    l_1353[i] = &g_125[3][2][2];
                l_1336++;
                (*l_913) = (((-4L) || ((safe_div_func_uint32_t_u_u((safe_add_func_uint64_t_u_u((((*p_13) != ((!(safe_sub_func_uint8_t_u_u((safe_mod_func_uint64_t_u_u(((**l_1313) ^= ((safe_add_func_uint32_t_u_u((((((void*)0 != &g_92) || (9UL <= g_198[1].f3)) & l_1350) | 0x26DA47B28BDB94FBLL), 4294967295UL)) && 4L)), g_122)), l_1336))) <= l_1336)) || (**l_1313)), g_1260.f0)), l_1350)) > l_1350)) <= 0x685107BE785729FDLL);
                if (l_1354)
                    break;
            }
            (*l_1355) = ((*l_1313) = (*l_1313));
            (*l_1355) = &g_5[1];
            if (((*g_120) = ((safe_mul_func_uint32_t_u_u(((***l_1126) = (((safe_add_func_int32_t_s_s(l_956, ((safe_unary_minus_func_uint8_t_u(((safe_lshift_func_uint16_t_u_u((&g_1029 != (void*)0), 2)) >= (safe_lshift_func_int8_t_s_s(((*g_120) && (g_400[3][0] ^ ((***l_1108) |= (*l_1187)))), 6))))) != (**l_1313)))) && (**l_1313)) && (**l_1313))), 0UL)) < 0x98L)))
            { 
                for (g_714 = 0; g_714 < 7; g_714 += 1)
                {
                    for (g_407 = 0; g_407 < 3; g_407 += 1)
                    {
                        for (g_415 = 0; g_415 < 3; g_415 += 1)
                        {
                            g_844[g_714][g_407][g_415] = (void*)0;
                        }
                    }
                }
                if ((**l_1313))
                    break;
            }
            else
            { 
                int16_t l_1365 = (-1L);
                (*l_913) = (255UL & (l_1365 <= l_1365));
            }
        }
    }
    return (*g_665);
}



static int8_t * func_19(int8_t * p_20)
{ 
    struct S0 l_873 = {0x444A6418L,0x229F981BL,0x154AF4FCL,18446744073709551614UL,0x9E12E63FL};
    int16_t l_885 = 0xAC7FL;
    int32_t l_900 = 0xE8AB7050L;
    int32_t *l_901[4];
    struct S0 ***l_910 = &g_909;
    int i;
    for (i = 0; i < 4; i++)
        l_901[i] = &l_900;
    for (g_78 = 19; (g_78 >= (-6)); g_78 = safe_sub_func_int32_t_s_s(g_78, 7))
    { 
        int64_t l_877 = 0x9669BC36F4D143CBLL;
        uint8_t *l_884 = &g_400[3][1];
        const int16_t l_897[1][7][5] = {{{0xE96CL,0xA1CDL,0xA1CDL,0xE96CL,(-1L)},{0xE96CL,(-9L),0xFFE6L,0xFFE6L,(-9L)},{(-1L),0xA1CDL,0xFFE6L,0x5A01L,0x5A01L},{0xA1CDL,(-1L),0xA1CDL,0xFFE6L,0x5A01L},{(-9L),0xE96CL,0x5A01L,0xE96CL,(-9L)},{0xA1CDL,0xE96CL,(-1L),(-9L),(-1L)},{(-1L),(-1L),0x5A01L,(-9L),0xBF73L}}};
        int16_t *l_898[5] = {&g_92,&g_92,&g_92,&g_92,&g_92};
        int32_t l_899 = 0x93E270C6L;
        int i, j, k;
        l_885 = (0x2096E233L == (((*l_884) |= ((safe_div_func_uint16_t_u_u((l_873 , ((safe_unary_minus_func_int64_t_s((4294967289UL != (safe_div_func_int8_t_s_s((l_877 & (safe_add_func_uint64_t_u_u((l_873.f0 >= ((safe_div_func_uint64_t_u_u((g_640 || ((safe_add_func_uint8_t_u_u(((((*g_588) = (g_640 , l_877)) , g_342[0][0][2]) , g_471[3].f0.f4), l_877)) < 0x8E08F7AB0BE9ED51LL)), 0x2A6C135D6AA926BALL)) , l_877)), 0L))), 249UL))))) < l_873.f4)), 1L)) ^ l_877)) != (-2L)));
        l_900 = (((0xD87BL >= (l_899 = ((safe_lshift_func_uint16_t_u_s(((((safe_sub_func_int64_t_s_s((l_873.f3 != (safe_div_func_int16_t_s_s(((*g_706) != &p_20), (safe_add_func_uint64_t_u_u(((safe_rshift_func_int8_t_s_s((-4L), ((((g_896[4][0] , ((*g_664) = (*g_664))) == &g_8) != 1L) != 0x68L))) < l_873.f0), (-1L)))))), 0x0B4E7D5D557DE2D2LL)) & l_877) > l_897[0][5][1]) != 9UL), l_873.f1)) | l_897[0][3][3]))) && l_873.f2) | l_885);
    }
    g_484[1][1] &= (0xB773L | 1L);
    for (g_408 = 0; (g_408 != (-17)); g_408--)
    { 
        if (g_415)
            break;
        g_484[1][0] ^= (safe_sub_func_int64_t_s_s((safe_mul_func_int16_t_s_s(0x6545L, ((void*)0 != &l_900))), g_5[6]));
    }
    l_910 = g_908;
    return p_20;
}



static int8_t * func_21(uint16_t  p_22, int32_t  p_23)
{ 
    int32_t *l_836[2];
    uint32_t l_837 = 4294967295UL;
    int8_t ***l_845 = &g_843;
    uint16_t * const l_852 = &g_108;
    uint16_t l_853 = 3UL;
    int16_t *l_868[7] = {(void*)0,&g_92,&g_92,(void*)0,&g_92,&g_92,(void*)0};
    int i;
    for (i = 0; i < 2; i++)
        l_836[i] = &g_484[2][1];
    --l_837;
    p_23 = ((safe_add_func_int32_t_s_s((((g_842 = (void*)0) == l_845) | ((safe_sub_func_uint64_t_u_u(g_40[4], ((safe_rshift_func_uint8_t_u_u(0x1EL, 6)) > p_23))) >= ((safe_lshift_func_uint16_t_u_u(65535UL, 3)) , (&p_22 != l_852)))), (*g_588))) , p_23);
    l_853++;
    g_484[2][1] ^= (((safe_div_func_uint16_t_u_u((((&p_22 != (*g_664)) > (p_22 , p_23)) | p_22), (g_92 = (safe_mul_func_uint8_t_u_u((safe_add_func_int8_t_s_s((g_125[3][2][2] < (safe_lshift_func_int8_t_s_u((((safe_sub_func_int16_t_s_s(((safe_mul_func_uint8_t_u_u(255UL, p_23)) <= (-9L)), (-9L))) == p_23) & p_23), 2))), p_22)), 0x58L))))) && g_134.f0.f1) <= g_198[1].f3);
    return (*g_843);
}



static uint16_t  func_24(int8_t * p_25, uint32_t  p_26, int32_t  p_27)
{ 
    int32_t *l_363 = &g_41;
    const int8_t l_368 = 0xEAL;
    int32_t l_386 = 0xBC0104E8L;
    int8_t l_458[7][7][4] = {{{(-2L),5L,0xC3L,7L},{1L,(-4L),9L,0x88L},{(-5L),0xFEL,(-1L),(-1L)},{0x88L,0xA1L,1L,0x79L},{0xE1L,1L,0x8CL,0x6FL},{0x22L,7L,(-9L),(-6L)},{0L,0xADL,6L,1L}},{{(-1L),6L,(-1L),2L},{(-6L),0x4AL,0x80L,0xC3L},{(-9L),0xC3L,0x79L,0xC3L},{(-1L),0L,0xD2L,1L},{0x0EL,0xD1L,0xC1L,(-9L)},{1L,0x88L,0L,0x3EL},{1L,0x79L,0xC1L,(-1L)}},{{0x0EL,0x3EL,0xD2L,(-4L)},{(-1L),0x80L,0x79L,0x0DL},{(-9L),0x25L,0x80L,(-4L)},{0xA3L,0xE4L,(-9L),0xB4L},{1L,(-5L),0x30L,1L},{0x4AL,0L,6L,0x3EL},{0xC1L,0x80L,0x3EL,0x5AL}},{{0x45L,(-1L),(-5L),1L},{(-2L),0x3EL,0xADL,0x8CL},{(-1L),0x6FL,0xFAL,0xE4L},{1L,0xA1L,(-1L),0xE1L},{0x0DL,0L,1L,0x80L},{0x88L,0x4AL,(-1L),0xD2L},{0x21L,(-1L),1L,0xB8L}},{{0x5AL,0xE4L,(-9L),0xC3L},{0x3FL,0x0EL,0x0EL,0x3FL},{0x22L,2L,0xFEL,(-1L)},{0x6AL,7L,0x6FL,0L},{0x79L,0xE1L,0L,0L},{(-9L),7L,(-1L),(-1L)},{(-9L),2L,0x21L,0x3FL}},{{(-4L),0x0EL,9L,0xC3L},{0x30L,0xE4L,0xD1L,0xB8L},{0L,(-1L),0x3FL,0xD2L},{9L,0x4AL,7L,0x80L},{0xA1L,0L,1L,0xE1L},{(-5L),0xA1L,0L,0xE4L},{0xE4L,0x6FL,(-9L),0x8CL}},{{(-1L),0x3EL,0xE4L,1L},{(-9L),(-1L),0L,0x5AL},{(-5L),0x80L,0x35L,0x3EL},{0L,0L,(-9L),1L},{5L,(-5L),1L,0xB4L},{0xFAL,0xE4L,0x5AL,(-4L)},{0x9CL,(-9L),0xC3L,0x79L}}};
    const int32_t l_462 = 0x404C0DA5L;
    int32_t l_486 = 0L;
    int32_t l_487 = (-1L);
    int8_t l_513[6][3][1];
    const union U2 l_534[3] = {{0},{0},{0}};
    uint16_t *l_572 = &g_8;
    int32_t l_626[1][3][1];
    int32_t l_641 = 0xE0D18327L;
    int32_t l_642 = 4L;
    int32_t l_643[6];
    int8_t *l_749 = &l_513[2][2][0];
    struct S0 l_826[7] = {{-9L,0xD728899FL,0L,1UL,0x9E308C1AL},{-9L,0xD728899FL,0L,1UL,0x9E308C1AL},{-9L,0xD728899FL,0L,1UL,0x9E308C1AL},{-9L,0xD728899FL,0L,1UL,0x9E308C1AL},{-9L,0xD728899FL,0L,1UL,0x9E308C1AL},{-9L,0xD728899FL,0L,1UL,0x9E308C1AL},{-9L,0xD728899FL,0L,1UL,0x9E308C1AL}};
    int32_t l_834 = 0x728AD4E2L;
    int64_t l_835 = (-5L);
    int i, j, k;
    for (i = 0; i < 6; i++)
    {
        for (j = 0; j < 3; j++)
        {
            for (k = 0; k < 1; k++)
                l_513[i][j][k] = (-5L);
        }
    }
    for (i = 0; i < 1; i++)
    {
        for (j = 0; j < 3; j++)
        {
            for (k = 0; k < 1; k++)
                l_626[i][j][k] = 0L;
        }
    }
    for (i = 0; i < 6; i++)
        l_643[i] = 9L;
    if (((*l_363) &= ((p_27 , (void*)0) == (void*)0)))
    { 
        uint32_t l_387 = 0xE6902670L;
        int32_t l_398[6] = {(-1L),(-1L),(-1L),(-1L),(-1L),(-1L)};
        int32_t *l_404 = (void*)0;
        uint32_t l_454 = 0x694AC0A8L;
        int8_t l_492 = (-10L);
        int32_t l_510 = 0x5BED76DEL;
        union U1 ****l_555 = &g_543;
        struct S0 l_556 = {-1L,0xFA76B005L,0xD1F90627L,0xDF8FA97979B59C90LL,0xA6313AE0L};
        int32_t l_559[6] = {0xB0F0AC69L,0xB0F0AC69L,0xB0F0AC69L,0xB0F0AC69L,0xB0F0AC69L,0xB0F0AC69L};
        uint8_t l_577[3];
        int16_t l_625[1];
        uint32_t l_670[4] = {0x53FB92E9L,0x53FB92E9L,0x53FB92E9L,0x53FB92E9L};
        const union U1 l_775 = {{-6L,-9L,0x62193F55L,18446744073709551615UL,0xF1CE4AABL}};
        uint16_t l_821 = 65535UL;
        int i;
        for (i = 0; i < 3; i++)
            l_577[i] = 0xE9L;
        for (i = 0; i < 1; i++)
            l_625[i] = 0x5ECDL;
        if ((safe_sub_func_uint32_t_u_u((safe_lshift_func_uint16_t_u_s(1UL, 5)), (*l_363))))
        { 
            int16_t l_374 = (-10L);
            uint32_t *l_375 = (void*)0;
            uint32_t *l_376 = &g_40[2];
            uint16_t *l_391 = &g_8;
            uint16_t ** const l_390 = &l_391;
            int32_t l_399[2][5] = {{0x3AE100A9L,0xAF5CFC6FL,0xD0D3E91AL,0xAF5CFC6FL,0x3AE100A9L},{0x3AE100A9L,0xAF5CFC6FL,0xD0D3E91AL,0xAF5CFC6FL,0x3AE100A9L}};
            const uint32_t l_455 = 0xACB7A4CBL;
            int32_t l_512 = 0xD079DC29L;
            int32_t **l_515[7][3] = {{&l_404,&g_120,&l_404},{&l_363,&l_363,&l_404},{&g_120,&l_404,&l_404},{&l_404,&g_120,&l_404},{&l_363,&l_363,&l_404},{&g_120,&l_404,&l_404},{&l_404,&g_120,&l_404}};
            int i, j;
            if (((l_368 && (g_369[4] , (((safe_add_func_uint32_t_u_u((safe_sub_func_uint8_t_u_u(0x5EL, p_27)), ((*l_376) = l_374))) | g_198[1].f0) == ((0x3AB6L | 0x8A04L) > 0UL)))) < g_43.f0.f1))
            { 
                int32_t *l_393 = (void*)0;
                int32_t *l_394 = (void*)0;
                int32_t *l_395 = &g_48;
                int32_t *l_396 = &g_41;
                int32_t *l_397[1][1][3];
                int32_t **l_403 = (void*)0;
                int32_t *l_412 = (void*)0;
                uint16_t **l_425 = &l_391;
                int i, j, k;
                for (i = 0; i < 1; i++)
                {
                    for (j = 0; j < 1; j++)
                    {
                        for (k = 0; k < 3; k++)
                            l_397[i][j][k] = &l_386;
                    }
                }
                for (g_134.f0.f3 = 0; (g_134.f0.f3 <= 3); g_134.f0.f3 += 1)
                { 
                    int32_t *l_377 = &g_48;
                    int32_t *l_378 = &g_48;
                    int32_t *l_379 = &g_48;
                    int32_t *l_380 = &g_48;
                    int32_t *l_381 = &g_48;
                    int32_t *l_382 = (void*)0;
                    int32_t *l_383 = (void*)0;
                    int32_t *l_384 = &g_41;
                    int32_t *l_385[2][5] = {{&g_5[0],&g_5[0],&g_5[0],&g_5[0],&g_5[0]},{&g_41,&g_41,&g_41,&g_41,&g_41}};
                    uint16_t **l_392 = &l_391;
                    int i, j;
                    g_163[g_134.f0.f3] = g_163[g_134.f0.f3];
                    l_387++;
                    (*l_379) = (l_390 != l_392);
                }
                ++g_400[3][1];
                l_404 = &p_27;
                if ((*l_363))
                { 
                    int32_t l_405 = (-3L);
                    int32_t l_406[1][1][5];
                    int32_t l_414 = 0x45E0DE55L;
                    int i, j, k;
                    for (i = 0; i < 1; i++)
                    {
                        for (j = 0; j < 1; j++)
                        {
                            for (k = 0; k < 5; k++)
                                l_406[i][j][k] = 0xB0296498L;
                        }
                    }
                    ++g_409;
                    l_397[0][0][1] = &p_27;
                    l_399[0][0] = p_27;
                    l_412 = &g_48;
                    g_415--;
                }
                else
                { 
                    uint32_t l_418 = 0xB17B122EL;
                    union U1 l_440 = {{0x8D91F2BCL,-7L,0x6C8D04AAL,0UL,-1L}};
                    uint64_t *l_459[3];
                    int i;
                    for (i = 0; i < 3; i++)
                        l_459[i] = (void*)0;
                    l_418--;
                    (*l_396) = p_27;
                    g_48 ^= (((safe_mod_func_int64_t_s_s((safe_sub_func_uint16_t_u_u((l_425 == (void*)0), (g_108 = (safe_mod_func_int64_t_s_s(l_418, (*l_404)))))), ((safe_add_func_uint16_t_u_u((*l_404), (safe_mod_func_int64_t_s_s((-1L), g_40[4])))) && p_27))) < (*l_363)) , l_418);
                    g_48 |= (4294967291UL & (safe_mul_func_uint16_t_u_u((safe_mul_func_uint16_t_u_u((safe_rshift_func_uint8_t_u_s((safe_sub_func_int32_t_s_s((((((l_440 , (((((safe_add_func_int32_t_s_s((safe_add_func_uint32_t_u_u((safe_mul_func_uint8_t_u_u((~((((*l_363) ^ (((*p_25) , (safe_sub_func_int32_t_s_s((safe_mod_func_uint8_t_u_u(2UL, (*p_25))), (0L == p_27)))) < (*l_363))) || (-1L)) , (*l_404))), g_198[1].f0)), l_454)), g_198[1].f3)) != l_440.f0.f0) & (*l_404)) > l_455) , l_440.f0.f0)) <= 1UL) < (*p_25)) >= l_440.f0.f3) & (-1L)), l_440.f0.f4)), (*l_363))), g_198[1].f3)), p_27)));
                    (*l_363) = ((safe_div_func_int32_t_s_s(g_275, p_27)) | (g_134.f1.f3 = l_458[4][5][2]));
                }
            }
            else
            { 
                union U1 *l_470 = &g_471[3];
                union U1 *l_472 = &g_471[0];
                int32_t l_481[3];
                uint32_t l_488 = 0x8554C870L;
                int i;
                for (i = 0; i < 3; i++)
                    l_481[i] = 0xF0B39739L;
                if (((safe_mod_func_int8_t_s_s(l_462, (((0L ^ (l_455 ^ p_27)) == 6L) || 0UL))) || (safe_mul_func_int8_t_s_s(0L, 0x1AL))))
                { 
                    union U1 **l_469 = (void*)0;
                    uint64_t *l_478 = (void*)0;
                    uint64_t *l_479 = &g_125[2][2][5];
                    (*l_363) = (safe_sub_func_int64_t_s_s(0x18DFF73FE5DD4CD9LL, (safe_sub_func_int32_t_s_s((((g_43.f1.f3 = (p_27 ^ (0xBCL && 0x18L))) && ((l_470 = (void*)0) != l_472)) > ((*l_479) = (safe_mod_func_int16_t_s_s((+(safe_mod_func_int8_t_s_s((-1L), (*p_25)))), l_399[0][0])))), 0UL))));
                }
                else
                { 
                    uint16_t l_480 = 0xEBD8L;
                    int32_t *l_482 = (void*)0;
                    int32_t *l_483[7];
                    int16_t l_485 = (-8L);
                    int i;
                    for (i = 0; i < 7; i++)
                        l_483[i] = &l_481[1];
lbl_491:
                    l_481[0] |= l_480;
                    l_488--;
                    if (g_43.f0.f1)
                        goto lbl_491;
                    p_27 = p_27;
                    (*l_363) |= 0x0D2B40A9L;
                }
                p_27 = g_283;
                return l_492;
            }
            p_27 = ((*p_25) ^ (*l_404));
            for (g_134.f1.f0 = 0; (g_134.f1.f0 > (-4)); --g_134.f1.f0)
            { 
                union U1 l_511 = {{0x84EDE662L,1L,0xB5BE34E2L,18446744073709551615UL,0x325A87A4L}};
                for (g_43.f0.f3 = 0; (g_43.f0.f3 <= 6); g_43.f0.f3 += 1)
                { 
                    int16_t *l_514[5];
                    int i;
                    for (i = 0; i < 5; i++)
                        l_514[i] = &l_374;
                    (*l_363) = (safe_lshift_func_int8_t_s_u(g_124[g_43.f0.f3], ((~(safe_unary_minus_func_uint32_t_u((+(safe_rshift_func_uint8_t_u_s(0xA9L, g_124[g_43.f0.f3])))))) , ((safe_div_func_int16_t_s_s((g_92 &= (safe_sub_func_uint8_t_u_u(((0xC2L > ((((safe_div_func_int64_t_s_s((safe_rshift_func_int16_t_s_u((l_399[1][0] = (*l_363)), (((l_512 = (l_510 == (l_511 , g_471[3].f0.f4))) > 0xC3E4DCCE7CC49C91LL) < p_26))), g_124[g_43.f0.f3])) >= l_513[2][2][0]) <= g_124[g_43.f0.f3]) >= 0UL)) & p_27), g_134.f0.f1))), p_26)) , p_26))));
                }
            }
            g_120 = (void*)0;
            for (g_275 = 0; (g_275 == 33); g_275++)
            { 
                ++g_518;
            }
        }
        else
        { 
            int16_t l_521 = 0x91CBL;
            uint16_t *l_535 = &g_8;
            const int32_t *l_541 = &g_198[1].f4;
            union U1 ***l_546 = &g_544;
            int32_t l_578[3];
            int i;
            for (i = 0; i < 3; i++)
                l_578[i] = 0x23C0E6BEL;
            if ((l_521 == ((safe_lshift_func_int8_t_s_u((safe_mul_func_int16_t_s_s((safe_lshift_func_uint16_t_u_u(((*l_535) = ((safe_sub_func_uint64_t_u_u(p_27, (p_27 <= (safe_sub_func_uint16_t_u_u(((safe_sub_func_uint64_t_u_u(((l_534[0] , (-6L)) || 65535UL), g_413)) == 1UL), 0xDC88L))))) < p_27)), 4)), g_198[1].f2)), g_484[1][1])) , 0x226B56761363A99ELL)))
            { 
                int16_t *l_540 = &l_521;
                int32_t l_550 = 0x8747779AL;
                uint8_t *l_573 = &g_400[3][1];
                uint32_t l_574 = 4294967295UL;
                int64_t *l_576[4] = {&g_408,&g_408,&g_408,&g_408};
                int32_t *l_579 = (void*)0;
                int32_t *l_580[7][2][5] = {{{(void*)0,&g_48,&g_3,&g_48,(void*)0},{(void*)0,&g_48,&g_484[1][1],(void*)0,&g_484[1][1]}},{{&g_484[1][1],&g_484[1][1],&g_3,(void*)0,(void*)0},{&g_48,(void*)0,(void*)0,&g_48,&g_484[1][1]}},{{&g_48,(void*)0,&l_386,&l_386,(void*)0},{&g_484[1][1],(void*)0,&l_386,&g_3,&g_3}},{{(void*)0,&g_484[1][1],(void*)0,&l_386,&g_3},{(void*)0,&g_48,&g_3,&g_48,(void*)0}},{{(void*)0,&g_48,&g_484[1][1],(void*)0,&g_484[1][1]},{&g_484[1][1],&g_484[1][1],&g_3,(void*)0,(void*)0}},{{&g_48,(void*)0,(void*)0,&g_48,&g_484[1][1]},{&g_48,(void*)0,&l_386,&l_386,(void*)0}},{{&g_484[1][1],(void*)0,&l_386,&g_3,&g_3},{(void*)0,&g_484[1][1],(void*)0,&l_386,&g_3}}};
                uint32_t l_581 = 0x80C914B2L;
                int i, j, k;
                (*l_363) ^= (((0xC53A8FA1L < (safe_lshift_func_int16_t_s_u((safe_mod_func_int8_t_s_s(l_521, p_27)), 2))) , l_540) == (void*)0);
                if (p_27)
                { 
                    const int32_t **l_542 = &l_541;
                    (*l_542) = l_541;
                    return (*l_541);
                }
                else
                { 
                    union U1 ****l_545 = &g_543;
                    int32_t l_547[1][6] = {{0x5173473DL,0x5173473DL,0x5173473DL,0x5173473DL,0x5173473DL,0x5173473DL}};
                    uint64_t *l_557 = &g_43.f0.f3;
                    int i, j;
                    l_546 = ((*l_545) = g_543);
                    (*l_363) = ((((0UL & (l_547[0][2] ^= p_26)) || (safe_add_func_uint8_t_u_u(l_550, (safe_mod_func_int64_t_s_s(((((*l_557) = (safe_rshift_func_int16_t_s_u(((void*)0 == l_555), ((l_556 , p_27) > 0x6D0482F9L)))) <= 6L) < g_407), g_400[0][1]))))) <= g_198[1].f0) == p_27);
                }
                l_578[1] = (safe_unary_minus_func_uint64_t_u(((l_559[3] , (l_577[2] ^= ((safe_div_func_int16_t_s_s((-7L), (safe_mul_func_uint16_t_u_u(((safe_lshift_func_uint16_t_u_u(((*l_535) = (((safe_mul_func_int32_t_s_s(0x4A6BBF36L, (((*l_363) = (safe_rshift_func_uint16_t_u_u((safe_mul_func_int8_t_s_s((((*l_573) = (((*l_363) < ((&g_108 != (l_572 = (void*)0)) >= (*l_363))) | g_8)) ^ l_574), (*p_25))), 15))) != p_26))) , (void*)0) != g_575[0])), 5)) <= 65528UL), g_342[0][0][0])))) ^ p_26))) > p_26)));
                (*l_363) ^= ((void*)0 == &l_556);
                ++l_581;
            }
            else
            { 
                return p_27;
            }
        }
        for (g_415 = 0; (g_415 <= 2); g_415 += 1)
        { 
            int16_t l_584 = 0x888AL;
            uint32_t **l_585 = (void*)0;
            uint32_t *l_587 = &l_387;
            uint32_t **l_586 = &l_587;
            int32_t l_589 = 0xFB4CEEF7L;
            int64_t *l_590[2];
            int32_t l_591 = 0x2A3EEAB9L;
            uint32_t *l_592 = &l_454;
            uint16_t *l_593 = &g_108;
            const struct S0 * const *l_599 = (void*)0;
            int32_t l_630 = 1L;
            int32_t l_631 = 0x39C82AFBL;
            int32_t l_633 = 0x2921E7FDL;
            int32_t l_634 = 0x61927F95L;
            int32_t l_639 = 0xB0142036L;
            int32_t l_644 = 0xF305D6D8L;
            int32_t l_645 = 0x3CE2C917L;
            int32_t l_646 = 0xB35694B5L;
            int32_t l_647 = 0x520C0B0CL;
            int8_t ***l_651 = (void*)0;
            union U1 ****l_695 = &g_543;
            uint64_t l_701 = 1UL;
            uint16_t l_796 = 1UL;
            uint16_t ***l_809[5][6][1] = {{{&g_664},{&g_664},{&g_664},{&g_664},{&g_664},{&g_664}},{{&g_664},{&g_664},{&g_664},{&g_664},{&g_664},{&g_664}},{{&g_664},{&g_664},{&g_664},{&g_664},{&g_664},{&g_664}},{{&g_664},{&g_664},{&g_664},{&g_664},{&g_664},{&g_664}},{{&g_664},{&g_664},{&g_664},{&g_664},{&g_664},{&g_664}}};
            union U2 l_814 = {0};
            int i, j, k;
            for (i = 0; i < 2; i++)
                l_590[i] = &g_369[4].f1;
        }
    }
    else
    { 
        int16_t l_830 = 0xC53FL;
        uint32_t l_833 = 0x1E479FDAL;
        (*l_363) = ((safe_sub_func_int64_t_s_s(((p_26 | ((((p_26 || (&g_251[1] == (void*)0)) , l_826[5]) , (safe_add_func_int8_t_s_s((~l_830), (((((safe_rshift_func_uint8_t_u_s((0x2AL && l_833), 0)) ^ l_834) || p_27) ^ (*g_588)) >= g_92)))) > 0x6BF65328L)) , g_198[1].f1), (*l_363))) >= p_27);
        return (*l_363);
    }
    p_27 ^= 0L;
    return l_835;
}



static int8_t * func_28(uint16_t * p_29)
{ 
    struct S0 **l_361[6] = {&g_197,&g_197,&g_197,&g_197,&g_197,&g_197};
    int8_t *l_362 = &g_121;
    int i;
    g_197 = (void*)0;
    return l_362;
}



static uint16_t * func_30(int32_t  p_31, int8_t * p_32, union U1  p_33, int32_t  p_34)
{ 
    uint64_t * const l_141 = &g_43.f0.f3;
    int32_t l_142 = 0x4E00C615L;
    uint16_t *l_177 = &g_8;
    uint16_t *l_178 = &g_108;
    int32_t *l_179[2][5] = {{&l_142,&l_142,&g_48,&l_142,&l_142},{&g_5[3],&l_142,&g_5[3],&g_5[3],&l_142}};
    struct S0 **l_182 = &g_163[3];
    union U2 l_236 = {0};
    const uint8_t l_301 = 255UL;
    uint32_t l_302[7] = {0UL,0x379C2108L,0x379C2108L,0UL,0x379C2108L,0x379C2108L,0UL};
    uint32_t l_351 = 6UL;
    int i, j;
    for (g_78 = 0; (g_78 <= (-22)); --g_78)
    { 
        int32_t **l_137 = (void*)0;
        int32_t **l_138 = &g_120;
        uint16_t *l_143[2];
        int32_t *l_149 = (void*)0;
        int32_t *l_150 = &g_41;
        uint64_t l_160[3];
        struct S0 **l_164 = &g_163[3];
        int i;
        for (i = 0; i < 2; i++)
            l_143[i] = &g_8;
        for (i = 0; i < 3; i++)
            l_160[i] = 0xB375827F4EF6039FLL;
        (*l_138) = (void*)0;
        (*l_150) = (safe_div_func_uint16_t_u_u(((l_141 != &g_125[3][0][1]) ^ (g_8 ^= (l_142 <= (g_134.f0.f2 , p_33.f0.f4)))), (safe_mod_func_int64_t_s_s((((safe_mul_func_uint8_t_u_u(3UL, ((safe_unary_minus_func_uint8_t_u((((p_33.f0.f3 && 65535UL) == 0xF17533B9L) || 0x8BF6E466303744F0LL))) ^ l_142))) , p_33.f0.f0) , g_4), p_33.f0.f4))));
        for (g_134.f0.f3 = 0; (g_134.f0.f3 > 24); g_134.f0.f3 = safe_add_func_int32_t_s_s(g_134.f0.f3, 9))
        { 
            int32_t *l_153 = &g_48;
            int32_t *l_154 = &g_48;
            int32_t *l_155 = &l_142;
            int32_t l_156[3];
            int32_t *l_157 = &g_48;
            int32_t *l_158 = &g_41;
            int32_t *l_159[7][2] = {{&g_4,&l_142},{&l_142,&g_4},{&l_142,&l_142},{&g_4,&l_142},{&l_142,&g_4},{&l_142,&l_142},{&g_4,&l_142}};
            int i, j;
            for (i = 0; i < 3; i++)
                l_156[i] = 1L;
            ++l_160[0];
        }
        (*l_150) = ((p_33.f0 , (g_125[3][2][2] | ((void*)0 != &p_32))) || g_41);
        (*l_164) = g_163[3];
    }
    g_41 = ((safe_lshift_func_uint8_t_u_s(p_34, 0)) | ((*l_178) = ((safe_mul_func_uint16_t_u_u((((safe_div_func_int32_t_s_s((safe_lshift_func_int16_t_s_s(g_134.f0.f2, (safe_lshift_func_uint16_t_u_u(0x1A47L, ((9L >= ((*l_177) = (safe_mul_func_int8_t_s_s(((void*)0 != l_141), g_78)))) == 18446744073709551613UL))))), l_142)) <= l_142) == 0UL), 0L)) & l_142)));
    if (((safe_lshift_func_uint8_t_u_u(((l_182 != ((g_40[5] = (safe_add_func_uint8_t_u_u((l_178 == l_178), (safe_mul_func_int16_t_s_s(((void*)0 == l_178), 8L))))) , l_182)) < p_31), 6)) , p_34))
    { 
        uint8_t l_187[4];
        int32_t l_188 = 0x805CA6D5L;
        int32_t l_189 = 7L;
        struct S0 *l_196 = &g_134.f0;
        struct S0 **l_195[6][1][5] = {{{&l_196,&l_196,&l_196,&l_196,&l_196}},{{&g_163[3],&g_163[3],(void*)0,&g_163[3],&g_163[3]}},{{&l_196,&l_196,&l_196,&l_196,&l_196}},{{&g_163[3],&l_196,&l_196,&g_163[3],&l_196}},{{&l_196,&l_196,(void*)0,&l_196,&l_196}},{{&l_196,&g_163[3],&l_196,&l_196,&g_163[3]}}};
        int16_t *l_199 = &g_92;
        uint32_t l_206 = 0xBE6E4037L;
        int i, j, k;
        for (i = 0; i < 4; i++)
            l_187[i] = 248UL;
        l_187[3] = ((void*)0 == g_163[2]);
        g_190++;
        p_34 = (safe_mul_func_uint16_t_u_u(((g_163[3] != ((((g_197 = (*l_182)) != (*l_182)) | ((*l_199) = 0xFEA9L)) , (*l_182))) <= 0xEB1CL), (safe_lshift_func_int16_t_s_u(((safe_div_func_uint16_t_u_u((safe_sub_func_uint8_t_u_u(1UL, 0UL)), (-8L))) < p_33.f0.f0), l_206))));
    }
    else
    { 
        int16_t *l_209 = (void*)0;
        int16_t *l_210 = &g_92;
        int32_t l_223 = 0L;
        uint64_t *l_229 = &g_198[1].f3;
        int32_t l_232 = 2L;
        union U1 **l_272 = &g_270;
        union U1 ***l_271[4][4] = {{&l_272,&l_272,&l_272,&l_272},{&l_272,(void*)0,&l_272,&l_272},{&l_272,&l_272,&l_272,&l_272},{&l_272,&l_272,(void*)0,&l_272}};
        int i, j;
lbl_360:
        if (((safe_sub_func_uint16_t_u_u(0xD352L, ((*l_210) = p_31))) , ((((safe_div_func_uint32_t_u_u((g_94 &= (1UL || ((safe_rshift_func_int16_t_s_s(((g_78 && (safe_add_func_uint16_t_u_u(g_43.f0.f3, (safe_lshift_func_int8_t_s_u(((safe_mul_func_uint16_t_u_u((--(*l_177)), (-4L))) && p_33.f0.f4), 2))))) || g_43.f0.f0), 0)) < g_124[5]))), g_43.f0.f1)) > 18446744073709551615UL) , l_223) && 0x30L)))
        { 
            struct S0 l_228 = {0x2DC8EBC3L,0xCD21EB8BL,0x1DA00390L,18446744073709551615UL,0L};
            int32_t **l_233 = (void*)0;
            int32_t **l_234 = &l_179[1][1];
            l_232 |= (safe_add_func_uint16_t_u_u((((safe_mul_func_uint16_t_u_u((l_228 , (p_33.f0.f1 | ((void*)0 == l_229))), ((*l_210) = (safe_sub_func_int16_t_s_s((l_223 >= p_31), ((&g_43 != &g_134) & p_33.f0.f3)))))) > 0xCB29L) > p_33.f0.f2), g_125[0][2][3]));
            (*l_234) = &g_6;
            for (g_43.f0.f1 = 0; (g_43.f0.f1 <= 1); g_43.f0.f1 += 1)
            { 
                int64_t l_245 = 0xF0AF18DE1EE176D6LL;
                uint8_t *l_250 = &g_251[0];
                uint16_t *l_252[3];
                int i;
                for (i = 0; i < 3; i++)
                    l_252[i] = &g_8;
                p_34 = (+(((*l_250) = ((l_236 , ((+((safe_mod_func_uint8_t_u_u((((!0x41L) && p_33.f0.f4) && (l_245 | ((*l_229) = 0UL))), (safe_rshift_func_int8_t_s_s(((*p_32) = ((p_33.f0.f4 <= (((*l_210) = (safe_add_func_uint32_t_u_u(9UL, p_33.f0.f3))) , l_245)) , l_232)), 3)))) >= 0L)) <= l_245)) && (-7L))) | p_31));
                for (l_228.f3 = 2; (l_228.f3 <= 6); l_228.f3 += 1)
                { 
                    return l_252[2];
                }
            }
        }
        else
        { 
            return &g_8;
        }
        for (g_78 = (-14); (g_78 > (-2)); g_78 = safe_add_func_int8_t_s_s(g_78, 4))
        { 
            uint16_t *l_257[5] = {&g_108,&g_108,&g_108,&g_108,&g_108};
            int32_t l_274 = 0xBB359D26L;
            union U2 l_290 = {0};
            struct S0 * const l_303 = &g_43.f0;
            uint8_t *l_330[4][2][1] = {{{(void*)0},{&g_251[0]}},{{(void*)0},{&g_251[0]}},{{(void*)0},{&g_251[0]}},{{(void*)0},{&g_251[0]}}};
            int i, j, k;
            for (g_92 = 0; (g_92 >= 6); g_92 = safe_add_func_uint64_t_u_u(g_92, 8))
            { 
                for (g_134.f0.f0 = 1; (g_134.f0.f0 >= 0); g_134.f0.f0 -= 1)
                { 
                    int i, j;
                    l_179[g_134.f0.f0][(g_134.f0.f0 + 2)] = (void*)0;
                }
                return l_257[0];
            }
            for (g_134.f1.f3 = 22; (g_134.f1.f3 > 26); ++g_134.f1.f3)
            { 
                uint32_t l_262 = 0x53D7A3F9L;
                int32_t l_343 = (-7L);
                if (g_134.f0.f3)
                    break;
                for (p_31 = 23; (p_31 != (-19)); p_31 = safe_sub_func_uint16_t_u_u(p_31, 6))
                { 
                    const union U1 *l_265 = &g_134;
                    const union U1 **l_264[4][2] = {{&l_265,&l_265},{&l_265,&l_265},{&l_265,&l_265},{&l_265,&l_265}};
                    const union U1 ***l_263[6] = {&l_264[1][0],&l_264[1][0],&l_264[1][0],&l_264[1][0],&l_264[1][0],&l_264[1][0]};
                    const union U1 ****l_266 = (void*)0;
                    const union U1 ****l_267 = &l_263[5];
                    union U1 ****l_273 = &l_271[3][2];
                    int i, j;
                    if (g_251[1])
                        break;
                    if (l_262)
                        break;
                    p_34 |= (0x17L >= (g_43.f0.f4 & ((void*)0 == &g_163[1])));
                    (*l_267) = l_263[5];
                    p_34 = (g_268 == (p_33.f0 , ((*l_273) = l_271[3][2])));
                }
                g_275++;
                g_48 = ((g_94 != (((p_33.f0.f2 != (safe_sub_func_uint32_t_u_u(((safe_lshift_func_int16_t_s_u((!g_283), 15)) > ((safe_mul_func_int16_t_s_s((safe_add_func_uint16_t_u_u((((safe_mod_func_int64_t_s_s((l_274 >= ((((((l_290 , (safe_mod_func_int64_t_s_s(((((*l_177)--) <= (((((*l_229) &= ((safe_unary_minus_func_int32_t_s((g_43.f0.f4 ^ (safe_unary_minus_func_int8_t_s((safe_mod_func_uint64_t_u_u(((safe_lshift_func_int8_t_s_s(((*p_32) = g_134.f0.f1), 1)) > g_94), p_34))))))) != 0xC34D346F2252D0A6LL)) , g_124[5]) <= p_33.f0.f2) || g_94)) == p_33.f0.f1), 7UL))) > l_301) == 1L) || 0x0FL) || 1L) >= g_125[4][2][0])), l_302[5])) | p_33.f0.f1) > 0x72BE81AA5684FDD1LL), l_274)), g_251[0])) ^ g_124[5])), 7L))) | g_134.f0.f0) ^ p_33.f0.f2)) != 0L);
                if (((((((*l_182) = (p_33 , (*l_182))) == l_303) > (p_34 = (((safe_lshift_func_uint8_t_u_u((p_31 & g_124[5]), 4)) < (p_33.f0.f1 != l_274)) == p_33.f0.f1))) , 2UL) || p_34))
                { 
                    uint16_t l_317 = 0xE360L;
                    int8_t *l_325 = (void*)0;
                    int8_t **l_324[6] = {&l_325,&l_325,&l_325,&l_325,&l_325,&l_325};
                    int i;
                    if (l_274)
                        break;
                    l_274 &= (((l_330[3][1][0] = ((safe_sub_func_int16_t_s_s(((safe_unary_minus_func_uint32_t_u((safe_lshift_func_int16_t_s_u((safe_mul_func_uint8_t_u_u((safe_add_func_uint16_t_u_u((++(*l_177)), ((l_317 , g_41) || (safe_lshift_func_int16_t_s_u(l_317, 1))))), ((*p_32) = (safe_rshift_func_int16_t_s_s(((safe_div_func_int64_t_s_s((((p_33 , l_324[3]) == ((safe_add_func_int16_t_s_s(0L, (safe_lshift_func_uint16_t_u_u(0UL, 13)))) , &l_325)) , g_125[1][1][1]), p_33.f0.f2)) || p_33.f0.f2), g_198[1].f3))))), p_33.f0.f4)))) | 0x33E59246L), 65534UL)) , (void*)0)) != &l_301) , p_33.f0.f4);
                }
                else
                { 
                    l_343 |= (safe_lshift_func_uint8_t_u_u((((((*l_141)++) & 0xDCA40A1BE3DCF11FLL) || (safe_add_func_uint16_t_u_u(g_43.f0.f2, (safe_div_func_uint64_t_u_u(((*l_229) = l_274), (safe_sub_func_uint32_t_u_u(p_34, (&g_163[3] == (void*)0)))))))) != (~0x0AFCL)), g_342[0][1][3]));
                    g_48 ^= ((((l_351 = (safe_add_func_int8_t_s_s(((safe_div_func_int16_t_s_s(((*l_210) = ((+((g_43.f0.f4 & ((p_33.f0.f4 , &g_92) != &g_92)) == ((*p_32) = g_125[3][1][1]))) ^ ((safe_div_func_int16_t_s_s(p_33.f0.f1, p_31)) , p_31))), g_41)) > p_33.f0.f1), 0x0EL))) >= 0x9AE73C09L) > g_134.f0.f1) && 0UL);
                }
            }
            --g_352;
            for (g_134.f0.f1 = 0; (g_134.f0.f1 == 0); g_134.f0.f1 = safe_add_func_uint16_t_u_u(g_134.f0.f1, 8))
            { 
                int8_t *l_359[5];
                int8_t **l_358 = &l_359[4];
                int8_t ***l_357 = &l_358;
                int i;
                for (i = 0; i < 5; i++)
                    l_359[i] = &g_121;
                (*l_357) = (void*)0;
                if (l_223)
                    goto lbl_360;
            }
        }
    }
    return l_178;
}



static int8_t * func_35(uint16_t * p_36, uint16_t * p_37)
{ 
    union U2 l_46 = {0};
    int32_t l_67 = 2L;
    int32_t l_93 = 0L;
    int32_t l_111[5][3];
    int32_t **l_117 = (void*)0;
    int32_t *l_119[1][5] = {{&g_5[1],&g_5[1],&g_5[1],&g_5[1],&g_5[1]}};
    int32_t **l_118[1];
    int8_t l_123[5][1][2];
    const uint16_t * const l_128 = &g_108;
    int64_t l_129 = 0xC637B4EEC52D1EABLL;
    union U1 *l_130 = &g_43;
    int32_t l_131 = 0L;
    int i, j, k;
    for (i = 0; i < 5; i++)
    {
        for (j = 0; j < 3; j++)
            l_111[i][j] = (-1L);
    }
    for (i = 0; i < 1; i++)
        l_118[i] = &l_119[0][2];
    for (i = 0; i < 5; i++)
    {
        for (j = 0; j < 1; j++)
        {
            for (k = 0; k < 2; k++)
                l_123[i][j][k] = 0x91L;
        }
    }
    for (g_8 = 0; (g_8 < 40); g_8++)
    { 
        uint32_t l_50 = 4294967295UL;
        uint16_t *l_68 = (void*)0;
        int32_t l_76 = (-8L);
        int32_t l_77 = 0x0E2E800BL;
        uint32_t l_79[6][6];
        uint64_t *l_104 = &g_43.f0.f3;
        uint16_t *l_107 = &g_108;
        int16_t *l_113 = &g_92;
        const union U1 *l_114 = &g_43;
        int8_t *l_115 = &g_78;
        int32_t *l_116 = &l_77;
        int i, j;
        for (i = 0; i < 6; i++)
        {
            for (j = 0; j < 6; j++)
                l_79[i][j] = 18446744073709551612UL;
        }
        for (g_41 = 0; (g_41 <= 5); g_41 += 1)
        { 
            const union U1 * const l_42[4][1] = {{&g_43},{&g_43},{&g_43},{&g_43}};
            const union U1 *l_45[3][1][1];
            const union U1 **l_44 = &l_45[2][0][0];
            int32_t l_72[1][7];
            int32_t *l_82 = (void*)0;
            int32_t *l_83 = (void*)0;
            int32_t *l_84 = &l_76;
            int32_t *l_85 = &l_72[0][6];
            int32_t *l_86 = (void*)0;
            int32_t *l_87 = &l_76;
            int32_t *l_88 = &l_77;
            int32_t *l_89 = &l_67;
            int32_t *l_90 = &l_76;
            int32_t *l_91[2][6] = {{&l_67,&l_72[0][4],&l_72[0][4],&l_67,(void*)0,&l_67},{&l_67,(void*)0,&l_67,&l_72[0][4],&l_72[0][4],&l_67}};
            int i, j, k;
            for (i = 0; i < 3; i++)
            {
                for (j = 0; j < 1; j++)
                {
                    for (k = 0; k < 1; k++)
                        l_45[i][j][k] = &g_43;
                }
            }
            for (i = 0; i < 1; i++)
            {
                for (j = 0; j < 7; j++)
                    l_72[i][j] = (-1L);
            }
            (*l_44) = l_42[1][0];
            if ((l_46 , g_40[g_41]))
            { 
                int32_t *l_47 = &g_48;
                int32_t *l_49 = (void*)0;
                ++l_50;
            }
            else
            { 
                int32_t *l_54 = &g_6;
                int32_t **l_53 = &l_54;
                uint16_t *l_62[4][4] = {{(void*)0,(void*)0,(void*)0,(void*)0},{(void*)0,(void*)0,(void*)0,(void*)0},{(void*)0,(void*)0,(void*)0,(void*)0},{(void*)0,(void*)0,(void*)0,(void*)0}};
                uint16_t **l_61 = &l_62[2][2];
                uint64_t *l_69 = &l_46.f2;
                int i, j;
                if (g_3)
                    break;
                (*l_53) = &g_4;
                g_48 = (g_43.f0 , (safe_div_func_int16_t_s_s((safe_lshift_func_uint8_t_u_u((((2UL > (safe_mod_func_uint64_t_u_u((g_40[1] , ((*l_69) = ((((*l_61) = p_37) == ((((safe_lshift_func_int16_t_s_u(g_40[3], 5)) & g_40[g_41]) < (safe_add_func_int32_t_s_s(8L, l_67))) , l_68)) | 7L))), l_67))) != g_3) , 8UL), 5)), 0x2C24L)));
                for (g_43.f0.f0 = 5; (g_43.f0.f0 >= 0); g_43.f0.f0 -= 1)
                { 
                    union U1 *l_70 = &g_43;
                    int32_t *l_71 = &g_48;
                    int32_t *l_73 = (void*)0;
                    int32_t *l_74 = &l_72[0][2];
                    int32_t *l_75[1];
                    int i;
                    for (i = 0; i < 1; i++)
                        l_75[i] = &l_72[0][3];
                    g_48 = 0xDA4005DEL;
                    (*l_44) = l_70;
                    l_79[2][0]++;
                    if (g_40[g_41])
                        continue;
                }
                (*l_53) = &l_72[0][0];
            }
            g_94++;
        }
        (*l_116) = ((safe_mul_func_uint8_t_u_u((~((safe_add_func_uint64_t_u_u((safe_add_func_uint64_t_u_u(((void*)0 == l_104), (((*l_115) ^= (safe_add_func_int8_t_s_s((((*l_107) = 65533UL) || (safe_lshift_func_int8_t_s_u(((*p_37) == ((*l_113) = (l_111[4][2] < (+l_111[4][2])))), 5))), ((void*)0 != l_114)))) != g_43.f0.f3))), 0x6D1E2CAAEB7C037ELL)) != l_50)), g_43.f0.f1)) < l_67);
    }
    g_120 = (void*)0;
    ++g_125[3][2][2];
    l_129 |= (g_41 ^= ((void*)0 == l_128));
    l_131 &= (g_48 = (g_43.f0.f1 | (l_130 == l_130)));
    return &g_121;
}





int test_main(void)
{
    int i, j, k;
    int print_hash_value = 0;

    platform_main_begin();
    crc32_gentab();
    func_1();
    transparent_crc(g_3, "g_3", print_hash_value);
    transparent_crc(g_4, "g_4", print_hash_value);
    for (i = 0; i < 7; i++)
    {
        transparent_crc(g_5[i], "g_5[i]", print_hash_value);

    }
    transparent_crc(g_6, "g_6", print_hash_value);
    transparent_crc(g_8, "g_8", print_hash_value);
    for (i = 0; i < 6; i++)
    {
        transparent_crc(g_40[i], "g_40[i]", print_hash_value);

    }
    transparent_crc(g_41, "g_41", print_hash_value);
    transparent_crc(g_43.f0.f0, "g_43.f0.f0", print_hash_value);
    transparent_crc(g_43.f0.f1, "g_43.f0.f1", print_hash_value);
    transparent_crc(g_43.f0.f2, "g_43.f0.f2", print_hash_value);
    transparent_crc(g_43.f0.f3, "g_43.f0.f3", print_hash_value);
    transparent_crc(g_43.f0.f4, "g_43.f0.f4", print_hash_value);
    transparent_crc(g_48, "g_48", print_hash_value);
    transparent_crc(g_78, "g_78", print_hash_value);
    transparent_crc(g_92, "g_92", print_hash_value);
    transparent_crc(g_94, "g_94", print_hash_value);
    transparent_crc(g_108, "g_108", print_hash_value);
    transparent_crc(g_121, "g_121", print_hash_value);
    transparent_crc(g_122, "g_122", print_hash_value);
    for (i = 0; i < 7; i++)
    {
        transparent_crc(g_124[i], "g_124[i]", print_hash_value);

    }
    for (i = 0; i < 5; i++)
    {
        for (j = 0; j < 3; j++)
        {
            for (k = 0; k < 7; k++)
            {
                transparent_crc(g_125[i][j][k], "g_125[i][j][k]", print_hash_value);

            }
        }
    }
    transparent_crc(g_134.f0.f0, "g_134.f0.f0", print_hash_value);
    transparent_crc(g_134.f0.f1, "g_134.f0.f1", print_hash_value);
    transparent_crc(g_134.f0.f2, "g_134.f0.f2", print_hash_value);
    transparent_crc(g_134.f0.f3, "g_134.f0.f3", print_hash_value);
    transparent_crc(g_134.f0.f4, "g_134.f0.f4", print_hash_value);
    transparent_crc(g_190, "g_190", print_hash_value);
    for (i = 0; i < 4; i++)
    {
        transparent_crc(g_198[i].f0, "g_198[i].f0", print_hash_value);
        transparent_crc(g_198[i].f1, "g_198[i].f1", print_hash_value);
        transparent_crc(g_198[i].f2, "g_198[i].f2", print_hash_value);
        transparent_crc(g_198[i].f3, "g_198[i].f3", print_hash_value);
        transparent_crc(g_198[i].f4, "g_198[i].f4", print_hash_value);

    }
    for (i = 0; i < 2; i++)
    {
        transparent_crc(g_251[i], "g_251[i]", print_hash_value);

    }
    transparent_crc(g_275, "g_275", print_hash_value);
    transparent_crc(g_283, "g_283", print_hash_value);
    for (i = 0; i < 1; i++)
    {
        for (j = 0; j < 2; j++)
        {
            for (k = 0; k < 6; k++)
            {
                transparent_crc(g_342[i][j][k], "g_342[i][j][k]", print_hash_value);

            }
        }
    }
    transparent_crc(g_352, "g_352", print_hash_value);
    for (i = 0; i < 5; i++)
    {
        for (j = 0; j < 7; j++)
        {
            transparent_crc(g_400[i][j], "g_400[i][j]", print_hash_value);

        }
    }
    transparent_crc(g_407, "g_407", print_hash_value);
    transparent_crc(g_408, "g_408", print_hash_value);
    transparent_crc(g_409, "g_409", print_hash_value);
    transparent_crc(g_413, "g_413", print_hash_value);
    transparent_crc(g_415, "g_415", print_hash_value);
    for (i = 0; i < 5; i++)
    {
        transparent_crc(g_471[i].f0.f0, "g_471[i].f0.f0", print_hash_value);
        transparent_crc(g_471[i].f0.f1, "g_471[i].f0.f1", print_hash_value);
        transparent_crc(g_471[i].f0.f2, "g_471[i].f0.f2", print_hash_value);
        transparent_crc(g_471[i].f0.f3, "g_471[i].f0.f3", print_hash_value);
        transparent_crc(g_471[i].f0.f4, "g_471[i].f0.f4", print_hash_value);

    }
    for (i = 0; i < 3; i++)
    {
        for (j = 0; j < 2; j++)
        {
            transparent_crc(g_484[i][j], "g_484[i][j]", print_hash_value);

        }
    }
    transparent_crc(g_518, "g_518", print_hash_value);
    transparent_crc(g_640, "g_640", print_hash_value);
    transparent_crc(g_714, "g_714", print_hash_value);
    for (i = 0; i < 5; i++)
    {
        for (j = 0; j < 4; j++)
        {
            transparent_crc(g_896[i][j], "g_896[i][j]", print_hash_value);

        }
    }
    transparent_crc(g_955, "g_955", print_hash_value);
    transparent_crc(g_1053.f0, "g_1053.f0", print_hash_value);
    transparent_crc(g_1053.f1, "g_1053.f1", print_hash_value);
    transparent_crc(g_1053.f2, "g_1053.f2", print_hash_value);
    transparent_crc(g_1053.f3, "g_1053.f3", print_hash_value);
    transparent_crc(g_1053.f4, "g_1053.f4", print_hash_value);
    transparent_crc(g_1255, "g_1255", print_hash_value);
    transparent_crc(g_1260.f0, "g_1260.f0", print_hash_value);
    transparent_crc(g_1260.f1, "g_1260.f1", print_hash_value);
    transparent_crc(g_1260.f2, "g_1260.f2", print_hash_value);
    transparent_crc(g_1260.f3, "g_1260.f3", print_hash_value);
    transparent_crc(g_1260.f4, "g_1260.f4", print_hash_value);
    transparent_crc(g_1432, "g_1432", print_hash_value);
    transparent_crc(g_1434, "g_1434", print_hash_value);
    for (i = 0; i < 5; i++)
    {
        for (j = 0; j < 4; j++)
        {
            transparent_crc(g_1553[i][j], "g_1553[i][j]", print_hash_value);

        }
    }
    transparent_crc(g_1629, "g_1629", print_hash_value);
    transparent_crc(g_1638, "g_1638", print_hash_value);
    for (i = 0; i < 4; i++)
    {
        transparent_crc(g_1698[i], "g_1698[i]", print_hash_value);

    }
    transparent_crc(g_1782, "g_1782", print_hash_value);
    transparent_crc(g_1880, "g_1880", print_hash_value);
    transparent_crc(g_1899.f0.f0, "g_1899.f0.f0", print_hash_value);
    transparent_crc(g_1899.f0.f1, "g_1899.f0.f1", print_hash_value);
    transparent_crc(g_1899.f0.f2, "g_1899.f0.f2", print_hash_value);
    transparent_crc(g_1899.f0.f3, "g_1899.f0.f3", print_hash_value);
    transparent_crc(g_1899.f0.f4, "g_1899.f0.f4", print_hash_value);
    transparent_crc(g_2069, "g_2069", print_hash_value);
    return (int)(crc32_context ^ 0xFFFFFFFFUL);
}
