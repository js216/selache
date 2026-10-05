// SPDX-License-Identifier: GPL-3.0
// cctest_csmith_29a3e43e.c --- cctest case csmith_29a3e43e (csmith seed 698606654)
// Copyright (c) 2026 Jakob Kastelic

/* @expect 0x143d9c12 */
/* @exp_ticks 0xf38 */
/* @sim_err 4.54 */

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

// Options:   -s 698606654 -o /tmp/csmith_gen_cytryyq8/csmith.c --concise --no-pointers --no-volatiles --no-volatile-pointers --no-bitfields --max-funcs 4 --max-block-size 3 --max-block-depth 3 --max-expr-complexity 5 --max-array-dim 3 --max-array-len-per-dim 5 --max-struct-fields 6 --max-union-fields 4

static long __undefined;


#pragma pack(push)
#pragma pack(1)
struct S0 {
   const int16_t  f0;
   int32_t  f1;
   const uint8_t  f2;
   uint64_t  f3;
   uint64_t  f4;
   const int8_t  f5;
};
#pragma pack(pop)

struct S1 {
   int64_t  f0;
   uint8_t  f1;
   int8_t  f2;
};

#pragma pack(push)
#pragma pack(1)
struct S2 {
   const uint32_t  f0;
   uint64_t  f1;
   const int32_t  f2;
   int16_t  f3;
   int32_t  f4;
   const uint32_t  f5;
};
#pragma pack(pop)

struct S3 {
   int8_t  f0;
   int8_t  f1;
   const struct S2  f2;
   struct S1  f3;
};

struct S4 {
   struct S3  f0;
   int32_t  f1;
};

union U5 {
   int32_t  f0;
   int8_t  f1;
   int16_t  f2;
   int32_t  f3;
};


static uint64_t g_9[2] = {8UL,8UL};
static uint32_t g_14 = 0x1C234AC0L;
static int16_t g_18 = 0L;
static uint64_t g_19[4][1] = {{0x6CEDDA5659CDE30ELL},{18446744073709551612UL},{0x6CEDDA5659CDE30ELL},{18446744073709551612UL}};
static const int64_t g_55 = 0xAE94942BEBA84720LL;
static uint64_t g_59 = 0UL;
static uint16_t g_69 = 0x7DDFL;
static uint32_t g_70 = 0x9DAAEC30L;
static int32_t g_73[1][4] = {{(-1L),(-1L),(-1L),(-1L)}};
static int16_t g_96 = (-10L);
static uint16_t g_129[5] = {0xF654L,0xF654L,0xF654L,0xF654L,0xF654L};
static int32_t g_132[5][1][5] = {{{0xF4707698L,(-3L),0xF4707698L,(-3L),0xF4707698L}},{{(-1L),(-5L),(-5L),(-1L),(-1L)}},{{0x8F7CF680L,(-3L),0x8F7CF680L,(-3L),0x8F7CF680L}},{{(-1L),(-1L),(-5L),(-5L),(-1L)}},{{0xF4707698L,(-3L),0xF4707698L,(-3L),0xF4707698L}}};
static struct S1 g_154 = {0x26FF32468045C730LL,248UL,0x4CL};
static struct S1 g_160[2] = {{0x665D72AE1B054B7DLL,1UL,0xF8L},{0x665D72AE1B054B7DLL,1UL,0xF8L}};
static struct S0 g_172 = {0xDCE5L,-5L,0x65L,0x97DADBB84CDFD8CBLL,0xADD7577FCF7A0FFELL,-1L};
static struct S4 g_206 = {{-1L,0x83L,{0x15DD58F1L,0x9D2557C3E86A65F4LL,0x57210762L,1L,-1L,18446744073709551615UL},{0xF0E4EAF2CDD3E714LL,0x42L,1L}},6L};



static uint32_t  func_1(void);
static uint16_t  func_22(struct S0  p_23, int32_t  p_24, struct S1  p_25, struct S4  p_26, int16_t  p_27);
static struct S0  func_28(int8_t  p_29, const struct S0  p_30);
static int8_t  func_31(int8_t  p_32, const struct S0  p_33);




static uint32_t  func_1(void)
{ 
    int16_t l_6[2];
    int32_t l_10 = 1L;
    uint8_t l_13[3];
    struct S1 l_220 = {0L,0x2EL,0L};
    int16_t l_221[4][3] = {{0x27FBL,0x27FBL,0x27FBL},{(-2L),0x2725L,(-2L)},{0x27FBL,0x27FBL,0x27FBL},{(-2L),0x2725L,(-2L)}};
    int32_t l_243 = 0x4D99E5CBL;
    int i, j;
    for (i = 0; i < 2; i++)
        l_6[i] = 0x0720L;
    for (i = 0; i < 3; i++)
        l_13[i] = 0xCAL;
    if (((safe_mul_func_uint16_t_u_u((safe_mul_func_int8_t_s_s(l_6[0], 0x74L)), ((l_10 = (g_9[0] ^= (safe_lshift_func_uint16_t_u_s(9UL, 12)))) , ((safe_mul_func_uint8_t_u_u(l_10, g_9[1])) && l_13[0])))) & g_14))
    { 
        uint32_t l_15 = 9UL;
        return l_15;
    }
    else
    { 
        int32_t l_16[4][2][3] = {{{0L,(-5L),(-4L)},{(-4L),0L,1L}},{{1L,1L,(-5L)},{(-4L),(-5L),0L}},{{0L,(-5L),(-4L)},{(-5L),1L,1L}},{{1L,0L,(-4L)},{(-4L),(-5L),0L}}};
        int16_t l_17[2][5][2] = {{{0x076CL,(-4L)},{(-4L),0x076CL},{(-4L),(-4L)},{0x076CL,(-4L)},{(-4L),0x076CL}},{{(-4L),(-4L)},{0x076CL,(-4L)},{(-4L),0x076CL},{(-4L),(-4L)},{0x076CL,(-4L)}}};
        const struct S0 l_150 = {3L,0xE28EBAD2L,0x39L,0x7607670E18770B11LL,1UL,0L};
        int i, j, k;
        for (g_14 = 0; (g_14 <= 2); g_14 += 1)
        { 
            int i;
            return l_13[g_14];
        }
        for (g_14 = 0; (g_14 <= 1); g_14 += 1)
        { 
            const struct S0 l_36 = {0L,0x11887951L,0x2CL,7UL,0UL,3L};
            int32_t l_233 = 0L;
            int32_t l_242 = 0x7769FC26L;
            int i;
            g_19[3][0]++;
            l_16[0][1][2] = ((func_22(func_28(func_31((safe_lshift_func_int16_t_s_u(g_9[g_14], 3)), l_36), l_150), l_6[0], l_220, g_206, l_221[1][2]) < l_36.f2) != g_206.f0.f2.f1);
            l_242 = ((safe_add_func_uint16_t_u_u(g_132[1][0][4], (safe_mod_func_int64_t_s_s(0x4CAEB8A0FC82AA07LL, ((safe_mul_func_int8_t_s_s(((safe_add_func_uint8_t_u_u((l_233 = g_206.f1), ((g_160[1].f1 = (safe_div_func_uint8_t_u_u(((safe_div_func_uint8_t_u_u(((safe_sub_func_uint32_t_u_u((safe_div_func_int8_t_s_s(g_172.f4, l_36.f4)), 0x18FD5E50L)) || g_206.f0.f2.f2), l_221[3][0])) & 0UL), g_206.f0.f2.f4))) || l_6[1]))) , g_9[0]), l_13[0])) | g_206.f1))))) , g_160[1].f0);
        }
    }
    l_10 = g_172.f5;
    return l_243;
}



static uint16_t  func_22(struct S0  p_23, int32_t  p_24, struct S1  p_25, struct S4  p_26, int16_t  p_27)
{ 
    uint16_t l_224 = 0x9427L;
    g_132[2][0][2] = (g_206.f0.f1 || ((g_160[1].f1 = p_23.f3) != ((safe_sub_func_uint16_t_u_u(65535UL, ((g_206.f0 , 0x4FCDBAE385C26318LL) & 18446744073709551615UL))) >= 0x0618L)));
    return l_224;
}



static struct S0  func_28(int8_t  p_29, const struct S0  p_30)
{ 
    struct S1 l_159[1][2][5] = {{{{0L,0xC2L,0x24L},{0L,0xC2L,0x24L},{0L,0xC2L,0x24L},{0L,0xC2L,0x24L},{0L,0xC2L,0x24L}},{{0L,0xC2L,0x24L},{0L,0xC2L,0x24L},{0L,0xC2L,0x24L},{0L,0xC2L,0x24L},{0L,0xC2L,0x24L}}}};
    int32_t l_161 = (-1L);
    int32_t l_187[2][5][5] = {{{(-1L),(-6L),(-1L),0x0E80E6B5L,2L},{(-1L),(-1L),2L,0x0E80E6B5L,(-1L)},{2L,0x40DEF69FL,(-1L),(-1L),0x40DEF69FL},{0x40DEF69FL,8L,2L,(-1L),0x3E5C67DEL},{(-6L),8L,(-1L),0xCE67DD89L,(-10L)}},{{0x3F47E55BL,0x40DEF69FL,0x40DEF69FL,0x3F47E55BL,0xCE67DD89L},{(-6L),(-1L),0x3E5C67DEL,(-2L),0xCE67DD89L},{0x40DEF69FL,(-6L),(-10L),2L,(-10L)},{2L,2L,0xCE67DD89L,(-2L),0x3E5C67DEL},{(-1L),0x0E80E6B5L,0xCE67DD89L,0x3F47E55BL,0x40DEF69FL}}};
    int i, j, k;
    for (g_70 = 8; (g_70 >= 9); g_70++)
    { 
        struct S1 l_153 = {0x36772AC288FB31F7LL,0xD7L,1L};
        uint16_t l_170 = 65531UL;
        int32_t l_171 = 0x72FAC39FL;
        g_154 = l_153;
        if ((safe_lshift_func_uint8_t_u_u(p_29, 2)))
        { 
            if (p_30.f2)
                break;
            for (g_154.f1 = 0; (g_154.f1 >= 30); g_154.f1 = safe_add_func_int16_t_s_s(g_154.f1, 2))
            { 
                if (g_154.f0)
                    break;
                if (p_30.f1)
                    continue;
                g_160[1] = l_159[0][1][4];
            }
            if (l_161)
                continue;
        }
        else
        { 
            g_132[1][0][3] = (((((safe_mul_func_int8_t_s_s((0x68E89766197A97A6LL != 2UL), (l_171 &= (((safe_sub_func_uint64_t_u_u((safe_mod_func_uint32_t_u_u((safe_add_func_uint8_t_u_u((g_132[2][0][1] >= g_154.f2), 0L)), p_30.f2)), 0xC8BFC3082FB81D46LL)) , 0x5750L) ^ l_170)))) > l_153.f0) & p_30.f4) | p_30.f0) <= 0x37L);
            g_132[4][0][1] = (p_30.f1 | 1L);
        }
        return g_172;
    }
    if (l_159[0][1][4].f2)
    { 
        int16_t l_186 = 0x71F3L;
        struct S1 l_213 = {-2L,0xCCL,-1L};
        int32_t l_216[2];
        uint32_t l_217 = 1UL;
        int i;
        for (i = 0; i < 2; i++)
            l_216[i] = 0xDCDE23EAL;
lbl_215:
        for (g_154.f1 = 0; (g_154.f1 <= 1); g_154.f1 += 1)
        { 
            int32_t l_188[5];
            int i;
            for (i = 0; i < 5; i++)
                l_188[i] = 7L;
            if (((((safe_add_func_uint32_t_u_u(g_9[g_154.f1], ((l_187[0][0][3] = (safe_sub_func_int8_t_s_s((~65535UL), ((~(safe_add_func_uint32_t_u_u((safe_lshift_func_int8_t_s_s(((((((~0xCB16L) || (safe_mod_func_int8_t_s_s(6L, g_9[g_154.f1]))) , 0x7CL) > l_186) >= 5L) & g_73[0][1]), p_29)), p_30.f0))) < 0x91A1L)))) < g_172.f2))) | p_30.f0) < 0UL) == 0x9F67L))
            { 
                uint32_t l_189[5][1][2] = {{{2UL,2UL}},{{2UL,2UL}},{{2UL,2UL}},{{2UL,2UL}},{{2UL,2UL}}};
                int i, j, k;
                l_189[2][0][0]++;
                if (p_30.f4)
                    continue;
            }
            else
            { 
                int32_t l_211 = 0L;
                int32_t l_212 = 0x8CEC9082L;
                l_212 |= (safe_sub_func_int8_t_s_s((safe_mod_func_uint16_t_u_u((safe_mul_func_uint8_t_u_u((safe_mod_func_uint32_t_u_u(((safe_mod_func_int8_t_s_s((safe_sub_func_uint16_t_u_u((safe_rshift_func_int8_t_s_s((g_206 , 0x2DL), (p_29 = (safe_lshift_func_int8_t_s_u((safe_div_func_uint32_t_u_u((l_211 != (((((0xAE8CEF9BL || 4294967286UL) | 0xFEL) | g_154.f1) || l_186) , l_186)), p_30.f2)), 0))))), g_206.f0.f3.f2)), p_30.f4)) & g_172.f5), g_172.f1)), g_206.f0.f0)), l_186)), l_211));
                if (l_211)
                    continue;
            }
            l_213 = g_160[1];
        }
        for (g_154.f1 = 0; (g_154.f1 <= 0); g_154.f1 += 1)
        { 
            int32_t l_214 = (-8L);
            int i;
            l_214 = g_9[(g_154.f1 + 1)];
            for (g_172.f3 = 0; (g_172.f3 <= 0); g_172.f3 += 1)
            { 
                int i, j;
                g_132[2][0][1] ^= g_73[g_154.f1][g_172.f3];
            }
            for (g_59 = 0; (g_59 <= 1); g_59 += 1)
            { 
                return g_172;
            }
            for (g_172.f4 = 0; (g_172.f4 <= 0); g_172.f4 += 1)
            { 
                if (p_30.f2)
                    goto lbl_215;
                l_216[1] ^= (0xDA368D0BCE42B7FCLL & 18446744073709551607UL);
            }
        }
        l_217--;
    }
    else
    { 
        l_187[0][4][1] = l_159[0][1][4].f0;
    }
    return g_172;
}



static int8_t  func_31(int8_t  p_32, const struct S0  p_33)
{ 
    int32_t l_39 = 0x12B2C9D5L;
    int64_t l_58 = (-10L);
    int32_t l_94 = 0x5991FC22L;
    int32_t l_95 = 0xDA3375A0L;
    int32_t l_130 = (-1L);
    int32_t l_133 = 0x9D41D148L;
    int32_t l_137[2][3];
    int32_t l_138 = 8L;
    uint8_t l_139 = 0x37L;
    struct S2 l_148 = {0x188FCF75L,0xCC73FA737C25DAE8LL,0x4C1FEDC4L,0L,3L,1UL};
    struct S1 l_149 = {8L,0xA6L,6L};
    int i, j;
    for (i = 0; i < 2; i++)
    {
        for (j = 0; j < 3; j++)
            l_137[i][j] = 0x7950AAE0L;
    }
    for (g_18 = 10; (g_18 < 9); g_18 = safe_sub_func_uint32_t_u_u(g_18, 2))
    { 
        int16_t l_43 = 0xFCB6L;
        int32_t l_56 = 0L;
        const struct S3 l_62[4][5][1] = {{{{0x8CL,-2L,{0x5A1AA069L,18446744073709551615UL,-1L,0x9B2AL,1L,6UL},{0x2AEC61BC9EF25AD8LL,0x3BL,0xCCL}}},{{0x62L,0xCAL,{1UL,1UL,-2L,0x612FL,0xB81D3E15L,1UL},{0x612420E0461AF475LL,0xA8L,-1L}}},{{0x8CL,-2L,{0x5A1AA069L,18446744073709551615UL,-1L,0x9B2AL,1L,6UL},{0x2AEC61BC9EF25AD8LL,0x3BL,0xCCL}}},{{0x62L,0xCAL,{1UL,1UL,-2L,0x612FL,0xB81D3E15L,1UL},{0x612420E0461AF475LL,0xA8L,-1L}}},{{0x8CL,-2L,{0x5A1AA069L,18446744073709551615UL,-1L,0x9B2AL,1L,6UL},{0x2AEC61BC9EF25AD8LL,0x3BL,0xCCL}}}},{{{0x62L,0xCAL,{1UL,1UL,-2L,0x612FL,0xB81D3E15L,1UL},{0x612420E0461AF475LL,0xA8L,-1L}}},{{0x8CL,-2L,{0x5A1AA069L,18446744073709551615UL,-1L,0x9B2AL,1L,6UL},{0x2AEC61BC9EF25AD8LL,0x3BL,0xCCL}}},{{0x62L,0xCAL,{1UL,1UL,-2L,0x612FL,0xB81D3E15L,1UL},{0x612420E0461AF475LL,0xA8L,-1L}}},{{0x8CL,-2L,{0x5A1AA069L,18446744073709551615UL,-1L,0x9B2AL,1L,6UL},{0x2AEC61BC9EF25AD8LL,0x3BL,0xCCL}}},{{0x62L,0xCAL,{1UL,1UL,-2L,0x612FL,0xB81D3E15L,1UL},{0x612420E0461AF475LL,0xA8L,-1L}}}},{{{0x8CL,-2L,{0x5A1AA069L,18446744073709551615UL,-1L,0x9B2AL,1L,6UL},{0x2AEC61BC9EF25AD8LL,0x3BL,0xCCL}}},{{0x62L,0xCAL,{1UL,1UL,-2L,0x612FL,0xB81D3E15L,1UL},{0x612420E0461AF475LL,0xA8L,-1L}}},{{0x8CL,-2L,{0x5A1AA069L,18446744073709551615UL,-1L,0x9B2AL,1L,6UL},{0x2AEC61BC9EF25AD8LL,0x3BL,0xCCL}}},{{0x62L,0xCAL,{1UL,1UL,-2L,0x612FL,0xB81D3E15L,1UL},{0x612420E0461AF475LL,0xA8L,-1L}}},{{0x8CL,-2L,{0x5A1AA069L,18446744073709551615UL,-1L,0x9B2AL,1L,6UL},{0x2AEC61BC9EF25AD8LL,0x3BL,0xCCL}}}},{{{0x62L,0xCAL,{1UL,1UL,-2L,0x612FL,0xB81D3E15L,1UL},{0x612420E0461AF475LL,0xA8L,-1L}}},{{0x8CL,-2L,{0x5A1AA069L,18446744073709551615UL,-1L,0x9B2AL,1L,6UL},{0x2AEC61BC9EF25AD8LL,0x3BL,0xCCL}}},{{0x62L,0xCAL,{1UL,1UL,-2L,0x612FL,0xB81D3E15L,1UL},{0x612420E0461AF475LL,0xA8L,-1L}}},{{0x8CL,-2L,{0x5A1AA069L,18446744073709551615UL,-1L,0x9B2AL,1L,6UL},{0x2AEC61BC9EF25AD8LL,0x3BL,0xCCL}}},{{0x62L,0xCAL,{1UL,1UL,-2L,0x612FL,0xB81D3E15L,1UL},{0x612420E0461AF475LL,0xA8L,-1L}}}}};
        int32_t l_131[4] = {(-7L),(-7L),(-7L),(-7L)};
        uint8_t l_134 = 0xFCL;
        int i, j, k;
        if ((l_39 = g_9[0]))
        { 
            union U5 l_54 = {-1L};
            const int8_t l_57[2] = {1L,1L};
            uint32_t l_65 = 0x09D2E678L;
            int i;
            l_56 = (safe_add_func_uint8_t_u_u(((((~(l_43 & (safe_sub_func_int32_t_s_s(((p_33.f4 < (safe_sub_func_int8_t_s_s((((safe_add_func_uint64_t_u_u(((safe_mod_func_int8_t_s_s(((((safe_rshift_func_uint16_t_u_s(p_33.f5, (((((l_54 , 0xBDE5E333L) | 0xADF13F3FL) ^ p_32) >= g_19[2][0]) > 18446744073709551615UL))) & 18446744073709551615UL) <= 0x4D75DB0CL) ^ 0x18E14F04B5A03F75LL), 0x0DL)) >= p_32), l_54.f0)) > l_54.f1) != g_19[3][0]), g_9[1]))) > 0xE9A8L), g_55)))) , g_19[3][0]) | l_43) > g_9[1]), l_54.f2));
            if (((l_57[1] , l_58) && (g_59 = g_55)))
            { 
                l_54.f3 = (safe_mod_func_uint32_t_u_u((((l_62[3][0][0] , ((((g_69 = (safe_sub_func_int8_t_s_s(((l_65 && ((safe_unary_minus_func_uint16_t_u((safe_rshift_func_int16_t_s_s(p_33.f3, 2)))) == 4294967295UL)) || 2UL), p_33.f3))) || p_33.f5) < 0xC20B361CL) != 0x3C8AL)) & 0x02FD5892L) != p_32), 0x71F3D14EL));
                g_70--;
            }
            else
            { 
                g_73[0][2] &= g_14;
            }
        }
        else
        { 
            int8_t l_111 = (-3L);
            uint16_t l_126 = 65527UL;
            int32_t l_127 = 0L;
            g_96 = ((safe_mul_func_uint16_t_u_u((((l_39 ^= 0L) > (safe_mod_func_int16_t_s_s(((safe_div_func_uint8_t_u_u((safe_rshift_func_uint16_t_u_s((+(l_95 &= (((safe_rshift_func_uint16_t_u_s((safe_mul_func_int8_t_s_s(g_70, (+(3UL || ((safe_rshift_func_int8_t_s_s(((l_94 = (safe_rshift_func_int16_t_s_s(p_32, g_19[0][0]))) || g_73[0][2]), 4)) != (-1L)))))), g_18)) | (-8L)) | 0L))), g_73[0][1])), l_62[3][0][0].f3.f2)) | l_62[3][0][0].f2.f0), (-1L)))) , g_55), l_62[3][0][0].f2.f2)) , p_33.f0);
            if ((((safe_unary_minus_func_int8_t_s((safe_rshift_func_uint8_t_u_s((safe_mul_func_uint8_t_u_u((safe_sub_func_int64_t_s_s((+(safe_mod_func_int64_t_s_s(((g_73[0][1] = (l_94 = (safe_mul_func_uint8_t_u_u(g_69, ((safe_lshift_func_uint8_t_u_u(((l_111 &= p_33.f3) == (((safe_div_func_int32_t_s_s((((-1L) <= 0UL) && g_73[0][3]), 6UL)) <= (-1L)) , l_56)), g_9[0])) == l_58))))) , l_111), 6L))), l_39)), p_33.f4)), 3)))) == g_14) && g_55))
            { 
                return p_33.f0;
            }
            else
            { 
                int8_t l_128 = 0L;
                g_129[1] |= (((0UL == (safe_rshift_func_uint8_t_u_u((g_73[0][2] >= ((safe_mod_func_uint64_t_u_u(((g_70 ^ (safe_rshift_func_uint16_t_u_s((safe_rshift_func_uint8_t_u_u(((safe_lshift_func_int8_t_s_u((((l_127 = (safe_add_func_int16_t_s_s((((l_94 ^ l_95) > l_62[3][0][0].f2.f5) , l_126), 0x77A1L))) , l_128) , (-1L)), 1)) == 0x12B3L), g_69)), p_33.f0))) != 9UL), l_62[3][0][0].f3.f0)) == g_73[0][3])), l_62[3][0][0].f2.f3))) < p_33.f1) ^ p_33.f5);
            }
            return p_33.f4;
        }
        l_134++;
    }
    ++l_139;
    l_149 = ((safe_sub_func_uint16_t_u_u(g_132[2][0][1], (safe_mul_func_int8_t_s_s((safe_div_func_uint8_t_u_u(((l_139 == (l_39 = 4294967291UL)) <= (l_148 , l_148.f4)), 0x05L)), 0x18L)))) , l_149);
    return g_9[1];
}





int test_main(void)
{
    int i, j, k;
    int print_hash_value = 0;

    platform_main_begin();
    crc32_gentab();
    func_1();
    for (i = 0; i < 2; i++)
    {
        transparent_crc(g_9[i], "g_9[i]", print_hash_value);

    }
    transparent_crc(g_14, "g_14", print_hash_value);
    transparent_crc(g_18, "g_18", print_hash_value);
    for (i = 0; i < 4; i++)
    {
        for (j = 0; j < 1; j++)
        {
            transparent_crc(g_19[i][j], "g_19[i][j]", print_hash_value);

        }
    }
    transparent_crc(g_55, "g_55", print_hash_value);
    transparent_crc(g_59, "g_59", print_hash_value);
    transparent_crc(g_69, "g_69", print_hash_value);
    transparent_crc(g_70, "g_70", print_hash_value);
    for (i = 0; i < 1; i++)
    {
        for (j = 0; j < 4; j++)
        {
            transparent_crc(g_73[i][j], "g_73[i][j]", print_hash_value);

        }
    }
    transparent_crc(g_96, "g_96", print_hash_value);
    for (i = 0; i < 5; i++)
    {
        transparent_crc(g_129[i], "g_129[i]", print_hash_value);

    }
    for (i = 0; i < 5; i++)
    {
        for (j = 0; j < 1; j++)
        {
            for (k = 0; k < 5; k++)
            {
                transparent_crc(g_132[i][j][k], "g_132[i][j][k]", print_hash_value);

            }
        }
    }
    transparent_crc(g_154.f0, "g_154.f0", print_hash_value);
    transparent_crc(g_154.f1, "g_154.f1", print_hash_value);
    transparent_crc(g_154.f2, "g_154.f2", print_hash_value);
    for (i = 0; i < 2; i++)
    {
        transparent_crc(g_160[i].f0, "g_160[i].f0", print_hash_value);
        transparent_crc(g_160[i].f1, "g_160[i].f1", print_hash_value);
        transparent_crc(g_160[i].f2, "g_160[i].f2", print_hash_value);

    }
    transparent_crc(g_172.f0, "g_172.f0", print_hash_value);
    transparent_crc(g_172.f1, "g_172.f1", print_hash_value);
    transparent_crc(g_172.f2, "g_172.f2", print_hash_value);
    transparent_crc(g_172.f3, "g_172.f3", print_hash_value);
    transparent_crc(g_172.f4, "g_172.f4", print_hash_value);
    transparent_crc(g_172.f5, "g_172.f5", print_hash_value);
    transparent_crc(g_206.f0.f0, "g_206.f0.f0", print_hash_value);
    transparent_crc(g_206.f0.f1, "g_206.f0.f1", print_hash_value);
    transparent_crc(g_206.f0.f2.f0, "g_206.f0.f2.f0", print_hash_value);
    transparent_crc(g_206.f0.f2.f1, "g_206.f0.f2.f1", print_hash_value);
    transparent_crc(g_206.f0.f2.f2, "g_206.f0.f2.f2", print_hash_value);
    transparent_crc(g_206.f0.f2.f3, "g_206.f0.f2.f3", print_hash_value);
    transparent_crc(g_206.f0.f2.f4, "g_206.f0.f2.f4", print_hash_value);
    transparent_crc(g_206.f0.f2.f5, "g_206.f0.f2.f5", print_hash_value);
    transparent_crc(g_206.f0.f3.f0, "g_206.f0.f3.f0", print_hash_value);
    transparent_crc(g_206.f0.f3.f1, "g_206.f0.f3.f1", print_hash_value);
    transparent_crc(g_206.f0.f3.f2, "g_206.f0.f3.f2", print_hash_value);
    transparent_crc(g_206.f1, "g_206.f1", print_hash_value);
    return (int)(crc32_context ^ 0xFFFFFFFFUL);
}
