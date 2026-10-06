// SPDX-License-Identifier: GPL-3.0
// cctest_csmith_ccd6153e.c --- cctest case csmith_ccd6153e (csmith seed 3436582206)
// Copyright (c) 2026 Jakob Kastelic

/* @expect 0xd037f32c */
/* @exp_ticks 0xc05 */
/* @sim_err 10.25 */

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

// Options:   -s 3436582206 -o /tmp/csmith_gen_7_63pecw/csmith.c --concise --no-pointers --no-volatiles --no-volatile-pointers --no-bitfields --max-funcs 4 --max-block-size 3 --max-block-depth 3 --max-expr-complexity 5 --max-array-dim 3 --max-array-len-per-dim 5 --max-struct-fields 6 --max-union-fields 4

static long __undefined;


struct S0 {
   int32_t  f0;
   int16_t  f1;
   uint32_t  f2;
   uint8_t  f3;
   int8_t  f4;
   const uint8_t  f5;
};

union U1 {
   uint32_t  f0;
   int64_t  f1;
};


static uint32_t g_18 = 0xE4F78D7CL;
static uint32_t g_19 = 0x2C02A306L;
static uint32_t g_28 = 18446744073709551615UL;
static union U1 g_36[3] = {{0x32619C85L},{0x32619C85L},{0x32619C85L}};
static uint16_t g_37[5][2] = {{0x9B2CL,0x9B2CL},{0x9B2CL,0x9B2CL},{0x9B2CL,0x9B2CL},{0x9B2CL,0x9B2CL},{0x9B2CL,0x9B2CL}};
static int32_t g_60 = 0xA1C1E9ADL;
static int32_t g_62 = 0x98303F43L;
static uint32_t g_63[5] = {0xAA3AE437L,0xAA3AE437L,0xAA3AE437L,0xAA3AE437L,0xAA3AE437L};
static uint16_t g_86 = 3UL;
static uint8_t g_88 = 0xA6L;
static int32_t g_92 = (-1L);
static struct S0 g_109 = {0x8C20B361L,0xED51L,0x0589B843L,0x96L,0xD0L,0x53L};
static int32_t g_127 = 0xCD202897L;
static uint8_t g_166 = 0x7BL;



static uint8_t  func_1(void);
static int32_t  func_2(struct S0  p_3, uint32_t  p_4, const int32_t  p_5, uint16_t  p_6);
static struct S0  func_7(const uint32_t  p_8, int32_t  p_9, struct S0  p_10, uint16_t  p_11, uint64_t  p_12);
static uint64_t  func_13(union U1  p_14, uint32_t  p_15, uint32_t  p_16);




static uint8_t  func_1(void)
{ 
    union U1 l_17[5][1][3] = {{{{1UL},{0x6986D6DBL},{0xBC07C207L}}},{{{0x6986D6DBL},{1UL},{1UL}}},{{{0xBC07C207L},{1UL},{0x167C28CAL}}},{{{0x2FE81720L},{0x6986D6DBL},{9UL}}},{{{0xBC07C207L},{0xBC07C207L},{9UL}}}};
    int8_t l_110 = 0xABL;
    uint8_t l_192 = 251UL;
    int32_t l_202 = 0x3E4D8844L;
    int i, j, k;
    l_192 |= func_2(func_7(((func_13(l_17[0][0][2], g_18, l_17[0][0][2].f0) < l_17[0][0][2].f0) >= g_37[3][1]), l_17[0][0][2].f0, g_109, g_109.f5, l_110), g_109.f3, g_109.f1, g_127);
    for (l_192 = 0; (l_192 <= 2); l_192 += 1)
    { 
        int i;
        if (g_63[l_192])
            break;
        if (g_92)
            break;
        g_92 ^= (g_109.f5 || (safe_mul_func_int8_t_s_s((g_109.f0 , (-4L)), (1UL | g_63[l_192]))));
    }
    l_202 = (safe_mul_func_uint8_t_u_u(0x26L, ((l_17[0][0][2] , ((+(safe_sub_func_uint8_t_u_u(l_110, (safe_add_func_int8_t_s_s(l_192, l_110))))) , l_17[0][0][2].f0)) ^ 0UL)));
    return g_109.f2;
}



static int32_t  func_2(struct S0  p_3, uint32_t  p_4, const int32_t  p_5, uint16_t  p_6)
{ 
    int32_t l_136 = 0xC05A1457L;
    int64_t l_145[5][2] = {{0L,0x15510CE241EA34FDLL},{0L,0x15510CE241EA34FDLL},{0L,0x15510CE241EA34FDLL},{0L,0x15510CE241EA34FDLL},{0L,0x15510CE241EA34FDLL}};
    int i, j;
lbl_191:
    if ((0xFA3CL <= (safe_sub_func_int32_t_s_s((((g_109.f3 > (((safe_rshift_func_uint8_t_u_s((safe_sub_func_int32_t_s_s((0x44L || (safe_add_func_uint32_t_u_u(4294967295UL, 0x360892C6L))), 0x760249F7L)), 6)) >= l_136) , 5L)) | 0xEBFBL) ^ (-1L)), p_3.f2))))
    { 
        uint8_t l_143[5][2] = {{0x90L,0x90L},{0x90L,0x90L},{0x90L,0x90L},{0x90L,0x90L},{0x90L,0x90L}};
        int32_t l_144[3];
        int32_t l_146 = 0x3A56A0A4L;
        int i, j;
        for (i = 0; i < 3; i++)
            l_144[i] = 0x69599E22L;
        g_92 = (((0x8A08L >= (safe_div_func_uint64_t_u_u((l_145[1][1] |= (safe_mul_func_uint16_t_u_u(l_136, ((l_143[3][0] = (((((safe_mod_func_uint64_t_u_u(((0x4DB97AA7L ^ (l_136 || p_3.f1)) & 0xE6L), 0xB381EAFD68FCE541LL)) <= g_109.f2) > p_3.f5) , 0xC283C3F385F19456LL) >= g_36[0].f0)) == l_144[1])))), p_6))) > l_146) ^ g_109.f1);
        g_127 = (safe_div_func_int32_t_s_s((safe_unary_minus_func_uint32_t_u((((((g_109.f3 > ((((((((safe_lshift_func_uint8_t_u_s((safe_mod_func_uint64_t_u_u((safe_rshift_func_int8_t_s_u(0x76L, 0)), l_144[1])), g_63[3])) != l_145[1][1]) >= l_145[1][1]) , 0xD471D0ACD3375787LL) , g_109.f3) > p_3.f2) ^ p_3.f3) < 5L)) != l_143[3][0]) != 0xCD05A9BBA2A9BA58LL) , l_145[1][1]) , 0x6F4042E0L))), p_3.f5));
    }
    else
    { 
        int32_t l_165 = 0xD4C1FEDCL;
        if (g_109.f0)
        { 
            for (g_18 = 0; (g_18 <= 2); g_18 += 1)
            { 
                int i;
                return g_63[(g_18 + 1)];
            }
        }
        else
        { 
            int16_t l_186 = 0x72ACL;
            if (p_3.f2)
            { 
                int32_t l_167 = (-6L);
                union U1 l_188 = {0x4B42CA7FL};
                g_92 = (+(((((safe_lshift_func_int16_t_s_s((((safe_div_func_int32_t_s_s(g_60, (((!g_37[0][1]) ^ (+(g_166 = (l_136 != ((l_165 ^= g_18) < 18446744073709551615UL))))) , (-9L)))) & g_37[4][0]) && 0UL), l_167)) , g_109) , l_136) ^ l_136) <= 0UL));
                g_127 |= ((((safe_div_func_int64_t_s_s((safe_lshift_func_uint16_t_u_s((p_6 = (g_37[3][1] = (0x7397L == ((safe_rshift_func_int16_t_s_u(((safe_sub_func_int16_t_s_s((safe_mod_func_int16_t_s_s((((0xCD2BE11DL != (safe_mod_func_int64_t_s_s(((safe_rshift_func_int8_t_s_s((safe_lshift_func_int8_t_s_u((g_109.f4 = ((safe_sub_func_int32_t_s_s(l_186, (+p_3.f3))) , l_165)), p_3.f2)), l_145[4][0])) == p_4), g_19))) , l_188) , l_145[1][0]), 1L)), p_3.f4)) >= p_3.f0), g_86)) , 0x3BE8L)))), l_186)), l_136)) | l_165) ^ p_3.f2) , l_186);
            }
            else
            { 
                l_136 = (g_109.f4 > (safe_lshift_func_uint16_t_u_u(p_5, 15)));
            }
        }
    }
    for (g_86 = 0; (g_86 <= 2); g_86 += 1)
    { 
        int i;
        return g_63[(g_86 + 1)];
    }
    if (g_109.f4)
        goto lbl_191;
    return l_145[4][1];
}



static struct S0  func_7(const uint32_t  p_8, int32_t  p_9, struct S0  p_10, uint16_t  p_11, uint64_t  p_12)
{ 
    int16_t l_119 = 0L;
    int32_t l_120 = 6L;
    struct S0 l_126 = {-1L,-4L,0x5E1F53DEL,0x43L,0x33L,0x17L};
    for (g_109.f2 = 0; (g_109.f2 < 31); ++g_109.f2)
    { 
        const int32_t l_117 = 0xDB586DAAL;
        int32_t l_118 = 0x4A9F0F70L;
        uint32_t l_125 = 0x60FE9342L;
        l_120 &= (((l_118 |= (safe_mul_func_uint16_t_u_u((0xFCL >= (safe_add_func_int16_t_s_s((0xCEL ^ l_117), p_10.f0))), l_117))) ^ l_117) <= l_119);
        l_118 = ((((p_10.f4 != l_120) , ((safe_rshift_func_int16_t_s_s((l_117 | (safe_mul_func_uint16_t_u_u(0xE275L, p_12))), g_28)) , l_125)) == p_9) == g_109.f3);
        return g_109;
    }
    return l_126;
}



static uint64_t  func_13(union U1  p_14, uint32_t  p_15, uint32_t  p_16)
{ 
    uint32_t l_26 = 7UL;
    struct S0 l_27 = {3L,-3L,18446744073709551607UL,0UL,0xA5L,0xFDL};
    uint32_t l_29[2];
    int32_t l_30[3];
    int i;
    for (i = 0; i < 2; i++)
        l_29[i] = 1UL;
    for (i = 0; i < 3; i++)
        l_30[i] = 0x425452E2L;
    g_19++;
    if ((safe_sub_func_int16_t_s_s((l_30[1] = ((((safe_mul_func_int8_t_s_s(l_26, ((l_27 , ((((l_29[0] = (((g_28 &= (g_18 , p_14.f0)) > g_19) >= p_14.f0)) != g_18) | l_27.f3) == g_19)) & p_15))) <= l_27.f5) == g_18) & 0xB4L)), g_18)))
    { 
        int16_t l_33 = 0x33DBL;
        int32_t l_74[3];
        uint32_t l_89 = 0x4BC67B67L;
        int i;
        for (i = 0; i < 3; i++)
            l_74[i] = 0xB0B2AC45L;
        if (((safe_sub_func_int64_t_s_s((p_15 || ((l_33 , (safe_rshift_func_int8_t_s_u(p_15, 1))) , ((g_36[0] = p_14) , g_37[3][1]))), p_15)) && p_15))
        { 
            int32_t l_43 = 0x52F0C8C5L;
            union U1 l_52 = {0x66A3C8FCL};
            int32_t l_61 = (-1L);
            const int16_t l_72[4] = {0x3D96L,0x3D96L,0x3D96L,0x3D96L};
            int i;
            if ((p_15 | (~(((safe_rshift_func_int8_t_s_u(((safe_sub_func_uint64_t_u_u(l_43, (safe_add_func_uint64_t_u_u(((safe_rshift_func_int8_t_s_s(0x9FL, (0x9B6EL && l_29[0]))) > g_19), p_15)))) || g_28), 0)) >= 5L) , g_36[0].f0))))
            { 
                g_62 = (((l_61 ^= ((safe_mod_func_int16_t_s_s(p_14.f0, (((safe_add_func_int32_t_s_s((l_52 , ((((safe_sub_func_uint64_t_u_u((l_27.f2 | (g_60 = ((!((safe_mul_func_uint16_t_u_u((safe_mod_func_int32_t_s_s(l_52.f0, p_15)), (-1L))) || g_37[3][1])) < 0xEE8FL))), 0xACAFB12B2C9D536CLL)) ^ 0x5B6CL) ^ p_14.f0) , p_14.f0)), p_16)) > 1L) , l_52.f0))) || p_16)) >= 18446744073709551609UL) == (-4L));
            }
            else
            { 
                g_63[2]++;
                return g_36[0].f0;
            }
            for (l_26 = 0; (l_26 >= 32); l_26++)
            { 
                uint8_t l_73 = 0x0CL;
                l_74[0] = ((l_73 &= (g_62 | ((l_27.f2 | (safe_rshift_func_uint16_t_u_s(((safe_rshift_func_int8_t_s_s((((18446744073709551615UL >= 1UL) , 0x281B62C3DCCD505ELL) & 0x5DD9BF4D75DB0C68LL), 1)) || l_33), 15))) >= l_72[0]))) , 0x46B6AB56L);
            }
            l_74[0] = 0x86F217CFL;
        }
        else
        { 
            uint32_t l_87[4];
            int i;
            for (i = 0; i < 4; i++)
                l_87[i] = 18446744073709551615UL;
            for (g_62 = 0; (g_62 == (-27)); g_62 = safe_sub_func_int64_t_s_s(g_62, 2))
            { 
                int64_t l_83 = 0x7F253ABC15DB8BE4LL;
                g_88 |= (l_33 , (safe_sub_func_int16_t_s_s((safe_div_func_int16_t_s_s((safe_rshift_func_int8_t_s_u(l_83, ((l_87[1] = (((((safe_mul_func_uint8_t_u_u((((g_86 = 0x98C104D5A1AA0697LL) | (p_16 | 0x25ADL)) == 246UL), p_15)) <= 4L) >= g_37[0][1]) , g_19) > p_15)) >= g_37[2][0]))), 1L)), p_14.f0)));
                l_89 = g_19;
            }
            l_30[1] = 0x2C2A8D2DL;
            g_92 = (l_30[0] = (safe_lshift_func_int16_t_s_u(l_27.f4, 10)));
        }
    }
    else
    { 
        int64_t l_97[5][2] = {{0xB64809F77A2FDF83LL,(-5L)},{0xB64809F77A2FDF83LL,(-5L)},{0xB64809F77A2FDF83LL,(-5L)},{0xB64809F77A2FDF83LL,(-5L)},{0xB64809F77A2FDF83LL,(-5L)}};
        int i, j;
        if ((safe_rshift_func_int8_t_s_u((g_19 ^ (safe_lshift_func_uint16_t_u_s((l_27.f4 | g_36[0].f0), p_15))), 2)))
        { 
            l_97[2][0] = p_16;
        }
        else
        { 
            int32_t l_102 = 0xA3EDA01CL;
            g_92 = ((0x1DL ^ (-9L)) & l_97[2][0]);
            g_92 = p_15;
            g_92 = (safe_add_func_uint32_t_u_u(((l_102 = (p_14.f0 && (--g_88))) > (l_30[1] = (l_27.f0 | (l_30[2] && (((safe_lshift_func_uint16_t_u_u((safe_div_func_int16_t_s_s((safe_sub_func_int32_t_s_s(g_62, 0xDBC6B2EDL)), g_60)), p_15)) != 0x50370D8BEEF89820LL) > g_28))))), g_37[4][0]));
        }
        return p_16;
    }
    return g_92;
}





int test_main(void)
{
    int i, j;
    int print_hash_value = 0;

    platform_main_begin();
    crc32_gentab();
    func_1();
    transparent_crc(g_18, "g_18", print_hash_value);
    transparent_crc(g_19, "g_19", print_hash_value);
    transparent_crc(g_28, "g_28", print_hash_value);
    for (i = 0; i < 3; i++)
    {
        transparent_crc(g_36[i].f0, "g_36[i].f0", print_hash_value);

    }
    for (i = 0; i < 5; i++)
    {
        for (j = 0; j < 2; j++)
        {
            transparent_crc(g_37[i][j], "g_37[i][j]", print_hash_value);

        }
    }
    transparent_crc(g_60, "g_60", print_hash_value);
    transparent_crc(g_62, "g_62", print_hash_value);
    for (i = 0; i < 5; i++)
    {
        transparent_crc(g_63[i], "g_63[i]", print_hash_value);

    }
    transparent_crc(g_86, "g_86", print_hash_value);
    transparent_crc(g_88, "g_88", print_hash_value);
    transparent_crc(g_92, "g_92", print_hash_value);
    transparent_crc(g_109.f0, "g_109.f0", print_hash_value);
    transparent_crc(g_109.f1, "g_109.f1", print_hash_value);
    transparent_crc(g_109.f2, "g_109.f2", print_hash_value);
    transparent_crc(g_109.f3, "g_109.f3", print_hash_value);
    transparent_crc(g_109.f4, "g_109.f4", print_hash_value);
    transparent_crc(g_109.f5, "g_109.f5", print_hash_value);
    transparent_crc(g_127, "g_127", print_hash_value);
    transparent_crc(g_166, "g_166", print_hash_value);
    return (int)(crc32_context ^ 0xFFFFFFFFUL);
}
