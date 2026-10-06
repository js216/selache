// SPDX-License-Identifier: GPL-3.0
// cctest_csmith_5d13a865.c --- cctest case csmith_5d13a865 (csmith seed 1561569381)
// Copyright (c) 2026 Jakob Kastelic

/* @expect 0x44f0683 */
/* @exp_ticks 0xa4d */
/* @sim_err 11.01 */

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

// Options:   -s 1561569381 -o /tmp/csmith_gen_fk4uhwfj/csmith.c --concise --no-pointers --no-volatiles --no-volatile-pointers --no-bitfields --max-funcs 4 --max-block-size 3 --max-block-depth 3 --max-expr-complexity 5 --max-array-dim 3 --max-array-len-per-dim 5 --max-struct-fields 6 --max-union-fields 4

static long __undefined;


#pragma pack(push)
#pragma pack(1)
struct S0 {
   int32_t  f0;
   int32_t  f1;
   uint64_t  f2;
   int32_t  f3;
};
#pragma pack(pop)

#pragma pack(push)
#pragma pack(1)
struct S1 {
   struct S0  f0;
};
#pragma pack(pop)

#pragma pack(push)
#pragma pack(1)
struct S2 {
   struct S0  f0;
   uint64_t  f1;
   const struct S1  f2;
};
#pragma pack(pop)

union U3 {
   int32_t  f0;
   uint64_t  f1;
   int64_t  f2;
   uint32_t  f3;
};

union U4 {
   int32_t  f0;
};


static uint64_t g_8 = 0x1F145BA13B288586LL;
static struct S1 g_17 = {{0x91D0B6BDL,1L,0xAD015B01D976D993LL,-7L}};
static union U4 g_18 = {-5L};
static uint64_t g_22 = 0xAD31FC531364F2CALL;
static struct S2 g_38[1] = {{{-1L,-1L,7UL,0L},0x7FCF62392E18E6F9LL,{{-1L,-5L,1UL,1L}}}};
static uint8_t g_62 = 0UL;
static int32_t g_78 = 0x29FF954DL;
static int32_t g_99 = 0xBFD8C340L;
static uint32_t g_110 = 18446744073709551615UL;
static int64_t g_118 = 0x25D93BA38B5D02C2LL;



static union U3  func_1(void);
static uint64_t  func_2(int16_t  p_3, struct S0  p_4, const uint16_t  p_5, struct S0  p_6, struct S1  p_7);
static uint16_t  func_11(struct S1  p_12, int16_t  p_13, int32_t  p_14, union U4  p_15, uint8_t  p_16);
static struct S0  func_36(uint32_t  p_37);




static union U3  func_1(void)
{ 
    struct S0 l_9 = {0x512A30A4L,0xCFD66C4AL,0x7FCE6BB2F1448112LL,0xEF906D8BL};
    int32_t l_153 = 0x7C32A718L;
    int64_t l_161[5][1] = {{0L},{0xCBD2EE514DA74728LL},{0L},{0xCBD2EE514DA74728LL},{0L}};
    int32_t l_162 = 0x560B182AL;
    int32_t l_163 = 0x2C960B14L;
    uint8_t l_164 = 6UL;
    union U3 l_167 = {0L};
    int i, j;
    g_38[0].f0.f1 = (func_2(g_8, l_9, (+(l_153 = (g_8 || func_11(g_17, g_17.f0.f2, g_17.f0.f0, g_18, l_9.f1)))), g_38[0].f2.f0, g_38[0].f2) == l_9.f2);
    --l_164;
    return l_167;
}



static uint64_t  func_2(int16_t  p_3, struct S0  p_4, const uint16_t  p_5, struct S0  p_6, struct S1  p_7)
{ 
    uint64_t l_160 = 18446744073709551615UL;
    g_17.f0.f0 = (g_17.f0.f2 < ((safe_sub_func_int32_t_s_s((g_38[0].f0.f2 , (safe_sub_func_uint8_t_u_u(0x29L, (safe_sub_func_int64_t_s_s((g_110 , (-6L)), l_160))))), g_22)) ^ g_78));
    return l_160;
}



static uint16_t  func_11(struct S1  p_12, int16_t  p_13, int32_t  p_14, union U4  p_15, uint8_t  p_16)
{ 
    uint32_t l_31 = 0xC7527853L;
    int8_t l_41[1];
    int32_t l_52 = (-1L);
    int32_t l_76 = 1L;
    int32_t l_79 = 0x73955FA4L;
    int8_t l_140 = 0xADL;
    int i;
    for (i = 0; i < 1; i++)
        l_41[i] = (-2L);
lbl_59:
    for (p_12.f0.f3 = (-28); (p_12.f0.f3 != (-15)); ++p_12.f0.f3)
    { 
        int32_t l_21[3][3] = {{0xE69ED994L,0xE69ED994L,0xE69ED994L},{0x1D70F3F8L,0x1D70F3F8L,0x1D70F3F8L},{0xE69ED994L,0xE69ED994L,0xE69ED994L}};
        int32_t l_45 = 0L;
        int i, j;
        ++g_22;
        if ((l_41[0] = (g_17.f0.f1 &= (p_12.f0.f0 ^= (safe_sub_func_uint16_t_u_u(((safe_rshift_func_uint16_t_u_s((safe_add_func_uint32_t_u_u(l_31, g_17.f0.f3)), (safe_add_func_int32_t_s_s((((safe_mod_func_uint16_t_u_u((func_36((g_38[0] , ((2UL <= l_21[2][0]) , 4294967291UL))) , p_15.f0), p_12.f0.f3)) , g_38[0].f0.f3) , (-1L)), p_14)))) , p_15.f0), l_21[1][2]))))))
        { 
            uint16_t l_42 = 1UL;
            l_42 &= ((p_16 < g_38[0].f2.f0.f0) == (((((0xB6B07C152A3E9F7ALL & 0UL) < 1L) && 0x4AL) ^ l_41[0]) > g_38[0].f0.f1));
            return p_12.f0.f2;
        }
        else
        { 
            for (g_22 = 16; (g_22 != 30); g_22++)
            { 
                g_17 = g_17;
                if (p_13)
                    break;
                l_45 &= p_12.f0.f2;
            }
            return l_21[0][1];
        }
    }
    if (((l_41[0] || (safe_lshift_func_uint16_t_u_s((safe_add_func_int16_t_s_s((l_52 = ((safe_rshift_func_int16_t_s_u(g_38[0].f0.f1, 9)) && 4294967287UL)), (safe_add_func_uint8_t_u_u((safe_mul_func_uint8_t_u_u(p_16, l_31)), p_12.f0.f3)))), 7))) > 248UL))
    { 
        int32_t l_57 = 0xF0EF91DDL;
        for (p_14 = 0; (p_14 >= 0); p_14 -= 1)
        { 
            int i;
            if (l_41[p_14])
                break;
            if (p_12.f0.f3)
                goto lbl_58;
        }
lbl_58:
        l_57 = 0xC1F9A208L;
        for (g_17.f0.f1 = 0; (g_17.f0.f1 <= 0); g_17.f0.f1 += 1)
        { 
            uint16_t l_75 = 4UL;
            int32_t l_77 = 0xB7543FBEL;
            uint8_t l_80 = 255UL;
            uint32_t l_96 = 0xAC88EEA0L;
            int i;
            if (((l_41[g_17.f0.f1] >= (p_12.f0.f2 , 247UL)) >= (-1L)))
            { 
                int32_t l_71 = 0x2AEB3C20L;
                struct S1 l_74 = {{0x5FABB592L,0x496703B8L,0x33724DDD4CC67FDBLL,0x285802EAL}};
                if (p_16)
                    goto lbl_59;
                l_75 = (g_38[0].f0.f0 = ((safe_lshift_func_uint8_t_u_s(((l_52 = (g_62 = (g_17.f0.f1 <= 0xE0L))) ^ (safe_lshift_func_int8_t_s_s(((safe_div_func_uint16_t_u_u((safe_mul_func_int8_t_s_s((safe_sub_func_uint8_t_u_u(l_71, (((safe_lshift_func_int16_t_s_u(((l_74 , l_71) || 0x7B9E3EC41181933ALL), g_38[0].f0.f1)) < p_16) ^ l_57))), p_14)), 0x5FDEL)) >= l_74.f0.f0), 1))), 5)) >= p_12.f0.f0));
                l_80++;
            }
            else
            { 
                g_99 &= (safe_mod_func_int32_t_s_s((safe_div_func_int16_t_s_s(0xDAC4L, (safe_lshift_func_uint8_t_u_s(((((safe_mul_func_uint16_t_u_u((+(safe_rshift_func_int16_t_s_s((safe_rshift_func_int8_t_s_s((func_36(l_96) , (safe_div_func_uint8_t_u_u((l_75 == g_18.f0), (-5L)))), g_8)), 5))), 0xAF18L)) | g_38[0].f2.f0.f2) == g_78) == p_14), 2)))), l_96));
            }
        }
    }
    else
    { 
        const int32_t l_108[4] = {0xB974B4E9L,0xB974B4E9L,0xB974B4E9L,0xB974B4E9L};
        int32_t l_143 = 0x5A53A4EBL;
        int32_t l_148 = 0xB6318FC3L;
        int i;
        if ((safe_sub_func_uint16_t_u_u(((l_79 = (safe_div_func_int32_t_s_s(l_76, ((1UL > ((((safe_mul_func_uint8_t_u_u(255UL, (p_16 = (safe_add_func_int32_t_s_s((-10L), p_14))))) ^ l_108[1]) ^ l_108[1]) && g_17.f0.f2)) ^ p_12.f0.f2)))) == g_17.f0.f2), p_14)))
        { 
            int32_t l_109 = 0x4C41C8DEL;
            if ((g_110 = (g_38[0].f0.f1 > (((l_109 = ((g_38[0].f0.f1 != (l_79 = l_79)) || 0xDDL)) & 0x47L) > (-5L)))))
            { 
                g_99 = ((g_118 = (((p_13 <= (!p_12.f0.f1)) && (safe_mul_func_uint16_t_u_u((safe_mul_func_int16_t_s_s(g_78, (safe_add_func_uint16_t_u_u((((p_15 , 2L) && p_12.f0.f2) , 8UL), g_8)))), 0L))) & 0UL)) == g_17.f0.f0);
            }
            else
            { 
                return l_109;
            }
            for (g_62 = 0; (g_62 <= 0); g_62 += 1)
            { 
                int i;
                p_12.f0.f0 ^= (safe_lshift_func_uint16_t_u_s((safe_sub_func_uint32_t_u_u((l_41[g_62] || 0x4EE2L), g_22)), 2));
            }
        }
        else
        { 
            uint16_t l_133[3];
            int32_t l_144[1][2];
            uint16_t l_149 = 65535UL;
            struct S1 l_152 = {{-1L,-10L,0xE42E39E4417017BCLL,-1L}};
            int i, j;
            for (i = 0; i < 3; i++)
                l_133[i] = 0xE61DL;
            for (i = 0; i < 1; i++)
            {
                for (j = 0; j < 2; j++)
                    l_144[i][j] = 0xD1DE3320L;
            }
            if ((safe_mul_func_uint16_t_u_u((p_13 != (((((safe_rshift_func_int8_t_s_s((safe_add_func_int16_t_s_s((((p_12 , (safe_sub_func_uint8_t_u_u((0x74L && (((safe_div_func_int8_t_s_s(((0x2EAEL | 65535UL) , l_76), l_133[0])) != l_108[1]) , 0xBFL)), g_17.f0.f3))) > 0x73E8D0C3C174B887LL) == l_108[1]), g_38[0].f0.f0)), g_38[0].f2.f0.f3)) >= 0x3D22307A3C17D6ECLL) & g_38[0].f0.f1) >= g_38[0].f2.f0.f3) != g_17.f0.f0)), g_99)))
            { 
                uint32_t l_145[1][1];
                int i, j;
                for (i = 0; i < 1; i++)
                {
                    for (j = 0; j < 1; j++)
                        l_145[i][j] = 0xFBBAAEE7L;
                }
                g_17.f0 = (((safe_add_func_int64_t_s_s((safe_mul_func_int8_t_s_s(p_12.f0.f3, p_12.f0.f3)), (safe_mul_func_int16_t_s_s(l_140, ((safe_sub_func_int8_t_s_s((p_15.f0 | 0xA793FF94C2ECEAEFLL), g_38[0].f0.f2)) ^ 0x770095EFL))))) == g_38[0].f2.f0.f2) , p_12.f0);
                l_145[0][0]++;
                l_149++;
            }
            else
            { 
                return p_12.f0.f3;
            }
            for (l_76 = 0; (l_76 >= 0); l_76 -= 1)
            { 
                return l_108[0];
            }
            l_152 = p_12;
        }
        g_99 &= (l_76 = l_143);
    }
    return g_118;
}



static struct S0  func_36(uint32_t  p_37)
{ 
    g_17.f0.f0 = (safe_rshift_func_uint16_t_u_s(1UL, 8));
    return g_38[0].f0;
}





int test_main(void)
{
    int i;
    int print_hash_value = 0;

    platform_main_begin();
    crc32_gentab();
    func_1();
    transparent_crc(g_8, "g_8", print_hash_value);
    transparent_crc(g_17.f0.f0, "g_17.f0.f0", print_hash_value);
    transparent_crc(g_17.f0.f1, "g_17.f0.f1", print_hash_value);
    transparent_crc(g_17.f0.f2, "g_17.f0.f2", print_hash_value);
    transparent_crc(g_17.f0.f3, "g_17.f0.f3", print_hash_value);
    transparent_crc(g_18.f0, "g_18.f0", print_hash_value);
    transparent_crc(g_22, "g_22", print_hash_value);
    for (i = 0; i < 1; i++)
    {
        transparent_crc(g_38[i].f0.f0, "g_38[i].f0.f0", print_hash_value);
        transparent_crc(g_38[i].f0.f1, "g_38[i].f0.f1", print_hash_value);
        transparent_crc(g_38[i].f0.f2, "g_38[i].f0.f2", print_hash_value);
        transparent_crc(g_38[i].f0.f3, "g_38[i].f0.f3", print_hash_value);
        transparent_crc(g_38[i].f1, "g_38[i].f1", print_hash_value);
        transparent_crc(g_38[i].f2.f0.f0, "g_38[i].f2.f0.f0", print_hash_value);
        transparent_crc(g_38[i].f2.f0.f1, "g_38[i].f2.f0.f1", print_hash_value);
        transparent_crc(g_38[i].f2.f0.f2, "g_38[i].f2.f0.f2", print_hash_value);
        transparent_crc(g_38[i].f2.f0.f3, "g_38[i].f2.f0.f3", print_hash_value);

    }
    transparent_crc(g_62, "g_62", print_hash_value);
    transparent_crc(g_78, "g_78", print_hash_value);
    transparent_crc(g_99, "g_99", print_hash_value);
    transparent_crc(g_110, "g_110", print_hash_value);
    transparent_crc(g_118, "g_118", print_hash_value);
    return (int)(crc32_context ^ 0xFFFFFFFFUL);
}
