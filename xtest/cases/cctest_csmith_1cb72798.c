// SPDX-License-Identifier: GPL-3.0
// cctest_csmith_1cb72798.c --- cctest case csmith_1cb72798 (csmith seed 481765272)
// Copyright (c) 2026 Jakob Kastelic

/* @expect 0x89d0ee25 */
/* @exp_ticks 0xdd0 */
/* @sim_err 2667 */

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

// Options:   -s 481765272 -o /tmp/csmith_gen_dj3y__eg/csmith.c --concise --no-pointers --no-volatiles --no-volatile-pointers --no-bitfields --max-funcs 4 --max-block-size 3 --max-block-depth 3 --max-expr-complexity 5 --max-array-dim 3 --max-array-len-per-dim 5 --max-struct-fields 6 --max-union-fields 4

static long __undefined;


#pragma pack(push)
#pragma pack(1)
struct S0 {
   const uint16_t  f0;
};
#pragma pack(pop)

#pragma pack(push)
#pragma pack(1)
struct S1 {
   uint64_t  f0;
   uint16_t  f1;
   int16_t  f2;
};
#pragma pack(pop)

#pragma pack(push)
#pragma pack(1)
struct S2 {
   uint32_t  f0;
   uint64_t  f1;
};
#pragma pack(pop)

union U3 {
   int64_t  f0;
   int32_t  f1;
};

union U4 {
   const int8_t  f0;
};


static struct S2 g_15 = {4294967290UL,0x4F823AAF5BFB66FELL};
static int32_t g_35[5] = {0x15BFEB1EL,0x15BFEB1EL,0x15BFEB1EL,0x15BFEB1EL,0x15BFEB1EL};
static union U3 g_45 = {0xED189098934ECA66LL};
static uint32_t g_47 = 4294967287UL;
static int32_t g_48 = 0xC79A83ADL;
static int8_t g_79 = 0L;
static struct S1 g_93 = {18446744073709551611UL,4UL,0L};
static int32_t g_129 = 3L;
static int16_t g_170 = 0xD880L;
static uint32_t g_172 = 0UL;
static uint8_t g_214[2][3][3] = {{{0UL,0UL,0xF8L},{255UL,6UL,255UL},{255UL,0UL,6UL}},{{0UL,255UL,255UL},{6UL,255UL,0xF8L},{0UL,0UL,1UL}}};
static struct S1 g_250[4] = {{0x4A84839B6CC735A5LL,0x3612L,-1L},{0x4A84839B6CC735A5LL,0x3612L,-1L},{0x4A84839B6CC735A5LL,0x3612L,-1L},{0x4A84839B6CC735A5LL,0x3612L,-1L}};
static uint8_t g_263 = 0xAFL;
static int16_t g_265 = 0x34DFL;



static int16_t  func_1(void);
static int64_t  func_12(struct S2  p_13, int8_t  p_14);
static struct S1  func_16(uint64_t  p_17);
static int16_t  func_18(struct S2  p_19, struct S0  p_20, struct S2  p_21, int32_t  p_22);




static int16_t  func_1(void)
{ 
    uint32_t l_9 = 0x20B95AE6L;
    struct S0 l_23 = {0xFBFCL};
    uint32_t l_264 = 0x1EC6C1B3L;
    int32_t l_275 = 0x5F399720L;
    int8_t l_298 = 0x3CL;
    int32_t l_299 = 0L;
    int32_t l_302 = 0x7C03D4C3L;
    int32_t l_303[1][2];
    int16_t l_313 = 0xAD97L;
    struct S2 l_319 = {1UL,1UL};
    uint64_t l_366 = 0UL;
    int i, j;
    for (i = 0; i < 1; i++)
    {
        for (j = 0; j < 2; j++)
            l_303[i][j] = 3L;
    }
    g_265 &= (safe_mul_func_uint8_t_u_u((((g_263 |= (safe_add_func_uint16_t_u_u((safe_add_func_uint64_t_u_u((+l_9), (safe_lshift_func_int8_t_s_u(((func_12(g_15, ((func_16((func_18(g_15, l_23, g_15, g_15.f1) >= l_9)) , g_47) , l_23.f0)) != g_170) || g_250[1].f0), 7)))), 65534UL))) | l_264) || l_23.f0), 0x02L));
    if (l_264)
    { 
        int16_t l_276[4] = {0x88C3L,0x88C3L,0x88C3L,0x88C3L};
        int32_t l_277 = 0x52C77892L;
        int8_t l_278 = 2L;
        int i;
        l_278 |= (safe_rshift_func_uint8_t_u_s((0x98F465C1L <= (+(safe_add_func_int64_t_s_s((l_277 = (l_9 < (g_15.f0 &= (((~(safe_unary_minus_func_uint16_t_u(0UL))) != (((l_275 = 0x8E978FE40136C29ELL) != 0x16EFC717972E57F3LL) != l_276[0])) && 65535UL)))), l_276[2])))), g_250[1].f1));
        g_15 = g_15;
    }
    else
    { 
        int8_t l_280 = 0x01L;
        int32_t l_291[1][4][5] = {{{0xDF28120CL,0xDF28120CL,0xE27A1FF1L,0xDF28120CL,0xDF28120CL},{1L,0x812C0AD6L,1L,1L,0x812C0AD6L},{0xDF28120CL,1L,1L,0xDF28120CL,1L},{1L,1L,0x812C0AD6L,1L,1L}}};
        int32_t l_292 = (-5L);
        int32_t l_300 = (-1L);
        int32_t l_301 = 0x53B7783CL;
        int32_t l_304 = 0xF092F73DL;
        int32_t l_305 = 0x0DC0335DL;
        int32_t l_306 = (-5L);
        int32_t l_307 = (-7L);
        int32_t l_308 = 0x99A6343DL;
        int32_t l_309 = 1L;
        int32_t l_310 = 0L;
        int32_t l_311 = 1L;
        int32_t l_312 = 8L;
        struct S2 l_323[4] = {{0x33572A64L,0xF8E8E59E138D61C2LL},{0x33572A64L,0xF8E8E59E138D61C2LL},{0x33572A64L,0xF8E8E59E138D61C2LL},{0x33572A64L,0xF8E8E59E138D61C2LL}};
        int64_t l_326 = 0L;
        int i, j, k;
        if ((safe_unary_minus_func_int16_t_s((l_280 || (((safe_lshift_func_uint16_t_u_s((--g_250[1].f1), 4)) ^ l_264) != (((safe_lshift_func_uint8_t_u_u(l_280, 1)) == (safe_div_func_uint64_t_u_u(0x5DDF7B942CA0AF4ELL, l_275))) > g_170))))))
        { 
            uint64_t l_293 = 0UL;
            for (g_79 = (-8); (g_79 <= 11); g_79 = safe_add_func_uint64_t_u_u(g_79, 1))
            { 
                return g_214[1][2][0];
            }
            --l_293;
            g_48 &= g_93.f0;
        }
        else
        { 
            int16_t l_296[1][3][1];
            int32_t l_297[3];
            uint32_t l_314 = 0UL;
            int i, j, k;
            for (i = 0; i < 1; i++)
            {
                for (j = 0; j < 3; j++)
                {
                    for (k = 0; k < 1; k++)
                        l_296[i][j][k] = (-3L);
                }
            }
            for (i = 0; i < 3; i++)
                l_297[i] = 0x62C63C90L;
            --l_314;
            for (g_47 = (-11); (g_47 > 20); g_47 = safe_add_func_int32_t_s_s(g_47, 4))
            { 
                g_15 = l_319;
                l_297[2] &= (safe_mod_func_int16_t_s_s(g_263, l_275));
            }
        }
        if (g_250[1].f2)
        { 
            int8_t l_322 = 0xBFL;
            uint8_t l_327 = 0x27L;
            for (l_313 = 3; (l_313 >= 0); l_313 -= 1)
            { 
                int i;
                g_48 = (g_35[(l_313 + 1)] = ((((l_322 || ((l_323[2] , ((((safe_mod_func_int8_t_s_s((((((g_129 || 4294967295UL) || 0xD2A15CC0637CDB33LL) < g_48) != l_322) , 0x3BL), 255UL)) == g_45.f1) && l_326) == l_322)) >= (-10L))) <= l_322) | g_250[1].f1) || l_305));
                ++l_327;
            }
        }
        else
        { 
            const uint8_t l_337[4] = {1UL,1UL,1UL,1UL};
            int32_t l_350 = (-4L);
            int32_t l_361 = 0xAFC0850AL;
            int32_t l_362[3];
            uint32_t l_363[3][1][2] = {{{4294967295UL,4294967295UL}},{{4294967295UL,4294967295UL}},{{4294967295UL,4294967295UL}}};
            int i, j, k;
            for (i = 0; i < 3; i++)
                l_362[i] = 4L;
            if ((safe_add_func_int64_t_s_s(((safe_sub_func_int32_t_s_s((+(l_350 = ((safe_rshift_func_uint16_t_u_s(((((g_170 = (l_337[2] > (l_337[2] | 246UL))) & (((safe_add_func_uint32_t_u_u(((safe_add_func_uint8_t_u_u(((safe_lshift_func_uint16_t_u_u((safe_lshift_func_uint8_t_u_u((g_214[1][2][0] = (safe_rshift_func_uint16_t_u_u((safe_lshift_func_int16_t_s_u(4L, 14)), 5))), 5)), 3)) >= l_309), 248UL)) > g_15.f1), 0x5FD38649L)) >= l_264) || 0x22424442L)) && l_337[2]) & 0UL), g_93.f2)) != l_9))), g_35[2])) , g_93.f2), 1UL)))
            { 
                const int64_t l_351 = 5L;
                int32_t l_356[3];
                int i;
                for (i = 0; i < 3; i++)
                    l_356[i] = 0xABEA1288L;
                l_356[2] = (((l_351 ^ g_263) , (safe_div_func_int64_t_s_s(((g_93.f0 = (l_312 = (((safe_lshift_func_uint8_t_u_u(g_35[2], l_311)) < 0xFE82L) , g_45.f1))) != l_280), l_351))) >= 4UL);
            }
            else
            { 
                int32_t l_357 = 0x909A3CD5L;
                int32_t l_358 = 0L;
                int32_t l_359 = 0x83A134B5L;
                int32_t l_360 = 0L;
                ++l_363[2][0][1];
                ++l_366;
                l_323[0] = (g_15 = l_319);
            }
        }
    }
    return g_93.f0;
}



static int64_t  func_12(struct S2  p_13, int8_t  p_14)
{ 
    uint32_t l_70[5];
    uint64_t l_75 = 0x6A6ECCD2826019FDLL;
    const union U4 l_87 = {0x28L};
    int32_t l_131 = 0L;
    struct S2 l_154 = {0xCBD15FE6L,9UL};
    int64_t l_176 = (-2L);
    int32_t l_177 = 0x76A339ADL;
    int32_t l_190 = 7L;
    int32_t l_229 = 0L;
    int32_t l_230[3][4] = {{0x26B7B25FL,1L,1L,0x26B7B25FL},{1L,0x26B7B25FL,1L,1L},{0x26B7B25FL,0x26B7B25FL,1L,0x26B7B25FL}};
    int i, j;
    for (i = 0; i < 5; i++)
        l_70[i] = 1UL;
    if ((safe_mod_func_int32_t_s_s(((safe_lshift_func_int8_t_s_s(l_70[0], (safe_div_func_int32_t_s_s(9L, (safe_lshift_func_uint8_t_u_u((l_75 = 8UL), 6)))))) && (0xF108L ^ p_13.f1)), p_14)))
    { 
        uint8_t l_78 = 0x81L;
        int32_t l_80 = 0x8A71D4F0L;
        g_48 |= l_70[0];
        if ((g_15.f1 , (l_70[0] && ((((0x8F9F05BB7EAB3286LL <= (g_79 = (l_78 = (p_13.f1 & 0x35E3C92AC9E0432CLL)))) >= l_80) != g_35[0]) > 1L))))
        { 
            union U4 l_83 = {0xE5L};
            int32_t l_86 = (-1L);
            l_86 ^= (safe_rshift_func_int16_t_s_s((-1L), (((l_83 , 0x3647B8CEL) != (safe_mod_func_int64_t_s_s(((p_13.f0 , 18446744073709551610UL) || l_83.f0), p_13.f1))) != p_14)));
            g_35[2] = 7L;
            for (p_13.f1 = 0; (p_13.f1 <= 4); p_13.f1 += 1)
            { 
                uint64_t l_88 = 0UL;
                g_35[2] = ((g_15.f1 |= (l_87 , 0UL)) ^ ((l_88 &= p_14) || (safe_add_func_uint32_t_u_u(g_79, p_13.f1))));
            }
        }
        else
        { 
            return l_78;
        }
    }
    else
    { 
        struct S2 l_94[2][1][4] = {{{{4294967295UL,0xD934358B784503A7LL},{4294967295UL,0xD934358B784503A7LL},{4294967295UL,0xD934358B784503A7LL},{4294967295UL,0xD934358B784503A7LL}}},{{{4294967295UL,0xD934358B784503A7LL},{4294967295UL,0xD934358B784503A7LL},{4294967295UL,0xD934358B784503A7LL},{4294967295UL,0xD934358B784503A7LL}}}};
        union U4 l_126 = {0L};
        int32_t l_132 = 0x999CA7B6L;
        int i, j, k;
        for (p_13.f1 = 0; (p_13.f1 != 36); ++p_13.f1)
        { 
            uint32_t l_106 = 1UL;
            int32_t l_123[4];
            const int8_t l_130[5] = {3L,3L,3L,3L,3L};
            int i;
            for (i = 0; i < 4; i++)
                l_123[i] = 0xCA710607L;
            l_94[0][0][0] = (g_93 , g_15);
            if ((safe_rshift_func_int16_t_s_u((((l_106 = (safe_unary_minus_func_uint8_t_u((l_94[0][0][0].f1 != ((safe_mul_func_uint8_t_u_u((p_13.f0 | l_70[0]), (safe_lshift_func_int8_t_s_u((safe_mul_func_uint16_t_u_u((safe_mod_func_int64_t_s_s((-1L), g_93.f1)), g_47)), 3)))) & p_13.f0))))) & p_14) ^ (-1L)), 8)))
            { 
                g_45.f1 = (safe_unary_minus_func_int64_t_s((((((((safe_rshift_func_int16_t_s_u((((-1L) & (safe_add_func_int16_t_s_s((safe_lshift_func_int8_t_s_s(g_15.f1, (safe_lshift_func_int16_t_s_s(((0x9A964D50L > g_93.f2) >= p_14), 1)))), 0UL))) >= 246UL), l_106)) > g_15.f0) != 0xC77404BFF72C0FF2LL) ^ 1UL) < p_13.f1) > l_106) != p_13.f0)));
                return l_106;
            }
            else
            { 
                int64_t l_122 = 0xD76CE6111D5598A9LL;
                l_131 = (p_13.f1 | ((safe_lshift_func_uint8_t_u_s(((((g_35[0] == (safe_rshift_func_uint8_t_u_s((g_129 &= (safe_sub_func_uint16_t_u_u((++g_93.f1), (l_126 , (safe_mul_func_int16_t_s_s((-8L), p_13.f0)))))), l_70[0]))) && (-8L)) & l_130[0]) <= 0x11C5L), l_130[2])) , l_122));
            }
        }
        if ((l_132 = 0x53DDAA5EL))
        { 
            int8_t l_145[2][1];
            int32_t l_146 = 0x40517B6AL;
            int i, j;
            for (i = 0; i < 2; i++)
            {
                for (j = 0; j < 1; j++)
                    l_145[i][j] = (-1L);
            }
            if ((g_93 , (safe_add_func_uint64_t_u_u(p_13.f0, ((safe_add_func_uint64_t_u_u(((l_131 |= (((safe_mod_func_uint16_t_u_u((((safe_mul_func_uint8_t_u_u(((((((safe_sub_func_uint8_t_u_u(g_93.f1, (safe_mul_func_uint16_t_u_u((p_14 | l_145[1][0]), g_45.f0)))) >= 0x4F880E71L) ^ 4294967295UL) | (-10L)) <= g_93.f2) == p_13.f1), 253UL)) > 248UL) || g_47), 0x1016L)) == p_13.f1) > (-4L))) , 0x48559906447CF268LL), 0xDC658C38B956188CLL)) , l_145[1][0])))))
            { 
                l_94[0][0][0] = p_13;
            }
            else
            { 
                uint8_t l_147 = 1UL;
                ++l_147;
            }
            for (g_93.f2 = 0; (g_93.f2 > (-8)); g_93.f2 = safe_sub_func_uint16_t_u_u(g_93.f2, 7))
            { 
                g_45.f1 = (safe_lshift_func_int8_t_s_u(p_13.f1, (((g_15.f0 , ((((l_154 , 0xE619775EL) ^ 0x1821A72EL) & g_35[2]) | 0x27L)) <= l_146) && 0xA7L)));
            }
            l_131 = ((((safe_rshift_func_uint8_t_u_s((safe_add_func_int8_t_s_s((l_146 |= (g_15.f0 , (((+p_13.f1) , ((safe_rshift_func_int8_t_s_s((-7L), 6)) , g_47)) <= l_94[0][0][0].f0))), (-1L))), g_35[2])) >= l_132) <= 6L) <= g_48);
        }
        else
        { 
            int16_t l_166 = 1L;
            int32_t l_175 = 0xE70D6C77L;
            int32_t l_178 = 0x1399F094L;
            int32_t l_179[1][3];
            int i, j;
            for (i = 0; i < 1; i++)
            {
                for (j = 0; j < 3; j++)
                    l_179[i][j] = (-6L);
            }
lbl_180:
            g_48 = g_48;
            for (l_131 = 0; (l_131 == (-23)); l_131 = safe_sub_func_uint16_t_u_u(l_131, 1))
            { 
                int32_t l_171[5];
                int i;
                for (i = 0; i < 5; i++)
                    l_171[i] = 0xE1AB3331L;
                l_179[0][2] = ((g_93.f1 = (safe_mod_func_int32_t_s_s(l_94[0][0][0].f0, l_166))) != ((l_178 ^= ((safe_mod_func_int8_t_s_s((l_177 |= ((((safe_unary_minus_func_uint64_t_u(((g_172++) < ((p_14 = (l_87 , (l_175 &= ((g_48 && p_13.f1) && g_93.f0)))) <= p_13.f0)))) <= l_176) > 18446744073709551607UL) , l_176)), p_13.f1)) | p_13.f0)) & p_13.f0));
                if (p_14)
                    goto lbl_180;
                if (g_47)
                    break;
            }
        }
        return l_126.f0;
    }
    if (((safe_rshift_func_int16_t_s_s(((l_177 ^ (((l_190 &= (safe_mul_func_int16_t_s_s((((!(l_131 ^= ((safe_sub_func_uint64_t_u_u(18446744073709551614UL, l_70[0])) <= (safe_rshift_func_uint16_t_u_s(p_13.f1, 6))))) == g_129) < 0xD5238762L), l_177))) >= l_176) == g_93.f2)) && 6L), p_13.f1)) == (-10L)))
    { 
        uint32_t l_191 = 0x7B00CA6FL;
        int32_t l_218 = 0x994EBA6CL;
        struct S2 l_224 = {0x181DA692L,0x628DD6C4D081FCDCLL};
        int32_t l_225 = 0xE0805CE0L;
        int32_t l_227[1];
        int i;
        for (i = 0; i < 1; i++)
            l_227[i] = 0x34785C46L;
        g_45.f1 |= (l_131 = l_191);
        if ((safe_unary_minus_func_int16_t_s(((safe_mul_func_uint8_t_u_u(0x95L, (p_14 ^= (safe_lshift_func_uint16_t_u_s((safe_lshift_func_uint8_t_u_s(255UL, 6)), 2))))) == (safe_rshift_func_uint16_t_u_u(0xC248L, 12))))))
        { 
            uint32_t l_213[3];
            int32_t l_215 = 0x1ED2F5AEL;
            int32_t l_219 = 0x57A2E974L;
            int32_t l_220[1];
            int i;
            for (i = 0; i < 3; i++)
                l_213[i] = 4UL;
            for (i = 0; i < 1; i++)
                l_220[i] = 0x52CF7C83L;
            l_215 = (((g_214[1][2][0] &= ((0x2ED70B56L == (g_47 = (p_13.f0 = (safe_lshift_func_int8_t_s_u(((safe_add_func_uint64_t_u_u((g_93.f0 &= g_172), ((safe_mul_func_int8_t_s_s((((safe_lshift_func_int8_t_s_s((safe_sub_func_int16_t_s_s((((p_14 & (safe_div_func_uint16_t_u_u((g_93.f2 != p_13.f1), g_129))) >= 0x9DL) , l_191), l_213[1])), g_48)) >= 0x38L) | l_213[1]), l_213[1])) ^ p_14))) != 1L), p_13.f1))))) | l_191)) , l_190) <= l_131);
            for (g_45.f0 = (-7); (g_45.f0 <= 23); ++g_45.f0)
            { 
                uint32_t l_221 = 0x596C44C6L;
                int32_t l_226 = (-6L);
                int32_t l_228[2];
                uint32_t l_231 = 0UL;
                int i;
                for (i = 0; i < 2; i++)
                    l_228[i] = 9L;
                --l_221;
                l_224 = g_15;
                --l_231;
            }
        }
        else
        { 
            int32_t l_237 = 0L;
            for (l_191 = (-11); (l_191 <= 4); l_191 = safe_add_func_uint32_t_u_u(l_191, 6))
            { 
                struct S0 l_236[4][3] = {{{0x5F35L},{0x5F35L},{0x5F35L}},{{0x5F35L},{0x5F35L},{0x5F35L}},{{0x5F35L},{0x5F35L},{0x5F35L}},{{0x5F35L},{0x5F35L},{0x5F35L}}};
                int i, j;
                l_227[0] = (l_236[2][0] , g_47);
                if (l_237)
                    break;
            }
            for (p_13.f0 = 0; (p_13.f0 <= 1); p_13.f0 += 1)
            { 
                int i;
                return l_70[(p_13.f0 + 1)];
            }
        }
        l_224 = l_224;
    }
    else
    { 
        int32_t l_242 = 3L;
        int32_t l_243 = 7L;
        int16_t l_244 = 4L;
        if (((safe_rshift_func_uint16_t_u_u(((l_242 <= (l_243 &= 0x0DA4L)) != ((l_230[1][1] = l_244) <= (safe_mul_func_int16_t_s_s(0xD5F5L, 0xDBBEL)))), 3)) > 0xB06DL))
        { 
            p_13 = (g_15 = g_15);
        }
        else
        { 
            uint64_t l_247[1][2];
            int i, j;
            for (i = 0; i < 1; i++)
            {
                for (j = 0; j < 2; j++)
                    l_247[i][j] = 18446744073709551607UL;
            }
lbl_251:
            --l_247[0][1];
            g_250[1] = (g_93 = func_16((g_45.f1 >= 65535UL)));
            if (g_45.f1)
                goto lbl_251;
        }
        for (l_131 = 0; (l_131 == (-16)); l_131 = safe_sub_func_uint64_t_u_u(l_131, 1))
        { 
            g_129 &= 0x5C18B874L;
            p_13 = p_13;
        }
    }
    if ((g_129 = g_35[3]))
    { 
        uint64_t l_254 = 0xFE965C811C0DFE4CLL;
        ++l_254;
        g_35[3] ^= (l_254 & p_13.f1);
        p_13 = l_154;
    }
    else
    { 
        int32_t l_262 = 0L;
        for (l_229 = 0; (l_229 != 10); l_229 = safe_add_func_int8_t_s_s(l_229, 2))
        { 
            uint32_t l_261 = 1UL;
            if ((safe_div_func_uint32_t_u_u((g_47 = l_70[2]), 0x00EF3084L)))
            { 
                if (g_129)
                    break;
            }
            else
            { 
                l_262 &= (g_129 = l_261);
            }
        }
    }
    return g_93.f1;
}



static struct S1  func_16(uint64_t  p_17)
{ 
    int16_t l_56 = 0L;
    int32_t l_57[2][5][1];
    int32_t l_62 = 0L;
    uint8_t l_63 = 1UL;
    int32_t l_64 = (-1L);
    struct S1 l_65 = {0x186F270ADFF402E8LL,65534UL,0xEDF5L};
    int i, j, k;
    for (i = 0; i < 2; i++)
    {
        for (j = 0; j < 5; j++)
        {
            for (k = 0; k < 1; k++)
                l_57[i][j][k] = 0x9FB14BE5L;
        }
    }
    l_64 = (((safe_lshift_func_int16_t_s_u((((safe_lshift_func_int16_t_s_u((l_57[0][4][0] = (safe_div_func_uint16_t_u_u(l_56, l_56))), (((l_62 &= (safe_mod_func_uint16_t_u_u((safe_add_func_uint16_t_u_u((g_45.f1 >= p_17), 4L)), 0x1888L))) > p_17) >= g_45.f1))) < l_63) && 0x11L), l_63)) , 249UL) < 252UL);
    return l_65;
}



static int16_t  func_18(struct S2  p_19, struct S0  p_20, struct S2  p_21, int32_t  p_22)
{ 
    struct S0 l_28 = {0x2E3AL};
    int32_t l_29 = 0xF093D7F2L;
    int32_t l_40 = 0x60DEEA39L;
    l_29 &= (((safe_mod_func_int16_t_s_s(((safe_mod_func_int64_t_s_s(((l_28 , g_15.f0) , ((l_28.f0 | l_28.f0) <= g_15.f1)), g_15.f1)) & p_22), p_21.f1)) , p_20.f0) >= 0UL);
lbl_49:
    if ((l_29 = l_29))
    { 
        const int8_t l_32[1][4][3] = {{{0x82L,0x82L,0x82L},{3L,3L,3L},{0x82L,0x82L,0x82L},{3L,3L,3L}}};
        int32_t l_33 = 0L;
        int32_t l_34[5] = {0xD4416DA8L,0xD4416DA8L,0xD4416DA8L,0xD4416DA8L,0xD4416DA8L};
        int i, j, k;
        l_34[0] ^= ((0x2C298C245E320525LL | (((safe_lshift_func_int8_t_s_u(l_32[0][2][1], l_29)) <= (l_33 = (-1L))) < g_15.f0)) , l_28.f0);
        g_35[2] = g_15.f1;
        for (l_29 = 26; (l_29 > 6); l_29 = safe_sub_func_uint64_t_u_u(l_29, 2))
        { 
            uint64_t l_41 = 0x7DD1456014EFC710LL;
            if ((safe_mod_func_uint32_t_u_u(0x5B4499C7L, g_15.f0)))
            { 
                return l_28.f0;
            }
            else
            { 
                l_41--;
                if (l_29)
                    goto lbl_49;
            }
        }
    }
    else
    { 
        uint8_t l_46[5] = {0x88L,0x88L,0x88L,0x88L,0x88L};
        int i;
        g_48 |= ((!g_35[3]) && ((g_45 , (0x4FL & ((((g_47 |= (l_46[0] = 0xCBC8L)) && g_15.f0) != p_21.f0) , p_21.f1))) ^ p_20.f0));
    }
    p_19 = g_15;
    return l_28.f0;
}





int test_main(void)
{
    int i, j, k;
    int print_hash_value = 0;

    platform_main_begin();
    crc32_gentab();
    func_1();
    transparent_crc(g_15.f0, "g_15.f0", print_hash_value);
    transparent_crc(g_15.f1, "g_15.f1", print_hash_value);
    for (i = 0; i < 5; i++)
    {
        transparent_crc(g_35[i], "g_35[i]", print_hash_value);

    }
    transparent_crc(g_45.f1, "g_45.f1", print_hash_value);
    transparent_crc(g_47, "g_47", print_hash_value);
    transparent_crc(g_48, "g_48", print_hash_value);
    transparent_crc(g_79, "g_79", print_hash_value);
    transparent_crc(g_93.f0, "g_93.f0", print_hash_value);
    transparent_crc(g_93.f1, "g_93.f1", print_hash_value);
    transparent_crc(g_93.f2, "g_93.f2", print_hash_value);
    transparent_crc(g_129, "g_129", print_hash_value);
    transparent_crc(g_170, "g_170", print_hash_value);
    transparent_crc(g_172, "g_172", print_hash_value);
    for (i = 0; i < 2; i++)
    {
        for (j = 0; j < 3; j++)
        {
            for (k = 0; k < 3; k++)
            {
                transparent_crc(g_214[i][j][k], "g_214[i][j][k]", print_hash_value);

            }
        }
    }
    for (i = 0; i < 4; i++)
    {
        transparent_crc(g_250[i].f0, "g_250[i].f0", print_hash_value);
        transparent_crc(g_250[i].f1, "g_250[i].f1", print_hash_value);
        transparent_crc(g_250[i].f2, "g_250[i].f2", print_hash_value);

    }
    transparent_crc(g_263, "g_263", print_hash_value);
    transparent_crc(g_265, "g_265", print_hash_value);
    return (int)(crc32_context ^ 0xFFFFFFFFUL);
}
