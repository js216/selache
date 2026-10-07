// SPDX-License-Identifier: GPL-3.0
// cctest_csmith_f8d3bb04.c --- cctest case csmith_f8d3bb04 (csmith seed 4174625540)
// Copyright (c) 2026 Jakob Kastelic

/* @expect 0xe773d2c3 */
/* @exp_ticks 0x18f9 */
/* @sim_err 3743 */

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

// Options:   -s 4174625540 -o /tmp/csmith_gen__3bbn466/csmith.c --concise --no-pointers --no-volatiles --no-volatile-pointers --no-bitfields --max-funcs 4 --max-block-size 3 --max-block-depth 3 --max-expr-complexity 5 --max-array-dim 3 --max-array-len-per-dim 5 --max-struct-fields 6 --max-union-fields 4

static long __undefined;


#pragma pack(push)
#pragma pack(1)
struct S0 {
   uint64_t  f0;
};
#pragma pack(pop)

union U1 {
   uint8_t  f0;
};


static int32_t g_2[3][5][2] = {{{(-7L),1L},{(-7L),(-7L)},{0x8FC558BAL,0x8FC558BAL},{0x8FC558BAL,(-7L)},{(-7L),1L}},{{(-7L),1L},{(-7L),(-7L)},{0x8FC558BAL,0x8FC558BAL},{0x8FC558BAL,(-7L)},{(-7L),1L}},{{(-7L),1L},{(-7L),(-7L)},{0x8FC558BAL,0x8FC558BAL},{0x8FC558BAL,(-7L)},{(-7L),1L}}};
static uint32_t g_26[1] = {0UL};
static int32_t g_36 = 0x19D88C83L;
static int64_t g_49 = 1L;
static uint16_t g_50 = 0x6516L;
static int32_t g_53[4][2][3] = {{{0xD97B6EB5L,0xD97B6EB5L,0xD97B6EB5L},{1L,1L,1L}},{{0xD97B6EB5L,0xD97B6EB5L,0xD97B6EB5L},{1L,1L,1L}},{{0xD97B6EB5L,0xD97B6EB5L,0xD97B6EB5L},{1L,1L,1L}},{{0xD97B6EB5L,0xD97B6EB5L,0xD97B6EB5L},{1L,1L,1L}}};
static int8_t g_59 = (-6L);
static uint64_t g_82 = 18446744073709551606UL;
static uint8_t g_91 = 0UL;
static int16_t g_92 = 0L;
static struct S0 g_152 = {1UL};
static int16_t g_159 = 0L;
static int8_t g_197 = 6L;
static struct S0 g_200[2][5][5] = {{{{0xAEAB2E5F26958433LL},{0x018AEFFB0687F249LL},{0x06565B60AC72209DLL},{0UL},{18446744073709551615UL}},{{18446744073709551607UL},{18446744073709551611UL},{0UL},{0UL},{18446744073709551611UL}},{{0xAEAB2E5F26958433LL},{0x018AEFFB0687F249LL},{0x06565B60AC72209DLL},{0UL},{18446744073709551615UL}},{{18446744073709551607UL},{18446744073709551611UL},{0UL},{0UL},{18446744073709551611UL}},{{0xAEAB2E5F26958433LL},{0x018AEFFB0687F249LL},{0x06565B60AC72209DLL},{0UL},{18446744073709551615UL}}},{{{18446744073709551607UL},{18446744073709551611UL},{0UL},{0UL},{18446744073709551611UL}},{{0xAEAB2E5F26958433LL},{0x018AEFFB0687F249LL},{0x06565B60AC72209DLL},{0UL},{18446744073709551615UL}},{{18446744073709551607UL},{18446744073709551611UL},{0UL},{0UL},{18446744073709551611UL}},{{0xAEAB2E5F26958433LL},{0x018AEFFB0687F249LL},{0x06565B60AC72209DLL},{0UL},{18446744073709551615UL}},{{18446744073709551607UL},{18446744073709551611UL},{0UL},{0UL},{18446744073709551611UL}}}};



static int8_t  func_1(void);
static struct S0  func_5(uint32_t  p_6, int32_t  p_7, uint16_t  p_8, struct S0  p_9);
static uint8_t  func_10(uint64_t  p_11);
static const struct S0  func_12(int8_t  p_13, struct S0  p_14, const int16_t  p_15, int32_t  p_16);




static int8_t  func_1(void)
{ 
    uint64_t l_198 = 1UL;
    int32_t l_221 = 0x72848090L;
    int32_t l_230 = 0xB02753B4L;
    for (g_2[1][0][1] = (-26); (g_2[1][0][1] != (-21)); ++g_2[1][0][1])
    { 
        int16_t l_199 = 0xB2ABL;
        struct S0 l_215 = {0x60438E2FDB1AD61CLL};
        int8_t l_222[2][3] = {{1L,1L,1L},{1L,1L,1L}};
        uint16_t l_223 = 0UL;
        int i, j;
        l_215 = (g_2[2][2][1] , func_5(g_2[2][4][0], (l_199 |= ((l_198 &= func_10(g_2[1][0][1])) | g_2[1][0][1])), g_26[0], g_200[0][0][2]));
        l_223 &= ((safe_mul_func_uint16_t_u_u((l_198 <= ((g_92 ^ (safe_mul_func_uint8_t_u_u(((((l_221 = (!(((1UL ^ (g_92 | 0xF94333AE3880B996LL)) && (-7L)) && g_59))) , l_199) | g_50) , l_199), g_159))) || 0x74L)), l_222[1][1])) != (-1L));
    }
    for (g_159 = 0; (g_159 < 22); ++g_159)
    { 
        int16_t l_235 = 9L;
        uint32_t l_236[3];
        int i;
        for (i = 0; i < 3; i++)
            l_236[i] = 1UL;
        g_36 = ((g_92 = ((l_221 &= (g_53[2][1][0] = (((safe_lshift_func_int8_t_s_u(((safe_lshift_func_int8_t_s_s(1L, (((l_230 , (safe_mul_func_uint8_t_u_u((((safe_mod_func_int32_t_s_s(((l_235 != (g_152.f0 , l_235)) ^ g_92), l_198)) <= l_236[2]) != g_92), g_159))) | 6UL) != l_236[2]))) ^ g_2[1][3][1]), g_59)) , 1UL) , g_50))) > 0xBD32DF4AL)) <= g_2[1][0][1]);
    }
    g_53[1][1][2] |= (-1L);
    return g_197;
}



static struct S0  func_5(uint32_t  p_6, int32_t  p_7, uint16_t  p_8, struct S0  p_9)
{ 
    uint64_t l_203[4][2] = {{0UL,0x66632C659404A225LL},{0UL,0x66632C659404A225LL},{0UL,0x66632C659404A225LL},{0UL,0x66632C659404A225LL}};
    int32_t l_212[3][4] = {{5L,5L,0x1723561AL,0xBE574E03L},{0xA250D85CL,0xA3E34102L,0xA250D85CL,0x1723561AL},{0xA250D85CL,0x1723561AL,0x1723561AL,0xA250D85CL}};
    int32_t l_213 = (-3L);
    int32_t l_214 = 0x9E8D0F59L;
    int i, j;
    g_36 = (g_53[0][1][0] = (l_214 = (((((safe_div_func_uint64_t_u_u(l_203[1][0], (safe_add_func_uint64_t_u_u((65532UL >= ((safe_lshift_func_int8_t_s_u((safe_div_func_int64_t_s_s((safe_rshift_func_uint8_t_u_s((l_213 = (l_212[2][0] = l_203[1][0])), 0)), p_6)), 1)) ^ p_7)), l_203[1][0])))) <= l_203[1][0]) == g_197) < p_7) | p_6)));
    return p_9;
}



static uint8_t  func_10(uint64_t  p_11)
{ 
    int8_t l_21 = (-7L);
    const int8_t l_25 = 0L;
    int32_t l_27 = 0xD8D955A6L;
    struct S0 l_28 = {18446744073709551615UL};
    if ((func_12((l_27 = ((safe_sub_func_uint8_t_u_u(((safe_mul_func_int16_t_s_s(((p_11 <= p_11) >= (l_21 != (safe_add_func_uint16_t_u_u(((+l_25) & p_11), l_21)))), l_25)) , 1UL), 248UL)) | g_26[0])), l_28, p_11, p_11) , 0L))
    { 
        int32_t l_184 = 0x00DAA461L;
        int32_t l_188 = 0x13CD0DB1L;
        l_188 = (safe_add_func_int32_t_s_s(((safe_div_func_int32_t_s_s((safe_lshift_func_int8_t_s_s((((safe_add_func_int8_t_s_s((safe_add_func_uint64_t_u_u(((safe_sub_func_uint32_t_u_u((safe_add_func_uint64_t_u_u((safe_mul_func_int8_t_s_s(((safe_add_func_int64_t_s_s((((((safe_lshift_func_int16_t_s_u((l_184 < (safe_div_func_int16_t_s_s(((1UL >= l_184) > ((safe_unary_minus_func_int64_t_s((-1L))) && l_184)), g_2[0][0][1]))), p_11)) > p_11) > p_11) == (-2L)) > l_27), 0x6D265171BFAA68A6LL)) == g_59), p_11)), 0x6A25B173B0BAAB2ALL)), 0xF684F3E0L)) == g_53[0][1][0]), l_28.f0)), g_82)) <= l_25) <= g_92), l_27)), g_53[1][1][1])) >= g_50), g_26[0]));
        l_188 = (safe_div_func_uint32_t_u_u(((!4L) , 0xF3C61942L), (0L || (g_2[1][0][1] == g_159))));
        return l_188;
    }
    else
    { 
        uint8_t l_193 = 0UL;
        l_27 = ((!(l_193 , ((l_28 , p_11) <= (g_197 = ((safe_div_func_uint8_t_u_u((~((g_49 ^ l_27) && g_53[1][0][1])), l_193)) && p_11))))) <= g_49);
    }
    return g_36;
}



static const struct S0  func_12(int8_t  p_13, struct S0  p_14, const int16_t  p_15, int32_t  p_16)
{ 
    int16_t l_35 = 0xBDAEL;
    struct S0 l_37[4] = {{18446744073709551615UL},{18446744073709551615UL},{18446744073709551615UL},{18446744073709551615UL}};
    int32_t l_40 = (-1L);
    int32_t l_45 = 0L;
    int32_t l_46[3][3];
    uint64_t l_61 = 0x228C8C4E1B820FDELL;
    union U1 l_135[5] = {{0UL},{0UL},{0UL},{0UL},{0UL}};
    uint16_t l_147 = 0xB169L;
    int i, j;
    for (i = 0; i < 3; i++)
    {
        for (j = 0; j < 3; j++)
            l_46[i][j] = 0x18B2F103L;
    }
    g_36 = (p_14.f0 >= (safe_sub_func_int16_t_s_s((safe_rshift_func_uint16_t_u_u(((safe_rshift_func_uint8_t_u_s((((p_13 , p_15) && l_35) > 3UL), p_15)) <= l_35), l_35)), 0x3832L)));
    p_14 = l_37[1];
    if (((safe_add_func_uint32_t_u_u((l_40 &= (0x37E05AF849FB95C1LL || l_35)), (+(safe_mul_func_uint16_t_u_u(p_16, l_37[1].f0))))) & p_16))
    { 
        int32_t l_44 = 0x53EBFF78L;
        int32_t l_47 = (-1L);
        int32_t l_48[2][3][4] = {{{0xE0AEE481L,1L,0x77FC3FE7L,0x77FC3FE7L},{0x5FF1FC5BL,0x5FF1FC5BL,0xE0AEE481L,0x77FC3FE7L},{0xB3AAC012L,1L,0xB3AAC012L,0xE0AEE481L}},{{0xB3AAC012L,0xE0AEE481L,0xE0AEE481L,0xB3AAC012L},{0x5FF1FC5BL,0xE0AEE481L,0x77FC3FE7L,0xE0AEE481L},{0xE0AEE481L,1L,0x77FC3FE7L,0x77FC3FE7L}}};
        int i, j, k;
        g_50++;
    }
    else
    { 
        int8_t l_54 = (-1L);
        int32_t l_55 = 0L;
        int32_t l_56 = 0x9913D709L;
        int32_t l_57[4];
        int16_t l_58 = 0x3C7DL;
        int32_t l_60[2];
        struct S0 l_77 = {0xEB915481186C96E7LL};
        uint16_t l_161 = 0x3268L;
        int i;
        for (i = 0; i < 4; i++)
            l_57[i] = (-8L);
        for (i = 0; i < 2; i++)
            l_60[i] = 3L;
        --l_61;
        for (l_40 = 0; (l_40 <= 2); l_40 += 1)
        { 
            uint8_t l_78 = 249UL;
            int32_t l_80 = 0xD43A62FBL;
            const struct S0 l_81 = {0UL};
            if (g_26[0])
            { 
                uint16_t l_67 = 0x30EDL;
                int32_t l_79 = 0xEC3E4F79L;
                l_80 = ((safe_rshift_func_int8_t_s_s((!l_67), (~(safe_div_func_uint8_t_u_u((0xB8L != (((((((-1L) | (safe_lshift_func_int8_t_s_u((l_79 = (safe_rshift_func_int16_t_s_u((safe_mod_func_uint64_t_u_u(((((((p_14 = l_77) , p_16) , p_13) == g_26[0]) >= (-1L)) < l_78), p_16)), 8))), 1))) > 0x3AL) & p_15) <= l_46[1][2]) ^ p_16) < g_36)), p_16))))) == l_67);
                if (g_53[0][1][0])
                    continue;
                return l_81;
            }
            else
            { 
                --g_82;
                g_53[0][1][0] ^= ((g_82 = (p_14.f0 = ((safe_mul_func_uint8_t_u_u((((safe_unary_minus_func_int64_t_s((l_80 = ((+p_16) ^ (g_92 &= ((g_91 = (g_82 && (p_16 == (safe_lshift_func_uint16_t_u_u(65535UL, g_26[0]))))) ^ g_59)))))) > g_82) < 1UL), p_13)) >= 255UL))) || l_55);
            }
            return p_14;
        }
        if ((~g_91))
        { 
            uint16_t l_125 = 0x16CEL;
            for (p_14.f0 = 0; (p_14.f0 <= 2); p_14.f0 += 1)
            { 
                int64_t l_103 = (-1L);
                g_36 = (((((p_13 , ((safe_div_func_int8_t_s_s((((safe_add_func_uint64_t_u_u((((((safe_unary_minus_func_int64_t_s(((safe_div_func_uint8_t_u_u(((g_82 = g_26[0]) != (safe_mul_func_uint8_t_u_u(((g_91 && (((((0x8F141530505B8064LL < g_59) , l_103) , 0x6C5FL) || g_91) && g_92)) & g_91), l_103))), 5L)) <= 248UL))) | g_59) <= 252UL) , (-6L)) ^ g_92), l_103)) < p_14.f0) , g_92), 5UL)) == g_53[0][1][0])) | p_13) , 0x64L) || 0x25L) || 0L);
            }
            if (g_92)
            { 
                uint8_t l_122[3];
                int i;
                for (i = 0; i < 3; i++)
                    l_122[i] = 0x7FL;
                l_46[0][1] = ((0x4A7EL >= (((safe_sub_func_int8_t_s_s((safe_mul_func_int16_t_s_s(((safe_mul_func_int8_t_s_s((p_13 = (((((((safe_lshift_func_uint8_t_u_u((((((g_53[0][1][1] , (((++g_50) & (safe_mul_func_int8_t_s_s(((safe_div_func_int8_t_s_s((safe_sub_func_int64_t_s_s((g_49 = ((((p_14.f0 & (safe_rshift_func_uint8_t_u_u(0xD3L, g_91))) & p_16) > p_15) | l_61)), 0x60E268291DA39B38LL)), l_122[0])) & 0x8353L), 0xF4L))) , p_16)) != l_122[0]) && p_15) ^ g_26[0]) | 0xC5C07F41L), p_16)) && 4L) && l_46[0][1]) != p_14.f0) != g_53[2][0][2]) == (-1L)) >= 0xF3L)), l_60[0])) | g_82), 0xE3D9L)), g_82)) , 0x531772C4L) , p_13)) , l_122[0]);
            }
            else
            { 
                return l_37[1];
            }
            for (p_16 = (-4); (p_16 <= 8); p_16 = safe_add_func_uint32_t_u_u(p_16, 1))
            { 
                uint8_t l_128 = 3UL;
                --l_125;
                l_128++;
            }
        }
        else
        { 
            uint32_t l_144 = 6UL;
            int32_t l_145 = 1L;
            int32_t l_146 = 8L;
            l_57[1] = ((((((safe_lshift_func_int16_t_s_s(p_14.f0, (safe_mod_func_int64_t_s_s((l_135[4] , (g_49 = (safe_mod_func_uint16_t_u_u((((((safe_lshift_func_uint8_t_u_u(((l_46[0][1] >= (((++g_91) <= ((((safe_mul_func_int16_t_s_s(l_144, p_16)) > p_16) | g_92) <= p_16)) >= g_26[0])) <= p_13), 6)) > g_26[0]) , l_135[4].f0) > p_13) , 65535UL), g_50)))), p_13)))) ^ p_15) , g_26[0]) & l_37[1].f0) <= l_46[1][0]) <= g_26[0]);
            l_147++;
            for (l_40 = 22; (l_40 < 2); l_40 = safe_sub_func_uint16_t_u_u(l_40, 8))
            { 
                const int16_t l_158 = 0x2C5EL;
                int32_t l_160 = 0xFA214550L;
                g_152 = p_14;
                g_53[1][1][2] = (safe_rshift_func_int8_t_s_u((~(0xDAL | (g_59 = 0xACL))), (safe_add_func_uint64_t_u_u(((l_158 && p_14.f0) == l_158), 0L))));
                l_161--;
            }
        }
    }
    return p_14;
}





int test_main(void)
{
    int i, j, k;
    int print_hash_value = 0;

    platform_main_begin();
    crc32_gentab();
    func_1();
    for (i = 0; i < 3; i++)
    {
        for (j = 0; j < 5; j++)
        {
            for (k = 0; k < 2; k++)
            {
                transparent_crc(g_2[i][j][k], "g_2[i][j][k]", print_hash_value);

            }
        }
    }
    for (i = 0; i < 1; i++)
    {
        transparent_crc(g_26[i], "g_26[i]", print_hash_value);

    }
    transparent_crc(g_36, "g_36", print_hash_value);
    transparent_crc(g_49, "g_49", print_hash_value);
    transparent_crc(g_50, "g_50", print_hash_value);
    for (i = 0; i < 4; i++)
    {
        for (j = 0; j < 2; j++)
        {
            for (k = 0; k < 3; k++)
            {
                transparent_crc(g_53[i][j][k], "g_53[i][j][k]", print_hash_value);

            }
        }
    }
    transparent_crc(g_59, "g_59", print_hash_value);
    transparent_crc(g_82, "g_82", print_hash_value);
    transparent_crc(g_91, "g_91", print_hash_value);
    transparent_crc(g_92, "g_92", print_hash_value);
    transparent_crc(g_152.f0, "g_152.f0", print_hash_value);
    transparent_crc(g_159, "g_159", print_hash_value);
    transparent_crc(g_197, "g_197", print_hash_value);
    for (i = 0; i < 2; i++)
    {
        for (j = 0; j < 5; j++)
        {
            for (k = 0; k < 5; k++)
            {
                transparent_crc(g_200[i][j][k].f0, "g_200[i][j][k].f0", print_hash_value);

            }
        }
    }
    return (int)(crc32_context ^ 0xFFFFFFFFUL);
}
