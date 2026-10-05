// SPDX-License-Identifier: GPL-3.0
// cctest_csmith_f0be6065.c --- cctest case csmith_f0be6065 (csmith seed 4039008357)
// Copyright (c) 2026 Jakob Kastelic

/* @expect 0x5cf310a1 */
/* @exp_ticks 0x2158 */
/* @sim_err 2.25 */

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

// Options:   -s 4039008357 -o /tmp/csmith_gen_r1vp7ki5/csmith.c --concise --no-pointers --no-volatiles --no-volatile-pointers --no-bitfields --max-funcs 4 --max-block-size 3 --max-block-depth 3 --max-expr-complexity 5 --max-array-dim 3 --max-array-len-per-dim 5 --max-struct-fields 6 --max-union-fields 4

static long __undefined;


#pragma pack(push)
#pragma pack(1)
struct S0 {
   int16_t  f0;
   uint8_t  f1;
   int32_t  f2;
   int32_t  f3;
   uint64_t  f4;
   int32_t  f5;
};
#pragma pack(pop)

struct S1 {
   int64_t  f0;
   const struct S0  f1;
   int64_t  f2;
};

union U2 {
   const uint32_t  f0;
   int8_t  f1;
   uint32_t  f2;
   uint32_t  f3;
};

union U3 {
   const int8_t  f0;
   const int32_t  f1;
};


static int32_t g_2[4][2][5] = {{{0xB21A35CAL,0x95031536L,0L,0x95031536L,0xB21A35CAL},{0x52A26F3FL,0L,2L,0x95031536L,(-1L)}},{{1L,0x52A26F3FL,1L,(-1L),(-2L)},{0L,2L,(-1L),0L,(-1L)}},{{(-1L),(-1L),2L,1L,0xB21A35CAL},{(-1L),0xE58BFC4FL,0xB21A35CAL,0L,(-1L)}},{{0L,0L,(-2L),1L,0x95031536L},{1L,0xE58BFC4FL,0xE58BFC4FL,1L,0L}}};
static int16_t g_13[3] = {(-2L),(-2L),(-2L)};
static uint16_t g_33 = 6UL;
static const struct S0 g_35 = {2L,0x6CL,8L,0xC525AC89L,18446744073709551615UL,8L};
static struct S0 g_36 = {2L,0x4FL,0x1A684085L,0xFBE72F23L,18446744073709551609UL,0xD28A2181L};
static uint32_t g_57 = 0xC99B0BF1L;
static uint16_t g_58[1][2][3] = {{{0x2703L,0x2703L,0x2703L},{65532UL,65532UL,65532UL}}};
static int8_t g_89[2][5] = {{1L,1L,1L,1L,1L},{1L,1L,1L,1L,1L}};
static struct S1 g_153 = {0L,{0L,0xD3L,0x435FAD43L,0x4ECE7258L,3UL,5L},0L};
static int8_t g_188 = 7L;
static union U2 g_189 = {18446744073709551615UL};
static int64_t g_228 = 0L;



static union U2  func_1(void);
static const int32_t  func_5(int8_t  p_6, union U2  p_7, struct S1  p_8, int64_t  p_9, uint8_t  p_10);
static uint32_t  func_14(int8_t  p_15, int8_t  p_16, const int8_t  p_17, uint32_t  p_18);
static int32_t  func_21(uint32_t  p_22, uint32_t  p_23, int8_t  p_24, uint8_t  p_25, uint32_t  p_26);




static union U2  func_1(void)
{ 
    uint32_t l_11 = 0x1434A938L;
    int32_t l_244 = 0x8C7DA12DL;
    for (g_2[1][1][4] = 0; (g_2[1][1][4] != (-19)); --g_2[1][1][4])
    { 
        uint32_t l_12[4][1];
        int16_t l_34 = 0xF2CAL;
        int i, j;
        for (i = 0; i < 4; i++)
        {
            for (j = 0; j < 1; j++)
                l_12[i][j] = 0x5950CFDFL;
        }
        l_244 ^= func_5((g_13[1] = (l_12[3][0] = l_11)), (func_14(((safe_div_func_int8_t_s_s((func_21((g_33 = (safe_add_func_int16_t_s_s((l_11 && (safe_rshift_func_uint16_t_u_s(g_2[1][1][4], 12))), ((((safe_div_func_uint32_t_u_u(4294967293UL, l_11)) && g_2[1][1][4]) ^ g_2[2][0][1]) < 1UL)))), g_2[1][1][4], g_2[1][1][4], l_34, g_2[1][1][4]) > l_11), 7UL)) ^ 0x459CADFD6F6066FALL), l_11, l_34, l_34) , g_189), g_153, g_189.f0, g_35.f2);
    }
    for (g_189.f1 = (-29); (g_189.f1 != (-16)); ++g_189.f1)
    { 
        int32_t l_247 = 5L;
        l_247 |= g_36.f3;
    }
    return g_189;
}



static const int32_t  func_5(int8_t  p_6, union U2  p_7, struct S1  p_8, int64_t  p_9, uint8_t  p_10)
{ 
    int32_t l_194 = 0xE02A35B3L;
    int32_t l_218[4] = {(-1L),(-1L),(-1L),(-1L)};
    uint16_t l_233[4];
    struct S1 l_241 = {0x419A3F20F4CF0303LL,{-1L,255UL,1L,3L,0x7C6442FD4E0F7F48LL,0xF0B60398L},0x8ED58A86DAA81220LL};
    int32_t l_242 = (-2L);
    int32_t l_243 = 5L;
    int i;
    for (i = 0; i < 4; i++)
        l_233[i] = 6UL;
    for (g_36.f2 = 0; (g_36.f2 == (-6)); g_36.f2--)
    { 
        uint32_t l_195 = 4294967291UL;
        uint16_t l_203 = 0xE73BL;
        int32_t l_204 = (-1L);
        int32_t l_205[1][4] = {{0x8D3784CAL,0x8D3784CAL,0x8D3784CAL,0x8D3784CAL}};
        int i, j;
        l_194 ^= (g_58[0][0][2] ^ (safe_sub_func_uint16_t_u_u(g_35.f1, 3L)));
        for (g_36.f1 = 0; (g_36.f1 <= 2); g_36.f1 += 1)
        { 
            int i;
            l_195 = 1L;
            l_205[0][2] = (safe_add_func_int64_t_s_s((safe_rshift_func_int16_t_s_s((((g_13[g_36.f1] <= ((safe_unary_minus_func_uint32_t_u((safe_mul_func_uint8_t_u_u((l_204 = (((l_203 , g_35) , g_35.f2) > 0x787A2B99L)), p_8.f1.f4)))) <= g_36.f2)) != g_2[1][1][4]) & (-1L)), 7)), p_8.f1.f2));
        }
        if (p_8.f1.f3)
        { 
            l_218[2] &= (((safe_mod_func_int64_t_s_s((safe_mod_func_uint16_t_u_u((((safe_div_func_uint64_t_u_u(0UL, (safe_add_func_int16_t_s_s(g_153.f2, p_8.f1.f4)))) | (safe_sub_func_uint8_t_u_u((safe_rshift_func_uint16_t_u_u(l_205[0][2], 6)), p_8.f1.f3))) , 65534UL), l_195)), 0xA134931152939837LL)) , p_7.f3) >= g_153.f1.f5);
        }
        else
        { 
            const uint64_t l_225[3][2][2] = {{{0UL,0UL},{18446744073709551614UL,0UL}},{{0UL,18446744073709551614UL},{0UL,0UL}},{{18446744073709551614UL,0UL},{0UL,18446744073709551614UL}}};
            int32_t l_234 = 0xD45C56BAL;
            struct S1 l_235 = {0L,{0x7828L,250UL,0xE22437CDL,0x053AF338L,8UL,1L},0xCE9C3896C70B449BLL};
            int32_t l_238 = 0x808AF1C7L;
            int i, j, k;
            for (p_7.f2 = 0; (p_7.f2 <= 1); p_7.f2 += 1)
            { 
                uint16_t l_236 = 0x4FC2L;
                int32_t l_237 = 1L;
                g_228 = (p_8 , (safe_lshift_func_uint8_t_u_u((g_36.f1 &= (safe_mod_func_int32_t_s_s((l_225[2][0][1] || (((safe_mul_func_uint8_t_u_u(g_2[1][1][4], ((l_218[0] = 0xDFC3L) == 0UL))) > l_225[2][0][1]) < l_225[2][0][1])), p_8.f1.f1))), g_189.f2)));
                l_238 |= (l_237 = (((l_236 = ((l_225[2][0][1] && ((safe_mod_func_int8_t_s_s(((((safe_mod_func_int32_t_s_s((l_195 > ((l_234 = (l_233[2] = g_33)) & 1L)), p_10)) , l_235) , g_153.f1.f5) , 0L), p_9)) , g_153.f2)) >= l_218[2])) <= g_153.f1.f3) ^ p_6));
            }
        }
    }
    l_218[1] |= 1L;
    l_243 = (l_218[3] = (l_242 = ((((((safe_mul_func_int8_t_s_s(p_7.f0, ((l_241 , g_153.f0) >= ((l_241.f1.f4 | 0xBA41L) && g_35.f4)))) <= p_8.f1.f4) && l_241.f1.f1) && l_241.f1.f4) & g_57) , l_233[2])));
    return l_233[3];
}



static uint32_t  func_14(int8_t  p_15, int8_t  p_16, const int8_t  p_17, uint32_t  p_18)
{ 
    const int32_t l_55 = 0x90166331L;
    int32_t l_59 = 0L;
    union U3 l_82 = {0x35L};
    struct S0 l_93 = {0x61F4L,253UL,0L,0L,0x76C9F35CD65FABB5LL,0x22496703L};
    int32_t l_135 = 0x8FAA5422L;
    int32_t l_136 = 0x8B5D02C2L;
    struct S1 l_137 = {0L,{0L,0xBFL,0xF1DF6FF7L,-1L,0x1880D0CB5F59DF16LL,0xFCA76E87L},0L};
    uint8_t l_183 = 0x4FL;
    for (g_33 = 0; (g_33 >= 27); ++g_33)
    { 
        uint8_t l_54 = 0xCDL;
        struct S0 l_66 = {1L,0x53L,1L,-8L,3UL,-1L};
        for (g_36.f0 = 19; (g_36.f0 <= 25); g_36.f0 = safe_add_func_int32_t_s_s(g_36.f0, 3))
        { 
            const union U3 l_43 = {-1L};
            int32_t l_56 = 9L;
            g_57 = (p_18 , (safe_sub_func_int8_t_s_s(g_2[1][1][4], (l_43 , (safe_lshift_func_uint8_t_u_u((l_56 = ((((safe_div_func_int16_t_s_s((safe_mod_func_int8_t_s_s((safe_lshift_func_int16_t_s_u(((safe_rshift_func_int16_t_s_u((l_43.f0 & l_43.f0), g_36.f1)) <= p_18), l_54)), l_55)), p_18)) < 0L) , p_18) > g_36.f5)), 3))))));
            for (g_36.f5 = 0; (g_36.f5 <= 0); g_36.f5 += 1)
            { 
                int i, j, k;
                l_59 = g_58[g_36.f5][g_36.f5][g_36.f5];
                return g_58[g_36.f5][(g_36.f5 + 1)][(g_36.f5 + 2)];
            }
        }
        if ((safe_lshift_func_uint16_t_u_u(l_54, 1)))
        { 
            int32_t l_64 = (-6L);
            int32_t l_65 = 1L;
            for (p_18 = (-10); (p_18 == 28); p_18 = safe_add_func_int64_t_s_s(p_18, 6))
            { 
                if (g_2[1][1][4])
                    break;
                l_65 &= l_64;
            }
            if (p_15)
                continue;
        }
        else
        { 
            l_66 = (g_36 = l_66);
        }
    }
    if ((safe_sub_func_int32_t_s_s((l_59 = (safe_mul_func_uint16_t_u_u((!(p_17 < (safe_div_func_uint32_t_u_u((((!((safe_add_func_int8_t_s_s(l_55, (((safe_sub_func_uint32_t_u_u((((1L && (safe_sub_func_int8_t_s_s((+(l_82 , l_55)), 3UL))) <= g_35.f0) , 4294967295UL), (-1L))) < l_55) == 65526UL))) , p_16)) , g_35.f4) == p_15), 4294967295UL)))), p_16))), g_58[0][0][2])))
    { 
        int32_t l_87 = 0x20850DA4L;
        int32_t l_88 = 0x1AFF0E9BL;
        l_88 = ((safe_lshift_func_int16_t_s_u((safe_mul_func_uint16_t_u_u(l_87, 1UL)), 15)) , p_18);
        return l_88;
    }
    else
    { 
        uint16_t l_110 = 0x81E3L;
        g_89[1][1] |= g_36.f4;
        for (p_18 = (-18); (p_18 == 17); p_18 = safe_add_func_int32_t_s_s(p_18, 1))
        { 
            struct S0 l_92[5] = {{1L,0x92L,0xC45DBD19L,-7L,1UL,-1L},{1L,0x92L,0xC45DBD19L,-7L,1UL,-1L},{1L,0x92L,0xC45DBD19L,-7L,1UL,-1L},{1L,0x92L,0xC45DBD19L,-7L,1UL,-1L},{1L,0x92L,0xC45DBD19L,-7L,1UL,-1L}};
            struct S0 l_94 = {0x8206L,248UL,0x9DAE1B46L,0xB947F03FL,0x11D7DECAE08EB45ELL,0L};
            int i;
            l_94 = (l_93 = l_92[2]);
        }
        for (g_36.f0 = 0; (g_36.f0 <= 24); g_36.f0++)
        { 
            struct S1 l_108 = {0xE2640699D302D723LL,{0x8B10L,248UL,0L,0x79B9B320L,18446744073709551615UL,0x418CC4BBL},1L};
            int64_t l_109 = 7L;
            for (g_33 = 0; (g_33 <= 1); g_33 += 1)
            { 
                uint32_t l_97 = 18446744073709551615UL;
                int i, j;
                l_97 = 0L;
                l_59 = (safe_add_func_int8_t_s_s(g_89[g_33][(g_33 + 2)], (safe_div_func_uint8_t_u_u(((safe_lshift_func_uint8_t_u_s((safe_div_func_uint64_t_u_u(((safe_lshift_func_int16_t_s_u(((((l_108 , l_109) && (p_17 >= l_108.f1.f1)) , l_110) || p_15), g_33)) > (-7L)), l_108.f1.f5)), 0)) <= p_16), l_108.f2))));
            }
        }
    }
    if (((((safe_lshift_func_int16_t_s_s((l_136 ^= (safe_rshift_func_uint8_t_u_u((l_135 = ((safe_mul_func_int8_t_s_s((safe_div_func_uint32_t_u_u((safe_sub_func_uint16_t_u_u(0x6927L, ((p_15 >= (((safe_sub_func_int8_t_s_s((safe_add_func_int16_t_s_s(((safe_add_func_uint16_t_u_u((p_18 || (l_59 = ((safe_div_func_uint8_t_u_u((safe_add_func_int64_t_s_s((l_93.f3 < 0xB669L), (-4L))), g_36.f3)) || l_93.f2))), p_15)) >= 0xA2BCDE28L), 0xB72AL)), l_93.f3)) >= p_17) == l_93.f4)) , 0x0B3DL))), g_33)), l_93.f0)) >= 0L)), 5))), 15)) > 7UL) , l_137) , p_17))
    { 
        uint32_t l_138 = 18446744073709551608UL;
        int32_t l_139 = 0x79A00162L;
        int16_t l_163 = 2L;
        l_139 = l_138;
        for (g_33 = 0; (g_33 <= 25); g_33 = safe_add_func_uint8_t_u_u(g_33, 2))
        { 
            int16_t l_148 = 0xBF86L;
            int32_t l_152 = (-7L);
            l_152 = (safe_add_func_int8_t_s_s(0x49L, (safe_rshift_func_uint8_t_u_s(((p_16 = (safe_rshift_func_uint8_t_u_u(((l_148 = g_33) == ((safe_div_func_uint8_t_u_u(((((g_89[1][1] , ((+((((g_36.f3 == l_55) < l_152) , 4UL) <= 0L)) > 0xF44D47832723F935LL)) , g_153) , 1L) , l_137.f1.f2), l_137.f0)) | g_2[1][1][4])), p_18))) <= g_35.f1), 0))));
            l_139 ^= (safe_div_func_uint8_t_u_u(p_17, (safe_div_func_uint8_t_u_u(((safe_lshift_func_uint8_t_u_s((((((+0x31FEE47C6D75AD06LL) != (((safe_mul_func_uint16_t_u_u(0x845BL, 65535UL)) == (-4L)) & l_148)) != 0x17BC323D9690AA63LL) > 0x5C27L) >= p_15), l_152)) >= g_58[0][0][1]), 0x46L))));
            if (l_163)
                break;
        }
    }
    else
    { 
        uint32_t l_182 = 0x93CBD2EEL;
        int32_t l_184[1];
        int i;
        for (i = 0; i < 1; i++)
            l_184[i] = (-8L);
        if ((g_2[1][1][4] >= (safe_lshift_func_int8_t_s_s((safe_mul_func_int16_t_s_s((l_184[0] = (safe_add_func_uint32_t_u_u((+(+((safe_div_func_int8_t_s_s(((safe_lshift_func_uint8_t_u_s(((l_59 = (+(safe_unary_minus_func_uint64_t_u((safe_div_func_uint64_t_u_u(0x1D22127DE25B2766LL, (safe_mul_func_uint16_t_u_u(l_182, ((l_82 , 0x14L) == p_15))))))))) , 0xB1L), 2)) != l_93.f3), p_15)) <= l_183))), g_35.f1))), l_137.f2)), 3))))
        { 
            return p_16;
        }
        else
        { 
            struct S0 l_187[1][4] = {{{-1L,0xE6L,6L,0x9D2C0AA6L,0xC249DFCDAD931553LL,0L},{-1L,0xE6L,6L,0x9D2C0AA6L,0xC249DFCDAD931553LL,0L},{-1L,0xE6L,6L,0x9D2C0AA6L,0xC249DFCDAD931553LL,0L},{-1L,0xE6L,6L,0x9D2C0AA6L,0xC249DFCDAD931553LL,0L}}};
            int i, j;
            for (g_33 = 0; (g_33 < 5); g_33++)
            { 
                g_36 = l_187[0][1];
                g_188 = p_15;
            }
            return p_15;
        }
    }
    return g_2[1][1][4];
}



static int32_t  func_21(uint32_t  p_22, uint32_t  p_23, int8_t  p_24, uint8_t  p_25, uint32_t  p_26)
{ 
    g_36 = g_35;
    return p_22;
}





int test_main(void)
{
    int i, j, k;
    int print_hash_value = 0;

    platform_main_begin();
    crc32_gentab();
    func_1();
    for (i = 0; i < 4; i++)
    {
        for (j = 0; j < 2; j++)
        {
            for (k = 0; k < 5; k++)
            {
                transparent_crc(g_2[i][j][k], "g_2[i][j][k]", print_hash_value);

            }
        }
    }
    for (i = 0; i < 3; i++)
    {
        transparent_crc(g_13[i], "g_13[i]", print_hash_value);

    }
    transparent_crc(g_33, "g_33", print_hash_value);
    transparent_crc(g_35.f0, "g_35.f0", print_hash_value);
    transparent_crc(g_35.f1, "g_35.f1", print_hash_value);
    transparent_crc(g_35.f2, "g_35.f2", print_hash_value);
    transparent_crc(g_35.f3, "g_35.f3", print_hash_value);
    transparent_crc(g_35.f4, "g_35.f4", print_hash_value);
    transparent_crc(g_35.f5, "g_35.f5", print_hash_value);
    transparent_crc(g_36.f0, "g_36.f0", print_hash_value);
    transparent_crc(g_36.f1, "g_36.f1", print_hash_value);
    transparent_crc(g_36.f2, "g_36.f2", print_hash_value);
    transparent_crc(g_36.f3, "g_36.f3", print_hash_value);
    transparent_crc(g_36.f4, "g_36.f4", print_hash_value);
    transparent_crc(g_36.f5, "g_36.f5", print_hash_value);
    transparent_crc(g_57, "g_57", print_hash_value);
    for (i = 0; i < 1; i++)
    {
        for (j = 0; j < 2; j++)
        {
            for (k = 0; k < 3; k++)
            {
                transparent_crc(g_58[i][j][k], "g_58[i][j][k]", print_hash_value);

            }
        }
    }
    for (i = 0; i < 2; i++)
    {
        for (j = 0; j < 5; j++)
        {
            transparent_crc(g_89[i][j], "g_89[i][j]", print_hash_value);

        }
    }
    transparent_crc(g_153.f0, "g_153.f0", print_hash_value);
    transparent_crc(g_153.f1.f0, "g_153.f1.f0", print_hash_value);
    transparent_crc(g_153.f1.f1, "g_153.f1.f1", print_hash_value);
    transparent_crc(g_153.f1.f2, "g_153.f1.f2", print_hash_value);
    transparent_crc(g_153.f1.f3, "g_153.f1.f3", print_hash_value);
    transparent_crc(g_153.f1.f4, "g_153.f1.f4", print_hash_value);
    transparent_crc(g_153.f1.f5, "g_153.f1.f5", print_hash_value);
    transparent_crc(g_153.f2, "g_153.f2", print_hash_value);
    transparent_crc(g_188, "g_188", print_hash_value);
    transparent_crc(g_189.f1, "g_189.f1", print_hash_value);
    transparent_crc(g_228, "g_228", print_hash_value);
    return (int)(crc32_context ^ 0xFFFFFFFFUL);
}
