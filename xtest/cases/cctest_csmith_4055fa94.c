// SPDX-License-Identifier: GPL-3.0
// cctest_csmith_4055fa94.c --- cctest case csmith_4055fa94 (csmith seed 1079376532)
// Copyright (c) 2026 Jakob Kastelic

/* @expect 0x72dd126 */
/* @exp_ticks 0x791c */
/* @sim_err 13244 */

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

// Options:   -s 1079376532 -o /tmp/csmith_gen_yhudka9x/csmith.c --concise --no-pointers --no-volatiles --no-volatile-pointers --no-bitfields --max-funcs 4 --max-block-size 3 --max-block-depth 3 --max-expr-complexity 5 --max-array-dim 3 --max-array-len-per-dim 5 --max-struct-fields 6 --max-union-fields 4

static long __undefined;


#pragma pack(push)
#pragma pack(1)
struct S0 {
   uint64_t  f0;
   int16_t  f1;
   int8_t  f2;
};
#pragma pack(pop)

union U1 {
   uint64_t  f0;
};


static uint32_t g_2 = 0UL;
static int32_t g_32 = 0x67268F57L;
static int8_t g_39 = (-1L);
static union U1 g_41[2][3][1] = {{{{6UL}},{{0x51F3E63D4D864B91LL}},{{6UL}}},{{{0x51F3E63D4D864B91LL}},{{6UL}},{{0x51F3E63D4D864B91LL}}}};
static uint64_t g_45 = 18446744073709551615UL;
static struct S0 g_92 = {0xD64B6C7F1499195FLL,5L,-7L};
static uint8_t g_127 = 0xDAL;
static uint16_t g_146 = 5UL;
static int16_t g_147[1][3][1] = {{{0x6804L},{0x6804L},{0x6804L}}};
static uint16_t g_210 = 0x8311L;
static int16_t g_211 = (-10L);
static int16_t g_212[3][2] = {{0x897AL,(-1L)},{(-1L),0x897AL},{(-1L),(-1L)}};
static uint32_t g_213 = 0x1386D8F9L;
static int16_t g_262 = 0L;
static int16_t g_264[4] = {0x1760L,0x1760L,0x1760L,0x1760L};
static int32_t g_276 = 1L;
static int32_t g_277 = 0x8838847EL;
static int16_t g_278 = 0L;
static uint32_t g_279[1] = {0xCB952BECL};
static uint32_t g_285 = 0UL;



static uint8_t  func_1(void);
static const int32_t  func_5(union U1  p_6, int8_t  p_7, uint32_t  p_8, union U1  p_9);
static union U1  func_10(int16_t  p_11);
static uint32_t  func_17(int8_t  p_18, struct S0  p_19, uint16_t  p_20, int16_t  p_21);




static uint8_t  func_1(void)
{ 
    uint64_t l_12[4][5][1] = {{{0UL},{18446744073709551615UL},{18446744073709551611UL},{1UL},{1UL}},{{18446744073709551611UL},{18446744073709551615UL},{0UL},{18446744073709551615UL},{18446744073709551611UL}},{{1UL},{1UL},{18446744073709551611UL},{18446744073709551615UL},{0UL}},{{18446744073709551615UL},{18446744073709551611UL},{1UL},{1UL},{18446744073709551611UL}}};
    union U1 l_44[3] = {{18446744073709551615UL},{18446744073709551615UL},{18446744073709551615UL}};
    int32_t l_234 = 0x7AC18CACL;
    int32_t l_237 = 0xFFC6FEF3L;
    int32_t l_242 = 0xF4EEEBA4L;
    struct S0 l_259[2][3][4] = {{{{0xC0818C2B6535DD0ELL,2L,0x58L},{3UL,8L,2L},{1UL,0x0831L,0L},{18446744073709551611UL,4L,5L}},{{18446744073709551611UL,4L,5L},{1UL,0x0831L,0L},{1UL,0x9DA3L,-3L},{18446744073709551611UL,4L,5L}},{{1UL,0x9DA3L,-3L},{18446744073709551611UL,4L,5L},{18446744073709551607UL,-5L,-3L},{18446744073709551607UL,-5L,-3L}}},{{{0UL,0xD767L,-2L},{0UL,0xD767L,-2L},{18446744073709551615UL,0L,0xBBL},{0x1326CC6B5D01FEC4LL,2L,1L}},{{0UL,0xD767L,-2L},{1UL,0x0831L,0L},{18446744073709551607UL,-5L,-3L},{0UL,0xD767L,-2L}},{{1UL,0x9DA3L,-3L},{0x1326CC6B5D01FEC4LL,2L,1L},{1UL,0x9DA3L,-3L},{18446744073709551607UL,-5L,-3L}}}};
    int i, j, k;
    g_2++;
    l_234 = func_5((g_41[1][1][0] = func_10(l_12[1][2][0])), (safe_add_func_int32_t_s_s((l_44[2] , g_45), g_45)), l_12[3][0][0], l_44[2]);
    if ((((safe_lshift_func_uint8_t_u_u((l_234 <= g_32), 0)) ^ (l_237 = 0x164B7CAA22433CC3LL)) & ((safe_mod_func_int64_t_s_s((safe_lshift_func_uint16_t_u_u(((l_242 = l_12[0][2][0]) > g_2), l_12[1][2][0])), l_12[1][3][0])) <= g_92.f0)))
    { 
        uint64_t l_243 = 0xF9507BA803736092LL;
        int32_t l_244 = 1L;
        const uint32_t l_261 = 2UL;
        uint8_t l_263[4][2][4] = {{{0UL,0UL,7UL,7UL},{0x5BL,0x5BL,7UL,1UL}},{{0UL,252UL,0xBDL,0UL},{0xF2L,0xBDL,1UL,0xBDL}},{{1UL,0xBDL,0xF2L,0UL},{0xBDL,252UL,0UL,1UL}},{{7UL,0x5BL,0x5BL,7UL},{7UL,0UL,0UL,0x56L}}};
        int32_t l_270 = 0x134FB932L;
        int i, j, k;
        l_244 = (l_243 , g_39);
        for (g_2 = 0; (g_2 <= 0); g_2 += 1)
        { 
            uint16_t l_260 = 0x77F4L;
            for (g_45 = 0; (g_45 <= 0); g_45 += 1)
            { 
                l_244 &= g_39;
            }
            g_264[0] |= (safe_mul_func_int8_t_s_s(((l_244 &= (safe_mod_func_uint16_t_u_u(((g_32 = (safe_lshift_func_int16_t_s_u((safe_lshift_func_int16_t_s_s((l_263[3][1][3] ^= ((((safe_lshift_func_int16_t_s_s((safe_mul_func_uint16_t_u_u(g_39, l_237)), 9)) , l_243) ^ (((((((((((safe_mul_func_int8_t_s_s((l_259[1][2][2] , 0x93L), l_260)) || l_261) || 0x0F0DL) ^ (-1L)) > l_44[2].f0) < l_12[3][0][0]) || g_262) & g_92.f2) > 0x57894F72L) , 0x958CC197L) && l_260)) != 9UL)), l_243)), l_261))) > l_260), l_242))) , g_262), g_92.f2));
            for (l_244 = 0; (l_244 >= 0); l_244 -= 1)
            { 
                uint64_t l_269 = 2UL;
                int32_t l_271 = (-9L);
                l_271 &= (l_237 = ((safe_mod_func_int16_t_s_s((safe_mod_func_uint16_t_u_u(((((l_269 == (l_242 &= (((l_270 = (g_210 = 0UL)) > 0x9E5AL) >= g_45))) || g_45) > g_92.f1) | 0x8A3FE75ABED47C32LL), 65535UL)), g_2)) == g_92.f0));
            }
        }
        g_32 = (-4L);
    }
    else
    { 
        int32_t l_274 = 0x655B2EAFL;
        int32_t l_275 = (-1L);
        if ((l_275 |= ((l_274 |= (safe_add_func_uint8_t_u_u((252UL <= g_264[2]), ((9UL || 0x96D3C327D7966237LL) == l_12[1][2][0])))) , 0x6007C242L)))
        { 
            for (l_274 = 0; (l_274 >= 0); l_274 -= 1)
            { 
                --g_279[0];
            }
        }
        else
        { 
            int64_t l_282 = 1L;
            l_282 |= ((g_147[0][0][0] = l_275) | ((g_262 & g_92.f0) || l_237));
            for (g_213 = 1; (g_213 > 54); g_213++)
            { 
                if (g_211)
                    break;
            }
            ++g_285;
        }
    }
    return l_242;
}



static const int32_t  func_5(union U1  p_6, int8_t  p_7, uint32_t  p_8, union U1  p_9)
{ 
    uint32_t l_61 = 4294967292UL;
    int32_t l_106 = 0x9293E9D6L;
    int32_t l_107 = 1L;
    int32_t l_126 = 0xD02E5D80L;
    int8_t l_152 = 0L;
    struct S0 l_182 = {4UL,0x94E6L,0L};
    uint32_t l_233[3][4][2] = {{{0xD80A4BD0L,0UL},{0xF7610E74L,0xD80A4BD0L},{4294967292UL,0xF4B8DB84L},{4294967292UL,0xD80A4BD0L}},{{0xF7610E74L,0UL},{0xD80A4BD0L,1UL},{1UL,4294967292UL},{0UL,0xD3BF737DL}},{{0xD3BF737DL,0xD3BF737DL},{0UL,4294967292UL},{1UL,1UL},{0xD80A4BD0L,0UL}}};
    int i, j, k;
    for (p_7 = 0; (p_7 >= (-17)); --p_7)
    { 
        uint64_t l_58 = 0x1E9780CE5FA5B821LL;
        int32_t l_104 = 0x386FCCF6L;
        int8_t l_105 = (-1L);
        struct S0 l_120 = {0x7C28FDDE4D78B1D6LL,0L,0x78L};
        for (g_2 = 8; (g_2 != 16); g_2++)
        { 
            uint32_t l_55 = 0xA361F882L;
            int32_t l_62 = 0x5DAE8CE1L;
            for (p_6.f0 = 0; (p_6.f0 <= 0); p_6.f0 += 1)
            { 
                uint32_t l_81 = 0x9D40DD2CL;
                l_62 = (((safe_rshift_func_int16_t_s_u(((safe_mod_func_int64_t_s_s((~l_55), (safe_mod_func_int32_t_s_s((((((l_58 , ((safe_sub_func_int32_t_s_s(l_58, (p_6.f0 , g_45))) && 1L)) >= 0x091EL) && 0x67A9F656345D18A9LL) == 65535UL) , p_7), 0x2BEB855BL)))) , (-1L)), l_61)) && g_41[1][1][0].f0) , g_45);
                l_62 = (safe_sub_func_int32_t_s_s((safe_div_func_uint8_t_u_u((safe_rshift_func_uint8_t_u_u(((safe_div_func_uint32_t_u_u(((safe_rshift_func_int16_t_s_u((safe_mod_func_int16_t_s_s((safe_div_func_uint32_t_u_u((safe_lshift_func_int16_t_s_u((safe_mul_func_int16_t_s_s(l_62, (l_62 != (0x6553L != l_81)))), l_55)), p_9.f0)), 0xCC20L)), g_32)) , l_58), l_61)) , g_32), p_6.f0)), 0x42L)), 1UL));
            }
            if ((safe_lshift_func_int16_t_s_s((((l_107 |= (safe_mod_func_int16_t_s_s((((l_106 = ((((safe_rshift_func_int8_t_s_u((safe_rshift_func_int8_t_s_u(((safe_mod_func_int32_t_s_s(((g_92 , (safe_div_func_int64_t_s_s(((((((0xFDCAL == (safe_mul_func_int16_t_s_s((g_92.f1 ^= ((safe_div_func_uint8_t_u_u(((safe_mod_func_uint32_t_u_u((l_104 = (3UL ^ (~1UL))), l_61)) || g_92.f0), l_61)) , 0xC0E8L)), g_32))) || 0L) , p_9) , g_45) >= l_58) > (-5L)), 0xB2332F7F6FD02479LL))) < 0x46A13618026BCB33LL), 7L)) ^ 0x016C9CC5FAE8CD77LL), p_8)), g_92.f0)) <= l_105) , g_32) || g_39)) < p_6.f0) && 0UL), 65531UL))) | l_61) <= 0xFE182C0C4DA8BF39LL), g_39)))
            { 
                uint32_t l_119 = 0x8D8D308EL;
                l_62 = (safe_add_func_int32_t_s_s((safe_lshift_func_uint8_t_u_s(l_107, 2)), (safe_div_func_int32_t_s_s((safe_mul_func_uint16_t_u_u(((l_104 && (safe_mul_func_uint8_t_u_u((((safe_unary_minus_func_uint8_t_u(p_8)) & p_9.f0) & 2UL), p_8))) != (-8L)), l_119)), p_9.f0))));
                g_32 = p_7;
                g_92 = l_120;
            }
            else
            { 
                g_32 &= (!(0xE543L | (safe_mod_func_uint8_t_u_u(l_62, (safe_mul_func_int8_t_s_s(4L, (g_92 , 247UL)))))));
            }
            g_127++;
        }
    }
    for (g_39 = (-16); (g_39 == 27); g_39 = safe_add_func_int16_t_s_s(g_39, 7))
    { 
        int16_t l_148 = (-10L);
        int32_t l_172 = 0xCF354A03L;
        int32_t l_179 = 7L;
        int32_t l_194 = 0x95E8C976L;
        uint16_t l_232[4][2];
        int i, j;
        for (i = 0; i < 4; i++)
        {
            for (j = 0; j < 2; j++)
                l_232[i][j] = 0x1ED5L;
        }
        for (g_92.f2 = 4; (g_92.f2 >= 15); ++g_92.f2)
        { 
            uint16_t l_149 = 65527UL;
            int32_t l_173 = 0x5739FF1EL;
            struct S0 l_216[5][3] = {{{3UL,0L,0L},{0xA48171D36573A9DBLL,7L,0xD4L},{3UL,0L,0L}},{{18446744073709551612UL,-1L,8L},{0x531B4A03188522CELL,0x1419L,0xB5L},{18446744073709551612UL,-1L,8L}},{{3UL,0L,0L},{0xA48171D36573A9DBLL,7L,0xD4L},{3UL,0L,0L}},{{18446744073709551612UL,-1L,8L},{0x531B4A03188522CELL,0x1419L,0xB5L},{18446744073709551612UL,-1L,8L}},{{3UL,0L,0L},{0xA48171D36573A9DBLL,7L,0xD4L},{3UL,0L,0L}}};
            int i, j;
            if (((safe_sub_func_int32_t_s_s(((safe_mul_func_uint16_t_u_u((g_92.f2 <= (safe_rshift_func_uint16_t_u_s(((0xF6CAL & ((((safe_add_func_int16_t_s_s((g_92.f1 , ((g_147[0][0][0] = (g_146 |= ((safe_lshift_func_uint16_t_u_s(g_45, 8)) >= p_7))) < l_148)), 0L)) < l_148) | l_149) == l_148)) < 0xA8DCBE86L), p_8))), 0x13B0L)) > p_9.f0), g_92.f1)) && l_126))
            { 
                l_106 = 1L;
            }
            else
            { 
                l_173 ^= (safe_sub_func_int64_t_s_s((((l_152 <= ((safe_mul_func_int16_t_s_s((((g_92 , (safe_div_func_int32_t_s_s((safe_add_func_uint16_t_u_u((safe_mul_func_int8_t_s_s((safe_mod_func_int64_t_s_s((safe_add_func_uint64_t_u_u((safe_div_func_int32_t_s_s((safe_add_func_uint16_t_u_u((!(safe_add_func_uint64_t_u_u(g_41[1][1][0].f0, p_9.f0))), g_92.f0)), p_7)), g_147[0][0][0])), p_6.f0)), l_172)), p_9.f0)), l_172))) | p_9.f0) || 0xA1L), 0xF6FCL)) || 0UL)) >= 0x3FL) & 0xFEC2A52DL), 0x8D85B24B621E9F3CLL));
            }
            if (p_6.f0)
            { 
                int8_t l_193 = (-2L);
                int32_t l_207 = 5L;
                g_32 = ((((safe_add_func_int16_t_s_s((safe_div_func_uint8_t_u_u(((l_179 = (!p_8)) == (((l_149 != (l_182 , (((l_194 = ((((safe_lshift_func_int8_t_s_s((safe_sub_func_int64_t_s_s(((safe_mod_func_int16_t_s_s((safe_rshift_func_uint8_t_u_s((safe_lshift_func_uint8_t_u_s(p_7, l_172)), 3)), 2L)) || 2L), 9UL)), 0)) , 0x0CB638BEL) > l_193) > (-8L))) | 0L) > l_107))) > l_182.f0) <= g_41[1][1][0].f0)), g_45)), 0x772AL)) , p_6.f0) < p_7) != (-8L));
                l_173 = (((safe_sub_func_uint8_t_u_u(((((((((safe_div_func_int8_t_s_s((safe_mod_func_uint32_t_u_u((safe_rshift_func_uint8_t_u_u(((safe_rshift_func_int8_t_s_u((g_210 = ((safe_div_func_int16_t_s_s((0x3BDDL < l_207), (safe_lshift_func_uint16_t_u_u(g_32, 12)))) && (g_127 = 253UL))), 4)) <= p_9.f0), g_39)), 0xD84AA603L)), 8UL)) < g_147[0][0][0]) , 9UL) , l_182) , l_182.f0) >= g_41[1][1][0].f0) || p_7) || p_9.f0), l_149)) > g_147[0][0][0]) ^ p_7);
            }
            else
            { 
                g_213++;
            }
            l_216[3][0] = l_216[3][0];
        }
        l_126 = ((safe_mod_func_int8_t_s_s(p_7, (l_106 = ((safe_sub_func_int32_t_s_s((l_194 = (((((((0xD7FC5022L && p_6.f0) != (safe_rshift_func_int8_t_s_s((g_92.f2 = (l_107 != g_213)), p_8))) != g_32) > g_39) || (-6L)) ^ p_8) , g_92.f0)), l_148)) | p_6.f0)))) != 1UL);
        l_233[2][1][0] = ((~(safe_div_func_int64_t_s_s((!((g_146 = (safe_unary_minus_func_int64_t_s(p_9.f0))) & (safe_lshift_func_uint16_t_u_s(((((l_107 || l_106) >= ((safe_mul_func_uint8_t_u_u(((l_182.f0 == g_32) | l_232[3][1]), 0xD7L)) & l_182.f1)) && 0x23EFL) & 0xB8839AD8L), g_45)))), l_126))) , g_147[0][1][0]);
    }
    return p_6.f0;
}



static union U1  func_10(int16_t  p_11)
{ 
    uint32_t l_15[1][2];
    int32_t l_38 = 0x8564DBB9L;
    union U1 l_40[5][4][2] = {{{{5UL},{0x4A8988ED9E8BD61CLL}},{{3UL},{18446744073709551615UL}},{{0UL},{3UL}},{{0x2489AFFF74B76FEFLL},{0x3B72B46FAC5ADF6FLL}}},{{{0x3B72B46FAC5ADF6FLL},{0x4C01F903A798BE49LL}},{{0UL},{0x4A8988ED9E8BD61CLL}},{{0x4C01F903A798BE49LL},{0x4A8988ED9E8BD61CLL}},{{0UL},{0x4C01F903A798BE49LL}}},{{{0x3B72B46FAC5ADF6FLL},{0x3B72B46FAC5ADF6FLL}},{{0x2489AFFF74B76FEFLL},{3UL}},{{0UL},{18446744073709551615UL}},{{3UL},{0x4A8988ED9E8BD61CLL}}},{{{5UL},{3UL}},{{0x3B72B46FAC5ADF6FLL},{0x2489AFFF74B76FEFLL}},{{0x3B72B46FAC5ADF6FLL},{3UL}},{{5UL},{0x4A8988ED9E8BD61CLL}}},{{{3UL},{18446744073709551615UL}},{{0UL},{3UL}},{{0x2489AFFF74B76FEFLL},{0x3B72B46FAC5ADF6FLL}},{{0x3B72B46FAC5ADF6FLL},{0x4C01F903A798BE49LL}}}};
    int i, j, k;
    for (i = 0; i < 1; i++)
    {
        for (j = 0; j < 2; j++)
            l_15[i][j] = 0xC3203BD6L;
    }
    for (g_2 = 0; (g_2 < 18); ++g_2)
    { 
        int8_t l_16 = (-9L);
        struct S0 l_26 = {0x0639E6A4137D6C50LL,0x1DD2L,1L};
        int64_t l_35 = 2L;
        l_16 = (l_15[0][1] <= p_11);
        if (l_16)
            break;
        l_35 = (func_17((safe_sub_func_uint16_t_u_u(0x46B4L, ((l_16 > (safe_add_func_int32_t_s_s(0x7E7C14ABL, (0x51FA4C82L == 5L)))) && 0x25BB0866193FE696LL))), l_26, l_26.f1, l_26.f1) < 7UL);
    }
    g_39 ^= (safe_rshift_func_uint8_t_u_s((l_38 = l_15[0][1]), (g_32 != (-1L))));
    return l_40[4][2][0];
}



static uint32_t  func_17(int8_t  p_18, struct S0  p_19, uint16_t  p_20, int16_t  p_21)
{ 
    int32_t l_31[5] = {(-1L),(-1L),(-1L),(-1L),(-1L)};
    int32_t l_33 = 0x1B4B1C2FL;
    int32_t l_34 = 0xEBB6F2BAL;
    int i;
    l_34 ^= ((safe_rshift_func_int8_t_s_s((safe_lshift_func_uint16_t_u_s(g_2, (l_33 = ((p_21 , ((g_32 &= ((p_19.f1 >= l_31[4]) ^ 0x9150040B319BD12FLL)) != g_2)) ^ 0x10079D62L)))), p_20)) == p_18);
    return l_34;
}





int test_main(void)
{
    int i, j, k;
    int print_hash_value = 0;

    platform_main_begin();
    crc32_gentab();
    func_1();
    transparent_crc(g_2, "g_2", print_hash_value);
    transparent_crc(g_32, "g_32", print_hash_value);
    transparent_crc(g_39, "g_39", print_hash_value);
    for (i = 0; i < 2; i++)
    {
        for (j = 0; j < 3; j++)
        {
            for (k = 0; k < 1; k++)
            {
                transparent_crc(g_41[i][j][k].f0, "g_41[i][j][k].f0", print_hash_value);

            }
        }
    }
    transparent_crc(g_45, "g_45", print_hash_value);
    transparent_crc(g_92.f0, "g_92.f0", print_hash_value);
    transparent_crc(g_92.f1, "g_92.f1", print_hash_value);
    transparent_crc(g_92.f2, "g_92.f2", print_hash_value);
    transparent_crc(g_127, "g_127", print_hash_value);
    transparent_crc(g_146, "g_146", print_hash_value);
    for (i = 0; i < 1; i++)
    {
        for (j = 0; j < 3; j++)
        {
            for (k = 0; k < 1; k++)
            {
                transparent_crc(g_147[i][j][k], "g_147[i][j][k]", print_hash_value);

            }
        }
    }
    transparent_crc(g_210, "g_210", print_hash_value);
    transparent_crc(g_211, "g_211", print_hash_value);
    for (i = 0; i < 3; i++)
    {
        for (j = 0; j < 2; j++)
        {
            transparent_crc(g_212[i][j], "g_212[i][j]", print_hash_value);

        }
    }
    transparent_crc(g_213, "g_213", print_hash_value);
    transparent_crc(g_262, "g_262", print_hash_value);
    for (i = 0; i < 4; i++)
    {
        transparent_crc(g_264[i], "g_264[i]", print_hash_value);

    }
    transparent_crc(g_276, "g_276", print_hash_value);
    transparent_crc(g_277, "g_277", print_hash_value);
    transparent_crc(g_278, "g_278", print_hash_value);
    for (i = 0; i < 1; i++)
    {
        transparent_crc(g_279[i], "g_279[i]", print_hash_value);

    }
    transparent_crc(g_285, "g_285", print_hash_value);
    return (int)(crc32_context ^ 0xFFFFFFFFUL);
}
