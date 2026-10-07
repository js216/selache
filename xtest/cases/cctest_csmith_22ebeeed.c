// SPDX-License-Identifier: GPL-3.0
// cctest_csmith_22ebeeed.c --- cctest case csmith_22ebeeed (csmith seed 585887469)
// Copyright (c) 2026 Jakob Kastelic

/* @expect 0x591997f4 */
/* @exp_ticks 0x2837 */
/* @sim_err 5205 */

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

// Options:   -s 585887469 -o /tmp/csmith_gen_c14kxnrs/csmith.c --concise --no-volatiles --no-volatile-pointers --no-bitfields --max-funcs 8 --max-block-size 5 --max-block-depth 4 --max-expr-complexity 8 --max-array-dim 3 --max-array-len-per-dim 7 --max-struct-fields 8 --max-union-fields 5

static long __undefined;


#pragma pack(push)
#pragma pack(1)
struct S0 {
   uint8_t  f0;
   int64_t  f1;
   uint32_t  f2;
   int64_t  f3;
};
#pragma pack(pop)

#pragma pack(push)
#pragma pack(1)
struct S1 {
   const uint16_t  f0;
};
#pragma pack(pop)

struct S2 {
   int32_t  f0;
   struct S1  f1;
   const struct S0  f2;
};


static int32_t g_2[5][1] = {{(-7L)},{0x77DD6887L},{(-7L)},{0x77DD6887L},{(-7L)}};
static int32_t g_5 = 0x4210E164L;
static int32_t g_8 = (-6L);
static int32_t g_12[6] = {0xFB6F65E7L,0L,0L,0xFB6F65E7L,0L,0L};
static const struct S2 g_34 = {-4L,{65535UL},{0x50L,2L,0x2C9EA21FL,0xF6D65DBDCDB7A897LL}};
static int32_t g_58 = (-1L);
static struct S0 g_60 = {0xF4L,0x0596E72D3BEAFE2ALL,0x0ADFBA6FL,0x617BB4FD8ED9CDEFLL};
static int32_t g_66[7] = {0xD6E25B9EL,0xD6E25B9EL,0xD6E25B9EL,0xD6E25B9EL,0xD6E25B9EL,0xD6E25B9EL,0xD6E25B9EL};
static int64_t g_77 = (-5L);
static const int64_t g_101 = (-1L);
static const int64_t *g_100 = &g_101;
static const int64_t g_103 = 0x3B3E5AADBCCDF926LL;
static uint32_t g_127[6][6][7] = {{{18446744073709551611UL,18446744073709551614UL,0x77F500FDL,0xF05BDE44L,1UL,0xF0A0F738L,0xFCCBCFC5L},{18446744073709551614UL,0UL,18446744073709551614UL,18446744073709551609UL,0xD733D806L,18446744073709551612UL,18446744073709551609UL},{18446744073709551615UL,0xF05BDE44L,18446744073709551611UL,0xD733D806L,6UL,0x3996D64EL,18446744073709551609UL},{18446744073709551615UL,1UL,0xF0A0F738L,0UL,18446744073709551609UL,18446744073709551611UL,0xFCCBCFC5L},{0x71017166L,0xFCCBCFC5L,0xB72C1407L,0x77F500FDL,0x77F500FDL,0xB72C1407L,0xFCCBCFC5L},{9UL,5UL,18446744073709551609UL,0x71017166L,0x4C4BAC23L,0x9FE13895L,0xE8018D86L}},{{0x3462E2FCL,0xB2A51B15L,5UL,0x705B1A20L,0xF0A0F738L,0x78202B69L,18446744073709551609UL},{18446744073709551615UL,0x7DC4BDB8L,0xD733D806L,0x71017166L,0x7DC4BDB8L,1UL,0x3996D64EL},{0xC11E2AE1L,18446744073709551609UL,18446744073709551612UL,0x77F500FDL,0x9FE13895L,18446744073709551615UL,0x7DC4BDB8L},{18446744073709551615UL,0xF0A0F738L,5UL,18446744073709551614UL,1UL,0UL,0xC76B673DL},{18446744073709551611UL,0x82C06C68L,1UL,18446744073709551611UL,0xB2A51B15L,18446744073709551615UL,0xF05BDE44L},{18446744073709551611UL,0UL,18446744073709551615UL,0xF0A0F738L,0x2621DCD0L,0x705B1A20L,0x71017166L}},{{18446744073709551615UL,0xB2A51B15L,0x78202B69L,0x3462E2FCL,0xC11E2AE1L,0x3462E2FCL,0x78202B69L},{0xC11E2AE1L,0xC11E2AE1L,0x08793E18L,0x37587FDEL,18446744073709551615UL,0UL,1UL},{18446744073709551615UL,18446744073709551615UL,0xC76B673DL,0x82C06C68L,18446744073709551615UL,0x705B1A20L,0x7DC4BDB8L},{0x3462E2FCL,0x77F500FDL,0x705B1A20L,0xC76B673DL,18446744073709551615UL,0x4C4BAC23L,0x3462E2FCL},{9UL,0x3996D64EL,18446744073709551615UL,1UL,0xC11E2AE1L,18446744073709551609UL,0x82C06C68L},{0x71017166L,18446744073709551615UL,0UL,0x82C06C68L,0x2621DCD0L,18446744073709551615UL,0xE8018D86L}},{{0UL,0x37587FDEL,0x9FE13895L,0xF8D5673CL,0xB2A51B15L,18446744073709551614UL,18446744073709551615UL},{0xFCCBCFC5L,0x37587FDEL,0xC02C40A7L,0x3996D64EL,1UL,18446744073709551615UL,9UL},{0x37587FDEL,18446744073709551615UL,0xC76B673DL,0xF0A0F738L,0x9FE13895L,0x9FE13895L,0xF0A0F738L},{18446744073709551615UL,0x3996D64EL,18446744073709551615UL,0x9FE13895L,0x7DC4BDB8L,18446744073709551615UL,0UL},{0xB2A51B15L,0x77F500FDL,18446744073709551615UL,18446744073709551615UL,0xF0A0F738L,0x08793E18L,9UL},{0x71017166L,18446744073709551615UL,18446744073709551615UL,0x77F500FDL,0x4C4BAC23L,18446744073709551615UL,0xFCCBCFC5L}},{{0x2621DCD0L,0xC11E2AE1L,18446744073709551609UL,18446744073709551612UL,0x77F500FDL,0x9FE13895L,18446744073709551615UL},{0x3996D64EL,0xB2A51B15L,0x1093DF31L,18446744073709551615UL,0xF0A0F738L,18446744073709551615UL,0x82C06C68L},{18446744073709551615UL,0UL,18446744073709551612UL,0x71017166L,0UL,18446744073709551614UL,0x3996D64EL},{5UL,0x82C06C68L,18446744073709551612UL,0x4C4BAC23L,18446744073709551611UL,18446744073709551615UL,0UL},{0xE8018D86L,0xF0A0F738L,0x1093DF31L,18446744073709551615UL,1UL,18446744073709551609UL,1UL},{18446744073709551611UL,18446744073709551609UL,18446744073709551609UL,18446744073709551611UL,0UL,0x4C4BAC23L,0xF05BDE44L}},{{0x9FE13895L,0x7DC4BDB8L,18446744073709551615UL,0UL,9UL,0x705B1A20L,18446744073709551612UL},{0xE8018D86L,0xB2A51B15L,0x3996D64EL,18446744073709551615UL,18446744073709551615UL,0UL,0x3462E2FCL},{18446744073709551615UL,3UL,1UL,18446744073709551609UL,18446744073709551614UL,0xB72C1407L,18446744073709551612UL},{18446744073709551608UL,0x2621DCD0L,0xD733D806L,0x1093DF31L,0x7BAFF3CAL,18446744073709551614UL,18446744073709551611UL},{18446744073709551615UL,0x705B1A20L,0xB2A51B15L,18446744073709551612UL,0UL,18446744073709551615UL,18446744073709551615UL},{0x4C4BAC23L,0xB72C1407L,0x08793E18L,18446744073709551612UL,3UL,18446744073709551611UL,5UL}}};
static int32_t *g_147 = &g_8;
static int32_t **g_146[7][3] = {{&g_147,&g_147,&g_147},{&g_147,&g_147,&g_147},{&g_147,&g_147,&g_147},{&g_147,&g_147,&g_147},{&g_147,&g_147,&g_147},{&g_147,&g_147,&g_147},{&g_147,&g_147,&g_147}};
static uint16_t g_172 = 0x6993L;
static int16_t g_181 = 5L;
static int32_t g_206 = 9L;
static int8_t g_228 = 0L;
static int64_t g_235[4] = {2L,2L,2L,2L};
static int32_t * const g_252 = &g_58;
static int32_t * const *g_251 = &g_252;
static uint64_t g_262 = 0xF5AD84E073102F56LL;
static int8_t g_286 = 0x92L;
static int16_t *g_297 = (void*)0;
static int32_t g_307 = 0x9206888BL;
static uint8_t g_384 = 255UL;
static struct S0 g_396 = {0xF4L,0xB8C1493CA2A10F93LL,0UL,-1L};
static uint8_t g_401 = 0x68L;
static uint16_t *g_405 = &g_172;
static uint16_t **g_404 = &g_405;
static uint16_t ***g_403[6][2] = {{&g_404,&g_404},{&g_404,&g_404},{&g_404,&g_404},{&g_404,&g_404},{&g_404,&g_404},{&g_404,&g_404}};
static uint16_t ****g_402[3][6][2] = {{{(void*)0,(void*)0},{&g_403[5][1],(void*)0},{(void*)0,(void*)0},{(void*)0,(void*)0},{&g_403[5][1],(void*)0},{(void*)0,(void*)0}},{{(void*)0,(void*)0},{&g_403[5][1],(void*)0},{(void*)0,(void*)0},{(void*)0,(void*)0},{&g_403[5][1],(void*)0},{(void*)0,(void*)0}},{{(void*)0,(void*)0},{&g_403[5][1],(void*)0},{(void*)0,(void*)0},{(void*)0,(void*)0},{&g_403[5][1],(void*)0},{(void*)0,(void*)0}}};
static struct S0 *g_414 = &g_60;
static struct S0 **g_413 = &g_414;
static const int8_t g_465 = (-8L);
static const int8_t *g_464[5] = {&g_465,&g_465,&g_465,&g_465,&g_465};
static int64_t g_483 = 0x9BF756B83C271B63LL;
static int8_t g_514 = (-1L);
static int32_t g_604[1][6][1] = {{{(-1L)},{3L},{(-1L)},{3L},{(-1L)},{3L}}};
static int32_t g_609 = 0L;
static const int32_t *g_623 = &g_34.f0;
static const int32_t **g_622[6][2] = {{&g_623,&g_623},{&g_623,&g_623},{&g_623,&g_623},{&g_623,&g_623},{&g_623,&g_623},{&g_623,&g_623}};
static struct S1 g_625 = {65535UL};
static struct S1 *g_624[3][7] = {{&g_625,&g_625,&g_625,&g_625,(void*)0,&g_625,&g_625},{&g_625,&g_625,&g_625,&g_625,(void*)0,&g_625,&g_625},{&g_625,&g_625,&g_625,&g_625,(void*)0,&g_625,&g_625}};
static int32_t ****g_649 = (void*)0;
static int32_t ***g_718[4][1][3] = {{{&g_146[6][1],&g_146[6][1],&g_146[6][1]}},{{&g_146[6][1],(void*)0,&g_146[4][2]}},{{&g_146[6][1],(void*)0,&g_146[6][1]}},{{&g_146[6][1],&g_146[6][1],&g_146[4][2]}}};
static int64_t *g_777 = (void*)0;
static int64_t **g_776 = &g_777;
static int64_t ***g_775[4][5][3] = {{{(void*)0,&g_776,&g_776},{&g_776,&g_776,&g_776},{&g_776,&g_776,&g_776},{&g_776,&g_776,(void*)0},{&g_776,&g_776,&g_776}},{{(void*)0,&g_776,&g_776},{&g_776,&g_776,&g_776},{&g_776,&g_776,&g_776},{&g_776,&g_776,(void*)0},{&g_776,&g_776,&g_776}},{{&g_776,&g_776,&g_776},{&g_776,&g_776,&g_776},{&g_776,&g_776,&g_776},{&g_776,&g_776,&g_776},{&g_776,(void*)0,&g_776}},{{&g_776,&g_776,&g_776},{&g_776,(void*)0,&g_776},{&g_776,&g_776,&g_776},{&g_776,&g_776,&g_776},{&g_776,&g_776,&g_776}}};
static int64_t ***g_782 = &g_776;
static uint8_t g_793 = 1UL;
static int16_t g_816 = 0xD327L;
static int32_t *g_825 = &g_609;
static int32_t **g_824[3] = {&g_825,&g_825,&g_825};
static int32_t *** const g_823 = &g_824[2];
static int32_t *** const *g_822 = &g_823;
static int32_t *** const **g_821 = &g_822;
static struct S0 ***g_863 = &g_413;
static struct S0 ****g_862 = &g_863;
static const int32_t *g_908 = &g_609;
static const int32_t **g_907[5] = {&g_908,&g_908,&g_908,&g_908,&g_908};
static const int32_t ** const *g_906 = &g_907[1];
static const int32_t ** const **g_905 = &g_906;
static int32_t g_936 = 0L;
static uint32_t g_995 = 0xA495E560L;
static int32_t ** const *g_1052 = (void*)0;
static int32_t ** const **g_1051 = &g_1052;
static int64_t g_1213[4] = {1L,1L,1L,1L};
static struct S2 *g_1256 = (void*)0;
static struct S2 **g_1255 = &g_1256;
static uint16_t g_1411 = 0x2947L;
static int32_t g_1448 = 0x45136738L;
static struct S1 ** const g_1675 = &g_624[1][6];
static struct S1 ** const *g_1674 = &g_1675;
static uint64_t g_1863 = 3UL;
static uint16_t *****g_1958 = &g_402[2][3][0];
static int64_t ****g_1975 = &g_782;
static int64_t *****g_1974 = &g_1975;
static int64_t g_2033 = 7L;
static int8_t g_2045 = 4L;
static int32_t g_2143 = 0xEB92BCF9L;
static int8_t ***g_2157 = (void*)0;
static struct S1 **g_2247 = (void*)0;
static struct S1 ***g_2246 = &g_2247;
static struct S1 ****g_2245[6][3][3] = {{{&g_2246,(void*)0,(void*)0},{&g_2246,(void*)0,&g_2246},{&g_2246,&g_2246,&g_2246}},{{&g_2246,(void*)0,&g_2246},{&g_2246,&g_2246,&g_2246},{&g_2246,(void*)0,&g_2246}},{{&g_2246,&g_2246,&g_2246},{&g_2246,(void*)0,&g_2246},{(void*)0,&g_2246,(void*)0}},{{(void*)0,(void*)0,(void*)0},{&g_2246,&g_2246,&g_2246},{&g_2246,(void*)0,&g_2246}},{{(void*)0,(void*)0,&g_2246},{&g_2246,&g_2246,&g_2246},{&g_2246,&g_2246,&g_2246}},{{(void*)0,&g_2246,&g_2246},{(void*)0,&g_2246,&g_2246},{&g_2246,(void*)0,(void*)0}}};
static uint8_t g_2293 = 0xE4L;
static int32_t g_2314 = 0x1F3662B9L;
static int32_t g_2369 = 0x015D54E4L;
static int32_t g_2370 = 0x77BC8563L;
static uint32_t g_2371 = 4294967289UL;
static int64_t g_2416 = 0xB548E82E798B147FLL;
static int32_t g_2422 = 0xC334EC0DL;
static uint32_t *g_2473[3][7] = {{&g_127[2][2][4],(void*)0,&g_127[2][2][4],(void*)0,&g_127[2][2][4],(void*)0,&g_127[2][2][4]},{&g_995,&g_127[3][0][0],&g_127[3][0][0],&g_995,&g_995,&g_127[3][0][0],&g_127[3][0][0]},{&g_127[5][5][5],(void*)0,&g_127[5][5][5],(void*)0,&g_127[5][5][5],(void*)0,&g_127[5][5][5]}};
static int32_t g_2489 = 0xFC53AB49L;
static int16_t g_2543[7] = {0xC79FL,0xC79FL,0xC79FL,0xC79FL,0xC79FL,0xC79FL,0xC79FL};
static uint64_t g_2552 = 18446744073709551608UL;



static int32_t  func_1(void);
static uint16_t  func_28(int32_t * p_29, uint32_t  p_30, uint16_t  p_31, struct S1  p_32, const int32_t * p_33);
static const struct S1  func_35(struct S0  p_36, int32_t  p_37, int32_t * p_38, int32_t * p_39, int32_t * p_40);
static struct S0 * func_46(struct S0 * p_47, struct S1  p_48, int32_t * p_49, int32_t * const  p_50);
static struct S0 * func_51(uint8_t  p_52, int32_t * const  p_53, struct S0 * p_54, int64_t  p_55, int64_t  p_56);
static uint32_t  func_67(struct S1  p_68);
static struct S0  func_78(struct S1  p_79, struct S1  p_80, struct S0 * p_81, struct S0 * p_82);
static struct S1  func_83(struct S0 * p_84, struct S0  p_85);




static int32_t  func_1(void)
{ 
    uint16_t l_13 = 0UL;
    int8_t l_16 = 1L;
    int32_t l_17[3][1][4] = {{{0x56123D4AL,0x56123D4AL,9L,0x56123D4AL}},{{0x56123D4AL,0L,0L,0x56123D4AL}},{{0L,0x56123D4AL,0L,0L}}};
    int32_t l_19 = 0L;
    uint32_t l_23 = 18446744073709551607UL;
    struct S0 l_41 = {0x08L,0xFFB38BA7019510DDLL,0x4F35DDB7L,-1L};
    int16_t l_2149 = 3L;
    int32_t l_2152 = 0xC5E4B87DL;
    int64_t l_2165 = 0xED8C5958A52B35A7LL;
    struct S1 l_2169[4] = {{1UL},{1UL},{1UL},{1UL}};
    uint8_t l_2171 = 1UL;
    struct S0 l_2236 = {0xB8L,0xA40DE4944E8537E3LL,4294967288UL,0xBB8FBD7B7186833ALL};
    uint32_t l_2237 = 0x86E27B87L;
    struct S2 l_2306 = {0x9E4527EBL,{65526UL},{0x2CL,8L,0xEB3E4F20L,-2L}};
    struct S1 ***l_2333 = &g_2247;
    struct S0 *l_2347 = &g_396;
    uint32_t l_2351[2][1][4] = {{{0UL,0UL,0UL,0UL}},{{0UL,0UL,0UL,0UL}}};
    int32_t *l_2392 = &g_66[6];
    int16_t l_2490 = 0xB8CFL;
    uint8_t l_2497 = 0UL;
    uint16_t l_2530[3][1][4] = {{{65535UL,0x17C4L,0x17C4L,65535UL}},{{0x0625L,0x17C4L,0xF959L,0x17C4L}},{{0x17C4L,65528UL,0xF959L,0xF959L}}};
    int16_t l_2583 = 0x975AL;
    uint8_t l_2594 = 0xC4L;
    int32_t l_2630 = 0x418E1406L;
    int i, j, k;
    for (g_2[3][0] = 0; (g_2[3][0] > 16); ++g_2[3][0])
    { 
        int8_t l_18 = 0xAFL;
        int32_t l_20 = 0x6983C17AL;
        int32_t l_22[4][3];
        int8_t l_1768 = 0xA7L;
        struct S1 l_1769 = {9UL};
        uint16_t l_2134 = 0x9E0DL;
        uint8_t l_2139 = 0UL;
        int64_t l_2140 = 7L;
        int32_t l_2166[5];
        struct S0 *l_2167[2];
        int16_t l_2172 = (-1L);
        int32_t *l_2195 = &g_8;
        uint32_t l_2278 = 18446744073709551615UL;
        int32_t **l_2297 = (void*)0;
        int32_t **l_2298 = (void*)0;
        int32_t **l_2299 = &l_2195;
        int32_t l_2423 = 0x44EF47D1L;
        uint8_t l_2424 = 0UL;
        int64_t **l_2428 = &g_777;
        int32_t l_2445 = 2L;
        uint8_t l_2446[6] = {0UL,0UL,0UL,0UL,0UL,0UL};
        uint32_t l_2455 = 2UL;
        int64_t l_2487[7] = {0xFB285C861F465B90LL,0xFB285C861F465B90LL,0xFB285C861F465B90LL,0xFB285C861F465B90LL,0xFB285C861F465B90LL,0xFB285C861F465B90LL,0xFB285C861F465B90LL};
        int32_t ****l_2512[5][7] = {{(void*)0,(void*)0,(void*)0,(void*)0,(void*)0,(void*)0,(void*)0},{(void*)0,&g_718[3][0][2],(void*)0,&g_718[3][0][2],(void*)0,&g_718[3][0][2],(void*)0},{(void*)0,(void*)0,(void*)0,(void*)0,(void*)0,(void*)0,(void*)0},{(void*)0,&g_718[3][0][2],(void*)0,&g_718[3][0][2],(void*)0,&g_718[3][0][2],(void*)0},{(void*)0,(void*)0,(void*)0,(void*)0,(void*)0,(void*)0,(void*)0}};
        uint64_t l_2535 = 1UL;
        int16_t l_2542 = 0x30CAL;
        uint32_t l_2629 = 0xEC44A1A5L;
        int i, j;
        for (i = 0; i < 4; i++)
        {
            for (j = 0; j < 3; j++)
                l_22[i][j] = 0xCBDE6B78L;
        }
        for (i = 0; i < 5; i++)
            l_2166[i] = 0xC8BBD86BL;
        for (i = 0; i < 2; i++)
            l_2167[i] = &g_60;
        for (g_5 = 0; (g_5 != (-4)); --g_5)
        { 
            int64_t l_44 = 0x52136032EE702D15LL;
            int32_t l_2132 = 5L;
            int32_t l_2135 = 1L;
            int32_t l_2136[6] = {0xFB237102L,0xFB237102L,0xFB237102L,0xFB237102L,0xFB237102L,0xFB237102L};
            uint16_t l_2141 = 1UL;
            struct S0 *l_2160 = &l_41;
            struct S1 **l_2244 = &g_624[0][6];
            struct S1 ***l_2243 = &l_2244;
            struct S1 ****l_2242 = &l_2243;
            int i;
            for (g_8 = 0; (g_8 <= 20); g_8 = safe_add_func_int16_t_s_s(g_8, 1))
            { 
                int32_t *l_11[1][1];
                int64_t l_21 = 0L;
                int32_t *l_45 = &l_19;
                int8_t ***l_2159 = (void*)0;
                int i, j;
                for (i = 0; i < 1; i++)
                {
                    for (j = 0; j < 1; j++)
                        l_11[i][j] = &g_12[3];
                }
                l_13++;
                l_23++;
            }
            (*g_414) = l_41;
            if ((l_2172 , (-8L)))
            { 
                const int8_t l_2175 = (-1L);
                uint32_t *l_2192[6];
                int32_t l_2193 = 0x65CD637AL;
                int8_t *l_2194 = &l_16;
                uint32_t l_2198 = 18446744073709551611UL;
                uint8_t l_2227 = 0UL;
                int32_t *l_2238 = &l_2135;
                int32_t **l_2239 = &l_2238;
                int i;
                for (i = 0; i < 6; i++)
                    l_2192[i] = &l_41.f2;
                if ((l_2135 ^= (safe_sub_func_uint8_t_u_u(l_2175, ((*l_2194) = (9UL > ((safe_mul_func_uint16_t_u_u((safe_mod_func_int8_t_s_s(((safe_add_func_int32_t_s_s((((safe_rshift_func_int8_t_s_s(((safe_rshift_func_uint8_t_u_s(0x73L, 7)) ^ (l_2193 |= (safe_add_func_int16_t_s_s(((l_2152 |= ((safe_add_func_uint8_t_u_u(g_2033, (0UL & l_2175))) & ((l_17[1][0][0] = (((safe_rshift_func_uint16_t_u_s(((-1L) >= g_2033), 9)) > 7L) || 0x5099852C722CBC8ALL)) < g_228))) | l_2132), 0x9100L)))), l_2175)) < 249UL) , 0xDA5BF75FL), 0x00A88328L)) < l_2136[0]), g_396.f0)), 0xFDABL)) ^ l_23)))))))
                { 
                    l_2195 = &l_2193;
                    return (*g_908);
                }
                else
                { 
                    int32_t l_2207 = 0x80A07FC5L;
                    uint64_t *l_2208 = (void*)0;
                    uint64_t *l_2209 = &g_1863;
                    int16_t l_2212[2][5] = {{0x5AA4L,6L,0x5AA4L,1L,1L},{0x5AA4L,6L,0x5AA4L,1L,1L}};
                    int32_t *l_2213 = &l_2136[3];
                    int32_t *l_2214 = (void*)0;
                    int32_t *l_2215 = (void*)0;
                    int32_t *l_2216 = &l_20;
                    int32_t **l_2217 = &g_147;
                    int32_t *l_2218 = (void*)0;
                    int32_t *l_2219 = &l_2136[1];
                    int32_t *l_2220 = &l_2136[3];
                    int32_t *l_2221 = &g_206;
                    int32_t *l_2222 = &g_12[3];
                    int32_t *l_2223 = (void*)0;
                    int32_t *l_2224 = &l_17[1][0][0];
                    int32_t *l_2225 = &l_22[3][2];
                    int32_t *l_2226[5][1][5] = {{{&g_2[1][0],&g_307,&g_2[1][0],&g_2143,&l_22[2][1]}},{{&g_2[3][0],&l_2136[0],&l_22[2][1],&g_12[3],&l_22[2][1]}},{{&l_2132,&g_12[4],&g_12[4],&l_2132,&g_2[1][0]}},{{&l_20,&l_2132,&l_22[2][1],&l_22[2][1],&l_2136[0]}},{{&l_20,&l_22[2][1],&g_2[1][0],&l_22[2][1],&l_20}}};
                    int i, j, k;
                    (*l_2216) = ((*l_2213) ^= (0xBFDDBAFDL | (safe_add_func_uint64_t_u_u(l_2198, (safe_rshift_func_uint16_t_u_u((safe_mod_func_int64_t_s_s((safe_mul_func_uint16_t_u_u(((((*g_147) |= 2L) && l_13) && (~((~l_2207) >= (0x56DDDE7397DB6861LL > (--(*l_2209)))))), l_2212[0][2])), 0x416E9E664B730BE3LL)), 2))))));
                    (*l_2217) = &l_2136[2];
                    l_2227--;
                    (*l_2222) |= 1L;
                }
                (*l_2238) |= ((safe_rshift_func_uint16_t_u_u((((0x7EL <= (safe_lshift_func_uint16_t_u_s(65535UL, (((safe_sub_func_int32_t_s_s(0x982CBEC5L, l_17[1][0][0])) == ((func_35(l_2236, ((*****g_821) = l_19), &l_22[1][1], &l_17[1][0][0], &l_2135) , l_2193) > 2L)) , l_2237)))) || l_2227) != g_5), l_23)) , l_2175);
                (*l_2239) = &l_20;
                return l_19;
            }
            else
            { 
                struct S1 ***l_2241 = (void*)0;
                struct S1 ****l_2240 = &l_2241;
                int32_t l_2257 = 1L;
                int32_t l_2275 = 0x02B21C8AL;
                int32_t l_2277[6][3] = {{0xFAB63B0BL,(-1L),0xFAB63B0BL},{0x99BDF668L,0x4A3437ABL,0x0E212252L},{0x99BDF668L,0x99BDF668L,0x4A3437ABL},{0xFAB63B0BL,0x4A3437ABL,0x4A3437ABL},{0x4A3437ABL,(-1L),0x0E212252L},{0xFAB63B0BL,(-1L),0xFAB63B0BL}};
                const int32_t l_2289 = 2L;
                int32_t *l_2294 = &l_2257;
                const int32_t ***l_2295[3];
                int32_t *l_2296 = &g_12[1];
                int i, j;
                for (i = 0; i < 3; i++)
                    l_2295[i] = &g_907[1];
                if (((l_2242 = l_2240) != g_2245[0][2][2]))
                { 
                    (*g_147) = (safe_lshift_func_int8_t_s_s(((+(((**g_404) && (safe_mod_func_int8_t_s_s(((safe_mul_func_uint8_t_u_u((safe_lshift_func_int8_t_s_u(l_2257, 4)), ((safe_lshift_func_int8_t_s_u(((l_2236.f1 >= (g_228 >= (l_2171 , ((((((safe_mul_func_uint16_t_u_u(0x9AB4L, (&g_2157 != &g_2157))) <= (*l_2195)) < 5L) | l_17[0][0][2]) >= l_2171) >= g_483)))) != 0x54CCA481L), (*l_2195))) == 252UL))) != l_2257), 250UL))) ^ 3L)) && 0x135395F9D7A9E933LL), 0));
                }
                else
                { 
                    uint32_t *l_2269[7] = {&l_41.f2,&l_41.f2,&l_41.f2,&l_41.f2,&l_41.f2,&l_41.f2,&l_41.f2};
                    int32_t *l_2270 = &l_17[1][0][3];
                    struct S2 l_2271[6] = {{5L,{0x3F45L},{0x3FL,0x1BAC9792C464395FLL,0x46BEC49EL,-10L}},{5L,{0x3F45L},{0x3FL,0x1BAC9792C464395FLL,0x46BEC49EL,-10L}},{0xB3CF161FL,{1UL},{255UL,0L,0UL,-10L}},{5L,{0x3F45L},{0x3FL,0x1BAC9792C464395FLL,0x46BEC49EL,-10L}},{5L,{0x3F45L},{0x3FL,0x1BAC9792C464395FLL,0x46BEC49EL,-10L}},{0xB3CF161FL,{1UL},{255UL,0L,0UL,-10L}}};
                    uint16_t *l_2272[2][4][1];
                    int32_t l_2273 = 0x884C1480L;
                    int32_t l_2274 = 0x2A8774DBL;
                    int8_t l_2276 = 0x85L;
                    int16_t *l_2290 = &g_181;
                    int i, j, k;
                    for (i = 0; i < 2; i++)
                    {
                        for (j = 0; j < 4; j++)
                        {
                            for (k = 0; k < 1; k++)
                                l_2272[i][j][k] = &g_1411;
                        }
                    }
                    if ((*l_2195))
                        break;
                    (*l_2270) &= (safe_lshift_func_uint8_t_u_s((!g_816), (safe_unary_minus_func_int8_t_s((safe_mod_func_uint32_t_u_u((l_2135 = (g_396.f2 = (safe_unary_minus_func_int8_t_s(l_2257)))), (*l_2195)))))));
                    l_2294 = (((l_2271[1] , ((**g_404) = (*l_2195))) != (l_2278--)) , ((safe_div_func_int64_t_s_s(l_2236.f3, (safe_sub_func_uint64_t_u_u((safe_mod_func_int8_t_s_s((safe_rshift_func_uint16_t_u_s(((((*l_2290) &= (0xC43DL || l_2289)) > (safe_rshift_func_int16_t_s_s(0x303EL, 14))) == 0xD4L), (*l_2270))), l_2135)), g_2293)))) , (void*)0));
                    (*g_147) &= ((void*)0 == l_2295[2]);
                    l_2296 = &l_2257;
                }
            }
        }
        (*l_2299) = &l_22[3][0];
        for (l_41.f3 = (-27); (l_41.f3 > (-29)); l_41.f3 = safe_sub_func_int8_t_s_s(l_41.f3, 6))
        { 
            uint32_t l_2307 = 0x7F1A3CB6L;
            int32_t l_2310 = 0x2597D13EL;
            int32_t l_2311 = 1L;
            int32_t l_2312 = 0L;
            int32_t l_2313 = 0x3A79080CL;
            int8_t l_2315[1][6];
            int32_t l_2316 = 0xA2AABB51L;
            uint8_t l_2317 = 0x6FL;
            struct S1 *** const l_2334 = &g_2247;
            struct S0 *l_2336 = &g_60;
            struct S1 l_2337 = {8UL};
            uint16_t l_2391 = 65526UL;
            struct S0 * const **l_2438 = (void*)0;
            struct S0 * const ***l_2437 = &l_2438;
            int32_t l_2462 = 0x8A20CDEDL;
            uint32_t l_2491 = 0xAADB5E3EL;
            uint64_t l_2513 = 0x4DA98AE73DFD8D3ALL;
            uint32_t l_2527 = 4294967295UL;
            uint32_t * const *l_2585[5];
            uint32_t * const **l_2584 = &l_2585[0];
            int i, j;
            for (i = 0; i < 1; i++)
            {
                for (j = 0; j < 6; j++)
                    l_2315[i][j] = 0xB0L;
            }
            for (i = 0; i < 5; i++)
                l_2585[i] = &g_2473[1][3];
        }
    }
    return (*l_2392);
}



static uint16_t  func_28(int32_t * p_29, uint32_t  p_30, uint16_t  p_31, struct S1  p_32, const int32_t * p_33)
{ 
    int64_t l_1790[3][2];
    int32_t l_1793 = 8L;
    int32_t l_1794 = 0xBDC4903DL;
    int32_t l_1801[2][6];
    int16_t l_1826 = (-1L);
    const int32_t *l_1937[6][3] = {{&g_5,&g_5,&g_206},{&g_307,&g_307,&g_66[5]},{&g_5,&g_5,&g_206},{&g_307,&g_307,&g_66[5]},{&g_5,&g_5,&g_206},{&g_307,&g_307,&g_66[5]}};
    uint16_t **l_2004 = &g_405;
    struct S0 l_2042 = {8UL,0xA465FDEB7949DEFBLL,0xDDE48D45L,1L};
    uint64_t l_2069 = 0x4DCE59F5865897DALL;
    struct S0 * const *l_2092[1];
    struct S0 * const **l_2091 = &l_2092[0];
    struct S0 * const ***l_2090[3][5][4] = {{{&l_2091,&l_2091,&l_2091,&l_2091},{&l_2091,&l_2091,&l_2091,&l_2091},{&l_2091,(void*)0,&l_2091,&l_2091},{&l_2091,&l_2091,&l_2091,&l_2091},{&l_2091,(void*)0,&l_2091,&l_2091}},{{&l_2091,&l_2091,&l_2091,&l_2091},{&l_2091,&l_2091,&l_2091,&l_2091},{&l_2091,(void*)0,&l_2091,&l_2091},{&l_2091,&l_2091,&l_2091,&l_2091},{&l_2091,(void*)0,&l_2091,&l_2091}},{{&l_2091,&l_2091,&l_2091,&l_2091},{&l_2091,&l_2091,&l_2091,&l_2091},{&l_2091,(void*)0,&l_2091,&l_2091},{&l_2091,&l_2091,&l_2091,&l_2091},{&l_2091,(void*)0,&l_2091,&l_2091}}};
    int i, j, k;
    for (i = 0; i < 3; i++)
    {
        for (j = 0; j < 2; j++)
            l_1790[i][j] = (-1L);
    }
    for (i = 0; i < 2; i++)
    {
        for (j = 0; j < 6; j++)
            l_1801[i][j] = 0xCA4A5D0BL;
    }
    for (i = 0; i < 1; i++)
        l_2092[i] = &g_414;
lbl_1803:
    (*p_29) ^= 0x51E7801AL;
    for (g_396.f1 = 2; (g_396.f1 >= 0); g_396.f1 -= 1)
    { 
        uint32_t l_1787 = 1UL;
        uint8_t *l_1791 = &g_396.f0;
        uint8_t *l_1792[5];
        const int8_t l_1795 = (-1L);
        int16_t *l_1796 = &g_816;
        int32_t l_1797 = 0L;
        uint32_t *l_1798 = (void*)0;
        uint32_t *l_1799 = &g_60.f2;
        int32_t *l_1800[4][6] = {{(void*)0,&g_307,(void*)0,&g_307,(void*)0,&g_307},{(void*)0,&g_307,(void*)0,&g_307,(void*)0,&g_307},{(void*)0,&g_307,(void*)0,&g_307,(void*)0,&g_307},{(void*)0,&g_307,(void*)0,&g_307,(void*)0,&g_307}};
        struct S0 l_1804 = {0x29L,0xC0F07DA0C5F16379LL,0x3998253DL,-8L};
        int32_t l_1825[7] = {0x6849EDDAL,0x6849EDDAL,0x6849EDDAL,0x6849EDDAL,0x6849EDDAL,0x6849EDDAL,0x6849EDDAL};
        uint64_t *l_1862 = &g_1863;
        uint64_t *l_1865 = &g_1863;
        uint16_t l_1929 = 0x07E9L;
        uint32_t l_1934 = 0UL;
        int32_t *l_1952 = &l_1801[1][2];
        struct S0 ****l_1972 = &g_863;
        uint16_t ** const l_1989[1] = {&g_405};
        uint16_t ***l_1990 = (void*)0;
        uint64_t l_2007 = 0x59DFF04C396C7BFBLL;
        uint32_t l_2101 = 0x207E3EB8L;
        int i, j;
        for (i = 0; i < 5; i++)
            l_1792[i] = &g_401;
        l_1801[0][3] ^= ((safe_mod_func_uint32_t_u_u(((!((((**g_404) &= p_30) , ((*l_1799) = (safe_div_func_uint64_t_u_u(g_514, (((safe_add_func_int8_t_s_s((safe_mod_func_int16_t_s_s(((*l_1796) = (((((safe_sub_func_int16_t_s_s((g_604[0][4][0] > (safe_add_func_int32_t_s_s(((safe_div_func_int16_t_s_s((safe_div_func_uint32_t_u_u((l_1787 > (-5L)), g_384)), (safe_rshift_func_int8_t_s_s(((l_1793 = ((*l_1791) = (((*p_29) &= (l_1790[2][1] = 1L)) >= 0L))) == (-1L)), l_1787)))) & l_1794), g_1448))), l_1795)) ^ p_31) >= l_1795) & (*p_33)) , l_1794)), p_32.f0)), p_32.f0)) , 0xABL) && l_1797))))) ^ l_1787)) && p_31), l_1794)) ^ 255UL);
        for (g_60.f2 = 0; (g_60.f2 <= 1); g_60.f2 += 1)
        { 
            uint32_t l_1802[1][7] = {{0x13E5E6D8L,0x13E5E6D8L,0x13E5E6D8L,0x13E5E6D8L,0x13E5E6D8L,0x13E5E6D8L,0x13E5E6D8L}};
            int i, j;
            for (g_60.f1 = 2; (g_60.f1 >= 0); g_60.f1 -= 1)
            { 
                int i, j;
                (*p_29) ^= l_1802[0][0];
                if (g_396.f1)
                    goto lbl_1803;
                if (l_1802[0][3])
                    continue;
            }
            l_1804 = (**g_413);
            return l_1802[0][3];
        }
        for (g_58 = 0; (g_58 <= 2); g_58 += 1)
        { 
            uint64_t l_1810 = 8UL;
            int32_t l_1818 = 0x98E533EBL;
            int32_t l_1819[6] = {(-3L),(-3L),0L,(-3L),(-3L),0L};
            int32_t l_1823 = (-5L);
            int8_t l_1837[4][7] = {{8L,0x3AL,6L,0x3AL,8L,(-1L),(-1L)},{0x99L,0L,0x0DL,0L,0x99L,0x6BL,0x6BL},{8L,0x3AL,6L,0x3AL,8L,(-1L),(-1L)},{0x99L,0L,0x0DL,0L,0x99L,0x6BL,0x6BL}};
            int8_t l_1838 = (-1L);
            uint8_t l_1844 = 0x73L;
            int64_t l_1847[7] = {0x6A83DC91AF953746LL,0x6A83DC91AF953746LL,0x6A83DC91AF953746LL,0x6A83DC91AF953746LL,0x6A83DC91AF953746LL,0x6A83DC91AF953746LL,0x6A83DC91AF953746LL};
            struct S2 l_1859 = {0xB81E3179L,{5UL},{1UL,6L,0x7E9ED17EL,0xBF367B12E26CEFCCLL}};
            uint32_t l_1879 = 18446744073709551612UL;
            uint16_t **l_1895 = &g_405;
            const struct S1 ****l_1901 = (void*)0;
            uint64_t *l_1959 = &l_1810;
            int i, j;
            for (l_1804.f0 = 0; (l_1804.f0 <= 4); l_1804.f0 += 1)
            { 
                uint32_t l_1805 = 1UL;
                int32_t l_1809 = 1L;
                int64_t l_1813[2][6][5] = {{{0x1349AF88CA04A450LL,0xBD52246ACF71CCF8LL,6L,0x1349AF88CA04A450LL,0xEC6D16D9CFBEFFE2LL},{(-1L),6L,6L,(-1L),8L},{(-1L),0xBD52246ACF71CCF8LL,0xE65C71CB4DA31F3CLL,(-1L),0xEC6D16D9CFBEFFE2LL},{0x1349AF88CA04A450LL,0xBD52246ACF71CCF8LL,6L,0x1349AF88CA04A450LL,0xEC6D16D9CFBEFFE2LL},{(-1L),6L,6L,(-1L),8L},{(-1L),0xBD52246ACF71CCF8LL,0xE65C71CB4DA31F3CLL,(-1L),0xEC6D16D9CFBEFFE2LL}},{{0x1349AF88CA04A450LL,0xBD52246ACF71CCF8LL,6L,0x1349AF88CA04A450LL,0xEC6D16D9CFBEFFE2LL},{(-1L),6L,6L,(-1L),8L},{(-1L),0xBD52246ACF71CCF8LL,0xE65C71CB4DA31F3CLL,(-1L),0xEC6D16D9CFBEFFE2LL},{0x1349AF88CA04A450LL,0xBD52246ACF71CCF8LL,6L,0x1349AF88CA04A450LL,0xEC6D16D9CFBEFFE2LL},{(-1L),6L,6L,(-1L),8L},{(-1L),0xBD52246ACF71CCF8LL,0xE65C71CB4DA31F3CLL,(-1L),0xEC6D16D9CFBEFFE2LL}}};
                int32_t l_1814 = (-1L);
                int32_t l_1822[3];
                uint8_t l_1830 = 6UL;
                int16_t l_1836[7] = {0x7A67L,0x7A67L,0x7A67L,0x7A67L,0x7A67L,0x7A67L,0x7A67L};
                uint16_t l_1839 = 65530UL;
                struct S0 l_1860 = {255UL,1L,0xC36E7A88L,0xED76EC47B80FFF93LL};
                int i, j, k;
                for (i = 0; i < 3; i++)
                    l_1822[i] = (-1L);
                l_1805--;
                for (l_1787 = 0; (l_1787 <= 4); l_1787 += 1)
                { 
                    int16_t l_1808 = 1L;
                    int32_t l_1815 = 0xA07D512DL;
                    int32_t l_1816 = (-10L);
                    int32_t l_1817 = 0L;
                    int32_t l_1820 = (-1L);
                    int32_t l_1821 = 0x8A0C6DFCL;
                    int32_t l_1824 = 1L;
                    int32_t l_1827 = 5L;
                    int32_t l_1828 = (-7L);
                    int32_t l_1829 = 0xEA33051BL;
                    uint16_t l_1833 = 1UL;
                    int i, j;
                    l_1810--;
                    if (l_1813[0][1][3])
                        continue;
                    --l_1830;
                    ++l_1833;
                    if (g_58)
                        goto lbl_1803;
                }
                l_1839--;
                if ((0xC731L ^ ((((((l_1793 >= (0xB1BE830EL > (p_31 > l_1823))) , (safe_mod_func_uint32_t_u_u(l_1819[3], ((l_1837[1][3] < 0xEF7DL) | (-5L))))) , l_1826) > l_1810) | l_1810) == l_1826)))
                { 
                    (*p_29) ^= (&l_1830 != (void*)0);
                }
                else
                { 
                    --l_1844;
                    return l_1826;
                }
                if (l_1847[4])
                    continue;
                for (g_228 = 0; (g_228 <= 4); g_228 += 1)
                { 
                    int32_t **l_1848 = &g_147;
                    uint64_t *l_1853 = &g_262;
                    uint64_t **l_1864 = &l_1862;
                    (*l_1848) = &l_1825[4];
                    (*l_1848) = &l_1793;
                    l_1801[1][1] ^= ((*p_29) = (safe_rshift_func_uint16_t_u_u(((((safe_sub_func_uint64_t_u_u((--(*l_1853)), (+((*g_147) = ((((safe_add_func_int8_t_s_s((((l_1859 , ((l_1860 , p_30) <= (0xAD0DL > ((~(((((*l_1864) = l_1862) == l_1865) && p_30) ^ 0xAFL)) & 65527UL)))) <= 255UL) | 0xAFC2L), p_30)) >= l_1794) == p_32.f0) , (*g_623)))))) | p_31) , l_1859) , p_30), l_1859.f1.f0)));
                    if ((*g_623))
                        continue;
                }
            }
            for (g_60.f2 = 0; (g_60.f2 <= 4); g_60.f2 += 1)
            { 
                uint32_t l_1868 = 0xA81621BAL;
                uint16_t l_1877 = 0x64CBL;
                int32_t l_1892 = 0L;
                uint16_t **l_1894 = (void*)0;
                int8_t *l_1896 = &g_228;
                for (l_1797 = 2; (l_1797 >= 0); l_1797 -= 1)
                { 
                    int8_t l_1878 = 0x34L;
                    if (l_1793)
                        break;
                    (*p_29) = ((safe_lshift_func_int16_t_s_u(l_1868, 8)) , ((safe_div_func_int16_t_s_s((safe_mod_func_uint16_t_u_u(((safe_rshift_func_uint16_t_u_s(0xA7B2L, 7)) , 0x04D5L), (safe_mod_func_int64_t_s_s((((l_1868 != (((*g_405) &= (p_30 | ((l_1868 | (l_1877 > l_1878)) > p_30))) < p_30)) | (*g_100)) ^ 0x1C07L), g_228)))), l_1879)) & 2L));
                }
                for (l_1804.f3 = 0; (l_1804.f3 <= 4); l_1804.f3 += 1)
                { 
                    const int32_t **l_1893 = &g_623;
                    int i, j;
                    (*p_29) ^= g_1213[g_396.f1];
                    l_1892 |= (safe_sub_func_uint8_t_u_u(g_1213[g_58], ((*l_1791) = ((((safe_rshift_func_int16_t_s_s(((*l_1796) ^= l_1877), ((**g_413) , 1L))) , l_1801[0][3]) <= (1UL < (((((safe_lshift_func_int16_t_s_s((safe_rshift_func_int16_t_s_s((safe_rshift_func_int8_t_s_s(p_31, 2)), p_31)), l_1818)) && g_181) && (-8L)) >= p_32.f0) != p_30))) == 65535UL))));
                    (*p_29) ^= 1L;
                    (*l_1893) = p_33;
                }
                (*p_29) |= (((*l_1796) = ((l_1895 = l_1894) == l_1894)) | (((*l_1896) &= p_30) & (safe_rshift_func_uint16_t_u_s((safe_rshift_func_int16_t_s_u(p_32.f0, l_1801[1][5])), l_1847[4]))));
            }
            for (g_396.f0 = 0; (g_396.f0 <= 1); g_396.f0 += 1)
            { 
                const struct S1 *****l_1902 = &l_1901;
                int32_t l_1903 = 0x664F3E1CL;
                int i, j;
                (*p_29) |= 0x86B05B68L;
                if (l_1790[2][1])
                    break;
                (*l_1902) = l_1901;
                if (l_1903)
                    break;
                (*p_29) &= (p_32.f0 == (--(*g_405)));
            }
            for (l_1797 = 0; (l_1797 <= 4); l_1797 += 1)
            { 
                uint8_t l_1906 = 254UL;
                uint32_t l_1911 = 4294967288UL;
                uint32_t *l_1928 = &l_1787;
                uint32_t **l_1927 = &l_1928;
                int8_t l_1962 = 0xA4L;
                if (l_1906)
                    break;
                if (((((safe_mul_func_uint8_t_u_u((((safe_rshift_func_uint16_t_u_u((l_1911 < 0xA58980EBL), 8)) != (p_32.f0 > l_1911)) || (((safe_mul_func_int16_t_s_s((safe_unary_minus_func_uint64_t_u((+(~(p_31 >= (safe_lshift_func_uint16_t_u_u(((safe_lshift_func_int16_t_s_u((safe_rshift_func_int16_t_s_u(((l_1818 = (p_32 , (((l_1819[0] = ((*l_1862) = (safe_mul_func_uint8_t_u_u(((*l_1791) = (safe_lshift_func_uint16_t_u_u((((*l_1927) = (void*)0) == (void*)0), (**g_404)))), 0x5CL)))) >= p_31) & p_30))) > l_1859.f2.f1), l_1929)), 14)) & l_1801[1][0]), 12))))))), 6UL)) , p_32.f0) , 1L)), p_31)) <= (*g_100)) >= l_1859.f2.f3) & l_1793))
                { 
                    const int8_t **l_1931 = &g_464[3];
                    const int8_t ***l_1930 = &l_1931;
                    int32_t l_1932 = (-7L);
                    int32_t l_1933 = 0x39618A7DL;
                    (*l_1930) = &g_464[1];
                    l_1934++;
                    if ((*g_623))
                        break;
                    l_1937[2][0] = p_33;
                }
                else
                { 
                    int32_t l_1938 = 0L;
                    if (l_1938)
                        break;
                }
            }
        }
        for (g_396.f0 = 0; (g_396.f0 <= 2); g_396.f0 += 1)
        { 
            int32_t l_1970 = 0xE7631615L;
            int64_t *****l_1973 = (void*)0;
            uint16_t **l_2003 = &g_405;
            int32_t l_2034 = (-4L);
            int32_t l_2047[7] = {1L,1L,1L,1L,1L,1L,1L};
            uint32_t l_2048 = 0x06100E9BL;
            int i;
            (*l_1952) = (safe_div_func_int32_t_s_s((*g_623), (((((*g_825) = ((safe_mul_func_int8_t_s_s(((*l_1952) & (~(l_1970 , p_32.f0))), (safe_unary_minus_func_int32_t_s(((void*)0 != l_1972))))) || 250UL)) , 6UL) , (*p_29)) & g_936)));
            if ((*p_29))
                continue;
            for (g_995 = 0; (g_995 <= 1); g_995 += 1)
            { 
                int32_t l_2005[3];
                int32_t l_2008 = (-10L);
                int i, j;
                for (i = 0; i < 3; i++)
                    l_2005[i] = 0x66A3C8FCL;
                if (l_1970)
                    break;
                g_1974 = ((*l_1952) , l_1973);
                if (l_1970)
                    continue;
                if ((*g_623))
                { 
                    struct S0 l_1984 = {255UL,0xDE30ECA6D786FF52LL,8UL,-1L};
                    uint16_t ****l_1991 = &g_403[5][1];
                    uint16_t ****l_1992 = &l_1990;
                    int32_t **l_1993 = &l_1800[3][1];
                    (*p_29) |= ((safe_rshift_func_uint16_t_u_s((**g_404), ((g_793 || (safe_div_func_uint16_t_u_u((((safe_div_func_int8_t_s_s(p_30, (((safe_rshift_func_int8_t_s_u((l_1984 , (safe_mod_func_int8_t_s_s((safe_mod_func_uint16_t_u_u((((void*)0 != l_1989[0]) || (((*l_1992) = ((*l_1991) = l_1990)) != &l_1989[0])), 0x6013L)), (*l_1952)))), g_101)) && (**g_404)) && (*p_33)))) , 7L) < p_31), 2UL))) | p_31))) >= 7UL);
                    if (p_31)
                        goto lbl_1803;
                    (*l_1993) = p_29;
                    l_2008 = ((*g_1958) == ((safe_div_func_int8_t_s_s((((safe_mod_func_uint64_t_u_u((safe_lshift_func_int16_t_s_s((!((((((l_2005[2] = ((!(!(l_2003 == l_2004))) ^ l_1970)) || ((((void*)0 != &l_1797) , ((((!8UL) , (*p_29)) , 255UL) > p_31)) & g_172)) ^ l_1970) , 255UL) , p_30) != (*l_1952))), p_30)), l_2007)) && l_1984.f2) >= 65535UL), 0x8CL)) , l_1991));
                    if ((*l_1952))
                        continue;
                }
                else
                { 
                    int32_t **l_2009 = (void*)0;
                    int32_t **l_2010 = &l_1800[0][0];
                    int i, j;
                    (*l_2010) = (void*)0;
                }
                for (g_172 = 0; (g_172 <= 2); g_172 += 1)
                { 
                    return p_30;
                }
            }
            for (g_58 = 2; (g_58 >= 0); g_58 -= 1)
            { 
                struct S2 l_2032 = {0xB8BE448DL,{0x5FB7L},{253UL,0xC07AC39A8832714BLL,4294967290UL,0x5626A28E28B58326LL}};
                int32_t l_2035 = 0L;
                l_2035 ^= ((*l_1952) |= ((*p_29) = (safe_add_func_uint64_t_u_u((safe_add_func_uint32_t_u_u((safe_div_func_uint64_t_u_u(((((!(-1L)) & ((safe_lshift_func_int16_t_s_s(((*l_1796) &= (safe_lshift_func_int8_t_s_u(0xD1L, (safe_sub_func_uint64_t_u_u(((p_31 | (safe_add_func_int64_t_s_s((safe_add_func_int16_t_s_s((l_1970 = (((safe_mul_func_int16_t_s_s(l_1970, ((((((*l_1862) = g_181) & (((safe_sub_func_int16_t_s_s(g_396.f1, (((l_2032 , g_12[3]) || 18446744073709551615UL) , 0x2D75L))) != g_1213[1]) != p_31)) < (-1L)) > l_2032.f0) && g_2033))) == l_2032.f2.f0) != (*p_29))), 0x8D2DL)), p_30))) , 18446744073709551615UL), 1UL))))), 4)) ^ p_32.f0)) >= 0L) ^ g_401), l_2034)), g_2[3][0])), g_77))));
                for (g_401 = 0; (g_401 <= 2); g_401 += 1)
                { 
                    (*p_29) &= (p_30 <= ((g_60.f0 = ((~p_32.f0) < p_31)) , ((*p_33) <= (+(((((**l_2003) = ((safe_mul_func_uint16_t_u_u((p_32 , 0xAC59L), p_31)) && 0x2A09A2E5C1CDF14ELL)) || (-6L)) ^ p_31) != p_31)))));
                }
            }
            for (g_307 = 0; (g_307 <= 2); g_307 += 1)
            { 
                int32_t l_2044 = (-4L);
                for (l_1793 = 2; (l_1793 >= 0); l_1793 -= 1)
                { 
                    int32_t l_2043 = 0xD5892074L;
                    int32_t l_2046 = 0L;
                    (*g_1675) = (**g_1674);
                    --l_2048;
                }
            }
        }
        for (g_228 = 0; (g_228 <= 2); g_228 += 1)
        { 
            uint32_t l_2056 = 6UL;
            int32_t *l_2059 = &l_1801[1][1];
            int32_t l_2061 = 0x690D2E26L;
            int32_t l_2062[4][1][5] = {{{0xC9326246L,0x3721EA19L,(-4L),0xC9326246L,(-4L)}},{{0xC9326246L,0xC9326246L,0xDDA40BB9L,(-1L),0x2E3D4A9BL}},{{0x18FD7A1EL,0x2E3D4A9BL,(-4L),(-4L),0x2E3D4A9BL}},{{0x2E3D4A9BL,0x3721EA19L,0x18FD7A1EL,0x2E3D4A9BL,(-4L)}}};
            int i, j, k;
            for (g_396.f2 = 1; (g_396.f2 <= 6); g_396.f2 += 1)
            { 
                const int32_t **l_2055[6][7][2] = {{{&g_623,(void*)0},{&g_623,&l_1937[2][0]},{(void*)0,&l_1937[2][0]},{&g_623,(void*)0},{&g_623,&g_623},{&g_623,(void*)0},{&g_623,&l_1937[2][0]}},{{(void*)0,&l_1937[2][0]},{&g_623,(void*)0},{&g_623,&g_623},{&g_623,(void*)0},{&g_623,&l_1937[2][0]},{(void*)0,&l_1937[2][0]},{&g_623,(void*)0}},{{&g_623,&g_623},{&g_623,(void*)0},{&g_623,&l_1937[2][0]},{(void*)0,&l_1937[2][0]},{&g_623,(void*)0},{&g_623,(void*)0},{(void*)0,&g_623}},{{&l_1937[3][0],&g_623},{&g_623,&g_623},{&l_1937[3][0],&g_623},{(void*)0,(void*)0},{(void*)0,&g_623},{&l_1937[3][0],&g_623},{&g_623,&g_623}},{{&l_1937[3][0],&g_623},{(void*)0,(void*)0},{(void*)0,&g_623},{&l_1937[3][0],&g_623},{&g_623,&g_623},{&l_1937[3][0],&g_623},{(void*)0,(void*)0}},{{(void*)0,&g_623},{&l_1937[3][0],&g_623},{&g_623,&g_623},{&l_1937[3][0],&g_623},{(void*)0,(void*)0},{(void*)0,&g_623},{&l_1937[3][0],&g_623}}};
                int32_t l_2060 = 0xBF7950AAL;
                int32_t l_2063 = 0xC73FA737L;
                int32_t l_2064 = 0L;
                int32_t l_2065 = (-9L);
                int32_t l_2066 = 0xE18770B1L;
                int32_t l_2067 = 0xB660CD2BL;
                int32_t l_2068 = 5L;
                int i, j, k;
            }
            for (p_31 = 0; (p_31 <= 2); p_31 += 1)
            { 
                uint8_t l_2072 = 0UL;
                return l_2072;
            }
            if ((*p_33))
                break;
            if ((*p_29))
                continue;
            for (l_2007 = 0; (l_2007 <= 2); l_2007 += 1)
            { 
                int32_t l_2077[6] = {4L,4L,0x1322C40BL,4L,4L,0x1322C40BL};
                int8_t *l_2088 = (void*)0;
                int8_t *l_2089 = &g_2045;
                struct S0 **l_2096 = &g_414;
                struct S0 *** const l_2095 = &l_2096;
                struct S0 *** const *l_2094 = &l_2095;
                struct S0 *** const **l_2093 = &l_2094;
                struct S0 *** const *l_2098 = (void*)0;
                struct S0 *** const **l_2097 = &l_2098;
                int i;
                for (g_206 = 0; (g_206 <= 2); g_206 += 1)
                { 
                    int i;
                    if ((*p_33))
                        break;
                    g_12[(g_396.f1 + 1)] |= ((safe_mul_func_uint8_t_u_u((safe_sub_func_int16_t_s_s(0x41B7L, 0x7467L)), p_30)) | l_2077[4]);
                }
                l_2101 &= ((safe_sub_func_int64_t_s_s(((safe_mod_func_uint64_t_u_u((safe_div_func_uint8_t_u_u((safe_mod_func_uint16_t_u_u((safe_rshift_func_uint16_t_u_s((((*l_2089) = (p_33 != (void*)0)) && (*l_2059)), 2)), ((*p_33) && (l_2090[0][2][0] == ((*l_2097) = ((*l_2093) = l_1972)))))), (safe_mod_func_int16_t_s_s((g_1863 >= p_30), g_1411)))), l_2077[4])) & p_30), p_32.f0)) == g_77);
                for (l_2042.f3 = 0; (l_2042.f3 <= 2); l_2042.f3 += 1)
                { 
                    (*p_29) |= 0x98FBD53CL;
                    (*l_1952) ^= (*p_29);
                }
                for (l_1804.f0 = 0; (l_1804.f0 <= 2); l_1804.f0 += 1)
                { 
                    struct S2 *l_2102 = (void*)0;
                    uint32_t l_2103 = 0x2495E0CBL;
                    uint8_t l_2106 = 0x38L;
                    (*g_1255) = l_2102;
                    if ((*g_623))
                        break;
                    ++l_2103;
                    l_2106--;
                    if (l_2106)
                        break;
                }
            }
        }
    }
    return p_32.f0;
}



static const struct S1  func_35(struct S0  p_36, int32_t  p_37, int32_t * p_38, int32_t * p_39, int32_t * p_40)
{ 
    int32_t * const l_57[3][3] = {{&g_58,&g_58,&g_58},{(void*)0,(void*)0,(void*)0},{&g_58,&g_58,&g_58}};
    struct S0 *l_59 = &g_60;
    struct S0 *l_65[3];
    struct S1 l_69 = {65535UL};
    uint8_t l_494 = 7UL;
    int32_t *l_495 = &g_58;
    struct S0 **l_1767 = &l_59;
    int i, j;
    for (i = 0; i < 3; i++)
        l_65[i] = &g_60;
    (*l_1767) = func_46(func_51(p_37, l_57[0][0], l_59, ((safe_mul_func_uint16_t_u_u(((((safe_lshift_func_uint16_t_u_u((g_66[6] ^= (l_59 != (l_65[1] = (void*)0))), (6L <= func_67(l_69)))) < l_69.f0) < l_69.f0) && l_494), 1L)) , (-1L)), p_36.f3), g_34.f1, l_495, (*g_251));
    return l_69;
}



static struct S0 * func_46(struct S0 * p_47, struct S1  p_48, int32_t * p_49, int32_t * const  p_50)
{ 
    int64_t l_507 = 0x02CFBE0D7737EDA2LL;
    int32_t l_508 = 0xB15B3671L;
    int32_t l_511 = 0xF212AA7DL;
    int32_t l_512 = 0x940BA3C2L;
    int32_t l_513 = 0x4A15CDD9L;
    uint32_t l_515[5][7][3] = {{{18446744073709551613UL,0xD6E1D654L,6UL},{18446744073709551615UL,18446744073709551615UL,6UL},{0xD6E1D654L,18446744073709551613UL,6UL},{18446744073709551613UL,0xD6E1D654L,6UL},{18446744073709551615UL,18446744073709551615UL,6UL},{0xD6E1D654L,18446744073709551613UL,6UL},{18446744073709551613UL,0xD6E1D654L,6UL}},{{18446744073709551615UL,18446744073709551615UL,6UL},{0xD6E1D654L,18446744073709551613UL,6UL},{18446744073709551613UL,0xD6E1D654L,6UL},{18446744073709551615UL,18446744073709551615UL,6UL},{0xD6E1D654L,18446744073709551613UL,6UL},{18446744073709551613UL,0xD6E1D654L,6UL},{18446744073709551615UL,18446744073709551615UL,6UL}},{{0xD6E1D654L,18446744073709551613UL,6UL},{18446744073709551613UL,0xD6E1D654L,6UL},{18446744073709551615UL,18446744073709551615UL,6UL},{0xD6E1D654L,18446744073709551613UL,6UL},{18446744073709551613UL,0xD6E1D654L,6UL},{18446744073709551615UL,18446744073709551615UL,6UL},{0xD6E1D654L,18446744073709551613UL,6UL}},{{18446744073709551613UL,0xD6E1D654L,6UL},{18446744073709551615UL,18446744073709551615UL,6UL},{0xD6E1D654L,18446744073709551613UL,6UL},{18446744073709551613UL,0xD6E1D654L,6UL},{18446744073709551615UL,18446744073709551615UL,6UL},{0xD6E1D654L,18446744073709551613UL,6UL},{18446744073709551613UL,0xD6E1D654L,6UL}},{{18446744073709551615UL,18446744073709551615UL,6UL},{0xD6E1D654L,18446744073709551613UL,6UL},{18446744073709551613UL,0xD6E1D654L,6UL},{18446744073709551615UL,18446744073709551615UL,6UL},{0xD6E1D654L,18446744073709551613UL,6UL},{18446744073709551613UL,0xD6E1D654L,6UL},{18446744073709551615UL,18446744073709551615UL,6UL}}};
    uint32_t l_518 = 0xFC8FA95FL;
    int32_t *l_519 = (void*)0;
    int32_t *l_520[6] = {(void*)0,(void*)0,(void*)0,(void*)0,(void*)0,(void*)0};
    int32_t l_521[4];
    uint8_t *l_530 = &g_384;
    uint32_t *l_541 = (void*)0;
    uint32_t *l_542 = &g_396.f2;
    int8_t l_547[3];
    int64_t l_548[4][2] = {{(-10L),0xADA066D6357AC90CLL},{(-10L),0xADA066D6357AC90CLL},{(-10L),0xADA066D6357AC90CLL},{(-10L),0xADA066D6357AC90CLL}};
    uint8_t l_549 = 255UL;
    int64_t l_607 = 6L;
    struct S1 *l_627 = (void*)0;
    struct S0 *l_651 = (void*)0;
    uint8_t l_680 = 255UL;
    const int32_t *l_686 = (void*)0;
    const int32_t **l_685 = &l_686;
    const int32_t ***l_684 = &l_685;
    const int32_t **** const l_683 = &l_684;
    int32_t l_699 = (-3L);
    int64_t l_730 = 1L;
    uint16_t *l_771 = &g_172;
    uint16_t * const l_772 = &g_172;
    struct S0 *l_790 = &g_396;
    int64_t l_803 = 0x323918812025DA23LL;
    int64_t l_814 = 0xCA7788247E7AEB02LL;
    int32_t *** const **l_826[5][3][4] = {{{&g_822,(void*)0,&g_822,&g_822},{&g_822,&g_822,(void*)0,(void*)0},{&g_822,&g_822,(void*)0,&g_822}},{{(void*)0,&g_822,&g_822,(void*)0},{&g_822,&g_822,&g_822,(void*)0},{&g_822,(void*)0,&g_822,&g_822}},{{&g_822,&g_822,&g_822,&g_822},{(void*)0,(void*)0,&g_822,(void*)0},{(void*)0,&g_822,&g_822,(void*)0}},{{&g_822,&g_822,(void*)0,&g_822},{&g_822,&g_822,&g_822,&g_822},{&g_822,&g_822,(void*)0,(void*)0}},{{&g_822,&g_822,&g_822,&g_822},{(void*)0,&g_822,&g_822,&g_822},{(void*)0,&g_822,&g_822,&g_822}}};
    struct S2 l_833 = {-7L,{6UL},{0x56L,0x9DAC46B25DC41467LL,4294967292UL,0L}};
    const uint64_t l_846[3][6][7] = {{{0x4F93F88CDF13002BLL,0x4F93F88CDF13002BLL,0UL,0x089594B2C1B6CFE5LL,0x37DB633AFE366C72LL,0x71BB441E0CD38B8ELL,0xB148050676852DCBLL},{18446744073709551609UL,0xE815005F0F06DF69LL,0x987C5604226B7951LL,18446744073709551615UL,0UL,0x58CEE78C21C1940CLL,0x8E55D6C2BFAEC279LL},{0xD9D14A5B4F91F065LL,0x1CC88B1167187AE0LL,18446744073709551608UL,0UL,0x37DB633AFE366C72LL,0xDCA3F8C5203A61A0LL,0x1CC88B1167187AE0LL},{0x5299878E226A18B7LL,18446744073709551606UL,0xC2989A968A526867LL,0xC2989A968A526867LL,18446744073709551606UL,0x5299878E226A18B7LL,0xAC40777EBB536472LL},{0xDCA3F8C5203A61A0LL,0x37DB633AFE366C72LL,0UL,18446744073709551608UL,0x1CC88B1167187AE0LL,0xD9D14A5B4F91F065LL,0xD305902CC40238AFLL},{0x58CEE78C21C1940CLL,0UL,18446744073709551615UL,0x987C5604226B7951LL,0xE815005F0F06DF69LL,18446744073709551609UL,18446744073709551607UL}},{{0x71BB441E0CD38B8ELL,0x37DB633AFE366C72LL,0x089594B2C1B6CFE5LL,0UL,0x4F93F88CDF13002BLL,0x4F93F88CDF13002BLL,0UL},{18446744073709551615UL,18446744073709551606UL,18446744073709551615UL,0x5299878E226A18B7LL,0x8E55D6C2BFAEC279LL,18446744073709551615UL,18446744073709551606UL},{0UL,0x1CC88B1167187AE0LL,0xACC414BDD351D67ALL,0UL,18446744073709551615UL,0UL,0x0371E5E12E4A8907LL},{2UL,0xE815005F0F06DF69LL,0x8E55D6C2BFAEC279LL,18446744073709551615UL,0x30A767303531A188LL,18446744073709551615UL,18446744073709551615UL},{0xB148050676852DCBLL,0x4F93F88CDF13002BLL,0x45972CD52FB18212LL,0x9A956D9B42B77DF4LL,0x45972CD52FB18212LL,0x4F93F88CDF13002BLL,0xB148050676852DCBLL},{18446744073709551607UL,0x8E55D6C2BFAEC279LL,18446744073709551615UL,0xE815005F0F06DF69LL,0UL,18446744073709551609UL,0xD9C0D35A0B79F526LL}},{{1UL,18446744073709551615UL,18446744073709551608UL,0x37DB633AFE366C72LL,0UL,0xD9D14A5B4F91F065LL,18446744073709551615UL},{0x5299878E226A18B7LL,0x30A767303531A188LL,18446744073709551615UL,5UL,18446744073709551615UL,0x5299878E226A18B7LL,18446744073709551615UL},{18446744073709551608UL,0x45972CD52FB18212LL,0x45972CD52FB18212LL,18446744073709551608UL,0x35BE87703ADE1E4FLL,0xDCA3F8C5203A61A0LL,0UL},{0x9121D7F0B160A4EELL,0UL,0x8E55D6C2BFAEC279LL,18446744073709551615UL,0x5299878E226A18B7LL,0x58CEE78C21C1940CLL,18446744073709551607UL},{1UL,0UL,0xACC414BDD351D67ALL,0xD305902CC40238AFLL,0x4F93F88CDF13002BLL,0x71BB441E0CD38B8ELL,0UL},{18446744073709551613UL,18446744073709551615UL,18446744073709551615UL,0xD9C0D35A0B79F526LL,0xD9C0D35A0B79F526LL,18446744073709551615UL,18446744073709551615UL}}};
    uint16_t * const *l_849[6];
    uint16_t * const **l_848[6] = {&l_849[4],&l_849[4],&l_849[4],&l_849[4],&l_849[4],&l_849[4]};
    int16_t l_949 = 0L;
    uint32_t l_981 = 1UL;
    struct S0 ***l_1019 = &g_413;
    int32_t l_1062 = (-1L);
    uint8_t l_1087 = 255UL;
    uint32_t l_1106[3][1];
    int64_t l_1173 = 0xFC35AFA75AC45F17LL;
    uint32_t l_1174 = 0xDF13A14DL;
    uint64_t l_1231 = 0x3045690E571758F3LL;
    uint32_t l_1360 = 0x35CFF5F8L;
    int16_t *l_1371 = &l_949;
    int32_t ***l_1378 = (void*)0;
    int8_t l_1385[4][6][7] = {{{0L,(-1L),0x84L,(-4L),0L,(-7L),0xABL},{0x89L,0x24L,0x76L,0x76L,0x24L,0x89L,0x52L},{0x23L,0L,0xA9L,(-7L),0L,0L,0x97L},{0x21L,0x76L,0x52L,(-1L),1L,0x3BL,0x88L},{0L,0L,1L,(-1L),0xD3L,0x79L,1L},{1L,0x24L,0x3BL,0xE2L,0x21L,0x21L,0xE2L}},{{0xA9L,(-1L),0xA9L,(-1L),0x97L,(-4L),0x23L},{0x24L,(-8L),0x88L,(-1L),0x89L,0xE1L,0x97L},{0xD3L,(-7L),0x84L,(-7L),0xD3L,(-4L),0xABL},{(-8L),0L,(-8L),0x76L,(-1L),0x21L,0xE1L},{0x23L,0x79L,0L,(-4L),0L,0x79L,0x23L},{(-8L),0x76L,0x97L,1L,0L,0x3BL,(-8L)}},{{0xD3L,(-1L),1L,0L,0L,0L,1L},{0x24L,0L,0x97L,0xE2L,(-1L),0x89L,0x76L},{0xA9L,8L,0L,0x95L,0x97L,(-7L),0x97L},{1L,(-8L),(-8L),1L,(-1L),0xE1L,0x3BL},{0L,(-4L),0x84L,(-1L),0L,8L,0xABL},{0x21L,0x24L,0x88L,0x76L,0L,0x89L,0x3BL}},{{0x23L,0x95L,0xA9L,8L,0L,0x95L,0x97L},{0x89L,0x76L,0x3BL,(-1L),(-1L),0x3BL,0x76L},{0L,0x95L,1L,0x79L,0xD3L,(-1L),1L},{(-1L),0x24L,0x52L,0xE2L,0x89L,0x21L,(-8L)},{0xA9L,(-4L),0xA9L,0x79L,0x97L,(-1L),0x23L},{0L,(-8L),0x76L,(-1L),0x21L,0xE1L,0xE1L}}};
    int32_t l_1402 = (-10L);
    uint64_t l_1408 = 0x9C5FDB17EEA64B8DLL;
    int64_t ****l_1530[4];
    uint8_t l_1578[1][6][4] = {{{0xD7L,255UL,0xD7L,0xD7L},{255UL,255UL,0UL,255UL},{255UL,0xD7L,0xD7L,255UL},{0xD7L,255UL,0xD7L,0xD7L},{255UL,255UL,0UL,255UL},{255UL,0xD7L,0xD7L,255UL}}};
    const int32_t l_1617 = 0xD422919DL;
    uint32_t l_1628 = 0xA91542DBL;
    uint32_t l_1762 = 0xCA662935L;
    const uint8_t l_1763 = 252UL;
    uint8_t l_1764 = 251UL;
    int i, j, k;
    for (i = 0; i < 4; i++)
        l_521[i] = 0x275E147FL;
    for (i = 0; i < 3; i++)
        l_547[i] = 8L;
    for (i = 0; i < 6; i++)
        l_849[i] = &l_772;
    for (i = 0; i < 3; i++)
    {
        for (j = 0; j < 1; j++)
            l_1106[i][j] = 0x68423E50L;
    }
    for (i = 0; i < 4; i++)
        l_1530[i] = &g_775[3][1][2];
    for (g_228 = 0; (g_228 == (-28)); g_228--)
    { 
        int32_t *l_498 = (void*)0;
        int32_t *l_499 = &g_66[6];
        int32_t *l_500 = &g_66[6];
        int32_t *l_501 = &g_206;
        int32_t *l_502 = &g_307;
        int32_t *l_503 = &g_206;
        int32_t *l_504 = &g_12[3];
        int32_t *l_505 = &g_206;
        int32_t *l_506 = &g_12[3];
        int32_t l_509 = 0xE192BB06L;
        int32_t *l_510[4];
        int i;
        for (i = 0; i < 4; i++)
            l_510[i] = &g_206;
        l_515[4][5][1]--;
    }
    l_521[1] |= (l_518 > l_507);
    return (**g_863);
}



static struct S0 * func_51(uint8_t  p_52, int32_t * const  p_53, struct S0 * p_54, int64_t  p_55, int64_t  p_56)
{ 
    return (*g_413);
}



static uint32_t  func_67(struct S1  p_68)
{ 
    int64_t *l_74 = &g_60.f3;
    int32_t l_75 = 0x6C4145F5L;
    int64_t *l_76 = &g_77;
    struct S0 l_87 = {0x54L,0xDFF1806A2966C64ALL,0x822D1E25L,-1L};
    int32_t *l_489 = &g_307;
    if (((g_60.f2 < (g_60.f1 == ((0L | g_12[3]) , (4UL == (((*l_76) = (safe_sub_func_uint16_t_u_u((((*l_74) = (safe_sub_func_int8_t_s_s((-1L), g_2[4][0]))) , l_75), 0x0A49L))) == 0x1B5A5E52939A49A9LL))))) , g_5))
    { 
        struct S0 *l_86 = &g_60;
        int32_t l_486 = 0x9AE72D64L;
        (*g_414) = func_78(func_83(l_86, ((*l_86) = l_87)), g_34.f1, l_86, l_86);
        for (g_396.f2 = 21; (g_396.f2 == 28); g_396.f2++)
        { 
            return l_486;
        }
        return g_206;
    }
    else
    { 
        int16_t l_487 = 0x1452L;
        struct S1 l_488 = {0x1DC9L};
        l_487 = l_75;
        (*g_414) = func_78(l_488, p_68, &l_87, (*g_413));
    }
    l_489 = (void*)0;
    for (g_396.f3 = 24; (g_396.f3 < (-11)); g_396.f3--)
    { 
        for (l_87.f3 = 0; (l_87.f3 > 3); l_87.f3 = safe_add_func_uint8_t_u_u(l_87.f3, 1))
        { 
            return g_2[4][0];
        }
        return p_68.f0;
    }
    return p_68.f0;
}



static struct S0  func_78(struct S1  p_79, struct S1  p_80, struct S0 * p_81, struct S0 * p_82)
{ 
    uint32_t l_215[6][3] = {{0x4CE350B0L,0x45C75313L,0x4CE350B0L},{0xA1BEB000L,0xA1BEB000L,0xA1BEB000L},{0x4CE350B0L,0x45C75313L,0x4CE350B0L},{0xA1BEB000L,0xA1BEB000L,0xA1BEB000L},{0x4CE350B0L,0x45C75313L,0x4CE350B0L},{0xA1BEB000L,0xA1BEB000L,0xA1BEB000L}};
    int32_t l_222 = 7L;
    int16_t l_224 = 0x4E00L;
    int32_t l_225[7][3][1] = {{{1L},{0x9C00974AL},{0x9C00974AL}},{{1L},{0x9C00974AL},{0x9C00974AL}},{{1L},{0x9C00974AL},{0x9C00974AL}},{{1L},{0x9C00974AL},{0x9C00974AL}},{{1L},{0x9C00974AL},{0x9C00974AL}},{{1L},{0x9C00974AL},{0x9C00974AL}},{{1L},{0x9C00974AL},{0x9C00974AL}}};
    int32_t l_238 = 0x0AE25D2DL;
    uint16_t *l_259 = &g_172;
    struct S0 *l_274 = &g_60;
    uint8_t l_299 = 0x4CL;
    uint32_t l_309 = 0UL;
    int32_t **l_315 = (void*)0;
    int32_t ***l_314 = &l_315;
    uint32_t l_320 = 0x040A3092L;
    int64_t l_380[2];
    struct S0 **l_415 = &g_414;
    const int64_t **l_432 = (void*)0;
    const int64_t ***l_431 = &l_432;
    const int8_t *l_463 = &g_228;
    int i, j, k;
    for (i = 0; i < 2; i++)
        l_380[i] = 0L;
    if (p_80.f0)
    { 
        uint8_t l_166[6][7] = {{8UL,0x59L,0x59L,8UL,0x04L,8UL,0x59L},{0xBAL,246UL,0xDAL,3UL,0xDAL,246UL,0xBAL},{0x16L,0x59L,0xBBL,0x59L,0x16L,0x16L,0x59L},{1UL,1UL,1UL,0xAAL,0xDAL,255UL,0xEEL},{0x59L,0x04L,0xBBL,0xBBL,0x04L,0x59L,0x04L},{1UL,0xAAL,0xDAL,255UL,0xEEL,255UL,0xDAL}};
        uint32_t l_179 = 1UL;
        const struct S1 l_202 = {0x2100L};
        int32_t l_204 = 0xA0A1DD1CL;
        int32_t l_227 = 0L;
        int32_t l_230 = 0L;
        int32_t l_231 = 0xB800A9CBL;
        int32_t l_232[6][6][5] = {{{0xE4233826L,0x1236609DL,(-7L),1L,0x27A97B43L},{2L,0x572ABC80L,0x552FA5CCL,0x55DCA3CAL,0L},{6L,0x50E55875L,4L,0L,0L},{0x4BDACFC9L,2L,0xC6B1E590L,0xB522ABE0L,(-1L)},{1L,0L,0xB522ABE0L,(-4L),0x96E64D66L},{0L,0L,6L,(-5L),0L}},{{(-2L),2L,(-1L),0L,(-6L)},{0x0A7D36E6L,0x50E55875L,0L,0L,0x50E55875L},{0x85D44CC3L,0x572ABC80L,0L,(-4L),(-2L)},{8L,0x1236609DL,0xF9DD8CF6L,0xC6B1E590L,(-1L)},{0xF9DD8CF6L,0x501EDD88L,0xB97C6469L,8L,0x4BDACFC9L},{8L,4L,0L,(-7L),(-6L)}},{{0x85D44CC3L,(-1L),(-2L),(-2L),(-7L)},{0x0A7D36E6L,(-4L),0xBB8D6C72L,0x501EDD88L,0xB522ABE0L},{(-2L),0x552FA5CCL,(-1L),0xBB8D6C72L,(-1L)},{0L,2L,0x55DCA3CAL,0x50E55875L,(-1L)},{1L,0L,2L,0x8D54F810L,0xB522ABE0L},{0x4BDACFC9L,0x8D54F810L,0x425D9690L,(-2L),(-7L)}},{{6L,0x4BDACFC9L,0x4BDACFC9L,6L,(-6L)},{2L,(-1L),(-7L),(-1L),0x4BDACFC9L},{0xE4233826L,8L,0x8D54F810L,(-7L),(-1L)},{4L,0x96E64D66L,0L,(-1L),(-2L)},{0x572ABC80L,1L,(-9L),6L,0x50E55875L},{0x552FA5CCL,0x55DCA3CAL,0L,0L,0x8D54F810L}},{{0x425D9690L,0x552FA5CCL,0x8D54F810L,(-4L),(-6L)},{(-6L),0x55DCA3CAL,0xB97C6469L,(-7L),(-1L)},{(-1L),0x20FCE74BL,0xB97C6469L,(-2L),2L},{0L,2L,0x8D54F810L,0xB522ABE0L,8L},{0L,0x8D54F810L,0x27A97B43L,0x1236609DL,0x27A97B43L},{(-2L),(-2L),0x96E64D66L,0x552FA5CCL,(-1L)}},{{0x85D44CC3L,4L,(-6L),(-1L),0x50E55875L},{(-4L),1L,(-4L),0x55DCA3CAL,6L},{(-7L),4L,0x552FA5CCL,(-5L),(-4L)},{0x27A97B43L,(-2L),(-1L),(-4L),2L},{0xB97C6469L,0x8D54F810L,(-4L),(-1L),0L},{0L,2L,(-9L),(-6L),0xF9DD8CF6L}}};
        int64_t l_233 = 2L;
        int16_t *l_298[4] = {&g_181,&g_181,&g_181,&g_181};
        uint16_t **l_303 = &l_259;
        int i, j, k;
        for (g_60.f0 = 8; (g_60.f0 > 25); g_60.f0++)
        { 
            uint32_t l_197 = 0xC1CC4971L;
            int32_t l_201 = 1L;
            int32_t l_214 = 2L;
            int32_t l_223 = 0L;
            int32_t l_226 = 0x470504D8L;
            int32_t l_229 = 2L;
            int32_t l_234 = 0x5F0C1A52L;
            int32_t l_237 = (-1L);
            int32_t l_239[4][6] = {{0xF1A1F52BL,0xF1A1F52BL,(-8L),0xF1A1F52BL,0xF1A1F52BL,(-8L)},{0xF1A1F52BL,0xF1A1F52BL,(-8L),0xF1A1F52BL,0xF1A1F52BL,(-8L)},{0xF1A1F52BL,0xF1A1F52BL,(-8L),0xF1A1F52BL,0xF1A1F52BL,(-8L)},{0xF1A1F52BL,0xF1A1F52BL,(-8L),0xF1A1F52BL,0xF1A1F52BL,(-8L)}};
            int32_t l_240 = 3L;
            const uint8_t l_260 = 1UL;
            int i, j;
            for (g_77 = 0; (g_77 > (-16)); g_77 = safe_sub_func_uint16_t_u_u(g_77, 1))
            { 
                int32_t *l_161 = (void*)0;
                int32_t **l_162 = &g_147;
                (*l_162) = l_161;
                if ((safe_lshift_func_uint16_t_u_u((p_79.f0 || (safe_unary_minus_func_uint8_t_u(g_5))), 4)))
                { 
                    uint16_t *l_171 = &g_172;
                    int16_t *l_180 = &g_181;
                    int32_t *l_182 = &g_12[3];
                    uint32_t *l_198 = &l_197;
                    uint8_t *l_203 = &l_166[3][2];
                    int32_t *l_205 = &g_206;
                    (*l_182) = (((l_166[3][2] & (safe_mod_func_int32_t_s_s(7L, (safe_add_func_int16_t_s_s(0xA891L, ((*l_171) ^= p_80.f0)))))) || (((*l_180) = (g_172 <= (safe_rshift_func_int16_t_s_u((safe_sub_func_int8_t_s_s((safe_mod_func_int8_t_s_s(((((g_2[3][0] && g_34.f1.f0) < l_179) & g_60.f1) > p_80.f0), g_172)), p_80.f0)), p_80.f0)))) && 0xC64EL)) == p_79.f0);
                    l_204 ^= (safe_div_func_int16_t_s_s(((*l_182) || (((((*l_180) &= ((safe_rshift_func_uint8_t_u_u(((safe_add_func_int16_t_s_s((g_2[3][0] , ((p_80.f0 & ((safe_rshift_func_int16_t_s_u((safe_lshift_func_uint8_t_u_s(((*l_203) ^= ((((safe_div_func_uint16_t_u_u((((*l_198) = l_197) , p_79.f0), (((safe_sub_func_int64_t_s_s(((((g_12[3] || (-3L)) , (void*)0) != (void*)0) != g_58), p_80.f0)) , l_201) , g_34.f1.f0))) , g_5) , l_202) , p_80.f0)), 1)), 12)) >= p_79.f0)) == p_80.f0)), 0x2FF3L)) >= 0UL), p_80.f0)) ^ l_201)) && 0xB42CL) == g_8) ^ g_12[3])), 0x2A35L));
                    (*l_205) = ((*l_182) = (l_204 = (*l_182)));
                }
                else
                { 
                    struct S0 l_207 = {0xD0L,1L,0xE78B2233L,-1L};
                    return l_207;
                }
                return g_60;
            }
            for (g_172 = 0; (g_172 <= 5); g_172 += 1)
            { 
                int16_t l_218 = 0x3450L;
                int32_t l_219 = 0L;
                int32_t *l_220 = &g_12[3];
                int32_t *l_221[1];
                int8_t l_236 = (-4L);
                uint32_t l_241 = 2UL;
                int i;
                for (i = 0; i < 1; i++)
                    l_221[i] = &l_219;
                for (g_60.f3 = 0; (g_60.f3 <= 2); g_60.f3 += 1)
                { 
                    struct S0 l_208 = {1UL,0x3FCBC6C6E8326687LL,0x01C497E3L,0x7CF922F5302D07CDLL};
                    return l_208;
                }
                for (l_179 = 0; (l_179 <= 2); l_179 += 1)
                { 
                    int32_t *l_209 = &g_206;
                    int32_t *l_210 = (void*)0;
                    int32_t *l_211 = &g_12[3];
                    int32_t *l_212 = &g_12[4];
                    int32_t *l_213[5][4] = {{&g_12[0],&g_12[0],&g_12[0],&g_12[0]},{&g_12[0],&g_12[0],&g_12[0],&g_12[0]},{&g_12[0],&g_12[0],&g_12[0],&g_12[0]},{&g_12[0],&g_12[0],&g_12[0],&g_12[0]},{&g_12[0],&g_12[0],&g_12[0],&g_12[0]}};
                    int i, j;
                    l_215[0][0]--;
                    return (*p_82);
                }
                if (p_80.f0)
                    break;
                if (p_79.f0)
                    break;
                l_241--;
            }
        }
    }
    else
    { 
        int32_t ***l_316[4][6][1];
        int32_t ****l_317 = &l_316[1][5][0];
        int32_t l_342 = (-8L);
        int64_t *l_349[1];
        int64_t **l_348 = &l_349[0];
        int32_t l_376 = (-1L);
        int32_t l_379 = (-6L);
        int32_t l_382 = 0x107AC0DAL;
        int32_t l_383 = 0xB72AB8E5L;
        uint8_t l_392 = 0x0EL;
        int32_t *l_437 = &l_225[3][0][0];
        int32_t *l_438[6][1][4] = {{{(void*)0,&g_2[3][0],(void*)0,(void*)0}},{{&g_2[3][0],&g_2[3][0],&g_12[3],&g_2[3][0]}},{{&g_2[3][0],(void*)0,(void*)0,&g_2[3][0]}},{{(void*)0,&g_2[3][0],(void*)0,(void*)0}},{{&g_2[3][0],&g_2[3][0],&g_12[3],&g_2[3][0]}},{{&g_2[3][0],(void*)0,(void*)0,&g_2[3][0]}}};
        int32_t l_439[2][7] = {{0x28D11457L,0x28D11457L,0x28D11457L,0x28D11457L,0x28D11457L,0x28D11457L,0x28D11457L},{0x72010BABL,0L,0x72010BABL,0L,0x72010BABL,0L,0x72010BABL}};
        uint32_t l_440 = 18446744073709551611UL;
        uint32_t l_468 = 7UL;
        int8_t *l_482 = &g_286;
        int i, j, k;
        for (i = 0; i < 4; i++)
        {
            for (j = 0; j < 6; j++)
            {
                for (k = 0; k < 1; k++)
                    l_316[i][j][k] = &l_315;
            }
        }
        for (i = 0; i < 1; i++)
            l_349[i] = &g_77;
lbl_481:
        if (((safe_lshift_func_uint16_t_u_s(((l_314 != ((*l_317) = l_316[1][5][0])) == (safe_add_func_uint64_t_u_u((l_320 , (0x5FA915E286919A17LL <= (*g_100))), (l_222 > g_60.f3)))), g_34.f2.f3)) , (-1L)))
        { 
            int8_t l_343 = 0xF4L;
            int32_t l_367 = 0xD19E72E9L;
            int32_t l_377 = 0xF1DEF639L;
            int32_t l_378 = 0x7FDFB0D7L;
            int32_t l_381[5][2][5] = {{{0x3C5580B1L,0x7F1A6C27L,0x32880BFAL,0x7F1A6C27L,0x3C5580B1L},{0x09E816D8L,0x538599DAL,(-1L),0L,(-1L)}},{{8L,8L,0x32880BFAL,0x3C5580B1L,0L},{0x538599DAL,0x09E816D8L,0x09E816D8L,0x538599DAL,(-1L)}},{{0x7F1A6C27L,0x3C5580B1L,0x79E03AB2L,0x79E03AB2L,0x3C5580B1L},{(-1L),0x09E816D8L,0x7B2181C5L,5L,5L}},{{0x24BEB84CL,8L,0x24BEB84CL,0x79E03AB2L,0x32880BFAL},{0L,0x538599DAL,5L,0x538599DAL,0L}},{{0x24BEB84CL,0x7F1A6C27L,8L,0x79E03AB2L,0L},{0x890F2A1AL,0x890F2A1AL,(-1L),0x7B2181C5L,0x538599DAL}}};
            struct S0 l_423[7][2][2] = {{{{0xD5L,0x0D0F22BE44AD5A3CLL,0UL,0L},{1UL,0xC65E141C3E4CF94CLL,0xF6CA3121L,1L}},{{3UL,-2L,0x52A50666L,4L},{3UL,-2L,0x52A50666L,4L}}},{{{1UL,0xC65E141C3E4CF94CLL,0xF6CA3121L,1L},{0xD5L,0x0D0F22BE44AD5A3CLL,0UL,0L}},{{246UL,-1L,0UL,1L},{0xD5L,0x0D0F22BE44AD5A3CLL,0UL,0L}}},{{{1UL,0xC65E141C3E4CF94CLL,0xF6CA3121L,1L},{3UL,-2L,0x52A50666L,4L}},{{3UL,-2L,0x52A50666L,4L},{1UL,0xC65E141C3E4CF94CLL,0xF6CA3121L,1L}}},{{{0xD5L,0x0D0F22BE44AD5A3CLL,0UL,0L},{246UL,-1L,0UL,1L}},{{0xD5L,0x0D0F22BE44AD5A3CLL,0UL,0L},{1UL,0xC65E141C3E4CF94CLL,0xF6CA3121L,1L}}},{{{3UL,-2L,0x52A50666L,4L},{3UL,-2L,0x52A50666L,4L}},{{1UL,0xC65E141C3E4CF94CLL,0xF6CA3121L,1L},{0xD5L,0x0D0F22BE44AD5A3CLL,0UL,0L}}},{{{246UL,-1L,0UL,1L},{0xD5L,0x0D0F22BE44AD5A3CLL,0UL,0L}},{{1UL,0xC65E141C3E4CF94CLL,0xF6CA3121L,1L},{3UL,-2L,0x52A50666L,4L}}},{{{3UL,-2L,0x52A50666L,4L},{1UL,0xC65E141C3E4CF94CLL,0xF6CA3121L,1L}},{{0xD5L,0x0D0F22BE44AD5A3CLL,0UL,0L},{246UL,-1L,0UL,1L}}}};
            struct S0 l_424 = {250UL,0xE7DAE0BDE48C728BLL,4294967287UL,0xB2A1302F32D1B386LL};
            int i, j, k;
            for (g_307 = 27; (g_307 <= 18); g_307 = safe_sub_func_int8_t_s_s(g_307, 1))
            { 
                int16_t l_335 = 1L;
                uint64_t *l_336 = &g_262;
                uint8_t *l_341 = &g_60.f0;
                uint8_t *l_344 = (void*)0;
                uint8_t *l_345 = (void*)0;
                uint8_t *l_346 = &l_299;
                int32_t l_347 = 0xF411A97AL;
                int32_t l_375[3][3] = {{(-1L),(-1L),(-1L)},{1L,1L,1L},{(-1L),(-1L),(-1L)}};
                int64_t * const *l_398[7] = {&l_349[0],&l_349[0],&l_349[0],&l_349[0],&l_349[0],&l_349[0],&l_349[0]};
                int64_t * const **l_397 = &l_398[4];
                uint16_t ****l_407 = &g_403[4][0];
                int16_t l_410 = 0x5B7DL;
                struct S0 **l_412 = &l_274;
                struct S0 ***l_411 = &l_412;
                struct S0 **l_417 = &g_414;
                struct S0 ***l_416 = &l_417;
                int32_t *l_418 = &l_225[6][2][0];
                int i, j;
                l_347 |= ((*g_100) | (g_34.f2.f0 == ((65533UL < (safe_mul_func_uint8_t_u_u(((safe_add_func_uint64_t_u_u((safe_mul_func_uint16_t_u_u(((((*l_346) = (g_2[3][0] != (safe_sub_func_uint32_t_u_u(((safe_mul_func_int8_t_s_s((safe_mul_func_uint64_t_u_u((++(*l_336)), ((safe_sub_func_uint8_t_u_u(((*l_341) = p_79.f0), (l_342 | p_80.f0))) < l_343))), l_342)) , p_80.f0), l_335)))) > 0xD0L) < 7UL), 0xF949L)), 0x461A249A28457B61LL)) || l_224), p_80.f0))) && l_342)));
                if ((*g_147))
                { 
                    int64_t ***l_350[2];
                    int32_t l_365 = 1L;
                    int32_t *l_366 = &g_12[3];
                    int32_t *l_368 = &l_222;
                    int32_t *l_369 = &l_342;
                    int32_t *l_370 = &g_206;
                    int32_t *l_371 = &l_367;
                    int32_t *l_372 = &g_206;
                    int32_t *l_373 = (void*)0;
                    int32_t *l_374[1][1];
                    int i, j;
                    for (i = 0; i < 2; i++)
                        l_350[i] = &l_348;
                    for (i = 0; i < 1; i++)
                    {
                        for (j = 0; j < 1; j++)
                            l_374[i][j] = &g_12[3];
                    }
                    l_348 = l_348;
                    if (p_80.f0)
                        break;
                    (*l_366) = (p_80.f0 > (safe_mod_func_int64_t_s_s((p_80.f0 & (l_347 = (l_342 , (((*g_251) == (*g_251)) >= (((safe_add_func_int32_t_s_s((safe_rshift_func_int16_t_s_s((safe_add_func_uint16_t_u_u(0xBD12L, (++(*l_259)))), 9)), ((((safe_sub_func_uint8_t_u_u((safe_sub_func_int16_t_s_s(l_365, l_365)), p_80.f0)) < p_80.f0) >= p_80.f0) , p_79.f0))) == g_235[1]) | g_101))))), 0xDDEF10342B1AC3C3LL)));
                    ++g_384;
                }
                else
                { 
                    int32_t *l_387 = &g_206;
                    int32_t *l_388 = &g_12[3];
                    int32_t *l_389 = (void*)0;
                    int32_t *l_390 = (void*)0;
                    int32_t *l_391[3];
                    struct S0 *l_395 = &g_396;
                    uint16_t *****l_406[5][3][4] = {{{&g_402[1][0][0],&g_402[1][0][0],(void*)0,&g_402[1][0][0]},{&g_402[1][0][0],&g_402[1][0][0],(void*)0,&g_402[1][0][0]},{&g_402[1][0][0],(void*)0,(void*)0,(void*)0}},{{&g_402[1][0][0],(void*)0,(void*)0,&g_402[1][0][0]},{(void*)0,&g_402[1][0][0],&g_402[1][0][0],&g_402[1][0][0]},{(void*)0,&g_402[1][0][0],(void*)0,(void*)0}},{{&g_402[1][0][0],&g_402[1][0][0],(void*)0,(void*)0},{&g_402[1][0][0],&g_402[1][0][0],(void*)0,&g_402[1][0][0]},{&g_402[1][0][0],&g_402[1][0][0],(void*)0,&g_402[1][0][0]}},{{&g_402[1][0][0],(void*)0,(void*)0,(void*)0},{&g_402[1][0][0],(void*)0,(void*)0,&g_402[1][0][0]},{(void*)0,&g_402[1][0][0],&g_402[1][0][0],&g_402[1][0][0]}},{{(void*)0,&g_402[1][0][0],(void*)0,(void*)0},{&g_402[1][0][0],&g_402[1][0][0],(void*)0,(void*)0},{&g_402[1][0][0],&g_402[1][0][0],(void*)0,&g_402[1][0][0]}}};
                    int i, j, k;
                    for (i = 0; i < 3; i++)
                        l_391[i] = (void*)0;
                    --l_392;
                    (*l_387) = (((&l_348 != (((*l_395) = ((*l_274) = (*p_82))) , l_397)) , ((void*)0 != &l_259)) < (l_381[4][0][2] , (safe_rshift_func_uint16_t_u_s((((g_401 < 0x946A8EDBL) <= g_103) ^ g_127[0][0][4]), p_80.f0))));
                    if (p_79.f0)
                        break;
                    g_402[1][0][0] = (l_407 = g_402[1][0][0]);
                }
                (*l_418) = (safe_lshift_func_int16_t_s_u(((l_375[2][1] | (l_410 <= (-1L))) ^ (((*l_411) = &p_81) != (p_80.f0 , ((*l_416) = ((*p_82) , (g_413 = (l_415 = g_413))))))), 12));
                for (l_410 = 2; (l_410 >= 0); l_410 -= 1)
                { 
                    int32_t **l_419 = (void*)0;
                    int32_t **l_420 = &l_418;
                    (*l_418) ^= 0xDC2006C5L;
                    (*l_420) = &l_381[0][1][1];
                }
            }
            for (g_60.f0 = (-6); (g_60.f0 <= 38); ++g_60.f0)
            { 
                l_424 = (l_423[4][0][1] = (**g_413));
            }
        }
        else
        { 
            uint8_t *l_433 = &g_401;
            int32_t l_436 = 0x378498A2L;
            for (l_222 = 0; (l_222 <= 3); l_222 += 1)
            { 
                return (*g_414);
            }
            l_225[6][2][0] = (l_436 = (safe_mul_func_int8_t_s_s((safe_rshift_func_uint16_t_u_u((((0x0E7AA8C0L || (((safe_lshift_func_uint8_t_u_s(((*l_433) = ((void*)0 != l_431)), 6)) && (p_79.f0 <= (safe_div_func_int16_t_s_s(p_79.f0, l_376)))) <= ((p_80.f0 == p_80.f0) <= l_436))) > 0x00640675F7C2E0E4LL) , 0UL), l_309)), p_80.f0)));
        }
        l_440++;
        for (g_60.f3 = (-3); (g_60.f3 == (-21)); g_60.f3 = safe_sub_func_int32_t_s_s(g_60.f3, 9))
        { 
            int64_t *l_445 = &g_60.f1;
            int32_t l_449 = (-1L);
            int32_t l_480[4] = {0L,0L,0L,0L};
            int i;
            if (((void*)0 == l_445))
            { 
                uint64_t l_446 = 0xC39E7E522FB15A63LL;
                ++l_446;
                return (*p_82);
            }
            else
            { 
                uint64_t l_450 = 0x19FE0B815D67B613LL;
                int8_t *l_466[1][5];
                int32_t l_467 = (-3L);
                uint64_t *l_477[1];
                int i, j;
                for (i = 0; i < 1; i++)
                {
                    for (j = 0; j < 5; j++)
                        l_466[i][j] = &g_228;
                }
                for (i = 0; i < 1; i++)
                    l_477[i] = &l_450;
                for (g_60.f0 = 0; (g_60.f0 <= 1); g_60.f0 += 1)
                { 
                    l_450++;
                }
                (*l_437) &= ((-1L) == ((((*l_259) = (((safe_rshift_func_int16_t_s_s((safe_lshift_func_int8_t_s_s((((((safe_lshift_func_uint16_t_u_u(0x9559L, ((**g_404) | ((((safe_mul_func_uint16_t_u_u((safe_sub_func_int64_t_s_s(((*g_147) | p_80.f0), ((g_228 = ((g_464[3] = l_463) != (void*)0)) || p_79.f0))), g_12[3])) ^ p_80.f0) >= p_79.f0) > 4294967295UL)))) ^ l_449) | 0x7EF2L) || l_450) != l_450), p_80.f0)), 5)) || p_79.f0) | 0x54L)) && p_79.f0) && 0xCEE1534CL));
                l_468--;
                (*l_437) |= (((**l_348) |= ((safe_mul_func_int8_t_s_s((safe_mul_func_int16_t_s_s((safe_mod_func_int16_t_s_s((((l_449 = 0UL) , ((void*)0 != &l_315)) <= ((safe_sub_func_uint8_t_u_u(((((g_181 = (&p_81 != ((*p_81) , (l_415 = &p_82)))) , 0x771F1304L) < 4294967295UL) || l_467), l_320)) , 0UL)), 9L)), l_480[1])), g_396.f2)) != p_79.f0)) , 0xFACD3F07L);
                return (*p_81);
            }
        }
        if (g_172)
            goto lbl_481;
        l_222 ^= (((**g_413) , ((((g_483 ^= ((((g_34 , ((l_482 != &g_286) & (g_235[2] = (0x05L | p_80.f0)))) ^ ((g_34.f2.f3 > p_80.f0) | p_79.f0)) , (-1L)) , (*l_437))) && 4294967295UL) != 1L) || p_80.f0)) , p_79.f0);
    }
    return (*l_274);
}



static struct S1  func_83(struct S0 * p_84, struct S0  p_85)
{ 
    struct S2 l_88 = {0xB5FFC7B4L,{0xBFD2L},{2UL,0x55C5D77E0797F44DLL,4294967295UL,0x94DF9DF524304B69LL}};
    int32_t *l_90 = &l_88.f0;
    int64_t *l_97 = &g_60.f3;
    const int64_t *l_102 = &g_103;
    int32_t *l_118 = &g_58;
    int32_t **l_117 = &l_118;
    int32_t l_120 = 0x72051206L;
    int32_t l_121 = 0x7BCB459AL;
    int32_t l_123 = 9L;
    int32_t l_124 = 0x393513A3L;
    int32_t l_125 = 0xC4140F93L;
    int32_t l_126[4][7][1];
    int32_t l_130 = (-1L);
    uint32_t l_131 = 0x5E47C546L;
    int32_t **l_148 = &g_147;
    int64_t **l_153 = &l_97;
    int64_t *l_154 = &g_77;
    int i, j, k;
    for (i = 0; i < 4; i++)
    {
        for (j = 0; j < 7; j++)
        {
            for (k = 0; k < 1; k++)
                l_126[i][j][k] = 4L;
        }
    }
    g_12[0] = (((*l_90) = (l_88 , (((+l_88.f1.f0) != 18446744073709551615UL) , ((&g_12[3] != (void*)0) > p_85.f1)))) && (safe_rshift_func_int8_t_s_s((0x7461L < g_34.f1.f0), 6)));
    for (g_77 = 29; (g_77 > (-3)); --g_77)
    { 
        const int64_t *l_99 = (void*)0;
        const int64_t **l_98[3][6][3] = {{{&l_99,&l_99,&l_99},{&l_99,&l_99,&l_99},{&l_99,&l_99,&l_99},{&l_99,&l_99,&l_99},{&l_99,&l_99,&l_99},{&l_99,&l_99,&l_99}},{{&l_99,&l_99,&l_99},{&l_99,&l_99,&l_99},{&l_99,&l_99,&l_99},{&l_99,&l_99,&l_99},{&l_99,&l_99,&l_99},{&l_99,&l_99,&l_99}},{{&l_99,&l_99,&l_99},{&l_99,&l_99,&l_99},{&l_99,&l_99,&l_99},{&l_99,&l_99,&l_99},{&l_99,&l_99,&l_99},{&l_99,&l_99,&l_99}}};
        int32_t l_108 = 0x05CF4844L;
        int32_t *l_114 = (void*)0;
        int32_t *l_115 = (void*)0;
        int32_t l_116 = 0x70E6F012L;
        int32_t ***l_119[1];
        int32_t *l_122[5];
        int i, j, k;
        for (i = 0; i < 1; i++)
            l_119[i] = (void*)0;
        for (i = 0; i < 5; i++)
            l_122[i] = &l_121;
        l_116 &= (safe_sub_func_int64_t_s_s((l_97 == (l_102 = (g_34 , (g_100 = l_97)))), ((safe_add_func_uint8_t_u_u(((g_60.f0 >= g_5) == ((((safe_mod_func_int16_t_s_s(l_108, (safe_lshift_func_uint16_t_u_u(((safe_unary_minus_func_uint16_t_u((safe_mul_func_uint8_t_u_u((g_34.f2.f2 | 0x1660L), g_2[3][0])))) > (*l_90)), g_58)))) | p_85.f0) < p_85.f0) & p_85.f2)), 255UL)) >= p_85.f1)));
        l_117 = l_117;
        g_127[5][5][5]++;
        l_131++;
    }
    for (g_60.f2 = 0; (g_60.f2 == 16); ++g_60.f2)
    { 
        int8_t l_141 = 0L;
        if (g_34.f2.f0)
            break;
        for (g_60.f1 = 0; (g_60.f1 == 28); g_60.f1++)
        { 
            int16_t l_145 = 0x8516L;
            (*l_90) = (g_12[3] |= ((safe_add_func_uint16_t_u_u((((safe_unary_minus_func_int16_t_s(p_85.f2)) ^ p_85.f1) ^ (p_85.f2 == 0xADL)), l_141)) && (p_85.f0 , (~(safe_sub_func_uint16_t_u_u((g_60.f2 || l_145), (*l_90)))))));
            l_148 = g_146[6][1];
            return g_34.f1;
        }
        return g_34.f1;
    }
    (*l_90) = ((safe_sub_func_int8_t_s_s((safe_mod_func_uint8_t_u_u(g_34.f0, g_127[4][4][5])), (((l_88.f2 , (l_88.f1 , (((*l_153) = l_97) == (l_154 = &g_77)))) & (safe_div_func_uint16_t_u_u(((**l_148) < (*l_90)), p_85.f3))) , (*l_90)))) == (*l_90));
    return g_34.f1;
}





int test_main(void)
{
    int i, j, k;
    int print_hash_value = 0;

    platform_main_begin();
    crc32_gentab();
    func_1();
    for (i = 0; i < 5; i++)
    {
        for (j = 0; j < 1; j++)
        {
            transparent_crc(g_2[i][j], "g_2[i][j]", print_hash_value);

        }
    }
    transparent_crc(g_5, "g_5", print_hash_value);
    transparent_crc(g_8, "g_8", print_hash_value);
    for (i = 0; i < 6; i++)
    {
        transparent_crc(g_12[i], "g_12[i]", print_hash_value);

    }
    transparent_crc(g_34.f0, "g_34.f0", print_hash_value);
    transparent_crc(g_34.f1.f0, "g_34.f1.f0", print_hash_value);
    transparent_crc(g_34.f2.f0, "g_34.f2.f0", print_hash_value);
    transparent_crc(g_34.f2.f1, "g_34.f2.f1", print_hash_value);
    transparent_crc(g_34.f2.f2, "g_34.f2.f2", print_hash_value);
    transparent_crc(g_34.f2.f3, "g_34.f2.f3", print_hash_value);
    transparent_crc(g_58, "g_58", print_hash_value);
    transparent_crc(g_60.f0, "g_60.f0", print_hash_value);
    transparent_crc(g_60.f1, "g_60.f1", print_hash_value);
    transparent_crc(g_60.f2, "g_60.f2", print_hash_value);
    transparent_crc(g_60.f3, "g_60.f3", print_hash_value);
    for (i = 0; i < 7; i++)
    {
        transparent_crc(g_66[i], "g_66[i]", print_hash_value);

    }
    transparent_crc(g_77, "g_77", print_hash_value);
    transparent_crc(g_101, "g_101", print_hash_value);
    transparent_crc(g_103, "g_103", print_hash_value);
    for (i = 0; i < 6; i++)
    {
        for (j = 0; j < 6; j++)
        {
            for (k = 0; k < 7; k++)
            {
                transparent_crc(g_127[i][j][k], "g_127[i][j][k]", print_hash_value);

            }
        }
    }
    transparent_crc(g_172, "g_172", print_hash_value);
    transparent_crc(g_181, "g_181", print_hash_value);
    transparent_crc(g_206, "g_206", print_hash_value);
    transparent_crc(g_228, "g_228", print_hash_value);
    for (i = 0; i < 4; i++)
    {
        transparent_crc(g_235[i], "g_235[i]", print_hash_value);

    }
    transparent_crc(g_262, "g_262", print_hash_value);
    transparent_crc(g_286, "g_286", print_hash_value);
    transparent_crc(g_307, "g_307", print_hash_value);
    transparent_crc(g_384, "g_384", print_hash_value);
    transparent_crc(g_396.f0, "g_396.f0", print_hash_value);
    transparent_crc(g_396.f1, "g_396.f1", print_hash_value);
    transparent_crc(g_396.f2, "g_396.f2", print_hash_value);
    transparent_crc(g_396.f3, "g_396.f3", print_hash_value);
    transparent_crc(g_401, "g_401", print_hash_value);
    transparent_crc(g_465, "g_465", print_hash_value);
    transparent_crc(g_483, "g_483", print_hash_value);
    transparent_crc(g_514, "g_514", print_hash_value);
    for (i = 0; i < 1; i++)
    {
        for (j = 0; j < 6; j++)
        {
            for (k = 0; k < 1; k++)
            {
                transparent_crc(g_604[i][j][k], "g_604[i][j][k]", print_hash_value);

            }
        }
    }
    transparent_crc(g_609, "g_609", print_hash_value);
    transparent_crc(g_625.f0, "g_625.f0", print_hash_value);
    transparent_crc(g_793, "g_793", print_hash_value);
    transparent_crc(g_816, "g_816", print_hash_value);
    transparent_crc(g_936, "g_936", print_hash_value);
    transparent_crc(g_995, "g_995", print_hash_value);
    for (i = 0; i < 4; i++)
    {
        transparent_crc(g_1213[i], "g_1213[i]", print_hash_value);

    }
    transparent_crc(g_1411, "g_1411", print_hash_value);
    transparent_crc(g_1448, "g_1448", print_hash_value);
    transparent_crc(g_1863, "g_1863", print_hash_value);
    transparent_crc(g_2033, "g_2033", print_hash_value);
    transparent_crc(g_2045, "g_2045", print_hash_value);
    transparent_crc(g_2143, "g_2143", print_hash_value);
    transparent_crc(g_2293, "g_2293", print_hash_value);
    transparent_crc(g_2314, "g_2314", print_hash_value);
    transparent_crc(g_2369, "g_2369", print_hash_value);
    transparent_crc(g_2370, "g_2370", print_hash_value);
    transparent_crc(g_2371, "g_2371", print_hash_value);
    transparent_crc(g_2416, "g_2416", print_hash_value);
    transparent_crc(g_2422, "g_2422", print_hash_value);
    transparent_crc(g_2489, "g_2489", print_hash_value);
    for (i = 0; i < 7; i++)
    {
        transparent_crc(g_2543[i], "g_2543[i]", print_hash_value);

    }
    transparent_crc(g_2552, "g_2552", print_hash_value);
    return (int)(crc32_context ^ 0xFFFFFFFFUL);
}
