// SPDX-License-Identifier: GPL-3.0
// cctest_csmith_687147af.c --- cctest case csmith_687147af (csmith seed 1752254383)
// Copyright (c) 2026 Jakob Kastelic

/* @expect 0x89dfe2ca */
/* @exp_ticks 0x3b72 */
/* @sim_err 5.18 */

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

// Options:   -s 1752254383 -o /tmp/csmith_gen_egw3n29f/csmith.c --concise --no-pointers --no-volatiles --no-volatile-pointers --no-bitfields --max-funcs 4 --max-block-size 3 --max-block-depth 3 --max-expr-complexity 5 --max-array-dim 3 --max-array-len-per-dim 5 --max-struct-fields 6 --max-union-fields 4

static long __undefined;


#pragma pack(push)
#pragma pack(1)
struct S0 {
   const int32_t  f0;
   const int32_t  f1;
   uint8_t  f2;
   uint32_t  f3;
   uint64_t  f4;
};
#pragma pack(pop)

#pragma pack(push)
#pragma pack(1)
struct S1 {
   uint16_t  f0;
   uint32_t  f1;
   int8_t  f2;
};
#pragma pack(pop)

#pragma pack(push)
#pragma pack(1)
struct S2 {
   uint8_t  f0;
   uint16_t  f1;
   const int64_t  f2;
   struct S1  f3;
   const uint8_t  f4;
   struct S0  f5;
};
#pragma pack(pop)

#pragma pack(push)
#pragma pack(1)
struct S3 {
   const int32_t  f0;
   const uint8_t  f1;
   int8_t  f2;
   uint32_t  f3;
   int32_t  f4;
   uint32_t  f5;
};
#pragma pack(pop)

struct S4 {
   struct S0  f0;
   int8_t  f1;
   uint16_t  f2;
   const uint16_t  f3;
   struct S0  f4;
   const int32_t  f5;
};

union U5 {
   struct S4  f0;
};

union U6 {
   int32_t  f0;
};


static uint16_t g_24 = 1UL;
static union U6 g_27[5] = {{2L},{2L},{2L},{2L},{2L}};
static uint32_t g_32 = 5UL;
static struct S3 g_51 = {0xE9BDCCB4L,0x7BL,0L,4294967287UL,0x89665FECL,0xB039B7C3L};
static int32_t g_56 = 0xCA918CA7L;
static struct S4 g_96 = {{0xD252A4F9L,0L,4UL,0x28F5DBB7L,0xE5FFF9132EE097E4LL},1L,65532UL,6UL,{0xE759864EL,0x0B5BC345L,247UL,0x1409FA78L,18446744073709551615UL},0x3213856DL};
static uint32_t g_118 = 0xC3BB2A41L;
static uint32_t g_151 = 0x795E0524L;
static const uint16_t g_155 = 5UL;
static int32_t g_204 = 0xB27232DCL;
static uint64_t g_205[2] = {18446744073709551611UL,18446744073709551611UL};
static struct S4 g_229 = {{0x1AE8E70FL,-9L,0xF0L,0x93C28935L,0UL},-7L,0x135FL,65530UL,{-1L,0x1E1634F4L,6UL,18446744073709551615UL,0x210CA2A5FB302614LL},0x50D35BF5L};
static struct S1 g_241 = {0xB452L,0x1ABF97DCL,0x29L};
static struct S2 g_251 = {0x0CL,1UL,0x4BA92695958FE576LL,{0x7A65L,1UL,1L},255UL,{-7L,0x4E82CD3DL,1UL,18446744073709551615UL,8UL}};
static uint32_t g_260 = 0UL;
static uint8_t g_299 = 253UL;
static uint16_t g_338 = 65535UL;
static uint8_t g_359[4][2] = {{0x12L,0x12L},{0xA3L,0x12L},{0x12L,0xA3L},{0x12L,0x12L}};
static union U5 g_366[5][4] = {{{{{0x88DD18EBL,-1L,254UL,0x0DA5FFB0L,0x9B658798CC1B1517LL},0x15L,0x73B9L,0UL,{-4L,9L,1UL,0x433F4CFAL,0xA7CCC55746121AF7LL},1L}},{{{0x3E11DE12L,0xBA808FF6L,0x9EL,0x94AC0A80L,2UL},0x75L,9UL,65527UL,{0L,0L,0x47L,18446744073709551612UL,8UL},0xB7A4CBB4L}},{{{0x88DD18EBL,-1L,254UL,0x0DA5FFB0L,0x9B658798CC1B1517LL},0x15L,0x73B9L,0UL,{-4L,9L,1UL,0x433F4CFAL,0xA7CCC55746121AF7LL},1L}},{{{0x3E11DE12L,0xBA808FF6L,0x9EL,0x94AC0A80L,2UL},0x75L,9UL,65527UL,{0L,0L,0x47L,18446744073709551612UL,8UL},0xB7A4CBB4L}}},{{{{0x88DD18EBL,-1L,254UL,0x0DA5FFB0L,0x9B658798CC1B1517LL},0x15L,0x73B9L,0UL,{-4L,9L,1UL,0x433F4CFAL,0xA7CCC55746121AF7LL},1L}},{{{0x3E11DE12L,0xBA808FF6L,0x9EL,0x94AC0A80L,2UL},0x75L,9UL,65527UL,{0L,0L,0x47L,18446744073709551612UL,8UL},0xB7A4CBB4L}},{{{0x88DD18EBL,-1L,254UL,0x0DA5FFB0L,0x9B658798CC1B1517LL},0x15L,0x73B9L,0UL,{-4L,9L,1UL,0x433F4CFAL,0xA7CCC55746121AF7LL},1L}},{{{0x3E11DE12L,0xBA808FF6L,0x9EL,0x94AC0A80L,2UL},0x75L,9UL,65527UL,{0L,0L,0x47L,18446744073709551612UL,8UL},0xB7A4CBB4L}}},{{{{0x88DD18EBL,-1L,254UL,0x0DA5FFB0L,0x9B658798CC1B1517LL},0x15L,0x73B9L,0UL,{-4L,9L,1UL,0x433F4CFAL,0xA7CCC55746121AF7LL},1L}},{{{0x3E11DE12L,0xBA808FF6L,0x9EL,0x94AC0A80L,2UL},0x75L,9UL,65527UL,{0L,0L,0x47L,18446744073709551612UL,8UL},0xB7A4CBB4L}},{{{0x88DD18EBL,-1L,254UL,0x0DA5FFB0L,0x9B658798CC1B1517LL},0x15L,0x73B9L,0UL,{-4L,9L,1UL,0x433F4CFAL,0xA7CCC55746121AF7LL},1L}},{{{0x3E11DE12L,0xBA808FF6L,0x9EL,0x94AC0A80L,2UL},0x75L,9UL,65527UL,{0L,0L,0x47L,18446744073709551612UL,8UL},0xB7A4CBB4L}}},{{{{0x88DD18EBL,-1L,254UL,0x0DA5FFB0L,0x9B658798CC1B1517LL},0x15L,0x73B9L,0UL,{-4L,9L,1UL,0x433F4CFAL,0xA7CCC55746121AF7LL},1L}},{{{0x3E11DE12L,0xBA808FF6L,0x9EL,0x94AC0A80L,2UL},0x75L,9UL,65527UL,{0L,0L,0x47L,18446744073709551612UL,8UL},0xB7A4CBB4L}},{{{0x88DD18EBL,-1L,254UL,0x0DA5FFB0L,0x9B658798CC1B1517LL},0x15L,0x73B9L,0UL,{-4L,9L,1UL,0x433F4CFAL,0xA7CCC55746121AF7LL},1L}},{{{0x3E11DE12L,0xBA808FF6L,0x9EL,0x94AC0A80L,2UL},0x75L,9UL,65527UL,{0L,0L,0x47L,18446744073709551612UL,8UL},0xB7A4CBB4L}}},{{{{0x88DD18EBL,-1L,254UL,0x0DA5FFB0L,0x9B658798CC1B1517LL},0x15L,0x73B9L,0UL,{-4L,9L,1UL,0x433F4CFAL,0xA7CCC55746121AF7LL},1L}},{{{0x3E11DE12L,0xBA808FF6L,0x9EL,0x94AC0A80L,2UL},0x75L,9UL,65527UL,{0L,0L,0x47L,18446744073709551612UL,8UL},0xB7A4CBB4L}},{{{0x88DD18EBL,-1L,254UL,0x0DA5FFB0L,0x9B658798CC1B1517LL},0x15L,0x73B9L,0UL,{-4L,9L,1UL,0x433F4CFAL,0xA7CCC55746121AF7LL},1L}},{{{0x3E11DE12L,0xBA808FF6L,0x9EL,0x94AC0A80L,2UL},0x75L,9UL,65527UL,{0L,0L,0x47L,18446744073709551612UL,8UL},0xB7A4CBB4L}}}};
static uint32_t g_375 = 18446744073709551610UL;
static uint8_t g_385 = 0x06L;
static int32_t g_393 = (-8L);
static int64_t g_403 = (-9L);
static int32_t g_489 = (-9L);
static int32_t g_490 = 0xA954403EL;
static int32_t g_492 = (-1L);
static uint32_t g_494 = 0x2EC5B8ADL;
static uint32_t g_507 = 4UL;



static struct S3  func_1(void);
static const int64_t  func_4(int64_t  p_5, const int32_t  p_6, int16_t  p_7, int32_t  p_8, union U6  p_9);
static struct S1  func_13(int8_t  p_14);
static union U6  func_15(int8_t  p_16);




static struct S3  func_1(void)
{ 
    int64_t l_12[1];
    const uint32_t l_21[5][1][3] = {{{0x6FDD8FB8L,0x6FDD8FB8L,0x6FDD8FB8L}},{{0x6FDD8FB8L,0x6FDD8FB8L,0x6FDD8FB8L}},{{0x6FDD8FB8L,0x6FDD8FB8L,0x6FDD8FB8L}},{{0x6FDD8FB8L,0x6FDD8FB8L,0x6FDD8FB8L}},{{0x6FDD8FB8L,0x6FDD8FB8L,0x6FDD8FB8L}}};
    struct S1 l_512 = {0xA5D3L,6UL,0L};
    int64_t l_513 = 0x940C8F7BF17432C0LL;
    int32_t l_535 = (-3L);
    struct S3 l_536[3][5][3] = {{{{0x23EA2842L,0x36L,0x8DL,0x277F98B9L,0x5D6C4041L,0x52F6E7D6L},{0x2E1CFE58L,0xBAL,0L,4294967286UL,0xB65ADA84L,0x9EAA0E74L},{0x2E1CFE58L,0xBAL,0L,4294967286UL,0xB65ADA84L,0x9EAA0E74L}},{{0x1D3E0653L,0UL,-1L,4294967293UL,0x6CAB15A8L,0UL},{0x228BDBAAL,0xDBL,-1L,4294967295UL,0x7D03FE36L,1UL},{0L,0x64L,0x93L,0xF35E84A4L,0x099E1704L,0x6BA58EE2L}},{{0x23EA2842L,0x36L,0x8DL,0x277F98B9L,0x5D6C4041L,0x52F6E7D6L},{0x2E1CFE58L,0xBAL,0L,4294967286UL,0xB65ADA84L,0x9EAA0E74L},{0x2E1CFE58L,0xBAL,0L,4294967286UL,0xB65ADA84L,0x9EAA0E74L}},{{0x1D3E0653L,0UL,-1L,4294967293UL,0x6CAB15A8L,0UL},{0x228BDBAAL,0xDBL,-1L,4294967295UL,0x7D03FE36L,1UL},{0L,0x64L,0x93L,0xF35E84A4L,0x099E1704L,0x6BA58EE2L}},{{0x23EA2842L,0x36L,0x8DL,0x277F98B9L,0x5D6C4041L,0x52F6E7D6L},{0x2E1CFE58L,0xBAL,0L,4294967286UL,0xB65ADA84L,0x9EAA0E74L},{0x2E1CFE58L,0xBAL,0L,4294967286UL,0xB65ADA84L,0x9EAA0E74L}}},{{{0x1D3E0653L,0UL,-1L,4294967293UL,0x6CAB15A8L,0UL},{0x228BDBAAL,0xDBL,-1L,4294967295UL,0x7D03FE36L,1UL},{0L,0x64L,0x93L,0xF35E84A4L,0x099E1704L,0x6BA58EE2L}},{{0x23EA2842L,0x36L,0x8DL,0x277F98B9L,0x5D6C4041L,0x52F6E7D6L},{0x2E1CFE58L,0xBAL,0L,4294967286UL,0xB65ADA84L,0x9EAA0E74L},{0x2E1CFE58L,0xBAL,0L,4294967286UL,0xB65ADA84L,0x9EAA0E74L}},{{0x1D3E0653L,0UL,-1L,4294967293UL,0x6CAB15A8L,0UL},{0x228BDBAAL,0xDBL,-1L,4294967295UL,0x7D03FE36L,1UL},{0L,0x64L,0x93L,0xF35E84A4L,0x099E1704L,0x6BA58EE2L}},{{0x23EA2842L,0x36L,0x8DL,0x277F98B9L,0x5D6C4041L,0x52F6E7D6L},{0x2E1CFE58L,0xBAL,0L,4294967286UL,0xB65ADA84L,0x9EAA0E74L},{0x2E1CFE58L,0xBAL,0L,4294967286UL,0xB65ADA84L,0x9EAA0E74L}},{{0x1D3E0653L,0UL,-1L,4294967293UL,0x6CAB15A8L,0UL},{0x228BDBAAL,0xDBL,-1L,4294967295UL,0x7D03FE36L,1UL},{0L,0x64L,0x93L,0xF35E84A4L,0x099E1704L,0x6BA58EE2L}}},{{{0x23EA2842L,0x36L,0x8DL,0x277F98B9L,0x5D6C4041L,0x52F6E7D6L},{0x2E1CFE58L,0xBAL,0L,4294967286UL,0xB65ADA84L,0x9EAA0E74L},{0x2E1CFE58L,0xBAL,0L,4294967286UL,0xB65ADA84L,0x9EAA0E74L}},{{0x1D3E0653L,0UL,-1L,4294967293UL,0x6CAB15A8L,0UL},{0x228BDBAAL,0xDBL,-1L,4294967295UL,0x7D03FE36L,1UL},{0L,0x64L,0x93L,0xF35E84A4L,0x099E1704L,0x6BA58EE2L}},{{0x23EA2842L,0x36L,0x8DL,0x277F98B9L,0x5D6C4041L,0x52F6E7D6L},{0x2E1CFE58L,0xBAL,0L,4294967286UL,0xB65ADA84L,0x9EAA0E74L},{0x2E1CFE58L,0xBAL,0L,4294967286UL,0xB65ADA84L,0x9EAA0E74L}},{{0x1D3E0653L,0UL,-1L,4294967293UL,0x6CAB15A8L,0UL},{0x228BDBAAL,0xDBL,-1L,4294967295UL,0x7D03FE36L,1UL},{0L,0x64L,0x93L,0xF35E84A4L,0x099E1704L,0x6BA58EE2L}},{{0x23EA2842L,0x36L,0x8DL,0x277F98B9L,0x5D6C4041L,0x52F6E7D6L},{0x2E1CFE58L,0xBAL,0L,4294967286UL,0xB65ADA84L,0x9EAA0E74L},{0x2E1CFE58L,0xBAL,0L,4294967286UL,0xB65ADA84L,0x9EAA0E74L}}}};
    int i, j, k;
    for (i = 0; i < 1; i++)
        l_12[i] = 0L;
    l_535 = (safe_div_func_int64_t_s_s(func_4((safe_add_func_uint8_t_u_u(((g_241 = (l_12[0] , (l_512 = func_13((func_15((safe_lshift_func_uint8_t_u_s((safe_rshift_func_uint8_t_u_u((((l_21[2][0][2] >= (safe_lshift_func_uint8_t_u_s(g_24, 5))) , g_24) >= g_24), l_21[3][0][2])), l_12[0]))) , l_21[2][0][2]))))) , 0x28L), 0x63L)), g_51.f4, l_513, g_51.f0, g_27[2]), l_12[0]));
    return l_536[2][1][2];
}



static const int64_t  func_4(int64_t  p_5, const int32_t  p_6, int16_t  p_7, int32_t  p_8, union U6  p_9)
{ 
    uint32_t l_516 = 9UL;
    uint32_t l_525 = 18446744073709551609UL;
    int8_t l_526 = 0x2CL;
    int32_t l_527[1];
    struct S4 l_534 = {{-1L,0x6FE74312L,0xB7L,0xC48A7119L,1UL},0xE4L,0x7CDEL,0xB344L,{1L,0x4522C803L,1UL,18446744073709551615UL,0x5A46834A6A2CB048LL},0xF695BFBBL};
    int i;
    for (i = 0; i < 1; i++)
        l_527[i] = 0x79917598L;
    l_527[0] = ((safe_div_func_int64_t_s_s((l_526 = ((l_516 = 1L) , (safe_mul_func_int16_t_s_s(((safe_lshift_func_uint8_t_u_u((safe_lshift_func_uint16_t_u_u(((g_96 , ((safe_add_func_int64_t_s_s((g_251.f5.f1 ^ l_525), p_6)) >= g_96.f3)) || 7L), g_24)), 3)) >= p_6), l_525)))), g_205[0])) & l_525);
    l_527[0] &= (g_393 = (safe_mul_func_int16_t_s_s((safe_sub_func_uint16_t_u_u((g_96.f4.f2 , (safe_add_func_int8_t_s_s((((0xD2L | 0x67L) , (l_534 , g_32)) > 4UL), l_516))), g_24)), (-1L))));
    return g_366[0][0].f0.f4.f2;
}



static struct S1  func_13(int8_t  p_14)
{ 
    int16_t l_449[4] = {(-1L),(-1L),(-1L),(-1L)};
    int32_t l_491[2];
    struct S1 l_511 = {65526UL,18446744073709551612UL,-1L};
    int i;
    for (i = 0; i < 2; i++)
        l_491[i] = 0L;
    if (((((safe_mul_func_int16_t_s_s((safe_div_func_int16_t_s_s((safe_div_func_uint32_t_u_u(0xD9849C49L, g_338)), (safe_mul_func_uint16_t_u_u((safe_sub_func_int16_t_s_s(((safe_mod_func_uint8_t_u_u(((l_449[0] ^ p_14) > 0x2B7983B86305FC91LL), l_449[0])) ^ l_449[0]), p_14)), g_96.f0.f4)))), 1UL)) < p_14) > p_14) != g_359[3][1]))
    { 
        uint32_t l_450[1][5][2] = {{{0UL,0UL},{0UL,0x9B31BDFFL},{0x121DB79CL,0x84C186C1L},{0x9B31BDFFL,0x84C186C1L},{0x121DB79CL,0x9B31BDFFL}}};
        int32_t l_451 = 0L;
        int i, j, k;
        l_451 &= l_450[0][1][0];
        l_451 = p_14;
    }
    else
    { 
        uint16_t l_468 = 0UL;
        int32_t l_469 = 0L;
        int32_t l_470 = 0x7626F0A0L;
        int32_t l_506[5] = {0x4F1CED80L,0x4F1CED80L,0x4F1CED80L,0x4F1CED80L,0x4F1CED80L};
        struct S1 l_510 = {0UL,0x809C7F39L,0xF5L};
        int i;
        if ((safe_add_func_int64_t_s_s(((safe_div_func_int64_t_s_s((+((safe_mul_func_int16_t_s_s((((safe_rshift_func_uint8_t_u_s((safe_sub_func_int32_t_s_s((((g_366[0][0].f0.f0.f3 == (l_470 = (((+(((safe_div_func_int16_t_s_s(((safe_mod_func_int16_t_s_s(p_14, l_468)) <= ((l_469 = (g_56 |= (0xFDL & 0x2EL))) <= 5L)), l_468)) & 0x264FL) == p_14)) == g_51.f0) <= l_449[0]))) | g_205[0]) , l_470), 0xA6F64A17L)), 6)) <= g_251.f3.f0) ^ g_118), g_96.f0.f2)) , p_14)), 0x30DF20DA0B9A1F30LL)) <= 0x9AE97BBCL), (-4L))))
        { 
            const union U6 l_473[3][2] = {{{-3L},{-3L}},{{-3L},{-3L}},{{-3L},{-3L}}};
            int i, j;
            g_56 = (l_449[1] <= (0x1DF8FA97L && p_14));
            g_393 |= ((safe_rshift_func_uint16_t_u_u((((l_473[2][0] , ((l_469 = ((-6L) || ((safe_mul_func_int16_t_s_s(0x867CL, (safe_lshift_func_int16_t_s_u(0xB75CL, 2)))) > 18446744073709551610UL))) < p_14)) , g_96.f4.f3) | g_205[1]), 1)) <= l_449[0]);
        }
        else
        { 
            uint8_t l_486 = 0x4FL;
            int32_t l_487 = 0x26D9F768L;
            int32_t l_493[1];
            int i;
            for (i = 0; i < 1; i++)
                l_493[i] = (-5L);
            for (g_32 = 0; (g_32 <= 3); g_32 += 1)
            { 
                int32_t l_488 = 4L;
                int i;
                l_487 &= (safe_div_func_int64_t_s_s(((-5L) ^ ((safe_add_func_int32_t_s_s(l_449[g_32], ((safe_lshift_func_int8_t_s_u((p_14 = ((safe_rshift_func_int16_t_s_u((l_486 = ((65535UL & l_470) > g_229.f4.f4)), 11)) ^ l_470)), 2)) || 2L))) & l_449[g_32])), g_393));
                g_494++;
                l_469 ^= (safe_mod_func_int64_t_s_s((((p_14 < (l_491[0] <= (((g_27[2] , 0xAA2AL) || 1UL) == p_14))) , 0L) != g_241.f0), p_14));
            }
        }
        for (g_229.f4.f4 = 0; (g_229.f4.f4 != 28); g_229.f4.f4++)
        { 
            int32_t l_503 = 0x7024C204L;
            int32_t l_504 = 0x269FCB88L;
            int32_t l_505[2];
            int i;
            for (i = 0; i < 2; i++)
                l_505[i] = (-9L);
            g_507--;
        }
        g_251.f3 = l_510;
    }
    return l_511;
}



static union U6  func_15(int8_t  p_16)
{ 
    uint8_t l_49 = 0x02L;
    struct S3 l_68 = {-3L,0xD5L,1L,4294967295UL,-7L,0x62E52AB2L};
    int32_t l_69 = 5L;
    int32_t l_70 = (-1L);
    int64_t l_131 = 1L;
    uint32_t l_160[4] = {0x7A216F81L,0x7A216F81L,0x7A216F81L,0x7A216F81L};
    struct S0 l_197 = {0xAC453239L,1L,0x14L,0x84DE00D5L,6UL};
    int16_t l_257 = (-1L);
    struct S2 l_294[4][2][3] = {{{{0x0AL,65528UL,0xDCF11F39B6BEDE73LL,{3UL,0xEA36B09EL,0x36L},0UL,{0x35EB0D30L,-5L,255UL,18446744073709551609UL,0UL}},{0x0AL,65528UL,0xDCF11F39B6BEDE73LL,{3UL,0xEA36B09EL,0x36L},0UL,{0x35EB0D30L,-5L,255UL,18446744073709551609UL,0UL}},{0x76L,0x2787L,0x4E5A0B546C53810DLL,{0x5265L,1UL,0x9BL},0x19L,{0x66F257D2L,0x0C744858L,0xA1L,0UL,1UL}}},{{3UL,1UL,0x15CF45E54C1A622ELL,{2UL,18446744073709551608UL,0x7FL},3UL,{0xA18929EAL,0L,0x16L,0x43C44149L,0x592299CC26D3AD5ELL}},{255UL,0UL,0L,{65527UL,0xFE84C65AL,0x13L},255UL,{0x14484710L,-1L,255UL,18446744073709551610UL,2UL}},{255UL,0UL,0L,{65527UL,0xFE84C65AL,0x13L},255UL,{0x14484710L,-1L,255UL,18446744073709551610UL,2UL}}}},{{{0x76L,0x2787L,0x4E5A0B546C53810DLL,{0x5265L,1UL,0x9BL},0x19L,{0x66F257D2L,0x0C744858L,0xA1L,0UL,1UL}},{252UL,65533UL,2L,{0x53CEL,0x6214BE4DL,0L},0x1EL,{0x6F18C9C6L,0xE08E547FL,1UL,0xCAC8E357L,0xE49E5E3E700611AELL}},{0UL,0xEB40L,0x5E0B1498069FB510LL,{1UL,0xB84B4F69L,0x1FL},0x2EL,{0xF9418459L,-8L,0x6AL,8UL,18446744073709551615UL}}},{{3UL,1UL,0x15CF45E54C1A622ELL,{2UL,18446744073709551608UL,0x7FL},3UL,{0xA18929EAL,0L,0x16L,0x43C44149L,0x592299CC26D3AD5ELL}},{0UL,0UL,1L,{0xB103L,0x1795524EL,0xA1L},0x02L,{-8L,0x84F3FD6FL,0x6FL,0x15DB4A17L,3UL}},{3UL,1UL,0x15CF45E54C1A622ELL,{2UL,18446744073709551608UL,0x7FL},3UL,{0xA18929EAL,0L,0x16L,0x43C44149L,0x592299CC26D3AD5ELL}}}},{{{0x0AL,65528UL,0xDCF11F39B6BEDE73LL,{3UL,0xEA36B09EL,0x36L},0UL,{0x35EB0D30L,-5L,255UL,18446744073709551609UL,0UL}},{0x76L,0x2787L,0x4E5A0B546C53810DLL,{0x5265L,1UL,0x9BL},0x19L,{0x66F257D2L,0x0C744858L,0xA1L,0UL,1UL}},{0UL,0xEB40L,0x5E0B1498069FB510LL,{1UL,0xB84B4F69L,0x1FL},0x2EL,{0xF9418459L,-8L,0x6AL,8UL,18446744073709551615UL}}},{{0x35L,0x7885L,0x188113450612BCC6LL,{6UL,2UL,1L},0x4DL,{1L,0x63AFE0E6L,0x3EL,0x2A7C4BBBL,0x92963F9E9DA0C82FLL}},{0x35L,0x7885L,0x188113450612BCC6LL,{6UL,2UL,1L},0x4DL,{1L,0x63AFE0E6L,0x3EL,0x2A7C4BBBL,0x92963F9E9DA0C82FLL}},{255UL,0UL,0L,{65527UL,0xFE84C65AL,0x13L},255UL,{0x14484710L,-1L,255UL,18446744073709551610UL,2UL}}}},{{{0xF2L,1UL,0L,{65534UL,0xD20FE93CL,0xD2L},0UL,{9L,1L,250UL,18446744073709551609UL,0xAE73C09CD686306ALL}},{0x76L,0x2787L,0x4E5A0B546C53810DLL,{0x5265L,1UL,0x9BL},0x19L,{0x66F257D2L,0x0C744858L,0xA1L,0UL,1UL}},{0x76L,0x2787L,0x4E5A0B546C53810DLL,{0x5265L,1UL,0x9BL},0x19L,{0x66F257D2L,0x0C744858L,0xA1L,0UL,1UL}}},{{255UL,0UL,0L,{65527UL,0xFE84C65AL,0x13L},255UL,{0x14484710L,-1L,255UL,18446744073709551610UL,2UL}},{0UL,0UL,1L,{0xB103L,0x1795524EL,0xA1L},0x02L,{-8L,0x84F3FD6FL,0x6FL,0x15DB4A17L,3UL}},{1UL,0x80A0L,-10L,{0x9BFDL,0UL,0x10L},1UL,{-7L,1L,248UL,0x0F4A2C53L,0xA8AC744170F00AB0LL}}}}};
    uint16_t l_295 = 0x9889L;
    uint32_t l_300[1];
    uint32_t l_314 = 18446744073709551612UL;
    union U5 l_391 = {{{0L,0xD3C109FDL,0x17L,0UL,0x53B3FDABBAA1FF9BLL},-3L,0x16A1L,0x9FB7L,{0L,1L,0x6DL,2UL,0UL},0x983ECCF8L}};
    int32_t l_392[5];
    int32_t l_402 = 0x03916DECL;
    union U6 l_436[2][4][4] = {{{{0L},{-4L},{0L},{0x9344F5B6L}},{{0L},{0x9344F5B6L},{0x9344F5B6L},{0L}},{{0xA7CE775CL},{0x9344F5B6L},{0xEA6D4CD5L},{0x9344F5B6L}},{{0x9344F5B6L},{-4L},{0xEA6D4CD5L},{0xEA6D4CD5L}}},{{{0xA7CE775CL},{0xA7CE775CL},{0x9344F5B6L},{0xEA6D4CD5L}},{{0L},{-4L},{0L},{0x9344F5B6L}},{{0L},{0x9344F5B6L},{0x9344F5B6L},{0L}},{{0xA7CE775CL},{0x9344F5B6L},{0xEA6D4CD5L},{0x9344F5B6L}}}};
    int i, j, k;
    for (i = 0; i < 1; i++)
        l_300[i] = 0x5987FBF2L;
    for (i = 0; i < 5; i++)
        l_392[i] = (-1L);
lbl_243:
    for (g_24 = 0; (g_24 < 45); g_24 = safe_add_func_uint8_t_u_u(g_24, 1))
    { 
        int16_t l_31[4][1][3] = {{{0x9BFAL,(-1L),0x9BFAL}},{{0L,0xAD22L,0L}},{{0x9BFAL,(-1L),0x9BFAL}},{{0L,0xAD22L,0L}}};
        int32_t l_54 = 0x985DA400L;
        int i, j, k;
        for (p_16 = 3; (p_16 >= 0); p_16 -= 1)
        { 
            int16_t l_28 = 0x6C8AL;
            int32_t l_52 = 0x8D679962L;
            if (p_16)
            { 
                if (l_28)
                    break;
                l_31[1][0][1] ^= (safe_add_func_int8_t_s_s(p_16, 0x74L));
                g_32 = 7L;
            }
            else
            { 
                int32_t l_50 = 2L;
                int32_t l_53 = 0xE861E80FL;
                l_52 = ((((((safe_mul_func_int16_t_s_s((safe_mod_func_uint32_t_u_u((((safe_mul_func_uint16_t_u_u((safe_add_func_uint8_t_u_u((((!(safe_add_func_uint8_t_u_u((safe_mod_func_uint8_t_u_u((!p_16), p_16)), g_32))) <= (((safe_rshift_func_uint8_t_u_s((l_49 || g_24), 6)) > p_16) && 0xF321248C33196ADDLL)) != g_32), 0x27L)), l_50)) >= 1L) > p_16), (-3L))), p_16)) , g_51) , p_16) && 1UL) ^ 4294967294UL) | 0xD318L);
                l_53 &= 0xB1AB372CL;
            }
        }
        l_54 = 0L;
        g_56 = ((!0x67B260EC62D7FAEFLL) && 0L);
    }
    g_56 ^= 0xF8612730L;
    if ((safe_add_func_uint8_t_u_u(((g_51.f1 || (l_70 = ((((safe_sub_func_int32_t_s_s((-1L), (((l_69 = ((((!((safe_rshift_func_int16_t_s_s(((((l_49 ^ ((((((safe_mod_func_int32_t_s_s((l_68 , l_68.f0), l_68.f0)) & l_68.f2) >= g_51.f0) ^ g_51.f4) != g_51.f3) , p_16)) & 6UL) < g_51.f2) > 0xC4F7CDB2L), l_68.f5)) <= l_49)) >= p_16) <= 0L) , g_24)) < 0x977603CC2ED11754LL) < l_68.f5))) || (-8L)) >= 7UL) & 0x27EA1028L))) & 0x1BE6L), p_16)))
    { 
        struct S0 l_71 = {0L,-1L,0UL,0xC350235BL,0x423B0CAFCEB5E7B3LL};
        int16_t l_87 = 1L;
        int32_t l_88[5][3] = {{5L,1L,5L},{0x4259BBF2L,0xAA3328DBL,0x4259BBF2L},{5L,1L,5L},{0x4259BBF2L,0xAA3328DBL,0x4259BBF2L},{5L,1L,5L}};
        int8_t l_128 = 7L;
        union U6 l_137 = {0xC764DEBDL};
        struct S3 l_154 = {-10L,0x6BL,0xCDL,1UL,0x4B4AC7E9L,0x61A22EE4L};
        const int8_t l_161[5][1] = {{0xB9L},{0x90L},{0xB9L},{0x90L},{0xB9L}};
        int8_t l_221 = 0L;
        struct S1 l_242 = {0x6E89L,0x0B1A4B41L,-10L};
        int i, j;
        for (l_70 = 0; (l_70 <= 4); l_70 += 1)
        { 
            uint32_t l_86[3][5] = {{4294967294UL,4294967294UL,4294967286UL,0x77049B5BL,0x2EF243A4L},{1UL,4294967288UL,4294967288UL,1UL,4294967294UL},{1UL,0x77049B5BL,0x8287126AL,0x8287126AL,0x77049B5BL}};
            int32_t l_93[2];
            int32_t l_107 = (-1L);
            int i, j;
            for (i = 0; i < 2; i++)
                l_93[i] = 1L;
            l_69 ^= (l_71 , (safe_lshift_func_int8_t_s_s(((safe_rshift_func_int8_t_s_s((((l_68.f5 & (safe_sub_func_int8_t_s_s((((l_88[3][1] = (((((safe_sub_func_uint64_t_u_u(((safe_rshift_func_int8_t_s_s((-6L), 3)) == (safe_div_func_uint16_t_u_u((safe_add_func_int64_t_s_s(l_68.f0, p_16)), l_86[2][4]))), g_51.f2)) || 18446744073709551615UL) || l_87) < 0x5F844B9EL) ^ p_16)) && 0x9807A6E4L) <= 0x59B4L), 0xB1L))) != p_16) <= l_71.f2), g_51.f1)) <= g_51.f2), g_51.f5)));
            l_107 = (0x5AL < (((((safe_mul_func_uint16_t_u_u(((safe_sub_func_uint32_t_u_u((g_32++), (((g_96 , p_16) ^ (safe_mul_func_uint16_t_u_u((safe_div_func_int16_t_s_s(((safe_lshift_func_int16_t_s_u((((l_93[0] = (safe_mul_func_uint8_t_u_u(((((((safe_rshift_func_int8_t_s_u(0x8BL, p_16)) <= l_70) & l_88[3][1]) ^ 5L) && 0L) > g_56), 0x79L))) , l_68.f1) > p_16), 13)) ^ 0L), p_16)), 9L))) < 0x5596L))) | p_16), g_96.f0.f2)) < p_16) & 2L) || g_96.f0.f4) <= p_16));
        }
        if (((safe_mul_func_int8_t_s_s(((l_70 &= (((-1L) != (safe_div_func_int64_t_s_s(l_71.f3, (g_118 = (0x7904A2F4L ^ (safe_lshift_func_uint8_t_u_s((safe_mod_func_int16_t_s_s((safe_lshift_func_uint16_t_u_u((9UL || l_71.f2), p_16)), g_96.f0.f3)), l_68.f3))))))) | 0UL)) < g_96.f0.f0), 0L)) <= 0x6642384D70BF509ELL))
        { 
            int32_t l_120 = 0x13E1DE84L;
            struct S1 l_127 = {65529UL,0x9FD8A59CL,0x4DL};
            int32_t l_149 = 0x61058A05L;
            int32_t l_150 = 0x51A47E80L;
            if ((((+(((g_32--) >= 0UL) , (((l_49 >= (safe_rshift_func_uint16_t_u_u((g_51 , ((safe_sub_func_int32_t_s_s((l_127 , g_96.f0.f4), l_128)) , 3UL)), g_118))) , p_16) && l_68.f4))) , l_87) ^ p_16))
            { 
                uint8_t l_134 = 0x52L;
                int32_t l_135[5];
                int i;
                for (i = 0; i < 5; i++)
                    l_135[i] = 0x4BA9CC65L;
                g_56 = (p_16 && (safe_rshift_func_int16_t_s_u(((g_51.f4 , l_131) <= ((safe_mod_func_int64_t_s_s(((l_134 < 0x1C0895ADC90BC308LL) < g_96.f2), g_96.f0.f4)) > p_16)), 12)));
                l_135[4] = p_16;
                l_88[3][1] |= p_16;
            }
            else
            { 
                uint16_t l_147[5][5][1] = {{{0x2FC2L},{8UL},{65526UL},{8UL},{0x2FC2L}},{{8UL},{65526UL},{8UL},{0x2FC2L},{8UL}},{{65526UL},{8UL},{0x2FC2L},{8UL},{65526UL}},{{8UL},{0x2FC2L},{8UL},{65526UL},{8UL}},{{0x2FC2L},{8UL},{65526UL},{8UL},{0x2FC2L}}};
                int32_t l_148 = 6L;
                int i, j, k;
                l_120 = (~(l_137 , p_16));
                l_148 = (safe_sub_func_uint32_t_u_u((safe_mul_func_uint16_t_u_u((0L != (l_70 = (p_16 || 0x191EB41D5FB7F66ELL))), (safe_div_func_int16_t_s_s((safe_add_func_uint16_t_u_u((+(g_51.f2 >= (-1L))), l_68.f3)), l_147[2][3][0])))), p_16));
                return g_27[1];
            }
            --g_151;
            l_149 &= (g_51 , g_96.f1);
        }
        else
        { 
lbl_230:
            g_56 |= (l_154 , g_155);
        }
        if ((((g_56 = (-4L)) && (safe_div_func_int64_t_s_s((((p_16 <= (l_49 | (((safe_lshift_func_int8_t_s_s(0x32L, l_131)) == l_70) ^ p_16))) != l_160[0]) & g_24), l_161[0][0]))) | g_51.f4))
        { 
            uint32_t l_193 = 4294967295UL;
            int32_t l_194 = 6L;
            int32_t l_210 = 0x91F10E8DL;
            uint64_t l_224 = 18446744073709551607UL;
            if (((safe_lshift_func_int16_t_s_u(p_16, 13)) ^ ((((safe_lshift_func_int16_t_s_u(((safe_rshift_func_int16_t_s_s((((((safe_rshift_func_uint8_t_u_s((((safe_mod_func_uint16_t_u_u((g_96.f2++), g_96.f4.f2)) >= (g_51 , g_118)) & g_96.f1), g_56)) | 0xAF89L) || p_16) <= 0xB1D4C4AE1A5ED94ELL) && 0x74BE75671FD3FFD6LL), p_16)) || g_96.f0.f1), p_16)) != 0xCE70BD27AD0C03D5LL) == g_96.f5) < 4294967295UL)))
            { 
                uint64_t l_188 = 0xF8CBA6C989A696E1LL;
                l_70 = (l_194 = (safe_sub_func_int32_t_s_s(((safe_div_func_int8_t_s_s(((safe_mod_func_int16_t_s_s((safe_add_func_int64_t_s_s((safe_add_func_uint16_t_u_u((safe_lshift_func_uint16_t_u_s((safe_lshift_func_uint16_t_u_u((l_188 , ((((4294967294UL | p_16) , (safe_lshift_func_int8_t_s_s((safe_lshift_func_uint16_t_u_s(1UL, 4)), 2))) > l_193) <= l_188)), p_16)), 15)), g_51.f5)), p_16)), 6L)) , p_16), l_193)) , l_193), g_96.f0.f4)));
                l_88[3][1] = (safe_mod_func_uint32_t_u_u(((l_197 , ((safe_lshift_func_int8_t_s_u((-4L), p_16)) != (((((safe_lshift_func_uint16_t_u_u(((safe_unary_minus_func_int16_t_s(p_16)) ^ g_56), l_188)) == 7L) == g_56) > 0x18F196D4L) >= 0x4CF2CA3034206CC6LL))) ^ l_71.f1), l_68.f5));
            }
            else
            { 
                int16_t l_203 = 0L;
                ++g_205[1];
                l_69 |= (safe_mul_func_uint8_t_u_u((g_96.f4.f2--), (safe_div_func_int64_t_s_s((((g_96.f0.f2 = (safe_rshift_func_uint8_t_u_s((safe_lshift_func_int8_t_s_u((((l_221 != ((safe_rshift_func_uint8_t_u_u(((l_224 != ((safe_mul_func_int8_t_s_s(((p_16 > (safe_div_func_int16_t_s_s((g_229 , g_96.f3), l_88[2][0]))) | l_203), g_51.f5)) && l_197.f2)) > g_229.f0.f2), 1)) >= g_96.f0.f0)) >= p_16) > p_16), 4)), l_87))) , 18446744073709551614UL) || g_118), 0x29015B96B6CEE01ELL))));
                if (l_128)
                    goto lbl_230;
            }
            for (l_70 = 0; (l_70 == (-21)); l_70 = safe_sub_func_uint64_t_u_u(l_70, 1))
            { 
                int32_t l_233 = 0xD89DC981L;
                l_210 = l_71.f0;
                l_69 ^= (((l_233 ^= 0x2A22D2D8L) | (g_51.f5 == (safe_mul_func_int16_t_s_s(l_68.f0, (safe_mul_func_uint16_t_u_u(((safe_sub_func_uint32_t_u_u(p_16, g_229.f2)) > p_16), g_229.f4.f0)))))) < 0xC50EL);
            }
            return g_27[3];
        }
        else
        { 
            uint32_t l_240 = 0xF478757DL;
            for (g_96.f1 = 0; (g_96.f1 <= 2); g_96.f1 += 1)
            { 
                l_69 &= l_240;
                g_204 |= l_71.f2;
                if (l_70)
                    break;
            }
            l_242 = g_241;
        }
    }
    else
    { 
        int64_t l_246 = 0x59D2699899C4599DLL;
        int32_t l_250 = 0xC48D36CFL;
        int32_t l_259 = 0L;
        uint16_t l_282 = 0x59AAL;
        union U5 l_293 = {{{0L,0x9ECAB78EL,246UL,0x6ADDCD77L,18446744073709551611UL},0L,0UL,65535UL,{-10L,1L,0x0BL,0UL,0x60C484A4214107A2LL},0L}};
        int32_t l_354 = 8L;
        int32_t l_355[2];
        struct S1 l_362 = {0x6007L,0UL,0xD8L};
        int i;
        for (i = 0; i < 2; i++)
            l_355[i] = 0L;
        if (l_197.f3)
            goto lbl_243;
        for (g_96.f0.f4 = 0; (g_96.f0.f4 == 27); g_96.f0.f4 = safe_add_func_uint32_t_u_u(g_96.f0.f4, 9))
        { 
            uint8_t l_249[5];
            int i;
            for (i = 0; i < 5; i++)
                l_249[i] = 0x8AL;
            l_246 |= 0x4226F6AAL;
            if ((((p_16 && ((l_250 = (safe_lshift_func_int16_t_s_u(l_249[1], 8))) & (((((0x0EL & (g_96.f0.f2 == l_249[1])) <= 0L) > p_16) <= p_16) , p_16))) , (-1L)) ^ (-1L)))
            { 
                int32_t l_256 = 0xE81AA568L;
                if (l_197.f0)
                    goto lbl_243;
                l_69 = ((g_151 &= ((g_251 , (safe_rshift_func_int16_t_s_u(((((0xCC5D8E14E52B6295LL ^ ((l_246 , (safe_add_func_uint64_t_u_u(l_131, 0x79F8ACBF38DE2D49LL))) <= 1L)) ^ g_51.f1) | l_256) == l_249[1]), p_16))) >= p_16)) >= g_96.f4.f2);
            }
            else
            { 
                int8_t l_258 = 1L;
                g_260--;
                if (g_96.f4.f2)
                    continue;
            }
        }
        if ((safe_lshift_func_int16_t_s_u((g_151 | (p_16 <= p_16)), 4)))
        { 
            int32_t l_275 = 0xB81AB118L;
            union U6 l_306[4] = {{0x14C74306L},{0x14C74306L},{0x14C74306L},{0x14C74306L}};
            const struct S4 l_310 = {{6L,0xAB6070ABL,251UL,1UL,1UL},6L,1UL,0x3F59L,{0L,-6L,0x93L,0x7225EB02L,0x64983E5FE0C15D35LL},-9L};
            struct S1 l_313 = {1UL,0x2A011E8AL,0xD7L};
            int i;
            g_204 &= (safe_rshift_func_uint8_t_u_s((safe_lshift_func_int16_t_s_u(l_250, 0)), p_16));
            if ((((safe_add_func_uint16_t_u_u((safe_mul_func_int8_t_s_s(((-9L) > ((((((safe_div_func_int64_t_s_s((((l_275 , (safe_mod_func_uint16_t_u_u((0x1D7BF1BFE3D08FB6LL > (safe_add_func_uint32_t_u_u(((safe_mul_func_uint16_t_u_u(((l_131 < g_251.f3.f2) || 2UL), g_251.f3.f0)) == (-1L)), g_251.f5.f0))), g_229.f3))) != p_16) , p_16), g_229.f4.f2)) == p_16) && l_68.f2) || l_68.f2) , (-1L)) && g_229.f4.f3)), g_229.f1)), g_155)) ^ l_70) || l_282))
            { 
                uint16_t l_296 = 0x749CL;
                int32_t l_301 = 0x3AB875EEL;
                l_275 = (safe_div_func_uint32_t_u_u((((((safe_lshift_func_int8_t_s_s((((safe_lshift_func_int16_t_s_s(g_251.f1, 1)) , (safe_lshift_func_int16_t_s_s((safe_sub_func_uint16_t_u_u((((l_259 ^= (l_293 , l_250)) != (l_294[3][0][1] , l_293.f0.f0.f1)) , g_229.f0.f3), p_16)), p_16))) != g_251.f5.f0), l_295)) < l_296) , l_70) ^ l_296) || p_16), l_275));
                l_301 |= ((0L || ((safe_div_func_int16_t_s_s(l_293.f0.f0.f1, g_299)) >= l_300[0])) == g_241.f0);
                l_70 = ((g_24 > ((((safe_rshift_func_int8_t_s_u((p_16 = g_96.f5), ((l_275 || ((safe_mul_func_uint8_t_u_u((l_294[3][0][1].f5.f3 ^ 0x952DL), l_275)) & l_293.f0.f0.f3)) | l_275))) | l_70) || 1L) != l_294[3][0][1].f1)) < l_275);
            }
            else
            { 
                uint32_t l_315 = 0UL;
                l_69 = (l_306[2] , (g_56 = (safe_unary_minus_func_uint8_t_u(((safe_mod_func_uint16_t_u_u((l_310 , ((safe_mod_func_int16_t_s_s((g_251 , (l_313 , p_16)), 0x9E67L)) != l_314)), g_51.f0)) , l_293.f0.f0.f1)))));
                --l_315;
                g_56 ^= (l_275 ^= (p_16 ^ ((safe_lshift_func_int16_t_s_u((safe_add_func_int32_t_s_s((safe_lshift_func_uint8_t_u_u((g_51.f0 <= (~(g_204 = p_16))), 3)), (safe_div_func_int8_t_s_s((safe_mul_func_int16_t_s_s(0x6A7AL, p_16)), p_16)))), g_96.f0.f3)) > l_315)));
            }
        }
        else
        { 
            const int32_t l_340 = (-1L);
            struct S3 l_349 = {0xFD97E375L,0x37L,0L,1UL,-10L,0x649DA2CCL};
            struct S1 l_350 = {65535UL,0x19382AD2L,-3L};
            int64_t l_353 = 5L;
            int32_t l_357 = 6L;
            int32_t l_358 = 0xDF4E63ADL;
            struct S0 l_435 = {9L,-5L,255UL,18446744073709551609UL,0x0D20FDDF2EE573C3LL};
            if ((((!(safe_mul_func_uint8_t_u_u((l_259 |= (safe_lshift_func_uint8_t_u_u(((-1L) == (((safe_lshift_func_uint8_t_u_s(((g_338 = 0xE7E9L) != 0x51F1L), ((!(g_229.f3 && l_293.f0.f1)) & g_51.f0))) & l_340) , l_68.f2)), 1))), 0xA6L))) && p_16) < l_293.f0.f4.f0))
            { 
                uint16_t l_351[5][4][5] = {{{0x3658L,65526UL,8UL,65526UL,0x3658L},{0x080CL,65533UL,0x22E6L,65533UL,0x080CL},{0x3658L,65526UL,8UL,65526UL,0x3658L},{0x080CL,65533UL,0x22E6L,65533UL,0x080CL}},{{0x3658L,65526UL,8UL,65526UL,0x3658L},{0x080CL,65533UL,0x22E6L,65533UL,0x080CL},{0x3658L,65526UL,8UL,65526UL,0x3658L},{0x080CL,65533UL,0x22E6L,65533UL,0x080CL}},{{0x3658L,65526UL,8UL,65526UL,0x3658L},{0x080CL,65533UL,0x22E6L,65533UL,0x080CL},{0x3658L,65526UL,8UL,65526UL,0x3658L},{0x080CL,65533UL,0x22E6L,65533UL,0x080CL}},{{0x3658L,65526UL,8UL,65526UL,0x3658L},{0x080CL,65533UL,0x22E6L,65533UL,0x080CL},{0x3658L,65526UL,8UL,65526UL,0x3658L},{0x080CL,65533UL,0x22E6L,65533UL,0x080CL}},{{0x3658L,65526UL,8UL,65526UL,0x3658L},{0x080CL,65533UL,0x22E6L,65533UL,0x080CL},{0x3658L,65526UL,8UL,65526UL,0x3658L},{0x080CL,65533UL,0x22E6L,65533UL,0x080CL}}};
                int32_t l_352 = 1L;
                int32_t l_356 = 7L;
                int i, j, k;
                l_250 = (safe_lshift_func_uint8_t_u_u(l_314, (p_16 , (l_197.f4 != ((((((g_251.f3.f2 = (safe_sub_func_int8_t_s_s(((safe_mul_func_int8_t_s_s((safe_mod_func_uint32_t_u_u(((((l_349 , (-1L)) , g_229.f0) , l_350) , l_351[2][2][4]), 4294967295UL)), g_229.f0.f4)) > l_351[2][2][4]), 255UL))) >= l_351[2][1][0]) ^ g_151) && 3UL) > g_251.f5.f1) , g_96.f4.f0)))));
                g_359[3][1]++;
                g_251.f3 = l_362;
            }
            else
            { 
                int32_t l_365[5][5][5];
                int i, j, k;
                for (i = 0; i < 5; i++)
                {
                    for (j = 0; j < 5; j++)
                    {
                        for (k = 0; k < 5; k++)
                            l_365[i][j][k] = 0x54B809A0L;
                    }
                }
                l_69 &= (g_204 = (((safe_mod_func_int32_t_s_s((l_358 = (((((l_349 , (p_16 , l_365[1][3][3])) > (g_366[0][0] , p_16)) || 0xFF73FE5DL) != l_293.f0.f0.f3) == l_350.f2)), 0xA7D278E8L)) ^ l_293.f0.f5) , 7L));
                g_204 |= ((((((p_16 = (g_229.f1 = ((safe_add_func_uint8_t_u_u(((safe_sub_func_int64_t_s_s(((p_16 || g_51.f2) < ((safe_add_func_int8_t_s_s(((p_16 | g_251.f5.f3) && g_366[0][0].f0.f0.f4), g_251.f5.f0)) < g_229.f3)), l_257)) != g_338), 0x4BL)) & 9UL))) && l_295) && 0x60L) == l_250) & l_68.f0) ^ l_282);
                ++g_375;
            }
            if (l_314)
                goto lbl_395;
lbl_395:
            if ((g_204 |= l_362.f2))
            { 
                uint8_t l_384 = 0xA4L;
                int32_t l_386[1][3];
                int i, j;
                for (i = 0; i < 1; i++)
                {
                    for (j = 0; j < 3; j++)
                        l_386[i][j] = 1L;
                }
                l_358 &= (l_386[0][0] = (safe_mul_func_int16_t_s_s((p_16 && (g_385 = ((((safe_mul_func_int8_t_s_s((safe_lshift_func_uint16_t_u_u(l_384, 13)), g_366[0][0].f0.f4.f2)) <= p_16) > p_16) , p_16))), p_16)));
                l_386[0][2] ^= 0L;
            }
            else
            { 
                int8_t l_394[3];
                int i;
                for (i = 0; i < 3; i++)
                    l_394[i] = 0x71L;
                l_394[0] &= ((7UL || ((safe_sub_func_int16_t_s_s((safe_div_func_int16_t_s_s((l_391 , l_392[4]), (g_393 ^= (l_70 = g_96.f2)))), l_68.f2)) <= 0x8421L)) | l_293.f0.f4.f1);
            }
            if ((((safe_sub_func_uint32_t_u_u((l_293.f0.f4.f0 < 7L), (g_393 ^= (l_358 ^= p_16)))) >= ((safe_rshift_func_int16_t_s_u((safe_div_func_uint8_t_u_u(255UL, 0x23L)), l_402)) < (-9L))) > g_403))
            { 
                int32_t l_419 = 0x97613D9BL;
                int32_t l_420 = 0xEDE66226L;
                l_70 = l_355[0];
                l_357 = ((0x622C0B0CL || p_16) != 4294967286UL);
                g_56 = (safe_add_func_int8_t_s_s(((l_420 ^= (((safe_div_func_uint16_t_u_u(p_16, (safe_sub_func_int8_t_s_s(g_96.f0.f1, ((safe_unary_minus_func_uint8_t_u((safe_rshift_func_uint8_t_u_s((safe_lshift_func_int8_t_s_s(((safe_lshift_func_uint16_t_u_s((safe_div_func_uint32_t_u_u(l_391.f0.f0.f0, 0x33A5F8ACL)), 12)) , p_16), l_419)), 2)))) > 8L))))) & 0xFF15L) , g_51.f2)) == 9L), 0x32L));
            }
            else
            { 
                g_56 = (safe_lshift_func_int16_t_s_s(g_251.f3.f1, (((safe_mod_func_uint16_t_u_u((safe_add_func_uint32_t_u_u((safe_sub_func_int64_t_s_s((safe_rshift_func_int16_t_s_u((safe_mod_func_uint8_t_u_u((g_51.f5 == (safe_sub_func_int32_t_s_s(((l_435 , (p_16 >= g_366[0][0].f0.f0.f2)) & g_96.f5), p_16))), g_32)), 6)), 0x4E524CA44B69D266LL)), g_229.f4.f1)), p_16)) != 1UL) || p_16)));
            }
        }
    }
    return l_436[0][1][0];
}





int test_main(void)
{
    int i, j;
    int print_hash_value = 0;

    platform_main_begin();
    crc32_gentab();
    func_1();
    transparent_crc(g_24, "g_24", print_hash_value);
    for (i = 0; i < 5; i++)
    {
        transparent_crc(g_27[i].f0, "g_27[i].f0", print_hash_value);

    }
    transparent_crc(g_32, "g_32", print_hash_value);
    transparent_crc(g_51.f0, "g_51.f0", print_hash_value);
    transparent_crc(g_51.f1, "g_51.f1", print_hash_value);
    transparent_crc(g_51.f2, "g_51.f2", print_hash_value);
    transparent_crc(g_51.f3, "g_51.f3", print_hash_value);
    transparent_crc(g_51.f4, "g_51.f4", print_hash_value);
    transparent_crc(g_51.f5, "g_51.f5", print_hash_value);
    transparent_crc(g_56, "g_56", print_hash_value);
    transparent_crc(g_96.f0.f0, "g_96.f0.f0", print_hash_value);
    transparent_crc(g_96.f0.f1, "g_96.f0.f1", print_hash_value);
    transparent_crc(g_96.f0.f2, "g_96.f0.f2", print_hash_value);
    transparent_crc(g_96.f0.f3, "g_96.f0.f3", print_hash_value);
    transparent_crc(g_96.f0.f4, "g_96.f0.f4", print_hash_value);
    transparent_crc(g_96.f1, "g_96.f1", print_hash_value);
    transparent_crc(g_96.f2, "g_96.f2", print_hash_value);
    transparent_crc(g_96.f3, "g_96.f3", print_hash_value);
    transparent_crc(g_96.f4.f0, "g_96.f4.f0", print_hash_value);
    transparent_crc(g_96.f4.f1, "g_96.f4.f1", print_hash_value);
    transparent_crc(g_96.f4.f2, "g_96.f4.f2", print_hash_value);
    transparent_crc(g_96.f4.f3, "g_96.f4.f3", print_hash_value);
    transparent_crc(g_96.f4.f4, "g_96.f4.f4", print_hash_value);
    transparent_crc(g_96.f5, "g_96.f5", print_hash_value);
    transparent_crc(g_118, "g_118", print_hash_value);
    transparent_crc(g_151, "g_151", print_hash_value);
    transparent_crc(g_155, "g_155", print_hash_value);
    transparent_crc(g_204, "g_204", print_hash_value);
    for (i = 0; i < 2; i++)
    {
        transparent_crc(g_205[i], "g_205[i]", print_hash_value);

    }
    transparent_crc(g_229.f0.f0, "g_229.f0.f0", print_hash_value);
    transparent_crc(g_229.f0.f1, "g_229.f0.f1", print_hash_value);
    transparent_crc(g_229.f0.f2, "g_229.f0.f2", print_hash_value);
    transparent_crc(g_229.f0.f3, "g_229.f0.f3", print_hash_value);
    transparent_crc(g_229.f0.f4, "g_229.f0.f4", print_hash_value);
    transparent_crc(g_229.f1, "g_229.f1", print_hash_value);
    transparent_crc(g_229.f2, "g_229.f2", print_hash_value);
    transparent_crc(g_229.f3, "g_229.f3", print_hash_value);
    transparent_crc(g_229.f4.f0, "g_229.f4.f0", print_hash_value);
    transparent_crc(g_229.f4.f1, "g_229.f4.f1", print_hash_value);
    transparent_crc(g_229.f4.f2, "g_229.f4.f2", print_hash_value);
    transparent_crc(g_229.f4.f3, "g_229.f4.f3", print_hash_value);
    transparent_crc(g_229.f4.f4, "g_229.f4.f4", print_hash_value);
    transparent_crc(g_229.f5, "g_229.f5", print_hash_value);
    transparent_crc(g_241.f0, "g_241.f0", print_hash_value);
    transparent_crc(g_241.f1, "g_241.f1", print_hash_value);
    transparent_crc(g_241.f2, "g_241.f2", print_hash_value);
    transparent_crc(g_251.f0, "g_251.f0", print_hash_value);
    transparent_crc(g_251.f1, "g_251.f1", print_hash_value);
    transparent_crc(g_251.f2, "g_251.f2", print_hash_value);
    transparent_crc(g_251.f3.f0, "g_251.f3.f0", print_hash_value);
    transparent_crc(g_251.f3.f1, "g_251.f3.f1", print_hash_value);
    transparent_crc(g_251.f3.f2, "g_251.f3.f2", print_hash_value);
    transparent_crc(g_251.f4, "g_251.f4", print_hash_value);
    transparent_crc(g_251.f5.f0, "g_251.f5.f0", print_hash_value);
    transparent_crc(g_251.f5.f1, "g_251.f5.f1", print_hash_value);
    transparent_crc(g_251.f5.f2, "g_251.f5.f2", print_hash_value);
    transparent_crc(g_251.f5.f3, "g_251.f5.f3", print_hash_value);
    transparent_crc(g_251.f5.f4, "g_251.f5.f4", print_hash_value);
    transparent_crc(g_260, "g_260", print_hash_value);
    transparent_crc(g_299, "g_299", print_hash_value);
    transparent_crc(g_338, "g_338", print_hash_value);
    for (i = 0; i < 4; i++)
    {
        for (j = 0; j < 2; j++)
        {
            transparent_crc(g_359[i][j], "g_359[i][j]", print_hash_value);

        }
    }
    for (i = 0; i < 5; i++)
    {
        for (j = 0; j < 4; j++)
        {
            transparent_crc(g_366[i][j].f0.f0.f0, "g_366[i][j].f0.f0.f0", print_hash_value);
            transparent_crc(g_366[i][j].f0.f0.f1, "g_366[i][j].f0.f0.f1", print_hash_value);
            transparent_crc(g_366[i][j].f0.f0.f2, "g_366[i][j].f0.f0.f2", print_hash_value);
            transparent_crc(g_366[i][j].f0.f0.f3, "g_366[i][j].f0.f0.f3", print_hash_value);
            transparent_crc(g_366[i][j].f0.f0.f4, "g_366[i][j].f0.f0.f4", print_hash_value);
            transparent_crc(g_366[i][j].f0.f1, "g_366[i][j].f0.f1", print_hash_value);
            transparent_crc(g_366[i][j].f0.f2, "g_366[i][j].f0.f2", print_hash_value);
            transparent_crc(g_366[i][j].f0.f3, "g_366[i][j].f0.f3", print_hash_value);
            transparent_crc(g_366[i][j].f0.f4.f0, "g_366[i][j].f0.f4.f0", print_hash_value);
            transparent_crc(g_366[i][j].f0.f4.f1, "g_366[i][j].f0.f4.f1", print_hash_value);
            transparent_crc(g_366[i][j].f0.f4.f2, "g_366[i][j].f0.f4.f2", print_hash_value);
            transparent_crc(g_366[i][j].f0.f4.f3, "g_366[i][j].f0.f4.f3", print_hash_value);
            transparent_crc(g_366[i][j].f0.f4.f4, "g_366[i][j].f0.f4.f4", print_hash_value);
            transparent_crc(g_366[i][j].f0.f5, "g_366[i][j].f0.f5", print_hash_value);

        }
    }
    transparent_crc(g_375, "g_375", print_hash_value);
    transparent_crc(g_385, "g_385", print_hash_value);
    transparent_crc(g_393, "g_393", print_hash_value);
    transparent_crc(g_403, "g_403", print_hash_value);
    transparent_crc(g_489, "g_489", print_hash_value);
    transparent_crc(g_490, "g_490", print_hash_value);
    transparent_crc(g_492, "g_492", print_hash_value);
    transparent_crc(g_494, "g_494", print_hash_value);
    transparent_crc(g_507, "g_507", print_hash_value);
    return (int)(crc32_context ^ 0xFFFFFFFFUL);
}
