// SPDX-License-Identifier: GPL-3.0
// cctest_csmith_ff3f1189.c --- cctest case csmith_ff3f1189 (csmith seed 4282323337)
// Copyright (c) 2026 Jakob Kastelic

/* @expect 0x6debe257 */
/* @exp_ticks 0x1019 */
/* @sim_err 4.31 */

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

// Options:   -s 4282323337 -o /tmp/csmith_gen_0em0jb3f/csmith.c --concise --no-pointers --no-volatiles --no-volatile-pointers --no-bitfields --max-funcs 4 --max-block-size 3 --max-block-depth 3 --max-expr-complexity 5 --max-array-dim 3 --max-array-len-per-dim 5 --max-struct-fields 6 --max-union-fields 4

static long __undefined;


#pragma pack(push)
#pragma pack(1)
struct S0 {
   const uint32_t  f0;
   int8_t  f1;
   const uint32_t  f2;
   uint16_t  f3;
};
#pragma pack(pop)

union U2 {
   int16_t  f0;
   uint32_t  f1;
   uint64_t  f2;
};

union U3 {
   const int8_t  f0;
};


static const uint32_t g_8 = 18446744073709551615UL;
static int32_t g_9 = 0xBCD76CE4L;
static union U2 g_33[3] = {{5L},{5L},{5L}};
static uint32_t g_47 = 0x0E848967L;
static uint32_t g_74 = 5UL;
static int8_t g_78 = 0xEAL;
static uint64_t g_80 = 0UL;
static uint64_t g_100[4][3] = {{18446744073709551610UL,3UL,18446744073709551610UL},{0xCA1794A777CC8DDELL,0x66FF5FBB4CDDCCF3LL,18446744073709551607UL},{0xCA1794A777CC8DDELL,0xCA1794A777CC8DDELL,0x66FF5FBB4CDDCCF3LL},{18446744073709551610UL,0x66FF5FBB4CDDCCF3LL,0x66FF5FBB4CDDCCF3LL}};
static int64_t g_105 = 0L;
static int32_t g_112 = 0x313B5827L;
static int32_t g_116 = (-1L);
static int32_t g_117[4][2] = {{7L,0x5A479C51L},{7L,0x5A479C51L},{7L,0x5A479C51L},{7L,0x5A479C51L}};
static uint8_t g_155 = 0x51L;
static uint32_t g_210[3][3][5] = {{{0x0DB6F473L,0x0DB6F473L,0x70611894L,0xADEB26E6L,0UL},{18446744073709551612UL,0x338B46DEL,0x338B46DEL,18446744073709551612UL,0x0DB6F473L},{18446744073709551612UL,0xADEB26E6L,0xEC7FAF6FL,0xEC7FAF6FL,0xADEB26E6L}},{{0x0DB6F473L,0x338B46DEL,0xEC7FAF6FL,0x70611894L,0x70611894L},{0x338B46DEL,0x0DB6F473L,0x338B46DEL,0x70611894L,0x0DB6F473L},{0xEC7FAF6FL,0x338B46DEL,0x0DB6F473L,0x338B46DEL,0xEC7FAF6FL}},{{0xADEB26E6L,0x338B46DEL,0UL,0xEC7FAF6FL,0UL},{0UL,0UL,0x0DB6F473L,0xEC7FAF6FL,18446744073709551612UL},{0x338B46DEL,0xADEB26E6L,0xADEB26E6L,0x338B46DEL,0UL}}};
static uint32_t g_226[4] = {0x037CD143L,0x037CD143L,0x037CD143L,0x037CD143L};



static const uint8_t  func_1(void);
static int32_t  func_2(uint8_t  p_3, uint64_t  p_4, uint16_t  p_5, int16_t  p_6, uint32_t  p_7);
static int64_t  func_25(const uint64_t  p_26, const uint8_t  p_27, uint8_t  p_28, int32_t  p_29, const uint64_t  p_30);
static struct S0  func_31(union U2  p_32);




static const uint8_t  func_1(void)
{ 
    int32_t l_10 = (-5L);
    uint16_t l_11 = 8UL;
    uint32_t l_22[3][3] = {{0xE2F7C629L,0xE2F7C629L,0xE2F7C629L},{0UL,0UL,0UL},{0xE2F7C629L,0xE2F7C629L,0xE2F7C629L}};
    int32_t l_227 = 0L;
    int i, j;
    l_227 = func_2((g_8 == g_8), ((--l_11) == (((safe_lshift_func_int8_t_s_u((safe_rshift_func_uint8_t_u_u((safe_lshift_func_uint16_t_u_s((safe_mul_func_uint8_t_u_u(l_10, 0xA7L)), 4)), 5)), 4)) >= 0xEC299E885DC1B6EALL) <= l_10)), g_8, g_8, l_22[1][1]);
    for (l_10 = 0; (l_10 > 10); l_10 = safe_add_func_int64_t_s_s(l_10, 6))
    { 
        int8_t l_233 = (-1L);
        const uint64_t l_251 = 0UL;
        for (l_227 = 0; (l_227 <= (-18)); l_227--)
        { 
            uint64_t l_234 = 0x0E0F3B7A9B2710EFLL;
            uint64_t l_249 = 0UL;
            int32_t l_250 = 0x669EC0A3L;
            l_233 &= (safe_unary_minus_func_uint16_t_u(0xA3C1L));
            ++l_234;
            l_250 &= (g_100[0][1] >= ((((safe_rshift_func_int8_t_s_u((safe_mul_func_uint8_t_u_u((safe_add_func_int16_t_s_s((g_33[0].f0 = ((l_233 >= ((safe_rshift_func_uint16_t_u_u(((((safe_lshift_func_int8_t_s_s(((((safe_mod_func_int8_t_s_s(g_8, l_249)) == g_9) <= l_234) >= 0xDA3869ADE63D16F9LL), g_155)) ^ l_234) >= 1L) || g_117[0][1]), g_226[3])) == 0x75L)) != 0x8BC1734EL)), 65528UL)), (-1L))), g_226[1])) | 0L) < 18446744073709551609UL) || g_210[1][0][2]));
        }
        return l_251;
    }
    return l_22[2][1];
}



static int32_t  func_2(uint8_t  p_3, uint64_t  p_4, uint16_t  p_5, int16_t  p_6, uint32_t  p_7)
{ 
    uint64_t l_23 = 1UL;
    union U3 l_24 = {0xF4L};
    int32_t l_56 = 7L;
    union U2 l_61 = {0xE21DL};
    struct S0 l_89 = {4294967292UL,0xBFL,0UL,0x3174L};
    int32_t l_118 = 0L;
    int32_t l_119 = 0xFA983ECDL;
    int32_t l_177 = 1L;
    int32_t l_179 = (-1L);
    int32_t l_183[5][2][1] = {{{5L},{0x47D1AE75L}},{{0x47D1AE75L},{5L}},{{0x47D1AE75L},{0x47D1AE75L}},{{5L},{0x47D1AE75L}},{{0x47D1AE75L},{5L}}};
    int i, j, k;
    l_23 ^= g_8;
    if ((l_24 , (((func_25((func_31(g_33[0]) , ((l_56 = (safe_rshift_func_int8_t_s_s((((safe_mul_func_uint8_t_u_u((+(((--p_5) && (((safe_mul_func_uint16_t_u_u((l_61 , 0xEE07L), p_4)) , 0xFBF646D9L) ^ l_23)) > p_3)), g_9)) == l_24.f0) >= g_9), p_4))) ^ p_7)), l_61.f0, g_8, l_24.f0, g_9) > g_8) , p_7) & p_3)))
    { 
        uint64_t l_90 = 0x8CD3BC7639B44AAFLL;
        int32_t l_113[3][1][2] = {{{0xB5258326L,0xB5258326L}},{{0xCB4AB470L,0xB5258326L}},{{0xB5258326L,0xCB4AB470L}}};
        uint8_t l_120 = 0UL;
        union U3 l_141 = {0x9DL};
        int32_t l_164 = 0L;
        int i, j, k;
        if ((((l_56 = g_74) && (safe_lshift_func_uint8_t_u_u(p_6, 0))) > (((l_89 , ((p_4 < g_8) > l_90)) , p_7) == l_90)))
        { 
            int32_t l_110 = 0L;
            int32_t l_114 = 0x6CD17E59L;
            int32_t l_115[1];
            int i;
            for (i = 0; i < 1; i++)
                l_115[i] = (-3L);
            for (l_61.f2 = 0; (l_61.f2 <= 2); l_61.f2 += 1)
            { 
                const uint32_t l_99 = 4294967290UL;
                int32_t l_111 = 0x54F23DFBL;
                g_100[0][2] &= ((safe_sub_func_int32_t_s_s(8L, (safe_mod_func_uint8_t_u_u(p_4, p_5)))) == ((safe_sub_func_uint16_t_u_u(((safe_div_func_int8_t_s_s(l_90, l_99)) != p_4), l_61.f0)) | g_74));
                l_111 &= (((safe_rshift_func_uint8_t_u_u(((l_61.f2 >= (safe_div_func_int8_t_s_s((g_78 = (((g_105 = p_6) & (safe_add_func_uint32_t_u_u(4294967287UL, ((safe_add_func_uint8_t_u_u(((l_90 || g_33[0].f0) ^ 0x97L), g_47)) || p_6)))) >= p_5)), l_110))) , p_4), p_6)) | g_100[0][2]) >= p_4);
            }
            l_120++;
            g_117[2][1] = (p_5 , (safe_div_func_uint8_t_u_u(1UL, (safe_mod_func_int32_t_s_s((g_105 <= 0x4074L), l_120)))));
        }
        else
        { 
            union U2 l_127 = {1L};
            int32_t l_132 = (-1L);
            l_113[0][0][0] = ((func_31(l_127) , ((safe_div_func_int8_t_s_s((g_112 && (safe_mod_func_int32_t_s_s(p_4, p_5))), 1UL)) || l_113[0][0][0])) < l_113[2][0][0]);
            l_132 = 7L;
            l_113[0][0][1] = p_6;
        }
        for (l_120 = 0; (l_120 <= 2); l_120 += 1)
        { 
            uint16_t l_142 = 0x0CA4L;
            int32_t l_154[5];
            int i;
            for (i = 0; i < 5; i++)
                l_154[i] = (-6L);
            g_116 = (g_116 > (p_5 >= (safe_lshift_func_int8_t_s_u((l_113[2][0][0] , (g_78 = p_4)), p_7))));
            for (g_74 = 0; (g_74 <= 2); g_74 += 1)
            { 
                uint8_t l_151 = 2UL;
                int32_t l_153[2][5];
                int i, j;
                for (i = 0; i < 2; i++)
                {
                    for (j = 0; j < 5; j++)
                        l_153[i][j] = 0L;
                }
                g_117[0][1] = (safe_div_func_uint16_t_u_u(((((safe_mul_func_uint16_t_u_u((p_4 <= (safe_sub_func_uint32_t_u_u(9UL, (g_78 & (l_141 , l_89.f2))))), p_4)) , l_142) != 0x9CCC80AAL) , 0UL), p_6));
                g_117[3][1] = ((((0x8EC99868L == ((p_6 = (l_56 |= (safe_rshift_func_int8_t_s_s(p_5, (safe_mul_func_uint16_t_u_u((safe_mod_func_uint64_t_u_u((safe_sub_func_uint32_t_u_u(l_151, (~((l_153[0][4] |= g_74) != 0x27L)))), l_141.f0)), (-4L))))))) > p_3)) ^ l_151) < g_100[3][1]) , 0x8293F6A8L);
                g_155++;
            }
        }
        l_164 &= (2UL | (((p_6 = ((((l_89.f1 > 6UL) <= (((safe_rshift_func_int8_t_s_s((safe_lshift_func_int16_t_s_u((safe_lshift_func_int16_t_s_u((l_113[2][0][0] = (((p_3 == p_5) >= p_5) >= g_78)), 7)), l_61.f0)), 5)) , 1L) < 0x3EL)) == 0xF7L) || (-10L))) >= p_4) || p_7));
    }
    else
    { 
        int32_t l_167 = 0xC884FDEEL;
        int32_t l_173 = 0x9FCF5468L;
        int32_t l_175 = 0x370D5C25L;
        int32_t l_176[3];
        int16_t l_190 = 0x5C67L;
        uint8_t l_197 = 1UL;
        int i;
        for (i = 0; i < 3; i++)
            l_176[i] = (-1L);
        for (g_112 = (-4); (g_112 < (-19)); g_112 = safe_sub_func_uint64_t_u_u(g_112, 1))
        { 
            int32_t l_168 = 2L;
            int32_t l_169 = 0x55B49359L;
            int32_t l_170 = 0xE8C81394L;
            int32_t l_171 = 0x218209F7L;
            int32_t l_172 = 0xE0439304L;
            int32_t l_174 = (-1L);
            int32_t l_178 = 0L;
            int32_t l_180 = (-7L);
            int32_t l_181 = 0L;
            int32_t l_182 = (-5L);
            int32_t l_184 = 0L;
            int32_t l_185 = 0x8984F7DAL;
            int32_t l_186 = 0x65CC132FL;
            int32_t l_187 = 1L;
            int32_t l_188 = 0x524C0835L;
            int32_t l_189 = 0x52A32436L;
            int32_t l_191 = 0L;
            int32_t l_192 = 0xE374C3C9L;
            int32_t l_193 = (-6L);
            int32_t l_194 = 0x3C188B3BL;
            int32_t l_195 = 0x14232493L;
            int32_t l_196[5][2][4] = {{{(-2L),0xB31CC7D8L,2L,0xB31CC7D8L},{0xB31CC7D8L,2L,7L,0xB31CC7D8L}},{{7L,0xB31CC7D8L,0x7D6B70E4L,0x7D6B70E4L},{0xCCE38ADBL,0xCCE38ADBL,2L,(-2L)}},{{0xCCE38ADBL,2L,0x7D6B70E4L,0xCCE38ADBL},{7L,(-2L),7L,0x7D6B70E4L}},{{0xB31CC7D8L,(-2L),2L,0xCCE38ADBL},{(-2L),2L,2L,(-2L)}},{{7L,0xCCE38ADBL,2L,0x7D6B70E4L},{(-2L),0xB31CC7D8L,2L,0xB31CC7D8L}}};
            int i, j, k;
            l_197++;
        }
        for (l_190 = 0; (l_190 > 22); l_190++)
        { 
            int64_t l_204[5][5][2] = {{{0x0F4EB8E824C827FELL,0x776E9E258E6F13F4LL},{2L,0x776E9E258E6F13F4LL},{0x0F4EB8E824C827FELL,4L},{4L,0x0F4EB8E824C827FELL},{0x776E9E258E6F13F4LL,2L}},{{0x776E9E258E6F13F4LL,0x0F4EB8E824C827FELL},{4L,4L},{0x0F4EB8E824C827FELL,0x776E9E258E6F13F4LL},{2L,0x776E9E258E6F13F4LL},{0x0F4EB8E824C827FELL,4L}},{{4L,0x0F4EB8E824C827FELL},{0x776E9E258E6F13F4LL,2L},{0x776E9E258E6F13F4LL,0x0F4EB8E824C827FELL},{4L,4L},{0x0F4EB8E824C827FELL,0x776E9E258E6F13F4LL}},{{2L,0x776E9E258E6F13F4LL},{0x0F4EB8E824C827FELL,4L},{4L,0x0F4EB8E824C827FELL},{0x776E9E258E6F13F4LL,2L},{0x776E9E258E6F13F4LL,0x0F4EB8E824C827FELL}},{{4L,4L},{0x0F4EB8E824C827FELL,0x776E9E258E6F13F4LL},{2L,0x776E9E258E6F13F4LL},{0x0F4EB8E824C827FELL,4L},{4L,0x0F4EB8E824C827FELL}}};
            int32_t l_205 = 0xA34AA790L;
            int32_t l_207[3][3] = {{(-1L),(-1L),(-1L)},{(-1L),(-1L),(-1L)},{(-1L),(-1L),(-1L)}};
            int i, j, k;
            for (l_175 = 0; (l_175 == (-30)); l_175 = safe_sub_func_int16_t_s_s(l_175, 7))
            { 
                int32_t l_206 = 0x7C0C4574L;
                int32_t l_208 = 0xA3AA6587L;
                int32_t l_209[4][2][1];
                int i, j, k;
                for (i = 0; i < 4; i++)
                {
                    for (j = 0; j < 2; j++)
                    {
                        for (k = 0; k < 1; k++)
                            l_209[i][j][k] = (-10L);
                    }
                }
                g_210[1][0][2]--;
            }
        }
        for (l_167 = 0; (l_167 <= 2); l_167 += 1)
        { 
            g_116 = (l_176[0] = (l_179 , (safe_add_func_int16_t_s_s(p_3, (p_3 <= ((0UL != g_78) >= 0x3EE7L))))));
        }
    }
    l_183[1][0][0] = ((((safe_unary_minus_func_int32_t_s((l_183[3][0][0] && ((safe_lshift_func_int8_t_s_u((safe_div_func_int8_t_s_s(p_6, (safe_sub_func_uint16_t_u_u(((safe_mul_func_uint16_t_u_u((g_226[0] ^ ((((p_4 = ((l_183[1][0][0] , 4UL) , 18446744073709551614UL)) ^ 0x810D713517DEDC2ELL) >= g_33[0].f0) & l_183[3][0][0])), 0xEFA4L)) || p_5), l_56)))), p_3)) <= l_89.f2)))) >= g_226[1]) < p_7) | 65526UL);
    return l_89.f0;
}



static int64_t  func_25(const uint64_t  p_26, const uint8_t  p_27, uint8_t  p_28, int32_t  p_29, const uint64_t  p_30)
{ 
    uint32_t l_71 = 0xF6B3DAD9L;
    int32_t l_79[4] = {0L,0L,0L,0L};
    int i;
    for (g_47 = 0; (g_47 == 22); g_47 = safe_add_func_int16_t_s_s(g_47, 4))
    { 
        int64_t l_72 = 0L;
        int32_t l_73[4];
        int i;
        for (i = 0; i < 4; i++)
            l_73[i] = 0xC2A7322EL;
        for (g_9 = 0; (g_9 <= 2); g_9 += 1)
        { 
            uint8_t l_64[4];
            int i;
            for (i = 0; i < 4; i++)
                l_64[i] = 249UL;
            for (p_28 = 0; (p_28 <= 2); p_28 += 1)
            { 
                return l_64[0];
            }
            l_73[2] = (((g_47 | (((((safe_sub_func_uint32_t_u_u((safe_mul_func_int8_t_s_s((safe_lshift_func_uint8_t_u_s((0x73CBL > (g_33[g_9] , ((l_72 = l_71) == l_71))), l_71)), p_29)), l_64[0])) | p_28) | 6L) | 0x3622L) & l_71)) , 0x55FDCF91F6B071CELL) == 0x4CDE8B735D465C30LL);
            g_74++;
        }
        for (p_28 = 0; (p_28 <= 2); p_28 += 1)
        { 
            int64_t l_77 = (-1L);
            g_80--;
            for (g_9 = 0; (g_9 <= 2); g_9 += 1)
            { 
                if (g_9)
                    break;
                if (l_79[3])
                    continue;
            }
            if ((safe_lshift_func_int16_t_s_s(p_27, 7)))
            { 
                l_79[2] = p_28;
            }
            else
            { 
                if (p_26)
                    break;
            }
        }
    }
    return p_28;
}



static struct S0  func_31(union U2  p_32)
{ 
    uint8_t l_36[5];
    int32_t l_45 = 0xEF407293L;
    int32_t l_46[1];
    struct S0 l_50 = {0xDB5D2300L,0x63L,0UL,65535UL};
    int i;
    for (i = 0; i < 5; i++)
        l_36[i] = 0x68L;
    for (i = 0; i < 1; i++)
        l_46[i] = (-3L);
    g_47 &= (safe_sub_func_uint8_t_u_u((((l_36[1] & ((l_46[0] = ((1UL & ((safe_rshift_func_uint8_t_u_u((safe_mod_func_uint8_t_u_u(((safe_div_func_int16_t_s_s((safe_add_func_uint16_t_u_u((g_33[0].f0 > (l_45 = (p_32.f0 , l_36[1]))), g_33[0].f0)), p_32.f0)) < 4294967290UL), p_32.f0)), 2)) , g_33[0].f0)) , l_36[0])) , g_8)) || (-1L)) > p_32.f0), 0xE7L));
    for (l_45 = 17; (l_45 < (-3)); --l_45)
    { 
        l_46[0] = (g_33[0].f0 | g_8);
        if (l_36[0])
            continue;
    }
    return l_50;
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
    for (i = 0; i < 3; i++)
    {
        transparent_crc(g_33[i].f0, "g_33[i].f0", print_hash_value);

    }
    transparent_crc(g_47, "g_47", print_hash_value);
    transparent_crc(g_74, "g_74", print_hash_value);
    transparent_crc(g_78, "g_78", print_hash_value);
    transparent_crc(g_80, "g_80", print_hash_value);
    for (i = 0; i < 4; i++)
    {
        for (j = 0; j < 3; j++)
        {
            transparent_crc(g_100[i][j], "g_100[i][j]", print_hash_value);

        }
    }
    transparent_crc(g_105, "g_105", print_hash_value);
    transparent_crc(g_112, "g_112", print_hash_value);
    transparent_crc(g_116, "g_116", print_hash_value);
    for (i = 0; i < 4; i++)
    {
        for (j = 0; j < 2; j++)
        {
            transparent_crc(g_117[i][j], "g_117[i][j]", print_hash_value);

        }
    }
    transparent_crc(g_155, "g_155", print_hash_value);
    for (i = 0; i < 3; i++)
    {
        for (j = 0; j < 3; j++)
        {
            for (k = 0; k < 5; k++)
            {
                transparent_crc(g_210[i][j][k], "g_210[i][j][k]", print_hash_value);

            }
        }
    }
    for (i = 0; i < 4; i++)
    {
        transparent_crc(g_226[i], "g_226[i]", print_hash_value);

    }
    return (int)(crc32_context ^ 0xFFFFFFFFUL);
}
