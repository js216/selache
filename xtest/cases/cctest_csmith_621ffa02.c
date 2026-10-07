// SPDX-License-Identifier: GPL-3.0
// cctest_csmith_621ffa02.c --- cctest case csmith_621ffa02 (csmith seed 1646262786)
// Copyright (c) 2026 Jakob Kastelic

/* @expect 0x744e382d */
/* @exp_ticks 0x16eb */
/* @sim_err 3571 */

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

// Options:   -s 1646262786 -o /tmp/csmith_gen_4a6ggdjp/csmith.c --concise --no-pointers --no-bitfields --max-funcs 4 --max-block-size 3 --max-block-depth 3 --max-expr-complexity 5 --max-array-dim 3 --max-array-len-per-dim 5 --max-struct-fields 6 --max-union-fields 4

static long __undefined;


#pragma pack(push)
#pragma pack(1)
struct S0 {
   const int64_t  f0;
   uint64_t  f1;
   uint64_t  f2;
   uint16_t  f3;
};
#pragma pack(pop)

union U1 {
   int32_t  f0;
   const int64_t  f1;
};

union U2 {
   struct S0  f0;
};

union U3 {
   uint16_t  f0;
   uint64_t  f1;
   volatile int16_t  f2;
   const volatile int64_t  f3;
};


static uint8_t g_5[4][1][3] = {{{0xEEL,1UL,0xEEL}},{{0x35L,0xD0L,0x35L}},{{0xEEL,1UL,0xEEL}},{{0x35L,0xD0L,0x35L}}};
static const union U2 g_6 = {{0x8C7B5C6EFF3DE036LL,0xBD697E780CA9F8D1LL,0xC9214A9BACDE9E84LL,0UL}};
static volatile int16_t g_8 = 0x008BL;
static union U2 g_23[2][4] = {{{{0x7A68FAB8D2321210LL,18446744073709551615UL,18446744073709551612UL,0x0EF8L}},{{0x7A68FAB8D2321210LL,18446744073709551615UL,18446744073709551612UL,0x0EF8L}},{{0x7A68FAB8D2321210LL,18446744073709551615UL,18446744073709551612UL,0x0EF8L}},{{0x7A68FAB8D2321210LL,18446744073709551615UL,18446744073709551612UL,0x0EF8L}}},{{{0x7A68FAB8D2321210LL,18446744073709551615UL,18446744073709551612UL,0x0EF8L}},{{0x7A68FAB8D2321210LL,18446744073709551615UL,18446744073709551612UL,0x0EF8L}},{{0x7A68FAB8D2321210LL,18446744073709551615UL,18446744073709551612UL,0x0EF8L}},{{0x7A68FAB8D2321210LL,18446744073709551615UL,18446744073709551612UL,0x0EF8L}}}};
static volatile int8_t g_32[3][4] = {{1L,0xA3L,0xA3L,1L},{0xA3L,1L,0xA3L,0xA3L},{1L,1L,1L,1L}};
static volatile uint32_t g_33 = 0xB04CE9D0L;
static int32_t g_36 = 0x2ED4033EL;
static volatile uint64_t g_37 = 0xCEDB1A73B020B2DELL;
static int8_t g_41 = (-1L);
static volatile union U1 g_51 = {0x1468F300L};
static union U3 g_99 = {0xDB06L};
static int32_t g_120 = 4L;
static uint32_t g_121[4][1] = {{0x0FEBE71BL},{0UL},{0x0FEBE71BL},{0UL}};
static uint64_t g_151 = 0x2653F318A4EB99B8LL;
static volatile uint32_t g_181[1][3] = {{0UL,0UL,0UL}};
static int32_t g_213 = 0x83291253L;
static uint32_t g_218 = 0UL;
static volatile int8_t g_225 = 0L;
static uint8_t g_227 = 255UL;
static uint8_t g_253 = 0x54L;
static uint16_t g_278[2][4][5] = {{{0xDADAL,65529UL,1UL,0xA9BDL,0xE008L},{65531UL,0x32EDL,65535UL,1UL,65535UL},{65531UL,1UL,65535UL,1UL,65531UL},{65529UL,0x32EDL,65535UL,65535UL,0xC214L}},{{0xB93AL,0xB2B1L,65535UL,0x7288L,65535UL},{65535UL,65531UL,1UL,0x32EDL,0xC214L},{65535UL,0x7288L,0x7288L,65535UL,65531UL},{0xC214L,0x7288L,65533UL,0x8A63L,65535UL}}};
static uint32_t g_327 = 0x9E755F99L;
static const int64_t g_353 = 0xA2B01615A0E331D9LL;



static const uint32_t  func_1(void);
static int32_t  func_2(uint16_t  p_3, const union U2  p_4);
static union U1  func_9(const struct S0  p_10, int32_t  p_11, int32_t  p_12);
static uint64_t  func_14(int32_t  p_15, uint8_t  p_16, int16_t  p_17, int32_t  p_18);




static const uint32_t  func_1(void)
{ 
    const uint16_t l_211[3] = {65535UL,65535UL,65535UL};
    int32_t l_222 = (-4L);
    int32_t l_223 = 0x1D4E822EL;
    int8_t l_233[4][5][3] = {{{0xAFL,0xF7L,(-4L)},{6L,0xF4L,2L},{0xAFL,0x24L,0x13L},{1L,6L,2L},{(-7L),(-7L),(-4L)}},{{1L,6L,0L},{0xF7L,0x24L,1L},{1L,0xF4L,0xF2L},{(-7L),0xF7L,1L},{1L,1L,0L}},{{0xAFL,0xF7L,(-4L)},{6L,0xF4L,2L},{0xAFL,0x24L,0x13L},{1L,6L,2L},{(-7L),(-7L),(-4L)}},{{1L,6L,0L},{0xF7L,0x24L,1L},{1L,0xF4L,0xF2L},{(-7L),0xF7L,1L},{1L,1L,0L}}};
    const int64_t l_235 = 1L;
    int64_t l_303 = (-1L);
    int i, j, k;
    if (func_2(g_5[2][0][2], g_6))
    { 
        return g_8;
    }
    else
    { 
        uint16_t l_212[1][4] = {{0UL,0UL,0UL,0UL}};
        int32_t l_215 = 0x6CBF89ECL;
        int32_t l_217[2];
        uint8_t l_234 = 255UL;
        uint32_t l_248 = 0x59ED1609L;
        int16_t l_252 = 0xE881L;
        int i, j;
        for (i = 0; i < 2; i++)
            l_217[i] = (-2L);
        if ((((safe_rshift_func_int8_t_s_s((-5L), (g_41 = 0x59L))) >= g_121[2][0]) && g_23[0][0].f0.f0))
        { 
            int32_t l_214 = (-1L);
            int32_t l_216 = 0x45AB6F4DL;
            int32_t l_224 = 0xEE9FFE65L;
            int32_t l_226 = 3L;
            for (g_120 = 0; (g_120 != (-8)); g_120 = safe_sub_func_uint64_t_u_u(g_120, 2))
            { 
                uint32_t l_204 = 4294967288UL;
                g_213 |= (((safe_mul_func_int8_t_s_s(((((safe_sub_func_int32_t_s_s((l_204 <= (safe_div_func_uint64_t_u_u((safe_div_func_uint32_t_u_u((g_121[3][0] |= (((safe_rshift_func_int16_t_s_u(l_204, 12)) > l_211[1]) & l_204)), l_212[0][0])), 5UL))), l_212[0][0])) ^ g_23[0][0].f0.f0) <= g_99.f2) , l_212[0][0]), 0x40L)) > l_211[1]) <= 0xB890L);
                g_51.f0 = g_151;
            }
            if (g_6.f0.f2)
                goto lbl_221;
lbl_221:
            g_218++;
            g_227++;
        }
        else
        { 
            int8_t l_232 = 0x84L;
            l_215 ^= l_212[0][0];
            l_232 = (safe_mod_func_int64_t_s_s(g_23[0][0].f0.f1, (g_151 = l_222)));
        }
        if ((0x18EB078A46E208FFLL > ((l_217[0] > ((l_215 ^= ((l_223 < ((g_5[2][0][2] ^ l_233[1][0][0]) == l_211[1])) == l_212[0][0])) > l_222)) , l_234)))
        { 
            return l_235;
        }
        else
        { 
            struct S0 l_244 = {-1L,0xA072B1F4F5D266F9LL,0x2E5B4F79F911611CLL,7UL};
            g_120 = ((safe_mod_func_int64_t_s_s(((((safe_div_func_int32_t_s_s((safe_mul_func_int16_t_s_s((((safe_add_func_int8_t_s_s(((((l_244 , 1UL) , (safe_mod_func_uint64_t_u_u(((g_23[0][0].f0.f3 = l_212[0][0]) >= (!l_233[1][0][0])), l_248))) == g_5[0][0][1]) || 0xBE48DE73D4CEE256LL), g_99.f0)) != g_37) & 0xBE0DL), g_5[2][0][2])), 0x6434410DL)) >= 5UL) != 0xD67D768EL) > g_121[3][0]), (-9L))) & 1L);
        }
        for (g_41 = 2; (g_41 >= 0); g_41 -= 1)
        { 
            int32_t l_251[4] = {0L,0L,0L,0L};
            int i;
            for (l_248 = 0; (l_248 <= 2); l_248 += 1)
            { 
                g_51.f0 = (g_23[0][0].f0 , (-4L));
            }
            l_217[0] ^= (safe_div_func_uint8_t_u_u((4L < g_213), g_23[0][0].f0.f3));
            ++g_253;
            for (l_222 = 2; (l_222 >= 0); l_222 -= 1)
            { 
                int8_t l_279 = 0L;
                g_51.f0 = (safe_sub_func_int64_t_s_s((safe_div_func_uint8_t_u_u((safe_mul_func_uint8_t_u_u((g_253++), ((l_211[1] && l_251[2]) < l_251[0]))), (l_223 = ((safe_mul_func_int8_t_s_s(((g_6.f0.f2 < g_5[3][0][1]) != l_251[0]), l_235)) && g_32[0][1])))), 0UL));
                g_120 = (safe_mod_func_uint32_t_u_u(g_99.f0, ((safe_mul_func_uint8_t_u_u((safe_mul_func_uint16_t_u_u((l_279 = ((safe_div_func_uint32_t_u_u(0UL, (safe_lshift_func_uint16_t_u_u(((((safe_sub_func_int64_t_s_s((g_278[1][3][2] = g_36), 0UL)) | (-3L)) <= 0xD74ED5134EBF0AE5LL) , 0xEED2L), 2)))) < l_222)), g_36)), 0x10L)) && 0x6457C4E0F4D10C2FLL)));
            }
        }
    }
    l_222 = (((safe_div_func_uint32_t_u_u((safe_sub_func_uint32_t_u_u((g_121[0][0] &= (((safe_lshift_func_int8_t_s_s((safe_add_func_uint64_t_u_u(l_211[0], l_223)), 1)) , ((safe_rshift_func_int16_t_s_u(((((safe_lshift_func_uint8_t_u_s(((l_223 |= (~g_181[0][0])) != g_213), 5)) > g_23[0][0].f0.f1) && g_36) && 0xF1FC1168L), l_233[1][0][0])) < 7UL)) < l_233[3][2][0])), 0x7E725D2EL)), 4294967291UL)) , g_23[0][0].f0) , 0xA494EFE8L);
    if (((!(safe_sub_func_int64_t_s_s(((g_151 = (l_223 <= (+(((((((safe_mul_func_uint8_t_u_u((safe_lshift_func_uint16_t_u_s(0x6111L, 7)), (((safe_div_func_int8_t_s_s(g_120, l_211[0])) != l_211[2]) >= 2L))) | l_235) <= g_8) | l_211[1]) != l_303) , g_23[0][0].f0.f1) || l_235)))) | g_213), g_121[0][0]))) && 1UL))
    { 
        const int64_t l_304 = 0x09D279E94900867ELL;
        return l_304;
    }
    else
    { 
        int8_t l_309 = 0L;
        uint64_t l_316 = 0x6F5C85276405BA79LL;
        int32_t l_321 = 0xA72042A2L;
        int32_t l_322 = 0xA265524AL;
        int32_t l_351 = 0x639A340CL;
        uint32_t l_352 = 0UL;
        l_222 = ((safe_lshift_func_uint16_t_u_s((safe_lshift_func_uint8_t_u_s(l_309, (safe_div_func_uint32_t_u_u((g_278[1][3][3] <= ((safe_add_func_int16_t_s_s((safe_sub_func_uint64_t_u_u((g_23[0][0] , l_211[1]), l_309)), g_36)) & l_316)), l_223)))), 2)) || g_6.f0.f0);
        l_321 = (((safe_rshift_func_uint16_t_u_u(((g_327 = ((safe_lshift_func_int16_t_s_s(7L, 14)) == (((g_5[2][0][2]++) , ((l_223 |= ((((g_181[0][0] & g_41) | ((safe_mod_func_uint8_t_u_u(247UL, g_121[1][0])) ^ l_321)) > l_303) > l_321)) < g_278[0][3][0])) <= 3UL))) & l_303), 14)) > g_6.f0.f0) <= l_316);
        l_352 ^= ((safe_lshift_func_int8_t_s_s(((safe_unary_minus_func_uint32_t_u((0x9A56L == (safe_sub_func_int8_t_s_s((safe_mod_func_uint32_t_u_u((safe_add_func_int16_t_s_s(g_37, (safe_mul_func_int16_t_s_s(((safe_mod_func_int16_t_s_s((safe_lshift_func_uint16_t_u_u(((l_222 , (((safe_mul_func_uint8_t_u_u(((((((safe_lshift_func_int8_t_s_u((safe_add_func_int8_t_s_s((l_211[1] || l_322), 255UL)), 6)) != g_99.f0) > g_23[0][0].f0.f2) >= l_351) <= l_316) != 0L), 3UL)) | g_213) != l_222)) != l_351), 8)), g_6.f0.f2)) & l_235), 0x760AL)))), 4294967295UL)), 0x57L))))) | 0x02L), g_36)) > g_6.f0.f0);
    }
    return g_353;
}



static int32_t  func_2(uint16_t  p_3, const union U2  p_4)
{ 
    uint32_t l_7[5];
    int32_t l_143 = 4L;
    int i;
    for (i = 0; i < 5; i++)
        l_7[i] = 7UL;
    l_7[0] = p_4.f0.f0;
    g_8 ^= 0x5B8B78ACL;
    if ((l_143 = (((func_9(g_6.f0, (p_4.f0.f0 ^ (safe_unary_minus_func_uint64_t_u(func_14(p_3, g_6.f0.f2, g_5[2][0][0], l_7[4])))), p_4.f0.f3) , 0x1E8EA3F6L) & 0x85DEA65FL) <= 0UL)))
    { 
        return g_99.f2;
    }
    else
    { 
        uint64_t l_148 = 0xEBAA32B3D10A89F6LL;
        union U1 l_194 = {0xA10681B7L};
        int32_t l_195[2];
        int i;
        for (i = 0; i < 2; i++)
            l_195[i] = 1L;
        g_51.f0 = (((safe_sub_func_uint8_t_u_u(0xDEL, p_4.f0.f3)) , l_143) > 0x17L);
        for (g_120 = 0; (g_120 == 4); ++g_120)
        { 
            uint64_t l_163 = 18446744073709551615UL;
            int32_t l_179 = 0xE38CD69FL;
            --l_148;
            for (g_36 = 2; (g_36 >= 0); g_36 -= 1)
            { 
                uint32_t l_162 = 4294967295UL;
                int8_t l_172 = 0x0AL;
                int32_t l_180[1][5][2] = {{{0x107E331BL,0xE2246E6AL},{0x42378E47L,0x107E331BL},{0xCEDF7BA1L,0xCEDF7BA1L},{0xCEDF7BA1L,0x107E331BL},{0x42378E47L,0xE2246E6AL}}};
                int i, j, k;
                ++g_151;
                l_143 = (safe_mod_func_int8_t_s_s(((safe_mul_func_int16_t_s_s((((safe_lshift_func_int8_t_s_s((safe_mul_func_uint8_t_u_u((l_163 = (l_162 = g_37)), (safe_sub_func_uint32_t_u_u((safe_rshift_func_int8_t_s_s(((safe_rshift_func_uint16_t_u_u(((safe_rshift_func_int16_t_s_s((l_172 , ((safe_add_func_int32_t_s_s((safe_sub_func_uint8_t_u_u(((safe_mod_func_int16_t_s_s(((g_121[3][0] = 1UL) & 0xC4912ACCL), l_172)) != g_23[0][0].f0.f2), 0x04L)), 0xE9718D2EL)) , l_172)), l_172)) > g_99.f0), 1)) , g_23[0][0].f0.f3), 3)), 0xBFB30C42L)))), g_99.f0)) | l_179) , g_37), p_4.f0.f2)) , g_23[0][0].f0.f3), l_7[0]));
                g_181[0][0]++;
            }
        }
        l_195[1] |= (g_120 &= (((((safe_mul_func_uint16_t_u_u(65533UL, (((safe_sub_func_uint16_t_u_u(1UL, (-3L))) || (safe_mul_func_uint8_t_u_u((g_5[2][0][2] = (safe_add_func_int64_t_s_s(((l_194 , p_3) , g_23[0][0].f0.f0), l_148))), 0L))) == p_4.f0.f1))) >= l_7[0]) & 0x472E0867L) == l_7[0]) ^ 251UL));
    }
    return l_7[2];
}



static union U1  func_9(const struct S0  p_10, int32_t  p_11, int32_t  p_12)
{ 
    int32_t l_48 = (-1L);
    int32_t l_52 = 0xAF1BECDEL;
    int16_t l_53 = 0x1D97L;
    uint16_t l_71 = 6UL;
    union U1 l_142 = {-9L};
    g_41 = g_23[0][0].f0.f0;
    p_11 = (((((safe_mul_func_int16_t_s_s(((safe_sub_func_uint8_t_u_u((safe_sub_func_uint16_t_u_u(0UL, (l_48 <= (g_23[0][0].f0.f3 &= 0UL)))), (safe_sub_func_int16_t_s_s((((l_52 = ((g_51 , l_48) && 0L)) > l_53) != g_5[3][0][2]), p_12)))) ^ 0x464EB7F042724202LL), p_10.f3)) == p_11) , p_10.f0) != l_48) & l_53);
    if ((safe_mul_func_int8_t_s_s((safe_mul_func_int8_t_s_s(((safe_lshift_func_uint8_t_u_s(((+((((safe_rshift_func_uint16_t_u_u(((((0x0CD9L < (p_10.f0 >= (l_52 = (l_48 &= (8L | (safe_sub_func_uint16_t_u_u((safe_lshift_func_uint8_t_u_s((safe_div_func_uint64_t_u_u((safe_add_func_int8_t_s_s(g_23[0][0].f0.f0, 0UL)), p_10.f2)), 0)), 0xB18AL))))))) , 0x128409D7L) ^ l_53) == 0x86L), g_6.f0.f3)) > 0x36A5F680L) | l_71) > p_10.f0)) > g_6.f0.f2), 5)) , g_6.f0.f3), p_12)), g_32[2][2])))
    { 
        uint8_t l_79 = 252UL;
        int32_t l_97 = 0x681D0925L;
        p_11 = ((~(safe_sub_func_uint32_t_u_u((l_48 = (((safe_lshift_func_int8_t_s_u((safe_mul_func_int16_t_s_s(l_79, (g_23[0][0].f0.f3 &= g_6.f0.f1))), (safe_lshift_func_uint16_t_u_u(g_8, 7)))) && p_10.f2) != p_10.f1)), g_6.f0.f0))) < g_6.f0.f2);
        if ((g_33 , (+(safe_rshift_func_int8_t_s_u(((((safe_div_func_int16_t_s_s((safe_add_func_uint64_t_u_u((((safe_div_func_int32_t_s_s((safe_sub_func_int16_t_s_s((l_53 , p_10.f2), (safe_add_func_int8_t_s_s(l_52, g_23[0][0].f0.f2)))), 4294967294UL)) >= g_51.f0) == 8UL), 0xC420B167AC4CB544LL)), l_79)) > 0L) | g_41) == 0x3094FC7A55566EC8LL), 7)))))
        { 
            int64_t l_98 = 0x36F363BB6A5CECF8LL;
            g_51.f0 = ((0x4CL | ((safe_mul_func_int8_t_s_s(((0x9E842908L == g_23[0][0].f0.f2) & ((l_97 = l_79) <= p_11)), l_98)) != 0x84F164E9E2562E96LL)) ^ l_79);
        }
        else
        { 
            uint64_t l_119 = 0x13F2C8C67737D685LL;
            l_52 = (g_99 , ((safe_lshift_func_uint16_t_u_s(g_6.f0.f1, 0)) , 0L));
            if (((safe_lshift_func_uint16_t_u_u((safe_mod_func_uint8_t_u_u(0UL, 247UL)), (safe_div_func_uint16_t_u_u(((p_11 != ((safe_sub_func_uint32_t_u_u(p_11, 2UL)) < 0x0CDAAD4FDB33FCDFLL)) & p_12), p_10.f3)))) && l_52))
            { 
                g_121[3][0] ^= (safe_lshift_func_uint16_t_u_s((((+(safe_mod_func_int16_t_s_s(((g_99 , (safe_add_func_uint8_t_u_u((safe_sub_func_int32_t_s_s(l_119, (g_120 ^= 4294967295UL))), (g_36 , 0x73L)))) != p_10.f1), p_10.f3))) & 0xACL) <= g_41), 9));
            }
            else
            { 
                return g_51;
            }
            p_11 = l_119;
        }
    }
    else
    { 
        uint32_t l_124 = 0x772E7DE2L;
        for (l_71 = 0; (l_71 <= 0); l_71 += 1)
        { 
            uint8_t l_136 = 254UL;
            union U1 l_137 = {0L};
            g_120 = (l_136 = (safe_div_func_uint64_t_u_u((++l_124), (safe_mod_func_uint64_t_u_u((safe_mod_func_int16_t_s_s((~((255UL >= l_71) || (safe_mod_func_int8_t_s_s(0x1CL, (safe_sub_func_uint16_t_u_u(0x7C4EL, 0xC616L)))))), g_5[0][0][0])), 0xAF1E809F826083B5LL)))));
            for (g_41 = 0; (g_41 >= 0); g_41 -= 1)
            { 
                return l_137;
            }
            for (g_99.f0 = 0; (g_99.f0 <= 0); g_99.f0 += 1)
            { 
                l_52 = (safe_mul_func_int16_t_s_s((safe_mul_func_int16_t_s_s(0xA57DL, p_12)), p_12));
                l_52 = ((0xC7073B47AC3CA6ABLL && ((0x9996A1BC1FB248A1LL != (p_10.f2 <= (l_124 , 0UL))) & l_71)) >= g_99.f0);
            }
        }
    }
    return l_142;
}



static uint64_t  func_14(int32_t  p_15, uint8_t  p_16, int16_t  p_17, int32_t  p_18)
{ 
    int16_t l_24 = 5L;
    int32_t l_31 = 0x525036FFL;
    if ((((safe_sub_func_int16_t_s_s(((safe_lshift_func_uint8_t_u_u((g_6 , (((g_23[0][0] , ((l_24 >= ((safe_div_func_uint16_t_u_u((safe_lshift_func_uint8_t_u_u(0x48L, 0)), g_23[0][0].f0.f0)) == g_23[0][0].f0.f2)) || p_17)) <= 0xE84CBF7762406C49LL) , 3UL)), 0)) || 0x06L), 0xFA08L)) > l_24) & 0xCA72CB56L))
    { 
        return p_17;
    }
    else
    { 
        int32_t l_29 = 1L;
        int32_t l_30 = 2L;
        g_33--;
        g_36 |= g_5[1][0][2];
        g_37 &= 0xB1DCEDE6L;
    }
    for (p_16 = 0; (p_16 <= 2); p_16 += 1)
    { 
        uint16_t l_38 = 0x1CAEL;
        --l_38;
        return g_23[0][0].f0.f2;
    }
    return p_17;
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
        for (j = 0; j < 1; j++)
        {
            for (k = 0; k < 3; k++)
            {
                transparent_crc(g_5[i][j][k], "g_5[i][j][k]", print_hash_value);

            }
        }
    }
    transparent_crc(g_6.f0.f0, "g_6.f0.f0", print_hash_value);
    transparent_crc(g_6.f0.f1, "g_6.f0.f1", print_hash_value);
    transparent_crc(g_6.f0.f2, "g_6.f0.f2", print_hash_value);
    transparent_crc(g_6.f0.f3, "g_6.f0.f3", print_hash_value);
    transparent_crc(g_8, "g_8", print_hash_value);
    for (i = 0; i < 2; i++)
    {
        for (j = 0; j < 4; j++)
        {
            transparent_crc(g_23[i][j].f0.f0, "g_23[i][j].f0.f0", print_hash_value);
            transparent_crc(g_23[i][j].f0.f1, "g_23[i][j].f0.f1", print_hash_value);
            transparent_crc(g_23[i][j].f0.f2, "g_23[i][j].f0.f2", print_hash_value);
            transparent_crc(g_23[i][j].f0.f3, "g_23[i][j].f0.f3", print_hash_value);

        }
    }
    for (i = 0; i < 3; i++)
    {
        for (j = 0; j < 4; j++)
        {
            transparent_crc(g_32[i][j], "g_32[i][j]", print_hash_value);

        }
    }
    transparent_crc(g_33, "g_33", print_hash_value);
    transparent_crc(g_36, "g_36", print_hash_value);
    transparent_crc(g_37, "g_37", print_hash_value);
    transparent_crc(g_41, "g_41", print_hash_value);
    transparent_crc(g_51.f0, "g_51.f0", print_hash_value);
    transparent_crc(g_99.f0, "g_99.f0", print_hash_value);
    transparent_crc(g_99.f2, "g_99.f2", print_hash_value);
    transparent_crc(g_120, "g_120", print_hash_value);
    for (i = 0; i < 4; i++)
    {
        for (j = 0; j < 1; j++)
        {
            transparent_crc(g_121[i][j], "g_121[i][j]", print_hash_value);

        }
    }
    transparent_crc(g_151, "g_151", print_hash_value);
    for (i = 0; i < 1; i++)
    {
        for (j = 0; j < 3; j++)
        {
            transparent_crc(g_181[i][j], "g_181[i][j]", print_hash_value);

        }
    }
    transparent_crc(g_213, "g_213", print_hash_value);
    transparent_crc(g_218, "g_218", print_hash_value);
    transparent_crc(g_225, "g_225", print_hash_value);
    transparent_crc(g_227, "g_227", print_hash_value);
    transparent_crc(g_253, "g_253", print_hash_value);
    for (i = 0; i < 2; i++)
    {
        for (j = 0; j < 4; j++)
        {
            for (k = 0; k < 5; k++)
            {
                transparent_crc(g_278[i][j][k], "g_278[i][j][k]", print_hash_value);

            }
        }
    }
    transparent_crc(g_327, "g_327", print_hash_value);
    transparent_crc(g_353, "g_353", print_hash_value);
    return (int)(crc32_context ^ 0xFFFFFFFFUL);
}
