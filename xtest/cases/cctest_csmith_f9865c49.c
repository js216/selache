// SPDX-License-Identifier: GPL-3.0
// cctest_csmith_f9865c49.c --- cctest case csmith_f9865c49 (csmith seed 4186332233)
// Copyright (c) 2026 Jakob Kastelic

/* @expect 0x3a97bc27 */
/* @exp_ticks 0xc23 */
/* @sim_err 10.26 */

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

// Options:   -s 4186332233 -o /tmp/csmith_gen_7gfiwfga/csmith.c --concise --no-pointers --no-volatiles --no-volatile-pointers --no-bitfields --max-funcs 4 --max-block-size 3 --max-block-depth 3 --max-expr-complexity 5 --max-array-dim 3 --max-array-len-per-dim 5 --max-struct-fields 6 --max-union-fields 4

static long __undefined;


#pragma pack(push)
#pragma pack(1)
struct S0 {
   const uint32_t  f0;
   uint16_t  f1;
};
#pragma pack(pop)

#pragma pack(push)
#pragma pack(1)
struct S1 {
   int16_t  f0;
   const uint64_t  f1;
   int32_t  f2;
   uint64_t  f3;
   int32_t  f4;
};
#pragma pack(pop)

#pragma pack(push)
#pragma pack(1)
struct S2 {
   struct S1  f0;
};
#pragma pack(pop)

union U3 {
   const uint64_t  f0;
   struct S0  f1;
   int64_t  f2;
};

union U4 {
   int32_t  f0;
   uint64_t  f1;
};


static int32_t g_2 = 0xDEEC5416L;
static int32_t g_6 = 0x1FC9A57BL;
static uint8_t g_11 = 0x52L;
static struct S2 g_21 = {{0xEED0L,0x0B7F45B6D4F509E1LL,0xC9534CE5L,0xEF407293CC9D6C84LL,-7L}};
static const union U4 g_68[5][1][3] = {{{{0L},{0x8E388CD3L},{0L}}},{{{0xB54DF119L},{0x56292813L},{0xB54DF119L}}},{{{0L},{0x8E388CD3L},{0L}}},{{{0xB54DF119L},{0x56292813L},{0xB54DF119L}}},{{{0L},{0x8E388CD3L},{0L}}}};
static int64_t g_72[2][1][4] = {{{0x9D29CCA1794A777CLL,1L,0x9D29CCA1794A777CLL,1L}},{{0x9D29CCA1794A777CLL,1L,0x9D29CCA1794A777CLL,1L}}};
static uint8_t g_107 = 4UL;
static uint32_t g_135 = 0UL;
static uint8_t g_136 = 0xF7L;
static int32_t g_138 = 0L;
static int16_t g_156 = 1L;
static int8_t g_173 = (-1L);



static uint64_t  func_1(void);
static int32_t  func_7(struct S2  p_8, uint8_t  p_9);
static uint8_t  func_12(union U4  p_13, union U4  p_14, const uint16_t  p_15, struct S1  p_16);
static union U4  func_17(struct S2  p_18, int32_t  p_19, uint32_t  p_20);




static uint64_t  func_1(void)
{ 
    uint32_t l_5[2];
    struct S2 l_10 = {{0x779AL,0xB445ACEE61780EECLL,-1L,0x885DC1B6EAB3CF81LL,1L}};
    union U4 l_123 = {0L};
    uint32_t l_155[5][3][5] = {{{0x188B3BDEL,0UL,0x2DD0B5AAL,18446744073709551615UL,0xBFE13DD6L},{6UL,0x970C7541L,5UL,0xF7DAB0F4L,0xF7DAB0F4L},{0x2DD0B5AAL,0x028AD11BL,0x2DD0B5AAL,0xBFE13DD6L,18446744073709551615UL}},{{6UL,18446744073709551615UL,18446744073709551615UL,0xF7DAB0F4L,0UL},{0x188B3BDEL,0x028AD11BL,0UL,0x2DD0B5AAL,0x2DD0B5AAL},{1UL,0xBDD7E790L,1UL,5UL,18446744073709551615UL}},{{18446744073709551613UL,0x0338EFF3L,18446744073709551614UL,0x2DD0B5AAL,0UL},{0xFBB45D56L,0xBDD7E790L,1UL,18446744073709551615UL,18446744073709551615UL},{18446744073709551614UL,0UL,18446744073709551614UL,0UL,0x2DD0B5AAL}},{{0xFBB45D56L,0x27732ECBL,1UL,18446744073709551615UL,5UL},{18446744073709551613UL,0UL,18446744073709551615UL,0x2DD0B5AAL,0x2DD0B5AAL},{1UL,0xBDD7E790L,1UL,5UL,18446744073709551615UL}},{{18446744073709551613UL,0x0338EFF3L,18446744073709551614UL,0x2DD0B5AAL,0UL},{0xFBB45D56L,0xBDD7E790L,1UL,18446744073709551615UL,18446744073709551615UL},{18446744073709551614UL,0UL,18446744073709551614UL,0UL,0x2DD0B5AAL}}};
    int i, j, k;
    for (i = 0; i < 2; i++)
        l_5[i] = 18446744073709551615UL;
    for (g_2 = (-21); (g_2 > (-15)); g_2 = safe_add_func_uint8_t_u_u(g_2, 7))
    { 
        uint16_t l_171 = 0x6024L;
        int32_t l_172 = 0x5084BBD9L;
        for (g_6 = 1; (g_6 >= 0); g_6 -= 1)
        { 
            uint64_t l_22[3];
            struct S1 l_124 = {-9L,0xF23466FEBE47ABF9LL,0xC0405A66L,18446744073709551608UL,6L};
            uint8_t l_167[1];
            int i;
            for (i = 0; i < 3; i++)
                l_22[i] = 0x4E2B783560277ED4LL;
            for (i = 0; i < 1; i++)
                l_167[i] = 0x59L;
            if (l_5[g_6])
            { 
                int32_t l_23 = 1L;
                int i;
                g_156 ^= (func_7(l_10, ((g_11 = l_10.f0.f4) , func_12(func_17(((l_5[g_6] = g_2) , g_21), l_22[0], l_23), l_123, g_11, l_124))) & l_155[2][0][2]);
                if (g_21.f0.f3)
                    continue;
            }
            else
            { 
                uint64_t l_170 = 1UL;
                g_173 &= (safe_lshift_func_uint8_t_u_s((safe_add_func_int32_t_s_s((!(l_10.f0.f4 = (safe_add_func_int16_t_s_s(((safe_unary_minus_func_uint64_t_u((safe_mod_func_int64_t_s_s((l_167[0] | (g_136 > ((((g_138 ^= (safe_mod_func_uint64_t_u_u(l_170, (l_171 = 18446744073709551611UL)))) & l_172) || l_170) , 4UL))), 0x30346E159BBAF6B6LL)))) , 4L), l_124.f3)))), 0x776E9E25L)), g_21.f0.f4));
            }
        }
    }
    return g_21.f0.f0;
}



static int32_t  func_7(struct S2  p_8, uint8_t  p_9)
{ 
    int32_t l_154[1];
    int i;
    for (i = 0; i < 1; i++)
        l_154[i] = 0L;
    for (g_21.f0.f3 = 0; (g_21.f0.f3 != 28); g_21.f0.f3 = safe_add_func_int8_t_s_s(g_21.f0.f3, 4))
    { 
        int64_t l_149 = 0xB2C2AFABCB02F554LL;
        int8_t l_153[2];
        int i;
        for (i = 0; i < 2; i++)
            l_153[i] = (-1L);
        for (g_136 = 0; (g_136 == 9); g_136++)
        { 
            uint32_t l_150[3];
            int i;
            for (i = 0; i < 3; i++)
                l_150[i] = 1UL;
            for (g_11 = 28; (g_11 > 3); --g_11)
            { 
                l_150[1] = (safe_mod_func_int8_t_s_s(0L, (safe_sub_func_uint16_t_u_u((l_149 != 6UL), (-9L)))));
                if (p_8.f0.f3)
                    continue;
            }
            g_21.f0.f4 = ((g_138 >= ((safe_rshift_func_uint8_t_u_s(7UL, 0)) ^ (((0x2DEDBDE7L >= (((65535UL != l_150[0]) >= (-1L)) & 0x76384776L)) , p_8.f0.f2) , p_8.f0.f1))) > l_153[1]);
        }
    }
    return l_154[0];
}



static uint8_t  func_12(union U4  p_13, union U4  p_14, const uint16_t  p_15, struct S1  p_16)
{ 
    uint32_t l_137 = 0UL;
    p_16.f4 = ((~g_21.f0.f2) & ((safe_unary_minus_func_uint32_t_u((safe_mul_func_int8_t_s_s((safe_sub_func_uint32_t_u_u((g_138 &= (safe_mul_func_uint16_t_u_u((safe_mul_func_int16_t_s_s((((((p_16.f3 , (g_136 = (g_135 = 0x59L))) , g_21.f0.f0) == l_137) == l_137) == g_21.f0.f2), l_137)), 65535UL))), g_6)), g_21.f0.f0)))) , g_72[1][0][2]));
    return g_68[4][0][0].f0;
}



static union U4  func_17(struct S2  p_18, int32_t  p_19, uint32_t  p_20)
{ 
    struct S2 l_26 = {{0L,18446744073709551611UL,0x0AE77629L,0x9FBC0AE227815014LL,0x4D85D5FCL}};
    int64_t l_69 = 0x5FA2FCAAFA353696LL;
    union U3 l_97 = {18446744073709551615UL};
    union U4 l_122 = {0x5F4F03D5L};
    if (((safe_add_func_int8_t_s_s((l_26 , ((safe_add_func_int32_t_s_s(g_6, g_21.f0.f0)) == (safe_div_func_uint64_t_u_u((safe_div_func_uint16_t_u_u(l_26.f0.f4, 0xFBF6L)), l_26.f0.f0)))), g_21.f0.f1)) < g_6))
    { 
        uint32_t l_42 = 0x3A04BB84L;
        uint8_t l_43 = 1UL;
        int32_t l_104 = 0x13916921L;
        int32_t l_110 = 0x055579FDL;
        if ((safe_add_func_int64_t_s_s((safe_lshift_func_int16_t_s_u((((safe_sub_func_uint32_t_u_u((l_26 , (p_18.f0.f1 != ((safe_add_func_uint64_t_u_u((((((l_26.f0.f4 = ((~(p_18.f0.f0 | l_42)) , 1L)) < p_18.f0.f3) , l_26.f0.f1) , p_18.f0.f4) | l_42), 1L)) ^ 0x732B805D31C11D73LL))), l_26.f0.f2)) | l_42) != g_21.f0.f3), g_21.f0.f4)), 18446744073709551615UL)))
        { 
            int16_t l_50 = 0xFCFFL;
            int32_t l_70 = 0x13034387L;
            if (((l_43 > g_21.f0.f0) < (2UL && (!(safe_div_func_int32_t_s_s(((l_50 = ((((+((safe_mul_func_int8_t_s_s(p_18.f0.f4, p_19)) < g_2)) > 4UL) ^ 18446744073709551615UL) > l_26.f0.f3)) | g_21.f0.f4), 4294967295UL))))))
            { 
lbl_71:
                l_70 = (safe_mod_func_int8_t_s_s((safe_mod_func_uint8_t_u_u(((safe_mod_func_uint64_t_u_u((((safe_sub_func_uint16_t_u_u((+(((safe_lshift_func_uint8_t_u_s((0x90L & l_50), (safe_div_func_uint64_t_u_u(((safe_mod_func_uint32_t_u_u((((l_50 | ((((safe_lshift_func_uint8_t_u_s((p_18.f0.f2 , g_21.f0.f2), l_50)) & l_50) & p_18.f0.f1) && g_2)) >= 0x03BEL) || p_18.f0.f2), g_21.f0.f3)) && g_21.f0.f0), 0x7453A37F729B2014LL)))) , g_21.f0.f1) >= 18446744073709551611UL)), l_26.f0.f1)) , g_68[4][0][0]) , 0xA357BB50BB1179EFLL), l_69)) , 9UL), 255UL)), g_21.f0.f1));
            }
            else
            { 
                if (l_69)
                    goto lbl_71;
            }
            for (g_21.f0.f2 = 0; (g_21.f0.f2 <= 0); g_21.f0.f2 += 1)
            { 
                uint64_t l_98[3];
                int32_t l_99 = 0x971ED8D5L;
                int32_t l_105 = 0xA622BFDEL;
                int32_t l_106[4] = {6L,6L,6L,6L};
                int i;
                for (i = 0; i < 3; i++)
                    l_98[i] = 9UL;
                l_99 &= (safe_lshift_func_int16_t_s_u(((p_18.f0.f4 || (l_26.f0.f4 = p_18.f0.f1)) >= (((safe_lshift_func_uint8_t_u_s(p_18.f0.f2, 1)) , ((safe_mul_func_int16_t_s_s((safe_mul_func_uint8_t_u_u((((safe_rshift_func_int16_t_s_u(((safe_sub_func_uint64_t_u_u(((safe_rshift_func_int8_t_s_s((((safe_div_func_int8_t_s_s((safe_div_func_int32_t_s_s(((((safe_sub_func_uint64_t_u_u(((g_21.f0.f3 = (safe_mul_func_int16_t_s_s(((((safe_sub_func_int64_t_s_s((l_97 , 0xB525832669E62AD5LL), 0xBB0BE5235086CD17LL)) == g_21.f0.f3) && l_98[1]) == g_21.f0.f4), 0xCE2CL))) & 1L), p_18.f0.f2)) && g_21.f0.f4) <= 0x3AF947C661B5B55CLL) | l_42), l_50)), p_19)) >= g_6) || 0x3ECD636229654766LL), g_11)) , g_21.f0.f3), 0x3574D0E4E2A80421LL)) , (-3L)), p_18.f0.f1)) || 0L) <= p_18.f0.f3), g_21.f0.f1)), g_6)) || 0xA0L)) & p_20)), p_18.f0.f3));
                l_70 ^= ((safe_mod_func_int16_t_s_s((l_26.f0.f2 | ((safe_sub_func_uint32_t_u_u(g_21.f0.f2, ((((g_72[0][0][3] || (0x392A3DF0C45E9BC9LL | g_68[4][0][0].f0)) <= 0x70L) < 0xC91DF687L) > l_42))) <= 0xFC0376B33B0C632DLL)), 0xA282L)) < p_20);
                g_107++;
            }
            l_110 = (l_104 ^= l_42);
        }
        else
        { 
            return g_68[4][0][0];
        }
    }
    else
    { 
        int64_t l_121 = 1L;
        p_18.f0.f4 &= ((((safe_rshift_func_int16_t_s_u((safe_rshift_func_int8_t_s_s(0xBDL, 0)), 14)) || (safe_add_func_uint16_t_u_u((((safe_rshift_func_int16_t_s_u((0xA12B70BDL != (((((((((p_18.f0.f2 != (safe_lshift_func_uint16_t_u_s(g_21.f0.f4, 2))) < p_18.f0.f0) & 0x1B89L) & l_69) || 4L) || 0x80CA0C949183CB5DLL) && p_19) & p_20) < 0L)), p_18.f0.f2)) > l_121) && 0x4CD87840L), l_121))) >= (-2L)) , l_121);
    }
    return l_122;
}





int test_main(void)
{
    int i, j, k;
    int print_hash_value = 0;

    platform_main_begin();
    crc32_gentab();
    func_1();
    transparent_crc(g_2, "g_2", print_hash_value);
    transparent_crc(g_6, "g_6", print_hash_value);
    transparent_crc(g_11, "g_11", print_hash_value);
    transparent_crc(g_21.f0.f0, "g_21.f0.f0", print_hash_value);
    transparent_crc(g_21.f0.f1, "g_21.f0.f1", print_hash_value);
    transparent_crc(g_21.f0.f2, "g_21.f0.f2", print_hash_value);
    transparent_crc(g_21.f0.f3, "g_21.f0.f3", print_hash_value);
    transparent_crc(g_21.f0.f4, "g_21.f0.f4", print_hash_value);
    for (i = 0; i < 5; i++)
    {
        for (j = 0; j < 1; j++)
        {
            for (k = 0; k < 3; k++)
            {
                transparent_crc(g_68[i][j][k].f0, "g_68[i][j][k].f0", print_hash_value);

            }
        }
    }
    for (i = 0; i < 2; i++)
    {
        for (j = 0; j < 1; j++)
        {
            for (k = 0; k < 4; k++)
            {
                transparent_crc(g_72[i][j][k], "g_72[i][j][k]", print_hash_value);

            }
        }
    }
    transparent_crc(g_107, "g_107", print_hash_value);
    transparent_crc(g_135, "g_135", print_hash_value);
    transparent_crc(g_136, "g_136", print_hash_value);
    transparent_crc(g_138, "g_138", print_hash_value);
    transparent_crc(g_156, "g_156", print_hash_value);
    transparent_crc(g_173, "g_173", print_hash_value);
    return (int)(crc32_context ^ 0xFFFFFFFFUL);
}
