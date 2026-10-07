// SPDX-License-Identifier: GPL-3.0
// cctest_csmith_6b969d84.c --- cctest case csmith_6b969d84 (csmith seed 1805032836)
// Copyright (c) 2026 Jakob Kastelic

/* @expect 0x82c6405 */
/* @exp_ticks 0x6b56 */
/* @sim_err 11672 */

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

// Options:   -s 1805032836 -o /tmp/csmith_gen_npzgb5ef/csmith.c --concise --no-pointers --no-volatiles --no-volatile-pointers --no-bitfields --max-funcs 4 --max-block-size 3 --max-block-depth 3 --max-expr-complexity 5 --max-array-dim 3 --max-array-len-per-dim 5 --max-struct-fields 6 --max-union-fields 4

static long __undefined;


#pragma pack(push)
#pragma pack(1)
struct S0 {
   int16_t  f0;
   int64_t  f1;
   int8_t  f2;
};
#pragma pack(pop)

#pragma pack(push)
#pragma pack(1)
struct S1 {
   int8_t  f0;
   struct S0  f1;
   int8_t  f2;
   int32_t  f3;
   int64_t  f4;
};
#pragma pack(pop)

#pragma pack(push)
#pragma pack(1)
struct S2 {
   struct S0  f0;
   const uint32_t  f1;
   int16_t  f2;
};
#pragma pack(pop)

union U3 {
   int32_t  f0;
};


static int32_t g_3 = (-9L);
static uint16_t g_19 = 65529UL;
static int16_t g_23 = 0L;
static uint32_t g_25[5][1][2] = {{{0xFD9AB8A8L,0xFD9AB8A8L}},{{0xFD9AB8A8L,0xFD9AB8A8L}},{{0xFD9AB8A8L,0xFD9AB8A8L}},{{0xFD9AB8A8L,0xFD9AB8A8L}},{{0xFD9AB8A8L,0xFD9AB8A8L}}};
static struct S2 g_34[5][5][3] = {{{{{9L,7L,-5L},0x04BE3C25L,0x47F8L},{{9L,7L,-5L},0x04BE3C25L,0x47F8L},{{0x1FA9L,-1L,2L},7UL,0L}},{{{4L,0L,0xE8L},0xCD98C7BEL,0x440DL},{{0xE1B8L,0x0FDEBFC8A300FF6CLL,1L},18446744073709551608UL,0xC9C4L},{{0x2204L,0xF5FBD7B92BB7762BLL,-1L},0x0A5FF0F9L,0xB13FL}},{{{9L,1L,0x5DL},18446744073709551606UL,-2L},{{-10L,-1L,0x3BL},0UL,0L},{{0x4D72L,0x045FF6818A95D680LL,0L},1UL,0x69EDL}},{{{-1L,0L,0x1DL},0x1971A050L,1L},{{-9L,0L,0x9FL},18446744073709551615UL,4L},{{0x9BE9L,1L,0xE5L},0x2B275DCBL,1L}},{{{0xE3B7L,0xCD76E668196E547ELL,1L},0xEDEBCD59L,0x21B0L},{{9L,1L,0x5DL},18446744073709551606UL,-2L},{{0x4D72L,0x045FF6818A95D680LL,0L},1UL,0x69EDL}}},{{{{0x4D72L,0x045FF6818A95D680LL,0L},1UL,0x69EDL},{{0x093FL,0x740323AA3630DD35LL,0x30L},0xB0470BDEL,0xD1E9L},{{0x2204L,0xF5FBD7B92BB7762BLL,-1L},0x0A5FF0F9L,0xB13FL}},{{{0L,0x5C28EE66DBAC6B99LL,-8L},1UL,0x47B0L},{{0x4CADL,-1L,0x83L},18446744073709551612UL,7L},{{0x1FA9L,-1L,2L},7UL,0L}},{{{0L,0x9EA4C7FA1D575427LL,0x16L},18446744073709551615UL,8L},{{1L,1L,1L},1UL,0x3CACL},{{-2L,0x1937DA8781562E43LL,0x32L},0xF72DA61EL,0x6136L}},{{{0L,-1L,-1L},0x87CCB484L,-1L},{{4L,0x16035E948ECA1AEALL,0x78L},0x4D2D97B6L,0xB5C5L},{{9L,7L,-5L},0x04BE3C25L,0x47F8L}},{{{0L,0xF91089868D59668CLL,0x66L},0x2CCD07D1L,0x8735L},{{0x1FA9L,-1L,2L},7UL,0L},{{0L,0L,0xD7L},0xFD71F6E6L,3L}}},{{{{0x3EC5L,0x66244A889BFF34F2LL,0xD6L},18446744073709551615UL,0xDFB1L},{{0x1FA9L,-1L,2L},7UL,0L},{{-1L,0L,0x1DL},0x1971A050L,1L}},{{{-2L,0x1937DA8781562E43LL,0x32L},0xF72DA61EL,0x6136L},{{4L,0x16035E948ECA1AEALL,0x78L},0x4D2D97B6L,0xB5C5L},{{0x3EC5L,0x66244A889BFF34F2LL,0xD6L},18446744073709551615UL,0xDFB1L}},{{{0L,0x9EA4C7FA1D575427LL,0x16L},18446744073709551615UL,8L},{{0x1FC5L,0xFF9046E0AEE481DBLL,0xAAL},0UL,0x777FL},{{0L,0x9EA4C7FA1D575427LL,0x16L},18446744073709551615UL,8L}},{{{-10L,-1L,0x3BL},0UL,0L},{{-1L,0L,0x1DL},0x1971A050L,1L},{{0L,0x5C28EE66DBAC6B99LL,-8L},1UL,0x47B0L}},{{{3L,0x1765D423D3ABBA7FLL,0xE7L},0x8ACF152CL,0x29BEL},{{-8L,0x22D3B6D3E8DF325ELL,0x3EL},0xF79C1191L,0x7193L},{{0x4D72L,0x045FF6818A95D680LL,0L},1UL,0x69EDL}}},{{{{-8L,0x22D3B6D3E8DF325ELL,0x3EL},0xF79C1191L,0x7193L},{{0L,-2L,5L},1UL,0xCB9DL},{{0xE3B7L,0xCD76E668196E547ELL,1L},0xEDEBCD59L,0x21B0L}},{{{-10L,0x46D72D30A9375314LL,0x80L},0xDED6215AL,1L},{{0x9ADFL,-1L,0x5EL},18446744073709551615UL,0x4811L},{{-1L,0L,0x1DL},0x1971A050L,1L}},{{{-8L,0x22D3B6D3E8DF325ELL,0x3EL},0xF79C1191L,0x7193L},{{-10L,0x46D72D30A9375314LL,0x80L},0xDED6215AL,1L},{{9L,1L,0x5DL},18446744073709551606UL,-2L}},{{{3L,0x1765D423D3ABBA7FLL,0xE7L},0x8ACF152CL,0x29BEL},{{0L,0x9EA4C7FA1D575427LL,0x16L},18446744073709551615UL,8L},{{4L,0L,0xE8L},0xCD98C7BEL,0x440DL}},{{{-10L,-1L,0x3BL},0UL,0L},{{-2L,0x1937DA8781562E43LL,0x32L},0xF72DA61EL,0x6136L},{{9L,7L,-5L},0x04BE3C25L,0x47F8L}}},{{{{0L,0x9EA4C7FA1D575427LL,0x16L},18446744073709551615UL,8L},{{0L,0L,0xD7L},0xFD71F6E6L,3L},{{0x4CADL,-1L,0x83L},18446744073709551612UL,7L}},{{{0xE1B8L,0x0FDEBFC8A300FF6CLL,1L},18446744073709551608UL,0xC9C4L},{{0x4CADL,-1L,0x83L},18446744073709551612UL,7L},{{-10L,0x46D72D30A9375314LL,0x80L},0xDED6215AL,1L}},{{{0L,-1L,-1L},0x87CCB484L,-1L},{{-3L,0x3D3D1830F2B0E744LL,0xE3L},0x92391BE1L,0xC8DDL},{{-10L,0x46D72D30A9375314LL,0x80L},0xDED6215AL,1L}},{{{4L,0L,0xE8L},0xCD98C7BEL,0x440DL},{{-1L,0x76CD85683D526046LL,0L},0UL,6L},{{0x4CADL,-1L,0x83L},18446744073709551612UL,7L}},{{{0x1FA9L,-1L,2L},7UL,0L},{{9L,7L,-5L},0x04BE3C25L,0x47F8L},{{9L,7L,-5L},0x04BE3C25L,0x47F8L}}}};
static struct S0 g_36 = {1L,-1L,0xEFL};
static int64_t g_65 = 0L;
static uint64_t g_74 = 0xE6F63E18B63CE86BLL;
static int32_t g_106[2] = {0xE3192B74L,0xE3192B74L};
static int32_t g_138[1][4][4] = {{{1L,1L,1L,1L},{1L,1L,1L,1L},{1L,1L,1L,1L},{1L,1L,1L,1L}}};
static int16_t g_145[2][3][3] = {{{0x3BD0L,1L,0x3BD0L},{1L,0xF7C0L,0x48B2L},{1L,1L,0xF7C0L}},{{0x3BD0L,0xF7C0L,0xF7C0L},{0xF7C0L,1L,0x48B2L},{0x3BD0L,1L,0x3BD0L}}};
static uint64_t g_146 = 0x4709979B65F2BC74LL;
static const union U3 g_153[5] = {{0x2188D95DL},{0x2188D95DL},{0x2188D95DL},{0x2188D95DL},{0x2188D95DL}};
static uint32_t g_160 = 0UL;
static uint8_t g_172[1] = {0x9EL};
static uint32_t g_174 = 0x3CA587E9L;
static int32_t g_177[1][5][1] = {{{(-1L)},{(-1L)},{(-1L)},{(-1L)},{(-1L)}}};
static int32_t g_225 = 0L;
static struct S1 g_226 = {0L,{3L,0x395141DA182B40DBLL,0x42L},4L,8L,9L};
static uint32_t g_253 = 0x2CF43B99L;



static int32_t  func_1(void);
static const union U3  func_4(uint32_t  p_5);
static uint64_t  func_14(union U3  p_15);
static struct S0  func_28(struct S0  p_29, struct S2  p_30, struct S0  p_31, struct S2  p_32);




static int32_t  func_1(void)
{ 
    uint32_t l_2[3][4][5] = {{{1UL,0x90069F30L,18446744073709551615UL,1UL,0UL},{0xAC12265EL,18446744073709551614UL,0UL,0UL,0UL},{0UL,0UL,0x14C405B4L,0x90069F30L,0UL},{18446744073709551610UL,0UL,18446744073709551610UL,18446744073709551614UL,0x10227821L}},{{0UL,18446744073709551615UL,18446744073709551615UL,0UL,1UL},{0xAC12265EL,0UL,0x822E6E7FL,0UL,0xAC12265EL},{1UL,0UL,18446744073709551615UL,18446744073709551615UL,0UL},{0x10227821L,18446744073709551614UL,18446744073709551610UL,0UL,18446744073709551610UL}},{{0UL,0x90069F30L,0x14C405B4L,0UL,0UL},{0UL,0UL,0UL,18446744073709551614UL,0xAC12265EL},{0UL,1UL,18446744073709551615UL,0x90069F30L,1UL},{0x10227821L,0UL,1UL,0UL,0x10227821L}}};
    struct S1 l_197 = {0xE1L,{0xCC2AL,0x39112D377B2BADB3LL,0x97L},0x23L,7L,0x57887CD717D0708ELL};
    struct S0 l_227 = {-1L,0xE9C2AB02FD1AE822LL,0x6AL};
    int32_t l_269 = (-9L);
    int i, j, k;
    for (g_3 = 0; (g_3 <= 2); g_3 += 1)
    { 
        int8_t l_6 = 0xCEL;
        int32_t l_198 = 0L;
        int16_t l_247 = 0L;
        int32_t l_270[1][4][5] = {{{0xE5965261L,(-1L),0x3DC61EB5L,0x11DC3B8FL,0x11DC3B8FL},{(-1L),0xE5965261L,(-1L),0x3DC61EB5L,0x11DC3B8FL},{0xBD719E3CL,0x92E10F92L,0x11DC3B8FL,0x92E10F92L,0xBD719E3CL},{(-1L),0x92E10F92L,0xE5965261L,0xBD719E3CL,0xE5965261L}}};
        int i, j, k;
        l_198 = ((func_4(l_6) , l_197) , 5L);
        for (l_197.f1.f0 = 2; (l_197.f1.f0 >= 0); l_197.f1.f0 -= 1)
        { 
            uint32_t l_204 = 0xA93E811AL;
            int32_t l_251 = 0x6B39912CL;
            int32_t l_252[5];
            int32_t l_271[1][2][1];
            int i, j, k;
            for (i = 0; i < 5; i++)
                l_252[i] = 0x3A2C7831L;
            for (i = 0; i < 1; i++)
            {
                for (j = 0; j < 2; j++)
                {
                    for (k = 0; k < 1; k++)
                        l_271[i][j][k] = 0L;
                }
            }
            if ((safe_div_func_int8_t_s_s(((safe_mul_func_int8_t_s_s((+((l_204 | (safe_lshift_func_uint16_t_u_u((5L > (safe_mod_func_uint32_t_u_u((((safe_rshift_func_int16_t_s_s((0L & (g_145[1][2][0] = (0x99F19B798C47F8C1LL != 0x37B01EF6679340A2LL))), g_25[3][0][0])) == g_65) > g_34[0][1][1].f0.f0), g_23))), g_177[0][1][0]))) && 0x239A327664DF74A3LL)), l_198)) <= 0x23L), g_34[0][1][1].f2)))
            { 
                int16_t l_223 = 5L;
                int32_t l_224 = (-1L);
                g_225 = (((+((safe_mod_func_int32_t_s_s((safe_sub_func_uint8_t_u_u(((((safe_sub_func_uint64_t_u_u(18446744073709551615UL, (l_224 = (safe_unary_minus_func_int16_t_s(((0xD3L >= (g_106[1] && ((safe_sub_func_uint32_t_u_u(l_223, g_177[0][3][0])) != 65535UL))) == l_224)))))) != g_65) || 0xB6L) <= g_177[0][1][0]), l_204)), l_223)) != g_23)) && 2L) >= (-10L));
                g_225 &= (g_226 , l_197.f1.f1);
                l_227 = g_226.f1;
            }
            else
            { 
                uint32_t l_235 = 4294967295UL;
                int64_t l_246[3];
                int i;
                for (i = 0; i < 3; i++)
                    l_246[i] = 0xC38089151E2CE8E0LL;
                g_225 = (safe_rshift_func_int16_t_s_s((g_23 |= (((safe_div_func_uint32_t_u_u((--g_160), (((~l_235) <= l_197.f0) | (safe_rshift_func_int8_t_s_u(((safe_sub_func_int64_t_s_s((safe_add_func_uint64_t_u_u((safe_mod_func_uint32_t_u_u(((safe_div_func_uint8_t_u_u(0x8CL, (g_74 ^ g_177[0][1][0]))) | g_3), g_145[0][0][0])), l_204)), l_197.f1.f0)) == l_197.f1.f2), g_138[0][0][2]))))) == l_246[0]) && 1L)), l_247));
            }
            for (l_227.f2 = 2; (l_227.f2 >= 0); l_227.f2 -= 1)
            { 
                uint32_t l_248[4][3];
                int i, j;
                for (i = 0; i < 4; i++)
                {
                    for (j = 0; j < 3; j++)
                        l_248[i][j] = 0x91DDEBA1L;
                }
                --l_248[3][0];
                --g_253;
            }
            for (g_253 = 0; (g_253 <= 1); g_253 += 1)
            { 
                int i, j, k;
                g_225 = l_2[g_3][l_197.f1.f0][l_197.f1.f0];
            }
            for (l_197.f4 = 2; (l_197.f4 >= 0); l_197.f4 -= 1)
            { 
                int i, j, k;
                l_271[0][0][0] &= ((+(safe_rshift_func_uint8_t_u_s((safe_rshift_func_int8_t_s_u((safe_lshift_func_int8_t_s_s((((safe_mul_func_uint8_t_u_u((((l_2[l_197.f4][(l_197.f1.f0 + 1)][l_197.f1.f0] ^ l_251) ^ (l_252[0] = (l_270[0][0][2] |= (g_172[0] < (((g_253 ^= ((l_269 &= (safe_sub_func_int64_t_s_s(l_247, l_198))) & 0UL)) & l_197.f0) & g_3))))) != l_2[l_197.f4][(l_197.f1.f0 + 1)][l_197.f1.f0]), l_2[l_197.f4][(l_197.f1.f0 + 1)][l_197.f1.f0])) != 0x5AL) < 0UL), 0)), g_106[1])), g_226.f3))) , g_226.f0);
            }
        }
    }
    return l_197.f1.f2;
}



static const union U3  func_4(uint32_t  p_5)
{ 
    uint8_t l_9 = 251UL;
    uint32_t l_115 = 0UL;
    int32_t l_144 = (-1L);
    uint64_t l_159 = 0UL;
    struct S0 l_161 = {-10L,0xCE05E50A6E4D9EE2LL,0xC0L};
    const union U3 l_173[5][5] = {{{0x9CE6212CL},{-8L},{-8L},{0x9CE6212CL},{-8L}},{{0x88B33238L},{0x4FA118B2L},{3L},{0x4FA118B2L},{0x88B33238L}},{{-8L},{0x9CE6212CL},{-8L},{-8L},{0x9CE6212CL}},{{0x88B33238L},{0x44D2575FL},{-1L},{0x4FA118B2L},{-1L}},{{0x9CE6212CL},{0x9CE6212CL},{0x3DBD97F5L},{0x9CE6212CL},{0x9CE6212CL}}};
    int64_t l_194 = 0x30CB2AB0A6C2EC38LL;
    int i, j;
    for (p_5 = 15; (p_5 != 40); p_5 = safe_add_func_int32_t_s_s(p_5, 5))
    { 
        int16_t l_47 = 0x7258L;
        int32_t l_66[4][2] = {{0xE59AEBFDL,0x2F4379D8L},{0xE59AEBFDL,0x2F4379D8L},{0xE59AEBFDL,0x2F4379D8L},{0xE59AEBFDL,0x2F4379D8L}};
        int32_t l_68[2];
        struct S0 l_100[1][5] = {{{-1L,-2L,0x36L},{-1L,-2L,0x36L},{-1L,-2L,0x36L},{-1L,-2L,0x36L},{-1L,-2L,0x36L}}};
        struct S2 l_103 = {{0x0119L,0x67109F51DABA5DBCLL,-1L},0UL,0xDE13L};
        int16_t l_124[4][4][5] = {{{0L,(-2L),0x3056L,0x3056L,(-2L)},{1L,0xA72FL,0x0C80L,0xE0FDL,0xC8E7L},{0L,0L,0x3056L,(-1L),(-2L)},{0x7E21L,0xA72FL,0xD8F3L,0xE0FDL,0xA3E3L}},{{0L,(-2L),0x3056L,0x3056L,(-2L)},{1L,0xA72FL,0x0C80L,0xE0FDL,0xC8E7L},{0L,0L,0x3056L,(-1L),(-2L)},{0x7E21L,0xA72FL,0xD8F3L,0xE0FDL,0xA3E3L}},{{0L,(-2L),0x3056L,0x3056L,(-2L)},{1L,0xA72FL,0x0C80L,0xE0FDL,0xC8E7L},{0L,0L,0x3056L,(-1L),(-2L)},{0x7E21L,0xA72FL,0xD8F3L,0xE0FDL,0xA3E3L}},{{0L,(-2L),0x3056L,0x3056L,(-2L)},{1L,0xA72FL,0x0C80L,0xE0FDL,0xC8E7L},{0L,0L,0x3056L,(-1L),(-2L)},{0x7E21L,0xA72FL,0xD8F3L,0xE0FDL,0xA3E3L}}};
        uint32_t l_137[2][4][5] = {{{4294967295UL,1UL,0x7B37152BL,0x7B37152BL,1UL},{4294967295UL,1UL,0x7B37152BL,0x7B37152BL,1UL},{4294967295UL,1UL,0x7B37152BL,0x7B37152BL,1UL},{4294967295UL,1UL,0x7B37152BL,0x7B37152BL,1UL}},{{4294967295UL,1UL,0x7B37152BL,0x7B37152BL,1UL},{4294967295UL,1UL,0x7B37152BL,0x7B37152BL,1UL},{4294967295UL,1UL,0x7B37152BL,0x7B37152BL,1UL},{4294967295UL,1UL,0x7B37152BL,0x7B37152BL,1UL}}};
        const union U3 l_139 = {-8L};
        int i, j, k;
        for (i = 0; i < 2; i++)
            l_68[i] = (-2L);
        if (l_9)
        { 
            int64_t l_42[1][3];
            uint8_t l_63[2][3][1] = {{{0xE6L},{249UL},{0xE6L}},{{249UL},{0xE6L},{249UL}}};
            int32_t l_101 = (-8L);
            struct S0 l_104 = {9L,1L,1L};
            int i, j, k;
            for (i = 0; i < 1; i++)
            {
                for (j = 0; j < 3; j++)
                    l_42[i][j] = 0x79C2BD310E1A7F23LL;
            }
            for (l_9 = 0; (l_9 > 8); l_9 = safe_add_func_uint16_t_u_u(l_9, 6))
            { 
                union U3 l_16 = {0x8EB16E2CL};
                int32_t l_64 = 1L;
                int32_t l_67 = 0xA5B3A4ADL;
                l_42[0][2] |= (safe_mod_func_uint8_t_u_u(g_3, (((func_14(l_16) & (safe_mod_func_int32_t_s_s(0x5B905804L, 0x7FFC97D5L))) && 0x62E77A0DL) ^ g_34[0][1][1].f2)));
                l_68[0] = (safe_rshift_func_uint8_t_u_u((((((safe_div_func_int64_t_s_s((l_16.f0 ^= l_47), ((safe_rshift_func_uint16_t_u_u((~(g_23 < (safe_mul_func_uint16_t_u_u(((safe_sub_func_int16_t_s_s((((safe_sub_func_int8_t_s_s(((l_66[1][0] = (safe_lshift_func_uint8_t_u_s(((g_65 = (((p_5 , ((((safe_div_func_int64_t_s_s((l_64 = (((l_63[1][2][0] & l_64) <= l_64) != 0UL)), 18446744073709551607UL)) , 0xC47E747E018F5FB7LL) | g_36.f2) | 0UL)) || p_5) >= p_5)) && 0UL), l_47))) >= 0x1886F3FE561D20EALL), 255UL)) != l_67) == 7L), g_3)) && 0xD7A10010L), p_5)))), g_34[0][1][1].f2)) , l_47))) > l_67) | p_5) , 0xFBL) <= l_47), 5));
                l_66[2][1] &= (g_74 = ((l_16.f0 = p_5) < (safe_div_func_int8_t_s_s((((safe_sub_func_int16_t_s_s((0x5D753EC0L || (((((l_63[1][2][0] != (~l_67)) , l_67) && 0x06L) == p_5) < 0x2FAA98AF002CDD91LL)), 0xC838L)) , 0xEFFA272EL) >= p_5), p_5))));
            }
            if (((safe_mod_func_int32_t_s_s((l_9 || (4294967295UL | ((safe_mul_func_uint8_t_u_u((safe_mul_func_uint16_t_u_u(((((((safe_sub_func_int32_t_s_s(p_5, (-9L))) ^ (-9L)) , g_36.f1) , g_3) < p_5) != p_5), g_34[0][1][1].f0.f1)), g_36.f2)) == g_34[0][1][1].f0.f1))), g_36.f1)) != 0L))
            { 
                uint32_t l_102[2];
                struct S0 l_105 = {0xBDECL,0xB57BA18CC8346BC9LL,-9L};
                int i;
                for (i = 0; i < 2; i++)
                    l_102[i] = 0x0B5F74D8L;
                l_102[0] &= ((safe_lshift_func_uint8_t_u_s((safe_rshift_func_int16_t_s_u((((((g_65 = (safe_add_func_int16_t_s_s((safe_rshift_func_int8_t_s_u((safe_rshift_func_int16_t_s_u((((safe_sub_func_uint16_t_u_u(0xB20BL, (((l_101 ^= ((g_36 , (((~((safe_rshift_func_uint16_t_u_u((safe_lshift_func_uint16_t_u_s(((g_34[0][1][1].f0.f1 |= (p_5 , (((l_63[1][2][0] , l_100[0][2]) , p_5) || p_5))) || 18446744073709551615UL), 9)), 9)) <= l_42[0][1])) == 5UL) ^ g_34[0][1][1].f0.f0)) > p_5)) || g_19) <= 1L))) & g_65) & p_5), 1)), g_23)), 0L))) < p_5) , g_34[2][4][0]) , p_5) <= g_36.f2), 8)), g_25[3][0][0])) >= 0x38B6L);
                l_105 = func_28((g_25[0][0][0] , g_36), l_103, l_104, g_34[0][1][1]);
            }
            else
            { 
                g_106[1] &= 0x9E0A6E09L;
                if (g_36.f0)
                    break;
                l_101 = (0x2AB0L < (((p_5 == (safe_sub_func_int32_t_s_s((safe_add_func_uint16_t_u_u(((((((safe_lshift_func_int16_t_s_u(g_34[0][1][1].f0.f0, (safe_mod_func_int64_t_s_s(0x25431BED74377B06LL, 18446744073709551615UL)))) >= l_63[0][0][0]) <= 3L) > p_5) , g_36.f1) == 0x7C30530CL), 0L)), p_5))) == 0x18L) , l_115));
            }
            if ((!(0L == (!(safe_mul_func_int16_t_s_s(1L, (safe_sub_func_uint16_t_u_u(l_66[3][0], ((safe_mul_func_uint8_t_u_u(((1L < 18446744073709551608UL) , l_104.f1), l_124[0][1][1])) & 0x835C9623FB6E778DLL)))))))))
            { 
                uint64_t l_125 = 18446744073709551611UL;
                l_125++;
            }
            else
            { 
                const uint64_t l_136 = 1UL;
                g_138[0][0][2] |= ((safe_rshift_func_uint16_t_u_s((l_137[1][0][3] &= ((safe_mod_func_int8_t_s_s(l_103.f0.f0, 0x38L)) , (safe_div_func_uint32_t_u_u(((0x3CL != (l_101 = ((safe_mul_func_int8_t_s_s((l_136 ^ g_3), l_103.f0.f1)) | g_34[0][1][1].f1))) < l_136), p_5)))), l_68[1])) > 0x333AL);
                return l_139;
            }
        }
        else
        { 
            int64_t l_142 = 0x11358170A974AF1BLL;
            int32_t l_143 = 1L;
            struct S1 l_149 = {0x95L,{-1L,-7L,0x0AL},1L,0x8DF01C7FL,0x8C351D04491F7684LL};
            for (g_65 = 26; (g_65 >= (-22)); g_65 = safe_sub_func_uint32_t_u_u(g_65, 1))
            { 
                struct S1 l_150 = {0x36L,{-2L,1L,0xA5L},-3L,3L,1L};
                --g_146;
                l_150 = l_149;
                if (l_103.f0.f2)
                    break;
            }
        }
        if ((safe_mod_func_uint32_t_u_u(0x9CA25930L, (p_5 || (p_5 <= (4UL == 1UL))))))
        { 
            return g_153[3];
        }
        else
        { 
            struct S0 l_162 = {-1L,0xC19EDD3A62704DB0LL,7L};
            if ((safe_sub_func_int16_t_s_s((-1L), (g_34[0][1][1] , (safe_unary_minus_func_uint8_t_u(((safe_mod_func_int16_t_s_s((1L || ((p_5 | l_159) | g_106[1])), l_124[0][1][1])) | p_5)))))))
            { 
                l_68[0] &= (g_160 = (p_5 >= 0x0C31L));
            }
            else
            { 
                int32_t l_163[4];
                int i;
                for (i = 0; i < 4; i++)
                    l_163[i] = (-1L);
                l_162 = (l_161 = l_161);
                g_172[0] &= (l_163[3] >= (safe_rshift_func_uint8_t_u_u((safe_mod_func_uint32_t_u_u((safe_lshift_func_uint16_t_u_u((safe_mod_func_uint16_t_u_u((l_161.f0 != (g_146 ^ g_25[0][0][0])), 0x0398L)), 1)), g_138[0][3][3])), g_106[1])));
                l_66[2][0] &= g_25[3][0][0];
            }
            return l_173[1][3];
        }
    }
    g_174 &= p_5;
    for (l_9 = 0; (l_9 < 18); l_9++)
    { 
        uint32_t l_193[4] = {4294967295UL,4294967295UL,4294967295UL,4294967295UL};
        int32_t l_195 = 0xBBC57AD6L;
        int32_t l_196 = (-1L);
        int i;
        g_177[0][1][0] = 0x057B354AL;
        l_144 = g_74;
        l_196 |= (g_34[0][1][1].f1 , (((~((l_195 ^= (safe_sub_func_uint16_t_u_u((safe_lshift_func_int16_t_s_u((18446744073709551615UL >= (safe_rshift_func_int8_t_s_s((safe_div_func_uint32_t_u_u((safe_add_func_uint64_t_u_u((safe_sub_func_uint16_t_u_u((safe_mod_func_int64_t_s_s((((l_173[1][3].f0 < ((l_161.f1 > l_193[3]) != l_194)) < 0xBF46L) >= l_193[0]), 18446744073709551611UL)), p_5)), l_193[0])), p_5)), l_193[3]))), 0)), p_5))) & 0x63DB9C2BL)) == 0L) == g_65));
    }
    return l_173[1][3];
}



static uint64_t  func_14(union U3  p_15)
{ 
    int8_t l_17[1];
    int32_t l_18 = 0xA5B04204L;
    int64_t l_22 = 0x2E5F58CDC14C38D6LL;
    struct S0 l_35 = {0x8957L,0xD52B7690A484C520LL,1L};
    int i;
    for (i = 0; i < 1; i++)
        l_17[i] = 0x55L;
    g_19--;
    for (p_15.f0 = 0; (p_15.f0 >= 0); p_15.f0 -= 1)
    { 
        int32_t l_24[1];
        int i;
        for (i = 0; i < 1; i++)
            l_24[i] = (-1L);
        for (g_19 = 0; (g_19 <= 0); g_19 += 1)
        { 
            struct S0 l_33 = {5L,7L,0x36L};
            struct S2 l_37 = {{0x3897L,0x7D0E0566CB4C1666LL,1L},0UL,0x45EEL};
            g_25[3][0][0]++;
            l_37.f0 = func_28(l_33, (g_34[0][1][1] , g_34[0][1][1]), (l_35 = (g_36 = l_35)), l_37);
        }
    }
    return p_15.f0;
}



static struct S0  func_28(struct S0  p_29, struct S2  p_30, struct S0  p_31, struct S2  p_32)
{ 
    struct S1 l_38[1][4][4] = {{{{-4L,{0x4584L,0x38A77D7D739AC8F4LL,0x3EL},-6L,8L,0x4C31C25D2621D558LL},{0x06L,{0x3A2FL,-1L,0L},0x8BL,0xB80995AFL,5L},{0x06L,{0x3A2FL,-1L,0L},0x8BL,0xB80995AFL,5L},{-4L,{0x4584L,0x38A77D7D739AC8F4LL,0x3EL},-6L,8L,0x4C31C25D2621D558LL}},{{0x06L,{0x3A2FL,-1L,0L},0x8BL,0xB80995AFL,5L},{-4L,{0x4584L,0x38A77D7D739AC8F4LL,0x3EL},-6L,8L,0x4C31C25D2621D558LL},{0x06L,{0x3A2FL,-1L,0L},0x8BL,0xB80995AFL,5L},{0x06L,{0x3A2FL,-1L,0L},0x8BL,0xB80995AFL,5L}},{{-4L,{0x4584L,0x38A77D7D739AC8F4LL,0x3EL},-6L,8L,0x4C31C25D2621D558LL},{-4L,{0x4584L,0x38A77D7D739AC8F4LL,0x3EL},-6L,8L,0x4C31C25D2621D558LL},{0x6DL,{0x089DL,-8L,0xDDL},0x29L,0L,0L},{-4L,{0x4584L,0x38A77D7D739AC8F4LL,0x3EL},-6L,8L,0x4C31C25D2621D558LL}},{{-4L,{0x4584L,0x38A77D7D739AC8F4LL,0x3EL},-6L,8L,0x4C31C25D2621D558LL},{0x06L,{0x3A2FL,-1L,0L},0x8BL,0xB80995AFL,5L},{0x06L,{0x3A2FL,-1L,0L},0x8BL,0xB80995AFL,5L},{-4L,{0x4584L,0x38A77D7D739AC8F4LL,0x3EL},-6L,8L,0x4C31C25D2621D558LL}}}};
    struct S1 l_39 = {0x59L,{0x05BBL,0L,6L},1L,0x89D4ED5BL,0xCF1A09896714E362LL};
    int i, j, k;
    l_39 = l_38[0][1][2];
    return g_36;
}





int test_main(void)
{
    int i, j, k;
    int print_hash_value = 0;

    platform_main_begin();
    crc32_gentab();
    func_1();
    transparent_crc(g_3, "g_3", print_hash_value);
    transparent_crc(g_19, "g_19", print_hash_value);
    transparent_crc(g_23, "g_23", print_hash_value);
    for (i = 0; i < 5; i++)
    {
        for (j = 0; j < 1; j++)
        {
            for (k = 0; k < 2; k++)
            {
                transparent_crc(g_25[i][j][k], "g_25[i][j][k]", print_hash_value);

            }
        }
    }
    for (i = 0; i < 5; i++)
    {
        for (j = 0; j < 5; j++)
        {
            for (k = 0; k < 3; k++)
            {
                transparent_crc(g_34[i][j][k].f0.f0, "g_34[i][j][k].f0.f0", print_hash_value);
                transparent_crc(g_34[i][j][k].f0.f1, "g_34[i][j][k].f0.f1", print_hash_value);
                transparent_crc(g_34[i][j][k].f0.f2, "g_34[i][j][k].f0.f2", print_hash_value);
                transparent_crc(g_34[i][j][k].f1, "g_34[i][j][k].f1", print_hash_value);
                transparent_crc(g_34[i][j][k].f2, "g_34[i][j][k].f2", print_hash_value);

            }
        }
    }
    transparent_crc(g_36.f0, "g_36.f0", print_hash_value);
    transparent_crc(g_36.f1, "g_36.f1", print_hash_value);
    transparent_crc(g_36.f2, "g_36.f2", print_hash_value);
    transparent_crc(g_65, "g_65", print_hash_value);
    transparent_crc(g_74, "g_74", print_hash_value);
    for (i = 0; i < 2; i++)
    {
        transparent_crc(g_106[i], "g_106[i]", print_hash_value);

    }
    for (i = 0; i < 1; i++)
    {
        for (j = 0; j < 4; j++)
        {
            for (k = 0; k < 4; k++)
            {
                transparent_crc(g_138[i][j][k], "g_138[i][j][k]", print_hash_value);

            }
        }
    }
    for (i = 0; i < 2; i++)
    {
        for (j = 0; j < 3; j++)
        {
            for (k = 0; k < 3; k++)
            {
                transparent_crc(g_145[i][j][k], "g_145[i][j][k]", print_hash_value);

            }
        }
    }
    transparent_crc(g_146, "g_146", print_hash_value);
    for (i = 0; i < 5; i++)
    {
        transparent_crc(g_153[i].f0, "g_153[i].f0", print_hash_value);

    }
    transparent_crc(g_160, "g_160", print_hash_value);
    for (i = 0; i < 1; i++)
    {
        transparent_crc(g_172[i], "g_172[i]", print_hash_value);

    }
    transparent_crc(g_174, "g_174", print_hash_value);
    for (i = 0; i < 1; i++)
    {
        for (j = 0; j < 5; j++)
        {
            for (k = 0; k < 1; k++)
            {
                transparent_crc(g_177[i][j][k], "g_177[i][j][k]", print_hash_value);

            }
        }
    }
    transparent_crc(g_225, "g_225", print_hash_value);
    transparent_crc(g_226.f0, "g_226.f0", print_hash_value);
    transparent_crc(g_226.f1.f0, "g_226.f1.f0", print_hash_value);
    transparent_crc(g_226.f1.f1, "g_226.f1.f1", print_hash_value);
    transparent_crc(g_226.f1.f2, "g_226.f1.f2", print_hash_value);
    transparent_crc(g_226.f2, "g_226.f2", print_hash_value);
    transparent_crc(g_226.f3, "g_226.f3", print_hash_value);
    transparent_crc(g_226.f4, "g_226.f4", print_hash_value);
    transparent_crc(g_253, "g_253", print_hash_value);
    return (int)(crc32_context ^ 0xFFFFFFFFUL);
}
