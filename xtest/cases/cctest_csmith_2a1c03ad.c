// SPDX-License-Identifier: GPL-3.0
// cctest_csmith_2a1c03ad.c --- cctest case csmith_2a1c03ad (csmith seed 706479021)
// Copyright (c) 2026 Jakob Kastelic

/* @expect 0x183a7220 */
/* @exp_ticks 0xf24 */
/* @sim_err 10.32 */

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

// Options:   -s 706479021 -o /tmp/csmith_gen_2sj315vp/csmith.c --concise --no-pointers --no-volatiles --no-volatile-pointers --no-bitfields --max-funcs 4 --max-block-size 3 --max-block-depth 3 --max-expr-complexity 5 --max-array-dim 3 --max-array-len-per-dim 5 --max-struct-fields 6 --max-union-fields 4

static long __undefined;


struct S0 {
   int64_t  f0;
   int16_t  f1;
   int64_t  f2;
   const uint64_t  f3;
   int8_t  f4;
   uint16_t  f5;
};

struct S1 {
   uint32_t  f0;
   int32_t  f1;
   int64_t  f2;
   uint32_t  f3;
   struct S0  f4;
};

struct S2 {
   int64_t  f0;
   const uint64_t  f1;
   int8_t  f2;
};

union U3 {
   int32_t  f0;
   struct S2  f1;
   const int32_t  f2;
};


static int32_t g_6 = 1L;
static int32_t g_40 = 4L;
static int32_t g_41 = (-3L);
static union U3 g_43 = {1L};
static int64_t g_57 = (-10L);
static uint32_t g_68 = 0x10DDF4F3L;
static int16_t g_83 = 0xF045L;
static uint32_t g_84 = 0x910508B3L;
static uint32_t g_94 = 0x939A49A9L;
static uint8_t g_140 = 255UL;
static uint16_t g_152 = 65526UL;
static int16_t g_163 = 0x6DFFL;
static int8_t g_166 = 0x69L;
static uint64_t g_168 = 0x3C02C40A721C5E80LL;
static uint64_t g_173 = 0xBAFF3CA177F500FDLL;
static uint8_t g_194 = 0xBCL;
static int32_t g_220[1] = {0x6997C529L};
static uint64_t g_243 = 0UL;
static struct S1 g_245 = {3UL,0x7124CF96L,0x42D96FB6D299ECA8LL,0UL,{4L,0xC1CCL,-1L,0x5F7E578D75596D7DLL,0x7BL,65530UL}};



static struct S1  func_1(void);
static int32_t  func_2(uint8_t  p_3);
static int16_t  func_7(const int32_t  p_8, union U3  p_9, int32_t  p_10, uint64_t  p_11);
static int8_t  func_16(union U3  p_17, const int32_t  p_18, uint32_t  p_19, uint32_t  p_20);




static struct S1  func_1(void)
{ 
    union U3 l_21 = {0x878ED7C3L};
    int32_t l_244 = 0x7746C22CL;
    l_244 &= (g_243 |= func_2(((0xAAL <= (safe_lshift_func_uint16_t_u_s(g_6, (g_6 ^ func_7((safe_add_func_uint16_t_u_u(((safe_rshift_func_int8_t_s_u(func_16(l_21, l_21.f2, l_21.f0, l_21.f0), 2)) , g_6), l_21.f0)), g_43, l_21.f2, l_21.f2))))) == g_6)));
    return g_245;
}



static int32_t  func_2(uint8_t  p_3)
{ 
    int32_t l_147 = (-1L);
    uint16_t l_148 = 0x660CL;
    int32_t l_172 = (-9L);
    uint16_t l_191 = 8UL;
    int32_t l_237 = 0x859407D1L;
    struct S1 l_240 = {0xAD2CDC48L,7L,0L,0xB36AF559L,{3L,-6L,0xE79F7EB3699347C1LL,0x895C9495E14DD746LL,0x44L,65533UL}};
    if ((safe_div_func_int32_t_s_s(((p_3 , g_140) && ((safe_sub_func_int32_t_s_s((l_147 < (l_148 = 1UL)), g_40)) != 1UL)), l_147)))
    { 
        uint64_t l_155 = 0xE6AAC493E54A6601LL;
        int32_t l_162 = 0xEAE9534DL;
        uint32_t l_221 = 0xAD7C9149L;
        for (g_40 = (-26); (g_40 <= 18); ++g_40)
        { 
            int8_t l_151[5] = {0x71L,0x71L,0x71L,0x71L,0x71L};
            int32_t l_165[1][3][4] = {{{9L,9L,9L,9L},{9L,9L,9L,9L},{9L,9L,9L,9L}}};
            int16_t l_171 = 2L;
            int i, j, k;
            ++g_152;
            l_155 = g_84;
            if (((safe_rshift_func_uint16_t_u_u((safe_sub_func_int32_t_s_s((p_3 == (g_140 = (((((safe_add_func_uint32_t_u_u(0x3EE98669L, (l_148 , (l_162 ^= p_3)))) != p_3) >= l_151[2]) || p_3) != g_43.f0))), p_3)), g_41)) != p_3))
            { 
                g_163 = g_43.f2;
                l_162 = 1L;
            }
            else
            { 
                int8_t l_164 = 0x16L;
                int32_t l_167[4];
                int i;
                for (i = 0; i < 4; i++)
                    l_167[i] = (-6L);
                --g_168;
                if (l_171)
                    continue;
            }
        }
        --g_173;
        for (l_147 = (-26); (l_147 <= 18); l_147 = safe_add_func_uint8_t_u_u(l_147, 1))
        { 
            uint32_t l_192 = 4UL;
            int32_t l_193 = 0x843F1F20L;
            g_40 ^= (g_94 & (l_172 && 0xBE70L));
            for (g_163 = 0; (g_163 > 14); ++g_163)
            { 
                int32_t l_190 = 0L;
                g_194 = (l_193 = (0x99L < (((g_166 == (safe_sub_func_int8_t_s_s((((safe_mul_func_int16_t_s_s(((safe_mod_func_int16_t_s_s((l_192 &= ((g_43.f1.f0 = (safe_rshift_func_int16_t_s_s(((safe_add_func_uint8_t_u_u(p_3, l_190)) , l_191), 2))) && l_148)), l_190)) & g_173), l_155)) < g_152) == l_172), 7UL))) < p_3) >= g_84)));
                return l_162;
            }
            g_40 = ((l_172 = (0x36AC27E58AAE4855LL >= ((safe_lshift_func_int8_t_s_s((!g_43.f0), 7)) > (safe_mul_func_uint8_t_u_u(((safe_mul_func_int16_t_s_s((safe_div_func_uint8_t_u_u((safe_div_func_uint16_t_u_u((safe_mod_func_int8_t_s_s((safe_div_func_int16_t_s_s((safe_mul_func_uint16_t_u_u((((safe_lshift_func_int16_t_s_u((safe_rshift_func_int16_t_s_s((safe_mod_func_int8_t_s_s((safe_div_func_int16_t_s_s(((g_220[0] = (g_43.f2 >= ((l_192 && l_155) >= p_3))) , p_3), 6UL)), p_3)), l_162)), 13)) <= l_148) != l_221), 0x8CF7L)), 0xFE09L)), g_94)), g_163)), 0xB8L)), g_6)) < g_41), l_155))))) < g_57);
        }
    }
    else
    { 
        uint32_t l_222 = 1UL;
        return l_222;
    }
    l_237 |= ((safe_rshift_func_uint8_t_u_u((safe_lshift_func_uint8_t_u_s((safe_mod_func_uint8_t_u_u(((((((++p_3) & (safe_unary_minus_func_int8_t_s((safe_sub_func_uint32_t_u_u(((((0x2A1A335962A1803DLL & (l_147 != l_147)) && (((~(safe_div_func_uint8_t_u_u(((g_166 = l_148) ^ l_148), l_172))) | 0xEB048B0955FA615ALL) > l_191)) || l_147) != l_191), 0x68D2024EL))))) || 0x41L) != g_168) != 0x30C72001L) == 8UL), l_172)), 5)), 5)) , 0x20C6C6CDL);
    l_237 = (safe_mod_func_uint32_t_u_u(((l_172 = ((l_240 , ((safe_lshift_func_int16_t_s_s((l_147 = (p_3 && (p_3 = (g_41 , (0x1603C5AC32FFC17BLL <= p_3))))), 1)) == g_173)) < 0x01L)) & 0L), l_191));
    return g_220[0];
}



static int16_t  func_7(const int32_t  p_8, union U3  p_9, int32_t  p_10, uint64_t  p_11)
{ 
    uint8_t l_44[4];
    int32_t l_67 = 0x3FFB38BAL;
    int i;
    for (i = 0; i < 4; i++)
        l_44[i] = 0UL;
    for (g_41 = 0; (g_41 <= 3); g_41 += 1)
    { 
        struct S0 l_55 = {0xD50170A2C9EA21F9LL,0x6D65L,-9L,0UL,1L,7UL};
        int32_t l_138[4];
        int i;
        for (i = 0; i < 4; i++)
            l_138[i] = 1L;
        if ((((safe_mul_func_uint16_t_u_u(l_44[g_41], (p_9.f0 , (((((-2L) != (safe_mod_func_uint16_t_u_u((safe_mul_func_int16_t_s_s(g_40, l_44[2])), g_43.f2))) <= p_10) < 0x184BF4D80A992350LL) >= l_44[1])))) >= p_9.f2) , l_44[g_41]))
        { 
            for (p_10 = (-1); (p_10 == 25); p_10++)
            { 
                uint32_t l_56 = 18446744073709551614UL;
                g_57 = (l_56 = (g_40 = (safe_sub_func_int8_t_s_s(p_10, (l_55 , 4UL)))));
                return g_41;
            }
        }
        else
        { 
            int64_t l_64 = 9L;
            int32_t l_111 = (-9L);
            int8_t l_112 = (-9L);
            l_67 = (safe_lshift_func_int16_t_s_u(((safe_sub_func_int8_t_s_s(0x97L, ((p_11 = (safe_add_func_int64_t_s_s(l_64, (safe_sub_func_uint32_t_u_u((++g_68), ((((safe_rshift_func_uint16_t_u_u((safe_lshift_func_int16_t_s_s((safe_rshift_func_int16_t_s_s((((((safe_lshift_func_int16_t_s_u(((((((safe_lshift_func_uint8_t_u_s((g_84 = ((g_41 && ((safe_sub_func_uint16_t_u_u((g_83 |= 4UL), g_43.f2)) < l_64)) , l_64)), p_11)) <= l_67) == 0x0AL) && g_43.f0) <= g_40) , l_55.f3), 9)) | l_44[3]) | 255UL) <= 0xED29L) != 0x5175L), p_9.f2)), l_55.f1)), 12)) || p_8) == l_44[2]) && 0x5503930AL)))))) , 0L))) , p_8), 14));
            if (((((p_11 | 0L) || (safe_mul_func_uint8_t_u_u(((p_11++) >= (safe_mul_func_int16_t_s_s((g_43.f0 , (p_8 & p_9.f2)), p_9.f2))), l_55.f0))) > g_40) || l_64))
            { 
                uint32_t l_93 = 0x5BC9E733L;
                l_93 = (((safe_add_func_int32_t_s_s(l_55.f0, (l_67 > l_67))) | 1L) > p_9.f0);
                --g_94;
            }
            else
            { 
                int8_t l_109 = 0xC7L;
                int32_t l_110 = (-8L);
                l_112 &= ((l_111 = ((safe_add_func_int16_t_s_s(l_55.f1, ((l_110 = (l_109 = ((((safe_add_func_uint8_t_u_u(0x3CL, (((g_83 = (safe_sub_func_int8_t_s_s(((safe_div_func_uint8_t_u_u((0x668DAB47FCA77B68LL | (safe_add_func_int32_t_s_s(g_57, 0x62E654CDL))), p_8)) , g_84), l_64))) > 0x551BL) , p_9.f2))) ^ p_8) == p_8) == 4UL))) ^ l_44[g_41]))) <= p_9.f0)) && 0UL);
            }
            if (g_68)
                break;
        }
        for (l_55.f0 = 28; (l_55.f0 <= 3); --l_55.f0)
        { 
            const int32_t l_120 = 0x361E08BDL;
            int32_t l_137 = 0xDC33B3E5L;
            g_40 = (safe_sub_func_uint64_t_u_u((l_67 = ((+((l_55.f0 | l_55.f1) , ((safe_rshift_func_uint16_t_u_u((7L && (g_83 || g_68)), l_120)) != g_40))) , p_8)), 0x656B39C3AD06F050LL));
            for (g_40 = 28; (g_40 == (-1)); g_40--)
            { 
                uint16_t l_133 = 5UL;
                int32_t l_134 = 0x3A92D299L;
                l_134 = (safe_sub_func_uint32_t_u_u((safe_add_func_uint8_t_u_u((safe_mod_func_int64_t_s_s((-1L), (l_120 ^ l_55.f5))), (safe_lshift_func_uint16_t_u_u((l_133 = (safe_mod_func_int16_t_s_s(0L, l_120))), l_55.f4)))), g_68));
                return g_6;
            }
            for (l_55.f1 = 7; (l_55.f1 <= 11); l_55.f1++)
            { 
                int8_t l_139[4];
                int i;
                for (i = 0; i < 4; i++)
                    l_139[i] = 0x2EL;
                if (g_43.f0)
                    break;
                if (g_84)
                    break;
                ++g_140;
            }
        }
    }
    l_67 = 0xF9829FEAL;
    return p_8;
}



static int8_t  func_16(union U3  p_17, const int32_t  p_18, uint32_t  p_19, uint32_t  p_20)
{ 
    uint32_t l_39 = 0x0AEACB2DL;
    int32_t l_42[3][3] = {{(-8L),(-8L),(-8L)},{1L,3L,1L},{(-8L),(-8L),(-8L)}};
    int i, j;
    l_42[1][0] = (g_40 = (safe_sub_func_uint16_t_u_u(((g_41 = (safe_div_func_uint32_t_u_u(((((safe_unary_minus_func_int16_t_s((safe_lshift_func_int8_t_s_u(((safe_mul_func_uint16_t_u_u(((safe_add_func_uint16_t_u_u(0x63B8L, (safe_add_func_uint8_t_u_u((safe_mul_func_uint16_t_u_u(65535UL, (safe_div_func_uint8_t_u_u(g_6, l_39)))), l_39)))) || (-5L)), g_6)) , 0xB5L), g_40)))) && p_17.f2) , l_39) , p_20), p_19))) || p_18), p_17.f2)));
    return g_41;
}





int test_main(void)
{
    int i;
    int print_hash_value = 0;

    platform_main_begin();
    crc32_gentab();
    func_1();
    transparent_crc(g_6, "g_6", print_hash_value);
    transparent_crc(g_40, "g_40", print_hash_value);
    transparent_crc(g_41, "g_41", print_hash_value);
    transparent_crc(g_43.f0, "g_43.f0", print_hash_value);
    transparent_crc(g_43.f2, "g_43.f2", print_hash_value);
    transparent_crc(g_57, "g_57", print_hash_value);
    transparent_crc(g_68, "g_68", print_hash_value);
    transparent_crc(g_83, "g_83", print_hash_value);
    transparent_crc(g_84, "g_84", print_hash_value);
    transparent_crc(g_94, "g_94", print_hash_value);
    transparent_crc(g_140, "g_140", print_hash_value);
    transparent_crc(g_152, "g_152", print_hash_value);
    transparent_crc(g_163, "g_163", print_hash_value);
    transparent_crc(g_166, "g_166", print_hash_value);
    transparent_crc(g_168, "g_168", print_hash_value);
    transparent_crc(g_173, "g_173", print_hash_value);
    transparent_crc(g_194, "g_194", print_hash_value);
    for (i = 0; i < 1; i++)
    {
        transparent_crc(g_220[i], "g_220[i]", print_hash_value);

    }
    transparent_crc(g_243, "g_243", print_hash_value);
    transparent_crc(g_245.f0, "g_245.f0", print_hash_value);
    transparent_crc(g_245.f1, "g_245.f1", print_hash_value);
    transparent_crc(g_245.f2, "g_245.f2", print_hash_value);
    transparent_crc(g_245.f3, "g_245.f3", print_hash_value);
    transparent_crc(g_245.f4.f0, "g_245.f4.f0", print_hash_value);
    transparent_crc(g_245.f4.f1, "g_245.f4.f1", print_hash_value);
    transparent_crc(g_245.f4.f2, "g_245.f4.f2", print_hash_value);
    transparent_crc(g_245.f4.f3, "g_245.f4.f3", print_hash_value);
    transparent_crc(g_245.f4.f4, "g_245.f4.f4", print_hash_value);
    transparent_crc(g_245.f4.f5, "g_245.f4.f5", print_hash_value);
    return (int)(crc32_context ^ 0xFFFFFFFFUL);
}
