// SPDX-License-Identifier: GPL-3.0
// cctest_csmith_8e755346.c --- cctest case csmith_8e755346 (csmith seed 2390053702)
// Copyright (c) 2026 Jakob Kastelic

/* @expect 0xa786b848 */
/* @exp_ticks 0x3153 */
/* @sim_err 6.05 */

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

// Options:   -s 2390053702 -o /tmp/csmith_gen_fga5hkuh/csmith.c --concise --no-pointers --no-bitfields --max-funcs 4 --max-block-size 3 --max-block-depth 3 --max-expr-complexity 5 --max-array-dim 3 --max-array-len-per-dim 5 --max-struct-fields 6 --max-union-fields 4

static long __undefined;


#pragma pack(push)
#pragma pack(1)
struct S0 {
   volatile uint8_t  f0;
   uint8_t  f1;
   int64_t  f2;
   int32_t  f3;
   volatile uint16_t  f4;
   volatile uint16_t  f5;
};
#pragma pack(pop)

union U1 {
   struct S0  f0;
};


static uint8_t g_10 = 255UL;
static uint8_t g_25[5][1] = {{0UL},{1UL},{0UL},{1UL},{0UL}};
static int32_t g_42 = 0x09457720L;
static volatile uint32_t g_43 = 4294967295UL;
static int32_t g_44[3][5] = {{9L,9L,9L,9L,9L},{9L,9L,9L,9L,9L},{9L,9L,9L,9L,9L}};
static volatile int16_t g_45 = (-2L);
static volatile int32_t g_49 = 7L;
static int32_t g_52 = (-9L);
static uint32_t g_56[5] = {0x16D714E2L,0x16D714E2L,0x16D714E2L,0x16D714E2L,0x16D714E2L};
static union U1 g_63[4][2][5] = {{{{{1UL,1UL,1L,-1L,65535UL,0xF6E0L}},{{0x1DL,9UL,0L,0xE7BB9215L,0x6CE7L,0xF2A9L}},{{250UL,248UL,-4L,0xD501105CL,65535UL,0xE7E2L}},{{252UL,5UL,1L,0x9D133480L,0xDA0BL,0x3FD2L}},{{251UL,252UL,0xB76E0E3F56F60D19LL,0xA07E09FAL,8UL,0xEDB9L}}},{{{255UL,246UL,0x0FACFA70DAEE1FA0LL,0x79E4C0C5L,0UL,65529UL}},{{1UL,1UL,1L,-1L,65535UL,0xF6E0L}},{{251UL,252UL,0xB76E0E3F56F60D19LL,0xA07E09FAL,8UL,0xEDB9L}},{{1UL,1UL,1L,-1L,65535UL,0xF6E0L}},{{255UL,246UL,0x0FACFA70DAEE1FA0LL,0x79E4C0C5L,0UL,65529UL}}}},{{{{255UL,0xBDL,3L,4L,0xD11AL,0xC9C6L}},{{0x2CL,1UL,0L,1L,0x5E8AL,0x86CCL}},{{251UL,252UL,0xB76E0E3F56F60D19LL,0xA07E09FAL,8UL,0xEDB9L}},{{250UL,248UL,-4L,0xD501105CL,65535UL,0xE7E2L}},{{0xA4L,7UL,0x92777EF5E1357373LL,0x0B9F0A6CL,0xFA60L,0x1001L}}},{{{0xB8L,0x7EL,-1L,1L,65530UL,0x76B5L}},{{1UL,0x25L,-8L,7L,0xDF38L,0xB91FL}},{{250UL,248UL,-4L,0xD501105CL,65535UL,0xE7E2L}},{{0xB0L,0UL,0x387E8D9F6C850630LL,0x0822C3E5L,0x5CE5L,0UL}},{{2UL,0x14L,-1L,0xE7029BB2L,0x3F57L,0x1BF3L}}}},{{{{2UL,0x14L,-1L,0xE7029BB2L,0x3F57L,0x1BF3L}},{{1UL,1UL,1L,-1L,65535UL,0xF6E0L}},{{0x2CL,1UL,0L,1L,0x5E8AL,0x86CCL}},{{0x1DL,9UL,0L,0xE7BB9215L,0x6CE7L,0xF2A9L}},{{2UL,0x14L,-1L,0xE7029BB2L,0x3F57L,0x1BF3L}}},{{{1UL,0x25L,-8L,7L,0xDF38L,0xB91FL}},{{0xA4L,7UL,0x92777EF5E1357373LL,0x0B9F0A6CL,0xFA60L,0x1001L}},{{0xA4L,7UL,0x92777EF5E1357373LL,0x0B9F0A6CL,0xFA60L,0x1001L}},{{1UL,0x25L,-8L,7L,0xDF38L,0xB91FL}},{{1UL,1UL,1L,-1L,65535UL,0xF6E0L}}}},{{{{2UL,0x14L,-1L,0xE7029BB2L,0x3F57L,0x1BF3L}},{{0xA4L,7UL,0x92777EF5E1357373LL,0x0B9F0A6CL,0xFA60L,0x1001L}},{{251UL,252UL,0xB76E0E3F56F60D19LL,0xA07E09FAL,8UL,0xEDB9L}},{{0x95L,247UL,1L,0x7EF0591FL,0xF288L,0x1B93L}},{{1UL,0x25L,-8L,7L,0xDF38L,0xB91FL}}},{{{0x1DL,9UL,0L,0xE7BB9215L,0x6CE7L,0xF2A9L}},{{1UL,1UL,1L,-1L,65535UL,0xF6E0L}},{{2UL,0x14L,-1L,0xE7029BB2L,0x3F57L,0x1BF3L}},{{255UL,246UL,0x0FACFA70DAEE1FA0LL,0x79E4C0C5L,0UL,65529UL}},{{0x0AL,0x15L,0x258348F9E473B957LL,0xDA884418L,0x2AF4L,0x9120L}}}}};
static int32_t g_91 = 0L;
static volatile int8_t g_92 = 1L;
static uint16_t g_96 = 1UL;
static struct S0 g_99 = {0x62L,255UL,0x13582EBD28546E32LL,-6L,0xD3BCL,0x06AAL};
static struct S0 g_100 = {0x14L,0x97L,0xCE46C46319CD64B8LL,-7L,65533UL,0x5829L};
static int16_t g_113 = 1L;
static struct S0 g_143 = {0xC0L,0UL,9L,1L,0x5D89L,1UL};
static const volatile struct S0 g_158 = {249UL,0x9BL,-1L,0xABD18515L,1UL,65535UL};
static const volatile struct S0 g_160 = {248UL,4UL,0xA96AD4EA75E2C04ELL,1L,65531UL,0x07B6L};
static uint64_t g_207 = 0xB5AA6BA308FB7BDALL;
static volatile struct S0 g_209 = {4UL,0x19L,0x52623D0893F3FD84LL,6L,65535UL,65529UL};
static struct S0 g_224 = {0x18L,0x64L,0x272FC51319C18CBALL,0x210C82DCL,0xF197L,0x9B9CL};
static struct S0 g_225 = {255UL,0x71L,0xBBC2940CFF01D182LL,0x770EC779L,0UL,0x652CL};
static volatile int32_t g_228 = 0L;
static int64_t g_229 = 1L;
static volatile int64_t g_230 = 0L;
static volatile int32_t g_232 = 0xBDDD33CFL;
static uint32_t g_233 = 0x9240F40EL;
static int64_t g_259 = 0x198B6F583C0778F2LL;
static uint8_t g_260 = 0UL;
static int64_t g_276[3] = {(-1L),(-1L),(-1L)};
static volatile struct S0 g_279 = {0UL,255UL,0x90D2ED5C3192946ALL,8L,0xD06DL,0x49BBL};
static int32_t g_285 = (-4L);
static union U1 g_301 = {{0UL,0xC4L,0xCCEBF2781C9DC24ALL,0x3A27D7E9L,4UL,0x1E02L}};



static uint64_t  func_1(void);
static uint32_t  func_6(int32_t  p_7, int8_t  p_8, const int32_t  p_9);
static int64_t  func_11(int32_t  p_12);
static int32_t  func_13(uint8_t  p_14, uint16_t  p_15, uint64_t  p_16, int16_t  p_17);




static uint64_t  func_1(void)
{ 
    uint16_t l_4 = 0xFA4AL;
    int32_t l_261 = 0xECA3B412L;
    uint64_t l_286[4][3] = {{0x6D27568DB45E26B5LL,0x219BA98011CAAB8DLL,0x219BA98011CAAB8DLL},{0x6D27568DB45E26B5LL,0x219BA98011CAAB8DLL,0x219BA98011CAAB8DLL},{0x6D27568DB45E26B5LL,0x219BA98011CAAB8DLL,0x219BA98011CAAB8DLL},{0x6D27568DB45E26B5LL,0x219BA98011CAAB8DLL,0x219BA98011CAAB8DLL}};
    uint32_t l_300 = 0x02046553L;
    uint16_t l_311[2];
    uint64_t l_336 = 6UL;
    int i, j;
    for (i = 0; i < 2; i++)
        l_311[i] = 0xF854L;
    l_261 |= ((g_260 = (g_259 |= ((((safe_mul_func_uint16_t_u_u((l_4 | l_4), (+func_6(g_10, ((func_11(func_13(((safe_sub_func_int8_t_s_s(g_10, 0x1EL)) , 0x53L), l_4, l_4, l_4)) ^ 0xAD9DD266C56F7F9ALL) ^ l_4), l_4)))) && l_4) && 18446744073709551608UL) < g_224.f3))) , 0xF3559A3BL);
    for (g_99.f3 = 15; (g_99.f3 == 21); ++g_99.f3)
    { 
        uint64_t l_275[2];
        uint8_t l_278[5][5][4] = {{{255UL,247UL,247UL,255UL},{255UL,1UL,0x60L,0x58L},{0UL,255UL,0x50L,255UL},{0xADL,255UL,0xADL,255UL},{0x50L,255UL,0UL,0x58L}},{{0x60L,1UL,255UL,255UL},{247UL,247UL,255UL,0xADL},{0x60L,0x1BL,0UL,1UL},{0x50L,0UL,0xADL,0UL},{0xADL,0UL,0x50L,1UL}},{{0UL,0x1BL,0x60L,0xADL},{255UL,247UL,247UL,255UL},{255UL,1UL,0x60L,0x58L},{0UL,255UL,0x50L,255UL},{0xADL,255UL,0xADL,255UL}},{{0x50L,255UL,0UL,0x58L},{0x60L,1UL,255UL,255UL},{247UL,247UL,255UL,0xADL},{0x60L,0x1BL,0UL,1UL},{0x50L,0UL,0xADL,0UL}},{{0xADL,0UL,0x50L,1UL},{0UL,0x1BL,0x60L,0xADL},{255UL,247UL,247UL,255UL},{255UL,1UL,0x60L,0x58L},{0UL,255UL,0x50L,255UL}}};
        int32_t l_287 = 0xFD24687FL;
        int i, j, k;
        for (i = 0; i < 2; i++)
            l_275[i] = 1UL;
        if (((g_225.f1 = ((!((safe_mul_func_uint16_t_u_u(((l_261 = (g_96 = 0xCA2CL)) & (safe_add_func_int8_t_s_s((safe_sub_func_int32_t_s_s(((safe_sub_func_int32_t_s_s((safe_sub_func_uint64_t_u_u((5UL || l_275[1]), 0xFE27C906A75C1B21LL)), 0x36B4E0D8L)) , l_4), g_160.f3)), g_99.f1))), 0xD314L)) ^ g_229)) , l_261)) , g_260))
        { 
            uint32_t l_280[5][5] = {{0xDD290F04L,0x47060A9BL,0xDD290F04L,1UL,0x47060A9BL},{18446744073709551614UL,18446744073709551615UL,1UL,18446744073709551614UL,1UL},{18446744073709551614UL,18446744073709551614UL,18446744073709551610UL,0x47060A9BL,18446744073709551607UL},{0xDD290F04L,18446744073709551607UL,1UL,1UL,18446744073709551607UL},{18446744073709551607UL,18446744073709551615UL,0xDD290F04L,18446744073709551607UL,1UL}};
            int32_t l_290 = 0x9EB957ABL;
            int i, j;
            if (g_276[2])
                break;
            if ((+(l_278[4][0][1] < g_91)))
            { 
                g_143 = g_279;
            }
            else
            { 
                return g_158.f0;
            }
            for (g_225.f3 = 0; (g_225.f3 <= 4); g_225.f3 += 1)
            { 
                int i;
                ++l_280[3][1];
                g_143.f3 |= ((g_56[g_225.f3] && (l_287 |= (g_56[g_225.f3] != (((safe_rshift_func_uint8_t_u_s((((((g_158.f1 != (g_285 = g_56[g_225.f3])) < g_56[g_225.f3]) != g_100.f2) ^ g_25[2][0]) != l_286[0][1]), l_280[3][1])) < g_25[4][0]) < 0UL)))) , g_158.f0);
                g_63[0][1][0].f0.f3 = ((safe_sub_func_int8_t_s_s((g_56[g_225.f3] | (g_143.f1++)), (+(safe_lshift_func_uint8_t_u_u(((safe_mod_func_uint64_t_u_u(((0xFCDF91F3L | ((((g_224.f2 > (safe_mul_func_int16_t_s_s((l_261 = g_158.f5), 1L))) || g_56[g_225.f3]) ^ l_300) != l_286[0][1])) <= 18446744073709551615UL), g_44[2][4])) || g_158.f5), 7))))) >= 0xD24FD064L);
            }
        }
        else
        { 
            int16_t l_310 = 0xBFC2L;
            int16_t l_329 = 1L;
            int32_t l_349 = (-1L);
            if ((g_301 , ((safe_mod_func_int64_t_s_s((safe_mul_func_int8_t_s_s(((safe_rshift_func_int16_t_s_s(g_43, ((safe_add_func_int16_t_s_s((((1UL > ((g_229 , 0x19L) , g_63[0][1][0].f0.f3)) < g_100.f2) <= 0x71B1L), l_261)) ^ g_285))) <= g_113), l_287)), l_310)) || g_92)))
            { 
                int16_t l_322 = 0x43EFL;
                l_311[1]--;
                g_224.f3 |= (((safe_div_func_int16_t_s_s((((safe_rshift_func_uint16_t_u_s(g_158.f4, 8)) , (safe_mod_func_int64_t_s_s(((safe_div_func_uint32_t_u_u(l_322, g_99.f3)) ^ ((safe_sub_func_int64_t_s_s(1L, l_275[1])) & l_310)), l_278[4][4][3]))) <= l_311[1]), 0xDCA6L)) , g_158.f0) , l_322);
            }
            else
            { 
                if (l_278[4][0][1])
                    break;
            }
            g_49 = ((l_310 || l_310) <= 0xE023L);
            if ((safe_sub_func_uint16_t_u_u((safe_lshift_func_uint8_t_u_u((((l_329 = g_225.f4) & (l_286[0][1] , (safe_mul_func_int8_t_s_s((l_310 && ((((l_336 = (safe_rshift_func_uint16_t_u_s(((safe_rshift_func_int16_t_s_u(((l_310 & g_224.f1) , (-1L)), l_311[1])) < g_260), g_276[2]))) & g_276[2]) >= g_91) && l_311[1])), g_56[0])))) != 0xC5CF390DL), 6)), g_100.f3)))
            { 
                uint64_t l_341[4][2] = {{1UL,1UL},{1UL,1UL},{1UL,1UL},{1UL,1UL}};
                int i, j;
                l_341[3][1] ^= ((safe_rshift_func_uint8_t_u_u(g_279.f3, 7)) , (safe_mod_func_uint16_t_u_u(l_300, 0x6F13L)));
            }
            else
            { 
                int64_t l_342 = 0L;
                int32_t l_350 = (-1L);
                l_342 &= g_301.f0.f0;
                l_287 = 1L;
                l_350 = ((safe_mul_func_int8_t_s_s((0x3BL | (safe_mul_func_int16_t_s_s(((safe_rshift_func_uint8_t_u_s((l_261 = 0UL), 6)) == ((((l_342 && l_342) > l_278[4][0][1]) ^ l_275[1]) , 4294967294UL)), g_42))), 0x2DL)) < l_349);
            }
        }
    }
    return l_336;
}



static uint32_t  func_6(int32_t  p_7, int8_t  p_8, const int32_t  p_9)
{ 
    int16_t l_152 = (-10L);
    int32_t l_165 = 7L;
    int32_t l_172 = 0xB64CFAA4L;
    int32_t l_175[5][4] = {{5L,5L,5L,5L},{5L,5L,5L,5L},{5L,5L,5L,5L},{5L,5L,5L,5L},{5L,5L,5L,5L}};
    uint16_t l_214[2][3] = {{0x790AL,0x790AL,0x790AL},{65531UL,65531UL,65531UL}};
    int16_t l_236 = 1L;
    uint32_t l_252 = 1UL;
    int i, j;
    if ((g_99.f3 < p_8))
    { 
        int64_t l_157 = 0x0232DB0CE1991DECLL;
        int32_t l_170 = 0x92B7DB26L;
        int32_t l_173 = 0L;
        int32_t l_231 = (-1L);
        if ((+(safe_div_func_uint8_t_u_u((safe_div_func_int8_t_s_s(((7L < (g_49 > p_7)) ^ (safe_mul_func_int16_t_s_s(p_8, g_56[0]))), l_152)), g_143.f1))))
        { 
            uint16_t l_159 = 0xF3BDL;
            int32_t l_168 = (-3L);
            int32_t l_169[2];
            uint64_t l_181 = 0x803190075437D32DLL;
            int i;
            for (i = 0; i < 2; i++)
                l_169[i] = 0xF187A65DL;
            if ((safe_mul_func_int8_t_s_s(l_152, (g_43 == ((safe_sub_func_int8_t_s_s(g_99.f2, l_157)) <= 0x7AL)))))
            { 
                g_99 = g_158;
                g_99.f3 = (l_159 , l_159);
            }
            else
            { 
                uint8_t l_163 = 0UL;
                int32_t l_171 = 0x25CBB4F5L;
                int32_t l_174 = 0x9A3061BAL;
                uint32_t l_176 = 0x1B8EB1A2L;
                g_99 = g_160;
                l_168 |= (l_163 >= ((((~(l_165 >= (((safe_mul_func_uint8_t_u_u(((l_165 == 0x1BL) || g_158.f2), 0L)) > g_96) > p_9))) && p_8) ^ 0x0499F85CL) , 0L));
                --l_176;
            }
            if ((g_160.f3 >= (safe_mul_func_uint8_t_u_u(l_181, ((l_168 = p_8) >= l_181)))))
            { 
                return l_173;
            }
            else
            { 
                int32_t l_190 = 0x190DBC92L;
                int32_t l_208[2][1][3];
                int i, j, k;
                for (i = 0; i < 2; i++)
                {
                    for (j = 0; j < 1; j++)
                    {
                        for (k = 0; k < 3; k++)
                            l_208[i][j][k] = 0x3BE4332AL;
                    }
                }
                g_99.f3 = (safe_sub_func_uint64_t_u_u(((2UL >= (p_7 < l_165)) >= (l_190 = (safe_mul_func_int8_t_s_s(((safe_mul_func_int16_t_s_s((safe_add_func_uint16_t_u_u((p_8 >= 0xD7L), 0x0D2BL)), 5L)) != g_49), g_25[0][0])))), 0xEB0DE8B860E320F6LL));
                p_7 = (l_208[0][0][2] |= (safe_mul_func_uint8_t_u_u(((l_175[3][1] &= ((safe_mod_func_uint8_t_u_u((safe_sub_func_uint16_t_u_u((safe_mod_func_uint8_t_u_u((safe_div_func_uint32_t_u_u((safe_mul_func_uint16_t_u_u(((g_49 < (++g_96)) , p_9), ((safe_lshift_func_int8_t_s_u(g_143.f2, ((g_44[1][1] , l_168) , g_91))) != l_173))), g_207)), l_165)), l_190)), g_56[1])) | g_42)) < 0xB1E1FFC8L), g_143.f2)));
                g_209 = g_160;
            }
            if (((((safe_div_func_int64_t_s_s((safe_sub_func_int32_t_s_s((l_214[0][1] = ((g_158.f0 ^ l_173) | g_99.f1)), (l_168 <= l_170))), p_8)) ^ 0x7C3C3C14L) && l_170) >= 0L))
            { 
                const uint32_t l_223[3] = {0UL,0UL,0UL};
                int i;
                p_7 = 0L;
                l_173 |= (safe_sub_func_int32_t_s_s((g_63[0][1][0].f0.f3 = (safe_div_func_int16_t_s_s(((p_7 | g_100.f5) >= ((l_168 = (safe_sub_func_uint64_t_u_u(p_8, ((((safe_mul_func_uint8_t_u_u(0x99L, p_8)) < p_8) ^ l_172) <= g_63[0][1][0].f0.f1)))) || (-4L))), l_223[0]))), g_99.f1));
            }
            else
            { 
                l_169[0] = g_160.f2;
                g_225 = g_224;
                return p_7;
            }
        }
        else
        { 
            int32_t l_226[2][1];
            int32_t l_227[2];
            int i, j;
            for (i = 0; i < 2; i++)
            {
                for (j = 0; j < 1; j++)
                    l_226[i][j] = 0x8D3E8134L;
            }
            for (i = 0; i < 2; i++)
                l_227[i] = 5L;
            --g_233;
            return l_236;
        }
    }
    else
    { 
        uint8_t l_241[4];
        int i;
        for (i = 0; i < 4; i++)
            l_241[i] = 0x7CL;
        if (((safe_lshift_func_uint16_t_u_s((l_165 = ((((l_236 | (0xDCL != (p_8 , ((l_241[0] = ((safe_mul_func_uint16_t_u_u((g_100.f2 & l_152), p_7)) & 0x61C8C394L)) < g_209.f0)))) | g_225.f3) , g_99.f4) || l_241[0])), 5)) , g_52))
        { 
            g_99 = g_209;
        }
        else
        { 
            uint32_t l_253[5] = {0x1012672EL,0x1012672EL,0x1012672EL,0x1012672EL,0x1012672EL};
            int i;
            l_253[1] = (((safe_div_func_int64_t_s_s((safe_mul_func_int8_t_s_s(((safe_lshift_func_int8_t_s_u((p_8 |= g_56[0]), 1)) || (safe_add_func_int64_t_s_s(l_175[1][0], (safe_rshift_func_uint16_t_u_u(((((g_99.f3 = p_8) , p_9) | 1UL) != l_175[0][3]), p_7))))), p_9)), l_252)) ^ p_7) || 0x7AC14F0286FB3001LL);
        }
    }
    for (g_229 = 0; (g_229 <= (-27)); g_229 = safe_sub_func_int32_t_s_s(g_229, 4))
    { 
        uint32_t l_256 = 18446744073709551611UL;
        ++l_256;
    }
    return l_236;
}



static int64_t  func_11(int32_t  p_12)
{ 
    uint8_t l_144 = 0x6CL;
    g_143 = g_99;
    return l_144;
}



static int32_t  func_13(uint8_t  p_14, uint16_t  p_15, uint64_t  p_16, int16_t  p_17)
{ 
    int32_t l_20[2][3][3] = {{{0L,0L,0L},{0x5AB06C0EL,0x5AB06C0EL,0x5AB06C0EL},{0L,0L,0L}},{{0x5AB06C0EL,0x5AB06C0EL,0x5AB06C0EL},{0L,0L,0L},{0x5AB06C0EL,0x5AB06C0EL,0x5AB06C0EL}}};
    int32_t l_48 = 6L;
    int32_t l_78[3][2][1] = {{{(-3L)},{(-7L)}},{{(-3L)},{(-7L)}},{{(-3L)},{(-7L)}}};
    int32_t l_94 = 0x00369CA9L;
    int i, j, k;
    if (l_20[0][1][2])
    { 
        uint32_t l_28 = 0xE280BFE7L;
        int32_t l_47 = 0xD232038BL;
        int32_t l_51 = 0x40C09C4FL;
        int32_t l_53 = 0L;
        int32_t l_55 = 0x7F141C5AL;
        if ((((safe_lshift_func_int16_t_s_s(((safe_mul_func_int8_t_s_s((g_25[2][0] = 0xB6L), (safe_sub_func_int64_t_s_s((l_28 |= (g_10 && p_16)), l_20[0][0][2])))) > l_20[0][2][0]), 13)) != 0x5D5EC7E0L) == g_10))
        { 
            return g_25[2][0];
        }
        else
        { 
            uint8_t l_35[3][3][4] = {{{248UL,0x20L,0x97L,0x20L},{248UL,0xA4L,8UL,0x20L},{8UL,0x20L,8UL,0xA4L}},{{248UL,0x20L,0x97L,0x20L},{248UL,0xA4L,8UL,0x20L},{8UL,0x20L,8UL,0xA4L}},{{248UL,0x20L,0x97L,0x20L},{248UL,0xA4L,8UL,0x20L},{8UL,0x20L,8UL,0xA4L}}};
            int32_t l_46[4][4] = {{(-10L),0x07DBC155L,(-10L),0x07DBC155L},{(-10L),0x07DBC155L,(-10L),0x07DBC155L},{(-10L),0x07DBC155L,(-10L),0x07DBC155L},{(-10L),0x07DBC155L,(-10L),0x07DBC155L}};
            int i, j, k;
            g_43 = ((g_42 = (safe_lshift_func_int16_t_s_s((safe_add_func_int8_t_s_s((safe_mod_func_uint32_t_u_u(((l_35[2][2][3] > l_20[1][2][2]) != (safe_rshift_func_int16_t_s_s(((safe_mod_func_int32_t_s_s((safe_sub_func_int8_t_s_s((-1L), g_10)), 0xCE9B8A51L)) < l_28), 4))), 0x6C146DF8L)), g_25[2][0])), l_35[2][2][2]))) , 1L);
            g_44[1][1] ^= 0xC19AC4E6L;
            for (g_42 = 2; (g_42 >= 0); g_42 -= 1)
            { 
                int8_t l_50 = 0x8CL;
                int32_t l_54[5] = {0xA23986B2L,0xA23986B2L,0xA23986B2L,0xA23986B2L,0xA23986B2L};
                int i;
                g_56[0]--;
                g_63[0][1][0].f0.f3 = (p_17 ^ ((safe_add_func_uint8_t_u_u((p_14 = l_35[2][2][2]), ((safe_rshift_func_uint8_t_u_u((g_63[0][1][0] , p_17), l_46[2][0])) & g_44[1][3]))) , 1L));
            }
        }
    }
    else
    { 
        int8_t l_75 = 0L;
        int32_t l_93 = 0L;
        int32_t l_95 = 1L;
        g_49 |= (((safe_mul_func_int8_t_s_s((((((safe_sub_func_int32_t_s_s((3L == 5UL), (safe_mul_func_uint16_t_u_u((~p_15), (g_25[2][0] & g_44[1][1]))))) & g_63[0][1][0].f0.f2) > g_25[2][0]) , 0xB8AE43225DEAEDABLL) || 0x11B1975C8F0ABFABLL), l_20[0][1][2])) , p_16) <= p_15);
lbl_123:
        if (((safe_sub_func_int16_t_s_s((safe_unary_minus_func_int16_t_s((g_63[0][1][0].f0 , (!((g_45 < (g_25[2][0] , (l_75 >= l_20[0][1][2]))) <= p_17))))), g_25[2][0])) , g_63[0][1][0].f0.f3))
        { 
            uint64_t l_83 = 0x864248A5E38B96ECLL;
            int32_t l_89 = (-4L);
            int32_t l_90 = (-1L);
            if ((safe_sub_func_uint32_t_u_u(0x59977ACEL, l_78[2][0][0])))
            { 
                uint16_t l_86 = 0x819BL;
                l_86 &= (safe_lshift_func_uint8_t_u_s(8UL, (l_83 && (0x7DD59E7100029D10LL == (safe_sub_func_int64_t_s_s(l_75, 0UL))))));
                g_63[0][1][0].f0.f3 ^= (safe_add_func_int16_t_s_s(l_89, l_48));
                g_96--;
            }
            else
            { 
                uint8_t l_104 = 0xB1L;
                g_100 = g_99;
                l_90 = (safe_div_func_uint32_t_u_u((g_56[0] = (((l_78[2][0][0] ^ p_16) != ((!(g_63[0][1][0].f0.f4 != (p_15 = ((((l_20[1][1][0] , p_14) , p_16) && g_99.f2) || l_104)))) , g_100.f3)) >= l_20[0][2][1])), p_16));
            }
            if (p_14)
                goto lbl_123;
            l_78[2][0][0] &= ((safe_add_func_int16_t_s_s(((safe_add_func_uint16_t_u_u(((safe_rshift_func_uint16_t_u_u((safe_rshift_func_uint16_t_u_u((((g_99.f4 | ((g_113 = l_83) | g_25[2][0])) >= ((!(0x7D7775BEL == l_75)) > g_96)) <= 6UL), p_16)), 12)) >= l_20[0][1][0]), p_14)) ^ 0x630CL), g_44[1][2])) != l_75);
        }
        else
        { 
            uint8_t l_122 = 250UL;
            l_78[2][0][0] = (p_15 != (g_44[1][1] ^ (251UL != (safe_unary_minus_func_uint64_t_u((safe_div_func_uint8_t_u_u((safe_rshift_func_int8_t_s_s((safe_mul_func_int16_t_s_s((g_113 = (((0L || g_100.f5) == p_16) , l_122)), 0x049EL)), g_63[0][1][0].f0.f3)), l_122)))))));
        }
        for (p_17 = 27; (p_17 <= 1); p_17 = safe_sub_func_uint16_t_u_u(p_17, 3))
        { 
            int32_t l_135 = 0xCC10BF76L;
            int32_t l_136 = 0L;
            l_78[0][1][0] &= (!((((safe_add_func_uint32_t_u_u(p_16, (safe_div_func_int8_t_s_s((safe_mod_func_int8_t_s_s(0xC7L, (safe_mod_func_uint16_t_u_u(0x9A1AL, (p_15--))))), (safe_lshift_func_int8_t_s_u((safe_rshift_func_uint16_t_u_s(l_48, 8)), p_17)))))) > 0L) <= l_75) & 1UL));
        }
    }
    return g_100.f4;
}





int test_main(void)
{
    int i, j, k;
    int print_hash_value = 0;

    platform_main_begin();
    crc32_gentab();
    func_1();
    transparent_crc(g_10, "g_10", print_hash_value);
    for (i = 0; i < 5; i++)
    {
        for (j = 0; j < 1; j++)
        {
            transparent_crc(g_25[i][j], "g_25[i][j]", print_hash_value);

        }
    }
    transparent_crc(g_42, "g_42", print_hash_value);
    transparent_crc(g_43, "g_43", print_hash_value);
    for (i = 0; i < 3; i++)
    {
        for (j = 0; j < 5; j++)
        {
            transparent_crc(g_44[i][j], "g_44[i][j]", print_hash_value);

        }
    }
    transparent_crc(g_45, "g_45", print_hash_value);
    transparent_crc(g_49, "g_49", print_hash_value);
    transparent_crc(g_52, "g_52", print_hash_value);
    for (i = 0; i < 5; i++)
    {
        transparent_crc(g_56[i], "g_56[i]", print_hash_value);

    }
    for (i = 0; i < 4; i++)
    {
        for (j = 0; j < 2; j++)
        {
            for (k = 0; k < 5; k++)
            {
                transparent_crc(g_63[i][j][k].f0.f0, "g_63[i][j][k].f0.f0", print_hash_value);
                transparent_crc(g_63[i][j][k].f0.f1, "g_63[i][j][k].f0.f1", print_hash_value);
                transparent_crc(g_63[i][j][k].f0.f2, "g_63[i][j][k].f0.f2", print_hash_value);
                transparent_crc(g_63[i][j][k].f0.f3, "g_63[i][j][k].f0.f3", print_hash_value);
                transparent_crc(g_63[i][j][k].f0.f4, "g_63[i][j][k].f0.f4", print_hash_value);
                transparent_crc(g_63[i][j][k].f0.f5, "g_63[i][j][k].f0.f5", print_hash_value);

            }
        }
    }
    transparent_crc(g_91, "g_91", print_hash_value);
    transparent_crc(g_92, "g_92", print_hash_value);
    transparent_crc(g_96, "g_96", print_hash_value);
    transparent_crc(g_99.f0, "g_99.f0", print_hash_value);
    transparent_crc(g_99.f1, "g_99.f1", print_hash_value);
    transparent_crc(g_99.f2, "g_99.f2", print_hash_value);
    transparent_crc(g_99.f3, "g_99.f3", print_hash_value);
    transparent_crc(g_99.f4, "g_99.f4", print_hash_value);
    transparent_crc(g_99.f5, "g_99.f5", print_hash_value);
    transparent_crc(g_100.f0, "g_100.f0", print_hash_value);
    transparent_crc(g_100.f1, "g_100.f1", print_hash_value);
    transparent_crc(g_100.f2, "g_100.f2", print_hash_value);
    transparent_crc(g_100.f3, "g_100.f3", print_hash_value);
    transparent_crc(g_100.f4, "g_100.f4", print_hash_value);
    transparent_crc(g_100.f5, "g_100.f5", print_hash_value);
    transparent_crc(g_113, "g_113", print_hash_value);
    transparent_crc(g_143.f0, "g_143.f0", print_hash_value);
    transparent_crc(g_143.f1, "g_143.f1", print_hash_value);
    transparent_crc(g_143.f2, "g_143.f2", print_hash_value);
    transparent_crc(g_143.f3, "g_143.f3", print_hash_value);
    transparent_crc(g_143.f4, "g_143.f4", print_hash_value);
    transparent_crc(g_143.f5, "g_143.f5", print_hash_value);
    transparent_crc(g_158.f0, "g_158.f0", print_hash_value);
    transparent_crc(g_158.f1, "g_158.f1", print_hash_value);
    transparent_crc(g_158.f2, "g_158.f2", print_hash_value);
    transparent_crc(g_158.f3, "g_158.f3", print_hash_value);
    transparent_crc(g_158.f4, "g_158.f4", print_hash_value);
    transparent_crc(g_158.f5, "g_158.f5", print_hash_value);
    transparent_crc(g_160.f0, "g_160.f0", print_hash_value);
    transparent_crc(g_160.f1, "g_160.f1", print_hash_value);
    transparent_crc(g_160.f2, "g_160.f2", print_hash_value);
    transparent_crc(g_160.f3, "g_160.f3", print_hash_value);
    transparent_crc(g_160.f4, "g_160.f4", print_hash_value);
    transparent_crc(g_160.f5, "g_160.f5", print_hash_value);
    transparent_crc(g_207, "g_207", print_hash_value);
    transparent_crc(g_209.f0, "g_209.f0", print_hash_value);
    transparent_crc(g_209.f1, "g_209.f1", print_hash_value);
    transparent_crc(g_209.f2, "g_209.f2", print_hash_value);
    transparent_crc(g_209.f3, "g_209.f3", print_hash_value);
    transparent_crc(g_209.f4, "g_209.f4", print_hash_value);
    transparent_crc(g_209.f5, "g_209.f5", print_hash_value);
    transparent_crc(g_224.f0, "g_224.f0", print_hash_value);
    transparent_crc(g_224.f1, "g_224.f1", print_hash_value);
    transparent_crc(g_224.f2, "g_224.f2", print_hash_value);
    transparent_crc(g_224.f3, "g_224.f3", print_hash_value);
    transparent_crc(g_224.f4, "g_224.f4", print_hash_value);
    transparent_crc(g_224.f5, "g_224.f5", print_hash_value);
    transparent_crc(g_225.f0, "g_225.f0", print_hash_value);
    transparent_crc(g_225.f1, "g_225.f1", print_hash_value);
    transparent_crc(g_225.f2, "g_225.f2", print_hash_value);
    transparent_crc(g_225.f3, "g_225.f3", print_hash_value);
    transparent_crc(g_225.f4, "g_225.f4", print_hash_value);
    transparent_crc(g_225.f5, "g_225.f5", print_hash_value);
    transparent_crc(g_228, "g_228", print_hash_value);
    transparent_crc(g_229, "g_229", print_hash_value);
    transparent_crc(g_230, "g_230", print_hash_value);
    transparent_crc(g_232, "g_232", print_hash_value);
    transparent_crc(g_233, "g_233", print_hash_value);
    transparent_crc(g_259, "g_259", print_hash_value);
    transparent_crc(g_260, "g_260", print_hash_value);
    for (i = 0; i < 3; i++)
    {
        transparent_crc(g_276[i], "g_276[i]", print_hash_value);

    }
    transparent_crc(g_279.f0, "g_279.f0", print_hash_value);
    transparent_crc(g_279.f1, "g_279.f1", print_hash_value);
    transparent_crc(g_279.f2, "g_279.f2", print_hash_value);
    transparent_crc(g_279.f3, "g_279.f3", print_hash_value);
    transparent_crc(g_279.f4, "g_279.f4", print_hash_value);
    transparent_crc(g_279.f5, "g_279.f5", print_hash_value);
    transparent_crc(g_285, "g_285", print_hash_value);
    transparent_crc(g_301.f0.f0, "g_301.f0.f0", print_hash_value);
    transparent_crc(g_301.f0.f1, "g_301.f0.f1", print_hash_value);
    transparent_crc(g_301.f0.f2, "g_301.f0.f2", print_hash_value);
    transparent_crc(g_301.f0.f3, "g_301.f0.f3", print_hash_value);
    transparent_crc(g_301.f0.f4, "g_301.f0.f4", print_hash_value);
    transparent_crc(g_301.f0.f5, "g_301.f0.f5", print_hash_value);
    return (int)(crc32_context ^ 0xFFFFFFFFUL);
}
