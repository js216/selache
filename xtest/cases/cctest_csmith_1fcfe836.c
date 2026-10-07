// SPDX-License-Identifier: GPL-3.0
// cctest_csmith_1fcfe836.c --- cctest case csmith_1fcfe836 (csmith seed 533719094)
// Copyright (c) 2026 Jakob Kastelic

/* @expect 0xe5f5e3d2 */
/* @exp_ticks 0x2452 */
/* @sim_err 4351 */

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

// Options:   -s 533719094 -o /tmp/csmith_gen_62v0a6eu/csmith.c --concise --no-volatiles --no-volatile-pointers --no-bitfields --max-funcs 8 --max-block-size 5 --max-block-depth 4 --max-expr-complexity 8 --max-array-dim 3 --max-array-len-per-dim 7 --max-struct-fields 8 --max-union-fields 5

static long __undefined;


#pragma pack(push)
#pragma pack(1)
struct S0 {
   uint32_t  f0;
   const uint32_t  f1;
   int16_t  f2;
   uint32_t  f3;
};
#pragma pack(pop)

struct S1 {
   const int64_t  f0;
   int32_t  f1;
   const int64_t  f2;
};

union U2 {
   uint64_t  f0;
   int32_t  f1;
   int32_t  f2;
   uint16_t  f3;
};

union U3 {
   struct S1  f0;
};

union U4 {
   int8_t  f0;
   uint64_t  f1;
   const uint64_t  f2;
   uint32_t  f3;
};

union U5 {
   const uint32_t  f0;
   int32_t  f1;
   struct S0  f2;
   struct S0  f3;
};

union U6 {
   uint32_t  f0;
   int8_t * const  f1;
};

union U7 {
   const struct S0  f0;
   const int32_t  f1;
   const int8_t  f2;
   uint32_t  f3;
   struct S0  f4;
};

union U8 {
   uint32_t  f0;
   struct S1  f1;
   int8_t * f2;
   int8_t * f3;
};

union U9 {
   uint16_t  f0;
   const int16_t  f1;
   uint64_t  f2;
};

union U10 {
   uint16_t  f0;
   uint8_t  f1;
   const int64_t  f2;
   uint16_t  f3;
   const uint32_t  f4;
};

union U11 {
   int8_t * f0;
};


static int32_t g_4 = 4L;
static struct S1 g_5 = {8L,0xFC2E607DL,0x9FA553FC2F92E6C0LL};
static union U10 g_10 = {0x0A9CL};
static int8_t g_34[5] = {(-1L),(-1L),(-1L),(-1L),(-1L)};
static int64_t g_44 = 0xC0D357E8F5349DDALL;
static int16_t g_64 = 0xF84BL;
static uint64_t g_97 = 7UL;
static union U5 g_101[1] = {{0x125BDF0DL}};
static uint8_t g_128 = 0x1AL;
static union U3 g_136 = {{-1L,1L,-6L}};
static int64_t g_182 = 0x83F6D29B2AF55E83LL;
static int64_t *g_181 = &g_182;
static union U6 *g_190 = (void*)0;
static int8_t g_193 = 0xD4L;
static uint32_t g_194 = 0x5B990560L;
static int8_t g_209 = 0x85L;
static int64_t g_211 = 0x73D22E32B8073F35LL;
static int32_t g_212 = (-4L);
static uint32_t g_213 = 0x774089B9L;
static union U6 * const * const g_246 = &g_190;
static union U6 * const * const *g_245[4][1] = {{&g_246},{&g_246},{&g_246},{&g_246}};
static const union U8 g_252 = {0x956A4831L};
static const union U8 * const g_251 = &g_252;
static union U6 *g_323 = (void*)0;
static union U3 g_345 = {{0x82E7542EE2D881AELL,8L,0xC8039104023CA12ELL}};
static int32_t *g_370 = &g_4;
static union U11 g_381 = {0};
static uint64_t **g_387 = (void*)0;
static uint64_t ***g_386 = &g_387;
static struct S0 g_416 = {0x8CFD0680L,8UL,0x569DL,18446744073709551610UL};
static union U2 g_465 = {6UL};
static int32_t **g_473 = &g_370;
static int32_t ** const * const g_472 = &g_473;
static union U6 **g_489 = &g_190;
static union U6 ***g_488[1][4] = {{&g_489,&g_489,&g_489,&g_489}};
static union U6 ****g_487 = &g_488[0][3];
static union U4 g_493 = {0x31L};
static int16_t g_511[6][6] = {{8L,0x196CL,0x5611L,0x2ED1L,0x5611L,0x196CL},{(-1L),0x38FFL,1L,0x2ED1L,0x38FFL,0x5611L},{8L,0x5611L,1L,(-1L),0x196CL,0x196CL},{9L,0x5611L,0x5611L,9L,0x38FFL,5L},{9L,0x38FFL,5L,(-1L),0x5611L,5L},{8L,0x196CL,2L,0x38FFL,2L,(-1L)}};
static uint32_t g_514 = 4294967295UL;
static int16_t g_548[6][1] = {{0x6BF9L},{0x109CL},{0x6BF9L},{0x6BF9L},{0x109CL},{0x6BF9L}};
static uint32_t g_559[3] = {0x764832B7L,0x764832B7L,0x764832B7L};
static uint16_t g_574 = 0xF43DL;
static uint8_t g_614 = 0x00L;
static struct S0 *g_619 = &g_416;
static struct S0 **g_618[4] = {&g_619,&g_619,&g_619,&g_619};
static uint8_t *g_626 = (void*)0;
static uint8_t **g_625 = &g_626;
static union U9 g_629 = {0x9EE2L};
static union U9 *g_628 = &g_629;
static union U9 g_631 = {0x78A3L};
static union U2 g_651 = {1UL};
static union U2 *g_650 = &g_651;
static struct S0 *g_686 = (void*)0;
static union U3 g_689 = {{0x78476BAD92136907LL,6L,0x3934F7DC15F3B726LL}};
static union U3 *g_688[1][7][6] = {{{&g_689,&g_689,&g_689,&g_689,&g_689,&g_689},{&g_689,&g_689,&g_689,&g_689,&g_689,&g_689},{&g_689,&g_689,&g_689,&g_689,&g_689,&g_689},{&g_689,&g_689,&g_689,&g_689,&g_689,&g_689},{&g_689,&g_689,&g_689,&g_689,&g_689,&g_689},{&g_689,&g_689,&g_689,&g_689,&g_689,&g_689},{&g_689,&g_689,&g_689,&g_689,&g_689,&g_689}}};
static struct S0 g_729 = {0xE30D6455L,0xC5E00063L,0x5CB0L,0x05066E68L};
static struct S0 g_731 = {0xEC3DEA7FL,4294967294UL,0x87C0L,5UL};
static int64_t g_733 = 0x2C2635781C230ABBLL;
static uint32_t g_759 = 0x0283973CL;
static uint8_t ***g_805 = &g_625;
static uint8_t ****g_804 = &g_805;
static union U8 g_830 = {1UL};
static union U6 g_844 = {0UL};
static int64_t g_876 = 1L;
static uint16_t g_877 = 0x720BL;
static union U6 * const g_893 = (void*)0;
static union U6 * const *g_892 = &g_893;
static union U6 * const **g_891[2] = {&g_892,&g_892};
static const union U9 g_905 = {0UL};
static const union U9 *g_904 = &g_905;
static int64_t g_917 = 0x0F32E80DA4FB0F5DLL;
static union U7 g_919[4] = {{{0UL,0UL,0xE174L,0xE6793DCAL}},{{0UL,0UL,0xE174L,0xE6793DCAL}},{{0UL,0UL,0xE174L,0xE6793DCAL}},{{0UL,0UL,0xE174L,0xE6793DCAL}}};
static union U7 *g_918[6][6] = {{&g_919[1],(void*)0,&g_919[0],(void*)0,&g_919[1],&g_919[1]},{(void*)0,&g_919[1],&g_919[1],&g_919[1],&g_919[1],(void*)0},{(void*)0,(void*)0,(void*)0,&g_919[1],(void*)0,(void*)0},{(void*)0,(void*)0,&g_919[1],&g_919[0],&g_919[0],&g_919[1]},{(void*)0,(void*)0,&g_919[0],&g_919[1],(void*)0,&g_919[1]},{(void*)0,(void*)0,(void*)0,&g_919[1],&g_919[0],&g_919[0]}};
static uint32_t g_935 = 0x29CA7623L;
static int32_t *g_966 = &g_212;
static uint32_t g_1035[6] = {0x0A13C063L,0xD365C0F8L,0x0A13C063L,0x0A13C063L,0xD365C0F8L,0x0A13C063L};
static union U4 g_1070 = {1L};
static union U4 *g_1069 = &g_1070;
static int64_t g_1087 = 0x0C1D6C2448A1A800LL;
static int16_t g_1090[6][5] = {{(-1L),0x832EL,0x7590L,0x832EL,(-1L)},{1L,0L,0L,0x1BD4L,0L},{0xD342L,0xD342L,0x7590L,(-1L),0x09CDL},{0L,1L,1L,0L,0L},{0x832EL,(-1L),0xF329L,0xF329L,(-1L)},{0L,1L,0xDAEBL,(-4L),(-4L)}};
static int32_t g_1091[3][2][6] = {{{0xD5BD34BCL,0xD5BD34BCL,0xD5BD34BCL,0xD5BD34BCL,0xD5BD34BCL,0xD5BD34BCL},{0xD5BD34BCL,0xD5BD34BCL,0xD5BD34BCL,0xD5BD34BCL,0xD5BD34BCL,0xD5BD34BCL}},{{0xD5BD34BCL,0xD5BD34BCL,0xD5BD34BCL,0xD5BD34BCL,0xD5BD34BCL,0xD5BD34BCL},{0xD5BD34BCL,0xD5BD34BCL,0xD5BD34BCL,0xD5BD34BCL,0xD5BD34BCL,0xD5BD34BCL}},{{0xD5BD34BCL,0xD5BD34BCL,0xD5BD34BCL,0xD5BD34BCL,0xD5BD34BCL,0xD5BD34BCL},{0xD5BD34BCL,0xD5BD34BCL,0xD5BD34BCL,0xD5BD34BCL,0xD5BD34BCL,0xD5BD34BCL}}};
static struct S0 g_1231 = {0x653727E7L,0xA3CB027AL,0x8523L,1UL};
static union U9 **g_1293 = &g_628;
static struct S0 g_1314 = {0xB031BA49L,0xCFF4F80EL,-9L,0xB7D0BD3EL};
static union U4 **g_1316 = &g_1069;
static union U4 ***g_1315 = &g_1316;
static const uint32_t *g_1342 = &g_731.f1;
static const uint32_t **g_1341 = &g_1342;
static const uint32_t ***g_1340 = &g_1341;
static const uint32_t ****g_1339[6][1] = {{(void*)0},{&g_1340},{(void*)0},{&g_1340},{(void*)0},{&g_1340}};
static union U6 * const ***g_1375 = &g_891[0];
static int16_t g_1448 = 0L;
static int8_t *g_1456 = &g_1070.f0;
static uint32_t ***g_1472 = (void*)0;
static union U11 *g_1520[3] = {(void*)0,(void*)0,(void*)0};
static uint16_t g_1531 = 0x2B28L;
static int16_t g_1556 = 0xFD47L;
static union U3 g_1614 = {{1L,0x42AA9C72L,-1L}};
static uint64_t *g_1640 = &g_97;
static uint64_t **g_1639 = &g_1640;
static uint8_t g_1642 = 253UL;
static const uint8_t ***g_1679 = (void*)0;
static int64_t g_1694 = 0x06B354BB80E97E84LL;
static int16_t **g_1723 = (void*)0;
static int8_t g_1793[6] = {4L,4L,4L,4L,4L,4L};
static uint32_t *g_2005 = (void*)0;
static uint32_t **g_2004[3][1] = {{&g_2005},{&g_2005},{&g_2005}};
static union U5 *g_2115 = &g_101[0];
static union U5 **g_2114 = &g_2115;
static int8_t **g_2157 = &g_1456;
static union U3 **g_2178 = &g_688[0][4][1];
static uint8_t *g_2234 = (void*)0;
static int16_t ***g_2260 = &g_1723;
static int16_t ****g_2298 = &g_2260;
static const uint32_t *****g_2452 = &g_1339[1][0];
static uint32_t ****g_2473 = (void*)0;
static uint32_t *****g_2472 = &g_2473;



static struct S1  func_1(void);
static int32_t  func_7(int32_t * p_8, union U10  p_9);
static int8_t ** func_13(uint64_t  p_14);
static int8_t * func_18(int8_t * p_19, int8_t  p_20, union U9  p_21, const union U6  p_22, const int8_t ** p_23);
static int8_t * func_24(int8_t * p_25, struct S0  p_26);
static int8_t * func_27(union U7  p_28, int8_t * p_29, uint64_t  p_30, int32_t * p_31);
static union U11  func_35(const int64_t  p_36, uint16_t  p_37, struct S1  p_38, union U3  p_39, int8_t ** p_40);
static union U11  func_51(union U11  p_52);




static struct S1  func_1(void)
{ 
    int32_t l_2 = 0x467356A0L;
    int32_t *l_3 = &g_4;
    int32_t l_2205 = 4L;
    int8_t l_2230 = 0xA8L;
    int32_t l_2232 = 0xD7C64BECL;
    union U11 l_2274 = {0};
    struct S0 l_2279 = {0xC0850227L,0xDBA00669L,0x73C8L,1UL};
    int16_t ****l_2297 = &g_2260;
    union U7 l_2444 = {{4294967293UL,4294967289UL,0xFD88L,0x6D12CF00L}};
    union U10 l_2460 = {0x754DL};
    const int32_t *l_2497 = (void*)0;
    int32_t *l_2503 = &l_2;
    int32_t *l_2504[3][3][1] = {{{&g_689.f0.f1},{&g_465.f1},{&g_465.f1}},{{&g_689.f0.f1},{&g_465.f1},{&g_465.f1}},{{&g_689.f0.f1},{&g_465.f1},{&g_465.f1}}};
    uint8_t l_2505 = 0xE8L;
    int i, j, k;
    (*l_3) |= ((-1L) || l_2);
    if ((g_4 , g_4))
    { 
        return g_5;
    }
    else
    { 
        int16_t l_6 = 0L;
        int32_t l_2203 = 0xE0F5CF76L;
        int32_t l_2206 = 0x46CC9AF6L;
        uint32_t l_2235 = 0xC4A89A9CL;
        union U6 *l_2252 = &g_844;
        int16_t ***l_2261 = &g_1723;
        int8_t l_2273 = 0xFDL;
        union U8 *l_2370 = &g_830;
        union U8 **l_2369 = &l_2370;
        int32_t l_2371[6][2] = {{0xD5DA70D9L,0L},{0L,0xD5DA70D9L},{0L,0L},{0xD5DA70D9L,0L},{0L,0xD5DA70D9L},{0L,0L}};
        int8_t l_2397 = 0x0FL;
        int64_t l_2408[4] = {4L,4L,4L,4L};
        union U6 ****l_2433 = &g_488[0][3];
        int64_t l_2454 = 0xF12024AF7A4CD5AELL;
        uint32_t l_2466[7][5][1] = {{{1UL},{0x7982C7BAL},{1UL},{18446744073709551615UL},{0x7A10B03DL}},{{0x940BA52DL},{5UL},{0x6F4CCFCBL},{0x6F4CCFCBL},{5UL}},{{0x940BA52DL},{0x7A10B03DL},{18446744073709551615UL},{1UL},{0x7982C7BAL}},{{1UL},{18446744073709551615UL},{0x7A10B03DL},{0x940BA52DL},{5UL}},{{0x6F4CCFCBL},{0x6F4CCFCBL},{5UL},{0x940BA52DL},{0x7A10B03DL}},{{18446744073709551615UL},{1UL},{0x7982C7BAL},{1UL},{18446744073709551615UL}},{{0x7A10B03DL},{0x940BA52DL},{5UL},{0x6F4CCFCBL},{0x6F4CCFCBL}}};
        union U10 *l_2475 = (void*)0;
        int32_t l_2477 = 2L;
        union U11 **l_2501 = &g_1520[1];
        union U11 ***l_2500 = &l_2501;
        int i, j, k;
        if (l_6)
        { 
            int32_t *l_2187 = (void*)0;
            int32_t *l_2188 = &g_1091[1][1][0];
            int32_t *l_2189[6][1][7] = {{{&g_4,&g_136.f0.f1,&g_136.f0.f1,&g_4,(void*)0,&g_4,&g_136.f0.f1}},{{&g_1614.f0.f1,&g_1614.f0.f1,&g_4,&g_4,&g_4,&g_1614.f0.f1,&g_1614.f0.f1}},{{(void*)0,&g_136.f0.f1,&g_651.f1,&g_136.f0.f1,(void*)0,(void*)0,&g_136.f0.f1}},{{&g_345.f0.f1,&l_2,&g_345.f0.f1,&g_4,&g_4,&g_345.f0.f1,&l_2}},{{&g_136.f0.f1,(void*)0,&g_651.f1,&g_651.f1,(void*)0,&g_136.f0.f1,(void*)0}},{{&g_345.f0.f1,&g_4,&g_4,&g_345.f0.f1,&l_2,&g_345.f0.f1,&g_4}}};
            int32_t l_2204 = 0xAA25A0D5L;
            uint8_t l_2207 = 1UL;
            union U4 l_2240 = {-1L};
            uint32_t l_2241 = 0x52BF3388L;
            union U11 l_2265 = {0};
            union U6 *l_2280 = &g_844;
            int8_t l_2289 = 0x77L;
            int32_t * const *l_2290 = (void*)0;
            int32_t * const *l_2293[5] = {&l_2187,&l_2187,&l_2187,&l_2187,&l_2187};
            uint16_t *l_2299 = &g_10.f3;
            union U5 ***l_2301 = &g_2114;
            int16_t l_2347 = 4L;
            uint64_t ***l_2360 = &g_1639;
            union U8 **l_2411 = (void*)0;
            union U6 ****l_2436 = &g_488[0][3];
            union U6 ****l_2437 = &g_488[0][3];
            uint64_t l_2456 = 3UL;
            int32_t l_2485 = (-1L);
            int i, j, k;
            (**g_473) = ((*l_2188) |= func_7(&l_2, g_10));
            g_1614.f0.f1 |= ((*l_2188) &= (*l_3));
            (*g_370) |= 1L;
            for (g_917 = 0; (g_917 <= 0); g_917 += 1)
            { 
                int32_t l_2201 = 0L;
                uint32_t ****l_2218 = (void*)0;
                uint32_t *****l_2217 = &l_2218;
                int8_t *l_2225 = &g_34[2];
                uint32_t *l_2233 = &g_1231.f0;
                union U2 *l_2236 = &g_651;
                union U2 **l_2237 = &l_2236;
                union U9 l_2238[6][1][7] = {{{{9UL},{0x18D4L},{0x37D8L},{0x000DL},{0x803BL},{0xCA4CL},{0UL}}},{{{9UL},{65535UL},{0x81C2L},{0x37D8L},{0x81C2L},{65535UL},{9UL}}},{{{0UL},{0xCA4CL},{0x803BL},{0x000DL},{0x37D8L},{0x18D4L},{9UL}}},{{{0x37D8L},{9UL},{0x2831L},{0x2831L},{9UL},{0x37D8L},{0UL}}},{{{65535UL},{0x2831L},{0x803BL},{0UL},{1UL},{0x37D8L},{0x37D8L}}},{{{0x000DL},{1UL},{0x81C2L},{1UL},{0x000DL},{0x18D4L},{65535UL}}}};
                struct S1 l_2239 = {0xE7E55059B8BC588ELL,-1L,8L};
                int i, j, k;
                if ((safe_add_func_int16_t_s_s((safe_mul_func_uint16_t_u_u((((!(safe_mul_func_int8_t_s_s((safe_rshift_func_uint16_t_u_u(0UL, 3)), (0x41L | ((*l_3) < ((*g_181) < (**g_1639))))))) | ((1L <= (safe_lshift_func_int8_t_s_s(((0xBFL | 0x0CL) == l_2201), 0))) , (-8L))) | l_6), g_731.f1)), 0xCA68L)))
                { 
                    int8_t l_2202[1][1];
                    uint8_t l_2210 = 0UL;
                    int i, j;
                    for (i = 0; i < 1; i++)
                    {
                        for (j = 0; j < 1; j++)
                            l_2202[i][j] = 0x90L;
                    }
                    if ((*l_3))
                        break;
                    l_2207++;
                    --l_2210;
                }
                else
                { 
                    int32_t **l_2213 = (void*)0;
                    int32_t **l_2214 = &l_2188;
                    if (l_6)
                        break;
                    (*l_2214) = ((*g_473) = l_2188);
                    (*g_473) = (*g_473);
                }
                (*l_2237) = ((safe_sub_func_int8_t_s_s((((*l_2217) = &g_1472) != &g_1472), (safe_lshift_func_uint8_t_u_u((((((((*l_2233) = (safe_rshift_func_int16_t_s_u(((l_2225 != ((*g_2157) = (void*)0)) , (safe_mod_func_uint8_t_u_u((safe_rshift_func_uint8_t_u_s(1UL, ((l_2230 >= (~((((**g_1639) = (*l_3)) == l_6) > 0x973F14E7D84BF142LL))) > 1UL))), l_2232))), g_1091[1][1][0]))) >= 0L) , (void*)0) != g_2234) >= 1L) > (*g_181)), l_2235)))) , l_2236);
                for (g_731.f0 = 0; (g_731.f0 <= 0); g_731.f0 += 1)
                { 
                    (*g_473) = (l_2238[2][0][3] , (**g_472));
                    return l_2239;
                }
            }
            if ((l_2240 , (l_2241 != (safe_sub_func_int32_t_s_s(((0xCDE6BC04L == (safe_lshift_func_uint8_t_u_s((*l_3), (0UL <= (safe_lshift_func_int16_t_s_u((*l_3), 6)))))) >= (safe_rshift_func_int16_t_s_s(l_2235, 5))), 0x504DBF0CL)))))
            { 
                uint16_t l_2257 = 0x3532L;
                uint32_t *l_2262[1];
                uint64_t l_2263 = 18446744073709551608UL;
                int16_t *l_2264 = &g_548[4][0];
                union U11 *l_2266 = &g_381;
                union U3 l_2271 = {{-5L,0x38E70E9EL,0x1947684A5798870BLL}};
                int64_t *l_2272 = &g_733;
                const union U6 *l_2278 = (void*)0;
                union U7 l_2300 = {{0x1A39BFC1L,4294967291UL,0x06A2L,4UL}};
                union U6 * const **l_2358 = (void*)0;
                int16_t l_2389 = 0x32E8L;
                int8_t *l_2390 = &g_193;
                uint8_t l_2391[4][5][4] = {{{1UL,6UL,0x6FL,252UL},{249UL,0x01L,0x07L,0x6FL},{0UL,0x01L,0UL,252UL},{0x01L,6UL,0x7AL,0xD3L},{0xD3L,0x6FL,249UL,6UL}},{{0x22L,249UL,249UL,0x22L},{0xD3L,252UL,0x7AL,0UL},{0x01L,0xF0L,0UL,0UL},{0UL,0UL,0x07L,0UL},{249UL,0xF0L,0x6FL,0UL}},{{1UL,0xF0L,0x01L,0x6FL},{0UL,0x22L,249UL,249UL},{0UL,0UL,0x01L,252UL},{0UL,249UL,0UL,0xF0L},{0x22L,0xD3L,1UL,0UL}},{{6UL,0xD3L,6UL,0xF0L},{0xD3L,249UL,0x07L,252UL},{252UL,0UL,0x22L,249UL},{0x6FL,0x22L,0x22L,0x6FL},{252UL,0xF0L,0x07L,6UL}}};
                uint16_t *l_2392 = &g_629.f0;
                int i, j, k;
                for (i = 0; i < 1; i++)
                    l_2262[i] = &g_1070.f3;
                g_345.f0.f1 ^= ((**g_473) = ((safe_mod_func_int64_t_s_s((((***g_487) = l_2252) != (*g_892)), 0xC22C920859495E0ELL)) , (((*l_2264) &= (((safe_mod_func_int16_t_s_s((safe_sub_func_int8_t_s_s(l_2257, 0x63L)), g_416.f0)) ^ ((safe_mod_func_uint32_t_u_u((l_2263 ^= ((g_2260 = &g_1723) == l_2261)), l_2257)) < (*g_370))) , (*l_3))) ^ g_574)));
                if (((((((*l_2266) = l_2265) , (*g_181)) >= (((((safe_div_func_uint16_t_u_u(0UL, g_917)) != (safe_add_func_int8_t_s_s((((*g_370) , (((l_2271 , ((*l_2272) = (*g_181))) || 2L) & l_2203)) != l_2203), (*l_3)))) , l_2263) ^ (*g_181)) | l_2273)) , 18446744073709551610UL) , 0x552E2968L))
                { 
                    uint16_t *l_2288 = &g_10.f0;
                    int32_t * const *l_2292 = &l_3;
                    int32_t * const **l_2291[3];
                    int16_t ****l_2296 = &l_2261;
                    union U5 ***l_2302[2][3] = {{&g_2114,&g_2114,&g_2114},{&g_2114,&g_2114,&g_2114}};
                    int8_t *l_2325 = &g_34[1];
                    int i, j;
                    for (i = 0; i < 3; i++)
                        l_2291[i] = &l_2292;
                    g_1614.f0.f1 &= (((((l_2289 = (func_51(l_2274) , (safe_add_func_uint16_t_u_u(((*l_2288) = ((+((((l_2278 == (l_2279 , l_2280)) != (safe_add_func_uint64_t_u_u((safe_unary_minus_func_int8_t_s((safe_div_func_uint16_t_u_u(65535UL, (safe_sub_func_uint8_t_u_u(((0xA115EA95L | l_2271.f0.f0) & l_2271.f0.f0), (*l_3))))))), 0L))) & l_2271.f0.f0) != l_2271.f0.f2)) == l_6)), 0x630BL)))) > 1L) & g_917) , 1UL) ^ (-2L));
                    l_2293[4] = (l_2290 = (void*)0);
                    g_465.f1 ^= (safe_rshift_func_int16_t_s_s(((**l_2292) = ((l_2297 = l_2296) == (g_2298 = &g_2260))), ((l_2299 != (l_2300 , &g_1531)) & (l_2203 = (l_2301 == l_2302[0][2])))));
                    l_2232 = ((safe_rshift_func_uint16_t_u_u(((((*l_2188) = (safe_mul_func_int8_t_s_s(0x71L, (((*l_2297) = (*l_2297)) != (*g_2298))))) && (0x40L <= (((safe_mod_func_uint64_t_u_u((safe_mod_func_int32_t_s_s(((safe_div_func_int16_t_s_s((safe_sub_func_int32_t_s_s(((*g_650) , (safe_lshift_func_uint16_t_u_u((0x93L || ((++(*g_1640)) , (safe_lshift_func_int16_t_s_u(((**l_2292) = ((safe_add_func_int8_t_s_s(((*l_2325) = (safe_mul_func_int16_t_s_s(((*l_2264) = ((*g_1342) == l_2203)), 0xFE3AL))), 249UL)) || (*l_3))), 14)))), g_731.f3))), l_2300.f4.f2)), g_1090[4][0])) == l_2300.f0.f3), 0x5DFEAAC5L)), (*g_181))) <= g_731.f2) & g_212))) == 0xEDL), g_919[0].f4.f0)) , (-9L));
                    l_2271.f0.f1 = (g_651.f1 = (safe_lshift_func_int16_t_s_u(((safe_rshift_func_int16_t_s_s((safe_rshift_func_int8_t_s_u((((**l_2292) = ((safe_sub_func_int16_t_s_s(((***g_1315) , l_2203), (*l_3))) >= (*g_181))) >= ((safe_sub_func_int8_t_s_s(((((0x2AD6262BL > (((*l_2288)--) >= ((1L <= (safe_add_func_uint8_t_u_u((safe_lshift_func_uint16_t_u_u((safe_unary_minus_func_uint32_t_u(4294967295UL)), l_2206)), (*l_2188)))) > l_6))) <= l_2273) != 0L) ^ 18446744073709551606UL), 0x41L)) ^ g_1090[1][1])), l_2279.f3)), 1)) < 0x7DAF6EE4L), 7)));
                }
                else
                { 
                    uint8_t l_2356 = 0xB7L;
                    uint32_t l_2357 = 4294967287UL;
                    l_2206 = (safe_add_func_uint8_t_u_u((func_51(l_2274) , ((safe_mul_func_int8_t_s_s((g_511[5][1] <= ((((g_10.f1 = l_2347) == 0x93L) || (safe_lshift_func_uint16_t_u_u((2L == (+(safe_add_func_int16_t_s_s((safe_rshift_func_int16_t_s_u(((!l_2356) >= l_2273), 6)), g_1793[5])))), l_2235))) , l_2357)), 0x90L)) == 0x4B6D27D1E1293A16LL)), l_2203));
                }
                if (l_2235)
                { 
                    union U6 * const ***l_2359 = &l_2358;
                    (*l_2188) |= (&g_688[0][2][1] == ((**g_489) , (void*)0));
                    (*l_2359) = ((*g_1375) = l_2358);
                    g_386 = l_2360;
                    l_2371[1][1] &= (safe_add_func_uint64_t_u_u(((*g_1640) = (l_2300.f1 <= (safe_lshift_func_uint16_t_u_s(0xA683L, 0)))), ((safe_lshift_func_uint8_t_u_u((((safe_sub_func_int32_t_s_s((g_733 ^ ((**g_1316) , (&g_251 == l_2369))), l_2206)) | (*l_3)) & l_2203), 5)) | (*l_3))));
                }
                else
                { 
                    (**g_472) = (void*)0;
                }
                if ((((+((*g_181) = (safe_lshift_func_int16_t_s_s(0xA193L, 11)))) >= (*g_1640)) < ((safe_lshift_func_int16_t_s_u((l_6 , (((safe_mod_func_uint16_t_u_u(((*l_2392) &= (l_2371[1][1] , (l_2300.f0.f3 != ((safe_sub_func_int64_t_s_s(0xAC1E00D0B8E6FE17LL, (safe_lshift_func_uint16_t_u_u(((safe_rshift_func_int8_t_s_u(((*l_2390) = (safe_div_func_uint8_t_u_u((0xAA0BB554L > l_2300.f2), l_2389))), l_2391[2][2][2])) != (*l_3)), 11)))) & (**g_1639))))), (*l_3))) || 1UL) <= 0UL)), l_2371[4][1])) | l_2391[1][4][2])))
                { 
                    g_1614.f0.f1 &= (g_830.f1.f1 = ((*l_3) = ((*l_2188) ^= ((safe_div_func_uint16_t_u_u((safe_add_func_uint8_t_u_u(l_2397, (l_2397 > (safe_mul_func_int8_t_s_s((safe_mul_func_uint16_t_u_u(65529UL, 65535UL)), (*l_3)))))), ((safe_add_func_int16_t_s_s((safe_mul_func_uint16_t_u_u((safe_lshift_func_uint8_t_u_s(((**g_489) , 0xF7L), 6)), 1UL)), (-1L))) && l_2408[3]))) , 0x2E1E2695L))));
                    return g_345.f0;
                }
                else
                { 
                    int32_t l_2428 = 0x90F8A08BL;
                    union U6 *****l_2434 = &l_2433;
                    union U6 *****l_2435 = (void*)0;
                    int32_t l_2453 = 0xDCE9F13EL;
                    int32_t l_2455 = (-1L);
                    (*l_2188) ^= (((-1L) <= (l_2300.f1 | (safe_sub_func_int64_t_s_s((*g_181), (0x4D028B11L > (l_2371[1][1] | (l_2411 != (void*)0))))))) ^ (*l_3));
                    (*l_2188) |= ((safe_add_func_int8_t_s_s((safe_sub_func_int64_t_s_s(((((**g_1639)--) < (((safe_sub_func_uint32_t_u_u((safe_div_func_int8_t_s_s((((*l_2264) = (((**g_2178) , ((*g_966) = 0xF4C367A6L)) , ((safe_div_func_uint16_t_u_u(g_1231.f1, ((*l_2392) = (safe_rshift_func_uint8_t_u_s((l_2271.f0.f1 = ((safe_mul_func_int8_t_s_s(l_2428, ((safe_rshift_func_uint8_t_u_s((~(!((l_2436 = ((*l_2434) = l_2433)) == (g_487 = l_2437)))), 5)) && (l_2206 = (safe_div_func_int16_t_s_s(1L, 0x2F84L)))))) , l_2257)), 6))))) , (*l_3)))) >= l_2235), (*l_3))), l_2263)) < l_2300.f4.f3) <= l_2300.f4.f0)) & l_2300.f4.f3), (*g_181))), 0x79L)) >= (-1L));
                    (*l_2188) |= (safe_lshift_func_uint16_t_u_s(((safe_lshift_func_int16_t_s_s(((l_2444 , ((****l_2436) , l_2371[2][1])) < (safe_rshift_func_int8_t_s_s(((!((((**l_2360) = (*g_1639)) != (void*)0) | (safe_sub_func_uint8_t_u_u(((g_34[1] | ((((safe_sub_func_uint16_t_u_u((l_2428 > (*l_3)), g_651.f1)) ^ (*l_3)) && 1L) <= 0xBEC96DE0L)) == (*g_181)), l_2428)))) < l_2428), 4))), 11)) >= l_2273), 14));
                    g_2452 = &g_1339[3][0];
                    l_2456--;
                }
            }
            else
            { 
                union U3 l_2465[7][2] = {{{{0x74017778F09F02BELL,0x1E9C62E2L,2L}},{{0x74017778F09F02BELL,0x1E9C62E2L,2L}}},{{{0x74017778F09F02BELL,0x1E9C62E2L,2L}},{{0x74017778F09F02BELL,0x1E9C62E2L,2L}}},{{{0x74017778F09F02BELL,0x1E9C62E2L,2L}},{{0x74017778F09F02BELL,0x1E9C62E2L,2L}}},{{{0x74017778F09F02BELL,0x1E9C62E2L,2L}},{{0x74017778F09F02BELL,0x1E9C62E2L,2L}}},{{{0x74017778F09F02BELL,0x1E9C62E2L,2L}},{{0x74017778F09F02BELL,0x1E9C62E2L,2L}}},{{{0x74017778F09F02BELL,0x1E9C62E2L,2L}},{{0x74017778F09F02BELL,0x1E9C62E2L,2L}}},{{{0x74017778F09F02BELL,0x1E9C62E2L,2L}},{{0x74017778F09F02BELL,0x1E9C62E2L,2L}}}};
                uint8_t *l_2467[2][6][2] = {{{(void*)0,&g_10.f1},{&g_128,&g_614},{&g_10.f1,&g_614},{&g_128,&g_10.f1},{(void*)0,(void*)0},{(void*)0,&g_10.f1}},{{&g_128,&g_614},{&g_10.f1,&g_614},{&g_128,&g_10.f1},{(void*)0,(void*)0},{(void*)0,&g_10.f1},{&g_128,&g_614}}};
                int16_t *l_2468 = (void*)0;
                int16_t *l_2469 = &g_416.f2;
                int64_t l_2490 = 0x38353BA4082160DFLL;
                int i, j, k;
                if (((*l_2188) > ((*l_2469) = (+(((l_2371[2][1] = (((*l_3) = (l_2460 , ((((*l_2280) , (safe_mul_func_int16_t_s_s(((safe_rshift_func_uint16_t_u_u((l_2465[5][1] , ((*g_251) , g_1090[4][1])), 3)) > ((*l_3) , 0xE3E7L)), g_559[2]))) && l_2235) & l_2466[3][0][0]))) | 1L)) > l_2203) == 0xB81EC1E3L)))))
                { 
                    uint64_t l_2474[2][3] = {{18446744073709551610UL,18446744073709551610UL,18446744073709551610UL},{0xB567D36AB61836B9LL,0xB567D36AB61836B9LL,0xB567D36AB61836B9LL}};
                    union U10 **l_2476 = &l_2475;
                    int32_t l_2491 = (-1L);
                    int32_t **l_2493 = &g_966;
                    int32_t ***l_2492 = &l_2493;
                    int32_t **l_2495 = &g_966;
                    int32_t ***l_2494 = &l_2495;
                    int i, j;
                    (**g_473) &= l_2465[5][1].f0.f0;
                    l_2465[5][1].f0.f1 |= (*g_370);
                    (*g_370) = ((safe_sub_func_uint32_t_u_u((**g_1341), (*l_2188))) && ((&g_1339[3][0] != (g_2472 = g_2472)) ^ ((*l_2280) , ((((g_1231.f1 >= ((((l_2466[3][0][0] <= (*g_181)) != (**g_1639)) , l_2474[1][1]) != 0x734AA20326998933LL)) < g_211) < (*l_3)) <= g_1090[2][3]))));
                    (*l_2476) = l_2475;
                    (*l_2494) = (l_2477 , ((*l_2492) = ((l_2274 , (safe_mod_func_uint8_t_u_u((((safe_lshift_func_int8_t_s_s((((l_2491 = ((safe_div_func_int64_t_s_s((~(l_2485 && ((*l_3) & (safe_div_func_int32_t_s_s(((((safe_div_func_int8_t_s_s((g_919[0].f4.f1 && (((&g_2473 != &g_1339[1][0]) >= l_2490) && g_1070.f0)), (*l_3))) | 0x1DCCFBE4L) > l_2465[5][1].f0.f2) | 6UL), (*l_3)))))), (-1L))) | (*g_181))) || 4294967295UL) & l_2490), l_2474[0][0])) & l_2273) <= l_2490), l_2465[5][1].f0.f1))) , (void*)0)));
                }
                else
                { 
                    (*g_473) = (*g_473);
                }
            }
        }
        else
        { 
            int32_t *l_2496 = &l_2206;
            const int32_t **l_2498 = &l_2497;
            const int32_t *l_2499 = &g_345.f0.f1;
            (*g_473) = l_2496;
            l_2499 = ((*l_2498) = ((*g_619) , l_2497));
        }
        (*l_2500) = &g_1520[0];
        (*l_3) = (!1UL);
    }
    ++l_2505;
    return g_136.f0;
}



static int32_t  func_7(int32_t * p_8, union U10  p_9)
{ 
    union U7 l_32[1] = {{{0x01EAE883L,1UL,0xDFFAL,0x70C387C7L}}};
    int8_t *l_33 = &g_34[1];
    union U11 l_53[1][2][2] = {{{{0},{0}},{{0},{0}}}};
    int32_t l_967 = 1L;
    const int8_t **l_1821 = (void*)0;
    const int32_t *l_2164[4] = {&g_5.f1,&g_5.f1,&g_5.f1,&g_5.f1};
    const int32_t **l_2165 = &l_2164[3];
    uint32_t *l_2166[5][6][5] = {{{&l_32[0].f4.f0,&l_32[0].f4.f0,&g_1231.f0,&g_1314.f0,&l_32[0].f4.f0},{&g_919[0].f4.f0,(void*)0,&g_1231.f0,&g_1314.f0,&g_213},{(void*)0,&g_1314.f0,&g_213,(void*)0,&l_32[0].f4.f0},{&l_32[0].f4.f0,&g_1314.f0,&g_1231.f0,&g_1314.f0,&g_1314.f0},{&l_32[0].f3,(void*)0,&g_1314.f0,(void*)0,&g_213},{&l_32[0].f3,&l_32[0].f4.f0,&g_213,&g_1314.f0,(void*)0}},{{&l_32[0].f4.f0,(void*)0,&g_1314.f0,&g_1314.f0,(void*)0},{(void*)0,(void*)0,&g_1231.f0,(void*)0,&g_213},{&g_919[0].f4.f0,(void*)0,&g_213,(void*)0,&g_1314.f0},{&l_32[0].f4.f0,&l_32[0].f4.f0,&g_1231.f0,&g_1314.f0,&l_32[0].f4.f0},{&g_919[0].f4.f0,(void*)0,&g_1231.f0,&g_1314.f0,&g_213},{(void*)0,&g_1314.f0,&g_213,(void*)0,&l_32[0].f4.f0}},{{&l_32[0].f4.f0,&g_1314.f0,&g_1231.f0,&g_1314.f0,&g_1314.f0},{&l_32[0].f3,(void*)0,&g_1314.f0,(void*)0,&g_213},{&l_32[0].f3,&l_32[0].f4.f0,&g_213,&g_1314.f0,(void*)0},{&l_32[0].f4.f0,(void*)0,&g_1314.f0,&g_1314.f0,(void*)0},{(void*)0,(void*)0,&g_1231.f0,(void*)0,&g_213},{&g_919[0].f4.f0,(void*)0,&g_213,(void*)0,&g_1314.f0}},{{&l_32[0].f4.f0,&l_32[0].f4.f0,&g_1231.f0,&g_1231.f0,&g_844.f0},{&g_919[0].f3,&g_919[0].f4.f0,&l_32[0].f4.f0,(void*)0,(void*)0},{&g_514,&g_194,&l_32[0].f4.f0,&g_844.f0,&g_844.f0},{&g_1314.f0,&g_194,&l_32[0].f3,&g_1231.f0,&g_194},{&g_416.f0,&g_919[0].f4.f0,&g_1231.f0,&g_844.f0,(void*)0},{&g_416.f0,&g_844.f0,&l_32[0].f4.f0,(void*)0,&g_1231.f0}},{{&g_1314.f0,&g_1231.f0,&g_1231.f0,&g_1231.f0,&g_1231.f0},{&g_514,&g_919[0].f4.f0,&l_32[0].f3,&g_213,(void*)0},{&g_919[0].f3,&g_1231.f0,&l_32[0].f4.f0,&g_213,&g_194},{&g_1314.f0,&g_844.f0,&l_32[0].f4.f0,&g_1231.f0,&g_844.f0},{&g_919[0].f3,&g_919[0].f4.f0,&l_32[0].f4.f0,(void*)0,(void*)0},{&g_514,&g_194,&l_32[0].f4.f0,&g_844.f0,&g_844.f0}}};
    int32_t l_2167 = 1L;
    int32_t l_2168 = 0L;
    int32_t l_2169 = 0L;
    int32_t l_2170 = 0x34AC9DF6L;
    int32_t l_2171[3][6] = {{0xA911C370L,0xE9FC30F4L,0xA911C370L,0xE9FC30F4L,0xA911C370L,0xE9FC30F4L},{0x9E8D7561L,0xE9FC30F4L,0x9E8D7561L,0xE9FC30F4L,0x9E8D7561L,0xE9FC30F4L},{0xA911C370L,0xE9FC30F4L,0xA911C370L,0xE9FC30F4L,0xA911C370L,0xE9FC30F4L}};
    int32_t l_2172 = 1L;
    uint16_t l_2173 = 0xF904L;
    union U3 **l_2176[2];
    union U3 ***l_2177[5] = {&l_2176[0],&l_2176[0],&l_2176[0],&l_2176[0],&l_2176[0]};
    int i, j, k;
    for (i = 0; i < 2; i++)
        l_2176[i] = &g_688[0][2][2];
    for (p_9.f0 = 0; (p_9.f0 == 52); ++p_9.f0)
    { 
        int64_t *l_43 = &g_44;
        union U4 l_965 = {0xA5L};
        int32_t l_968 = 1L;
        struct S1 l_969 = {8L,0x3DAE4A51L,0x7F6516C127588534LL};
        union U3 l_970 = {{0xAC4AA8119EF65B1ELL,0x1B4909E0L,0xCBA328361293F526LL}};
        union U9 l_1819[1][3] = {{{0x46B7L},{0x46B7L},{0x46B7L}}};
        const union U6 l_1820 = {0xD5307476L};
        int8_t **l_1858 = &g_1456;
        int8_t *l_1859[5] = {(void*)0,(void*)0,(void*)0,(void*)0,(void*)0};
        int32_t *l_2158 = (void*)0;
        int32_t *l_2159 = &g_136.f0.f1;
        int32_t *l_2160 = (void*)0;
        uint8_t l_2161 = 255UL;
        int i, j;
    }
    (*l_2165) = l_2164[3];
    g_2178 = ((--l_2173) , l_2176[0]);
    for (g_465.f0 = 0; (g_465.f0 <= 0); g_465.f0 += 1)
    { 
        uint64_t **l_2179 = &g_1640;
        (*p_8) = ((l_2179 != (*g_386)) || (((void*)0 == &g_1316) && (!((safe_div_func_uint16_t_u_u(g_1556, (safe_mod_func_int64_t_s_s(((0x988F189BL > ((**l_2165) == 0L)) && g_10.f0), p_9.f3)))) | (**l_2165)))));
        return (*g_370);
    }
    return (***g_472);
}



static int8_t ** func_13(uint64_t  p_14)
{ 
    int16_t ***l_1861[3][1];
    int16_t ****l_1860 = &l_1861[1][0];
    int32_t *l_1862 = &g_1091[1][1][0];
    union U5 l_1865 = {4294967292UL};
    const union U2 l_1872[2] = {{0x05B18E16DD9B1F5DLL},{0x05B18E16DD9B1F5DLL}};
    union U7 l_1873 = {{4294967293UL,0x1DAF1C19L,-3L,0x9A448137L}};
    int8_t l_1893 = 0xF3L;
    int32_t l_1940 = 0L;
    union U4 *l_1941 = &g_1070;
    const union U9 *l_1946 = &g_629;
    int32_t l_1954 = 0x6679B53DL;
    int32_t l_1955[7][6][6] = {{{0x1458F0A1L,1L,3L,(-2L),0x3329F634L,(-3L)},{(-2L),0x3329F634L,(-3L),0L,0xDD99E449L,0L},{0L,(-7L),0xA3E9C2B8L,0x16756E71L,5L,0x437B9852L},{5L,0L,0x8032D938L,0L,0x8032D938L,0L},{0xD2B4D912L,0x16756E71L,(-9L),1L,0L,0x33260A4AL},{0xDD99E449L,5L,0xB86B328BL,0xB7284A6EL,0x508BF045L,1L}},{{0x437B9852L,5L,0x716554D4L,0x3329F634L,0L,5L},{(-3L),0x16756E71L,0x841F3883L,(-9L),0x8032D938L,0xB86B328BL},{0L,0L,(-2L),5L,5L,0x8032D938L},{1L,(-7L),1L,0x09C90F53L,0xDD99E449L,0x3329F634L},{0x16756E71L,0x3329F634L,0x1458F0A1L,0x1458F0A1L,0x3329F634L,0x16756E71L},{0x5DE28A79L,1L,(-7L),(-3L),0L,0xD2B4D912L}},{{0L,0x38ED80A0L,0x437B9852L,0x45B79A67L,0x529CA48BL,0x98F9070DL},{0L,0x1BD69243L,0x45B79A67L,(-3L),(-1L),0x38ED80A0L},{0x5DE28A79L,0L,0x96C1054AL,0x1458F0A1L,0x716554D4L,0xA3E9C2B8L},{0x16756E71L,1L,(-2L),0x09C90F53L,0x98F9070DL,0L},{1L,(-2L),0x5DE28A79L,5L,0x09C90F53L,(-9L)},{1L,5L,0x45B79A67L,5L,1L,(-2L)}},{{0x33260A4AL,0L,3L,0xDD99E449L,0xA3E9C2B8L,0x529CA48BL},{0x1458F0A1L,(-9L),0xB86B328BL,0L,(-1L),0x529CA48BL},{0x16756E71L,0L,3L,0x5DE28A79L,0L,(-2L)},{(-1L),(-3L),0x45B79A67L,0x1BD69243L,0L,(-9L)},{0x508BF045L,0x33260A4AL,1L,0x09C90F53L,0x1458F0A1L,0x1BD69243L},{0x1BD69243L,0x841F3883L,0L,0x96C1054AL,0L,0L}},{{0L,(-2L),(-2L),0L,0xBBCE8BA8L,0xB7284A6EL},{0x3329F634L,0x16756E71L,0L,0xB86B328BL,0x33260A4AL,5L},{(-2L),0x38ED80A0L,0x1458F0A1L,1L,0x33260A4AL,(-1L)},{0xB7284A6EL,0x16756E71L,0x529CA48BL,0x508BF045L,0xBBCE8BA8L,0x09C90F53L},{3L,(-2L),0x3329F634L,(-3L),0L,0xDD99E449L},{0x98F9070DL,0x841F3883L,0x5DE28A79L,(-1L),0x1458F0A1L,0L}},{{0L,0x33260A4AL,0xBBCE8BA8L,(-7L),0L,(-7L)},{0x38ED80A0L,(-3L),0x38ED80A0L,1L,0L,0x508BF045L},{0x5DE28A79L,0L,(-3L),0L,(-1L),0xB86B328BL},{0x437B9852L,(-9L),(-7L),0L,0xA3E9C2B8L,1L},{0x5DE28A79L,0L,5L,1L,1L,0x437B9852L},{0x38ED80A0L,5L,0L,(-7L),0x45B79A67L,0x1458F0A1L}},{{0L,0xBBCE8BA8L,0L,(-1L),5L,3L},{0x98F9070DL,0x8032D938L,0x33260A4AL,(-3L),(-3L),0x33260A4AL},{3L,3L,0x98F9070DL,0x508BF045L,(-9L),0x96C1054AL},{0xB7284A6EL,0L,0xDD99E449L,1L,0x716554D4L,0x98F9070DL},{(-2L),0xB7284A6EL,0xDD99E449L,0xB86B328BL,3L,0x96C1054AL},{0x3329F634L,0xB86B328BL,0x98F9070DL,0L,0xDD99E449L,0x33260A4AL}}};
    int32_t l_2003[4] = {1L,1L,1L,1L};
    uint64_t l_2034 = 0x3080504E05E51010LL;
    struct S1 l_2151 = {0x7B5FD9A6B659AC06LL,5L,0x3E28BA0651C126F1LL};
    int16_t l_2155 = 0xDA2EL;
    int8_t **l_2156 = &g_1456;
    int i, j, k;
    for (i = 0; i < 3; i++)
    {
        for (j = 0; j < 1; j++)
            l_1861[i][j] = &g_1723;
    }
    (*l_1860) = (void*)0;
    (*g_473) = l_1862;
    if ((safe_lshift_func_int16_t_s_u((l_1865 , (l_1865 , ((65532UL >= ((*l_1862) = ((safe_div_func_int32_t_s_s(((*l_1862) , (safe_rshift_func_int16_t_s_u((safe_rshift_func_uint16_t_u_s(g_729.f0, 2)), (((l_1872[1] , l_1873) , p_14) && 0x1BC1C6EDL)))), (*l_1862))) < (*l_1862)))) , 0x9270L))), 11)))
    { 
        union U4 l_1882[5] = {{0x38L},{0x38L},{0x38L},{0x38L},{0x38L}};
        int32_t l_1894 = 0x0800733AL;
        int32_t l_1904 = 0xDEE5DB8DL;
        int32_t l_1905 = 1L;
        uint32_t **l_1906 = (void*)0;
        union U6 *l_1966 = (void*)0;
        uint16_t l_1970 = 65535UL;
        union U3 *l_2036 = &g_136;
        int32_t l_2049 = 0x650BEB73L;
        int32_t l_2050[2];
        union U8 * const l_2057 = &g_830;
        uint32_t l_2067 = 18446744073709551615UL;
        union U10 l_2090[5][2] = {{{0xF70BL},{0xF70BL}},{{0xF70BL},{0xF70BL}},{{0xF70BL},{0xF70BL}},{{0xF70BL},{0xF70BL}},{{0xF70BL},{0xF70BL}}};
        const uint8_t l_2098[1] = {1UL};
        struct S1 l_2104 = {7L,0x39F91129L,0L};
        union U5 **l_2116 = &g_2115;
        const uint64_t l_2128 = 18446744073709551615UL;
        int8_t **l_2133 = &g_1456;
        int i, j;
        for (i = 0; i < 2; i++)
            l_2050[i] = 0x3DDCE59DL;
        if (((safe_mul_func_int16_t_s_s((((p_14 < ((safe_lshift_func_int8_t_s_s((*l_1862), 3)) && (safe_mul_func_int8_t_s_s(p_14, (((safe_lshift_func_int8_t_s_u(2L, (((***g_472) = (1UL == (((*l_1862) != (l_1882[4] , p_14)) <= l_1882[4].f0))) & 0x46D78E7AL))) && (*l_1862)) , 0x59L))))) && 0xB66B7B38L) <= 0x4DL), 1UL)) & (*g_181)))
        { 
            union U5 *l_1883 = &l_1865;
            union U5 **l_1884 = &l_1883;
            int32_t l_1887 = 0x3F44BE38L;
            uint8_t *l_1901 = &g_10.f1;
            union U6 l_1918[5][6][3] = {{{{8UL},{1UL},{0xCD4E66FAL}},{{0x0D38E064L},{0x77194F33L},{0x61C994C4L}},{{8UL},{0xD94CB5D4L},{0xE7D31728L}},{{0xEB996E24L},{0xEB996E24L},{0x0D4BFE41L}},{{0UL},{0xEB996E24L},{2UL}},{{1UL},{0xD94CB5D4L},{0xEB996E24L}}},{{{0xCE88140DL},{0x77194F33L},{8UL}},{{0x0D38E064L},{0x90D4E612L},{0xE7D31728L}},{{4294967291UL},{0xCD4E66FAL},{0xCD4E66FAL}},{{0x61C994C4L},{0x9C2D4A16L},{0x77194F33L}},{{0x61C994C4L},{0x77194F33L},{0x0D38E064L}},{{4294967291UL},{2UL},{0UL}}},{{{0x0D38E064L},{0xD94CB5D4L},{0x3AEF3406L}},{{0xD94CB5D4L},{2UL},{1UL}},{{0x90D4E612L},{0x77194F33L},{0x90D4E612L}},{{2UL},{0x9C2D4A16L},{0x90D4E612L}},{{0xE7D31728L},{0xCD4E66FAL},{1UL}},{{1UL},{0x90D4E612L},{0x3AEF3406L}}},{{{0x9C2D4A16L},{0xCE88140DL},{0UL}},{{1UL},{0xEB996E24L},{0x0D38E064L}},{{0xE7D31728L},{0xE7D31728L},{0x77194F33L}},{{2UL},{0xE7D31728L},{0xCD4E66FAL}},{{0x90D4E612L},{0xEB996E24L},{0xE7D31728L}},{{0xD94CB5D4L},{0xCE88140DL},{8UL}}},{{{0x0D38E064L},{0x90D4E612L},{0xE7D31728L}},{{4294967291UL},{0xCD4E66FAL},{0xCD4E66FAL}},{{0x61C994C4L},{0x9C2D4A16L},{0x77194F33L}},{{0x61C994C4L},{0x77194F33L},{0x0D38E064L}},{{4294967291UL},{2UL},{0UL}},{{0x0D38E064L},{0xD94CB5D4L},{0x3AEF3406L}}}};
            uint64_t *l_1942[7] = {&g_97,&g_97,&g_97,&g_97,&g_97,&g_97,&g_97};
            uint32_t **l_2006 = &g_2005;
            union U10 l_2015[1][5][4] = {{{{0xB945L},{0x626EL},{0xB945L},{0xB945L}},{{0x626EL},{0x626EL},{65526UL},{0x626EL}},{{0x626EL},{0xB945L},{0xB945L},{0x626EL}},{{0xB945L},{0x626EL},{0xB945L},{0xB945L}},{{0x626EL},{0x626EL},{65526UL},{0x626EL}}}};
            int32_t ***l_2019 = &g_473;
            int32_t ****l_2018 = &l_2019;
            union U9 l_2029[7] = {{65535UL},{0UL},{0UL},{65535UL},{0UL},{0UL},{65535UL}};
            int32_t l_2042 = 3L;
            int32_t l_2044 = 2L;
            int8_t l_2046 = 0x56L;
            int32_t l_2047 = 0xA341A207L;
            int32_t l_2048 = 0xBF1A065BL;
            int32_t l_2051 = 4L;
            int32_t l_2052 = (-1L);
            int32_t l_2053 = 6L;
            uint16_t l_2054[4][2][7] = {{{5UL,1UL,65534UL,65530UL,8UL,5UL,5UL},{1UL,8UL,65535UL,8UL,1UL,6UL,8UL}},{{0x6D00L,65535UL,0UL,8UL,65534UL,0UL,65533UL},{65534UL,65533UL,65530UL,65530UL,65533UL,65534UL,65535UL}},{{0x6D00L,8UL,0x9313L,0x6D00L,65533UL,0xD356L,8UL},{1UL,5UL,65534UL,0x14E5L,65534UL,5UL,1UL}},{{5UL,8UL,65530UL,65534UL,1UL,5UL,65534UL},{0x6D00L,65533UL,0xD356L,8UL,8UL,0xD356L,65533UL}}};
            struct S1 l_2072 = {6L,-8L,1L};
            union U2 l_2074 = {0xE58F3826541774DDLL};
            uint8_t *****l_2081 = &g_804;
            int32_t *l_2082 = &l_2053;
            int i, j, k;
            (*l_1884) = l_1883;
            if ((safe_add_func_uint8_t_u_u((((((l_1887 , ((l_1905 ^= ((((safe_div_func_int16_t_s_s((l_1894 ^= (+((*l_1862) = (safe_rshift_func_uint16_t_u_u((l_1893 || l_1887), (*l_1862)))))), (safe_lshift_func_uint16_t_u_u((g_10 , ((safe_add_func_int8_t_s_s(((0xF9D969727BAEEF1ALL <= ((safe_div_func_uint64_t_u_u(((l_1904 |= (++(*l_1901))) < ((l_1873 , 3UL) && 0x5704L)), (*g_1640))) > g_101[0].f1)) || (*g_1640)), (-3L))) != 5UL)), p_14)))) != g_729.f1) | 0xA3L) & (*g_1640))) >= 7UL)) ^ p_14) | p_14) , l_1906) != (*g_1340)), p_14)))
            { 
                uint16_t l_1921 = 0x9EF8L;
                int32_t l_1939 = (-8L);
                int32_t l_1953 = 0x3E4B3CDAL;
                union U5 l_1967 = {0xDD8A072AL};
                int32_t *l_1968 = &g_5.f1;
                int32_t *l_1969[5];
                uint16_t *l_1975 = &g_10.f3;
                uint16_t *l_1976[4][7] = {{&l_1921,&l_1921,&g_877,&g_629.f0,&g_1531,(void*)0,&g_574},{&g_574,(void*)0,&g_877,&g_877,(void*)0,&g_574,&g_631.f0},{&g_877,&g_877,&g_1531,&g_631.f0,&g_1531,&g_1531,&g_631.f0},{&g_629.f0,&g_1531,&g_629.f0,(void*)0,&g_631.f0,&g_877,&g_574}};
                union U7 * const l_2001 = &g_919[0];
                int32_t ***l_2017 = &g_473;
                int32_t ****l_2016 = &l_2017;
                int i, j;
                for (i = 0; i < 5; i++)
                    l_1969[i] = &g_1614.f0.f1;
                if ((safe_mul_func_int16_t_s_s((safe_rshift_func_int16_t_s_u(0L, 5)), ((safe_div_func_uint32_t_u_u((l_1887 = (safe_lshift_func_int16_t_s_u(((+(p_14 != p_14)) || (safe_add_func_uint64_t_u_u(((l_1918[1][1][1] , (*g_370)) & (safe_add_func_int8_t_s_s(l_1887, ((*l_1901) = (l_1882[4].f0 | l_1921))))), p_14))), 2))), 4294967290UL)) ^ l_1921))))
                { 
                    union U8 l_1922 = {0xE7AE8A9BL};
                    int32_t *l_1937 = &g_4;
                    uint8_t *l_1938 = &g_128;
                    l_1887 = ((l_1922 , ((*g_1640) &= (((l_1940 = (((safe_sub_func_int8_t_s_s(((((***g_472) = ((safe_sub_func_uint16_t_u_u(p_14, 0x2B8DL)) , (safe_sub_func_int16_t_s_s(l_1882[4].f0, l_1922.f0)))) != (((safe_mod_func_uint8_t_u_u((l_1939 ^= ((*l_1938) ^= ((*l_1901) = (~(safe_rshift_func_uint16_t_u_s((!(((*l_1937) = l_1882[4].f0) <= (g_194 ^= (((l_1918[1][1][1].f0 > p_14) ^ 8UL) && l_1918[1][1][1].f0)))), g_729.f2)))))), p_14)) != p_14) <= p_14)) >= p_14), p_14)) <= 3UL) > 0x20L)) ^ (-1L)) >= p_14))) & 0xE434A3E7BF69E837LL);
                    (*g_1316) = l_1941;
                }
                else
                { 
                    const union U9 **l_1947 = &g_904;
                    const union U9 **l_1948 = &l_1946;
                    int32_t l_1949[4] = {0xB20D7824L,0xB20D7824L,0xB20D7824L,0xB20D7824L};
                    int32_t *l_1950 = &g_1614.f0.f1;
                    int32_t *l_1951 = &g_465.f1;
                    int32_t *l_1952[6];
                    uint8_t l_1956 = 0x47L;
                    int i;
                    for (i = 0; i < 6; i++)
                        l_1952[i] = &l_1949[3];
                    (***g_472) &= (((*g_1639) = &p_14) != l_1942[4]);
                    (***g_472) = ((l_1873.f4 , ((g_416.f2 = p_14) <= (~((*l_1862) != (safe_rshift_func_uint16_t_u_u((p_14 <= p_14), (((*l_1948) = l_1946) != ((*g_1293) = ((p_14 , g_10) , (*g_1293)))))))))) >= 0x613C6591B4CA4234LL);
                    l_1956--;
                }
                (**g_473) |= (((safe_rshift_func_int8_t_s_u(((void*)0 == &l_1946), 2)) , (l_1953 == (safe_mul_func_int8_t_s_s(((p_14 & (+((safe_mod_func_uint32_t_u_u(((void*)0 != l_1966), (l_1967 , 0x74BB752AL))) && p_14))) == p_14), p_14)))) > (-1L));
                --l_1970;
                if (((g_629.f0 &= (safe_div_func_int32_t_s_s(p_14, p_14))) > g_345.f0.f2))
                { 
                    const uint32_t l_1979 = 0x9851FB0DL;
                    union U7 **l_2002 = &g_918[4][3];
                    (***g_472) = (***g_472);
                    (*g_370) = (safe_rshift_func_int8_t_s_s(l_1979, (safe_rshift_func_int8_t_s_s(((safe_add_func_int8_t_s_s(((p_14 == (safe_mul_func_int8_t_s_s(p_14, ((safe_rshift_func_int8_t_s_s(p_14, 6)) >= (6L || ((safe_add_func_uint8_t_u_u((+(safe_rshift_func_uint16_t_u_u((((safe_lshift_func_uint8_t_u_u((safe_mul_func_int8_t_s_s(((*l_1968) &= (safe_rshift_func_int16_t_s_u(((safe_mod_func_uint8_t_u_u((l_2001 == ((*l_2002) = &g_919[0])), l_2003[3])) ^ p_14), 10))), p_14)), p_14)) ^ 0x2BL) , g_193), 6))), p_14)) && (*g_1640))))))) >= p_14), p_14)) >= p_14), 5))));
                    (*l_1968) |= ((247UL & ((g_2004[2][0] = l_1906) == l_2006)) || (*l_1862));
                    (*l_1968) = (safe_sub_func_uint32_t_u_u((safe_add_func_int64_t_s_s(((safe_div_func_uint64_t_u_u((safe_mul_func_uint32_t_u_u((**g_1341), ((l_2015[0][2][3] , (((p_14 <= (0xE753L || (l_2016 == l_2018))) != ((*l_1862) = (safe_mod_func_uint16_t_u_u((safe_add_func_uint8_t_u_u(p_14, 5L)), p_14)))) && l_1882[4].f0)) != p_14))), p_14)) && (****l_2018)), (-9L))), p_14));
                    (**l_2017) = (*g_473);
                }
                else
                { 
                    uint64_t l_2026 = 0xF90F1947C0BD23DELL;
                    union U3 **l_2037 = &g_688[0][4][1];
                    union U3 *l_2038 = (void*)0;
                    (****l_2016) = ((*l_1968) ^= ((((*l_1901) &= (safe_add_func_uint64_t_u_u((l_2026 || ((safe_add_func_int16_t_s_s(((((l_2029[3] , (p_14 < ((safe_div_func_uint64_t_u_u((((l_2026 & ((((l_1904 = (((safe_add_func_int32_t_s_s(0xBB1A30C4L, (****l_2016))) | 0x23FCC4849A005899LL) , p_14)) , &g_804) == (void*)0) ^ (***l_2017))) && 2UL) | (****l_2018)), 1UL)) && p_14))) <= p_14) || l_2034) | 0UL), 0x58CFL)) | 1UL)), (*g_181)))) , 0xFE8FL) <= 0x2480L));
                    if (l_1967.f0)
                        goto lbl_2035;
lbl_2035:
                    (*g_370) &= (p_14 && (((**g_1639) || (*g_181)) >= 0x6A85716DL));
                    (*g_370) = p_14;
                    (**g_473) = (*g_370);
                    (***l_2017) &= (((*l_2037) = l_2036) != l_2038);
                }
            }
            else
            { 
                int32_t l_2043 = 0x939FF418L;
                int32_t l_2045[1];
                int32_t *l_2060 = &l_1955[3][1][4];
                int32_t *l_2061 = &g_830.f1.f1;
                int32_t *l_2062 = &g_830.f1.f1;
                int32_t *l_2063 = &g_651.f1;
                int32_t *l_2064 = &g_830.f1.f1;
                int32_t *l_2065 = (void*)0;
                int32_t *l_2066[6];
                struct S1 l_2073[2] = {{-1L,0xA6818B52L,0xFEC195901C062A75LL},{-1L,0xA6818B52L,0xFEC195901C062A75LL}};
                int i;
                for (i = 0; i < 1; i++)
                    l_2045[i] = 8L;
                for (i = 0; i < 6; i++)
                    l_2066[i] = (void*)0;
                for (g_128 = (-4); (g_128 >= 35); g_128 = safe_add_func_int64_t_s_s(g_128, 8))
                { 
                    int32_t *l_2041[1][5];
                    union U8 *l_2059 = &g_830;
                    union U8 **l_2058 = &l_2059;
                    int i, j;
                    for (i = 0; i < 1; i++)
                    {
                        for (j = 0; j < 5; j++)
                            l_2041[i][j] = &g_830.f1.f1;
                    }
                    (**l_2019) = (*g_473);
                    if (p_14)
                        continue;
                    ++l_2054[2][1][6];
                    (*l_2058) = l_2057;
                }
                l_2067--;
                for (g_1231.f0 = 0; (g_1231.f0 <= 9); g_1231.f0 = safe_add_func_uint32_t_u_u(g_1231.f0, 8))
                { 
                    uint32_t l_2075 = 0x159EF64FL;
                    (*l_2060) ^= (((&g_805 == (l_2072 , &g_805)) <= ((((l_2073[1] , l_2074) , l_2075) >= (+(****l_2018))) | (-1L))) != (*g_181));
                }
            }
            (*l_2082) |= (safe_lshift_func_uint8_t_u_s((safe_div_func_int32_t_s_s(((((*g_1342) || ((void*)0 != l_2081)) == ((****l_2018) = (-1L))) < ((*l_1901) = p_14)), 0x66FF67D8L)), ((l_1955[1][2][0] = 0x87L) < p_14)));
        }
        else
        { 
            union U7 l_2083 = {{0UL,0UL,9L,18446744073709551612UL}};
            int32_t *l_2091 = &l_1894;
            int32_t l_2092 = (-1L);
            const uint8_t l_2093 = 1UL;
            union U3 l_2101 = {{1L,0L,7L}};
            (***g_472) |= (&g_252 != (l_2083 , l_2057));
            if ((((*l_1862) >= 5UL) > ((((((((l_2092 = (((((((*l_2091) = (safe_lshift_func_int16_t_s_u(l_2083.f2, ((safe_add_func_int8_t_s_s((safe_mod_func_uint8_t_u_u(0x82L, (((l_2090[4][1] , (*l_1862)) , l_2083) , 0xF7L))), (*l_1862))) || (-1L))))) <= (*l_1862)) < 0x40L) < 0UL) , l_1905) || p_14)) != 0x14L) <= l_2093) & 0x640DL) , p_14) & p_14) != p_14) && l_1894)))
            { 
lbl_2113:
                (*l_2091) &= (safe_mul_func_int8_t_s_s(p_14, ((65535UL <= ((safe_div_func_int32_t_s_s(p_14, ((0xEAC9L > l_2098[0]) && (safe_add_func_int64_t_s_s(((*g_181) = p_14), 18446744073709551615UL))))) >= 2UL)) <= 0x90F25BDE3AD1818BLL)));
            }
            else
            { 
                int8_t *l_2111[7] = {&g_209,&g_209,&g_209,&g_209,&g_209,&g_209,&g_209};
                int32_t l_2112 = 0x5F9D3B89L;
                int32_t l_2132 = 0xB7ABC5B0L;
                int i;
                if ((l_2101 , (((*l_2091) , ((*g_1640) = ((((*l_2091) = ((***g_472) = (l_2112 &= (safe_rshift_func_uint16_t_u_u((&l_2101 != (void*)0), ((g_1314.f2 = (((l_2104 , l_2050[0]) < ((safe_mul_func_int8_t_s_s((g_1070.f0 ^= (safe_mod_func_int32_t_s_s((((safe_rshift_func_int16_t_s_u(((*l_1862) < (*l_2091)), g_1035[2])) > (-5L)) | p_14), (*l_2091)))), p_14)) , 0x9D55L)) && (-1L))) == 1L)))))) == p_14) <= p_14))) == (-10L))))
                { 
                    (*l_2091) &= 1L;
                    if (l_2104.f0)
                        goto lbl_2113;
                    (***g_472) = 0x20125900L;
                    l_2116 = g_2114;
                }
                else
                { 
                    uint8_t l_2125 = 0x33L;
                    union U8 l_2131 = {0x07B6CFA4L};
                    (*l_2091) = (p_14 , ((safe_rshift_func_int16_t_s_s((0x55E7L || ((safe_rshift_func_uint16_t_u_u((safe_mod_func_uint8_t_u_u(((safe_div_func_uint32_t_u_u((0x36L || (l_2125 , (6UL != ((*l_1862) = (safe_div_func_uint16_t_u_u(l_2128, (((safe_lshift_func_uint8_t_u_s((l_2131 , 0x00L), p_14)) , 0UL) | (*l_1862)))))))), l_2132)) == 0xD726L), (-10L))), 5)) ^ p_14)), 2)) > (*l_2091)));
                }
            }
        }
        (*g_1316) = &l_1882[4];
        return l_2133;
    }
    else
    { 
        int32_t *l_2135 = (void*)0;
        uint8_t * const *l_2141 = &g_626;
        uint8_t * const **l_2140[6] = {&l_2141,&l_2141,&l_2141,&l_2141,&l_2141,&l_2141};
        union U8 l_2144 = {18446744073709551615UL};
        uint32_t l_2152 = 0xDEDE4A92L;
        int16_t l_2153 = (-1L);
        int8_t l_2154[6][5][4] = {{{(-3L),(-1L),0x68L,0x3BL},{(-9L),(-1L),(-1L),(-9L)},{(-1L),(-9L),(-3L),0x4EL},{(-1L),(-3L),(-1L),0x68L},{(-9L),0x4EL,0x68L,0x68L}},{{(-3L),(-3L),0x3BL,0x4EL},{0x4EL,(-9L),0x3BL,(-9L)},{(-3L),(-1L),0x68L,0x3BL},{(-9L),(-1L),(-1L),(-9L)},{(-1L),(-9L),(-3L),0x4EL}},{{(-1L),(-3L),(-1L),0x68L},{(-9L),0x4EL,0x68L,0x68L},{(-3L),(-3L),0x3BL,0x4EL},{0x4EL,(-9L),0x3BL,(-9L)},{(-3L),(-1L),0x68L,0x3BL}},{{(-9L),(-1L),(-1L),(-9L)},{(-1L),(-9L),(-3L),0x4EL},{(-1L),(-3L),(-1L),0x68L},{(-9L),0x4EL,0x68L,0x68L},{(-3L),(-3L),0x3BL,0x4EL}},{{0x4EL,(-9L),0x3BL,(-9L)},{(-3L),(-1L),0x68L,0x3BL},{(-9L),(-1L),(-1L),(-9L)},{(-1L),(-9L),(-3L),0x4EL},{(-1L),(-3L),(-1L),0x68L}},{{(-9L),0x4EL,0x68L,0x68L},{(-3L),(-3L),0x3BL,0x4EL},{0x4EL,(-9L),0x3BL,(-9L)},{(-3L),(-1L),0x68L,0x3BL},{(-9L),(-1L),(-1L),(-9L)}}};
        int i, j, k;
        l_1862 = ((+(*l_1862)) , l_2135);
        (***g_472) ^= (g_759 > l_1873.f4.f2);
        (**g_473) = (safe_sub_func_uint64_t_u_u((safe_mod_func_int64_t_s_s((l_2140[1] != &l_2141), (((*g_181) ^= 0xFA73BE5D17E16AC0LL) & (safe_rshift_func_uint16_t_u_s(((l_2154[4][0][3] ^= (l_2144 , (safe_mul_func_int8_t_s_s((safe_rshift_func_int8_t_s_s(((safe_rshift_func_int8_t_s_s(l_1873.f4.f3, (l_2152 = (&g_918[5][3] != (l_2151 , (void*)0))))) && (***g_472)), 3)), l_2153)))) < 1UL), 9))))), l_2155));
        return l_2156;
    }
}



static int8_t * func_18(int8_t * p_19, int8_t  p_20, union U9  p_21, const union U6  p_22, const int8_t ** p_23)
{ 
    int8_t l_1823 = 3L;
    int32_t l_1840 = 0x983611AAL;
    int32_t l_1841 = 0x64907B7DL;
    int32_t * const l_1844 = &g_465.f1;
    if (p_21.f1)
    { 
        int32_t *l_1822 = &g_651.f1;
        const struct S1 l_1834 = {-1L,0xD42C6F2AL,0x09CAFDBC8E3004BDLL};
        uint32_t *l_1835 = &g_1231.f0;
        int32_t *l_1838 = (void*)0;
        int32_t *l_1839 = &g_1091[1][1][0];
        union U6 l_1842[6] = {{4294967292UL},{4294967292UL},{0x91DF2549L},{4294967292UL},{4294967292UL},{0x91DF2549L}};
        int32_t *l_1843 = &g_345.f0.f1;
        int32_t **l_1845 = &l_1838;
        int i;
        (*l_1822) = (l_1823 ^= 0x4FEF083AL);
        (*l_1843) ^= (safe_add_func_uint32_t_u_u(((((l_1841 |= (l_1840 = ((*l_1839) &= (safe_div_func_uint8_t_u_u((safe_rshift_func_uint8_t_u_s(p_22.f0, 6)), (safe_add_func_uint32_t_u_u((((*l_1822) != 9L) == (safe_sub_func_uint32_t_u_u((l_1834 , (p_20 ^ ((*l_1835) = (*l_1822)))), (safe_lshift_func_int8_t_s_u(((g_1231.f3 > l_1823) | 0x2BDCL), p_21.f1))))), 4294967295UL))))))) , 18446744073709551615UL) , l_1842[2]) , 0xCEC720F4L), (***g_1340)));
        (*l_1845) = l_1844;
    }
    else
    { 
        const uint16_t l_1848 = 0x3394L;
        union U6 l_1856 = {0x2564AFA0L};
        int8_t *l_1857 = (void*)0;
        for (g_136.f0.f1 = (-26); (g_136.f0.f1 <= (-11)); g_136.f0.f1 = safe_add_func_uint64_t_u_u(g_136.f0.f1, 4))
        { 
            (*l_1844) = p_20;
        }
        if (l_1848)
        { 
            uint64_t l_1849 = 18446744073709551613UL;
            l_1849++;
            return &g_193;
        }
        else
        { 
            union U8 l_1855 = {1UL};
            for (g_629.f0 = 0; (g_629.f0 >= 35); ++g_629.f0)
            { 
                uint8_t l_1854 = 0xC6L;
                l_1855.f1.f1 = ((&g_34[1] != &g_209) >= (0x112BEBF7L == (l_1854 == (((**g_1639) = (l_1855 , (*l_1844))) & (l_1856 , 0UL)))));
                if (p_21.f0)
                    continue;
                return l_1857;
            }
            (*l_1844) = l_1848;
            (*l_1844) = (l_1855.f0 <= (p_22.f0 <= p_21.f0));
        }
        (*l_1844) = 0x226C550AL;
        (*l_1844) = l_1848;
    }
    return &g_34[1];
}



static int8_t * func_24(int8_t * p_25, struct S0  p_26)
{ 
    int32_t *l_1457 = &g_4;
    union U9 l_1465[7][1][7] = {{{{65534UL},{0xF62AL},{9UL},{65528UL},{1UL},{65529UL},{1UL}}},{{{4UL},{65535UL},{0xB86BL},{1UL},{0xB86BL},{65535UL},{4UL}}},{{{65529UL},{65535UL},{0xBEC4L},{1UL},{0xF1A2L},{4UL},{8UL}}},{{{8UL},{0xF62AL},{4UL},{0xBEC4L},{1UL},{65535UL},{65532UL}}},{{{9UL},{65532UL},{0xBEC4L},{0x0FDAL},{65535UL},{0x0FDAL},{0xBEC4L}}},{{{0xF1A2L},{0xF1A2L},{0xB86BL},{0x0FDAL},{65534UL},{65534UL},{1UL}}},{{{65535UL},{65534UL},{9UL},{0xBEC4L},{8UL},{65532UL},{0xB86BL}}}};
    int32_t l_1548 = (-6L);
    int32_t l_1549 = 0L;
    int32_t l_1550 = 0x5E61E6B5L;
    int32_t l_1551 = 1L;
    int32_t l_1552 = 0x20ABEEBEL;
    int32_t l_1553[6] = {0xFCE96590L,0xFCE96590L,0xFCE96590L,0xFCE96590L,0xFCE96590L,0xFCE96590L};
    uint32_t l_1559 = 1UL;
    int32_t l_1588[6][3][4] = {{{0x67ACE44DL,0x45696D41L,0x67ACE44DL,(-9L)},{0x67ACE44DL,(-9L),(-9L),0x67ACE44DL},{8L,(-9L),0x904709AFL,(-9L)}},{{(-9L),0x45696D41L,0x904709AFL,0x904709AFL},{8L,8L,(-9L),0x904709AFL},{0x67ACE44DL,0x45696D41L,0x67ACE44DL,(-9L)}},{{0x67ACE44DL,(-9L),(-9L),0x67ACE44DL},{8L,(-9L),0x904709AFL,(-9L)},{(-9L),0x45696D41L,0x904709AFL,0x904709AFL}},{{8L,8L,(-9L),0x904709AFL},{0x67ACE44DL,0x45696D41L,0x67ACE44DL,(-9L)},{0x67ACE44DL,(-9L),(-9L),0x67ACE44DL}},{{8L,(-9L),0x904709AFL,(-9L)},{(-9L),0x45696D41L,0x904709AFL,0x904709AFL},{8L,8L,(-9L),0x904709AFL}},{{0x67ACE44DL,0x45696D41L,0x67ACE44DL,(-9L)},{0x67ACE44DL,(-9L),(-9L),0x67ACE44DL},{8L,(-9L),0x904709AFL,(-9L)}}};
    uint64_t l_1589 = 1UL;
    int32_t **l_1593 = &g_370;
    union U5 * const l_1604 = &g_101[0];
    uint32_t *l_1719[3][3] = {{(void*)0,(void*)0,(void*)0},{(void*)0,(void*)0,(void*)0},{(void*)0,(void*)0,(void*)0}};
    uint32_t **l_1718 = &l_1719[0][0];
    union U3 l_1722 = {{0xA5BCEF7B52D3D74FLL,0x37DC1696L,4L}};
    const uint8_t ****l_1736 = &g_1679;
    int8_t l_1744 = 0x7DL;
    int i, j, k;
lbl_1769:
    (*l_1457) ^= p_26.f1;
lbl_1762:
    for (g_631.f0 = 1; (g_631.f0 > 58); g_631.f0 = safe_add_func_uint32_t_u_u(g_631.f0, 8))
    { 
        uint64_t l_1462 = 1UL;
        int32_t l_1470[5][1];
        struct S1 l_1471 = {-7L,0x767A5194L,0xB0F4EABBE76EA559LL};
        union U5 l_1507 = {4294967288UL};
        union U6 l_1508 = {4294967295UL};
        union U8 l_1517 = {0xA931D78AL};
        int16_t l_1555 = 0L;
        int64_t l_1557 = 0L;
        uint32_t l_1584 = 18446744073709551613UL;
        int32_t *l_1585 = &g_345.f0.f1;
        int32_t *l_1586[4];
        int32_t l_1587 = (-2L);
        int32_t ***l_1592[4][6] = {{&g_473,&g_473,&g_473,&g_473,(void*)0,(void*)0},{&g_473,&g_473,&g_473,&g_473,(void*)0,&g_473},{&g_473,&g_473,(void*)0,&g_473,(void*)0,&g_473},{&g_473,&g_473,&g_473,&g_473,(void*)0,(void*)0}};
        uint32_t l_1617 = 0xCD844337L;
        union U7 l_1621[1][5][6] = {{{{{4294967295UL,0xDBC64CD9L,7L,0x37E700A1L}},{{4294967287UL,0UL,0xE3C2L,0xA8229661L}},{{4294967295UL,0xDBC64CD9L,7L,0x37E700A1L}},{{4294967287UL,0UL,0xE3C2L,0xA8229661L}},{{4294967295UL,0xDBC64CD9L,7L,0x37E700A1L}},{{4294967287UL,0UL,0xE3C2L,0xA8229661L}}},{{{0UL,0UL,0xE187L,0x12C3FAF0L}},{{4294967287UL,0UL,0xE3C2L,0xA8229661L}},{{0UL,0UL,0xE187L,0x12C3FAF0L}},{{4294967287UL,0UL,0xE3C2L,0xA8229661L}},{{0UL,0UL,0xE187L,0x12C3FAF0L}},{{4294967287UL,0UL,0xE3C2L,0xA8229661L}}},{{{4294967295UL,0xDBC64CD9L,7L,0x37E700A1L}},{{4294967287UL,0UL,0xE3C2L,0xA8229661L}},{{4294967295UL,0xDBC64CD9L,7L,0x37E700A1L}},{{4294967287UL,0UL,0xE3C2L,0xA8229661L}},{{4294967295UL,0xDBC64CD9L,7L,0x37E700A1L}},{{4294967287UL,0UL,0xE3C2L,0xA8229661L}}},{{{0UL,0UL,0xE187L,0x12C3FAF0L}},{{4294967287UL,0UL,0xE3C2L,0xA8229661L}},{{0UL,0UL,0xE187L,0x12C3FAF0L}},{{4294967287UL,0UL,0xE3C2L,0xA8229661L}},{{0UL,0UL,0xE187L,0x12C3FAF0L}},{{4294967287UL,0UL,0xE3C2L,0xA8229661L}}},{{{4294967295UL,0xDBC64CD9L,7L,0x37E700A1L}},{{4294967287UL,0UL,0xE3C2L,0xA8229661L}},{{4294967295UL,0xDBC64CD9L,7L,0x37E700A1L}},{{4294967287UL,0UL,0xE3C2L,0xA8229661L}},{{4294967295UL,0xDBC64CD9L,7L,0x37E700A1L}},{{4294967287UL,0UL,0xE3C2L,0xA8229661L}}}}};
        int16_t *l_1622 = &l_1555;
        const int8_t *l_1625 = &l_1621[0][2][4].f2;
        const int8_t **l_1624 = &l_1625;
        const int8_t ***l_1623 = &l_1624;
        uint8_t *l_1626 = &g_128;
        uint16_t *l_1629 = &g_877;
        const uint32_t l_1630[1] = {18446744073709551607UL};
        uint64_t l_1631 = 0UL;
        int i, j, k;
        for (i = 0; i < 5; i++)
        {
            for (j = 0; j < 1; j++)
                l_1470[i][j] = 0xC7DD3347L;
        }
        for (i = 0; i < 4; i++)
            l_1586[i] = &l_1471.f1;
        for (p_26.f3 = 0; (p_26.f3 > 12); p_26.f3 = safe_add_func_uint64_t_u_u(p_26.f3, 3))
        { 
            uint64_t *l_1468 = (void*)0;
            uint64_t *l_1469[1][1][2];
            const int32_t l_1483 = (-7L);
            uint8_t ***l_1512[1];
            int8_t l_1518 = (-3L);
            int32_t l_1521[7] = {0x36338457L,0x36338457L,0x36338457L,0x36338457L,0x36338457L,0x36338457L,0x36338457L};
            uint16_t l_1525 = 0x5DB6L;
            int32_t *l_1542 = &g_4;
            int32_t *l_1543 = (void*)0;
            int32_t *l_1544 = (void*)0;
            int32_t *l_1545 = &l_1521[2];
            int32_t *l_1546 = &l_1521[2];
            int32_t *l_1547[4][2] = {{&l_1470[2][0],&l_1471.f1},{&l_1470[2][0],&l_1471.f1},{&l_1470[2][0],&l_1471.f1},{&l_1470[2][0],&l_1471.f1}};
            int16_t l_1554 = 0L;
            int64_t l_1558 = (-6L);
            int i, j, k;
            for (i = 0; i < 1; i++)
            {
                for (j = 0; j < 1; j++)
                {
                    for (k = 0; k < 2; k++)
                        l_1469[i][j][k] = &g_97;
                }
            }
            for (i = 0; i < 1; i++)
                l_1512[i] = &g_625;
            l_1462--;
            if (((l_1470[4][0] = (l_1465[1][0][3] , (safe_div_func_int32_t_s_s(1L, p_26.f0)))) != ((((0x5E4BC63AAA7F1CB0LL != (p_26.f0 != 1UL)) , (0x46A057BFL & (*g_1342))) , l_1471) , 0x2DF118A34DFC5855LL)))
            { 
                uint32_t ***l_1473 = (void*)0;
                int32_t *l_1481 = &g_465.f2;
                uint64_t **l_1482 = &l_1469[0][0][0];
                uint16_t *l_1495 = &g_10.f0;
                uint16_t *l_1496 = &g_10.f3;
                uint16_t *l_1497 = (void*)0;
                uint16_t *l_1498[7] = {&g_651.f3,&g_574,&g_651.f3,&g_651.f3,&g_574,&g_651.f3,&g_651.f3};
                int32_t l_1500 = 0L;
                int16_t *l_1501 = &g_729.f2;
                union U7 l_1509[2][2] = {{{{0x035F630DL,4294967290UL,0x3205L,1UL}},{{0x035F630DL,4294967290UL,0x3205L,1UL}}},{{{0x035F630DL,4294967290UL,0x3205L,1UL}},{{0x035F630DL,4294967290UL,0x3205L,1UL}}}};
                uint8_t ***l_1511 = &g_625;
                union U11 *l_1519 = (void*)0;
                int i, j;
                for (g_1314.f2 = 5; (g_1314.f2 >= 0); g_1314.f2 -= 1)
                { 
                    uint32_t *l_1477 = &g_416.f0;
                    uint32_t **l_1476 = &l_1477;
                    uint32_t ***l_1475 = &l_1476;
                    uint32_t ****l_1474 = &l_1475;
                    int32_t l_1478 = 0xBEB245F9L;
                    int i;
                    (*l_1457) |= g_1035[g_1314.f2];
                    l_1478 = ((g_101[0] , (l_1473 = g_1472)) == ((*l_1474) = (void*)0));
                }
                if (((((((*l_1481) = ((*g_966) = (safe_mod_func_uint16_t_u_u(1UL, 0x80BAL)))) , l_1482) == (l_1483 , l_1482)) != (((safe_add_func_uint8_t_u_u(((safe_sub_func_int32_t_s_s((safe_add_func_int8_t_s_s((((**l_1482) = ((safe_lshift_func_int8_t_s_u((((*l_1501) = (l_1500 &= ((g_651.f3 &= (~5L)) <= (!4L)))) < p_26.f1), 1)) == l_1470[4][0])) == 0x163E66D784692BC5LL), 0x61L)), (***g_1340))) , 0x96L), 0x29L)) | p_26.f2) && 0L)) , (*l_1457)))
                { 
                    l_1471.f1 ^= ((safe_unary_minus_func_uint32_t_u((safe_mul_func_uint16_t_u_u((safe_sub_func_uint16_t_u_u((l_1507 , p_26.f3), (l_1507 , ((l_1470[4][0] > (l_1508 , p_26.f1)) != (l_1509[0][1] , (*l_1457)))))), l_1483)))) | p_26.f0);
                }
                else
                { 
                    int32_t *l_1510 = &g_5.f1;
                    l_1510 = &l_1500;
                }
                if (((g_651.f3 = (((((((*l_1457) ^= (((*g_804) = l_1511) == l_1512[0])) ^ p_26.f3) != (p_26.f3 , l_1500)) == (safe_div_func_uint32_t_u_u(((safe_lshift_func_int8_t_s_s(0x79L, (l_1517 , 0xA2L))) && 252UL), p_26.f2))) == l_1518) > 0x6BD3B9A9E8661350LL)) & 65535UL))
                { 
                    if ((*l_1457))
                        break;
                    g_1520[1] = l_1519;
                    (**g_472) = l_1457;
                }
                else
                { 
                    int32_t *l_1522 = (void*)0;
                    int32_t *l_1523 = &l_1517.f1.f1;
                    int32_t *l_1524[2][1][3] = {{{&g_345.f0.f1,(void*)0,(void*)0}},{{&g_345.f0.f1,(void*)0,(void*)0}}};
                    int i, j, k;
                    l_1525++;
                    return &g_34[1];
                }
                if (p_26.f1)
                    continue;
            }
            else
            { 
                uint16_t *l_1530 = &g_651.f3;
                const int32_t l_1534 = 0x0E52D149L;
                uint32_t *l_1541 = &g_514;
                (*l_1457) = ((((*l_1530) &= 0xF4C2L) < (g_1531 != l_1518)) , (safe_mod_func_int16_t_s_s(l_1534, (safe_div_func_int8_t_s_s(((p_26.f1 ^ (((((*l_1541) = (safe_add_func_uint32_t_u_u((*l_1457), ((safe_sub_func_uint32_t_u_u(p_26.f0, p_26.f0)) <= 0x7776E5CFL)))) != l_1517.f0) & p_26.f1) < (-10L))) < 0x031A6E0DA46982FELL), (-1L))))));
            }
            l_1559--;
            if (p_26.f0)
                continue;
            for (l_1555 = 0; (l_1555 == (-23)); l_1555--)
            { 
                const int64_t l_1570 = 0x5D3171B850AFF482LL;
                union U6 ** const l_1571 = &g_323;
                for (l_1507.f3.f0 = 0; (l_1507.f3.f0 != 56); l_1507.f3.f0 = safe_add_func_int16_t_s_s(l_1507.f3.f0, 8))
                { 
                    int16_t *l_1574 = (void*)0;
                    int16_t *l_1575 = (void*)0;
                    int16_t *l_1576[1][6] = {{&g_511[2][3],(void*)0,(void*)0,&g_511[2][3],(void*)0,(void*)0}};
                    int i, j;
                    (*l_1545) = ((safe_div_func_int8_t_s_s((((1L >= (safe_rshift_func_uint8_t_u_u(l_1570, 7))) && (-4L)) & ((void*)0 != l_1571)), (safe_lshift_func_int16_t_s_s((((*l_1457) = (((g_416.f2 = l_1570) == (safe_sub_func_int16_t_s_s((safe_mod_func_int32_t_s_s((((((safe_mul_func_uint8_t_u_u((((!l_1470[1][0]) >= p_26.f0) , p_26.f1), 9L)) | p_26.f3) | p_26.f0) < (*g_181)) | l_1584), l_1570)), 0x6DC6L))) && 0xFEL)) , (*l_1545)), 3)))) != p_26.f0);
                    if (p_26.f0)
                        continue;
                }
            }
        }
        --l_1589;
        (*l_1585) ^= (&l_1457 != (l_1593 = &g_370));
        for (l_1587 = 0; (l_1587 <= 2); l_1587 += 1)
        { 
            int32_t *l_1600 = &l_1549;
            union U7 **l_1601 = &g_918[5][3];
            struct S1 *l_1607[7][7] = {{&g_136.f0,&g_5,&g_689.f0,&g_136.f0,&g_689.f0,&g_5,&g_136.f0},{&l_1471,&l_1471,(void*)0,&g_136.f0,&l_1471,&g_136.f0,&g_136.f0},{&g_689.f0,&g_689.f0,&g_136.f0,&g_5,&g_689.f0,&g_136.f0,&g_689.f0},{(void*)0,&g_136.f0,&g_136.f0,(void*)0,&g_136.f0,&g_689.f0,(void*)0},{&g_136.f0,&g_689.f0,&g_5,&g_5,&g_689.f0,&g_136.f0,&g_5},{(void*)0,(void*)0,&l_1471,&l_1471,&l_1471,&l_1471,(void*)0},{&g_689.f0,&g_5,&g_136.f0,&g_689.f0,&g_5,&g_5,&g_689.f0}};
            uint32_t *l_1611 = &g_101[0].f3.f0;
            int16_t *l_1615 = &l_1507.f2.f2;
            const int64_t l_1616 = 0x288D136FDBD16349LL;
            int8_t *l_1618 = (void*)0;
            int i, j;
            for (g_416.f3 = 0; (g_416.f3 <= 4); g_416.f3 += 1)
            { 
                union U7 **l_1598 = &g_918[5][3];
                union U7 ***l_1602 = (void*)0;
                union U7 ***l_1603 = &l_1598;
                int i;
                for (g_729.f3 = 0; (g_729.f3 <= 0); g_729.f3 += 1)
                { 
                    union U4 l_1594 = {0xCAL};
                    union U7 **l_1595 = (void*)0;
                    union U7 **l_1597 = &g_918[5][3];
                    union U7 ***l_1596[7][6] = {{&l_1597,&l_1597,&l_1597,&l_1597,&l_1597,&l_1597},{&l_1597,&l_1597,&l_1597,&l_1597,&l_1597,&l_1597},{&l_1597,&l_1597,&l_1597,&l_1597,&l_1597,&l_1597},{&l_1597,&l_1597,&l_1597,&l_1597,&l_1597,&l_1597},{&l_1597,&l_1597,&l_1597,&l_1597,&l_1597,&l_1597},{&l_1597,&l_1597,&l_1597,&l_1597,&l_1597,&l_1597},{&l_1597,&l_1597,&l_1597,&l_1597,&l_1597,&l_1597}};
                    int32_t l_1599 = 0L;
                    int i, j;
                    l_1599 = (&g_918[4][0] != (g_34[(l_1587 + 1)] , (l_1594 , (l_1598 = (l_1595 = (void*)0)))));
                    return p_25;
                }
                if (g_34[g_416.f3])
                    break;
                (*l_1593) = l_1600;
                (*l_1603) = l_1601;
                for (g_345.f0.f1 = 0; (g_345.f0.f1 <= 2); g_345.f0.f1 += 1)
                { 
                    union U5 *l_1606 = &g_101[0];
                    union U5 **l_1605 = &l_1606;
                    struct S1 *l_1608 = (void*)0;
                    int i;
                    (*l_1593) = (*g_473);
                    if (g_34[g_416.f3])
                        break;
                    (*l_1605) = l_1604;
                    l_1608 = l_1607[0][2];
                }
            }
            for (g_731.f2 = 0; (g_731.f2 <= 2); g_731.f2 += 1)
            { 
                return &g_209;
            }
            (*l_1585) &= ((safe_sub_func_int32_t_s_s(p_26.f1, ((*l_1611) = ((void*)0 == &g_574)))) , (g_465.f1 > ((safe_div_func_uint16_t_u_u((g_1614 , p_26.f0), ((*l_1615) = p_26.f1))) || l_1616)));
            if (l_1617)
                break;
            return l_1618;
        }
        (*l_1585) = (((((*l_1585) <= ((*l_1626) = (safe_sub_func_int16_t_s_s(((*l_1622) = (l_1621[0][2][4] , p_26.f1)), (&g_1456 != ((*l_1623) = (p_26.f2 , (void*)0))))))) != (((((safe_div_func_uint16_t_u_u(((*l_1629) ^= 0x01E5L), 65535UL)) < (*l_1585)) > l_1630[0]) < l_1631) > (*g_181))) > 1L) && (*g_181));
    }
    for (g_1314.f2 = 29; (g_1314.f2 < 18); g_1314.f2--)
    { 
        uint64_t **l_1641 = &g_1640;
        int32_t l_1645 = (-1L);
        union U10 l_1658[3] = {{0xCDA1L},{0xCDA1L},{0xCDA1L}};
        union U6 ***l_1669 = (void*)0;
        union U3 l_1702 = {{0x8515F3DC7DEA07D1LL,0x07B9CEE1L,0xBBEAE42A6820BC23LL}};
        uint32_t l_1709 = 4294967290UL;
        uint32_t *l_1716 = &g_194;
        uint32_t **l_1715 = &l_1716;
        int32_t *l_1738[7] = {&g_4,(void*)0,&g_4,&g_4,(void*)0,&g_4,&g_4};
        int32_t *** const l_1795 = &l_1593;
        const union U7 *l_1806 = (void*)0;
        const union U7 **l_1805 = &l_1806;
        const union U7 ***l_1804[1][3][1];
        uint64_t l_1816 = 18446744073709551615UL;
        int i, j, k;
        for (i = 0; i < 1; i++)
        {
            for (j = 0; j < 3; j++)
            {
                for (k = 0; k < 1; k++)
                    l_1804[i][j][k] = &l_1805;
            }
        }
        if ((l_1549 = ((*l_1457) = (safe_mod_func_uint64_t_u_u(((safe_unary_minus_func_int32_t_s((-1L))) >= (((void*)0 != &g_1456) < (safe_lshift_func_uint16_t_u_s((0x4ADDCA91L && (g_1639 == l_1641)), (*l_1457))))), g_1642)))))
        { 
            union U6 * const **l_1667[7] = {&g_892,&g_892,&g_892,&g_892,&g_892,&g_892,&g_892};
            int32_t l_1670 = 0x87C39E29L;
            int32_t l_1695 = 6L;
            int32_t l_1696 = 6L;
            uint8_t ****l_1735 = (void*)0;
            union U4 *l_1737 = &g_1070;
            const int8_t l_1739 = 0L;
            const int64_t l_1742[1] = {(-1L)};
            uint8_t *l_1743[4][4] = {{(void*)0,&g_614,&g_10.f1,&g_10.f1},{(void*)0,(void*)0,&g_128,&g_614},{&g_614,(void*)0,&g_128,(void*)0},{(void*)0,&l_1658[2].f1,&g_10.f1,&g_128}};
            int32_t l_1745 = 0x531BDC80L;
            int32_t l_1746 = 0x564B1047L;
            int32_t l_1747 = 0x9A720685L;
            int32_t l_1748 = 0xB2612BD9L;
            int32_t l_1749 = 0x97ABB297L;
            int32_t l_1750 = 0x66E01BDBL;
            int64_t l_1751[4][1][1] = {{{0xA1F48520012F5E0DLL}},{{0xEE6727888F0EB14CLL}},{{0xA1F48520012F5E0DLL}},{{0xEE6727888F0EB14CLL}}};
            int32_t l_1752 = 1L;
            int32_t l_1753 = 1L;
            int32_t l_1754 = 0x97A971E1L;
            int32_t l_1755 = 0xDF3034D9L;
            int32_t l_1756 = (-1L);
            int8_t l_1757 = 4L;
            int32_t l_1758[3];
            uint64_t l_1759 = 1UL;
            int i, j, k;
            for (i = 0; i < 3; i++)
                l_1758[i] = 0x9429CEE1L;
            for (g_877 = 10; (g_877 <= 52); g_877 = safe_add_func_int8_t_s_s(g_877, 4))
            { 
                uint8_t l_1646 = 0x60L;
                int32_t l_1657 = (-1L);
                int8_t *l_1675[1][1];
                int32_t *l_1681 = &g_689.f0.f1;
                int32_t *l_1682 = &g_4;
                int32_t *l_1683 = &l_1552;
                int32_t *l_1684 = &g_1091[1][1][0];
                int32_t *l_1685 = &g_136.f0.f1;
                int32_t *l_1686 = (void*)0;
                int32_t *l_1687 = &l_1549;
                int32_t *l_1688 = &l_1549;
                int32_t *l_1689 = &g_1614.f0.f1;
                int32_t *l_1690 = &g_4;
                int32_t *l_1691 = &g_1091[1][1][0];
                int32_t *l_1692 = &l_1645;
                int32_t *l_1693[2][2][2] = {{{&g_5.f1,&g_5.f1},{&g_5.f1,&g_5.f1}},{{&g_5.f1,&g_5.f1},{&g_5.f1,&g_5.f1}}};
                uint32_t l_1697 = 1UL;
                int i, j, k;
                for (i = 0; i < 1; i++)
                {
                    for (j = 0; j < 1; j++)
                        l_1675[i][j] = &g_493.f0;
                }
                --l_1646;
                for (p_26.f2 = 24; (p_26.f2 != 15); p_26.f2 = safe_sub_func_uint64_t_u_u(p_26.f2, 9))
                { 
                    union U6 * const ***l_1668 = (void*)0;
                    int16_t *l_1671 = (void*)0;
                    int16_t *l_1672 = (void*)0;
                    int16_t *l_1673[4][4][6] = {{{&g_1556,&g_511[4][1],&g_1090[0][2],&g_1090[0][2],&g_511[4][1],&g_1556},{&g_511[4][1],(void*)0,&g_511[5][1],&g_729.f2,(void*)0,&g_1448},{&g_1090[0][2],&g_511[5][1],&g_64,&g_416.f2,&g_729.f2,&g_548[4][0]},{&g_1090[0][2],&g_729.f2,&g_416.f2,&g_729.f2,&g_1090[0][2],(void*)0}},{{&g_511[4][1],(void*)0,&g_729.f2,&g_1090[0][2],&g_548[4][0],&g_548[0][0]},{&g_1556,&g_1448,&g_548[4][0],(void*)0,&g_548[0][0],&g_548[0][0]},{&g_1314.f2,&g_729.f2,&g_729.f2,&g_1314.f2,&g_731.f2,(void*)0},{&g_548[0][0],(void*)0,&g_416.f2,(void*)0,&g_729.f2,&g_548[4][0]}},{{&g_416.f2,&g_1556,&g_64,&g_1448,&g_729.f2,&g_1448},{&g_511[5][1],(void*)0,&g_511[5][1],&g_511[5][0],&g_731.f2,&g_1556},{(void*)0,&g_729.f2,&g_1090[0][2],&g_1090[0][2],&g_511[5][0],(void*)0},{&g_1314.f2,&g_1556,&g_511[4][1],&g_1090[0][2],&g_1090[0][2],&g_511[4][1]}},{{&g_416.f2,&g_416.f2,&g_1448,&g_511[4][1],&g_511[5][1],&g_731.f2},{&g_731.f2,(void*)0,&g_416.f2,&g_1556,&g_64,&g_1448},{(void*)0,&g_731.f2,&g_416.f2,&g_1314.f2,&g_416.f2,&g_731.f2},{&g_511[5][0],&g_1314.f2,&g_1448,&g_548[0][0],&g_729.f2,&g_511[4][1]}}};
                    union U8 l_1674 = {0x1C4D3BA7L};
                    int i, j, k;
                    (*l_1457) ^= (safe_lshift_func_uint8_t_u_u(((l_1657 = ((*g_181) && (safe_div_func_uint8_t_u_u((safe_div_func_int16_t_s_s((&g_1375 != (void*)0), p_26.f1)), l_1645)))) & l_1645), 6));
                    (*l_1457) = (((l_1658[2] , ((g_1090[2][2] |= ((safe_sub_func_int64_t_s_s(0x07F1F9777098F58CLL, (l_1646 >= p_26.f1))) , (safe_rshift_func_uint8_t_u_s(((p_26.f1 == (l_1658[2].f3 == (safe_sub_func_int8_t_s_s((safe_sub_func_uint32_t_u_u((((*g_181) |= ((l_1667[0] = l_1667[0]) != l_1669)) < (**g_1639)), 8L)), l_1658[2].f0)))) == p_26.f3), l_1670)))) > p_26.f2)) , l_1674) , 0x82BEFDE7L);
                    return l_1675[0][0];
                }
                for (g_759 = 0; (g_759 != 0); g_759 = safe_add_func_int64_t_s_s(g_759, 7))
                { 
                    uint8_t ***l_1678 = &g_625;
                    const uint8_t ****l_1680 = &g_1679;
                    l_1645 = (0L > (0xBEL < ((*g_1456) = (((*g_804) = l_1678) != ((*l_1680) = g_1679)))));
                    l_1681 = &l_1645;
                    if (l_1658[2].f0)
                        break;
                }
                --l_1697;
                for (g_493.f1 = 14; (g_493.f1 != 18); g_493.f1++)
                { 
                    union U11 l_1714 = {0};
                    uint32_t ***l_1717 = &l_1715;
                    int32_t l_1720 = 1L;
                    int16_t *l_1721 = &g_1448;
                    int16_t ***l_1724 = (void*)0;
                    int16_t **l_1725 = &l_1721;
                    (*l_1457) = (l_1702 , (safe_div_func_int64_t_s_s(((((safe_mul_func_int16_t_s_s(((*l_1721) = (((((safe_mul_func_int8_t_s_s(((l_1709 = (*p_25)) & 0x91L), ((safe_div_func_int64_t_s_s((safe_mod_func_uint16_t_u_u(p_26.f1, ((l_1714 , (g_10 , ((((((*l_1717) = l_1715) == l_1718) > g_182) != l_1720) < (*g_1456)))) ^ l_1695))), l_1720)) || l_1658[2].f3))) | 8L) | g_731.f1) || 0xC34BL) <= l_1670)), 0x076DL)) < (*l_1690)) && (-1L)) || p_26.f1), (*l_1685))));
                    (*l_1457) = ((g_10 , ((*l_1685) = ((l_1725 = (l_1722 , g_1723)) == (void*)0))) || ((safe_div_func_int8_t_s_s((safe_mul_func_int16_t_s_s((-3L), 9UL)), (safe_rshift_func_uint8_t_u_s((!(0xEC27E98CFE25A610LL && (*g_181))), 5)))) | l_1720));
                    (*l_1688) &= (((65533UL > ((((*g_181) | p_26.f3) ^ (0xF1B6BCCD9F4869ACLL >= ((((safe_div_func_int16_t_s_s((((*l_1691) && (l_1735 != l_1736)) & (-1L)), p_26.f0)) > l_1720) , l_1737) != l_1737))) > (*p_25))) != p_26.f2) || p_26.f1);
                    l_1738[2] = &l_1696;
                }
            }
            if (l_1739)
                break;
            (*l_1457) = (-1L);
            (*l_1457) = ((6L & 0x1141L) == (g_10.f1 = ((l_1722.f0 , p_26.f1) >= ((l_1695 != l_1670) , ((((safe_div_func_uint32_t_u_u(p_26.f1, (*g_1342))) | l_1742[0]) , p_26.f2) > (*g_1342))))));
            ++l_1759;
        }
        else
        { 
            if (g_651.f3)
                goto lbl_1762;
        }
        for (l_1709 = 0; (l_1709 >= 1); l_1709++)
        { 
            int8_t l_1770 = (-10L);
            int32_t l_1771 = (-5L);
            int32_t l_1772 = 7L;
            int32_t l_1773 = 0x02333375L;
            int32_t l_1774[6];
            uint32_t l_1775 = 0x7DABCE85L;
            int32_t ** const *l_1794[6][6] = {{&g_473,&g_473,&l_1593,&g_473,&g_473,&l_1593},{&g_473,&g_473,&l_1593,&g_473,&g_473,&l_1593},{&g_473,&g_473,&l_1593,&g_473,&g_473,&l_1593},{&g_473,&g_473,&l_1593,&g_473,&g_473,&l_1593},{&g_473,&g_473,&l_1593,&g_473,&g_473,&l_1593},{&g_473,&g_473,&l_1593,&g_473,&g_473,&l_1593}};
            union U3 l_1807 = {{0L,0x0488A592L,-2L}};
            int i, j;
            for (i = 0; i < 6; i++)
                l_1774[i] = 3L;
            (*l_1457) = 0L;
            for (g_631.f0 = 26; (g_631.f0 != 36); g_631.f0 = safe_add_func_uint8_t_u_u(g_631.f0, 5))
            { 
                for (g_416.f3 = 2; (g_416.f3 > 18); g_416.f3 = safe_add_func_int16_t_s_s(g_416.f3, 2))
                { 
                    l_1588[5][2][1] = ((*l_1457) = 7L);
                    if (l_1722.f0.f0)
                        goto lbl_1769;
                }
            }
            ++l_1775;
            for (p_26.f2 = 0; (p_26.f2 != 4); ++p_26.f2)
            { 
                int64_t l_1781 = 0xBADDBEEAF1A277F9LL;
                int32_t l_1809 = 0xC185A636L;
                int32_t l_1810[5];
                int i;
                for (i = 0; i < 5; i++)
                    l_1810[i] = 0xCD7D91B6L;
                if ((safe_unary_minus_func_uint32_t_u((**g_1341))))
                { 
                    int32_t l_1808 = 1L;
                    (*l_1457) = l_1781;
                    l_1773 = (safe_lshift_func_uint8_t_u_s(3UL, 7));
                    if (p_26.f3)
                        break;
                    g_5.f1 |= (((safe_div_func_int32_t_s_s(((safe_div_func_uint16_t_u_u((safe_lshift_func_uint8_t_u_s((~((g_1793[5] && (((l_1794[5][2] != l_1795) || ((((((safe_add_func_uint64_t_u_u(p_26.f0, (--(*g_1640)))) | (((safe_rshift_func_int8_t_s_s((*l_1457), 2)) > ((safe_sub_func_int16_t_s_s(((l_1804[0][0][0] != (l_1807 , (void*)0)) <= (*p_25)), 1UL)) > 4L)) & l_1808)) <= p_26.f3) == 0xC5A3DC1DA6E80EA8LL) >= (-1L)) != (*l_1457))) <= 0L)) >= 0UL)), 7)), l_1781)) | (*g_181)), p_26.f0)) || p_26.f1) != l_1781);
                }
                else
                { 
                    uint8_t l_1811 = 0UL;
                    ++l_1811;
                    if (p_26.f2)
                        continue;
                }
                (*l_1457) &= (safe_rshift_func_int16_t_s_s(0x36BAL, 15));
            }
        }
        g_688[0][4][1] = (void*)0;
        (*l_1457) = 0L;
        l_1816--;
    }
    (*l_1593) = &l_1588[3][1][3];
    (*g_473) = (l_1465[6][0][4] , (*l_1593));
    return p_25;
}



static int8_t * func_27(union U7  p_28, int8_t * p_29, uint64_t  p_30, int32_t * p_31)
{ 
    union U4 **l_1214 = (void*)0;
    struct S0 *l_1225 = &g_416;
    int32_t l_1248 = 0xAEB76F36L;
    int32_t l_1249 = (-7L);
    int32_t l_1250 = 0xC4E91135L;
    int32_t l_1252[7];
    int8_t l_1269[3];
    uint64_t l_1270 = 1UL;
    int32_t ***l_1276 = &g_473;
    struct S1 l_1292 = {-7L,-1L,0x3F1CDB114822D2B5LL};
    uint32_t *l_1346 = &g_514;
    uint32_t **l_1345 = &l_1346;
    uint32_t ***l_1344 = &l_1345;
    uint32_t ****l_1343 = &l_1344;
    int64_t *l_1353[3][2];
    union U5 l_1363 = {4294967295UL};
    uint64_t l_1372 = 6UL;
    union U8 l_1424[2][6] = {{{0x2554B303L},{0xD1EA437BL},{0xC205C1F8L},{0xD1EA437BL},{0x2554B303L},{0x2554B303L}},{{18446744073709551608UL},{0xD1EA437BL},{0xD1EA437BL},{18446744073709551608UL},{0xE6C73FD1L},{18446744073709551608UL}}};
    int64_t l_1425 = 0x1C9AB9848369348ALL;
    union U6 l_1429 = {4294967288UL};
    uint8_t * const **l_1436 = (void*)0;
    uint8_t * const ***l_1435[7] = {&l_1436,&l_1436,&l_1436,&l_1436,&l_1436,&l_1436,&l_1436};
    uint8_t * const ****l_1434 = &l_1435[1];
    uint64_t l_1439 = 0x7F50263E5E687F8ELL;
    uint32_t l_1442 = 1UL;
    uint16_t l_1455 = 0x29BDL;
    int i, j;
    for (i = 0; i < 7; i++)
        l_1252[i] = 1L;
    for (i = 0; i < 3; i++)
        l_1269[i] = 3L;
    for (i = 0; i < 3; i++)
    {
        for (j = 0; j < 2; j++)
            l_1353[i][j] = &g_876;
    }
    for (g_1070.f0 = (-7); (g_1070.f0 <= (-7)); ++g_1070.f0)
    { 
        struct S0 *l_1230[2];
        int32_t l_1236[2][1][6] = {{{0x84BDCBBCL,0x84BDCBBCL,0x84BDCBBCL,0x84BDCBBCL,0x84BDCBBCL,0x84BDCBBCL}},{{0x84BDCBBCL,0x84BDCBBCL,0x84BDCBBCL,0x84BDCBBCL,0x84BDCBBCL,0x84BDCBBCL}}};
        int16_t l_1247 = 0x72AEL;
        uint64_t l_1253 = 0UL;
        int32_t ***l_1274[5][4][7] = {{{&g_473,&g_473,&g_473,&g_473,&g_473,&g_473,&g_473},{&g_473,&g_473,&g_473,&g_473,&g_473,&g_473,&g_473},{&g_473,&g_473,&g_473,&g_473,&g_473,&g_473,&g_473},{&g_473,&g_473,&g_473,&g_473,&g_473,&g_473,&g_473}},{{&g_473,&g_473,&g_473,&g_473,&g_473,&g_473,&g_473},{&g_473,&g_473,&g_473,&g_473,&g_473,&g_473,&g_473},{&g_473,&g_473,&g_473,&g_473,&g_473,&g_473,&g_473},{&g_473,&g_473,&g_473,&g_473,&g_473,&g_473,&g_473}},{{&g_473,&g_473,&g_473,&g_473,&g_473,&g_473,&g_473},{&g_473,&g_473,&g_473,&g_473,&g_473,&g_473,&g_473},{&g_473,&g_473,&g_473,&g_473,&g_473,&g_473,&g_473},{&g_473,&g_473,&g_473,&g_473,&g_473,&g_473,&g_473}},{{&g_473,&g_473,&g_473,&g_473,&g_473,&g_473,&g_473},{&g_473,&g_473,&g_473,&g_473,(void*)0,&g_473,(void*)0},{&g_473,&g_473,&g_473,&g_473,&g_473,(void*)0,&g_473},{&g_473,&g_473,&g_473,&g_473,(void*)0,&g_473,(void*)0}},{{&g_473,&g_473,&g_473,&g_473,&g_473,(void*)0,&g_473},{&g_473,&g_473,&g_473,&g_473,(void*)0,&g_473,(void*)0},{&g_473,&g_473,&g_473,&g_473,&g_473,(void*)0,&g_473},{&g_473,&g_473,&g_473,&g_473,(void*)0,&g_473,(void*)0}}};
        union U5 **l_1297 = (void*)0;
        uint8_t l_1318 = 1UL;
        uint16_t l_1397 = 0x8524L;
        uint8_t **l_1413 = &g_626;
        uint8_t l_1415 = 0x1AL;
        uint8_t ** const *l_1418 = &g_625;
        uint8_t ** const **l_1417 = &l_1418;
        uint8_t ** const ***l_1416[6] = {&l_1417,&l_1417,&l_1417,&l_1417,&l_1417,&l_1417};
        int i, j, k;
        for (i = 0; i < 2; i++)
            l_1230[i] = &g_1231;
        for (g_493.f3 = 18; (g_493.f3 >= 1); g_493.f3 = safe_sub_func_int8_t_s_s(g_493.f3, 5))
        { 
            union U4 ***l_1215 = &l_1214;
            uint64_t *l_1216[2][3][5] = {{{&g_97,&g_97,&g_97,&g_97,&g_97},{(void*)0,&g_97,(void*)0,&g_97,&g_97},{&g_97,&g_651.f0,&g_651.f0,&g_97,&g_651.f0}},{{&g_97,&g_97,&g_97,&g_97,&g_97},{&g_651.f0,&g_97,&g_651.f0,&g_651.f0,&g_97},{&g_97,&g_97,(void*)0,&g_97,(void*)0}}};
            struct S0 *l_1224[3][3];
            int32_t l_1242[5] = {1L,1L,1L,1L,1L};
            uint16_t *l_1279 = (void*)0;
            uint16_t *l_1280 = &g_629.f0;
            int i, j, k;
            for (i = 0; i < 3; i++)
            {
                for (j = 0; j < 3; j++)
                    l_1224[i][j] = &g_731;
            }
            if ((*p_31))
                break;
            if ((safe_sub_func_uint32_t_u_u(((p_30 = (((*l_1215) = l_1214) == &g_1069)) , (0xB6280BB4L && (0x6AL && (safe_mod_func_uint32_t_u_u((((*p_29) |= (safe_rshift_func_uint8_t_u_u(1UL, (safe_unary_minus_func_int64_t_s(p_28.f1))))) >= (safe_add_func_int16_t_s_s(((l_1224[0][2] = l_1224[0][2]) == l_1225), p_28.f4.f0))), 6L))))), 0xC476BF82L)))
            { 
                struct S1 *l_1226 = &g_345.f0;
                struct S1 **l_1227 = &l_1226;
                (*l_1227) = l_1226;
            }
            else
            { 
                struct S0 *l_1233 = (void*)0;
                (*p_31) = 0x37405380L;
                for (p_28.f4.f3 = (-1); (p_28.f4.f3 <= 20); p_28.f4.f3 = safe_add_func_int16_t_s_s(p_28.f4.f3, 8))
                { 
                    struct S0 **l_1232[1][6][1] = {{{&l_1225},{&l_1225},{&l_1225},{&l_1225},{&l_1225},{&l_1225}}};
                    union U5 *l_1235[6];
                    union U5 **l_1234 = &l_1235[5];
                    int i, j, k;
                    for (i = 0; i < 6; i++)
                        l_1235[i] = &g_101[0];
                    l_1233 = (l_1230[0] = l_1225);
                    (*l_1234) = &g_101[0];
                    (*p_31) = l_1236[1][0][2];
                }
                return p_29;
            }
            for (g_209 = 3; (g_209 >= 0); g_209 -= 1)
            { 
                int64_t l_1241 = 0x03BE41C7800BE42ELL;
                int32_t l_1244 = 0xC9549B46L;
                int32_t l_1245 = (-9L);
                int32_t l_1246[4][3][6] = {{{0xA943345AL,0x58CCCC20L,0x200033BBL,1L,(-1L),(-1L)},{0x422BBAEEL,1L,0L,0xA07CBBA2L,(-1L),0x422BBAEEL},{0x58CCCC20L,0L,0x832DCA51L,0L,0x58CCCC20L,0L}},{{(-6L),0x200033BBL,(-1L),(-1L),(-1L),(-6L)},{0x27906D48L,1L,(-1L),0x200033BBL,0x422BBAEEL,(-6L)},{(-1L),0x58CCCC20L,(-1L),0L,0L,0L}},{{0x422BBAEEL,0xD2098C61L,0x832DCA51L,0x832DCA51L,0xD2098C61L,0x422BBAEEL},{0L,0L,0L,(-1L),0x58CCCC20L,(-1L)},{(-6L),0x422BBAEEL,0x200033BBL,(-1L),1L,0x27906D48L}},{{(-6L),(-1L),(-1L),(-1L),0x200033BBL,(-6L)},{0L,0x58CCCC20L,0L,0x832DCA51L,0L,0x58CCCC20L},{0x422BBAEEL,(-1L),0xA07CBBA2L,0L,1L,0x422BBAEEL}}};
                int32_t l_1251 = 1L;
                int32_t ***l_1273 = &g_473;
                int32_t ****l_1275[7] = {&l_1274[3][1][6],&l_1274[3][1][6],&l_1274[3][1][6],&l_1274[3][1][6],&l_1274[3][1][6],&l_1274[3][1][6],&l_1274[3][1][6]};
                int i, j, k;
                (*p_31) |= (safe_rshift_func_uint16_t_u_s(p_30, 12));
                (*p_31) = l_1236[1][0][2];
                if ((((*p_31) = ((safe_div_func_int32_t_s_s(0xD2ED8C56L, l_1236[1][0][2])) , l_1241)) < l_1242[4]))
                { 
                    int32_t *l_1243[3];
                    int i;
                    for (i = 0; i < 3; i++)
                        l_1243[i] = &g_345.f0.f1;
                    l_1253--;
                }
                else
                { 
                    int32_t *l_1256 = &l_1242[3];
                    int32_t *l_1257 = &g_136.f0.f1;
                    int32_t *l_1258 = &l_1245;
                    int32_t *l_1259 = &l_1249;
                    int32_t *l_1260 = &l_1246[1][2][5];
                    int32_t *l_1261 = &l_1252[1];
                    int32_t *l_1262 = &g_465.f1;
                    int32_t *l_1263 = &g_136.f0.f1;
                    int32_t *l_1264 = (void*)0;
                    int32_t *l_1265 = &g_5.f1;
                    int32_t *l_1266 = &l_1250;
                    int32_t *l_1267 = &g_1091[2][0][0];
                    int32_t *l_1268[5][2] = {{&l_1244,&l_1244},{&l_1244,&l_1244},{&l_1244,&l_1244},{&l_1244,&l_1244},{&l_1244,&l_1244}};
                    int i, j;
                    l_1270--;
                    (*g_804) = (*g_804);
                    (*g_473) = l_1257;
                }
                (*p_31) |= ((l_1273 = &g_473) != (l_1276 = l_1274[3][1][6]));
            }
            l_1242[4] = ((*p_31) ^= ((safe_rshift_func_uint16_t_u_s(((*l_1280) ^= (l_1242[4] > l_1242[4])), 11)) > (safe_add_func_uint32_t_u_u((safe_mod_func_uint16_t_u_u((safe_rshift_func_uint16_t_u_s((safe_sub_func_uint32_t_u_u(4294967291UL, (~((((g_631.f2 = (safe_mul_func_int16_t_s_s(g_1231.f3, ((l_1292 , g_1293) != ((l_1242[4] ^ p_28.f1) , (void*)0))))) == 1UL) & g_689.f0.f2) < p_30)))), p_28.f2)), g_1035[2])), (-6L)))));
        }
        for (p_28.f4.f2 = 0; (p_28.f4.f2 <= (-16)); --p_28.f4.f2)
        { 
            union U5 l_1296 = {4294967295UL};
            union U11 l_1298 = {0};
            union U5 ***l_1299 = (void*)0;
            union U5 *l_1302 = &l_1296;
            union U5 **l_1301 = &l_1302;
            union U5 ***l_1300 = &l_1301;
            struct S0 *l_1312 = &g_731;
            int32_t l_1331 = (-1L);
            if (((l_1296 , l_1297) != (l_1298 , ((*l_1300) = l_1297))))
            { 
                union U3 l_1311 = {{0x8EC71DA63FDAF79CLL,0x9EE4EE08L,0L}};
                struct S0 *l_1313[2][1][2] = {{{&g_1314,&g_1314}},{{&g_1314,&g_1314}}};
                int i, j, k;
                for (g_194 = 3; (g_194 != 35); g_194++)
                { 
                    struct S0 **l_1305 = &g_619;
                    const union U9 *l_1306 = &g_629;
                    const union U9 **l_1307 = (void*)0;
                    const union U9 **l_1308 = &g_904;
                    (*l_1305) = (void*)0;
                    (*l_1308) = l_1306;
                }
                for (g_917 = 4; (g_917 < (-25)); --g_917)
                { 
                    union U4 ****l_1317 = &g_1315;
                    int16_t *l_1329 = &g_1090[1][3];
                    int16_t *l_1330[4] = {&g_1314.f2,&g_1314.f2,&g_1314.f2,&g_1314.f2};
                    const int32_t l_1347 = 2L;
                    int64_t * const l_1352 = &g_733;
                    uint8_t l_1358[6] = {8UL,8UL,8UL,8UL,8UL,8UL};
                    int i;
                    l_1313[1][0][1] = (l_1311 , l_1312);
                    (*l_1317) = g_1315;
                    g_1091[2][1][5] ^= (((l_1318 > (safe_sub_func_uint16_t_u_u(((l_1311.f0.f1 = (safe_mod_func_int32_t_s_s((safe_lshift_func_uint8_t_u_s(p_28.f2, 2)), (safe_div_func_int16_t_s_s(g_733, (safe_add_func_uint16_t_u_u((((l_1311 , (l_1331 = ((*l_1329) &= 0xFDA4L))) ^ (safe_lshift_func_int16_t_s_u(((safe_unary_minus_func_uint8_t_u(((safe_add_func_int64_t_s_s((((safe_div_func_uint16_t_u_u((((p_28.f4 , (g_1339[1][0] == l_1343)) <= p_28.f2) || (*p_29)), 0xE907L)) != g_34[1]) && l_1347), p_28.f4.f3)) | p_30))) ^ 0xCFL), g_34[4]))) == (-9L)), g_830.f0))))))) <= (*p_29)), g_629.f0))) >= (*p_31)) || 4294967288UL);
                    (*p_31) = ((((safe_div_func_uint64_t_u_u((safe_mul_func_uint8_t_u_u(0UL, p_28.f0.f0)), ((l_1352 == l_1353[1][0]) , (safe_lshift_func_int16_t_s_s((4L & (((*g_181) = (safe_sub_func_int16_t_s_s(p_28.f0.f2, g_877))) != p_28.f4.f2)), 7))))) != 1UL) || p_28.f0.f3) & 0xD1D5L);
                    --l_1358[0];
                }
            }
            else
            { 
                int16_t *l_1370 = &g_1231.f2;
                int16_t *l_1371 = &g_1314.f2;
                union U6 * const ***l_1374 = (void*)0;
                union U6 * const ****l_1373[2][5][6] = {{{&l_1374,&l_1374,&l_1374,&l_1374,&l_1374,&l_1374},{&l_1374,&l_1374,&l_1374,&l_1374,&l_1374,&l_1374},{&l_1374,&l_1374,&l_1374,&l_1374,&l_1374,&l_1374},{&l_1374,&l_1374,&l_1374,&l_1374,&l_1374,&l_1374},{&l_1374,&l_1374,&l_1374,&l_1374,&l_1374,&l_1374}},{{&l_1374,&l_1374,&l_1374,&l_1374,&l_1374,&l_1374},{&l_1374,&l_1374,&l_1374,&l_1374,&l_1374,&l_1374},{&l_1374,&l_1374,&l_1374,&l_1374,&l_1374,&l_1374},{&l_1374,&l_1374,&l_1374,&l_1374,&l_1374,&l_1374},{&l_1374,&l_1374,&l_1374,&l_1374,&l_1374,&l_1374}}};
                int32_t l_1414[6] = {0x3775203FL,0x3775203FL,0x3775203FL,0x3775203FL,0x3775203FL,0x3775203FL};
                union U4 ****l_1421 = &g_1315;
                int i, j, k;
                if ((*p_31))
                    break;
                g_830.f1.f1 = ((*p_31) |= (((safe_sub_func_int16_t_s_s((0xB8L > (l_1363 , (*p_29))), ((p_28.f0 , (safe_rshift_func_int8_t_s_u(0x83L, p_28.f0.f1))) >= (safe_mod_func_uint16_t_u_u((safe_sub_func_uint64_t_u_u((((*l_1371) = ((*l_1370) ^= ((((*g_181) | p_28.f4.f0) || p_28.f1) , l_1296.f1))) != g_101[0].f0), (-4L))), p_28.f0.f2))))) , 65535UL) < l_1372));
                g_1375 = &g_891[0];
                for (g_128 = 28; (g_128 > 31); ++g_128)
                { 
                    uint32_t l_1381 = 1UL;
                    uint8_t *l_1382[2];
                    union U9 l_1396 = {0x7964L};
                    int i;
                    for (i = 0; i < 2; i++)
                        l_1382[i] = &l_1318;
                    (*p_31) = ((safe_rshift_func_uint8_t_u_u((g_614 ^= ((~p_28.f0.f3) > l_1381)), (safe_div_func_int16_t_s_s(((p_28.f2 >= (~((safe_add_func_uint16_t_u_u(0x21F9L, (safe_sub_func_uint8_t_u_u(l_1331, 0x1FL)))) && ((safe_div_func_uint64_t_u_u((safe_mod_func_uint16_t_u_u((safe_sub_func_uint8_t_u_u((((*g_181) , l_1396) , l_1397), p_28.f4.f3)), 65535UL)), l_1296.f1)) & p_28.f0.f0)))) & p_28.f0.f1), p_28.f0.f1)))) , (*p_31));
                    (*p_31) = (((*p_29) <= (~(l_1381 || (safe_div_func_int8_t_s_s((safe_div_func_int32_t_s_s((safe_lshift_func_uint8_t_u_u((&g_804 != (((((safe_rshift_func_int8_t_s_s((safe_sub_func_int32_t_s_s((p_28.f1 | ((~((!((void*)0 != &g_101[0])) && ((safe_mul_func_int16_t_s_s(((void*)0 == l_1413), 0xECC1L)) > 0xD99863ECL))) != 0x1BA1L)), (**g_1341))), 4)) <= p_28.f0.f3) & l_1414[0]) <= l_1415) , l_1416[2])), 1)), 0xB786E255L)), 8L))))) || 1L);
                    (**g_472) = p_31;
                }
                l_1414[2] ^= ((((*g_181) < ((((*p_29) ^ (*p_29)) & (((safe_mod_func_uint32_t_u_u(((**g_1293) , (((*l_1421) = &g_1316) == (void*)0)), ((*p_31) = ((safe_rshift_func_uint8_t_u_u((l_1424[0][0] , l_1331), 3)) || l_1425)))) >= l_1296.f1) | 0UL)) & 0x13E6L)) | p_28.f4.f0) || 0xBEB1D3A7L);
            }
        }
        l_1424[0][0].f1.f1 = ((safe_add_func_int32_t_s_s((p_28.f1 <= ((+(l_1429 , 0xB987L)) | p_28.f4.f3)), (((*l_1346) = (&g_473 != &g_473)) || ((*p_31) = ((safe_sub_func_uint32_t_u_u(((g_1090[4][1] = (((*g_181) = (p_29 != (void*)0)) != p_28.f0.f3)) & 0x3A53L), (*p_31))) != p_28.f2))))) < 0x681A8E3EL);
    }
    (*g_473) = (void*)0;
    if (((safe_add_func_uint32_t_u_u((l_1434 != &l_1435[3]), (((p_28.f0.f1 & ((*p_31) & p_28.f0.f0)) ^ (((safe_add_func_int8_t_s_s(((l_1439 && (((((safe_lshift_func_uint16_t_u_u(1UL, p_28.f0.f3)) ^ (*p_31)) != p_28.f0.f0) , &l_1435[1]) == &l_1435[2])) , (*p_29)), 0xFBL)) >= l_1250) || 0x0200L)) > l_1442))) , (*p_31)))
    { 
        union U5 l_1443 = {0xCFFE69C3L};
        (*p_31) = (((l_1443 , ((safe_rshift_func_uint16_t_u_s((safe_rshift_func_int16_t_s_u(0L, 0)), (g_1448 != ((*p_29) != l_1443.f0)))) && ((safe_div_func_int16_t_s_s(((safe_add_func_uint64_t_u_u((safe_div_func_int32_t_s_s(((0x5859A780EEABE757LL != (0x22AFL >= p_28.f4.f3)) & p_30), p_28.f4.f3)), p_28.f4.f2)) > g_465.f1), l_1455)) > (*p_29)))) , 0x50E85F315BFC46C3LL) != p_28.f1);
        return p_29;
    }
    else
    { 
        (*g_473) = p_31;
        return p_29;
    }
}



static union U11  func_35(const int64_t  p_36, uint16_t  p_37, struct S1  p_38, union U3  p_39, int8_t ** p_40)
{ 
    union U3 l_981 = {{0x029C7CE6002896D6LL,0x4EB5CF2EL,0L}};
    union U2 l_996 = {0x6D7B29A59B95989CLL};
    uint32_t l_997 = 1UL;
    int16_t *l_998[6][6];
    uint8_t l_999 = 0x68L;
    int32_t l_1000[6][2][7] = {{{7L,0x84219D82L,0xCE229042L,0x40391CA7L,0x6F810909L,1L,1L},{(-1L),9L,0xBBEB318EL,9L,(-1L),0xEACD4DC8L,(-1L)}},{{0xC0C6D2FBL,0x84219D82L,1L,0L,0x5D5CFF81L,7L,0x5D5CFF81L},{8L,0x9E38D9E5L,0x9E38D9E5L,8L,9L,0x7DA330A8L,0L}},{{0xC0C6D2FBL,0L,0x6F810909L,0x3FA1AD9FL,3L,3L,0x3FA1AD9FL},{(-1L),(-1L),(-1L),0x7DA330A8L,0x30475F6CL,0x04C6E059L,0L}},{{7L,0x666428A0L,0x5D5CFF81L,0x6F810909L,(-10L),0x6F810909L,0x5D5CFF81L},{0x30475F6CL,0x30475F6CL,9L,7L,0xCA0EC2AEL,0x04C6E059L,(-1L)}},{{0x40391CA7L,1L,3L,0x84219D82L,0x84219D82L,3L,1L},{0x9E38D9E5L,0xEACD4DC8L,0x30475F6CL,(-1L),0xCA0EC2AEL,0x7DA330A8L,7L}},{{3L,7L,(-10L),1L,(-10L),7L,3L},{7L,0x7DA330A8L,0xCA0EC2AEL,(-1L),0x30475F6CL,0xEACD4DC8L,0x9E38D9E5L}}};
    union U9 **l_1001 = (void*)0;
    union U9 **l_1002 = &g_628;
    union U5 l_1006[1] = {{0xBBB8DB76L}};
    union U7 * const *l_1050 = (void*)0;
    union U11 l_1062 = {0};
    int32_t l_1092 = 0xF6D12788L;
    int32_t l_1093 = (-8L);
    union U8 *l_1097 = (void*)0;
    int16_t l_1107 = 0x7D5CL;
    union U7 l_1181 = {{4294967288UL,5UL,-1L,18446744073709551608UL}};
    union U6 *****l_1182[6][1];
    int32_t *l_1184[4];
    uint32_t l_1187[1][1][4];
    uint8_t *****l_1196 = &g_804;
    int16_t l_1207 = 0L;
    int i, j, k;
    for (i = 0; i < 6; i++)
    {
        for (j = 0; j < 6; j++)
            l_998[i][j] = &g_416.f2;
    }
    for (i = 0; i < 6; i++)
    {
        for (j = 0; j < 1; j++)
            l_1182[i][j] = &g_487;
    }
    for (i = 0; i < 4; i++)
        l_1184[i] = &g_689.f0.f1;
    for (i = 0; i < 1; i++)
    {
        for (j = 0; j < 1; j++)
        {
            for (k = 0; k < 4; k++)
                l_1187[i][j][k] = 0UL;
        }
    }
lbl_1155:
    l_1000[1][1][0] ^= (((safe_mul_func_uint8_t_u_u(p_39.f0.f0, 0xD4L)) || ((safe_rshift_func_uint16_t_u_u((safe_rshift_func_int16_t_s_s(((safe_add_func_uint16_t_u_u((l_981 , (safe_lshift_func_uint16_t_u_u((l_981.f0.f0 <= (!(safe_mod_func_int16_t_s_s((((safe_sub_func_int64_t_s_s((((l_996.f1 = (safe_unary_minus_func_uint64_t_u((safe_rshift_func_int8_t_s_u((safe_mod_func_int64_t_s_s(((g_465.f2 & (safe_mul_func_int16_t_s_s((((l_996 , g_101[0]) , &g_473) == (void*)0), 0x8209L))) <= l_996.f1), l_997)), 3))))) || g_574) & 0x567FEAF0L), 0x8E6DF211B1A18C77LL)) < 65533UL) | g_548[3][0]), l_981.f0.f2)))), 11))), l_999)) < (*g_181)), l_999)), p_37)) >= 0L)) > l_997);
lbl_1169:
    (*l_1002) = &g_631;
    for (g_211 = 20; (g_211 >= (-14)); g_211 = safe_sub_func_int32_t_s_s(g_211, 6))
    { 
        uint8_t *l_1008 = (void*)0;
        uint8_t *l_1009 = &g_10.f1;
        int32_t l_1024 = 0xE60AD1DCL;
        int32_t l_1033 = (-6L);
        int32_t l_1034[4][6] = {{0x4A9DE0F8L,0xD78DAD67L,0xD78DAD67L,0x4A9DE0F8L,0x36516DB5L,0x32D1A65CL},{(-1L),0xD78DAD67L,0x36516DB5L,(-1L),0x36516DB5L,0xD78DAD67L},{6L,0xD78DAD67L,0x32D1A65CL,6L,0x36516DB5L,0x36516DB5L},{0x4A9DE0F8L,0xD78DAD67L,0xD78DAD67L,0x4A9DE0F8L,0x36516DB5L,0x32D1A65CL}};
        union U4 *l_1048 = &g_493;
        union U6 *l_1071 = (void*)0;
        int16_t l_1083 = 0x82DEL;
        int16_t l_1085 = 0x5487L;
        int32_t *l_1141 = (void*)0;
        int32_t *l_1142 = &l_1034[0][2];
        uint8_t l_1160 = 0xCEL;
        union U11 l_1180[3][4][7] = {{{{0},{0},{0},{0},{0},{0},{0}},{{0},{0},{0},{0},{0},{0},{0}},{{0},{0},{0},{0},{0},{0},{0}},{{0},{0},{0},{0},{0},{0},{0}}},{{{0},{0},{0},{0},{0},{0},{0}},{{0},{0},{0},{0},{0},{0},{0}},{{0},{0},{0},{0},{0},{0},{0}},{{0},{0},{0},{0},{0},{0},{0}}},{{{0},{0},{0},{0},{0},{0},{0}},{{0},{0},{0},{0},{0},{0},{0}},{{0},{0},{0},{0},{0},{0},{0}},{{0},{0},{0},{0},{0},{0},{0}}}};
        int i, j, k;
        if ((((!(0xA4F1L ^ (l_1006[0] , p_36))) && p_36) | ((*l_1009) |= (+0L))))
        { 
            uint8_t l_1025[4][2][1] = {{{0xEFL},{0x79L}},{{0xEFL},{0x79L}},{{0xEFL},{0x79L}},{{0xEFL},{0x79L}}};
            uint32_t l_1026 = 6UL;
            uint32_t * const *l_1061[1][4];
            uint32_t * const ** const l_1060 = &l_1061[0][2];
            int32_t l_1081 = 0xFE08EA88L;
            int32_t l_1082 = 0xF8FD743FL;
            int32_t l_1084 = 0xFCDC961AL;
            int32_t l_1086 = 0x271440B9L;
            int32_t l_1088 = 1L;
            int32_t l_1089[3];
            uint8_t l_1094 = 1UL;
            uint32_t l_1101 = 4UL;
            union U6 l_1106 = {0x35F5157DL};
            union U9 ** const l_1108[5][2][4] = {{{&g_628,&g_628,&g_628,&g_628},{&g_628,&g_628,&g_628,&g_628}},{{(void*)0,&g_628,&g_628,&g_628},{&g_628,&g_628,(void*)0,&g_628}},{{&g_628,&g_628,&g_628,&g_628},{&g_628,(void*)0,&g_628,&g_628}},{{&g_628,&g_628,&g_628,&g_628},{&g_628,&g_628,&g_628,&g_628}},{{&g_628,&g_628,&g_628,(void*)0},{&g_628,&g_628,(void*)0,&g_628}}};
            int32_t *l_1112 = &l_1034[0][2];
            int i, j, k;
            for (i = 0; i < 1; i++)
            {
                for (j = 0; j < 4; j++)
                    l_1061[i][j] = (void*)0;
            }
            for (i = 0; i < 3; i++)
                l_1089[i] = 0x99519395L;
            for (g_731.f3 = 16; (g_731.f3 > 27); g_731.f3++)
            { 
                uint8_t l_1027[6][7][6] = {{{1UL,0x98L,0xD0L,254UL,0x9BL,255UL},{0x7FL,0x4DL,255UL,0x40L,1UL,0x23L},{0x26L,0xBEL,255UL,0xA3L,0UL,0UL},{0UL,2UL,0UL,255UL,0UL,0x8AL},{255UL,0x4DL,0x52L,0x2CL,0xB1L,255UL},{0x1AL,251UL,0x51L,0x7AL,0x4DL,0xEBL},{0x51L,1UL,0xBEL,0xE2L,0x52L,1UL}},{{0x98L,1UL,0x61L,0xDDL,0x9FL,0UL},{0xBEL,5UL,0x7FL,0xA6L,248UL,0UL},{0x84L,0xBFL,0x86L,0xEBL,0UL,0xDDL},{249UL,255UL,0UL,0x32L,3UL,248UL},{0xE8L,0x24L,0x23L,0UL,0xBEL,0xBFL},{0x7AL,0xE8L,1UL,0x2CL,1UL,0xE8L},{249UL,1UL,0xE2L,0x70L,5UL,255UL}},{{1UL,0x9BL,0xB4L,0xD0L,0xEBL,0xBAL},{0x1DL,0x9BL,248UL,0x61L,5UL,0x4DL},{255UL,1UL,0xB1L,0xBEL,1UL,0xF3L},{248UL,0xE8L,0UL,5UL,0xBEL,1UL},{255UL,0x24L,0x73L,0x23L,248UL,255UL},{0x4DL,255UL,247UL,248UL,8UL,0x86L},{1UL,0UL,1UL,0x51L,254UL,0x75L}},{{1UL,247UL,1UL,0x8AL,251UL,0xD0L},{0xDDL,0x50L,0x7AL,0xA7L,0xECL,1UL},{5UL,0x1DL,255UL,1UL,0xF3L,0xF3L},{0xF0L,0xBFL,255UL,253UL,0xBAL,0x52L},{255UL,0xBEL,0x61L,1UL,1UL,0x91L},{1UL,1UL,0xF5L,255UL,8UL,253UL},{1UL,254UL,0xE2L,0xB4L,0x98L,0UL}},{{0x9FL,0xF3L,0x51L,0xF3L,4UL,1UL},{0x7AL,0x9FL,254UL,0xA7L,0x51L,255UL},{0x86L,1UL,0UL,0x1AL,0x9BL,253UL},{0x8AL,255UL,0xB4L,255UL,0xA6L,0UL},{0x5CL,0x52L,0x61L,0x61L,0x52L,0x5CL},{0x4DL,253UL,0x9FL,0x24L,1UL,1UL},{249UL,0xB1L,0UL,0x1AL,1UL,1UL}},{{249UL,0xF3L,0x1AL,0x24L,2UL,0xD0L},{0x4DL,1UL,0x46L,0x61L,1UL,254UL},{0x5CL,0UL,3UL,255UL,249UL,1UL},{0x8AL,0xCEL,1UL,0x1AL,0xBAL,0x23L},{0x86L,1UL,0x73L,0xA7L,0x24L,0x7FL},{0x7AL,0x5CL,0xE7L,0xF3L,0xF3L,1UL},{0x9FL,0UL,0UL,0xB4L,1UL,0x52L}}};
                int32_t l_1028 = 0L;
                int32_t *l_1029 = (void*)0;
                int32_t *l_1030 = &g_465.f1;
                int32_t *l_1031 = &l_981.f0.f1;
                int32_t *l_1032[6][4][6] = {{{&l_1000[3][0][2],&l_996.f1,&g_5.f1,&g_136.f0.f1,&g_651.f1,(void*)0},{&g_689.f0.f1,&l_996.f1,&l_1000[1][1][0],&g_5.f1,&g_5.f1,&l_1000[1][1][0]},{&g_465.f1,&g_465.f1,&l_1000[5][0][0],&l_1000[1][1][0],&l_981.f0.f1,&g_5.f1},{&g_5.f1,&l_1000[3][0][2],&g_465.f1,&l_996.f1,&l_1000[1][1][0],&l_1000[5][0][0]}},{{&l_1028,&g_5.f1,&g_465.f1,&g_689.f0.f1,&g_465.f1,&g_5.f1},{&l_1024,&g_689.f0.f1,&l_1000[5][0][0],&g_651.f1,&l_996.f1,&l_1000[1][1][0]},{&g_651.f1,&l_996.f1,&l_1000[1][1][0],&g_465.f1,&g_136.f0.f1,(void*)0},{&g_345.f0.f1,&l_996.f1,&l_981.f0.f1,&l_981.f0.f1,&l_996.f1,&g_345.f0.f1}},{{&l_996.f1,&g_689.f0.f1,&g_5.f1,&l_1000[3][0][2],&g_465.f1,&l_996.f1},{&l_981.f0.f1,&g_5.f1,&g_136.f0.f1,&l_1028,&l_1000[1][1][0],&g_5.f1},{&l_981.f0.f1,&l_1000[3][0][2],&l_1028,&l_1000[3][0][2],&l_981.f0.f1,&g_465.f1},{&l_996.f1,&g_465.f1,&l_1000[1][1][0],&l_981.f0.f1,&g_5.f1,&l_1024}},{{&g_345.f0.f1,&l_996.f1,&g_5.f1,&g_465.f1,&l_1024,&l_1024},{&g_651.f1,&l_1000[1][1][0],&l_1000[1][1][0],&g_651.f1,(void*)0,&g_465.f1},{&l_1024,&l_1000[5][0][0],&l_1028,&g_689.f0.f1,&l_1000[3][0][2],&g_5.f1},{&l_1028,&g_345.f0.f1,&g_136.f0.f1,&l_996.f1,&l_1000[3][0][2],&l_996.f1}},{{&g_5.f1,&l_1000[5][0][0],&g_5.f1,&l_1000[1][1][0],(void*)0,&g_345.f0.f1},{&g_465.f1,&l_1000[1][1][0],&l_981.f0.f1,&g_5.f1,&l_1024,(void*)0},{&g_689.f0.f1,&l_996.f1,&l_1000[1][1][0],&g_5.f1,&g_5.f1,&l_1000[1][1][0]},{&g_465.f1,&g_465.f1,&l_1000[5][0][0],&l_1000[1][1][0],&l_981.f0.f1,&g_5.f1}},{{&g_5.f1,&l_1000[3][0][2],&g_465.f1,&l_996.f1,&l_1000[1][1][0],&l_1000[5][0][0]},{&l_1028,&g_5.f1,&g_465.f1,&g_689.f0.f1,&g_465.f1,&g_5.f1},{&l_1024,&g_689.f0.f1,&l_1000[5][0][0],&g_651.f1,&l_996.f1,&l_1000[1][1][0]},{&g_651.f1,&l_996.f1,&l_1000[1][1][0],&g_465.f1,&g_136.f0.f1,(void*)0}}};
                const union U7 *l_1052 = &g_919[2];
                const union U7 **l_1051[7];
                const int64_t l_1057 = (-1L);
                union U4 *l_1066[6] = {&g_493,&g_493,&g_493,&g_493,&g_493,&g_493};
                int i, j, k;
                for (i = 0; i < 7; i++)
                    l_1051[i] = &l_1052;
                for (g_731.f0 = 0; (g_731.f0 != 45); g_731.f0 = safe_add_func_uint16_t_u_u(g_731.f0, 9))
                { 
                    int32_t *l_1014 = &g_136.f0.f1;
                    int32_t l_1023[7][6] = {{0x5CDC1B5FL,(-1L),0x45F685BDL,(-1L),0x5CDC1B5FL,(-1L)},{0x7C0B0AECL,(-1L),2L,(-8L),(-1L),(-8L)},{0x7C0B0AECL,0L,0x7C0B0AECL,(-1L),2L,(-8L)},{0x5CDC1B5FL,(-1L),2L,(-6L),2L,(-1L)},{2L,0L,0x45F685BDL,(-6L),(-1L),(-1L)},{0x5CDC1B5FL,(-1L),0x45F685BDL,(-1L),0x5CDC1B5FL,(-1L)},{0x7C0B0AECL,(-1L),2L,(-8L),(-1L),(-8L)}};
                    int i, j;
                    (**g_472) = l_1014;
                    (*g_370) = ((safe_mul_func_uint8_t_u_u(((*l_1009) = 0xE5L), (((((*g_370) < 0x514FA17FL) ^ ((safe_div_func_int8_t_s_s((-6L), (l_1025[2][1][0] |= (safe_rshift_func_uint16_t_u_u((((safe_rshift_func_int16_t_s_s(l_1023[5][2], p_37)) && ((0x29L ^ l_1024) <= 0x18BF9841B37DB7E0LL)) == (*g_181)), 0))))) > g_511[2][4])) , 3UL) || l_1025[2][1][0]))) , p_38.f0);
                    return g_381;
                }
                l_1027[0][6][1] = l_1026;
                ++g_1035[2];
                for (g_465.f2 = 0; (g_465.f2 <= 5); g_465.f2 += 1)
                { 
                    int32_t l_1047 = (-10L);
                    union U4 **l_1049 = &l_1048;
                    const union U7 ***l_1053 = &l_1051[4];
                    uint32_t *l_1054 = &l_997;
                    int i, j, k;
                    l_1047 = (safe_div_func_uint64_t_u_u((l_1027[g_465.f2][(g_465.f2 + 1)][g_465.f2] && ((*l_1009) |= l_1027[g_465.f2][(g_465.f2 + 1)][g_465.f2])), ((!0UL) , (0UL || (safe_rshift_func_int8_t_s_s((0x2A1DL <= 9UL), ((safe_mod_func_uint32_t_u_u((safe_lshift_func_int16_t_s_u((g_416.f2 = (g_935 > p_38.f1)), 2)), p_38.f0)) < (*g_181))))))));
                    (*l_1049) = l_1048;
                    (*l_1031) = (((l_1050 = &g_918[3][5]) != ((*l_1053) = l_1051[2])) | (((p_38.f2 <= ((*l_1054)++)) != l_1057) >= p_39.f0.f1));
                }
                if ((safe_rshift_func_uint8_t_u_s((l_1060 == &l_1061[0][0]), 2)))
                { 
                    return l_1062;
                }
                else
                { 
                    uint64_t l_1063 = 3UL;
                    union U4 **l_1067 = (void*)0;
                    union U4 **l_1068[5][2][5] = {{{(void*)0,&l_1048,&l_1066[3],(void*)0,(void*)0},{&l_1066[3],&l_1066[3],(void*)0,&l_1048,&l_1066[3]}},{{&l_1048,&l_1066[3],(void*)0,(void*)0,&l_1066[3]},{&l_1066[3],&l_1048,&l_1048,&l_1066[3],(void*)0}},{{&l_1048,&l_1066[3],(void*)0,&l_1066[3],&l_1048},{&l_1048,&l_1066[3],&l_1048,(void*)0,&l_1066[3]}},{{&l_1048,&l_1048,&l_1048,&l_1048,(void*)0},{&l_1066[3],&l_1048,(void*)0,&l_1066[3],&l_1066[3]}},{{&l_1048,&l_1048,&l_1048,(void*)0,&l_1048},{&l_1066[3],&l_1048,(void*)0,&l_1066[3],(void*)0}}};
                    int i, j, k;
                    l_1063--;
                    (*l_1031) &= ((*l_1030) ^= p_37);
                    g_1069 = l_1066[3];
                }
            }
            (*g_489) = l_1071;
            for (g_493.f3 = 21; (g_493.f3 <= 3); g_493.f3 = safe_sub_func_int16_t_s_s(g_493.f3, 3))
            { 
                int32_t *l_1074 = (void*)0;
                int32_t *l_1075 = &l_1034[0][3];
                int32_t *l_1076 = (void*)0;
                int32_t *l_1077 = &l_1000[1][1][0];
                int32_t *l_1078 = &l_996.f1;
                int32_t *l_1079 = (void*)0;
                int32_t *l_1080[2][1];
                int i, j;
                for (i = 0; i < 2; i++)
                {
                    for (j = 0; j < 1; j++)
                        l_1080[i][j] = (void*)0;
                }
                --l_1094;
                l_1097 = l_1097;
                for (g_416.f3 = 0; (g_416.f3 <= 0); g_416.f3 += 1)
                { 
                    union U7 **l_1098 = &g_918[5][3];
                    int i, j;
                    (*l_1098) = &g_919[0];
                    if (p_39.f0.f1)
                        break;
                }
                (*l_1078) = (*l_1077);
                (*g_473) = (((safe_mul_func_int16_t_s_s(l_1101, ((0xABL < (65535UL && 0x7807L)) > (((safe_mod_func_uint64_t_u_u(((l_1034[0][5] != ((safe_div_func_uint32_t_u_u((l_1106 , l_1107), 0xA9C0C632L)) > 0xF6B13B43L)) < p_38.f0), (*g_181))) > (*g_181)) | p_38.f2)))) > g_1070.f0) , &l_1000[5][0][6]);
            }
            (*l_1112) = (l_1108[0][1][0] == ((safe_sub_func_int8_t_s_s(l_981.f0.f0, (safe_unary_minus_func_int16_t_s(0L)))) , (void*)0));
        }
        else
        { 
            if (l_981.f0.f2)
                break;
        }
        for (g_1070.f0 = 0; (g_1070.f0 >= 24); g_1070.f0++)
        { 
            int64_t l_1121 = (-3L);
            int32_t *l_1132 = (void*)0;
            int32_t *l_1133 = &g_465.f1;
            (*l_1133) ^= (g_101[0] , (safe_sub_func_uint32_t_u_u((safe_mod_func_uint64_t_u_u((g_905.f0 > (safe_mod_func_int8_t_s_s(l_1121, (safe_add_func_uint32_t_u_u(g_345.f0.f0, (((safe_div_func_int16_t_s_s((safe_mul_func_int8_t_s_s((**p_40), (safe_sub_func_int16_t_s_s((p_38 , (safe_lshift_func_int16_t_s_s((p_39.f0.f1 > g_34[1]), 6))), 65527UL)))), l_1000[1][1][0])) , 0xE2E5371C8BE99FE9LL) >= l_981.f0.f2)))))), l_1033)), 0x4E96B4A2L)));
        }
        (*l_1142) = (safe_sub_func_uint8_t_u_u((0xE061D9F1ABA49A01LL == ((*g_181) = (~((safe_mul_func_int8_t_s_s(0xF9L, (safe_rshift_func_uint16_t_u_s(0xC943L, 8)))) == l_1033)))), l_1085));
        (*l_1142) &= p_38.f2;
        for (g_4 = 9; (g_4 >= 22); g_4 = safe_add_func_uint64_t_u_u(g_4, 3))
        { 
            int32_t l_1146 = 0xCAF0097FL;
            int32_t l_1158[5] = {5L,5L,5L,5L,5L};
            uint32_t *l_1174 = &g_729.f0;
            int i;
            for (g_10.f1 = 0; (g_10.f1 <= 2); g_10.f1 += 1)
            { 
                uint8_t l_1147 = 7UL;
                int32_t l_1154[4] = {6L,6L,6L,6L};
                union U8 **l_1163 = &l_1097;
                uint32_t l_1167 = 0x06ED0C99L;
                int i;
                for (g_731.f2 = 2; (g_731.f2 >= 0); g_731.f2 -= 1)
                { 
                    int32_t *l_1145[7][1][7] = {{{(void*)0,(void*)0,(void*)0,(void*)0,&l_1034[0][2],&g_1091[0][0][4],(void*)0}},{{&l_1033,&l_1034[0][2],(void*)0,&g_689.f0.f1,(void*)0,&l_1034[0][2],&l_1033}},{{&l_1034[0][2],(void*)0,&l_996.f1,(void*)0,&l_1033,&l_1034[0][2],(void*)0}},{{(void*)0,&l_1034[0][2],&g_1091[0][0][4],(void*)0,(void*)0,&g_1091[0][0][4],&l_1034[0][2]}},{{(void*)0,(void*)0,&l_996.f1,&g_689.f0.f1,(void*)0,(void*)0,&l_1034[0][2]}},{{&l_1024,(void*)0,(void*)0,&l_1024,&l_1034[0][2],&l_1024,(void*)0}},{{&l_1033,&l_1033,(void*)0,&g_689.f0.f1,(void*)0,(void*)0,&l_1033}}};
                    int i, j, k;
                    (*g_473) = l_1145[3][0][0];
                    l_1147--;
                }
                for (p_38.f1 = 0; (p_38.f1 <= 2); p_38.f1 += 1)
                { 
                    int32_t *l_1156 = &g_689.f0.f1;
                    int32_t *l_1157 = (void*)0;
                    int32_t *l_1159[4][6] = {{&g_1091[1][1][0],&l_1034[1][3],(void*)0,&l_1034[1][3],&g_1091[1][1][0],&g_1091[1][1][0]},{&g_1091[1][1][0],&l_1034[1][3],&l_1034[1][3],&g_1091[1][1][0],&l_1154[3],&g_1091[1][1][0]},{&g_1091[1][1][0],&l_1154[3],&g_1091[1][1][0],&l_1034[1][3],&l_1034[1][3],&g_1091[1][1][0]},{&g_1091[1][1][0],&g_1091[1][1][0],&l_1034[1][3],(void*)0,&l_1034[1][3],&g_1091[1][1][0]}};
                    int i, j;
                    l_1154[3] = (safe_add_func_uint8_t_u_u((safe_add_func_uint32_t_u_u(0x7AC44C45L, p_37)), (l_996.f1 == 0xC0844A5A759A16E1LL)));
                    (*l_1142) ^= (0xE595DDD69A743EC2LL != 1UL);
                    if (p_39.f0.f0)
                        goto lbl_1155;
                    l_1160++;
                }
                (*l_1142) = p_39.f0.f1;
                for (g_514 = 0; (g_514 <= 5); g_514 += 1)
                { 
                    uint64_t l_1166 = 0x455DA2BDF99E54F7LL;
                    int32_t l_1168 = (-10L);
                    (*l_1142) ^= ((((l_1163 != (void*)0) >= 1UL) | (((1L & (l_981.f0.f1 = (((safe_sub_func_uint32_t_u_u((l_1166 &= g_416.f1), (((0L == p_37) , 0x55F798BAEC04170BLL) | l_1167))) == g_689.f0.f0) == l_1168))) >= l_1168) ^ p_39.f0.f0)) ^ p_38.f0);
                    if (g_1070.f0)
                        goto lbl_1169;
                }
            }
            if (p_36)
                continue;
            p_39.f0.f1 |= (safe_div_func_uint32_t_u_u((((safe_div_func_int32_t_s_s((*l_1142), ((*l_1174) = 0x3A5678ADL))) , (*g_628)) , (safe_add_func_int32_t_s_s(0x94E561C7L, 0x1E44DF30L))), (safe_div_func_int64_t_s_s((*g_181), ((!(((p_37 > p_38.f1) > p_36) != 0x1C48E19EL)) || (**p_40))))));
            p_39.f0.f1 |= (&l_1048 == (void*)0);
            return l_1180[1][1][5];
        }
    }
    if (((&g_487 == (l_1181 , l_1182[3][0])) < l_1181.f4.f0))
    { 
        int32_t *l_1183 = &g_1091[2][1][3];
        l_1184[3] = l_1183;
        for (g_651.f3 = 0; (g_651.f3 <= 48); g_651.f3++)
        { 
            l_1187[0][0][2]++;
            return l_1062;
        }
        for (g_1070.f3 = 0; (g_1070.f3 < 45); g_1070.f3 = safe_add_func_int8_t_s_s(g_1070.f3, 9))
        { 
            uint32_t *l_1192 = (void*)0;
            uint32_t *l_1193 = &g_919[0].f3;
            int32_t l_1195[6][7] = {{(-9L),0x780E928BL,(-9L),0x780E928BL,(-9L),0x780E928BL,(-9L)},{3L,3L,3L,3L,3L,3L,3L},{(-9L),0x780E928BL,(-9L),0x780E928BL,(-9L),0x780E928BL,(-9L)},{3L,3L,3L,3L,3L,3L,3L},{(-9L),0x780E928BL,(-9L),0x780E928BL,(-9L),0x780E928BL,(-9L)},{3L,3L,3L,3L,3L,3L,3L}};
            int i, j;
            (*l_1183) = (((p_39.f0.f2 == (-7L)) >= (g_101[0] , ((*l_1193) = 4294967295UL))) > (((safe_unary_minus_func_uint64_t_u(p_38.f0)) > (((*g_181) == p_37) <= 0x39L)) && l_1195[1][5]));
            for (g_128 = 0; (g_128 <= 5); g_128 += 1)
            { 
                for (g_731.f2 = 4; (g_731.f2 >= 0); g_731.f2 -= 1)
                { 
                    return g_381;
                }
            }
            return l_1062;
        }
    }
    else
    { 
        uint8_t *****l_1197 = &g_804;
        int32_t l_1200 = 0xC4254836L;
        int32_t l_1201 = (-1L);
        int32_t l_1202 = 5L;
        int32_t l_1203 = 0x563921E9L;
        uint32_t l_1204 = 1UL;
        p_38.f1 = (((l_1197 = l_1196) != &g_804) || (safe_mod_func_int64_t_s_s((*g_181), (*g_181))));
        ++l_1204;
        l_1207 &= (&g_548[4][0] != (void*)0);
        (**g_472) = &l_1200;
    }
    return g_381;
}



static union U11  func_51(union U11  p_52)
{ 
    uint64_t l_56 = 6UL;
    int64_t l_71 = 1L;
    int32_t l_90[2];
    int8_t l_167[1];
    union U5 **l_185 = (void*)0;
    int8_t *l_242[2];
    int8_t l_263 = 0x69L;
    union U6 **l_280 = &g_190;
    union U6 ***l_279[7] = {&l_280,&l_280,&l_280,&l_280,&l_280,&l_280,&l_280};
    union U7 l_287 = {{0x76AF418EL,0xFD493A94L,-1L,0xC2D4CE48L}};
    uint8_t l_292 = 1UL;
    uint32_t l_315 = 0x2F4F0B71L;
    union U9 l_364 = {2UL};
    uint64_t *l_377[5];
    uint64_t **l_376 = &l_377[3];
    int32_t *l_415 = &l_90[0];
    const int32_t *l_506 = &g_465.f1;
    union U10 l_612 = {0x7DF9L};
    struct S0 **l_620[5] = {(void*)0,(void*)0,(void*)0,(void*)0,(void*)0};
    uint8_t **l_644 = &g_626;
    int32_t l_645 = 0xF931D25FL;
    union U2 *l_696[1];
    const union U8 *l_709 = &g_252;
    int8_t l_726 = 0x7BL;
    int32_t l_798 = 0xFE008601L;
    int32_t l_841 = 9L;
    int32_t l_901 = 0L;
    union U3 l_941[5] = {{{0x9C76FA37D90DD046LL,0x310BEFDDL,0x931ED3C673B87A09LL}},{{0x9C76FA37D90DD046LL,0x310BEFDDL,0x931ED3C673B87A09LL}},{{0x9C76FA37D90DD046LL,0x310BEFDDL,0x931ED3C673B87A09LL}},{{0x9C76FA37D90DD046LL,0x310BEFDDL,0x931ED3C673B87A09LL}},{{0x9C76FA37D90DD046LL,0x310BEFDDL,0x931ED3C673B87A09LL}}};
    union U11 l_964 = {0};
    int i;
    for (i = 0; i < 2; i++)
        l_90[i] = (-5L);
    for (i = 0; i < 1; i++)
        l_167[i] = 1L;
    for (i = 0; i < 2; i++)
        l_242[i] = &g_34[1];
    for (i = 0; i < 5; i++)
        l_377[i] = &g_97;
    for (i = 0; i < 1; i++)
        l_696[i] = &g_465;
    if ((safe_mul_func_uint16_t_u_u(l_56, g_5.f1)))
    { 
        int16_t *l_63[7];
        int32_t l_65 = 0x2E414E4AL;
        int32_t l_68 = (-1L);
        int32_t *l_69 = (void*)0;
        int32_t *l_70 = &g_4;
        union U5 *l_103[1][5] = {{(void*)0,(void*)0,(void*)0,(void*)0,(void*)0}};
        const int64_t *l_108 = &g_5.f0;
        int8_t l_145 = 0L;
        int32_t *l_192[3];
        int i, j;
        for (i = 0; i < 7; i++)
            l_63[i] = &g_64;
        for (i = 0; i < 3; i++)
            l_192[i] = (void*)0;
        g_5.f1 ^= ((*l_70) = (((safe_mod_func_uint32_t_u_u(0xF1C74F34L, l_56)) <= l_56) <= (safe_mul_func_uint16_t_u_u((l_56 <= (safe_mod_func_int16_t_s_s((l_65 = 0x8E49L), 0xBFE1L))), ((safe_mul_func_uint8_t_u_u(l_56, l_56)) | l_68)))));
        if (g_5.f0)
        { 
            int32_t *l_72 = &l_68;
            int32_t *l_73 = (void*)0;
            int32_t *l_74 = &l_65;
            int32_t *l_75 = &g_4;
            int32_t *l_76 = &g_5.f1;
            int32_t *l_77 = &l_68;
            int32_t *l_78 = &g_4;
            int32_t l_79 = 0x6697289FL;
            int32_t *l_80 = &l_68;
            int32_t *l_81 = &g_4;
            int32_t *l_82 = &g_4;
            int32_t *l_83 = &l_65;
            int32_t *l_84 = &g_4;
            int32_t *l_85 = &l_79;
            int32_t *l_86 = &g_5.f1;
            int32_t *l_87 = &l_65;
            int32_t *l_88 = (void*)0;
            int32_t *l_89 = &l_68;
            int32_t *l_91 = &g_4;
            int32_t *l_92 = (void*)0;
            int32_t *l_93 = &g_5.f1;
            int32_t *l_94 = &l_90[0];
            int32_t *l_95 = &l_65;
            int32_t *l_96[1];
            union U5 *l_100 = &g_101[0];
            union U5 **l_102[3][7] = {{(void*)0,(void*)0,(void*)0,&l_100,(void*)0,&l_100,(void*)0},{(void*)0,(void*)0,&l_100,&l_100,&l_100,&l_100,&l_100},{&l_100,(void*)0,(void*)0,&l_100,&l_100,(void*)0,&l_100}};
            int8_t *l_113 = &g_34[2];
            struct S1 l_114 = {0xD562652390699391LL,0xD4078237L,0x34FC06BE8E649E9ALL};
            int32_t l_123 = 0xE4B2277CL;
            int i, j;
            for (i = 0; i < 1; i++)
                l_96[i] = &l_68;
            ++g_97;
            l_103[0][1] = l_100;
            if (((*l_85) ^= (safe_add_func_uint32_t_u_u((safe_add_func_uint8_t_u_u((l_108 == (void*)0), (((*l_70) ^ (l_56 <= ((((*l_113) = ((safe_rshift_func_int8_t_s_s(((((safe_mod_func_uint16_t_u_u((*l_70), (*l_86))) && (*l_70)) | g_64) < 6UL), 0)) < (*l_81))) , l_114) , g_101[0].f1))) & l_90[0]))), (*l_70)))))
            { 
                int8_t *l_124 = &g_34[1];
                union U5 *l_125 = &g_101[0];
                int32_t l_126 = 1L;
                int32_t l_127 = (-5L);
                (*l_80) ^= (safe_mul_func_uint8_t_u_u((safe_add_func_uint32_t_u_u((&g_101[0] == ((safe_mul_func_int16_t_s_s(g_10.f3, ((0L > ((safe_div_func_int32_t_s_s(g_5.f0, l_123)) > ((void*)0 == l_124))) || (*l_81)))) , l_125)), 1UL)), g_34[1]));
                g_128--;
            }
            else
            { 
                int32_t l_131 = (-1L);
                union U10 l_183[5][7] = {{{0xDA6EL},{0xDA6EL},{0xDA6EL},{0xDA6EL},{0xDA6EL},{0xDA6EL},{0xDA6EL}},{{0xDA6EL},{0xDA6EL},{0xDA6EL},{0xDA6EL},{0xDA6EL},{0xDA6EL},{0xDA6EL}},{{0xDA6EL},{0xDA6EL},{0xDA6EL},{0xDA6EL},{0xDA6EL},{0xDA6EL},{0xDA6EL}},{{0xDA6EL},{0xDA6EL},{0xDA6EL},{0xDA6EL},{0xDA6EL},{0xDA6EL},{0xDA6EL}},{{0xDA6EL},{0xDA6EL},{0xDA6EL},{0xDA6EL},{0xDA6EL},{0xDA6EL},{0xDA6EL}}};
                union U5 **l_184 = &l_103[0][4];
                int i, j;
                for (l_123 = 0; (l_123 <= 2); l_123 += 1)
                { 
                    int16_t l_143[7];
                    uint16_t *l_144 = &g_10.f3;
                    int i;
                    for (i = 0; i < 7; i++)
                        l_143[i] = (-6L);
                    g_4 = (((l_131 >= 1UL) <= (safe_add_func_int64_t_s_s(((safe_mod_func_uint64_t_u_u((g_5.f0 < ((*l_144) &= (g_136 , (((*l_85) &= (((safe_mul_func_int16_t_s_s((((l_90[0] | g_64) >= (safe_rshift_func_int8_t_s_s(((safe_add_func_int32_t_s_s(((*l_76) = (l_131 , (*l_75))), 6L)) < 0xADDF971429669FAELL), 5))) >= l_143[5]), l_143[5])) > l_90[0]) || 254UL)) >= 7L)))), l_145)) , 6L), l_131))) , g_4);
                    l_131 = (!(g_34[1] = l_71));
                }
                for (l_56 = (-29); (l_56 < 23); l_56 = safe_add_func_int64_t_s_s(l_56, 5))
                { 
                    uint16_t l_149[5][3][5] = {{{65535UL,5UL,1UL,0x01D7L,0x5D4AL},{0x9243L,0x6F82L,0UL,0x9243L,65527UL},{0x41E4L,0x9243L,1UL,0x5D4AL,0x0204L}},{{0x50F5L,1UL,0x0BAFL,1UL,0x41E4L},{0x9243L,0x01D7L,1UL,0x8C07L,0x6F82L},{65528UL,0x01D7L,65535UL,65535UL,0x01D7L}},{{65527UL,1UL,0x41E4L,0x01D7L,0x96FFL},{1UL,0x9243L,0x699CL,1UL,0x50F5L},{0x96FFL,0x6F82L,65535UL,0x0BAFL,0x0204L}},{{1UL,5UL,65528UL,65527UL,0x0BAFL},{65527UL,0UL,1UL,1UL,0x8C07L},{65528UL,0x0204L,1UL,4UL,0x8C07L}},{{0x9243L,0x96FFL,0x96FFL,0x9243L,0x0BAFL},{0x50F5L,0x9243L,0xFFD3L,0x8C07L,0x0204L},{0x41E4L,1UL,0x0BAFL,1UL,0x50F5L}}};
                    union U7 l_160 = {{0x964C2DCCL,1UL,0x8714L,1UL}};
                    uint16_t *l_168 = &l_149[2][0][0];
                    union U11 l_178 = {0};
                    int i, j, k;
                    ++l_149[3][0][4];
                    (*l_83) &= (g_5.f1 ^= ((((safe_mul_func_uint8_t_u_u((*l_70), (safe_sub_func_int32_t_s_s(((safe_mul_func_int16_t_s_s((safe_sub_func_int8_t_s_s((((l_160 , &g_34[1]) != &l_145) <= ((safe_rshift_func_int16_t_s_u((safe_sub_func_int16_t_s_s((safe_sub_func_uint16_t_u_u(((*l_168)--), (~((*l_80) ^= (safe_rshift_func_int8_t_s_u(((void*)0 != &l_131), (safe_rshift_func_int8_t_s_s(((safe_mul_func_uint16_t_u_u((l_90[0] != 0xCC6EL), l_131)) && g_34[4]), 2)))))))), l_131)), 4)) != l_160.f2)), 9UL)), (-1L))) >= l_160.f0.f2), l_131)))) | g_64) == 0x5AEE4DE7L) & 0x078B0CAD11DC8AE0LL));
                    return l_178;
                }
                (*l_75) = ((safe_mul_func_uint16_t_u_u((*l_70), ((l_185 = ((((void*)0 == &l_68) & (g_181 == (void*)0)) , (l_183[1][6] , l_184))) != (void*)0))) && (*g_181));
            }
            (*l_72) ^= (safe_add_func_int64_t_s_s(l_167[0], (*l_70)));
        }
        else
        { 
            union U6 **l_191 = &g_190;
            for (l_145 = 0; (l_145 != 11); l_145++)
            { 
                return p_52;
            }
            (*l_191) = g_190;
        }
        ++g_194;
    }
    else
    { 
        int8_t l_206[3][3];
        int32_t l_207 = 8L;
        int32_t l_208 = 8L;
        int32_t l_210[1][7] = {{1L,0x26385603L,0x26385603L,1L,0x26385603L,0x26385603L,1L}};
        const struct S1 l_223[1] = {{0L,1L,-9L}};
        union U9 l_250 = {0x0DECL};
        int64_t l_286[2][6] = {{0x11C2E64F0907A698LL,0x11C2E64F0907A698LL,0x2B7316A21F3B6397LL,0x11C2E64F0907A698LL,0x11C2E64F0907A698LL,0x2B7316A21F3B6397LL},{0x11C2E64F0907A698LL,0x11C2E64F0907A698LL,0x2B7316A21F3B6397LL,0x11C2E64F0907A698LL,0x11C2E64F0907A698LL,0x2B7316A21F3B6397LL}};
        uint64_t l_340 = 1UL;
        union U3 *l_344 = &g_345;
        struct S0 l_348[3][6][6] = {{{{0x4EA28F76L,0xDCFBD6B6L,0x70E7L,0x5F73CB7BL},{4294967291UL,4294967295UL,0x1BFBL,18446744073709551607UL},{0UL,0x33B7C41EL,0x836AL,0UL},{0UL,0x33B7C41EL,0x836AL,0UL},{4294967291UL,4294967295UL,0x1BFBL,18446744073709551607UL},{0x4EA28F76L,0xDCFBD6B6L,0x70E7L,0x5F73CB7BL}},{{0x7DA97F9DL,1UL,0x9719L,0x3DCA61D5L},{0UL,0x33B7C41EL,0x836AL,0UL},{0xFBCB9C96L,0x7829D728L,0xE07EL,18446744073709551611UL},{0UL,0UL,0L,0x8CA31A6CL},{4294967291UL,4294967295UL,0x1BFBL,18446744073709551607UL},{8UL,0xD47B185CL,0x0F54L,18446744073709551615UL}},{{0UL,0UL,0L,0x8CA31A6CL},{4294967291UL,4294967295UL,0x1BFBL,18446744073709551607UL},{8UL,0xD47B185CL,0x0F54L,18446744073709551615UL},{2UL,7UL,-6L,0x5AD5DDD9L},{0x4EA28F76L,0xDCFBD6B6L,0x70E7L,0x5F73CB7BL},{0x4EA28F76L,0xDCFBD6B6L,0x70E7L,0x5F73CB7BL}},{{0UL,0UL,0L,0x8CA31A6CL},{2UL,7UL,-6L,0x5AD5DDD9L},{2UL,7UL,-6L,0x5AD5DDD9L},{0UL,0UL,0L,0x8CA31A6CL},{0x7DA97F9DL,1UL,0x9719L,0x3DCA61D5L},{0xFBCB9C96L,0x7829D728L,0xE07EL,18446744073709551611UL}},{{0x7DA97F9DL,1UL,0x9719L,0x3DCA61D5L},{4294967291UL,4294967295UL,0x1BFBL,18446744073709551607UL},{2UL,7UL,-6L,0x5AD5DDD9L},{0UL,0x33B7C41EL,0x836AL,0UL},{0UL,0UL,0L,0x8CA31A6CL},{0x4EA28F76L,0xDCFBD6B6L,0x70E7L,0x5F73CB7BL}},{{0x4EA28F76L,0xDCFBD6B6L,0x70E7L,0x5F73CB7BL},{0UL,0x33B7C41EL,0x836AL,0UL},{8UL,0xD47B185CL,0x0F54L,18446744073709551615UL},{0UL,0UL,0L,0x8CA31A6CL},{0UL,0UL,0L,0x8CA31A6CL},{8UL,0xD47B185CL,0x0F54L,18446744073709551615UL}}},{{{4294967291UL,4294967295UL,0x1BFBL,18446744073709551607UL},{4294967291UL,4294967295UL,0x1BFBL,18446744073709551607UL},{0xFBCB9C96L,0x7829D728L,0xE07EL,18446744073709551611UL},{2UL,7UL,-6L,0x5AD5DDD9L},{0x7DA97F9DL,1UL,0x9719L,0x3DCA61D5L},{0x4EA28F76L,0xDCFBD6B6L,0x70E7L,0x5F73CB7BL}},{{4294967291UL,4294967295UL,0x1BFBL,18446744073709551607UL},{2UL,7UL,-6L,0x5AD5DDD9L},{0UL,0x33B7C41EL,0x836AL,0UL},{0UL,0UL,0L,0x8CA31A6CL},{0x4EA28F76L,0xDCFBD6B6L,0x70E7L,0x5F73CB7BL},{0xFBCB9C96L,0x7829D728L,0xE07EL,18446744073709551611UL}},{{0x4EA28F76L,0xDCFBD6B6L,0x70E7L,0x5F73CB7BL},{4294967291UL,4294967295UL,0x1BFBL,18446744073709551607UL},{0UL,0x33B7C41EL,0x836AL,0UL},{0UL,0x33B7C41EL,0x836AL,0UL},{4294967291UL,4294967295UL,0x1BFBL,18446744073709551607UL},{0x4EA28F76L,0xDCFBD6B6L,0x70E7L,0x5F73CB7BL}},{{0x7DA97F9DL,1UL,0x9719L,0x3DCA61D5L},{0UL,0x33B7C41EL,0x836AL,0UL},{0xFBCB9C96L,0x7829D728L,0xE07EL,18446744073709551611UL},{0UL,0UL,0L,0x8CA31A6CL},{4294967291UL,4294967295UL,0x1BFBL,18446744073709551607UL},{8UL,0xD47B185CL,0x0F54L,18446744073709551615UL}},{{0UL,0UL,0L,0x8CA31A6CL},{4294967291UL,4294967295UL,0x1BFBL,18446744073709551607UL},{8UL,0xD47B185CL,0x0F54L,18446744073709551615UL},{2UL,7UL,-6L,0x5AD5DDD9L},{0x4EA28F76L,0xDCFBD6B6L,0x70E7L,0x5F73CB7BL},{0x4EA28F76L,0xDCFBD6B6L,0x70E7L,0x5F73CB7BL}},{{0UL,0UL,0L,0x8CA31A6CL},{2UL,7UL,-6L,0x5AD5DDD9L},{2UL,7UL,-6L,0x5AD5DDD9L},{0UL,0UL,0L,0x8CA31A6CL},{0x7DA97F9DL,1UL,0x9719L,0x3DCA61D5L},{0xFBCB9C96L,0x7829D728L,0xE07EL,18446744073709551611UL}}},{{{0x7DA97F9DL,1UL,0x9719L,0x3DCA61D5L},{4294967291UL,4294967295UL,0x1BFBL,18446744073709551607UL},{2UL,7UL,-6L,0x5AD5DDD9L},{0UL,0x33B7C41EL,0x836AL,0UL},{0UL,0UL,0L,0x8CA31A6CL},{0x4EA28F76L,0xDCFBD6B6L,0x70E7L,0x5F73CB7BL}},{{0x4EA28F76L,0xDCFBD6B6L,0x70E7L,0x5F73CB7BL},{0UL,0x33B7C41EL,0x836AL,0UL},{8UL,0xD47B185CL,0x0F54L,18446744073709551615UL},{0UL,0UL,0L,0x8CA31A6CL},{0UL,0UL,0L,0x8CA31A6CL},{8UL,0xD47B185CL,0x0F54L,18446744073709551615UL}},{{4294967291UL,4294967295UL,0x1BFBL,18446744073709551607UL},{4294967291UL,4294967295UL,0x1BFBL,18446744073709551607UL},{0xFBCB9C96L,0x7829D728L,0xE07EL,18446744073709551611UL},{2UL,7UL,-6L,0x5AD5DDD9L},{0x7DA97F9DL,1UL,0x9719L,0x3DCA61D5L},{0x4EA28F76L,0xDCFBD6B6L,0x70E7L,0x5F73CB7BL}},{{4294967291UL,4294967295UL,0x1BFBL,18446744073709551607UL},{2UL,7UL,-6L,0x5AD5DDD9L},{0UL,0x33B7C41EL,0x836AL,0UL},{0UL,0UL,0L,0x8CA31A6CL},{0x4EA28F76L,0xDCFBD6B6L,0x70E7L,0x5F73CB7BL},{0xFBCB9C96L,0x7829D728L,0xE07EL,18446744073709551611UL}},{{0x4EA28F76L,0xDCFBD6B6L,0x70E7L,0x5F73CB7BL},{4294967291UL,4294967295UL,0x1BFBL,18446744073709551607UL},{0UL,0x33B7C41EL,0x836AL,0UL},{0UL,0x33B7C41EL,0x836AL,0UL},{4294967291UL,4294967295UL,0x1BFBL,18446744073709551607UL},{0x4EA28F76L,0xDCFBD6B6L,0x70E7L,0x5F73CB7BL}},{{0x7DA97F9DL,1UL,0x9719L,0x3DCA61D5L},{0UL,0x33B7C41EL,0x836AL,0UL},{0xFBCB9C96L,0x7829D728L,0xE07EL,18446744073709551611UL},{0UL,0UL,0L,0x8CA31A6CL},{4294967291UL,4294967295UL,0x1BFBL,18446744073709551607UL},{8UL,0xD47B185CL,0x0F54L,18446744073709551615UL}}}};
        uint16_t l_375[4];
        int8_t **l_384[3][7][6] = {{{&l_242[0],&l_242[0],&l_242[0],(void*)0,(void*)0,&l_242[0]},{&l_242[0],&l_242[0],(void*)0,&l_242[0],(void*)0,&l_242[0]},{(void*)0,&l_242[0],&l_242[0],&l_242[0],&l_242[0],(void*)0},{&l_242[0],(void*)0,&l_242[0],(void*)0,&l_242[0],&l_242[0]},{&l_242[0],(void*)0,(void*)0,&l_242[0],&l_242[0],&l_242[0]},{&l_242[0],&l_242[0],&l_242[0],(void*)0,(void*)0,&l_242[0]},{&l_242[0],&l_242[0],(void*)0,&l_242[0],(void*)0,&l_242[0]}},{{(void*)0,&l_242[0],&l_242[0],&l_242[0],&l_242[0],(void*)0},{&l_242[0],(void*)0,&l_242[0],(void*)0,&l_242[0],&l_242[0]},{&l_242[0],(void*)0,(void*)0,&l_242[0],&l_242[0],&l_242[0]},{&l_242[0],&l_242[0],&l_242[0],(void*)0,(void*)0,&l_242[0]},{&l_242[0],&l_242[0],(void*)0,&l_242[0],(void*)0,&l_242[0]},{(void*)0,&l_242[0],&l_242[0],&l_242[0],&l_242[0],(void*)0},{&l_242[0],(void*)0,&l_242[0],(void*)0,&l_242[0],&l_242[0]}},{{&l_242[0],(void*)0,(void*)0,&l_242[0],&l_242[0],&l_242[0]},{&l_242[0],&l_242[0],&l_242[0],(void*)0,(void*)0,&l_242[0]},{&l_242[0],&l_242[0],(void*)0,&l_242[0],(void*)0,&l_242[0]},{(void*)0,&l_242[0],&l_242[0],&l_242[0],&l_242[0],(void*)0},{&l_242[0],(void*)0,&l_242[0],(void*)0,&l_242[0],&l_242[0]},{&l_242[0],(void*)0,(void*)0,&l_242[0],&l_242[0],&l_242[0]},{&l_242[0],&l_242[0],&l_242[0],&l_242[0],&l_242[0],&l_242[0]}}};
        uint32_t *l_385[3][5][5] = {{{(void*)0,&g_194,&g_194,(void*)0,&l_348[2][3][3].f0},{(void*)0,&l_287.f3,(void*)0,&l_287.f3,(void*)0},{(void*)0,(void*)0,&g_213,&g_194,&l_348[2][3][3].f0},{&l_287.f3,&l_287.f3,&g_194,&l_287.f3,&l_287.f3},{&l_348[2][3][3].f0,&g_194,&g_213,(void*)0,(void*)0}},{{(void*)0,&l_287.f3,(void*)0,&l_287.f3,(void*)0},{&l_348[2][3][3].f0,(void*)0,&g_194,&g_194,(void*)0},{&l_287.f3,&l_287.f3,&g_194,&l_287.f3,&l_287.f3},{(void*)0,&g_194,&g_194,(void*)0,&l_348[2][3][3].f0},{(void*)0,&l_287.f3,(void*)0,&l_287.f3,(void*)0}},{{(void*)0,(void*)0,&g_213,&g_194,&l_348[2][3][3].f0},{&l_287.f3,&l_287.f3,&g_194,&l_287.f3,&l_287.f3},{&l_348[2][3][3].f0,&g_194,&g_213,(void*)0,(void*)0},{(void*)0,&l_287.f3,(void*)0,&l_287.f3,(void*)0},{&l_348[2][3][3].f0,(void*)0,&g_194,&g_194,(void*)0}}};
        union U10 l_396 = {0x9513L};
        int32_t **l_418 = &g_370;
        uint32_t l_596 = 0UL;
        union U9 *l_630[4][2] = {{&l_250,&l_250},{&l_364,&l_250},{&l_250,&l_364},{&l_250,&l_250}};
        const uint64_t **l_657 = (void*)0;
        const uint64_t ***l_656[5][2][4] = {{{&l_657,&l_657,(void*)0,&l_657},{&l_657,&l_657,&l_657,&l_657}},{{&l_657,(void*)0,&l_657,&l_657},{&l_657,&l_657,&l_657,&l_657}},{{&l_657,&l_657,&l_657,&l_657},{&l_657,(void*)0,&l_657,&l_657}},{{&l_657,&l_657,&l_657,&l_657},{&l_657,&l_657,&l_657,&l_657}},{{&l_657,(void*)0,(void*)0,&l_657},{&l_657,&l_657,(void*)0,&l_657}}};
        uint32_t **l_672 = &l_385[0][0][0];
        uint32_t ***l_671 = &l_672;
        int32_t l_700 = 4L;
        uint64_t l_705 = 0x7DF9A32364FD1BE9LL;
        int i, j, k;
        for (i = 0; i < 3; i++)
        {
            for (j = 0; j < 3; j++)
                l_206[i][j] = 1L;
        }
        for (i = 0; i < 4; i++)
            l_375[i] = 0x1AD7L;
        for (g_64 = 0; (g_64 <= (-20)); g_64--)
        { 
            int32_t *l_199 = &g_5.f1;
            int32_t *l_200 = &g_4;
            int32_t *l_201 = &l_90[0];
            int32_t *l_202 = &g_4;
            int32_t *l_203 = &g_136.f0.f1;
            int32_t *l_204[3][1];
            int64_t l_205 = 1L;
            int8_t *l_225 = &g_34[1];
            int8_t **l_224 = &l_225;
            int i, j;
            for (i = 0; i < 3; i++)
            {
                for (j = 0; j < 1; j++)
                    l_204[i][j] = (void*)0;
            }
            g_213--;
            for (l_56 = (-25); (l_56 != 45); l_56 = safe_add_func_int8_t_s_s(l_56, 5))
            { 
                uint32_t l_218[7];
                union U6 * const * const **l_247 = &g_245[1][0];
                int i;
                for (i = 0; i < 7; i++)
                    l_218[i] = 1UL;
                (*l_199) = ((l_218[1] , (safe_mul_func_uint16_t_u_u((((safe_mul_func_uint8_t_u_u((l_223[0] , (((*g_181) = ((void*)0 == l_224)) && (safe_add_func_uint32_t_u_u(8UL, (safe_lshift_func_int8_t_s_s((safe_mul_func_uint8_t_u_u((~(((safe_add_func_int8_t_s_s(((l_167[0] & (-1L)) != 0x6DL), g_194)) < 0UL) <= g_10.f3)), 0x00L)), g_97)))))), g_212)) == g_194) | l_167[0]), l_167[0]))) ^ 0x1718L);
                (*l_202) |= g_5.f0;
                for (g_5.f1 = 20; (g_5.f1 == (-7)); --g_5.f1)
                { 
                    int32_t l_237 = 0x5B230E54L;
                    int32_t l_243 = 0L;
                    if (l_237)
                        break;
                    (*l_200) &= (((safe_sub_func_int8_t_s_s((g_209 = (-10L)), (safe_sub_func_uint16_t_u_u(g_193, l_218[4])))) != ((((l_243 &= ((l_242[0] = ((*l_224) = &l_167[0])) != &l_167[0])) == (g_182 & ((((~(-1L)) | l_218[1]) >= 0L) <= l_218[5]))) , 0UL) < l_218[5])) > l_237);
                    return p_52;
                }
                (*l_247) = g_245[3][0];
            }
        }
        for (g_10.f1 = 0; (g_10.f1 == 42); g_10.f1 = safe_add_func_uint8_t_u_u(g_10.f1, 6))
        { 
            uint8_t l_258 = 0x73L;
            union U5 *l_268 = (void*)0;
            int32_t *l_285[5] = {&l_210[0][2],&l_210[0][2],&l_210[0][2],&l_210[0][2],&l_210[0][2]};
            union U6 l_288 = {4294967289UL};
            int64_t *l_299 = &l_286[0][2];
            int32_t l_341 = 0xC6F657B8L;
            union U11 l_359 = {0};
            uint64_t ***l_378 = &l_376;
            int i;
            if (((void*)0 != &g_34[1]))
            { 
                const union U8 *l_254 = &g_252;
                const union U8 **l_253 = &l_254;
                (*l_253) = (l_250 , g_251);
            }
            else
            { 
                int32_t *l_255 = &g_136.f0.f1;
                int32_t **l_256 = (void*)0;
                int32_t **l_257 = &l_255;
                (*l_257) = l_255;
                g_5.f1 = ((((((((l_258 ^ 0xC1CF444AL) & (5L ^ ((*l_255) = l_90[0]))) >= (((safe_sub_func_int64_t_s_s(l_223[0].f0, g_194)) < (safe_add_func_int64_t_s_s(l_207, l_263))) | 4294967293UL)) < l_90[0]) < l_258) & g_193) == 0L) & l_90[0]);
            }
        }
        if (((safe_lshift_func_int8_t_s_s((-7L), l_364.f1)) != ((l_210[0][6] = ((l_384[0][6][5] == (void*)0) && (g_345.f0.f1 <= g_34[1]))) , l_263)))
        { 
            const int64_t *l_390 = &g_5.f0;
            union U8 l_417[7][7][5] = {{{{0UL},{4UL},{0xB97F7C6BL},{0xE02B7456L},{1UL}},{{0x02FEEABDL},{0xB49045EBL},{0xF5CD4B9FL},{0x02FEEABDL},{18446744073709551615UL}},{{0xB244C71CL},{0x2D0DE0D3L},{0x6960FFF3L},{4UL},{1UL}},{{0x0A41F3AFL},{0x02FEEABDL},{0xD3DAC444L},{18446744073709551615UL},{18446744073709551615UL}},{{1UL},{1UL},{0xE02B7456L},{0xB2505EBFL},{0xE02B7456L}},{{0x9A007B85L},{0x9A007B85L},{0x1C98631AL},{0x36BF6BB9L},{18446744073709551610UL}},{{0UL},{18446744073709551608UL},{18446744073709551615UL},{0xE02B7456L},{18446744073709551608UL}}},{{{0xFBC9BA66L},{0xF5CD4B9FL},{0x1E4DACD8L},{18446744073709551607UL},{1UL}},{{18446744073709551615UL},{18446744073709551608UL},{0x6960FFF3L},{4UL},{0x2D0DE0D3L}},{{0xD3DAC444L},{0x9A007B85L},{0xB49045EBL},{1UL},{7UL}},{{0UL},{1UL},{1UL},{0UL},{18446744073709551615UL}},{{18446744073709551610UL},{0x02FEEABDL},{3UL},{0x1E4DACD8L},{0x0A41F3AFL}},{{18446744073709551611UL},{1UL},{0UL},{0UL},{0xD424FF63L}},{{0x0A41F3AFL},{0x95C5AD12L},{18446744073709551615UL},{0x1E4DACD8L},{0x0E2D7CA3L}}},{{{0UL},{0UL},{0xB2505EBFL},{0xB97F7C6BL},{18446744073709551615UL}},{{0x8E7A3A64L},{18446744073709551615UL},{0x0E2D7CA3L},{0x0E2D7CA3L},{18446744073709551615UL}},{{0xE02B7456L},{0x6960FFF3L},{0UL},{18446744073709551615UL},{0xCBE30F3FL}},{{0xB49045EBL},{18446744073709551615UL},{3UL},{1UL},{0xF5CD4B9FL}},{{0UL},{0UL},{0x6960FFF3L},{0xCBE30F3FL},{0UL}},{{0xB49045EBL},{0x95C5AD12L},{0x1C98631AL},{0xB49045EBL},{1UL}},{{0xE02B7456L},{0xB97F7C6BL},{4UL},{0UL},{0UL}}},{{{0x8E7A3A64L},{18446744073709551609UL},{0x8E7A3A64L},{1UL},{0xB49045EBL}},{{0UL},{5UL},{0UL},{0UL},{0xCBE30F3FL}},{{0x0A41F3AFL},{0xD3DAC444L},{7UL},{0xF5CD4B9FL},{1UL}},{{18446744073709551611UL},{18446744073709551615UL},{0UL},{0xCBE30F3FL},{18446744073709551615UL}},{{18446744073709551615UL},{0x774B7937L},{0x8E7A3A64L},{18446744073709551615UL},{0x0E2D7CA3L}},{{0xB97F7C6BL},{18446744073709551615UL},{4UL},{18446744073709551615UL},{0xB97F7C6BL}},{{1UL},{0x0A41F3AFL},{0x1C98631AL},{0x0E2D7CA3L},{0x1E4DACD8L}}},{{{0xD424FF63L},{5UL},{0x6960FFF3L},{0xD424FF63L},{0UL}},{{18446744073709551615UL},{0xB49045EBL},{3UL},{0x0A41F3AFL},{0x1E4DACD8L}},{{18446744073709551611UL},{0xD424FF63L},{0UL},{0UL},{0xB97F7C6BL}},{{0x1E4DACD8L},{0x95C5AD12L},{0x0E2D7CA3L},{0xD3DAC444L},{0x0E2D7CA3L}},{{0x124C2BE6L},{0x124C2BE6L},{0xB2505EBFL},{1UL},{18446744073709551615UL}},{{0x8E7A3A64L},{1UL},{18446744073709551615UL},{0x0E2D7CA3L},{1UL}},{{18446744073709551615UL},{0x6960FFF3L},{0UL},{0xE02B7456L},{0xCBE30F3FL}}},{{{0xF5CD4B9FL},{1UL},{3UL},{18446744073709551615UL},{0xB49045EBL}},{{0UL},{0x124C2BE6L},{5UL},{0xCBE30F3FL},{0UL}},{{18446744073709551609UL},{0x95C5AD12L},{0x95C5AD12L},{18446744073709551609UL},{1UL}},{{18446744073709551615UL},{0xD424FF63L},{4UL},{0x124C2BE6L},{0UL}},{{0x8E7A3A64L},{0xB49045EBL},{0xAFDA356DL},{1UL},{0xF5CD4B9FL}},{{0UL},{5UL},{1UL},{0x124C2BE6L},{0xCBE30F3FL}},{{0xD3DAC444L},{0x0A41F3AFL},{7UL},{18446744073709551609UL},{18446744073709551615UL}}},{{{18446744073709551611UL},{18446744073709551615UL},{0xCBE30F3FL},{0xCBE30F3FL},{18446744073709551615UL}},{{1UL},{0x774B7937L},{1UL},{18446744073709551615UL},{0x0E2D7CA3L}},{{1UL},{18446744073709551615UL},{4UL},{0xE02B7456L},{0xD424FF63L}},{{1UL},{0xD3DAC444L},{0x774B7937L},{0x0E2D7CA3L},{0x0A41F3AFL}},{{1UL},{5UL},{18446744073709551610UL},{1UL},{0UL}},{{1UL},{18446744073709551609UL},{3UL},{0xD3DAC444L},{0xD3DAC444L}},{{18446744073709551611UL},{0xB97F7C6BL},{18446744073709551611UL},{0UL},{1UL}}}};
            int16_t *l_442 = &g_64;
            int64_t l_456 = 7L;
            uint8_t *l_457 = &l_396.f1;
            union U2 l_483 = {18446744073709551613UL};
            int32_t l_512 = 0x097A9AF5L;
            int32_t l_513 = (-9L);
            union U4 l_521 = {1L};
            union U6 l_525 = {1UL};
            const uint32_t **l_549 = (void*)0;
            int32_t l_555 = 0xD8359422L;
            int32_t l_590 = 9L;
            uint64_t l_613 = 18446744073709551610UL;
            int i, j, k;
            (*g_370) &= ((p_52 , ((0xF84CL & (((void*)0 == g_386) & (safe_lshift_func_int16_t_s_u((&g_211 == l_390), ((g_101[0] , (void*)0) != &g_194))))) == g_10.f1)) < (-2L));
            for (g_193 = 1; (g_193 >= 0); g_193 -= 1)
            { 
                uint8_t l_405 = 0xB2L;
                int32_t **l_414[2];
                int32_t ***l_419 = &l_414[0];
                int32_t *l_426[1];
                int32_t *l_427[1][7];
                int i, j;
                for (i = 0; i < 2; i++)
                    l_414[i] = &g_370;
                for (i = 0; i < 1; i++)
                    l_426[i] = &g_212;
                for (i = 0; i < 1; i++)
                {
                    for (j = 0; j < 7; j++)
                        l_427[i][j] = &l_207;
                }
                for (l_364.f2 = 0; (l_364.f2 <= 2); l_364.f2 += 1)
                { 
                    const union U5 l_393 = {1UL};
                    int i;
                    l_90[g_193] = (safe_mod_func_uint64_t_u_u(l_90[g_193], ((l_393 , (g_193 >= (((safe_mod_func_int8_t_s_s(0xA8L, (l_396 , (safe_rshift_func_uint16_t_u_s(((((safe_rshift_func_uint16_t_u_u((((l_393.f1 || (safe_mul_func_int8_t_s_s((safe_lshift_func_uint16_t_u_u(65529UL, g_345.f0.f0)), 0xCAL))) | 0x1660L) | (*g_181)), 12)) & 0xDE68D2A5B001480DLL) , g_136.f0.f1) , l_364.f2), g_345.f0.f2))))) && l_405) != g_136.f0.f0))) & l_167[0])));
                    (*g_370) = ((*g_181) && (safe_add_func_int64_t_s_s(((l_90[g_193] ^ ((0x7AL && (((safe_div_func_uint64_t_u_u((safe_mod_func_int32_t_s_s(((safe_div_func_uint32_t_u_u(0x0F82ADB5L, l_287.f4.f0)) > g_193), 1UL)), 0x66792CEC7047FC0ELL)) | g_345.f0.f1) ^ g_34[1])) == 6UL)) & l_405), l_340)));
                }
                l_415 = (void*)0;
                g_5.f1 |= (g_416 , (0x07L >= ((((*l_419) = (l_417[4][1][1] , l_418)) == &g_370) && (((safe_lshift_func_uint8_t_u_s((((l_90[g_193] && ((*g_181) &= (safe_sub_func_uint8_t_u_u((safe_mul_func_uint16_t_u_u((((***l_419) = (**l_418)) , l_417[4][1][1].f0), 0x3F80L)), g_5.f2)))) | g_416.f3) || (**l_418)), 6)) >= g_136.f0.f1) >= g_345.f0.f0))));
                for (l_396.f1 = 0; (l_396.f1 <= 2); l_396.f1 += 1)
                { 
                    struct S0 *l_429 = &l_348[2][3][3];
                    struct S0 **l_428 = &l_429;
                    (*l_428) = &g_416;
                    return p_52;
                }
            }
            if ((safe_add_func_uint8_t_u_u((p_52 , ((**l_418) >= (safe_lshift_func_uint8_t_u_u(((*l_457) = (safe_rshift_func_int16_t_s_u((safe_lshift_func_int16_t_s_u(((safe_sub_func_int64_t_s_s(((-1L) < ((**l_418) | ((safe_sub_func_uint8_t_u_u((((*l_442) = 0x74E9L) == (safe_mod_func_int64_t_s_s((safe_mul_func_uint8_t_u_u(((((safe_add_func_uint16_t_u_u((safe_rshift_func_int8_t_s_s((safe_sub_func_uint32_t_u_u(g_193, (+((**l_376) |= ((safe_lshift_func_int16_t_s_s(g_101[0].f0, 13)) , 0x5CFD56F6D0BCD7F1LL))))), 0)), g_136.f0.f2)) ^ 0x00L) && 0x9857L) & (**l_418)), l_456)), 8L))), 0x1BL)) < 1UL))), 0x999477BB3A24062BLL)) , (**l_418)), 1)), (**l_418)))), 5)))), l_417[4][1][1].f0)))
            { 
                uint64_t l_458 = 1UL;
                uint8_t l_466[1][5][1] = {{{1UL},{0x3DL},{1UL},{0x3DL},{1UL}}};
                int32_t ***l_471 = (void*)0;
                union U6 ** const l_474 = &g_190;
                union U6 * const *l_486 = &g_323;
                union U6 * const **l_485 = &l_486;
                union U6 * const ***l_484 = &l_485;
                union U6 *****l_490 = &g_487;
                uint16_t *l_501 = &l_375[3];
                int i, j, k;
                l_458++;
                for (l_287.f4.f0 = 0; (l_287.f4.f0 != 10); l_287.f4.f0++)
                { 
                    if ((*g_370))
                        break;
                }
                for (g_182 = 0; (g_182 < (-16)); g_182 = safe_sub_func_uint64_t_u_u(g_182, 6))
                { 
                    (**l_418) ^= (-1L);
                    (***g_472) = (((**l_418) ^ (*g_370)) > ((g_345.f0.f1 || (g_465 , (((l_466[0][4][0] <= ((safe_rshift_func_uint8_t_u_u((safe_add_func_int64_t_s_s((l_471 == g_472), 1L)), g_345.f0.f2)) == l_456)) , l_474) == (void*)0))) >= (**l_418)));
                }
                (*g_370) = (((g_136.f0.f1 > (&g_211 != &l_286[1][5])) , (**l_418)) != ((*g_181) ^ ((safe_add_func_uint8_t_u_u(((*l_457) = 1UL), (**l_418))) == (*g_370))));
                (***g_472) = ((g_193 = ((((*g_181) = (l_287.f0.f1 < ((safe_div_func_uint8_t_u_u(((((((l_483 , l_484) == ((*l_490) = g_487)) != (*g_181)) != (safe_rshift_func_uint16_t_u_u((g_493 , (+(safe_div_func_uint16_t_u_u(((*l_501) &= (safe_add_func_uint8_t_u_u((safe_div_func_uint8_t_u_u(l_483.f0, 250UL)), 0x71L))), 65535UL)))), (**l_418)))) && g_182) | l_483.f1), l_483.f2)) & (**l_418)))) < 0xFD2240731285F1C9LL) || (**l_418))) <= l_456);
            }
            else
            { 
                const int32_t *l_504 = (void*)0;
                const int32_t **l_505[2][4];
                int32_t *l_507 = (void*)0;
                int32_t *l_508 = &l_208;
                int32_t *l_509 = &l_483.f1;
                int32_t *l_510[7] = {(void*)0,(void*)0,(void*)0,(void*)0,(void*)0,(void*)0,(void*)0};
                int i, j;
                for (i = 0; i < 2; i++)
                {
                    for (j = 0; j < 4; j++)
                        l_505[i][j] = &l_504;
                }
                (**l_418) = (-7L);
                for (g_416.f3 = 28; (g_416.f3 >= 51); g_416.f3++)
                { 
                    return g_381;
                }
                l_506 = l_504;
                --g_514;
            }
            if ((**l_418))
            { 
                uint32_t l_526[7];
                int32_t l_527[7][6][4] = {{{0x3F7FB4B4L,0x4D0AD04CL,0x4D0AD04CL,0x3F7FB4B4L},{(-9L),0x72570F44L,(-1L),9L},{0x7DCFA46FL,(-2L),(-9L),0x9F0A9FE2L},{0x97414766L,0x1FB19665L,1L,0x9F0A9FE2L},{0xFF3D3A7BL,(-2L),0x06DAD8C5L,9L},{0L,0x72570F44L,0xC306D34EL,0x3F7FB4B4L}},{{(-1L),0x4D0AD04CL,0x92BC3175L,(-2L)},{0L,0L,9L,0x4D0AD04CL},{0x2D7CFCFAL,0xCD703672L,0xB38995B2L,0L},{0x9F0A9FE2L,6L,0x92BC3175L,0L},{1L,(-1L),1L,0L},{0L,0x2D7CFCFAL,0L,0x72570F44L}},{{0x72570F44L,0x45449C20L,1L,0x94468146L},{(-1L),0x7DCFA46FL,0x1FE035CEL,0xFF3D3A7BL},{0x7DCFA46FL,0x2D7CFCFAL,0L,0x2D7CFCFAL},{0x48AB64A8L,1L,0x4D0AD04CL,0L},{(-1L),6L,0L,0x1FB19665L},{0L,0xCD703672L,0x8745D6F1L,1L}},{{0L,1L,0L,(-2L)},{(-1L),1L,0x4D0AD04CL,(-1L)},{0x48AB64A8L,0x72570F44L,0L,0x9B406722L},{0x7DCFA46FL,0x09C1107DL,0x1FE035CEL,0x9F0A9FE2L},{(-1L),0L,1L,0L},{0x72570F44L,(-2L),0L,0x9B406722L}},{{0L,0xFF3D3A7BL,1L,0x3F7FB4B4L},{1L,1L,0x92BC3175L,0x09C1107DL},{0x9F0A9FE2L,0L,0xB38995B2L,1L},{0x2D7CFCFAL,0L,9L,0L},{0L,6L,0x92BC3175L,0x92BC3175L},{(-1L),(-1L),0xC306D34EL,0x2D7CFCFAL}},{{0L,0L,0x06DAD8C5L,0x72570F44L},{0xFF3D3A7BL,0x7DCFA46FL,1L,0x06DAD8C5L},{0x97414766L,0x7DCFA46FL,(-9L),0x72570F44L},{0x7DCFA46FL,0L,(-1L),0x2D7CFCFAL},{(-9L),(-1L),0x4D0AD04CL,0x92BC3175L},{0x3F7FB4B4L,6L,0L,0L}},{{0L,0L,0x45449C20L,1L},{0x92BC3175L,0L,0L,0x09C1107DL},{0x3F7FB4B4L,1L,5L,0x3F7FB4B4L},{0x48AB64A8L,0xFF3D3A7BL,(-1L),0x9B406722L},{0x45449C20L,(-2L),0x1FE035CEL,0L},{0x97414766L,0L,0xD78AAD2AL,0x9F0A9FE2L}}};
                int i, j, k;
                for (i = 0; i < 7; i++)
                    l_526[i] = 18446744073709551615UL;
                (***g_472) = (safe_div_func_uint32_t_u_u(((((void*)0 != &g_252) , ((*g_181) |= (g_511[4][1] == ((((safe_mod_func_int8_t_s_s(((l_521 , l_250) , (g_493.f0 &= (safe_lshift_func_int16_t_s_s(((l_526[1] |= ((+((l_525 , l_483.f2) | g_101[0].f0)) != 0xEE78L)) , (**l_418)), l_527[3][3][3])))), g_345.f0.f2)) <= 1UL) != 255UL) ^ l_456)))) > l_527[5][0][2]), l_527[6][5][0]));
                return g_381;
            }
            else
            { 
                uint16_t *l_546 = &l_375[2];
                int32_t l_547 = 0xA436A756L;
                const uint32_t ***l_550 = (void*)0;
                const uint32_t ***l_551 = (void*)0;
                const uint32_t ***l_552 = &l_549;
                int32_t l_589 = (-1L);
                (*l_552) = (((((**l_418) = ((safe_add_func_uint64_t_u_u((safe_div_func_int32_t_s_s(l_483.f2, (safe_mul_func_int16_t_s_s(((*l_442) = g_416.f2), 0xF1F9L)))), (safe_mul_func_uint16_t_u_u((safe_add_func_int32_t_s_s(((safe_mod_func_int64_t_s_s((*g_181), (*g_181))) && ((*l_546) |= (safe_mod_func_int8_t_s_s((safe_mul_func_uint8_t_u_u(((safe_rshift_func_uint8_t_u_s(((*l_457) ^= g_136.f0.f0), ((void*)0 == &l_280))) || l_513), 0xC5L)), (**l_418))))), l_483.f2)), l_547)))) >= l_547)) == g_5.f1) <= g_548[4][0]) , l_549);
                for (g_416.f0 = 21; (g_416.f0 > 28); g_416.f0 = safe_add_func_int8_t_s_s(g_416.f0, 7))
                { 
                    int32_t *l_556 = &l_547;
                    int32_t *l_557 = &g_136.f0.f1;
                    int32_t *l_558[3];
                    int i;
                    for (i = 0; i < 3; i++)
                        l_558[i] = &g_5.f1;
                    ++g_559[2];
                }
                if (((**l_418) = (**l_418)))
                { 
                    int32_t *l_562 = &l_417[4][1][1].f1.f1;
                    int32_t *l_563 = (void*)0;
                    int32_t *l_564 = &g_5.f1;
                    int32_t *l_565 = (void*)0;
                    int32_t *l_566 = &l_210[0][2];
                    int32_t *l_567 = (void*)0;
                    int32_t *l_568 = &g_5.f1;
                    int32_t *l_569 = &g_4;
                    int32_t *l_570 = &l_417[4][1][1].f1.f1;
                    int32_t *l_571 = &l_417[4][1][1].f1.f1;
                    int32_t *l_572 = &l_547;
                    int32_t *l_573[1][5][5] = {{{(void*)0,&l_210[0][2],&l_210[0][2],(void*)0,(void*)0},{(void*)0,&l_210[0][2],&l_210[0][2],(void*)0,(void*)0},{(void*)0,&l_210[0][2],&l_210[0][2],(void*)0,&l_513},{&l_210[0][5],(void*)0,(void*)0,&l_210[0][5],&l_513},{&l_210[0][5],(void*)0,(void*)0,&l_210[0][5],&l_513}}};
                    const union U8 l_588 = {0x5473FEE9L};
                    int32_t **l_591 = &l_573[0][0][0];
                    int i, j, k;
                    ++g_574;
                    (*l_566) &= ((((**l_418) || (safe_lshift_func_int16_t_s_s((safe_div_func_int32_t_s_s((*g_370), (**l_418))), (((0xCE8D576B5BED185BLL != (safe_mod_func_uint64_t_u_u((l_547 = ((**l_376) &= 0xCA411DDB759BDA30LL)), (-1L)))) < ((safe_unary_minus_func_uint32_t_u((((safe_lshift_func_uint8_t_u_s(((safe_sub_func_uint32_t_u_u(((l_588 , (**l_418)) == 7UL), l_589)) <= (*g_370)), 2)) | (*g_181)) || 0x1BE423C2L))) > g_34[2])) | l_590)))) , g_5) , (-1L));
                    (*l_591) = ((*l_418) = &l_589);
                }
                else
                { 
                    int64_t l_592 = 1L;
                    int32_t *l_593 = &l_90[0];
                    int32_t *l_594 = &g_5.f1;
                    int32_t l_595[6] = {0x89A55D3FL,0xF181244CL,0x89A55D3FL,0x89A55D3FL,0xF181244CL,0x89A55D3FL};
                    union U8 l_601 = {0x87C8937BL};
                    const int16_t *l_605 = &l_364.f1;
                    const int16_t **l_604 = &l_605;
                    int16_t **l_606 = &l_442;
                    int i;
                    --l_596;
                    (*l_594) = ((*l_593) = (safe_add_func_int32_t_s_s(((*g_370) = ((l_601 , (safe_div_func_int64_t_s_s((((*l_604) = (void*)0) == ((*l_606) = &g_511[4][1])), (+l_547)))) < (~(safe_add_func_uint64_t_u_u(((!((((l_612 , l_344) == (void*)0) ^ (-1L)) ^ 0UL)) & l_613), (**l_418)))))), g_614)));
                }
            }
            if (((!l_521.f0) , (l_513 == (246UL ^ (safe_add_func_int8_t_s_s(((l_612 , g_618[3]) != l_620[3]), (safe_add_func_uint16_t_u_u(0UL, g_213))))))))
            { 
                return p_52;
            }
            else
            { 
                for (g_465.f2 = 0; g_465.f2 < 4; g_465.f2 += 1)
                {
                    for (g_416.f2 = 0; g_416.f2 < 1; g_416.f2 += 1)
                    {
                        g_245[g_465.f2][g_416.f2] = &g_246;
                    }
                }
                for (l_483.f1 = 0; (l_483.f1 != (-6)); l_483.f1 = safe_sub_func_int16_t_s_s(l_483.f1, 3))
                { 
                    uint8_t ***l_627 = &g_625;
                    (*l_627) = g_625;
                    l_630[1][1] = g_628;
                }
            }
        }
        else
        { 
            struct S0 l_634[5][4][4] = {{{{0UL,4294967288UL,-1L,1UL},{0x28752698L,2UL,-1L,0x2C186B46L},{0x98FEB7A1L,9UL,1L,18446744073709551615UL},{0x617533D0L,0xE09C9DBCL,0xB57CL,7UL}},{{0x35D4D810L,4294967291UL,0x5B0AL,3UL},{0x98FEB7A1L,9UL,1L,18446744073709551615UL},{0x51143485L,0x18F301FDL,1L,0UL},{0x98FEB7A1L,9UL,1L,18446744073709551615UL}},{{0x51143485L,0x18F301FDL,1L,0UL},{0x98FEB7A1L,9UL,1L,18446744073709551615UL},{0x35D4D810L,4294967291UL,0x5B0AL,3UL},{0x617533D0L,0xE09C9DBCL,0xB57CL,7UL}},{{0x98FEB7A1L,9UL,1L,18446744073709551615UL},{0x28752698L,2UL,-1L,0x2C186B46L},{0UL,4294967288UL,-1L,1UL},{0x51143485L,0x18F301FDL,1L,0UL}}},{{{0x7C956BABL,0xFB3E06F4L,0xE78AL,0x453582A4L},{0UL,4294967290UL,-9L,18446744073709551615UL},{0UL,4294967290UL,-9L,18446744073709551615UL},{0x7C956BABL,0xFB3E06F4L,0xE78AL,0x453582A4L}},{{0x7C956BABL,0xFB3E06F4L,0xE78AL,0x453582A4L},{0x617533D0L,0xE09C9DBCL,0xB57CL,7UL},{0UL,4294967288UL,-1L,1UL},{1UL,4294967294UL,0L,9UL}},{{0x98FEB7A1L,9UL,1L,18446744073709551615UL},{0x7C956BABL,0xFB3E06F4L,0xE78AL,0x453582A4L},{0x35D4D810L,4294967291UL,0x5B0AL,3UL},{0xD7D1AE5FL,0x604B1C14L,0x1AA4L,0x55B05672L}},{{0x51143485L,0x18F301FDL,1L,0UL},{0UL,0xBAD35AB4L,-1L,0UL},{0x51143485L,0x18F301FDL,1L,0UL},{0xD7D1AE5FL,0x604B1C14L,0x1AA4L,0x55B05672L}}},{{{0x35D4D810L,4294967291UL,0x5B0AL,3UL},{0x7C956BABL,0xFB3E06F4L,0xE78AL,0x453582A4L},{0x98FEB7A1L,9UL,1L,18446744073709551615UL},{1UL,4294967294UL,0L,9UL}},{{0UL,4294967288UL,-1L,1UL},{0x617533D0L,0xE09C9DBCL,0xB57CL,7UL},{0x7C956BABL,0xFB3E06F4L,0xE78AL,0x453582A4L},{0x7C956BABL,0xFB3E06F4L,0xE78AL,0x453582A4L}},{{0UL,4294967290UL,-9L,18446744073709551615UL},{0UL,4294967290UL,-9L,18446744073709551615UL},{0x7C956BABL,0xFB3E06F4L,0xE78AL,0x453582A4L},{0x51143485L,0x18F301FDL,1L,0UL}},{{0UL,4294967288UL,-1L,1UL},{0x28752698L,2UL,-1L,0x2C186B46L},{0x98FEB7A1L,9UL,1L,18446744073709551615UL},{0x617533D0L,0xE09C9DBCL,0xB57CL,7UL}}},{{{0x35D4D810L,4294967291UL,0x5B0AL,3UL},{0x98FEB7A1L,9UL,1L,18446744073709551615UL},{0x51143485L,0x18F301FDL,1L,0UL},{0x98FEB7A1L,9UL,1L,18446744073709551615UL}},{{0x51143485L,0x18F301FDL,1L,0UL},{0x98FEB7A1L,9UL,1L,18446744073709551615UL},{0x35D4D810L,4294967291UL,0x5B0AL,3UL},{0x617533D0L,0xE09C9DBCL,0xB57CL,7UL}},{{0x98FEB7A1L,9UL,1L,18446744073709551615UL},{0x28752698L,2UL,-1L,0x2C186B46L},{0UL,4294967288UL,-1L,1UL},{0x51143485L,0x18F301FDL,1L,0UL}},{{0x7C956BABL,0xFB3E06F4L,0xE78AL,0x453582A4L},{0UL,4294967290UL,-9L,18446744073709551615UL},{0UL,4294967290UL,-9L,18446744073709551615UL},{0x7C956BABL,0xFB3E06F4L,0xE78AL,0x453582A4L}}},{{{0x7C956BABL,0xFB3E06F4L,0xE78AL,0x453582A4L},{0x617533D0L,0xE09C9DBCL,0xB57CL,7UL},{0UL,4294967288UL,-1L,1UL},{1UL,4294967294UL,0L,9UL}},{{0x98FEB7A1L,9UL,1L,18446744073709551615UL},{0x7C956BABL,0xFB3E06F4L,0xE78AL,0x453582A4L},{0x35D4D810L,4294967291UL,0x5B0AL,3UL},{0xD7D1AE5FL,0x604B1C14L,0x1AA4L,0x55B05672L}},{{0x51143485L,0x18F301FDL,1L,0UL},{0UL,0xBAD35AB4L,-1L,0UL},{0x51143485L,0x18F301FDL,1L,0UL},{0xD7D1AE5FL,0x604B1C14L,0x1AA4L,0x55B05672L}},{{0x35D4D810L,4294967291UL,0x5B0AL,3UL},{0x7C956BABL,0xFB3E06F4L,0xE78AL,0x453582A4L},{0x98FEB7A1L,9UL,1L,18446744073709551615UL},{1UL,4294967294UL,0L,9UL}}}};
            int32_t l_641 = 0x44550634L;
            union U3 l_668[2] = {{{-1L,0x497E7994L,0x62B8B4F2ACF0CFF0LL}},{{-1L,0x497E7994L,0x62B8B4F2ACF0CFF0LL}}};
            union U9 *l_681[6][4][1];
            union U2 **l_697 = &g_650;
            int32_t *l_706 = &g_345.f0.f1;
            int i, j, k;
            for (i = 0; i < 6; i++)
            {
                for (j = 0; j < 4; j++)
                {
                    for (k = 0; k < 1; k++)
                        l_681[i][j][k] = &l_364;
                }
            }
            l_645 ^= ((safe_mod_func_int32_t_s_s((l_634[2][2][0] , (safe_add_func_int16_t_s_s((*l_415), (safe_add_func_uint64_t_u_u((**l_418), ((safe_mul_func_int16_t_s_s(((l_641 &= 0x85L) < (safe_rshift_func_int8_t_s_u(0L, 2))), (l_644 != l_644))) > l_634[2][2][0].f2)))))), (-10L))) >= 8L);
            for (g_465.f1 = 0; (g_465.f1 >= 3); g_465.f1++)
            { 
                int8_t **l_648[2];
                int8_t ***l_649 = &l_384[0][3][3];
                int i;
                for (i = 0; i < 2; i++)
                    l_648[i] = &l_242[0];
                (*l_649) = l_648[1];
                g_650 = &g_465;
            }
            for (l_250.f0 = 9; (l_250.f0 <= 30); l_250.f0 = safe_add_func_int32_t_s_s(l_250.f0, 2))
            { 
                int16_t *l_658 = (void*)0;
                union U2 l_660 = {0UL};
                uint32_t l_669 = 0UL;
                int32_t l_670 = (-4L);
                union U3 l_680[5][2][2] = {{{{{-1L,0x42A13274L,-5L}},{{8L,0x98311E61L,0L}}},{{{6L,1L,0xBC59483E7C6B4077LL}},{{0x6F2181AFE16A8DDFLL,0x03AE953FL,2L}}}},{{{{0x6F2181AFE16A8DDFLL,0x03AE953FL,2L}},{{6L,1L,0xBC59483E7C6B4077LL}}},{{{8L,0x98311E61L,0L}},{{-1L,0x42A13274L,-5L}}}},{{{{8L,0x98311E61L,0L}},{{6L,1L,0xBC59483E7C6B4077LL}}},{{{0x6F2181AFE16A8DDFLL,0x03AE953FL,2L}},{{0x6F2181AFE16A8DDFLL,0x03AE953FL,2L}}}},{{{{6L,1L,0xBC59483E7C6B4077LL}},{{8L,0x98311E61L,0L}}},{{{-1L,0x42A13274L,-5L}},{{8L,0x98311E61L,0L}}}},{{{{6L,1L,0xBC59483E7C6B4077LL}},{{0x6F2181AFE16A8DDFLL,0x03AE953FL,2L}}},{{{0x6F2181AFE16A8DDFLL,0x03AE953FL,2L}},{{6L,1L,0xBC59483E7C6B4077LL}}}}};
                int8_t **l_685[2];
                int i, j, k;
                for (i = 0; i < 2; i++)
                    l_685[i] = &l_242[0];
                if (((((**l_418) = (safe_rshift_func_int16_t_s_s((g_511[4][1] &= (l_656[4][1][1] != &l_376)), 11))) & ((~((0x2C9BF640L >= (l_660 , (!(*l_506)))) > (safe_add_func_uint64_t_u_u((safe_add_func_uint16_t_u_u((safe_lshift_func_uint8_t_u_s((l_668[0] , (l_670 = l_669)), (*l_415))), l_668[0].f0.f0)), (*l_506))))) ^ 0x07L)) <= 255UL))
                { 
                    uint32_t ****l_673 = &l_671;
                    l_670 &= (((*l_673) = l_671) == (void*)0);
                    l_668[0].f0.f1 = (((*l_506) <= (*g_370)) , (*l_506));
                    return g_381;
                }
                else
                { 
                    uint32_t **l_674 = (void*)0;
                    int32_t l_679[2][3];
                    uint64_t **l_682 = &l_377[3];
                    union U3 **l_687 = (void*)0;
                    int i, j;
                    for (i = 0; i < 2; i++)
                    {
                        for (j = 0; j < 3; j++)
                            l_679[i][j] = 0x398F1CF0L;
                    }
                    (*l_671) = l_674;
                    (*l_415) ^= (safe_mod_func_int8_t_s_s((l_668[0].f0.f2 , (**l_418)), (l_680[2][0][0].f0.f1 = (g_209 ^= (((5UL != ((safe_lshift_func_int16_t_s_s(l_679[1][1], (g_101[0] , ((l_680[2][0][0] , l_681[1][3][0]) == (void*)0)))) <= (*l_506))) | g_465.f2) & 18446744073709551611UL)))));
                    (*g_386) = (l_679[0][2] , l_682);
                    (**g_473) = (safe_sub_func_int8_t_s_s((l_685[0] != l_384[1][4][2]), ((((*l_415) |= ((g_686 == &l_348[1][5][4]) && (((g_688[0][4][1] = l_344) != &g_689) >= (**g_473)))) && 0xAFC579BEL) && l_641)));
                    l_660.f1 |= ((*l_415) != l_679[1][1]);
                }
            }
            (*l_706) &= (l_641 = (safe_rshift_func_uint16_t_u_u((safe_sub_func_uint16_t_u_u((safe_mul_func_uint16_t_u_u(((*g_181) ^ (&g_651 != ((*l_697) = l_696[0]))), (safe_lshift_func_uint16_t_u_u(l_700, ((safe_mul_func_int8_t_s_s(((*l_415) = (safe_rshift_func_uint16_t_u_s((*l_506), ((g_136.f0.f0 == (((((**l_418) = l_668[0].f0.f2) && g_10.f1) , 65535UL) | (*l_415))) && 0x00CCL)))), l_705)) >= (*l_506)))))), (*l_506))), l_641)));
        }
        for (g_97 = 1; (g_97 <= 4); g_97 += 1)
        { 
            union U11 l_707 = {0};
            return l_707;
        }
    }
    for (g_651.f2 = 0; (g_651.f2 >= 0); g_651.f2 -= 1)
    { 
        int16_t l_710 = 0x6B29L;
        struct S0 *l_727[4];
        int32_t l_749 = 0x03181331L;
        int32_t l_758 = 0xF0F0E387L;
        const union U9 *l_762 = &l_364;
        int8_t l_807 = (-3L);
        union U8 *l_829 = &g_830;
        union U6 l_834 = {0xB55BDD80L};
        int32_t *l_845 = &l_749;
        int16_t l_869 = 0x1842L;
        int32_t l_875 = 1L;
        union U6 *****l_938 = &g_487;
        int i;
        for (i = 0; i < 4; i++)
            l_727[i] = &l_287.f4;
        for (g_631.f2 = 0; (g_631.f2 <= 0); g_631.f2 += 1)
        { 
            int32_t *l_708[7][2][4] = {{{(void*)0,&l_90[0],&g_4,&g_345.f0.f1},{&g_651.f1,(void*)0,&g_651.f1,&l_90[0]}},{{&l_645,&l_645,&g_345.f0.f1,&l_90[0]},{&g_136.f0.f1,&g_651.f1,&g_345.f0.f1,&l_645}},{{&g_651.f1,&l_90[0],&g_345.f0.f1,&g_345.f0.f1},{&g_136.f0.f1,&g_5.f1,&g_345.f0.f1,&g_345.f0.f1}},{{&l_645,&l_645,&g_651.f1,&g_651.f1},{&g_651.f1,&g_651.f1,&g_4,(void*)0}},{{(void*)0,&g_4,&l_645,&g_4},{&g_5.f1,&g_4,(void*)0,(void*)0}},{{&g_4,&g_651.f1,&l_90[0],&g_651.f1},{(void*)0,&l_645,&l_645,&g_345.f0.f1}},{{&l_90[0],&g_5.f1,&l_90[0],&g_345.f0.f1},{&g_345.f0.f1,&l_90[0],&g_4,&l_645}}};
            struct S0 *l_728[5][4] = {{&g_729,&g_729,&l_287.f4,&g_729},{&g_729,&g_729,&l_287.f4,&l_287.f4},{&g_729,&g_729,&g_729,&l_287.f4},{&g_416,&g_729,&g_416,&g_416},{&l_287.f4,&g_416,&g_416,&l_287.f4}};
            union U11 l_751 = {0};
            int16_t l_794 = 8L;
            int64_t *l_828[5] = {&l_71,&l_71,&l_71,&l_71,&l_71};
            int32_t ***l_840[7] = {&g_473,&g_473,&g_473,&g_473,&g_473,&g_473,&g_473};
            union U6 *l_843 = &g_844;
            int i, j, k;
            (**g_472) = l_708[5][1][0];
            if (((void*)0 == l_709))
            { 
                union U6 l_717 = {0xB40FBAD0L};
                int16_t *l_720 = &g_548[4][0];
                int16_t *l_721 = &g_511[5][5];
                int64_t *l_722 = (void*)0;
                int64_t *l_723 = &l_71;
                struct S0 *l_732 = (void*)0;
                int32_t l_743 = 0x083931E0L;
                uint32_t l_744[3];
                int i;
                for (i = 0; i < 3; i++)
                    l_744[i] = 5UL;
                if ((l_90[1] = (((l_710 < 0xEAL) > ((((((*l_723) &= ((*g_181) < ((((safe_lshift_func_int16_t_s_u((safe_mod_func_uint16_t_u_u((safe_div_func_int64_t_s_s((((*l_721) &= (l_717 , (l_717.f0 > ((safe_mul_func_uint8_t_u_u(((g_136.f0.f2 != ((*l_720) = ((((*g_181) <= (*g_181)) && (-1L)) || 0x8551DA88L))) && 1UL), 1UL)) & l_710)))) >= g_689.f0.f1), (*g_181))), l_717.f0)), 4)) < g_194) & l_717.f0) | 0L))) >= 3L) && l_710) , 7L) & 255UL)) ^ l_710)))
                { 
                    struct S0 *l_730 = &g_731;
                    g_4 &= (((void*)0 != l_644) || ((*l_721) |= (((safe_lshift_func_uint8_t_u_u((255UL > (((l_710 != (l_726 || ((l_730 = (l_728[1][2] = (l_717.f0 , l_727[0]))) != l_732))) , 0x86717778L) > l_710)), l_717.f0)) != 0xFE2CCA3CL) && g_733)));
                    l_743 ^= (l_710 & ((-1L) | (safe_sub_func_int64_t_s_s((249UL > (safe_mul_func_uint16_t_u_u((safe_mod_func_int16_t_s_s(l_717.f0, 0x1580L)), (65533UL == (safe_sub_func_uint64_t_u_u((+l_717.f0), l_717.f0)))))), (*g_181)))));
                    --l_744[1];
                    return p_52;
                }
                else
                { 
                    uint8_t *l_750 = &g_614;
                    int32_t l_756 = 0x98D9E1C2L;
                    int32_t l_757[1][1][5] = {{{(-1L),(-1L),(-1L),(-1L),(-1L)}}};
                    const union U9 **l_763 = &l_762;
                    int i, j, k;
                    g_136.f0.f1 = (safe_rshift_func_int8_t_s_u(((0x7EF30859ACBA2F5CLL == (((*l_750) &= (l_749 = l_717.f0)) < (l_751 , l_710))) | (safe_sub_func_int16_t_s_s(((*l_720) = (l_710 | 0xD3BF075AD3FE7018LL)), (safe_mul_func_int16_t_s_s((l_756 ^= g_559[2]), g_629.f1))))), 2));
                    if (g_345.f0.f1)
                        break;
                    if (l_756)
                        continue;
                    --g_759;
                    (*l_763) = l_762;
                }
            }
            else
            { 
                uint8_t l_795 = 0x75L;
                uint64_t l_796 = 0xEDA377F6F7746837LL;
                uint32_t l_797 = 0x6140867AL;
                int32_t l_800 = 0x8A0E97A4L;
                uint16_t l_801 = 2UL;
                union U6 **l_820 = &g_190;
                struct S0 l_827 = {3UL,7UL,0x1548L,0xC3F6166AL};
                uint8_t *l_835 = &l_612.f1;
                int16_t *l_842 = &g_101[0].f3.f2;
                if ((safe_div_func_uint64_t_u_u((safe_rshift_func_uint16_t_u_s(g_651.f1, 14)), (safe_rshift_func_int16_t_s_u(((l_758 < (safe_mod_func_int64_t_s_s((((((safe_add_func_uint8_t_u_u((((safe_mod_func_uint8_t_u_u(((*g_650) , (safe_lshift_func_uint8_t_u_u((0L & ((safe_mod_func_uint16_t_u_u((safe_lshift_func_int8_t_s_u((safe_mul_func_int8_t_s_s((safe_sub_func_int8_t_s_s((l_797 = (g_34[4] = ((g_345.f0 , (safe_sub_func_uint16_t_u_u(((safe_mod_func_uint32_t_u_u((((safe_mod_func_uint8_t_u_u(l_749, ((safe_sub_func_uint8_t_u_u(((0xF9D1L != l_794) | l_795), g_651.f2)) && l_796))) && 0x27L) & (-1L)), l_795)) || (-1L)), g_136.f0.f1))) >= 1UL))), l_710)), 0xA5L)), l_796)), g_416.f1)) != l_710)), 7))), 0x5AL)) >= (-10L)) >= l_749), l_795)) >= l_287.f2) , l_749) < l_749) < 0x58FD0FADL), (*g_181)))) > g_64), l_798)))))
                { 
                    int16_t l_799[4] = {(-9L),(-9L),(-9L),(-9L)};
                    uint8_t *****l_806 = &g_804;
                    int32_t l_808 = 7L;
                    int i;
                    l_801--;
                    (*g_473) = &l_800;
                    (*l_806) = g_804;
                    l_808 |= ((***g_472) = l_807);
                }
                else
                { 
                    uint16_t l_813 = 0xCA83L;
                    union U6 **l_819 = &g_323;
                    union U8 **l_831 = &l_829;
                    l_749 = ((!(safe_add_func_int16_t_s_s((!(l_813 > l_710)), ((!((safe_add_func_uint8_t_u_u((0xFE2B21BB7A6E4B49LL < ((((safe_add_func_int8_t_s_s((g_34[1] |= (l_819 != ((**g_487) = l_820))), (safe_rshift_func_int8_t_s_s(((safe_lshift_func_uint8_t_u_s((g_345.f0.f1 | ((safe_add_func_int64_t_s_s((((l_827 , l_758) , l_828[3]) == &g_211), 1L)) , 0x8191L)), l_813)) & l_827.f1), 3)))) ^ l_758) & l_827.f0) , g_4)), g_101[0].f1)) , g_559[1])) < 1L)))) >= 18446744073709551615UL);
                    l_749 = l_749;
                    (*l_831) = l_829;
                    if (l_801)
                        break;
                }
                if ((safe_add_func_int32_t_s_s((0xD4B0L != ((*l_842) = (g_128 | ((l_834 , ((*l_835)++)) || (l_749 ^= (safe_add_func_int8_t_s_s((((void*)0 == l_840[1]) , l_841), (l_758 = l_800)))))))), 1UL)))
                { 
                    g_345.f0.f1 = l_827.f1;
                }
                else
                { 
                    l_843 = &l_834;
                }
            }
        }
        (*l_845) ^= 0xDAE0E481L;
        for (g_729.f3 = 0; (g_729.f3 <= 0); g_729.f3 += 1)
        { 
            int8_t l_850 = 0xD1L;
            int32_t l_859 = 0xA0DA0335L;
            int32_t l_870 = 0L;
            int32_t l_871 = 0x7EC94119L;
            int32_t l_872 = 0x24AD4E9AL;
            int32_t l_873 = (-1L);
            int32_t l_874[2];
            union U9 l_912[4] = {{0UL},{0UL},{0UL},{0UL}};
            union U11 l_921 = {0};
            int32_t l_926[4][2] = {{0x1B13BB0DL,0x07BA28C5L},{0x1B13BB0DL,0x07BA28C5L},{0x1B13BB0DL,0x07BA28C5L},{0x1B13BB0DL,0x07BA28C5L}};
            const uint64_t l_958[7] = {18446744073709551608UL,18446744073709551608UL,18446744073709551608UL,18446744073709551608UL,18446744073709551608UL,18446744073709551608UL,18446744073709551608UL};
            int i, j;
            for (i = 0; i < 2; i++)
                l_874[i] = 8L;
            (*g_473) = ((((*l_845) || (l_859 = (((((safe_div_func_int16_t_s_s((safe_mul_func_int16_t_s_s((*l_845), (*l_845))), l_850)) , (safe_add_func_uint32_t_u_u((((*l_845) = (safe_sub_func_int64_t_s_s((safe_lshift_func_int8_t_s_u((*l_845), (safe_mul_func_int8_t_s_s(0x38L, (g_136.f0 , (*l_845)))))), (*l_845)))) , l_850), 4294967295UL))) , (*g_251)) , (*l_845)) || (*l_845)))) == 0x2B3CA069L) , &l_749);
            for (g_493.f3 = 0; (g_493.f3 <= 0); g_493.f3 += 1)
            { 
                int32_t *l_860 = &l_90[0];
                int32_t *l_861 = &l_749;
                int32_t *l_862 = &l_859;
                int32_t *l_863 = &l_90[0];
                int32_t *l_864 = (void*)0;
                int32_t *l_865 = &g_345.f0.f1;
                int32_t *l_866 = (void*)0;
                int32_t *l_867 = &l_645;
                int32_t *l_868[4][5][6] = {{{&g_689.f0.f1,&g_465.f1,&l_645,&g_136.f0.f1,(void*)0,&g_689.f0.f1},{&g_689.f0.f1,&l_758,&g_651.f1,&l_758,&g_689.f0.f1,&g_465.f1},{&g_689.f0.f1,&g_689.f0.f1,&l_758,&g_136.f0.f1,&g_345.f0.f1,&g_345.f0.f1},{&g_689.f0.f1,(void*)0,(void*)0,&g_689.f0.f1,&g_651.f1,&g_345.f0.f1},{&l_645,&g_345.f0.f1,&l_758,&g_465.f1,&g_136.f0.f1,&g_465.f1}},{{&g_651.f1,&g_689.f0.f1,&g_651.f1,&l_645,&g_136.f0.f1,&g_689.f0.f1},{&l_758,&g_345.f0.f1,&l_645,&g_651.f1,&g_651.f1,&l_645},{(void*)0,(void*)0,&g_689.f0.f1,&g_651.f1,&g_345.f0.f1,&l_645},{&l_758,&g_689.f0.f1,&g_689.f0.f1,&l_645,&g_689.f0.f1,&g_689.f0.f1},{&g_651.f1,&l_758,&g_689.f0.f1,&g_465.f1,(void*)0,&l_645}},{{&l_645,&g_465.f1,&g_689.f0.f1,&g_689.f0.f1,&g_465.f1,&l_645},{&g_689.f0.f1,&g_465.f1,&l_645,&g_136.f0.f1,(void*)0,&g_689.f0.f1},{&g_689.f0.f1,&l_758,&g_651.f1,&l_758,&g_689.f0.f1,&g_465.f1},{&g_689.f0.f1,&g_689.f0.f1,&l_758,&g_136.f0.f1,&g_345.f0.f1,&g_345.f0.f1},{&g_689.f0.f1,(void*)0,(void*)0,&g_689.f0.f1,&g_651.f1,&g_345.f0.f1}},{{&l_645,&g_345.f0.f1,&l_758,&g_465.f1,&g_136.f0.f1,&g_465.f1},{&g_651.f1,&g_689.f0.f1,&g_651.f1,&l_645,&g_136.f0.f1,&g_689.f0.f1},{&l_758,&g_345.f0.f1,&l_645,&g_651.f1,&g_651.f1,&l_645},{(void*)0,(void*)0,&g_689.f0.f1,&g_651.f1,&g_345.f0.f1,&l_645},{&l_758,&g_689.f0.f1,&g_689.f0.f1,&l_645,&g_689.f0.f1,&g_689.f0.f1}}};
                union U8 ** const l_884 = (void*)0;
                union U6 ***l_896 = (void*)0;
                union U3 l_908 = {{0x7613F2209786FA99LL,0x68BBB820L,0xDA710723F356E618LL}};
                int16_t *l_913 = (void*)0;
                int16_t *l_914[2];
                union U7 **l_920 = &g_918[5][3];
                int i, j, k;
                for (i = 0; i < 2; i++)
                    l_914[i] = &l_287.f4.f2;
                --g_877;
                for (l_612.f0 = 0; (l_612.f0 <= 0); l_612.f0 += 1)
                { 
                    union U6 * const *l_890 = (void*)0;
                    union U6 * const **l_889 = &l_890;
                    union U6 * const ***l_894 = &l_889;
                    union U4 l_895 = {0xE2L};
                    const struct S1 l_899 = {0x407938CE6E160CABLL,0xEE621391L,1L};
                    int16_t *l_900 = &l_869;
                    int16_t *l_902 = &g_548[4][0];
                    const union U9 **l_903 = (void*)0;
                    (*l_867) = (safe_div_func_int16_t_s_s(((*l_902) = (safe_rshift_func_int8_t_s_u(((void*)0 == l_884), (safe_rshift_func_uint8_t_u_u((((safe_rshift_func_int16_t_s_s(((*l_900) = ((((((((*l_894) = (g_891[0] = l_889)) != (l_895 , l_896)) != (--(**l_376))) , p_52) , (l_899 , 0xEAL)) | (*l_845)) != 0xF2L)), 12)) , l_874[1]) & l_901), l_899.f2))))), g_559[2]));
                    g_904 = l_762;
                    if ((*l_845))
                        continue;
                }
                (*l_860) &= (safe_add_func_uint8_t_u_u((g_614 = (*l_845)), (((l_908 , ((!(safe_rshift_func_uint16_t_u_u(((l_912[2] , l_912[2].f1) != (g_511[4][1] = 0L)), g_10.f1))) & (safe_div_func_uint16_t_u_u(l_859, 3L)))) ^ (*g_181)) ^ g_917)));
                (*l_920) = g_918[5][3];
                for (g_64 = 0; (g_64 <= 0); g_64 += 1)
                { 
                    if ((*g_370))
                        break;
                    return l_921;
                }
            }
            if ((*g_370))
                break;
            for (g_416.f2 = 0; (g_416.f2 >= 0); g_416.f2 -= 1)
            { 
                int32_t l_925 = (-1L);
                int32_t l_933 = 0xF22A51C4L;
                int32_t l_934[4] = {0x7617D37CL,0x7617D37CL,0x7617D37CL,0x7617D37CL};
                int i;
                for (l_612.f0 = 0; (l_612.f0 <= 0); l_612.f0 += 1)
                { 
                    uint8_t l_924 = 248UL;
                    l_925 ^= (g_5.f1 & ((safe_lshift_func_int8_t_s_u((0x1AFC2655C9657D6ALL ^ l_874[1]), 6)) , l_924));
                    if (l_926[2][1])
                        continue;
                    if ((**g_473))
                        continue;
                }
                for (g_493.f3 = 0; (g_493.f3 <= 0); g_493.f3 += 1)
                { 
                    int32_t l_929 = 0x5B9BAEE7L;
                    (*l_845) = ((safe_sub_func_uint32_t_u_u((*l_845), (1UL == l_929))) > l_929);
                    return g_381;
                }
                (*l_845) = (***g_472);
                for (g_574 = 0; (g_574 <= 0); g_574 += 1)
                { 
                    int32_t *l_930 = (void*)0;
                    int32_t *l_931 = &l_90[0];
                    int32_t *l_932[6] = {&l_874[1],&l_874[1],&l_874[1],&l_874[1],&l_874[1],&l_874[1]};
                    int i;
                    (*l_845) = (((void*)0 == &g_650) && 0x2CL);
                    ++g_935;
                    (**g_472) = l_931;
                }
            }
            l_938 = &g_487;
            for (g_128 = 0; (g_128 <= 0); g_128 += 1)
            { 
                uint32_t l_946 = 0x98C82801L;
                if ((***g_472))
                { 
                    struct S0 l_955[3][4][6] = {{{{0x0894A659L,4294967295UL,0x6E60L,4UL},{0x67DDFDB5L,0xB1A83FB3L,0x6CF1L,18446744073709551615UL},{1UL,1UL,-1L,0x8AAAC73DL},{1UL,0x0B98ABA8L,0x70A9L,0x9D44D7EBL},{1UL,4294967295UL,-8L,5UL},{4294967289UL,4294967295UL,0xAF8FL,0xBE0C8F54L}},{{0x257DFA25L,2UL,0L,18446744073709551615UL},{0x2E243EFEL,0x599359B6L,0x767EL,6UL},{1UL,0xA2FE1513L,1L,1UL},{4294967289UL,4294967295UL,0xAF8FL,0xBE0C8F54L},{0xDF0D374DL,1UL,0xD003L,18446744073709551615UL},{1UL,1UL,-1L,0x8AAAC73DL}},{{1UL,0x0B98ABA8L,0x70A9L,0x9D44D7EBL},{0x545E07D6L,0x6BF491AAL,0xC201L,6UL},{1UL,0xA2FE1513L,1L,1UL},{4294967288UL,4294967295UL,-1L,0xBBEAF153L},{4294967289UL,4294967295UL,0xAF8FL,0xBE0C8F54L},{0x5D57E111L,0UL,0xE7C5L,0x49682E14L}},{{1UL,8UL,0xF807L,0UL},{1UL,1UL,-1L,0x8AAAC73DL},{0x8C6DB579L,4294967293UL,5L,1UL},{0x8C6DB579L,4294967293UL,5L,1UL},{1UL,1UL,-1L,0x8AAAC73DL},{1UL,8UL,0xF807L,0UL}}},{{{0x8C6DB579L,4294967293UL,5L,1UL},{1UL,1UL,-1L,0x8AAAC73DL},{1UL,8UL,0xF807L,0UL},{6UL,0xCA7BF7F6L,0xBA62L,0x8C0D927FL},{4294967289UL,4294967295UL,0xAF8FL,0xBE0C8F54L},{4294967295UL,0UL,0xEE9AL,0x6B4B635CL}},{{4294967295UL,0UL,0xEE9AL,0x6B4B635CL},{0x4F5366F0L,0x908BBC45L,-1L,0x2C3F23E7L},{0xB75A5C6AL,0x3EC92004L,0xE5CEL,2UL},{8UL,0x60DC456DL,-4L,0xFF73CB61L},{0x55044B20L,0x9BE55A93L,6L,0UL},{4294967295UL,0x1257BB2EL,-5L,18446744073709551615UL}},{{4294967295UL,0UL,0xEE9AL,0x6B4B635CL},{0x0894A659L,4294967295UL,0x6E60L,4UL},{8UL,0x60DC456DL,-4L,0xFF73CB61L},{6UL,0xCA7BF7F6L,0xBA62L,0x8C0D927FL},{1UL,0xA2FE1513L,1L,1UL},{4294967295UL,0x826D4EF1L,-1L,18446744073709551612UL}},{{0x8C6DB579L,4294967293UL,5L,1UL},{4294967289UL,4294967295UL,0xAF8FL,0xBE0C8F54L},{4294967292UL,4294967295UL,0xADDDL,1UL},{0x8C6DB579L,4294967293UL,5L,1UL},{4294967288UL,4294967295UL,-1L,0xBBEAF153L},{4294967295UL,0x826D4EF1L,-1L,18446744073709551612UL}}},{{{1UL,8UL,0xF807L,0UL},{1UL,0xA2FE1513L,1L,1UL},{8UL,0x60DC456DL,-4L,0xFF73CB61L},{4294967295UL,0x1257BB2EL,-5L,18446744073709551615UL},{0x3AA28ABFL,0x562AD445L,0L,0UL},{4294967295UL,0x1257BB2EL,-5L,18446744073709551615UL}},{{0xB75A5C6AL,0x3EC92004L,0xE5CEL,2UL},{0UL,8UL,0xFA34L,3UL},{0xB75A5C6AL,0x3EC92004L,0xE5CEL,2UL},{0x5D57E111L,0UL,0xE7C5L,0x49682E14L},{0x3AA28ABFL,0x562AD445L,0L,0UL},{4294967295UL,0UL,0xEE9AL,0x6B4B635CL}},{{8UL,0x60DC456DL,-4L,0xFF73CB61L},{1UL,0xA2FE1513L,1L,1UL},{1UL,8UL,0xF807L,0UL},{0xB75A5C6AL,0x3EC92004L,0xE5CEL,2UL},{4294967288UL,4294967295UL,-1L,0xBBEAF153L},{1UL,8UL,0xF807L,0UL}},{{4294967292UL,4294967295UL,0xADDDL,1UL},{4294967289UL,4294967295UL,0xAF8FL,0xBE0C8F54L},{0x8C6DB579L,4294967293UL,5L,1UL},{0xB75A5C6AL,0x3EC92004L,0xE5CEL,2UL},{1UL,0xA2FE1513L,1L,1UL},{0x5D57E111L,0UL,0xE7C5L,0x49682E14L}}}};
                    uint16_t *l_956[2][3] = {{&g_574,&g_574,&g_574},{&g_574,&g_574,&g_574}};
                    int32_t l_957 = 0x716BCEC7L;
                    int i, j, k;
                    (*l_845) = ((safe_rshift_func_uint16_t_u_u((g_574 = ((((l_941[3] , ((safe_lshift_func_uint16_t_u_s((safe_lshift_func_uint16_t_u_u(g_4, 13)), 4)) <= (l_946 < (safe_sub_func_int16_t_s_s((l_957 = (safe_add_func_int8_t_s_s((g_416.f3 | (safe_div_func_uint8_t_u_u((safe_unary_minus_func_uint8_t_u((+(l_941[3].f0 , ((g_877 ^= ((((l_955[1][2][0] , (void*)0) != &g_212) && (-5L)) != (*l_845))) != l_946))))), l_955[1][2][0].f0))), l_946))), l_958[0]))))) | 1L) >= l_946) , (*l_845))), 14)) == 0L);
                }
                else
                { 
                    union U4 *l_959 = &g_493;
                    union U4 **l_960 = &l_959;
                    (*l_960) = l_959;
                }
            }
        }
    }
    for (g_729.f0 = 0; (g_729.f0 > 51); ++g_729.f0)
    { 
        union U11 l_963 = {0};
        return l_963;
    }
    return l_964;
}





int test_main(void)
{
    int i, j, k;
    int print_hash_value = 0;

    platform_main_begin();
    crc32_gentab();
    func_1();
    transparent_crc(g_4, "g_4", print_hash_value);
    transparent_crc(g_5.f0, "g_5.f0", print_hash_value);
    transparent_crc(g_5.f1, "g_5.f1", print_hash_value);
    transparent_crc(g_5.f2, "g_5.f2", print_hash_value);
    transparent_crc(g_10.f1, "g_10.f1", print_hash_value);
    for (i = 0; i < 5; i++)
    {
        transparent_crc(g_34[i], "g_34[i]", print_hash_value);

    }
    transparent_crc(g_44, "g_44", print_hash_value);
    transparent_crc(g_64, "g_64", print_hash_value);
    transparent_crc(g_97, "g_97", print_hash_value);
    for (i = 0; i < 1; i++)
    {
        transparent_crc(g_101[i].f0, "g_101[i].f0", print_hash_value);
        transparent_crc(g_101[i].f1, "g_101[i].f1", print_hash_value);

    }
    transparent_crc(g_128, "g_128", print_hash_value);
    transparent_crc(g_136.f0.f0, "g_136.f0.f0", print_hash_value);
    transparent_crc(g_136.f0.f1, "g_136.f0.f1", print_hash_value);
    transparent_crc(g_136.f0.f2, "g_136.f0.f2", print_hash_value);
    transparent_crc(g_182, "g_182", print_hash_value);
    transparent_crc(g_193, "g_193", print_hash_value);
    transparent_crc(g_194, "g_194", print_hash_value);
    transparent_crc(g_209, "g_209", print_hash_value);
    transparent_crc(g_211, "g_211", print_hash_value);
    transparent_crc(g_212, "g_212", print_hash_value);
    transparent_crc(g_213, "g_213", print_hash_value);
    transparent_crc(g_252.f0, "g_252.f0", print_hash_value);
    transparent_crc(g_345.f0.f0, "g_345.f0.f0", print_hash_value);
    transparent_crc(g_345.f0.f1, "g_345.f0.f1", print_hash_value);
    transparent_crc(g_345.f0.f2, "g_345.f0.f2", print_hash_value);
    transparent_crc(g_416.f0, "g_416.f0", print_hash_value);
    transparent_crc(g_416.f1, "g_416.f1", print_hash_value);
    transparent_crc(g_416.f2, "g_416.f2", print_hash_value);
    transparent_crc(g_416.f3, "g_416.f3", print_hash_value);
    transparent_crc(g_465.f1, "g_465.f1", print_hash_value);
    transparent_crc(g_465.f2, "g_465.f2", print_hash_value);
    transparent_crc(g_465.f3, "g_465.f3", print_hash_value);
    transparent_crc(g_493.f0, "g_493.f0", print_hash_value);
    for (i = 0; i < 6; i++)
    {
        for (j = 0; j < 6; j++)
        {
            transparent_crc(g_511[i][j], "g_511[i][j]", print_hash_value);

        }
    }
    transparent_crc(g_514, "g_514", print_hash_value);
    for (i = 0; i < 6; i++)
    {
        for (j = 0; j < 1; j++)
        {
            transparent_crc(g_548[i][j], "g_548[i][j]", print_hash_value);

        }
    }
    for (i = 0; i < 3; i++)
    {
        transparent_crc(g_559[i], "g_559[i]", print_hash_value);

    }
    transparent_crc(g_574, "g_574", print_hash_value);
    transparent_crc(g_614, "g_614", print_hash_value);
    transparent_crc(g_629.f0, "g_629.f0", print_hash_value);
    transparent_crc(g_629.f1, "g_629.f1", print_hash_value);
    transparent_crc(g_631.f0, "g_631.f0", print_hash_value);
    transparent_crc(g_631.f1, "g_631.f1", print_hash_value);
    transparent_crc(g_651.f1, "g_651.f1", print_hash_value);
    transparent_crc(g_651.f2, "g_651.f2", print_hash_value);
    transparent_crc(g_651.f3, "g_651.f3", print_hash_value);
    transparent_crc(g_689.f0.f0, "g_689.f0.f0", print_hash_value);
    transparent_crc(g_689.f0.f1, "g_689.f0.f1", print_hash_value);
    transparent_crc(g_689.f0.f2, "g_689.f0.f2", print_hash_value);
    transparent_crc(g_729.f0, "g_729.f0", print_hash_value);
    transparent_crc(g_729.f1, "g_729.f1", print_hash_value);
    transparent_crc(g_729.f2, "g_729.f2", print_hash_value);
    transparent_crc(g_729.f3, "g_729.f3", print_hash_value);
    transparent_crc(g_731.f0, "g_731.f0", print_hash_value);
    transparent_crc(g_731.f1, "g_731.f1", print_hash_value);
    transparent_crc(g_731.f2, "g_731.f2", print_hash_value);
    transparent_crc(g_731.f3, "g_731.f3", print_hash_value);
    transparent_crc(g_733, "g_733", print_hash_value);
    transparent_crc(g_759, "g_759", print_hash_value);
    transparent_crc(g_830.f0, "g_830.f0", print_hash_value);
    transparent_crc(g_844.f0, "g_844.f0", print_hash_value);
    transparent_crc(g_876, "g_876", print_hash_value);
    transparent_crc(g_877, "g_877", print_hash_value);
    transparent_crc(g_905.f0, "g_905.f0", print_hash_value);
    transparent_crc(g_905.f1, "g_905.f1", print_hash_value);
    transparent_crc(g_917, "g_917", print_hash_value);
    for (i = 0; i < 4; i++)
    {
        transparent_crc(g_919[i].f0.f0, "g_919[i].f0.f0", print_hash_value);
        transparent_crc(g_919[i].f0.f1, "g_919[i].f0.f1", print_hash_value);
        transparent_crc(g_919[i].f0.f2, "g_919[i].f0.f2", print_hash_value);
        transparent_crc(g_919[i].f0.f3, "g_919[i].f0.f3", print_hash_value);
        transparent_crc(g_919[i].f1, "g_919[i].f1", print_hash_value);
        transparent_crc(g_919[i].f2, "g_919[i].f2", print_hash_value);
        transparent_crc(g_919[i].f3, "g_919[i].f3", print_hash_value);
        transparent_crc(g_919[i].f4.f0, "g_919[i].f4.f0", print_hash_value);
        transparent_crc(g_919[i].f4.f1, "g_919[i].f4.f1", print_hash_value);
        transparent_crc(g_919[i].f4.f2, "g_919[i].f4.f2", print_hash_value);
        transparent_crc(g_919[i].f4.f3, "g_919[i].f4.f3", print_hash_value);

    }
    transparent_crc(g_935, "g_935", print_hash_value);
    for (i = 0; i < 6; i++)
    {
        transparent_crc(g_1035[i], "g_1035[i]", print_hash_value);

    }
    transparent_crc(g_1070.f0, "g_1070.f0", print_hash_value);
    transparent_crc(g_1087, "g_1087", print_hash_value);
    for (i = 0; i < 6; i++)
    {
        for (j = 0; j < 5; j++)
        {
            transparent_crc(g_1090[i][j], "g_1090[i][j]", print_hash_value);

        }
    }
    for (i = 0; i < 3; i++)
    {
        for (j = 0; j < 2; j++)
        {
            for (k = 0; k < 6; k++)
            {
                transparent_crc(g_1091[i][j][k], "g_1091[i][j][k]", print_hash_value);

            }
        }
    }
    transparent_crc(g_1231.f0, "g_1231.f0", print_hash_value);
    transparent_crc(g_1231.f1, "g_1231.f1", print_hash_value);
    transparent_crc(g_1231.f2, "g_1231.f2", print_hash_value);
    transparent_crc(g_1231.f3, "g_1231.f3", print_hash_value);
    transparent_crc(g_1314.f0, "g_1314.f0", print_hash_value);
    transparent_crc(g_1314.f1, "g_1314.f1", print_hash_value);
    transparent_crc(g_1314.f2, "g_1314.f2", print_hash_value);
    transparent_crc(g_1314.f3, "g_1314.f3", print_hash_value);
    transparent_crc(g_1448, "g_1448", print_hash_value);
    transparent_crc(g_1531, "g_1531", print_hash_value);
    transparent_crc(g_1556, "g_1556", print_hash_value);
    transparent_crc(g_1614.f0.f0, "g_1614.f0.f0", print_hash_value);
    transparent_crc(g_1614.f0.f1, "g_1614.f0.f1", print_hash_value);
    transparent_crc(g_1614.f0.f2, "g_1614.f0.f2", print_hash_value);
    transparent_crc(g_1642, "g_1642", print_hash_value);
    transparent_crc(g_1694, "g_1694", print_hash_value);
    for (i = 0; i < 6; i++)
    {
        transparent_crc(g_1793[i], "g_1793[i]", print_hash_value);

    }
    return (int)(crc32_context ^ 0xFFFFFFFFUL);
}
