// SPDX-License-Identifier: GPL-3.0
// cctest_csmith_3ca3bf47.c --- cctest case csmith_3ca3bf47 (csmith seed 1017364295)
// Copyright (c) 2026 Jakob Kastelic

/* @expect 0x389a96f0 */
/* @exp_ticks 0x368b */
/* @sim_err 5920 */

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

// Options:   -s 1017364295 -o /tmp/csmith_gen_ylbwd_pr/csmith.c --concise --no-bitfields --max-funcs 8 --max-block-size 5 --max-block-depth 4 --max-expr-complexity 8 --max-array-dim 3 --max-array-len-per-dim 7 --max-struct-fields 8 --max-union-fields 5

static long __undefined;


union U0 {
   uint64_t  f0;
};

union U1 {
   int32_t  f0;
   const uint32_t  f1;
};

union U2 {
   uint16_t  f0;
   uint8_t  f1;
   volatile int64_t  f2;
   uint32_t  f3;
};

union U3 {
   volatile int16_t  f0;
};


static volatile int32_t g_2 = 0x51C76D7BL;
static volatile int32_t g_3[2] = {0L,0L};
static volatile int32_t g_4 = 0x588E1B61L;
static volatile int32_t g_5 = (-5L);
static int32_t g_6 = 3L;
static volatile int32_t g_10[1][3][7] = {{{0x52BF3388L,0x15546710L,0x15546710L,0x52BF3388L,0x15546710L,0x15546710L,0x52BF3388L},{0x44B0BF24L,(-1L),0x44B0BF24L,0x44B0BF24L,(-1L),0x44B0BF24L,0x44B0BF24L},{0x52BF3388L,0x52BF3388L,0x3CCDE6BCL,0x52BF3388L,0x52BF3388L,0x3CCDE6BCL,0x52BF3388L}}};
static volatile int32_t g_11 = 0x60A421E0L;
static volatile int32_t g_12 = (-3L);
static int32_t g_13[6] = {0x93826A05L,0x93826A05L,0x93826A05L,0x93826A05L,0x93826A05L,0x93826A05L};
static union U0 g_28 = {1UL};
static volatile union U3 g_53 = {3L};
static union U2 g_58 = {0x7840L};
static int32_t g_69[4][7] = {{1L,1L,1L,1L,1L,1L,1L},{1L,1L,1L,1L,1L,1L,1L},{1L,1L,1L,1L,1L,1L,1L},{1L,1L,1L,1L,1L,1L,1L}};
static int32_t * volatile g_76[4][5] = {{&g_13[5],&g_13[4],&g_13[5],&g_13[4],&g_13[5]},{&g_69[2][2],&g_69[2][2],&g_69[2][4],&g_69[2][4],&g_69[2][2]},{&g_13[3],&g_13[4],&g_13[3],&g_13[4],&g_13[3]},{&g_69[2][2],&g_69[2][4],&g_69[2][4],&g_69[2][2],&g_69[2][2]}};
static int32_t * volatile g_85 = &g_69[2][2];
static union U1 g_89 = {-1L};
static union U1 * volatile g_88 = &g_89;
static int16_t g_107[7] = {1L,0x854CL,0x854CL,1L,0x854CL,0x854CL,1L};
static int8_t g_126[4][3] = {{0xFAL,0xFAL,0xFAL},{0x95L,(-1L),0x95L},{0xFAL,0xFAL,0xFAL},{0x95L,(-1L),0x95L}};
static int32_t * volatile g_127 = (void*)0;
static int8_t g_158[5] = {0xC0L,0xC0L,0xC0L,0xC0L,0xC0L};
static uint64_t g_162 = 18446744073709551615UL;
static uint64_t g_164[5][2] = {{0x6351EF715B946158LL,0x6351EF715B946158LL},{0x6351EF715B946158LL,0x6351EF715B946158LL},{0x6351EF715B946158LL,0x6351EF715B946158LL},{0x6351EF715B946158LL,0x6351EF715B946158LL},{0x6351EF715B946158LL,0x6351EF715B946158LL}};
static union U3 g_170 = {0xD0F4L};
static union U3 *g_172[4][6][4] = {{{&g_170,&g_170,(void*)0,(void*)0},{&g_170,&g_170,&g_170,&g_170},{(void*)0,&g_170,&g_170,&g_170},{(void*)0,(void*)0,&g_170,&g_170},{&g_170,&g_170,&g_170,&g_170},{&g_170,(void*)0,&g_170,&g_170}},{{&g_170,(void*)0,&g_170,&g_170},{&g_170,&g_170,&g_170,(void*)0},{(void*)0,&g_170,&g_170,&g_170},{(void*)0,&g_170,&g_170,&g_170},{&g_170,(void*)0,(void*)0,&g_170},{&g_170,&g_170,(void*)0,&g_170}},{{&g_170,&g_170,&g_170,&g_170},{(void*)0,&g_170,(void*)0,(void*)0},{&g_170,&g_170,&g_170,&g_170},{(void*)0,&g_170,&g_170,&g_170},{&g_170,&g_170,(void*)0,&g_170},{&g_170,(void*)0,&g_170,&g_170}},{{(void*)0,&g_170,(void*)0,&g_170},{&g_170,&g_170,&g_170,&g_170},{&g_170,&g_170,&g_170,(void*)0},{&g_170,&g_170,&g_170,&g_170},{(void*)0,&g_170,&g_170,&g_170},{&g_170,&g_170,&g_170,&g_170}}};
static union U3 ** volatile g_171[6] = {&g_172[0][1][0],&g_172[0][1][0],&g_172[0][1][0],&g_172[0][1][0],&g_172[0][1][0],&g_172[0][1][0]};
static int32_t *g_177[3][4] = {{&g_6,(void*)0,&g_6,&g_6},{(void*)0,(void*)0,&g_13[2],(void*)0},{(void*)0,&g_6,&g_6,(void*)0}};
static int32_t ** volatile g_176 = &g_177[2][0];
static int32_t *g_180[5][4][5] = {{{&g_69[2][2],(void*)0,&g_69[2][2],&g_13[5],&g_13[5]},{&g_69[3][4],&g_69[2][2],&g_69[2][2],&g_69[2][2],&g_69[3][4]},{&g_69[2][2],&g_13[5],(void*)0,&g_13[5],(void*)0},{(void*)0,(void*)0,&g_89.f0,(void*)0,&g_69[2][2]}},{{&g_69[2][2],&g_69[3][1],&g_69[3][1],&g_69[2][2],(void*)0},{&g_69[2][2],(void*)0,&g_69[2][2],&g_69[2][2],(void*)0},{(void*)0,&g_69[3][1],&g_13[5],(void*)0,(void*)0},{&g_69[3][4],(void*)0,&g_69[3][4],&g_69[2][2],&g_89.f0}},{{&g_13[5],&g_69[2][2],(void*)0,&g_69[2][2],&g_13[5]},{&g_69[3][4],&g_69[2][2],(void*)0,(void*)0,(void*)0},{(void*)0,(void*)0,(void*)0,&g_13[5],&g_13[5]},{&g_69[2][2],&g_69[3][4],&g_69[3][4],&g_69[2][2],(void*)0}},{{&g_69[2][2],&g_13[5],&g_13[5],&g_13[5],&g_13[5]},{(void*)0,&g_69[3][4],&g_69[2][2],&g_89.f0,&g_89.f0},{&g_69[3][1],(void*)0,&g_69[3][1],&g_13[5],(void*)0},{(void*)0,&g_69[2][2],&g_89.f0,&g_69[2][2],(void*)0}},{{&g_69[3][1],&g_69[2][2],(void*)0,&g_13[5],(void*)0},{(void*)0,(void*)0,&g_89.f0,(void*)0,&g_69[2][2]},{&g_69[2][2],&g_69[3][1],&g_69[3][1],&g_69[2][2],(void*)0},{&g_69[2][2],(void*)0,&g_69[2][2],&g_69[2][2],(void*)0}}};
static int32_t ** volatile g_179 = &g_180[0][1][4];
static uint8_t g_223 = 1UL;
static union U1 *g_229 = (void*)0;
static union U1 **g_228 = &g_229;
static union U2 g_284 = {0x2574L};
static volatile int8_t g_295 = (-5L);
static const volatile union U2 g_308 = {65526UL};
static int16_t *g_317 = &g_107[1];
static union U1 * const *g_328 = &g_229;
static union U1 * const **g_327 = &g_328;
static int16_t g_354 = 0xBD96L;
static uint32_t g_369[4][5] = {{0xFB63536DL,0xFB63536DL,0xFB63536DL,0xFB63536DL,0xFB63536DL},{0xBC95FAB8L,0xBC95FAB8L,0xBC95FAB8L,0xBC95FAB8L,0xBC95FAB8L},{0xFB63536DL,0xFB63536DL,0xFB63536DL,0xFB63536DL,0xFB63536DL},{0xBC95FAB8L,0xBC95FAB8L,0xBC95FAB8L,0xBC95FAB8L,0xBC95FAB8L}};
static int32_t **g_392 = &g_177[0][2];
static volatile union U3 g_438[6] = {{5L},{5L},{5L},{5L},{5L},{5L}};
static uint32_t **g_460 = (void*)0;
static uint32_t *** volatile g_459 = &g_460;
static volatile uint8_t g_529 = 1UL;
static const union U2 g_604[4][1][4] = {{{{0xD746L},{0xD746L},{0xD746L},{0xD746L}}},{{{0xD746L},{0xD746L},{0xD746L},{0xD746L}}},{{{0xD746L},{0xD746L},{0xD746L},{0xD746L}}},{{{0xD746L},{0xD746L},{0xD746L},{0xD746L}}}};
static const int32_t g_664 = 9L;
static const int32_t *g_663 = &g_664;
static const int32_t **g_662 = &g_663;
static uint32_t *g_666 = &g_369[1][1];
static uint32_t * volatile * const g_665 = &g_666;
static int32_t g_667[1][2] = {{0xF0389B85L,0xF0389B85L}};
static union U0 g_680 = {0x88FC42AFB3A784D3LL};
static volatile union U3 g_721 = {1L};
static union U2 g_729 = {0x46DFL};
static union U2 g_735 = {1UL};
static union U3 **g_765 = &g_172[0][3][2];
static volatile union U3 g_781 = {0xCC87L};
static const union U3 **g_783[1] = {(void*)0};
static int64_t g_787 = 6L;
static int64_t * volatile g_786 = &g_787;
static volatile union U3 g_794 = {0x57D7L};
static volatile uint64_t g_806[2][7] = {{8UL,8UL,0x479B50ABA9060318LL,8UL,8UL,0x479B50ABA9060318LL,8UL},{0xB58C459044AB22FFLL,18446744073709551610UL,18446744073709551610UL,0xB58C459044AB22FFLL,18446744073709551610UL,18446744073709551610UL,0xB58C459044AB22FFLL}};
static uint8_t *g_837 = &g_284.f1;
static const volatile union U3 g_884 = {1L};
static union U3 g_888 = {0x18AAL};
static union U0 *g_895 = &g_28;
static union U0 ** volatile g_894[2][2][7] = {{{(void*)0,&g_895,(void*)0,(void*)0,&g_895,(void*)0,(void*)0},{&g_895,&g_895,&g_895,&g_895,&g_895,&g_895,&g_895}},{{&g_895,(void*)0,(void*)0,&g_895,(void*)0,(void*)0,&g_895},{&g_895,&g_895,&g_895,&g_895,&g_895,&g_895,&g_895}}};
static union U0 ** volatile g_896 = &g_895;
static union U3 g_900 = {0x696BL};
static union U3 * volatile * volatile g_906 = &g_172[0][1][0];
static union U3 * volatile * volatile *g_905[2] = {&g_906,&g_906};
static union U3 * volatile * volatile **g_904[5][7][6] = {{{&g_905[1],&g_905[1],&g_905[1],&g_905[1],&g_905[1],&g_905[1]},{&g_905[1],&g_905[1],&g_905[1],&g_905[1],&g_905[1],&g_905[1]},{&g_905[1],&g_905[1],&g_905[1],&g_905[1],&g_905[1],&g_905[1]},{&g_905[1],&g_905[1],&g_905[1],&g_905[1],&g_905[1],&g_905[1]},{&g_905[1],&g_905[1],&g_905[1],&g_905[1],&g_905[1],&g_905[1]},{&g_905[1],&g_905[1],&g_905[1],&g_905[1],&g_905[1],&g_905[1]},{&g_905[1],&g_905[1],&g_905[1],&g_905[1],&g_905[1],&g_905[1]}},{{&g_905[1],&g_905[1],&g_905[1],&g_905[1],&g_905[1],&g_905[1]},{&g_905[1],&g_905[1],&g_905[1],&g_905[1],&g_905[1],&g_905[1]},{&g_905[1],&g_905[1],&g_905[1],&g_905[1],&g_905[1],&g_905[1]},{&g_905[1],&g_905[1],&g_905[1],&g_905[1],&g_905[1],&g_905[1]},{&g_905[1],&g_905[1],&g_905[1],&g_905[1],&g_905[1],&g_905[1]},{&g_905[1],&g_905[1],&g_905[1],&g_905[1],&g_905[1],&g_905[1]},{&g_905[1],&g_905[1],&g_905[1],&g_905[1],&g_905[1],&g_905[1]}},{{&g_905[1],&g_905[1],&g_905[1],&g_905[1],&g_905[1],&g_905[1]},{&g_905[1],&g_905[1],&g_905[1],&g_905[1],&g_905[1],&g_905[1]},{&g_905[1],&g_905[1],&g_905[1],&g_905[1],&g_905[1],&g_905[1]},{&g_905[1],&g_905[1],&g_905[1],&g_905[1],&g_905[1],&g_905[1]},{&g_905[1],&g_905[1],&g_905[1],&g_905[1],&g_905[1],&g_905[1]},{&g_905[1],&g_905[1],&g_905[1],&g_905[1],&g_905[1],&g_905[1]},{&g_905[1],&g_905[1],&g_905[1],&g_905[1],&g_905[1],&g_905[1]}},{{&g_905[1],&g_905[1],&g_905[1],&g_905[1],&g_905[1],&g_905[1]},{&g_905[1],&g_905[1],&g_905[1],&g_905[1],&g_905[1],&g_905[1]},{&g_905[1],&g_905[1],&g_905[1],&g_905[1],&g_905[1],&g_905[1]},{&g_905[1],&g_905[1],&g_905[1],&g_905[1],&g_905[1],&g_905[1]},{&g_905[1],&g_905[1],&g_905[1],&g_905[1],&g_905[1],&g_905[1]},{&g_905[1],&g_905[1],&g_905[1],&g_905[1],&g_905[1],&g_905[1]},{&g_905[1],&g_905[1],&g_905[1],&g_905[1],&g_905[1],&g_905[1]}},{{&g_905[1],&g_905[1],&g_905[1],&g_905[1],&g_905[1],&g_905[1]},{&g_905[1],&g_905[1],&g_905[1],&g_905[1],&g_905[1],&g_905[1]},{&g_905[1],&g_905[1],&g_905[1],&g_905[1],&g_905[1],&g_905[1]},{&g_905[1],&g_905[1],&g_905[1],&g_905[1],&g_905[1],&g_905[1]},{&g_905[1],&g_905[1],&g_905[1],&g_905[1],&g_905[1],&g_905[1]},{&g_905[1],&g_905[1],&g_905[1],&g_905[1],&g_905[1],&g_905[1]},{&g_905[1],&g_905[1],&g_905[1],&g_905[1],&g_905[1],&g_905[1]}}};
static volatile uint8_t g_934 = 0x98L;
static union U2 *g_958 = &g_729;
static union U2 ** volatile g_957 = &g_958;
static int8_t g_975 = 0x9DL;
static int64_t g_976 = 2L;
static uint64_t g_1000 = 0xDD129B831A3A5055LL;
static volatile uint16_t g_1006[3][4] = {{0xF359L,3UL,0xF359L,0xF359L},{3UL,3UL,0UL,3UL},{3UL,0xF359L,0xF359L,3UL}};
static union U3 g_1028 = {1L};
static union U3 g_1035 = {0x7C30L};
static union U2 g_1079 = {4UL};
static union U2 g_1121 = {65535UL};
static uint32_t g_1142 = 0x5F7E1CF6L;
static int32_t * volatile g_1190 = &g_667[0][0];
static int32_t * volatile * volatile g_1189 = &g_1190;
static volatile int8_t g_1193 = (-1L);
static union U3 g_1204[7][3][3] = {{{{0x5D95L},{0xFBE2L},{8L}},{{0x5D95L},{3L},{2L}},{{1L},{0x0747L},{1L}}},{{{2L},{3L},{0x5D95L}},{{8L},{0xFBE2L},{0x5D95L}},{{0x959CL},{8L},{1L}}},{{{-1L},{-1L},{2L}},{{0x959CL},{2L},{8L}},{{8L},{2L},{0x959CL}}},{{{2L},{-1L},{-1L}},{{1L},{8L},{0x959CL}},{{0x5D95L},{0xFBE2L},{8L}}},{{{0x5D95L},{3L},{2L}},{{1L},{0x0747L},{1L}},{{2L},{3L},{0x5D95L}}},{{{8L},{0xFBE2L},{0x5D95L}},{{0x959CL},{8L},{1L}},{{-1L},{-1L},{2L}}},{{{0x959CL},{2L},{8L}},{{8L},{2L},{0x959CL}},{{2L},{-1L},{-1L}}}};
static volatile union U2 g_1205 = {0x6472L};
static union U2 g_1209 = {0xF917L};
static volatile int32_t g_1222 = 0xC6C8C785L;
static union U3 g_1251[3][1] = {{{0L}},{{0L}},{{0L}}};
static union U2 g_1252 = {1UL};
static int32_t *g_1259 = &g_667[0][0];
static int32_t **g_1258 = &g_1259;
static volatile union U3 *g_1263 = &g_721;
static volatile union U3 ** volatile g_1262[1] = {&g_1263};
static volatile union U3 ** volatile g_1264 = &g_1263;
static union U2 g_1283 = {65531UL};
static int16_t g_1303 = 0xD22AL;
static union U0 g_1310 = {8UL};
static int32_t ** volatile g_1312 = &g_177[2][2];
static volatile union U3 g_1331 = {-1L};
static union U2 g_1377 = {0x8E3BL};
static union U2 **g_1389 = (void*)0;
static volatile int32_t g_1394 = (-5L);
static union U2 **g_1401 = &g_958;
static volatile union U2 g_1408 = {1UL};
static volatile union U3 g_1432[5][4][5] = {{{{-10L},{-1L},{7L},{0xA67BL},{0xA67BL}},{{0xA67BL},{0x0717L},{0xA67BL},{0xEA6FL},{1L}},{{7L},{-1L},{-10L},{0x1260L},{1L}},{{0x0C29L},{0L},{0L},{0x0C29L},{0xA67BL}}},{{{-1L},{0x0C29L},{-10L},{1L},{-1L}},{{-1L},{-10L},{0xA67BL},{-10L},{-1L}},{{0x0C29L},{0x1260L},{7L},{1L},{0L}},{{7L},{0x1260L},{0x0C29L},{0x0C29L},{0x1260L}}},{{{0xA67BL},{-10L},{-1L},{0x1260L},{0L}},{{-10L},{0x0C29L},{-1L},{0xEA6FL},{-1L}},{{0L},{0L},{0x0C29L},{0xA67BL},{-1L}},{{-10L},{-1L},{7L},{0xA67BL},{0xA67BL}}},{{{0xA67BL},{0x0717L},{0xA67BL},{0xEA6FL},{1L}},{{7L},{-1L},{-10L},{0x1260L},{1L}},{{0x0C29L},{0L},{0L},{0x0C29L},{0xA67BL}},{{-1L},{0x0C29L},{-10L},{1L},{-1L}}},{{{-1L},{-10L},{0xA67BL},{-10L},{-1L}},{{0x0C29L},{0x1260L},{7L},{1L},{0L}},{{7L},{0x1260L},{0x0C29L},{0x0C29L},{0x1260L}},{{0xA67BL},{-10L},{-1L},{0x1260L},{0L}}}};
static uint16_t g_1482 = 0xBCE0L;
static int32_t *g_1486 = &g_89.f0;
static volatile union U3 g_1534 = {0x2C83L};
static union U3 g_1543 = {-6L};
static uint32_t **g_1598[1] = {&g_666};
static union U0 ** volatile g_1630 = &g_895;
static const int32_t * const g_1636[1][2][7] = {{{&g_667[0][1],&g_667[0][1],&g_667[0][1],&g_667[0][1],&g_667[0][1],&g_667[0][0],&g_667[0][0]},{&g_667[0][1],&g_667[0][1],&g_667[0][1],&g_667[0][1],&g_667[0][1],&g_667[0][1],&g_667[0][1]}}};
static const int32_t * const *g_1635[4] = {(void*)0,(void*)0,(void*)0,(void*)0};
static const int32_t * const **g_1634[4][5] = {{(void*)0,(void*)0,(void*)0,(void*)0,(void*)0},{&g_1635[1],(void*)0,&g_1635[1],(void*)0,&g_1635[1]},{(void*)0,(void*)0,(void*)0,(void*)0,(void*)0},{&g_1635[1],(void*)0,&g_1635[1],(void*)0,&g_1635[1]}};
static const int32_t * const *** volatile g_1633 = &g_1634[1][1];
static union U0 g_1664 = {0x6B48C92ECA16612DLL};



static uint64_t  func_1(void);
static int32_t * func_16(int32_t * const  p_17, union U0  p_18);
static int32_t * func_19(union U1  p_20, int32_t * p_21, uint32_t  p_22);
static union U2  func_23(int32_t * const  p_24, union U0  p_25, union U0  p_26);
static union U0  func_29(int32_t * p_30, const uint8_t  p_31, int32_t * p_32, int16_t  p_33);
static const uint8_t  func_34(uint8_t  p_35, int16_t  p_36, const int32_t * p_37);
static const int32_t * func_39(int32_t * const  p_40, const int32_t * p_41, int8_t  p_42);
static int32_t * func_44(int32_t * p_45, const int32_t * p_46, uint8_t  p_47, int32_t * p_48);




static uint64_t  func_1(void)
{ 
    union U1 l_9[6][1] = {{{-9L}},{{-9L}},{{-9L}},{{-9L}},{{-9L}},{{-9L}}};
    int32_t l_1585 = 0L;
    int32_t l_1589[5][1] = {{0xCD1848F9L},{(-1L)},{0xCD1848F9L},{(-1L)},{0xCD1848F9L}};
    uint16_t l_1628 = 2UL;
    int32_t * const l_1661 = (void*)0;
    const int32_t * const **l_1666[7][6][4] = {{{&g_1635[3],&g_1635[3],&g_1635[3],&g_1635[3]},{&g_1635[3],&g_1635[3],&g_1635[3],&g_1635[3]},{&g_1635[3],(void*)0,&g_1635[2],(void*)0},{&g_1635[3],&g_1635[3],&g_1635[3],(void*)0},{&g_1635[1],&g_1635[3],&g_1635[3],(void*)0},{&g_1635[3],(void*)0,(void*)0,&g_1635[3]}},{{&g_1635[0],&g_1635[3],&g_1635[3],&g_1635[3]},{&g_1635[1],&g_1635[3],&g_1635[3],&g_1635[3]},{&g_1635[3],&g_1635[1],&g_1635[2],&g_1635[2]},{&g_1635[3],&g_1635[3],&g_1635[1],&g_1635[3]},{&g_1635[3],&g_1635[3],(void*)0,&g_1635[3]},{&g_1635[2],&g_1635[3],&g_1635[3],(void*)0}},{{&g_1635[2],&g_1635[3],&g_1635[3],&g_1635[3]},{&g_1635[3],&g_1635[3],&g_1635[3],&g_1635[3]},{&g_1635[3],&g_1635[3],(void*)0,&g_1635[2]},{&g_1635[3],&g_1635[1],&g_1635[3],&g_1635[3]},{&g_1635[1],&g_1635[3],&g_1635[3],&g_1635[3]},{&g_1635[2],&g_1635[3],(void*)0,&g_1635[3]}},{{&g_1635[3],(void*)0,&g_1635[3],(void*)0},{&g_1635[2],&g_1635[3],&g_1635[3],(void*)0},{&g_1635[3],&g_1635[3],(void*)0,(void*)0},{&g_1635[3],(void*)0,&g_1635[3],&g_1635[3]},{&g_1635[0],&g_1635[3],&g_1635[3],&g_1635[3]},{&g_1635[3],&g_1635[3],(void*)0,(void*)0}},{{&g_1635[2],&g_1635[3],(void*)0,&g_1635[3]},{&g_1635[3],&g_1635[3],(void*)0,&g_1635[3]},{(void*)0,&g_1635[3],&g_1635[3],(void*)0},{&g_1635[3],(void*)0,&g_1635[0],(void*)0},{&g_1635[3],(void*)0,&g_1635[3],(void*)0},{&g_1635[3],&g_1635[3],&g_1635[3],(void*)0}},{{&g_1635[0],(void*)0,&g_1635[3],&g_1635[0]},{&g_1635[0],&g_1635[3],&g_1635[3],&g_1635[3]},{&g_1635[3],&g_1635[0],&g_1635[3],&g_1635[3]},{&g_1635[3],&g_1635[1],&g_1635[0],&g_1635[2]},{&g_1635[3],&g_1635[3],&g_1635[3],&g_1635[3]},{(void*)0,&g_1635[3],(void*)0,&g_1635[3]}},{{&g_1635[3],&g_1635[3],(void*)0,(void*)0},{&g_1635[3],&g_1635[3],(void*)0,&g_1635[3]},{&g_1635[3],&g_1635[3],&g_1635[3],(void*)0},{&g_1635[3],&g_1635[3],&g_1635[3],&g_1635[3]},{(void*)0,&g_1635[1],&g_1635[3],&g_1635[3]},{(void*)0,(void*)0,(void*)0,&g_1635[3]}}};
    union U3 *l_1667 = &g_1204[2][0][2];
    int i, j, k;
    for (g_6 = 0; (g_6 == (-25)); g_6 = safe_sub_func_uint16_t_u_u(g_6, 8))
    { 
        int32_t * const l_27 = (void*)0;
        int64_t l_1547 = (-3L);
        union U2 *l_1563[1];
        union U0 l_1568[4][3] = {{{18446744073709551615UL},{18446744073709551615UL},{18446744073709551615UL}},{{18446744073709551610UL},{18446744073709551610UL},{18446744073709551610UL}},{{18446744073709551615UL},{18446744073709551615UL},{18446744073709551615UL}},{{18446744073709551610UL},{18446744073709551610UL},{18446744073709551610UL}}};
        int32_t l_1587 = 0x6700B9C4L;
        int32_t l_1592 = 1L;
        int32_t l_1593 = 0x688E32E7L;
        int32_t l_1594[5][1];
        int64_t l_1658 = (-9L);
        int i, j;
        for (i = 0; i < 1; i++)
            l_1563[i] = (void*)0;
        for (i = 0; i < 5; i++)
        {
            for (j = 0; j < 1; j++)
                l_1594[i][j] = 1L;
        }
    }
    return g_223;
}



static int32_t * func_16(int32_t * const  p_17, union U0  p_18)
{ 
    int32_t **l_1311[1];
    uint64_t l_1313 = 0UL;
    int16_t l_1462 = 0x1668L;
    union U3 ****l_1514 = (void*)0;
    union U1 *l_1518 = &g_89;
    uint32_t l_1528 = 0x88EDE665L;
    uint32_t l_1529 = 0xA40D224EL;
    int i;
    for (i = 0; i < 1; i++)
        l_1311[i] = &g_177[0][2];
lbl_1473:
    (*g_1312) = p_17;
    l_1313--;
    for (g_58.f3 = 0; (g_58.f3 < 37); g_58.f3++)
    { 
        int32_t l_1356 = 0xA3986279L;
        int32_t l_1375 = 0x702FB392L;
        int32_t l_1402[7][7][5] = {{{(-1L),(-8L),1L,0xFFC0B82CL,1L},{0xFE459151L,(-8L),0x408D2E36L,1L,(-7L)},{0xBBB07225L,0x70440C03L,(-1L),0L,1L},{0xFE459151L,(-1L),0L,0x90F91C56L,1L},{(-1L),0xDC74AB8FL,0x9D6579FAL,0xF8F212C0L,(-7L)},{1L,0xD6026932L,0xA5ACC71EL,0x90F91C56L,1L},{0xCEE624B9L,7L,0xA5ACC71EL,0L,(-2L)}},{{0x408D2E36L,0x528CC7DEL,0x9D6579FAL,1L,0xFFC0B82CL},{(-1L),7L,0L,0xFFC0B82CL,0xF8F212C0L},{(-1L),0xD6026932L,(-1L),0L,0L},{0x408D2E36L,0xDC74AB8FL,0x408D2E36L,0x9DF304B8L,0xF8F212C0L},{0xCEE624B9L,(-1L),1L,0x9DF304B8L,0xFFC0B82CL},{1L,0x70440C03L,0L,0L,(-2L)},{(-1L),(-8L),1L,0xFFC0B82CL,1L}},{{0xFE459151L,(-8L),0x408D2E36L,1L,(-7L)},{0xBBB07225L,0x70440C03L,(-1L),0L,1L},{0xFE459151L,(-1L),0L,0x90F91C56L,1L},{(-1L),0xDC74AB8FL,0x9D6579FAL,0xF8F212C0L,(-7L)},{1L,0xD6026932L,0xA5ACC71EL,0x90F91C56L,1L},{0xCEE624B9L,7L,0xA5ACC71EL,0L,(-2L)},{0x408D2E36L,0x528CC7DEL,0x9D6579FAL,1L,0xFFC0B82CL}},{{(-1L),7L,0L,0xFFC0B82CL,0xF8F212C0L},{(-1L),0xD6026932L,(-1L),0L,0L},{0x408D2E36L,0xDC74AB8FL,0x408D2E36L,0x9DF304B8L,0xF8F212C0L},{0xCEE624B9L,(-1L),1L,0x9DF304B8L,0xFFC0B82CL},{1L,0x70440C03L,0L,0L,(-2L)},{(-1L),(-8L),1L,0xFFC0B82CL,1L},{0xFE459151L,(-8L),0x408D2E36L,1L,(-7L)}},{{0xBBB07225L,0x70440C03L,(-1L),0L,1L},{0xFE459151L,(-1L),0L,0x90F91C56L,1L},{(-1L),0xDC74AB8FL,0x9D6579FAL,0xF8F212C0L,(-7L)},{1L,0xD6026932L,5L,(-1L),0x9D6579FAL},{(-1L),0L,5L,1L,0xBBB07225L},{(-1L),0xC2FDF0A6L,0x2C704B96L,0xFE459151L,0L},{(-5L),0L,2L,0L,0xA5ACC71EL}},{{(-5L),(-1L),1L,(-1L),(-1L)},{(-1L),(-9L),(-1L),0x68A22BAEL,0xA5ACC71EL},{(-1L),1L,0xD58B1950L,0x68A22BAEL,0L},{0xD58B1950L,9L,0x649958BBL,(-1L),0xBBB07225L},{1L,0x2F70BD18L,0xD58B1950L,0L,0x9D6579FAL},{(-6L),0x2F70BD18L,(-1L),0xFE459151L,0xCEE624B9L},{0xAE54E01EL,9L,1L,1L,0xFE459151L}},{{(-6L),1L,2L,(-1L),0xFE459151L},{1L,(-9L),0x2C704B96L,0xA5ACC71EL,0xCEE624B9L},{0xD58B1950L,(-1L),5L,(-1L),0x9D6579FAL},{(-1L),0L,5L,1L,0xBBB07225L},{(-1L),0xC2FDF0A6L,0x2C704B96L,0xFE459151L,0L},{(-5L),0L,2L,0L,0xA5ACC71EL},{(-5L),(-1L),1L,(-1L),(-1L)}}};
        int32_t l_1429 = 5L;
        int16_t **l_1447 = &g_317;
        int64_t l_1451 = 0x20665CBF022D2815LL;
        int8_t *l_1489 = &g_975;
        union U0 l_1491 = {18446744073709551615UL};
        const union U1 l_1494[1][7] = {{{1L},{0x96993B54L},{1L},{1L},{0x96993B54L},{1L},{1L}}};
        union U1 l_1516 = {0L};
        uint64_t l_1517 = 0x26B9961FB5A1CC2ELL;
        int i, j, k;
        if ((~(safe_add_func_int32_t_s_s(0L, 2UL))))
        { 
            uint32_t l_1324[7] = {8UL,8UL,0UL,8UL,8UL,0UL,8UL};
            int32_t l_1338 = 0x12F6D32CL;
            union U0 **l_1351 = &g_895;
            int32_t *l_1376 = &g_69[0][1];
            union U1 l_1380[5][5] = {{{0x463825AFL},{0x463825AFL},{-9L},{0x7125D247L},{-1L}},{{-2L},{-1L},{0L},{0x7125D247L},{0x7125D247L}},{{0x7125D247L},{0x019EEF87L},{0x7125D247L},{-10L},{0xFCFCC22CL}},{{0L},{-1L},{-2L},{-1L},{0xFCFCC22CL}},{{-9L},{0x463825AFL},{0x463825AFL},{-9L},{0x7125D247L}}};
            const int16_t *l_1449 = (void*)0;
            const int16_t **l_1448 = &l_1449;
            int32_t l_1457 = 0xB5DB5D60L;
            int32_t l_1459 = 1L;
            int32_t l_1460 = 0L;
            int64_t *l_1480 = &g_787;
            uint32_t l_1483 = 0x6A2E6D31L;
            int32_t *l_1484 = &l_1380[3][3].f0;
            int32_t *l_1485 = &l_1375;
            int i, j;
            for (g_1209.f1 = 0; (g_1209.f1 < 42); g_1209.f1 = safe_add_func_int8_t_s_s(g_1209.f1, 8))
            { 
                int64_t l_1323 = 0L;
                union U0 **l_1352[6] = {&g_895,&g_895,&g_895,&g_895,&g_895,&g_895};
                int32_t l_1357 = 0x619E653EL;
                int i;
                l_1324[0]++;
                for (g_729.f0 = 0; (g_729.f0 == 13); g_729.f0 = safe_add_func_uint64_t_u_u(g_729.f0, 5))
                { 
                    uint16_t *l_1335 = &g_1121.f0;
                    int32_t l_1336 = 1L;
                    uint16_t *l_1337[4][4][2];
                    int8_t *l_1354 = &g_126[2][0];
                    int32_t l_1355 = 0xC212037CL;
                    int i, j, k;
                    for (i = 0; i < 4; i++)
                    {
                        for (j = 0; j < 4; j++)
                        {
                            for (k = 0; k < 2; k++)
                                l_1337[i][j][k] = &g_1283.f0;
                        }
                    }
                    l_1357 |= (0UL | (safe_div_func_int64_t_s_s((g_1331 , (safe_div_func_uint8_t_u_u((+(++g_1283.f0)), ((safe_add_func_uint8_t_u_u(((safe_sub_func_uint32_t_u_u((((*g_317) = (l_1356 = (((safe_sub_func_int16_t_s_s((((safe_lshift_func_uint8_t_u_s(p_18.f0, 7)) , (safe_mul_func_int8_t_s_s(((*p_17) && (l_1351 != l_1352[3])), (l_1336 = ((*l_1354) = (((!0x38C3L) != 18446744073709551615UL) <= 0xE25B4B42594C14FELL)))))) ^ g_1252.f0), l_1355)) > l_1355) > p_18.f0))) <= p_18.f0), l_1324[0])) , p_18.f0), g_975)) , g_158[3])))), 0xEB65619F111818C8LL)));
                }
                for (g_1079.f3 = 0; (g_1079.f3 <= 54); g_1079.f3++)
                { 
                    int16_t l_1374 = 0x8ED0L;
                    l_1375 = ((!p_18.f0) >= (((p_18.f0 > (safe_div_func_uint64_t_u_u((safe_rshift_func_uint8_t_u_u((*g_837), 5)), (safe_add_func_int32_t_s_s((*p_17), p_18.f0))))) && g_1222) > (!((((safe_mod_func_uint64_t_u_u((safe_sub_func_uint32_t_u_u(p_18.f0, (-7L))), l_1356)) ^ l_1374) < (*g_837)) , 0xA8E0A9CCF8750A48LL))));
                    (*g_392) = func_44(&l_1357, &l_1338, p_18.f0, &l_1357);
                }
                for (l_1356 = 0; (l_1356 <= 0); l_1356 += 1)
                { 
                    union U2 **l_1387 = &g_958;
                    union U2 ***l_1388[5] = {&l_1387,&l_1387,&l_1387,&l_1387,&l_1387};
                    int64_t *l_1399 = &g_787;
                    uint32_t *l_1400 = &g_1142;
                    int i, j;
                    l_1376 = &l_1375;
                    if (g_1006[l_1356][(l_1356 + 1)])
                        continue;
                    if ((*p_17))
                        break;
                    l_1402[3][5][0] ^= (g_1377 , (safe_sub_func_uint64_t_u_u((l_1380[3][3] , (safe_rshift_func_int16_t_s_s((safe_div_func_uint8_t_u_u((safe_lshift_func_int8_t_s_s(((g_1389 = l_1387) != (g_1401 = ((safe_add_func_int32_t_s_s(((*p_17) && ((*l_1400) = ((((*l_1399) = (safe_add_func_int8_t_s_s(g_1394, (((((!(~(safe_add_func_uint32_t_u_u((l_1357 ^= p_18.f0), ((*l_1376) , (*p_17)))))) >= l_1356) >= g_664) , p_18.f0) , 0UL)))) , g_1283.f0) && l_1356))), 9UL)) , &g_958))), 3)), p_18.f0)), 10))), l_1323)));
                }
                for (g_1142 = 0; (g_1142 <= 1); g_1142 += 1)
                { 
                    union U0 l_1415[1][7][7] = {{{{0x8E334BD17B8D7715LL},{1UL},{18446744073709551615UL},{18446744073709551615UL},{1UL},{0x8E334BD17B8D7715LL},{0UL}},{{0x9953672A439BA946LL},{1UL},{3UL},{3UL},{1UL},{0x9953672A439BA946LL},{0xA81B2590E2F78EE1LL}},{{0x8E334BD17B8D7715LL},{1UL},{18446744073709551615UL},{18446744073709551615UL},{1UL},{0x8E334BD17B8D7715LL},{0UL}},{{0x9953672A439BA946LL},{1UL},{3UL},{3UL},{1UL},{0x9953672A439BA946LL},{0xA81B2590E2F78EE1LL}},{{0x8E334BD17B8D7715LL},{1UL},{18446744073709551615UL},{18446744073709551615UL},{1UL},{0x8E334BD17B8D7715LL},{0UL}},{{0x9953672A439BA946LL},{1UL},{3UL},{3UL},{1UL},{0x9953672A439BA946LL},{0xA81B2590E2F78EE1LL}},{{0x8E334BD17B8D7715LL},{1UL},{18446744073709551615UL},{18446744073709551615UL},{1UL},{0x8E334BD17B8D7715LL},{0UL}}}};
                    int64_t *l_1416[2];
                    int i, j, k;
                    for (i = 0; i < 2; i++)
                        l_1416[i] = &g_976;
                    (*l_1376) = ((!(safe_mod_func_int32_t_s_s((safe_add_func_uint8_t_u_u((*g_837), (*l_1376))), (g_1408 , ((safe_div_func_uint32_t_u_u(((safe_lshift_func_uint8_t_u_u((safe_sub_func_int16_t_s_s(0x27A0L, ((((*g_786) = ((((((g_735.f1 , (l_1415[0][5][6] , p_18.f0)) > g_729.f0) && (*g_837)) , l_1375) ^ 0xF342L) , (*g_786))) ^ 1L) != l_1415[0][5][6].f0))), (*g_837))) || (*g_786)), g_1310.f0)) | l_1415[0][5][6].f0))))) || 0x15L);
                }
            }
            for (l_1338 = (-6); (l_1338 == 12); ++l_1338)
            { 
                uint32_t l_1419[4][5] = {{4294967292UL,0x4499E3EEL,4294967292UL,4294967292UL,4294967292UL},{4294967290UL,5UL,5UL,4294967290UL,5UL},{4294967292UL,4294967292UL,0x4499E3EEL,4294967292UL,4294967292UL},{5UL,4294967290UL,5UL,5UL,4294967290UL}};
                int8_t *l_1425 = &g_126[2][0];
                union U1 **l_1428[4];
                union U0 **l_1452 = &g_895;
                int32_t l_1455 = (-4L);
                int32_t l_1463 = 0x9C9ACB52L;
                uint16_t l_1464 = 0x8AB7L;
                int i, j;
                for (i = 0; i < 4; i++)
                    l_1428[i] = (void*)0;
                (*l_1376) = (l_1419[3][2] != ((safe_rshift_func_uint16_t_u_s(((!(p_18.f0 <= ((((g_1006[1][3] , p_18.f0) != ((((safe_sub_func_int8_t_s_s(((*l_1425) |= l_1356), ((safe_lshift_func_int16_t_s_u((((void*)0 != l_1428[1]) , 3L), 1)) , p_18.f0))) || 0x37CEB2DD46FC780DLL) > g_1283.f1) <= p_18.f0)) != 65535UL) && g_1222))) || l_1429), l_1419[3][2])) || p_18.f0));
                for (g_1142 = (-30); (g_1142 > 8); g_1142 = safe_add_func_int16_t_s_s(g_1142, 6))
                { 
                    uint32_t l_1450 = 0UL;
                    union U0 **l_1453 = &g_895;
                    int32_t l_1454 = (-4L);
                    int32_t l_1456 = 0xCD66A6EDL;
                    int32_t l_1458 = 0x19BE8BBCL;
                    int32_t l_1461[2];
                    int i;
                    for (i = 0; i < 2; i++)
                        l_1461[i] = 0x1A060186L;
                    if ((*p_17))
                        break;
                    (*l_1376) = (((g_1432[2][0][3] , (safe_mod_func_uint64_t_u_u((g_1205.f0 & (safe_sub_func_uint16_t_u_u((g_975 & ((((safe_add_func_uint8_t_u_u(((l_1402[3][5][0] = (((safe_add_func_uint8_t_u_u(((*p_17) < ((safe_add_func_uint64_t_u_u((safe_lshift_func_uint16_t_u_s((0xD7222BD4E98C5854LL < ((safe_lshift_func_uint8_t_u_s((l_1447 == l_1448), 7)) , 18446744073709551607UL)), p_18.f0)), p_18.f0)) & g_13[1])), g_1377.f0)) | p_18.f0) > l_1450)) , p_18.f0), 3UL)) , l_1451) || (-9L)) > 0x29L)), p_18.f0))), p_18.f0))) , l_1452) != l_1453);
                    --l_1464;
                }
                for (g_28.f0 = 20; (g_28.f0 > 32); g_28.f0 = safe_add_func_int64_t_s_s(g_28.f0, 9))
                { 
                    uint32_t l_1469[4][6];
                    int32_t *l_1472 = &l_1460;
                    uint32_t *l_1475 = &l_1419[2][2];
                    int16_t *l_1481 = &g_354;
                    int i, j;
                    for (i = 0; i < 4; i++)
                    {
                        for (j = 0; j < 6; j++)
                            l_1469[i][j] = 1UL;
                    }
                    l_1469[0][3]++;
                    (*g_392) = func_19((*g_88), l_1472, p_18.f0);
                    if (g_1310.f0)
                        goto lbl_1473;
                    l_1483 &= ((-3L) & ((((~(*g_317)) | (((void*)0 == &g_787) != ((*l_1475)--))) < ((safe_mod_func_int64_t_s_s((0L || 18446744073709551615UL), (((*l_1472) = (((*l_1481) = (&g_787 == l_1480)) || (*l_1376))) && g_1482))) != (*p_17))) | 0xBA65611B398FD352LL));
                }
            }
            return g_1486;
        }
        else
        { 
            int8_t l_1490 = (-1L);
            if (g_1482)
                goto lbl_1473;
            (*g_1486) &= (safe_add_func_uint32_t_u_u(((void*)0 == l_1489), l_1490));
        }
        l_1402[1][2][0] |= (*p_17);
        l_1402[1][2][2] |= (l_1375 = ((*g_1486) &= (l_1375 && 0x83L)));
        (*g_1486) = (l_1491 , (safe_sub_func_int32_t_s_s(l_1375, (((g_89.f0 <= (((l_1494[0][6] , (((((safe_div_func_uint64_t_u_u((((**l_1447) = (safe_rshift_func_int16_t_s_u(((safe_div_func_int64_t_s_s(((((((safe_rshift_func_uint16_t_u_u(((safe_lshift_func_int16_t_s_s(((((void*)0 != &p_18) , ((safe_lshift_func_uint16_t_u_s(((safe_div_func_uint8_t_u_u((g_11 < l_1375), (*g_837))) == l_1451), 9)) , 1UL)) | (*g_1486)), (*g_317))) , p_18.f0), p_18.f0)) , l_1402[2][6][2]) >= (*g_837)) <= g_6) > 0x8DL) , p_18.f0), p_18.f0)) | p_18.f0), 0))) ^ p_18.f0), p_18.f0)) & p_18.f0) == (*p_17)) > l_1375) | 0x02L)) , 5UL) , 0x9CL)) & l_1402[3][5][0]) >= l_1402[3][5][0]))));
        l_1429 ^= (safe_lshift_func_int16_t_s_s(((((2UL || ((safe_mod_func_int8_t_s_s(((safe_unary_minus_func_uint16_t_u(p_18.f0)) || (&g_905[1] == l_1514)), p_18.f0)) == ((+((*g_1486) = (l_1516 , 0L))) == l_1517))) , (*g_786)) ^ p_18.f0) <= 0UL), (*g_317)));
    }
    (*g_228) = l_1518;
    (*g_1486) = (safe_unary_minus_func_int16_t_s((0xEFL < (((safe_sub_func_uint8_t_u_u((safe_div_func_int8_t_s_s((safe_mul_func_int16_t_s_s(((safe_rshift_func_uint16_t_u_u((((((p_17 != (void*)0) != (*g_786)) , (*g_327)) == (g_228 = &l_1518)) >= ((*g_317) = ((p_17 != p_17) < p_18.f0))), p_18.f0)) , l_1528), p_18.f0)), l_1529)), (*g_837))) == (-1L)) ^ (*g_837)))));
    return &g_69[2][2];
}



static int32_t * func_19(union U1  p_20, int32_t * p_21, uint32_t  p_22)
{ 
    int32_t *l_1285 = &g_69[2][6];
    int32_t *l_1286 = (void*)0;
    int32_t *l_1287 = &g_69[2][2];
    int32_t *l_1288 = &g_69[0][4];
    int32_t l_1289 = (-4L);
    int32_t l_1290 = 0L;
    int32_t *l_1291 = &l_1290;
    int32_t *l_1292 = &l_1289;
    int32_t *l_1293 = (void*)0;
    int32_t *l_1294 = &g_89.f0;
    int32_t *l_1295 = &g_69[2][2];
    int32_t *l_1296 = &g_89.f0;
    int32_t *l_1297 = (void*)0;
    int32_t *l_1298 = &g_69[3][0];
    int32_t *l_1299 = &g_89.f0;
    int32_t *l_1300 = &l_1290;
    int32_t *l_1301 = (void*)0;
    int32_t *l_1302[2][3] = {{(void*)0,&g_89.f0,&g_89.f0},{(void*)0,&g_89.f0,&g_89.f0}};
    uint32_t l_1304 = 6UL;
    uint16_t *l_1308 = (void*)0;
    uint16_t ** const l_1307 = &l_1308;
    uint16_t **l_1309 = &l_1308;
    int i, j;
    l_1304++;
    (*g_392) = func_44(&l_1290, p_21, p_20.f0, p_21);
    l_1309 = l_1307;
    p_21 = p_21;
    (*l_1296) ^= (*l_1292);
    return &g_13[5];
}



static union U2  func_23(int32_t * const  p_24, union U0  p_25, union U0  p_26)
{ 
    uint32_t l_1140 = 0x95E7D194L;
    int32_t l_1141[4];
    int32_t **l_1143 = &g_177[1][2];
    int32_t **l_1144 = &g_180[4][2][1];
    int32_t **l_1145 = (void*)0;
    int32_t **l_1146 = (void*)0;
    int32_t **l_1147[2][2] = {{&g_177[1][3],&g_177[1][3]},{&g_177[1][3],&g_177[1][3]}};
    int32_t *l_1148 = &g_69[1][4];
    const int32_t *l_1149 = &l_1141[1];
    int32_t *l_1150 = &g_13[5];
    union U0 l_1151[2] = {{0x5F0CD98693BA374ALL},{0x5F0CD98693BA374ALL}};
    uint32_t *l_1152 = &g_369[3][1];
    uint64_t l_1153 = 0x26623F15C631BE9BLL;
    uint64_t l_1165 = 0x58EE08B07E6CAEA3LL;
    union U1 *l_1172[4];
    int64_t l_1237 = (-8L);
    int32_t * volatile l_1246 = (void*)0;
    uint16_t *l_1281 = &g_1209.f0;
    int i, j;
    for (i = 0; i < 4; i++)
        l_1141[i] = (-1L);
    for (i = 0; i < 4; i++)
        l_1172[i] = &g_89;
lbl_1157:
    l_1153 ^= ((*l_1148) = ((((0x1BBCC290L & ((((safe_rshift_func_uint16_t_u_u((safe_div_func_uint32_t_u_u(0x7F523AD7L, (l_1141[1] &= l_1140))), 15)) > (*g_786)) || (((l_1151[1] , l_1148) == l_1152) > p_26.f0)) >= p_25.f0)) <= g_664) , 4294967295UL) & p_25.f0));
    for (g_284.f1 = 0; (g_284.f1 != 15); g_284.f1 = safe_add_func_uint16_t_u_u(g_284.f1, 5))
    { 
        uint32_t l_1156[3][4] = {{0xED4C726FL,0x45574967L,0xED4C726FL,0x45574967L},{0xED4C726FL,0x45574967L,0xED4C726FL,0x45574967L},{0xED4C726FL,0x45574967L,0xED4C726FL,0x45574967L}};
        union U1 l_1166 = {0x87A31676L};
        uint64_t *l_1169 = &g_164[3][1];
        int64_t *l_1173 = (void*)0;
        int64_t *l_1174[1];
        int i, j;
        for (i = 0; i < 1; i++)
            l_1174[i] = &g_787;
        (*g_85) ^= 0L;
        if (l_1156[2][3])
            continue;
        if (g_284.f1)
            goto lbl_1157;
        (*l_1148) = (safe_mul_func_uint8_t_u_u((g_126[0][0] > (g_975 = 0x61L)), (+(safe_add_func_int32_t_s_s((((l_1166.f0 = (safe_lshift_func_uint8_t_u_u((((5UL && ((l_1165 == (l_1166 , (((*l_1169)++) & ((((*g_228) = l_1172[2]) == (void*)0) > 0xECB1L)))) , l_1156[2][3])) || p_26.f0) , 0UL), (*g_837)))) , 0x4C74L) | 6UL), p_25.f0)))));
        if (p_26.f0)
            break;
    }
    for (g_1121.f1 = 0; (g_1121.f1 <= 46); g_1121.f1++)
    { 
        union U0 **l_1181 = (void*)0;
        union U0 **l_1182 = &g_895;
        uint8_t *l_1191[6][7];
        int16_t l_1192[7][6] = {{0xE004L,6L,0xE004L,6L,0xE004L,6L},{0xE004L,6L,0xE004L,6L,0xE004L,6L},{0xE004L,6L,0xE004L,6L,0xE004L,6L},{0xE004L,6L,0xE004L,6L,0xE004L,6L},{0xE004L,6L,0xE004L,6L,0xE004L,6L},{0xE004L,6L,0xE004L,6L,0xE004L,6L},{0xE004L,6L,0xE004L,6L,0xE004L,6L}};
        union U3 ***l_1199 = &g_765;
        union U3 ****l_1198 = &l_1199;
        uint8_t l_1206 = 0x0AL;
        int32_t l_1212 = 0x937AEFD8L;
        int32_t l_1216 = 0xB589528DL;
        int32_t l_1218 = (-3L);
        int32_t l_1221 = 0xA33CAA56L;
        int32_t l_1223 = 0xB6174F32L;
        int32_t l_1225 = (-2L);
        int32_t l_1227 = 2L;
        int32_t l_1229 = 0x1DEA3857L;
        int32_t l_1233 = 0x953D285DL;
        int32_t l_1234 = 0x534EFA50L;
        int32_t l_1235 = 0L;
        int32_t l_1236 = (-7L);
        int16_t l_1238 = 0xE6ADL;
        int32_t l_1239 = 0x6B8ECC2EL;
        int32_t l_1240 = 0xD834697AL;
        int32_t l_1241 = 0xDEB95437L;
        int i, j;
        for (i = 0; i < 6; i++)
        {
            for (j = 0; j < 7; j++)
                l_1191[i][j] = &g_729.f1;
        }
        (*l_1148) &= ((((p_25.f0 <= (safe_div_func_uint64_t_u_u(p_26.f0, ((((l_1192[4][5] &= (safe_mod_func_uint32_t_u_u((((*l_1182) = &p_25) == &l_1151[1]), (safe_lshift_func_uint16_t_u_s((safe_add_func_uint16_t_u_u((safe_mul_func_uint8_t_u_u((*g_837), (((void*)0 == g_1189) > 1UL))), 0x27E7L)), p_26.f0))))) && l_1192[4][5]) | 2L) || p_25.f0)))) >= p_26.f0) & (*g_837)) , g_1193);
        if (((safe_rshift_func_int8_t_s_s((((safe_sub_func_uint64_t_u_u(((void*)0 != p_24), (l_1198 != (void*)0))) & p_25.f0) , (safe_sub_func_int32_t_s_s((safe_div_func_int16_t_s_s((g_1204[0][2][2] , (g_1205 , p_25.f0)), g_69[2][2])), p_26.f0))), l_1192[4][5])) <= (*g_317)))
        { 
            ++l_1206;
            return g_1209;
        }
        else
        { 
            uint32_t l_1213 = 0x8C5C495DL;
            int32_t l_1217 = 0x00B416B5L;
            int32_t l_1219 = 0x5D21BF62L;
            int32_t l_1226 = 0x656B2310L;
            int32_t l_1228 = 0x19307A1CL;
            int32_t l_1230 = 1L;
            int32_t l_1231 = (-8L);
            int32_t l_1232[7][7];
            int16_t l_1242 = 0x8AA7L;
            uint64_t l_1243 = 0xB2959069A0CAAC1ELL;
            int i, j;
            for (i = 0; i < 7; i++)
            {
                for (j = 0; j < 7; j++)
                    l_1232[i][j] = (-9L);
            }
            for (g_1209.f0 = 7; (g_1209.f0 <= 26); g_1209.f0 = safe_add_func_int32_t_s_s(g_1209.f0, 4))
            { 
                l_1213--;
            }
            for (g_28.f0 = 0; (g_28.f0 <= 2); g_28.f0 += 1)
            { 
                int32_t l_1220[4][7][6] = {{{0L,0L,0L,0L,0L,0L},{0L,0L,0L,0L,0L,0L},{0L,0L,0L,0L,0L,0L},{0L,0L,0L,0L,0L,0L},{0L,0L,0L,0L,0L,0L},{0L,0L,0L,0L,0L,0L},{0L,0L,0L,0L,0L,0L}},{{0L,0L,0L,0L,0L,0L},{0L,0L,0L,0L,0L,0L},{0L,0L,0L,0L,0L,0L},{0L,0L,0L,0L,0L,0L},{0L,0L,0L,0L,0L,0L},{0L,0L,0L,0L,0L,0L},{0L,0L,0L,0L,0L,0L}},{{0L,0L,0L,0L,0L,0L},{0L,0L,0L,0L,0L,0L},{0L,0L,0L,0L,0L,0L},{0L,0L,0L,0L,0L,0L},{0L,0L,0L,0L,0L,0L},{0L,0L,0L,0L,0L,0L},{0L,0L,0L,0L,0L,0L}},{{0L,0L,0L,0L,0L,0L},{0L,0L,0L,0L,0L,0L},{0L,0L,0L,0L,0L,0L},{0L,0L,0L,0L,0L,0L},{0L,0L,0L,0L,0L,0L},{0L,0L,0L,0L,0L,0L},{0L,0L,0L,0L,0L,0L}}};
                int16_t l_1224 = (-9L);
                int i, j, k;
                --l_1243;
                for (g_284.f3 = 0; (g_284.f3 <= 2); g_284.f3 += 1)
                { 
                    int i, j;
                    (*l_1182) = (void*)0;
                    l_1246 = g_76[(g_284.f3 + 1)][(g_284.f3 + 2)];
                }
            }
            if (l_1232[6][2])
                continue;
            if (g_1209.f0)
                goto lbl_1157;
            for (g_354 = 0; (g_354 <= (-1)); g_354 = safe_sub_func_uint64_t_u_u(g_354, 5))
            { 
                int64_t l_1257 = 0x60B707CAEE213F14LL;
                (*l_1148) |= ((safe_rshift_func_uint16_t_u_u(0x8E4FL, 0)) , ((g_1251[0][0] , ((&g_158[3] == (((g_1252 , (safe_mod_func_uint8_t_u_u(l_1239, ((safe_sub_func_uint64_t_u_u(0xE674996B1A5E5206LL, (l_1228 = (*g_786)))) | l_1257)))) , 18446744073709551615UL) , (void*)0)) , &g_1190)) == g_1258));
                for (g_729.f1 = 0; (g_729.f1 <= 1); g_729.f1 += 1)
                { 
                    uint32_t * volatile * const *l_1261[2];
                    uint32_t * volatile * const **l_1260 = &l_1261[0];
                    const uint16_t *l_1280 = &g_604[2][0][1].f0;
                    uint64_t *l_1282 = (void*)0;
                    int i;
                    for (i = 0; i < 2; i++)
                        l_1261[i] = &g_665;
                    (*l_1260) = &g_665;
                    (*g_1264) = &g_438[(g_729.f1 + 1)];
                    if (l_1257)
                        break;
                    (*g_179) = (((safe_mod_func_int64_t_s_s(((((safe_add_func_uint8_t_u_u((safe_lshift_func_int16_t_s_u(l_1221, (safe_mul_func_int16_t_s_s((*l_1149), (safe_mod_func_uint64_t_u_u((8L != ((p_26.f0 = ((safe_mod_func_uint8_t_u_u((!p_26.f0), (-2L))) , (((*l_1152)--) , (l_1280 != l_1281)))) || 1UL)), l_1257)))))), p_25.f0)) || p_25.f0) < l_1229) , 0xEB27009DCBA3EE93LL), (*g_786))) <= p_25.f0) , &l_1225);
                }
            }
        }
    }
    return g_1283;
}



static union U0  func_29(int32_t * p_30, const uint8_t  p_31, int32_t * p_32, int16_t  p_33)
{ 
    int64_t l_82 = 0L;
    int32_t l_238 = 0x82C14711L;
    int32_t l_260 = (-1L);
    int32_t l_264 = 0x41F752DDL;
    int32_t l_265[3][2] = {{0xDC789804L,0xFD33DCD6L},{0xDC789804L,0xDC789804L},{0xFD33DCD6L,0xDC789804L}};
    uint32_t l_266 = 4294967295UL;
    int64_t l_287 = 0xD45E5A649F2D250FLL;
    union U3 ** volatile *l_290 = (void*)0;
    union U3 **l_300 = &g_172[0][1][0];
    union U3 ***l_299 = &l_300;
    int16_t *l_316 = &g_107[1];
    int32_t l_321 = 0L;
    uint16_t *l_405[4];
    union U1 l_412[7][7][4] = {{{{0xD27858E6L},{0x4EC95190L},{0xB5AF79CAL},{0L}},{{5L},{0x4EC95190L},{-1L},{0x4EC95190L}},{{0xB5AF79CAL},{0x855FC3CBL},{-1L},{0xED00EFC3L}},{{5L},{-4L},{0xB5AF79CAL},{0xED00EFC3L}},{{0xD27858E6L},{0x855FC3CBL},{0xD27858E6L},{0x4EC95190L}},{{0xD27858E6L},{0x4EC95190L},{0xB5AF79CAL},{0L}},{{5L},{0x4EC95190L},{-1L},{0x4EC95190L}}},{{{0xB5AF79CAL},{0x855FC3CBL},{-1L},{0xED00EFC3L}},{{5L},{-4L},{0xB5AF79CAL},{0xED00EFC3L}},{{0xD27858E6L},{0x855FC3CBL},{0xD27858E6L},{0x4EC95190L}},{{0xD27858E6L},{0x4EC95190L},{0xB5AF79CAL},{0L}},{{5L},{0x4EC95190L},{-1L},{0x4EC95190L}},{{0xB5AF79CAL},{0x855FC3CBL},{-1L},{0xED00EFC3L}},{{5L},{-4L},{0xB5AF79CAL},{0xED00EFC3L}}},{{{0xD27858E6L},{0x855FC3CBL},{0xD27858E6L},{0x4EC95190L}},{{0xD27858E6L},{0x4EC95190L},{0xB5AF79CAL},{0L}},{{5L},{0x4EC95190L},{-1L},{0x4EC95190L}},{{0xB5AF79CAL},{0x855FC3CBL},{-1L},{0xED00EFC3L}},{{5L},{-4L},{0xB5AF79CAL},{0xED00EFC3L}},{{0xD27858E6L},{0x855FC3CBL},{0xD27858E6L},{0x4EC95190L}},{{0xD27858E6L},{0x4EC95190L},{0xB5AF79CAL},{0L}}},{{{5L},{0x4EC95190L},{-1L},{0x4EC95190L}},{{0xB5AF79CAL},{0x855FC3CBL},{-1L},{0xED00EFC3L}},{{5L},{-4L},{0xB5AF79CAL},{0xED00EFC3L}},{{0xD27858E6L},{0x855FC3CBL},{0xD27858E6L},{0x4EC95190L}},{{0xD27858E6L},{0x4EC95190L},{0xB5AF79CAL},{0L}},{{5L},{0x4EC95190L},{-1L},{0x4EC95190L}},{{0xB5AF79CAL},{0x855FC3CBL},{-1L},{0xED00EFC3L}}},{{{5L},{-4L},{0xB5AF79CAL},{0xED00EFC3L}},{{0xD27858E6L},{0x855FC3CBL},{0xD27858E6L},{0x4EC95190L}},{{0xD27858E6L},{0x4EC95190L},{0xB5AF79CAL},{0L}},{{5L},{0L},{7L},{0L}},{{0xD27858E6L},{-4L},{7L},{0x855FC3CBL}},{{0xB5AF79CAL},{0x4EC95190L},{0xD27858E6L},{0x855FC3CBL}},{{-1L},{-4L},{-1L},{0L}}},{{{-1L},{0L},{0xD27858E6L},{0xED00EFC3L}},{{0xB5AF79CAL},{0L},{7L},{0L}},{{0xD27858E6L},{-4L},{7L},{0x855FC3CBL}},{{0xB5AF79CAL},{0x4EC95190L},{0xD27858E6L},{0x855FC3CBL}},{{-1L},{-4L},{-1L},{0L}},{{-1L},{0L},{0xD27858E6L},{0xED00EFC3L}},{{0xB5AF79CAL},{0L},{7L},{0L}}},{{{0xD27858E6L},{-4L},{7L},{0x855FC3CBL}},{{0xB5AF79CAL},{0x4EC95190L},{0xD27858E6L},{0x855FC3CBL}},{{-1L},{-4L},{-1L},{0L}},{{-1L},{0L},{0xD27858E6L},{0xED00EFC3L}},{{0xB5AF79CAL},{0L},{7L},{0L}},{{0xD27858E6L},{-4L},{7L},{0x855FC3CBL}},{{0xB5AF79CAL},{0x4EC95190L},{0xD27858E6L},{0x855FC3CBL}}}};
    uint32_t *l_458 = (void*)0;
    uint32_t **l_457 = &l_458;
    int32_t l_477[7][7][1] = {{{0x301ACBECL},{0xEEF1C9BBL},{0xEEF1C9BBL},{0x301ACBECL},{0xB2E47D2FL},{0L},{0x301ACBECL}},{{0L},{0xB2E47D2FL},{0x301ACBECL},{0xEEF1C9BBL},{0xEEF1C9BBL},{0x301ACBECL},{0xB2E47D2FL}},{{0L},{0x301ACBECL},{0L},{0xB2E47D2FL},{0x301ACBECL},{0xEEF1C9BBL},{0xEEF1C9BBL}},{{0x301ACBECL},{0xB2E47D2FL},{0L},{0x301ACBECL},{0L},{0xB2E47D2FL},{0x301ACBECL}},{{0xEEF1C9BBL},{0xEEF1C9BBL},{0x301ACBECL},{0xB2E47D2FL},{0L},{0x301ACBECL},{0L}},{{0xB2E47D2FL},{0x301ACBECL},{0xEEF1C9BBL},{0xEEF1C9BBL},{0x301ACBECL},{0xB2E47D2FL},{0L}},{{0x301ACBECL},{0L},{0xB2E47D2FL},{0x301ACBECL},{0xEEF1C9BBL},{0xEEF1C9BBL},{0x301ACBECL}}};
    uint16_t l_478 = 65535UL;
    union U0 *l_541[7][2][6] = {{{(void*)0,(void*)0,&g_28,(void*)0,(void*)0,&g_28},{(void*)0,(void*)0,&g_28,(void*)0,(void*)0,&g_28}},{{(void*)0,(void*)0,&g_28,(void*)0,(void*)0,&g_28},{(void*)0,(void*)0,&g_28,(void*)0,(void*)0,&g_28}},{{(void*)0,(void*)0,&g_28,(void*)0,(void*)0,&g_28},{(void*)0,(void*)0,&g_28,(void*)0,(void*)0,&g_28}},{{(void*)0,(void*)0,&g_28,(void*)0,(void*)0,&g_28},{(void*)0,(void*)0,&g_28,(void*)0,(void*)0,&g_28}},{{(void*)0,(void*)0,&g_28,(void*)0,(void*)0,&g_28},{(void*)0,(void*)0,&g_28,(void*)0,(void*)0,&g_28}},{{(void*)0,(void*)0,&g_28,(void*)0,(void*)0,&g_28},{(void*)0,(void*)0,&g_28,(void*)0,(void*)0,(void*)0}},{{(void*)0,(void*)0,(void*)0,(void*)0,(void*)0,(void*)0},{(void*)0,(void*)0,(void*)0,(void*)0,(void*)0,(void*)0}}};
    int64_t l_544 = (-1L);
    int32_t ***l_554 = &g_392;
    uint64_t *l_555[7] = {(void*)0,(void*)0,(void*)0,(void*)0,(void*)0,(void*)0,(void*)0};
    uint32_t *l_556[7] = {&l_266,(void*)0,(void*)0,&l_266,(void*)0,(void*)0,&l_266};
    int32_t l_557 = 0x44ED7F2AL;
    uint32_t l_558 = 0x9AD840AEL;
    uint64_t l_582[5][7] = {{18446744073709551607UL,0xFC9EE7B750A0ACA8LL,18446744073709551607UL,18446744073709551607UL,0xFC9EE7B750A0ACA8LL,18446744073709551607UL,18446744073709551607UL},{1UL,1UL,0x929BB8D947A9C084LL,1UL,1UL,0x929BB8D947A9C084LL,1UL},{0xFC9EE7B750A0ACA8LL,18446744073709551607UL,18446744073709551607UL,0xFC9EE7B750A0ACA8LL,18446744073709551607UL,18446744073709551607UL,0xFC9EE7B750A0ACA8LL},{1UL,1UL,1UL,1UL,1UL,1UL,1UL},{0xFC9EE7B750A0ACA8LL,0xFC9EE7B750A0ACA8LL,0xD7D7B458DEFB3034LL,0xFC9EE7B750A0ACA8LL,0xFC9EE7B750A0ACA8LL,0xD7D7B458DEFB3034LL,0xFC9EE7B750A0ACA8LL}};
    int32_t l_669 = 0xD5FB117DL;
    uint32_t **l_738 = &g_666;
    const uint32_t l_772 = 0x884AC075L;
    int32_t *l_822 = &l_477[0][4][0];
    int32_t **l_821[1];
    uint8_t *l_835 = &g_735.f1;
    uint32_t *l_858 = &l_266;
    union U1 ** const *l_945[7];
    union U1 ** const *l_947 = (void*)0;
    int32_t *l_982[4][4] = {{&l_238,&l_669,&l_669,&l_238},{&l_669,&l_238,&l_669,&l_669},{&l_238,&l_238,&g_13[5],&l_238},{&l_238,&l_669,&l_669,&l_238}};
    uint32_t l_1074[1][3][4] = {{{0UL,0xE986D180L,0UL,0UL},{0xE986D180L,0xE986D180L,8UL,0xE986D180L},{0xE986D180L,0UL,0UL,0xE986D180L}}};
    int64_t l_1116 = 0L;
    uint64_t l_1128 = 0x0EEB5F355B49E4D1LL;
    const int32_t *l_1132 = &l_264;
    int i, j, k;
    for (i = 0; i < 4; i++)
        l_405[i] = &g_284.f0;
    for (i = 0; i < 1; i++)
        l_821[i] = &l_822;
    for (i = 0; i < 7; i++)
        l_945[i] = (void*)0;
lbl_826:
    if ((p_33 ^ (l_82 != l_82)))
    { 
        int32_t l_97 = 0xAB27A36CL;
        uint16_t l_142 = 0xE07AL;
        int32_t l_144 = 0x6EB02B93L;
        union U3 *l_169 = &g_170;
        uint64_t *l_195 = &g_28.f0;
        int32_t l_199 = 0xAEE11363L;
        int32_t l_258[2][3][6] = {{{0x9D4DF752L,0L,0x9D4DF752L,(-4L),0xD1F0E5CDL,(-4L)},{0x9D4DF752L,0L,0x9D4DF752L,(-4L),0xD1F0E5CDL,(-4L)},{0x9D4DF752L,0L,0x9D4DF752L,(-4L),0xD1F0E5CDL,(-4L)}},{{0x9D4DF752L,0L,0x9D4DF752L,(-4L),0xD1F0E5CDL,(-4L)},{0x9D4DF752L,0L,0x9D4DF752L,(-4L),0xD1F0E5CDL,(-4L)},{0x9D4DF752L,0L,0x9D4DF752L,(-4L),0xD1F0E5CDL,(-4L)}}};
        int32_t l_259 = 0L;
        int32_t l_261 = 0xD381CA9CL;
        int32_t l_262[4] = {(-3L),(-3L),(-3L),(-3L)};
        int32_t l_263 = 8L;
        union U0 l_289 = {7UL};
        union U1 l_326 = {0xE8C46727L};
        union U1 ***l_337 = &g_228;
        int32_t *l_358 = &l_238;
        int32_t *l_359[2][6];
        uint32_t l_360[6] = {0UL,0UL,9UL,0UL,0UL,9UL};
        uint8_t l_411 = 246UL;
        uint32_t l_505 = 0xE14A052DL;
        uint32_t **l_513 = &l_458;
        int i, j, k;
        for (i = 0; i < 2; i++)
        {
            for (j = 0; j < 6; j++)
                l_359[i][j] = &l_262[0];
        }
        if ((safe_div_func_uint8_t_u_u(p_31, g_5)))
        { 
            (*g_85) &= (*p_32);
lbl_87:
            (*p_32) = (*p_30);
lbl_372:
            (*p_32) = (!l_82);
lbl_528:
            if (p_33)
                goto lbl_87;
lbl_168:
            g_88 = g_88;
        }
        else
        { 
            uint16_t l_92 = 65534UL;
            uint16_t *l_134 = &g_58.f0;
            int8_t *l_141 = &g_126[0][1];
            int32_t *l_143[4][3][4] = {{{(void*)0,(void*)0,(void*)0,(void*)0},{(void*)0,&g_89.f0,&g_89.f0,(void*)0},{&g_89.f0,(void*)0,&g_89.f0,&g_89.f0}},{{(void*)0,(void*)0,(void*)0,(void*)0},{(void*)0,&g_89.f0,&g_89.f0,(void*)0},{&g_89.f0,(void*)0,&g_89.f0,&g_89.f0}},{{(void*)0,(void*)0,(void*)0,(void*)0},{(void*)0,&g_89.f0,&g_89.f0,(void*)0},{&g_89.f0,(void*)0,&g_89.f0,&g_89.f0}},{{(void*)0,(void*)0,(void*)0,(void*)0},{(void*)0,&g_89.f0,&g_89.f0,(void*)0},{&g_89.f0,(void*)0,&g_89.f0,&g_89.f0}}};
            union U1 *l_156[5][1] = {{&g_89},{&g_89},{&g_89},{&g_89},{&g_89}};
            union U1 **l_157 = &l_156[0][0];
            uint64_t *l_161 = &g_162;
            uint64_t *l_163 = &g_164[3][1];
            int i, j, k;
            (*p_32) |= (safe_mul_func_uint8_t_u_u(l_92, (+g_69[2][3])));
            if ((*p_30))
            { 
                int32_t *l_105 = (void*)0;
                for (g_58.f3 = 0; (g_58.f3 >= 42); g_58.f3 = safe_add_func_uint8_t_u_u(g_58.f3, 6))
                { 
                    int32_t *l_106[1];
                    int i;
                    for (i = 0; i < 1; i++)
                        l_106[i] = &l_97;
                    (*p_32) = ((g_107[3] = (safe_unary_minus_func_uint8_t_u(((l_97 < 0x12L) ^ ((((!g_10[0][1][1]) != (safe_lshift_func_uint8_t_u_s(0xA7L, ((0x81L && (((g_69[2][2] , ((!(!((safe_sub_func_uint64_t_u_u(((void*)0 != l_105), p_31)) != (*p_30)))) , g_6)) <= g_89.f1) == g_69[2][2])) && l_92)))) > 0xB3BFA59640E1577BLL) , l_82))))) , 0xF68D3435L);
                }
                (*p_32) = (*p_30);
            }
            else
            { 
                int32_t l_112 = 0xA1519736L;
                int8_t *l_125[1][4][2] = {{{&g_126[2][0],&g_126[2][0]},{&g_126[2][0],&g_126[2][0]},{&g_126[2][0],&g_126[2][0]},{&g_126[2][0],&g_126[2][0]}}};
                int i, j, k;
                l_112 = (((g_126[2][0] |= (safe_sub_func_uint32_t_u_u(0xA8A31C55L, ((*p_32) = (l_92 < (l_112 > ((safe_add_func_int16_t_s_s((safe_sub_func_int16_t_s_s((safe_div_func_int64_t_s_s(((safe_rshift_func_int16_t_s_u(((p_31 != (safe_mod_func_int64_t_s_s((&l_112 != &l_112), (safe_rshift_func_uint16_t_u_s(((((void*)0 != p_32) != (*p_32)) , 65531UL), 13))))) ^ g_10[0][0][6]), p_33)) | (-1L)), 0x43CED543F0C89082LL)), p_33)), g_58.f1)) && g_4))))))) & g_6) ^ (-1L));
            }
            l_144 &= ((*g_85) = (((safe_rshift_func_int16_t_s_s(g_13[5], 1)) & ((*p_32) |= (safe_div_func_uint64_t_u_u((safe_mul_func_int8_t_s_s(((*l_141) = ((((l_92 , 0L) || (g_2 > 3UL)) ^ ((*l_134) = p_33)) < (safe_div_func_uint8_t_u_u((((safe_add_func_int64_t_s_s((safe_add_func_uint16_t_u_u((l_92 < p_33), p_31)), p_33)) ^ 4L) != g_13[4]), (-1L))))), 0xAAL)), 0x67FBDCD1592912FCLL)))) > l_142));
            (*p_32) = (safe_add_func_int16_t_s_s(((safe_rshift_func_int16_t_s_u(g_53.f0, 5)) ^ ((*l_163) |= ((*l_161) = (safe_mul_func_int8_t_s_s(((safe_mod_func_uint64_t_u_u((+(safe_lshift_func_uint8_t_u_u((0x95CCE42A8B0C0B0BLL > 0x9592194A02220EF4LL), (((*l_157) = l_156[0][0]) != (void*)0)))), g_158[3])) && (((safe_mul_func_uint16_t_u_u(((void*)0 != p_30), g_69[2][2])) && g_89.f1) , l_144)), l_144))))), 65535UL));
        }
        if (((*p_32) = (((~0x22FCF300L) != (&g_88 != (void*)0)) && (l_82 < l_97))))
        { 
            union U3 **l_173 = &l_169;
            if (p_31)
                goto lbl_168;
            (*l_173) = l_169;
        }
        else
        { 
            uint32_t l_174 = 0xC0A70E4CL;
            int32_t l_219[2];
            int32_t l_224 = 0x8B487628L;
            union U1 ***l_230 = (void*)0;
            uint8_t *l_235 = &g_58.f1;
            uint32_t l_271 = 0x4C61F8A7L;
            uint8_t l_274 = 0x58L;
            union U0 l_277 = {0xAFA3CC2DD6A5F113LL};
            union U1 * const *l_281 = &g_229;
            int32_t **l_285 = &g_180[3][2][1];
            int32_t *l_286 = (void*)0;
            union U3 ***l_303 = (void*)0;
            int16_t *l_353 = &g_354;
            uint16_t *l_357 = &g_58.f0;
            int i;
            for (i = 0; i < 2; i++)
                l_219[i] = 4L;
            for (g_58.f3 = 0; (g_58.f3 <= 1); g_58.f3 += 1)
            { 
                int32_t *l_175 = &g_69[2][2];
                union U1 *l_205 = (void*)0;
                union U1 **l_204 = &l_205;
                if (l_174)
                    break;
                (*g_176) = l_175;
                for (g_89.f0 = 1; (g_89.f0 >= 0); g_89.f0 -= 1)
                { 
                    int i, j;
                    if (g_164[g_58.f3][g_89.f0])
                        break;
                    if (l_142)
                        goto lbl_288;
                    l_144 = 1L;
                }
                if (l_82)
                { 
                    int32_t **l_178 = &g_177[0][0];
                    uint64_t *l_196 = &g_162;
                    uint64_t *l_200 = &g_164[3][1];
                    (*g_179) = ((*l_178) = (void*)0);
                    (*l_178) = (*l_178);
                    (*l_175) ^= ((safe_add_func_int16_t_s_s(((((void*)0 == p_30) , p_33) != ((g_58.f0 == (safe_div_func_uint32_t_u_u(((safe_sub_func_uint8_t_u_u(((safe_mul_func_int8_t_s_s(((safe_add_func_uint64_t_u_u((safe_mod_func_uint64_t_u_u((((*l_200) = ((safe_rshift_func_uint16_t_u_s((((l_195 != (l_196 = &g_164[3][1])) <= ((safe_mul_func_uint8_t_u_u(p_33, g_6)) >= g_58.f3)) & 0x66A7L), g_58.f0)) || l_199)) | p_33), p_33)), 0x201DAD36DDC0764DLL)) , l_174), g_12)) != 0x3DC7A042DA0BF809LL), l_82)) , 0x34FB26F9L), 0x7B2EA050L))) < 1L)), p_31)) || g_11);
                }
                else
                { 
                    int16_t l_203 = (-2L);
                    union U1 ***l_206 = &l_204;
                    int8_t *l_216 = (void*)0;
                    int8_t *l_217 = &g_158[2];
                    int8_t *l_218[5][6] = {{&g_126[3][2],&g_126[1][0],&g_126[2][0],&g_126[2][0],&g_126[1][0],&g_126[3][2]},{&g_126[1][1],&g_126[3][2],&g_126[2][0],&g_126[3][2],&g_126[1][1],&g_126[1][1]},{&g_126[2][0],&g_126[3][2],&g_126[3][2],&g_126[2][0],&g_126[1][0],&g_126[2][0]},{&g_126[2][0],&g_126[1][0],&g_126[2][0],&g_126[3][2],&g_126[3][2],&g_126[2][0]},{&g_126[1][1],&g_126[1][1],&g_126[3][2],&g_126[2][0],&g_126[3][2],&g_126[1][1]}};
                    union U0 l_220 = {18446744073709551615UL};
                    uint8_t *l_221 = (void*)0;
                    uint8_t *l_222 = &g_223;
                    int i, j;
                    (*l_175) = (((((safe_sub_func_int16_t_s_s(l_203, ((((*l_169) , &g_88) == ((*l_206) = l_204)) , (safe_mul_func_uint16_t_u_u((((safe_mul_func_int16_t_s_s(((((l_224 = ((*l_222) = ((safe_unary_minus_func_int16_t_s((safe_mod_func_int64_t_s_s((!(~(g_58.f3 < (((l_219[0] = ((*l_217) = l_203)) >= ((l_220 , 0x1157108DF259C87DLL) < l_203)) | l_220.f0)))), p_33)))) , l_82))) <= l_142) != g_58.f3) ^ (-7L)), g_12)) || g_3[0]) ^ g_28.f0), l_82))))) , (void*)0) != g_172[3][5][1]) & (-2L)) == g_58.f3);
                    if ((*l_175))
                        continue;
                }
                for (g_223 = 0; (g_223 <= 0); g_223 += 1)
                { 
                    union U1 ** const l_225 = &l_205;
                    int i, j;
                    (*l_175) |= (((void*)0 == l_225) | g_164[(g_58.f3 + 3)][g_223]);
                    (*p_32) ^= (-10L);
                }
            }
            if (((l_199 , p_31) && (safe_mul_func_uint16_t_u_u(((g_228 = g_228) != (void*)0), ((safe_sub_func_uint8_t_u_u(((safe_mod_func_uint8_t_u_u(((*l_235) = ((g_58 , (((&g_89 == (void*)0) >= 0x7E6F4C36L) < p_33)) == 0L)), 0x1DL)) || 65526UL), g_164[0][0])) , l_82)))))
            { 
                union U3 *l_239 = &g_170;
                int32_t l_243 = (-4L);
                int32_t *l_254 = &l_219[1];
                int32_t *l_255 = (void*)0;
                int32_t *l_256 = &l_219[0];
                int32_t *l_257[5] = {&g_69[2][2],&g_69[2][2],&g_69[2][2],&g_69[2][2],&g_69[2][2]};
                int i;
                for (l_199 = 0; (l_199 < (-29)); l_199--)
                { 
                    int64_t *l_240 = &l_82;
                    const int8_t *l_250 = &g_126[2][0];
                    int16_t *l_251 = (void*)0;
                    int16_t *l_252 = (void*)0;
                    int16_t *l_253[1][3][5] = {{{&g_107[3],&g_107[3],&g_107[3],&g_107[3],&g_107[3]},{&g_107[5],&g_107[5],&g_107[5],&g_107[5],&g_107[5]},{&g_107[3],&g_107[3],&g_107[3],&g_107[3],&g_107[3]}}};
                    int i, j, k;
                    l_238 &= 9L;
                    if (l_97)
                        goto lbl_278;
                    (*p_32) &= (((*l_240) = ((void*)0 == l_239)) != ((safe_div_func_int8_t_s_s((((*l_235) ^= (l_243 < (safe_rshift_func_uint16_t_u_u(0xB7E7L, 2)))) >= p_31), ((safe_rshift_func_int16_t_s_s(((safe_add_func_int16_t_s_s((g_107[3] = ((l_250 != (void*)0) ^ g_223)), g_162)) <= 0x16536C7F4103FC83LL), g_158[2])) , 247UL))) == p_31));
                }
                l_266++;
            }
            else
            { 
                int8_t l_269 = 1L;
                int32_t *l_270[5] = {&g_69[3][1],&g_69[3][1],&g_69[3][1],&g_69[3][1],&g_69[3][1]};
                int i;
                l_271++;
            }
            if (l_274)
            { 
lbl_278:
                for (p_33 = (-6); (p_33 != (-6)); p_33 = safe_add_func_uint32_t_u_u(p_33, 9))
                { 
                    if ((*p_32))
                        break;
                    return l_277;
                }
lbl_288:
                (*p_32) = (0x5FL > (((0UL <= (((void*)0 == l_281) >= (l_287 = (safe_rshift_func_int8_t_s_s(((g_284 , g_85) != (l_286 = func_44(((*l_285) = p_30), &l_262[0], p_33, p_30))), p_33))))) ^ g_69[2][2]) & g_28.f0));
                return l_289;
            }
            else
            { 
                int32_t l_298 = 0x89A4C346L;
                int32_t l_318 = (-1L);
                int32_t *l_319 = (void*)0;
                int32_t *l_320[7][5][1] = {{{&l_298},{(void*)0},{&l_263},{&l_258[1][1][1]},{&l_263}},{{(void*)0},{&l_298},{(void*)0},{&l_263},{&l_258[1][1][1]}},{{&l_263},{(void*)0},{&l_298},{(void*)0},{&l_263}},{{&l_258[1][1][1]},{&l_263},{(void*)0},{&l_298},{(void*)0}},{{&l_263},{&l_258[1][1][1]},{&l_263},{(void*)0},{&l_298}},{{(void*)0},{&l_263},{&l_258[1][1][1]},{&l_263},{(void*)0}},{{&l_298},{(void*)0},{&l_263},{&l_258[1][1][1]},{&l_263}}};
                int i, j, k;
                l_290 = &g_171[3];
                l_262[3] |= (*p_30);
                for (l_224 = 0; (l_224 <= 1); l_224 += 1)
                { 
                    union U3 ****l_301 = (void*)0;
                    union U3 ****l_302[7] = {&l_299,&l_299,&l_299,&l_299,&l_299,&l_299,&l_299};
                    int i;
                    (*p_32) |= ((safe_mod_func_uint16_t_u_u(((0x11E0L != (0x2340BFB9L >= 0L)) & (safe_div_func_uint8_t_u_u(9UL, g_107[(l_224 + 3)]))), 7L)) ^ g_295);
                    (*p_32) &= (g_89.f1 > (((l_303 = ((l_298 |= (safe_lshift_func_int8_t_s_s(g_12, g_107[(l_224 + 3)]))) , l_299)) == (void*)0) ^ (~(~0x4450C69CL))));
                    if (g_107[(l_224 + 3)])
                        break;
                }
                if ((safe_mul_func_int16_t_s_s((g_308 , ((safe_div_func_int16_t_s_s((l_298 >= ((!((((safe_mul_func_uint8_t_u_u(((*l_235) = 0x8AL), 0xDCL)) && (l_289 , ((l_265[2][0] = ((((((l_144 |= (safe_rshift_func_int16_t_s_u(((g_317 = l_316) != &p_33), l_298))) ^ 0x1690L) ^ p_33) , (void*)0) == &l_264) >= l_318)) , 0x19L))) , l_260) , 0x049DL)) != l_298)), g_164[1][0])) , 0x06DBL)), p_33)))
                { 
                    (*g_85) &= 0x3B8E672CL;
                    l_321 = ((p_31 ^ (*g_317)) > (l_238 &= 0x3EE1A7CE52054FA1LL));
                    return l_277;
                }
                else
                { 
                    union U1 * const ***l_329 = &g_327;
                    int32_t l_334 = (-10L);
                    int64_t *l_335 = &l_82;
                    uint16_t *l_336 = &g_284.f0;
                    (*p_32) = (((((*l_235) = (((((safe_sub_func_uint16_t_u_u(0xC66CL, (safe_sub_func_uint16_t_u_u((l_326 , (((*l_329) = g_327) != ((safe_sub_func_uint16_t_u_u(((*l_336) = (g_126[2][0] || ((*l_335) ^= (safe_add_func_int16_t_s_s(p_31, (((-7L) || (l_321 < p_31)) , l_334)))))), p_31)) , l_337))), 0x8D53L)))) | 0x83L) != g_107[3]) < (-1L)) <= 0x7617977A91124C92LL)) >= g_53.f0) > l_334) , l_326.f0);
                }
                for (l_224 = 0; l_224 < 3; l_224 += 1)
                {
                    for (g_223 = 0; g_223 < 2; g_223 += 1)
                    {
                        l_265[l_224][g_223] = 0L;
                    }
                }
            }
            (*p_32) = (safe_mul_func_int8_t_s_s(((~(*p_32)) , (safe_add_func_int32_t_s_s((((safe_mod_func_int8_t_s_s((safe_mod_func_uint64_t_u_u((safe_lshift_func_uint16_t_u_u(((*l_357) = (g_284.f1 < ((safe_sub_func_uint8_t_u_u(((safe_mul_func_int16_t_s_s((((g_10[0][1][1] , ((*l_353) |= ((*g_317) = ((void*)0 != &g_171[3])))) , ((safe_rshift_func_int16_t_s_s(0xA1DBL, ((*g_317) = p_33))) | p_33)) & l_271), p_33)) > p_31), l_264)) , 0x80E7L))), 2)), g_164[3][1])), g_284.f0)) < 0xA86C40AED3F06799LL) | 250UL), 7L))), g_69[3][5]));
            (*l_285) = p_32;
        }
        l_360[2]++;
        for (g_223 = 0; (g_223 <= 3); g_223 += 1)
        { 
            int32_t l_363 = 2L;
            union U0 l_373 = {2UL};
            union U1 l_423 = {0L};
            int32_t l_474 = 0xE295B324L;
            int32_t l_475[7] = {0x2B5435C8L,0xA817469EL,0x2B5435C8L,0x2B5435C8L,0xA817469EL,0x2B5435C8L,0x2B5435C8L};
            int16_t l_476[7] = {(-9L),(-9L),0x1737L,(-9L),(-9L),0x1737L,(-9L)};
            int32_t l_511[6][2][1] = {{{0x0BD80836L},{0x20464482L}},{{0x20464482L},{0x0BD80836L}},{{1L},{0x0BD80836L}},{{0x20464482L},{0x20464482L}},{{0x0BD80836L},{1L}},{{0x0BD80836L},{0x20464482L}}};
            int i, j, k;
            if ((*p_32))
            { 
                int16_t l_364[7][2][4] = {{{3L,7L,9L,0xE25AL},{0xFDA1L,7L,0xB9CFL,0L}},{{7L,0xB67BL,0xFDA1L,(-6L)},{0xBA07L,(-1L),0x303CL,(-1L)}},{{0x4860L,0xE810L,0L,0L},{0xEC53L,0xE25AL,(-1L),3L}},{{0x303CL,9L,0x4C56L,0xFDA1L},{0x303CL,0xB9CFL,(-1L),7L}},{{0xEC53L,0xFDA1L,0L,0xBA07L},{0x4860L,0x303CL,0x303CL,0x4860L}},{{0xBA07L,0L,0xFDA1L,0xEC53L},{7L,(-1L),0xB9CFL,0x303CL}},{{0xFDA1L,0x4C56L,9L,0x303CL},{3L,(-1L),0xE25AL,0xEC53L}}};
                int32_t l_366 = 0L;
                int32_t l_368[1];
                union U1 l_378 = {9L};
                union U1 * const *** const l_381[1] = {(void*)0};
                int32_t **l_391 = (void*)0;
                const int32_t *l_394 = &l_378.f0;
                int i, j, k;
                for (i = 0; i < 1; i++)
                    l_368[i] = 1L;
                (*p_32) &= l_82;
                (*l_358) = l_82;
                if ((*p_30))
                    break;
                for (l_261 = 1; (l_261 <= 5); l_261 += 1)
                { 
                    int32_t l_365 = 0xD5A25068L;
                    int32_t l_367 = 0x186CB05AL;
                    int8_t l_379 = 1L;
                    int8_t *l_380[1];
                    int32_t **l_390 = &g_180[4][3][3];
                    int32_t ***l_389[3][4][5] = {{{&l_390,&l_390,&l_390,&l_390,&l_390},{(void*)0,&l_390,(void*)0,&l_390,&l_390},{&l_390,&l_390,(void*)0,&l_390,(void*)0},{&l_390,&l_390,&l_390,&l_390,(void*)0}},{{&l_390,&l_390,&l_390,&l_390,&l_390},{(void*)0,&l_390,(void*)0,&l_390,(void*)0},{&l_390,&l_390,&l_390,&l_390,&l_390},{&l_390,&l_390,&l_390,&l_390,&l_390}},{{&l_390,&l_390,&l_390,&l_390,&l_390},{&l_390,&l_390,&l_390,&l_390,(void*)0},{&l_390,&l_390,&l_390,&l_390,&l_390},{&l_390,&l_390,&l_390,(void*)0,(void*)0}}};
                    uint8_t *l_393 = &g_284.f1;
                    int i, j, k;
                    for (i = 0; i < 1; i++)
                        l_380[i] = &g_126[2][0];
                    g_369[1][4]++;
                    (*p_32) &= (l_169 != (void*)0);
                    if (l_142)
                        goto lbl_372;
                    (*g_85) &= (l_373 , ((*p_32) = (((((((((safe_add_func_int16_t_s_s(((safe_add_func_uint16_t_u_u(p_33, 5UL)) ^ (&p_31 == &g_223)), (((l_368[0] = (((((l_378 , (((g_13[5] | (*l_358)) , l_379) & 0x641EF537L)) && 0x80L) , l_289) , p_33) | 0x9BL)) , &g_327) == l_381[0]))) && 0x99974F008497870DLL) == g_223) || 8L) ^ p_31) | g_369[0][4]) <= l_363) | g_58.f1) , (*p_30))));
                    l_394 = func_39(func_44(func_44((*g_179), &l_363, (safe_lshift_func_int8_t_s_s(((((safe_lshift_func_uint8_t_u_s(((*l_393) ^= ((&l_142 == (void*)0) <= (safe_mul_func_int8_t_s_s(((!p_31) > ((l_391 = &g_180[0][1][4]) != (g_392 = &g_177[1][0]))), p_33)))), 5)) && p_31) != 0xD280C9FEL) || l_363), g_369[1][4])), &l_363), &l_264, p_33, p_32), &l_363, g_69[1][2]);
                }
            }
            else
            { 
                int64_t *l_410 = &l_287;
                union U3 *** const l_413 = (void*)0;
                int32_t l_422 = 0xF7532DF9L;
                uint64_t *l_424 = &g_162;
                uint32_t *l_425[5] = {&l_266,&l_266,&l_266,&l_266,&l_266};
                int32_t l_426 = 3L;
                int i;
                (*l_358) ^= (((safe_add_func_uint64_t_u_u(g_6, (safe_mod_func_int8_t_s_s(g_3[1], (65535UL || ((++g_164[0][1]) , ((((*l_410) = (safe_lshift_func_int8_t_s_s((((l_405[3] = l_316) != ((safe_mod_func_uint32_t_u_u((safe_mod_func_int32_t_s_s((-5L), l_82)), g_6)) , g_317)) == (-7L)), 1))) >= g_89.f0) >= g_164[2][1]))))))) && p_33) < l_411);
                (*p_32) &= (((((l_412[1][2][0] , ((void*)0 != l_413)) == ((*l_358) = (safe_add_func_uint16_t_u_u(((l_373 , (*l_358)) <= (l_426 &= (safe_lshift_func_int16_t_s_s(((safe_sub_func_uint64_t_u_u(p_33, ((*l_424) = (safe_rshift_func_uint8_t_u_s(((((l_422 , l_423) , 0xE9E1DFE1643609B4LL) <= l_373.f0) > g_89.f0), l_422))))) | p_31), l_238)))), 0xA49FL)))) && l_423.f0) != p_33) , l_423.f1);
                (*p_32) ^= (*p_30);
            }
            for (l_266 = 0; (l_266 <= 3); l_266 += 1)
            { 
                if ((*g_85))
                    break;
            }
            if ((*p_32))
                continue;
            for (l_363 = 0; (l_363 <= 3); l_363 += 1)
            { 
                uint64_t *l_435 = &g_164[0][0];
                uint8_t *l_455 = &g_284.f1;
                int32_t l_456 = 0x55623179L;
                union U3 *l_469[3];
                int32_t l_471 = 9L;
                int32_t l_472 = (-6L);
                int32_t l_473[1][1];
                int32_t l_503 = 4L;
                uint32_t l_504[2][4][5];
                int i, j, k;
                for (i = 0; i < 3; i++)
                    l_469[i] = &g_170;
                for (i = 0; i < 1; i++)
                {
                    for (j = 0; j < 1; j++)
                        l_473[i][j] = (-7L);
                }
                for (i = 0; i < 2; i++)
                {
                    for (j = 0; j < 4; j++)
                    {
                        for (k = 0; k < 5; k++)
                            l_504[i][j][k] = 0x33B5475AL;
                    }
                }
                if ((safe_rshift_func_uint16_t_u_s((safe_div_func_uint8_t_u_u(((safe_sub_func_uint64_t_u_u(((safe_mod_func_uint64_t_u_u(l_423.f1, ((*l_435)--))) , (g_438[1] , (safe_lshift_func_uint16_t_u_s((safe_sub_func_int8_t_s_s((safe_add_func_uint32_t_u_u((safe_mod_func_int8_t_s_s((safe_rshift_func_uint8_t_u_u((((safe_mul_func_uint16_t_u_u((((safe_lshift_func_int16_t_s_u(0x6B6DL, 6)) | (safe_mod_func_uint8_t_u_u(((*l_455) |= 0xEDL), l_456))) ^ l_456), ((*g_317) ^= ((g_5 ^ p_33) >= p_33)))) & 253UL) , p_31), g_164[4][1])), p_31)), p_33)), 1L)), 11)))), p_33)) >= p_31), l_264)), l_456)))
                { 
                    (*g_459) = l_457;
                }
                else
                { 
                    int32_t l_470 = 0x020F91D3L;
                    int i, j;
                    (*p_32) = (0x28L > ((((((l_412[0][3][3] , g_28) , (*g_317)) != 0UL) ^ 0xEEEEL) && (safe_mod_func_uint16_t_u_u((safe_rshift_func_int8_t_s_s((safe_add_func_uint64_t_u_u(((safe_div_func_uint16_t_u_u((((0x40L != g_107[3]) ^ l_423.f1) | 0x17DDCD9073EF57F1LL), g_12)) | l_363), 0x4CB3F389BCA54A0DLL)), 4)), l_456))) < 0x0E0EAA6FD41093E3LL));
                    l_469[0] = (**l_299);
                    (*p_32) &= l_456;
                    if (l_470)
                        continue;
                    g_76[g_223][(g_223 + 1)] = ((*g_392) = p_32);
                }
                l_456 = (*p_30);
                --l_478;
                if (((+0x6CF2L) != ((((*g_317) = 0xFFA7L) && (l_473[0][0] = ((safe_div_func_int16_t_s_s(0x6286L, p_33)) , p_31))) == (((l_476[5] ^ ((l_412[1][2][0].f0 |= (*l_358)) < 0UL)) > g_308.f1) <= g_164[0][0]))))
                { 
                    int32_t l_496 = 0x1700FE04L;
                    union U0 *l_512[7] = {&l_289,&l_289,&l_289,&l_289,&l_289,&l_289,&l_289};
                    union U3 **l_520 = (void*)0;
                    int i;
                    if ((*p_32))
                        break;
                    (*p_32) = (((7UL && (((safe_mod_func_int64_t_s_s((!0x61C147F5C0F97191LL), 18446744073709551615UL)) , (((safe_div_func_int32_t_s_s(((safe_sub_func_uint16_t_u_u((safe_unary_minus_func_uint32_t_u((safe_mul_func_uint16_t_u_u((safe_rshift_func_uint8_t_u_u((l_496 || l_265[0][1]), 3)), (((*l_358) = (safe_mul_func_int16_t_s_s(((*g_317) = (safe_add_func_int8_t_s_s(0x2FL, (safe_sub_func_uint16_t_u_u(l_475[0], 7UL))))), l_503))) , 0x7614L))))), p_31)) >= p_31), l_504[0][0][2])) && 0x92CF703DL) < g_13[5])) || p_33)) == l_505) && (-6L));
                    l_511[5][0][0] ^= ((g_369[3][4] && p_31) && (l_477[6][4][0] | (~((*l_169) , ((*p_32) = (safe_mod_func_int32_t_s_s((safe_mul_func_int16_t_s_s((250UL <= (&l_496 != g_177[2][1])), 0xE021L)), 0x1AF7F28CL)))))));
                    if (l_423.f1)
                        continue;
                    (*l_358) = (2L ^ (((((*l_169) , (((l_373 = g_28) , g_58.f0) , l_513)) != l_513) == ((((*l_455) = ((safe_add_func_int8_t_s_s((safe_div_func_int32_t_s_s((safe_lshift_func_int16_t_s_u(((&g_172[0][1][0] != l_520) >= p_33), g_107[1])), 1L)), 0L)) && 0x4DL)) , (-1L)) && (*l_358))) | p_31));
                }
                else
                { 
                    uint16_t l_525 = 0UL;
                    union U1 *l_526 = &l_423;
                    int16_t l_527 = 0x9D96L;
                    (*l_358) |= (((((((*g_392) = func_44(p_32, p_32, ((((safe_rshift_func_uint8_t_u_u(((safe_mod_func_int32_t_s_s(l_525, ((l_526 != (*g_328)) , 0x75E4088BL))) <= l_527), 4)) != g_5) , l_527) && (*p_32)), p_32)) != (void*)0) , 0x6FL) ^ l_527) , l_527) | 0x190BL);
                    if (l_199)
                        goto lbl_528;
                }
            }
        }
        g_529--;
    }
    else
    { 
        int8_t l_539 = 0x93L;
        (*p_32) |= ((0xDF2252E668B82572LL && ((void*)0 == (*g_459))) , l_265[1][0]);
        for (l_266 = 0; (l_266 >= 26); l_266 = safe_add_func_uint64_t_u_u(l_266, 2))
        { 
            union U0 l_540 = {18446744073709551615UL};
            (*p_32) ^= (safe_unary_minus_func_int32_t_s(((safe_add_func_uint8_t_u_u((safe_mod_func_uint16_t_u_u(l_539, 0x0BFAL)), (l_540 , p_31))) ^ p_33)));
        }
    }
    if ((l_541[4][0][2] != (((((((safe_rshift_func_int8_t_s_s(g_53.f0, 0)) != l_544) == (safe_add_func_int32_t_s_s(((+(((l_557 = (safe_sub_func_uint64_t_u_u((safe_add_func_int16_t_s_s(1L, (safe_mod_func_uint64_t_u_u(((void*)0 != &l_457), (g_164[2][1] |= ((((((void*)0 == l_554) & p_31) <= g_354) == 0L) , 0x79BAF4FDC2A730C3LL)))))), g_107[3]))) < p_31) == p_33)) , (*p_32)), l_265[0][0]))) , l_558) > 0xDDBFA053L) < (*g_317)) , l_541[6][0][1])))
    { 
        uint32_t l_581 = 0x1902C896L;
        union U0 l_583[6] = {{18446744073709551609UL},{18446744073709551609UL},{18446744073709551609UL},{18446744073709551609UL},{18446744073709551609UL},{18446744073709551609UL}};
        int16_t *l_584[5];
        int32_t l_585 = (-4L);
        int32_t l_586 = (-1L);
        uint32_t l_591 = 4294967292UL;
        const int32_t **l_661 = (void*)0;
        int8_t *l_668 = &g_158[0];
        int i;
        for (i = 0; i < 5; i++)
            l_584[i] = &g_354;
        l_586 |= ((l_585 ^= (safe_lshift_func_uint16_t_u_u(((safe_div_func_uint8_t_u_u(((((safe_mod_func_uint16_t_u_u((0xF092E899124AB138LL != ((safe_rshift_func_uint8_t_u_u(((((((*g_317) = ((safe_lshift_func_uint8_t_u_u(g_164[3][1], 2)) == (*p_30))) != (safe_rshift_func_uint16_t_u_u((safe_div_func_uint16_t_u_u((&p_30 != &p_30), ((((safe_div_func_int64_t_s_s(((safe_sub_func_uint64_t_u_u((g_162 = (safe_lshift_func_uint16_t_u_u((p_31 != ((safe_rshift_func_int8_t_s_s(1L, p_33)) , 0UL)), l_581))), p_31)) & l_582[2][6]), 0x5B77DF27B678B7F9LL)) ^ g_89.f1) , l_583[5]) , p_31))), 11))) && (*p_30)) | g_3[1]) || g_11), 6)) || 0x460903BD66808121LL)), p_33)) == 0xB652712750B93B3DLL) | g_223) ^ (-1L)), (-1L))) < 255UL), 12))) ^ p_31);
        for (l_558 = 10; (l_558 >= 25); ++l_558)
        { 
            int32_t l_609 = 0x14A9783DL;
            int32_t l_633 = (-2L);
            int32_t l_642[5];
            int i;
            for (i = 0; i < 5; i++)
                l_642[i] = (-4L);
            for (l_82 = 0; (l_82 >= 14); l_82 = safe_add_func_int8_t_s_s(l_82, 1))
            { 
                uint8_t *l_598 = &g_58.f1;
                int32_t l_601 = 0x122AE26DL;
                uint32_t *l_605 = &g_284.f3;
                uint32_t *l_606 = &g_369[1][4];
                uint8_t *l_610 = &g_223;
                uint8_t *l_611 = (void*)0;
                uint8_t *l_612 = (void*)0;
                uint8_t *l_613 = &g_284.f1;
                uint16_t l_634 = 0x2CDAL;
                int32_t *l_641 = &l_412[1][2][0].f0;
                if ((*g_85))
                    break;
                (*g_392) = func_44((*g_392), p_30, ((*l_613) ^= ((*l_610) = ((((l_591 > (safe_sub_func_int16_t_s_s((safe_mul_func_uint8_t_u_u(((safe_rshift_func_uint8_t_u_u(((*l_598)--), (l_601 ^ (safe_rshift_func_int16_t_s_u(((g_604[2][0][1] , (void*)0) == (((--(*l_606)) , 0x91L) , p_30)), 11))))) == l_609), g_126[1][0])), p_33))) == (*p_30)) | l_585) == (*p_30)))), p_30);
                if ((*p_30))
                { 
                    (**l_554) = (p_31 , p_30);
                }
                else
                { 
                    int64_t l_630 = 0x7DE4768453B83D33LL;
                    uint32_t **l_631 = &l_605;
                    int32_t l_632 = 0L;
                    l_586 |= (safe_mul_func_int16_t_s_s(((safe_mul_func_int16_t_s_s(((*g_317) = (&p_33 == &g_107[3])), ((safe_sub_func_uint16_t_u_u(0xDCA3L, (safe_mod_func_uint64_t_u_u((((0xFB9D49C217202756LL <= ((safe_add_func_int64_t_s_s((0L & ((((((safe_rshift_func_int8_t_s_s((safe_div_func_int32_t_s_s((((l_632 = (safe_mod_func_uint32_t_u_u((((*l_631) = func_44(&l_601, (*g_176), l_630, (*g_392))) == p_30), 9UL))) && l_632) , (*p_32)), 1L)), g_284.f1)) >= g_13[5]) < 1UL) && g_164[3][1]) == 0x8DL) , l_609)), l_633)) ^ 0xAE0275B6L)) > p_33) <= g_126[3][1]), l_609)))) == p_31))) >= 65526UL), 65530UL));
                    (*p_32) = (l_634 = (*p_32));
                    return l_583[1];
                }
                (*g_85) &= (safe_div_func_uint8_t_u_u(((safe_rshift_func_uint16_t_u_s(((safe_sub_func_int64_t_s_s(p_31, (l_601 = g_158[3]))) ^ ((p_33 != (-1L)) || (((((*l_641) = (*p_32)) && (((l_642[0] = (*p_30)) != ((*p_32) = 0x0D16FD0BL)) ^ (-1L))) , 3L) || 5UL))), 1)) & l_591), p_31));
            }
        }
        (*p_32) ^= (safe_mod_func_int8_t_s_s((((~(safe_mul_func_int8_t_s_s((safe_add_func_int16_t_s_s((p_33 = 1L), ((safe_unary_minus_func_int32_t_s((safe_lshift_func_uint8_t_u_u(((((safe_div_func_int8_t_s_s((safe_rshift_func_int16_t_s_s((l_581 < (l_585 |= (safe_mul_func_int16_t_s_s(((((*g_317) || (safe_lshift_func_int8_t_s_s(((*l_668) = (((p_31 ^ ((((*l_554) = &g_177[0][2]) == (g_662 = l_661)) != (g_665 == &g_666))) || g_667[0][0]) & 0x8356L)), 6))) , p_31) ^ l_669), g_295)))), 1)), p_31)) ^ 0x07L) <= p_31) <= p_31), p_31)))) , 0x640BL))), l_591))) >= p_31) > p_31), p_31));
    }
    else
    { 
        int64_t l_674 = 0x6A75B5E477391EC2LL;
        uint8_t l_684 = 0UL;
        int32_t l_694[3];
        union U3 **l_695 = &g_172[0][1][0];
        const uint32_t l_699 = 0UL;
        union U0 l_726 = {18446744073709551615UL};
        int64_t l_734[4][7] = {{(-8L),0x13D98A3E9B7EAA6ELL,0x13D98A3E9B7EAA6ELL,(-8L),(-8L),0x13D98A3E9B7EAA6ELL,0x13D98A3E9B7EAA6ELL},{0xF499715AFB3C0E74LL,9L,0xF499715AFB3C0E74LL,9L,0xF499715AFB3C0E74LL,9L,0xF499715AFB3C0E74LL},{(-8L),(-8L),0x13D98A3E9B7EAA6ELL,0x13D98A3E9B7EAA6ELL,(-8L),(-8L),0x13D98A3E9B7EAA6ELL},{0L,9L,0L,9L,0L,9L,0L}};
        int32_t l_749 = (-1L);
        int32_t l_782 = 0xBA46EB7CL;
        int8_t l_795 = 2L;
        int16_t l_804 = 0xE628L;
        int64_t l_815[7] = {0xE3355F227EEDEE59LL,0xE3355F227EEDEE59LL,0xE3355F227EEDEE59LL,0xE3355F227EEDEE59LL,0xE3355F227EEDEE59LL,0xE3355F227EEDEE59LL,0xE3355F227EEDEE59LL};
        uint16_t l_816 = 0xE096L;
        uint32_t ** const l_855 = &l_556[1];
        int i, j;
        for (i = 0; i < 3; i++)
            l_694[i] = 0x7F61F044L;
        if ((*p_32))
        { 
            uint32_t l_681 = 1UL;
            int32_t l_710 = (-1L);
            const int32_t *l_763 = &l_265[0][1];
            int32_t l_774[1][7] = {{0x6B0767DDL,0x6B0767DDL,0x6B0767DDL,0x6B0767DDL,0x6B0767DDL,0x6B0767DDL,0x6B0767DDL}};
            int i, j;
            if ((0x0B73FDC1L && ((p_31 > 0x4425L) | (safe_sub_func_int16_t_s_s((p_33 ^ (((((l_674 , (safe_div_func_uint32_t_u_u(((g_58.f0 , (((((!((safe_mod_func_int64_t_s_s((((g_680 = g_28) , p_33) > 0x5BL), p_33)) ^ 0xB0L)) || 9UL) | 0L) ^ 0xF8A1L) , 0L)) != (*p_32)), g_13[4]))) ^ 0x61E9A5B8L) || 0x07B56A0389DE9CCALL) ^ 0UL) != l_681)), g_89.f0)))))
            { 
                uint8_t l_698 = 1UL;
                union U1 ***l_713 = &g_228;
                int32_t *l_724[1];
                int16_t *l_745 = &g_107[3];
                int i;
                for (i = 0; i < 1; i++)
                    l_724[i] = (void*)0;
                for (g_354 = 0; (g_354 > (-15)); g_354 = safe_sub_func_int16_t_s_s(g_354, 4))
                { 
                    uint32_t l_693 = 18446744073709551606UL;
                    if (l_684)
                        break;
                    (*g_85) &= ((((g_680 , (((safe_sub_func_int16_t_s_s(l_684, ((p_33 , (0L & (l_694[1] = (4294967295UL != (safe_mul_func_int8_t_s_s(((safe_mod_func_int8_t_s_s((safe_mul_func_int16_t_s_s((((-9L) >= g_89.f1) || l_557), l_693)), p_33)) | g_28.f0), g_162)))))) , 0L))) <= g_369[1][4]) ^ l_681)) < p_31) , 255UL) && 0x1DL);
                }
                (*p_32) = ((((*g_85) || (&g_172[0][1][0] != ((*l_299) = l_695))) , (safe_mod_func_uint16_t_u_u(((g_680 = g_680) , (((0xEA3C53EF18632537LL == (((**l_554) != p_30) , l_698)) <= l_699) | (-1L))), l_699))) & l_694[0]);
                if (((safe_div_func_uint64_t_u_u((safe_div_func_uint64_t_u_u(0UL, (safe_div_func_uint32_t_u_u(((safe_lshift_func_int16_t_s_u(((*g_317) = (*g_317)), l_681)) , 0x56DB0726L), (l_710 ^= (((safe_mul_func_int8_t_s_s(((++g_164[4][0]) || l_698), ((void*)0 == l_713))) , g_4) < p_31)))))), p_33)) <= g_664))
                { 
                    int16_t l_722 = 1L;
                    int32_t *l_723[3];
                    int i;
                    for (i = 0; i < 3; i++)
                        l_723[i] = &g_13[5];
                    (*g_392) = func_44(func_44(((**l_554) = (void*)0), p_30, l_699, func_44(&l_710, p_32, (p_31 == (((safe_div_func_int16_t_s_s(((safe_mod_func_uint32_t_u_u((safe_mul_func_int16_t_s_s(((!((g_721 , (void*)0) != (void*)0)) > g_284.f1), g_89.f1)), p_33)) ^ p_31), g_126[2][0])) , 0x9D620B83L) , 4294967295UL)), p_30)), &l_694[1], l_722, l_723[1]);
                    (*g_392) = l_724[0];
                    if (p_33)
                        goto lbl_725;
lbl_725:
                    l_669 ^= (6UL >= l_710);
                    return l_726;
                }
                else
                { 
                    int16_t **l_746 = &l_316;
                    int16_t *l_747 = &g_107[3];
                    const int32_t * const l_748 = &g_667[0][1];
                    int32_t l_750 = 6L;
                    (**l_554) = &l_694[1];
                    l_750 = (l_749 = (l_694[2] = (((safe_lshift_func_int8_t_s_u((g_729 , ((safe_mod_func_int16_t_s_s(((safe_add_func_uint16_t_u_u((((*p_32) |= (((l_734[3][5] < (((g_735 , (void*)0) != (void*)0) < (safe_mul_func_uint8_t_u_u((l_738 != ((safe_div_func_int16_t_s_s((safe_mul_func_uint16_t_u_u((safe_mul_func_int16_t_s_s(((*l_745) |= (((*l_746) = l_745) != l_747)), 0x7B25L)), 65528UL)), 0xC68DL)) , &g_666)), 0L)))) , p_30) == l_748)) | (*p_30)), l_710)) | g_664), 0x330DL)) != (*p_30))), p_33)) ^ p_33) & g_58.f1)));
                }
            }
            else
            { 
lbl_789:
                for (g_284.f3 = 0; (g_284.f3 == 15); g_284.f3 = safe_add_func_uint8_t_u_u(g_284.f3, 5))
                { 
                    if ((*p_30))
                        break;
                    if ((*p_30))
                        break;
                    (*p_32) = (*p_30);
                }
                return g_28;
            }
            for (l_238 = 0; (l_238 > (-11)); l_238--)
            { 
                int32_t l_758 = (-1L);
                union U1 l_759 = {0xA534AF3EL};
                int32_t *l_762 = &g_6;
                const union U3 ***l_784 = (void*)0;
                const union U3 ***l_785 = &g_783[0];
                if ((g_604[2][0][1] , (((~p_31) == ((((safe_div_func_int64_t_s_s(((((65535UL || ((l_758 >= (((p_31 & (l_759 , (safe_div_func_int32_t_s_s((*p_30), 4294967295UL)))) , g_10[0][0][2]) | p_33)) < p_33)) ^ g_284.f1) ^ l_758) == (-2L)), l_699)) , (*p_32)) , (void*)0) == (void*)0)) > 0x6E756C4AL)))
                { 
                    union U3 **l_764 = &g_172[3][3][0];
                    int64_t *l_773 = &l_674;
                    (**l_554) = (void*)0;
                    (*g_662) = func_44(func_44((l_710 , l_762), l_763, ((g_765 = l_764) == (((g_162++) < (l_774[0][6] &= ((*l_773) |= ((safe_mod_func_int8_t_s_s((safe_lshift_func_int16_t_s_u((l_763 == ((*l_738) = func_44((*g_179), l_762, p_31, l_762))), l_772)), g_158[4])) <= 18446744073709551615UL)))) , (void*)0)), (*g_392)), p_32, g_69[2][2], p_30);
                }
                else
                { 
                    (*p_32) = (safe_div_func_int64_t_s_s((((safe_mul_func_uint16_t_u_u(((*l_762) | (((*g_317) |= ((0xE289L != (safe_sub_func_uint64_t_u_u((g_781 , (l_674 , 6UL)), (((*l_762) , p_33) < p_33)))) , (*l_762))) == g_158[3])), l_782)) <= g_729.f0) == p_31), g_158[4]));
                    return l_726;
                }
                l_412[1][2][0].f0 = (((((*l_785) = g_783[0]) == ((*l_299) = l_695)) | ((void*)0 == g_786)) <= ((*l_316) &= (~((g_28 , l_759) , p_31))));
            }
            if (l_710)
                goto lbl_789;
            (*p_32) &= (((safe_lshift_func_uint8_t_u_s((((l_684 > (-1L)) != (g_735.f0 = ((g_794 , (*l_300)) != (*l_695)))) , g_604[2][0][1].f1), 7)) == ((*g_317) == p_33)) , l_674);
            (*p_32) |= l_795;
        }
        else
        { 
            int32_t *l_796 = &l_265[0][1];
            int32_t *l_797 = &l_694[1];
            int32_t *l_798 = (void*)0;
            int32_t *l_799 = &g_69[2][2];
            int32_t *l_800 = &l_557;
            int32_t *l_801[3];
            int64_t l_802 = 0x4E16CECB2AA37C14LL;
            int8_t l_803 = 0x01L;
            int8_t l_805 = 0xAEL;
            int32_t *l_820 = (void*)0;
            int32_t **l_819[7] = {&l_820,&l_820,&l_820,&l_820,&l_820,&l_820,&l_820};
            union U1 **l_831 = &g_229;
            int i;
            for (i = 0; i < 3; i++)
                l_801[i] = &l_557;
            g_806[1][4]--;
            for (g_735.f3 = 0; (g_735.f3 >= 53); ++g_735.f3)
            { 
                int32_t l_811 = 0x00BC48B2L;
                int32_t l_812 = (-1L);
                int64_t l_813 = 5L;
                int32_t l_814 = 0x118A72D4L;
                l_816--;
                (*l_799) = (*p_30);
            }
            l_821[0] = l_819[6];
            if (g_284.f1)
                goto lbl_823;
lbl_823:
            (*l_799) = (*g_85);
            for (l_805 = 4; (l_805 < 11); l_805++)
            { 
                const int64_t l_839 = 0L;
                if (g_58.f0)
                    goto lbl_826;
                for (g_162 = (-22); (g_162 != 45); ++g_162)
                { 
                    return g_680;
                }
                for (l_260 = 0; (l_260 == (-6)); l_260 = safe_sub_func_uint16_t_u_u(l_260, 1))
                { 
                    union U1 **l_832 = &g_229;
                    uint8_t **l_836[1];
                    int8_t *l_838 = &g_158[3];
                    union U0 l_840[2][1] = {{{0xEA412763E0D5A9B4LL}},{{0xEA412763E0D5A9B4LL}}};
                    int i, j;
                    for (i = 0; i < 1; i++)
                        l_836[i] = &l_835;
                    l_832 = l_831;
                    (*l_796) = ((safe_sub_func_int8_t_s_s((((0xE169891FL != ((g_837 = l_835) != &p_31)) != ((((*g_786) = 5L) , l_815[6]) | ((*l_838) = 1L))) , ((l_839 || (*p_30)) && 0UL)), 0x76L)) <= g_89.f1);
                    return l_840[0][0];
                }
                for (g_735.f1 = 0; (g_735.f1 <= 0); g_735.f1 += 1)
                { 
                    int i, j;
                    if (l_265[(g_735.f1 + 1)][g_735.f1])
                        break;
                    (**l_554) = p_32;
                    return g_680;
                }
            }
        }
        for (l_478 = 0; (l_478 != 15); ++l_478)
        { 
            uint32_t * const *l_856 = (void*)0;
            int8_t *l_857 = &l_795;
            int32_t l_859 = (-1L);
            (*g_662) = (*g_176);
        }
        (*g_662) = (*g_662);
        l_749 = (*p_30);
    }
    for (g_58.f3 = 0; (g_58.f3 <= 54); ++g_58.f3)
    { 
        int32_t l_876 = 0xE05A06DEL;
        int8_t *l_877 = &g_126[2][0];
        union U0 l_899 = {6UL};
        union U1 l_908 = {0L};
        int32_t l_913 = 1L;
        int32_t l_931 = (-9L);
        int32_t l_933 = 0xD0176E52L;
        int32_t l_964 = 0xD4CA2FB0L;
        int32_t l_965 = 7L;
        int32_t l_966 = 0x4A528A27L;
        int32_t l_967 = (-2L);
        int32_t l_968 = 0x35E7CD83L;
        int32_t l_969 = 0xFF2CB43EL;
        int32_t l_970 = 0xE4D5DE34L;
        int32_t l_971[2][6][3] = {{{0xBED209F7L,0xBC63EF3EL,0L},{0L,0xE5BCBB1FL,0xB5B47C5FL},{0xBED209F7L,0x1A8CC87EL,0x4B9912E0L},{0xC83C397AL,0xC83C397AL,(-4L)},{(-3L),0xC83C397AL,(-5L)},{0xBC63EF3EL,0x1A8CC87EL,0xC83C397AL}},{{0x45CC2850L,0xE5BCBB1FL,(-1L)},{0x4B9912E0L,0xBC63EF3EL,0xC83C397AL},{0L,(-5L),(-5L)},{0x9640CB94L,0L,(-4L)},{0x9640CB94L,(-4L),0x4B9912E0L},{0L,(-3L),0xB5B47C5FL}}};
        int32_t *l_1038 = &l_412[1][2][0].f0;
        uint32_t l_1071 = 3UL;
        const uint64_t *l_1095 = &g_680.f0;
        int32_t *l_1103 = &l_931;
        uint16_t l_1129 = 1UL;
        int i, j, k;
        if ((0x6DFBE57760BAED94LL ^ (safe_lshift_func_uint16_t_u_u((((safe_mul_func_int8_t_s_s((!((p_31 && (+(safe_rshift_func_int16_t_s_u(((((&g_460 == &g_460) | (safe_rshift_func_int8_t_s_u(((*l_877) ^= ((*g_317) <= ((safe_lshift_func_uint16_t_u_s(1UL, (safe_mod_func_int64_t_s_s(p_33, p_31)))) && l_876))), 4))) <= 0x809DF575F096A6A3LL) >= g_10[0][2][2]), 14)))) || (-2L))), p_33)) != p_31) == p_33), l_876))))
        { 
            union U0 l_879 = {0xDB958C9DABAE242ALL};
            (*g_392) = p_30;
            (*p_32) |= (+1L);
            return l_879;
        }
        else
        { 
            uint32_t l_887 = 0xBFF1704BL;
            union U0 *l_891 = &g_680;
            union U0 l_892 = {18446744073709551607UL};
            const union U3 ****l_907 = (void*)0;
            int32_t l_914 = 0xAAB65C04L;
            int32_t l_924 = 5L;
            int32_t l_925 = 0xDBB60549L;
            int32_t l_928 = 0x5F436F3EL;
            int32_t l_930 = (-1L);
            int32_t l_932[1][6][3];
            int64_t l_953 = 0x9C71254B0FDFA7AALL;
            union U1 ***l_954 = &g_228;
            union U2 *l_956[6];
            uint32_t l_972 = 0x8C3C2D35L;
            uint32_t l_977 = 0x0511ECA8L;
            uint64_t l_997[4];
            uint8_t l_1039 = 1UL;
            uint16_t l_1047 = 0xB147L;
            int i, j, k;
            for (i = 0; i < 1; i++)
            {
                for (j = 0; j < 6; j++)
                {
                    for (k = 0; k < 3; k++)
                        l_932[i][j][k] = (-6L);
                }
            }
            for (i = 0; i < 6; i++)
                l_956[i] = (void*)0;
            for (i = 0; i < 4; i++)
                l_997[i] = 1UL;
            if ((*p_30))
            { 
                union U0 *l_889 = &g_28;
                union U0 **l_890[3][3][6] = {{{&l_889,&l_889,&l_889,&l_889,&l_541[4][0][2],&l_889},{(void*)0,&l_541[4][0][2],(void*)0,&l_541[4][0][2],&l_541[4][0][2],&l_541[2][0][2]},{&l_889,&l_889,&l_889,(void*)0,(void*)0,&l_889}},{{(void*)0,(void*)0,(void*)0,(void*)0,&l_889,&l_541[4][0][2]},{&l_889,(void*)0,&l_541[2][0][2],&l_541[4][0][2],&l_541[2][0][2],(void*)0},{&l_889,&l_541[4][0][2],&l_889,(void*)0,&l_541[4][0][2],&l_889}},{{(void*)0,(void*)0,(void*)0,(void*)0,(void*)0,(void*)0},{(void*)0,(void*)0,(void*)0,&l_889,&l_541[4][0][2],&l_889},{&l_889,&l_541[4][0][2],&l_889,&l_541[4][0][2],&l_889,(void*)0}}};
                int i, j, k;
                (*p_32) |= ((((safe_lshift_func_uint8_t_u_s(p_31, 6)) ^ (safe_mul_func_uint8_t_u_u((g_884 , ((safe_add_func_int8_t_s_s(l_887, g_664)) || (((g_888 , (((l_891 = l_889) != (l_892 , &g_680)) <= g_667[0][0])) | (-1L)) == l_876))), 0x3BL))) > p_33) >= 0xC11F79D0C2409916LL);
            }
            else
            { 
                union U0 **l_893 = (void*)0;
                (*g_896) = &g_28;
                for (l_264 = 0; (l_264 > (-18)); --l_264)
                { 
                    return l_899;
                }
            }
            if (((g_900 , (safe_unary_minus_func_uint64_t_u(((g_904[4][1][0] == l_907) | (l_908 , ((safe_sub_func_uint16_t_u_u((l_908.f1 ^ ((safe_mul_func_int8_t_s_s(((l_914 = l_913) | 4294967293UL), l_887)) , 0xEAL)), 0x6EF6L)) > (*p_30))))))) & g_69[1][6]))
            { 
                int16_t l_921 = 0x6DAAL;
                int32_t l_926 = 0x56877BEBL;
                int32_t l_927 = 0L;
                int32_t l_929[5] = {(-1L),(-1L),(-1L),(-1L),(-1L)};
                uint64_t * const l_995 = (void*)0;
                union U0 l_1002 = {0x01F6DD0054655089LL};
                int i;
                if ((*p_32))
                { 
                    int32_t *l_915 = &l_412[1][2][0].f0;
                    int32_t *l_916 = &g_89.f0;
                    int32_t *l_917 = &g_89.f0;
                    int32_t *l_918 = &l_669;
                    int32_t *l_919 = (void*)0;
                    int32_t *l_920 = &l_265[0][0];
                    int32_t *l_922 = &l_238;
                    int32_t *l_923[7][1][6] = {{{&l_913,&l_913,(void*)0,&l_265[0][1],(void*)0,&l_913}},{{(void*)0,&l_669,&l_265[0][1],&l_265[0][1],&l_669,(void*)0}},{{&l_913,(void*)0,&l_265[0][1],(void*)0,&l_913,&l_913}},{{(void*)0,(void*)0,(void*)0,(void*)0,&l_669,(void*)0}},{{(void*)0,&l_669,(void*)0,(void*)0,(void*)0,(void*)0}},{{&l_913,&l_913,(void*)0,&l_265[0][1],(void*)0,&l_913}},{{(void*)0,&l_669,&l_265[0][1],&l_265[0][1],&l_669,(void*)0}}};
                    int i, j, k;
                    ++g_934;
                }
                else
                { 
                    union U1 ** const **l_946[5] = {&l_945[4],&l_945[4],&l_945[4],&l_945[4],&l_945[4]};
                    int32_t l_955 = 0x4706469EL;
                    int32_t *l_959 = &l_930;
                    int32_t *l_960 = (void*)0;
                    int32_t *l_961 = (void*)0;
                    int32_t *l_962 = &l_927;
                    int32_t *l_963[1][1];
                    int i, j;
                    for (i = 0; i < 1; i++)
                    {
                        for (j = 0; j < 1; j++)
                            l_963[i][j] = &l_557;
                    }
                    (*p_32) |= (safe_rshift_func_uint16_t_u_s((g_735.f0 = (((~(safe_rshift_func_uint8_t_u_u(((((((safe_rshift_func_int16_t_s_s(0x7DB3L, 14)) , (~((((g_806[1][4] , ((void*)0 != (*g_765))) != ((l_947 = l_945[4]) == ((safe_add_func_uint8_t_u_u(((l_899 , ((!(((((((safe_lshift_func_uint8_t_u_s((*g_837), g_680.f0)) & p_31) >= l_926) == p_31) < l_953) & 1UL) & g_58.f1)) != 1L)) != 1UL), (*g_837))) , l_954))) , 0xB9886933L) , 6L))) >= g_604[2][0][1].f1) & g_729.f0) && l_955) , p_31), l_955))) | p_31) , g_107[4])), (*g_317)));
                    if ((*p_30))
                        continue;
                    (*g_957) = l_956[1];
                    ++l_972;
                    ++l_977;
                }
                for (g_729.f1 = 0; (g_729.f1 < 20); g_729.f1 = safe_add_func_uint64_t_u_u(g_729.f1, 9))
                { 
                    int64_t *l_998[2];
                    int32_t l_999[4][7] = {{0xCB7C42C0L,0x0D92B163L,1L,0x0D92B163L,0xCB7C42C0L,0xCB7C42C0L,0x0D92B163L},{0x7A475914L,0xDC3905E1L,0x7A475914L,0x0D92B163L,0x0D92B163L,0x7A475914L,0xDC3905E1L},{0x0D92B163L,0xDC3905E1L,1L,1L,0xDC3905E1L,0x0D92B163L,0xDC3905E1L},{0x7A475914L,0x0D92B163L,0x0D92B163L,0x7A475914L,0xDC3905E1L,0x7A475914L,0x0D92B163L}};
                    union U3 ***l_1001 = (void*)0;
                    int i, j;
                    for (i = 0; i < 2; i++)
                        l_998[i] = (void*)0;
                    (*g_392) = l_982[1][1];
                    l_929[3] = (((((safe_rshift_func_uint8_t_u_u(((!((safe_sub_func_int64_t_s_s(l_969, ((safe_lshift_func_int8_t_s_u(((*g_786) || (safe_sub_func_uint64_t_u_u((0x24394054L != (g_1000 = (((safe_sub_func_int16_t_s_s((~(l_995 != ((+l_997[0]) , &g_806[1][4]))), ((l_971[0][0][2] = (l_999[3][5] = (*g_786))) != g_162))) & 254UL) , l_929[2]))), g_223))), 7)) , (*g_786)))) | (*g_317))) & (*p_32)), p_31)) , &l_300) != l_1001) != p_31) || 0x2FA2L);
                }
                return l_1002;
            }
            else
            { 
                int32_t l_1005 = (-6L);
                int64_t l_1032 = 0L;
                int32_t l_1034 = 0x38A03665L;
                if ((safe_lshift_func_int16_t_s_s(((*g_317) = 0x5D11L), 6)))
                { 
                    int32_t l_1031 = 0x3B0CBB07L;
                    int8_t *l_1033 = &g_975;
                    g_1006[1][3]++;
                    if (l_977)
                        break;
                    l_1034 &= (safe_sub_func_int8_t_s_s((((*g_837) |= (0xDDL & 0x32L)) > ((*l_1033) &= ((*l_877) = (safe_rshift_func_int8_t_s_s((safe_sub_func_uint8_t_u_u((safe_mul_func_uint8_t_u_u((((!((*l_835) = (safe_lshift_func_int16_t_s_u(((0x68764651L <= (safe_add_func_int16_t_s_s((safe_div_func_int16_t_s_s((safe_mul_func_int8_t_s_s(((safe_add_func_uint32_t_u_u(4294967293UL, (g_1028 , ((((((*g_317) &= (safe_sub_func_uint32_t_u_u(4294967287UL, l_1031))) <= l_1005) && 0xCAE84E121BD7E08BLL) != p_31) != l_1031)))) == l_899.f0), p_31)), l_1005)), g_976))) <= 0xC20DL), l_1032)))) != l_964) | 254UL), g_158[3])), l_932[0][3][2])), 5))))), l_968));
                }
                else
                { 
                    (*g_392) = &l_1034;
                    if ((*p_30))
                        continue;
                }
                (*p_32) ^= l_892.f0;
                (*p_32) = ((l_930 < (((*g_666) , (g_1035 , (safe_rshift_func_uint16_t_u_s(65535UL, 13)))) & l_967)) | (p_31 >= p_33));
                (*g_392) = p_32;
                l_1038 = p_32;
            }
            l_1039--;
            for (l_968 = (-8); (l_968 > 10); ++l_968)
            { 
                const uint16_t *l_1066 = &l_478;
                int32_t l_1069 = (-2L);
                int32_t l_1070 = (-6L);
                (*p_32) = (*p_30);
                for (l_914 = 0; (l_914 <= 13); ++l_914)
                { 
                    int32_t l_1046 = 0x0F1AAE91L;
                    ++l_1047;
                    return (*l_891);
                }
                l_1069 ^= (((safe_sub_func_uint8_t_u_u((((((((((safe_rshift_func_uint8_t_u_s(p_33, (((safe_sub_func_uint32_t_u_u(0x4D5F6938L, (safe_add_func_int8_t_s_s((((safe_add_func_uint32_t_u_u((*l_1038), (safe_add_func_int64_t_s_s((safe_lshift_func_uint16_t_u_u((safe_sub_func_int32_t_s_s((((l_1066 != l_1066) & (safe_mul_func_int16_t_s_s((((**g_896) , (65526UL < 2L)) ^ (*l_1038)), g_369[1][4]))) < g_164[3][1]), 1L)), 14)), g_369[1][4])))) <= g_735.f1) == 65533UL), 1L)))) , 0x006C2FBE822E3465LL) > 0x9B08DAF22E2DD901LL))) <= g_787) < g_680.f0) , p_33) > p_33) & (*g_837)) || 0UL) , (void*)0) != (void*)0), (*g_837))) , (*g_786)) & g_1000);
                for (l_931 = 0; (l_931 <= 1); l_931 += 1)
                { 
                    int i, j;
                    l_1070 = ((*p_32) = ((void*)0 != (*g_957)));
                    (*p_32) ^= g_164[l_931][l_931];
                    l_1071++;
                    (*l_1038) ^= g_1006[l_931][(l_931 + 2)];
                    if ((*p_32))
                        continue;
                }
            }
            l_924 = ((*p_32) = (*g_85));
        }
        l_1074[0][2][2]--;
        (*g_392) = p_32;
        if ((*p_30))
        { 
            uint32_t l_1088[1];
            int16_t *l_1102 = &g_354;
            int i;
            for (i = 0; i < 1; i++)
                l_1088[i] = 9UL;
            g_663 = func_39(p_32, p_32, (safe_rshift_func_int16_t_s_s((*l_1038), ((g_1079 , (0x06L == 0L)) ^ ((safe_rshift_func_uint16_t_u_u((safe_rshift_func_uint16_t_u_u((l_1088[0] = (safe_mul_func_int16_t_s_s((*l_1038), p_31))), (*l_1038))), 1)) ^ 3L)))));
            (*p_32) = ((((((safe_sub_func_uint16_t_u_u(((*p_32) | (((*g_317) < ((*l_1102) ^= ((safe_mul_func_uint16_t_u_u(((safe_div_func_int64_t_s_s((((void*)0 != l_1095) , (safe_mul_func_int8_t_s_s((safe_mod_func_int8_t_s_s((safe_div_func_int16_t_s_s(((p_31 , g_11) , (p_31 , (*g_317))), (-10L))), 0xFDL)), p_31))), g_158[3])) , 0xB1D5L), 0x0E59L)) , (*g_317)))) != 18446744073709551615UL)), 0xA434L)) , g_1079.f1) && g_13[1]) > g_667[0][0]) || p_33) , 0x21063CCEL);
            (**l_554) = l_1103;
        }
        else
        { 
            const int32_t l_1112[6][2] = {{(-2L),(-2L)},{(-2L),(-2L)},{(-2L),(-2L)},{(-2L),(-2L)},{(-2L),(-2L)},{(-2L),(-2L)}};
            uint16_t l_1115 = 0x88FBL;
            const uint32_t *l_1120 = &l_1074[0][2][2];
            const uint32_t **l_1119[7] = {&l_1120,&l_1120,&l_1120,&l_1120,&l_1120,&l_1120,&l_1120};
            int i, j;
            (*l_1103) = ((**g_665) , (safe_rshift_func_uint8_t_u_u((((*l_316) &= (safe_add_func_int32_t_s_s(((safe_add_func_uint8_t_u_u((((safe_add_func_uint8_t_u_u((((*l_1038) = ((l_1112[2][0] , (((*l_1038) || p_31) || ((safe_mod_func_int8_t_s_s(((*l_1038) < (p_31 , p_33)), g_369[1][4])) ^ 8L))) | g_806[0][5])) ^ 0xDBA4E2CBL), g_13[5])) , (*l_1103)) < l_1115), p_31)) != l_1116), (*p_30)))) , 7UL), 7)));
            (**l_554) = (void*)0;
            (*g_392) = (void*)0;
            (*p_32) &= ((((((void*)0 != l_1119[2]) , p_31) <= (g_1121 , (safe_sub_func_int32_t_s_s(l_1112[2][0], (0UL != ((safe_div_func_uint8_t_u_u(((*l_835) = (((safe_lshift_func_int16_t_s_u(((l_1115 , l_1128) , p_33), 5)) < (*p_30)) < p_31)), g_5)) && p_31)))))) < l_1129) ^ 0L);
        }
    }
    l_1132 = ((--(*l_835)) , func_39(((**g_957) , p_30), p_32, g_223));
    return (**g_896);
}



static const uint8_t  func_34(uint8_t  p_35, int16_t  p_36, const int32_t * p_37)
{ 
    int32_t *l_77 = (void*)0;
    int32_t *l_78 = &g_69[2][2];
    (*l_78) ^= (*p_37);
    return g_53.f0;
}



static const int32_t * func_39(int32_t * const  p_40, const int32_t * p_41, int8_t  p_42)
{ 
    union U1 l_54 = {0L};
    int32_t *l_68 = &g_69[2][2];
    int32_t *l_70 = &g_69[0][0];
    int32_t *l_71 = &g_69[2][2];
    int32_t *l_72[4][7] = {{&g_69[2][2],&l_54.f0,&l_54.f0,&g_69[2][2],&l_54.f0,&l_54.f0,&g_69[2][2]},{(void*)0,(void*)0,(void*)0,(void*)0,(void*)0,(void*)0,(void*)0},{&g_69[2][2],&g_69[2][2],&g_13[5],&g_69[2][2],&g_69[2][2],&g_13[5],&g_69[2][2]},{(void*)0,(void*)0,(void*)0,(void*)0,(void*)0,(void*)0,(void*)0}};
    uint32_t l_73[5][1][2] = {{{0x775BA80BL,0x775BA80BL}},{{0x775BA80BL,0x775BA80BL}},{{0x775BA80BL,0x775BA80BL}},{{0x775BA80BL,0x775BA80BL}},{{0x775BA80BL,0x775BA80BL}}};
    int i, j, k;
    for (p_42 = 0; (p_42 <= 1); p_42 += 1)
    { 
        int32_t l_57 = (-1L);
        int i;
        g_3[p_42] = (247UL || (safe_add_func_int32_t_s_s(((((g_53 , l_54) , (safe_lshift_func_int8_t_s_u(((g_3[p_42] || ((((void*)0 != &g_3[p_42]) < p_42) && g_6)) , l_54.f1), l_57))) <= g_13[5]) , 0xBFEDE048L), g_13[5])));
        if (g_6)
            break;
    }
    (*l_68) &= ((g_58 , ((safe_lshift_func_int8_t_s_u((+(((safe_add_func_uint64_t_u_u(0xF38E70E9EE194768LL, ((safe_div_func_int64_t_s_s(l_54.f1, ((0xCFL >= (((((void*)0 != p_41) , (((safe_mod_func_uint64_t_u_u(((*p_40) , g_28.f0), l_54.f0)) >= 0x9FL) > 255UL)) & l_54.f0) || 4294967288UL)) , p_42))) >= p_42))) , l_54.f1) , g_28.f0)), 1)) && l_54.f1)) > p_42);
    l_73[2][0][1]--;
    return &g_6;
}



static int32_t * func_44(int32_t * p_45, const int32_t * p_46, uint8_t  p_47, int32_t * p_48)
{ 
    return p_48;
}





int test_main(void)
{
    int i, j, k;
    int print_hash_value = 0;

    platform_main_begin();
    crc32_gentab();
    func_1();
    transparent_crc(g_2, "g_2", print_hash_value);
    for (i = 0; i < 2; i++)
    {
        transparent_crc(g_3[i], "g_3[i]", print_hash_value);

    }
    transparent_crc(g_4, "g_4", print_hash_value);
    transparent_crc(g_5, "g_5", print_hash_value);
    transparent_crc(g_6, "g_6", print_hash_value);
    for (i = 0; i < 1; i++)
    {
        for (j = 0; j < 3; j++)
        {
            for (k = 0; k < 7; k++)
            {
                transparent_crc(g_10[i][j][k], "g_10[i][j][k]", print_hash_value);

            }
        }
    }
    transparent_crc(g_11, "g_11", print_hash_value);
    transparent_crc(g_12, "g_12", print_hash_value);
    for (i = 0; i < 6; i++)
    {
        transparent_crc(g_13[i], "g_13[i]", print_hash_value);

    }
    transparent_crc(g_28.f0, "g_28.f0", print_hash_value);
    transparent_crc(g_53.f0, "g_53.f0", print_hash_value);
    transparent_crc(g_58.f0, "g_58.f0", print_hash_value);
    transparent_crc(g_58.f1, "g_58.f1", print_hash_value);
    for (i = 0; i < 4; i++)
    {
        for (j = 0; j < 7; j++)
        {
            transparent_crc(g_69[i][j], "g_69[i][j]", print_hash_value);

        }
    }
    transparent_crc(g_89.f0, "g_89.f0", print_hash_value);
    transparent_crc(g_89.f1, "g_89.f1", print_hash_value);
    for (i = 0; i < 7; i++)
    {
        transparent_crc(g_107[i], "g_107[i]", print_hash_value);

    }
    for (i = 0; i < 4; i++)
    {
        for (j = 0; j < 3; j++)
        {
            transparent_crc(g_126[i][j], "g_126[i][j]", print_hash_value);

        }
    }
    for (i = 0; i < 5; i++)
    {
        transparent_crc(g_158[i], "g_158[i]", print_hash_value);

    }
    transparent_crc(g_162, "g_162", print_hash_value);
    for (i = 0; i < 5; i++)
    {
        for (j = 0; j < 2; j++)
        {
            transparent_crc(g_164[i][j], "g_164[i][j]", print_hash_value);

        }
    }
    transparent_crc(g_170.f0, "g_170.f0", print_hash_value);
    transparent_crc(g_223, "g_223", print_hash_value);
    transparent_crc(g_284.f0, "g_284.f0", print_hash_value);
    transparent_crc(g_284.f1, "g_284.f1", print_hash_value);
    transparent_crc(g_295, "g_295", print_hash_value);
    transparent_crc(g_308.f0, "g_308.f0", print_hash_value);
    transparent_crc(g_308.f1, "g_308.f1", print_hash_value);
    transparent_crc(g_354, "g_354", print_hash_value);
    for (i = 0; i < 4; i++)
    {
        for (j = 0; j < 5; j++)
        {
            transparent_crc(g_369[i][j], "g_369[i][j]", print_hash_value);

        }
    }
    for (i = 0; i < 6; i++)
    {
        transparent_crc(g_438[i].f0, "g_438[i].f0", print_hash_value);

    }
    transparent_crc(g_529, "g_529", print_hash_value);
    for (i = 0; i < 4; i++)
    {
        for (j = 0; j < 1; j++)
        {
            for (k = 0; k < 4; k++)
            {
                transparent_crc(g_604[i][j][k].f0, "g_604[i][j][k].f0", print_hash_value);
                transparent_crc(g_604[i][j][k].f1, "g_604[i][j][k].f1", print_hash_value);

            }
        }
    }
    transparent_crc(g_664, "g_664", print_hash_value);
    for (i = 0; i < 1; i++)
    {
        for (j = 0; j < 2; j++)
        {
            transparent_crc(g_667[i][j], "g_667[i][j]", print_hash_value);

        }
    }
    transparent_crc(g_680.f0, "g_680.f0", print_hash_value);
    transparent_crc(g_721.f0, "g_721.f0", print_hash_value);
    transparent_crc(g_729.f0, "g_729.f0", print_hash_value);
    transparent_crc(g_729.f1, "g_729.f1", print_hash_value);
    transparent_crc(g_735.f0, "g_735.f0", print_hash_value);
    transparent_crc(g_735.f1, "g_735.f1", print_hash_value);
    transparent_crc(g_781.f0, "g_781.f0", print_hash_value);
    transparent_crc(g_787, "g_787", print_hash_value);
    transparent_crc(g_794.f0, "g_794.f0", print_hash_value);
    for (i = 0; i < 2; i++)
    {
        for (j = 0; j < 7; j++)
        {
            transparent_crc(g_806[i][j], "g_806[i][j]", print_hash_value);

        }
    }
    transparent_crc(g_884.f0, "g_884.f0", print_hash_value);
    transparent_crc(g_888.f0, "g_888.f0", print_hash_value);
    transparent_crc(g_900.f0, "g_900.f0", print_hash_value);
    transparent_crc(g_934, "g_934", print_hash_value);
    transparent_crc(g_975, "g_975", print_hash_value);
    transparent_crc(g_976, "g_976", print_hash_value);
    transparent_crc(g_1000, "g_1000", print_hash_value);
    for (i = 0; i < 3; i++)
    {
        for (j = 0; j < 4; j++)
        {
            transparent_crc(g_1006[i][j], "g_1006[i][j]", print_hash_value);

        }
    }
    transparent_crc(g_1028.f0, "g_1028.f0", print_hash_value);
    transparent_crc(g_1035.f0, "g_1035.f0", print_hash_value);
    transparent_crc(g_1079.f0, "g_1079.f0", print_hash_value);
    transparent_crc(g_1079.f1, "g_1079.f1", print_hash_value);
    transparent_crc(g_1121.f0, "g_1121.f0", print_hash_value);
    transparent_crc(g_1121.f1, "g_1121.f1", print_hash_value);
    transparent_crc(g_1142, "g_1142", print_hash_value);
    transparent_crc(g_1193, "g_1193", print_hash_value);
    for (i = 0; i < 7; i++)
    {
        for (j = 0; j < 3; j++)
        {
            for (k = 0; k < 3; k++)
            {
                transparent_crc(g_1204[i][j][k].f0, "g_1204[i][j][k].f0", print_hash_value);

            }
        }
    }
    transparent_crc(g_1205.f0, "g_1205.f0", print_hash_value);
    transparent_crc(g_1205.f1, "g_1205.f1", print_hash_value);
    transparent_crc(g_1209.f0, "g_1209.f0", print_hash_value);
    transparent_crc(g_1209.f1, "g_1209.f1", print_hash_value);
    transparent_crc(g_1222, "g_1222", print_hash_value);
    for (i = 0; i < 3; i++)
    {
        for (j = 0; j < 1; j++)
        {
            transparent_crc(g_1251[i][j].f0, "g_1251[i][j].f0", print_hash_value);

        }
    }
    transparent_crc(g_1252.f0, "g_1252.f0", print_hash_value);
    transparent_crc(g_1252.f1, "g_1252.f1", print_hash_value);
    transparent_crc(g_1283.f0, "g_1283.f0", print_hash_value);
    transparent_crc(g_1283.f1, "g_1283.f1", print_hash_value);
    transparent_crc(g_1303, "g_1303", print_hash_value);
    transparent_crc(g_1310.f0, "g_1310.f0", print_hash_value);
    transparent_crc(g_1331.f0, "g_1331.f0", print_hash_value);
    transparent_crc(g_1377.f0, "g_1377.f0", print_hash_value);
    transparent_crc(g_1377.f1, "g_1377.f1", print_hash_value);
    transparent_crc(g_1394, "g_1394", print_hash_value);
    transparent_crc(g_1408.f0, "g_1408.f0", print_hash_value);
    transparent_crc(g_1408.f1, "g_1408.f1", print_hash_value);
    for (i = 0; i < 5; i++)
    {
        for (j = 0; j < 4; j++)
        {
            for (k = 0; k < 5; k++)
            {
                transparent_crc(g_1432[i][j][k].f0, "g_1432[i][j][k].f0", print_hash_value);

            }
        }
    }
    transparent_crc(g_1482, "g_1482", print_hash_value);
    transparent_crc(g_1534.f0, "g_1534.f0", print_hash_value);
    transparent_crc(g_1543.f0, "g_1543.f0", print_hash_value);
    transparent_crc(g_1664.f0, "g_1664.f0", print_hash_value);
    return (int)(crc32_context ^ 0xFFFFFFFFUL);
}
