// SPDX-License-Identifier: GPL-3.0
// cctest_csmith_a91f62f3.c --- cctest case csmith_a91f62f3 (csmith seed 2837406451)
// Copyright (c) 2026 Jakob Kastelic

/* @expect 0xb177314e */
/* @exp_ticks 0xfbf */
/* @sim_err 8.84 */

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

// Options:   -s 2837406451 -o /tmp/csmith_gen_jot_bqj_/csmith.c --concise --no-pointers --no-bitfields --max-funcs 4 --max-block-size 3 --max-block-depth 3 --max-expr-complexity 5 --max-array-dim 3 --max-array-len-per-dim 5 --max-struct-fields 6 --max-union-fields 4

static long __undefined;


#pragma pack(push)
#pragma pack(1)
struct S0 {
   int16_t  f0;
   int8_t  f1;
   volatile int8_t  f2;
   volatile uint8_t  f3;
   const int32_t  f4;
};
#pragma pack(pop)

#pragma pack(push)
#pragma pack(1)
struct S1 {
   volatile struct S0  f0;
   int16_t  f1;
   uint64_t  f2;
   const volatile uint64_t  f3;
   uint32_t  f4;
   uint16_t  f5;
};
#pragma pack(pop)

union U2 {
   uint32_t  f0;
   uint32_t  f1;
};

union U3 {
   volatile int16_t  f0;
};


static int32_t g_14 = 0L;
static union U2 g_37 = {0x0CB4E347L};
static uint64_t g_47[5][3] = {{1UL,1UL,1UL},{7UL,7UL,7UL},{1UL,1UL,1UL},{7UL,7UL,7UL},{1UL,1UL,1UL}};
static uint32_t g_53 = 18446744073709551614UL;
static volatile union U3 g_71 = {0L};
static volatile struct S1 g_76[2] = {{{0x2A0CL,0L,1L,247UL,0xE2BD63ADL},0x0B63L,18446744073709551606UL,0x50224C6ACEBDD5E1LL,1UL,65533UL},{{0x2A0CL,0L,1L,247UL,0xE2BD63ADL},0x0B63L,18446744073709551606UL,0x50224C6ACEBDD5E1LL,1UL,65533UL}};
static volatile uint8_t g_80[1][5] = {{1UL,1UL,1UL,1UL,1UL}};
static uint32_t g_109[4][1][2] = {{{0x1CA49705L,0x1CA49705L}},{{0x1CA49705L,0x1CA49705L}},{{0x1CA49705L,0x1CA49705L}},{{0x1CA49705L,0x1CA49705L}}};
static uint32_t g_164 = 1UL;
static const volatile int8_t g_198 = (-6L);
static uint64_t g_242 = 0xF762FA08AF08D793LL;
static int8_t g_243 = 0x4FL;
static int16_t g_262 = 6L;
static volatile int32_t g_263 = (-10L);
static int32_t g_264 = 0x59718C34L;
static volatile uint8_t g_266 = 0UL;
static uint32_t g_269 = 0xE97F2CF5L;



static uint64_t  func_1(void);
static uint16_t  func_4(uint32_t  p_5, int32_t  p_6, uint64_t  p_7, const uint8_t  p_8, uint32_t  p_9);
static uint16_t  func_18(uint32_t  p_19);
static int64_t  func_27(uint8_t  p_28, uint32_t  p_29, union U2  p_30);




static uint64_t  func_1(void)
{ 
    uint64_t l_15 = 0x362395E2DE4BF748LL;
    uint8_t l_272 = 0x89L;
    g_264 = (((0x3F1AL == (g_269 = ((safe_sub_func_int32_t_s_s(0x3292C5EBL, 0x06887E08L)) , func_4((safe_rshift_func_uint16_t_u_u((safe_lshift_func_uint8_t_u_u(((0x1E1D82C3L <= 4294967295UL) >= 0xF4E1L), g_14)), 9)), l_15, l_15, l_15, g_14)))) <= l_15) , 0xDAA68105L);
    for (g_242 = (-2); (g_242 < 10); g_242 = safe_add_func_int32_t_s_s(g_242, 1))
    { 
        return g_266;
    }
    return l_272;
}



static uint16_t  func_4(uint32_t  p_5, int32_t  p_6, uint64_t  p_7, const uint8_t  p_8, uint32_t  p_9)
{ 
    uint32_t l_24 = 0x7142B622L;
    uint8_t l_36 = 255UL;
    int32_t l_114 = 0L;
    int32_t l_115 = 0x429B40CDL;
    const union U2 l_193 = {0xB0A815ABL};
    int32_t l_217 = (-1L);
    int32_t l_232 = 0L;
    int8_t l_254 = 0x4DL;
    int32_t l_265[3][1][1];
    int i, j, k;
    for (i = 0; i < 3; i++)
    {
        for (j = 0; j < 1; j++)
        {
            for (k = 0; k < 1; k++)
                l_265[i][j][k] = (-3L);
        }
    }
    l_115 = (l_114 = (safe_mul_func_uint16_t_u_u(func_18((safe_mul_func_uint8_t_u_u(3UL, ((safe_div_func_uint8_t_u_u(l_24, ((safe_div_func_int64_t_s_s(func_27((l_36 = ((safe_add_func_uint8_t_u_u(((l_24 , (+(((safe_div_func_int8_t_s_s((g_14 > p_7), l_24)) , g_14) <= g_14))) , l_24), 1UL)) || 0xF5L)), g_14, g_37), l_24)) || p_8))) ^ p_6)))), (-1L))));
    if (((safe_add_func_uint32_t_u_u(g_76[0].f0.f2, (safe_add_func_int8_t_s_s(((safe_sub_func_int32_t_s_s((g_14 = (((safe_add_func_uint16_t_u_u(0x65B8L, ((safe_mod_func_int8_t_s_s((g_37 , (safe_sub_func_uint32_t_u_u(l_36, 4294967291UL))), p_6)) > g_14))) > 0xCBL) <= g_109[2][0][1])), g_37.f1)) == p_8), 1L)))) ^ 0xEB92L))
    { 
        uint16_t l_130 = 65533UL;
        uint16_t l_137 = 0UL;
        int32_t l_163 = (-5L);
        uint32_t l_171 = 0UL;
        uint16_t l_173 = 1UL;
        int32_t l_194 = 0L;
        for (l_24 = 0; (l_24 <= 8); l_24 = safe_add_func_int32_t_s_s(l_24, 6))
        { 
            int8_t l_136 = 0x57L;
            int32_t l_138 = 0x421FF5D1L;
            int32_t l_156 = 0x1DE08EF4L;
            ++l_130;
            for (g_37.f1 = (-13); (g_37.f1 < 36); g_37.f1 = safe_add_func_int32_t_s_s(g_37.f1, 2))
            { 
                uint8_t l_135 = 0xF5L;
                l_138 = (((l_137 &= ((p_5 & (l_135 <= (0x4AL == (p_6 < 0x3C890F2B86D1BDAALL)))) , l_136)) == l_136) , l_130);
                g_14 = (p_7 || ((safe_add_func_uint8_t_u_u((l_138 = p_5), (p_9 == (safe_lshift_func_int16_t_s_s((((((safe_rshift_func_int16_t_s_s(((1L || 0UL) < p_5), g_76[0].f0.f4)) || g_76[0].f2) ^ p_7) , p_6) <= g_53), 12))))) , 1L));
            }
            if (((+(safe_unary_minus_func_int16_t_s(((safe_div_func_int64_t_s_s((!l_36), l_136)) == (((p_6 >= 3L) != l_24) >= p_5))))) && p_9))
            { 
                int16_t l_172 = (-5L);
                l_156 &= (safe_mod_func_int16_t_s_s((l_138 = (65533UL > p_5)), ((safe_mod_func_uint64_t_u_u(((0UL < ((safe_mul_func_int8_t_s_s(((g_71 , p_6) && 0xBB47CE4AD8520267LL), g_37.f0)) == 0L)) >= 0xAC59L), p_9)) && p_9)));
                l_173 = (safe_sub_func_int64_t_s_s((((safe_sub_func_uint32_t_u_u(l_137, (safe_mod_func_int8_t_s_s((l_163 <= ((--g_164) <= (safe_add_func_uint64_t_u_u((l_171 = (safe_add_func_int8_t_s_s(0x89L, 0xBAL))), l_115)))), l_172)))) != 2UL) == g_76[0].f0.f2), p_9));
                if (g_76[0].f2)
                    break;
            }
            else
            { 
                int64_t l_174 = 0x97AB8FBBB315D791LL;
                l_138 |= ((g_47[3][0] = 0x88E96A696934F3F0LL) | (l_174 = 7UL));
                g_14 ^= (0L <= (safe_add_func_uint64_t_u_u(0x83702682AE03F781LL, (safe_rshift_func_uint16_t_u_u(p_5, (l_156 = (+(safe_mul_func_uint8_t_u_u(((g_76[0].f2 < 7UL) < 9UL), l_138)))))))));
                g_14 = g_76[0].f3;
            }
        }
        for (l_163 = (-6); (l_163 == 25); l_163 = safe_add_func_int16_t_s_s(l_163, 5))
        { 
            uint16_t l_195 = 65535UL;
            g_14 = (~((safe_div_func_int8_t_s_s(((safe_mod_func_uint64_t_u_u((l_194 = (safe_lshift_func_int8_t_s_u(0xA9L, (safe_rshift_func_uint8_t_u_s(253UL, (l_193 , p_6)))))), p_7)) | 0UL), g_76[0].f0.f1)) == g_47[3][1]));
            l_194 &= l_195;
        }
    }
    else
    { 
        int32_t l_199 = 1L;
        int32_t l_206 = 1L;
        l_114 = (-4L);
        g_14 = (safe_lshift_func_uint8_t_u_s(g_198, ((l_199 = (-8L)) <= (safe_mul_func_int16_t_s_s(((safe_rshift_func_int8_t_s_s(g_53, 1)) == (l_114 |= (safe_sub_func_int16_t_s_s(l_206, g_109[1][0][0])))), g_109[1][0][0])))));
    }
    if (((safe_sub_func_uint16_t_u_u(((safe_lshift_func_int16_t_s_u((safe_lshift_func_uint16_t_u_s(g_76[0].f5, ((safe_div_func_int32_t_s_s(p_7, p_9)) && (safe_lshift_func_uint8_t_u_u(((l_115 = l_115) <= l_217), g_47[3][2]))))), 7)) >= g_14), 0x1A9AL)) == 0L))
    { 
        uint32_t l_231 = 18446744073709551612UL;
        int8_t l_233[4][2] = {{9L,(-2L)},{(-2L),9L},{(-2L),(-2L)},{9L,(-2L)}};
        int32_t l_244[4];
        int i, j;
        for (i = 0; i < 4; i++)
            l_244[i] = 0xAC48A367L;
        l_115 = (g_14 ^= (g_76[0] , (safe_mod_func_int64_t_s_s(l_193.f0, (l_233[1][1] = (safe_unary_minus_func_int32_t_s((safe_rshift_func_int8_t_s_s((safe_div_func_uint32_t_u_u(((safe_add_func_int8_t_s_s(((((safe_div_func_uint8_t_u_u((l_217 = (safe_add_func_int8_t_s_s((g_53 | g_76[0].f0.f4), p_8))), g_164)) && l_231) ^ p_6) <= l_114), p_6)) & p_6), l_232)), 3)))))))));
        for (l_231 = 0; (l_231 == 42); l_231 = safe_add_func_uint64_t_u_u(l_231, 6))
        { 
            uint32_t l_236 = 0UL;
            if (l_231)
            { 
                if (g_37.f1)
                    break;
                if (l_236)
                    continue;
                l_114 = 8L;
            }
            else
            { 
                uint16_t l_239 = 0xFE48L;
                int32_t l_249 = (-5L);
                g_14 = p_7;
                l_244[1] = (safe_div_func_int16_t_s_s(((g_243 = ((0x04L >= ((((g_242 ^= (((g_14 = l_239) && ((safe_lshift_func_int8_t_s_u(g_164, 5)) ^ 0UL)) > g_164)) | g_37.f0) , l_233[1][1]) == p_9)) , p_5)) <= g_198), 65528UL));
                l_249 = (g_71 , (p_7 ^ (safe_lshift_func_uint16_t_u_u(g_164, (((safe_sub_func_int8_t_s_s((l_115 == p_8), 0x03L)) && p_6) < g_164)))));
            }
            g_14 = 0x0C7B2332L;
            l_254 = ((safe_add_func_int8_t_s_s(l_236, g_53)) , (safe_sub_func_uint64_t_u_u((p_9 && 0x6089L), p_6)));
        }
        l_244[3] = l_231;
    }
    else
    { 
        uint16_t l_257 = 65534UL;
        int32_t l_260 = 0x3A3C0B00L;
        int32_t l_261 = (-3L);
        l_115 = (safe_add_func_uint16_t_u_u(g_76[0].f0.f4, 0L));
        ++l_257;
        g_266++;
    }
    return g_264;
}



static uint16_t  func_18(uint32_t  p_19)
{ 
    int8_t l_50 = (-7L);
    const uint8_t l_77 = 1UL;
    int32_t l_79 = (-10L);
    for (g_37.f1 = 0; (g_37.f1 <= 2); g_37.f1 += 1)
    { 
        uint32_t l_48 = 1UL;
        int32_t l_51 = 0x34EF9DEAL;
        uint16_t l_78 = 1UL;
        l_48 = g_37.f0;
        if ((+(g_47[0][1] >= l_50)))
        { 
            int64_t l_52 = 6L;
            int32_t l_72 = 6L;
            int32_t l_73 = 0L;
            g_53--;
            l_73 &= (l_51 = (g_14 = (safe_div_func_uint32_t_u_u((l_72 ^= (p_19 | (safe_mul_func_int8_t_s_s(((safe_div_func_int64_t_s_s(((safe_lshift_func_uint8_t_u_u((safe_add_func_int8_t_s_s((safe_unary_minus_func_uint8_t_u((safe_div_func_int32_t_s_s((3L || (safe_lshift_func_int16_t_s_u(0x536CL, ((g_71 , g_47[2][1]) && l_50)))), p_19)))), g_37.f1)), 0)) , 0xB02088C4B5077743LL), 0xFF81308FB828C207LL)) < p_19), l_52)))), 0xD2A59A03L))));
        }
        else
        { 
            uint16_t l_83 = 0xB9F6L;
            int32_t l_107 = 2L;
            int32_t l_108 = (-8L);
            if (g_37.f1)
            { 
                l_51 &= (l_78 = ((l_50 <= (safe_lshift_func_uint16_t_u_s(((g_76[0] , (18446744073709551606UL < (0x691D5B90L ^ l_77))) , l_77), 5))) > 1UL));
                ++g_80[0][4];
                l_83++;
            }
            else
            { 
                return g_76[0].f0.f3;
            }
            for (l_79 = 0; (l_79 <= 2); l_79 += 1)
            { 
                int i, j;
                if (g_47[(g_37.f1 + 2)][l_79])
                    break;
                l_108 = ((+0x31C6F707L) >= (safe_div_func_uint8_t_u_u(p_19, (safe_add_func_int8_t_s_s((safe_rshift_func_uint8_t_u_s(((safe_div_func_int32_t_s_s(1L, (safe_lshift_func_int16_t_s_u((safe_mod_func_int64_t_s_s(((safe_add_func_uint64_t_u_u(((l_107 = ((safe_lshift_func_int16_t_s_s((safe_mod_func_uint32_t_u_u((safe_add_func_int16_t_s_s(p_19, l_83)), l_79)), p_19)) == (-1L))) && p_19), p_19)) != g_76[0].f5), g_37.f0)), g_47[0][2])))) | p_19), g_37.f1)), 0x8AL)))));
            }
        }
    }
    g_109[1][0][0]--;
    for (p_19 = 29; (p_19 > 37); ++p_19)
    { 
        l_79 = p_19;
    }
    return p_19;
}



static int64_t  func_27(uint8_t  p_28, uint32_t  p_29, union U2  p_30)
{ 
    uint32_t l_41 = 0xEE35D5D9L;
    int32_t l_46 = 0xB5DFEB07L;
    l_46 = (+(safe_sub_func_uint16_t_u_u(65530UL, (((l_41 , (0x8A44L & (safe_mul_func_uint8_t_u_u((safe_mod_func_int32_t_s_s(l_41, p_28)), l_41)))) , p_29) != g_37.f1))));
    g_14 = g_14;
    return g_14;
}





int test_main(void)
{
    int i, j, k;
    int print_hash_value = 0;

    platform_main_begin();
    crc32_gentab();
    func_1();
    transparent_crc(g_14, "g_14", print_hash_value);
    transparent_crc(g_37.f0, "g_37.f0", print_hash_value);
    transparent_crc(g_37.f1, "g_37.f1", print_hash_value);
    for (i = 0; i < 5; i++)
    {
        for (j = 0; j < 3; j++)
        {
            transparent_crc(g_47[i][j], "g_47[i][j]", print_hash_value);

        }
    }
    transparent_crc(g_53, "g_53", print_hash_value);
    transparent_crc(g_71.f0, "g_71.f0", print_hash_value);
    for (i = 0; i < 2; i++)
    {
        transparent_crc(g_76[i].f0.f0, "g_76[i].f0.f0", print_hash_value);
        transparent_crc(g_76[i].f0.f1, "g_76[i].f0.f1", print_hash_value);
        transparent_crc(g_76[i].f0.f2, "g_76[i].f0.f2", print_hash_value);
        transparent_crc(g_76[i].f0.f3, "g_76[i].f0.f3", print_hash_value);
        transparent_crc(g_76[i].f0.f4, "g_76[i].f0.f4", print_hash_value);
        transparent_crc(g_76[i].f1, "g_76[i].f1", print_hash_value);
        transparent_crc(g_76[i].f2, "g_76[i].f2", print_hash_value);
        transparent_crc(g_76[i].f3, "g_76[i].f3", print_hash_value);
        transparent_crc(g_76[i].f4, "g_76[i].f4", print_hash_value);
        transparent_crc(g_76[i].f5, "g_76[i].f5", print_hash_value);

    }
    for (i = 0; i < 1; i++)
    {
        for (j = 0; j < 5; j++)
        {
            transparent_crc(g_80[i][j], "g_80[i][j]", print_hash_value);

        }
    }
    for (i = 0; i < 4; i++)
    {
        for (j = 0; j < 1; j++)
        {
            for (k = 0; k < 2; k++)
            {
                transparent_crc(g_109[i][j][k], "g_109[i][j][k]", print_hash_value);

            }
        }
    }
    transparent_crc(g_164, "g_164", print_hash_value);
    transparent_crc(g_198, "g_198", print_hash_value);
    transparent_crc(g_242, "g_242", print_hash_value);
    transparent_crc(g_243, "g_243", print_hash_value);
    transparent_crc(g_262, "g_262", print_hash_value);
    transparent_crc(g_263, "g_263", print_hash_value);
    transparent_crc(g_264, "g_264", print_hash_value);
    transparent_crc(g_266, "g_266", print_hash_value);
    transparent_crc(g_269, "g_269", print_hash_value);
    return (int)(crc32_context ^ 0xFFFFFFFFUL);
}
