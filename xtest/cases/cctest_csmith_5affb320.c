// SPDX-License-Identifier: GPL-3.0
// cctest_csmith_5affb320.c --- cctest case csmith_5affb320 (csmith seed 1526706976)
// Copyright (c) 2026 Jakob Kastelic

/* @expect 0x83b16e01 */
/* @exp_ticks 0xb72 */
/* @sim_err 10.33 */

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

// Options:   -s 1526706976 -o /tmp/csmith_gen_k2fi8gp1/csmith.c --concise --no-pointers --no-volatiles --no-volatile-pointers --no-bitfields --max-funcs 4 --max-block-size 3 --max-block-depth 3 --max-expr-complexity 5 --max-array-dim 3 --max-array-len-per-dim 5 --max-struct-fields 6 --max-union-fields 4

static long __undefined;


#pragma pack(push)
#pragma pack(1)
struct S0 {
   uint16_t  f0;
};
#pragma pack(pop)

struct S1 {
   int64_t  f0;
   uint16_t  f1;
   int16_t  f2;
};

#pragma pack(push)
#pragma pack(1)
struct S2 {
   int16_t  f0;
   struct S1  f1;
   struct S1  f2;
   int32_t  f3;
   uint32_t  f4;
};
#pragma pack(pop)

union U3 {
   uint16_t  f0;
   int64_t  f1;
   uint32_t  f2;
   uint8_t  f3;
};


static uint16_t g_4 = 65526UL;
static uint64_t g_14 = 1UL;
static int32_t g_16 = 0x5452FA81L;
static uint32_t g_17 = 0x3BF58AAEL;
static struct S2 g_34 = {-1L,{0x4B54C5F6B4AB19F8LL,0UL,0xBB26L},{0xD63260039C1D55E0LL,0xCF58L,0x4122L},0x7DFE98D7L,0x942FAFECL};
static union U3 g_42 = {0xC2AAL};
static const struct S0 g_44 = {0xB77CL};
static uint32_t g_119 = 0UL;
static int16_t g_122 = 0x6E7EL;
static uint32_t g_123 = 0x9BD86A01L;
static uint32_t g_132[5] = {4294967295UL,4294967295UL,4294967295UL,4294967295UL,4294967295UL};
static struct S0 g_133 = {0UL};
static uint32_t g_155 = 0UL;
static int16_t g_202 = (-2L);
static int32_t g_236[3] = {0x700A65A2L,0x700A65A2L,0x700A65A2L};
static uint64_t g_237 = 0x1255D9042488E89DLL;
static int64_t g_266 = 0x0A70D411CF694FA6LL;
static int32_t g_294 = 0x95E9E3D2L;
static uint8_t g_311[3] = {0x23L,0x23L,0x23L};



static int32_t  func_1(void);
static struct S0  func_20(uint32_t  p_21, const struct S2  p_22);
static const uint16_t  func_32(struct S2  p_33);
static const struct S1  func_37(uint16_t  p_38, union U3  p_39, uint32_t  p_40, const struct S0  p_41);




static int32_t  func_1(void)
{ 
    uint32_t l_5 = 0xE2A8D3A1L;
    int32_t l_15 = 0xA05132D7L;
    uint8_t l_172[2][1][2] = {{{0xFDL,0xFDL}},{{0xFDL,0xFDL}}};
    uint8_t l_293 = 247UL;
    int32_t l_310 = (-1L);
    int i, j, k;
    l_15 = ((safe_mod_func_uint8_t_u_u(g_4, 0x7DL)) == ((l_5 = 0xBDA7L) , ((g_14 = (safe_add_func_uint64_t_u_u(((safe_div_func_uint32_t_u_u((safe_rshift_func_int8_t_s_u((safe_rshift_func_int8_t_s_s((-8L), l_5)), 7)), 5L)) && g_4), g_4))) < 0x1355FFF8L)));
    if ((65535UL <= ((--g_17) > 1L)))
    { 
        const int64_t l_23[4][4][1] = {{{0L},{0x898CBDB62B2FAA96LL},{0L},{0x898CBDB62B2FAA96LL}},{{0L},{0x898CBDB62B2FAA96LL},{0L},{0x898CBDB62B2FAA96LL}},{{0L},{0x898CBDB62B2FAA96LL},{0L},{0x898CBDB62B2FAA96LL}},{{0L},{0x898CBDB62B2FAA96LL},{0L},{0x898CBDB62B2FAA96LL}}};
        int32_t l_49 = (-1L);
        const struct S2 l_50[1] = {{0x6324L,{6L,0x0BFDL,-1L},{-1L,0xD66AL,0L},3L,0x0795B172L}};
        struct S0 l_168 = {0UL};
        int32_t l_171[4][1][1] = {{{1L}},{{(-10L)}},{{1L}},{{(-10L)}}};
        int i, j, k;
        l_168 = func_20((g_14 , (l_23[0][1][0] ^ (((safe_div_func_uint16_t_u_u((safe_mul_func_uint16_t_u_u((l_49 = (safe_mod_func_uint32_t_u_u((safe_rshift_func_uint16_t_u_s((func_32(g_34) > 0x8062L), 13)), g_34.f1.f1))), l_5)), g_34.f3)) >= l_23[0][1][0]) , g_34.f2.f2))), l_50[0]);
        l_49 |= (((safe_rshift_func_int8_t_s_u(((l_171[2][0][0] || ((l_172[1][0][0] & (safe_sub_func_int64_t_s_s((safe_mul_func_int16_t_s_s((safe_lshift_func_uint8_t_u_u((safe_mul_func_uint16_t_u_u((g_34.f1.f2 != l_5), 0L)), 3)), g_4)), g_34.f1.f0))) , l_172[0][0][0])) & g_132[4]), g_155)) || l_23[2][1][0]) <= g_133.f0);
    }
    else
    { 
        struct S1 l_181 = {0xE4BFFE45614CE61BLL,65527UL,-1L};
        uint64_t l_265[4][2];
        uint32_t l_281 = 4294967295UL;
        int32_t l_295 = 0x64B5874EL;
        int i, j;
        for (i = 0; i < 4; i++)
        {
            for (j = 0; j < 2; j++)
                l_265[i][j] = 0xC6B0DC29E29881E0LL;
        }
        if ((l_181 , (safe_mul_func_uint16_t_u_u(l_181.f2, l_181.f2))))
        { 
            int32_t l_186 = 1L;
            l_186 = (safe_div_func_int16_t_s_s(l_186, g_16));
            for (g_34.f2.f2 = 3; (g_34.f2.f2 >= 1); g_34.f2.f2 -= 1)
            { 
                int i;
                return g_132[g_34.f2.f2];
            }
        }
        else
        { 
            struct S0 l_192 = {0xA179L};
            struct S2 l_199 = {0L,{0x80BC6D34CFEFF8C8LL,0x59BEL,0x78BCL},{-1L,0UL,0xC9E8L},0x9F92A775L,0xBED90661L};
            uint32_t l_203 = 18446744073709551615UL;
            if ((~(safe_add_func_uint16_t_u_u(((safe_mul_func_int8_t_s_s((l_192 , (g_16 ^ (safe_unary_minus_func_int32_t_s(l_172[1][0][0])))), (((((255UL | l_181.f1) , g_34.f3) > g_34.f1.f2) & 0x29L) && l_15))) & 7L), l_192.f0))))
            { 
                const uint64_t l_198 = 0xE276FF74A9DA0880LL;
                g_34.f3 = (safe_rshift_func_uint8_t_u_u((g_44 , ((-5L) >= (l_181.f0 == (((((g_14 ^= (((g_34.f1.f1 = (((safe_rshift_func_int16_t_s_u(l_192.f0, l_192.f0)) <= l_198) || 0xA2L)) != l_15) == l_181.f1)) , 4L) ^ 246UL) || l_181.f2) != g_34.f3)))), g_133.f0));
            }
            else
            { 
                g_34 = l_199;
                l_203 = ((1L || ((-3L) | ((g_202 |= (safe_rshift_func_uint8_t_u_s((l_181.f1 != 0xE0309361L), 6))) | g_155))) ^ g_34.f1.f1);
            }
        }
        if (((safe_mul_func_int8_t_s_s((safe_mod_func_int8_t_s_s((~(safe_mul_func_int8_t_s_s((-1L), l_15))), (safe_unary_minus_func_uint64_t_u(((((safe_div_func_uint8_t_u_u(0x4AL, (+0x910C96EE17F405F9LL))) == l_181.f0) , 0xAED0L) <= l_172[1][0][0]))))), g_34.f1.f1)) > l_181.f0))
        { 
            const uint32_t l_235[5] = {5UL,5UL,5UL,5UL,5UL};
            int32_t l_247 = 0x678DBA8AL;
            int32_t l_248 = (-9L);
            union U3 l_292 = {1UL};
            int i;
            for (l_181.f2 = 0; (l_181.f2 != 18); l_181.f2++)
            { 
                uint8_t l_234 = 255UL;
                g_237 |= (g_42 , (g_236[0] = (g_34.f3 = ((safe_mul_func_int16_t_s_s((safe_mul_func_int16_t_s_s(((((safe_lshift_func_int16_t_s_s((safe_mod_func_int16_t_s_s(g_133.f0, (safe_lshift_func_uint16_t_u_u((g_34.f2.f1 = (safe_div_func_uint8_t_u_u((safe_lshift_func_uint16_t_u_u(((g_42.f1 = (((((((9L < (~(safe_mod_func_int64_t_s_s(((g_123 == 0x31FFL) > g_132[3]), (-8L))))) <= g_34.f0) && 0L) || l_234) == l_181.f0) == g_34.f3) , 1L)) > l_181.f0), g_17)), g_155))), l_181.f1)))), 7)) || g_17) & 18446744073709551608UL) || 0x33L), l_235[0])), g_34.f1.f2)) | 0x1790L))));
                l_15 ^= (0x0C55L <= l_181.f1);
            }
            for (g_202 = (-2); (g_202 == 29); g_202 = safe_add_func_int64_t_s_s(g_202, 8))
            { 
                int32_t l_253 = (-8L);
                int8_t l_264 = 1L;
                l_248 = ((safe_mod_func_uint64_t_u_u((g_237 = (g_236[0] , 0xCE9E38342FEDE261LL)), 0xEBCBE0442374C872LL)) , (((l_15 = (((l_247 = (((safe_lshift_func_int8_t_s_u((!(safe_mod_func_uint32_t_u_u((g_122 || l_181.f1), l_172[1][0][1]))), 2)) != g_34.f3) <= g_34.f2.f2)) > 8L) , 0UL)) > g_34.f2.f0) , (-1L)));
                g_34.f3 |= (safe_add_func_uint64_t_u_u((((((((((0x06D2L || (safe_sub_func_int64_t_s_s(l_253, (((((g_133 = (((0x2CL < (((safe_add_func_int16_t_s_s(((safe_mod_func_uint32_t_u_u(((l_247 = (safe_div_func_uint16_t_u_u(((g_34.f2.f2 |= (safe_mod_func_uint64_t_u_u(((safe_sub_func_int64_t_s_s(g_236[0], l_235[0])) == 0x61L), l_15))) & g_42.f0), 65527UL))) > 1UL), g_34.f1.f2)) < l_264), g_34.f1.f2)) == l_235[0]) == l_248)) < g_34.f2.f1) , g_44)) , l_235[0]) , 4294967295UL) , l_253) | l_172[1][0][1])))) != 0x5826L) <= 0xF8L) >= l_5) || l_265[2][1]) >= l_264) == g_44.f0) & g_44.f0) && 0x4DFFL), g_4));
                g_266 |= (l_253 = (g_34.f3 = (l_181.f1 < (l_265[1][1] & l_235[1]))));
            }
            for (g_202 = 1; (g_202 > 23); ++g_202)
            { 
                uint32_t l_269 = 1UL;
                ++l_269;
                l_295 ^= (safe_add_func_uint8_t_u_u(((safe_mul_func_int16_t_s_s((safe_unary_minus_func_int16_t_s((safe_mod_func_int64_t_s_s((((safe_lshift_func_int8_t_s_u(l_281, 0)) ^ (safe_mul_func_uint16_t_u_u((safe_add_func_int32_t_s_s((safe_sub_func_int64_t_s_s(((((g_17 = (safe_mul_func_uint8_t_u_u(((((g_119 ^ ((((((safe_rshift_func_uint16_t_u_u(l_247, 11)) ^ (l_248 = (l_292 , 0UL))) <= l_172[0][0][0]) && 0x15L) != 0UL) & l_181.f2)) > g_155) , g_237) & l_5), g_236[1]))) & l_293) == g_14) > l_281), (-3L))), l_5)), 0x5A89L))) != l_281), g_294)))), g_34.f1.f0)) , l_269), g_34.f4));
            }
        }
        else
        { 
            l_310 |= (safe_div_func_uint8_t_u_u((((safe_mod_func_uint16_t_u_u(((safe_div_func_int16_t_s_s((safe_rshift_func_int16_t_s_u((safe_mod_func_int16_t_s_s((safe_sub_func_uint32_t_u_u(0xEAB302B9L, (g_34.f0 <= l_281))), (safe_lshift_func_uint8_t_u_u(0xF1L, 3)))), g_34.f1.f1)), g_34.f1.f2)) & l_293), g_294)) > g_16) > l_15), 0x51L));
        }
        g_311[2]++;
    }
    if ((l_15 = (g_34.f3 = (-8L))))
    { 
lbl_318:
        l_15 = l_293;
        return g_34.f3;
    }
    else
    { 
        uint32_t l_319 = 4294967295UL;
        for (g_155 = 0; (g_155 == 12); g_155++)
        { 
            for (g_4 = 2; (g_4 > 37); g_4++)
            { 
                if (g_14)
                    goto lbl_318;
                l_319++;
                if (g_34.f3)
                    continue;
            }
        }
    }
    return g_311[1];
}



static struct S0  func_20(uint32_t  p_21, const struct S2  p_22)
{ 
    int8_t l_66 = 1L;
    const uint32_t l_67 = 1UL;
    int32_t l_70 = 0x2BD54EFEL;
    int32_t l_112 = 0L;
    struct S1 l_142 = {6L,65535UL,0x1FE2L};
    uint16_t l_145 = 0UL;
    struct S0 l_154 = {0UL};
    int32_t l_156 = 0L;
    int32_t l_167 = (-8L);
    if (g_34.f0)
    { 
        int8_t l_57[1];
        uint32_t l_73 = 0xC6F3D133L;
        int32_t l_74 = 0x4EB4CA12L;
        struct S2 l_95 = {0xB6A9L,{-6L,65529UL,0xBD1FL},{4L,65535UL,7L},-1L,0x44AA9F20L};
        int i;
        for (i = 0; i < 1; i++)
            l_57[i] = 0x4AL;
        for (g_14 = 0; (g_14 == 15); g_14++)
        { 
            struct S2 l_58 = {-2L,{-1L,0xF43EL,2L},{0x33A1293870B5DC3DLL,0x49FFL,0x2EF7L},0xCAF44556L,18446744073709551615UL};
            int32_t l_118 = (-1L);
            uint32_t l_134 = 2UL;
            if ((((safe_mul_func_int8_t_s_s((((((safe_div_func_uint16_t_u_u((l_57[0] != ((l_58 , g_34.f2.f2) <= (((!(safe_rshift_func_uint16_t_u_u((safe_lshift_func_uint16_t_u_s(((safe_mod_func_uint8_t_u_u((p_22.f2.f0 | g_34.f3), 0xBAL)) | 0xC633F4C626C4802ALL), 14)), p_22.f1.f0))) , 0xF29F9B9B769E501ELL) == 0x2DC96F097794FBAELL))), 0x3E74L)) != p_22.f0) || l_58.f1.f0) > p_22.f3) && 1L), l_66)) && l_67) || 0xE52A12E219839B2FLL))
            { 
                return g_44;
            }
            else
            { 
                int32_t l_96[5] = {0xA0F1C71BL,0xA0F1C71BL,0xA0F1C71BL,0xA0F1C71BL,0xA0F1C71BL};
                union U3 l_105[3][2] = {{{0x6939L},{0x6939L}},{{0x6939L},{0x6939L}},{{0x6939L},{0x6939L}}};
                int i, j;
                l_74 |= ((safe_mul_func_int8_t_s_s(((p_22.f4 < ((l_70 = (1L >= 1UL)) | (((((safe_div_func_int8_t_s_s(((((g_34.f4 ^ 2L) || 18446744073709551615UL) && l_73) == 2UL), l_58.f2.f0)) , l_58.f1.f1) | p_22.f4) ^ g_34.f3) ^ g_16))) > p_22.f3), 0xAEL)) && l_57[0]);
                l_96[2] = (((g_34.f3 = ((1UL || (((safe_mul_func_int16_t_s_s((safe_add_func_uint64_t_u_u((safe_mul_func_uint16_t_u_u((safe_div_func_int16_t_s_s(g_14, ((((safe_mul_func_uint16_t_u_u((safe_lshift_func_int16_t_s_u((((safe_div_func_int32_t_s_s((safe_lshift_func_uint16_t_u_s(((safe_mul_func_uint16_t_u_u((l_95 , (g_42.f0--)), 65535UL)) < l_58.f2.f0), 0)), p_22.f2.f0)) == p_21) || 0L), 3)), l_95.f1.f2)) > 0x32B9FEB6L) , g_34.f2.f2) , g_17))), g_34.f1.f2)), 0x045D86B46617F50BLL)), l_95.f2.f2)) > l_96[1]) > g_16)) <= g_44.f0)) == p_22.f1.f0) && 0L);
                g_34.f3 &= (g_44 , (safe_lshift_func_int16_t_s_s((safe_lshift_func_uint8_t_u_s((safe_sub_func_int8_t_s_s((l_105[2][0] , ((p_22.f1.f2 | ((g_34.f2.f0 = (safe_div_func_int16_t_s_s(0xC0AFL, 0xAFFDL))) , p_21)) ^ p_22.f3)), 0x7EL)), p_22.f1.f2)), p_22.f1.f2)));
            }
            l_95.f3 = ((l_74 ^= 0x8A60635580C9BFB8LL) , (0x4F531248L >= p_22.f1.f1));
            if ((l_112 = (l_70 = ((safe_unary_minus_func_int32_t_s((g_34.f1.f1 || (((g_16 , (l_58.f3 = 0x3C26L)) && (safe_sub_func_uint64_t_u_u((+((((-10L) ^ g_42.f3) || 0L) & l_95.f0)), p_22.f3))) != p_22.f2.f0)))) <= l_95.f2.f2))))
            { 
                uint8_t l_113 = 0xA4L;
                int32_t l_116 = 1L;
                int32_t l_117 = 0L;
                l_113--;
                ++g_119;
            }
            else
            { 
                g_123++;
                g_133 = ((safe_rshift_func_int16_t_s_s((((safe_lshift_func_uint16_t_u_u((g_42 , (safe_lshift_func_uint8_t_u_u(l_58.f1.f1, l_58.f1.f2))), 4)) , (-1L)) <= 18446744073709551615UL), g_132[4])) , g_44);
                --l_134;
            }
        }
    }
    else
    { 
        uint16_t l_141 = 6UL;
        l_112 = ((((safe_div_func_int8_t_s_s((safe_add_func_uint8_t_u_u(((l_141 ^ ((0xDCCCDC14L != (l_142 , (safe_add_func_int32_t_s_s(p_22.f1.f0, (-1L))))) < l_145)) <= 0xD6EEDD9E1A7EA209LL), l_141)), g_42.f0)) , 0xB5L) != 0xECL) > g_14);
    }
    l_156 = ((0xD000L | (l_70 = (safe_sub_func_uint8_t_u_u((g_155 = (g_42.f3 |= ((safe_sub_func_int64_t_s_s((((safe_rshift_func_uint16_t_u_s((((l_112 |= g_16) >= ((safe_sub_func_uint32_t_u_u((l_154 , g_132[4]), p_22.f2.f2)) == 0x1F0EA391L)) && p_22.f1.f2), 13)) , p_22.f0) || 5L), g_34.f0)) , 253UL))), g_122)))) & 0xE7D84EA22E85F590LL);
    l_156 ^= (0x1016036AL | (safe_div_func_int16_t_s_s(l_70, (safe_sub_func_uint64_t_u_u(l_142.f0, ((safe_sub_func_uint16_t_u_u((safe_sub_func_int64_t_s_s((((safe_mod_func_uint16_t_u_u(g_16, l_142.f0)) & p_22.f2.f2) <= l_167), p_22.f4)), g_34.f3)) || l_67))))));
    return l_154;
}



static const uint16_t  func_32(struct S2  p_33)
{ 
    uint64_t l_43 = 9UL;
    struct S1 l_48 = {7L,65535UL,1L};
    for (p_33.f2.f0 = 0; (p_33.f2.f0 > (-6)); --p_33.f2.f0)
    { 
        return p_33.f0;
    }
    l_48 = func_37(g_34.f1.f0, g_42, (l_43 <= g_4), g_44);
    return g_34.f2.f1;
}



static const struct S1  func_37(uint16_t  p_38, union U3  p_39, uint32_t  p_40, const struct S0  p_41)
{ 
    uint64_t l_45 = 0xB24CEC8E4446CA37LL;
    ++l_45;
    return g_34.f2;
}





int test_main(void)
{
    int i;
    int print_hash_value = 0;

    platform_main_begin();
    crc32_gentab();
    func_1();
    transparent_crc(g_4, "g_4", print_hash_value);
    transparent_crc(g_14, "g_14", print_hash_value);
    transparent_crc(g_16, "g_16", print_hash_value);
    transparent_crc(g_17, "g_17", print_hash_value);
    transparent_crc(g_34.f0, "g_34.f0", print_hash_value);
    transparent_crc(g_34.f1.f0, "g_34.f1.f0", print_hash_value);
    transparent_crc(g_34.f1.f1, "g_34.f1.f1", print_hash_value);
    transparent_crc(g_34.f1.f2, "g_34.f1.f2", print_hash_value);
    transparent_crc(g_34.f2.f0, "g_34.f2.f0", print_hash_value);
    transparent_crc(g_34.f2.f1, "g_34.f2.f1", print_hash_value);
    transparent_crc(g_34.f2.f2, "g_34.f2.f2", print_hash_value);
    transparent_crc(g_34.f3, "g_34.f3", print_hash_value);
    transparent_crc(g_34.f4, "g_34.f4", print_hash_value);
    transparent_crc(g_42.f3, "g_42.f3", print_hash_value);
    transparent_crc(g_44.f0, "g_44.f0", print_hash_value);
    transparent_crc(g_119, "g_119", print_hash_value);
    transparent_crc(g_122, "g_122", print_hash_value);
    transparent_crc(g_123, "g_123", print_hash_value);
    for (i = 0; i < 5; i++)
    {
        transparent_crc(g_132[i], "g_132[i]", print_hash_value);

    }
    transparent_crc(g_133.f0, "g_133.f0", print_hash_value);
    transparent_crc(g_155, "g_155", print_hash_value);
    transparent_crc(g_202, "g_202", print_hash_value);
    for (i = 0; i < 3; i++)
    {
        transparent_crc(g_236[i], "g_236[i]", print_hash_value);

    }
    transparent_crc(g_237, "g_237", print_hash_value);
    transparent_crc(g_266, "g_266", print_hash_value);
    transparent_crc(g_294, "g_294", print_hash_value);
    for (i = 0; i < 3; i++)
    {
        transparent_crc(g_311[i], "g_311[i]", print_hash_value);

    }
    return (int)(crc32_context ^ 0xFFFFFFFFUL);
}
