// SPDX-License-Identifier: GPL-3.0
// cctest_csmith_ab233d96.c --- cctest case csmith_ab233d96 (csmith seed 2871213462)
// Copyright (c) 2026 Jakob Kastelic

/* @expect 0xef901dac */
/* @exp_ticks 0x2057 */
/* @sim_err 7.16 */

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

// Options:   -s 2871213462 -o /tmp/csmith_gen_5ve9x8hd/csmith.c --concise --no-pointers --no-volatiles --no-volatile-pointers --no-bitfields --max-funcs 4 --max-block-size 3 --max-block-depth 3 --max-expr-complexity 5 --max-array-dim 3 --max-array-len-per-dim 5 --max-struct-fields 6 --max-union-fields 4

static long __undefined;


#pragma pack(push)
#pragma pack(1)
struct S1 {
   const int16_t  f0;
   const int16_t  f1;
};
#pragma pack(pop)

#pragma pack(push)
#pragma pack(1)
struct S2 {
   int64_t  f0;
};
#pragma pack(pop)

#pragma pack(push)
#pragma pack(1)
struct S3 {
   struct S1  f0;
   const uint8_t  f1;
};
#pragma pack(pop)

union U4 {
   int16_t  f0;
};

union U5 {
   uint32_t  f0;
};

#pragma pack(push)
#pragma pack(1)
struct S0 {
   const uint32_t  f0;
   uint64_t  f1;
};
#pragma pack(pop)

union U6 {
   struct S0  f0;
   int16_t  f1;
   const uint8_t  f2;
};


static uint8_t g_6 = 255UL;
static int32_t g_20[5][1][5] = {{{0x93DD61FBL,0x76FBFCC0L,0x76FBFCC0L,0x93DD61FBL,0x93DD61FBL}},{{0xD5D64F68L,0x39200279L,0xD5D64F68L,0x39200279L,0xD5D64F68L}},{{0x93DD61FBL,0x93DD61FBL,0x76FBFCC0L,0x76FBFCC0L,0x93DD61FBL}},{{0xD4B4B26DL,0x39200279L,0xD4B4B26DL,0x39200279L,0xD4B4B26DL}},{{0x93DD61FBL,0x76FBFCC0L,0x76FBFCC0L,0x93DD61FBL,0x93DD61FBL}}};
static int32_t g_21 = 1L;
static int32_t g_22 = 1L;
static union U4 g_31[4][4] = {{{0xF534L},{0xF534L},{0xADCFL},{0xF534L}},{{0xF534L},{0L},{0L},{0xF534L}},{{0L},{0xF534L},{0L},{0L}},{{0xF534L},{0xF534L},{0xADCFL},{0xF534L}}};
static uint16_t g_34 = 0UL;
static int32_t g_42 = (-7L);
static int8_t g_46 = (-1L);
static uint8_t g_47[3][5] = {{0xFEL,0x02L,0x02L,0xFEL,0x02L},{0x02L,0x02L,0xFEL,0x02L,0x02L},{1UL,0x02L,1UL,1UL,0x02L}};
static uint64_t g_68 = 18446744073709551606UL;
static struct S1 g_75[1][2][5] = {{{{1L,0xFB99L},{1L,0xFB99L},{1L,0xFB99L},{1L,0xFB99L},{1L,0xFB99L}},{{0x80EEL,0x0A8EL},{0x80EEL,0x0A8EL},{0x80EEL,0x0A8EL},{0x80EEL,0x0A8EL},{0x80EEL,0x0A8EL}}}};
static struct S2 g_87 = {0x886BE4B2277CB2DELL};
static uint16_t g_112 = 0xC938L;
static uint16_t g_123 = 0x214AL;
static struct S3 g_149 = {{1L,0x39BAL},0x48L};
static uint64_t g_163 = 0x1E87755155342C4FLL;
static union U6 g_232[3] = {{{0xFFCAFF29L,0xA79E077B5E051AC8LL}},{{0xFFCAFF29L,0xA79E077B5E051AC8LL}},{{0xFFCAFF29L,0xA79E077B5E051AC8LL}}};
static uint64_t g_259[2] = {0x816DE6D4011D43E1LL,0x816DE6D4011D43E1LL};
static int32_t g_279 = 0xCD6AE3D4L;
static int32_t g_280 = (-1L);
static int8_t g_281 = 0xE4L;
static uint16_t g_282 = 0UL;



static struct S2  func_1(void);
static uint64_t  func_3(uint64_t  p_4);
static int32_t  func_11(struct S2  p_12);
static int32_t  func_14(const struct S1  p_15);




static struct S2  func_1(void)
{ 
    int8_t l_2 = (-1L);
    struct S2 l_260 = {1L};
    uint32_t l_273 = 8UL;
    int32_t l_278[5] = {3L,3L,3L,3L,3L};
    int i;
    g_259[0] &= (l_2 != (func_3(l_2) != ((g_75[0][0][1].f0 | 0xD0C1L) < l_2)));
    if (g_31[0][3].f0)
    { 
        g_87 = l_260;
    }
    else
    { 
        uint32_t l_275 = 0xEF5C302EL;
        for (g_87.f0 = (-8); (g_87.f0 != 12); ++g_87.f0)
        { 
            uint8_t l_272 = 0x00L;
            int64_t l_274 = 0L;
            if ((0x78B5091CF3017F13LL & (safe_sub_func_uint32_t_u_u((safe_lshift_func_int8_t_s_u((safe_div_func_int32_t_s_s(g_46, g_75[0][0][1].f0)), g_259[0])), 1L))))
            { 
                l_273 = (g_149.f0.f0 != ((0x55L || ((safe_sub_func_int32_t_s_s(((g_31[0][3] , (~g_68)) | l_272), 1L)) >= g_87.f0)) || g_232[2].f1));
                if (l_274)
                    break;
            }
            else
            { 
                return g_87;
            }
            --l_275;
            if (l_275)
                continue;
        }
    }
    for (g_22 = 0; (g_22 >= 0); g_22 -= 1)
    { 
        struct S2 l_285 = {6L};
        ++g_282;
        l_285 = g_87;
        for (g_282 = 0; (g_282 <= 0); g_282 += 1)
        { 
            struct S2 l_286 = {0xCDA303FCA0D5BF3BLL};
            for (g_68 = 0; (g_68 <= 2); g_68 += 1)
            { 
                struct S2 l_287 = {0x57197BD910637C89LL};
                l_287 = l_286;
            }
            for (g_42 = 0; (g_42 <= 0); g_42 += 1)
            { 
                return g_87;
            }
            for (g_46 = 0; (g_46 <= 0); g_46 += 1)
            { 
                struct S2 l_288[5][5] = {{{-1L},{-1L},{-1L},{-1L},{-1L}},{{-1L},{-1L},{-1L},{-1L},{-1L}},{{-1L},{-1L},{-1L},{-1L},{-1L}},{{-1L},{-1L},{-1L},{-1L},{-1L}},{{-1L},{-1L},{-1L},{-1L},{-1L}}};
                int32_t l_289 = 0L;
                int i, j;
                l_288[0][3] = l_288[4][0];
                l_289 ^= (0x8A2E917E6EE4CD44LL != 0x7AF094154AC27B2ALL);
            }
            for (g_21 = 0; (g_21 >= 0); g_21 -= 1)
            { 
                int i, j, k;
                g_279 = g_20[(g_21 + 4)][g_282][g_22];
            }
        }
    }
    return l_260;
}



static uint64_t  func_3(uint64_t  p_4)
{ 
    uint8_t l_5 = 246UL;
    struct S2 l_13 = {0x38E486AEBA4D3EC9LL};
    uint16_t l_258 = 1UL;
    l_5 &= (0xE703026D8D383303LL && p_4);
    --g_6;
    l_258 &= ((safe_sub_func_int32_t_s_s(0xDB785B64L, func_11(l_13))) , (safe_unary_minus_func_uint64_t_u((safe_add_func_uint8_t_u_u(g_75[0][0][1].f0, (-6L))))));
    return p_4;
}



static int32_t  func_11(struct S2  p_12)
{ 
    union U5 l_16 = {1UL};
    const struct S1 l_17 = {0L,0xA553L};
    int32_t l_246[3][1];
    int32_t l_247 = 1L;
    uint16_t l_252 = 0UL;
    int32_t l_253[5];
    uint8_t l_254 = 250UL;
    int i, j;
    for (i = 0; i < 3; i++)
    {
        for (j = 0; j < 1; j++)
            l_246[i][j] = 0xE3B7EF3DL;
    }
    for (i = 0; i < 5; i++)
        l_253[i] = 0xDD5B9C65L;
    l_247 = (l_246[0][0] = func_14((l_16 , l_17)));
    l_253[3] &= ((((p_12.f0 >= ((safe_div_func_uint64_t_u_u(((l_247 = (safe_lshift_func_uint16_t_u_u(g_163, (l_16 , p_12.f0)))) & l_252), l_17.f0)) | 0xA57585B5L)) <= 4L) == l_246[1][0]) || l_17.f1);
    g_42 ^= l_254;
    return p_12.f0;
}



static int32_t  func_14(const struct S1  p_15)
{ 
    union U6 l_26[3][2] = {{{{5UL,0xFFF9752EE8B7203FLL}},{{1UL,18446744073709551607UL}}},{{{5UL,0xFFF9752EE8B7203FLL}},{{5UL,0xFFF9752EE8B7203FLL}}},{{{1UL,18446744073709551607UL}},{{5UL,0xFFF9752EE8B7203FLL}}}};
    int32_t l_32 = 0x00C25537L;
    int32_t l_33 = (-1L);
    int64_t l_65 = 0x10AA6F331A9D0E46LL;
    const uint16_t l_90 = 1UL;
    struct S2 l_122 = {0x1ADB1F9A50F5FFFDLL};
    const uint32_t l_201[5][5][4] = {{{0xCBBA2194L,0x6993133BL,0xCBBA2194L,0x6993133BL},{0xCBBA2194L,0x6993133BL,0xCBBA2194L,0x6993133BL},{0xCBBA2194L,0x6993133BL,0xCBBA2194L,0x6993133BL},{0xCBBA2194L,0x6993133BL,0xCBBA2194L,0x6993133BL},{0xCBBA2194L,0x6993133BL,0xCBBA2194L,0x6993133BL}},{{0xCBBA2194L,0x6993133BL,0xCBBA2194L,0x6993133BL},{0xCBBA2194L,0x6993133BL,0xCBBA2194L,0x6993133BL},{0xCBBA2194L,0x6993133BL,0xCBBA2194L,0x6993133BL},{0xCBBA2194L,0x6993133BL,0xCBBA2194L,0x6993133BL},{0xCBBA2194L,0x6993133BL,0xCBBA2194L,0x6993133BL}},{{0xCBBA2194L,0x6993133BL,0xCBBA2194L,0x6993133BL},{0xCBBA2194L,0x6993133BL,0xCBBA2194L,0x6993133BL},{0xCBBA2194L,0x6993133BL,0xCBBA2194L,0x6993133BL},{0xCBBA2194L,0x6993133BL,0xCBBA2194L,0x6993133BL},{0xCBBA2194L,0x6993133BL,0xCBBA2194L,0x6993133BL}},{{0xCBBA2194L,0x6993133BL,0xCBBA2194L,0x6993133BL},{0xCBBA2194L,0x6993133BL,0xCBBA2194L,0x6993133BL},{0xCBBA2194L,0x6993133BL,0xCBBA2194L,0x6993133BL},{0xCBBA2194L,0x6993133BL,0xCBBA2194L,0x6993133BL},{0xCBBA2194L,0x6993133BL,0xCBBA2194L,0x6993133BL}},{{0xCBBA2194L,0x6993133BL,0xCBBA2194L,0x6993133BL},{0xCBBA2194L,0x6993133BL,0xCBBA2194L,0x6993133BL},{0xCBBA2194L,0x6993133BL,0xCBBA2194L,0x6993133BL},{0xCBBA2194L,0x6993133BL,0xCBBA2194L,0x6993133BL},{0xCBBA2194L,0x6993133BL,0xCBBA2194L,0x6993133BL}}};
    const struct S1 l_216 = {0x807BL,-1L};
    uint64_t l_227 = 18446744073709551615UL;
    int i, j, k;
    for (g_6 = 13; (g_6 <= 36); g_6++)
    { 
        uint32_t l_36[3];
        int32_t l_43 = 0xFF937B1BL;
        int32_t l_45 = 1L;
        int i;
        for (i = 0; i < 3; i++)
            l_36[i] = 0xAFF79C94L;
        for (g_21 = 0; (g_21 >= 0); g_21 -= 1)
        { 
            int16_t l_35 = 0xF75BL;
            int32_t l_37 = 0xF1C74F34L;
            int32_t l_38 = 0x707ECB51L;
            int32_t l_40 = 8L;
            int32_t l_41 = 0x4B879C93L;
            int32_t l_44 = 1L;
            for (g_22 = 0; (g_22 >= 0); g_22 -= 1)
            { 
                struct S3 l_23[1][4] = {{{{0L,0xB81FL},0UL},{{0L,0xB81FL},0UL},{{0L,0xB81FL},0UL},{{0L,0xB81FL},0UL}}};
                int i, j, k;
                if (g_20[(g_21 + 1)][g_21][(g_21 + 1)])
                    break;
                l_36[0] = (((l_23[0][0] , (l_35 |= ((safe_add_func_uint32_t_u_u(0x08880D0EL, ((g_34 |= (l_33 = (l_26[2][0] , ((safe_mul_func_uint16_t_u_u(((safe_mod_func_int8_t_s_s(((g_31[0][3] = g_31[0][3]) , g_22), p_15.f0)) > l_32), g_6)) > 0UL)))) || p_15.f1))) >= p_15.f1))) , p_15.f1) , 0x572AB10EL);
                return g_31[0][3].f0;
            }
            for (g_34 = 0; (g_34 <= 0); g_34 += 1)
            { 
                int32_t l_39 = 0x23E821D2L;
                union U4 l_54 = {0xFAABL};
                int i, j, k;
                g_47[0][4]--;
                g_22 = ((safe_sub_func_uint8_t_u_u(0xEBL, g_20[(g_21 + 1)][g_21][(g_21 + 2)])) ^ (((((g_22 ^ (safe_mod_func_uint8_t_u_u(((l_54 , 0xB7L) & l_40), g_21))) , l_38) | g_46) < 65532UL) != g_47[0][4]));
                if (p_15.f1)
                    break;
            }
        }
        g_21 ^= ((safe_add_func_int8_t_s_s(((g_68 &= ((safe_sub_func_uint64_t_u_u((safe_rshift_func_int8_t_s_s((safe_mul_func_int8_t_s_s((((safe_rshift_func_uint8_t_u_u(l_65, 6)) ^ ((g_6 <= (((7UL | (safe_mul_func_uint8_t_u_u((1UL < 0x093197C8L), 0x9DL))) >= l_26[2][0].f0.f1) , 0x31DF95200CC90FA2LL)) > l_32)) == g_42), 0xBDL)), p_15.f1)), p_15.f1)) & g_6)) <= p_15.f0), 0xC6L)) >= 1UL);
        for (g_68 = (-20); (g_68 < 25); g_68 = safe_add_func_uint32_t_u_u(g_68, 4))
        { 
            g_22 = (0x1D8FC8FA0D6341D3LL == p_15.f1);
        }
    }
    if (((((safe_rshift_func_uint8_t_u_s(0x64L, 7)) == p_15.f1) != (((4L > g_22) < l_26[2][0].f2) != p_15.f1)) | l_26[2][0].f1))
    { 
        int16_t l_85 = 0xB1FFL;
        struct S2 l_86[3] = {{0xDDA0CFD253E6AFD1LL},{0xDDA0CFD253E6AFD1LL},{0xDDA0CFD253E6AFD1LL}};
        int32_t l_92 = 0L;
        union U6 l_97 = {{0UL,1UL}};
        int i;
        for (g_42 = 0; (g_42 > (-27)); g_42 = safe_sub_func_uint32_t_u_u(g_42, 1))
        { 
            int64_t l_84 = (-1L);
            int64_t l_98 = (-1L);
            int32_t l_111 = 0x8F6A068BL;
            struct S2 l_115[4][1][3] = {{{{1L},{1L},{0x69FAE0D986BD2DA3LL}}},{{{1L},{1L},{0x69FAE0D986BD2DA3LL}}},{{{1L},{1L},{0x69FAE0D986BD2DA3LL}}},{{{1L},{1L},{0x69FAE0D986BD2DA3LL}}}};
            struct S2 l_116 = {0x9548CC8C47D00CD1LL};
            int i, j, k;
            if (p_15.f0)
                break;
            if (((((g_75[0][0][1] , ((safe_lshift_func_uint8_t_u_s((safe_lshift_func_int16_t_s_u((((safe_mul_func_uint8_t_u_u(l_26[2][0].f0.f0, (safe_rshift_func_int8_t_s_s(l_84, ((g_68 = 0x501D8DD584760612LL) , g_31[0][3].f0))))) > l_85) < 1UL), 11)), 1)) , p_15.f1)) >= l_85) <= g_75[0][0][1].f1) < g_22))
            { 
                uint32_t l_91 = 8UL;
                g_87 = l_86[2];
                l_92 |= (((l_84 == ((l_91 = (safe_sub_func_uint32_t_u_u(l_90, g_75[0][0][1].f0))) || l_85)) <= 0x91ECAE5DL) || p_15.f1);
            }
            else
            { 
                l_98 ^= (g_21 = ((safe_rshift_func_uint16_t_u_s(((safe_div_func_int64_t_s_s((l_97 , (p_15.f1 >= p_15.f0)), (g_21 ^ g_47[0][4]))) <= l_26[2][0].f0.f0), 12)) > 0xBD0A635AL));
            }
            for (g_6 = (-8); (g_6 < 19); g_6 = safe_add_func_uint16_t_u_u(g_6, 2))
            { 
                l_33 &= (safe_mod_func_int8_t_s_s((safe_sub_func_uint16_t_u_u(((safe_lshift_func_int16_t_s_s((safe_lshift_func_uint8_t_u_u((safe_rshift_func_uint16_t_u_s(l_97.f1, ((p_15.f1 != l_84) == l_92))), 2)), 5)) < g_75[0][0][1].f0), g_87.f0)), p_15.f1));
                g_112--;
                l_116 = (g_87 = (l_115[3][0][1] = g_87));
            }
        }
    }
    else
    { 
        int32_t l_119[5][2] = {{0L,0L},{0L,0L},{0L,0L},{0L,0L},{0L,0L}};
        int32_t l_124 = 0x45356EB8L;
        int32_t l_158 = 0x97D78ABAL;
        int32_t l_159 = 8L;
        int32_t l_162[2][4][3] = {{{0xB63F38E1L,0x0D4B936DL,0x0D4B936DL},{0x8B315883L,1L,0L},{1L,0x0D4B936DL,0x0D4B936DL},{0x8B315883L,1L,0L}},{{1L,0x0D4B936DL,0x0D4B936DL},{0x8B315883L,1L,0L},{1L,0x0D4B936DL,0x0D4B936DL},{0x8B315883L,1L,0L}}};
        union U6 l_221 = {{0UL,1UL}};
        struct S1 l_226 = {-1L,7L};
        int i, j, k;
        if (p_15.f0)
        { 
            l_124 |= ((safe_add_func_uint16_t_u_u((l_119[4][0] ^ (((safe_sub_func_uint32_t_u_u(((((l_26[2][0] , (g_87.f0 &= p_15.f0)) , l_122) , p_15.f0) < 0x45L), g_47[0][1])) , g_123) == g_112)), p_15.f1)) >= g_112);
        }
        else
        { 
            int32_t l_142 = (-6L);
            struct S2 l_156 = {0xD5CD4344FC8F34B3LL};
            if ((safe_add_func_uint64_t_u_u((l_124 = ((-1L) <= (g_87.f0 = (safe_add_func_uint32_t_u_u(((safe_rshift_func_uint16_t_u_u((((safe_lshift_func_int8_t_s_u(((safe_rshift_func_int16_t_s_u((safe_mod_func_uint64_t_u_u((((safe_div_func_uint64_t_u_u(((0x3408E390L | (+(0xFFL == (safe_div_func_uint16_t_u_u((g_123 = l_119[4][0]), 0x797DL))))) , l_142), g_42)) >= 0xBD103810L) & 0xE146C4C103C77F6BLL), g_112)), g_47[1][0])) < 0x29L), 4)) == l_26[2][0].f0.f1) != p_15.f1), 14)) == 1L), g_75[0][0][1].f0))))), g_21)))
            { 
                uint16_t l_152 = 0x155AL;
                int32_t l_157 = (-1L);
                int32_t l_160 = 0L;
                int32_t l_161[3][5][5] = {{{0L,0x81F5AF2BL,0x81F5AF2BL,0L,1L},{0x66ACBFB4L,9L,(-1L),(-4L),0L},{0x689FF313L,2L,(-1L),1L,9L},{0L,0x81F5AF2BL,(-9L),(-4L),(-1L)},{0xF2121E25L,0L,8L,0L,0xF1BF41CAL}},{{0x689FF313L,0xF1BF41CAL,(-1L),(-1L),0xF1BF41CAL},{0x3B10F1C4L,0x044D412DL,0x25C9EAE2L,0x66ACBFB4L,(-1L)},{2L,0x66ACBFB4L,(-1L),0x3B10F1C4L,9L},{0x25C9EAE2L,0xF2121E25L,0x044D412DL,(-1L),0L},{2L,0x81F5AF2BL,0xD6A48C62L,2L,1L}},{{0x3B10F1C4L,0L,(-1L),0xF2121E25L,0xF2121E25L},{0x689FF313L,0L,0x689FF313L,1L,2L},{0xF2121E25L,0x81F5AF2BL,1L,0L,(-1L)},{0L,0xF2121E25L,8L,9L,0x3B10F1C4L},{0x689FF313L,0x66ACBFB4L,1L,(-1L),0x66ACBFB4L}}};
                int i, j, k;
                g_42 = (safe_sub_func_int64_t_s_s((safe_rshift_func_int8_t_s_s(((((safe_sub_func_uint64_t_u_u((g_149 , (((safe_add_func_uint16_t_u_u((l_152 < (+p_15.f1)), (((safe_mul_func_int8_t_s_s(((g_123 && 0x0102AA92L) | p_15.f1), g_42)) <= g_112) <= g_149.f0.f1))) == g_75[0][0][1].f0) || g_87.f0)), p_15.f1)) || 0x0C4EL) == l_142) > 1L), 7)), l_152));
                l_122 = l_156;
                g_163--;
            }
            else
            { 
                uint64_t l_166 = 4UL;
                l_166--;
                l_159 &= (((l_158 = (l_142 = (g_46 = 0x6AL))) , ((safe_rshift_func_uint16_t_u_u(0x2ED5L, 9)) | ((safe_mul_func_int16_t_s_s(((l_124 = (((~((((l_158 = (safe_lshift_func_uint16_t_u_u((~(1UL && (safe_mod_func_uint32_t_u_u(((l_162[1][2][2] = (g_21 = (safe_sub_func_int64_t_s_s((safe_rshift_func_uint8_t_u_s(((((safe_sub_func_uint32_t_u_u((safe_mod_func_uint64_t_u_u(((0x308B9188FDCBF5BALL > g_34) || l_119[3][0]), g_47[0][1])), l_156.f0)) , 0x9717F0BBL) ^ p_15.f1) >= l_166), g_123)), 0x2A2B83AE85CDDA55LL)))) , l_156.f0), 4294967295UL)))), 7))) != g_149.f1) == 0UL) || 0x3FL)) , p_15.f1) > g_87.f0)) == l_142), p_15.f1)) || 0xCCL))) <= 1UL);
            }
            for (l_156.f0 = 0; (l_156.f0 <= 0); l_156.f0 += 1)
            { 
                l_142 ^= (g_22 ^= (l_158 , ((safe_mul_func_int8_t_s_s(((safe_lshift_func_int16_t_s_s(((safe_mul_func_int16_t_s_s((safe_lshift_func_int16_t_s_s((g_31[0][3].f0 = 0x1EF3L), ((safe_rshift_func_uint16_t_u_u(((0xC63AL == (0xFC4EB74D902FE5E6LL > p_15.f1)) & g_87.f0), l_65)) & p_15.f1))), p_15.f1)) == 1L), 3)) | g_87.f0), l_26[2][0].f0.f1)) , 0L)));
                l_142 ^= ((safe_mul_func_int16_t_s_s(l_201[2][3][0], (1UL ^ (((safe_mod_func_int32_t_s_s(((((l_119[1][1] && ((safe_mod_func_int64_t_s_s((safe_add_func_uint8_t_u_u(p_15.f1, 0xFEL)), 1L)) , 0x839FAA199BFBAFD8LL)) <= 0x3AD263BBA08E5E6BLL) >= g_22) & 7L), 6UL)) & 0x087D275BL) , l_201[1][0][0])))) || 1UL);
            }
            if ((((g_47[1][1] = (safe_add_func_uint16_t_u_u((safe_rshift_func_uint16_t_u_s(((safe_add_func_int64_t_s_s((safe_sub_func_int16_t_s_s((((l_216 , ((((safe_sub_func_uint16_t_u_u((safe_div_func_uint8_t_u_u(((l_221 , ((0UL & (g_34 > 0x5535B230E5491D3ELL)) >= l_65)) , l_159), p_15.f1)), 0x944CL)) , 0xF9L) & 0xECL) , 0xFA74D9B9L)) , g_163) > p_15.f1), 0L)), 0L)) , l_65), 8)), 0L))) , 0xA1C8L) == l_159))
            { 
                struct S2 l_223 = {-3L};
                l_227 = ((l_221.f0.f1 <= ((safe_unary_minus_func_int16_t_s(g_163)) ^ ((g_87 = l_223) , ((g_112 = ((safe_mul_func_int16_t_s_s((l_226 , l_122.f0), p_15.f1)) , 65530UL)) ^ g_20[3][0][4])))) < l_65);
                l_33 |= (l_142 = ((safe_mul_func_int16_t_s_s(p_15.f1, (g_112 <= l_216.f1))) | (((safe_div_func_int64_t_s_s((g_232[2] , p_15.f0), 0x30E9876F94ADAB24LL)) , g_232[2].f0.f0) || 65529UL)));
            }
            else
            { 
                const struct S3 l_235[2][3][5] = {{{{{0x9C51L,0L},0xB8L},{{0xA85CL,1L},1UL},{{1L,0xF97CL},0xF4L},{{1L,0xF97CL},0xF4L},{{0xA85CL,1L},1UL}},{{{0x6956L,0x6A6FL},0xD0L},{{0xE8EDL,-1L},255UL},{{0L,-3L},0x24L},{{0L,-3L},0x24L},{{0xE8EDL,-1L},255UL}},{{{0x9C51L,0L},0xB8L},{{0xA85CL,1L},1UL},{{1L,0xF97CL},0xF4L},{{1L,0xF97CL},0xF4L},{{0xA85CL,1L},1UL}}},{{{{0x6956L,0x6A6FL},0xD0L},{{0xE8EDL,-1L},255UL},{{0L,-3L},0x24L},{{0L,-3L},0x24L},{{0xE8EDL,-1L},255UL}},{{{0x9C51L,0L},0xB8L},{{0xA85CL,1L},1UL},{{1L,0xF97CL},0xF4L},{{1L,0xF97CL},0xF4L},{{0xA85CL,1L},1UL}},{{{0x6956L,0x6A6FL},0xD0L},{{0xE8EDL,-1L},255UL},{{0L,-3L},0x24L},{{0L,-3L},0x24L},{{0xE8EDL,-1L},255UL}}}};
                const struct S2 l_245 = {0xA8642B3C9AB741B8LL};
                int i, j, k;
                l_33 = ((((safe_mod_func_int32_t_s_s((l_235[0][0][4] , (safe_sub_func_uint8_t_u_u(255UL, (safe_rshift_func_int8_t_s_s(((((-7L) && (safe_mul_func_uint16_t_u_u(((((safe_sub_func_uint32_t_u_u((safe_unary_minus_func_int8_t_s(((g_47[0][4] <= p_15.f1) == 0xF989L))), 0x9E41C4F5L)) == g_31[0][3].f0) & l_156.f0) >= p_15.f0), l_221.f0.f1))) >= 0xE8659274L) == (-1L)), p_15.f0))))), p_15.f0)) >= g_22) && l_226.f0) == g_47[0][4]);
                g_21 = l_142;
                g_87 = l_245;
            }
        }
    }
    return p_15.f0;
}





int test_main(void)
{
    int i, j, k;
    int print_hash_value = 0;

    platform_main_begin();
    crc32_gentab();
    func_1();
    transparent_crc(g_6, "g_6", print_hash_value);
    for (i = 0; i < 5; i++)
    {
        for (j = 0; j < 1; j++)
        {
            for (k = 0; k < 5; k++)
            {
                transparent_crc(g_20[i][j][k], "g_20[i][j][k]", print_hash_value);

            }
        }
    }
    transparent_crc(g_21, "g_21", print_hash_value);
    transparent_crc(g_22, "g_22", print_hash_value);
    for (i = 0; i < 4; i++)
    {
        for (j = 0; j < 4; j++)
        {
            transparent_crc(g_31[i][j].f0, "g_31[i][j].f0", print_hash_value);

        }
    }
    transparent_crc(g_34, "g_34", print_hash_value);
    transparent_crc(g_42, "g_42", print_hash_value);
    transparent_crc(g_46, "g_46", print_hash_value);
    for (i = 0; i < 3; i++)
    {
        for (j = 0; j < 5; j++)
        {
            transparent_crc(g_47[i][j], "g_47[i][j]", print_hash_value);

        }
    }
    transparent_crc(g_68, "g_68", print_hash_value);
    for (i = 0; i < 1; i++)
    {
        for (j = 0; j < 2; j++)
        {
            for (k = 0; k < 5; k++)
            {
                transparent_crc(g_75[i][j][k].f0, "g_75[i][j][k].f0", print_hash_value);
                transparent_crc(g_75[i][j][k].f1, "g_75[i][j][k].f1", print_hash_value);

            }
        }
    }
    transparent_crc(g_87.f0, "g_87.f0", print_hash_value);
    transparent_crc(g_112, "g_112", print_hash_value);
    transparent_crc(g_123, "g_123", print_hash_value);
    transparent_crc(g_149.f0.f0, "g_149.f0.f0", print_hash_value);
    transparent_crc(g_149.f0.f1, "g_149.f0.f1", print_hash_value);
    transparent_crc(g_149.f1, "g_149.f1", print_hash_value);
    transparent_crc(g_163, "g_163", print_hash_value);
    for (i = 0; i < 3; i++)
    {
        transparent_crc(g_232[i].f0.f0, "g_232[i].f0.f0", print_hash_value);
        transparent_crc(g_232[i].f0.f1, "g_232[i].f0.f1", print_hash_value);
        transparent_crc(g_232[i].f1, "g_232[i].f1", print_hash_value);
        transparent_crc(g_232[i].f2, "g_232[i].f2", print_hash_value);

    }
    for (i = 0; i < 2; i++)
    {
        transparent_crc(g_259[i], "g_259[i]", print_hash_value);

    }
    transparent_crc(g_279, "g_279", print_hash_value);
    transparent_crc(g_280, "g_280", print_hash_value);
    transparent_crc(g_281, "g_281", print_hash_value);
    transparent_crc(g_282, "g_282", print_hash_value);
    return (int)(crc32_context ^ 0xFFFFFFFFUL);
}
