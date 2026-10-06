// SPDX-License-Identifier: GPL-3.0
// cctest_csmith_809ce3aa.c --- cctest case csmith_809ce3aa (csmith seed 2157765546)
// Copyright (c) 2026 Jakob Kastelic

/* @expect 0x89f8d235 */
/* @exp_ticks 0x9d8 */
/* @sim_err 11.25 */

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

// Options:   -s 2157765546 -o /tmp/csmith_gen_66easli0/csmith.c --concise --no-pointers --no-volatiles --no-volatile-pointers --no-bitfields --max-funcs 4 --max-block-size 3 --max-block-depth 3 --max-expr-complexity 5 --max-array-dim 3 --max-array-len-per-dim 5 --max-struct-fields 6 --max-union-fields 4

static long __undefined;


#pragma pack(push)
#pragma pack(1)
struct S0 {
   const uint32_t  f0;
   int32_t  f1;
};
#pragma pack(pop)

#pragma pack(push)
#pragma pack(1)
struct S1 {
   uint32_t  f0;
   const uint16_t  f1;
   uint32_t  f2;
   uint16_t  f3;
   uint64_t  f4;
   uint16_t  f5;
};
#pragma pack(pop)

union U2 {
   struct S1  f0;
};


static int64_t g_23 = 0x6501874DA8628405LL;
static uint64_t g_37 = 0xC8C5CECCE005AB13LL;
static int32_t g_52 = 1L;
static uint32_t g_63 = 0x486B6864L;
static int16_t g_64 = 0xA422L;
static int32_t g_79 = (-6L);
static uint16_t g_83 = 0x93CBL;
static union U2 g_109 = {{18446744073709551608UL,1UL,4294967295UL,0UL,0x1F4A390401A71B09LL,65533UL}};
static uint8_t g_111 = 248UL;
static int8_t g_141 = 0xE5L;
static uint32_t g_152[1] = {4294967295UL};



static const uint16_t  func_1(void);
static union U2  func_2(uint64_t  p_3, uint8_t  p_4, int32_t  p_5, uint32_t  p_6, int64_t  p_7);
static uint64_t  func_8(uint8_t  p_9, int8_t  p_10, uint32_t  p_11, int16_t  p_12);
static uint16_t  func_17(const uint32_t  p_18, uint8_t  p_19, union U2  p_20, int8_t  p_21);




static const uint16_t  func_1(void)
{ 
    int16_t l_22 = 0x58E9L;
    union U2 l_24 = {{7UL,0x488AL,0UL,65535UL,0xF59EC134886255D5LL,0x0090L}};
    int32_t l_136 = 4L;
    int32_t l_178 = 0x0A3195B5L;
    l_178 &= ((func_2(func_8((safe_mul_func_int8_t_s_s(((l_136 = (safe_lshift_func_uint16_t_u_s((0x15D0L != func_17((((0xCD49FCFBL == (l_22 & (g_23 , (-8L)))) < 0x82E77E815F84255ELL) , g_23), l_22, l_24, g_23)), l_24.f0.f5))) != 2L), 0xD8L)), l_22, l_24.f0.f5, g_109.f0.f2), g_23, l_24.f0.f1, g_23, g_23) , g_109.f0.f1) <= g_152[0]);
    return g_109.f0.f0;
}



static union U2  func_2(uint64_t  p_3, uint8_t  p_4, int32_t  p_5, uint32_t  p_6, int64_t  p_7)
{ 
    int16_t l_158 = 1L;
    int32_t l_159 = 0xC65A43AFL;
    int32_t l_172 = 0L;
    uint8_t l_175 = 0xF2L;
    int32_t l_176 = 0x0D776FE5L;
    union U2 l_177 = {{0x21D6552DL,0x662DL,0xAFF6A51DL,0x565CL,0xEDEB1F1A4D47DAE8LL,0x3BBFL}};
    for (p_5 = 0; (p_5 >= 0); p_5 -= 1)
    { 
        int16_t l_153 = 0x81B1L;
        int i;
        l_153 |= 0x647E6CF9L;
        g_79 = (g_152[p_5] >= (0x1FD73A523A5B0B60LL == ((safe_mul_func_int16_t_s_s((g_109.f0.f1 || (g_23 = ((l_159 = (((g_64 = ((safe_rshift_func_uint16_t_u_u((0xA36E4CB2L & (-1L)), l_158)) , p_6)) , p_6) && l_158)) <= l_158))), 0x51E3L)) == l_153)));
        l_159 |= (g_152[p_5] || l_153);
    }
    l_176 ^= ((safe_mul_func_int8_t_s_s((safe_sub_func_int8_t_s_s((((g_109.f0.f4++) | (safe_div_func_int32_t_s_s(((safe_rshift_func_int8_t_s_u(((safe_add_func_uint8_t_u_u(g_63, (l_159 |= g_111))) | (l_172 = 1UL)), 1)) && ((safe_mul_func_uint8_t_u_u(0xBBL, p_5)) & l_175)), l_158))) , g_109.f0.f5), l_175)), l_175)) & p_3);
    return l_177;
}



static uint64_t  func_8(uint8_t  p_9, int8_t  p_10, uint32_t  p_11, int16_t  p_12)
{ 
    uint8_t l_142[2][4][2] = {{{0xC9L,0UL},{250UL,0UL},{0xC9L,0UL},{250UL,0UL}},{{0xC9L,0UL},{250UL,0UL},{0xC9L,0UL},{250UL,0UL}}};
    int32_t l_147 = (-7L);
    struct S0 l_148 = {0xB3EA340AL,-9L};
    int32_t l_149 = (-1L);
    int32_t l_150 = 0xF7CCAC8DL;
    int i, j, k;
    for (p_11 = 0; (p_11 == 47); p_11++)
    { 
        int16_t l_139[3];
        int32_t l_151 = 0xE78AC6A9L;
        int i;
        for (i = 0; i < 3; i++)
            l_139[i] = (-6L);
        for (g_109.f0.f0 = 0; (g_109.f0.f0 <= 2); g_109.f0.f0 += 1)
        { 
            uint8_t l_140[2][4] = {{0xEAL,9UL,9UL,0xEAL},{9UL,0xEAL,9UL,9UL}};
            int i, j;
            l_140[1][1] = 0L;
            l_142[0][1][0]++;
        }
        g_79 = g_109.f0.f0;
        l_151 = (((((safe_mod_func_uint64_t_u_u(p_11, (l_147 = g_83))) >= (l_150 = (l_149 = (p_10 == ((l_148 , 0x2FEE76F7L) || p_9))))) != 1L) <= p_11) != 0L);
    }
    return g_109.f0.f4;
}



static uint16_t  func_17(const uint32_t  p_18, uint8_t  p_19, union U2  p_20, int8_t  p_21)
{ 
    uint32_t l_26 = 7UL;
    int32_t l_27 = 0x1B870004L;
    int32_t l_28 = 5L;
    l_28 = (l_27 &= (safe_unary_minus_func_int16_t_s(l_26)));
    for (p_21 = 14; (p_21 >= 20); p_21++)
    { 
        uint8_t l_33 = 255UL;
        int32_t l_34 = (-1L);
        int32_t l_35 = 0x942C3B03L;
        int32_t l_36[3][1];
        int i, j;
        for (i = 0; i < 3; i++)
        {
            for (j = 0; j < 1; j++)
                l_36[i][j] = 8L;
        }
        l_33 = (safe_lshift_func_uint16_t_u_s(p_20.f0.f4, 15));
        g_37--;
        return g_37;
    }
    for (p_21 = 1; (p_21 == (-29)); p_21 = safe_sub_func_int8_t_s_s(p_21, 1))
    { 
        const uint64_t l_51 = 0xB4D633C66883CE71LL;
        uint16_t l_53[5] = {0x7102L,0x7102L,0x7102L,0x7102L,0x7102L};
        int32_t l_82[1];
        const int32_t l_96 = (-1L);
        const uint32_t l_103 = 5UL;
        int i;
        for (i = 0; i < 1; i++)
            l_82[i] = 0x4B728601L;
        if (((p_18 & (safe_sub_func_uint32_t_u_u((!(safe_lshift_func_int8_t_s_u((g_23 & (safe_lshift_func_int8_t_s_s(((safe_mul_func_uint16_t_u_u(p_20.f0.f3, (g_52 ^= ((l_51 , g_37) , g_37)))) || p_18), g_23))), 4))), p_20.f0.f1))) ^ g_23))
        { 
            uint32_t l_62 = 4UL;
            for (g_52 = 4; (g_52 >= 0); g_52 -= 1)
            { 
                uint64_t l_54 = 0xEEDA7DA9FC5C2DA5LL;
                int i;
                if (l_53[g_52])
                    break;
                if (l_54)
                    continue;
            }
            for (p_20.f0.f0 = 0; (p_20.f0.f0 <= 4); p_20.f0.f0 += 1)
            { 
                int32_t l_59[2];
                int i;
                for (i = 0; i < 2; i++)
                    l_59[i] = (-6L);
                g_63 = (safe_rshift_func_int16_t_s_u(0x05E2L, (safe_mod_func_int16_t_s_s((((((((l_59[1] = 18446744073709551607UL) ^ (safe_lshift_func_int16_t_s_u(l_53[p_20.f0.f0], ((g_23 == 0x1012106DF3F1863DLL) & l_26)))) > 0x7448L) ^ 0x3074C89AED293E35LL) && p_20.f0.f4) || g_23) & 0xD7CCL), l_62))));
            }
        }
        else
        { 
            uint16_t l_78 = 65535UL;
            int32_t l_81 = 0x5237AE93L;
            int16_t l_86 = 0x34C7L;
            g_64 = p_18;
            for (g_52 = 1; (g_52 <= 4); g_52 += 1)
            { 
                int16_t l_80[2];
                int i;
                for (i = 0; i < 2; i++)
                    l_80[i] = 0L;
                g_79 = (safe_div_func_uint32_t_u_u((safe_mul_func_uint8_t_u_u((safe_rshift_func_int16_t_s_s((safe_div_func_int8_t_s_s((l_53[g_52] , (safe_unary_minus_func_uint32_t_u((l_78 = (l_53[g_52] && (l_53[g_52] < (p_20.f0.f3 = (((safe_add_func_int16_t_s_s((safe_add_func_int8_t_s_s(p_20.f0.f3, 0x1BL)), 1UL)) && 0L) <= g_52)))))))), l_53[g_52])), p_21)), g_64)), 4294967293UL));
                g_83--;
                l_81 = ((l_86 = 0x9D8AD31AC0EF148ALL) , (safe_div_func_int64_t_s_s(g_79, l_82[0])));
            }
        }
        if ((4L | (safe_add_func_int16_t_s_s((g_64 ^= (safe_add_func_uint32_t_u_u((p_19 != 0x2C9C813CL), (((l_82[0] = (safe_lshift_func_int8_t_s_s(((+6UL) < l_26), l_96))) & 1UL) | 0x78D6L)))), g_52))))
        { 
            if (l_96)
                break;
        }
        else
        { 
            int32_t l_104 = 0xD2C86D4CL;
            int32_t l_134[2][4] = {{0x420A5A07L,0x420A5A07L,0x420A5A07L,0x420A5A07L},{0x420A5A07L,0x420A5A07L,0x420A5A07L,0x420A5A07L}};
            int i, j;
            if (((!(l_104 = (safe_div_func_uint32_t_u_u((1UL | ((((!((l_26 > ((safe_rshift_func_uint8_t_u_u((((p_21 > p_20.f0.f4) == l_26) < 1UL), 0)) != l_103)) < p_20.f0.f1)) | p_18) || g_79) ^ (-1L))), 5L)))) , p_20.f0.f3))
            { 
                int16_t l_110 = 0x0118L;
                l_104 = g_64;
                g_111 |= ((1L < (((safe_add_func_int32_t_s_s((g_79 , (((safe_mul_func_int16_t_s_s((((g_109 , 1L) & g_109.f0.f4) && l_26), l_110)) < l_96) , 1L)), 4294967286UL)) && 1UL) > 1UL)) , 0x4FBCE554L);
            }
            else
            { 
                uint16_t l_112 = 0x401EL;
                ++l_112;
            }
            if ((((safe_div_func_uint16_t_u_u(((1L == (0xB530L == (safe_mul_func_int8_t_s_s((safe_sub_func_uint8_t_u_u((!(p_18 >= ((((safe_rshift_func_uint16_t_u_u(g_109.f0.f1, l_104)) == g_109.f0.f0) , p_20.f0.f3) ^ p_20.f0.f0))), l_51)), 0x30L)))) == p_21), 9L)) != l_82[0]) == g_52))
            { 
                l_134[0][2] |= (safe_sub_func_uint64_t_u_u((((safe_add_func_uint16_t_u_u((safe_add_func_uint64_t_u_u(l_104, (safe_lshift_func_uint16_t_u_u(65529UL, 6)))), ((safe_add_func_uint32_t_u_u((l_51 ^ l_82[0]), p_20.f0.f3)) , l_26))) <= g_64) , p_20.f0.f3), 0xB561C9B0828E8F0FLL));
            }
            else
            { 
                int64_t l_135 = 5L;
                if (l_135)
                    break;
            }
        }
    }
    return p_20.f0.f4;
}





int test_main(void)
{
    int i;
    int print_hash_value = 0;

    platform_main_begin();
    crc32_gentab();
    func_1();
    transparent_crc(g_23, "g_23", print_hash_value);
    transparent_crc(g_37, "g_37", print_hash_value);
    transparent_crc(g_52, "g_52", print_hash_value);
    transparent_crc(g_63, "g_63", print_hash_value);
    transparent_crc(g_64, "g_64", print_hash_value);
    transparent_crc(g_79, "g_79", print_hash_value);
    transparent_crc(g_83, "g_83", print_hash_value);
    transparent_crc(g_109.f0.f0, "g_109.f0.f0", print_hash_value);
    transparent_crc(g_109.f0.f1, "g_109.f0.f1", print_hash_value);
    transparent_crc(g_109.f0.f2, "g_109.f0.f2", print_hash_value);
    transparent_crc(g_109.f0.f3, "g_109.f0.f3", print_hash_value);
    transparent_crc(g_109.f0.f4, "g_109.f0.f4", print_hash_value);
    transparent_crc(g_109.f0.f5, "g_109.f0.f5", print_hash_value);
    transparent_crc(g_111, "g_111", print_hash_value);
    transparent_crc(g_141, "g_141", print_hash_value);
    for (i = 0; i < 1; i++)
    {
        transparent_crc(g_152[i], "g_152[i]", print_hash_value);

    }
    return (int)(crc32_context ^ 0xFFFFFFFFUL);
}
