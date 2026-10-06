// SPDX-License-Identifier: GPL-3.0
// cctest_csmith_685a2720.c --- cctest case csmith_685a2720 (csmith seed 1750738720)
// Copyright (c) 2026 Jakob Kastelic

/* @expect 0x35c127b2 */
/* @exp_ticks 0xfff */
/* @sim_err 8.58 */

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

// Options:   -s 1750738720 -o /tmp/csmith_gen__e2ddhre/csmith.c --concise --no-pointers --no-bitfields --max-funcs 4 --max-block-size 3 --max-block-depth 3 --max-expr-complexity 5 --max-array-dim 3 --max-array-len-per-dim 5 --max-struct-fields 6 --max-union-fields 4

static long __undefined;


struct S0 {
   volatile uint32_t  f0;
};

#pragma pack(push)
#pragma pack(1)
struct S1 {
   int64_t  f0;
   uint16_t  f1;
   volatile int16_t  f2;
};
#pragma pack(pop)

union U3 {
   volatile int16_t  f0;
   volatile int16_t  f1;
   const struct S0  f2;
};


static volatile int32_t g_2[3][3] = {{9L,2L,9L},{9L,2L,9L},{9L,2L,9L}};
static uint8_t g_3 = 0x80L;
static volatile union U3 g_19[3][3] = {{{8L},{8L},{8L}},{{-9L},{-9L},{-9L}},{{8L},{8L},{8L}}};
static uint16_t g_39 = 0x4060L;
static int32_t g_61 = 0x26B13122L;
static uint16_t g_67 = 0x5B17L;
static int16_t g_78 = (-4L);
static volatile struct S0 g_113 = {9UL};
static volatile struct S0 g_114 = {2UL};
static int32_t g_116 = 0x2B5FF26AL;
static struct S1 g_117 = {1L,6UL,-1L};
static volatile struct S1 g_132[4] = {{-1L,0xEB54L,9L},{-1L,0xEB54L,9L},{-1L,0xEB54L,9L},{-1L,0xEB54L,9L}};
static volatile struct S1 g_133 = {0x0B285FA89317E4F0LL,0x509CL,6L};
static struct S0 g_144 = {2UL};
static struct S0 g_179 = {0xF7775CB6L};
static struct S0 g_180 = {18446744073709551615UL};
static struct S0 g_181 = {18446744073709551615UL};
static struct S0 g_182 = {1UL};
static uint64_t g_186 = 0x071E436573C08D31LL;
static struct S1 g_205 = {0x598FB1967CBA6E04LL,0x37A0L,0xF2A7L};
static struct S1 g_207 = {0x1CE7FF7C57EFDBF3LL,0x18BBL,0L};
static struct S1 g_208[5] = {{-1L,0xFAE4L,1L},{-1L,0xFAE4L,1L},{-1L,0xFAE4L,1L},{-1L,0xFAE4L,1L},{-1L,0xFAE4L,1L}};



static uint32_t  func_1(void);
static struct S1  func_6(int8_t  p_7);
static struct S0  func_8(uint64_t  p_9);
static int8_t  func_17(int8_t  p_18);




static uint32_t  func_1(void)
{ 
    int32_t l_209[3];
    int i;
    for (i = 0; i < 3; i++)
        l_209[i] = 0xCDCD6FD7L;
    g_3 |= g_2[0][2];
    for (g_3 = 0; (g_3 >= 22); g_3 = safe_add_func_uint32_t_u_u(g_3, 7))
    { 
        int32_t l_10 = 1L;
        g_208[1] = func_6((((func_8(l_10) , g_133.f1) > 0UL) & 0x06958104EED90807LL));
        return g_2[0][2];
    }
    return l_209[2];
}



static struct S1  func_6(int8_t  p_7)
{ 
    uint8_t l_185 = 1UL;
    int32_t l_206 = (-9L);
    g_2[0][2] = ((safe_mul_func_uint16_t_u_u((((g_186 = l_185) && (safe_div_func_int32_t_s_s((safe_rshift_func_int16_t_s_s(((0x9ABBL != ((safe_lshift_func_int16_t_s_s(((safe_lshift_func_int16_t_s_u((safe_lshift_func_int8_t_s_s((safe_div_func_int32_t_s_s(((safe_lshift_func_int16_t_s_u((safe_div_func_uint32_t_u_u(0x02CFFAFFL, (((safe_div_func_int64_t_s_s(((g_205 , g_181.f0) < (-7L)), l_185)) != p_7) , l_185))), 12)) , 0x9B46BF44L), p_7)), l_185)), 1)) , p_7), g_117.f1)) , p_7)) , l_206), g_3)), g_116))) != p_7), 0x8D48L)) && 0x90CBL);
    return g_207;
}



static struct S0  func_8(uint64_t  p_9)
{ 
    int32_t l_70[2][1];
    int32_t l_85 = 0xB2EF76CAL;
    int32_t l_100 = (-2L);
    int32_t l_107 = 0L;
    uint64_t l_121 = 18446744073709551609UL;
    int32_t l_172 = 0xD9E1A7EAL;
    int32_t l_173 = 0xEECA001AL;
    uint32_t l_174[4][3] = {{18446744073709551615UL,18446744073709551615UL,18446744073709551615UL},{0xC837B64FL,0xC837B64FL,0xC837B64FL},{18446744073709551615UL,18446744073709551615UL,18446744073709551615UL},{0xC837B64FL,0xC837B64FL,0xC837B64FL}};
    int i, j;
    for (i = 0; i < 2; i++)
    {
        for (j = 0; j < 1; j++)
            l_70[i][j] = (-4L);
    }
    for (p_9 = 0; (p_9 != 8); p_9 = safe_add_func_uint32_t_u_u(p_9, 8))
    { 
        uint8_t l_71 = 0x10L;
        int32_t l_80 = 3L;
        int32_t l_84 = 0x870B5DC3L;
        uint32_t l_86 = 2UL;
        int32_t l_104 = 1L;
        int32_t l_105 = 0xB2FD4BBAL;
        int32_t l_106[4] = {9L,9L,9L,9L};
        int i;
        if ((safe_div_func_uint16_t_u_u((((safe_lshift_func_int8_t_s_s(func_17(g_2[0][2]), (safe_mul_func_int8_t_s_s(((safe_mul_func_uint8_t_u_u(((g_67++) || 18446744073709551613UL), l_70[1][0])) <= l_70[1][0]), (-1L))))) || p_9) != 0x0EF1L), l_71)))
        { 
            int32_t l_79 = 6L;
            int32_t l_81 = 0x1D51AD8FL;
            int32_t l_82 = 0xBFD1E455L;
            int32_t l_83 = 0x43E010D3L;
            uint64_t l_108[3];
            int i;
            for (i = 0; i < 3; i++)
                l_108[i] = 8UL;
            l_80 ^= ((safe_div_func_int16_t_s_s((g_78 = (safe_lshift_func_int8_t_s_s((p_9 && (((safe_div_func_uint32_t_u_u(p_9, p_9)) == (p_9 <= l_71)) == p_9)), l_70[1][0]))), l_70[0][0])) || l_79);
            g_2[0][2] = 0xE3B8AEA2L;
            if (g_67)
            { 
                if (p_9)
                    break;
                g_2[0][1] &= p_9;
                l_81 = l_79;
            }
            else
            { 
                int16_t l_99[2][4] = {{0L,1L,0L,1L},{0L,1L,0L,1L}};
                int32_t l_101 = 0x69BA6CE2L;
                int32_t l_102 = 0L;
                int32_t l_103[1];
                int i, j;
                for (i = 0; i < 1; i++)
                    l_103[i] = 0xDEF630FEL;
                l_86--;
                g_2[0][1] = ((safe_mod_func_uint8_t_u_u(((safe_mul_func_int16_t_s_s((((safe_mod_func_int16_t_s_s(g_19[2][1].f0, 2UL)) < ((((safe_lshift_func_int16_t_s_s((g_78 = g_67), 9)) == (safe_add_func_uint32_t_u_u(g_61, 4294967295UL))) && g_39) , 0xBFC0L)) < 0x58L), g_67)) || p_9), 0x04L)) == g_61);
                l_108[0]--;
            }
        }
        else
        { 
            for (l_100 = 0; (l_100 > 17); l_100 = safe_add_func_int8_t_s_s(l_100, 5))
            { 
                int8_t l_115 = 0x9DL;
                g_114 = g_113;
                g_116 &= (((g_3 > (g_19[0][2] , l_115)) && (0x8E951F22L < 0xCC927B07L)) , 0xC90574D2L);
                g_2[1][0] = g_113.f0;
            }
            for (g_61 = 0; (g_61 >= 0); g_61 -= 1)
            { 
                int i, j;
                g_2[0][1] = l_70[g_61][g_61];
                g_117 = g_117;
            }
        }
        for (g_117.f0 = 0; (g_117.f0 <= 0); g_117.f0 += 1)
        { 
            uint8_t l_118 = 1UL;
            ++l_118;
        }
        --l_121;
    }
    if (((1UL > (safe_rshift_func_int16_t_s_u(p_9, (safe_add_func_uint32_t_u_u((safe_mod_func_uint16_t_u_u((g_117.f0 , (g_67 = ((l_85 = ((l_70[0][0] < 0x36L) > 0xF3L)) < p_9))), l_121)), l_107))))) <= p_9))
    { 
        uint16_t l_143 = 0xB59BL;
        int32_t l_171[2];
        int i;
        for (i = 0; i < 2; i++)
            l_171[i] = (-1L);
lbl_145:
        if ((((p_9 | (safe_sub_func_int8_t_s_s(0xA9L, g_117.f2))) && (((p_9 && 0xAF98L) < p_9) >= g_117.f0)) <= p_9))
        { 
            g_133 = g_132[1];
        }
        else
        { 
            int64_t l_134[5][1][2] = {{{1L,0xBFA9BDD0B6939AD6LL}},{{0xBFA9BDD0B6939AD6LL,1L}},{{0xBFA9BDD0B6939AD6LL,0xBFA9BDD0B6939AD6LL}},{{1L,0xBFA9BDD0B6939AD6LL}},{{0xBFA9BDD0B6939AD6LL,1L}}};
            int i, j, k;
            l_100 &= (l_134[1][0][0] , (g_133.f2 ^ 0xD5CE2574L));
        }
        if ((safe_sub_func_uint8_t_u_u((0xDDAFFDA28E2A20ABLL ^ (((g_117.f0 = p_9) , (safe_mul_func_int16_t_s_s((safe_div_func_uint32_t_u_u(((g_2[1][0] != (safe_sub_func_uint32_t_u_u(((l_100 |= (((l_70[1][0] & l_143) >= g_61) > 1UL)) ^ l_143), g_3))) ^ g_78), g_116)), g_116))) || 1UL)), l_70[1][0])))
        { 
            return g_144;
        }
        else
        { 
            uint64_t l_146 = 0UL;
            if (g_67)
                goto lbl_145;
            --l_146;
        }
        if ((g_116 = (safe_mul_func_uint8_t_u_u((+(safe_mod_func_uint32_t_u_u((safe_mod_func_int16_t_s_s((safe_sub_func_uint32_t_u_u((p_9 & (-1L)), ((((g_3 || (g_19[2][1] , 0x8C87ACCFL)) && p_9) ^ p_9) , p_9))), l_70[1][0])), p_9))), 0xA7L))))
        { 
            int8_t l_158 = (-4L);
            int32_t l_159 = (-1L);
            for (l_107 = 0; (l_107 <= 0); l_107 += 1)
            { 
                uint16_t l_160[2][4][5] = {{{0xA149L,65526UL,65532UL,0x79E6L,0x4C05L},{65532UL,65534UL,65526UL,65526UL,65534UL},{65534UL,0x47EBL,65532UL,0x4C05L,9UL},{0x2686L,0x47EBL,0x4C05L,0xB1D9L,65535UL}},{{0xCC91L,65534UL,65534UL,0xCC91L,0xB1D9L},{0x2686L,65526UL,9UL,4UL,0xB1D9L},{65534UL,0x2686L,65535UL,65532UL,65535UL},{65532UL,65532UL,0xB1D9L,4UL,9UL}}};
                int i, j, k;
                --l_160[1][1][2];
            }
            g_2[0][2] = (l_159 ^= (safe_add_func_uint16_t_u_u((safe_rshift_func_int8_t_s_s(((safe_lshift_func_int8_t_s_u(p_9, (safe_add_func_uint8_t_u_u((l_107 |= (0xDCCCDC14L != (l_143 , p_9))), p_9)))) && l_100), 2)), g_117.f0)));
            ++l_174[0][1];
        }
        else
        { 
            for (l_107 = (-19); (l_107 != (-27)); --l_107)
            { 
                g_180 = g_179;
            }
            g_2[0][2] = l_143;
        }
    }
    else
    { 
        g_182 = g_181;
    }
    l_173 = 0x0F2B41A0L;
    return g_182;
}



static int8_t  func_17(int8_t  p_18)
{ 
    uint16_t l_23[3];
    int32_t l_30 = (-6L);
    int32_t l_38 = 0x9F32F520L;
    int32_t l_58 = 1L;
    int i;
    for (i = 0; i < 3; i++)
        l_23[i] = 65534UL;
    if ((((((g_19[2][1] , (safe_add_func_int64_t_s_s(((+0L) ^ l_23[1]), (l_30 = (safe_div_func_int8_t_s_s((safe_sub_func_uint8_t_u_u((safe_div_func_int64_t_s_s(g_2[1][1], 0x9031EA0627E80A7CLL)), p_18)), g_3)))))) | 0xBBE58ED0BD2F23D3LL) > p_18) || 0xDAL) >= g_3))
    { 
        int64_t l_31 = (-1L);
        g_2[0][2] &= (p_18 | (((-1L) >= (((l_31 ^ ((safe_mul_func_uint8_t_u_u((safe_rshift_func_int8_t_s_s((safe_sub_func_int32_t_s_s(0x99FF93F8L, g_3)), p_18)), p_18)) , l_23[1])) , p_18) , l_31)) < 0L));
    }
    else
    { 
        uint32_t l_59 = 0UL;
        uint8_t l_60 = 0xC8L;
        if (((((--g_39) , ((g_61 &= (safe_add_func_uint16_t_u_u(l_23[1], (safe_sub_func_int16_t_s_s(((((safe_add_func_int16_t_s_s((safe_div_func_uint32_t_u_u((((g_2[0][2] , ((g_3 | (((((l_38 = ((safe_lshift_func_int16_t_s_u((safe_add_func_int16_t_s_s((safe_add_func_uint32_t_u_u(((safe_lshift_func_int8_t_s_u(p_18, 6)) != 0x64L), 1L)), g_19[2][1].f0)), 4)) < 7UL)) , l_58) , p_18) && g_19[2][1].f1) >= g_39)) || g_2[1][1])) | 4294967294UL) ^ (-8L)), l_59)), p_18)) ^ (-1L)) <= l_60) , p_18), p_18))))) != 3UL)) , g_61) & l_59))
        { 
            return g_2[0][2];
        }
        else
        { 
            uint64_t l_62 = 0x035D6DF81F9D3F58LL;
            l_62 = 0x9F019D5CL;
            return p_18;
        }
    }
    return g_39;
}





int test_main(void)
{
    int i, j;
    int print_hash_value = 0;

    platform_main_begin();
    crc32_gentab();
    func_1();
    for (i = 0; i < 3; i++)
    {
        for (j = 0; j < 3; j++)
        {
            transparent_crc(g_2[i][j], "g_2[i][j]", print_hash_value);

        }
    }
    transparent_crc(g_3, "g_3", print_hash_value);
    for (i = 0; i < 3; i++)
    {
        for (j = 0; j < 3; j++)
        {
            transparent_crc(g_19[i][j].f0, "g_19[i][j].f0", print_hash_value);
            transparent_crc(g_19[i][j].f1, "g_19[i][j].f1", print_hash_value);

        }
    }
    transparent_crc(g_39, "g_39", print_hash_value);
    transparent_crc(g_61, "g_61", print_hash_value);
    transparent_crc(g_67, "g_67", print_hash_value);
    transparent_crc(g_78, "g_78", print_hash_value);
    transparent_crc(g_113.f0, "g_113.f0", print_hash_value);
    transparent_crc(g_114.f0, "g_114.f0", print_hash_value);
    transparent_crc(g_116, "g_116", print_hash_value);
    transparent_crc(g_117.f0, "g_117.f0", print_hash_value);
    transparent_crc(g_117.f1, "g_117.f1", print_hash_value);
    transparent_crc(g_117.f2, "g_117.f2", print_hash_value);
    for (i = 0; i < 4; i++)
    {
        transparent_crc(g_132[i].f0, "g_132[i].f0", print_hash_value);
        transparent_crc(g_132[i].f1, "g_132[i].f1", print_hash_value);
        transparent_crc(g_132[i].f2, "g_132[i].f2", print_hash_value);

    }
    transparent_crc(g_133.f0, "g_133.f0", print_hash_value);
    transparent_crc(g_133.f1, "g_133.f1", print_hash_value);
    transparent_crc(g_133.f2, "g_133.f2", print_hash_value);
    transparent_crc(g_144.f0, "g_144.f0", print_hash_value);
    transparent_crc(g_179.f0, "g_179.f0", print_hash_value);
    transparent_crc(g_180.f0, "g_180.f0", print_hash_value);
    transparent_crc(g_181.f0, "g_181.f0", print_hash_value);
    transparent_crc(g_182.f0, "g_182.f0", print_hash_value);
    transparent_crc(g_186, "g_186", print_hash_value);
    transparent_crc(g_205.f0, "g_205.f0", print_hash_value);
    transparent_crc(g_205.f1, "g_205.f1", print_hash_value);
    transparent_crc(g_205.f2, "g_205.f2", print_hash_value);
    transparent_crc(g_207.f0, "g_207.f0", print_hash_value);
    transparent_crc(g_207.f1, "g_207.f1", print_hash_value);
    transparent_crc(g_207.f2, "g_207.f2", print_hash_value);
    for (i = 0; i < 5; i++)
    {
        transparent_crc(g_208[i].f0, "g_208[i].f0", print_hash_value);
        transparent_crc(g_208[i].f1, "g_208[i].f1", print_hash_value);
        transparent_crc(g_208[i].f2, "g_208[i].f2", print_hash_value);

    }
    return (int)(crc32_context ^ 0xFFFFFFFFUL);
}
