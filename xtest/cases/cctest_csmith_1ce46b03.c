// SPDX-License-Identifier: GPL-3.0
// cctest_csmith_1ce46b03.c --- cctest case csmith_1ce46b03 (csmith seed 484731651)
// Copyright (c) 2026 Jakob Kastelic

/* @expect 0x8d1ed6e7 */
/* @exp_ticks 0xd2b */
/* @sim_err 2605 */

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

// Options:   -s 484731651 -o /tmp/csmith_gen_i1jh130s/csmith.c --concise --no-pointers --no-volatiles --no-volatile-pointers --no-bitfields --max-funcs 4 --max-block-size 3 --max-block-depth 3 --max-expr-complexity 5 --max-array-dim 3 --max-array-len-per-dim 5 --max-struct-fields 6 --max-union-fields 4

static long __undefined;


struct S0 {
   const int32_t  f0;
   uint32_t  f1;
   uint32_t  f2;
};

union U1 {
   int8_t  f0;
   int32_t  f1;
   struct S0  f2;
   uint32_t  f3;
};


static uint32_t g_13 = 7UL;
static uint16_t g_28 = 1UL;
static uint16_t g_66 = 0x138AL;
static uint32_t g_69 = 4294967295UL;
static int8_t g_78[3] = {0xAAL,0xAAL,0xAAL};
static int64_t g_99 = 0xB51B9DC45D42F5F2LL;
static uint64_t g_101 = 18446744073709551615UL;
static uint16_t g_116 = 0x935BL;
static uint32_t g_126 = 0UL;
static uint16_t g_144 = 0xD857L;
static uint32_t g_150 = 1UL;
static int16_t g_169 = 0x65AAL;
static int16_t g_187 = 0xA57AL;
static int8_t g_203 = (-1L);
static uint16_t g_206 = 0xDAE2L;
static uint64_t g_207 = 18446744073709551608UL;
static struct S0 g_211 = {0x7805F1B0L,4294967287UL,0x8A1B9CCFL};
static int32_t g_228 = (-2L);
static int32_t g_250 = 0x2D2F218EL;
static int16_t g_251 = (-1L);
static uint8_t g_260 = 0x3DL;
static uint64_t g_294 = 0x505418C01C7BA673LL;
static int32_t g_355[4][3] = {{0x1DA1CF02L,0x1DA1CF02L,0x1DA1CF02L},{0x7F6F1940L,0x7F6F1940L,0x7F6F1940L},{0x1DA1CF02L,0x1DA1CF02L,0x1DA1CF02L},{0x7F6F1940L,0x7F6F1940L,0x7F6F1940L}};



static uint8_t  func_1(void);
static int32_t  func_2(struct S0  p_3, const uint32_t  p_4, int32_t  p_5, int16_t  p_6, int32_t  p_7);
static struct S0  func_8(uint64_t  p_9, int32_t  p_10, uint32_t  p_11, struct S0  p_12);
static uint32_t  func_17(int16_t  p_18, struct S0  p_19, int16_t  p_20, uint64_t  p_21);




static uint8_t  func_1(void)
{ 
    int32_t l_16[4] = {0xF09A2B44L,0xF09A2B44L,0xF09A2B44L,0xF09A2B44L};
    struct S0 l_26 = {-5L,0UL,0x8AF066B7L};
    uint32_t l_27 = 0x9CA3EAA3L;
    int i;
    g_355[1][1] = func_2(func_8(g_13, (safe_mul_func_int16_t_s_s(l_16[1], g_13)), func_17((((safe_sub_func_uint8_t_u_u((safe_div_func_uint32_t_u_u((65533UL ^ l_16[1]), l_16[3])), g_13)) || g_13) || g_13), l_26, g_13, l_27), g_211), g_13, l_26.f1, l_26.f2, g_211.f2);
    return g_187;
}



static int32_t  func_2(struct S0  p_3, const uint32_t  p_4, int32_t  p_5, int16_t  p_6, int32_t  p_7)
{ 
    uint64_t l_247[5][2] = {{0x5A9DCD68DE2A5173LL,0x5A9DCD68DE2A5173LL},{0x5A9DCD68DE2A5173LL,0x655E74B05A58BF42LL},{0UL,0xCB83393A02F1619DLL},{0x655E74B05A58BF42LL,0xCB83393A02F1619DLL},{0UL,0x655E74B05A58BF42LL}};
    int32_t l_252[5] = {0x63340201L,0x63340201L,0x63340201L,0x63340201L,0x63340201L};
    int64_t l_286 = (-4L);
    uint32_t l_288[2][4] = {{0UL,0UL,0UL,0UL},{0UL,0UL,0UL,0UL}};
    int16_t l_354[3][1];
    uint32_t l_356 = 0xF6CE2435L;
    int i, j;
    for (i = 0; i < 3; i++)
    {
        for (j = 0; j < 1; j++)
            l_354[i][j] = 0x0F06L;
    }
lbl_261:
    if (((safe_rshift_func_uint8_t_u_u(((((p_3.f0 || (-1L)) > (safe_mod_func_uint8_t_u_u(g_78[2], g_203))) , p_3.f1) ^ 18446744073709551613UL), l_247[0][0])) != 6UL))
    { 
        return p_7;
    }
    else
    { 
        const union U1 l_248 = {-1L};
        int32_t l_249 = 4L;
        l_252[1] = ((0xA167C121L > p_3.f0) , (g_251 = (g_250 &= (l_248 , (((l_249 == 5UL) <= l_248.f0) , l_249)))));
    }
    if (((safe_mul_func_int16_t_s_s(l_252[1], (g_203 < (safe_lshift_func_uint16_t_u_u(g_144, l_247[0][0]))))) , g_211.f2))
    { 
        for (g_101 = 0; (g_101 <= 2); g_101 += 1)
        { 
            for (p_3.f2 = 0; (p_3.f2 <= 2); p_3.f2 += 1)
            { 
                uint8_t l_257 = 0x76L;
                l_257++;
                if (g_260)
                    break;
                if (p_3.f2)
                    goto lbl_261;
            }
        }
    }
    else
    { 
        uint32_t l_285[5][3][1] = {{{0x130A590FL},{0x130A590FL},{18446744073709551615UL}},{{18446744073709551615UL},{18446744073709551615UL},{2UL}},{{2UL},{18446744073709551615UL},{0x130A590FL}},{{18446744073709551615UL},{2UL},{2UL}},{{18446744073709551615UL},{0x130A590FL},{18446744073709551615UL}}};
        int32_t l_287 = 0x28FA6D0FL;
        int32_t l_293[2][5] = {{9L,0L,9L,0L,9L},{6L,6L,6L,6L,6L}};
        int i, j, k;
        if (((safe_mod_func_int64_t_s_s((((safe_mul_func_int16_t_s_s(((((p_3.f0 && (safe_div_func_uint16_t_u_u(((safe_add_func_int8_t_s_s((((safe_mod_func_int64_t_s_s(p_5, (~(l_287 = (safe_mod_func_uint64_t_u_u((safe_sub_func_uint8_t_u_u(0xCEL, (((safe_sub_func_int32_t_s_s((safe_sub_func_uint64_t_u_u(((safe_div_func_uint16_t_u_u(((safe_sub_func_uint32_t_u_u((0x72F9L <= l_285[1][1][0]), p_5)) != l_247[0][0]), 0x3F6BL)) || 4294967287UL), l_286)), 8UL)) <= 65527UL) , 0x8DL))), l_247[3][1])))))) || l_285[2][2][0]) == g_126), 1UL)) | g_260), 65527UL))) >= (-1L)) >= 4294967295UL) <= l_288[1][2]), 9UL)) <= 0UL) > 1UL), l_247[4][1])) & g_69))
        { 
            for (p_3.f1 = 0; (p_3.f1 == 13); p_3.f1 = safe_add_func_uint16_t_u_u(p_3.f1, 5))
            { 
                return p_4;
            }
            for (g_260 = (-25); (g_260 > 54); g_260 = safe_add_func_int64_t_s_s(g_260, 1))
            { 
                g_294++;
                l_293[1][3] = 1L;
                if (p_5)
                    continue;
            }
        }
        else
        { 
            for (g_13 = 13; (g_13 != 51); ++g_13)
            { 
                uint8_t l_299 = 1UL;
                l_299--;
            }
        }
        for (g_144 = 0; (g_144 <= 44); g_144++)
        { 
            int8_t l_319 = (-10L);
            int16_t l_329 = 0xF0A5L;
            if ((p_7 |= (1L & (safe_div_func_uint64_t_u_u((safe_rshift_func_uint16_t_u_u(g_211.f2, 4)), (p_3.f2 , (safe_mul_func_uint8_t_u_u(0x1FL, g_66))))))))
            { 
                union U1 l_323 = {1L};
                int32_t l_324 = 0xC707C22DL;
                l_293[1][3] = ((l_252[1] && (safe_mod_func_uint32_t_u_u((l_319 = ((((safe_unary_minus_func_uint64_t_u(g_28)) & ((safe_add_func_uint32_t_u_u((safe_mod_func_uint32_t_u_u(4294967294UL, (safe_sub_func_uint64_t_u_u(((g_250 ^ 0L) <= g_211.f1), g_187)))), 0x7BD36F7DL)) <= 3UL)) && p_3.f1) | 0xE75D5ED6L)), p_7))) ^ 0x2F117B5EL);
                g_250 = (l_324 = ((((-6L) >= (safe_lshift_func_int8_t_s_s((g_203 ^= (g_78[1] ^= ((!p_5) & (g_99 = 0x2C6D952F8476303DLL)))), 1))) , (l_323.f1 = (l_323 , g_203))) < g_144));
            }
            else
            { 
                uint8_t l_330 = 255UL;
                p_7 = (((65535UL || (safe_sub_func_uint16_t_u_u(((l_252[1] &= (((0xFB4CL <= ((l_287 = (safe_mul_func_uint16_t_u_u((l_329 ^ p_4), l_288[1][2]))) | l_319)) ^ p_3.f0) != l_330)) || g_187), p_4))) && l_319) , l_285[3][2][0]);
            }
            g_250 |= (((((p_3.f2--) , (p_7 &= 0xDA1B3B34L)) , (!p_4)) | (safe_add_func_int8_t_s_s(((g_99 | (safe_mul_func_int16_t_s_s((safe_add_func_uint64_t_u_u((((safe_add_func_int8_t_s_s((((safe_add_func_uint8_t_u_u((~(l_252[4] == p_4)), 1L)) || p_3.f1) > 1UL), 0L)) != (-5L)) > g_69), g_101)), 65528UL))) , g_294), l_319))) , p_5);
        }
        p_7 = (((p_6 |= (~(safe_sub_func_uint64_t_u_u(((safe_div_func_uint16_t_u_u(p_3.f1, (safe_mod_func_int16_t_s_s(l_247[0][0], ((safe_add_func_uint32_t_u_u(l_287, g_116)) || l_247[2][1]))))) | 3UL), l_287)))) && l_354[0][0]) && p_6);
    }
    l_356++;
    return p_6;
}



static struct S0  func_8(uint64_t  p_9, int32_t  p_10, uint32_t  p_11, struct S0  p_12)
{ 
    const uint64_t l_218 = 18446744073709551611UL;
    int16_t l_219[2];
    uint16_t l_220 = 0x1A48L;
    int32_t l_221 = 0x5C13A696L;
    int i;
    for (i = 0; i < 2; i++)
        l_219[i] = (-1L);
    if ((((((safe_add_func_int64_t_s_s((p_12.f0 | 0xA7151E09FDA15D0CLL), ((((safe_add_func_uint16_t_u_u(((safe_sub_func_int32_t_s_s((p_10 <= ((((((0xE8L && 0x41L) | l_218) < 8L) == p_11) != g_203) , l_219[1])), l_219[0])) , l_219[1]), l_220)) < (-3L)) >= g_211.f1) == g_13))) > g_13) >= l_221) ^ g_101) <= l_221))
    { 
        g_228 = (p_10 = (safe_sub_func_int64_t_s_s(g_69, ((safe_div_func_int8_t_s_s(l_219[1], 0x61L)) > (safe_mul_func_uint16_t_u_u(0xD206L, 5L))))));
    }
    else
    { 
        if ((g_99 ^ (safe_mul_func_int16_t_s_s((safe_mul_func_int8_t_s_s((safe_rshift_func_int8_t_s_u((((5L != 0x25L) < ((+(safe_div_func_uint32_t_u_u((safe_rshift_func_int16_t_s_s((-2L), 8)), g_99))) || 3UL)) != p_12.f2), 5)), p_12.f2)), 0x2205L))))
        { 
            uint32_t l_240 = 4UL;
            l_240--;
        }
        else
        { 
            p_10 ^= (65529UL >= (-1L));
        }
    }
    return g_211;
}



static uint32_t  func_17(int16_t  p_18, struct S0  p_19, int16_t  p_20, uint64_t  p_21)
{ 
    uint16_t l_45 = 1UL;
    union U1 l_80 = {0xABL};
    int64_t l_96[4] = {(-1L),(-1L),(-1L),(-1L)};
    int32_t l_115 = 0L;
    int32_t l_137[4][5][1] = {{{0x76801D49L},{0x0C019F83L},{0x76801D49L},{0x0C019F83L},{0x76801D49L}},{{0x0C019F83L},{0x76801D49L},{0x0C019F83L},{0x76801D49L},{0x0C019F83L}},{{0x76801D49L},{0x0C019F83L},{0x76801D49L},{0x0C019F83L},{0x76801D49L}},{{0x0C019F83L},{0x76801D49L},{0x0C019F83L},{0x76801D49L},{0x0C019F83L}}};
    int32_t l_151 = 0x027A91AFL;
    int i, j, k;
    g_28--;
    if ((safe_mul_func_int16_t_s_s((safe_sub_func_int64_t_s_s((0UL == (((safe_lshift_func_int8_t_s_u((-1L), 2)) == (safe_rshift_func_uint16_t_u_u(((((safe_sub_func_int64_t_s_s((safe_sub_func_int64_t_s_s((safe_lshift_func_uint8_t_u_u(l_45, 5)), (safe_div_func_uint16_t_u_u((((g_13 & p_19.f1) , 0L) == p_19.f0), p_19.f1)))), p_19.f2)) == 0x3019C36C1D66BD5DLL) | p_18) < g_28), 2))) , p_18)), p_19.f2)), (-6L))))
    { 
        uint32_t l_52[5][3] = {{0x745C5BB0L,0xDBC8B697L,2UL},{0x745C5BB0L,0x745C5BB0L,0xDBC8B697L},{0x89278A49L,0xDBC8B697L,0xDBC8B697L},{0xDBC8B697L,1UL,2UL},{0x89278A49L,1UL,0x89278A49L}};
        uint32_t l_112 = 0x050AECCFL;
        int32_t l_143 = (-1L);
        uint32_t l_168 = 4294967295UL;
        int i, j;
        if (((safe_add_func_uint32_t_u_u(((safe_add_func_uint8_t_u_u(l_52[0][0], ((((l_45 & p_20) & ((((((g_28 <= p_19.f0) , l_45) || g_13) && g_28) | 0UL) <= 7UL)) | g_28) && g_13))) <= g_13), p_19.f0)) , g_28))
        { 
            uint16_t l_70 = 1UL;
            int32_t l_71 = 4L;
            if (g_28)
            { 
                uint32_t l_55 = 0UL;
                l_55 ^= 0L;
            }
            else
            { 
                uint16_t l_77[4];
                int i;
                for (i = 0; i < 4; i++)
                    l_77[i] = 65533UL;
lbl_79:
                l_71 = (safe_mul_func_uint16_t_u_u(0x4E41L, (safe_div_func_int64_t_s_s(((safe_rshift_func_int16_t_s_u(((safe_mod_func_int8_t_s_s(((5UL || (safe_lshift_func_int8_t_s_s((g_66 = 0x8AL), 0))) | ((g_69 = (((safe_mul_func_int8_t_s_s(p_20, l_52[2][2])) <= l_45) ^ l_52[0][1])) == 4L)), g_28)) && p_19.f1), p_19.f1)) | g_13), l_70))));
                g_78[1] = (((g_13 & ((!((safe_add_func_int8_t_s_s(((safe_mul_func_uint8_t_u_u(250UL, p_21)) , g_28), l_77[2])) | g_13)) || 255UL)) || p_20) != g_28);
                if (p_19.f1)
                    goto lbl_79;
            }
            l_71 = 1L;
            l_80.f1 = ((((((l_80 , g_69) || l_45) & (g_66 < p_20)) > g_78[1]) >= l_71) <= g_66);
        }
        else
        { 
            int32_t l_81 = 4L;
            uint32_t l_86 = 0xA6A3F29AL;
            int32_t l_97 = 0x126ED304L;
            int32_t l_98 = (-3L);
            uint32_t l_100 = 4294967294UL;
            uint32_t l_113 = 0xA068EADFL;
            if ((l_80.f1 = (g_28 , (((((((l_81 >= (safe_div_func_int64_t_s_s((p_19.f2 <= (((l_52[1][0] <= 0x2D1A88BB409C3C7DLL) > 0xAB94E7F8L) , p_21)), l_80.f0))) <= 0x24L) && (-10L)) < 0xC1609A65E11ED7A4LL) >= 7UL) < l_81) || 1L))))
            { 
                uint32_t l_89 = 9UL;
                l_80.f1 = ((safe_add_func_uint16_t_u_u((l_86 = (l_45 >= l_81)), (safe_mul_func_uint16_t_u_u(l_81, (p_20 >= 18446744073709551607UL))))) || l_89);
                g_101 = (l_80.f1 = (p_19.f1 || (safe_mod_func_uint16_t_u_u(l_80.f0, (safe_lshift_func_uint16_t_u_s((((((((safe_lshift_func_uint16_t_u_u(1UL, 3)) != (g_99 |= (g_78[1] = (l_98 = ((((l_97 ^= (g_28 & l_96[1])) , p_19.f0) , g_28) == l_89))))) || p_20) & l_96[3]) && p_20) , p_20) , l_100), 5))))));
            }
            else
            { 
                int8_t l_114[2];
                int i;
                for (i = 0; i < 2; i++)
                    l_114[i] = 0x0FL;
                l_115 = (safe_div_func_int64_t_s_s((l_114[1] = (safe_rshift_func_int8_t_s_u(((safe_div_func_int8_t_s_s((0x5C4EC065BCAC1807LL == (((((((safe_rshift_func_uint8_t_u_u((safe_lshift_func_uint8_t_u_s(p_20, 5)), 2)) | ((l_80.f1 &= l_112) , p_19.f0)) < 0x88CAL) > (-10L)) , g_69) && p_19.f0) , l_113)), 1L)) && p_20), p_19.f1))), 1UL));
                g_116 = l_80.f3;
                l_80.f1 &= (safe_sub_func_uint32_t_u_u((~(g_78[1] | (safe_sub_func_int8_t_s_s(p_19.f1, (g_69 == (safe_div_func_uint8_t_u_u((((safe_mul_func_uint16_t_u_u(g_28, g_78[2])) == 0x3E338FB5L) , g_13), g_101))))))), g_101));
            }
            for (l_80.f2.f1 = 0; (l_80.f2.f1 <= 2); l_80.f2.f1 += 1)
            { 
                uint16_t l_138 = 0xFF7FL;
                g_126 |= g_13;
                if (p_20)
                    break;
                l_138 = (l_112 , (safe_mul_func_int16_t_s_s((safe_mul_func_int16_t_s_s((safe_mod_func_int8_t_s_s(l_81, (safe_add_func_uint64_t_u_u(g_78[1], (safe_add_func_uint32_t_u_u(((l_137[3][2][0] |= l_115) < (-6L)), l_100)))))), 0xFE3EL)), 65529UL)));
            }
        }
        for (p_20 = 0; (p_20 < 5); ++p_20)
        { 
            int32_t l_149 = 0xB5F30761L;
            g_150 ^= (((safe_mod_func_uint8_t_u_u((--g_144), (l_149 = (safe_sub_func_uint8_t_u_u((p_19.f2 && (l_143 = p_21)), (p_20 && p_19.f2)))))) >= l_96[2]) || 0xC3L);
            l_151 = g_78[1];
        }
        g_169 = (((safe_div_func_uint16_t_u_u(((p_19.f1 ^ ((((g_150 , (safe_mul_func_uint8_t_u_u((((safe_div_func_uint64_t_u_u((((safe_rshift_func_uint16_t_u_s(((safe_add_func_int64_t_s_s((((safe_rshift_func_int8_t_s_u((safe_div_func_uint16_t_u_u((g_144 | (((safe_mod_func_int32_t_s_s(((g_150 & p_19.f2) <= g_28), l_96[3])) != g_101) , p_19.f0)), (-9L))), 6)) || l_168) , g_13), 0xA516E1AE6350AEA4LL)) , p_19.f1), p_19.f2)) >= 3L) , g_144), p_19.f1)) , g_28) | p_19.f1), p_21))) , p_20) >= l_96[1]) <= l_143)) != g_116), l_45)) ^ l_168) & 1L);
    }
    else
    { 
        uint16_t l_172 = 5UL;
        for (l_80.f2.f2 = 0; (l_80.f2.f2 <= 3); l_80.f2.f2 += 1)
        { 
            uint32_t l_186 = 0xE57EE259L;
            int64_t l_188 = 0x591B3487792124FALL;
            union U1 l_208 = {-1L};
            int32_t l_209[5][5] = {{0xDBA4FD99L,0xDBA4FD99L,(-1L),0xDBA4FD99L,0xDBA4FD99L},{0x76C0FFB3L,0xDBA4FD99L,0x76C0FFB3L,0x76C0FFB3L,0xDBA4FD99L},{0xDBA4FD99L,0x76C0FFB3L,0x76C0FFB3L,0xDBA4FD99L,0x76C0FFB3L},{0xDBA4FD99L,0xDBA4FD99L,(-1L),0xDBA4FD99L,0xDBA4FD99L},{0x76C0FFB3L,0xDBA4FD99L,0x76C0FFB3L,0x76C0FFB3L,0xDBA4FD99L}};
            int i, j;
            for (p_21 = 0; (p_21 <= 3); p_21 += 1)
            { 
                union U1 l_181 = {-1L};
                g_187 = ((safe_add_func_uint64_t_u_u(1UL, l_172)) != (safe_lshift_func_int16_t_s_s((safe_mul_func_int8_t_s_s(((safe_div_func_uint32_t_u_u((safe_add_func_int64_t_s_s((l_181 , (safe_mul_func_uint16_t_u_u((((safe_add_func_uint64_t_u_u(p_19.f2, l_172)) >= p_19.f2) & g_150), l_186))), l_186)), g_150)) == g_101), l_115)), g_169)));
                l_188 = p_19.f0;
            }
            if (p_19.f2)
                break;
            for (p_19.f2 = 0; (p_19.f2 <= 3); p_19.f2 += 1)
            { 
                int8_t l_202 = 0x4EL;
                g_203 = (safe_add_func_int32_t_s_s((safe_sub_func_int64_t_s_s(g_116, (safe_lshift_func_int8_t_s_u((safe_mul_func_uint8_t_u_u(((safe_mod_func_int64_t_s_s((!(0xDD60L & (((safe_lshift_func_uint16_t_u_s(1UL, 1)) || l_80.f0) <= g_78[0]))), l_202)) && g_101), 0x34L)), 4)))), 0UL));
                g_206 = (safe_mul_func_int16_t_s_s(g_187, 0L));
            }
            for (p_21 = 0; (p_21 <= 2); p_21 += 1)
            { 
                uint64_t l_210[4][4] = {{1UL,1UL,1UL,1UL},{1UL,1UL,1UL,1UL},{1UL,1UL,1UL,1UL},{1UL,1UL,1UL,1UL}};
                int i, j;
                g_207 = p_19.f1;
                l_209[1][1] ^= (((7L && (l_137[1][3][0] = (p_18 , (((l_208 , l_172) , 1L) | 0L)))) | l_172) ^ 0xB83128F9L);
                l_210[3][3] ^= p_19.f0;
            }
        }
    }
    return l_80.f0;
}





int test_main(void)
{
    int i, j;
    int print_hash_value = 0;

    platform_main_begin();
    crc32_gentab();
    func_1();
    transparent_crc(g_13, "g_13", print_hash_value);
    transparent_crc(g_28, "g_28", print_hash_value);
    transparent_crc(g_66, "g_66", print_hash_value);
    transparent_crc(g_69, "g_69", print_hash_value);
    for (i = 0; i < 3; i++)
    {
        transparent_crc(g_78[i], "g_78[i]", print_hash_value);

    }
    transparent_crc(g_99, "g_99", print_hash_value);
    transparent_crc(g_101, "g_101", print_hash_value);
    transparent_crc(g_116, "g_116", print_hash_value);
    transparent_crc(g_126, "g_126", print_hash_value);
    transparent_crc(g_144, "g_144", print_hash_value);
    transparent_crc(g_150, "g_150", print_hash_value);
    transparent_crc(g_169, "g_169", print_hash_value);
    transparent_crc(g_187, "g_187", print_hash_value);
    transparent_crc(g_203, "g_203", print_hash_value);
    transparent_crc(g_206, "g_206", print_hash_value);
    transparent_crc(g_207, "g_207", print_hash_value);
    transparent_crc(g_211.f0, "g_211.f0", print_hash_value);
    transparent_crc(g_211.f1, "g_211.f1", print_hash_value);
    transparent_crc(g_211.f2, "g_211.f2", print_hash_value);
    transparent_crc(g_228, "g_228", print_hash_value);
    transparent_crc(g_250, "g_250", print_hash_value);
    transparent_crc(g_251, "g_251", print_hash_value);
    transparent_crc(g_260, "g_260", print_hash_value);
    transparent_crc(g_294, "g_294", print_hash_value);
    for (i = 0; i < 4; i++)
    {
        for (j = 0; j < 3; j++)
        {
            transparent_crc(g_355[i][j], "g_355[i][j]", print_hash_value);

        }
    }
    return (int)(crc32_context ^ 0xFFFFFFFFUL);
}
