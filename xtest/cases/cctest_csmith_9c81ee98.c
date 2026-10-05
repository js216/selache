// SPDX-License-Identifier: GPL-3.0
// cctest_csmith_9c81ee98.c --- cctest case csmith_9c81ee98 (csmith seed 2625760920)
// Copyright (c) 2026 Jakob Kastelic

/* @expect 0xdb835e0e */
/* @exp_ticks 0xda5 */
/* @sim_err 4.98 */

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

// Options:   -s 2625760920 -o /tmp/csmith_gen_4bvsb5ch/csmith.c --concise --no-pointers --no-bitfields --max-funcs 4 --max-block-size 3 --max-block-depth 3 --max-expr-complexity 5 --max-array-dim 3 --max-array-len-per-dim 5 --max-struct-fields 6 --max-union-fields 4

static long __undefined;


#pragma pack(push)
#pragma pack(1)
struct S0 {
   const uint8_t  f0;
   uint64_t  f1;
   uint16_t  f2;
   uint32_t  f3;
   int16_t  f4;
};
#pragma pack(pop)

#pragma pack(push)
#pragma pack(1)
struct S1 {
   int32_t  f0;
};
#pragma pack(pop)

union U2 {
   volatile int8_t  f0;
};


static volatile struct S0 g_9 = {0x4AL,0xD461E3FF14EB4C8FLL,0xD071L,0UL,0L};
static struct S1 g_15 = {0L};
static uint32_t g_20 = 0UL;
static int32_t g_31 = 0x5BB5FB49L;
static uint16_t g_32 = 1UL;
static volatile union U2 g_79 = {5L};
static volatile uint32_t g_127 = 4294967290UL;
static uint64_t g_136 = 18446744073709551615UL;
static uint64_t g_151 = 9UL;
static struct S0 g_167 = {0x88L,18446744073709551615UL,0UL,0xD16D1803L,1L};
static uint32_t g_188[2] = {0x40A597C7L,0x40A597C7L};
static volatile uint32_t g_192 = 18446744073709551615UL;
static uint32_t g_195 = 0x5E15677DL;
static uint32_t g_196[3][5] = {{0xD35642D3L,0xD35642D3L,0xD35642D3L,0xD35642D3L,0xD35642D3L},{0UL,0UL,0UL,0UL,0UL},{0xD35642D3L,0xD35642D3L,0xD35642D3L,0xD35642D3L,0xD35642D3L}};
static struct S1 g_197 = {6L};
static uint16_t g_220 = 6UL;
static uint32_t g_254 = 0xA6EBB118L;
static int32_t g_270 = 1L;
static int32_t g_300 = 0x1A1BC2A7L;
static int64_t g_381 = (-4L);
static volatile int8_t g_386 = 0xFDL;
static uint32_t g_388 = 4294967289UL;
static uint64_t g_404 = 0x36A349A6F94548FFLL;
static int32_t g_409 = 0xC8899B70L;
static volatile int8_t g_422 = (-1L);
static uint32_t g_424 = 1UL;
static int32_t g_457[3] = {0xFA84D3B9L,0xFA84D3B9L,0xFA84D3B9L};



static int16_t  func_1(void);
static int32_t  func_2(uint8_t  p_3, uint64_t  p_4, struct S1  p_5);
static uint32_t  func_12(struct S1  p_13, int32_t  p_14);
static uint64_t  func_35(struct S0  p_36, uint32_t  p_37, int32_t  p_38);




static int16_t  func_1(void)
{ 
    int8_t l_6 = 0x00L;
    int32_t l_458 = (-4L);
    g_457[2] |= func_2((g_196[2][1] = (l_6 <= ((safe_mod_func_uint32_t_u_u(((g_9 , (l_6 && (safe_div_func_int64_t_s_s((func_12(g_15, g_9.f1) , 1L), g_195)))) && 0xED5062BBL), 4294967295UL)) ^ 2L))), g_167.f2, g_197);
    return l_458;
}



static int32_t  func_2(uint8_t  p_3, uint64_t  p_4, struct S1  p_5)
{ 
    int8_t l_198[1];
    struct S1 l_200 = {0x3C3F1057L};
    uint8_t l_205 = 0UL;
    int64_t l_416[1];
    int32_t l_449[2];
    int16_t l_456 = 1L;
    int i;
    for (i = 0; i < 1; i++)
        l_198[i] = 0x13L;
    for (i = 0; i < 1; i++)
        l_416[i] = 0xBB3080555A09A9EELL;
    for (i = 0; i < 2; i++)
        l_449[i] = 3L;
    if (l_198[0])
    { 
        struct S1 l_199 = {-1L};
        l_199 = p_5;
        l_200 = g_15;
    }
    else
    { 
        int32_t l_229[1];
        int32_t l_231 = 0x9E0C19E0L;
        int32_t l_232 = 0xDCBAFF72L;
        int32_t l_233 = 1L;
        struct S1 l_240[5][5] = {{{0x8ABC683EL},{0x44F27AFEL},{1L},{0x8ABC683EL},{8L}},{{-2L},{0x8ABC683EL},{0x314D7034L},{0x8ABC683EL},{-2L}},{{1L},{-2L},{0x44F27AFEL},{8L},{-2L}},{{-2L},{0x44F27AFEL},{0x44F27AFEL},{-2L},{8L}},{{0x8ABC683EL},{-2L},{0x314D7034L},{-2L},{-2L}}};
        struct S0 l_245 = {251UL,0xB7CDBE9B9FB79091LL,0x6084L,1UL,-1L};
        uint16_t l_316[4][3][3] = {{{1UL,65535UL,65535UL},{0x3D75L,0x8B25L,0x3D75L},{65535UL,65535UL,65535UL}},{{0x3D75L,0x8B25L,0x3D75L},{65535UL,65535UL,65535UL},{0x3D75L,0x8B25L,0x3D75L}},{{65535UL,65535UL,65535UL},{0x3D75L,0x8B25L,0x3D75L},{65535UL,65535UL,65535UL}},{{0x3D75L,0x8B25L,0x3D75L},{65535UL,65535UL,65535UL},{0x3D75L,0x8B25L,0x3D75L}}};
        int i, j, k;
        for (i = 0; i < 1; i++)
            l_229[i] = 0x819DA829L;
lbl_275:
        for (g_15.f0 = 14; (g_15.f0 > 2); g_15.f0 = safe_sub_func_int8_t_s_s(g_15.f0, 1))
        { 
            int8_t l_212 = (-4L);
            int32_t l_213 = 0x2487D8A3L;
            int32_t l_242 = 0xF9CF0709L;
            for (g_20 = 21; (g_20 >= 22); ++g_20)
            { 
                int32_t l_230 = 0x7C837AE3L;
                ++l_205;
                g_31 &= ((((safe_mod_func_int16_t_s_s((l_213 = (safe_rshift_func_uint16_t_u_s((l_212 > 0x90428BAAFD22C248LL), 12))), (safe_add_func_int32_t_s_s(((safe_div_func_int32_t_s_s(((g_220 = ((((1UL & ((safe_mod_func_int16_t_s_s(((0x9892B93441F19B35LL & l_198[0]) || g_188[1]), p_5.f0)) ^ 1UL)) < g_195) & p_3) >= g_9.f2)) < p_3), 8UL)) ^ 0UL), g_151)))) == g_197.f0) , 0x3559L) ^ p_5.f0);
                l_233 = ((g_151 > (p_5.f0 = ((l_213 = ((l_231 = ((g_167.f2 >= (safe_div_func_uint64_t_u_u((p_4 == (safe_mul_func_int16_t_s_s(((((safe_lshift_func_int16_t_s_u((safe_sub_func_int8_t_s_s(((g_9.f1 , l_229[0]) >= p_4), p_5.f0)), 0)) < g_196[2][1]) >= 1L) || l_230), g_167.f3))), p_5.f0))) < (-1L))) > l_232)) == g_32))) || p_5.f0);
            }
            for (g_167.f4 = 0; (g_167.f4 < (-24)); g_167.f4 = safe_sub_func_int64_t_s_s(g_167.f4, 7))
            { 
                if (p_5.f0)
                    break;
            }
            l_242 ^= ((safe_mod_func_int16_t_s_s((safe_sub_func_uint64_t_u_u(((((l_240[2][0] , (l_200.f0 ^= (p_3 == (!((((0x4AE0L && g_31) & 1L) >= l_213) & 1UL))))) <= g_9.f3) & p_5.f0) & 0xCFL), 0xAC364A4C9FFC7C3ELL)), p_4)) , p_3);
        }
        for (l_232 = 0; (l_232 <= 0); l_232 += 1)
        { 
            uint16_t l_252 = 1UL;
            int32_t l_262[3][5][3] = {{{0x529E7C32L,0x7BFF7CC2L,(-7L)},{0x529E7C32L,1L,(-3L)},{4L,0x7BFF7CC2L,(-3L)},{(-3L),(-8L),(-7L)},{4L,(-8L),4L}},{{0x529E7C32L,0x7BFF7CC2L,(-7L)},{0x529E7C32L,1L,(-3L)},{4L,0x7BFF7CC2L,(-3L)},{(-3L),(-8L),(-7L)},{4L,(-8L),4L}},{{0x529E7C32L,0x7BFF7CC2L,(-7L)},{0x529E7C32L,1L,(-3L)},{4L,0x7BFF7CC2L,(-3L)},{(-3L),(-8L),(-7L)},{4L,(-8L),4L}}};
            const int32_t l_274 = 0x0EF30843L;
            int i, j, k;
            l_200.f0 |= (safe_add_func_uint16_t_u_u((l_245 , (safe_div_func_int64_t_s_s((safe_mod_func_int32_t_s_s((((g_32 >= ((safe_lshift_func_int16_t_s_u(g_167.f3, ((-6L) != 0x3529B9CDL))) <= 0x2261L)) != g_9.f1) & l_229[0]), l_252)), p_5.f0))), p_4));
            for (g_15.f0 = 0; (g_15.f0 <= 0); g_15.f0 += 1)
            { 
                uint16_t l_253 = 0x9524L;
                g_31 = ((g_167.f4 = l_253) == (g_254 = (g_127 , g_188[0])));
                l_262[2][0][2] = (!(safe_mul_func_int8_t_s_s((p_4 , (0x675844AFDE6B91CDLL & ((safe_sub_func_int64_t_s_s((8UL > (l_200.f0 = (((safe_rshift_func_uint8_t_u_s(0xDEL, 4)) >= (-3L)) > p_5.f0))), 0UL)) == g_9.f3))), p_5.f0)));
                p_5.f0 = (safe_sub_func_uint32_t_u_u(((~(l_200.f0 = ((safe_rshift_func_uint16_t_u_u((--g_167.f2), 4)) && g_167.f3))) ^ (g_270 = p_4)), g_136));
            }
            l_262[2][0][2] |= ((safe_rshift_func_int16_t_s_s(l_198[0], 10)) , (1UL == ((l_252 < (!((l_274 > l_198[0]) , g_20))) == p_4)));
            for (g_167.f4 = 0; (g_167.f4 <= 0); g_167.f4 += 1)
            { 
                if (g_220)
                    break;
                p_5.f0 = p_5.f0;
                if (g_20)
                    goto lbl_275;
            }
        }
        for (g_167.f1 = 0; (g_167.f1 < 32); g_167.f1 = safe_add_func_uint16_t_u_u(g_167.f1, 5))
        { 
            uint32_t l_283 = 0x622F4865L;
            int32_t l_301 = 0x9479D914L;
            for (g_136 = 21; (g_136 >= 26); g_136 = safe_add_func_int16_t_s_s(g_136, 6))
            { 
                int64_t l_280 = 0x3CA252AE98F465C1LL;
                p_5.f0 = l_280;
                p_5.f0 &= (safe_add_func_uint16_t_u_u((--l_283), (p_4 >= (l_280 || 3L))));
            }
            p_5.f0 = (((l_301 |= (safe_add_func_int16_t_s_s((g_167.f4 &= (p_4 && (safe_lshift_func_uint16_t_u_s(((safe_mod_func_int64_t_s_s(p_3, ((safe_lshift_func_int16_t_s_s((safe_mod_func_uint64_t_u_u((safe_add_func_uint64_t_u_u((g_136 |= ((safe_lshift_func_int16_t_s_s((((g_300 = 0x7298B66DF69DBDDCLL) & 1UL) | 0x65E0677575D80147LL), p_4)) != p_5.f0)), g_197.f0)), p_4)), 4)) , 7L))) & p_3), 3)))), 65529UL))) ^ l_229[0]) , 0xB942CA0AL);
            for (l_245.f4 = 0; (l_245.f4 >= 0); l_245.f4 -= 1)
            { 
                int32_t l_319[1][2];
                int i, j;
                for (i = 0; i < 1; i++)
                {
                    for (j = 0; j < 2; j++)
                        l_319[i][j] = 1L;
                }
                l_231 = (p_5.f0 = ((safe_lshift_func_uint16_t_u_u((((safe_lshift_func_int16_t_s_u(((-2L) == (safe_rshift_func_uint16_t_u_u(l_198[l_245.f4], 6))), 8)) <= (safe_sub_func_int16_t_s_s((safe_rshift_func_uint8_t_u_u(g_32, (((safe_lshift_func_int8_t_s_s(((++g_220) && (l_233 = 1UL)), 2)) < l_316[2][1][1]) == g_136))), g_9.f0))) > 1L), 13)) || 0x57L));
                l_319[0][1] = (p_5.f0 &= (safe_rshift_func_uint16_t_u_s((0L > 1UL), 6)));
                l_240[2][0] = g_197;
            }
        }
    }
    p_5.f0 = g_167.f3;
    if ((((safe_div_func_uint16_t_u_u(l_205, (safe_lshift_func_int8_t_s_u(((safe_div_func_int16_t_s_s((4UL < ((safe_rshift_func_uint16_t_u_u(((safe_mul_func_uint16_t_u_u(((g_196[2][1] , (((g_192 != g_20) == l_205) > l_200.f0)) , 65528UL), p_4)) || 7L), 2)) == 1UL)), p_4)) && g_31), g_31)))) == 0x1806L) > g_31))
    { 
        uint32_t l_339[5][2] = {{0x37B79DADL,0x0D2922DFL},{1UL,0xA03A67FCL},{0x0D2922DFL,0xA03A67FCL},{1UL,0x0D2922DFL},{0x37B79DADL,0x37B79DADL}};
        int8_t l_340 = 0x4AL;
        int i, j;
        for (g_31 = 0; (g_31 < (-21)); g_31 = safe_sub_func_int16_t_s_s(g_31, 8))
        { 
            int16_t l_338 = 1L;
            g_197.f0 ^= (g_15.f0 |= ((l_340 ^= (safe_mul_func_int16_t_s_s((safe_lshift_func_int8_t_s_u(g_9.f4, (safe_div_func_int16_t_s_s((p_3 != (l_338 , (4294967291UL && l_339[4][1]))), 65526UL)))), 4UL))) && 0xD7L));
        }
    }
    else
    { 
        int32_t l_351 = 0x14E59211L;
        int32_t l_352[5][2] = {{0x86878F6FL,0x86878F6FL},{0x86878F6FL,0x86878F6FL},{0x86878F6FL,0x86878F6FL},{0x86878F6FL,0x86878F6FL},{0x86878F6FL,0x86878F6FL}};
        struct S1 l_405 = {0x1B39F6DAL};
        int32_t l_412 = 8L;
        uint32_t l_433[2][2][1];
        int i, j, k;
        for (i = 0; i < 2; i++)
        {
            for (j = 0; j < 2; j++)
            {
                for (k = 0; k < 1; k++)
                    l_433[i][j][k] = 9UL;
            }
        }
        if ((!((((1UL | 0xE618443DL) , (((!(((g_197 = (((safe_sub_func_uint8_t_u_u(0xFAL, ((safe_div_func_uint64_t_u_u((l_351 &= (g_151 &= (safe_mul_func_uint8_t_u_u((safe_mul_func_uint16_t_u_u((g_167.f4 < p_5.f0), l_198[0])), 0x2EL)))), l_352[0][0])) > 1UL))) || g_254) , l_200)) , g_31) || g_192)) >= 0UL) ^ 65527UL)) < l_352[4][1]) & g_220)))
        { 
            uint32_t l_382[5][3];
            int32_t l_384 = 0xA417AA07L;
            int i, j;
            for (i = 0; i < 5; i++)
            {
                for (j = 0; j < 3; j++)
                    l_382[i][j] = 0x0A36DBC4L;
            }
            if ((safe_sub_func_uint16_t_u_u(((safe_mul_func_int16_t_s_s(p_3, (((((((g_300 & (safe_add_func_uint16_t_u_u(l_205, (safe_rshift_func_uint16_t_u_u((g_167.f2 &= ((+(((((0x8B08L < 1L) & g_15.f0) & g_196[2][2]) < 0xBBL) ^ 0x0CL)) || g_9.f0)), p_4))))) <= 0x4E3BL) > 4L) >= 0x4546C99FL) || l_352[0][0]) >= p_4) , p_3))) <= p_5.f0), p_4)))
            { 
                uint32_t l_366 = 0x5FD38649L;
                int32_t l_383 = 0x738F403BL;
                int32_t l_385 = 0x7379416BL;
                int32_t l_387 = 4L;
                g_15.f0 = ((+1UL) != ((safe_unary_minus_func_uint32_t_u((safe_mul_func_uint16_t_u_u(((((l_366 = 65531UL) < (g_167.f4 = (safe_lshift_func_int8_t_s_u((+(safe_sub_func_uint64_t_u_u((((g_381 ^= (safe_mod_func_int8_t_s_s(((-1L) == (safe_unary_minus_func_int32_t_s(((((l_200.f0 = (safe_mod_func_uint64_t_u_u(((safe_lshift_func_int16_t_s_u((safe_sub_func_int16_t_s_s(g_9.f1, p_4)), l_352[0][0])) ^ 0xFFL), 0x18CA9857A78FE824LL))) <= g_220) || p_3) | 18446744073709551613UL)))), 255UL))) , 5L) < l_382[2][2]), 0x3CD57E038DF95F13LL))), g_196[2][1])))) || 1UL) != l_383), (-6L))))) & (-3L)));
                --g_388;
            }
            else
            { 
                uint8_t l_396[3][3] = {{0x4BL,0x4BL,0x4BL},{0x71L,0x71L,0x71L},{0x4BL,0x4BL,0x4BL}};
                int i, j;
                g_197.f0 = (safe_lshift_func_uint16_t_u_u((((safe_sub_func_int8_t_s_s(0xC4L, (+(g_15.f0 = p_3)))) < l_396[1][0]) ^ g_79.f0), g_188[1]));
                g_31 ^= ((p_5.f0 != (safe_rshift_func_uint8_t_u_s((safe_rshift_func_uint8_t_u_s((g_404 ^= (+(safe_mul_func_uint16_t_u_u((l_200 , (((l_352[0][0] = l_384) == (((p_5.f0 | (-5L)) || l_205) , g_167.f0)) > l_396[1][0])), l_351)))), g_9.f4)), 0))) || p_4);
            }
        }
        else
        { 
            uint16_t l_419 = 1UL;
            int32_t l_423 = 0xA8C6D9C0L;
            g_15 = (g_197 = l_405);
            l_412 = (p_4 > ((safe_add_func_int16_t_s_s((g_167.f2 < ((g_409 = (safe_unary_minus_func_uint64_t_u(0xF14776390C7C5717LL))) | (((-3L) | 0L) <= l_205))), p_5.f0)) ^ 1UL));
            for (g_167.f2 = 0; (g_167.f2 == 14); g_167.f2 = safe_add_func_uint16_t_u_u(g_167.f2, 3))
            { 
                int64_t l_415 = 0L;
                int32_t l_417 = (-4L);
                int32_t l_418 = (-1L);
                l_419--;
                g_424--;
                if (g_9.f1)
                    continue;
            }
        }
        if ((safe_rshift_func_int8_t_s_s((g_127 ^ (p_3 || (((0UL != (safe_mod_func_int64_t_s_s(0L, 0x1866E46557EAD509LL))) , p_4) | (-3L)))), 6)))
        { 
            g_15.f0 = (safe_add_func_uint16_t_u_u(l_433[1][0][0], (~((safe_sub_func_int32_t_s_s((((0xAAL | 0x04L) , ((safe_sub_func_uint64_t_u_u((safe_add_func_uint16_t_u_u(((safe_rshift_func_int8_t_s_s((((l_352[0][0] = (((safe_rshift_func_int16_t_s_u((((g_188[1]--) && p_5.f0) != p_3), 4)) != g_151) == (-3L))) && p_3) != 0x82BE5E30AFCA1F22LL), 1)) <= g_15.f0), l_412)), 18446744073709551615UL)) ^ l_405.f0)) | p_3), g_196[2][1])) >= p_4))));
            l_200.f0 = (((g_388 || g_167.f3) && g_404) ^ l_405.f0);
        }
        else
        { 
            l_449[1] ^= (p_5.f0 , ((((safe_sub_func_int64_t_s_s((l_200.f0 = 1L), 0L)) | 255UL) , 0xA5D0BC74A590BD28LL) || 0x8343486B52A1DFCFLL));
            for (l_351 = 0; (l_351 == (-11)); l_351 = safe_sub_func_int16_t_s_s(l_351, 9))
            { 
                uint32_t l_454 = 3UL;
                int32_t l_455 = 0x229A9F4BL;
                l_455 = (((0UL > (((l_200.f0 &= ((p_5.f0 = (g_220 != (g_167.f4 = (((l_405 = l_405) , (safe_div_func_uint32_t_u_u(((l_449[1] &= p_5.f0) , g_188[0]), g_422))) ^ l_412)))) ^ l_454)) ^ 0xFDC0918418536C76LL) ^ l_416[0])) & p_4) , p_5.f0);
            }
        }
    }
    return l_456;
}



static uint32_t  func_12(struct S1  p_13, int32_t  p_14)
{ 
    uint32_t l_16[2][1][4];
    struct S1 l_105 = {0x60CB97C0L};
    const struct S0 l_132 = {0UL,0x6B54986CBD83D76CLL,0UL,7UL,-1L};
    int32_t l_149 = 0L;
    int32_t l_150 = (-5L);
    int32_t l_190 = 1L;
    int32_t l_191[1];
    int i, j, k;
    for (i = 0; i < 2; i++)
    {
        for (j = 0; j < 1; j++)
        {
            for (k = 0; k < 4; k++)
                l_16[i][j][k] = 8UL;
        }
    }
    for (i = 0; i < 1; i++)
        l_191[i] = 0x5C3DA0F2L;
    for (g_15.f0 = 0; (g_15.f0 <= 0); g_15.f0 += 1)
    { 
        uint32_t l_30 = 0xF093D7F2L;
        int16_t l_102 = 1L;
        int32_t l_117 = 0x9E2023AEL;
        if ((((safe_unary_minus_func_uint8_t_u(((safe_add_func_uint8_t_u_u((g_20 |= g_9.f0), 0xC3L)) <= p_14))) ^ (safe_add_func_int64_t_s_s(g_15.f0, 0xC8FBFC75DAA08BBDLL))) , 3L))
        { 
            p_13.f0 |= (!(((safe_mod_func_uint16_t_u_u(0xDA6CL, (g_32 ^= (g_31 = ((((safe_sub_func_int32_t_s_s((-1L), (safe_sub_func_uint32_t_u_u((p_14 > l_30), l_16[0][0][2])))) == 255UL) != p_14) < 0xE320525C7E4DDBB7LL))))) , 18446744073709551607UL) >= p_14));
            p_14 = (safe_add_func_int64_t_s_s((func_35(g_9, (safe_mul_func_int8_t_s_s((safe_mul_func_int16_t_s_s(l_16[1][0][0], g_32)), ((g_20 , 0xE2192FE2CCF58D91LL) == 18446744073709551615UL))), g_20) , p_14), g_32));
        }
        else
        { 
            const int32_t l_103 = 0xD5741E93L;
            struct S1 l_104 = {8L};
            for (g_31 = 0; (g_31 <= 0); g_31 += 1)
            { 
                if (l_30)
                    break;
            }
            if ((safe_mul_func_int16_t_s_s((safe_sub_func_uint64_t_u_u(((safe_rshift_func_uint16_t_u_u((p_13.f0 & l_102), 3)) == ((p_14 ^= (((g_15.f0 > 0x0776C5754D5C1110LL) ^ g_9.f3) < l_30)) == l_103)), l_16[0][0][3])), p_13.f0)))
            { 
                int32_t l_126 = 0L;
                l_105 = l_104;
                l_126 = (safe_sub_func_int64_t_s_s((((safe_mul_func_uint16_t_u_u(((safe_unary_minus_func_uint64_t_u((l_104.f0 = (((safe_rshift_func_uint8_t_u_u(((safe_lshift_func_int16_t_s_s((l_117 |= (l_105.f0 |= (safe_div_func_uint64_t_u_u(p_13.f0, l_104.f0)))), 1)) <= ((safe_mul_func_int16_t_s_s((safe_lshift_func_uint8_t_u_s(((1L < ((safe_lshift_func_uint16_t_u_s((((safe_sub_func_uint16_t_u_u((((g_31 & p_13.f0) | g_9.f4) >= p_13.f0), p_14)) , p_13.f0) & l_102), 0)) < l_102)) & g_15.f0), 2)), 8L)) , 0xC0F6DB6AL)), l_102)) > p_14) , p_13.f0)))) < p_14), l_103)) | 255UL) != l_16[0][0][3]), g_20));
                return p_14;
            }
            else
            { 
                g_127--;
            }
        }
        for (l_102 = 0; (l_102 >= 0); l_102 -= 1)
        { 
            const uint64_t l_135 = 0xEB29FA79916B1FF0LL;
            struct S0 l_141 = {0x79L,18446744073709551615UL,0UL,0x692BD296L,0L};
            g_31 ^= (((g_20 = p_13.f0) | (safe_add_func_uint16_t_u_u((((l_132 , (safe_mod_func_int64_t_s_s(0x2D310D2121A4FECFLL, l_135))) || p_14) , p_13.f0), 0x9427L))) , 0x2D3B1C7EL);
            if (p_14)
                break;
            g_136++;
            for (p_13.f0 = 0; (p_13.f0 >= 0); p_13.f0 -= 1)
            { 
                uint32_t l_142[5] = {0x615D0954L,0x615D0954L,0x615D0954L,0x615D0954L,0x615D0954L};
                int i, j, k;
                g_31 ^= ((safe_mul_func_int8_t_s_s((0xC784L | (l_141 , 4L)), l_16[l_102][g_15.f0][(p_13.f0 + 2)])) ^ l_142[0]);
            }
        }
    }
    if (((safe_mul_func_int16_t_s_s(l_132.f2, (safe_rshift_func_uint16_t_u_s(p_14, g_127)))) >= (((((((g_20 ^= (((((++g_151) , (safe_div_func_int32_t_s_s(((safe_unary_minus_func_int16_t_s((safe_add_func_uint8_t_u_u((safe_lshift_func_int8_t_s_u((((((l_105.f0 |= (safe_mul_func_uint16_t_u_u((0xD8L | g_31), p_13.f0))) , l_105) , (-1L)) > g_136) | g_136), g_151)), 0x34L)))) == l_132.f0), p_14))) != 6L) == g_32) || p_14)) >= p_14) & l_132.f0) >= 0x4843L) , g_136) , g_20) < g_15.f0)))
    { 
        int16_t l_163 = 0x4182L;
        for (l_150 = 0; (l_150 <= 0); l_150 += 1)
        { 
            uint16_t l_168 = 0x1554L;
            p_13.f0 ^= ((l_163 , 0x72EEF0EDL) | 0xC9C021E9L);
            g_31 &= ((safe_div_func_int32_t_s_s((g_15.f0 = g_127), (~(0x71B2L < (g_167 , (0x8518L <= l_168)))))) < p_13.f0);
            for (g_167.f3 = 0; (g_167.f3 <= 0); g_167.f3 += 1)
            { 
                uint32_t l_180 = 0x87CD55F7L;
                g_15.f0 ^= (g_31 = (!((safe_sub_func_int8_t_s_s((g_188[1] &= ((((safe_sub_func_uint32_t_u_u((safe_mod_func_uint64_t_u_u((safe_rshift_func_uint8_t_u_u(((p_14 , ((0xA84FL == (safe_add_func_uint16_t_u_u(l_180, (safe_sub_func_uint8_t_u_u(((safe_add_func_int64_t_s_s((safe_mod_func_uint64_t_u_u((~l_180), p_13.f0)), 0UL)) | 0x1117FE557E69CC3ELL), p_14))))) , 0xD86D1A42L)) < 5UL), l_163)), l_180)), g_9.f2)) < l_180) & 6UL) > g_167.f0)), l_132.f1)) , g_31)));
                return p_13.f0;
            }
        }
    }
    else
    { 
        uint32_t l_189 = 4294967295UL;
        return l_189;
    }
    g_192--;
    return p_14;
}



static uint64_t  func_35(struct S0  p_36, uint32_t  p_37, int32_t  p_38)
{ 
    uint32_t l_64 = 0x47E08A84L;
    int32_t l_65 = 0x792179B1L;
    for (p_36.f4 = (-10); (p_36.f4 != (-4)); p_36.f4++)
    { 
        int16_t l_66 = 8L;
        for (g_31 = 0; (g_31 != 0); g_31 = safe_add_func_int16_t_s_s(g_31, 8))
        { 
            int16_t l_63 = (-1L);
            l_66 = ((l_65 ^= (safe_mul_func_uint8_t_u_u((((((safe_add_func_uint32_t_u_u(p_36.f4, g_9.f1)) >= (safe_rshift_func_int8_t_s_s((p_36.f2 , (safe_div_func_int32_t_s_s((safe_lshift_func_int8_t_s_s((safe_mod_func_int32_t_s_s((safe_mul_func_int16_t_s_s((safe_div_func_uint64_t_u_u(((g_20 <= 0xD441147C038D03D8LL) > 0x6C79L), l_63)), g_15.f0)), (-7L))), 3)), g_20))), l_64))) ^ g_15.f0) || g_9.f2) || g_9.f0), 1UL))) , p_38);
        }
        for (l_66 = 11; (l_66 != (-17)); l_66 = safe_sub_func_uint8_t_u_u(l_66, 7))
        { 
            int32_t l_85[2][1][3] = {{{(-1L),(-1L),(-1L)}},{{0x0115B503L,0x0115B503L,0x0115B503L}}};
            int i, j, k;
            g_31 = (-1L);
            if ((safe_lshift_func_uint16_t_u_u((((g_32 , (safe_lshift_func_int8_t_s_u((p_36.f4 >= (safe_lshift_func_uint16_t_u_s((safe_unary_minus_func_uint32_t_u(((~(0x6F18L < (+9L))) <= g_9.f3))), 4))), 1))) | g_20) | 0xD119E2D4DC4505AFLL), l_65)))
            { 
                struct S1 l_78 = {0x2EE0BD24L};
                int32_t l_86 = (-1L);
                l_86 = ((l_78.f0 = (((((l_78 , (((g_79 , (safe_div_func_int8_t_s_s(((!((safe_add_func_int64_t_s_s((g_9.f0 | 0x56L), 0UL)) < g_31)) && l_66), (-1L)))) > 0x69L) > p_36.f2)) & g_31) > 4294967295UL) > l_85[0][0][1]) ^ 0xDCL)) > 0UL);
            }
            else
            { 
                volatile int16_t l_87 = 1L;
                int32_t l_95 = 0x312ED856L;
                l_87 = g_9.f2;
                g_31 = (!((safe_mod_func_int32_t_s_s(p_36.f0, (safe_rshift_func_uint8_t_u_s(p_38, (p_36.f3 ^ (safe_div_func_int64_t_s_s(((l_95 = (((g_9.f2 == l_95) || g_31) , p_36.f1)) > p_37), 0x8CEE11437717E41ALL))))))) | p_36.f4));
                return g_31;
            }
            if (g_15.f0)
                continue;
        }
    }
    return p_38;
}





int test_main(void)
{
    int i, j;
    int print_hash_value = 0;

    platform_main_begin();
    crc32_gentab();
    func_1();
    transparent_crc(g_9.f0, "g_9.f0", print_hash_value);
    transparent_crc(g_9.f1, "g_9.f1", print_hash_value);
    transparent_crc(g_9.f2, "g_9.f2", print_hash_value);
    transparent_crc(g_9.f3, "g_9.f3", print_hash_value);
    transparent_crc(g_9.f4, "g_9.f4", print_hash_value);
    transparent_crc(g_15.f0, "g_15.f0", print_hash_value);
    transparent_crc(g_20, "g_20", print_hash_value);
    transparent_crc(g_31, "g_31", print_hash_value);
    transparent_crc(g_32, "g_32", print_hash_value);
    transparent_crc(g_79.f0, "g_79.f0", print_hash_value);
    transparent_crc(g_127, "g_127", print_hash_value);
    transparent_crc(g_136, "g_136", print_hash_value);
    transparent_crc(g_151, "g_151", print_hash_value);
    transparent_crc(g_167.f0, "g_167.f0", print_hash_value);
    transparent_crc(g_167.f1, "g_167.f1", print_hash_value);
    transparent_crc(g_167.f2, "g_167.f2", print_hash_value);
    transparent_crc(g_167.f3, "g_167.f3", print_hash_value);
    transparent_crc(g_167.f4, "g_167.f4", print_hash_value);
    for (i = 0; i < 2; i++)
    {
        transparent_crc(g_188[i], "g_188[i]", print_hash_value);

    }
    transparent_crc(g_192, "g_192", print_hash_value);
    transparent_crc(g_195, "g_195", print_hash_value);
    for (i = 0; i < 3; i++)
    {
        for (j = 0; j < 5; j++)
        {
            transparent_crc(g_196[i][j], "g_196[i][j]", print_hash_value);

        }
    }
    transparent_crc(g_197.f0, "g_197.f0", print_hash_value);
    transparent_crc(g_220, "g_220", print_hash_value);
    transparent_crc(g_254, "g_254", print_hash_value);
    transparent_crc(g_270, "g_270", print_hash_value);
    transparent_crc(g_300, "g_300", print_hash_value);
    transparent_crc(g_381, "g_381", print_hash_value);
    transparent_crc(g_386, "g_386", print_hash_value);
    transparent_crc(g_388, "g_388", print_hash_value);
    transparent_crc(g_404, "g_404", print_hash_value);
    transparent_crc(g_409, "g_409", print_hash_value);
    transparent_crc(g_422, "g_422", print_hash_value);
    transparent_crc(g_424, "g_424", print_hash_value);
    for (i = 0; i < 3; i++)
    {
        transparent_crc(g_457[i], "g_457[i]", print_hash_value);

    }
    return (int)(crc32_context ^ 0xFFFFFFFFUL);
}
