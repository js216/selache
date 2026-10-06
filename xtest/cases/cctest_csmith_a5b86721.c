// SPDX-License-Identifier: GPL-3.0
// cctest_csmith_a5b86721.c --- cctest case csmith_a5b86721 (csmith seed 2780325665)
// Copyright (c) 2026 Jakob Kastelic

/* @expect 0x4a9e24fa */
/* @exp_ticks 0xf01 */
/* @sim_err 8.89 */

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

// Options:   -s 2780325665 -o /tmp/csmith_gen_f94ykfvd/csmith.c --concise --no-pointers --no-volatiles --no-volatile-pointers --no-bitfields --max-funcs 4 --max-block-size 3 --max-block-depth 3 --max-expr-complexity 5 --max-array-dim 3 --max-array-len-per-dim 5 --max-struct-fields 6 --max-union-fields 4

static long __undefined;


struct S0 {
   int8_t  f0;
   uint32_t  f1;
};

struct S1 {
   int64_t  f0;
   int8_t  f1;
   const uint16_t  f2;
   uint64_t  f3;
   uint64_t  f4;
};

union U2 {
   uint8_t  f0;
   uint64_t  f1;
   uint8_t  f2;
   int64_t  f3;
};


static int64_t g_4 = (-8L);
static int8_t g_10 = 0x89L;
static uint16_t g_11[2] = {0UL,0UL};
static struct S1 g_18 = {0x6CD333563700168ALL,0x2DL,0x4CAAL,18446744073709551615UL,18446744073709551615UL};
static uint16_t g_50 = 65535UL;
static uint8_t g_62 = 0x67L;
static uint32_t g_71 = 1UL;
static int32_t g_72 = (-8L);
static int16_t g_73 = 0L;
static uint16_t g_83 = 7UL;
static uint16_t g_88 = 0UL;
static int32_t g_94 = (-1L);
static int16_t g_95 = (-7L);
static int64_t g_98[1] = {0x429742485FC01934LL};
static uint32_t g_99 = 8UL;
static uint8_t g_102 = 0UL;
static int32_t g_136 = 0x8BE40C26L;
static uint16_t g_143 = 0xED61L;
static struct S0 g_145 = {0x5FL,0x053DA949L};
static int32_t g_146 = 0xA95BEA92L;
static uint32_t g_147 = 0UL;
static uint8_t g_167[1][2][1] = {{{250UL},{250UL}}};
static int32_t g_174[5] = {5L,5L,5L,5L,5L};
static uint64_t g_177 = 1UL;
static uint8_t g_219 = 0x68L;
static int64_t g_231 = (-1L);
static int32_t g_257 = 0xCF389D0FL;
static int16_t g_314 = 0x55AAL;
static int8_t g_317 = 0L;
static int8_t g_342[5] = {0x31L,0x31L,0x31L,0x31L,0x31L};
static uint8_t g_358[3][1] = {{0xADL},{0xADL},{0xADL}};



static uint32_t  func_1(void);
static int32_t  func_14(uint16_t  p_15, const int16_t  p_16, struct S1  p_17);
static uint8_t  func_19(uint32_t  p_20, struct S0  p_21, uint32_t  p_22, const int32_t  p_23, int16_t  p_24);
static uint32_t  func_27(uint16_t  p_28, uint64_t  p_29, uint32_t  p_30, uint16_t  p_31, uint32_t  p_32);




static uint32_t  func_1(void)
{ 
    uint64_t l_9 = 1UL;
    int32_t l_297 = 1L;
    int32_t l_333 = (-9L);
    uint32_t l_339 = 0x38669378L;
    if ((((safe_sub_func_int8_t_s_s(g_4, ((safe_div_func_int16_t_s_s((safe_lshift_func_int16_t_s_s(2L, l_9)), (((g_11[0]++) , func_14(g_11[0], g_10, g_18)) , l_9))) != 0L))) != l_9) , g_174[1]))
    { 
        int16_t l_289 = 0xEEE2L;
        uint32_t l_298 = 2UL;
        int32_t l_318 = 0x8D247692L;
        int32_t l_319 = 0xCF7E5AC6L;
        for (g_10 = 20; (g_10 <= (-18)); --g_10)
        { 
            uint8_t l_287 = 255UL;
            int32_t l_288 = 0x6AF0C3EEL;
            int32_t l_307 = 1L;
            const int16_t l_311 = 0x47B2L;
            if ((safe_add_func_int64_t_s_s((safe_add_func_int32_t_s_s(l_287, ((l_288 ^= g_147) < 0xE931L))), (1L || l_289))))
            { 
                int32_t l_296 = 5L;
                l_296 ^= (safe_add_func_int32_t_s_s(((safe_rshift_func_int8_t_s_s((0x225AL > (l_289 , (((g_18 , (safe_add_func_int32_t_s_s((g_18.f3 == l_288), 5L))) != l_287) == l_287))), g_73)) & g_95), 1L));
                l_307 = ((((g_145.f0 = (l_297 = (-4L))) || (l_288 = l_298)) != (safe_lshift_func_uint8_t_u_s((safe_add_func_int16_t_s_s((l_296 = ((safe_add_func_int32_t_s_s((safe_add_func_uint64_t_u_u((l_9 && (0xDCL && 0L)), l_287)), l_287)) == g_71)), l_289)), 5))) , l_9);
                return l_296;
            }
            else
            { 
                l_288 &= ((safe_lshift_func_uint16_t_u_u((~l_311), g_167[0][0][0])) ^ ((safe_mul_func_uint8_t_u_u(((0UL == g_11[0]) ^ l_307), 0xA2L)) && g_95));
                return g_314;
            }
        }
        for (g_257 = 0; (g_257 >= 24); g_257++)
        { 
            g_317 &= (-1L);
            return l_298;
        }
        for (g_219 = 0; (g_219 <= 1); g_219 += 1)
        { 
            int16_t l_320 = 0xA20CL;
            uint16_t l_321[2][5] = {{65535UL,65535UL,65535UL,65535UL,65535UL},{65535UL,65526UL,65535UL,65526UL,65535UL}};
            const struct S0 l_324[3][3] = {{{0L,9UL},{0L,9UL},{0L,9UL}},{{1L,0x1476EEAEL},{-1L,0xD3968E83L},{1L,0x1476EEAEL}},{{0L,9UL},{0L,9UL},{0L,9UL}}};
            int i, j;
            for (g_4 = 0; (g_4 <= 4); g_4 += 1)
            { 
                struct S0 l_325 = {0xAFL,0x41C3956DL};
                int i;
                l_321[1][0]++;
                l_325 = l_324[2][0];
            }
            if ((safe_mod_func_uint16_t_u_u((safe_div_func_int32_t_s_s((((((0L & (((g_11[g_219] > l_9) != 0xD9E29BA9L) != g_147)) >= 0x2063B94F89951ACALL) <= g_174[1]) == 0L) || g_145.f0), l_9)), l_297)))
            { 
                struct S0 l_332[2][5][4] = {{{{9L,0xCC73E7C2L},{8L,0x47CD1DC5L},{9L,0xCC73E7C2L},{8L,0x47CD1DC5L}},{{9L,0xCC73E7C2L},{8L,0x47CD1DC5L},{9L,0xCC73E7C2L},{8L,0x47CD1DC5L}},{{9L,0xCC73E7C2L},{8L,0x47CD1DC5L},{9L,0xCC73E7C2L},{8L,0x47CD1DC5L}},{{9L,0xCC73E7C2L},{8L,0x47CD1DC5L},{9L,0xCC73E7C2L},{8L,0x47CD1DC5L}},{{9L,0xCC73E7C2L},{8L,0x47CD1DC5L},{9L,0xCC73E7C2L},{8L,0x47CD1DC5L}}},{{{9L,0xCC73E7C2L},{8L,0x47CD1DC5L},{9L,0xCC73E7C2L},{8L,0x47CD1DC5L}},{{9L,0xCC73E7C2L},{8L,0x47CD1DC5L},{9L,0xCC73E7C2L},{8L,0x47CD1DC5L}},{{9L,0xCC73E7C2L},{8L,0x47CD1DC5L},{9L,0xCC73E7C2L},{8L,0x47CD1DC5L}},{{9L,0xCC73E7C2L},{8L,0x47CD1DC5L},{9L,0xCC73E7C2L},{8L,0x47CD1DC5L}},{{9L,0xCC73E7C2L},{8L,0x47CD1DC5L},{9L,0xCC73E7C2L},{8L,0x47CD1DC5L}}}};
                int i, j, k;
                g_145 = g_145;
                g_145 = l_332[1][4][0];
            }
            else
            { 
                l_333 |= l_297;
            }
        }
    }
    else
    { 
        int64_t l_334[5][1][2] = {{{0x83AC69C9B773CFD7LL,0x7611F6D53FDCE9B7LL}},{{0xC1D7A0BE0EC4D18DLL,0xC1D7A0BE0EC4D18DLL}},{{0xC1D7A0BE0EC4D18DLL,0x7611F6D53FDCE9B7LL}},{{0x83AC69C9B773CFD7LL,(-8L)}},{{0x7611F6D53FDCE9B7LL,(-8L)}}};
        int32_t l_335 = 0x502EBB47L;
        int32_t l_336 = 0xC023DD9CL;
        int32_t l_337 = 0x8EFD38AEL;
        int32_t l_338 = 1L;
        int i, j, k;
        l_339++;
        if (g_18.f4)
            goto lbl_343;
lbl_343:
        g_342[0] &= (g_174[2] = g_102);
        for (g_95 = 0; (g_95 >= 7); g_95++)
        { 
            int16_t l_356 = 0xBBDDL;
            struct S0 l_357 = {0x0DL,0xD7D5BE43L};
            if ((((g_73 = (safe_rshift_func_uint8_t_u_s((safe_add_func_uint64_t_u_u(g_102, (((safe_mod_func_uint16_t_u_u(((((l_9 <= (safe_rshift_func_uint8_t_u_u((((-10L) >= (safe_div_func_uint32_t_u_u(g_257, g_62))) , l_356), l_337))) & l_356) != 1L) > 0x90630243307E1878LL), g_167[0][0][0])) ^ g_145.f0) >= 0x4332C901CCD87E39LL))), 1))) <= l_356) && l_336))
            { 
                l_333 &= g_10;
            }
            else
            { 
                g_145 = l_357;
                l_357 = g_145;
                if (g_95)
                    continue;
            }
            g_174[1] = g_358[1][0];
        }
    }
    return g_136;
}



static int32_t  func_14(uint16_t  p_15, const int16_t  p_16, struct S1  p_17)
{ 
    uint32_t l_33 = 0x0BC23CEAL;
    struct S0 l_78 = {0x3FL,4UL};
    int32_t l_179 = 0x5E185815L;
    int32_t l_181 = 0x924A4583L;
    int32_t l_184 = 1L;
    int32_t l_185[5][5] = {{1L,0xF5FC00A9L,1L,1L,0xF5FC00A9L},{0xF5FC00A9L,1L,1L,0xF5FC00A9L,1L},{0xF5FC00A9L,0xF5FC00A9L,0xD4EC5B3EL,0xF5FC00A9L,0xF5FC00A9L},{1L,0xF5FC00A9L,1L,1L,0xF5FC00A9L},{0xF5FC00A9L,1L,1L,0xF5FC00A9L,1L}};
    int32_t l_229 = 0L;
    uint32_t l_279 = 18446744073709551615UL;
    int i, j;
    if ((func_19((safe_div_func_int16_t_s_s((g_11[1] ^ func_27(l_33, (g_11[1] ^ (((p_17.f2 | l_33) > p_15) , l_33)), l_33, l_33, g_4)), 65535UL)), l_78, g_18.f2, g_4, g_18.f4) != 0UL))
    { 
        int64_t l_107 = 0x71C77DD35AB2A6A6LL;
        int32_t l_165 = 0x1E9BB602L;
        int32_t l_166 = 0x4276EE3EL;
        int32_t l_180 = 0x7FD6AEB3L;
        int32_t l_182 = (-7L);
        int32_t l_183[1];
        uint32_t l_186 = 0x7C7E8E6BL;
        int i;
        for (i = 0; i < 1; i++)
            l_183[i] = 0xA484DF50L;
        if ((l_107 = (safe_add_func_uint16_t_u_u(p_15, p_15))))
        { 
            union U2 l_110 = {1UL};
            int32_t l_111 = 0x7089988BL;
            if ((((-8L) | ((((((safe_add_func_uint64_t_u_u(g_18.f3, 2L)) || (p_17.f3 = (l_111 = (l_110 , p_17.f3)))) != p_15) && g_71) <= g_11[0]) > 0x8499L)) < p_17.f2))
            { 
                uint32_t l_135 = 0x7AA26087L;
                struct S0 l_144 = {0x6CL,0x292A33AFL};
                g_136 ^= (((safe_mod_func_int8_t_s_s(l_107, (safe_lshift_func_uint8_t_u_u(l_33, (safe_add_func_uint8_t_u_u((safe_lshift_func_uint16_t_u_s((safe_add_func_int64_t_s_s((((safe_mul_func_uint8_t_u_u(((safe_mul_func_int8_t_s_s(((safe_add_func_int32_t_s_s((~(safe_mul_func_uint16_t_u_u(((safe_div_func_int8_t_s_s(((safe_rshift_func_int16_t_s_u(((((g_88 = g_10) && 1UL) | 3UL) < l_33), 0)) <= p_17.f1), 1L)) && 0xFB63L), l_135))), l_78.f0)) , g_94), l_110.f0)) & p_16), l_33)) , p_15) & l_107), p_15)), 12)), l_135)))))) && 0x75DF3ABA37D4A057LL) == p_17.f1);
                g_143 &= (safe_mul_func_uint8_t_u_u((((g_95 |= (safe_rshift_func_uint8_t_u_u(252UL, 2))) <= p_17.f2) >= (safe_lshift_func_uint8_t_u_s((p_17.f4 && (g_83 >= 65535UL)), p_17.f0))), l_78.f1));
                g_145 = l_144;
            }
            else
            { 
                int32_t l_163[5];
                int32_t l_164 = 5L;
                int i;
                for (i = 0; i < 5; i++)
                    l_163[i] = (-9L);
                g_147++;
                g_167[0][0][0] ^= (((safe_mod_func_int32_t_s_s((l_166 = (((l_165 = (l_164 |= (((safe_mul_func_uint16_t_u_u((p_16 != (((0xFE85D9B2L != ((g_102 = (safe_rshift_func_int16_t_s_u(((p_17.f4 = p_17.f1) >= ((((!(((safe_div_func_int64_t_s_s((safe_add_func_int8_t_s_s(((((g_146 == g_4) && l_111) ^ g_11[0]) || g_62), l_163[4])), 18446744073709551615UL)) ^ g_73) > g_99)) & 0L) & p_17.f3) & p_17.f1)), g_88))) != g_71)) , g_11[1]) != 0x8554240BL)), l_163[1])) ^ g_99) >= g_72))) , g_72) <= g_147)), 4294967295UL)) , g_88) || g_18.f1);
            }
        }
        else
        { 
            uint32_t l_175 = 0x463E212FL;
            uint32_t l_176 = 0x75D212FFL;
            l_165 &= p_15;
            if ((l_166 | g_73))
            { 
                struct S0 l_178 = {-10L,4UL};
                l_78 = g_145;
                g_177 &= (((safe_lshift_func_int8_t_s_s((p_15 & ((safe_sub_func_uint32_t_u_u((((g_62 , ((g_174[1] = (g_18 , 0UL)) & 8UL)) < l_78.f0) , 0x404EE80DL), 0x3F810095L)) >= 3UL)), l_175)) < l_176) | l_166);
                g_145 = l_178;
            }
            else
            { 
                l_78 = l_78;
            }
        }
        --l_186;
    }
    else
    { 
        return l_184;
    }
    for (g_145.f1 = 0; (g_145.f1 != 55); g_145.f1++)
    { 
        int32_t l_211 = (-1L);
        int32_t l_221 = 0x39273CA0L;
        int32_t l_236 = 0xEED50243L;
        int32_t l_238 = 0x97FB4A33L;
        if ((((safe_mul_func_int16_t_s_s((((((safe_mod_func_uint8_t_u_u((g_62 = (safe_mod_func_int8_t_s_s(0xB8L, (safe_add_func_uint32_t_u_u((safe_lshift_func_int8_t_s_u(((safe_div_func_int32_t_s_s(p_17.f1, (safe_mul_func_uint8_t_u_u((safe_mod_func_uint8_t_u_u((safe_lshift_func_uint16_t_u_s(0x909BL, ((safe_div_func_int64_t_s_s(g_18.f4, g_11[0])) != l_211))), g_18.f2)), 0x90L)))) > l_78.f1), 0)), (-5L)))))), l_179)) , 0x46L) == g_98[0]) < g_145.f0) <= 0xFEA8L), 0xADF9L)) != p_15) , 0xEB71E6FEL))
        { 
            uint64_t l_212 = 1UL;
            uint8_t l_215 = 6UL;
            uint8_t l_220 = 0x69L;
            int32_t l_230 = (-7L);
            int32_t l_232 = (-1L);
            int32_t l_234 = 0L;
            int32_t l_237 = 0x46F66214L;
            if (g_10)
            { 
                ++l_212;
            }
            else
            { 
                l_78 = g_145;
                l_179 = l_211;
            }
            if ((l_215 & (safe_sub_func_int64_t_s_s(0x437238D2D0EFE05FLL, (!(l_220 |= ((g_219 = 4294967288UL) >= 8UL)))))))
            { 
                int16_t l_226[4] = {(-1L),(-1L),(-1L),(-1L)};
                int32_t l_233 = 0x9738C801L;
                int32_t l_235 = (-10L);
                int32_t l_239 = (-1L);
                uint8_t l_240 = 0UL;
                int i;
                l_221 ^= 0x06E0E4DEL;
                g_174[1] = ((((safe_add_func_int16_t_s_s(((l_230 = (safe_add_func_uint64_t_u_u(((g_98[0] != (g_18.f1 |= (l_226[1] > ((g_10 || (safe_mul_func_uint16_t_u_u(l_229, 0xDABFL))) != l_185[4][2])))) != 0x15776B27L), 5UL))) , p_17.f3), l_33)) == l_226[3]) , p_17.f1) <= l_212);
                ++l_240;
            }
            else
            { 
                const int8_t l_255 = 0x2BL;
                int32_t l_256[4][4][1] = {{{0x0B8F8A4DL},{0x7069160EL},{0x0B8F8A4DL},{0x7069160EL}},{{0x0B8F8A4DL},{0x7069160EL},{0x0B8F8A4DL},{0x7069160EL}},{{0x0B8F8A4DL},{0x7069160EL},{0x0B8F8A4DL},{0x7069160EL}},{{0x0B8F8A4DL},{0x7069160EL},{0x0B8F8A4DL},{0x7069160EL}}};
                int i, j, k;
                g_174[4] = (-1L);
                l_256[0][0][0] &= (safe_mul_func_int8_t_s_s((safe_add_func_uint64_t_u_u(((safe_rshift_func_int8_t_s_s(0x47L, (safe_add_func_uint8_t_u_u(l_212, ((((safe_add_func_uint8_t_u_u((((l_237 != ((safe_sub_func_uint8_t_u_u(g_18.f1, 0x53L)) == 0xAA3AL)) > g_94) && p_16), p_17.f4)) < p_16) != p_17.f4) & p_17.f2))))) ^ p_17.f1), l_255)), l_33));
                g_257 ^= (g_174[3] = p_15);
            }
        }
        else
        { 
            uint8_t l_270 = 249UL;
            for (l_211 = (-20); (l_211 == 26); ++l_211)
            { 
                int32_t l_271 = 0L;
                l_236 = (safe_lshift_func_uint16_t_u_s((safe_mod_func_int64_t_s_s(l_211, ((l_184 = g_94) || ((0x93L && (((g_18.f2 == 0xE7814DC648DAA517LL) , p_17.f4) | l_185[0][0])) > 0x58C9672B4DC3A2BDLL)))), 8));
                l_181 = ((-4L) <= ((g_18.f1 ^= ((safe_lshift_func_uint8_t_u_u((((l_236 ^ 0x226D13D8L) , ((l_270 |= (safe_add_func_uint32_t_u_u((g_4 == p_17.f1), g_167[0][0][0]))) != l_271)) , 0xEEL), p_15)) > g_146)) <= g_145.f1));
                return g_219;
            }
        }
    }
    for (g_136 = 0; (g_136 == (-12)); g_136--)
    { 
        uint32_t l_278 = 4294967295UL;
        int8_t l_280 = 0x9BL;
        l_179 = g_18.f2;
        l_279 ^= (safe_add_func_int8_t_s_s((-7L), (18446744073709551615UL || (safe_div_func_uint64_t_u_u(g_231, l_278)))));
        l_280 &= (p_17.f4 && 0xEEL);
    }
    return l_184;
}



static uint8_t  func_19(uint32_t  p_20, struct S0  p_21, uint32_t  p_22, const int32_t  p_23, int16_t  p_24)
{ 
    int32_t l_84[1][4];
    int32_t l_85 = 0x4F54957FL;
    int32_t l_87 = 0L;
    int i, j;
    for (i = 0; i < 1; i++)
    {
        for (j = 0; j < 4; j++)
            l_84[i][j] = (-1L);
    }
    if (p_20)
    { 
        int64_t l_82 = (-6L);
        for (g_10 = (-6); (g_10 >= 18); ++g_10)
        { 
            uint8_t l_81 = 1UL;
            int64_t l_86 = (-1L);
            g_83 = (l_82 &= l_81);
            g_88++;
        }
    }
    else
    { 
        uint8_t l_93[1];
        int32_t l_96 = (-1L);
        int32_t l_97 = 1L;
        int i;
        for (i = 0; i < 1; i++)
            l_93[i] = 0UL;
        for (g_18.f4 = 0; (g_18.f4 == 56); ++g_18.f4)
        { 
            g_94 |= l_93[0];
        }
        g_99++;
    }
    ++g_102;
    return g_50;
}



static uint32_t  func_27(uint16_t  p_28, uint64_t  p_29, uint32_t  p_30, uint16_t  p_31, uint32_t  p_32)
{ 
    uint8_t l_47 = 0xBEL;
    int32_t l_61 = 0xD7E7D1C2L;
    const int64_t l_65 = 0L;
    struct S0 l_76 = {1L,18446744073709551615UL};
    if ((safe_add_func_int8_t_s_s((safe_mul_func_int8_t_s_s((((g_10 >= g_11[0]) && (+(safe_add_func_uint32_t_u_u((safe_add_func_int64_t_s_s((((((safe_lshift_func_int8_t_s_s(p_30, (g_18.f1 = (((safe_mul_func_int16_t_s_s(l_47, g_18.f1)) , g_11[0]) , l_47)))) & 0x2BE8CA40L) > g_4) , 0x4F12CE33A9025B0DLL) & p_30), l_47)), 0UL)))) == 0x42069719EFCC72FDLL), 0x0CL)), l_47)))
    { 
        uint16_t l_48 = 65535UL;
        int32_t l_49 = 0xD99275A8L;
        g_50 = (g_18.f4 <= ((l_49 ^= l_48) == p_31));
        for (l_49 = 0; (l_49 != (-22)); l_49--)
        { 
            int32_t l_59 = 1L;
            int32_t l_60 = 0xC1F62131L;
            l_60 ^= (safe_mul_func_uint16_t_u_u(((safe_div_func_uint16_t_u_u((65535UL & g_50), g_18.f3)) <= ((l_59 |= (safe_mul_func_int8_t_s_s(l_49, 0UL))) & 0L)), g_18.f2));
        }
        l_61 = (0xE7FF2B9ACCE3044BLL == g_10);
    }
    else
    { 
        uint8_t l_70 = 0x55L;
        g_62 = (p_31 < 18446744073709551607UL);
        g_73 ^= (g_72 ^= ((((g_71 = (l_61 = (((safe_div_func_int16_t_s_s(l_65, (p_32 && (((safe_add_func_uint8_t_u_u(((safe_add_func_uint32_t_u_u(l_70, ((g_18.f0 |= g_11[0]) == g_50))) >= p_28), p_29)) != l_70) | g_11[0])))) & p_31) , p_28))) , p_32) & 0L) > 0xDB27C3D8L));
        return p_30;
    }
    for (p_31 = 11; (p_31 <= 50); p_31 = safe_add_func_int32_t_s_s(p_31, 4))
    { 
        struct S0 l_77 = {0x24L,0xB3BE7B8BL};
        if (p_30)
            break;
        l_77 = l_76;
    }
    return p_29;
}





int test_main(void)
{
    int i, j, k;
    int print_hash_value = 0;

    platform_main_begin();
    crc32_gentab();
    func_1();
    transparent_crc(g_4, "g_4", print_hash_value);
    transparent_crc(g_10, "g_10", print_hash_value);
    for (i = 0; i < 2; i++)
    {
        transparent_crc(g_11[i], "g_11[i]", print_hash_value);

    }
    transparent_crc(g_18.f0, "g_18.f0", print_hash_value);
    transparent_crc(g_18.f1, "g_18.f1", print_hash_value);
    transparent_crc(g_18.f2, "g_18.f2", print_hash_value);
    transparent_crc(g_18.f3, "g_18.f3", print_hash_value);
    transparent_crc(g_18.f4, "g_18.f4", print_hash_value);
    transparent_crc(g_50, "g_50", print_hash_value);
    transparent_crc(g_62, "g_62", print_hash_value);
    transparent_crc(g_71, "g_71", print_hash_value);
    transparent_crc(g_72, "g_72", print_hash_value);
    transparent_crc(g_73, "g_73", print_hash_value);
    transparent_crc(g_83, "g_83", print_hash_value);
    transparent_crc(g_88, "g_88", print_hash_value);
    transparent_crc(g_94, "g_94", print_hash_value);
    transparent_crc(g_95, "g_95", print_hash_value);
    for (i = 0; i < 1; i++)
    {
        transparent_crc(g_98[i], "g_98[i]", print_hash_value);

    }
    transparent_crc(g_99, "g_99", print_hash_value);
    transparent_crc(g_102, "g_102", print_hash_value);
    transparent_crc(g_136, "g_136", print_hash_value);
    transparent_crc(g_143, "g_143", print_hash_value);
    transparent_crc(g_145.f0, "g_145.f0", print_hash_value);
    transparent_crc(g_145.f1, "g_145.f1", print_hash_value);
    transparent_crc(g_146, "g_146", print_hash_value);
    transparent_crc(g_147, "g_147", print_hash_value);
    for (i = 0; i < 1; i++)
    {
        for (j = 0; j < 2; j++)
        {
            for (k = 0; k < 1; k++)
            {
                transparent_crc(g_167[i][j][k], "g_167[i][j][k]", print_hash_value);

            }
        }
    }
    for (i = 0; i < 5; i++)
    {
        transparent_crc(g_174[i], "g_174[i]", print_hash_value);

    }
    transparent_crc(g_177, "g_177", print_hash_value);
    transparent_crc(g_219, "g_219", print_hash_value);
    transparent_crc(g_231, "g_231", print_hash_value);
    transparent_crc(g_257, "g_257", print_hash_value);
    transparent_crc(g_314, "g_314", print_hash_value);
    transparent_crc(g_317, "g_317", print_hash_value);
    for (i = 0; i < 5; i++)
    {
        transparent_crc(g_342[i], "g_342[i]", print_hash_value);

    }
    for (i = 0; i < 3; i++)
    {
        for (j = 0; j < 1; j++)
        {
            transparent_crc(g_358[i][j], "g_358[i][j]", print_hash_value);

        }
    }
    return (int)(crc32_context ^ 0xFFFFFFFFUL);
}
