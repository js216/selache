// SPDX-License-Identifier: GPL-3.0
// cctest_csmith_cbaf8e76.c --- cctest case csmith_cbaf8e76 (csmith seed 3417280118)
// Copyright (c) 2026 Jakob Kastelic

/* @expect 0xfe8f2d5f */
/* @exp_ticks 0x12a4 */
/* @sim_err 8.29 */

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

// Options:   -s 3417280118 -o /tmp/csmith_gen_h9j2yo9c/csmith.c --concise --no-pointers --no-bitfields --max-funcs 4 --max-block-size 3 --max-block-depth 3 --max-expr-complexity 5 --max-array-dim 3 --max-array-len-per-dim 5 --max-struct-fields 6 --max-union-fields 4

static long __undefined;


#pragma pack(push)
#pragma pack(1)
struct S0 {
   const int16_t  f0;
   int8_t  f1;
};
#pragma pack(pop)

union U1 {
   uint32_t  f0;
   const volatile struct S0  f1;
   const int8_t  f2;
};


static volatile int32_t g_8 = (-10L);
static volatile int32_t g_9 = 0L;
static volatile int32_t g_10 = 0x012E1DFEL;
static volatile int32_t g_11 = 0x1DF82D83L;
static volatile int32_t g_12 = 1L;
static int32_t g_13 = (-1L);
static uint32_t g_35 = 0x4593F6A0L;
static int32_t g_52[1][3] = {{0xBA5FC026L,0xBA5FC026L,0xBA5FC026L}};
static const struct S0 g_53 = {-1L,0x2BL};
static uint32_t g_63[4][5][1] = {{{1UL},{0UL},{5UL},{1UL},{0x1F6604C3L}},{{0x1F6604C3L},{1UL},{5UL},{0UL},{1UL}},{{0UL},{5UL},{1UL},{0x1F6604C3L},{0x1F6604C3L}},{{1UL},{5UL},{0UL},{1UL},{0UL}}};
static uint32_t g_66 = 18446744073709551609UL;
static uint64_t g_78 = 0x1A273DD60280E44ELL;
static volatile union U1 g_103[1][2][4] = {{{{18446744073709551615UL},{18446744073709551614UL},{18446744073709551615UL},{18446744073709551614UL}},{{18446744073709551615UL},{18446744073709551614UL},{18446744073709551615UL},{18446744073709551614UL}}}};
static uint8_t g_114 = 255UL;
static int8_t g_124 = 0x60L;
static volatile uint8_t g_125 = 7UL;
static union U1 g_130[5] = {{4UL},{4UL},{4UL},{4UL},{4UL}};
static int8_t g_139 = 0xD6L;
static uint64_t g_140 = 18446744073709551615UL;
static int64_t g_148 = 1L;
static volatile int32_t g_152[3] = {0xF9714296L,0xF9714296L,0xF9714296L};
static uint8_t g_165 = 1UL;
static uint32_t g_170 = 0x2449837FL;



static int8_t  func_1(void);
static const uint32_t  func_16(uint64_t  p_17, int64_t  p_18, uint16_t  p_19, uint64_t  p_20, uint64_t  p_21);
static int32_t  func_26(uint8_t  p_27, uint16_t  p_28, int64_t  p_29, uint32_t  p_30);
static uint8_t  func_44(int16_t  p_45, const struct S0  p_46, int32_t  p_47, int32_t  p_48, uint16_t  p_49);




static int8_t  func_1(void)
{ 
    uint8_t l_2[2][5] = {{0xDDL,0x5AL,0xDDL,0x5AL,0xDDL},{0xA7L,0xA7L,0xA7L,0xA7L,0xA7L}};
    int16_t l_67 = (-5L);
    int32_t l_169 = 0L;
    int i, j;
    l_2[1][4]++;
    if (l_2[1][4])
    { 
        uint16_t l_5 = 0xFB37L;
        l_5--;
    }
    else
    { 
        for (g_13 = 0; (g_13 != (-11)); g_13--)
        { 
            g_12 = g_9;
        }
    }
    g_170 ^= (l_169 = (func_16(g_10, g_13, (safe_mod_func_int8_t_s_s((safe_mod_func_uint32_t_u_u(((g_13 < func_26(g_13, g_13, l_2[1][4], l_2[0][0])) != g_13), l_2[1][4])), l_2[1][3])), l_67, g_13) == g_53.f1));
    return g_130[2].f0;
}



static const uint32_t  func_16(uint64_t  p_17, int64_t  p_18, uint16_t  p_19, uint64_t  p_20, uint64_t  p_21)
{ 
    const int64_t l_104 = 1L;
    int32_t l_105 = 0xE7A76403L;
    int8_t l_106 = 0xB5L;
    uint32_t l_107 = 4294967290UL;
    const int16_t l_117 = 0x04BEL;
    int32_t l_118 = 0L;
    int32_t l_119 = (-1L);
    int32_t l_123 = 0x328501D8L;
    int32_t l_149 = (-1L);
    int32_t l_150 = 0x465E51F8L;
    int32_t l_151[3][1];
    uint8_t l_153 = 0x82L;
    int i, j;
    for (i = 0; i < 3; i++)
    {
        for (j = 0; j < 1; j++)
            l_151[i][j] = 0xB8653E95L;
    }
    for (p_21 = 6; (p_21 == 42); p_21++)
    { 
        int16_t l_81 = 1L;
        int32_t l_83 = (-1L);
        uint8_t l_98 = 0x71L;
        for (p_17 = 17; (p_17 > 60); ++p_17)
        { 
            int64_t l_82 = 0x6D8DA569FAA33FE6LL;
            uint64_t l_84 = 18446744073709551613UL;
            l_83 = ((((((g_52[0][1] == (safe_mul_func_uint16_t_u_u((((safe_lshift_func_int8_t_s_u((l_81 = (safe_add_func_uint8_t_u_u((g_78++), g_10))), p_17)) != (p_21 ^ l_82)) | 0xDE7EL), p_18))) <= 0x68172882C65315FALL) & l_82) != 0xABL) > l_83) , g_11);
            l_84--;
        }
        l_83 = (safe_mod_func_int64_t_s_s(((l_105 = (safe_rshift_func_int16_t_s_u(((safe_div_func_uint8_t_u_u((safe_rshift_func_int8_t_s_s(((safe_add_func_uint64_t_u_u((((l_98 |= (!4294967291UL)) <= 0x3CC5L) ^ ((safe_add_func_int64_t_s_s(((0xE2C279A1L >= (((g_103[0][1][2] , (-1L)) >= g_78) , 0x9D4AD0BCL)) != 248UL), l_83)) == 0L)), p_20)) ^ 0x7267L), g_52[0][1])), 0xD7L)) <= 0L), l_104))) <= g_78), l_104));
    }
    l_107--;
    for (g_78 = 0; (g_78 <= 0); g_78 += 1)
    { 
        int32_t l_112 = 0xFE3D0790L;
        int32_t l_113[4][1][4] = {{{0xFE8548DCL,0xFE8548DCL,0x26E4AE47L,0xFE8548DCL}},{{0xFE8548DCL,0xFE055878L,0xFE055878L,0xFE8548DCL}},{{0xFE055878L,0xFE8548DCL,0xFE055878L,0xFE055878L}},{{0xFE8548DCL,0xFE8548DCL,0x26E4AE47L,0xFE8548DCL}}};
        uint8_t l_141 = 0x2BL;
        int i, j, k;
        if ((safe_rshift_func_int8_t_s_s((l_104 ^ (g_114++)), 6)))
        { 
            return l_117;
        }
        else
        { 
            l_105 = (p_17 <= l_118);
        }
        for (p_20 = 0; (p_20 <= 0); p_20 += 1)
        { 
            int64_t l_120 = 5L;
            int32_t l_121 = 0L;
            int32_t l_122 = 4L;
            --g_125;
            for (g_35 = 0; (g_35 <= 0); g_35 += 1)
            { 
                int32_t l_129 = 0xE78DF1EFL;
                int i, j, k;
                l_129 = (+(g_63[(g_78 + 2)][(g_78 + 3)][g_78] ^ 0L));
                l_113[0][0][1] = (l_122 ^= (g_130[2] , (safe_add_func_int8_t_s_s(0x33L, ((safe_mul_func_int8_t_s_s(((safe_div_func_uint8_t_u_u((l_141 = (((g_140 = (g_13 = (((g_139 = (((safe_div_func_int32_t_s_s(0x85E6FA96L, l_105)) & 0x783CL) && (-4L))) > p_17) ^ g_53.f0))) < p_18) < 1UL)), l_121)) && g_52[0][1]), p_20)) ^ 18446744073709551615UL)))));
                l_129 &= (safe_rshift_func_int8_t_s_u((safe_add_func_int32_t_s_s((g_13 ^= (safe_rshift_func_int16_t_s_u(0x89BDL, 10))), (((l_105 = g_139) , 0x40L) , (((p_19 &= (g_148 &= (p_18 & 1L))) != 1UL) <= p_21)))), p_18));
            }
        }
        --l_153;
        for (p_21 = 0; (p_21 <= 0); p_21 += 1)
        { 
            int64_t l_166[1][1];
            int i, j;
            for (i = 0; i < 1; i++)
            {
                for (j = 0; j < 1; j++)
                    l_166[i][j] = 0xD45573AC2B988980LL;
            }
            for (l_141 = 0; (l_141 <= 0); l_141 += 1)
            { 
                uint64_t l_160[1][2][3] = {{{0x59850BAFF8C079A2LL,0x50F5FFFD36A2B020LL,0x50F5FFFD36A2B020LL},{0x59850BAFF8C079A2LL,0x50F5FFFD36A2B020LL,0x50F5FFFD36A2B020LL}}};
                int i, j, k;
                l_151[(g_78 + 2)][p_21] = (safe_mul_func_uint16_t_u_u((((safe_sub_func_uint64_t_u_u((l_160[0][0][1] ^ ((safe_lshift_func_uint16_t_u_u((((((safe_lshift_func_int16_t_s_s((l_166[0][0] = (l_105 ^ (g_165 = p_20))), p_17)) != g_139) <= g_52[0][2]) , g_152[0]) <= g_66), l_151[0][0])) & p_21)), 0x013F0835FF7BA7B7LL)) ^ g_130[2].f0) >= g_52[0][1]), p_21));
                g_152[0] = (safe_unary_minus_func_uint8_t_u(0UL));
            }
            for (g_13 = 0; (g_13 <= 0); g_13 += 1)
            { 
                uint16_t l_168[3][3];
                int i, j;
                for (i = 0; i < 3; i++)
                {
                    for (j = 0; j < 3; j++)
                        l_168[i][j] = 65529UL;
                }
                l_168[1][2] |= (-10L);
            }
        }
    }
    return p_21;
}



static int32_t  func_26(uint8_t  p_27, uint16_t  p_28, int64_t  p_29, uint32_t  p_30)
{ 
    int16_t l_31 = (-1L);
    int32_t l_32 = 0x607D19FAL;
    int32_t l_33 = (-1L);
    int32_t l_34 = (-7L);
    g_35++;
    g_66 |= (safe_mod_func_int64_t_s_s((((safe_add_func_int16_t_s_s(((2UL | (safe_lshift_func_uint8_t_u_u(g_35, ((p_27 = func_44((0x29342BB1L & (l_33 = ((--p_30) != (g_52[0][1] = (g_35 | g_13))))), g_53, p_28, p_27, p_29)) <= l_32)))) & l_34), l_32)) || g_63[3][3][0]) | g_53.f0), 0x5CD63CCF75BAE5BDLL));
    return g_35;
}



static uint8_t  func_44(int16_t  p_45, const struct S0  p_46, int32_t  p_47, int32_t  p_48, uint16_t  p_49)
{ 
    uint64_t l_61 = 1UL;
    int32_t l_62 = (-8L);
    l_62 ^= (safe_rshift_func_uint16_t_u_s((((safe_lshift_func_uint16_t_u_s(((safe_mul_func_uint16_t_u_u(((+65535UL) , (1L != l_61)), g_52[0][0])) > g_52[0][2]), 12)) < p_45) || g_53.f1), 4));
    ++g_63[2][1][0];
    return p_47;
}





int test_main(void)
{
    int i, j, k;
    int print_hash_value = 0;

    platform_main_begin();
    crc32_gentab();
    func_1();
    transparent_crc(g_8, "g_8", print_hash_value);
    transparent_crc(g_9, "g_9", print_hash_value);
    transparent_crc(g_10, "g_10", print_hash_value);
    transparent_crc(g_11, "g_11", print_hash_value);
    transparent_crc(g_12, "g_12", print_hash_value);
    transparent_crc(g_13, "g_13", print_hash_value);
    transparent_crc(g_35, "g_35", print_hash_value);
    for (i = 0; i < 1; i++)
    {
        for (j = 0; j < 3; j++)
        {
            transparent_crc(g_52[i][j], "g_52[i][j]", print_hash_value);

        }
    }
    transparent_crc(g_53.f0, "g_53.f0", print_hash_value);
    transparent_crc(g_53.f1, "g_53.f1", print_hash_value);
    for (i = 0; i < 4; i++)
    {
        for (j = 0; j < 5; j++)
        {
            for (k = 0; k < 1; k++)
            {
                transparent_crc(g_63[i][j][k], "g_63[i][j][k]", print_hash_value);

            }
        }
    }
    transparent_crc(g_66, "g_66", print_hash_value);
    transparent_crc(g_78, "g_78", print_hash_value);
    for (i = 0; i < 1; i++)
    {
        for (j = 0; j < 2; j++)
        {
            for (k = 0; k < 4; k++)
            {
                transparent_crc(g_103[i][j][k].f0, "g_103[i][j][k].f0", print_hash_value);
                transparent_crc(g_103[i][j][k].f1.f0, "g_103[i][j][k].f1.f0", print_hash_value);
                transparent_crc(g_103[i][j][k].f1.f1, "g_103[i][j][k].f1.f1", print_hash_value);
                transparent_crc(g_103[i][j][k].f2, "g_103[i][j][k].f2", print_hash_value);

            }
        }
    }
    transparent_crc(g_114, "g_114", print_hash_value);
    transparent_crc(g_124, "g_124", print_hash_value);
    transparent_crc(g_125, "g_125", print_hash_value);
    for (i = 0; i < 5; i++)
    {
        transparent_crc(g_130[i].f0, "g_130[i].f0", print_hash_value);
        transparent_crc(g_130[i].f1.f0, "g_130[i].f1.f0", print_hash_value);
        transparent_crc(g_130[i].f1.f1, "g_130[i].f1.f1", print_hash_value);
        transparent_crc(g_130[i].f2, "g_130[i].f2", print_hash_value);

    }
    transparent_crc(g_139, "g_139", print_hash_value);
    transparent_crc(g_140, "g_140", print_hash_value);
    transparent_crc(g_148, "g_148", print_hash_value);
    for (i = 0; i < 3; i++)
    {
        transparent_crc(g_152[i], "g_152[i]", print_hash_value);

    }
    transparent_crc(g_165, "g_165", print_hash_value);
    transparent_crc(g_170, "g_170", print_hash_value);
    return (int)(crc32_context ^ 0xFFFFFFFFUL);
}
