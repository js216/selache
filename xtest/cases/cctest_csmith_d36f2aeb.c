// SPDX-License-Identifier: GPL-3.0
// cctest_csmith_d36f2aeb.c --- cctest case csmith_d36f2aeb (csmith seed 3547278059)
// Copyright (c) 2026 Jakob Kastelic

/* @expect 0x7b42a26b */
/* @exp_ticks 0x2e0c */
/* @sim_err 0.49 */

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

// Options:   -s 3547278059 -o /tmp/csmith_gen_gegqmhcx/csmith.c --concise --no-pointers --no-volatiles --no-volatile-pointers --no-bitfields --max-funcs 4 --max-block-size 3 --max-block-depth 3 --max-expr-complexity 5 --max-array-dim 3 --max-array-len-per-dim 5 --max-struct-fields 6 --max-union-fields 4

static long __undefined;


#pragma pack(push)
#pragma pack(1)
struct S0 {
   uint8_t  f0;
};
#pragma pack(pop)

struct S1 {
   uint32_t  f0;
};

union U2 {
   int32_t  f0;
   int8_t  f1;
};

union U3 {
   int32_t  f0;
   int8_t  f1;
   int32_t  f2;
};

union U4 {
   uint32_t  f0;
};

union U5 {
   uint64_t  f0;
   struct S0  f1;
   int64_t  f2;
};


static uint8_t g_5 = 255UL;
static union U3 g_18 = {-3L};
static int32_t g_21[3][1][1] = {{{0x177CCE45L}},{{0x177CCE45L}},{{0x177CCE45L}}};
static const struct S0 g_45 = {255UL};
static uint64_t g_55[4] = {0xC83BE7680DD333F0LL,0xC83BE7680DD333F0LL,0xC83BE7680DD333F0LL,0xC83BE7680DD333F0LL};
static uint64_t g_63[4][2][1] = {{{0x758C9E433C58D4CCLL},{0x758C9E433C58D4CCLL}},{{1UL},{0x758C9E433C58D4CCLL}},{{0x758C9E433C58D4CCLL},{1UL}},{{0x758C9E433C58D4CCLL},{0x758C9E433C58D4CCLL}}};
static int32_t g_66 = 0x0D0CE47CL;
static int32_t g_67 = (-9L);
static uint32_t g_68 = 4294967295UL;
static uint32_t g_98 = 0xC16B7C5EL;
static int64_t g_100 = 0xC2D12977B08CCF5DLL;
static struct S0 g_129 = {254UL};
static uint16_t g_148 = 65535UL;
static uint32_t g_151 = 0x6FB73433L;
static int32_t g_160 = 1L;
static uint32_t g_179 = 4294967290UL;
static int32_t g_184 = 7L;
static int32_t g_185[5] = {(-4L),(-4L),(-4L),(-4L),(-4L)};
static int16_t g_189 = 0xE7B9L;
static struct S0 g_214 = {254UL};
static struct S1 g_236 = {0xC43ECF06L};



static int16_t  func_1(void);
static int32_t  func_7(union U3  p_8, uint32_t  p_9, int8_t  p_10, int8_t  p_11, int32_t  p_12);
static int16_t  func_30(uint32_t  p_31);
static int8_t  func_40(int32_t  p_41, int32_t  p_42, int64_t  p_43, int8_t  p_44);




static int16_t  func_1(void)
{ 
    uint64_t l_4 = 18446744073709551610UL;
    uint32_t l_6 = 0xA0BDBDF7L;
    union U3 l_13[5][3][5] = {{{{0x885EA6EDL},{5L},{5L},{0x885EA6EDL},{5L}},{{0x885EA6EDL},{0x885EA6EDL},{0xFE7528ACL},{0x885EA6EDL},{0x885EA6EDL}},{{5L},{0x885EA6EDL},{5L},{5L},{0x885EA6EDL}}},{{{0x885EA6EDL},{5L},{5L},{0x885EA6EDL},{5L}},{{0x885EA6EDL},{0x885EA6EDL},{0xFE7528ACL},{0x885EA6EDL},{0x885EA6EDL}},{{5L},{5L},{0xFE7528ACL},{0xFE7528ACL},{5L}}},{{{5L},{0xFE7528ACL},{0xFE7528ACL},{5L},{0xFE7528ACL}},{{5L},{5L},{0x885EA6EDL},{5L},{5L}},{{0xFE7528ACL},{5L},{0xFE7528ACL},{0xFE7528ACL},{5L}}},{{{5L},{0xFE7528ACL},{0xFE7528ACL},{5L},{0xFE7528ACL}},{{5L},{5L},{0x885EA6EDL},{5L},{5L}},{{0xFE7528ACL},{5L},{0xFE7528ACL},{0xFE7528ACL},{5L}}},{{{5L},{0xFE7528ACL},{0xFE7528ACL},{5L},{0xFE7528ACL}},{{5L},{5L},{0x885EA6EDL},{5L},{5L}},{{0xFE7528ACL},{5L},{0xFE7528ACL},{0xFE7528ACL},{5L}}}};
    int16_t l_19 = (-1L);
    int32_t l_20 = 0x66D8FF8CL;
    int i, j, k;
    l_6 = (safe_sub_func_int32_t_s_s(((l_4 >= g_5) | ((-10L) < g_5)), g_5));
    if (func_7(l_13[4][1][0], ((safe_rshift_func_int8_t_s_u(((g_21[0][0][0] = (safe_div_func_int32_t_s_s((g_18 , (l_20 = l_19)), l_13[4][1][0].f1))) == g_18.f2), g_18.f2)) > l_4), g_18.f0, l_19, g_18.f2))
    { 
        struct S1 l_235 = {4294967295UL};
        const uint8_t l_257 = 0xC9L;
        union U2 l_285 = {-10L};
        int32_t l_288[1];
        int32_t l_289 = 0x77308337L;
        int i;
        for (i = 0; i < 1; i++)
            l_288[i] = 1L;
        g_236 = l_235;
        if ((safe_unary_minus_func_int32_t_s((g_18.f0 = (((~g_63[1][1][0]) | l_235.f0) ^ l_13[4][1][0].f2)))))
        { 
            uint64_t l_250 = 1UL;
            int32_t l_252 = 1L;
            for (g_151 = 0; (g_151 <= 59); g_151 = safe_add_func_int16_t_s_s(g_151, 2))
            { 
                uint32_t l_251 = 0xE0D763C7L;
                uint16_t l_258 = 0x9BE7L;
                l_252 = ((g_189 |= ((safe_div_func_int32_t_s_s(((0UL | ((l_13[4][1][0].f0 = (!(((safe_mod_func_int32_t_s_s(1L, g_21[2][0][0])) == ((g_63[1][1][0]++) >= (safe_mul_func_uint16_t_u_u(l_250, 8L)))) | g_179))) <= l_251)) , (-1L)), g_18.f1)) != l_251)) <= (-8L));
                if (g_185[3])
                    break;
                g_184 = (safe_mul_func_uint8_t_u_u((0xF9L < (((((((((safe_add_func_int8_t_s_s(l_257, (g_18.f1 = g_68))) | (l_13[4][1][0].f2 > g_21[0][0][0])) == g_5) == 0x0EL) , l_235.f0) && l_235.f0) > l_13[4][1][0].f1) >= l_258) || g_214.f0)), 6L));
            }
            l_252 = (safe_mul_func_uint16_t_u_u(l_235.f0, g_55[3]));
            g_160 |= 0x3D0C39BDL;
        }
        else
        { 
            int32_t l_279 = 0xE802EC76L;
            if ((0xA75236C3EA14317BLL == 0xF9B407F3023DF1D1LL))
            { 
                g_18.f2 = (safe_sub_func_int32_t_s_s(((safe_lshift_func_uint16_t_u_u(65532UL, 6)) >= (g_185[3] ^= (safe_add_func_uint64_t_u_u((safe_mul_func_int8_t_s_s(g_148, (!(g_21[0][0][0] >= 0x010A9E941CCE74E1LL)))), 18446744073709551615UL)))), 0x40A12544L));
            }
            else
            { 
                union U4 l_276 = {18446744073709551615UL};
                int8_t l_278 = (-8L);
                struct S1 l_280 = {0UL};
                int32_t l_286 = 1L;
                int32_t l_287[2][3][3] = {{{0x3D43504BL,0x974C57ACL,(-1L)},{(-1L),0x974C57ACL,(-1L)},{0xBA90784FL,0x3D43504BL,(-1L)}},{{0xBA90784FL,0xBA90784FL,0x3D43504BL},{(-1L),0x3D43504BL,0x3D43504BL},{0x3D43504BL,0x974C57ACL,(-1L)}}};
                int i, j, k;
                g_185[3] = ((safe_mod_func_int16_t_s_s(g_18.f0, 0x5408L)) > (safe_lshift_func_int16_t_s_u((safe_add_func_uint64_t_u_u(((l_276 , (safe_unary_minus_func_uint8_t_u((g_45 , 246UL)))) , l_278), l_279)), l_257)));
                l_280 = l_280;
                l_287[0][0][1] = (l_286 = (g_214.f0 <= ((g_18.f1 = g_185[1]) < (safe_lshift_func_int16_t_s_s((g_189 && (l_285 , g_179)), l_285.f0)))));
            }
        }
        l_289 = (l_288[0] = 0x9F6784C0L);
    }
    else
    { 
        uint8_t l_290 = 252UL;
        --l_290;
        return l_6;
    }
    return g_5;
}



static int32_t  func_7(union U3  p_8, uint32_t  p_9, int8_t  p_10, int8_t  p_11, int32_t  p_12)
{ 
    uint32_t l_47[1][3];
    struct S0 l_213 = {0UL};
    int32_t l_228 = 0xACA0D500L;
    int32_t l_229 = (-1L);
    int32_t l_230 = 0x95B7E0EDL;
    int32_t l_231 = 0L;
    uint64_t l_232 = 0UL;
    int i, j;
    for (i = 0; i < 1; i++)
    {
        for (j = 0; j < 3; j++)
            l_47[i][j] = 18446744073709551607UL;
    }
    for (g_18.f2 = 0; (g_18.f2 >= 0); g_18.f2 = safe_add_func_int8_t_s_s(g_18.f2, 2))
    { 
        uint32_t l_46 = 4294967291UL;
        uint8_t l_130 = 0x7BL;
        struct S0 l_212 = {0x13L};
        int32_t l_217[4];
        int i;
        for (i = 0; i < 4; i++)
            l_217[i] = 0x3381A7BBL;
        if ((safe_div_func_int64_t_s_s((((safe_sub_func_uint64_t_u_u(p_8.f2, (safe_rshift_func_int16_t_s_s(func_30((safe_mod_func_int32_t_s_s((safe_sub_func_int64_t_s_s(p_11, ((l_130 = (safe_lshift_func_int16_t_s_s((safe_lshift_func_int8_t_s_s(p_11, func_40((g_45 , l_46), g_18.f0, g_5, l_47[0][1]))), p_8.f1))) != 0x7F845CBE7429D796LL))), g_67))), p_11)))) , p_9) != 0xA4B0L), l_46)))
        { 
            for (g_66 = (-2); (g_66 != 19); ++g_66)
            { 
                int32_t l_209 = (-3L);
                return l_209;
            }
            g_185[3] = (safe_div_func_uint64_t_u_u(0x3EF5613898893161LL, l_47[0][1]));
        }
        else
        { 
            g_185[3] = 0x0B164A0BL;
        }
        g_214 = (l_213 = (g_129 = l_212));
        if (((safe_rshift_func_int8_t_s_s(p_11, p_12)) <= ((g_148 = p_8.f2) , 0xB4L)))
        { 
            l_217[1] = 0x3F44C74FL;
        }
        else
        { 
            int32_t l_226 = 5L;
            struct S0 l_227[2] = {{8UL},{8UL}};
            int i;
            if ((safe_mul_func_uint16_t_u_u(((safe_sub_func_uint32_t_u_u(4294967295UL, p_10)) > (safe_div_func_uint32_t_u_u((((safe_div_func_uint16_t_u_u(l_213.f0, ((0xE9L >= 0x8CL) & l_47[0][1]))) != l_226) && g_18.f1), l_47[0][1]))), 8UL)))
            { 
                l_227[0] = g_214;
                l_226 = (g_66 = g_45.f0);
                if (p_8.f2)
                    break;
            }
            else
            { 
                g_185[3] = (p_8.f2 = 1L);
            }
        }
    }
    ++l_232;
    return l_228;
}



static int16_t  func_30(uint32_t  p_31)
{ 
    int16_t l_133 = 0L;
    int32_t l_136 = 0L;
    uint8_t l_137 = 7UL;
    uint64_t l_138 = 0xFE914D0EF1DBD4BELL;
    int16_t l_145[4][1] = {{0xEC91L},{0x94D1L},{0xEC91L},{0x94D1L}};
    union U5 l_155 = {0xEB08D429411D375ALL};
    int32_t l_183[3][4] = {{(-9L),(-9L),(-9L),(-9L)},{(-9L),(-9L),(-9L),(-9L)},{(-9L),(-9L),(-9L),(-9L)}};
    uint16_t l_191 = 0x651CL;
    int8_t l_198 = 0xE5L;
    union U4 l_205 = {1UL};
    int i, j;
    if ((safe_rshift_func_uint16_t_u_s((l_137 = (4UL || (((l_133 = g_100) < (safe_sub_func_int16_t_s_s(((0xB7E4L ^ ((p_31 | g_5) || 1L)) , 0L), l_136))) || 0xE5926A32L))), l_138)))
    { 
        int8_t l_143 = 5L;
        int32_t l_144 = (-1L);
        int16_t l_146 = 0x7038L;
        if (((((safe_add_func_int32_t_s_s((l_144 ^= (safe_mul_func_int8_t_s_s((l_143 , (-10L)), (l_136 = g_45.f0)))), (((((l_145[1][0] > l_143) & 0xB1C12257L) < l_143) <= p_31) >= g_55[0]))) >= l_143) && 246UL) <= p_31))
        { 
            return l_143;
        }
        else
        { 
            if (l_146)
            { 
                uint32_t l_147 = 0x1533B3F4L;
                l_147 = 0x23272C11L;
            }
            else
            { 
                g_148--;
            }
        }
        ++g_151;
        return p_31;
    }
    else
    { 
        g_66 &= 0xD215C821L;
        l_136 = l_137;
    }
    for (g_148 = 0; (g_148 <= 3); g_148 += 1)
    { 
        int16_t l_154 = (-1L);
        int32_t l_163 = 1L;
        struct S1 l_172 = {1UL};
        int32_t l_181 = 0x2E5D3D61L;
        int32_t l_186 = (-1L);
        int32_t l_187 = 0x26375353L;
        int32_t l_188[3];
        int i;
        for (i = 0; i < 3; i++)
            l_188[i] = 0xF7EA9067L;
        for (l_133 = 0; (l_133 <= 3); l_133 += 1)
        { 
            int32_t l_168 = 1L;
            int32_t l_169 = (-6L);
            int i;
            l_154 = g_55[g_148];
            for (p_31 = 0; (p_31 <= 0); p_31 += 1)
            { 
                union U2 l_170[3] = {{1L},{1L},{1L}};
                int i, j, k;
                g_66 = (l_163 ^= (l_155 , (safe_add_func_int16_t_s_s(((safe_rshift_func_uint16_t_u_s(((g_160 = 65535UL) != ((safe_mod_func_int32_t_s_s(((g_63[l_133][p_31][p_31] == ((p_31 != g_63[l_133][p_31][p_31]) != p_31)) != 0x7948L), 9L)) == 2L)), l_155.f1.f0)) <= g_21[0][0][0]), g_55[1]))));
                l_169 |= (l_168 |= (g_55[g_148] ^ ((safe_add_func_int8_t_s_s(l_163, (0x03FAL && (((safe_lshift_func_int8_t_s_u(0x43L, p_31)) == g_129.f0) != 0x15E9L)))) == (-6L))));
                l_163 = ((l_170[0] , g_45) , ((((g_129.f0 = (0x60D9B144L > (((safe_unary_minus_func_uint16_t_u((8L ^ p_31))) < l_163) <= g_129.f0))) , l_168) <= l_169) && p_31));
            }
        }
        for (l_163 = 0; (l_163 >= 0); l_163 -= 1)
        { 
            uint64_t l_180 = 0xF57BC30D89702E9BLL;
            int32_t l_182[2][4][4] = {{{0L,0x9424D4B5L,0x9424D4B5L,0L},{0x9424D4B5L,0L,0x9424D4B5L,0x9424D4B5L},{0L,0L,0xFB7A5768L,0L},{0L,0x9424D4B5L,0x9424D4B5L,0L}},{{0x9424D4B5L,0L,0x9424D4B5L,0x9424D4B5L},{0L,0L,0xFB7A5768L,0L},{0L,0x9424D4B5L,0x9424D4B5L,0L},{0x9424D4B5L,0L,0x9424D4B5L,0x9424D4B5L}}};
            int32_t l_190 = 0L;
            int i, j, k;
            for (l_133 = 0; (l_133 >= 0); l_133 -= 1)
            { 
                l_172 = l_172;
                g_66 = (safe_rshift_func_uint16_t_u_u((l_136 = (safe_mul_func_int8_t_s_s(l_172.f0, ((l_181 ^= (0xFDD8L && ((safe_sub_func_int16_t_s_s(((g_179 = (g_129.f0 > (0x92L == 0x49L))) == p_31), g_129.f0)) , l_180))) , g_45.f0)))), l_145[2][0]));
            }
            --l_191;
            for (g_67 = 0; (g_67 <= 0); g_67 += 1)
            { 
                int16_t l_206[4];
                int i;
                for (i = 0; i < 4; i++)
                    l_206[i] = 1L;
                g_185[3] = ((safe_mod_func_int8_t_s_s((safe_mod_func_int32_t_s_s((l_198 = 0x531EAEB5L), 0x40E63735L)), (safe_mod_func_int16_t_s_s((((l_190 = (l_191 | (l_182[0][1][3] = (safe_add_func_int64_t_s_s(((safe_div_func_int16_t_s_s((((((l_205 , l_186) != l_206[1]) , g_21[0][0][0]) < g_67) < l_206[1]), 0xD85AL)) ^ p_31), p_31))))) || 0x8C49B0C1L) >= 4L), l_188[2])))) & l_155.f0);
            }
        }
    }
    return l_183[1][3];
}



static int8_t  func_40(int32_t  p_41, int32_t  p_42, int64_t  p_43, int8_t  p_44)
{ 
    uint8_t l_50 = 0xE6L;
    union U5 l_51 = {0xA4182467468E576DLL};
    int32_t l_52[3];
    int32_t l_53 = (-5L);
    union U3 l_83 = {0L};
    uint8_t l_123 = 0x93L;
    int i;
    for (i = 0; i < 3; i++)
        l_52[i] = 1L;
    if ((safe_mul_func_int16_t_s_s((l_53 = (l_50 != (l_51 , (((l_52[1] = g_18.f2) | 0xFF4C90EB1F0CFADBLL) == l_51.f2)))), p_44)))
    { 
        const union U2 l_54 = {-4L};
        int32_t l_65 = 0x84382FD9L;
        g_55[1] = (l_54 , l_50);
        for (l_53 = 0; (l_53 != (-4)); --l_53)
        { 
            int32_t l_62 = 0x551AD048L;
            struct S0 l_64 = {0UL};
            g_63[1][1][0] ^= (safe_mul_func_uint8_t_u_u(0x59L, ((safe_mul_func_uint16_t_u_u((((p_41 = l_62) < g_21[0][0][0]) & 0UL), p_44)) != 0x9DA97883L)));
            l_64 = l_64;
            g_68++;
        }
    }
    else
    { 
        uint64_t l_97 = 18446744073709551615UL;
        int32_t l_99[4][3][2] = {{{0xA3C451EDL,0xA3C451EDL},{0L,0xA3C451EDL},{0xA3C451EDL,0L}},{{0xA3C451EDL,0xA3C451EDL},{0L,0xA3C451EDL},{0xA3C451EDL,0L}},{{0xA3C451EDL,0xA3C451EDL},{0L,0xA3C451EDL},{0xA3C451EDL,0L}},{{0xA3C451EDL,0xA3C451EDL},{0L,0xA3C451EDL},{0xA3C451EDL,0L}}};
        int32_t l_101 = 0x8C3F75B2L;
        int32_t l_102 = 0xFF84D070L;
        union U3 l_120 = {0x0C895DEAL};
        int i, j, k;
        if ((safe_add_func_uint8_t_u_u((safe_mul_func_int8_t_s_s(((safe_add_func_uint32_t_u_u((safe_div_func_uint8_t_u_u((l_101 &= (g_100 &= (safe_mul_func_uint8_t_u_u((safe_rshift_func_int16_t_s_u(((l_83 , (safe_add_func_uint16_t_u_u(((l_99[1][0][0] &= (((safe_div_func_int64_t_s_s((safe_lshift_func_int16_t_s_u(((l_51.f0 , (safe_add_func_int16_t_s_s((((l_52[0] = (g_98 = (0UL >= (+(safe_lshift_func_int16_t_s_u((l_97 |= ((safe_rshift_func_uint8_t_u_u(((8UL <= 4294967288UL) < p_43), 0)) , g_67)), 11)))))) != 0x33F8L) , l_83.f0), l_53))) != g_5), 14)), p_42)) , g_63[0][0][0]) & g_68)) < 0x0AL), 0x3D00L))) >= l_53), 11)), 8L)))), 0x42L)), 1L)) > l_102), 1UL)), 0x24L)))
        { 
            uint16_t l_107 = 1UL;
            int32_t l_108 = 0x46495734L;
            l_52[1] = ((((safe_add_func_uint8_t_u_u((safe_lshift_func_uint16_t_u_u(((l_107 |= 0xBE81B992L) , g_18.f1), l_108)), (safe_lshift_func_uint16_t_u_s(l_108, 0)))) == 0x20EAE736DE7CA884LL) || 7UL) < g_18.f1);
        }
        else
        { 
            int32_t l_115 = 0x40280C15L;
            g_66 = ((((safe_sub_func_int64_t_s_s((safe_add_func_int16_t_s_s((((((l_115 == (safe_lshift_func_uint8_t_u_s((safe_mul_func_int32_t_s_s(l_83.f1, (l_120 , (((safe_add_func_uint8_t_u_u(0x0DL, 0xADL)) & l_101) > g_5)))), 2))) | l_53) ^ l_115) || g_21[0][0][0]) > l_123), 1UL)), p_43)) == 255UL) > g_45.f0) , g_21[2][0][0]);
        }
        p_42 &= (safe_mul_func_uint8_t_u_u(p_43, ((-6L) && (g_55[1] |= (~(((safe_add_func_uint32_t_u_u(((4294967288UL > g_98) == g_21[0][0][0]), 4294967295UL)) && 0xD3L) <= p_41))))));
    }
    g_129 = l_51.f1;
    return l_83.f2;
}





int test_main(void)
{
    int i, j, k;
    int print_hash_value = 0;

    platform_main_begin();
    crc32_gentab();
    func_1();
    transparent_crc(g_5, "g_5", print_hash_value);
    transparent_crc(g_18.f1, "g_18.f1", print_hash_value);
    for (i = 0; i < 3; i++)
    {
        for (j = 0; j < 1; j++)
        {
            for (k = 0; k < 1; k++)
            {
                transparent_crc(g_21[i][j][k], "g_21[i][j][k]", print_hash_value);

            }
        }
    }
    transparent_crc(g_45.f0, "g_45.f0", print_hash_value);
    for (i = 0; i < 4; i++)
    {
        transparent_crc(g_55[i], "g_55[i]", print_hash_value);

    }
    for (i = 0; i < 4; i++)
    {
        for (j = 0; j < 2; j++)
        {
            for (k = 0; k < 1; k++)
            {
                transparent_crc(g_63[i][j][k], "g_63[i][j][k]", print_hash_value);

            }
        }
    }
    transparent_crc(g_66, "g_66", print_hash_value);
    transparent_crc(g_67, "g_67", print_hash_value);
    transparent_crc(g_68, "g_68", print_hash_value);
    transparent_crc(g_98, "g_98", print_hash_value);
    transparent_crc(g_100, "g_100", print_hash_value);
    transparent_crc(g_129.f0, "g_129.f0", print_hash_value);
    transparent_crc(g_148, "g_148", print_hash_value);
    transparent_crc(g_151, "g_151", print_hash_value);
    transparent_crc(g_160, "g_160", print_hash_value);
    transparent_crc(g_179, "g_179", print_hash_value);
    transparent_crc(g_184, "g_184", print_hash_value);
    for (i = 0; i < 5; i++)
    {
        transparent_crc(g_185[i], "g_185[i]", print_hash_value);

    }
    transparent_crc(g_189, "g_189", print_hash_value);
    transparent_crc(g_214.f0, "g_214.f0", print_hash_value);
    transparent_crc(g_236.f0, "g_236.f0", print_hash_value);
    return (int)(crc32_context ^ 0xFFFFFFFFUL);
}
