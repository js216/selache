// SPDX-License-Identifier: GPL-3.0
// cctest_csmith_2ce18051.c --- cctest case csmith_2ce18051 (csmith seed 752975953)
// Copyright (c) 2026 Jakob Kastelic

/* @expect 0x23c2d6db */
/* @exp_ticks 0x21db */
/* @sim_err 4354 */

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

// Options:   -s 752975953 -o /tmp/csmith_gen_1eksqwbc/csmith.c --concise --no-pointers --no-bitfields --max-funcs 4 --max-block-size 3 --max-block-depth 3 --max-expr-complexity 5 --max-array-dim 3 --max-array-len-per-dim 5 --max-struct-fields 6 --max-union-fields 4

static long __undefined;


#pragma pack(push)
#pragma pack(1)
struct S0 {
   uint32_t  f0;
   const volatile uint8_t  f1;
   uint8_t  f2;
   const uint64_t  f3;
};
#pragma pack(pop)

union U2 {
   const volatile uint64_t  f0;
   struct S0  f1;
};


static volatile uint32_t g_30[5][5] = {{18446744073709551613UL,0xF703C576L,18446744073709551613UL,18446744073709551613UL,0xF703C576L},{0x0A6D0811L,0xAE7B1B0CL,0xAE7B1B0CL,0x0A6D0811L,0xAE7B1B0CL},{0xF703C576L,0xF703C576L,18446744073709551614UL,0xF703C576L,0xF703C576L},{0xAE7B1B0CL,0x0A6D0811L,0xAE7B1B0CL,0xAE7B1B0CL,0x0A6D0811L},{0xF703C576L,18446744073709551613UL,18446744073709551613UL,0xF703C576L,18446744073709551613UL}};
static volatile union U2 g_33 = {18446744073709551611UL};
static uint8_t g_38[4] = {5UL,5UL,5UL,5UL};
static volatile int32_t g_41 = 0x89FA1839L;
static volatile uint8_t g_42 = 1UL;
static uint64_t g_65 = 18446744073709551609UL;
static int16_t g_66[3][2][5] = {{{(-1L),(-1L),0L,0L,0L},{(-1L),(-1L),0xF5F6L,0xFA87L,0xF5F6L}},{{(-1L),(-1L),0L,0L,0L},{(-1L),(-1L),0xD9AEL,0xB667L,0xD9AEL}},{{0L,0L,0x9B7BL,(-1L),0x9B7BL},{0xF5F6L,0xF5F6L,0xD9AEL,0xB667L,0xD9AEL}}};
static uint16_t g_70[3][1] = {{65535UL},{65535UL},{65535UL}};
static int32_t g_71 = 0x28A5DA0DL;
static int32_t g_90 = 0x41EDA738L;
static volatile uint16_t g_92 = 0UL;
static uint16_t g_133 = 0xFB00L;
static int64_t g_148[2][1][3] = {{{1L,1L,1L}},{{3L,3L,3L}}};
static volatile uint32_t g_150[5] = {18446744073709551606UL,18446744073709551606UL,18446744073709551606UL,18446744073709551606UL,18446744073709551606UL};
static uint16_t g_153 = 1UL;
static int32_t g_162 = 0xD0B65172L;



static uint8_t  func_1(void);
static const int32_t  func_2(int32_t  p_3);
static const int32_t  func_6(int16_t  p_7, uint8_t  p_8, uint8_t  p_9, int64_t  p_10, uint32_t  p_11);
static uint64_t  func_18(uint32_t  p_19, int64_t  p_20);




static uint8_t  func_1(void)
{ 
    int16_t l_4 = 0x438BL;
    int32_t l_160 = 0x7E72653BL;
    const uint8_t l_161 = 0x0CL;
    uint16_t l_163[3];
    int i;
    for (i = 0; i < 3; i++)
        l_163[i] = 0x9D57L;
    g_153 = func_2(l_4);
    g_162 = ((((((g_148[1][0][2] == (safe_add_func_uint8_t_u_u(((0x7BDBL & ((l_160 = (safe_lshift_func_uint16_t_u_s((0x9A75A9E6D6167FD5LL | ((safe_lshift_func_uint16_t_u_u(0x09EDL, 9)) && 1UL)), g_92))) || 0xE203L)) , g_38[3]), g_148[0][0][1]))) ^ 0x690D09DFL) < l_4) != l_161) < l_4) || g_150[3]);
    return l_163[0];
}



static const int32_t  func_2(int32_t  p_3)
{ 
    int32_t l_5[4] = {0xC3A0B8EEL,0xC3A0B8EEL,0xC3A0B8EEL,0xC3A0B8EEL};
    uint32_t l_21 = 18446744073709551615UL;
    int32_t l_149 = (-3L);
    int i;
    for (p_3 = 0; (p_3 <= 3); p_3 += 1)
    { 
        volatile int32_t l_136 = 0xBCA12889L;
        int32_t l_143 = 0x11896133L;
        int32_t l_144 = 0x58C8BF5EL;
        const uint16_t l_147 = 6UL;
        int i;
        if (func_6((safe_mul_func_uint8_t_u_u((safe_sub_func_int8_t_s_s(l_5[p_3], (safe_mod_func_uint64_t_u_u(func_18(l_5[p_3], l_21), l_5[p_3])))), l_5[p_3])), g_38[2], l_5[p_3], p_3, p_3))
        { 
            uint64_t l_135 = 0x02DCD109C4FFD0F0LL;
            l_135 = l_5[p_3];
            l_136 = g_92;
        }
        else
        { 
            uint16_t l_139 = 0x3E10L;
            if (g_30[1][3])
                break;
            g_148[0][0][1] = (safe_add_func_int32_t_s_s(((l_139 = 0xF3L) < ((((((l_144 = (l_143 |= (safe_rshift_func_uint8_t_u_u(((!0xC85EL) & g_66[2][1][0]), 2)))) <= ((safe_sub_func_int16_t_s_s((g_33 , p_3), 0xFE66L)) == g_70[2][0])) == 0xE5L) && p_3) <= l_147) , 0L)), 4UL));
        }
        if (p_3)
            break;
        g_150[3]--;
    }
    return g_92;
}



static const int32_t  func_6(int16_t  p_7, uint8_t  p_8, uint8_t  p_9, int64_t  p_10, uint32_t  p_11)
{ 
    uint64_t l_134 = 1UL;
    l_134 = 0xEA3BD3CCL;
    return l_134;
}



static uint64_t  func_18(uint32_t  p_19, int64_t  p_20)
{ 
    uint16_t l_39 = 65535UL;
    int32_t l_63[4][2][1] = {{{4L},{0xE9505C00L}},{{4L},{0xE9505C00L}},{{4L},{0xE9505C00L}},{{4L},{0xE9505C00L}}};
    int32_t l_64 = 0x97EA9B92L;
    int64_t l_128 = 0L;
    int i, j, k;
    for (p_19 = 27; (p_19 > 4); p_19 = safe_sub_func_int64_t_s_s(p_19, 1))
    { 
        uint16_t l_37 = 5UL;
        int32_t l_40 = 7L;
        uint64_t l_62 = 5UL;
        uint8_t l_69 = 0xB7L;
        if ((safe_rshift_func_uint8_t_u_u((safe_lshift_func_int8_t_s_u(((safe_add_func_uint8_t_u_u((g_30[3][4] || ((safe_mul_func_uint16_t_u_u((g_33 , ((l_39 = ((1UL & (safe_add_func_int64_t_s_s((l_37 = ((+249UL) <= g_33.f0)), g_38[3]))) ^ 0xB5A26CDEL)) > (-1L))), g_38[3])) != p_19)), g_38[0])) < p_19), p_20)), 1)))
        { 
            for (l_39 = 0; (l_39 <= 4); l_39 += 1)
            { 
                uint8_t l_45 = 5UL;
                int32_t l_46[3];
                int i;
                for (i = 0; i < 3; i++)
                    l_46[i] = 0xD9DE360AL;
                g_42++;
                if (p_20)
                    continue;
                l_46[0] = (250UL > (l_45 = l_39));
            }
        }
        else
        { 
            uint32_t l_91 = 0x43862D45L;
            g_66[2][1][0] = ((((safe_lshift_func_uint8_t_u_u(1UL, 2)) , (+((((l_64 ^= (l_40 = (safe_div_func_int32_t_s_s(((safe_mod_func_uint8_t_u_u((safe_rshift_func_uint8_t_u_s(g_33.f0, (safe_mod_func_int8_t_s_s(((0xD3F04E26L ^ ((l_63[0][0][0] |= (safe_lshift_func_int8_t_s_u((safe_div_func_uint16_t_u_u((g_38[3] , l_62), 65535UL)), p_20))) >= 0x51EFL)) ^ 0UL), (-1L))))), p_19)) != p_20), p_19)))) | g_65) > l_62) , p_19))) != p_19) | g_65);
            if ((~p_20))
            { 
                const int16_t l_68[1][4][4] = {{{(-1L),0xB399L,(-1L),0xDD70L},{0x8091L,0x1DC4L,0xDD70L,0xDD70L},{0xB399L,0xB399L,0xEA67L,0x1DC4L},{0x1DC4L,0x8091L,0xEA67L,0x8091L}}};
                int i, j, k;
                g_70[2][0] |= (l_68[0][2][1] , l_69);
                if (p_20)
                    continue;
                g_71 = (0x12BBF3AFL ^ (l_40 = p_20));
            }
            else
            { 
                int32_t l_76 = (-1L);
                uint8_t l_89 = 255UL;
                l_91 = (safe_add_func_int8_t_s_s((safe_lshift_func_uint16_t_u_s(((l_76 ^= p_19) <= (safe_lshift_func_int8_t_s_u((safe_mul_func_int8_t_s_s(g_41, 5L)), ((safe_add_func_uint16_t_u_u((((g_90 = ((safe_div_func_int64_t_s_s((safe_mul_func_uint16_t_u_u((g_70[2][0] |= (safe_add_func_int16_t_s_s((l_63[0][1][0] = l_89), l_39))), 1UL)), p_20)) , 0x7AA55709L)) == g_71) & g_66[2][1][0]), p_19)) , p_19)))), 15)), 255UL));
                --g_92;
            }
        }
        if (g_30[3][4])
        { 
            uint64_t l_112[4][5][5] = {{{0x80F8EF8B48F969C7LL,9UL,18446744073709551608UL,9UL,0x80F8EF8B48F969C7LL},{0x39D0E3EE8C007EE7LL,8UL,0UL,0x52F5978B88EAD427LL,0x39D0E3EE8C007EE7LL},{1UL,9UL,0x84F12CA17A55E9D0LL,9UL,1UL},{0x39D0E3EE8C007EE7LL,0x52F5978B88EAD427LL,0UL,8UL,0x39D0E3EE8C007EE7LL},{0x80F8EF8B48F969C7LL,9UL,18446744073709551608UL,9UL,0x80F8EF8B48F969C7LL}},{{0x39D0E3EE8C007EE7LL,8UL,0UL,0x52F5978B88EAD427LL,0x39D0E3EE8C007EE7LL},{1UL,9UL,0x84F12CA17A55E9D0LL,9UL,1UL},{0x39D0E3EE8C007EE7LL,0x52F5978B88EAD427LL,0UL,8UL,0x39D0E3EE8C007EE7LL},{0x80F8EF8B48F969C7LL,9UL,18446744073709551608UL,9UL,0x80F8EF8B48F969C7LL},{0x39D0E3EE8C007EE7LL,8UL,0UL,0x52F5978B88EAD427LL,0x39D0E3EE8C007EE7LL}},{{1UL,9UL,0x84F12CA17A55E9D0LL,9UL,1UL},{0x39D0E3EE8C007EE7LL,0x52F5978B88EAD427LL,0UL,8UL,0x39D0E3EE8C007EE7LL},{0x80F8EF8B48F969C7LL,9UL,18446744073709551608UL,9UL,0x80F8EF8B48F969C7LL},{0x39D0E3EE8C007EE7LL,8UL,0UL,0x52F5978B88EAD427LL,0x39D0E3EE8C007EE7LL},{1UL,9UL,0x84F12CA17A55E9D0LL,9UL,1UL}},{{0x39D0E3EE8C007EE7LL,0x52F5978B88EAD427LL,0UL,8UL,0x39D0E3EE8C007EE7LL},{0x80F8EF8B48F969C7LL,9UL,18446744073709551608UL,9UL,0x80F8EF8B48F969C7LL},{0x39D0E3EE8C007EE7LL,8UL,0UL,0x52F5978B88EAD427LL,0x39D0E3EE8C007EE7LL},{1UL,9UL,0x84F12CA17A55E9D0LL,9UL,1UL},{0x39D0E3EE8C007EE7LL,0x52F5978B88EAD427LL,0UL,8UL,0x39D0E3EE8C007EE7LL}}};
            int32_t l_124 = 0xD067C985L;
            int32_t l_125 = 7L;
            int i, j, k;
            l_63[0][0][0] = p_19;
            for (l_40 = 0; (l_40 == (-2)); --l_40)
            { 
                uint32_t l_99 = 1UL;
                int32_t l_113 = (-6L);
                l_113 |= (((safe_mod_func_int64_t_s_s(l_99, (safe_sub_func_uint64_t_u_u(((l_63[0][0][0] = g_66[2][1][0]) | (0x97E7L <= (safe_mod_func_uint32_t_u_u((safe_mod_func_uint32_t_u_u((((safe_div_func_int8_t_s_s((safe_add_func_uint8_t_u_u(((-2L) >= 0L), g_90)), 0xB0L)) == 0L) , l_99), g_38[3])), l_64)))), l_112[0][2][4])))) ^ p_20) && 0x84AEL);
                l_113 &= (safe_add_func_int32_t_s_s(p_19, (safe_mul_func_uint16_t_u_u(((safe_lshift_func_uint16_t_u_s(5UL, 5)) != g_33.f0), ((((((safe_lshift_func_int16_t_s_s((safe_add_func_int32_t_s_s(((((l_125 ^= ((l_124 = ((g_38[3] & 0x68L) | 1L)) , g_38[2])) <= p_20) >= p_19) < 0x7E37L), p_19)), l_112[0][4][0])) < p_19) != g_66[2][0][3]) & 0L) , p_19) <= g_38[2])))));
            }
        }
        else
        { 
            for (g_71 = 0; (g_71 != 28); g_71++)
            { 
                return l_128;
            }
        }
    }
    for (l_64 = 0; (l_64 != 10); l_64 = safe_add_func_int8_t_s_s(l_64, 5))
    { 
        g_133 ^= (safe_div_func_uint8_t_u_u(p_19, p_19));
    }
    for (g_65 = 0; g_65 < 4; g_65 += 1)
    {
        for (l_64 = 0; l_64 < 2; l_64 += 1)
        {
            for (p_19 = 0; p_19 < 1; p_19 += 1)
            {
                l_63[g_65][l_64][p_19] = 0x3A393D43L;
            }
        }
    }
    return p_20;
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
        for (j = 0; j < 5; j++)
        {
            transparent_crc(g_30[i][j], "g_30[i][j]", print_hash_value);

        }
    }
    transparent_crc(g_33.f0, "g_33.f0", print_hash_value);
    for (i = 0; i < 4; i++)
    {
        transparent_crc(g_38[i], "g_38[i]", print_hash_value);

    }
    transparent_crc(g_41, "g_41", print_hash_value);
    transparent_crc(g_42, "g_42", print_hash_value);
    transparent_crc(g_65, "g_65", print_hash_value);
    for (i = 0; i < 3; i++)
    {
        for (j = 0; j < 2; j++)
        {
            for (k = 0; k < 5; k++)
            {
                transparent_crc(g_66[i][j][k], "g_66[i][j][k]", print_hash_value);

            }
        }
    }
    for (i = 0; i < 3; i++)
    {
        for (j = 0; j < 1; j++)
        {
            transparent_crc(g_70[i][j], "g_70[i][j]", print_hash_value);

        }
    }
    transparent_crc(g_71, "g_71", print_hash_value);
    transparent_crc(g_90, "g_90", print_hash_value);
    transparent_crc(g_92, "g_92", print_hash_value);
    transparent_crc(g_133, "g_133", print_hash_value);
    for (i = 0; i < 2; i++)
    {
        for (j = 0; j < 1; j++)
        {
            for (k = 0; k < 3; k++)
            {
                transparent_crc(g_148[i][j][k], "g_148[i][j][k]", print_hash_value);

            }
        }
    }
    for (i = 0; i < 5; i++)
    {
        transparent_crc(g_150[i], "g_150[i]", print_hash_value);

    }
    transparent_crc(g_153, "g_153", print_hash_value);
    transparent_crc(g_162, "g_162", print_hash_value);
    return (int)(crc32_context ^ 0xFFFFFFFFUL);
}
