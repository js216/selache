// SPDX-License-Identifier: GPL-3.0
// cctest_csmith_d58e9478.c --- cctest case csmith_d58e9478 (csmith seed 3582891128)
// Copyright (c) 2026 Jakob Kastelic

/* @expect 0x2cc31a7a */
/* @exp_ticks 0xac7 */
/* @sim_err 10.71 */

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

// Options:   -s 3582891128 -o /tmp/csmith_gen_r__r76mw/csmith.c --concise --no-pointers --no-volatiles --no-volatile-pointers --no-bitfields --max-funcs 4 --max-block-size 3 --max-block-depth 3 --max-expr-complexity 5 --max-array-dim 3 --max-array-len-per-dim 5 --max-struct-fields 6 --max-union-fields 4

static long __undefined;


struct S0 {
   uint8_t  f0;
   const int32_t  f1;
   int32_t  f2;
};

#pragma pack(push)
#pragma pack(1)
struct S1 {
   int16_t  f0;
   const uint32_t  f1;
   int32_t  f2;
   uint32_t  f3;
   uint32_t  f4;
};
#pragma pack(pop)

union U2 {
   uint32_t  f0;
};

union U4 {
   uint32_t  f0;
   int32_t  f1;
   uint8_t  f2;
};

union U5 {
   uint16_t  f0;
   const int32_t  f1;
   int16_t  f2;
   const uint16_t  f3;
};

union U6 {
   uint8_t  f0;
   uint8_t  f1;
   int32_t  f2;
};

union U7 {
   uint32_t  f0;
   struct S0  f1;
   int8_t  f2;
   uint16_t  f3;
};


static int32_t g_2 = 9L;
static int32_t g_5 = (-6L);
static int32_t g_9 = 0x66FEBFB2L;
static uint64_t g_12 = 1UL;
static union U5 g_19 = {0x7F35L};
static int32_t g_64 = 0x5697A12BL;
static uint32_t g_66 = 1UL;
static const struct S1 g_76 = {7L,8UL,0xFB3884E3L,4294967291UL,0x97CFCBFAL};
static union U7 g_95 = {18446744073709551615UL};
static union U6 g_97 = {0x68L};
static uint64_t g_130 = 0UL;
static int64_t g_144 = (-1L);
static int64_t g_158[4][1] = {{0xEF0ED02C9C021E97LL},{4L},{0xEF0ED02C9C021E97LL},{4L}};
static uint16_t g_174[1] = {65529UL};
static int64_t g_179 = 2L;
static uint32_t g_180[3] = {0UL,0UL,0UL};



static uint64_t  func_1(void);
static union U7  func_13(int16_t  p_14, union U7  p_15, union U6  p_16, int32_t  p_17, uint32_t  p_18);
static union U7  func_20(uint8_t  p_21);
static uint32_t  func_32(int32_t  p_33, struct S0  p_34, int32_t  p_35);




static uint64_t  func_1(void)
{ 
    union U4 l_8[3][3] = {{{1UL},{1UL},{1UL}},{{0x4F823AAFL},{0x3A065C2DL},{0x4F823AAFL}},{{1UL},{1UL},{1UL}}};
    int32_t l_10 = 0L;
    int32_t l_171 = (-1L);
    int32_t l_188 = (-1L);
    int i, j;
    for (g_2 = 0; (g_2 == (-9)); g_2 = safe_sub_func_uint64_t_u_u(g_2, 6))
    { 
        int8_t l_11[2][4];
        int32_t l_172 = 0xE3FE1AB3L;
        int32_t l_173 = 0L;
        int i, j;
        for (i = 0; i < 2; i++)
        {
            for (j = 0; j < 4; j++)
                l_11[i][j] = (-1L);
        }
        for (g_5 = 13; (g_5 <= (-2)); g_5 = safe_sub_func_uint16_t_u_u(g_5, 5))
        { 
            for (g_9 = 0; (g_9 <= 2); g_9 += 1)
            { 
                l_11[1][1] = l_10;
                g_12 |= 0L;
            }
        }
        for (g_9 = 0; (g_9 <= 2); g_9 += 1)
        { 
        }
    }
    for (l_171 = 2; (l_171 >= 0); l_171 -= 1)
    { 
        uint32_t l_187 = 4294967295UL;
        uint16_t l_189[3];
        int i;
        for (i = 0; i < 3; i++)
            l_189[i] = 65530UL;
        l_188 = (((safe_div_func_uint8_t_u_u(((safe_add_func_int32_t_s_s((safe_lshift_func_int16_t_s_u((g_19.f2 = (l_10 &= (0x0F1BL || g_180[l_171]))), (g_95.f3 ^= g_180[l_171]))), (((l_171 > 0x6BBBDF83237CEF4FLL) ^ g_97.f1) != g_76.f4))) | l_187), g_180[l_171])) == 254UL) & (-1L));
        return l_189[2];
    }
    return g_5;
}



static union U7  func_13(int16_t  p_14, union U7  p_15, union U6  p_16, int32_t  p_17, uint32_t  p_18)
{ 
    uint64_t l_105 = 0xD2484370A8D4FF7DLL;
    int32_t l_168 = 0L;
    uint32_t l_169 = 1UL;
    int32_t l_170[5][2][4] = {{{0L,0xDEFA84F3L,0xDEFA84F3L,0L},{0xDEFA84F3L,0L,0xDEFA84F3L,0xDEFA84F3L}},{{0L,0L,0x6CCD6D71L,0L},{0L,0xDEFA84F3L,0xDEFA84F3L,0L}},{{0xDEFA84F3L,0L,0xDEFA84F3L,0xDEFA84F3L},{0L,0L,0x6CCD6D71L,0L}},{{0L,0xDEFA84F3L,0xDEFA84F3L,0L},{0xDEFA84F3L,0xDEFA84F3L,0x6CCD6D71L,0x6CCD6D71L}},{{0xDEFA84F3L,0xDEFA84F3L,0L,0xDEFA84F3L},{0xDEFA84F3L,0x6CCD6D71L,0x6CCD6D71L,0xDEFA84F3L}}};
    int i, j, k;
    if ((((((safe_sub_func_uint32_t_u_u((p_14 >= ((safe_lshift_func_int16_t_s_u(9L, p_16.f0)) | (safe_add_func_uint32_t_u_u((safe_unary_minus_func_int8_t_s(0x79L)), 0xBA4BFF0AL)))), l_105)) <= p_14) <= 0x70L) | g_2) ^ 0x27D8CF63L))
    { 
        uint32_t l_111 = 8UL;
        int32_t l_118[5][3][4] = {{{0xF5A799B5L,(-8L),0x64217F86L,(-8L)},{0x64217F86L,(-8L),0xF5A799B5L,0L},{(-8L),9L,(-6L),0x64217F86L}},{{1L,1L,1L,1L},{1L,0L,(-6L),(-7L)},{(-8L),1L,0xF5A799B5L,0L}},{{0x64217F86L,0xD133FD70L,0x64217F86L,0L},{0xF5A799B5L,1L,(-8L),(-7L)},{(-6L),0L,1L,1L}},{{1L,1L,1L,0x64217F86L},{(-6L),9L,(-8L),0L},{0xF5A799B5L,(-8L),0x64217F86L,(-8L)}},{{0x64217F86L,(-8L),0xF5A799B5L,0L},{(-8L),9L,(-6L),0x64217F86L},{1L,1L,1L,1L}}};
        int32_t l_119 = (-1L);
        int i, j, k;
        l_119 |= ((!(p_18 ^ ((safe_lshift_func_uint16_t_u_s((safe_mod_func_uint16_t_u_u(((++l_111) <= ((l_118[4][1][0] = (safe_sub_func_uint32_t_u_u((p_18 | (250UL >= (safe_mul_func_int8_t_s_s(p_16.f0, 1L)))), 0xF087C229L))) || p_16.f0)), 0x9DB4L)), g_66)) , g_97.f1))) == p_16.f1);
        g_5 ^= (((safe_mod_func_uint8_t_u_u((p_16.f0 = g_97.f1), (l_119 || p_15.f2))) | (safe_mod_func_uint16_t_u_u(p_15.f0, 0x768FL))) , g_95.f0);
        for (p_15.f3 = 0; (p_15.f3 == 16); p_15.f3 = safe_add_func_uint8_t_u_u(p_15.f3, 4))
        { 
            if (((p_16.f0 ^ (safe_unary_minus_func_int16_t_s(p_17))) ^ (((g_95.f2 &= (g_2 , g_76.f4)) ^ g_76.f4) && 4UL)))
            { 
                int64_t l_127 = (-8L);
                l_127 = (-1L);
            }
            else
            { 
                return g_95;
            }
        }
    }
    else
    { 
        uint32_t l_143[3][3] = {{0UL,0UL,0UL},{0x11112365L,0x11112365L,0x11112365L},{0UL,0UL,0UL}};
        int32_t l_146 = 0L;
        union U2 l_162 = {0x19CC9C01L};
        int i, j;
        if (g_95.f0)
        { 
            uint32_t l_145[1];
            int i;
            for (i = 0; i < 1; i++)
                l_145[i] = 7UL;
            for (g_19.f2 = 0; (g_19.f2 >= (-8)); g_19.f2 = safe_sub_func_int64_t_s_s(g_19.f2, 6))
            { 
                int16_t l_141 = 0x2F11L;
                int32_t l_147 = 0x8A7AFDC6L;
                p_17 = 0x3A0BC11CL;
                g_5 = g_130;
                l_147 = (l_146 = (g_76.f2 && ((((0xE863L >= ((safe_mul_func_uint8_t_u_u((safe_sub_func_uint32_t_u_u((g_66 &= (safe_add_func_uint8_t_u_u(((((l_143[1][0] = (((safe_add_func_int64_t_s_s(((safe_div_func_uint32_t_u_u(l_141, (+9L))) ^ l_141), l_105)) > g_95.f2) <= p_14)) , p_16.f0) || g_144) & g_95.f3), p_14))), p_16.f1)), g_97.f1)) , 0x4686L)) ^ 4294967295UL) && l_145[0]) != 18446744073709551615UL)));
            }
        }
        else
        { 
            int8_t l_160 = 0x42L;
            union U7 l_161 = {18446744073709551609UL};
            for (p_15.f3 = 6; (p_15.f3 <= 24); p_15.f3 = safe_add_func_int16_t_s_s(p_15.f3, 6))
            { 
                union U7 l_159 = {1UL};
                p_17 &= (g_19.f0 >= ((((g_97 , (g_95.f1.f0 = (safe_rshift_func_int16_t_s_s((((safe_div_func_int64_t_s_s(((l_160 = (((safe_div_func_uint8_t_u_u((safe_mul_func_int8_t_s_s((((3L < (((g_130 && l_146) ^ p_16.f0) != p_18)) == 1UL) < p_15.f3), p_16.f0)), g_158[0][0])) , l_159) , g_64)) , p_16.f1), g_66)) && g_64) <= 0x5DL), p_15.f2)))) <= 0UL) >= 0x0C49L) == 4UL));
            }
            return l_161;
        }
        l_170[0][0][0] = (l_162 , (1UL ^ (((safe_sub_func_int64_t_s_s((l_169 = ((l_168 ^= (~0x94L)) || 0L)), l_146)) == 7L) <= 0UL)));
    }
    return g_95;
}



static union U7  func_20(uint8_t  p_21)
{ 
    uint8_t l_60 = 0x0EL;
    int32_t l_87[2][5][2];
    union U7 l_96 = {18446744073709551615UL};
    int i, j, k;
    for (i = 0; i < 2; i++)
    {
        for (j = 0; j < 5; j++)
        {
            for (k = 0; k < 2; k++)
                l_87[i][j][k] = 0xF1DDE4E4L;
        }
    }
    for (p_21 = 2; (p_21 <= 20); p_21 = safe_add_func_int32_t_s_s(p_21, 1))
    { 
        uint16_t l_26 = 0x9FA9L;
        uint32_t l_86 = 1UL;
        l_26 = p_21;
        if (p_21)
        { 
            int64_t l_29 = 0xB645487972E7EB66LL;
            struct S0 l_36 = {8UL,-7L,-5L};
            union U2 l_61[4][1] = {{{4294967293UL}},{{0x9B1000BAL}},{{4294967293UL}},{{0x9B1000BAL}}};
            int i, j;
            for (l_26 = 29; (l_26 < 12); l_26--)
            { 
                l_29 = g_12;
            }
            l_60 ^= (safe_div_func_uint32_t_u_u((((l_29 ^ (func_32(p_21, l_36, (safe_div_func_int8_t_s_s(1L, l_26))) < l_36.f2)) > 1UL) != p_21), p_21));
            for (l_60 = 0; (l_60 <= 0); l_60 += 1)
            { 
                uint32_t l_65 = 0xC7B934CEL;
                g_5 = (safe_div_func_uint16_t_u_u(p_21, l_29));
                g_66 &= (l_65 &= (g_5 = g_64));
                if (p_21)
                    continue;
            }
        }
        else
        { 
            uint16_t l_74 = 0x19E2L;
            int32_t l_75 = (-1L);
            if (p_21)
            { 
                int16_t l_67 = 0xB746L;
                l_67 = p_21;
            }
            else
            { 
                const uint32_t l_85[2] = {7UL,7UL};
                int32_t l_88[4] = {2L,2L,2L,2L};
                int i;
                l_75 |= (safe_lshift_func_uint16_t_u_u((safe_mul_func_int8_t_s_s((g_9 , ((safe_mul_func_int8_t_s_s(l_74, ((18446744073709551615UL && (g_66 != 255UL)) != 4UL))) | g_19.f3)), g_12)), 2));
                l_87[1][0][1] = (g_76 , ((safe_sub_func_uint32_t_u_u(((safe_rshift_func_uint8_t_u_u(g_12, 6)) <= g_76.f2), (safe_sub_func_int32_t_s_s((((((((safe_div_func_int32_t_s_s((l_85[1] && p_21), 7UL)) != 0xF9L) == g_19.f0) <= l_85[0]) < l_86) | 7UL) || l_85[1]), l_26)))) < g_9));
                l_88[3] = g_19.f2;
            }
        }
        for (l_60 = 23; (l_60 <= 9); l_60 = safe_sub_func_uint8_t_u_u(l_60, 1))
        { 
            for (g_66 = 0; (g_66 <= 1); g_66 += 1)
            { 
                int i, j, k;
                l_87[g_66][(g_66 + 3)][g_66] = (((((safe_rshift_func_uint16_t_u_s((safe_sub_func_int64_t_s_s((l_87[g_66][(g_66 + 2)][g_66] >= (p_21 < (g_9 , (l_86 == g_76.f2)))), l_26)), 1)) && g_64) >= 0xBC53350BL) || g_76.f3) | p_21);
                return g_95;
            }
        }
    }
    l_87[1][0][1] = 0x74181134L;
    return l_96;
}



static uint32_t  func_32(int32_t  p_33, struct S0  p_34, int32_t  p_35)
{ 
    int64_t l_53 = 0L;
    uint16_t l_59 = 0x8CA9L;
    p_34.f2 &= ((((safe_lshift_func_uint8_t_u_s((((safe_mul_func_uint8_t_u_u(((safe_sub_func_int32_t_s_s(g_12, g_19.f0)) == (safe_lshift_func_uint16_t_u_u((((safe_div_func_uint8_t_u_u((((safe_rshift_func_uint16_t_u_s(((safe_mod_func_int8_t_s_s((l_53 >= (safe_rshift_func_int16_t_s_s((+(safe_lshift_func_int16_t_s_u(g_2, g_19.f2))), 5))), p_34.f0)) && g_19.f2), 15)) , l_59) && l_59), 0x8DL)) & g_19.f0) || l_53), p_33))), g_2)) && g_19.f0) < l_53), g_2)) >= g_19.f0) & g_19.f2) == g_9);
    return g_5;
}





int test_main(void)
{
    int i, j;
    int print_hash_value = 0;

    platform_main_begin();
    crc32_gentab();
    func_1();
    transparent_crc(g_2, "g_2", print_hash_value);
    transparent_crc(g_5, "g_5", print_hash_value);
    transparent_crc(g_9, "g_9", print_hash_value);
    transparent_crc(g_12, "g_12", print_hash_value);
    transparent_crc(g_19.f0, "g_19.f0", print_hash_value);
    transparent_crc(g_19.f2, "g_19.f2", print_hash_value);
    transparent_crc(g_19.f3, "g_19.f3", print_hash_value);
    transparent_crc(g_64, "g_64", print_hash_value);
    transparent_crc(g_66, "g_66", print_hash_value);
    transparent_crc(g_76.f0, "g_76.f0", print_hash_value);
    transparent_crc(g_76.f1, "g_76.f1", print_hash_value);
    transparent_crc(g_76.f2, "g_76.f2", print_hash_value);
    transparent_crc(g_76.f3, "g_76.f3", print_hash_value);
    transparent_crc(g_76.f4, "g_76.f4", print_hash_value);
    transparent_crc(g_95.f2, "g_95.f2", print_hash_value);
    transparent_crc(g_95.f3, "g_95.f3", print_hash_value);
    transparent_crc(g_97.f0, "g_97.f0", print_hash_value);
    transparent_crc(g_97.f1, "g_97.f1", print_hash_value);
    transparent_crc(g_130, "g_130", print_hash_value);
    transparent_crc(g_144, "g_144", print_hash_value);
    for (i = 0; i < 4; i++)
    {
        for (j = 0; j < 1; j++)
        {
            transparent_crc(g_158[i][j], "g_158[i][j]", print_hash_value);

        }
    }
    for (i = 0; i < 1; i++)
    {
        transparent_crc(g_174[i], "g_174[i]", print_hash_value);

    }
    transparent_crc(g_179, "g_179", print_hash_value);
    for (i = 0; i < 3; i++)
    {
        transparent_crc(g_180[i], "g_180[i]", print_hash_value);

    }
    return (int)(crc32_context ^ 0xFFFFFFFFUL);
}
