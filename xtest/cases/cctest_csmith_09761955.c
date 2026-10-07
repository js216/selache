// SPDX-License-Identifier: GPL-3.0
// cctest_csmith_09761955.c --- cctest case csmith_09761955 (csmith seed 158734677)
// Copyright (c) 2026 Jakob Kastelic

/* @expect 0xf021584e */
/* @exp_ticks 0x1027 */
/* @sim_err 2914 */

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

// Options:   -s 158734677 -o /tmp/csmith_gen_5g6oy_fp/csmith.c --concise --no-pointers --no-volatiles --no-volatile-pointers --no-bitfields --max-funcs 4 --max-block-size 3 --max-block-depth 3 --max-expr-complexity 5 --max-array-dim 3 --max-array-len-per-dim 5 --max-struct-fields 6 --max-union-fields 4

static long __undefined;


#pragma pack(push)
#pragma pack(1)
struct S0 {
   int8_t  f0;
   const int32_t  f1;
};
#pragma pack(pop)

union U1 {
   struct S0  f0;
   struct S0  f1;
   const uint8_t  f2;
};

union U2 {
   const uint32_t  f0;
};


static uint16_t g_9 = 65535UL;
static union U1 g_17 = {{0xEBL,-1L}};
static uint8_t g_23[1][3][4] = {{{254UL,254UL,254UL,254UL},{254UL,254UL,254UL,254UL},{254UL,254UL,254UL,254UL}}};
static uint8_t g_40 = 0xD8L;
static int16_t g_50 = 0xCBD4L;
static uint16_t g_76 = 5UL;
static uint32_t g_82 = 0x45DDB3F0L;
static int16_t g_103 = 0xFAFEL;
static int64_t g_105[2][5][5] = {{{0x91F75FC544848B2ALL,0x5F77C4363893D913LL,0x5F77C4363893D913LL,0x91F75FC544848B2ALL,0x89394F44E8DBDBA9LL},{(-1L),0L,0xFB872A0FD7A8D5DALL,0x91F75FC544848B2ALL,1L},{9L,0x45ED7233D1AAC1EFLL,0L,0x91F75FC544848B2ALL,0x1B025B1A94CD5359LL},{0xB30EBBFAC555C44ELL,0xFB872A0FD7A8D5DALL,3L,0x91F75FC544848B2ALL,(-8L)},{0x1AD49712A80D852CLL,3L,0x45ED7233D1AAC1EFLL,0x91F75FC544848B2ALL,0x97C1FB1A5A204FE4LL}},{{0x91F75FC544848B2ALL,0x5F77C4363893D913LL,0x5F77C4363893D913LL,0x91F75FC544848B2ALL,0x89394F44E8DBDBA9LL},{(-1L),0L,0xFB872A0FD7A8D5DALL,0x91F75FC544848B2ALL,2L},{0x4A8206D70DB99E5BLL,0xB30EBBFAC555C44ELL,0x1AD49712A80D852CLL,0x96EB75E0BD005A08LL,0x22B3A2D95A02EA27LL},{0x753FA0D08A62A980LL,9L,(-1L),0x96EB75E0BD005A08LL,0L},{0xAB48786719559927LL,(-1L),0xB30EBBFAC555C44ELL,0x96EB75E0BD005A08LL,1L}}};
static int32_t g_106 = 0L;
static uint32_t g_107 = 0x93CE431CL;
static int16_t g_116 = 4L;
static uint32_t g_118 = 0x2DEA9B0BL;
static uint64_t g_130 = 0x9EE1F0013D6AA347LL;
static uint16_t g_140 = 0xA45EL;
static union U2 g_147[2] = {{0x2628837DL},{0x2628837DL}};



static union U2  func_1(void);
static int16_t  func_3(uint32_t  p_4, const int16_t  p_5, uint16_t  p_6, struct S0  p_7, int16_t  p_8);
static uint64_t  func_14(union U1  p_15, uint64_t  p_16);
static int32_t  func_19(union U2  p_20);




static union U2  func_1(void)
{ 
    uint32_t l_18 = 1UL;
    struct S0 l_83 = {0x3AL,0L};
    int32_t l_136[4][2] = {{0x5453576DL,0x5453576DL},{0x5453576DL,0x5453576DL},{0x5453576DL,0x5453576DL},{0x5453576DL,0x5453576DL}};
    int32_t l_141[1];
    int32_t l_142 = 0L;
    int i, j;
    for (i = 0; i < 1; i++)
        l_141[i] = 1L;
    l_136[0][1] = (!(func_3(g_9, ((safe_div_func_uint8_t_u_u(((((4294967287UL > ((safe_sub_func_uint64_t_u_u(func_14(g_17, ((l_18 != 1UL) , g_9)), g_17.f0.f1)) || l_18)) >= g_17.f0.f1) ^ 0xC733L) > l_18), 255UL)) , l_18), g_17.f0.f1, l_83, l_83.f1) != 0x52ADL));
    g_140 |= (safe_rshift_func_int16_t_s_s(g_130, ((g_105[0][0][4] >= ((!0xEE19FA1A8EB3B5FDLL) | (g_106 ^ l_18))) && l_83.f0)));
    g_106 |= ((l_142 = (l_141[0] ^= (l_136[3][1] |= g_17.f1.f0))) || (safe_rshift_func_uint16_t_u_u(0x5EA2L, (safe_add_func_int64_t_s_s((g_105[0][3][4] = l_136[0][1]), (g_23[0][1][2] || g_23[0][1][1]))))));
    return g_147[1];
}



static int16_t  func_3(uint32_t  p_4, const int16_t  p_5, uint16_t  p_6, struct S0  p_7, int16_t  p_8)
{ 
    int16_t l_94 = 3L;
    int32_t l_99 = (-1L);
    int32_t l_100 = 0L;
lbl_135:
    if (g_17.f0.f1)
    { 
        union U2 l_96 = {7UL};
        l_100 = (safe_div_func_uint8_t_u_u((((safe_sub_func_uint8_t_u_u((l_99 = (safe_lshift_func_uint16_t_u_u(((p_7.f0 |= (safe_rshift_func_uint16_t_u_s(((((safe_mul_func_uint8_t_u_u(l_94, ((+(l_96 , (safe_mod_func_int64_t_s_s((-3L), p_6)))) , g_17.f0.f0))) | 0x99L) == 1L) != l_94), p_4))) && 253UL), p_8))), 0x32L)) ^ l_96.f0) , g_76), 0xF8L));
        return l_96.f0;
    }
    else
    { 
        int32_t l_101 = 4L;
        int8_t l_102 = (-8L);
        int32_t l_104 = 0xE4EAF162L;
        int32_t l_112[1][4][3] = {{{0xF87F316BL,6L,0xF87F316BL},{0xF87F316BL,6L,0xF87F316BL},{0xF87F316BL,6L,0xF87F316BL},{0xF87F316BL,6L,0xF87F316BL}}};
        struct S0 l_128 = {-8L,0x24006628L};
        union U1 l_129[5] = {{{0x5DL,0x917A0EAAL}},{{0x5DL,0x917A0EAAL}},{{0x5DL,0x917A0EAAL}},{{0x5DL,0x917A0EAAL}},{{0x5DL,0x917A0EAAL}}};
        int i, j, k;
        if ((((((l_94 | (((l_101 , (1L && ((7UL < p_5) != l_101))) != 0UL) , l_102)) & 249UL) == 0x101DL) <= 0x0F98E72CL) <= 4UL))
        { 
            ++g_107;
        }
        else
        { 
            int64_t l_115 = 0L;
            for (g_107 = 0; (g_107 <= 6); g_107++)
            { 
                int16_t l_113 = 9L;
                int32_t l_114 = 0x13D13968L;
                int32_t l_117 = 1L;
                g_106 = l_104;
                g_118++;
                l_112[0][1][1] = 1L;
            }
            for (g_17.f1.f0 = 0; (g_17.f1.f0 < (-15)); --g_17.f1.f0)
            { 
                return p_5;
            }
            g_106 = (l_115 ^ (l_115 >= (g_130 = (safe_div_func_int8_t_s_s((!((--g_82) <= (((((((((((l_128 , (((l_129[3] , p_4) , (-2L)) & 8L)) < 4294967295UL) != g_23[0][1][1]) != l_129[3].f1.f1) | p_4) & g_106) || 6L) == g_17.f0.f0) ^ g_17.f1.f0) < 0UL) | l_101))), g_23[0][1][1])))));
        }
    }
    for (g_130 = (-16); (g_130 >= 39); g_130 = safe_add_func_int8_t_s_s(g_130, 8))
    { 
        l_99 ^= 0x8AFF3DC6L;
        if (p_7.f1)
            continue;
    }
    for (g_130 = 16; (g_130 > 59); g_130 = safe_add_func_int32_t_s_s(g_130, 1))
    { 
        if (g_17.f0.f0)
            goto lbl_135;
    }
    return g_50;
}



static uint64_t  func_14(union U1  p_15, uint64_t  p_16)
{ 
    union U2 l_21 = {0x475EE4C2L};
    int32_t l_32 = 0L;
    int32_t l_39 = 6L;
    int32_t l_58 = 0xE69C17F7L;
    int32_t l_79 = 0L;
    g_23[0][1][1] |= func_19(l_21);
    g_40 = ((l_39 = (safe_div_func_int32_t_s_s((safe_lshift_func_int16_t_s_u(((p_15.f1.f0 = (safe_mod_func_uint32_t_u_u((safe_add_func_uint8_t_u_u((l_32 = p_15.f2), ((g_17 , (safe_lshift_func_uint8_t_u_u(l_21.f0, (safe_add_func_uint16_t_u_u((safe_add_func_uint8_t_u_u(l_21.f0, l_21.f0)), 65532UL))))) && g_23[0][2][0]))), 0x1FE511BDL))) & g_9), 15)), 0xE5232406L))) ^ 0x0A7FCC65L);
    if ((safe_div_func_int16_t_s_s((~(safe_sub_func_int8_t_s_s((safe_sub_func_uint32_t_u_u((((safe_add_func_int32_t_s_s((l_58 ^= (((g_50 , 251UL) , (l_39 < (((safe_sub_func_int64_t_s_s((l_32 = (safe_unary_minus_func_int32_t_s((((safe_mod_func_uint32_t_u_u((safe_add_func_uint16_t_u_u(0x38E2L, 65531UL)), g_40)) == p_15.f1.f0) > 0x4DADL)))), 0xE1B460D54BA4FDAFLL)) ^ (-1L)) , 1L))) == 0xF618E188A746C20BLL)), (-10L))) , 65526UL) > g_17.f2), l_21.f0)), l_21.f0))), l_39)))
    { 
        return g_17.f1.f1;
    }
    else
    { 
        int32_t l_61 = 0xEBDC590CL;
        int32_t l_62 = 1L;
        for (p_16 = 0; (p_16 <= 48); p_16 = safe_add_func_uint8_t_u_u(p_16, 1))
        { 
            l_62 = l_61;
        }
        for (l_62 = 0; (l_62 == 17); ++l_62)
        { 
            int16_t l_72 = 1L;
            for (p_16 = 0; (p_16 != 2); ++p_16)
            { 
                uint32_t l_67 = 0x4EDD6794L;
                l_67 &= 0L;
            }
            for (p_15.f0.f0 = 23; (p_15.f0.f0 <= (-4)); p_15.f0.f0--)
            { 
                g_76 = ((g_23[0][2][3] && ((1L > l_72) >= (((safe_mul_func_uint16_t_u_u((safe_unary_minus_func_int16_t_s(p_15.f0.f1)), g_17.f2)) , p_15.f2) < 0x95L))) , g_50);
                g_82 = (g_17.f1 , ((safe_add_func_uint16_t_u_u(l_79, ((safe_mul_func_uint16_t_u_u(l_72, (2UL != g_40))) , g_76))) , l_72));
                if (l_61)
                    break;
            }
        }
    }
    return l_79;
}



static int32_t  func_19(union U2  p_20)
{ 
    int8_t l_22 = 1L;
    l_22 = p_20.f0;
    return g_17.f1.f1;
}





int test_main(void)
{
    int i, j, k;
    int print_hash_value = 0;

    platform_main_begin();
    crc32_gentab();
    func_1();
    transparent_crc(g_9, "g_9", print_hash_value);
    transparent_crc(g_17.f0.f0, "g_17.f0.f0", print_hash_value);
    transparent_crc(g_17.f0.f1, "g_17.f0.f1", print_hash_value);
    transparent_crc(g_17.f1.f0, "g_17.f1.f0", print_hash_value);
    transparent_crc(g_17.f1.f1, "g_17.f1.f1", print_hash_value);
    transparent_crc(g_17.f2, "g_17.f2", print_hash_value);
    for (i = 0; i < 1; i++)
    {
        for (j = 0; j < 3; j++)
        {
            for (k = 0; k < 4; k++)
            {
                transparent_crc(g_23[i][j][k], "g_23[i][j][k]", print_hash_value);

            }
        }
    }
    transparent_crc(g_40, "g_40", print_hash_value);
    transparent_crc(g_50, "g_50", print_hash_value);
    transparent_crc(g_76, "g_76", print_hash_value);
    transparent_crc(g_82, "g_82", print_hash_value);
    transparent_crc(g_103, "g_103", print_hash_value);
    for (i = 0; i < 2; i++)
    {
        for (j = 0; j < 5; j++)
        {
            for (k = 0; k < 5; k++)
            {
                transparent_crc(g_105[i][j][k], "g_105[i][j][k]", print_hash_value);

            }
        }
    }
    transparent_crc(g_106, "g_106", print_hash_value);
    transparent_crc(g_107, "g_107", print_hash_value);
    transparent_crc(g_116, "g_116", print_hash_value);
    transparent_crc(g_118, "g_118", print_hash_value);
    transparent_crc(g_130, "g_130", print_hash_value);
    transparent_crc(g_140, "g_140", print_hash_value);
    for (i = 0; i < 2; i++)
    {
        transparent_crc(g_147[i].f0, "g_147[i].f0", print_hash_value);

    }
    return (int)(crc32_context ^ 0xFFFFFFFFUL);
}
