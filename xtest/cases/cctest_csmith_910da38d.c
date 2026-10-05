// SPDX-License-Identifier: GPL-3.0
// cctest_csmith_910da38d.c --- cctest case csmith_910da38d (csmith seed 2433590157)
// Copyright (c) 2026 Jakob Kastelic

/* @expect 0x42d74b6 */
/* @exp_ticks 0x5369 */
/* @sim_err 0.88 */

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

// Options:   -s 2433590157 -o /tmp/csmith_gen_2nnn670_/csmith.c --concise --no-volatiles --no-volatile-pointers --no-bitfields --max-funcs 8 --max-block-size 5 --max-block-depth 4 --max-expr-complexity 8 --max-array-dim 3 --max-array-len-per-dim 7 --max-struct-fields 8 --max-union-fields 5

static long __undefined;


#pragma pack(push)
#pragma pack(1)
struct S0 {
   int64_t  f0;
   uint8_t  f1;
   int32_t  f2;
   int64_t  f3;
};
#pragma pack(pop)


static int32_t g_24 = 0x7F6CC9CAL;
static uint16_t g_36[4] = {0xF141L,0xF141L,0xF141L,0xF141L};
static int32_t g_39 = 0xA1EFE0C2L;
static int32_t *g_38 = &g_39;
static struct S0 g_75[1][4][4] = {{{{0xB9E7DCD999CB54A3LL,0x88L,0L,0L},{0x39AB163B6BA6FA0FLL,246UL,0x6BD2E779L,0x39A852A6FDD69053LL},{-8L,0x3BL,0xAFE2AE0AL,0xFBA6F4617BB4FD8ELL},{7L,0x03L,-2L,0x17C0583186D9D6E2LL}},{{0xB9E7DCD999CB54A3LL,0x88L,0L,0L},{-8L,0x3BL,0xAFE2AE0AL,0xFBA6F4617BB4FD8ELL},{0xB9E7DCD999CB54A3LL,0x88L,0L,0L},{0x79224A3AAF95405DLL,0x14L,-8L,-1L}},{{0x39AB163B6BA6FA0FLL,246UL,0x6BD2E779L,0x39A852A6FDD69053LL},{7L,0x03L,-2L,0x17C0583186D9D6E2LL},{0x79224A3AAF95405DLL,0x14L,-8L,-1L},{0x79224A3AAF95405DLL,0x14L,-8L,-1L}},{{-8L,0x3BL,0xAFE2AE0AL,0xFBA6F4617BB4FD8ELL},{-8L,0x3BL,0xAFE2AE0AL,0xFBA6F4617BB4FD8ELL},{6L,7UL,0xCE253A7BL,0x5804E0369C31B0F8LL},{7L,0x03L,-2L,0x17C0583186D9D6E2LL}}}};
static uint32_t g_88[2] = {0x5D36CA66L,0x5D36CA66L};
static uint16_t g_106 = 2UL;
static uint64_t g_111 = 0x80116228B080850CLL;
static int16_t g_114 = 1L;
static struct S0 g_126 = {0xA2CB814C848226CALL,255UL,0x3256DFF3L,0x42993B2435984A90LL};
static int8_t g_163 = 0x00L;
static const int32_t g_182[7][6][6] = {{{6L,0x9904C203L,0xA76C5E5CL,(-1L),0x8E5C4BBEL,(-1L)},{0xFDC0C672L,6L,0xA76C5E5CL,4L,0x24118919L,0x8982D4E4L},{0L,4L,(-1L),0xD2DEE4CFL,(-1L),0x99347C11L},{0xD2DEE4CFL,(-1L),0x99347C11L,0xA169EDE8L,6L,0x746744D2L},{0L,1L,(-1L),7L,2L,(-5L)},{2L,6L,0x76C4515CL,0L,0x5EB048B0L,0x8E5C4BBEL}},{{0x03C5AC32L,0x74B1B2C0L,0L,0L,4L,0x7463A896L},{(-1L),0x64E1DA1DL,0x95C9495EL,(-1L),0L,0x9904C203L},{0L,(-1L),(-1L),6L,(-2L),0x99347C11L},{7L,0xA76C5E5CL,1L,0L,1L,(-1L)},{6L,(-1L),0xE79F7EB3L,0xFDDE1F1BL,0x7463A896L,6L},{0x95C9495EL,0xEAEE7164L,2L,0x29238DADL,2L,0xEAEE7164L}},{{(-1L),0x95C9495EL,0x030C7200L,0x9904C203L,0L,(-1L)},{0xAF559A89L,0x22C4725CL,0x24118919L,0L,0xD2DEE4CFL,0L},{6L,0x22C4725CL,(-1L),0x5C39C69AL,0L,0xFC17BC80L},{(-5L),0x95C9495EL,(-1L),1L,2L,6L},{0x99347C11L,0xEAEE7164L,0x00AD52DEL,0x48FA1E8DL,0x7463A896L,0x8E5C4BBEL},{0xEAEE7164L,(-1L),(-2L),0xE79F7EB3L,1L,0xA76C5E5CL}},{{(-1L),0xA76C5E5CL,0L,6L,(-2L),(-5L)},{(-1L),(-1L),0xFDDE1F1BL,0x33A2BCBEL,0L,0x030C7200L},{0L,0x64E1DA1DL,1L,1L,4L,0L},{0x8982D4E4L,0x74B1B2C0L,6L,0xFDDE1F1BL,0x5EB048B0L,0x33A2BCBEL},{1L,6L,0L,6L,2L,0L},{1L,1L,0xFC17BC80L,(-5L),(-1L),(-1L)}},{{(-1L),6L,0xE79F7EB3L,0xE79F7EB3L,6L,(-1L)},{6L,(-5L),0xAF559A89L,7L,0x74B1B2C0L,(-5L)},{2L,0x95C9495EL,0xFDDE1F1BL,0x00AD52DEL,0xFC17BC80L,(-1L)},{2L,0x03C5AC32L,0x00AD52DEL,7L,0x746744D2L,0x7463A896L},{6L,0x74B1B2C0L,0x8982D4E4L,0xE79F7EB3L,1L,0x5EB048B0L},{(-1L),3L,0x95C9495EL,(-5L),(-2L),6L}},{{1L,0x8E114101L,1L,6L,7L,0x030C7200L},{1L,0x7463A896L,(-1L),0xFDDE1F1BL,1L,(-1L)},{0x8982D4E4L,6L,0x03C5AC32L,1L,0x64E1DA1DL,6L},{0L,6L,0x030C7200L,0x33A2BCBEL,0xFC17BC80L,0xE79F7EB3L},{(-1L),0L,0xFC17BC80L,6L,1L,0x29238DADL},{(-1L),0x22C4725CL,6L,0xE79F7EB3L,0x9904C203L,(-1L)}},{{0x8982D4E4L,0L,1L,3L,0x3B20C6C6L,(-1L)},{(-1L),(-1L),0x22C4725CL,(-1L),(-1L),0x24118919L},{(-1L),(-2L),(-2L),0x5EB048B0L,0x030C7200L,0L},{(-1L),(-1L),0x3B20C6C6L,(-2L),0xD2DEE4CFL,0L},{4L,0x99347C11L,(-2L),0x03C5AC32L,0x64E1DA1DL,0x24118919L},{0xD2DEE4CFL,(-1L),0x22C4725CL,0x76C4515CL,0xA76C5E5CL,(-1L)}}};
static int64_t *g_189 = &g_75[0][3][0].f3;
static int8_t g_192 = (-1L);
static int64_t g_193 = (-1L);
static uint16_t g_194 = 0xA86EL;
static const uint32_t g_233 = 0xE8D71B81L;
static int32_t g_235[5][1] = {{(-4L)},{(-4L)},{(-4L)},{(-4L)},{(-4L)}};
static uint8_t **g_241 = (void*)0;
static const struct S0 g_278[7][2][3] = {{{{-1L,1UL,0x53E3B1E9L,0x476589C4CF2EE6DELL},{-1L,1UL,0x53E3B1E9L,0x476589C4CF2EE6DELL},{0xC8F240B66F2D2368LL,0x93L,1L,0L}},{{-9L,0xCCL,-1L,0x660723C2D5CF314CLL},{0xC8F240B66F2D2368LL,0x93L,1L,0L},{0xC8F240B66F2D2368LL,0x93L,1L,0L}}},{{{0xC8F240B66F2D2368LL,0x93L,1L,0L},{0xAB4BC1DFEF36821ALL,0x06L,0xD9175AB7L,0L},{0x60B231EA6511E115LL,0xEBL,-8L,0x4B928183C4D56DDBLL}},{{-9L,0xCCL,-1L,0x660723C2D5CF314CLL},{0xAB4BC1DFEF36821ALL,0x06L,0xD9175AB7L,0L},{-9L,0xCCL,-1L,0x660723C2D5CF314CLL}}},{{{-1L,1UL,0x53E3B1E9L,0x476589C4CF2EE6DELL},{0xC8F240B66F2D2368LL,0x93L,1L,0L},{0x60B231EA6511E115LL,0xEBL,-8L,0x4B928183C4D56DDBLL}},{{-1L,1UL,0x53E3B1E9L,0x476589C4CF2EE6DELL},{-1L,1UL,0x53E3B1E9L,0x476589C4CF2EE6DELL},{0xC8F240B66F2D2368LL,0x93L,1L,0L}}},{{{-9L,0xCCL,-1L,0x660723C2D5CF314CLL},{0xC8F240B66F2D2368LL,0x93L,1L,0L},{0xC8F240B66F2D2368LL,0x93L,1L,0L}},{{0xC8F240B66F2D2368LL,0x93L,1L,0L},{0xAB4BC1DFEF36821ALL,0x06L,0xD9175AB7L,0L},{0x60B231EA6511E115LL,0xEBL,-8L,0x4B928183C4D56DDBLL}}},{{{-9L,0xCCL,-1L,0x660723C2D5CF314CLL},{0xAB4BC1DFEF36821ALL,0x06L,0xD9175AB7L,0L},{-9L,0xCCL,-1L,0x660723C2D5CF314CLL}},{{-1L,1UL,0x53E3B1E9L,0x476589C4CF2EE6DELL},{0xC8F240B66F2D2368LL,0x93L,1L,0L},{0x60B231EA6511E115LL,0xEBL,-8L,0x4B928183C4D56DDBLL}}},{{{-1L,1UL,0x53E3B1E9L,0x476589C4CF2EE6DELL},{-1L,1UL,0x53E3B1E9L,0x476589C4CF2EE6DELL},{0xC8F240B66F2D2368LL,0x93L,1L,0L}},{{-9L,0xCCL,-1L,0x660723C2D5CF314CLL},{0xC8F240B66F2D2368LL,0x93L,1L,0L},{0xC8F240B66F2D2368LL,0x93L,1L,0L}}},{{{0xC8F240B66F2D2368LL,0x93L,1L,0L},{0xAB4BC1DFEF36821ALL,0x06L,0xD9175AB7L,0L},{0x60B231EA6511E115LL,0xEBL,-8L,0x4B928183C4D56DDBLL}},{{-9L,0xCCL,-1L,0x660723C2D5CF314CLL},{0xAB4BC1DFEF36821ALL,0x06L,0xD9175AB7L,0L},{-9L,0xCCL,-1L,0x660723C2D5CF314CLL}}}};
static const struct S0 *g_277 = &g_278[0][0][2];
static int8_t g_283 = 0x3CL;
static uint32_t g_284 = 0x33228714L;
static int8_t g_331[4][4] = {{(-1L),(-1L),(-1L),(-1L)},{(-1L),(-1L),(-1L),(-1L)},{(-1L),(-1L),(-1L),(-1L)},{(-1L),(-1L),(-1L),(-1L)}};
static uint8_t g_362 = 0UL;
static uint32_t *g_377 = (void*)0;
static uint32_t **g_376[1][3][6] = {{{&g_377,(void*)0,(void*)0,&g_377,&g_377,&g_377},{&g_377,&g_377,&g_377,(void*)0,(void*)0,&g_377},{&g_377,&g_377,(void*)0,&g_377,(void*)0,&g_377}}};
static uint32_t g_431 = 0UL;
static int8_t *g_472 = &g_331[2][0];
static int8_t **g_471[6][1][2] = {{{(void*)0,(void*)0}},{{(void*)0,(void*)0}},{{(void*)0,(void*)0}},{{(void*)0,(void*)0}},{{(void*)0,(void*)0}},{{(void*)0,(void*)0}}};
static int8_t ***g_470 = &g_471[4][0][0];
static uint8_t ** const *g_479 = (void*)0;
static uint8_t ** const **g_478[4][4] = {{&g_479,&g_479,&g_479,&g_479},{&g_479,&g_479,&g_479,&g_479},{&g_479,&g_479,&g_479,&g_479},{&g_479,&g_479,&g_479,&g_479}};
static uint32_t g_481[4][4] = {{1UL,4294967291UL,1UL,4294967291UL},{1UL,4294967291UL,1UL,4294967291UL},{1UL,4294967291UL,1UL,4294967291UL},{1UL,4294967291UL,1UL,4294967291UL}};
static uint8_t g_551 = 0x19L;
static uint32_t g_562 = 7UL;
static int32_t g_632 = 0x97D1ACB8L;
static int32_t g_643 = (-1L);
static int32_t g_646 = (-1L);
static int32_t g_649[3][5][6] = {{{0xFDA6C188L,(-5L),0xD8FD533BL,0xBCE5A530L,0xA108A4ADL,(-1L)},{0L,0x3D96A8B8L,(-8L),7L,0x32324FECL,0L},{(-4L),(-8L),0xA9A7C15DL,0xEFBA0CA9L,0x2B352FBEL,0x32324FECL},{0xBCE5A530L,1L,0x887F5CA7L,1L,0x887F5CA7L,1L},{0xA9A7C15DL,0x5A100ECBL,6L,(-8L),(-6L),1L}},{{0xEFBA0CA9L,0xA9A7C15DL,(-8L),(-4L),3L,0x4A225B5FL},{1L,0xA9A7C15DL,(-1L),(-5L),(-6L),0x9151FB83L},{1L,0xEFBA0CA9L,0xFE42AE4EL,0L,0L,(-1L)},{0xD5505595L,0L,0xFDB1532BL,0xBCE5A530L,0xBB915D88L,0x8BB24BF1L},{0x8BB24BF1L,0x5A100ECBL,1L,1L,(-4L),0xE6036061L}},{{0L,0xE6036061L,0xFDA6C188L,0x97BAC9C0L,0x97BAC9C0L,0xFDA6C188L},{0x3D96A8B8L,0x3D96A8B8L,1L,1L,0xEFBA0CA9L,0x5A100ECBL},{0L,0x0619A029L,3L,0xA9A7C15DL,0xFDA6C188L,1L},{0xA9AE6FD4L,0L,3L,0xFDB1532BL,0x3D96A8B8L,0x5A100ECBL},{0x2B352FBEL,0xFDB1532BL,1L,0x4A225B5FL,0x9151FB83L,0xFDA6C188L}}};
static struct S0 **g_680 = (void*)0;
static struct S0 ***g_679[4][5] = {{&g_680,&g_680,&g_680,&g_680,&g_680},{&g_680,&g_680,&g_680,&g_680,&g_680},{&g_680,&g_680,(void*)0,&g_680,&g_680},{&g_680,&g_680,&g_680,&g_680,&g_680}};
static uint64_t g_722 = 18446744073709551610UL;
static int64_t **g_752 = &g_189;
static int64_t ***g_751 = &g_752;
static uint32_t *g_768 = &g_88[1];
static uint8_t g_804 = 251UL;
static int8_t g_971 = 0x43L;
static uint16_t *g_989 = &g_36[0];
static uint16_t **g_988[5] = {&g_989,&g_989,&g_989,&g_989,&g_989};
static uint16_t ***g_987 = &g_988[3];
static uint8_t *g_1059 = &g_804;
static uint8_t g_1068 = 1UL;
static uint64_t g_1285[5] = {0x5E807207F269B63DLL,0x5E807207F269B63DLL,0x5E807207F269B63DLL,0x5E807207F269B63DLL,0x5E807207F269B63DLL};
static int32_t *g_1318[3][7][5] = {{{&g_235[4][0],&g_646,&g_235[4][0],&g_646,&g_235[4][0]},{&g_235[4][0],(void*)0,(void*)0,&g_235[4][0],&g_235[4][0]},{(void*)0,&g_646,(void*)0,&g_646,(void*)0},{&g_235[4][0],&g_235[4][0],(void*)0,(void*)0,&g_235[4][0]},{&g_235[4][0],&g_646,&g_235[4][0],&g_646,&g_235[4][0]},{&g_235[4][0],(void*)0,(void*)0,&g_235[4][0],&g_235[4][0]},{(void*)0,&g_646,(void*)0,&g_646,(void*)0}},{{&g_235[4][0],&g_235[4][0],(void*)0,(void*)0,&g_235[4][0]},{&g_235[4][0],&g_646,&g_235[4][0],&g_646,&g_235[4][0]},{&g_235[4][0],(void*)0,(void*)0,&g_235[4][0],&g_235[4][0]},{(void*)0,&g_646,(void*)0,&g_646,(void*)0},{&g_235[4][0],&g_235[4][0],(void*)0,(void*)0,&g_235[4][0]},{&g_235[4][0],&g_646,&g_235[4][0],&g_646,&g_235[4][0]},{&g_235[4][0],(void*)0,(void*)0,&g_235[4][0],&g_235[4][0]}},{{(void*)0,&g_646,(void*)0,&g_646,(void*)0},{&g_235[4][0],&g_235[4][0],(void*)0,(void*)0,&g_235[4][0]},{&g_235[4][0],&g_646,&g_235[4][0],&g_646,&g_235[4][0]},{&g_235[4][0],(void*)0,(void*)0,&g_235[4][0],&g_235[4][0]},{(void*)0,&g_646,(void*)0,&g_646,(void*)0},{&g_235[4][0],&g_235[4][0],(void*)0,(void*)0,&g_235[4][0]},{&g_235[4][0],&g_646,&g_235[4][0],&g_646,&g_235[4][0]}}};
static int32_t **g_1317[7] = {&g_1318[2][3][0],&g_1318[2][3][0],&g_1318[2][3][0],&g_1318[2][3][0],&g_1318[2][3][0],&g_1318[2][3][0],&g_1318[2][3][0]};
static int64_t *g_1347 = &g_193;
static int16_t *g_1392 = &g_114;
static int16_t **g_1391 = &g_1392;
static int64_t ****g_1553 = &g_751;
static int64_t *****g_1552 = &g_1553;
static uint32_t g_1557 = 0x0DA07B95L;
static uint16_t g_1639 = 65534UL;
static const int32_t g_1766 = 0xFA1DA292L;
static int16_t g_1770 = 1L;
static int32_t g_1862 = 0x236645E1L;
static int8_t g_1953 = 0xB6L;
static struct S0 ****g_1965 = (void*)0;
static struct S0 *****g_1964 = &g_1965;
static int8_t g_2087 = 7L;
static int32_t g_2095 = 0xB9866F53L;
static int16_t * const *g_2101 = (void*)0;
static uint8_t ***g_2117 = (void*)0;
static uint8_t ****g_2116 = &g_2117;
static uint8_t *****g_2115 = &g_2116;
static int16_t g_2299 = 0L;
static const uint16_t ***g_2359 = (void*)0;
static const uint16_t ****g_2358 = &g_2359;
static int8_t *g_2368 = (void*)0;
static uint32_t g_2416 = 0x1A4F8D04L;
static uint32_t g_2421[5][2] = {{4294967289UL,4294967289UL},{4294967289UL,4294967289UL},{4294967289UL,4294967289UL},{4294967289UL,4294967289UL},{4294967289UL,4294967289UL}};
static uint64_t *g_2442 = &g_111;
static int8_t g_2541[6] = {(-4L),(-4L),(-4L),(-4L),(-4L),(-4L)};
static uint32_t *****g_2605 = (void*)0;
static int32_t g_2663 = 0x1442B3BCL;
static int64_t g_2675 = (-9L);
static int64_t * const g_2674 = &g_2675;
static int64_t * const *g_2673 = &g_2674;
static uint16_t ****g_2677[4][1][5] = {{{&g_987,&g_987,&g_987,&g_987,&g_987}},{{&g_987,&g_987,(void*)0,&g_987,&g_987}},{{&g_987,&g_987,&g_987,&g_987,&g_987}},{{&g_987,&g_987,&g_987,&g_987,&g_987}}};
static uint32_t g_2746 = 18446744073709551612UL;
static const int64_t g_2760 = 0xA9DC1447C75A919BLL;
static int16_t **g_2772 = &g_1392;
static int16_t ***g_2771[6] = {&g_1391,&g_1391,&g_1391,&g_1391,&g_1391,&g_1391};
static uint32_t g_2826[7] = {0xC99C2776L,0xC99C2776L,0xC99C2776L,0xC99C2776L,0xC99C2776L,0xC99C2776L,0xC99C2776L};
static int32_t g_2863[2] = {0L,0L};
static int32_t g_3020 = 0xF1A29C40L;



static struct S0  func_1(void);
static uint8_t  func_4(uint32_t  p_5, int32_t * p_6, int32_t  p_7, uint32_t  p_8, int32_t * p_9);
static int32_t * func_11(uint32_t  p_12, int8_t  p_13, int64_t  p_14, int32_t * p_15, int32_t  p_16);
static int64_t  func_19(int32_t * p_20, uint16_t  p_21, int32_t * p_22);
static int32_t * func_25(int32_t * p_26, int8_t  p_27, uint64_t  p_28, int64_t  p_29, int32_t * p_30);
static int32_t * func_31(uint8_t  p_32, const int32_t * p_33);
static uint8_t  func_42(uint16_t  p_43);
static uint32_t  func_44(int32_t * p_45, const int32_t * const  p_46, int8_t  p_47, uint16_t  p_48);




static struct S0  func_1(void)
{ 
    int8_t l_10 = 0x61L;
    int32_t *l_23 = &g_24;
    int32_t **l_2418 = &g_38;
    uint8_t *l_2420 = &g_1068;
    int64_t l_2423[2];
    uint64_t *l_2441 = &g_1285[0];
    int32_t l_2451 = (-10L);
    const uint16_t *****l_2492 = &g_2358;
    uint32_t l_2504 = 0x3FA2C956L;
    struct S0 l_2510 = {0x23FBD5365784E3A1LL,0xDFL,0x985524BBL,0x59130D6AE2613E53LL};
    int32_t l_2535 = (-4L);
    int32_t l_2538 = (-1L);
    int32_t l_2539 = (-1L);
    int32_t l_2543 = 0L;
    int32_t l_2551 = 0xA0FC3BDAL;
    uint64_t l_2570[1][4][7] = {{{2UL,2UL,18446744073709551611UL,2UL,2UL,18446744073709551611UL,2UL},{2UL,18446744073709551615UL,18446744073709551615UL,2UL,18446744073709551615UL,18446744073709551615UL,2UL},{18446744073709551615UL,2UL,18446744073709551615UL,18446744073709551615UL,2UL,18446744073709551615UL,18446744073709551615UL},{2UL,2UL,18446744073709551611UL,2UL,2UL,18446744073709551611UL,2UL}}};
    int64_t l_2574 = 4L;
    int16_t l_2575 = (-1L);
    uint64_t l_2576 = 0UL;
    uint32_t *****l_2606 = (void*)0;
    int64_t ****l_2669 = (void*)0;
    uint16_t l_2696 = 0x5411L;
    int32_t l_2706[7][5] = {{0x77546911L,0x2A657D5BL,0x84BD7C02L,(-5L),0x2AACC8D6L},{1L,0x77546911L,0x5B04CF08L,0L,0x5B04CF08L},{0L,0L,0x2AACC8D6L,(-5L),0x84BD7C02L},{0x25A40EF3L,2L,0x2AACC8D6L,0xAFFAE1F4L,1L},{0xF36370C3L,0x2AACC8D6L,0x5B04CF08L,0x2AACC8D6L,0xF36370C3L},{(-5L),2L,0x84BD7C02L,0xF36370C3L,0L},{(-5L),0L,1L,0x2A657D5BL,0x2A657D5BL}};
    int8_t l_2708 = 0xC7L;
    const uint32_t l_2786 = 4294967289UL;
    int64_t ***l_2819 = &g_752;
    struct S0 *l_2867 = &g_126;
    uint32_t l_2923 = 4UL;
    int16_t *l_2947 = &g_2299;
    int64_t l_2948[5][1][5] = {{{0x09D066AB068BB161LL,0x08226380D293064BLL,0xC83A0A445DCA72D9LL,0xC83A0A445DCA72D9LL,0x08226380D293064BLL}},{{7L,0xB45552FFF53AA3D3LL,(-1L),(-1L),0xB45552FFF53AA3D3LL}},{{0x09D066AB068BB161LL,0x08226380D293064BLL,0xC83A0A445DCA72D9LL,0xC83A0A445DCA72D9LL,0x08226380D293064BLL}},{{7L,0xB45552FFF53AA3D3LL,(-1L),(-1L),0xB45552FFF53AA3D3LL}},{{0x09D066AB068BB161LL,0x08226380D293064BLL,0xC83A0A445DCA72D9LL,0xC83A0A445DCA72D9LL,0x08226380D293064BLL}}};
    uint16_t l_3022[6][5] = {{0xE5D6L,0x8FD7L,5UL,65535UL,5UL},{0UL,0UL,0x8FD7L,0x8657L,1UL},{0xE5D6L,1UL,0xC7D0L,0x8657L,0x8657L},{0x8657L,1UL,0x8657L,65535UL,65526UL},{0xC7D0L,1UL,0xE5D6L,1UL,65526UL},{0x8FD7L,0UL,0UL,0x8FD7L,0x8657L}};
    uint64_t l_3036[1];
    int8_t l_3122 = 0L;
    int i, j, k;
    for (i = 0; i < 2; i++)
        l_2423[i] = 0L;
    for (i = 0; i < 1; i++)
        l_3036[i] = 0xDFAD70361ADA9B54LL;
    return (*l_2867);
}



static uint8_t  func_4(uint32_t  p_5, int32_t * p_6, int32_t  p_7, uint32_t  p_8, int32_t * p_9)
{ 
    int64_t l_2419[5];
    int i;
    for (i = 0; i < 5; i++)
        l_2419[i] = 0xB2F99BDF66824A34LL;
    return l_2419[3];
}



static int32_t * func_11(uint32_t  p_12, int8_t  p_13, int64_t  p_14, int32_t * p_15, int32_t  p_16)
{ 
    uint32_t l_1083 = 0x2FAB4376L;
    const int8_t **l_1147 = (void*)0;
    const int8_t *** const l_1146 = &l_1147;
    uint16_t * const *l_1181 = &g_989;
    uint8_t ***l_1182 = &g_241;
    int32_t l_1183[5] = {7L,7L,7L,7L,7L};
    uint64_t l_1208[2][5] = {{0x9C65AFF9FA8434F3LL,0x7FE5668B73B2402ALL,0x9C65AFF9FA8434F3LL,0x7FE5668B73B2402ALL,0x9C65AFF9FA8434F3LL},{0x07FFDE636DB63E21LL,0x07FFDE636DB63E21LL,0x07FFDE636DB63E21LL,0x07FFDE636DB63E21LL,0x07FFDE636DB63E21LL}};
    struct S0 ****l_1218 = &g_679[0][3];
    struct S0 *****l_1217 = &l_1218;
    int64_t l_1236 = 1L;
    int64_t l_1245 = 0xE772573E1D359CCCLL;
    int8_t l_1302 = 0x87L;
    int32_t l_1303 = 7L;
    int16_t *l_1374 = &g_114;
    int32_t **l_1409 = &g_1318[2][3][0];
    int32_t l_1484 = 0x1788A032L;
    int32_t l_1485 = 0x194F1294L;
    int16_t ***l_1530 = &g_1391;
    int64_t ****l_1536[5][1][6] = {{{(void*)0,(void*)0,(void*)0,(void*)0,(void*)0,(void*)0}},{{(void*)0,(void*)0,(void*)0,(void*)0,(void*)0,(void*)0}},{{(void*)0,(void*)0,(void*)0,(void*)0,(void*)0,(void*)0}},{{(void*)0,(void*)0,(void*)0,(void*)0,(void*)0,(void*)0}},{{(void*)0,(void*)0,(void*)0,(void*)0,(void*)0,(void*)0}}};
    uint16_t l_1568 = 0x1EE8L;
    int8_t l_1625 = (-8L);
    int32_t *l_1713 = &g_649[1][0][5];
    uint32_t * const **l_1727 = (void*)0;
    uint16_t l_1801 = 65535UL;
    uint16_t l_1956 = 65526UL;
    uint16_t ****l_1961 = &g_987;
    int32_t l_1970 = 0xD758E27CL;
    uint32_t l_1972 = 1UL;
    uint8_t l_1991[3];
    int16_t l_2136[5] = {(-2L),(-2L),(-2L),(-2L),(-2L)};
    struct S0 ***l_2165 = &g_680;
    uint8_t *l_2217 = (void*)0;
    uint8_t l_2300 = 8UL;
    struct S0 **l_2327[1];
    int32_t l_2348 = 0x4C595135L;
    int16_t l_2406 = (-1L);
    int32_t **l_2417 = &l_1713;
    int i, j, k;
    for (i = 0; i < 3; i++)
        l_1991[i] = 0x66L;
    for (i = 0; i < 1; i++)
        l_2327[i] = (void*)0;
    if (((safe_add_func_int32_t_s_s(((*p_15) = (safe_mod_func_int16_t_s_s((safe_lshift_func_int16_t_s_s((safe_sub_func_uint64_t_u_u(l_1083, ((safe_mul_func_uint8_t_u_u(l_1083, (safe_lshift_func_uint16_t_u_u(p_12, 11)))) || (safe_rshift_func_uint8_t_u_u(((safe_mod_func_uint16_t_u_u(p_12, (((safe_mod_func_uint8_t_u_u(((void*)0 == p_15), ((safe_mul_func_int16_t_s_s((0xFFF95F206A8C6D81LL == 0UL), (*g_989))) | 0x22L))) , p_16) && p_13))) != (-6L)), l_1083))))), g_75[0][3][0].f2)), 0xAC5AL))), 0xBEF1356BL)) > p_14))
    { 
        int32_t **l_1098 = &g_38;
        struct S0 l_1105 = {0x42FB395513A39326LL,1UL,0x128D5540L,1L};
        const uint64_t l_1137[5] = {0x2050F650A71B6F9ALL,0x2050F650A71B6F9ALL,0x2050F650A71B6F9ALL,0x2050F650A71B6F9ALL,0x2050F650A71B6F9ALL};
        uint16_t l_1144[1][4];
        int8_t ****l_1165 = &g_470;
        const uint8_t **l_1220 = (void*)0;
        const uint8_t ***l_1219 = &l_1220;
        int32_t l_1229 = 0L;
        int32_t l_1231 = (-1L);
        int32_t l_1232 = 0x9395FB7DL;
        int32_t l_1233 = 0xBE1F10CDL;
        int32_t l_1241 = 0x8B28C283L;
        int32_t l_1244 = 0xEC42B66EL;
        int32_t l_1248 = (-7L);
        int32_t l_1249 = 6L;
        int32_t l_1250 = 0x5EA9289BL;
        int32_t l_1251[2];
        uint8_t **l_1257[6][7][3] = {{{(void*)0,&g_1059,(void*)0},{&g_1059,&g_1059,&g_1059},{(void*)0,&g_1059,(void*)0},{(void*)0,&g_1059,(void*)0},{&g_1059,&g_1059,(void*)0},{(void*)0,&g_1059,(void*)0},{&g_1059,&g_1059,&g_1059}},{{(void*)0,&g_1059,(void*)0},{(void*)0,&g_1059,(void*)0},{&g_1059,&g_1059,(void*)0},{(void*)0,&g_1059,(void*)0},{&g_1059,&g_1059,&g_1059},{(void*)0,&g_1059,(void*)0},{(void*)0,&g_1059,(void*)0}},{{&g_1059,&g_1059,(void*)0},{(void*)0,&g_1059,(void*)0},{&g_1059,&g_1059,&g_1059},{(void*)0,&g_1059,(void*)0},{(void*)0,&g_1059,(void*)0},{&g_1059,&g_1059,(void*)0},{(void*)0,&g_1059,(void*)0}},{{&g_1059,&g_1059,&g_1059},{(void*)0,&g_1059,(void*)0},{(void*)0,&g_1059,(void*)0},{&g_1059,&g_1059,(void*)0},{(void*)0,&g_1059,(void*)0},{&g_1059,&g_1059,&g_1059},{(void*)0,&g_1059,(void*)0}},{{(void*)0,&g_1059,(void*)0},{&g_1059,&g_1059,(void*)0},{(void*)0,&g_1059,(void*)0},{&g_1059,&g_1059,&g_1059},{(void*)0,&g_1059,(void*)0},{(void*)0,&g_1059,(void*)0},{&g_1059,&g_1059,(void*)0}},{{(void*)0,&g_1059,(void*)0},{&g_1059,&g_1059,&g_1059},{(void*)0,&g_1059,(void*)0},{(void*)0,&g_1059,(void*)0},{&g_1059,&g_1059,(void*)0},{(void*)0,&g_1059,(void*)0},{&g_1059,&g_1059,&g_1059}}};
        uint16_t **l_1338 = (void*)0;
        int64_t ***l_1387 = &g_752;
        uint16_t l_1421 = 0xA8ACL;
        int16_t **l_1437 = &g_1392;
        uint8_t l_1442 = 0UL;
        const uint8_t *** const **l_1457 = (void*)0;
        int32_t *l_1459[7][7] = {{&g_646,&g_235[4][0],&g_235[4][0],(void*)0,&g_646,&g_646,(void*)0},{&g_235[4][0],(void*)0,&g_235[4][0],&g_235[4][0],&g_235[4][0],&g_235[4][0],(void*)0},{&g_235[4][0],&l_1303,&g_235[4][0],&g_235[4][0],&l_1303,&g_235[4][0],&g_646},{&g_646,(void*)0,&g_235[4][0],&g_646,&g_646,&g_646,&g_235[4][0]},{(void*)0,(void*)0,&g_235[4][0],&l_1303,(void*)0,&g_235[4][0],(void*)0},{(void*)0,&g_235[4][0],&l_1303,(void*)0,&g_235[0][0],&g_235[0][0],(void*)0},{&g_646,&g_646,&g_646,&g_235[4][0],(void*)0,&g_646,&g_235[2][0]}};
        uint32_t l_1486 = 18446744073709551607UL;
        int32_t *l_1489 = &l_1244;
        int64_t *****l_1554[1][2][5];
        int i, j, k;
        for (i = 0; i < 1; i++)
        {
            for (j = 0; j < 4; j++)
                l_1144[i][j] = 8UL;
        }
        for (i = 0; i < 2; i++)
            l_1251[i] = 0x8CD41659L;
        for (i = 0; i < 1; i++)
        {
            for (j = 0; j < 2; j++)
            {
                for (k = 0; k < 5; k++)
                    l_1554[i][j][k] = &g_1553;
            }
        }
lbl_1432:
        (*l_1098) = p_15;
        (*p_15) = 0L;
        if ((0xC75EL | (safe_rshift_func_uint8_t_u_u((+((safe_mod_func_uint8_t_u_u((**l_1098), (**l_1098))) , (((p_16 , 0x7E7128917FEF184ALL) , (+p_12)) , ((l_1105 , (void*)0) != &g_39)))), p_14))))
        { 
            uint64_t l_1111 = 1UL;
            int32_t l_1143 = 1L;
            int32_t l_1173 = 0x8E64B3E1L;
            int16_t l_1175 = 1L;
            int32_t l_1176[6][2] = {{0x00A77078L,0x00A77078L},{0x00A77078L,0x00A77078L},{0x00A77078L,0x00A77078L},{0x00A77078L,0x00A77078L},{0x00A77078L,0x00A77078L},{0x00A77078L,0x00A77078L}};
            uint16_t **l_1180 = &g_989;
            int32_t l_1282 = 0xEA685A18L;
            struct S0 *l_1292 = &g_75[0][3][0];
            struct S0 **l_1291 = &l_1292;
            int16_t l_1309 = 0x5C17L;
            uint32_t l_1348[4][3][5] = {{{0x56350A01L,0x56350A01L,0x56350A01L,0x56350A01L,0x56350A01L},{4294967294UL,0x9F99D154L,4294967294UL,0x9F99D154L,4294967294UL},{0x56350A01L,0x56350A01L,0x56350A01L,0x56350A01L,0x56350A01L}},{{4294967294UL,0x9F99D154L,4294967294UL,0x9F99D154L,4294967294UL},{0x56350A01L,0x56350A01L,0x56350A01L,0x56350A01L,0x56350A01L},{4294967294UL,0x9F99D154L,4294967294UL,0x9F99D154L,4294967294UL}},{{0x56350A01L,0x56350A01L,0x56350A01L,0x56350A01L,0x56350A01L},{4294967294UL,0x9F99D154L,4294967294UL,0x9F99D154L,4294967294UL},{0x56350A01L,0x56350A01L,0x56350A01L,0x56350A01L,0x56350A01L}},{{4294967294UL,0x9F99D154L,4294967294UL,0x9F99D154L,4294967294UL},{0x56350A01L,0x56350A01L,0x56350A01L,0x56350A01L,0x56350A01L},{4294967294UL,0x9F99D154L,4294967294UL,0x9F99D154L,4294967294UL}}};
            uint8_t l_1349 = 0x74L;
            int64_t l_1420 = 1L;
            int32_t *l_1455 = &g_649[0][2][3];
            const int32_t *l_1456 = &g_649[1][0][5];
            const uint8_t *** const **l_1458 = (void*)0;
            int64_t l_1479 = 0x6D60D8837F263134LL;
            uint64_t l_1526 = 0x526A8C4EBC9905C4LL;
            int i, j, k;
            for (g_126.f0 = 0; (g_126.f0 > (-20)); --g_126.f0)
            { 
                int32_t *l_1108 = &g_632;
                int32_t *l_1109 = (void*)0;
                int32_t *l_1110[4] = {(void*)0,(void*)0,(void*)0,(void*)0};
                int i;
                l_1111--;
            }
lbl_1414:
            if (((**l_1098) = (((safe_rshift_func_uint16_t_u_s(p_16, 4)) || (**l_1098)) == l_1083)))
            { 
                int32_t * const l_1122[5][2] = {{&g_235[4][0],&g_235[4][0]},{&g_235[4][0],&g_235[4][0]},{&g_235[4][0],&g_235[4][0]},{&g_235[4][0],&g_235[4][0]},{&g_235[4][0],&g_235[4][0]}};
                int32_t *l_1123 = &g_39;
                int8_t ***l_1145[5][4] = {{&g_471[4][0][0],&g_471[4][0][0],&g_471[0][0][1],&g_471[4][0][0]},{(void*)0,&g_471[4][0][0],&g_471[4][0][0],(void*)0},{&g_471[4][0][0],(void*)0,&g_471[4][0][0],&g_471[4][0][0]},{&g_471[4][0][0],&g_471[4][0][0],&g_471[4][0][0],&g_471[0][0][1]},{(void*)0,&g_471[4][0][0],&g_471[0][0][1],&g_471[0][0][1]}};
                uint8_t ***l_1178 = (void*)0;
                uint32_t **l_1206[7][3] = {{&g_377,&g_377,&g_377},{&g_377,&g_377,&g_377},{&g_377,&g_377,&g_377},{&g_377,&g_377,&g_377},{&g_377,&g_377,&g_377},{&g_377,&g_377,&g_377},{&g_377,&g_377,&g_377}};
                uint32_t l_1212 = 18446744073709551615UL;
                int32_t l_1227 = 0L;
                int32_t l_1228 = 0xDB2008D7L;
                int32_t l_1230 = (-1L);
                int32_t l_1234 = 8L;
                int32_t l_1235 = 0x060DDFD3L;
                int32_t l_1237 = (-1L);
                int32_t l_1238 = 1L;
                int32_t l_1239 = 1L;
                int32_t l_1240 = 0x3A3E95F1L;
                int32_t l_1242 = 0x9E13284DL;
                int32_t l_1243 = 0L;
                int32_t l_1246 = (-1L);
                int32_t l_1247[4];
                int8_t l_1252 = 0xD0L;
                uint16_t **l_1266 = (void*)0;
                int i, j;
                for (i = 0; i < 4; i++)
                    l_1247[i] = 0xDFC2CBBAL;
                if (((*g_38) , (safe_add_func_int32_t_s_s((*g_38), (safe_sub_func_int32_t_s_s(((*l_1123) = (0x5967L != ((0x5C4AL && ((**l_1098) & 9UL)) , ((safe_div_func_uint32_t_u_u(((&g_646 == l_1122[1][1]) == (**g_752)), 5L)) & (*g_1059))))), (*g_38)))))))
                { 
                    uint8_t l_1128 = 0x3EL;
                    (**l_1098) |= 1L;
                    (*l_1123) = ((safe_mod_func_int32_t_s_s(((safe_sub_func_int8_t_s_s(l_1128, (p_12 || ((((safe_rshift_func_int8_t_s_u((((safe_sub_func_int64_t_s_s(((((((((safe_lshift_func_int16_t_s_u((l_1143 = (safe_sub_func_int32_t_s_s(((**l_1098) = (((l_1137[1] && (p_13 != (safe_add_func_uint64_t_u_u((safe_unary_minus_func_uint8_t_u((*g_1059))), (**l_1098))))) , ((safe_div_func_int64_t_s_s(((*g_189) = 0x5BA9BBE845E6E23CLL), (**l_1098))) > 0x4ABA06BFL)) || (*g_472))), (*l_1123)))), (***g_987))) <= g_643) >= 0x2F597913A7CED94DLL) <= 0xC9DCL) <= 0xFBL) | l_1083) | l_1144[0][2]) ^ 0x1875AD22L), (*l_1123))) , l_1145[2][1]) == l_1146), 6)) > 0xB29EE9CCL) > l_1111) != p_16)))) , 0x6374015DL), l_1128)) || l_1143);
                    (*g_38) &= (safe_mod_func_uint8_t_u_u(1UL, ((*g_472) = l_1083)));
                }
                else
                { 
                    struct S0 l_1150 = {1L,0x0CL,7L,0L};
                    (*l_1098) = &g_24;
                    l_1150 = l_1150;
                }
                for (l_1143 = 0; (l_1143 <= 0); l_1143 += 1)
                { 
                    uint64_t l_1171 = 0x9B59978D8F5B81DELL;
                    int16_t *l_1172[1];
                    struct S0 *l_1174[1][1][1];
                    int32_t *l_1177[4][5] = {{&g_126.f2,(void*)0,&g_126.f2,(void*)0,&g_126.f2},{&g_75[0][3][0].f2,&g_75[0][3][0].f2,&g_75[0][3][0].f2,&g_75[0][3][0].f2,&g_75[0][3][0].f2},{&g_126.f2,(void*)0,&g_126.f2,(void*)0,&g_126.f2},{&g_75[0][3][0].f2,&g_75[0][3][0].f2,&g_75[0][3][0].f2,&g_75[0][3][0].f2,&g_75[0][3][0].f2}};
                    uint8_t ****l_1179 = &l_1178;
                    int i, j, k;
                    for (i = 0; i < 1; i++)
                        l_1172[i] = &g_114;
                    for (i = 0; i < 1; i++)
                    {
                        for (j = 0; j < 1; j++)
                        {
                            for (k = 0; k < 1; k++)
                                l_1174[i][j][k] = (void*)0;
                        }
                    }
                    (*g_38) = (((l_1176[4][0] &= ((safe_lshift_func_int8_t_s_u(p_14, ((safe_mul_func_int8_t_s_s((safe_add_func_int32_t_s_s(((*g_38) > (((*l_1123) = ((safe_mul_func_uint8_t_u_u(3UL, (((safe_add_func_int16_t_s_s(((safe_add_func_int32_t_s_s(((((safe_sub_func_uint64_t_u_u(((((l_1165 = &g_470) != &g_470) < ((l_1173 = (~(((safe_add_func_int16_t_s_s((safe_add_func_int64_t_s_s((p_13 && g_284), 0xCDE97710E6A0B2C8LL)), l_1171)) <= 0x09C55C64291CF8F7LL) | (*l_1123)))) > l_1083)) <= g_331[0][3]), (***g_751))) != p_13) && (*g_189)) & l_1143), (*g_38))) , g_284), l_1083)) , l_1174[0][0][0]) != (void*)0))) < (**l_1098))) || l_1083)), l_1083)), l_1175)) <= 0UL))) >= 0x8DD78CAED90CC730LL)) , (*p_15)) >= 0x8C91902DL);
                    l_1177[3][2] = (*l_1098);
                    l_1183[4] = (((*l_1179) = l_1178) != ((l_1180 != (p_13 , l_1181)) , l_1182));
                }
                for (g_562 = 22; (g_562 <= 46); g_562 = safe_add_func_int16_t_s_s(g_562, 7))
                { 
                    int16_t *l_1196 = &l_1175;
                    uint64_t *l_1201 = &g_111;
                    uint64_t *l_1207[1];
                    int32_t l_1209 = (-7L);
                    int32_t *l_1210 = (void*)0;
                    int32_t *l_1211[1];
                    int i;
                    for (i = 0; i < 1; i++)
                        l_1207[i] = (void*)0;
                    for (i = 0; i < 1; i++)
                        l_1211[i] = &g_649[0][3][4];
                    l_1209 |= ((safe_mod_func_uint32_t_u_u(((safe_rshift_func_uint8_t_u_s((safe_mul_func_int16_t_s_s(g_192, (safe_mul_func_uint16_t_u_u((safe_div_func_uint32_t_u_u((((*l_1196) = p_16) < (safe_lshift_func_uint16_t_u_s((*g_989), 7))), ((safe_div_func_uint64_t_u_u(((*l_1201) = g_75[0][3][0].f0), (l_1208[0][2] = (g_722 ^= ((((*g_472) = (safe_mod_func_uint16_t_u_u(0x6D38L, ((((*l_1123) = p_13) == (&g_377 != l_1206[5][0])) , (-9L))))) | p_12) | p_14))))) & l_1176[1][0]))), 4UL)))), 6)) > 0UL), (*g_38))) & 18446744073709551615UL);
                    --l_1212;
                    if ((*p_15))
                        continue;
                    (*g_38) = (safe_rshift_func_uint16_t_u_s((((((**l_1098) > (((void*)0 != p_15) <= (l_1217 != (void*)0))) >= (-1L)) == (((((((((void*)0 == l_1219) < p_13) < p_14) ^ (*g_768)) , l_1111) >= g_331[1][2]) <= p_12) | 65530UL)) | (**l_1098)), 14));
                    (*l_1098) = p_15;
                    if (l_1212)
                        goto lbl_1414;
                }
                for (g_194 = 0; (g_194 <= 39); ++g_194)
                { 
                    int32_t *l_1223 = (void*)0;
                    int32_t *l_1224 = &g_649[0][2][3];
                    int32_t *l_1225 = &g_126.f2;
                    int32_t *l_1226[6][6] = {{&g_649[0][2][3],&l_1105.f2,&g_649[0][2][3],&g_24,&g_649[0][2][3],&l_1105.f2},{&g_75[0][3][0].f2,&l_1105.f2,&l_1176[1][1],&l_1105.f2,&g_75[0][3][0].f2,&l_1105.f2},{&g_649[0][2][3],&g_24,&g_649[0][2][3],&l_1105.f2,&g_649[0][2][3],&g_24},{&g_75[0][3][0].f2,&g_24,&l_1176[1][1],&g_24,&g_75[0][3][0].f2,&g_24},{&g_649[0][2][3],&l_1105.f2,&g_649[0][2][3],&g_24,&g_649[0][2][3],&l_1105.f2},{&g_75[0][3][0].f2,&l_1105.f2,&l_1176[1][1],&l_1105.f2,&g_75[0][3][0].f2,&l_1105.f2}};
                    uint16_t l_1253 = 0x1529L;
                    uint64_t *l_1260 = &l_1208[0][2];
                    int8_t l_1261 = (-1L);
                    uint8_t **l_1262 = &g_1059;
                    uint64_t *l_1263 = (void*)0;
                    uint64_t *l_1264 = (void*)0;
                    uint64_t *l_1265 = &l_1111;
                    int i, j;
                    ++l_1253;
                    (*l_1098) = func_25(&g_39, (safe_unary_minus_func_int64_t_s(((***g_751) = 0xC1C4156B2E46D784LL))), ((*l_1265) = (((*l_1182) = l_1257[1][3][1]) == (p_16 , ((((safe_mod_func_uint64_t_u_u(((*l_1260) = g_646), (*l_1123))) , (*g_472)) , l_1261) , l_1262)))), g_362, &g_632);
                    l_1180 = l_1266;
                    g_38 = &g_649[0][2][3];
                }
            }
            else
            { 
                uint64_t *l_1269 = &l_1208[1][4];
                uint64_t *l_1270 = (void*)0;
                int32_t l_1271 = 0x92B18CF0L;
                int32_t l_1283[7];
                int8_t l_1284 = 5L;
                uint8_t l_1304 = 1UL;
                int8_t l_1308[7] = {0xB5L,0xB5L,9L,0xB5L,0xB5L,9L,0xB5L};
                uint64_t l_1310 = 0xF874CC89DE85AD79LL;
                int16_t *l_1336 = (void*)0;
                int16_t *l_1337[7] = {&l_1309,&l_1309,&l_1309,&l_1309,&l_1309,&l_1309,&l_1309};
                int32_t ***l_1410 = &l_1409;
                int i;
                for (i = 0; i < 7; i++)
                    l_1283[i] = (-8L);
                if (((l_1083 | p_12) & ((safe_sub_func_uint16_t_u_u((65526UL | (((*l_1269) = (p_13 & (***g_751))) <= ((l_1271 = p_12) || (!(((safe_add_func_int64_t_s_s((p_14 = (safe_div_func_int32_t_s_s((safe_unary_minus_func_int64_t_s((safe_mod_func_int64_t_s_s(((((-9L) > 0x2094L) < l_1176[4][0]) & g_235[1][0]), 1L)))), p_12))), p_13)) & p_12) <= (**l_1098)))))), (***g_987))) && l_1111)))
                { 
                    int32_t *l_1280 = &l_1173;
                    int32_t *l_1281[1][4][5] = {{{&g_649[0][2][3],(void*)0,&g_649[0][2][3],(void*)0,&g_649[0][2][3]},{&g_643,&l_1251[1],&l_1251[1],&g_643,&g_643},{&g_649[0][3][1],(void*)0,&g_649[0][3][1],(void*)0,&g_649[0][3][1]},{&g_643,&g_643,&l_1251[1],&l_1251[1],&g_643}}};
                    int i, j, k;
                    g_1285[0]--;
                    l_1183[0] &= 7L;
                }
                else
                { 
                    int16_t l_1290 = 0xAE25L;
                    struct S0 **l_1293 = &l_1292;
                    int32_t l_1294 = 0xBBB7574CL;
                    int32_t *l_1297 = &g_24;
                    int32_t *l_1298 = &l_1183[3];
                    int32_t *l_1299 = &l_1229;
                    int32_t *l_1300[6][7][1] = {{{&g_39},{&l_1176[4][0]},{&l_1173},{&l_1143},{&l_1233},{&l_1282},{&l_1143}},{{&l_1176[4][0]},{&l_1143},{&l_1282},{&l_1233},{&l_1143},{&l_1173},{&l_1176[4][0]}},{{&g_39},{&l_1251[1]},{&l_1233},{&l_1251[1]},{&g_39},{&l_1176[4][0]},{&l_1173}},{{&l_1143},{&l_1233},{&l_1282},{&l_1143},{&l_1176[4][0]},{&l_1143},{&l_1282}},{{&l_1233},{&l_1143},{&l_1173},{&l_1176[4][0]},{&g_39},{&l_1251[1]},{&l_1233}},{{&l_1251[1]},{&g_39},{&l_1176[4][0]},{&l_1173},{&l_1143},{&l_1233},{&l_1282}}};
                    int32_t l_1301 = 0x33F82DDBL;
                    int i, j, k;
                    (*l_1098) = ((safe_rshift_func_int8_t_s_u(((*g_472) &= l_1290), (l_1294 = ((l_1293 = l_1291) == &l_1292)))) , &l_1183[0]);
                    if (g_192)
                        goto lbl_1307;
                    (*l_1098) = &g_649[1][0][3];
lbl_1307:
                    l_1304--;
                    l_1310--;
                    (*l_1299) |= ((((p_13 , ((l_1105 = l_1105) , (safe_mod_func_int64_t_s_s(l_1111, (**g_752))))) && (0x9C59D4DC3CFE6568LL || ((void*)0 == &g_680))) > 1L) != (**l_1098));
                }
                for (g_431 = 6; (g_431 <= 51); ++g_431)
                { 
                    int32_t ***l_1319 = &g_1317[5];
                    int32_t *l_1320 = (void*)0;
                    int32_t *l_1321 = (void*)0;
                    int32_t *l_1322 = &l_1241;
                    struct S0 * const *l_1323 = &l_1292;
                    int32_t *l_1324 = (void*)0;
                    int32_t *l_1325 = &l_1176[2][1];
                    int32_t *l_1326[4][3][2] = {{{&l_1143,&l_1143},{&l_1143,&l_1249},{(void*)0,&l_1249}},{{&l_1249,&l_1249},{(void*)0,&l_1249},{&l_1143,&l_1143}},{{&l_1143,&l_1249},{(void*)0,&l_1249},{&l_1249,&l_1249}},{{(void*)0,&l_1249},{&l_1143,&l_1143},{&l_1143,&l_1249}}};
                    uint64_t l_1327 = 18446744073709551608UL;
                    int i, j, k;
                    (*l_1319) = g_1317[5];
                    if ((*p_15))
                        continue;
                    (*l_1322) |= (*g_38);
                    (*p_15) ^= ((void*)0 == l_1323);
                    --l_1327;
                }
                if ((safe_mod_func_int8_t_s_s((safe_mul_func_uint16_t_u_u((l_1271 = (((((*g_38) = (safe_sub_func_int16_t_s_s((g_114 = 0x15DDL), ((l_1245 , l_1338) != l_1180)))) == ((safe_mod_func_uint64_t_u_u(((((l_1348[2][0][1] = (((((safe_add_func_int32_t_s_s(((safe_rshift_func_uint16_t_u_s(0xC741L, (((((safe_div_func_int64_t_s_s(((g_1347 = ((**g_751) = (**g_751))) == l_1269), 0x20D2A8BA22D157FBLL)) <= p_14) != p_14) , p_13) ^ 0UL))) || 0xE162L), 2L)) == 2L) , g_111) < l_1236) | p_12)) , (***g_987)) < l_1349) == l_1176[3][1]), g_283)) && 0L)) == l_1304) || (-10L))), 0xBC5EL)), p_16)))
                { 
                    int16_t **l_1375 = &l_1336;
                    int32_t l_1377 = (-1L);
                    int64_t ***l_1378 = (void*)0;
                    struct S0 l_1383 = {0x21BF53E9575D9D5DLL,0x25L,-8L,-5L};
                    int64_t ****l_1386[6] = {&l_1378,&l_1378,&l_1378,&l_1378,&l_1378,&l_1378};
                    int32_t *l_1388[6] = {&g_649[2][1][5],&g_649[2][1][5],&g_649[2][1][5],&g_649[2][1][5],&g_649[2][1][5],&g_649[2][1][5]};
                    int i;
                    (*g_38) = (g_111 ^ (safe_sub_func_uint8_t_u_u((+(((safe_mul_func_int16_t_s_s((safe_lshift_func_uint16_t_u_u((safe_add_func_int8_t_s_s((((safe_lshift_func_uint16_t_u_s(((safe_mul_func_uint8_t_u_u((safe_rshift_func_uint8_t_u_s((((safe_rshift_func_int8_t_s_u(((safe_add_func_uint8_t_u_u((((((safe_div_func_uint8_t_u_u(((((!((l_1173 ^= ((safe_mul_func_int8_t_s_s((((***g_751) |= ((((*l_1375) = l_1374) != &g_114) > ((*l_1269) = (g_1285[0] = (safe_unary_minus_func_uint16_t_u(p_12)))))) != (p_14 = l_1183[4])), ((g_722 = (0L > (g_126.f0 , (*g_1059)))) < p_16))) | (-1L))) & p_16)) == 0xF9L) | l_1304) ^ l_1348[2][0][4]), l_1143)) >= l_1377) , p_16) & (*g_1059)) || l_1183[3]), 0x9FL)) ^ l_1377), l_1377)) || p_14) || p_16), 4)), 0x23L)) & (-6L)), 14)) <= 0xBF0C7008AAABA031LL) < p_13), p_13)), 6)), 0x4E52L)) | 0x299B7426FD4ED008LL) , (*g_472))), 0xF9L)));
                    (**l_1098) = 1L;
                    g_632 &= (((*g_768) = p_14) , (((*p_15) && l_1245) | ((l_1378 != (l_1387 = ((((safe_mul_func_uint8_t_u_u((safe_sub_func_int16_t_s_s((l_1383 , p_14), ((safe_mul_func_uint8_t_u_u(((((*g_1059) = (p_13 == (*g_472))) > 0UL) != 9L), l_1377)) , p_12))), 0x3AL)) == l_1383.f3) == p_13) , &g_752))) ^ 0x6CBDE0664DEF2D84LL)));
                }
                else
                { 
                    (*p_15) |= (safe_add_func_int8_t_s_s((p_12 > ((-1L) <= ((void*)0 != g_1391))), ((((safe_sub_func_uint64_t_u_u(g_804, (0UL >= (safe_add_func_int8_t_s_s(((safe_unary_minus_func_int64_t_s((safe_mod_func_uint16_t_u_u(0x2E1AL, 1UL)))) , (*g_472)), p_13))))) && 1UL) > 18446744073709551612UL) <= 249UL)));
                }
                for (g_283 = 28; (g_283 == 26); g_283 = safe_sub_func_uint32_t_u_u(g_283, 3))
                { 
                    return p_15;
                }
                (*g_38) = (safe_add_func_uint8_t_u_u((((**l_1180) = (((((**l_1098) != ((safe_sub_func_uint16_t_u_u((safe_rshift_func_uint8_t_u_s((!(*p_15)), 0)), ((&g_1318[1][0][1] == ((*l_1410) = l_1409)) | ((((p_16 >= g_331[1][2]) == (safe_rshift_func_uint16_t_u_u((((((~((5L || 0x48A3C36CL) , (**l_1098))) | l_1183[4]) && p_16) < (-1L)) && 4294967288UL), 12))) && 9UL) || 0x5CL)))) || (*p_15))) <= (**l_1098)) || 7UL) , 0xFDADL)) != 0x076CL), 1UL));
            }
            for (l_1241 = 0; (l_1241 <= 4); l_1241 += 1)
            { 
                int32_t *l_1417 = (void*)0;
                int32_t *l_1418 = &l_1183[1];
                int32_t *l_1419[2];
                int i;
                for (i = 0; i < 2; i++)
                    l_1419[i] = (void*)0;
                if ((*p_15))
                    break;
                l_1183[3] = ((++(*g_1059)) && ((*g_472) = ((*g_277) , (((void*)0 != &g_680) || ((void*)0 == &l_1220)))));
                l_1421--;
                if (((2UL && l_1303) && ((g_235[1][0] ^ (((+(((((void*)0 == l_1417) > ((safe_rshift_func_uint16_t_u_u(0x6B07L, 7)) < p_13)) | (***g_751)) , p_16)) , (**g_1391)) || l_1282)) != l_1420)))
                { 
                    uint32_t l_1427 = 5UL;
                    ++l_1427;
                    g_38 = p_15;
                    (*l_1418) = (safe_rshift_func_int8_t_s_u(p_14, 7));
                }
                else
                { 
                    int64_t l_1433 = 8L;
                    if (g_722)
                        goto lbl_1432;
                    if ((*g_38))
                        break;
                    if (l_1433)
                        break;
                    if (g_722)
                        goto lbl_1432;
                    if ((*g_38))
                        continue;
                }
            }
            (*l_1098) = (p_13 , &l_1183[1]);
            for (g_111 = 14; (g_111 == 41); g_111++)
            { 
                int16_t ** const l_1436 = (void*)0;
                int32_t l_1443 = (-4L);
                int32_t *l_1444 = &l_1249;
                uint8_t *l_1452[4][1][3] = {{{&g_551,&g_75[0][3][0].f1,&g_75[0][3][0].f1}},{{&g_551,&g_75[0][3][0].f1,&g_75[0][3][0].f1}},{{&g_551,&g_75[0][3][0].f1,&g_75[0][3][0].f1}},{{&g_551,&g_75[0][3][0].f1,&g_75[0][3][0].f1}}};
                int32_t l_1481 = 0x4D8E7FA8L;
                int32_t l_1482 = 0xC96E1300L;
                int32_t l_1483[4];
                struct S0 *****l_1528 = &l_1218;
                int i, j, k;
                for (i = 0; i < 4; i++)
                    l_1483[i] = 0x2B384F3BL;
                if ((((((((*g_768) = 0x0EA2B32BL) , l_1436) == (((l_1183[4] = g_649[0][2][3]) & p_14) , l_1437)) == ((safe_mul_func_uint16_t_u_u((((++(***g_987)) && (((((l_1176[0][1] , 65527UL) && p_14) > 0x85CDL) >= 0x60L) ^ (***g_987))) < (*g_1392)), p_13)) == p_13)) <= l_1442) == l_1443))
                { 
                    uint32_t l_1451[7][1][3] = {{{0x06E23439L,0UL,0UL}},{{4294967295UL,0x690C27F7L,0x690C27F7L}},{{0x06E23439L,0UL,0UL}},{{4294967295UL,0x690C27F7L,0x690C27F7L}},{{0x06E23439L,0UL,0UL}},{{4294967295UL,0x690C27F7L,0x690C27F7L}},{{0x06E23439L,0UL,0UL}}};
                    uint8_t *l_1453 = &g_362;
                    uint64_t *l_1454 = &g_1285[0];
                    int i, j, k;
                    l_1456 = &g_182[4][3][5];
                }
                else
                { 
                    l_1458 = l_1457;
                }
                if ((l_1456 == l_1459[2][0]))
                { 
                    int32_t *l_1460 = (void*)0;
                    int32_t *l_1461 = &g_75[0][3][0].f2;
                    int32_t *l_1462 = &l_1105.f2;
                    int32_t *l_1463 = (void*)0;
                    int32_t *l_1464 = &g_126.f2;
                    int32_t *l_1465 = &g_643;
                    int32_t *l_1466 = (void*)0;
                    int32_t *l_1467 = &l_1282;
                    int32_t *l_1468 = &l_1248;
                    int32_t *l_1469 = &l_1231;
                    int32_t *l_1470 = (void*)0;
                    int32_t *l_1471 = &l_1443;
                    int32_t *l_1472 = &g_24;
                    int32_t *l_1473 = &l_1229;
                    int32_t *l_1474 = (void*)0;
                    int32_t *l_1475 = &l_1251[0];
                    int32_t *l_1476 = &g_649[0][2][3];
                    int32_t *l_1477 = &l_1443;
                    int32_t *l_1478 = &g_649[0][2][3];
                    int32_t *l_1480[5] = {(void*)0,(void*)0,(void*)0,(void*)0,(void*)0};
                    int i;
                    ++l_1486;
                }
                else
                { 
                    return p_15;
                }
                l_1143 ^= (safe_mod_func_uint64_t_u_u((g_1285[0] = (0x5A24354CL == (safe_sub_func_int8_t_s_s(((g_649[1][3][4] == ((***g_751) |= ((safe_lshift_func_uint16_t_u_u((&l_1144[0][2] != (void*)0), 5)) | (*g_38)))) == ((safe_rshift_func_int8_t_s_u(((*g_472) = (safe_mul_func_uint16_t_u_u(((safe_unary_minus_func_int8_t_s((safe_sub_func_int32_t_s_s((*l_1455), (((safe_sub_func_uint32_t_u_u(((safe_add_func_uint64_t_u_u((l_1485 != p_13), 0UL)) >= 0xEC0BL), 0xFF0C2165L)) , 0xEA1B1995L) < (*g_38)))))) , (*l_1444)), 0xA364L))), 4)) == (*g_989))), 1L)))), p_12));
                for (l_1233 = (-13); (l_1233 <= (-26)); l_1233 = safe_sub_func_int64_t_s_s(l_1233, 6))
                { 
                    int64_t *l_1517 = (void*)0;
                    int32_t l_1518 = 0x900574D4L;
                    int32_t l_1527 = 1L;
                    int16_t *l_1529 = &l_1175;
                    (*p_15) = (((safe_lshift_func_uint16_t_u_s(((*g_989) = 0xC47BL), ((*l_1529) = ((((safe_lshift_func_uint8_t_u_u((safe_add_func_int32_t_s_s(((((void*)0 != l_1517) , (l_1518 = l_1484)) | (+(safe_rshift_func_uint8_t_u_s(((*g_1059) = (((*l_1444) = 8UL) <= ((**g_1391) = ((*p_15) > (safe_rshift_func_uint8_t_u_u((safe_add_func_int8_t_s_s((1L >= (*g_1392)), l_1526)), 4)))))), l_1527)))), l_1527)), 0)) != 0xF0EDL) , &l_1218) == l_1528)))) && p_12) , (**l_1098));
                    if ((*l_1456))
                        continue;
                }
            }
        }
        else
        { 
            int16_t ****l_1531 = &l_1530;
            int64_t ****l_1532 = &g_751;
            int32_t l_1555 = 2L;
            int32_t l_1556 = 0L;
            (*l_1531) = l_1530;
            for (l_1248 = 1; (l_1248 >= 0); l_1248 -= 1)
            { 
                int64_t * const **l_1551[4];
                int64_t * const ***l_1550 = &l_1551[1];
                int64_t * const ****l_1549 = &l_1550;
                int32_t *l_1560 = &l_1248;
                int32_t l_1567[2][6] = {{0xC393954AL,0L,0xC393954AL,1L,1L,0xC393954AL},{0x9092D6E3L,0x9092D6E3L,1L,0xFCB9B55DL,1L,0x9092D6E3L}};
                int i, j;
                for (i = 0; i < 4; i++)
                    l_1551[i] = (void*)0;
                if (g_88[l_1248])
                    break;
                for (g_192 = 5; (g_192 >= 0); g_192 -= 1)
                { 
                    int64_t *****l_1533 = (void*)0;
                    int64_t *****l_1534 = (void*)0;
                    int64_t *****l_1535[1];
                    int32_t l_1558 = 0xC690D85EL;
                    int64_t l_1559 = 1L;
                    int32_t *l_1561 = &g_24;
                    int32_t *l_1562 = &l_1183[1];
                    int32_t *l_1563 = (void*)0;
                    int32_t *l_1564 = &l_1555;
                    int32_t *l_1565 = &l_1232;
                    int32_t *l_1566[7] = {(void*)0,(void*)0,&l_1183[4],(void*)0,(void*)0,&l_1183[4],&l_1244};
                    int i;
                    for (i = 0; i < 1; i++)
                        l_1535[i] = &l_1532;
                    l_1536[2][0][4] = l_1532;
                    (*l_1098) = (*l_1098);
                    l_1568++;
                }
            }
        }
    }
    else
    { 
        int32_t l_1579 = 0L;
        int32_t *l_1580 = &g_126.f2;
        uint8_t l_1600 = 0xB4L;
        struct S0 * const l_1604 = &g_126;
        int32_t l_1622 = 0xF810DE4DL;
        int8_t * const *l_1638[7] = {&g_472,&g_472,&g_472,&g_472,&g_472,&g_472,&g_472};
        uint16_t **l_1707 = &g_989;
        uint32_t l_1708 = 0xCFC2E961L;
        int32_t l_1783 = 0xE95EDF4CL;
        int32_t l_1784 = 0L;
        int32_t l_1787 = (-1L);
        int32_t l_1788 = 0x4357DD4DL;
        int32_t l_1796 = 0x26D14ABBL;
        int32_t l_1797 = (-7L);
        int32_t l_1798[6];
        const uint32_t *l_1829 = &g_88[1];
        const uint32_t **l_1828 = &l_1829;
        const uint32_t ***l_1827 = &l_1828;
        struct S0 *l_1837[3];
        uint64_t l_1886 = 0xB079DB563F9DFAA0LL;
        uint8_t **l_1922 = &g_1059;
        int32_t l_1941 = 0x25A5E530L;
        int32_t l_1952[4][5][5] = {{{0xE91A8787L,0x687D22A7L,0xB2D588FDL,(-1L),(-10L)},{0x8D0064B6L,0x408DC666L,2L,0x408DC666L,0x8D0064B6L},{5L,0x26FA84C4L,0L,0x0F159F1EL,(-1L)},{0x20E119B6L,0x97A6DD3FL,4L,(-1L),0x09A193BFL},{(-1L),0L,(-1L),0x26FA84C4L,(-1L)}},{{(-1L),(-1L),0x50BC37C9L,4L,0x8D0064B6L},{(-1L),0xC05AC918L,0x79A2B2FCL,0xB2D588FDL,(-10L)},{2L,0L,0x09A193BFL,(-1L),0x408DC666L},{2L,0xC05AC918L,0xC05AC918L,2L,(-1L)},{0x97A6DD3FL,(-1L),0xB1AA8162L,0x8D0064B6L,(-8L)}},{{0x79A2B2FCL,0L,(-10L),(-1L),0xC05AC918L},{0L,0x97A6DD3FL,0x8D0064B6L,0x8D0064B6L,0x97A6DD3FL},{(-10L),0x26FA84C4L,0x642C12B5L,2L,5L},{8L,0x408DC666L,(-1L),(-1L),0xB1AA8162L},{0x26FA84C4L,0x687D22A7L,0xBAD84384L,0xB2D588FDL,0xB2D588FDL}},{{8L,0x50BC37C9L,8L,4L,0x257B504DL},{(-10L),0x642C12B5L,(-1L),0x26FA84C4L,0x0F159F1EL},{0L,(-1L),(-8L),(-1L),(-1L)},{0x79A2B2FCL,0x0F159F1EL,(-1L),0x0F159F1EL,0x79A2B2FCL},{0x97A6DD3FL,0x8E8A0B42L,8L,0x408DC666L,(-1L)}}};
        uint32_t l_1975[3][5][6] = {{{0xEBF7E9E8L,18446744073709551613UL,0x6D3C2A5FL,0xCA4F20D3L,0xCA4F20D3L,0x6D3C2A5FL},{0xCA4F20D3L,0xCA4F20D3L,0x6D3C2A5FL,18446744073709551613UL,0xEBF7E9E8L,0x6D3C2A5FL},{18446744073709551613UL,0xEBF7E9E8L,0x6D3C2A5FL,0xEBF7E9E8L,18446744073709551613UL,0x6D3C2A5FL},{0xEBF7E9E8L,18446744073709551613UL,0x6D3C2A5FL,0xCA4F20D3L,0xCA4F20D3L,0x6D3C2A5FL},{0xCA4F20D3L,0xCA4F20D3L,0x6D3C2A5FL,18446744073709551613UL,0xEBF7E9E8L,0x6D3C2A5FL}},{{18446744073709551613UL,0xEBF7E9E8L,0x6D3C2A5FL,0xEBF7E9E8L,18446744073709551613UL,0x6D3C2A5FL},{0xEBF7E9E8L,18446744073709551613UL,0x6D3C2A5FL,0xCA4F20D3L,0xCA4F20D3L,0x6D3C2A5FL},{0xCA4F20D3L,0xCA4F20D3L,0x6D3C2A5FL,18446744073709551613UL,0xEBF7E9E8L,0x6D3C2A5FL},{18446744073709551613UL,0xEBF7E9E8L,0x6D3C2A5FL,0xEBF7E9E8L,18446744073709551613UL,0x6D3C2A5FL},{0xEBF7E9E8L,18446744073709551613UL,0x6D3C2A5FL,0xCA4F20D3L,0xCA4F20D3L,0x6D3C2A5FL}},{{0xCA4F20D3L,0xCA4F20D3L,0x6D3C2A5FL,18446744073709551613UL,0xEBF7E9E8L,0x6D3C2A5FL},{18446744073709551613UL,0xEBF7E9E8L,0x6D3C2A5FL,0xEBF7E9E8L,18446744073709551613UL,0x6D3C2A5FL},{0xEBF7E9E8L,18446744073709551613UL,0x6D3C2A5FL,0xCA4F20D3L,0xCA4F20D3L,0x6D3C2A5FL},{0xCA4F20D3L,0xCA4F20D3L,0x6D3C2A5FL,18446744073709551613UL,0xEBF7E9E8L,0xCA4F20D3L},{1UL,0x3322B8A5L,0xCA4F20D3L,0x3322B8A5L,1UL,0xCA4F20D3L}}};
        int i, j, k;
        for (i = 0; i < 6; i++)
            l_1798[i] = 0x47EEDBA2L;
        for (i = 0; i < 3; i++)
            l_1837[i] = &g_126;
        if (((*l_1580) = ((((p_14 || ((safe_mod_func_uint16_t_u_u(((safe_sub_func_uint16_t_u_u((((*g_472) || ((0xF0F9L | p_14) , (((safe_div_func_uint64_t_u_u((0x8E0ED64B9C84125FLL != (safe_div_func_uint32_t_u_u(0x5D995108L, ((*g_38) = l_1579)))), p_12)) , &p_14) != (****g_1552)))) & p_13), 1L)) > l_1303), l_1485)) ^ 0xCA06L)) , 0xABL) ^ l_1208[0][2]) | (-4L))))
        { 
            int32_t **l_1581[4];
            struct S0 *l_1606 = &g_75[0][3][0];
            struct S0 **l_1605 = &l_1606;
            uint16_t *l_1640[3];
            uint16_t l_1641 = 0UL;
            int32_t *l_1656 = &g_235[0][0];
            int64_t *l_1669[3][2][1] = {{{&g_75[0][3][0].f3},{&g_75[0][3][0].f3}},{{&l_1245},{&g_75[0][3][0].f3}},{{&g_75[0][3][0].f3},{&l_1245}}};
            int i, j, k;
            for (i = 0; i < 4; i++)
                l_1581[i] = &g_38;
            for (i = 0; i < 3; i++)
                l_1640[i] = &g_36[1];
            g_38 = &l_1579;
            for (g_971 = (-29); (g_971 == (-25)); g_971 = safe_add_func_uint64_t_u_u(g_971, 3))
            { 
                const uint8_t *l_1586 = &g_362;
                const uint8_t **l_1585 = &l_1586;
                const uint8_t *** const l_1584[4] = {&l_1585,&l_1585,&l_1585,&l_1585};
                int32_t l_1599 = 0x64B8F710L;
                struct S0 l_1601 = {0x546E4AF1BAFDC0D1LL,0x03L,0x4B5BAC20L,1L};
                struct S0 *l_1602 = (void*)0;
                struct S0 *l_1603 = &g_126;
                int i;
                l_1600 ^= ((*l_1580) = ((l_1584[3] == (void*)0) < (safe_mul_func_int8_t_s_s(((safe_rshift_func_uint16_t_u_u(((safe_rshift_func_uint16_t_u_s((safe_sub_func_uint32_t_u_u((p_12 != ((*g_38) = (*g_38))), 0x55F350EFL)), 3)) ^ (((*g_277) , (safe_mul_func_uint8_t_u_u((safe_rshift_func_int16_t_s_u(l_1599, 0)), (*l_1580)))) & 0xDFDC2A5DL)), 10)) ^ p_14), p_12))));
                (*l_1603) = l_1601;
            }
            (*l_1605) = l_1604;
            for (l_1484 = 0; (l_1484 <= (-3)); l_1484 = safe_sub_func_int8_t_s_s(l_1484, 5))
            { 
                int32_t *l_1609 = &l_1183[4];
                g_38 = l_1609;
                p_15 = func_31(((safe_mul_func_int16_t_s_s((((*****g_1552) != (((safe_lshift_func_int8_t_s_s(((safe_mul_func_int16_t_s_s(0x79D3L, (safe_add_func_int64_t_s_s(((safe_mod_func_uint16_t_u_u((((((*l_1580) >= ((g_362 , 5UL) >= l_1622)) != ((safe_mul_func_uint16_t_u_u((0x53AFD7A7L >= (*p_15)), (***g_987))) && 0xB912CFC5L)) > (*p_15)) == 1L), 0x5BE6L)) | 0xECL), p_13)))) , (*l_1609)), 0)) >= p_12) > (*g_189))) == p_12), 0x0944L)) != 1L), &g_649[0][4][0]);
            }
            if ((p_12 >= (((*g_472) >= ((l_1625 , ((safe_add_func_uint16_t_u_u(((p_14 , ((((safe_div_func_uint16_t_u_u((l_1245 <= (safe_mul_func_int16_t_s_s(((safe_lshift_func_uint16_t_u_s((safe_mod_func_int32_t_s_s((255UL <= (((safe_sub_func_uint8_t_u_u(((void*)0 == l_1638[1]), 0L)) >= (-4L)) & g_88[1])), (*l_1580))), (*g_1392))) == p_14), 0x8674L))), g_1639)) & p_16) , (void*)0) == l_1640[2])) ^ l_1641), 65527UL)) || 4L)) && (*g_472))) == 250UL)))
            { 
                uint16_t l_1664 = 0x5459L;
                for (g_551 = 1; (g_551 != 9); g_551 = safe_add_func_uint16_t_u_u(g_551, 8))
                { 
                    struct S0 l_1648 = {0L,1UL,-3L,0x99876354C54B7CF5LL};
                    uint64_t *l_1663[2][6] = {{(void*)0,&l_1208[1][3],(void*)0,&l_1208[1][3],(void*)0,&l_1208[1][3]},{(void*)0,&l_1208[1][3],(void*)0,&l_1208[1][3],(void*)0,&l_1208[1][3]}};
                    int i, j;
                    (*l_1580) = (65535UL <= (safe_mul_func_int8_t_s_s((safe_lshift_func_uint8_t_u_s((((*p_15) &= 0x43ADA7D6L) ^ (l_1183[4] &= (((**l_1181) = p_13) & ((l_1648 = (**l_1605)) , p_14)))), l_1568)), (~((65535UL || (*g_1392)) < 0x54FBL)))));
                    (*p_15) = (safe_mul_func_int8_t_s_s((((*g_768) , (((safe_add_func_int64_t_s_s((safe_sub_func_int32_t_s_s(((&p_16 != l_1656) ^ l_1485), (safe_mul_func_uint16_t_u_u((*l_1580), (0xCBF7EE96L | ((*g_768) = ((((safe_mod_func_int64_t_s_s((safe_rshift_func_int8_t_s_s(((l_1648.f2 = ((*g_768) >= (*p_15))) && p_13), l_1648.f3)), p_13)) < 0xBBL) , p_13) , (*g_768)))))))), 5UL)) , 0x4377D2A3173E973ELL) && (-6L))) == 2L), 0xC8L));
                }
                l_1183[4] = ((*p_15) = l_1664);
            }
            else
            { 
                uint32_t ***l_1666 = &g_376[0][0][4];
                uint32_t ****l_1665 = &l_1666;
                int32_t l_1678 = 0L;
                (*l_1665) = &g_376[0][0][4];
                for (g_362 = 0; (g_362 != 16); g_362 = safe_add_func_uint64_t_u_u(g_362, 4))
                { 
                    uint8_t l_1679[4] = {0UL,0UL,0UL,0UL};
                    int i;
                    (*p_15) = (g_75[0][3][0].f2 |= ((*l_1580) = (l_1678 &= ((*g_1059) > (((void*)0 == l_1669[1][1][0]) != (safe_mul_func_int8_t_s_s((safe_mul_func_int16_t_s_s(((l_1236 < (7L > (*p_15))) && ((safe_div_func_uint32_t_u_u(0xACCE0EC4L, l_1484)) | 0x77A1L)), p_12)), (*g_472))))))));
                    l_1679[3]--;
                    if (g_126.f2)
                        break;
                    (*l_1580) = (((safe_mul_func_int8_t_s_s((((l_1183[4] |= (safe_rshift_func_int8_t_s_s(p_16, 0))) ^ ((p_14 <= (*l_1580)) ^ ((safe_rshift_func_int16_t_s_u(((safe_sub_func_int64_t_s_s((+(0x82846D013DF5F7BCLL <= ((((*l_1374) ^= ((safe_add_func_uint8_t_u_u((l_1484 && (((*g_1347) ^ (((safe_mod_func_int64_t_s_s(((*****g_1552) = (safe_mul_func_uint8_t_u_u((safe_mul_func_uint16_t_u_u(p_13, p_12)), 1UL))), 7UL)) < 4294967290UL) <= 3L)) ^ l_1678)), 1L)) > l_1678)) < p_16) , g_235[4][0]))), l_1484)) != 249UL), 1)) & 0x4CL))) && l_1236), l_1678)) , 0xAD27317EL) , l_1679[3]);
                    (*p_15) |= (safe_sub_func_int8_t_s_s((-1L), (safe_mul_func_uint8_t_u_u(0x82L, (safe_mod_func_int8_t_s_s(p_14, (l_1183[2] |= (l_1707 == l_1707))))))));
                }
                (*p_15) |= l_1708;
            }
        }
        else
        { 
            struct S0 l_1717 = {0xDC94212F00221D3ELL,0UL,-4L,5L};
            int32_t l_1781 = (-5L);
            int32_t l_1782 = (-1L);
            int32_t l_1786 = (-6L);
            int32_t l_1789 = 1L;
            int32_t l_1790 = (-1L);
            int32_t l_1791 = 0x56FE7458L;
            int32_t l_1792 = (-1L);
            int32_t l_1793 = 1L;
            int32_t l_1794 = 1L;
            int32_t l_1795[2][5] = {{0L,0L,0L,0L,0L},{1L,1L,1L,1L,1L}};
            int16_t l_1799[1][1];
            int32_t l_1826 = 0xD6E70B22L;
            uint64_t l_1831 = 0x056A7D4AF7E0B0D4LL;
            struct S0 **l_1838 = &l_1837[1];
            struct S0 *l_1840 = (void*)0;
            struct S0 **l_1839 = &l_1840;
            int32_t **l_1871 = &g_1318[2][6][4];
            int64_t ****l_1913 = &g_751;
            int64_t ****l_1925 = &g_751;
            int32_t l_1966 = 0x10F78ECAL;
            int8_t ****l_1981[7] = {&g_470,&g_470,&g_470,&g_470,&g_470,&g_470,&g_470};
            int i, j;
            for (i = 0; i < 1; i++)
            {
                for (j = 0; j < 1; j++)
                    l_1799[i][j] = 0xEE5CL;
            }
lbl_1735:
            for (g_362 = (-18); (g_362 >= 40); g_362 = safe_add_func_int8_t_s_s(g_362, 2))
            { 
                int32_t l_1711 = 9L;
                if (l_1711)
                { 
                    return &g_643;
                }
                else
                { 
                    int32_t **l_1712[5] = {&l_1580,&l_1580,&l_1580,&l_1580,&l_1580};
                    int i;
                    l_1713 = &g_649[0][1][1];
                }
            }
            for (g_163 = 2; (g_163 <= 6); g_163 += 1)
            { 
                uint16_t ***l_1714 = (void*)0;
                struct S0 l_1720 = {-1L,0x3BL,0L,0x5B159284F605CAEELL};
                struct S0 l_1730 = {0xFB48CB7331A6EF98LL,8UL,0xD83D5D6BL,1L};
                int8_t l_1736 = 0xF5L;
                int32_t l_1785[2][2] = {{(-5L),(-5L)},{(-5L),(-5L)}};
                int i, j;
                if (((((&g_988[2] == l_1714) >= (safe_mul_func_int8_t_s_s((((*g_38) >= ((l_1717 , l_1717) , (*g_768))) , ((((safe_mod_func_uint64_t_u_u(0UL, g_1285[0])) == p_12) , (*l_1580)) == p_14)), 248UL))) || 1L) == (*l_1580)))
                { 
                    struct S0 l_1721 = {0xABA42C8F8B69E61FLL,0x69L,-1L,0x06DE0B3393F9F275LL};
                    (*l_1604) = (l_1721 = l_1720);
                    (*g_38) = 0x80067739L;
                }
                else
                { 
                    int32_t **l_1722[3][3] = {{&l_1713,&l_1713,&l_1713},{&l_1713,&l_1713,&l_1713},{&l_1713,&l_1713,&l_1713}};
                    int i, j;
                    if ((*p_15))
                        break;
                    p_15 = &g_643;
                }
                if ((*l_1713))
                    break;
                if ((((safe_unary_minus_func_int32_t_s(((+((safe_rshift_func_int8_t_s_u((*l_1580), 5)) >= (l_1727 == (void*)0))) && (((**g_752) = (safe_lshift_func_uint16_t_u_u((((l_1730 , &g_1318[2][3][0]) != (((*g_768) = (safe_sub_func_int64_t_s_s((safe_mul_func_int8_t_s_s(p_16, (((((*g_1059) = ((*p_15) >= p_14)) , 0xBCA7730EL) >= l_1720.f1) > (*l_1713)))), 0x1ABD22ADC6E5D4E9LL))) , (void*)0)) , 0x8FE8L), 2))) | p_13)))) != p_13) , (*g_38)))
                { 
                    if (g_551)
                        goto lbl_1735;
                    (*p_15) = ((*l_1713) ^= ((*l_1580) ^= (l_1736 > (safe_rshift_func_int8_t_s_u((safe_lshift_func_uint8_t_u_u((safe_add_func_uint32_t_u_u((0xA8B3018BL ^ (-5L)), (*p_15))), 1)), 7)))));
                }
                else
                { 
                    uint32_t l_1765[7];
                    uint64_t *l_1767 = &l_1208[0][2];
                    uint32_t *l_1768 = &g_481[0][2];
                    int16_t *l_1769 = &g_1770;
                    int32_t l_1771[2];
                    int32_t *l_1772 = &l_1485;
                    int32_t *l_1773 = (void*)0;
                    int32_t *l_1774 = &g_126.f2;
                    int32_t *l_1775 = (void*)0;
                    int32_t *l_1776 = &g_39;
                    int32_t *l_1777 = &g_126.f2;
                    int32_t *l_1778 = &g_649[0][3][3];
                    int32_t *l_1779 = &g_126.f2;
                    int32_t *l_1780[6][3][7] = {{{&g_649[2][2][1],&g_649[2][2][1],(void*)0,&l_1771[1],&g_649[0][2][3],&l_1771[1],(void*)0},{&g_649[2][2][1],&g_649[2][2][1],(void*)0,&l_1771[1],&g_649[0][2][3],&l_1771[1],(void*)0},{&g_649[2][2][1],&g_649[2][2][1],(void*)0,&l_1771[1],&g_649[0][2][3],&l_1771[1],(void*)0}},{{&g_649[2][2][1],&g_649[2][2][1],(void*)0,&l_1771[1],&g_649[0][2][3],&l_1771[1],(void*)0},{&g_649[2][2][1],&g_649[2][2][1],(void*)0,&l_1771[1],&g_649[0][2][3],&l_1771[1],(void*)0},{&g_649[2][2][1],&g_649[2][2][1],(void*)0,&l_1771[1],&g_649[0][2][3],&l_1771[1],(void*)0}},{{&g_649[2][2][1],&g_649[2][2][1],(void*)0,&l_1771[1],&g_649[0][2][3],&l_1771[1],(void*)0},{&g_649[2][2][1],&g_649[2][2][1],(void*)0,&l_1771[1],&g_649[0][2][3],&l_1771[1],(void*)0},{&g_649[2][2][1],&g_649[2][2][1],(void*)0,&l_1771[1],&g_649[0][2][3],&l_1771[1],(void*)0}},{{&g_649[2][2][1],&g_649[2][2][1],(void*)0,&l_1771[1],&g_649[0][2][3],&l_1771[1],(void*)0},{&g_649[2][2][1],&g_649[2][2][1],(void*)0,&l_1771[1],&g_649[0][2][3],&l_1771[1],(void*)0},{&g_649[2][2][1],&g_649[2][2][1],(void*)0,&l_1771[1],&g_649[0][2][3],&l_1771[1],(void*)0}},{{&g_649[2][2][1],&g_649[2][2][1],(void*)0,&l_1771[1],&g_649[0][2][3],&l_1771[1],(void*)0},{&g_649[2][2][1],&g_649[2][2][1],(void*)0,&l_1771[1],&g_649[0][2][3],&l_1771[1],(void*)0},{&g_649[2][2][1],&g_649[2][2][1],(void*)0,&l_1771[1],&g_649[0][2][3],&l_1771[1],(void*)0}},{{&g_649[2][2][1],&g_649[2][2][1],(void*)0,&l_1771[1],&g_649[0][2][3],&l_1771[1],(void*)0},{&g_649[2][2][1],&g_649[2][2][1],(void*)0,&l_1771[1],&g_649[0][2][3],&l_1771[1],(void*)0},{&g_649[2][2][1],&g_649[2][2][1],(void*)0,&g_643,(void*)0,&g_643,&g_649[2][2][1]}}};
                    int32_t l_1800 = 0x1116F3C2L;
                    uint32_t ***l_1830 = &g_376[0][0][3];
                    int i, j, k;
                    for (i = 0; i < 7; i++)
                        l_1765[i] = 0UL;
                    for (i = 0; i < 2; i++)
                        l_1771[i] = (-3L);
                    if ((*g_38))
                        break;
                    (*l_1713) = ((((*p_15) & (((*l_1769) |= (safe_add_func_uint32_t_u_u((safe_rshift_func_int16_t_s_u(((((safe_add_func_int32_t_s_s(((safe_div_func_int16_t_s_s((safe_lshift_func_uint8_t_u_u(((l_1717.f2 = 0x3D662C4BL) & ((*l_1768) = (safe_mul_func_int8_t_s_s((((*p_15) || (((safe_add_func_int32_t_s_s((((*l_1767) = (safe_div_func_uint64_t_u_u(((((((safe_div_func_uint16_t_u_u((((*g_768) = (((safe_mod_func_uint8_t_u_u((safe_sub_func_uint16_t_u_u(l_1765[3], 8L)), ((0UL >= (p_14 > (****g_1553))) & 1L))) || p_12) , (*l_1580))) <= 0x0492092EL), p_13)) <= 1UL) >= l_1765[5]) & g_1766) == p_13) & l_1717.f3), (*l_1580)))) | l_1765[0]), 0UL)) , l_1765[3]) == l_1717.f0)) >= l_1717.f0), p_16)))), p_14)), (*l_1580))) & 249UL), 0x890F1DE1L)) & (*g_472)) | (**g_1391)) == 0xA2L), p_12)), p_16))) && l_1730.f0)) && 1UL) > (*g_38));
                    ++l_1801;
                    l_1831 = (safe_unary_minus_func_uint64_t_u(((*l_1767) = (safe_mul_func_int16_t_s_s((safe_mod_func_int64_t_s_s(((0x840BACEFL & (-1L)) > (safe_unary_minus_func_uint64_t_u(((*l_1580) > ((safe_mul_func_uint16_t_u_u(((*g_472) | ((((*l_1713) | (safe_rshift_func_uint8_t_u_u(((((l_1826 ^= (((safe_add_func_uint32_t_u_u((safe_div_func_int32_t_s_s((safe_sub_func_uint8_t_u_u((safe_add_func_uint8_t_u_u(((*g_1059) = (safe_add_func_int8_t_s_s((((safe_div_func_int8_t_s_s((-9L), (((*g_38) ^ 3UL) ^ (*l_1772)))) , (void*)0) == (*g_1553)), l_1717.f2))), 0xE9L)), l_1730.f1)), (*g_768))), (*l_1713))) && (-5L)) && (*l_1580))) != l_1782) , l_1827) == l_1830), 1))) || (*l_1580)) >= 7UL)), (**g_1391))) , 0x588124272A0FCC36LL))))), g_649[0][2][2])), (*g_1392))))));
                    (*l_1580) ^= (*g_38);
                }
                for (l_1783 = 0; (l_1783 >= 0); l_1783 -= 1)
                { 
                    int32_t *l_1832 = &l_1798[0];
                    int32_t **l_1833 = (void*)0;
                    int32_t **l_1834[1];
                    int i;
                    for (i = 0; i < 1; i++)
                        l_1834[i] = (void*)0;
                    (*g_38) = ((l_1580 = l_1832) != (void*)0);
                    p_15 = (g_38 = &g_632);
                }
            }
            if ((safe_rshift_func_uint8_t_u_s(0x9EL, (((*l_1838) = l_1837[1]) == ((*l_1839) = &l_1717)))))
            { 
                int32_t l_1861 = 0xF6419305L;
                uint8_t **l_1923 = (void*)0;
                uint32_t **l_1924[4][7][1] = {{{&g_768},{&g_768},{&g_377},{&g_768},{(void*)0},{&g_768},{&g_377}},{{&g_768},{&g_768},{&g_377},{&g_768},{(void*)0},{&g_768},{&g_377}},{{&g_768},{&g_768},{&g_377},{&g_768},{(void*)0},{&g_768},{&g_377}},{{&g_768},{&g_768},{&g_377},{&g_768},{(void*)0},{&g_768},{&g_377}}};
                struct S0 l_1933 = {0xBFF0A1DBB83E3AF1LL,248UL,3L,-1L};
                struct S0 l_1942 = {-1L,250UL,1L,-8L};
                struct S0 l_1943 = {-6L,0xEDL,0x6EC47B80L,0xFF93EFC75541F40CLL};
                struct S0 l_1944 = {0xCFB30287FFE1ECC8LL,0UL,-1L,1L};
                int i, j, k;
                if ((((safe_lshift_func_uint8_t_u_s(p_13, 4)) , (safe_sub_func_int32_t_s_s((safe_mod_func_int8_t_s_s((safe_unary_minus_func_uint32_t_u((safe_rshift_func_uint16_t_u_s(p_12, ((((((safe_mul_func_uint8_t_u_u((safe_div_func_int32_t_s_s(((*l_1713) || ((*****g_1552) = (safe_mod_func_uint32_t_u_u((255UL || (2L | (+(-2L)))), (safe_mod_func_uint32_t_u_u((((g_1862 = ((l_1717.f1 <= l_1861) || p_13)) && 0L) != 18446744073709551610UL), p_14)))))), 0x2752989EL)), 247UL)) == (-7L)) != p_12) || (*g_1059)) , 0x29946BC4B4833C51LL) <= 0L))))), 0x54L)), (*l_1713)))) <= l_1861))
                { 
                    return p_15;
                }
                else
                { 
                    uint32_t l_1867 = 0x4E7110FBL;
                    int32_t *l_1868[4][2][5] = {{{&l_1790,&l_1790,&l_1790,&l_1790,&l_1790},{&l_1826,&l_1579,&l_1826,&l_1579,&l_1826}},{{&l_1790,&l_1790,&l_1790,&l_1790,&l_1790},{&l_1826,&l_1579,&l_1826,&l_1579,&l_1826}},{{&l_1790,&l_1790,&l_1790,&l_1790,&l_1790},{&l_1826,&l_1579,&l_1826,&l_1579,&l_1826}},{{&l_1790,&l_1790,&l_1790,&l_1790,&l_1790},{&l_1826,&l_1579,&l_1826,&l_1579,&l_1826}}};
                    int32_t **l_1869 = &g_38;
                    int i, j, k;
                    (*g_38) = (*l_1580);
                    (*l_1869) = p_15;
                }
                for (l_1792 = 0; (l_1792 >= 0); l_1792 -= 1)
                { 
                    int32_t **l_1870 = (void*)0;
                    int8_t l_1880 = 1L;
                    uint64_t l_1881 = 0xF7334D75462F20CALL;
                    int32_t **l_1882 = &l_1580;
                    int32_t *l_1883 = &l_1826;
                    int32_t *l_1884[7][1][7] = {{{&l_1826,&l_1826,&l_1798[0],&l_1826,&l_1798[0],&l_1826,&l_1826}},{{&l_1826,&l_1798[0],&l_1826,&l_1798[0],&l_1826,&l_1826,&l_1798[0]}},{{(void*)0,&l_1783,(void*)0,&l_1798[0],&l_1798[0],(void*)0,&l_1783}},{{&l_1798[0],&l_1783,&l_1826,&l_1826,&l_1783,&l_1798[0],&l_1783}},{{(void*)0,&l_1798[0],&l_1798[0],(void*)0,&l_1783,(void*)0,&l_1798[0]}},{{&l_1826,&l_1826,&l_1798[0],&l_1826,&l_1798[0],&l_1826,&l_1826}},{{&l_1826,&l_1798[0],&l_1826,&l_1798[0],&l_1826,&l_1826,&l_1798[0]}}};
                    int8_t l_1885 = 0L;
                    const int32_t **l_1889 = (void*)0;
                    const int32_t *l_1891[6][7] = {{&g_182[4][3][5],(void*)0,(void*)0,&g_182[4][3][5],(void*)0,(void*)0,&g_182[4][3][5]},{&l_1183[4],&l_1781,&l_1183[4],&l_1183[4],&l_1781,&l_1183[4],&l_1183[4]},{&g_182[4][3][5],&g_182[4][3][5],&g_649[0][2][3],&g_182[4][3][5],&g_182[4][3][5],&g_649[0][2][3],&g_182[4][3][5]},{&l_1781,&l_1183[4],&l_1183[4],&l_1781,&l_1183[4],&l_1183[4],&l_1781},{(void*)0,&g_182[4][3][5],(void*)0,(void*)0,&g_182[4][3][5],(void*)0,(void*)0},{&l_1781,&l_1781,(void*)0,&l_1781,&l_1781,(void*)0,&l_1781}};
                    const int32_t **l_1890 = &l_1891[3][1];
                    int i, j, k;
                }
                if ((((((((**g_1391) | (((void*)0 == &p_14) , (safe_mul_func_int8_t_s_s(((!((safe_rshift_func_uint16_t_u_s(p_12, ((safe_sub_func_uint8_t_u_u(p_16, (safe_rshift_func_uint16_t_u_s(((***g_987) = (safe_sub_func_int8_t_s_s(0x28L, ((*g_1059) = ((safe_sub_func_int16_t_s_s(p_16, (**g_1391))) >= (*****g_1552)))))), (*l_1713))))) == p_12))) >= (*l_1713))) == 0x87E7BA77L), 0xE0L)))) , (*l_1713)) & 0xDFD6L) & 65528UL) < (*l_1580)) & p_16))
                { 
                    struct S0 l_1907 = {0x0B98395B3C3CF855LL,0x83L,8L,0L};
                    int64_t *** const l_1908 = &g_752;
                    int64_t *****l_1914 = (void*)0;
                    int64_t *****l_1915 = &l_1913;
                    int32_t l_1938 = 1L;
                    (*g_38) &= (safe_lshift_func_int16_t_s_u((((l_1907 , l_1908) != (**g_1552)) != (((((safe_rshift_func_int16_t_s_s((safe_mod_func_uint16_t_u_u((((*l_1915) = l_1913) != ((((((safe_mul_func_uint16_t_u_u((safe_mod_func_int8_t_s_s((l_1861 > (l_1907.f2 , (safe_lshift_func_uint8_t_u_s((l_1922 != l_1923), p_13)))), l_1861)), p_13)) , &g_377) == l_1924[0][2][0]) , g_283) == 0xB1EC48BD2B0356BDLL) , l_1925)), p_13)), p_14)) && 0x28L) > 0x3BL) , p_14) , p_16)), 0));
                    if (l_1907.f2)
                        goto lbl_1926;
lbl_1926:
                    (*l_1839) = (void*)0;
                    l_1944 = (l_1943 = (l_1933 = (l_1942 = ((*l_1604) = ((safe_add_func_int16_t_s_s((safe_mul_func_uint16_t_u_u((((safe_add_func_int8_t_s_s((((*p_15) = (l_1792 || (l_1933 , (safe_mul_func_int8_t_s_s((*l_1713), (safe_mul_func_int8_t_s_s((l_1938 && (safe_sub_func_uint64_t_u_u(0xE73CC9A86AAEF570LL, ((0x23L > 0x96L) , p_12)))), p_14))))))) <= (*l_1580)), 0x4CL)) <= l_1826) ^ l_1941), p_14)), (-1L))) , l_1933)))));
                    (*l_1580) &= l_1907.f0;
                }
                else
                { 
                    (*p_15) |= 0x4D7FAFC2L;
                    (*g_38) = 0L;
                }
            }
            else
            { 
                int8_t l_1947[5] = {0xF9L,0xF9L,0xF9L,0xF9L,0xF9L};
                int32_t l_1954 = 0x64CB1016L;
                int32_t l_1955 = (-8L);
                int32_t l_1971 = 0xEEEE4C69L;
                uint64_t *l_1980 = &g_1285[0];
                int32_t *l_1992[7][6] = {{&l_1788,&g_649[2][0][3],(void*)0,(void*)0,(void*)0,(void*)0},{(void*)0,(void*)0,(void*)0,&g_649[2][0][3],&l_1788,(void*)0},{&g_649[2][0][3],&l_1788,(void*)0,&l_1788,&g_649[2][0][3],(void*)0},{&l_1788,&g_649[2][0][3],(void*)0,(void*)0,(void*)0,(void*)0},{&l_1794,&l_1794,(void*)0,&g_126.f2,(void*)0,(void*)0},{&g_126.f2,(void*)0,(void*)0,(void*)0,&g_126.f2,(void*)0},{(void*)0,&g_126.f2,(void*)0,&l_1794,&l_1794,(void*)0}};
                int i, j;
                for (l_1784 = 0; (l_1784 <= (-15)); --l_1784)
                { 
                    int32_t *l_1948 = &l_1789;
                    int32_t *l_1949 = &g_643;
                    int32_t *l_1950 = (void*)0;
                    int32_t *l_1951[1][3];
                    int i, j;
                    for (i = 0; i < 1; i++)
                    {
                        for (j = 0; j < 3; j++)
                            l_1951[i][j] = &l_1788;
                    }
                    ++l_1956;
                }
                for (g_632 = 0; (g_632 >= 22); g_632 = safe_add_func_int16_t_s_s(g_632, 6))
                { 
                    (*l_1580) = (l_1966 = ((((*p_15) >= ((void*)0 != l_1961)) | (((((((((safe_mod_func_int16_t_s_s(((&g_479 != (void*)0) > ((void*)0 != g_1964)), 0x77E6L)) || p_13) <= (-1L)) < 6L) || p_13) > (*p_15)) == (*g_1392)) <= (*p_15)) == 1L)) >= p_16));
                }
                for (g_111 = 0; (g_111 >= 27); g_111 = safe_add_func_uint8_t_u_u(g_111, 4))
                { 
                    int32_t *l_1969[3];
                    int i;
                    for (i = 0; i < 3; i++)
                        l_1969[i] = &l_1798[4];
                    (*p_15) = (-7L);
                    --l_1972;
                    --l_1975[1][1][4];
                }
                g_75[0][3][0].f2 &= ((((safe_add_func_int16_t_s_s(((((*l_1980) = 0x2481EC1CD0FD37E8LL) == ((l_1981[0] != ((safe_mul_func_int16_t_s_s(((safe_mod_func_int16_t_s_s((safe_sub_func_int16_t_s_s(((!l_1781) & (safe_mul_func_int16_t_s_s(p_13, (0xDAFA1F6DL | ((*p_15) = (*l_1580)))))), (*l_1580))), l_1991[2])) <= (-10L)), 0x48FBL)) , &l_1146)) < (*l_1713))) || p_12), 6UL)) , 0x6BL) == 0UL) != (*l_1580));
            }
        }
    }
    for (p_16 = 15; (p_16 < 9); p_16 = safe_sub_func_int8_t_s_s(p_16, 6))
    { 
        uint16_t **l_1999 = &g_989;
        int32_t **l_2000 = &g_38;
        (*l_1713) = ((*g_472) != (((((*g_1059)++) == (l_1999 != (void*)0)) , &p_15) != l_2000));
    }
    for (p_13 = 0; (p_13 != (-12)); --p_13)
    { 
        uint8_t l_2008[1];
        uint32_t ** const *l_2011 = &g_376[0][0][4];
        int32_t l_2053 = 1L;
        uint8_t ***l_2091 = &g_241;
        int16_t * const *l_2110 = &l_1374;
        uint8_t ** const ***l_2119 = &g_478[2][1];
        uint32_t l_2207 = 0UL;
        uint8_t **l_2216[6][3][5] = {{{&g_1059,(void*)0,(void*)0,&g_1059,&g_1059},{(void*)0,&g_1059,&g_1059,&g_1059,&g_1059},{(void*)0,&g_1059,&g_1059,&g_1059,(void*)0}},{{&g_1059,&g_1059,&g_1059,&g_1059,(void*)0},{&g_1059,&g_1059,&g_1059,&g_1059,&g_1059},{&g_1059,&g_1059,(void*)0,&g_1059,(void*)0}},{{&g_1059,&g_1059,(void*)0,&g_1059,(void*)0},{(void*)0,(void*)0,&g_1059,&g_1059,&g_1059},{&g_1059,&g_1059,&g_1059,&g_1059,&g_1059}},{{&g_1059,&g_1059,&g_1059,&g_1059,&g_1059},{&g_1059,&g_1059,&g_1059,&g_1059,&g_1059},{&g_1059,(void*)0,(void*)0,&g_1059,&g_1059}},{{(void*)0,&g_1059,&g_1059,&g_1059,&g_1059},{(void*)0,&g_1059,&g_1059,&g_1059,(void*)0},{&g_1059,&g_1059,&g_1059,&g_1059,(void*)0}},{{&g_1059,&g_1059,&g_1059,&g_1059,&g_1059},{&g_1059,&g_1059,(void*)0,&g_1059,(void*)0},{&g_1059,&g_1059,(void*)0,&g_1059,(void*)0}}};
        int32_t *** const l_2226 = (void*)0;
        uint32_t *l_2227[6] = {(void*)0,(void*)0,(void*)0,(void*)0,(void*)0,(void*)0};
        int32_t l_2228 = 5L;
        struct S0 l_2249 = {-3L,6UL,0xA000A43AL,0L};
        const int64_t l_2251 = (-6L);
        int64_t **l_2262 = &g_189;
        struct S0 *l_2264 = &g_75[0][3][0];
        struct S0 **l_2263 = &l_2264;
        struct S0 l_2272 = {0x0B9C208A202F83CELL,0x2DL,0xB2A22801L,-8L};
        int64_t l_2314[5][5][6] = {{{0xF88B4421247DF71CLL,0xF88B4421247DF71CLL,0xF88B4421247DF71CLL,0xF88B4421247DF71CLL,0xF88B4421247DF71CLL,0xF88B4421247DF71CLL},{0xF88B4421247DF71CLL,0xF88B4421247DF71CLL,0xF88B4421247DF71CLL,0xF88B4421247DF71CLL,0xF88B4421247DF71CLL,0xF88B4421247DF71CLL},{0xF88B4421247DF71CLL,0xF88B4421247DF71CLL,0xF88B4421247DF71CLL,0xF88B4421247DF71CLL,0xF88B4421247DF71CLL,0xF88B4421247DF71CLL},{0xF88B4421247DF71CLL,0xF88B4421247DF71CLL,0xF88B4421247DF71CLL,0xF88B4421247DF71CLL,0xF88B4421247DF71CLL,0xF88B4421247DF71CLL},{0xF88B4421247DF71CLL,0xF88B4421247DF71CLL,0xF88B4421247DF71CLL,0xF88B4421247DF71CLL,0xF88B4421247DF71CLL,0xF88B4421247DF71CLL}},{{0xF88B4421247DF71CLL,0xF88B4421247DF71CLL,0xF88B4421247DF71CLL,0xF88B4421247DF71CLL,0xF88B4421247DF71CLL,0xF88B4421247DF71CLL},{0xF88B4421247DF71CLL,0xF88B4421247DF71CLL,0xF88B4421247DF71CLL,0xF88B4421247DF71CLL,0xF88B4421247DF71CLL,0xF88B4421247DF71CLL},{0xF88B4421247DF71CLL,0xF88B4421247DF71CLL,0xF88B4421247DF71CLL,0xF88B4421247DF71CLL,0xF88B4421247DF71CLL,0xF88B4421247DF71CLL},{0xF88B4421247DF71CLL,0xF88B4421247DF71CLL,0xF88B4421247DF71CLL,0xF88B4421247DF71CLL,0xF88B4421247DF71CLL,0xF88B4421247DF71CLL},{0xF88B4421247DF71CLL,0xF88B4421247DF71CLL,0xF88B4421247DF71CLL,0xF88B4421247DF71CLL,0xF88B4421247DF71CLL,0xF88B4421247DF71CLL}},{{0xF88B4421247DF71CLL,0xF88B4421247DF71CLL,0xF88B4421247DF71CLL,0xF88B4421247DF71CLL,0xF88B4421247DF71CLL,0xF88B4421247DF71CLL},{0xF88B4421247DF71CLL,0xF88B4421247DF71CLL,0xF88B4421247DF71CLL,0xF88B4421247DF71CLL,0xF88B4421247DF71CLL,0xF88B4421247DF71CLL},{0xF88B4421247DF71CLL,0xF88B4421247DF71CLL,0xF88B4421247DF71CLL,0xF88B4421247DF71CLL,0xF88B4421247DF71CLL,0xF88B4421247DF71CLL},{0xF88B4421247DF71CLL,0xF88B4421247DF71CLL,0xF88B4421247DF71CLL,0xF88B4421247DF71CLL,0xF88B4421247DF71CLL,0xF88B4421247DF71CLL},{0xF88B4421247DF71CLL,0xF88B4421247DF71CLL,0xF88B4421247DF71CLL,0xF88B4421247DF71CLL,0xF88B4421247DF71CLL,0xF88B4421247DF71CLL}},{{0xF88B4421247DF71CLL,0xF88B4421247DF71CLL,0xF88B4421247DF71CLL,0xF88B4421247DF71CLL,0xF88B4421247DF71CLL,0xF88B4421247DF71CLL},{0xF88B4421247DF71CLL,0xF88B4421247DF71CLL,0xF88B4421247DF71CLL,0xF88B4421247DF71CLL,0xF88B4421247DF71CLL,0xF88B4421247DF71CLL},{0xF88B4421247DF71CLL,0xF88B4421247DF71CLL,0xF88B4421247DF71CLL,0xF88B4421247DF71CLL,0xF88B4421247DF71CLL,0xF88B4421247DF71CLL},{0xF88B4421247DF71CLL,0xF88B4421247DF71CLL,0xF88B4421247DF71CLL,0xF88B4421247DF71CLL,0xF88B4421247DF71CLL,0xF88B4421247DF71CLL},{0xF88B4421247DF71CLL,0xF88B4421247DF71CLL,0xF88B4421247DF71CLL,0xF88B4421247DF71CLL,0xF88B4421247DF71CLL,0xF88B4421247DF71CLL}},{{0xF88B4421247DF71CLL,0xF88B4421247DF71CLL,0xF88B4421247DF71CLL,0xF88B4421247DF71CLL,0xF88B4421247DF71CLL,0xF88B4421247DF71CLL},{0xF88B4421247DF71CLL,0xF88B4421247DF71CLL,0xF88B4421247DF71CLL,0xF88B4421247DF71CLL,0xF88B4421247DF71CLL,0xF88B4421247DF71CLL},{0xF88B4421247DF71CLL,0xF88B4421247DF71CLL,0xF88B4421247DF71CLL,0xF88B4421247DF71CLL,0xF88B4421247DF71CLL,0xF88B4421247DF71CLL},{0xF88B4421247DF71CLL,0xF88B4421247DF71CLL,0xF88B4421247DF71CLL,0xF88B4421247DF71CLL,0xF88B4421247DF71CLL,0xF88B4421247DF71CLL},{0xF88B4421247DF71CLL,0xF88B4421247DF71CLL,0xF88B4421247DF71CLL,0xF88B4421247DF71CLL,0xF88B4421247DF71CLL,0xF88B4421247DF71CLL}}};
        int32_t *l_2315[1][1];
        uint16_t l_2318 = 0xE78BL;
        uint64_t l_2343 = 8UL;
        int i, j, k;
        for (i = 0; i < 1; i++)
            l_2008[i] = 6UL;
        for (i = 0; i < 1; i++)
        {
            for (j = 0; j < 1; j++)
                l_2315[i][j] = (void*)0;
        }
    }
    (*l_2417) = &g_643;
    (*l_2417) = p_15;
    return &g_632;
}



static int64_t  func_19(int32_t * p_20, uint16_t  p_21, int32_t * p_22)
{ 
    int32_t *l_1072 = (void*)0;
    int32_t l_1073 = 0x0FE1D246L;
    int32_t **l_1074 = &l_1072;
    (*l_1074) = (((*g_768) ^ (g_278[0][0][2].f0 != (***g_987))) , p_22);
    return p_21;
}



static int32_t * func_25(int32_t * p_26, int8_t  p_27, uint64_t  p_28, int64_t  p_29, int32_t * p_30)
{ 
    int32_t **l_1063 = &g_38;
    uint8_t **l_1064 = &g_1059;
    uint8_t * const l_1067 = &g_1068;
    uint8_t * const *l_1066 = &l_1067;
    uint8_t * const **l_1065 = &l_1066;
    (*l_1063) = p_26;
    (*p_30) ^= (l_1064 == ((*l_1065) = &g_1059));
    for (p_28 = 0; (p_28 >= 4); p_28 = safe_add_func_int64_t_s_s(p_28, 1))
    { 
        (*l_1063) = &g_649[2][0][3];
        return p_26;
    }
    return (*l_1063);
}



static int32_t * func_31(uint8_t  p_32, const int32_t * p_33)
{ 
    int64_t l_57 = 0xB2D4AD4463028EC7LL;
    int32_t l_58[6] = {0x923F2B63L,0x923F2B63L,0x923F2B63L,0x923F2B63L,0x923F2B63L,0x923F2B63L};
    int32_t *l_629 = (void*)0;
    int32_t **l_633[7] = {&g_38,&g_38,&g_38,&g_38,&g_38,&g_38,&g_38};
    int32_t l_652 = 0L;
    uint8_t ** const **l_676 = &g_479;
    struct S0 l_683 = {-2L,0UL,0xA7003A85L,0x43FD99E303CB5BBCLL};
    struct S0 ****l_697 = &g_679[3][4];
    uint32_t l_747 = 0xAA3B576DL;
    int16_t l_789 = 0x5B05L;
    int64_t *l_801 = &g_126.f0;
    uint16_t *l_825 = &g_36[3];
    uint16_t **l_824[6][3][7] = {{{&l_825,(void*)0,&l_825,&l_825,(void*)0,&l_825,&l_825},{&l_825,&l_825,&l_825,&l_825,&l_825,&l_825,&l_825},{&l_825,&l_825,&l_825,&l_825,&l_825,&l_825,(void*)0}},{{&l_825,&l_825,&l_825,(void*)0,(void*)0,(void*)0,(void*)0},{&l_825,&l_825,&l_825,&l_825,(void*)0,&l_825,&l_825},{&l_825,&l_825,&l_825,&l_825,&l_825,&l_825,&l_825}},{{&l_825,&l_825,&l_825,(void*)0,&l_825,&l_825,&l_825},{&l_825,&l_825,&l_825,&l_825,(void*)0,(void*)0,&l_825},{&l_825,&l_825,&l_825,(void*)0,(void*)0,&l_825,&l_825}},{{(void*)0,&l_825,&l_825,&l_825,&l_825,&l_825,&l_825},{&l_825,&l_825,&l_825,&l_825,&l_825,&l_825,&l_825},{&l_825,&l_825,(void*)0,&l_825,(void*)0,&l_825,&l_825}},{{&l_825,&l_825,&l_825,(void*)0,(void*)0,&l_825,&l_825},{&l_825,&l_825,&l_825,&l_825,&l_825,&l_825,(void*)0},{&l_825,&l_825,(void*)0,(void*)0,&l_825,&l_825,(void*)0}},{{&l_825,&l_825,&l_825,&l_825,&l_825,&l_825,&l_825},{&l_825,&l_825,&l_825,(void*)0,&l_825,&l_825,&l_825},{&l_825,&l_825,(void*)0,(void*)0,&l_825,&l_825,&l_825}}};
    uint64_t l_934 = 0xD81CCCA1C8AB6253LL;
    const int32_t *l_946[5][5] = {{&g_182[4][0][4],&l_683.f2,&g_182[4][0][4],&l_683.f2,&g_182[4][0][4]},{(void*)0,(void*)0,&g_632,&g_632,(void*)0},{&g_649[0][1][2],&l_683.f2,&g_649[0][1][2],&l_683.f2,&g_649[0][1][2]},{(void*)0,&g_632,&g_632,(void*)0,(void*)0},{&g_182[4][0][4],&l_683.f2,&g_182[4][0][4],&l_683.f2,&g_182[4][0][4]}};
    uint32_t l_980 = 0UL;
    uint32_t l_1002 = 4294967295UL;
    uint8_t *l_1014[1][6] = {{&g_75[0][3][0].f1,&g_75[0][3][0].f1,&g_75[0][3][0].f1,&g_75[0][3][0].f1,&g_75[0][3][0].f1,&g_75[0][3][0].f1}};
    uint16_t l_1056 = 0UL;
    int32_t *l_1062 = &g_39;
    int i, j, k;
    for (p_32 = 0; (p_32 <= 3); p_32 += 1)
    { 
        int32_t *l_37 = &g_24;
        int32_t *l_628 = &l_58[0];
        int32_t *l_630 = (void*)0;
        int32_t *l_631 = &g_632;
        g_38 = l_37;
        (*l_631) &= (p_32 & (p_33 == (l_629 = ((safe_div_func_uint8_t_u_u(func_42((func_44(l_37, p_33, ((safe_add_func_uint64_t_u_u((((safe_rshift_func_int16_t_s_u(((((((safe_div_func_uint16_t_u_u(((void*)0 == &g_39), ((safe_mul_func_int8_t_s_s(((l_57 = (0UL ^ (*l_37))) , (-6L)), g_36[2])) || (*l_37)))) >= g_36[0]) <= l_58[0]) > p_32) < g_39) && (-7L)), 3)) & l_58[2]) > l_58[0]), 0x06CF3632E6BA9994LL)) & g_39), g_36[2]) & (*l_37))), (*l_37))) , l_628))));
        return &g_24;
    }
lbl_701:
    p_33 = &g_24;
    for (g_194 = 1; (g_194 <= 6); g_194 += 1)
    { 
        uint16_t *l_636 = &g_36[0];
        int32_t l_651 = 0x1B47355CL;
        uint16_t l_666 = 0x75C2L;
        uint16_t l_681[4][7] = {{0x4B6BL,0xD089L,0x832BL,0x832BL,0xD089L,0x4B6BL,0xA47DL},{0x3CCBL,0x832BL,0UL,0xA47DL,0xA56BL,0xA56BL,0xA47DL},{65535UL,3UL,65535UL,0UL,0xA47DL,0x3CCBL,0x4B6BL},{0UL,0x832BL,0x3CCBL,0UL,0x3CCBL,0x832BL,0UL}};
        struct S0 *l_715 = &l_683;
        struct S0 **l_714 = &l_715;
        uint8_t *l_732[7];
        int32_t l_748[7][3] = {{0xAAF03B3FL,0xAAF03B3FL,0xAAF03B3FL},{0x59AEBB28L,0xEC3B7C4FL,0x59AEBB28L},{0xAAF03B3FL,0xAAF03B3FL,0xAAF03B3FL},{0x59AEBB28L,0xEC3B7C4FL,0x59AEBB28L},{0xAAF03B3FL,0xAAF03B3FL,0xAAF03B3FL},{0x59AEBB28L,0xEC3B7C4FL,0x59AEBB28L},{0xAAF03B3FL,0xAAF03B3FL,0xAAF03B3FL}};
        int64_t **l_750 = &g_189;
        int64_t ***l_749 = &l_750;
        uint64_t l_753 = 1UL;
        int64_t l_767 = 0x2F87292E1E4C48DELL;
        uint32_t *l_784 = &g_88[1];
        uint64_t l_802[3];
        int32_t l_803[7][6][3] = {{{0xF1D8A614L,0x02AD98B8L,(-1L)},{0xB4C9EDDFL,(-1L),0L},{0x097BAF51L,0xAEBEB388L,0xE7C52708L},{(-1L),(-5L),0L},{0xC2294AE1L,0xC2294AE1L,0xC1E7B1A1L},{0L,0x3A3E78D4L,(-1L)}},{{0xCD39C4AEL,0xC0BA6CD8L,0xCCBCEBADL},{(-5L),0xF8043815L,0x32C3FBC3L},{0xC1E7B1A1L,0xCD39C4AEL,0xCCBCEBADL},{0x94A09E37L,0xB4D216A8L,(-1L)},{0x97337C9CL,0xAAD5A799L,0xC1E7B1A1L},{1L,(-1L),0L}},{{0x034EFB0DL,9L,0xE7C52708L},{0x3A3E78D4L,0x4060C6A3L,0L},{(-1L),0x97337C9CL,(-1L)},{0x55D9059FL,(-1L),0x4060C6A3L},{0xDAFBD454L,0x2A9629F2L,0xAEBEB388L},{1L,0L,0x4F983A8FL}},{{9L,0xCCBCEBADL,0x2A941CB4L},{1L,0xD3AB2077L,1L},{0xDAFBD454L,0x46C63147L,0x2A9629F2L},{0x55D9059FL,0xB4C9EDDFL,(-1L)},{(-1L),(-8L),0xAAD5A799L},{0x3A3E78D4L,0x508C2366L,(-1L)}},{{0x034EFB0DL,0x097BAF51L,0x097BAF51L},{1L,1L,0xB4D216A8L},{0x97337C9CL,0x0BF5FCB4L,0x2D0CB8DBL},{0x94A09E37L,0x6A40E170L,0x5284CA64L},{0xC1E7B1A1L,0xE7C52708L,0x034EFB0DL},{(-5L),0x33D6BA43L,0L}},{{0xE7C52708L,0xCCBCEBADL,0xE54F1593L},{0x508C2366L,2L,0x94A09E37L},{0L,0xC0BA6CD8L,0xAAD5A799L},{0xD3AB2077L,0L,0x5284CA64L},{0xC0BA6CD8L,9L,0xAEBEB388L},{0x817D2B6BL,0x817D2B6BL,0xB4C9EDDFL}},{{0xAEBEB388L,(-8L),0x034EFB0DL},{0x5E8B7C0EL,0L,(-1L)},{9L,0x97337C9CL,0x02AD98B8L},{0xB4C9EDDFL,0x5E8B7C0EL,(-1L)},{0x665705A3L,(-10L),0x034EFB0DL},{0x4F983A8FL,0x55D9059FL,0xB4C9EDDFL}}};
        int32_t l_805[6];
        uint32_t l_809 = 0x36B84371L;
        uint32_t l_837 = 4294967295UL;
        int64_t l_838 = 0x04020A2107F22018LL;
        int32_t l_856 = 6L;
        uint32_t l_867 = 1UL;
        int64_t l_905 = 0xB1169D0C59F72F98LL;
        int64_t l_919 = (-8L);
        int32_t *l_967 = &l_683.f2;
        uint8_t l_1031 = 0xA8L;
        int i, j, k;
        for (i = 0; i < 7; i++)
            l_732[i] = &g_75[0][3][0].f1;
        for (i = 0; i < 3; i++)
            l_802[i] = 1UL;
        for (i = 0; i < 6; i++)
            l_805[i] = 0xD970AFB8L;
        if (((*g_38) = (((safe_sub_func_uint32_t_u_u((p_32 <= 0x8B9DF2D1978C1B61LL), 0x4E658EB0L)) , ((*l_636) &= p_32)) < p_32)))
        { 
            uint32_t l_637 = 4294967286UL;
            int32_t l_640 = 0x74B6B2F6L;
            int32_t l_642 = 0x1655B606L;
            int32_t l_647 = (-2L);
            int32_t l_653[3];
            uint32_t l_654[2][3] = {{18446744073709551614UL,18446744073709551614UL,18446744073709551614UL},{18446744073709551607UL,18446744073709551607UL,18446744073709551607UL}};
            int32_t l_660 = 0xD783C09AL;
            struct S0 *l_684 = &l_683;
            int i, j;
            for (i = 0; i < 3; i++)
                l_653[i] = 4L;
            for (g_632 = 2; (g_632 <= 6); g_632 += 1)
            { 
                int64_t l_641[2][7] = {{0xFCFD14D2385EB63FLL,0xFCFD14D2385EB63FLL,0x3CE08D656E2CD68CLL,0xFCFD14D2385EB63FLL,0xFCFD14D2385EB63FLL,0x3CE08D656E2CD68CLL,0xFCFD14D2385EB63FLL},{(-9L),0x6C48FBAFE1FC0A3FLL,0x6C48FBAFE1FC0A3FLL,(-9L),0x6C48FBAFE1FC0A3FLL,0x6C48FBAFE1FC0A3FLL,(-9L)}};
                int32_t l_644 = 8L;
                int32_t l_645 = 0xBB51D52CL;
                int32_t l_648 = 0x699CC872L;
                int32_t l_650[6];
                int i, j;
                for (i = 0; i < 6; i++)
                    l_650[i] = 1L;
                ++l_637;
                ++l_654[0][1];
                for (g_192 = 0; (g_192 <= 3); g_192 += 1)
                { 
                    if ((*p_33))
                        break;
                    return &g_39;
                }
                for (l_648 = 0; (l_648 <= 0); l_648 += 1)
                { 
                    uint32_t l_657[4][1] = {{1UL},{0x2016948CL},{1UL},{0x2016948CL}};
                    int32_t l_661 = 0x394DF3FFL;
                    int32_t l_662 = 1L;
                    int32_t l_663 = 0x9621B183L;
                    int32_t l_664 = 1L;
                    int32_t l_665 = (-5L);
                    uint64_t *l_671[4][1] = {{(void*)0},{&g_111},{(void*)0},{&g_111}};
                    uint64_t l_682 = 0UL;
                    int i, j, k;
                    (*g_38) = l_651;
                    l_657[3][0]++;
                    l_666++;
                    l_653[2] |= ((((((safe_mod_func_int8_t_s_s((((((l_665 = 0xCE4E11323197C7C8LL) < ((((safe_lshift_func_int16_t_s_u((-1L), 5)) != ((safe_add_func_uint32_t_u_u((((*g_38) = (((l_676 == ((*g_277) , ((safe_mul_func_int16_t_s_s(((g_679[3][4] == ((*g_189) , (void*)0)) > 254UL), l_681[3][0])) , (void*)0))) & g_106) && g_331[1][3])) | p_32), 0x02709799L)) | (*p_33))) || p_32) <= 0x98EBL)) && p_32) && 0xE4L) < 0UL), l_682)) | (*g_189)) | g_431) <= 0xDEA4E45FL) > l_657[1][0]) == 1L);
                }
            }
            (*l_684) = l_683;
        }
        else
        { 
            uint64_t l_685 = 18446744073709551615UL;
            const int32_t *l_687 = &g_182[4][3][5];
            const int32_t **l_686 = &l_687;
            int32_t *l_688[1];
            struct S0 ****l_698[7] = {&g_679[1][1],&g_679[1][1],&g_679[1][1],&g_679[1][1],&g_679[1][1],&g_679[1][1],&g_679[1][1]};
            struct S0 ****l_700 = (void*)0;
            uint32_t l_790 = 0UL;
            int i;
            for (i = 0; i < 1; i++)
                l_688[i] = (void*)0;
            if (((l_685 = 0xA8L) || (((*l_686) = &g_643) == (l_688[0] = (void*)0))))
            { 
                for (g_284 = 0; (g_284 <= 3); g_284 += 1)
                { 
                    uint16_t l_689 = 1UL;
                    struct S0 *****l_699 = (void*)0;
                    (*l_686) = &g_39;
                    (*l_686) = (g_38 = ((l_689 < ((*l_636) ^= (safe_mod_func_uint16_t_u_u((((((((safe_mod_func_uint8_t_u_u(p_32, (safe_rshift_func_int16_t_s_s(g_75[0][3][0].f3, 6)))) & (!((l_698[0] = l_697) != (l_700 = &g_679[3][0])))) , 1UL) & (**l_686)) , 0x70743C8E5FC39FB8LL) >= g_649[1][0][1]) , l_666), 0x3A8AL)))) , &g_39));
                    if (g_194)
                        goto lbl_701;
                }
            }
            else
            { 
                int32_t l_704 = (-1L);
                uint8_t *l_705 = &g_551;
                struct S0 l_720 = {0x84E4DBC5E26885B7LL,254UL,0L,0x2EE63EDA4800C318LL};
                int32_t *l_721 = &l_720.f2;
                uint32_t *l_744 = (void*)0;
                uint32_t *l_745 = (void*)0;
                uint32_t *l_746[2];
                int i;
                for (i = 0; i < 2; i++)
                    l_746[i] = &g_481[0][2];
                if ((safe_sub_func_int16_t_s_s(((l_704 <= 0L) || (++(*l_705))), 0x5DB5L)))
                { 
                    int16_t l_718 = 0xE376L;
                    struct S0 l_719 = {1L,0x7CL,-1L,1L};
                    p_33 = &g_24;
                    l_720 = ((safe_mul_func_int8_t_s_s(p_32, ((safe_sub_func_uint64_t_u_u(((safe_sub_func_uint16_t_u_u(g_632, (246UL != ((void*)0 == l_714)))) != (safe_sub_func_int16_t_s_s(1L, g_126.f2))), p_32)) , l_718))) , l_719);
                    return &g_649[1][4][4];
                }
                else
                { 
                    if ((**l_686))
                        break;
                    if ((*g_38))
                        continue;
                }
                if ((*l_721))
                { 
                    (*l_715) = (*g_277);
                    --g_722;
                    if (l_651)
                        break;
                    return &g_39;
                }
                else
                { 
                    (*l_686) = p_33;
                }
                l_753 ^= (safe_div_func_uint16_t_u_u(((safe_sub_func_uint32_t_u_u((safe_lshift_func_int8_t_s_u((+255UL), 3)), (l_732[2] != ((((l_748[2][0] = (((!(safe_div_func_uint16_t_u_u(0xEDBBL, (((safe_mul_func_int8_t_s_s(0xB8L, p_32)) , ((safe_div_func_uint32_t_u_u((l_651 |= ((safe_lshift_func_uint16_t_u_s((safe_mod_func_int16_t_s_s((6L == ((void*)0 == l_732[2])), g_632)), (*l_721))) , p_32)), p_32)) == 4294967295UL)) , g_331[1][3])))) | (*l_721)) , l_747)) , l_749) == g_751) , &p_32)))) | (*l_721)), g_278[0][0][2].f1));
                if ((((-6L) && 0xAA869B56B04836E8LL) == ((((safe_unary_minus_func_uint64_t_u((((safe_rshift_func_uint8_t_u_s((safe_sub_func_uint8_t_u_u((--(*l_705)), p_32)), l_651)) <= (0x840C0605DC5DAC9ALL > (safe_rshift_func_int8_t_s_s(((((safe_mul_func_uint16_t_u_u(((safe_rshift_func_uint16_t_u_u(p_32, 10)) , ((((void*)0 == &l_753) && (*l_687)) <= (*g_38))), (*l_721))) >= l_767) != p_32) <= p_32), p_32)))) > g_24))) , g_768) == p_33) != p_32)))
                { 
                    uint8_t l_791 = 0x76L;
                    int64_t **l_792 = &g_189;
                    (*l_686) = p_33;
                    l_748[2][0] = (((safe_div_func_int8_t_s_s(((safe_rshift_func_uint16_t_u_s(((safe_rshift_func_int8_t_s_u((safe_sub_func_int64_t_s_s((((-6L) && (g_182[4][3][5] <= ((~(safe_div_func_int8_t_s_s((((((+(safe_unary_minus_func_uint16_t_u(((((void*)0 == l_784) & p_32) < (*l_721))))) >= ((l_789 = (safe_add_func_uint8_t_u_u((safe_div_func_int64_t_s_s(((g_126.f0 && 0x54E98D42A2A5BA64LL) != p_32), p_32)), p_32))) <= 0x36L)) | p_32) >= (-1L)) != p_32), l_790))) != g_75[0][3][0].f2))) , l_753), 0xC6497B49751EA6F6LL)), 5)) & 0xFB26062BL), 8)) > 7L), l_791)) , (void*)0) == l_792);
                    (*l_686) = &l_748[0][0];
                    if (g_562)
                        goto lbl_701;
                }
                else
                { 
                    if ((*g_38))
                        break;
                }
            }
            for (g_163 = 0; g_163 < 4; g_163 += 1)
            {
                for (l_747 = 0; l_747 < 4; l_747 += 1)
                {
                    g_478[g_163][l_747] = (void*)0;
                }
            }
            g_632 = ((l_748[2][0] = (safe_mul_func_int8_t_s_s((*g_472), ((((safe_div_func_int32_t_s_s(((safe_div_func_int16_t_s_s((p_32 && ((*g_38) = (((((((g_75[0][3][0].f2 , (safe_sub_func_int8_t_s_s(((***g_751) < (g_649[0][2][3] != (((l_801 = (*l_750)) != (**g_751)) , g_233))), 6L))) >= l_802[2]) , 0xD8385F3EL) || p_32) , (**l_686)) , 0x235E1699L) ^ l_767))), g_278[0][0][2].f2)) , (*p_33)), l_767)) , p_32) || 8L) == (*p_33))))) , l_803[1][0][0]);
        }
        if (g_804)
        { 
            int32_t l_806[3][2][6] = {{{0x0F0A29E5L,1L,0xB616B4EEL,0xB616B4EEL,1L,0x0F0A29E5L},{0x0F0A29E5L,0x1C1717D9L,0x3BC45AD5L,0xB616B4EEL,0x1C1717D9L,0xB616B4EEL}},{{0x0F0A29E5L,(-1L),0x0F0A29E5L,0xB616B4EEL,(-1L),0x3BC45AD5L},{0x0F0A29E5L,1L,0xB616B4EEL,0xB616B4EEL,1L,0x0F0A29E5L}},{{0x0F0A29E5L,0x1C1717D9L,0x3BC45AD5L,0xB616B4EEL,0x1C1717D9L,0xB616B4EEL},{0x0F0A29E5L,(-1L),0x0F0A29E5L,0xB616B4EEL,(-1L),0x3BC45AD5L}}};
            int32_t l_807 = (-1L);
            int32_t l_808[6] = {0xC02E4C33L,0x4094139DL,0xC02E4C33L,0xC02E4C33L,0x4094139DL,0xC02E4C33L};
            const uint16_t *l_821 = &g_106;
            const uint16_t **l_820 = &l_821;
            uint16_t **l_823 = (void*)0;
            uint16_t ***l_822[3][1];
            struct S0 l_839 = {0x36CEE357E6A64CBALL,0xE0L,-8L,0x82B0608B227DDFCCLL};
            int16_t *l_840 = &g_114;
            int i, j, k;
            for (i = 0; i < 3; i++)
            {
                for (j = 0; j < 1; j++)
                    l_822[i][j] = &l_823;
            }
            if (l_805[0])
                break;
            l_809--;
            l_803[4][1][1] = (((((*g_472) < (((safe_mul_func_int8_t_s_s(((safe_rshift_func_int8_t_s_u((l_748[3][0] ^= (safe_add_func_int64_t_s_s(((**l_750) |= ((l_807 = (((*l_840) = ((((safe_add_func_int32_t_s_s((p_32 > (l_820 == (l_824[0][1][4] = &l_636))), (safe_div_func_int64_t_s_s((-1L), ((*g_768) ^ (safe_sub_func_uint8_t_u_u(((safe_unary_minus_func_int16_t_s((((safe_mul_func_uint16_t_u_u((((safe_add_func_int32_t_s_s(((safe_lshift_func_int16_t_s_s(g_235[0][0], l_651)) < g_126.f3), (*p_33))) == p_32) <= l_837), g_36[1])) || (-1L)) | l_838))) , p_32), l_651))))))) , l_839) , 0x10B8L) & g_75[0][3][0].f1)) < g_233)) >= p_32)), 0x7C1F7D1E15A6EFB2LL))), 5)) , p_32), p_32)) < 1UL) <= p_32)) > p_32) , p_32) && 0x81BFL);
        }
        else
        { 
            int16_t *l_855[6] = {&l_789,&g_114,&l_789,&l_789,&g_114,&l_789};
            struct S0 l_857[6][4][5] = {{{{0xE2A0C4E1C501D1FBLL,0xCDL,0x8F73B33DL,0L},{0x43A3248E07AEC8ADLL,255UL,-1L,1L},{0x0A5FC8F15778E037LL,0x0EL,-1L,0xB5ED980C153547D5LL},{-1L,251UL,1L,0xBDF755230EDC346CLL},{0x208579C75A1484ADLL,1UL,0L,-1L}},{{1L,0UL,0L,-10L},{0L,0x60L,0xE2BE675DL,0xB69628EF120CD20CLL},{6L,0x32L,0x7A4389EDL,0xCA0CCB2DBF45C3AALL},{0xFB97932DF165F2F9LL,0x03L,0xEF7F322FL,-6L},{8L,255UL,0xD7C49B53L,0x94CCE63CD95F80D0LL}},{{-1L,255UL,0x95F4277CL,0x03C578AE9AB75EE1LL},{0x6B48D3A7AD510D56LL,0xBAL,-2L,1L},{-1L,251UL,1L,0xBDF755230EDC346CLL},{-3L,0x03L,0x91A50A1FL,0x8BA73FF3B3E313A4LL},{-5L,0x1AL,0xC6611243L,1L}},{{-1L,252UL,0xE57529D8L,0x4051DA0B1D07B8E2LL},{6L,0x32L,0x7A4389EDL,0xCA0CCB2DBF45C3AALL},{0x62098C5B83FBB255LL,0x9FL,8L,0x8DB56C59F4856F17LL},{0x3B025E4959CCD747LL,5UL,0x0839B213L,-1L},{1L,255UL,0x4DB35774L,0xA35D0CE154ECE954LL}}},{{{0x6B48D3A7AD510D56LL,0xBAL,-2L,1L},{9L,0x61L,0L,0xE81DB229E570C73ALL},{0L,0x60L,0xE2BE675DL,0xB69628EF120CD20CLL},{0x3B025E4959CCD747LL,5UL,0x0839B213L,-1L},{0x99F7C7B3CD298395LL,5UL,0x509EC20CL,0x054E6C89C667C0DALL}},{{-5L,0x5BL,8L,-9L},{-3L,0x03L,0x91A50A1FL,0x8BA73FF3B3E313A4LL},{-7L,246UL,0xE83734D2L,0xE35DD1D10ED372FBLL},{-3L,0x03L,0x91A50A1FL,0x8BA73FF3B3E313A4LL},{-5L,0x5BL,8L,-9L}},{{0x0A5FC8F15778E037LL,0x0EL,-1L,0xB5ED980C153547D5LL},{-5L,0x5BL,8L,-9L},{0x3E1826C1C77ACB48LL,253UL,8L,0x8B29F4FD807FF4BALL},{0xFB97932DF165F2F9LL,0x03L,0xEF7F322FL,-6L},{0x62098C5B83FBB255LL,0x9FL,8L,0x8DB56C59F4856F17LL}},{{0xD82F6EB60FA5240DLL,0x8EL,0xF38F1099L,0xC0F2E8C9D6883B0DLL},{1L,0x35L,-1L,0x60EB561FD43F898BLL},{-5L,0x5BL,8L,-9L},{-1L,251UL,1L,0xBDF755230EDC346CLL},{0x43A3248E07AEC8ADLL,255UL,-1L,1L}}},{{{1L,0xA8L,0x54911960L,-1L},{0x99F7C7B3CD298395LL,5UL,0x509EC20CL,0x054E6C89C667C0DALL},{0xD82F6EB60FA5240DLL,0x8EL,0xF38F1099L,0xC0F2E8C9D6883B0DLL},{-5L,0x5BL,8L,-9L},{0x62098C5B83FBB255LL,0x9FL,8L,0x8DB56C59F4856F17LL}},{{0x0656D1A81C9A42C6LL,0x9FL,1L,0xD03D70C1E0AB1A75LL},{-1L,251UL,1L,0xBDF755230EDC346CLL},{8L,255UL,0xD7C49B53L,0x94CCE63CD95F80D0LL},{0x8E5E8025112F93E5LL,0x6FL,0L,0xE306BE6EABD27308LL},{-5L,0x5BL,8L,-9L}},{{0x62098C5B83FBB255LL,0x9FL,8L,0x8DB56C59F4856F17LL},{0x911D927471B11997LL,4UL,0x52E05329L,-1L},{0x6B48D3A7AD510D56LL,0xBAL,-2L,1L},{-1L,255UL,0x03465D71L,0x35AF5705A223DDBFLL},{0x99F7C7B3CD298395LL,5UL,0x509EC20CL,0x054E6C89C667C0DALL}},{{8L,255UL,0xD7C49B53L,0x94CCE63CD95F80D0LL},{3L,250UL,0x9C603098L,9L},{0xD98F4E1D89CC8988LL,0x86L,0x895D4DCEL,-7L},{0L,255UL,0x64926BE9L,5L},{1L,255UL,0x4DB35774L,0xA35D0CE154ECE954LL}}},{{{8L,255UL,0xD7C49B53L,0x94CCE63CD95F80D0LL},{0x92AA3869CE1A214ELL,0UL,1L,6L},{-5L,0x1AL,0xC6611243L,1L},{0xD82F6EB60FA5240DLL,0x8EL,0xF38F1099L,0xC0F2E8C9D6883B0DLL},{-5L,0x1AL,0xC6611243L,1L}},{{0x62098C5B83FBB255LL,0x9FL,8L,0x8DB56C59F4856F17LL},{0x62098C5B83FBB255LL,0x9FL,8L,0x8DB56C59F4856F17LL},{3L,250UL,0x9C603098L,9L},{0x43A3248E07AEC8ADLL,255UL,-1L,1L},{8L,255UL,0xD7C49B53L,0x94CCE63CD95F80D0LL}},{{0x3B025E4959CCD747LL,5UL,0x0839B213L,-1L},{0x8E5E8025112F93E5LL,0x6FL,0L,0xE306BE6EABD27308LL},{0xD82F6EB60FA5240DLL,0x8EL,0xF38F1099L,0xC0F2E8C9D6883B0DLL},{8L,255UL,0xD7C49B53L,0x94CCE63CD95F80D0LL},{0x3E1826C1C77ACB48LL,253UL,8L,0x8B29F4FD807FF4BALL}},{{0xFB97932DF165F2F9LL,0x03L,0xEF7F322FL,-6L},{3L,250UL,0x9C603098L,9L},{1L,0xA8L,0x54911960L,-1L},{0x3B025E4959CCD747LL,5UL,0x0839B213L,-1L},{0x92AA3869CE1A214ELL,0UL,1L,6L}}},{{{1L,0UL,0L,-10L},{0x8E5E8025112F93E5LL,0x6FL,0L,0xE306BE6EABD27308LL},{0x0656D1A81C9A42C6LL,0x9FL,1L,0xD03D70C1E0AB1A75LL},{0L,0x60L,0xE2BE675DL,0xB69628EF120CD20CLL},{-3L,0x03L,0x91A50A1FL,0x8BA73FF3B3E313A4LL}},{{0L,0x60L,0xE2BE675DL,0xB69628EF120CD20CLL},{-7L,246UL,0xE83734D2L,0xE35DD1D10ED372FBLL},{0x62098C5B83FBB255LL,0x9FL,8L,0x8DB56C59F4856F17LL},{-1L,252UL,0xE57529D8L,0x4051DA0B1D07B8E2LL},{0x0656D1A81C9A42C6LL,0x9FL,1L,0xD03D70C1E0AB1A75LL}},{{0xE2A0C4E1C501D1FBLL,0xCDL,0x8F73B33DL,0L},{0x911D927471B11997LL,4UL,0x52E05329L,-1L},{8L,255UL,0xD7C49B53L,0x94CCE63CD95F80D0LL},{-5L,0x1AL,0xC6611243L,1L},{-1L,255UL,0x03465D71L,0x35AF5705A223DDBFLL}},{{-1L,252UL,0xE57529D8L,0x4051DA0B1D07B8E2LL},{0x0A5FC8F15778E037LL,0x0EL,-1L,0xB5ED980C153547D5LL},{8L,255UL,0xD7C49B53L,0x94CCE63CD95F80D0LL},{0x6B48D3A7AD510D56LL,0xBAL,-2L,1L},{0x208579C75A1484ADLL,1UL,0L,-1L}}},{{{3L,250UL,0x9C603098L,9L},{0x62098C5B83FBB255LL,0x9FL,8L,0x8DB56C59F4856F17LL},{0x62098C5B83FBB255LL,0x9FL,8L,0x8DB56C59F4856F17LL},{3L,250UL,0x9C603098L,9L},{0x43A3248E07AEC8ADLL,255UL,-1L,1L}},{{0x5968C4B434DB56B2LL,0xE6L,0xB3CA381DL,0L},{0x208579C75A1484ADLL,1UL,0L,-1L},{0x0656D1A81C9A42C6LL,0x9FL,1L,0xD03D70C1E0AB1A75LL},{7L,0x57L,-5L,-1L},{0xFB97932DF165F2F9LL,0x03L,0xEF7F322FL,-6L}},{{0x8E5E8025112F93E5LL,0x6FL,0L,0xE306BE6EABD27308LL},{-5L,0x1AL,0xC6611243L,1L},{1L,0xA8L,0x54911960L,-1L},{0x99F7C7B3CD298395LL,5UL,0x509EC20CL,0x054E6C89C667C0DALL},{0xD82F6EB60FA5240DLL,0x8EL,0xF38F1099L,0xC0F2E8C9D6883B0DLL}},{{8L,255UL,0xD7C49B53L,0x94CCE63CD95F80D0LL},{0L,255UL,0x64926BE9L,5L},{0xD82F6EB60FA5240DLL,0x8EL,0xF38F1099L,0xC0F2E8C9D6883B0DLL},{7L,0x57L,-5L,-1L},{3L,250UL,0x9C603098L,9L}}}};
            int i, j, k;
            (*l_715) = (((l_856 = (((*g_768) &= p_32) ^ (safe_rshift_func_int8_t_s_s((safe_rshift_func_uint16_t_u_u((safe_add_func_uint8_t_u_u((safe_rshift_func_int16_t_s_u(p_32, 0)), (((!((l_748[2][2] = ((((!g_126.f0) < ((safe_add_func_int32_t_s_s((*g_38), 4UL)) || g_284)) > (((safe_rshift_func_uint16_t_u_s(0UL, g_284)) < 0L) , 2UL)) && p_32)) <= p_32)) ^ 0x48EBL) < p_32))), g_562)), (*g_472))))) ^ (-6L)) , (*g_277));
            l_857[3][2][1] = ((**l_714) = l_857[3][2][1]);
        }
        if ((*g_38))
            continue;
        for (g_126.f2 = 0; (g_126.f2 <= 3); g_126.f2 += 1)
        { 
            const int32_t l_862 = 0xC234A12DL;
            int32_t l_868 = (-1L);
            int32_t l_869 = 0L;
            int32_t l_870[5] = {0xA3876E69L,0xA3876E69L,0xA3876E69L,0xA3876E69L,0xA3876E69L};
            int32_t l_881 = 0x400664EBL;
            int8_t l_918 = 0x56L;
            int16_t *l_985 = &g_114;
            uint64_t l_1035 = 0UL;
            int i, j;
        }
    }
    for (g_804 = 0; (g_804 != 42); g_804 = safe_add_func_uint16_t_u_u(g_804, 3))
    { 
        uint8_t l_1057 = 247UL;
        int32_t l_1058 = 0x6E5AA4B4L;
        (*g_38) = ((safe_sub_func_uint8_t_u_u((safe_div_func_int64_t_s_s((safe_rshift_func_int16_t_s_s(((safe_mod_func_int64_t_s_s(((0x88C9L & 0x7BDFL) <= (l_1058 |= ((0x9346L | (*g_989)) , (((safe_mul_func_uint16_t_u_u((safe_sub_func_int64_t_s_s(((**g_752) = (l_1056 ^ (p_32 = (((((void*)0 != (*l_676)) || (*g_38)) >= 0x4EL) , p_32)))), l_1057)), (*g_989))) & g_284) ^ l_1057)))), g_646)) <= l_1057), g_278[0][0][2].f0)), g_331[2][1])), (-2L))) , 0L);
        (*g_38) &= ((((g_1059 == (((*l_825) = ((((safe_sub_func_int16_t_s_s(1L, p_32)) != 65529UL) && 0xBDC4DBC42ECDA7DALL) , p_32)) , &p_32)) & (-9L)) & 0x482FFCDBB906E1E3LL) , 0L);
        return &g_632;
    }
    p_33 = &g_643;
    return l_1062;
}



static uint8_t  func_42(uint16_t  p_43)
{ 
    int32_t *l_62[7][2][7] = {{{&g_39,(void*)0,&g_24,(void*)0,&g_39,&g_39,&g_24},{&g_24,&g_39,(void*)0,(void*)0,&g_39,(void*)0,&g_39}},{{&g_39,(void*)0,&g_24,&g_39,(void*)0,&g_24,(void*)0},{(void*)0,(void*)0,(void*)0,&g_39,&g_39,&g_39,&g_39}},{{&g_39,&g_24,&g_39,(void*)0,&g_39,&g_24,&g_24},{&g_24,&g_39,(void*)0,(void*)0,(void*)0,&g_39,&g_39}},{{&g_39,(void*)0,(void*)0,&g_39,&g_39,&g_24,&g_24},{&g_39,&g_39,&g_39,&g_24,&g_39,&g_39,(void*)0}},{{(void*)0,&g_39,&g_24,&g_39,&g_24,&g_24,&g_39},{(void*)0,(void*)0,&g_24,&g_39,&g_24,(void*)0,(void*)0}},{{&g_39,&g_24,&g_39,&g_39,&g_39,&g_39,&g_39},{&g_39,(void*)0,(void*)0,&g_39,(void*)0,&g_24,&g_39}},{{&g_24,&g_24,&g_39,&g_39,(void*)0,(void*)0,&g_39},{&g_39,(void*)0,&g_24,(void*)0,&g_39,&g_39,(void*)0}}};
    int32_t **l_63 = (void*)0;
    int32_t **l_64 = &g_38;
    uint16_t *l_74 = (void*)0;
    struct S0 l_76 = {-1L,1UL,-5L,0x9A657C725C80B88CLL};
    struct S0 *l_77 = &g_75[0][3][0];
    uint8_t *l_135 = &g_75[0][3][0].f1;
    uint64_t *l_150 = (void*)0;
    int16_t l_306[4][7] = {{0xC408L,0xC408L,0x7518L,0xC408L,0xC408L,0x7518L,0xC408L},{0xC408L,0L,0L,0xC408L,0L,0L,0xC408L},{0L,0xC408L,0L,0L,0xC408L,0L,0L},{0xC408L,0xC408L,0x7518L,0xC408L,0xC408L,0x7518L,0xC408L}};
    int64_t *l_322 = &g_193;
    uint8_t *l_344 = &g_75[0][3][0].f1;
    uint8_t ** const l_343 = &l_344;
    uint8_t ** const *l_342 = &l_343;
    uint8_t l_384 = 255UL;
    uint16_t l_387[1];
    int32_t l_442 = 6L;
    int8_t **l_445 = (void*)0;
    int8_t ***l_444 = &l_445;
    int64_t l_476 = 0xBE6C9771F1304D4ELL;
    uint32_t **l_477 = &g_377;
    int8_t l_569 = 0x27L;
    const uint8_t *l_592 = &g_551;
    const uint8_t **l_591 = &l_592;
    const uint8_t ***l_590[3];
    int64_t **l_612 = (void*)0;
    int i, j, k;
    for (i = 0; i < 1; i++)
        l_387[i] = 0x1A2EL;
    for (i = 0; i < 3; i++)
        l_590[i] = &l_591;
    g_39 &= (safe_mod_func_uint16_t_u_u((l_62[1][0][5] == ((*l_64) = (void*)0)), 1L));
lbl_228:
    (*l_64) = &g_24;
lbl_190:
    g_39 ^= (safe_lshift_func_int16_t_s_u((safe_mod_func_uint32_t_u_u((safe_rshift_func_int8_t_s_u(((safe_unary_minus_func_uint16_t_u((&g_38 != (void*)0))) & 1UL), 7)), (*g_38))), ((safe_mul_func_uint16_t_u_u(((p_43 = g_36[2]) >= (g_75[0][3][0] , g_36[1])), 1L)) , g_36[1])));
    (*l_77) = (l_76 = l_76);
    if (((!((safe_sub_func_uint32_t_u_u(g_75[0][3][0].f2, (safe_sub_func_int16_t_s_s(p_43, 1UL)))) || 1UL)) , (((void*)0 != &l_76) <= (safe_mod_func_int16_t_s_s(((safe_add_func_int64_t_s_s((&g_36[0] == &p_43), g_75[0][3][0].f0)) , p_43), g_75[0][3][0].f3)))))
    { 
        uint32_t *l_87[4][5] = {{&g_88[0],(void*)0,&g_88[1],(void*)0,&g_88[0]},{&g_88[1],(void*)0,&g_88[1],&g_88[0],&g_88[1]},{(void*)0,(void*)0,&g_88[1],&g_88[1],(void*)0},{&g_88[1],&g_88[0],&g_88[0],&g_88[1],(void*)0}};
        uint16_t *l_105 = &g_106;
        uint16_t l_107 = 0xA618L;
        uint8_t *l_108 = (void*)0;
        uint8_t *l_109 = &g_75[0][3][0].f1;
        uint64_t *l_110[4][4] = {{&g_111,&g_111,&g_111,&g_111},{(void*)0,(void*)0,&g_111,&g_111},{&g_111,&g_111,&g_111,&g_111},{(void*)0,&g_111,&g_111,&g_111}};
        int32_t l_112[7][2][1];
        int32_t l_113 = 0xE6AAC493L;
        struct S0 * const l_125 = &g_126;
        uint8_t **l_227[6][2] = {{&l_108,&l_108},{(void*)0,&l_108},{&l_108,(void*)0},{&l_135,&l_135},{&l_135,(void*)0},{&l_108,&l_108}};
        int8_t *l_288[4];
        int8_t **l_287 = &l_288[0];
        int16_t *l_325[4][3][6] = {{{&l_306[2][1],&g_114,&l_306[2][2],&l_306[2][5],&g_114,&l_306[2][2]},{&g_114,&l_306[2][2],&l_306[2][2],&l_306[2][1],&l_306[0][1],&l_306[0][1]},{&l_306[2][2],&l_306[2][2],&l_306[2][2],&l_306[2][2],&g_114,(void*)0}},{{&l_306[2][2],&g_114,(void*)0,&l_306[2][1],&l_306[2][2],(void*)0},{&g_114,&l_306[0][1],&l_306[2][2],&l_306[2][5],&l_306[2][2],&l_306[0][1]},{&l_306[2][1],&g_114,&l_306[2][2],&l_306[2][5],&g_114,&l_306[2][2]}},{{&g_114,&l_306[2][2],&l_306[2][2],&l_306[2][1],&l_306[0][1],&l_306[0][1]},{&l_306[2][2],&l_306[2][2],&l_306[2][2],&l_306[2][2],&g_114,(void*)0},{&l_306[2][2],&g_114,(void*)0,&l_306[2][1],&l_306[2][2],(void*)0}},{{&g_114,&l_306[0][1],&l_306[2][2],&l_306[2][5],&l_306[2][2],&l_306[0][1]},{&l_306[2][1],&g_114,&l_306[2][2],&l_306[2][5],&g_114,&l_306[2][2]},{&g_114,&l_306[2][2],&l_306[2][2],&l_306[2][1],&l_306[0][1],&l_306[0][1]}}};
        int32_t l_326 = 0x7B2181C5L;
        int32_t l_354 = 0xED11083BL;
        struct S0 *l_365 = &l_76;
        struct S0 **l_516 = &l_365;
        struct S0 ***l_515[5] = {&l_516,&l_516,&l_516,&l_516,&l_516};
        int32_t l_527 = 0xC8FA95F1L;
        uint32_t l_570 = 0xA1CB68E9L;
        const int32_t *l_585[7];
        const uint8_t ***l_593 = (void*)0;
        int64_t **l_609 = &l_322;
        uint32_t l_620 = 4294967295UL;
        uint32_t l_621 = 0UL;
        int i, j, k;
        for (i = 0; i < 7; i++)
        {
            for (j = 0; j < 2; j++)
            {
                for (k = 0; k < 1; k++)
                    l_112[i][j][k] = 2L;
            }
        }
        for (i = 0; i < 4; i++)
            l_288[i] = (void*)0;
        for (i = 0; i < 7; i++)
            l_585[i] = &g_126.f2;
        if ((((g_88[1]++) || (g_114 |= (l_113 ^= ((safe_div_func_uint64_t_u_u(g_36[0], (l_112[3][1][0] |= (safe_mul_func_int16_t_s_s((safe_lshift_func_int8_t_s_s((((safe_add_func_int8_t_s_s((safe_mul_func_uint8_t_u_u(0x01L, g_39)), ((*l_109) = ((safe_mul_func_int16_t_s_s(((g_75[0][0][0] , p_43) && (0xAD6BL ^ ((*l_105) = (safe_div_func_int16_t_s_s((p_43 <= g_88[1]), 0xDAE0L))))), p_43)) ^ l_107)))) || 0UL) < g_24), p_43)), p_43))))) , p_43)))) < p_43))
        { 
            int64_t *l_121 = &g_75[0][3][0].f3;
            int64_t *l_122 = &l_76.f0;
            int32_t l_164 = 0xD419D48EL;
            uint32_t l_166 = 18446744073709551608UL;
            int64_t l_168 = 3L;
            int32_t l_191 = 0xB6209F66L;
            struct S0 *l_215[2];
            uint8_t **l_224 = &l_109;
            int8_t * const l_263 = (void*)0;
            int i;
            for (i = 0; i < 2; i++)
                l_215[i] = &g_126;
            g_75[0][3][0].f2 = (safe_mul_func_int8_t_s_s((safe_lshift_func_int16_t_s_s((safe_sub_func_uint64_t_u_u(g_114, ((*l_122) = ((*l_121) &= 1L)))), 9)), (safe_mul_func_int16_t_s_s(((void*)0 == l_125), ((*l_105) = (safe_sub_func_uint8_t_u_u((p_43 < (((safe_lshift_func_int8_t_s_s(0xDEL, (safe_mul_func_int8_t_s_s(1L, l_112[3][1][0])))) >= p_43) < 0x18D8L)), g_88[0])))))));
            for (g_126.f3 = 0; (g_126.f3 <= 0); g_126.f3 += 1)
            { 
                uint32_t l_161[7][1][4];
                struct S0 *l_165 = &g_126;
                int32_t l_183[5][3][3] = {{{4L,0x80375A50L,0L},{4L,4L,0L},{0x80375A50L,4L,0L}},{{4L,0x80375A50L,0L},{4L,4L,0L},{0x80375A50L,4L,0L}},{{4L,0x80375A50L,0L},{4L,4L,0L},{0x80375A50L,4L,0L}},{{4L,0x80375A50L,0L},{4L,4L,0L},{0x80375A50L,4L,0L}},{{4L,0x80375A50L,0L},{4L,4L,0L},{0x80375A50L,4L,0L}}};
                int32_t l_197 = 0xB17AC642L;
                int8_t *l_213 = (void*)0;
                int8_t *l_214 = &g_163;
                int i, j, k;
                for (i = 0; i < 7; i++)
                {
                    for (j = 0; j < 1; j++)
                    {
                        for (k = 0; k < 4; k++)
                            l_161[i][j][k] = 18446744073709551615UL;
                    }
                }
                for (g_114 = 1; (g_114 >= 0); g_114 -= 1)
                { 
                    uint8_t **l_136 = &l_109;
                    int8_t *l_162 = &g_163;
                    int32_t l_167 = 0xD70F1622L;
                    struct S0 l_175 = {0x1286CDD36E1F2821LL,1UL,0L,0L};
                    const int32_t *l_181 = &g_182[4][3][5];
                    const int32_t **l_180 = &l_181;
                    int i;
                    g_126.f2 &= (l_168 = (l_167 = (((safe_lshift_func_int8_t_s_s((((*l_136) = l_135) == (void*)0), (((safe_mod_func_int8_t_s_s((((safe_mod_func_int64_t_s_s((+(((safe_div_func_int8_t_s_s((safe_div_func_int64_t_s_s((g_75[0][3][0].f3 = ((safe_sub_func_int8_t_s_s(((*l_162) = (((safe_div_func_int64_t_s_s(g_88[(g_126.f3 + 1)], ((l_150 == (void*)0) , g_88[g_114]))) , (safe_rshift_func_uint16_t_u_s(((((safe_add_func_int64_t_s_s(((((safe_mod_func_int8_t_s_s((safe_div_func_uint16_t_u_u((+(((g_88[g_126.f3] = (safe_unary_minus_func_uint8_t_u(p_43))) >= 4294967288UL) , 0x0526L)), (**l_64))), g_114)) > 65534UL) && 0UL) == g_75[0][3][0].f0), 0L)) , p_43) , g_111) > l_161[1][0][1]), g_111))) <= p_43)), l_164)) && g_126.f0)), p_43)), p_43)) , l_135) != l_108)), g_75[0][3][0].f0)) , &g_126) == l_165), p_43)) >= 4294967295UL) >= p_43))) <= g_111) || l_166)));
                    l_183[0][2][2] &= (safe_add_func_int32_t_s_s(((((*l_162) = (safe_rshift_func_int8_t_s_u((safe_rshift_func_uint8_t_u_u((l_175 , (safe_mul_func_uint16_t_u_u(((l_107 , ((*l_77) , (((safe_mul_func_int8_t_s_s((&l_112[3][1][0] == ((*l_180) = &l_167)), (((void*)0 != &g_75[0][3][0]) != 4294967286UL))) >= 4294967286UL) | 0x9715F7E578D75596LL))) & g_126.f0), p_43))), 0)), g_126.f0))) >= p_43) & (*g_38)), 0xDAB279B5L));
                    l_183[0][2][2] &= (((p_43 && ((((((~(((safe_rshift_func_uint8_t_u_u((l_175.f2 ^= ((*l_109) = 0UL)), (((*g_38) | p_43) >= (g_189 != (((*l_180) == (void*)0) , (void*)0))))) , 1L) , 4UL)) , (void*)0) == &g_182[4][3][5]) < l_164) >= g_75[0][3][0].f3) , 0x63L)) ^ p_43) > l_164);
                    l_183[0][2][2] = (&l_181 != &g_38);
                }
                if (p_43)
                    goto lbl_190;
                g_194--;
                if ((l_197 < (l_113 = (((((safe_mul_func_uint8_t_u_u(((*l_135) = (safe_rshift_func_int8_t_s_s(((((safe_mod_func_uint64_t_u_u((g_75[0][1][1] , 8UL), (((g_36[2] = ((safe_div_func_uint32_t_u_u(p_43, (safe_lshift_func_uint16_t_u_s(((*l_105) = (&g_111 == &g_111)), 12)))) <= (((((*l_214) = (~(((safe_add_func_int32_t_s_s((*g_38), p_43)) | 65535UL) , l_161[0][0][0]))) ^ 0x30L) != g_75[0][3][0].f0) >= p_43))) != p_43) ^ (-1L)))) || p_43) , l_215[0]) != (void*)0), 3))), g_192)) , (*g_189)) , (void*)0) == &l_76) || g_24))))
                { 
                    uint8_t * const *l_223 = &l_135;
                    uint8_t ***l_225 = (void*)0;
                    uint8_t ***l_226[2];
                    const uint32_t *l_232 = &g_233;
                    const uint32_t **l_231 = &l_232;
                    int32_t l_234 = 0x8ED67268L;
                    int i;
                    for (i = 0; i < 2; i++)
                        l_226[i] = &l_224;
                    l_183[0][2][2] = (+(((safe_mul_func_uint8_t_u_u(((((safe_sub_func_int16_t_s_s((((**l_223) = (safe_mul_func_uint8_t_u_u(0xE7L, (p_43 >= ((g_192 >= (l_223 == (l_227[4][0] = ((0xA7L && (((p_43 == (l_191 ^= (((l_135 == l_135) || 0x49L) < l_161[1][0][1]))) && g_114) , 1L)) , l_224)))) , g_126.f0))))) != g_126.f3), (-1L))) != 0xFEB27B65L) < 0xF54339D3A4715469LL) & 7L), 7L)) == 0x89L) , 1L));
                    if (l_76.f2)
                        goto lbl_228;
                    if (p_43)
                        break;
                    g_75[0][3][0].f2 &= (safe_mul_func_uint16_t_u_u(65533UL, ((-4L) >= g_111)));
                    l_234 &= (((*l_231) = l_87[3][1]) != (p_43 , l_87[3][1]));
                }
                else
                { 
                    uint32_t l_236[5][1][2] = {{{4294967295UL,4294967295UL}},{{0UL,4294967295UL}},{{4294967295UL,0UL}},{{4294967295UL,4294967295UL}},{{0UL,4294967295UL}}};
                    int i, j, k;
                    l_112[3][1][0] &= ((*g_189) != (*g_189));
                    l_236[2][0][1]--;
                    if (p_43)
                        break;
                }
                g_39 = (0UL < (((**l_224) = (safe_add_func_int64_t_s_s(((p_43 , g_241) == g_241), ((1UL ^ (l_164 ^ (safe_add_func_int64_t_s_s((safe_div_func_int64_t_s_s((*g_189), 0x977314DBC262E34BLL)), l_164)))) , g_126.f1)))) == 0xB8L));
                for (l_76.f1 = 0; (l_76.f1 <= 0); l_76.f1 += 1)
                { 
                    int8_t *l_262 = (void*)0;
                    int32_t l_264 = 1L;
                    int32_t *l_265 = &l_197;
                    int32_t *l_266 = &g_235[4][0];
                    g_126.f2 = (((*l_266) ^= ((*l_265) = ((((safe_mul_func_uint8_t_u_u((((*l_214) = (safe_rshift_func_uint16_t_u_s(p_43, 5))) > g_233), l_183[0][2][2])) , ((safe_sub_func_uint8_t_u_u(0x07L, (((safe_div_func_uint32_t_u_u(((-3L) >= ((safe_add_func_uint8_t_u_u(((safe_sub_func_int8_t_s_s((((safe_mul_func_uint8_t_u_u(p_43, ((*l_214) = (l_262 == l_263)))) & g_111) < 1UL), l_264)) && p_43), p_43)) <= 0x31C5FECF5FCE7478LL)), l_112[3][1][0])) ^ 0xC415L) , p_43))) > l_161[1][0][1])) > 0x82L) == l_183[0][2][2]))) , (**l_64));
                    return p_43;
                }
            }
        }
        else
        { 
            int8_t l_273 = (-1L);
            int8_t *l_274 = &g_163;
            const struct S0 *l_275 = &g_75[0][0][0];
            const struct S0 **l_276[3][7][5] = {{{&l_275,&l_275,&l_275,&l_275,&l_275},{(void*)0,&l_275,&l_275,&l_275,(void*)0},{(void*)0,(void*)0,&l_275,&l_275,&l_275},{&l_275,&l_275,&l_275,&l_275,&l_275},{&l_275,&l_275,&l_275,&l_275,&l_275},{(void*)0,&l_275,&l_275,&l_275,&l_275},{(void*)0,&l_275,&l_275,&l_275,&l_275}},{{&l_275,&l_275,&l_275,&l_275,&l_275},{&l_275,&l_275,&l_275,&l_275,&l_275},{&l_275,(void*)0,&l_275,(void*)0,&l_275},{&l_275,&l_275,&l_275,&l_275,&l_275},{&l_275,(void*)0,&l_275,&l_275,&l_275},{&l_275,&l_275,(void*)0,&l_275,&l_275},{(void*)0,&l_275,(void*)0,&l_275,&l_275}},{{(void*)0,(void*)0,(void*)0,(void*)0,&l_275},{&l_275,&l_275,&l_275,(void*)0,&l_275},{&l_275,&l_275,&l_275,&l_275,&l_275},{&l_275,&l_275,&l_275,&l_275,&l_275},{&l_275,&l_275,(void*)0,&l_275,(void*)0},{&l_275,&l_275,(void*)0,&l_275,(void*)0},{&l_275,&l_275,(void*)0,&l_275,&l_275}}};
            int32_t l_279 = 0xEB502D3DL;
            int16_t *l_280 = &g_114;
            int32_t l_281 = 0xB8498343L;
            int32_t l_282 = 1L;
            uint32_t **l_301[1];
            int i, j, k;
            for (i = 0; i < 1; i++)
                l_301[i] = &l_87[0][3];
            l_112[2][0][0] = ((((p_43 <= g_75[0][3][0].f2) , (safe_lshift_func_int16_t_s_s((((*l_280) |= ((((((safe_mod_func_uint8_t_u_u((safe_sub_func_int8_t_s_s(((*l_274) = (l_273 & g_75[0][3][0].f0)), ((*g_38) != (((((g_277 = l_275) == ((*l_77) , (void*)0)) , p_43) != 9UL) && (*g_189))))), l_273)) != 0x31L) < p_43) | p_43) || g_278[0][0][2].f0) , l_279)) || g_75[0][3][0].f3), p_43))) < l_273) , 4L);
            g_284++;
            for (g_126.f3 = 0; (g_126.f3 <= 0); g_126.f3 += 1)
            { 
                const int8_t *l_303 = &g_283;
                const int8_t **l_302[3][1][6] = {{{&l_303,&l_303,&l_303,(void*)0,&l_303,&l_303}},{{&l_303,&l_303,&l_303,(void*)0,(void*)0,&l_303}},{{&l_303,&l_303,(void*)0,(void*)0,&l_303,(void*)0}}};
                int32_t l_319 = (-2L);
                int i, j, k;
                l_287 = &l_274;
            }
            if (g_233)
                goto lbl_228;
        }
        if ((safe_mod_func_int16_t_s_s((((l_112[2][1][0] = ((g_283 = (((l_150 != l_322) , (safe_add_func_int8_t_s_s((l_62[1][0][3] != l_87[3][1]), (l_113 < ((g_331[1][2] = ((l_326 ^= l_112[2][1][0]) | (((safe_mod_func_uint64_t_u_u((safe_add_func_int32_t_s_s(((g_88[1] &= (0L != l_107)) == l_112[3][0][0]), p_43)), p_43)) == p_43) && p_43))) ^ 0x5DE8DD65L))))) , p_43)) && 0x2BL)) & 0xFE5A35B0L) < (*g_38)), g_126.f2)))
        { 
            (*l_64) = &l_113;
            return g_126.f1;
        }
        else
        { 
            int32_t *l_332 = (void*)0;
            int32_t **l_333 = &l_332;
            uint8_t ** const l_339 = (void*)0;
            uint8_t ** const *l_338 = &l_339;
            uint8_t ** const **l_337 = &l_338;
            uint8_t ** const *l_341 = (void*)0;
            uint8_t ** const **l_340[2];
            int8_t *l_353 = &g_331[1][2];
            int32_t l_359 = 0xB51522DDL;
            int32_t l_360 = (-4L);
            int32_t l_361[3][6][5] = {{{0x5E141C3EL,(-5L),(-5L),0x5E141C3EL,(-3L)},{1L,(-6L),0x87785C2DL,(-6L),1L},{(-3L),0x5E141C3EL,(-5L),(-5L),0x5E141C3EL},{(-1L),0x5FCF396FL,0x3C46284EL,(-6L),0x3C46284EL},{0x5E141C3EL,9L,1L,0x5E141C3EL,0x5E141C3EL},{(-2L),(-6L),(-2L),0x5FCF396FL,1L}},{{0x5E141C3EL,(-3L),(-5L),9L,(-3L)},{(-1L),(-6L),(-1L),(-6L),(-1L)},{(-3L),9L,(-5L),(-3L),0x5E141C3EL},{1L,0x5FCF396FL,(-2L),(-6L),(-2L)},{0x5E141C3EL,0x5E141C3EL,1L,9L,0x5E141C3EL},{0x3C46284EL,(-6L),0x3C46284EL,0x5FCF396FL,(-1L)}},{{0x5E141C3EL,(-5L),(-5L),0x5E141C3EL,(-3L)},{1L,(-6L),0x87785C2DL,(-6L),1L},{(-3L),0x5E141C3EL,(-5L),(-5L),0x5E141C3EL},{(-1L),0x5FCF396FL,0x3C46284EL,(-6L),0x3C46284EL},{0x5E141C3EL,9L,1L,0x5E141C3EL,0x5E141C3EL},{(-2L),(-6L),(-2L),(-1L),(-2L)}}};
            int i, j, k;
            for (i = 0; i < 2; i++)
                l_340[i] = &l_341;
            (*l_333) = ((*l_64) = l_332);
            g_75[0][3][0].f2 = p_43;
            if ((l_354 &= (+((((p_43 != (safe_mul_func_int16_t_s_s(0x81AFL, ((l_342 = ((*l_337) = &g_241)) != (void*)0)))) | 247UL) || (((safe_div_func_uint32_t_u_u((g_88[1] = ((((*l_125) = (((safe_add_func_uint8_t_u_u(((safe_mul_func_uint16_t_u_u((safe_mul_func_int8_t_s_s((g_163 &= (1UL && ((*l_344) = g_106))), p_43)), 0xC41CL)) && p_43), 0UL)) < l_112[3][1][0]) , (*g_277))) , l_112[5][1][0]) || l_113)), g_235[4][0])) , l_344) == l_353)) != p_43))))
            { 
                g_39 ^= 0xBF3BCAA9L;
            }
            else
            { 
                uint32_t l_357[3];
                int32_t l_358 = 0x745A0C8EL;
                int i;
                for (i = 0; i < 3; i++)
                    l_357[i] = 0UL;
                for (g_284 = 0; (g_284 <= 0); g_284 += 1)
                { 
                    return p_43;
                }
                for (l_76.f0 = 0; (l_76.f0 < (-30)); l_76.f0--)
                { 
                    g_39 |= p_43;
                    l_358 ^= l_357[2];
                }
                if (g_111)
                    goto lbl_366;
            }
            ++g_362;
        }
lbl_366:
        l_365 = l_125;
        if (((*g_277) , (p_43 , 0x2B49ACCAL)))
        { 
            const uint32_t l_373 = 0x82F0685FL;
            int32_t l_424 = 0xACF93027L;
            int64_t **l_439 = &l_322;
            int8_t ***l_473 = &l_445;
            int32_t l_480[6] = {0L,(-5L),(-5L),0L,(-5L),(-5L)};
            int32_t *l_511[1][2][2];
            struct S0 **l_513 = &l_77;
            struct S0 ***l_512[5] = {&l_513,&l_513,&l_513,&l_513,&l_513};
            struct S0 ****l_514[2][4] = {{&l_512[0],&l_512[1],&l_512[0],&l_512[1]},{&l_512[0],&l_512[1],&l_512[0],&l_512[1]}};
            int16_t l_528[4];
            uint64_t l_532 = 0UL;
            int i, j, k;
            for (i = 0; i < 1; i++)
            {
                for (j = 0; j < 2; j++)
                {
                    for (k = 0; k < 2; k++)
                        l_511[i][j][k] = (void*)0;
                }
            }
            for (i = 0; i < 4; i++)
                l_528[i] = (-1L);
lbl_484:
            if ((safe_add_func_uint8_t_u_u((g_235[1][0] != (safe_lshift_func_int16_t_s_u((((safe_rshift_func_uint8_t_u_u((&g_277 != &g_277), p_43)) >= ((2UL <= (l_373 == g_193)) == g_126.f1)) | g_88[1]), g_331[3][0]))), l_373)))
            { 
                uint64_t l_404 = 0xAC78B865E8722829LL;
                const int32_t l_423 = 0L;
                uint32_t l_429[7][6] = {{1UL,4294967295UL,0x0A08011AL,0x0A08011AL,4294967295UL,1UL},{1UL,0x5D5C67ABL,0UL,0x0A08011AL,0x5D5C67ABL,0x0A08011AL},{1UL,0x32A5538DL,1UL,0x0A08011AL,0x32A5538DL,0UL},{1UL,4294967295UL,0x0A08011AL,0x0A08011AL,4294967295UL,1UL},{1UL,0x5D5C67ABL,0UL,0x0A08011AL,0x5D5C67ABL,0x0A08011AL},{1UL,0x32A5538DL,1UL,0x0A08011AL,0x32A5538DL,0UL},{1UL,4294967295UL,0x0A08011AL,0x0A08011AL,4294967295UL,1UL}};
                int32_t l_430 = 0x7727DE0AL;
                int i, j;
                l_384 = (safe_rshift_func_int8_t_s_s((((void*)0 == g_376[0][0][4]) == (9UL != 18446744073709551615UL)), (safe_add_func_uint32_t_u_u(l_373, (safe_lshift_func_uint16_t_u_s(((*l_105) = (safe_sub_func_int64_t_s_s((*g_189), 0x0AC3C9E9E146903ELL))), 2))))));
                if ((safe_mod_func_uint32_t_u_u(p_43, 4294967292UL)))
                { 
                    const int32_t l_405[5][3][7] = {{{0xBC29BCD7L,(-5L),(-1L),0xE3CB1656L,0x46C208F0L,(-6L),(-1L)},{(-5L),0x46C208F0L,(-4L),0x49102AE3L,0xAAD61C3BL,0xCDDE0619L,0xAAD61C3BL},{0x49102AE3L,(-1L),(-1L),0x49102AE3L,(-6L),0xBC29BCD7L,0x450D0678L}},{{1L,0x2BF84802L,0x2CEE9AA3L,0xE3CB1656L,0x2BF84802L,1L,(-1L)},{0xAAD61C3BL,0x51F6E361L,0xCDDE0619L,0x46C208F0L,0x2BEFAA97L,0xCDDE0619L,0x450D0678L},{(-1L),(-1L),1L,0xAAD61C3BL,0xE3CB1656L,0xE3CB1656L,0xAAD61C3BL}},{{1L,0x49102AE3L,1L,(-6L),0x51F6E361L,0x077F3E17L,(-1L)},{0x51F6E361L,(-1L),0xCDDE0619L,0x2BF84802L,0x450D0678L,(-4L),(-5L)},{0x46C208F0L,(-1L),0x2CEE9AA3L,0x2BEFAA97L,0xE3CB1656L,0x077F3E17L,0x46C208F0L}},{{0xBC29BCD7L,0x2BEFAA97L,(-1L),0xE3CB1656L,(-5L),0xE3CB1656L,(-1L)},{0x2BEFAA97L,0x2BEFAA97L,(-4L),0x51F6E361L,(-1L),0xCDDE0619L,0x2BF84802L},{0x450D0678L,(-1L),(-1L),0x450D0678L,(-6L),1L,0x51F6E361L}},{{1L,(-1L),(-6L),0xE3CB1656L,(-1L),0xBC29BCD7L,(-1L)},{0x2BF84802L,0x49102AE3L,0xCDDE0619L,(-5L),(-5L),0xCDDE0619L,0x49102AE3L},{0x2BF84802L,(-1L),0xBC29BCD7L,(-1L),0xE3CB1656L,(-6L),(-1L)}}};
                    int32_t l_406 = 4L;
                    int i, j, k;
                    l_387[0]++;
                    l_406 |= (g_126.f2 = (((safe_mod_func_int16_t_s_s(((safe_rshift_func_uint16_t_u_s((safe_div_func_int16_t_s_s(((((*l_105) = (g_126.f3 , (((*g_189) | (safe_div_func_uint16_t_u_u(4UL, (g_235[4][0] || (safe_sub_func_uint8_t_u_u((((*l_135)--) > (((safe_add_func_int64_t_s_s((*g_189), ((p_43 >= (l_113 = (3L >= l_404))) != p_43))) || l_373) & 0x42F23AE2L)), p_43)))))) == l_405[0][1][6]))) <= 65528UL) < 0x2227600BL), g_75[0][3][0].f3)), 5)) != g_284), p_43)) , (void*)0) == &p_43));
                    l_424 = (safe_add_func_int16_t_s_s((safe_mod_func_int8_t_s_s(3L, (safe_lshift_func_int8_t_s_u((safe_lshift_func_uint16_t_u_s(((((g_114 = ((((safe_mul_func_uint8_t_u_u((safe_lshift_func_int16_t_s_s(g_194, (((safe_div_func_int16_t_s_s((p_43 > ((safe_mul_func_int16_t_s_s((0x5D88L || l_354), 0xB02EL)) , p_43)), l_423)) > g_194) & l_373))), p_43)) | p_43) > 0x7E91D01D3CA24419LL) | p_43)) || p_43) == p_43) == l_423), 0)), 6)))), l_406));
                    l_429[5][5] = ((safe_sub_func_uint16_t_u_u((safe_lshift_func_uint16_t_u_u(0x0592L, 4)), (((**l_343) = 0x4AL) <= 1UL))) , ((void*)0 == &p_43));
                    ++g_431;
                }
                else
                { 
                    const uint16_t l_434[6] = {65531UL,65531UL,65531UL,65531UL,65531UL,65531UL};
                    int i;
                    g_75[0][3][0].f2 = ((p_43 | ((l_424 |= g_331[0][0]) > l_434[3])) > (safe_lshift_func_uint16_t_u_u(l_373, 3)));
                }
            }
            else
            { 
                int16_t *l_441 = (void*)0;
                uint16_t **l_474 = &l_105;
                int32_t l_475 = 0x31A2C8E1L;
                for (g_362 = 0; (g_362 < 48); g_362 = safe_add_func_int64_t_s_s(g_362, 1))
                { 
                    int64_t ***l_440 = &l_439;
                    int32_t l_443[3];
                    int8_t ****l_446 = (void*)0;
                    int8_t ****l_447 = &l_444;
                    int i;
                    for (i = 0; i < 3; i++)
                        l_443[i] = 0L;
                    (*l_440) = l_439;
                    l_442 = (l_441 == &g_114);
                    l_443[1] = p_43;
                    if (g_39)
                        goto lbl_484;
                    (*l_447) = l_444;
                }
                g_75[0][3][0].f2 = (((((((safe_sub_func_int64_t_s_s(((**l_439) = (safe_mod_func_uint64_t_u_u(7UL, g_24))), ((+(l_326 >= ((+(((**l_343)--) , ((safe_lshift_func_int16_t_s_s((safe_mul_func_int8_t_s_s((safe_lshift_func_uint16_t_u_u(((((*g_189) > ((safe_div_func_int16_t_s_s((safe_mod_func_uint8_t_u_u((safe_div_func_int32_t_s_s(((safe_sub_func_int32_t_s_s((g_470 != l_473), (((*l_474) = &l_387[0]) == &g_194))) && 0xBC42BA4956DCCC2DLL), p_43)), p_43)), (-2L))) || p_43)) && p_43) & p_43), l_112[1][1][0])), 1UL)), l_475)) >= g_278[0][0][2].f1))) != l_476))) , p_43))) , l_477) == &g_377) & l_475) , g_478[3][2]) == &l_342) != 255UL);
                ++g_481[0][2];
            }
            (*l_64) = ((safe_sub_func_int32_t_s_s((safe_div_func_uint32_t_u_u((safe_div_func_int64_t_s_s((p_43 <= (safe_sub_func_int16_t_s_s(((l_424 = (safe_mul_func_int16_t_s_s((safe_rshift_func_uint8_t_u_u((safe_mul_func_uint8_t_u_u((safe_sub_func_uint16_t_u_u((safe_rshift_func_uint16_t_u_s((~l_480[3]), 12)), (safe_div_func_int16_t_s_s((((safe_mul_func_uint8_t_u_u((!0x1F788902L), (l_480[5] , (*g_472)))) , (((safe_rshift_func_uint8_t_u_s((0x0D5A33D8L != (g_39 &= g_75[0][3][0].f1)), p_43)) & l_424) || l_113)) >= g_75[0][3][0].f0), 0x3A4AL)))), l_354)), 3)), g_75[0][3][0].f2))) ^ g_24), 1L))), 0x46A5720F30A0C0D3LL)), 4294967295UL)), p_43)) , l_511[0][0][0]);
            l_515[2] = l_512[0];
            if (p_43)
            { 
                struct S0 * const *l_522 = &l_125;
                struct S0 * const **l_523 = &l_522;
                int32_t l_524 = 0L;
                g_75[0][3][0].f2 = (p_43 && (!(((safe_div_func_int8_t_s_s(((p_43 <= (((*l_523) = l_522) == &l_77)) >= 0x0A0897EA1D78881BLL), (g_114 || 65526UL))) == p_43) < l_524)));
                return p_43;
            }
            else
            { 
                (*l_77) = (*l_365);
            }
            for (g_126.f1 = 0; (g_126.f1 < 30); g_126.f1 = safe_add_func_int64_t_s_s(g_126.f1, 9))
            { 
                int64_t l_529 = 0xA1CDF07B0BA164ECLL;
                int32_t l_531 = 0xD4F6ADA8L;
                if ((l_527 | (((**l_439) = 0x2AB59CE29AAE5F7ELL) , l_528[1])))
                { 
                    int8_t l_530 = 0xB9L;
                    ++l_532;
                }
                else
                { 
                    return p_43;
                }
            }
        }
        else
        { 
            struct S0 l_546[2] = {{1L,255UL,-1L,1L},{1L,255UL,-1L,1L}};
            int32_t l_558 = 0xD5BF4866L;
            int32_t l_560 = 0xD0A9B1ACL;
            int32_t l_561 = 0xA169DF43L;
            uint8_t ***l_586 = &l_227[3][0];
            struct S0 **l_594 = &l_77;
            struct S0 l_616 = {0xCFAB244EB6362F67LL,0x07L,0xF55BD0DEL,7L};
            int i;
            for (g_284 = (-17); (g_284 > 3); g_284 = safe_add_func_int32_t_s_s(g_284, 1))
            { 
                uint32_t l_539[6];
                struct S0 ** const *l_552 = &l_516;
                int32_t l_555 = 0x550F8A0FL;
                int32_t l_556[1];
                int8_t **l_565 = &l_288[0];
                int i;
                for (i = 0; i < 6; i++)
                    l_539[i] = 4294967286UL;
                for (i = 0; i < 1; i++)
                    l_556[i] = 1L;
                (*l_365) = (*g_277);
                for (g_362 = 25; (g_362 < 1); g_362 = safe_sub_func_int32_t_s_s(g_362, 3))
                { 
                    const struct S0 ***l_542 = (void*)0;
                    int32_t l_543 = 1L;
                    if (p_43)
                        break;
                    l_539[3]--;
                    g_126.f2 = 0x39DECAFDL;
                    l_543 = ((void*)0 == l_542);
                }
                if ((safe_rshift_func_int16_t_s_s((g_551 = (g_114 ^= (((l_546[1] , (((-6L) <= 248UL) , p_43)) || l_546[1].f3) > (safe_add_func_int8_t_s_s(((safe_mul_func_int8_t_s_s(0L, (0UL > p_43))) == l_546[1].f0), l_546[1].f0))))), 6)))
                { 
                    struct S0 ** const **l_553 = (void*)0;
                    struct S0 ** const **l_554 = &l_552;
                    (*l_554) = l_552;
                    (**l_516) = l_546[0];
                    return p_43;
                }
                else
                { 
                    int32_t l_557 = (-1L);
                    int32_t l_559[2];
                    int i;
                    for (i = 0; i < 2; i++)
                        l_559[i] = 0x235ED36DL;
                    g_562++;
                    (*g_470) = ((*l_444) = l_565);
                    (*l_64) = (void*)0;
                }
                l_546[1].f2 = (safe_add_func_uint8_t_u_u(((safe_unary_minus_func_uint32_t_u(4294967295UL)) == (l_570--)), (*g_472)));
            }
            for (l_569 = (-19); (l_569 == 2); l_569 = safe_add_func_uint32_t_u_u(l_569, 1))
            { 
                const int32_t **l_582 = (void*)0;
                const int32_t *l_584[5] = {&l_558,&l_558,&l_558,&l_558,&l_558};
                const int32_t **l_583[7][1][3] = {{{&l_584[3],&l_584[3],&l_584[0]}},{{&l_584[3],&l_584[3],(void*)0}},{{&l_584[3],&l_584[3],&l_584[0]}},{{&l_584[3],&l_584[3],&l_584[3]}},{{&l_584[3],&l_584[3],&l_584[3]}},{{&l_584[3],&l_584[3],&l_584[3]}},{{&l_584[3],&l_584[3],&l_584[3]}}};
                uint8_t ****l_587 = &l_586;
                uint8_t ***l_589 = &l_227[4][0];
                uint8_t ****l_588 = &l_589;
                struct S0 l_608 = {-4L,0UL,0xEA491DBFL,-1L};
                int32_t l_613[7] = {1L,1L,1L,1L,1L,1L,1L};
                int32_t l_615[4];
                int i, j, k;
                for (i = 0; i < 4; i++)
                    l_615[i] = 1L;
                for (l_76.f3 = (-13); (l_76.f3 > (-25)); l_76.f3 = safe_sub_func_int16_t_s_s(l_76.f3, 1))
                { 
                    g_126.f2 = (((!(~(((p_43 , (255UL && ((0UL && 0xABDD67F4E36299D5LL) == (~(l_113 = (++g_111)))))) == g_126.f1) && 1UL))) || 0x1AF2316BL) || l_546[1].f2);
                }
                l_585[0] = &g_182[4][3][5];
                if (((((*g_277) , ((*l_588) = ((*l_587) = l_586))) != (l_593 = l_590[0])) > ((l_560 &= (&g_277 == l_594)) ^ (safe_mod_func_uint64_t_u_u((safe_add_func_int16_t_s_s(((((((l_546[1].f2 = ((((safe_lshift_func_uint16_t_u_s(((((safe_lshift_func_int16_t_s_s(0x1080L, 10)) ^ 0x15F7L) != (-6L)) >= p_43), g_88[0])) <= p_43) ^ l_561) || p_43)) , 18446744073709551615UL) & g_431) ^ p_43) < p_43) && 0x65305EAEL), 65535UL)), p_43)))))
                { 
                    int64_t ***l_610 = (void*)0;
                    int64_t ***l_611[7][5] = {{&l_609,&l_609,&l_609,&l_609,&l_609},{&l_609,&l_609,(void*)0,&l_609,&l_609},{&l_609,&l_609,&l_609,&l_609,&l_609},{&l_609,&l_609,&l_609,&l_609,&l_609},{&l_609,&l_609,(void*)0,&l_609,&l_609},{&l_609,&l_609,&l_609,&l_609,&l_609},{&l_609,&l_609,&l_609,&l_609,&l_609}};
                    int32_t l_614 = 0x02B9E302L;
                    int i, j;
                    l_615[0] &= ((*g_189) <= ((+(5L == (((((1L & 0x9124L) == (l_613[6] &= ((safe_lshift_func_uint16_t_u_u((safe_div_func_uint16_t_u_u(((l_608 , l_609) != (l_612 = &g_189)), g_362)), 14)) || g_75[0][3][0].f1))) != 0xE7L) <= 1L) >= 0x682F50FBL))) , l_614));
                    return p_43;
                }
                else
                { 
                    uint8_t l_617 = 0xDAL;
                    (*l_125) = l_616;
                    (*l_516) = &g_75[0][3][0];
                    l_617--;
                    if (l_546[1].f2)
                        break;
                }
            }
        }
        l_112[6][1][0] &= (p_43 <= ((((*l_609) = (*l_609)) == (g_36[0] , (l_620 , &g_193))) >= (l_621 = 4294967295UL)));
    }
    else
    { 
        uint32_t l_622 = 0UL;
        uint8_t l_625[1][4][6];
        int i, j, k;
        for (i = 0; i < 1; i++)
        {
            for (j = 0; j < 4; j++)
            {
                for (k = 0; k < 6; k++)
                    l_625[i][j][k] = 1UL;
            }
        }
        --l_622;
        --l_625[0][0][4];
    }
    return p_43;
}



static uint32_t  func_44(int32_t * p_45, const int32_t * const  p_46, int8_t  p_47, uint16_t  p_48)
{ 
    int32_t **l_59[4][6] = {{(void*)0,(void*)0,&g_38,(void*)0,(void*)0,&g_38},{(void*)0,(void*)0,&g_38,(void*)0,(void*)0,&g_38},{(void*)0,(void*)0,&g_38,(void*)0,(void*)0,&g_38},{(void*)0,(void*)0,&g_38,(void*)0,(void*)0,&g_38}};
    int i, j;
    for (p_47 = 3; (p_47 >= 0); p_47 -= 1)
    { 
        for (g_39 = 0; (g_39 <= 3); g_39 += 1)
        { 
            return p_48;
        }
        for (p_48 = 0; (p_48 <= 3); p_48 += 1)
        { 
            if ((*p_45))
                break;
        }
    }
    l_59[0][4] = &g_38;
    return p_48;
}





int test_main(void)
{
    int i, j, k;
    int print_hash_value = 0;

    platform_main_begin();
    crc32_gentab();
    func_1();
    transparent_crc(g_24, "g_24", print_hash_value);
    for (i = 0; i < 4; i++)
    {
        transparent_crc(g_36[i], "g_36[i]", print_hash_value);

    }
    transparent_crc(g_39, "g_39", print_hash_value);
    for (i = 0; i < 1; i++)
    {
        for (j = 0; j < 4; j++)
        {
            for (k = 0; k < 4; k++)
            {
                transparent_crc(g_75[i][j][k].f0, "g_75[i][j][k].f0", print_hash_value);
                transparent_crc(g_75[i][j][k].f1, "g_75[i][j][k].f1", print_hash_value);
                transparent_crc(g_75[i][j][k].f2, "g_75[i][j][k].f2", print_hash_value);
                transparent_crc(g_75[i][j][k].f3, "g_75[i][j][k].f3", print_hash_value);

            }
        }
    }
    for (i = 0; i < 2; i++)
    {
        transparent_crc(g_88[i], "g_88[i]", print_hash_value);

    }
    transparent_crc(g_106, "g_106", print_hash_value);
    transparent_crc(g_111, "g_111", print_hash_value);
    transparent_crc(g_114, "g_114", print_hash_value);
    transparent_crc(g_126.f0, "g_126.f0", print_hash_value);
    transparent_crc(g_126.f1, "g_126.f1", print_hash_value);
    transparent_crc(g_126.f2, "g_126.f2", print_hash_value);
    transparent_crc(g_126.f3, "g_126.f3", print_hash_value);
    transparent_crc(g_163, "g_163", print_hash_value);
    for (i = 0; i < 7; i++)
    {
        for (j = 0; j < 6; j++)
        {
            for (k = 0; k < 6; k++)
            {
                transparent_crc(g_182[i][j][k], "g_182[i][j][k]", print_hash_value);

            }
        }
    }
    transparent_crc(g_192, "g_192", print_hash_value);
    transparent_crc(g_193, "g_193", print_hash_value);
    transparent_crc(g_194, "g_194", print_hash_value);
    transparent_crc(g_233, "g_233", print_hash_value);
    for (i = 0; i < 5; i++)
    {
        for (j = 0; j < 1; j++)
        {
            transparent_crc(g_235[i][j], "g_235[i][j]", print_hash_value);

        }
    }
    for (i = 0; i < 7; i++)
    {
        for (j = 0; j < 2; j++)
        {
            for (k = 0; k < 3; k++)
            {
                transparent_crc(g_278[i][j][k].f0, "g_278[i][j][k].f0", print_hash_value);
                transparent_crc(g_278[i][j][k].f1, "g_278[i][j][k].f1", print_hash_value);
                transparent_crc(g_278[i][j][k].f2, "g_278[i][j][k].f2", print_hash_value);
                transparent_crc(g_278[i][j][k].f3, "g_278[i][j][k].f3", print_hash_value);

            }
        }
    }
    transparent_crc(g_283, "g_283", print_hash_value);
    transparent_crc(g_284, "g_284", print_hash_value);
    for (i = 0; i < 4; i++)
    {
        for (j = 0; j < 4; j++)
        {
            transparent_crc(g_331[i][j], "g_331[i][j]", print_hash_value);

        }
    }
    transparent_crc(g_362, "g_362", print_hash_value);
    transparent_crc(g_431, "g_431", print_hash_value);
    for (i = 0; i < 4; i++)
    {
        for (j = 0; j < 4; j++)
        {
            transparent_crc(g_481[i][j], "g_481[i][j]", print_hash_value);

        }
    }
    transparent_crc(g_551, "g_551", print_hash_value);
    transparent_crc(g_562, "g_562", print_hash_value);
    transparent_crc(g_632, "g_632", print_hash_value);
    transparent_crc(g_643, "g_643", print_hash_value);
    transparent_crc(g_646, "g_646", print_hash_value);
    for (i = 0; i < 3; i++)
    {
        for (j = 0; j < 5; j++)
        {
            for (k = 0; k < 6; k++)
            {
                transparent_crc(g_649[i][j][k], "g_649[i][j][k]", print_hash_value);

            }
        }
    }
    transparent_crc(g_722, "g_722", print_hash_value);
    transparent_crc(g_804, "g_804", print_hash_value);
    transparent_crc(g_971, "g_971", print_hash_value);
    transparent_crc(g_1068, "g_1068", print_hash_value);
    for (i = 0; i < 5; i++)
    {
        transparent_crc(g_1285[i], "g_1285[i]", print_hash_value);

    }
    transparent_crc(g_1557, "g_1557", print_hash_value);
    transparent_crc(g_1639, "g_1639", print_hash_value);
    transparent_crc(g_1766, "g_1766", print_hash_value);
    transparent_crc(g_1770, "g_1770", print_hash_value);
    transparent_crc(g_1862, "g_1862", print_hash_value);
    transparent_crc(g_1953, "g_1953", print_hash_value);
    transparent_crc(g_2087, "g_2087", print_hash_value);
    transparent_crc(g_2095, "g_2095", print_hash_value);
    transparent_crc(g_2299, "g_2299", print_hash_value);
    transparent_crc(g_2416, "g_2416", print_hash_value);
    for (i = 0; i < 5; i++)
    {
        for (j = 0; j < 2; j++)
        {
            transparent_crc(g_2421[i][j], "g_2421[i][j]", print_hash_value);

        }
    }
    for (i = 0; i < 6; i++)
    {
        transparent_crc(g_2541[i], "g_2541[i]", print_hash_value);

    }
    transparent_crc(g_2663, "g_2663", print_hash_value);
    transparent_crc(g_2675, "g_2675", print_hash_value);
    transparent_crc(g_2746, "g_2746", print_hash_value);
    transparent_crc(g_2760, "g_2760", print_hash_value);
    for (i = 0; i < 7; i++)
    {
        transparent_crc(g_2826[i], "g_2826[i]", print_hash_value);

    }
    for (i = 0; i < 2; i++)
    {
        transparent_crc(g_2863[i], "g_2863[i]", print_hash_value);

    }
    transparent_crc(g_3020, "g_3020", print_hash_value);
    return (int)(crc32_context ^ 0xFFFFFFFFUL);
}
