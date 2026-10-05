// SPDX-License-Identifier: GPL-3.0
// cctest_csmith_3141e95d.c --- cctest case csmith_3141e95d (csmith seed 826403165)
// Copyright (c) 2026 Jakob Kastelic

/* @expect 0x6a0dd3a8 */
/* @exp_ticks 0xd74 */
/* @sim_err 5.09 */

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

// Options:   -s 826403165 -o /tmp/csmith_gen_xv25_sgt/csmith.c --concise --no-pointers --no-bitfields --max-funcs 4 --max-block-size 3 --max-block-depth 3 --max-expr-complexity 5 --max-array-dim 3 --max-array-len-per-dim 5 --max-struct-fields 6 --max-union-fields 4

static long __undefined;


#pragma pack(push)
#pragma pack(1)
struct S0 {
   uint8_t  f0;
   const int8_t  f1;
   volatile uint16_t  f2;
   uint64_t  f3;
   const int32_t  f4;
   const int64_t  f5;
};
#pragma pack(pop)

union U1 {
   volatile uint32_t  f0;
   int32_t  f1;
   uint64_t  f2;
   const uint8_t  f3;
};


static uint64_t g_26 = 0x280643B8A277EBD0LL;
static volatile int16_t g_31 = 1L;
static uint16_t g_37 = 65528UL;
static volatile uint8_t g_38 = 6UL;
static int8_t g_50 = 0x5CL;
static uint64_t g_51 = 18446744073709551615UL;
static struct S0 g_78 = {0x22L,0L,0UL,0UL,0x8911F734L,7L};
static volatile union U1 g_79[1][2][1] = {{{{3UL}},{{3UL}}}};
static int64_t g_108 = 0x882C1F1FED3416FBLL;
static int8_t g_109[4][1] = {{0xEDL},{0x9DL},{0xEDL},{0x9DL}};
static uint32_t g_111 = 18446744073709551613UL;
static union U1 g_114 = {0xE0999088L};
static volatile union U1 g_115 = {18446744073709551614UL};
static int16_t g_176 = 1L;
static int32_t g_193 = 0xE322D520L;
static uint16_t g_197 = 0x12C7L;
static uint16_t g_224[3] = {0x1EECL,0x1EECL,0x1EECL};



static int8_t  func_1(void);
static uint32_t  func_17(int32_t  p_18, uint16_t  p_19, uint16_t  p_20);
static int32_t  func_21(uint32_t  p_22, uint16_t  p_23, int32_t  p_24, int64_t  p_25);
static int32_t  func_42(uint64_t  p_43);




static int8_t  func_1(void)
{ 
    uint16_t l_4 = 0x9EC4L;
    int32_t l_225 = 0x213085C7L;
    l_225 = ((safe_mod_func_int16_t_s_s(((l_4 , (safe_mod_func_int16_t_s_s((safe_lshift_func_int8_t_s_s((safe_mul_func_uint8_t_u_u(0x57L, ((((g_224[0] ^= ((safe_div_func_int64_t_s_s((safe_lshift_func_int8_t_s_s((g_109[1][0] = (safe_mul_func_int8_t_s_s((func_17(func_21(g_26, ((safe_mul_func_uint8_t_u_u((safe_lshift_func_uint8_t_u_s(l_4, l_4)), 0xB5L)) || 0xE40424B969B42C51LL), l_4, l_4), l_4, l_4) | 0UL), g_108))), l_4)), l_4)) & l_4)) & g_108) , (-6L)) > g_108))), 4)), l_4))) <= l_4), l_4)) <= l_4);
    return g_78.f5;
}



static uint32_t  func_17(int32_t  p_18, uint16_t  p_19, uint16_t  p_20)
{ 
    volatile uint16_t l_39[4][2][5] = {{{65535UL,65535UL,0x300AL,3UL,0x300AL},{65535UL,65535UL,0x300AL,3UL,0x300AL}},{{65535UL,65535UL,0x300AL,3UL,0x300AL},{65535UL,65535UL,0x300AL,3UL,0x300AL}},{{65535UL,65535UL,0x300AL,3UL,0x300AL},{65535UL,65535UL,0x300AL,3UL,0x300AL}},{{65535UL,65535UL,0x300AL,3UL,0x300AL},{65535UL,65535UL,0x1C2AL,7UL,0x1C2AL}}};
    uint64_t l_40 = 18446744073709551611UL;
    uint16_t l_49 = 0x9C89L;
    int32_t l_141 = 0x225D3E5EL;
    int32_t l_142 = 5L;
    uint64_t l_170 = 0xB508EA8A6AB53605LL;
    int32_t l_191 = 0L;
    int32_t l_192 = (-7L);
    int32_t l_196[3][4] = {{0x38824DB7L,0x38824DB7L,0x303E4D4EL,0x38824DB7L},{0x38824DB7L,9L,9L,0x38824DB7L},{9L,0x38824DB7L,9L,9L}};
    int i, j, k;
    if ((safe_div_func_int64_t_s_s(g_31, g_26)))
    { 
        g_37 = p_20;
        l_39[1][0][4] = g_38;
    }
    else
    { 
        uint8_t l_41 = 0xABL;
        uint8_t l_167 = 2UL;
        l_41 ^= (p_20 ^ func_21(g_31, p_20, l_40, g_37));
        if (func_42((((-1L) < (g_26 | (safe_div_func_uint64_t_u_u(((~(safe_lshift_func_uint8_t_u_s(g_31, ((l_49 = g_37) || 0x28AEL)))) ^ l_41), g_37)))) & 0x41L)))
        { 
            int16_t l_139 = 0x0868L;
            int32_t l_140 = 0x80D849ABL;
            l_142 = (((0x76L >= (l_141 = ((~(l_140 = (safe_mul_func_uint16_t_u_u(((((!(((l_139 ^ g_78.f4) | p_20) , p_20)) | l_139) && l_41) == l_41), (-4L))))) | p_19))) <= p_18) == 0L);
            g_114.f1 = (l_142 = ((safe_rshift_func_uint16_t_u_s((safe_mul_func_uint16_t_u_u(((g_78.f4 & ((safe_rshift_func_int16_t_s_s(0xE3B2L, 2)) != (g_26 = (((((((p_20 &= (0x719CE8E1L | (safe_add_func_int64_t_s_s((safe_rshift_func_int8_t_s_u((~l_41), l_41)), l_140)))) , l_39[1][0][4]) <= p_18) , (-4L)) != 3L) & (-1L)) && p_18)))) || p_19), l_49)), 14)) >= 0xF923AD0EL));
        }
        else
        { 
            uint64_t l_161[1];
            int i;
            for (i = 0; i < 1; i++)
                l_161[i] = 1UL;
            for (l_49 = 0; (l_49 <= 0); l_49 += 1)
            { 
                int16_t l_160 = 0x05DEL;
                l_160 &= (((((safe_div_func_uint8_t_u_u(((0x50L > ((safe_rshift_func_int8_t_s_u(g_26, 6)) | (safe_mul_func_int8_t_s_s(g_115.f0, 0x2DL)))) <= l_41), 9UL)) <= l_41) , l_39[1][0][4]) || 0x3074L) , 2L);
                l_161[0] = g_78.f3;
            }
        }
        g_79[0][1][0].f1 = (((safe_sub_func_int64_t_s_s(((!(-3L)) > g_26), (((safe_sub_func_uint32_t_u_u(((l_167 | (safe_lshift_func_uint8_t_u_u(0x0AL, 2))) == g_114.f0), l_170)) , p_19) != p_18))) , l_167) < 0x72C582E535A6E075LL);
    }
    for (g_37 = 0; (g_37 <= 1); g_37 += 1)
    { 
        uint8_t l_171[5][5] = {{9UL,0xCBL,9UL,0xCBL,9UL},{0xC7L,0xC7L,0xC7L,0xC7L,0xC7L},{9UL,0xCBL,9UL,0xCBL,9UL},{0xC7L,0xC7L,0xC7L,0xC7L,0xC7L},{9UL,0xCBL,9UL,0xCBL,9UL}};
        int32_t l_189 = 0x5047FADFL;
        int32_t l_194 = 0x5632A555L;
        int32_t l_195 = (-4L);
        int32_t l_206[3];
        uint32_t l_208[1][3];
        int32_t l_213 = 0L;
        int i, j;
        for (i = 0; i < 3; i++)
            l_206[i] = 0L;
        for (i = 0; i < 1; i++)
        {
            for (j = 0; j < 3; j++)
                l_208[i][j] = 1UL;
        }
        l_171[2][1]--;
        if (((p_20 = (safe_rshift_func_int16_t_s_u(((0xE24AF6D0L ^ (l_40 < (g_176 ^= (l_141 = (-6L))))) || (0xF6L > g_50)), 8))) >= 0x2045L))
        { 
            g_115.f1 ^= p_18;
            for (g_115.f1 = 0; g_115.f1 < 4; g_115.f1 += 1)
            {
                for (p_20 = 0; p_20 < 1; p_20 += 1)
                {
                    g_109[g_115.f1][p_20] = 0x7EL;
                }
            }
        }
        else
        { 
            uint64_t l_177 = 6UL;
            for (l_40 = 0; (l_40 <= 1); l_40 += 1)
            { 
                return l_177;
            }
        }
        for (l_142 = 1; (l_142 >= 0); l_142 -= 1)
        { 
            const uint16_t l_182 = 0x63D4L;
            int32_t l_190 = 1L;
            int32_t l_207 = 0x66AC9901L;
            l_207 = (((l_206[0] ^= ((safe_rshift_func_uint16_t_u_u(((((safe_mul_func_uint16_t_u_u(((l_182 | (safe_mul_func_int8_t_s_s((safe_rshift_func_int16_t_s_s((((safe_mul_func_int16_t_s_s((l_189 = l_182), ((g_197--) & ((l_190 ^= p_19) < (l_194 = ((safe_lshift_func_uint16_t_u_s((safe_div_func_int8_t_s_s((safe_lshift_func_int16_t_s_s(g_78.f5, g_108)), 249UL)), p_19)) || 0x1EA2908BL)))))) >= l_195) == l_195), 1)), 1UL))) || g_78.f3), p_19)) > 248UL) ^ g_51) , 3UL), p_18)) ^ l_182)) < p_19) != l_141);
            for (g_111 = 0; (g_111 <= 1); g_111 += 1)
            { 
                int i, j, k;
                l_208[0][1]++;
                l_213 = ((safe_add_func_uint8_t_u_u((0x60L || (l_39[(l_142 + 2)][g_111][(l_142 + 1)] , l_49)), 0x29L)) ^ g_78.f4);
            }
            for (p_18 = 1; (p_18 >= 0); p_18 -= 1)
            { 
                if (p_20)
                    break;
            }
        }
    }
    g_79[0][1][0].f1 ^= ((g_176 = ((l_142 = ((safe_sub_func_int16_t_s_s(((safe_add_func_uint16_t_u_u((p_19 != (safe_mod_func_int16_t_s_s(((g_78.f0 ^= (p_19 ^ ((safe_mod_func_int64_t_s_s(0xECE18AB57901DC2ALL, ((safe_sub_func_uint8_t_u_u(p_19, 1L)) && p_19))) || 255UL))) || 1L), 8L))), 0xEED3L)) || g_78.f3), l_141)) && 0xE4CDL)) , p_18)) && g_114.f1);
    return p_18;
}



static int32_t  func_21(uint32_t  p_22, uint16_t  p_23, int32_t  p_24, int64_t  p_25)
{ 
    uint32_t l_32 = 0xB6CE1A81L;
    --l_32;
    return g_26;
}



static int32_t  func_42(uint64_t  p_43)
{ 
    int16_t l_52 = 0xD05BL;
    int16_t l_84 = 0x1111L;
    int32_t l_92 = 7L;
    int32_t l_93 = 3L;
    g_51 = (g_50 ^= 0x1F56A6D9L);
    if (l_52)
    { 
        int32_t l_55[1];
        int i;
        for (i = 0; i < 1; i++)
            l_55[i] = 0xEBEF2777L;
        if (((safe_sub_func_uint32_t_u_u(g_37, l_55[0])) < (p_43 != l_52)))
        { 
            uint16_t l_68 = 9UL;
            int32_t l_69 = 0x162A9717L;
            l_69 &= (safe_div_func_uint32_t_u_u((((safe_mul_func_int16_t_s_s(0x98E4L, (0x111C1B01L > (((safe_lshift_func_uint16_t_u_s(g_50, (safe_rshift_func_uint16_t_u_s((safe_div_func_int16_t_s_s((safe_sub_func_uint8_t_u_u(0xF3L, g_51)), g_31)), l_52)))) | l_68) , p_43)))) ^ l_68) || 0xFFL), 0xA0455D89L));
        }
        else
        { 
            if ((safe_div_func_int16_t_s_s(((((safe_div_func_int8_t_s_s((l_84 = (safe_mul_func_uint16_t_u_u((((p_43 , ((safe_mod_func_uint32_t_u_u(((g_78 , g_79[0][1][0]) , (safe_sub_func_uint32_t_u_u((((safe_mul_func_int8_t_s_s((((g_37 & p_43) && p_43) <= p_43), g_26)) && g_37) , g_79[0][1][0].f0), 0x66F8A59DL))), g_26)) >= 0x4CL)) ^ p_43) <= 1L), l_52))), l_55[0])) && p_43) && g_78.f5) != 65535UL), g_78.f0)))
            { 
                l_93 = (safe_div_func_int32_t_s_s((!(l_92 ^= ((safe_sub_func_uint32_t_u_u(4294967295UL, (safe_mul_func_int16_t_s_s(p_43, ((g_26 <= g_78.f2) == p_43))))) > l_55[0]))), 0x06F957EEL));
            }
            else
            { 
                int8_t l_94 = 1L;
                l_94 = (l_92 | g_79[0][1][0].f1);
            }
        }
        for (g_78.f0 = 0; (g_78.f0 <= 0); g_78.f0 += 1)
        { 
            int32_t l_105[5] = {1L,1L,1L,1L,1L};
            int32_t l_110[4][4] = {{0L,1L,0L,1L},{0L,1L,0L,1L},{0L,1L,0L,1L},{0L,1L,0L,1L}};
            int i, j;
            for (l_52 = 0; (l_52 <= 0); l_52 += 1)
            { 
                int i;
                l_55[l_52] = ((l_55[g_78.f0] != l_55[l_52]) || (safe_add_func_uint16_t_u_u(p_43, ((safe_div_func_int16_t_s_s((safe_unary_minus_func_int64_t_s((~(safe_lshift_func_int16_t_s_s((safe_rshift_func_uint16_t_u_s((g_78.f1 || p_43), 5)), l_105[3]))))), l_55[g_78.f0])) <= p_43))));
                g_79[0][1][0].f1 = (g_111 |= ((safe_add_func_int8_t_s_s(((l_84 && (g_108 , ((l_110[2][0] = (((g_109[1][0] ^= (0L != l_55[0])) <= 8L) & p_43)) , p_43))) <= 4294967294UL), g_108)) == g_78.f2));
            }
            if (l_55[g_78.f0])
            { 
                int16_t l_118 = (-2L);
                int i;
                if (g_78.f3)
                    break;
                l_55[g_78.f0] = ((safe_add_func_int16_t_s_s((g_114 , (l_118 |= ((g_115 , ((0xA0AA596AL != (safe_mul_func_uint16_t_u_u((p_43 != g_108), p_43))) == 0x36C85465L)) , l_105[2]))), 0x75AFL)) && p_43);
            }
            else
            { 
                uint32_t l_121[3];
                int i;
                for (i = 0; i < 3; i++)
                    l_121[i] = 0xB60CE226L;
                l_92 = ((g_115.f0 == ((g_37 , ((3L | (safe_add_func_uint16_t_u_u(p_43, 0x466DL))) , 0xDF4FAD40830044FFLL)) ^ l_55[0])) != g_109[1][0]);
                g_114.f1 = g_79[0][1][0].f0;
                l_121[0] = (p_43 && p_43);
            }
        }
    }
    else
    { 
        int8_t l_122 = 0x3EL;
        int32_t l_134 = 0xA5A11BA0L;
        l_93 ^= l_122;
        g_114.f1 = (((((safe_div_func_uint32_t_u_u((0x38L | (safe_add_func_int32_t_s_s((l_134 &= ((safe_lshift_func_int16_t_s_u(p_43, ((safe_mod_func_uint16_t_u_u((~((safe_mod_func_int8_t_s_s(l_84, (((p_43 > l_122) , 9L) & p_43))) | p_43)), l_93)) < l_122))) & p_43)), l_122))), l_122)) >= g_78.f5) || g_79[0][1][0].f3) && l_134) & p_43);
    }
    return g_79[0][1][0].f3;
}





int test_main(void)
{
    int i, j, k;
    int print_hash_value = 0;

    platform_main_begin();
    crc32_gentab();
    func_1();
    transparent_crc(g_26, "g_26", print_hash_value);
    transparent_crc(g_31, "g_31", print_hash_value);
    transparent_crc(g_37, "g_37", print_hash_value);
    transparent_crc(g_38, "g_38", print_hash_value);
    transparent_crc(g_50, "g_50", print_hash_value);
    transparent_crc(g_51, "g_51", print_hash_value);
    transparent_crc(g_78.f0, "g_78.f0", print_hash_value);
    transparent_crc(g_78.f1, "g_78.f1", print_hash_value);
    transparent_crc(g_78.f2, "g_78.f2", print_hash_value);
    transparent_crc(g_78.f3, "g_78.f3", print_hash_value);
    transparent_crc(g_78.f4, "g_78.f4", print_hash_value);
    transparent_crc(g_78.f5, "g_78.f5", print_hash_value);
    for (i = 0; i < 1; i++)
    {
        for (j = 0; j < 2; j++)
        {
            for (k = 0; k < 1; k++)
            {
                transparent_crc(g_79[i][j][k].f0, "g_79[i][j][k].f0", print_hash_value);
                transparent_crc(g_79[i][j][k].f1, "g_79[i][j][k].f1", print_hash_value);
                transparent_crc(g_79[i][j][k].f3, "g_79[i][j][k].f3", print_hash_value);

            }
        }
    }
    transparent_crc(g_108, "g_108", print_hash_value);
    for (i = 0; i < 4; i++)
    {
        for (j = 0; j < 1; j++)
        {
            transparent_crc(g_109[i][j], "g_109[i][j]", print_hash_value);

        }
    }
    transparent_crc(g_111, "g_111", print_hash_value);
    transparent_crc(g_114.f0, "g_114.f0", print_hash_value);
    transparent_crc(g_114.f1, "g_114.f1", print_hash_value);
    transparent_crc(g_114.f3, "g_114.f3", print_hash_value);
    transparent_crc(g_115.f0, "g_115.f0", print_hash_value);
    transparent_crc(g_115.f1, "g_115.f1", print_hash_value);
    transparent_crc(g_115.f3, "g_115.f3", print_hash_value);
    transparent_crc(g_176, "g_176", print_hash_value);
    transparent_crc(g_193, "g_193", print_hash_value);
    transparent_crc(g_197, "g_197", print_hash_value);
    for (i = 0; i < 3; i++)
    {
        transparent_crc(g_224[i], "g_224[i]", print_hash_value);

    }
    return (int)(crc32_context ^ 0xFFFFFFFFUL);
}
