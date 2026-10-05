// SPDX-License-Identifier: GPL-3.0
// cctest_csmith_07aff767.c --- cctest case csmith_07aff767 (csmith seed 128972647)
// Copyright (c) 2026 Jakob Kastelic

/* @expect 0xe697ebc2 */
/* @exp_ticks 0x23e0 */
/* @sim_err 2.29 */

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

// Options:   -s 128972647 -o /tmp/csmith_gen_tqg7_pwf/csmith.c --concise --no-pointers --no-bitfields --max-funcs 4 --max-block-size 3 --max-block-depth 3 --max-expr-complexity 5 --max-array-dim 3 --max-array-len-per-dim 5 --max-struct-fields 6 --max-union-fields 4

static long __undefined;


#pragma pack(push)
#pragma pack(1)
struct S1 {
   uint8_t  f0;
   uint32_t  f1;
};
#pragma pack(pop)

#pragma pack(push)
#pragma pack(1)
struct S2 {
   const volatile int8_t  f0;
   uint32_t  f1;
};
#pragma pack(pop)

union U3 {
   const volatile int8_t  f0;
};

union U4 {
   uint16_t  f0;
   uint64_t  f1;
};

union U5 {
   const uint16_t  f0;
};


static int32_t g_2[5] = {0x7E55059BL,0x7E55059BL,0x7E55059BL,0x7E55059BL,0x7E55059BL};
static union U5 g_18 = {0xBF24L};
static struct S1 g_28[3][4] = {{{0UL,4294967286UL},{0xA2L,4294967295UL},{0xA2L,4294967295UL},{0UL,4294967286UL}},{{0xA2L,4294967295UL},{0UL,4294967286UL},{0xA2L,4294967295UL},{0xA2L,4294967295UL}},{{0UL,4294967286UL},{0UL,4294967286UL},{0x82L,1UL},{0UL,4294967286UL}}};
static uint64_t g_34 = 6UL;
static volatile uint32_t g_39 = 0xEA3821C7L;
static int64_t g_56[2] = {1L,1L};
static struct S2 g_59 = {0L,18446744073709551615UL};
static union U4 g_73[4] = {{65535UL},{65535UL},{65535UL},{65535UL}};
static volatile int32_t g_78 = (-3L);
static uint8_t g_93[3] = {0xBEL,0xBEL,0xBEL};
static volatile int16_t g_97 = 1L;
static volatile int16_t g_98 = 0x8D34L;
static uint16_t g_99 = 65535UL;
static int16_t g_160 = 0L;
static int32_t g_176 = 0xDA70D91BL;
static uint32_t g_177 = 0x7EB8E449L;
static uint8_t g_200 = 0xA7L;
static union U3 g_205 = {0xABL};
static volatile struct S2 g_213 = {0x27L,1UL};



static int64_t  func_1(void);
static union U4  func_7(int16_t  p_8, uint16_t  p_9, union U5  p_10, int32_t  p_11, int16_t  p_12);
static int16_t  func_13(struct S1  p_14, union U5  p_15, uint64_t  p_16);
static int8_t  func_19(uint32_t  p_20, int16_t  p_21, uint32_t  p_22, int16_t  p_23);




static int64_t  func_1(void)
{ 
    const uint32_t l_120[1] = {0xD43CED54L};
    int32_t l_135 = 0xEE45795AL;
    const int32_t l_155 = (-3L);
    int i;
    for (g_2[0] = (-22); (g_2[0] != 0); ++g_2[0])
    { 
        struct S1 l_17 = {0x25L,0x55467101L};
        int32_t l_24 = 0xB504DBF0L;
        int32_t l_121 = 0L;
        int32_t l_134[2][4] = {{0x2FF1F9D1L,(-1L),0x2FF1F9D1L,(-1L)},{0x2FF1F9D1L,(-1L),0x2FF1F9D1L,(-1L)}};
        union U4 l_181[4] = {{1UL},{1UL},{1UL},{1UL}};
        int i, j;
        if ((safe_rshift_func_int8_t_s_u((func_7(func_13(l_17, g_18, (func_19(g_18.f0, (l_24 = g_18.f0), l_17.f1, g_2[3]) == g_18.f0)), g_18.f0, g_18, l_17.f1, l_17.f1) , l_24), 6)))
        { 
            union U5 l_116 = {0UL};
            for (l_24 = 10; (l_24 > 8); l_24 = safe_sub_func_int64_t_s_s(l_24, 6))
            { 
                const int64_t l_119 = 0x1ADD9D0C5B6348A9LL;
                l_121 = (safe_mod_func_uint32_t_u_u((((safe_lshift_func_int16_t_s_s(((safe_mod_func_uint16_t_u_u(g_56[0], ((safe_mod_func_int16_t_s_s((safe_add_func_uint16_t_u_u((safe_mul_func_int8_t_s_s(0xDEL, (l_116 , (safe_mul_func_int8_t_s_s((l_17.f1 & 3UL), (-1L)))))), 0xD643L)), l_119)) , 0xDF41L))) | l_120[0]), l_116.f0)) & (-1L)) <= 4294967290UL), 0x5CFFAB6CL));
            }
        }
        else
        { 
            uint32_t l_132[3];
            int32_t l_133 = 0xE9DA67FBL;
            int32_t l_149 = 0x795CCE42L;
            uint32_t l_156 = 0UL;
            int i;
            for (i = 0; i < 3; i++)
                l_132[i] = 0x152AC100L;
            l_135 = ((safe_lshift_func_int8_t_s_s((l_134[0][0] |= ((l_24 , (((((l_132[0] &= (((((safe_rshift_func_uint16_t_u_u(l_121, (safe_mul_func_int16_t_s_s(((safe_add_func_uint64_t_u_u(((l_24 = ((safe_mod_func_uint8_t_u_u(l_120[0], g_98)) || 0xB32788347750682CLL)) , g_2[0]), 8UL)) | 0x9ADCDD51B90AA376LL), 0x7ED5L)))) & g_56[0]) && g_56[0]) , g_28[2][0].f0) && g_28[2][0].f1)) ^ l_133) > g_2[2]) & g_93[0]) & 0x398B08B8L)) > 65530UL)), 3)) , 0x3156C361L);
            if ((safe_unary_minus_func_int8_t_s((safe_mod_func_uint16_t_u_u((safe_rshift_func_int16_t_s_u(((safe_sub_func_int8_t_s_s((-9L), (safe_rshift_func_uint16_t_u_s(((safe_sub_func_int8_t_s_s((safe_div_func_int32_t_s_s((((++g_34) ^ ((g_56[0] = l_134[0][0]) , ((g_59.f1 >= (safe_unary_minus_func_int64_t_s(((safe_mod_func_int8_t_s_s(0x9DL, 1UL)) > 0xDFAD9A40ACC82D11LL)))) <= l_155))) < 0xF4E7L), l_156)), g_78)) && g_2[1]), g_93[0])))) == 0x46L), 5)), l_134[1][1])))))
            { 
                return l_17.f1;
            }
            else
            { 
                int16_t l_157 = 0x399BL;
                g_160 ^= (l_157 < (((g_97 & l_120[0]) <= (safe_rshift_func_uint16_t_u_u((l_149 = 1UL), 12))) == 0L));
            }
            g_177 |= ((safe_lshift_func_int8_t_s_u(g_59.f0, 5)) & (safe_mul_func_int16_t_s_s(((safe_sub_func_int32_t_s_s(((safe_lshift_func_int8_t_s_s((safe_mod_func_uint8_t_u_u(((safe_rshift_func_uint16_t_u_s((g_73[2].f0 = 0x3776L), (safe_mul_func_int8_t_s_s(((+((g_99 > ((g_176 &= (((g_28[2][0].f1 , l_134[0][0]) || 0xEA98C39EL) >= 0xF314E3B0AB2CF5B4LL)) & 1L)) > 0xF9L)) ^ g_56[0]), l_155)))) , g_2[4]), l_133)), g_93[2])) == g_18.f0), l_155)) == g_93[0]), g_59.f1)));
        }
        if (g_93[0])
        { 
            uint16_t l_182 = 1UL;
            for (l_135 = 0; (l_135 == 23); l_135++)
            { 
                int32_t l_180 = 0x552DC146L;
                return l_180;
            }
            g_78 |= ((((l_181[0] , l_182) <= ((safe_mul_func_uint16_t_u_u(((g_2[0] , (safe_add_func_int64_t_s_s(((l_135 = (l_182 ^ g_176)) , (-1L)), 0x0332E89E7A35014FLL))) <= g_34), l_155)) | l_182)) > 0xE1L) >= 4L);
        }
        else
        { 
            uint32_t l_197[2];
            int i;
            for (i = 0; i < 2; i++)
                l_197[i] = 0xC7B2EA05L;
            g_176 = ((0xDDC0L && g_59.f0) >= (safe_div_func_uint64_t_u_u(((safe_add_func_uint32_t_u_u((safe_add_func_uint32_t_u_u((safe_mod_func_int32_t_s_s((safe_add_func_int64_t_s_s(l_121, l_197[1])), l_197[1])), g_177)), g_56[0])) >= g_2[0]), 0xA4C186291552F5CELL)));
            for (l_121 = 0; (l_121 > 27); l_121 = safe_add_func_uint16_t_u_u(l_121, 7))
            { 
                g_200--;
            }
        }
    }
    for (g_34 = 0; (g_34 >= 28); g_34++)
    { 
        uint8_t l_215[2];
        int i;
        for (i = 0; i < 2; i++)
            l_215[i] = 0x58L;
        if (l_135)
        { 
            uint16_t l_208 = 65526UL;
            int32_t l_209 = (-1L);
            int32_t l_210 = 0L;
            l_210 &= (l_209 = (((g_205 , g_176) && g_28[2][0].f0) >= (safe_mod_func_uint16_t_u_u(((l_208 = g_28[2][0].f1) , 0xC0C1L), l_209))));
            return l_208;
        }
        else
        { 
            uint32_t l_216 = 18446744073709551608UL;
            g_2[1] = (safe_div_func_int8_t_s_s((g_213 , ((l_215[1] = ((65535UL ^ 3L) >= (((~l_120[0]) <= g_98) || (-1L)))) > 0x4B67L)), l_216));
        }
    }
    l_135 = 0L;
    return g_2[0];
}



static union U4  func_7(int16_t  p_8, uint16_t  p_9, union U5  p_10, int32_t  p_11, int16_t  p_12)
{ 
    uint16_t l_49 = 1UL;
    int32_t l_53 = 0x40EF1F3EL;
    const int32_t l_54 = (-1L);
    int32_t l_65 = (-1L);
    union U4 l_88 = {0x4AB2L};
    int32_t l_96[4][2][3] = {{{(-5L),1L,(-1L)},{(-5L),0xB84AAFB9L,0xBE735B57L}},{{(-5L),(-1L),0x1B40075AL},{0x1B40075AL,(-5L),(-1L)}},{{0x1B40075AL,0xBE735B57L,0x9640E157L},{0x1B40075AL,(-1L),0x1B40075AL}},{{0x1B40075AL,(-5L),(-1L)},{0x1B40075AL,0xBE735B57L,0x9640E157L}}};
    int i, j, k;
    if ((safe_mul_func_uint16_t_u_u(g_28[2][0].f0, (((safe_add_func_int16_t_s_s(0x76C1L, (((safe_lshift_func_int16_t_s_s((l_49 = g_2[0]), 0)) & (+(l_53 = (safe_mod_func_int64_t_s_s(0x269945C66B31915ELL, p_12))))) , 65526UL))) >= l_54) > l_54))))
    { 
        int32_t l_55 = 0x827CF573L;
        uint32_t l_64 = 0x2968D37DL;
        union U4 l_79[4][2][3] = {{{{0x10FEL},{0UL},{0x10FEL}},{{0x6B75L},{0x0A01L},{0x6B75L}}},{{{0x10FEL},{0UL},{0x10FEL}},{{0x6B75L},{0x0A01L},{0x6B75L}}},{{{0x10FEL},{0UL},{0x10FEL}},{{0x6B75L},{0x0A01L},{0x6B75L}}},{{{0x10FEL},{0UL},{0x10FEL}},{{0x6B75L},{0x0A01L},{0x6B75L}}}};
        int i, j, k;
        for (l_53 = 0; (l_53 <= 2); l_53 += 1)
        { 
            int8_t l_70 = (-10L);
            g_56[0] = l_55;
            if ((safe_mod_func_uint32_t_u_u((g_59 , ((safe_sub_func_uint32_t_u_u((l_65 = (safe_mod_func_uint16_t_u_u(g_2[1], (l_64 , (((-1L) == l_53) && 1L))))), (-8L))) || p_11)), g_56[1])))
            { 
                l_70 = (safe_rshift_func_int16_t_s_u((((p_8 != l_49) > p_9) ^ (safe_add_func_uint16_t_u_u((((((g_34 , g_2[2]) , l_49) || 0xC70526E61A645CCALL) || p_9) >= 0x45F054F5258DDFA3LL), 0UL))), 6));
                l_65 = (((-5L) & p_10.f0) != (((safe_rshift_func_uint16_t_u_u(g_28[2][0].f0, (p_9 = ((p_9 < p_9) ^ 0xB23DF491L)))) , g_28[2][0].f1) || 0x62EA1E67E28F630BLL));
            }
            else
            { 
                return g_73[2];
            }
            for (l_55 = 0; (l_55 <= 2); l_55 += 1)
            { 
                uint64_t l_74 = 0x589AA37C3AC0F783LL;
                union U4 l_77 = {1UL};
                ++l_74;
                return l_77;
            }
        }
        for (p_11 = 1; (p_11 >= 0); p_11 -= 1)
        { 
            for (l_65 = 0; (l_65 <= 1); l_65 += 1)
            { 
                if (p_9)
                    break;
                g_78 = 0x68274657L;
            }
        }
        if ((l_79[3][0][0] , ((((((safe_lshift_func_int8_t_s_s(((0x517126B21CEB8AB4LL < ((l_55 = (-1L)) && (safe_rshift_func_uint16_t_u_s((safe_div_func_int32_t_s_s((safe_mul_func_uint16_t_u_u(((((0x3AL & 0xE4L) == g_73[2].f0) >= p_9) , g_73[2].f0), g_59.f1)), g_28[2][0].f0)), 9)))) < 0xDCF39A37L), 0)) , l_65) & g_56[0]) & p_11) == 0xB12CA4FAL) <= p_10.f0)))
        { 
            return l_88;
        }
        else
        { 
            uint32_t l_89 = 0xAE866A73L;
            int32_t l_92[1];
            int i;
            for (i = 0; i < 1; i++)
                l_92[i] = 0x3BF0D081L;
            for (l_64 = 0; (l_64 <= 2); l_64 += 1)
            { 
                ++l_89;
            }
            g_93[0]--;
        }
    }
    else
    { 
        return g_73[2];
    }
    --g_99;
    l_53 = p_9;
    return g_73[2];
}



static int16_t  func_13(struct S1  p_14, union U5  p_15, uint64_t  p_16)
{ 
    int16_t l_38 = 0x685EL;
    int32_t l_42 = 1L;
    g_39--;
    l_42 = (g_28[2][0].f1 != (p_16 != l_38));
    for (p_14.f1 = 0; (p_14.f1 <= 2); p_14.f1 += 1)
    { 
        return p_15.f0;
    }
    return g_28[2][0].f0;
}



static int8_t  func_19(uint32_t  p_20, int16_t  p_21, uint32_t  p_22, int16_t  p_23)
{ 
    uint8_t l_31 = 0x4DL;
    struct S1 l_37[1] = {{6UL,0xD3EFE35FL}};
    int i;
    for (p_21 = 0; (p_21 <= (-12)); p_21 = safe_sub_func_int64_t_s_s(p_21, 9))
    { 
        struct S1 l_27 = {0xBBL,0x5DA2CA33L};
        int64_t l_29 = 0x1639956A218F0ED6LL;
        int32_t l_30 = 0x2452A2C7L;
        g_28[2][0] = l_27;
        --l_31;
    }
    g_34++;
    l_37[0] = (g_28[2][0] = l_37[0]);
    return p_20;
}





int test_main(void)
{
    int i, j;
    int print_hash_value = 0;

    platform_main_begin();
    crc32_gentab();
    func_1();
    for (i = 0; i < 5; i++)
    {
        transparent_crc(g_2[i], "g_2[i]", print_hash_value);

    }
    transparent_crc(g_18.f0, "g_18.f0", print_hash_value);
    for (i = 0; i < 3; i++)
    {
        for (j = 0; j < 4; j++)
        {
            transparent_crc(g_28[i][j].f0, "g_28[i][j].f0", print_hash_value);
            transparent_crc(g_28[i][j].f1, "g_28[i][j].f1", print_hash_value);

        }
    }
    transparent_crc(g_34, "g_34", print_hash_value);
    transparent_crc(g_39, "g_39", print_hash_value);
    for (i = 0; i < 2; i++)
    {
        transparent_crc(g_56[i], "g_56[i]", print_hash_value);

    }
    transparent_crc(g_59.f0, "g_59.f0", print_hash_value);
    transparent_crc(g_59.f1, "g_59.f1", print_hash_value);
    for (i = 0; i < 4; i++)
    {
        transparent_crc(g_73[i].f0, "g_73[i].f0", print_hash_value);

    }
    transparent_crc(g_78, "g_78", print_hash_value);
    for (i = 0; i < 3; i++)
    {
        transparent_crc(g_93[i], "g_93[i]", print_hash_value);

    }
    transparent_crc(g_97, "g_97", print_hash_value);
    transparent_crc(g_98, "g_98", print_hash_value);
    transparent_crc(g_99, "g_99", print_hash_value);
    transparent_crc(g_160, "g_160", print_hash_value);
    transparent_crc(g_176, "g_176", print_hash_value);
    transparent_crc(g_177, "g_177", print_hash_value);
    transparent_crc(g_200, "g_200", print_hash_value);
    transparent_crc(g_205.f0, "g_205.f0", print_hash_value);
    transparent_crc(g_213.f0, "g_213.f0", print_hash_value);
    transparent_crc(g_213.f1, "g_213.f1", print_hash_value);
    return (int)(crc32_context ^ 0xFFFFFFFFUL);
}
