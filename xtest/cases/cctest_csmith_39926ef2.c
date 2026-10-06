// SPDX-License-Identifier: GPL-3.0
// cctest_csmith_39926ef2.c --- cctest case csmith_39926ef2 (csmith seed 965897970)
// Copyright (c) 2026 Jakob Kastelic

/* @expect 0x67d5ce6d */
/* @exp_ticks 0xc15 */
/* @sim_err 10.13 */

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

// Options:   -s 965897970 -o /tmp/csmith_gen_v5dtrxpt/csmith.c --concise --no-pointers --no-volatiles --no-volatile-pointers --no-bitfields --max-funcs 4 --max-block-size 3 --max-block-depth 3 --max-expr-complexity 5 --max-array-dim 3 --max-array-len-per-dim 5 --max-struct-fields 6 --max-union-fields 4

static long __undefined;


struct S0 {
   int32_t  f0;
   uint16_t  f1;
   uint32_t  f2;
   uint64_t  f3;
};

#pragma pack(push)
#pragma pack(1)
struct S1 {
   uint64_t  f0;
   uint64_t  f1;
};
#pragma pack(pop)

union U2 {
   int8_t  f0;
};


static const int8_t g_7 = 0x6EL;
static struct S0 g_28 = {1L,0UL,0x48110CBBL,4UL};
static struct S1 g_37 = {1UL,1UL};
static struct S1 g_76 = {0x0AE80B3DF57287C4LL,0xD0C6BF6C930389ECLL};
static int32_t g_94 = 0xF9545433L;
static int8_t g_95 = (-1L);
static uint8_t g_98[3][2] = {{0UL,0UL},{0UL,0UL},{0UL,0UL}};
static int32_t g_113 = 0x7100DB34L;
static int8_t g_129 = 0xB3L;
static int16_t g_130 = 0x6479L;
static uint32_t g_133 = 0xE7944019L;
static uint16_t g_145 = 0x4616L;
static uint16_t g_156 = 0xE815L;
static uint8_t g_159 = 0x81L;
static struct S0 g_209 = {0xADBFA3D3L,0UL,0xFDE0F2DCL,0x2B39746C3F0D202ALL};
static uint32_t g_242 = 0x95A3DFF5L;



static uint8_t  func_1(void);
static int32_t  func_8(uint8_t  p_9, int64_t  p_10);
static int32_t  func_11(struct S0  p_12, int32_t  p_13, int8_t  p_14);
static struct S1  func_31(int32_t  p_32, const struct S0  p_33, struct S1  p_34, uint64_t  p_35);




static uint8_t  func_1(void)
{ 
    uint32_t l_2 = 0x04B25B3BL;
    struct S0 l_27 = {0xEA445A8CL,0xEDB7L,4294967295UL,0x39D20578CCA69919LL};
    int64_t l_167 = 0x9830C1190EECBCC9LL;
    struct S1 l_171 = {18446744073709551607UL,1UL};
    int32_t l_191 = 0xA1E3233AL;
    int64_t l_193[2][3][4] = {{{1L,1L,0xD9BC637826DAE466LL,1L},{1L,0xC60CB9E47E5CDF20LL,1L,0xD9BC637826DAE466LL},{1L,0xC60CB9E47E5CDF20LL,0xC60CB9E47E5CDF20LL,1L}},{{0xC60CB9E47E5CDF20LL,1L,1L,1L},{0xC60CB9E47E5CDF20LL,1L,0xC60CB9E47E5CDF20LL,1L},{1L,1L,1L,1L}}};
    union U2 l_234[1] = {{-7L}};
    int64_t l_235 = (-1L);
    uint32_t l_236 = 0x5EA9AE30L;
    int i, j, k;
    l_2--;
    for (l_2 = 0; (l_2 == 42); l_2 = safe_add_func_int8_t_s_s(l_2, 1))
    { 
        int32_t l_26 = 0x5EBEC5ECL;
        if ((g_7 <= func_8((func_11(((safe_add_func_int16_t_s_s(g_7, ((+((safe_lshift_func_uint16_t_u_s((safe_rshift_func_uint8_t_u_u(g_7, 2)), ((safe_mod_func_uint32_t_u_u(l_2, l_26)) < 2L))) , g_7)) & 0UL))) , l_27), g_7, g_7) >= g_94), l_2)))
        { 
            uint16_t l_170[1];
            int i;
            for (i = 0; i < 1; i++)
                l_170[i] = 65527UL;
            for (g_95 = 0; (g_95 <= (-3)); g_95 = safe_sub_func_uint64_t_u_u(g_95, 5))
            { 
                if (l_167)
                    break;
                return g_76.f0;
            }
            for (g_156 = 17; (g_156 == 42); ++g_156)
            { 
                return l_170[0];
            }
        }
        else
        { 
            struct S1 l_182 = {0x9610F75760097F2BLL,18446744073709551612UL};
            g_94 = (((l_171 , (((g_37.f1 &= (safe_sub_func_int32_t_s_s((g_28.f0 = ((((safe_div_func_uint8_t_u_u((safe_rshift_func_uint8_t_u_u((safe_rshift_func_int16_t_s_u((safe_mod_func_uint8_t_u_u((l_182 , (l_26 | 0xFFL)), g_76.f1)), 9)), l_26)), g_76.f0)) <= 0x2AADL) && g_130) || g_28.f0)), l_27.f0))) < l_26) ^ g_145)) , 0x0A2640D8L) , l_26);
        }
        g_94 = (l_26 && (g_145 &= g_98[2][1]));
        g_37 = l_171;
    }
    for (g_28.f0 = 1; (g_28.f0 >= 0); g_28.f0 -= 1)
    { 
        int8_t l_190[4] = {0x87L,0x87L,0x87L,0x87L};
        int32_t l_192 = 0x2A31B2FEL;
        int32_t l_208 = 0xE6F73A53L;
        struct S1 l_214 = {4UL,18446744073709551608UL};
        int i;
        if ((safe_sub_func_uint32_t_u_u(1UL, ((l_193[1][1][0] |= (safe_sub_func_uint32_t_u_u((g_28.f2 = ((safe_unary_minus_func_uint16_t_u((1UL & (safe_div_func_int64_t_s_s(((l_191 = l_190[2]) < ((l_192 = l_2) || g_28.f3)), g_145))))) <= 0xE02EBC21L)), 0L))) , l_27.f2))))
        { 
            int32_t l_198 = 0xCE4B447FL;
            struct S1 l_215 = {1UL,0xA8CC25EFED8C7E98LL};
            g_94 ^= ((((safe_add_func_uint32_t_u_u((safe_sub_func_uint16_t_u_u((g_130 > (l_193[0][2][3] > (7L & (0x6F2389C7L == l_198)))), l_198)), 0xE8E32242L)) < 0xEEL) & 0xF7237974L) >= l_167);
            if (((((safe_mod_func_int16_t_s_s((g_130 = (((safe_lshift_func_int8_t_s_u(l_190[2], 0)) | l_198) , (safe_mul_func_int16_t_s_s(((safe_unary_minus_func_uint16_t_u((safe_mul_func_uint8_t_u_u((g_28.f3 , l_190[1]), l_198)))) & g_98[0][0]), l_167)))), l_208)) && 1UL) & g_129) == g_98[2][1]))
            { 
                g_209 = g_28;
            }
            else
            { 
                g_94 = (g_209.f0 != (safe_div_func_int16_t_s_s(2L, (safe_mod_func_uint32_t_u_u(((l_27.f0 = g_145) >= (0L != g_209.f2)), g_37.f1)))));
                l_215 = (g_76 = l_214);
            }
            if (l_2)
                continue;
        }
        else
        { 
            const int32_t l_225 = 0L;
            const int64_t l_237 = 0x6D4659EC04B4AF36LL;
            g_94 |= (((safe_rshift_func_uint16_t_u_u((func_31((((!g_129) >= (safe_mul_func_uint8_t_u_u((((0x3A7E1613166C8D2CLL && (safe_add_func_int8_t_s_s(((((((((safe_add_func_uint64_t_u_u((l_225 ^ ((safe_add_func_uint64_t_u_u(((((safe_div_func_uint32_t_u_u((safe_sub_func_uint16_t_u_u((safe_sub_func_int8_t_s_s((((l_234[0] , l_225) & l_190[1]) , l_235), l_225)), g_37.f0)), 0x39183164L)) , g_159) != l_225) & l_236), g_28.f1)) , l_214.f1)), l_27.f3)) && g_76.f1) && 0x5E1A6DCFE5C3BC54LL) || g_76.f1) & g_28.f1) != g_133) <= l_237) >= 0xA4B63F94L), 0x9CL))) <= l_214.f0) > 246UL), g_95))) , (-1L)), g_209, g_37, g_76.f0) , l_225), g_209.f2)) <= 0x3C6F0771L) , 0x8163BCB8L);
        }
        g_209.f0 ^= (-1L);
        for (g_28.f1 = 0; (g_28.f1 <= 1); g_28.f1 += 1)
        { 
            uint8_t l_238 = 0x0DL;
            int i, j;
            l_238--;
            if (((((((1L & (~(7UL && (g_98[g_28.f0][g_28.f0] > g_98[(g_28.f1 + 1)][g_28.f1])))) & l_214.f1) & l_171.f0) | g_242) || g_28.f1) | 0L))
            { 
                if (l_208)
                    break;
            }
            else
            { 
                return l_192;
            }
            return g_129;
        }
        for (l_27.f3 = 0; (l_27.f3 <= 1); l_27.f3 += 1)
        { 
            uint64_t l_243 = 0x9EA8D5DC91545B19LL;
            ++l_243;
        }
    }
    return l_2;
}



static int32_t  func_8(uint8_t  p_9, int64_t  p_10)
{ 
    struct S0 l_111[1][2] = {{{9L,65533UL,4294967287UL,0UL},{9L,65533UL,4294967287UL,0UL}}};
    int32_t l_127 = 1L;
    int32_t l_128[4][3][1] = {{{0x317FEB46L},{0x317FEB46L},{0L}},{{0xF68449CDL},{0L},{0x317FEB46L}},{{0x317FEB46L},{0L},{0xF68449CDL}},{{0xF68449CDL},{0x63D7E0BFL},{0x63D7E0BFL}}};
    int i, j, k;
    if (g_28.f0)
    { 
        int32_t l_114[3][3][4] = {{{(-3L),1L,1L,(-3L)},{1L,(-3L),1L,0xC2B3F84DL},{1L,1L,1L,2L}},{{(-3L),0xC2B3F84DL,2L,2L},{1L,1L,0L,0xC2B3F84DL},{0xC2B3F84DL,(-3L),0L,(-3L)}},{{1L,1L,2L,0L},{(-3L),1L,1L,(-3L)},{1L,(-3L),1L,0xC2B3F84DL}}};
        struct S1 l_121 = {0UL,0xEC77C8A7663907EELL};
        uint32_t l_123 = 4294967287UL;
        int i, j, k;
lbl_119:
        for (g_28.f3 = (-17); (g_28.f3 < 51); g_28.f3 = safe_add_func_int16_t_s_s(g_28.f3, 7))
        { 
            g_94 = p_9;
        }
        for (g_28.f2 = 0; (g_28.f2 <= 1); g_28.f2 += 1)
        { 
            const int32_t l_112 = (-7L);
            struct S1 l_120 = {0x1CB05E35C8C60D7FLL,8UL};
            int32_t l_122 = 0L;
            for (g_37.f0 = 0; (g_37.f0 <= 1); g_37.f0 += 1)
            { 
                int32_t l_117 = (-1L);
                int32_t l_118 = 0xA6248362L;
                int i, j;
                l_114[2][1][1] &= (safe_lshift_func_int8_t_s_s((((0L | (((safe_add_func_int16_t_s_s((safe_add_func_uint16_t_u_u(g_98[g_37.f0][g_28.f2], g_28.f1)), (g_113 = (safe_lshift_func_int16_t_s_u((l_111[0][1] , l_112), 6))))) ^ p_10) || g_28.f0)) , g_95) != 0x2AD2651AL), p_9));
                l_118 = (safe_add_func_int64_t_s_s(((p_9 , (((l_117 = 8UL) ^ ((p_9 , g_94) > g_98[2][1])) < g_28.f1)) >= p_9), 0x74840AD8F8F40BACLL));
                return p_9;
            }
            if (g_28.f2)
                goto lbl_119;
            for (g_28.f0 = 0; (g_28.f0 <= 2); g_28.f0 += 1)
            { 
                int i, j;
                if (g_98[(g_28.f2 + 1)][g_28.f2])
                    break;
                l_121 = l_120;
                ++l_123;
            }
            for (p_10 = 0; (p_10 <= 1); p_10 += 1)
            { 
                int32_t l_126[1][1][1];
                int32_t l_131 = 0x111C09CCL;
                int32_t l_132 = 0xF1649788L;
                int i, j, k;
                for (i = 0; i < 1; i++)
                {
                    for (j = 0; j < 1; j++)
                    {
                        for (k = 0; k < 1; k++)
                            l_126[i][j][k] = 0x2F756BAAL;
                    }
                }
                g_133++;
            }
        }
        l_114[2][1][1] |= (safe_lshift_func_int16_t_s_u(0x1661L, 7));
    }
    else
    { 
        int32_t l_144[3][5][5] = {{{0xC6C95E86L,(-9L),0x2F6597B2L,(-7L),(-9L)},{0x8F02CE6AL,(-9L),0x2AD83BFFL,0x2AD83BFFL,(-9L)},{0xC6C95E86L,1L,0x2AD83BFFL,(-7L),1L},{0xC6C95E86L,(-9L),0x2F6597B2L,(-7L),(-9L)},{0x8F02CE6AL,(-9L),0x2AD83BFFL,0x2AD83BFFL,(-9L)}},{{0xC6C95E86L,1L,0x2AD83BFFL,(-7L),1L},{0xC6C95E86L,(-9L),0x2F6597B2L,(-7L),(-9L)},{0x8F02CE6AL,(-9L),0x2AD83BFFL,0x2AD83BFFL,(-9L)},{0xC6C95E86L,1L,0x2AD83BFFL,(-7L),1L},{0xC6C95E86L,(-9L),0x2F6597B2L,(-7L),(-9L)}},{{0x8F02CE6AL,(-9L),0x2AD83BFFL,0x2AD83BFFL,(-9L)},{0xC6C95E86L,1L,0x2AD83BFFL,(-7L),1L},{0xC6C95E86L,(-9L),0x2F6597B2L,(-7L),(-9L)},{0x8F02CE6AL,(-9L),0x2AD83BFFL,0x2AD83BFFL,(-9L)},{0xC6C95E86L,1L,0x2AD83BFFL,(-7L),1L}}};
        uint8_t l_162 = 0x6FL;
        int i, j, k;
        for (l_127 = 0; (l_127 == 3); l_127++)
        { 
            int64_t l_149 = 0x7F87ACA667C51289LL;
            int32_t l_151 = 0x66E88F52L;
            int32_t l_155 = 0x29188FF2L;
            for (g_28.f3 = 0; (g_28.f3 > 25); g_28.f3 = safe_add_func_int16_t_s_s(g_28.f3, 3))
            { 
                int16_t l_142 = (-1L);
                int32_t l_143 = (-1L);
                g_145++;
            }
            if ((l_151 = (((!(((((l_149 = g_98[1][0]) , ((((0x82L & (((safe_unary_minus_func_uint32_t_u(g_133)) > p_9) == p_10)) == g_28.f0) || 0x686DL) || p_10)) , l_111[0][1].f1) || p_9) ^ 1L)) >= l_151) && l_144[0][4][4])))
            { 
                int64_t l_152 = 5L;
                int32_t l_153 = 0xA397C7D5L;
                int32_t l_154 = 0L;
                g_156++;
                if (p_10)
                    continue;
            }
            else
            { 
                return g_76.f0;
            }
        }
        g_159++;
        ++l_162;
    }
    return l_127;
}



static int32_t  func_11(struct S0  p_12, int32_t  p_13, int8_t  p_14)
{ 
    uint16_t l_36 = 0x3728L;
    int32_t l_67 = 0x7125C8CEL;
    int32_t l_69 = 8L;
    struct S0 l_70 = {0xE7AC75E1L,65531UL,1UL,0x7477C2843333429DLL};
    struct S1 l_75[3] = {{1UL,0xEAF9A50DF4C6C2C3LL},{1UL,0xEAF9A50DF4C6C2C3LL},{1UL,0xEAF9A50DF4C6C2C3LL}};
    int32_t l_96 = 1L;
    int32_t l_97 = 7L;
    int i;
    if ((g_28 , ((safe_mod_func_int16_t_s_s((0L && ((func_31((0x8E4C12F6L ^ (l_36 >= (-1L))), g_28, g_37, p_13) , g_37.f0) , 0x77434CA839EF24C4LL)), g_28.f0)) != g_28.f1)))
    { 
        uint64_t l_55[3];
        struct S1 l_81 = {0xB7E3690D562ED700LL,0x20EA9076CEBAF423LL};
        int i;
        for (i = 0; i < 3; i++)
            l_55[i] = 0xF4160CA180BB484BLL;
        for (g_37.f0 = (-20); (g_37.f0 != 9); ++g_37.f0)
        { 
            struct S1 l_64 = {0xD506DC7391AF2E20LL,1UL};
            if ((safe_sub_func_int8_t_s_s((p_12.f1 > 0xFFL), (((0x4C767A1EL ^ l_55[0]) != p_12.f1) == p_12.f3))))
            { 
                uint32_t l_68 = 0x4AA84522L;
                g_28.f0 = (l_69 = (safe_mul_func_int8_t_s_s(((((safe_mul_func_uint8_t_u_u(g_7, p_12.f1)) < (safe_lshift_func_int16_t_s_u((safe_mul_func_int16_t_s_s((l_64 , (safe_rshift_func_uint16_t_u_s(((l_67 = (-5L)) <= 1L), g_37.f1))), p_12.f3)), 2))) > l_64.f0) && l_68), 253UL)));
                p_12.f0 = ((l_70 , (((l_70.f0 , ((((((2L || (g_28.f0 < p_13)) || 0x41L) > g_28.f1) >= g_37.f1) && p_12.f2) < p_12.f0)) && 18446744073709551607UL) && g_28.f1)) >= 1L);
                if (p_12.f1)
                    continue;
            }
            else
            { 
                uint8_t l_80 = 0UL;
                g_28.f0 &= (p_12.f2 ^ (safe_rshift_func_uint8_t_u_u((safe_add_func_int64_t_s_s((((((g_28.f1 = (((g_76 = l_75[1]) , ((((~(safe_rshift_func_uint8_t_u_u(255UL, (g_76.f0 >= g_28.f2)))) || p_12.f0) <= 0x3CF24B42L) && l_80)) ^ g_37.f0)) <= 0x973AL) > p_12.f3) || p_12.f2) , (-9L)), 0x5D9FCA90243F0B1FLL)), 7)));
                if (p_12.f1)
                    continue;
                l_64 = l_81;
            }
            l_64 = l_64;
        }
    }
    else
    { 
        int32_t l_84[2];
        int32_t l_85 = 6L;
        int i;
        for (i = 0; i < 2; i++)
            l_84[i] = (-1L);
        g_28.f0 = (safe_mod_func_uint64_t_u_u(((l_85 = l_84[0]) && 0xE6F6L), (safe_add_func_uint64_t_u_u(8UL, 0L))));
        return g_37.f0;
    }
    p_12.f0 ^= (safe_mul_func_uint16_t_u_u((g_76.f1 == ((((safe_mod_func_uint32_t_u_u(((g_28.f2 = g_76.f1) , (safe_lshift_func_int16_t_s_u((((1L < (-1L)) && g_28.f0) , l_70.f1), 8))), g_37.f0)) != 0xD3D8L) , l_69) ^ p_12.f3)), 2UL));
    ++g_98[2][1];
    return l_70.f1;
}



static struct S1  func_31(int32_t  p_32, const struct S0  p_33, struct S1  p_34, uint64_t  p_35)
{ 
    const struct S0 l_38 = {1L,0x1A77L,4294967295UL,0xC702B5BDDDD5D57DLL};
    struct S0 l_39[4][3][4] = {{{{0x0CDE216DL,65529UL,4UL,0x560F9103153D5795LL},{-2L,2UL,9UL,0xCE866CA241E22699LL},{0x0CDE216DL,65529UL,4UL,0x560F9103153D5795LL},{1L,0x15F7L,1UL,0xD17F4926A6722525LL}},{{0x0CDE216DL,65529UL,4UL,0x560F9103153D5795LL},{1L,0x15F7L,1UL,0xD17F4926A6722525LL},{0L,0x08A9L,4UL,18446744073709551614UL},{0x7BE229A0L,0x815FL,4294967295UL,0x90EFDF249A233967LL}},{{0xDE384C7DL,0xE75FL,0xAA6ABB25L,0x596DEF04E4CABBE7LL},{1L,0x15F7L,1UL,0xD17F4926A6722525LL},{0xCB933DF4L,0xB588L,4294967292UL,18446744073709551614UL},{1L,0x15F7L,1UL,0xD17F4926A6722525LL}}},{{{0L,0x08A9L,4UL,18446744073709551614UL},{-2L,2UL,9UL,0xCE866CA241E22699LL},{0xCB933DF4L,0xB588L,4294967292UL,18446744073709551614UL},{0x6C9DB454L,9UL,0xD8654EFDL,0xE68AC39FBD058558LL}},{{0xDE384C7DL,0xE75FL,0xAA6ABB25L,0x596DEF04E4CABBE7LL},{0xDFAC86E8L,1UL,0x08DDD7ADL,0x51A6545545654A13LL},{0L,0x08A9L,4UL,18446744073709551614UL},{0x6C9DB454L,9UL,0xD8654EFDL,0xE68AC39FBD058558LL}},{{0x0CDE216DL,65529UL,4UL,0x560F9103153D5795LL},{-2L,2UL,9UL,0xCE866CA241E22699LL},{0x0CDE216DL,65529UL,4UL,0x560F9103153D5795LL},{1L,0x15F7L,1UL,0xD17F4926A6722525LL}}},{{{0x0CDE216DL,65529UL,4UL,0x560F9103153D5795LL},{1L,0x15F7L,1UL,0xD17F4926A6722525LL},{0L,0x08A9L,4UL,18446744073709551614UL},{0x7BE229A0L,0x815FL,4294967295UL,0x90EFDF249A233967LL}},{{0xDE384C7DL,0xE75FL,0xAA6ABB25L,0x596DEF04E4CABBE7LL},{1L,0x15F7L,1UL,0xD17F4926A6722525LL},{0xCB933DF4L,0xB588L,4294967292UL,18446744073709551614UL},{1L,0x15F7L,1UL,0xD17F4926A6722525LL}},{{0L,0x08A9L,4UL,18446744073709551614UL},{-2L,2UL,9UL,0xCE866CA241E22699LL},{0xCB933DF4L,0xB588L,4294967292UL,18446744073709551614UL},{0x6C9DB454L,9UL,0xD8654EFDL,0xE68AC39FBD058558LL}}},{{{0xDE384C7DL,0xE75FL,0xAA6ABB25L,0x596DEF04E4CABBE7LL},{0xDFAC86E8L,1UL,0x08DDD7ADL,0x51A6545545654A13LL},{0L,0x08A9L,4UL,18446744073709551614UL},{0x6C9DB454L,9UL,0xD8654EFDL,0xE68AC39FBD058558LL}},{{0x0CDE216DL,65529UL,4UL,0x560F9103153D5795LL},{-2L,2UL,9UL,0xCE866CA241E22699LL},{0x0CDE216DL,65529UL,4UL,0x560F9103153D5795LL},{1L,0x15F7L,1UL,0xD17F4926A6722525LL}},{{0x0CDE216DL,65529UL,4UL,0x560F9103153D5795LL},{1L,0x15F7L,1UL,0xD17F4926A6722525LL},{0L,0x08A9L,4UL,18446744073709551614UL},{0x7BE229A0L,0x815FL,4294967295UL,0x90EFDF249A233967LL}}}};
    int i, j, k;
    l_39[0][2][3] = l_38;
    g_37 = ((safe_sub_func_int16_t_s_s((+(((p_35 || (safe_sub_func_int16_t_s_s((safe_add_func_uint32_t_u_u((l_39[0][2][3].f0 = ((-9L) ^ (safe_mul_func_int8_t_s_s(0xD4L, ((safe_rshift_func_int8_t_s_u(0x1BL, 5)) < l_38.f1))))), 0x7BED2658L)), 1UL))) && 0x4D63FF5AL) < l_38.f2)), l_38.f3)) , p_34);
    for (g_37.f0 = 0; (g_37.f0 <= 2); g_37.f0 += 1)
    { 
        return p_34;
    }
    return g_37;
}





int test_main(void)
{
    int i, j;
    int print_hash_value = 0;

    platform_main_begin();
    crc32_gentab();
    func_1();
    transparent_crc(g_7, "g_7", print_hash_value);
    transparent_crc(g_28.f0, "g_28.f0", print_hash_value);
    transparent_crc(g_28.f1, "g_28.f1", print_hash_value);
    transparent_crc(g_28.f2, "g_28.f2", print_hash_value);
    transparent_crc(g_28.f3, "g_28.f3", print_hash_value);
    transparent_crc(g_37.f0, "g_37.f0", print_hash_value);
    transparent_crc(g_37.f1, "g_37.f1", print_hash_value);
    transparent_crc(g_76.f0, "g_76.f0", print_hash_value);
    transparent_crc(g_76.f1, "g_76.f1", print_hash_value);
    transparent_crc(g_94, "g_94", print_hash_value);
    transparent_crc(g_95, "g_95", print_hash_value);
    for (i = 0; i < 3; i++)
    {
        for (j = 0; j < 2; j++)
        {
            transparent_crc(g_98[i][j], "g_98[i][j]", print_hash_value);

        }
    }
    transparent_crc(g_113, "g_113", print_hash_value);
    transparent_crc(g_129, "g_129", print_hash_value);
    transparent_crc(g_130, "g_130", print_hash_value);
    transparent_crc(g_133, "g_133", print_hash_value);
    transparent_crc(g_145, "g_145", print_hash_value);
    transparent_crc(g_156, "g_156", print_hash_value);
    transparent_crc(g_159, "g_159", print_hash_value);
    transparent_crc(g_209.f0, "g_209.f0", print_hash_value);
    transparent_crc(g_209.f1, "g_209.f1", print_hash_value);
    transparent_crc(g_209.f2, "g_209.f2", print_hash_value);
    transparent_crc(g_209.f3, "g_209.f3", print_hash_value);
    transparent_crc(g_242, "g_242", print_hash_value);
    return (int)(crc32_context ^ 0xFFFFFFFFUL);
}
