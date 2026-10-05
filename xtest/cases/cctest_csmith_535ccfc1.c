// SPDX-License-Identifier: GPL-3.0
// cctest_csmith_535ccfc1.c --- cctest case csmith_535ccfc1 (csmith seed 1398591425)
// Copyright (c) 2026 Jakob Kastelic

/* @expect 0x8e4cef6a */
/* @exp_ticks 0x10e9 */
/* @sim_err 4.26 */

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

// Options:   -s 1398591425 -o /tmp/csmith_gen_jx15zi2e/csmith.c --concise --no-pointers --no-volatiles --no-volatile-pointers --no-bitfields --max-funcs 4 --max-block-size 3 --max-block-depth 3 --max-expr-complexity 5 --max-array-dim 3 --max-array-len-per-dim 5 --max-struct-fields 6 --max-union-fields 4

static long __undefined;


#pragma pack(push)
#pragma pack(1)
struct S0 {
   uint32_t  f0;
   int16_t  f1;
};
#pragma pack(pop)

union U1 {
   int64_t  f0;
};


static uint8_t g_10[4][4] = {{0xE4L,8UL,0xE4L,0xE4L},{8UL,8UL,255UL,8UL},{8UL,0xE4L,0xE4L,8UL},{0xE4L,8UL,0xE4L,0xE4L}};
static const struct S0 g_27 = {6UL,0x9974L};
static int32_t g_34 = (-1L);
static int16_t g_35 = 0x6F37L;
static int16_t g_36[2] = {0x1BD5L,0x1BD5L};
static int8_t g_38 = 0x8EL;
static uint16_t g_69 = 0x62EFL;
static uint32_t g_115[5][5] = {{1UL,1UL,1UL,0UL,0UL},{0xC284EEC1L,0xCFDE0D86L,0xC284EEC1L,18446744073709551609UL,18446744073709551609UL},{1UL,1UL,1UL,0UL,0UL},{0xC284EEC1L,0xCFDE0D86L,0xC284EEC1L,18446744073709551609UL,18446744073709551609UL},{1UL,1UL,1UL,0UL,0UL}};
static struct S0 g_121 = {0x53E2D80DL,4L};
static int32_t g_122 = 0xC7292A33L;
static int32_t g_167 = 0L;
static uint16_t g_203 = 1UL;
static int32_t g_206 = 0xE15BF3DCL;
static int64_t g_207 = 1L;
static uint64_t g_208 = 0UL;
static int8_t g_236 = 0x35L;
static int16_t g_239 = (-3L);
static int32_t g_240 = (-1L);
static int8_t g_241 = 0x16L;
static uint8_t g_242[2] = {248UL,248UL};



static int64_t  func_1(void);
static const uint16_t  func_4(int16_t  p_5, int16_t  p_6, uint32_t  p_7, uint32_t  p_8, int16_t  p_9);
static int8_t  func_13(uint8_t  p_14, uint16_t  p_15, uint16_t  p_16, const struct S0  p_17);
static uint8_t  func_31(uint8_t  p_32, uint64_t  p_33);




static int64_t  func_1(void)
{ 
    int32_t l_22 = 0x2DA8AFC1L;
    int8_t l_149 = 0x42L;
    int16_t l_172 = 1L;
    const int64_t l_175 = 1L;
    uint16_t l_191 = 65534UL;
    int32_t l_205 = 0xFD883942L;
    int64_t l_245[2][5] = {{0xD13C6613806CF389LL,0xD13C6613806CF389LL,0x7069160EC46614FELL,0x7069160EC46614FELL,0xD13C6613806CF389LL},{0xD13C6613806CF389LL,0x7069160EC46614FELL,0x7069160EC46614FELL,0xD13C6613806CF389LL,0x7069160EC46614FELL}};
    uint64_t l_266 = 0x6FBB8838B9C54343LL;
    uint16_t l_293 = 0x1496L;
    int8_t l_294[2];
    int i, j;
    for (i = 0; i < 2; i++)
        l_294[i] = 0x67L;
    if (((safe_lshift_func_uint16_t_u_u(func_4(g_10[3][2], (safe_rshift_func_int8_t_s_u(func_13(((safe_rshift_func_int8_t_s_u((safe_div_func_int16_t_s_s((-1L), l_22)), 2)) , ((safe_div_func_uint16_t_u_u((safe_sub_func_int64_t_s_s(((g_10[1][3] , 0x70L) == 0xE5L), l_22)), g_10[1][2])) == g_10[3][2])), g_10[3][2], l_22, g_27), 4)), l_22, l_22, g_122), g_10[2][3])) ^ l_22))
    { 
        int64_t l_148 = 0L;
        l_22 = (safe_mod_func_uint16_t_u_u(g_38, g_36[1]));
        if (l_148)
        { 
            uint8_t l_150 = 0x29L;
            l_150 = l_149;
        }
        else
        { 
            uint8_t l_166[5] = {1UL,1UL,1UL,1UL,1UL};
            int32_t l_168 = 0xEDB3878EL;
            int i;
            l_168 |= (safe_lshift_func_uint8_t_u_s(((((safe_add_func_int16_t_s_s((safe_add_func_int16_t_s_s((g_27.f0 >= ((l_148 & (+((safe_mul_func_uint8_t_u_u(l_149, (g_167 = ((((safe_div_func_uint32_t_u_u(((g_38 |= (safe_div_func_uint16_t_u_u((safe_mod_func_int8_t_s_s(l_22, l_166[4])), l_148))) || l_148), l_166[0])) , 1L) , l_149) < l_166[4])))) && 9L))) | g_10[2][3])), l_148)), l_166[4])) || 0x2FF8L) || 0x3AL) & l_166[4]), l_166[4]));
        }
    }
    else
    { 
        uint64_t l_171 = 0xE185815793E417FDLL;
        for (l_149 = 11; (l_149 >= (-30)); l_149 = safe_sub_func_int32_t_s_s(l_149, 1))
        { 
            return l_171;
        }
    }
    if (l_172)
    { 
        uint16_t l_180 = 0x1024L;
        int32_t l_186 = 0xBD9AF42DL;
        int32_t l_237[4][3][3];
        int32_t l_250 = 1L;
        int i, j, k;
        for (i = 0; i < 4; i++)
        {
            for (j = 0; j < 3; j++)
            {
                for (k = 0; k < 3; k++)
                    l_237[i][j][k] = (-1L);
            }
        }
        g_34 = (((((safe_lshift_func_int16_t_s_s(((l_175 , (((safe_mul_func_int8_t_s_s((safe_add_func_int8_t_s_s(l_22, (l_180 && (+(safe_add_func_int32_t_s_s((((safe_mod_func_int8_t_s_s(0x26L, g_36[0])) , l_180) & g_38), 0x94550C64L)))))), 6UL)) >= l_172) , 4UL)) , g_122), 2)) || l_186) | g_69) < 0xC2E7E9A979A3CF2ELL) >= l_180);
        for (g_35 = (-5); (g_35 > (-26)); g_35 = safe_sub_func_int32_t_s_s(g_35, 5))
        { 
            int32_t l_193 = 5L;
            for (l_180 = 0; (l_180 > 17); l_180++)
            { 
                int32_t l_192 = 0x5E23DD8FL;
                l_192 ^= l_191;
                l_22 = l_22;
                l_193 = ((((((1L == l_193) || l_192) ^ 0xEA8707BADF9921E0LL) <= 7UL) & 4UL) | 0x0F2E99C7L);
            }
        }
        for (l_172 = (-27); (l_172 != (-3)); l_172 = safe_add_func_int16_t_s_s(l_172, 6))
        { 
            uint64_t l_198 = 0UL;
            int32_t l_204[1];
            int32_t l_223[3][1];
            struct S0 l_251 = {18446744073709551610UL,0x29FCL};
            int i, j;
            for (i = 0; i < 1; i++)
                l_204[i] = 4L;
            for (i = 0; i < 3; i++)
            {
                for (j = 0; j < 1; j++)
                    l_223[i][j] = 0x686F0663L;
            }
            if (((safe_mod_func_uint8_t_u_u(l_198, (safe_sub_func_int32_t_s_s(g_36[0], ((((g_69++) != (g_121.f0 >= g_115[3][2])) & l_198) , g_115[0][1]))))) <= g_203))
            { 
                --g_208;
                l_223[1][0] = (safe_rshift_func_uint8_t_u_u(((0xB1E5L & (safe_div_func_int32_t_s_s((safe_rshift_func_int16_t_s_s((-1L), (0x79L <= (safe_rshift_func_int16_t_s_u((safe_add_func_uint64_t_u_u((safe_rshift_func_int16_t_s_u((((l_204[0] = g_206) , g_203) == l_172), g_121.f0)), g_36[0])), 11))))), g_115[4][4]))) < g_38), 5));
            }
            else
            { 
                int64_t l_226 = (-1L);
                int32_t l_238[2][5];
                int32_t l_252 = 0x38D89CA3L;
                int i, j;
                for (i = 0; i < 2; i++)
                {
                    for (j = 0; j < 5; j++)
                        l_238[i][j] = 0x66168E0BL;
                }
                l_22 = 5L;
                l_252 ^= (l_237[2][2][0] = (((4294967295UL == ((((((safe_sub_func_int8_t_s_s(l_226, (((safe_mod_func_int16_t_s_s((safe_unary_minus_func_int32_t_s((((((safe_div_func_uint16_t_u_u((safe_mod_func_uint8_t_u_u((safe_sub_func_int16_t_s_s((((++g_242[1]) > (l_245[1][3] , ((((safe_rshift_func_uint16_t_u_s((safe_div_func_uint16_t_u_u((((l_238[1][3] <= 0x7AD8L) < g_36[0]) <= g_236), l_198)), g_10[1][2])) ^ (-7L)) < g_236) , g_239))) != 0xB4L), l_250)), g_167)), (-5L))) || l_172) <= g_10[1][3]) || g_121.f0) >= 0xA7L))), l_226)) < g_207) > 0x13D816F8D0BCCD78LL))) == g_34) != 1L) , l_251) , l_250) , l_245[1][4])) & 1UL) != l_237[1][0][0]));
                g_206 |= l_180;
            }
            for (g_34 = 0; (g_34 >= 0); g_34 -= 1)
            { 
                int i, j;
                if (l_223[g_34][g_34])
                    break;
                l_223[(g_34 + 1)][g_34] = ((g_239 >= ((((safe_unary_minus_func_int32_t_s((l_204[g_34] ^= (((safe_rshift_func_uint16_t_u_u(g_36[0], (((((((((0UL > (l_223[g_34][g_34] >= g_36[1])) >= l_223[g_34][g_34]) != 0xFB79274EEE24FA20LL) >= 0x5EL) > 0x166EL) || l_172) <= l_186) <= l_251.f1) == 0L))) > 0x7DL) , 0xD564F066L)))) , g_241) <= l_223[g_34][g_34]) >= l_223[g_34][g_34])) , 5L);
                if (l_245[1][3])
                    break;
            }
            g_206 = (safe_rshift_func_int8_t_s_u(0xBCL, ((l_245[1][3] ^ (((safe_rshift_func_uint16_t_u_s((((safe_unary_minus_func_int32_t_s((l_205 = g_241))) < ((safe_add_func_uint8_t_u_u((((g_36[0] < g_121.f0) > 4294967292UL) != 18446744073709551609UL), g_36[0])) >= 0x61L)) | 8UL), 13)) > 0xC94ECEE0DB94E06CLL) ^ g_115[3][3])) | g_242[1])));
        }
    }
    else
    { 
        int32_t l_265 = 1L;
        l_266--;
        g_240 ^= g_203;
    }
    g_240 = (safe_sub_func_int8_t_s_s((safe_rshift_func_uint16_t_u_s((g_69 = (safe_sub_func_int64_t_s_s((safe_add_func_uint64_t_u_u(g_167, ((((((safe_mod_func_uint16_t_u_u((((safe_rshift_func_uint16_t_u_s(((g_208 = (((safe_unary_minus_func_int32_t_s((safe_div_func_int32_t_s_s(((((safe_unary_minus_func_uint64_t_u((safe_mul_func_uint8_t_u_u(((safe_add_func_uint8_t_u_u((g_122 ^ (safe_unary_minus_func_uint64_t_u((!(l_22 = 0L))))), ((safe_mul_func_uint8_t_u_u(g_203, g_122)) >= (-5L)))) , g_36[0]), l_293)))) == g_236) <= l_149) == l_172), 0x87FA1743L)))) , l_293) ^ 7L)) || l_245[1][3]), 7)) , 0x476EEAEBF9CC5E22LL) <= 0xE2AFE41C3956D99ELL), g_36[0])) < g_241) == l_294[0]) , l_293) , g_206) , l_294[0]))), 0x60165B9B7F2E98DDLL))), 11)), 0x2BL));
    return l_191;
}



static const uint16_t  func_4(int16_t  p_5, int16_t  p_6, uint32_t  p_7, uint32_t  p_8, int16_t  p_9)
{ 
    int64_t l_143 = 0x4C663587EC08A347LL;
    int32_t l_144 = (-1L);
lbl_145:
    for (g_69 = 0; (g_69 == 9); ++g_69)
    { 
        union U1 l_127[5] = {{1L},{1L},{1L},{1L},{1L}};
        int i;
        for (g_34 = 0; (g_34 == 9); g_34++)
        { 
            l_144 = (l_127[3] , ((((safe_mod_func_int32_t_s_s((safe_add_func_uint32_t_u_u((!(g_38 < (safe_lshift_func_int16_t_s_s(((((((safe_add_func_int32_t_s_s(((((g_69 <= ((safe_div_func_int32_t_s_s((safe_lshift_func_uint8_t_u_s((safe_sub_func_uint64_t_u_u((l_127[3].f0 , g_35), g_115[2][4])), 3)), g_121.f1)) < p_6)) ^ g_10[3][2]) , g_10[2][2]) < (-1L)), l_127[3].f0)) < 0xA3L) , (-6L)) , l_127[3]) , g_27.f1) > (-1L)), 9)))), g_122)), l_143)) || p_9) & g_10[3][2]) | 255UL));
        }
        if (p_6)
            goto lbl_145;
    }
    g_34 |= (l_144 = l_144);
    return g_34;
}



static int8_t  func_13(uint8_t  p_14, uint16_t  p_15, uint16_t  p_16, const struct S0  p_17)
{ 
    struct S0 l_28[2] = {{0xEE56E31BL,0x000EL},{0xEE56E31BL,0x000EL}};
    int32_t l_37 = 0x44381826L;
    uint16_t l_39[1][2];
    int64_t l_80 = 9L;
    union U1 l_99 = {-1L};
    int32_t l_114 = 0xCFB0C79AL;
    struct S0 l_120 = {18446744073709551608UL,9L};
    int i, j;
    for (i = 0; i < 1; i++)
    {
        for (j = 0; j < 2; j++)
            l_39[i][j] = 65528UL;
    }
    l_28[0] = p_17;
    if (g_27.f1)
    { 
        uint8_t l_48 = 0xC7L;
        struct S0 l_53 = {4UL,1L};
        int32_t l_58 = 0x275A8055L;
        int16_t l_84 = (-10L);
        uint32_t l_113[3][4][4] = {{{0x356B17FCL,0x356B17FCL,0x388499A8L,0x356B17FCL},{0x356B17FCL,4294967295UL,4294967295UL,0x356B17FCL},{4294967295UL,0x356B17FCL,4294967295UL,4294967295UL},{0x356B17FCL,0x356B17FCL,0x388499A8L,0x356B17FCL}},{{0x356B17FCL,4294967295UL,4294967295UL,0x356B17FCL},{4294967295UL,0x356B17FCL,4294967295UL,4294967295UL},{0x356B17FCL,0x356B17FCL,0x388499A8L,0x356B17FCL},{0x356B17FCL,4294967295UL,4294967295UL,0x356B17FCL}},{{4294967295UL,0x356B17FCL,4294967295UL,4294967295UL},{0x356B17FCL,0x356B17FCL,0x388499A8L,0x356B17FCL},{0x356B17FCL,4294967295UL,4294967295UL,0x356B17FCL},{4294967295UL,0x356B17FCL,4294967295UL,4294967295UL}}};
        int i, j, k;
        if ((safe_sub_func_uint8_t_u_u(func_31(((l_39[0][0]--) != (l_37 = g_36[0])), ((p_17.f1 , ((safe_mul_func_int16_t_s_s(((((safe_mod_func_int64_t_s_s(g_27.f0, (safe_sub_func_int64_t_s_s((-10L), l_48)))) | l_28[0].f1) > 0xDE5156BE8236511FLL) < 0xB171L), 0UL)) == p_17.f1)) || l_28[0].f0)), 0xF8L)))
        { 
            int32_t l_63[3][4] = {{(-3L),(-3L),5L,(-3L)},{(-3L),0xED967AACL,0xED967AACL,(-3L)},{0xED967AACL,(-3L),0xED967AACL,0xED967AACL}};
            int i, j;
            l_28[0] = l_53;
            if ((((safe_lshift_func_int16_t_s_s((safe_sub_func_int32_t_s_s((((0UL > (l_58 = g_34)) , (safe_mul_func_int8_t_s_s((g_36[1] , (safe_sub_func_uint64_t_u_u((l_58 , 0xD8D4885C3B36352BLL), l_63[0][3]))), p_17.f1))) == l_48), g_36[0])), l_53.f0)) , p_16) , l_63[0][3]))
            { 
                const int8_t l_64 = 1L;
                int32_t l_81 = 0xF62D42CBL;
                g_34 = l_64;
                l_81 = (0xC2B13F3B720FAE23LL | ((safe_lshift_func_int16_t_s_u(g_10[3][2], ((safe_sub_func_uint64_t_u_u((g_69++), ((((g_35 = (((((safe_lshift_func_int8_t_s_u((l_80 = (safe_div_func_uint16_t_u_u(((safe_add_func_int16_t_s_s(((((p_17.f0 >= (((safe_div_func_int64_t_s_s(g_35, l_58)) && p_15) && p_16)) < g_35) && 254UL) == p_14), l_58)) <= 18446744073709551615UL), g_34))), p_15)) | l_39[0][0]) ^ l_39[0][0]) <= 0x2FL) ^ g_10[3][2])) <= g_10[3][2]) == p_14) & l_28[0].f0))) || l_63[2][1]))) != p_14));
            }
            else
            { 
                int16_t l_92 = 0xACB9L;
                l_37 = (safe_mod_func_int16_t_s_s((l_84 , (l_80 && (safe_div_func_int32_t_s_s((safe_add_func_int64_t_s_s(((safe_mul_func_uint8_t_u_u((+((l_92 != ((((safe_sub_func_uint64_t_u_u(g_10[3][2], 18446744073709551615UL)) || g_27.f0) ^ g_35) != p_14)) && l_63[1][1])), l_92)) | g_10[1][3]), l_92)), l_37)))), 0xBE38L));
            }
            return l_39[0][0];
        }
        else
        { 
            struct S0 l_112 = {0x3304EDDCL,4L};
            l_37 = ((safe_div_func_uint16_t_u_u((safe_rshift_func_int16_t_s_s(((l_99 , (safe_lshift_func_int16_t_s_u((safe_add_func_int32_t_s_s((safe_rshift_func_uint16_t_u_u((p_17.f0 != (safe_div_func_uint8_t_u_u((safe_mod_func_int16_t_s_s((safe_mul_func_uint16_t_u_u(((l_53 = l_112) , 0xB1B7L), l_113[2][1][0])), l_112.f0)), g_27.f1))), l_99.f0)), l_112.f0)), 3))) == g_36[0]), 5)), p_14)) >= g_27.f0);
            if (g_35)
            { 
                --g_115[3][2];
            }
            else
            { 
                g_34 = (safe_mod_func_uint64_t_u_u((((l_28[0].f1 && (((((l_99.f0 <= (g_36[0] == g_27.f1)) != l_112.f1) ^ p_17.f1) && 0x75DF3ABA37D4A057LL) <= 4294967288UL)) < g_35) || 18446744073709551615UL), 0xD61F6B503822D717LL));
            }
        }
        return l_84;
    }
    else
    { 
        l_120 = g_27;
        g_121 = g_27;
    }
    return p_16;
}



static uint8_t  func_31(uint8_t  p_32, uint64_t  p_33)
{ 
    struct S0 l_49 = {1UL,0L};
    uint32_t l_50 = 1UL;
    l_49 = g_27;
    l_50++;
    return l_50;
}





int test_main(void)
{
    int i, j;
    int print_hash_value = 0;

    platform_main_begin();
    crc32_gentab();
    func_1();
    for (i = 0; i < 4; i++)
    {
        for (j = 0; j < 4; j++)
        {
            transparent_crc(g_10[i][j], "g_10[i][j]", print_hash_value);

        }
    }
    transparent_crc(g_27.f0, "g_27.f0", print_hash_value);
    transparent_crc(g_27.f1, "g_27.f1", print_hash_value);
    transparent_crc(g_34, "g_34", print_hash_value);
    transparent_crc(g_35, "g_35", print_hash_value);
    for (i = 0; i < 2; i++)
    {
        transparent_crc(g_36[i], "g_36[i]", print_hash_value);

    }
    transparent_crc(g_38, "g_38", print_hash_value);
    transparent_crc(g_69, "g_69", print_hash_value);
    for (i = 0; i < 5; i++)
    {
        for (j = 0; j < 5; j++)
        {
            transparent_crc(g_115[i][j], "g_115[i][j]", print_hash_value);

        }
    }
    transparent_crc(g_121.f0, "g_121.f0", print_hash_value);
    transparent_crc(g_121.f1, "g_121.f1", print_hash_value);
    transparent_crc(g_122, "g_122", print_hash_value);
    transparent_crc(g_167, "g_167", print_hash_value);
    transparent_crc(g_203, "g_203", print_hash_value);
    transparent_crc(g_206, "g_206", print_hash_value);
    transparent_crc(g_207, "g_207", print_hash_value);
    transparent_crc(g_208, "g_208", print_hash_value);
    transparent_crc(g_236, "g_236", print_hash_value);
    transparent_crc(g_239, "g_239", print_hash_value);
    transparent_crc(g_240, "g_240", print_hash_value);
    transparent_crc(g_241, "g_241", print_hash_value);
    for (i = 0; i < 2; i++)
    {
        transparent_crc(g_242[i], "g_242[i]", print_hash_value);

    }
    return (int)(crc32_context ^ 0xFFFFFFFFUL);
}
