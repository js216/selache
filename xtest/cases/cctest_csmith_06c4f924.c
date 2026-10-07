// SPDX-License-Identifier: GPL-3.0
// cctest_csmith_06c4f924.c --- cctest case csmith_06c4f924 (csmith seed 113572132)
// Copyright (c) 2026 Jakob Kastelic

/* @expect 0xe5fcc8c */
/* @exp_ticks 0x3e757 */
/* @sim_err 107039 */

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

// Options:   -s 113572132 -o /tmp/csmith_gen_zd5bwq8c/csmith.c --concise --no-pointers --no-bitfields --max-funcs 4 --max-block-size 3 --max-block-depth 3 --max-expr-complexity 5 --max-array-dim 3 --max-array-len-per-dim 5 --max-struct-fields 6 --max-union-fields 4

static long __undefined;


#pragma pack(push)
#pragma pack(1)
struct S0 {
   int64_t  f0;
   uint64_t  f1;
   const int8_t  f2;
   const volatile int32_t  f3;
   int32_t  f4;
};
#pragma pack(pop)

#pragma pack(push)
#pragma pack(1)
struct S1 {
   uint32_t  f0;
   volatile int32_t  f1;
   int64_t  f2;
   int32_t  f3;
   int32_t  f4;
   uint32_t  f5;
};
#pragma pack(pop)

union U2 {
   struct S1  f0;
   int32_t  f1;
   struct S1  f2;
};


static volatile int32_t g_2 = 0L;
static int32_t g_3 = (-2L);
static uint8_t g_6[3][5] = {{0x37L,0x37L,0x37L,0x37L,0x37L},{1UL,1UL,1UL,1UL,1UL},{0x37L,0x37L,0x37L,0x37L,0x37L}};
static int32_t g_7 = 0L;
static volatile int32_t g_8 = (-7L);
static int32_t g_9 = 0xC9D5FAC1L;
static int16_t g_52 = 0xFAE0L;
static int32_t g_61 = 0x10DEC533L;
static int32_t g_81 = 0x6CD98C7BL;
static int8_t g_82 = (-1L);
static int8_t g_123 = (-6L);
static uint64_t g_153 = 5UL;
static union U2 g_177 = {{18446744073709551611UL,-1L,0x1DEFFE84F9EDA75DLL,0x027D6624L,-4L,0x5C07F419L}};
static volatile struct S1 g_190[3][2][3] = {{{{0xB355BA67L,-1L,0x44315D36EEBD1C9DLL,0xF09919FEL,3L,0UL},{0xBEEA7B12L,0xD0340A05L,2L,0x579843EBL,0x3636E33FL,1UL},{0xB355BA67L,-1L,0x44315D36EEBD1C9DLL,0xF09919FEL,3L,0UL}},{{0xB63CE86BL,-5L,0L,1L,-10L,0x138C4916L},{0xB63CE86BL,-5L,0L,1L,-10L,0x138C4916L},{0UL,0x293FBD44L,0x0915FC1EA6490167LL,0L,1L,4294967290UL}}},{{{0x3836BFEFL,-1L,8L,-5L,0xB3AEF0CFL,0x6E6F63E1L},{0xBEEA7B12L,0xD0340A05L,2L,0x579843EBL,0x3636E33FL,1UL},{0x3836BFEFL,-1L,8L,-5L,0xB3AEF0CFL,0x6E6F63E1L}},{{0xB63CE86BL,-5L,0L,1L,-10L,0x138C4916L},{0UL,0x293FBD44L,0x0915FC1EA6490167LL,0L,1L,4294967290UL},{0UL,0x293FBD44L,0x0915FC1EA6490167LL,0L,1L,4294967290UL}}},{{{0xB355BA67L,-1L,0x44315D36EEBD1C9DLL,0xF09919FEL,3L,0UL},{0xBEEA7B12L,0xD0340A05L,2L,0x579843EBL,0x3636E33FL,1UL},{0xB355BA67L,-1L,0x44315D36EEBD1C9DLL,0xF09919FEL,3L,0UL}},{{0xB63CE86BL,-5L,0L,1L,-10L,0x138C4916L},{0xB63CE86BL,-5L,0L,1L,-10L,0x138C4916L},{0UL,0x293FBD44L,0x0915FC1EA6490167LL,0L,1L,4294967290UL}}}};
static volatile struct S1 g_191[3][3] = {{{0x7FD67A20L,4L,0x8CC48AF1FBA9B0E5LL,0x715622FDL,7L,0x3A302D84L},{0UL,0x714A41B7L,-2L,1L,-8L,0UL},{0x7FD67A20L,4L,0x8CC48AF1FBA9B0E5LL,0x715622FDL,7L,0x3A302D84L}},{{0x7FD67A20L,4L,0x8CC48AF1FBA9B0E5LL,0x715622FDL,7L,0x3A302D84L},{0UL,0x714A41B7L,-2L,1L,-8L,0UL},{0x7FD67A20L,4L,0x8CC48AF1FBA9B0E5LL,0x715622FDL,7L,0x3A302D84L}},{{0x7FD67A20L,4L,0x8CC48AF1FBA9B0E5LL,0x715622FDL,7L,0x3A302D84L},{0UL,0x714A41B7L,-2L,1L,-8L,0UL},{0x7FD67A20L,4L,0x8CC48AF1FBA9B0E5LL,0x715622FDL,7L,0x3A302D84L}}};
static struct S0 g_192 = {1L,0x28B900DAA4619C91LL,0x3DL,0x181DA4DAL,4L};
static uint16_t g_235 = 65535UL;
static struct S1 g_274 = {0x188D95DDL,-6L,0L,0x495489C1L,-1L,0x7685B39BL};
static struct S1 g_275 = {0UL,-1L,-10L,0x3C7FF32EL,0xEA202B76L,8UL};
static struct S1 g_277 = {0UL,0x5E50A6E4L,1L,0L,1L,5UL};
static const struct S1 g_285 = {0UL,-10L,-1L,0x03DBD97FL,1L,4294967295UL};
static struct S1 g_286 = {18446744073709551608UL,-8L,-1L,0L,0xB33238ADL,0UL};



static uint32_t  func_1(void);
static int16_t  func_16(int16_t  p_17, uint32_t  p_18);
static uint32_t  func_19(int64_t  p_20, uint64_t  p_21, int32_t  p_22, uint8_t  p_23, int32_t  p_24);
static int64_t  func_55(uint64_t  p_56, int32_t  p_57, uint64_t  p_58);




static uint32_t  func_1(void)
{ 
    int16_t l_327 = (-7L);
    int8_t l_331 = 3L;
    uint16_t l_340 = 0UL;
    int32_t l_341 = 0xC848CC07L;
    uint32_t l_344 = 0xCEB3408CL;
    for (g_3 = (-25); (g_3 != 10); g_3 = safe_add_func_int32_t_s_s(g_3, 1))
    { 
        uint8_t l_328[1][1][1];
        int i, j, k;
        for (i = 0; i < 1; i++)
        {
            for (j = 0; j < 1; j++)
            {
                for (k = 0; k < 1; k++)
                    l_328[i][j][k] = 0x5CL;
            }
        }
        for (g_7 = 2; (g_7 >= 0); g_7 -= 1)
        { 
            uint16_t l_323 = 65534UL;
            int32_t l_324 = 4L;
            int i, j;
            for (g_9 = 0; (g_9 <= 2); g_9 += 1)
            { 
                int16_t l_27 = (-8L);
                int i, j;
                l_324 |= (safe_mul_func_int16_t_s_s((safe_add_func_uint8_t_u_u(0x5EL, (safe_add_func_int8_t_s_s(((l_323 = func_16(g_6[g_9][g_9], func_19(g_2, (safe_sub_func_int16_t_s_s((-1L), l_27)), g_6[2][4], g_9, g_7))) ^ 0xB78FL), g_285.f3)))), 0xD1CEL));
            }
            l_327 = (l_324 &= ((g_177.f2.f4 = g_6[g_7][(g_7 + 1)]) && (safe_div_func_int64_t_s_s(g_277.f5, g_275.f0))));
        }
        g_7 = l_328[0][0][0];
    }
    g_177.f1 ^= (safe_mod_func_int16_t_s_s((l_331 = 1L), (safe_sub_func_int8_t_s_s(((safe_add_func_int64_t_s_s((safe_sub_func_uint32_t_u_u(((safe_rshift_func_int8_t_s_s(l_340, 6)) < (l_341 ^= 0xD4L)), (safe_lshift_func_int8_t_s_s(((g_274.f5 | g_286.f0) | l_344), 7)))), l_327)) > 0x0597L), g_275.f4))));
    return g_286.f5;
}



static int16_t  func_16(int16_t  p_17, uint32_t  p_18)
{ 
    uint32_t l_204 = 2UL;
    int32_t l_210 = (-5L);
    int32_t l_211 = 0L;
    uint8_t l_224 = 0x2EL;
    int32_t l_234 = 0xE81AC69CL;
    int32_t l_270 = 3L;
    int16_t l_276[3];
    uint32_t l_308 = 8UL;
    int i;
    for (i = 0; i < 3; i++)
        l_276[i] = 0x4C5EL;
    l_211 = ((safe_mul_func_int8_t_s_s((safe_mul_func_int16_t_s_s((((safe_add_func_uint32_t_u_u(((safe_add_func_int64_t_s_s((l_204 = g_177.f0.f3), ((safe_rshift_func_int8_t_s_u(((safe_rshift_func_int16_t_s_u(((l_210 = (((((safe_unary_minus_func_uint16_t_u((p_17 && ((g_82 < p_18) & g_192.f3)))) && l_210) , 0x4F392A451E7E789FLL) && 7L) && 0xEC8B57BAL)) > p_18), g_177.f0.f2)) || g_177.f0.f5), p_17)) || g_190[2][1][1].f3))) == 0x92B74649171F469DLL), g_52)) >= l_211) ^ 0xD2A7965D118C778ELL), 65526UL)), g_52)) == 0L);
    g_8 = (((((((safe_mul_func_uint16_t_u_u((g_235 = ((safe_div_func_int64_t_s_s((((safe_div_func_int16_t_s_s((((safe_div_func_uint8_t_u_u((p_18 >= (safe_mul_func_int16_t_s_s((safe_div_func_uint8_t_u_u((++l_224), (l_211 = g_52))), (+((l_234 &= (((((safe_sub_func_int32_t_s_s((l_210 = ((((safe_mul_func_int16_t_s_s(0x290DL, ((safe_div_func_uint32_t_u_u((g_177 , p_17), (-5L))) >= g_177.f2.f0))) , (-5L)) <= l_210) , l_204)), g_61)) | 0x13L) && p_18) != g_192.f1) & p_17)) > g_177.f0.f3))))), 6L)) != g_177.f0.f2) > l_204), g_9)) == 5L) , 5L), 18446744073709551615UL)) || 0x660CL)), g_177.f0.f5)) == l_204) <= p_18) >= p_18) && l_211) | 0x9F1FBD920C650B9ELL) , g_192.f2);
    for (l_234 = 23; (l_234 == (-20)); --l_234)
    { 
        uint8_t l_256[5][3][1];
        int32_t l_261 = 1L;
        int32_t l_262 = (-10L);
        uint32_t l_263[4];
        int32_t l_301[3][1];
        int8_t l_312 = 0x61L;
        int i, j, k;
        for (i = 0; i < 5; i++)
        {
            for (j = 0; j < 3; j++)
            {
                for (k = 0; k < 1; k++)
                    l_256[i][j][k] = 247UL;
            }
        }
        for (i = 0; i < 4; i++)
            l_263[i] = 1UL;
        for (i = 0; i < 3; i++)
        {
            for (j = 0; j < 1; j++)
                l_301[i][j] = (-9L);
        }
        if ((safe_add_func_uint16_t_u_u((l_224 || (((safe_div_func_int32_t_s_s(((safe_lshift_func_uint16_t_u_s(((((safe_div_func_uint64_t_u_u((safe_mul_func_uint8_t_u_u((l_262 = (((safe_div_func_uint32_t_u_u((safe_sub_func_uint16_t_u_u((((0xB9L != (safe_sub_func_int32_t_s_s(0x4E3D5897L, ((((safe_lshift_func_uint16_t_u_s((l_256[4][0][0]--), 11)) , (l_261 = (safe_add_func_int32_t_s_s(g_82, l_256[3][0][0])))) < p_18) || l_256[2][2][0])))) < l_224) < g_123), l_262)), l_224)) <= 0x13L) > l_262)), 250UL)), g_81)) & l_263[0]) ^ l_211) == 0UL), g_177.f0.f3)) <= l_263[2]), p_18)) < g_177.f0.f5) == p_18)), g_3)))
        { 
            uint64_t l_264 = 0x43D45A5B27021F96LL;
            int32_t l_269[3][5] = {{0L,0L,0L,0L,1L},{1L,0L,0L,1L,1L},{1L,0L,0L,1L,1L}};
            int i, j;
            ++l_264;
            for (p_17 = 0; (p_17 <= 22); ++p_17)
            { 
                uint64_t l_271 = 9UL;
                if (p_18)
                    break;
                ++l_271;
            }
        }
        else
        { 
            g_275 = g_274;
            return l_276[1];
        }
        g_275 = g_277;
        if (p_17)
        { 
            for (g_275.f0 = 26; (g_275.f0 != 14); g_275.f0--)
            { 
                return g_177.f0.f5;
            }
        }
        else
        { 
            int32_t l_284 = 1L;
            uint16_t l_297 = 0x02E0L;
            if ((((safe_sub_func_int16_t_s_s(0x3A56L, (1UL ^ (0L & (l_262 ^= (safe_mod_func_uint32_t_u_u(p_17, l_284))))))) || 0x2EBC1667867E5695LL) ^ 0x987118907BB7D368LL))
            { 
                int32_t l_300 = (-1L);
                g_286 = (g_285 , g_286);
                l_261 |= (((safe_add_func_uint64_t_u_u((safe_sub_func_uint16_t_u_u(((((g_6[0][3] = ((5UL ^ ((((((g_275.f5 ^= ((((safe_rshift_func_int16_t_s_s((safe_rshift_func_int8_t_s_s((safe_rshift_func_int8_t_s_u(p_17, 0)), (l_297 >= (((safe_div_func_uint64_t_u_u((0x87117CDEL ^ g_285.f2), p_17)) | l_256[4][0][0]) && 0xD62DBF7B1393004DLL)))), 3)) | 0x3EL) == l_297) > 0UL)) == 6UL) | l_300) >= g_192.f3) && p_18) | g_123)) < p_18)) & g_153) == 0L) || 0x87CDL), l_301[2][0])), p_18)) , l_284) | l_263[0]);
                l_270 = (((0UL ^ 0x9CE8L) , g_190[2][1][1].f1) && (safe_mul_func_int16_t_s_s(l_300, g_177.f2.f3)));
            }
            else
            { 
                int16_t l_307 = 0L;
                int32_t l_311[4] = {(-6L),(-6L),(-6L),(-6L)};
                int i;
                l_284 = (((g_277.f5 == (((!0x11AC5B17A6D678DDLL) && ((safe_lshift_func_int16_t_s_s((p_18 >= (l_270 ^= (((p_17 ^= l_307) , p_18) <= g_191[2][1].f2))), 15)) , g_275.f4)) > 0L)) , g_52) , 0x5F6EF4A8L);
                if (g_177.f2.f2)
                    continue;
                l_284 = ((g_275.f0 |= (g_274.f0 |= (p_17 < (l_308 && (((((g_177.f2 , ((safe_add_func_int16_t_s_s((l_311[3] |= g_177.f2.f0), 0xA189L)) ^ 0xC3DFL)) < p_18) == l_312) , 0xD73837DE6D6B8780LL) < g_177.f0.f4))))) , p_18);
            }
            l_211 = (safe_lshift_func_int8_t_s_u((safe_lshift_func_uint16_t_u_s((((safe_mul_func_int8_t_s_s(((g_192.f3 > ((safe_add_func_int32_t_s_s(((0xD1ED40AF0AE876B6LL > p_18) == (safe_lshift_func_int8_t_s_s(0xB7L, g_177.f2.f5))), g_275.f2)) < 0x5141DA182B40DBB4LL)) || p_17), 0L)) >= p_17) | 0x21L), l_263[0])), 5));
        }
    }
    return l_270;
}



static uint32_t  func_19(int64_t  p_20, uint64_t  p_21, int32_t  p_22, uint8_t  p_23, int32_t  p_24)
{ 
    int16_t l_30[5][4][1] = {{{0x8551L},{0L},{0L},{0x8551L}},{{0x595AL},{0x8551L},{0L},{0L}},{{0x8551L},{0x595AL},{0x8551L},{0L}},{{0L},{0x8551L},{0x595AL},{0x8551L}},{{0L},{0L},{0x8551L},{0x595AL}}};
    uint64_t l_45 = 0UL;
    int32_t l_187[4][3] = {{0xADDFB177L,(-8L),(-1L)},{0xADDFB177L,0xADDFB177L,(-8L)},{0xAB1F273FL,(-8L),(-8L)},{(-8L),7L,(-1L)}};
    int32_t l_195 = (-1L);
    int i, j, k;
    for (p_20 = 4; (p_20 < 13); ++p_20)
    { 
        const int64_t l_44 = (-6L);
        uint32_t l_166 = 0xBD42CCF7L;
        int32_t l_178 = (-1L);
        uint32_t l_189[5];
        int i;
        for (i = 0; i < 5; i++)
            l_189[i] = 3UL;
        l_30[4][2][0] = p_21;
        l_45 = (~(safe_sub_func_int32_t_s_s((safe_sub_func_uint32_t_u_u((p_21 & l_30[3][1][0]), (safe_add_func_uint64_t_u_u(0x74DEFC72FA5D8720LL, (safe_mod_func_uint16_t_u_u((safe_mul_func_int8_t_s_s((safe_rshift_func_int16_t_s_u(((g_2 | p_21) , l_44), 13)), 0x55L)), p_22)))))), g_6[2][1])));
        if ((safe_div_func_uint32_t_u_u((safe_sub_func_int16_t_s_s(((g_52 = g_8) < (l_30[4][1][0] <= (func_55(p_20, (safe_div_func_int64_t_s_s(1L, 0xAF849FB95C1F4ACALL)), l_45) < 1UL))), g_7)), 0x21D558A6L)))
        { 
            uint64_t l_165[3];
            int i;
            for (i = 0; i < 3; i++)
                l_165[i] = 18446744073709551606UL;
            for (p_21 = 3; (p_21 > 36); p_21++)
            { 
                l_165[1] = (safe_div_func_uint16_t_u_u((safe_rshift_func_uint16_t_u_s(((safe_rshift_func_int8_t_s_s(p_24, l_44)) ^ p_20), 11)), ((g_3 > p_24) & 0x14L)));
                return l_166;
            }
            l_178 = (g_61 = (0x64L & (((safe_sub_func_int8_t_s_s((safe_sub_func_uint64_t_u_u(((safe_rshift_func_int16_t_s_s((((safe_lshift_func_int8_t_s_s((((0x1FL >= (safe_rshift_func_uint8_t_u_s(g_9, g_123))) != g_61) & 0xE452L), 6)) && 0x1FD80D4602054360LL) || l_165[1]), 10)) ^ 65529UL), 0x34325E2F7FA0514BLL)), (-1L))) , g_177) , g_9)));
        }
        else
        { 
            uint64_t l_188 = 18446744073709551608UL;
            g_177.f2.f4 = (safe_lshift_func_uint16_t_u_s((p_21 & (safe_add_func_uint16_t_u_u(((((l_30[4][2][0] | ((((safe_rshift_func_uint8_t_u_u(0x3FL, (p_23 = ((g_82 = (l_187[1][1] &= (((((((safe_rshift_func_int8_t_s_u(g_177.f0.f2, g_177.f2.f3)) > l_30[4][2][0]) , g_177.f2.f0) > p_23) != l_44) , g_177.f2.f4) & 0xC6050D3AC3EA9617LL))) & p_20)))) && g_177.f0.f2) | 0x6F3FE561L) == g_81)) | p_22) ^ (-3L)) && l_188), l_189[3]))), 1));
            if (p_21)
                break;
        }
    }
    g_191[2][1] = g_190[2][1][1];
    l_195 &= ((g_192 , l_187[1][1]) || (safe_mod_func_int32_t_s_s((l_187[1][1] & l_187[1][1]), g_177.f2.f3)));
    return l_187[3][2];
}



static int64_t  func_55(uint64_t  p_56, int32_t  p_57, uint64_t  p_58)
{ 
    uint16_t l_95 = 0xDE7DL;
    int32_t l_97[4];
    int32_t l_127 = 6L;
    int i;
    for (i = 0; i < 4; i++)
        l_97[i] = 0xBEBD5D22L;
    g_61 = g_7;
    for (p_57 = 21; (p_57 == 25); p_57++)
    { 
        uint32_t l_70 = 0x046E0AEEL;
        int8_t l_96 = (-1L);
        int32_t l_115 = 0xE1704BE3L;
        uint8_t l_154 = 0xF4L;
        for (p_58 = 13; (p_58 >= 43); p_58 = safe_add_func_uint64_t_u_u(p_58, 1))
        { 
            uint32_t l_77[3];
            int32_t l_80 = 0L;
            int32_t l_83 = 0xBD7B92BBL;
            int i;
            for (i = 0; i < 3; i++)
                l_77[i] = 0UL;
            if ((((((safe_mod_func_int32_t_s_s(((l_70 > (g_82 = (((g_81 = (safe_rshift_func_uint16_t_u_u(0xA04CL, ((safe_add_func_uint16_t_u_u((safe_mul_func_uint8_t_u_u((l_77[0]++), (((l_80 |= ((0x37DA8781562E4323LL != ((g_6[0][1] && p_58) > g_61)) > 0x3144D9913D709C59LL)) >= 0x6CL) , 0xF5L))), 0UL)) , g_9)))) == p_58) == g_3))) >= l_83), p_56)) & 0L) ^ 1UL) || 0xFAL) & p_57))
            { 
                uint32_t l_94 = 0x323AA363L;
                l_96 = ((safe_sub_func_uint8_t_u_u(((1UL != (l_83 ^= 0x80L)) == p_57), (safe_mul_func_int8_t_s_s((safe_add_func_int8_t_s_s((safe_mul_func_int16_t_s_s((l_94 = (safe_rshift_func_uint16_t_u_s(0x1B0AL, 9))), g_7)), l_95)), p_56)))) ^ g_6[2][3]);
                l_97[0] = (-5L);
                return g_9;
            }
            else
            { 
                uint16_t l_114 = 65535UL;
                int32_t l_116 = 0L;
                l_116 = ((l_115 = (safe_add_func_int8_t_s_s((safe_lshift_func_uint16_t_u_s((safe_sub_func_int32_t_s_s((((((((safe_div_func_uint8_t_u_u((((p_57 >= ((safe_add_func_int32_t_s_s(l_96, (safe_mul_func_uint16_t_u_u(((safe_mod_func_int32_t_s_s(((9L <= ((safe_add_func_int32_t_s_s((p_57 ^ 18446744073709551615UL), g_7)) && p_58)) != l_114), l_77[0])) | p_56), g_3)))) == l_80)) != 0xA5L) != p_57), g_82)) & p_58) ^ l_96) ^ l_114) , g_82) && l_114) > g_3), p_57)), p_58)), g_3))) < l_114);
            }
            l_127 = (safe_mod_func_int16_t_s_s((-5L), (safe_add_func_int64_t_s_s(((safe_lshift_func_int8_t_s_u((l_97[0] = (l_115 &= ((g_123 = g_7) >= (safe_add_func_uint8_t_u_u((~g_6[1][1]), 0x31L))))), g_61)) | p_57), l_96))));
            for (g_81 = 3; (g_81 >= 0); g_81 -= 1)
            { 
                int i;
                l_115 &= (((((l_97[g_81] || (safe_add_func_int8_t_s_s(g_9, ((g_9 <= g_123) && l_83)))) , 3L) <= g_82) > p_58) & 0x343BB5AF4792CDF4LL);
                g_153 = (safe_add_func_uint8_t_u_u((safe_add_func_int16_t_s_s((((p_56 <= (safe_div_func_uint64_t_u_u((safe_add_func_uint32_t_u_u((~(~(safe_mod_func_int32_t_s_s(((((safe_lshift_func_uint16_t_u_s((safe_div_func_uint16_t_u_u((safe_sub_func_int64_t_s_s(((safe_mod_func_int8_t_s_s((safe_lshift_func_int16_t_s_s(((safe_unary_minus_func_uint32_t_u((l_127 ^ ((((((18446744073709551611UL <= (l_97[g_81] || l_77[2])) , g_9) | g_7) <= (-1L)) , 0xCE31A558L) || 0L)))) ^ 0UL), g_3)), p_58)) , g_6[2][1]), g_3)), l_70)), p_58)) | l_97[g_81]) || p_58) ^ 1L), 0xF0A6BB71L)))), g_123)), g_61))) <= l_97[3]) , p_58), g_61)), 255UL));
            }
        }
        l_154--;
    }
    return p_57;
}





int test_main(void)
{
    int i, j, k;
    int print_hash_value = 0;

    platform_main_begin();
    crc32_gentab();
    func_1();
    transparent_crc(g_2, "g_2", print_hash_value);
    transparent_crc(g_3, "g_3", print_hash_value);
    for (i = 0; i < 3; i++)
    {
        for (j = 0; j < 5; j++)
        {
            transparent_crc(g_6[i][j], "g_6[i][j]", print_hash_value);

        }
    }
    transparent_crc(g_7, "g_7", print_hash_value);
    transparent_crc(g_8, "g_8", print_hash_value);
    transparent_crc(g_9, "g_9", print_hash_value);
    transparent_crc(g_52, "g_52", print_hash_value);
    transparent_crc(g_61, "g_61", print_hash_value);
    transparent_crc(g_81, "g_81", print_hash_value);
    transparent_crc(g_82, "g_82", print_hash_value);
    transparent_crc(g_123, "g_123", print_hash_value);
    transparent_crc(g_153, "g_153", print_hash_value);
    transparent_crc(g_177.f1, "g_177.f1", print_hash_value);
    for (i = 0; i < 3; i++)
    {
        for (j = 0; j < 2; j++)
        {
            for (k = 0; k < 3; k++)
            {
                transparent_crc(g_190[i][j][k].f0, "g_190[i][j][k].f0", print_hash_value);
                transparent_crc(g_190[i][j][k].f1, "g_190[i][j][k].f1", print_hash_value);
                transparent_crc(g_190[i][j][k].f2, "g_190[i][j][k].f2", print_hash_value);
                transparent_crc(g_190[i][j][k].f3, "g_190[i][j][k].f3", print_hash_value);
                transparent_crc(g_190[i][j][k].f4, "g_190[i][j][k].f4", print_hash_value);
                transparent_crc(g_190[i][j][k].f5, "g_190[i][j][k].f5", print_hash_value);

            }
        }
    }
    for (i = 0; i < 3; i++)
    {
        for (j = 0; j < 3; j++)
        {
            transparent_crc(g_191[i][j].f0, "g_191[i][j].f0", print_hash_value);
            transparent_crc(g_191[i][j].f1, "g_191[i][j].f1", print_hash_value);
            transparent_crc(g_191[i][j].f2, "g_191[i][j].f2", print_hash_value);
            transparent_crc(g_191[i][j].f3, "g_191[i][j].f3", print_hash_value);
            transparent_crc(g_191[i][j].f4, "g_191[i][j].f4", print_hash_value);
            transparent_crc(g_191[i][j].f5, "g_191[i][j].f5", print_hash_value);

        }
    }
    transparent_crc(g_192.f0, "g_192.f0", print_hash_value);
    transparent_crc(g_192.f1, "g_192.f1", print_hash_value);
    transparent_crc(g_192.f2, "g_192.f2", print_hash_value);
    transparent_crc(g_192.f3, "g_192.f3", print_hash_value);
    transparent_crc(g_192.f4, "g_192.f4", print_hash_value);
    transparent_crc(g_235, "g_235", print_hash_value);
    transparent_crc(g_274.f0, "g_274.f0", print_hash_value);
    transparent_crc(g_274.f1, "g_274.f1", print_hash_value);
    transparent_crc(g_274.f2, "g_274.f2", print_hash_value);
    transparent_crc(g_274.f3, "g_274.f3", print_hash_value);
    transparent_crc(g_274.f4, "g_274.f4", print_hash_value);
    transparent_crc(g_274.f5, "g_274.f5", print_hash_value);
    transparent_crc(g_275.f0, "g_275.f0", print_hash_value);
    transparent_crc(g_275.f1, "g_275.f1", print_hash_value);
    transparent_crc(g_275.f2, "g_275.f2", print_hash_value);
    transparent_crc(g_275.f3, "g_275.f3", print_hash_value);
    transparent_crc(g_275.f4, "g_275.f4", print_hash_value);
    transparent_crc(g_275.f5, "g_275.f5", print_hash_value);
    transparent_crc(g_277.f0, "g_277.f0", print_hash_value);
    transparent_crc(g_277.f1, "g_277.f1", print_hash_value);
    transparent_crc(g_277.f2, "g_277.f2", print_hash_value);
    transparent_crc(g_277.f3, "g_277.f3", print_hash_value);
    transparent_crc(g_277.f4, "g_277.f4", print_hash_value);
    transparent_crc(g_277.f5, "g_277.f5", print_hash_value);
    transparent_crc(g_285.f0, "g_285.f0", print_hash_value);
    transparent_crc(g_285.f1, "g_285.f1", print_hash_value);
    transparent_crc(g_285.f2, "g_285.f2", print_hash_value);
    transparent_crc(g_285.f3, "g_285.f3", print_hash_value);
    transparent_crc(g_285.f4, "g_285.f4", print_hash_value);
    transparent_crc(g_285.f5, "g_285.f5", print_hash_value);
    transparent_crc(g_286.f0, "g_286.f0", print_hash_value);
    transparent_crc(g_286.f1, "g_286.f1", print_hash_value);
    transparent_crc(g_286.f2, "g_286.f2", print_hash_value);
    transparent_crc(g_286.f3, "g_286.f3", print_hash_value);
    transparent_crc(g_286.f4, "g_286.f4", print_hash_value);
    transparent_crc(g_286.f5, "g_286.f5", print_hash_value);
    return (int)(crc32_context ^ 0xFFFFFFFFUL);
}
