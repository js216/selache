// SPDX-License-Identifier: GPL-3.0
// cctest_csmith_7b680bcb.c --- cctest case csmith_7b680bcb (csmith seed 2070416331)
// Copyright (c) 2026 Jakob Kastelic

/* @expect 0x9983a209 */
/* @exp_ticks 0xfeef */
/* @sim_err 28350 */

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

// Options:   -s 2070416331 -o /tmp/csmith_gen_nqrffsod/csmith.c --concise --no-pointers --no-volatiles --no-volatile-pointers --no-bitfields --max-funcs 4 --max-block-size 3 --max-block-depth 3 --max-expr-complexity 5 --max-array-dim 3 --max-array-len-per-dim 5 --max-struct-fields 6 --max-union-fields 4

static long __undefined;


#pragma pack(push)
#pragma pack(1)
struct S0 {
   const int64_t  f0;
   const int16_t  f1;
   const int32_t  f2;
};
#pragma pack(pop)

struct S1 {
   struct S0  f0;
   const int64_t  f1;
   int32_t  f2;
   int16_t  f3;
   int16_t  f4;
   uint32_t  f5;
};

union U2 {
   const uint64_t  f0;
   struct S1  f1;
   int64_t  f2;
   int32_t  f3;
};


static uint32_t g_3 = 0x2A8358BDL;
static int8_t g_21 = 5L;
static struct S0 g_37 = {0xB8909FF4C90EB1F0LL,0xFADBL,7L};
static int32_t g_43 = 0L;
static uint64_t g_47 = 0xA89A030833618264LL;
static uint16_t g_62 = 0xE7D4L;
static uint16_t g_97 = 0xCB7BL;
static int64_t g_98[4][4][4] = {{{9L,(-1L),0xC4EF54216E3A478ELL,(-1L)},{2L,0L,0xF81354494E20030BLL,(-1L)},{0x4FFBABF7BAE7F845LL,0x822CC0EDBB19D543LL,9L,(-1L)},{0xBE7429D79668BEEELL,4L,(-1L),0x4FFBABF7BAE7F845LL}},{{0xBE7429D79668BEEELL,0L,9L,9L},{0x4FFBABF7BAE7F845LL,0x4FFBABF7BAE7F845LL,0xF81354494E20030BLL,(-1L)},{2L,0xF81354494E20030BLL,0xC4EF54216E3A478ELL,0L},{9L,0L,(-5L),0xC4EF54216E3A478ELL}},{{0xC4EF54216E3A478ELL,0L,0x4FFBABF7BAE7F845LL,0L},{0L,0xF81354494E20030BLL,0L,(-1L)},{0L,0x4FFBABF7BAE7F845LL,0x822CC0EDBB19D543LL,9L},{(-1L),0L,0L,0xC4EF54216E3A478ELL}},{{(-1L),0xBE7429D79668BEEELL,0L,9L},{2L,(-5L),(-5L),2L},{0x822CC0EDBB19D543LL,(-1L),0xAC2E131A92BC7F3FLL,0x4FFBABF7BAE7F845LL},{0xAC2E131A92BC7F3FLL,0x4FFBABF7BAE7F845LL,0xC4EF54216E3A478ELL,0xBE7429D79668BEEELL}}};
static const struct S1 g_112 = {{5L,0xC122L,-1L},0x060B1AE64750ADD4LL,1L,-1L,0x7A82L,0x672FDCC5L};
static int16_t g_124 = (-3L);
static int32_t g_125 = 0xB794862DL;
static int32_t g_126[1] = {1L};
static uint32_t g_127 = 1UL;
static int16_t g_136 = 1L;
static int16_t g_137[1] = {(-7L)};
static int8_t g_201 = 1L;
static int16_t g_226[1] = {(-8L)};
static int64_t g_229 = (-9L);
static uint32_t g_233 = 1UL;
static uint32_t g_248 = 6UL;
static int16_t g_258 = 1L;
static int32_t g_329 = 0x60F4A7E1L;
static int8_t g_331[4] = {1L,1L,1L,1L};
static uint64_t g_332 = 1UL;
static uint32_t g_340 = 0x2335F227L;
static int32_t g_344 = (-1L);
static int32_t g_346 = 3L;
static uint32_t g_347 = 0x95F0F2FFL;
static int32_t g_352 = 0x67FAAF16L;
static int64_t g_353 = 0L;
static int64_t g_356 = 1L;
static uint64_t g_357 = 0x580E14417E8B6F4CLL;
static int32_t g_386 = (-1L);
static int8_t g_391 = 0xFFL;
static uint16_t g_392 = 0xA7E1L;
static int32_t g_408[3][5][4] = {{{1L,0L,0x14D54050L,0x40C0A989L},{0x28A9877DL,0L,0x005A5602L,0x4FC54CE3L},{0x14D54050L,1L,0xE9A46A21L,0xE9A46A21L},{0x14D54050L,0x14D54050L,0x005A5602L,(-5L)},{0x28A9877DL,0xE9A46A21L,0x14D54050L,0L}},{{1L,0x3A9EEF86L,(-9L),0x14D54050L},{0x40C0A989L,0x3A9EEF86L,0x40C0A989L,0L},{0x3A9EEF86L,0xE9A46A21L,(-1L),(-5L)},{(-5L),0x14D54050L,1L,0xE9A46A21L},{0x4FC54CE3L,1L,1L,0x4FC54CE3L}},{{(-5L),0L,(-1L),0x40C0A989L},{0x3A9EEF86L,0L,0x40C0A989L,0x005A5602L},{0x40C0A989L,0x005A5602L,(-9L),0x005A5602L},{1L,0L,0x14D54050L,0x40C0A989L},{0x28A9877DL,0L,0x005A5602L,0x4FC54CE3L}}};
static uint32_t g_409 = 0x17CB75CAL;
static int32_t g_429 = 0L;
static int16_t g_430 = 0x6041L;



static int32_t  func_1(void);
static struct S1  func_31(struct S0  p_32, uint64_t  p_33, const uint16_t  p_34, int8_t  p_35, const uint16_t  p_36);
static uint64_t  func_38(uint32_t  p_39);
static uint8_t  func_54(union U2  p_55, union U2  p_56);




static int32_t  func_1(void)
{ 
    uint32_t l_2 = 5UL;
    int32_t l_25 = 0x2FB29D94L;
    int32_t l_355 = 0x269D7A8FL;
    int32_t l_389 = (-1L);
    int32_t l_448 = 0xDE844E8FL;
    int32_t l_449 = 0L;
    int32_t l_450 = 0x2B8E166FL;
    uint8_t l_453 = 0xDFL;
    uint16_t l_464 = 0UL;
    if ((g_3 |= l_2))
    { 
        int16_t l_19[4][4][2] = {{{2L,5L},{0x7B30L,4L},{2L,0xAE9AL},{0xAE9AL,0xAE9AL}},{{2L,4L},{0x7B30L,5L},{2L,2L},{0x50F6L,2L}},{{1L,(-10L)},{1L,2L},{0x50F6L,2L},{2L,5L}},{{0x7B30L,4L},{2L,0xAE9AL},{0xAE9AL,0xAE9AL},{2L,4L}}};
        int32_t l_345[3];
        int64_t l_354 = 0x90063F5203421408LL;
        int i, j, k;
        for (i = 0; i < 3; i++)
            l_345[i] = (-4L);
        for (l_2 = 23; (l_2 < 59); ++l_2)
        { 
            const uint16_t l_20[5] = {0x4CE3L,0x4CE3L,0x4CE3L,0x4CE3L,0x4CE3L};
            int32_t l_22[2][1][3] = {{{0xC9B8DB37L,0xC9B8DB37L,0xC9B8DB37L}},{{0xA0783518L,0xA0783518L,0xA0783518L}}};
            int i, j, k;
            l_22[1][0][2] = (safe_add_func_uint64_t_u_u((safe_mul_func_uint8_t_u_u((l_2 != (+(((g_21 |= ((249UL > ((safe_add_func_int32_t_s_s((safe_mod_func_int64_t_s_s((safe_mul_func_uint8_t_u_u(0x8EL, (safe_rshift_func_uint8_t_u_u(l_19[2][1][0], 7)))), (-7L))), 0x162C5D17L)) < l_20[3])) , g_3)) , 65527UL) < g_3))), 0x2EL)), 0xCCBB24ADC9FE9A5ALL));
        }
        if ((safe_lshift_func_int8_t_s_s(l_25, 2)))
        { 
            for (l_25 = 0; (l_25 != 24); l_25++)
            { 
                int64_t l_343 = 0x499A69BFDA5EEBCELL;
                g_344 = ((+((safe_lshift_func_uint16_t_u_u((func_31(g_37, func_38(g_3), (g_248 = ((-1L) && l_2)), g_112.f4, g_37.f2) , 0x00E7L), 4)) & l_343)) > g_37.f0);
                g_347--;
                g_346 = (safe_lshift_func_int8_t_s_s(g_226[0], 3));
            }
        }
        else
        { 
            return l_19[2][1][0];
        }
        g_357--;
    }
    else
    { 
        l_355 = g_137[0];
    }
    if ((safe_lshift_func_uint8_t_u_s((safe_rshift_func_int8_t_s_s((g_201 = (l_2 >= (safe_lshift_func_uint8_t_u_u((safe_unary_minus_func_int64_t_s(0xEFB562337D7B04C0LL)), 3)))), 2)), (safe_rshift_func_uint16_t_u_u(0UL, l_2)))))
    { 
        int16_t l_381 = 1L;
        int32_t l_388 = 7L;
        int32_t l_390 = 0x32D84DC9L;
        uint32_t l_421 = 1UL;
        uint8_t l_456 = 0UL;
        if (l_355)
        { 
            uint16_t l_385 = 0xB590L;
            int32_t l_387 = 0x53E666A5L;
            g_43 &= ((l_387 ^= (safe_sub_func_int32_t_s_s(g_229, (g_347 &= ((safe_rshift_func_uint8_t_u_s((((safe_mod_func_int32_t_s_s((safe_mod_func_int16_t_s_s((((safe_add_func_int64_t_s_s((safe_sub_func_int64_t_s_s((((g_353 == l_381) , (l_25 = (safe_mul_func_int8_t_s_s(((((~l_381) && 0xB4L) != g_37.f1) && g_137[0]), g_226[0])))) ^ l_381), l_385)), l_381)) <= g_136) && g_248), (-1L))), g_126[0])) >= g_386) & 0x2920L), 0)) != 0x329EL))))) , 0L);
            ++g_392;
            g_386 = ((safe_add_func_int64_t_s_s(g_391, ((0x896339FD3CEC8F38LL && (safe_add_func_int16_t_s_s((~(((((l_387 = ((safe_add_func_uint16_t_u_u(65535UL, g_43)) & l_2)) || l_25) || g_126[0]) && l_389) , 0x110F49C646EDA6CDLL)), l_389))) <= l_381))) , l_389);
        }
        else
        { 
            uint32_t l_422 = 0x4DB81CB7L;
            struct S0 l_437 = {9L,0x7375L,0L};
            int32_t l_447 = 0xFE19E61FL;
            int32_t l_451 = (-10L);
            int32_t l_452[4] = {0x604015D4L,0x604015D4L,0x604015D4L,0x604015D4L};
            int i;
            if ((safe_add_func_int32_t_s_s((safe_rshift_func_int8_t_s_u((safe_div_func_uint8_t_u_u((++g_409), (safe_mul_func_int8_t_s_s((safe_unary_minus_func_int16_t_s((((safe_div_func_int16_t_s_s(1L, ((l_355 > (safe_add_func_uint32_t_u_u(0xBBEDBF36L, (g_340 = (((safe_sub_func_int32_t_s_s((l_390 = l_2), l_2)) , l_421) < g_226[0]))))) && l_389))) ^ g_3) , l_422))), 0x41L)))), 3)), l_381)))
            { 
                g_408[1][4][1] = l_421;
            }
            else
            { 
                int8_t l_431[5][2] = {{(-3L),0xBFL},{(-2L),0xBFL},{(-3L),(-2L)},{(-8L),(-8L)},{(-8L),(-2L)}};
                int32_t l_432 = 0x3B764972L;
                int i, j;
                l_389 = (safe_lshift_func_uint8_t_u_u(((((safe_lshift_func_int8_t_s_u((g_137[0] <= ((g_329 || (((safe_sub_func_int8_t_s_s(g_429, (((((g_229 ^= g_430) < l_431[1][0]) > g_226[0]) && 0x2484L) < 0xA79364305D00FAA8LL))) , l_2) & l_2)) , g_3)), g_352)) != 0x4838F847L) || g_112.f5) == g_43), 2));
                g_43 ^= (((g_97++) <= (safe_lshift_func_int16_t_s_s((l_437 , (safe_sub_func_uint64_t_u_u((safe_sub_func_uint32_t_u_u((safe_rshift_func_int8_t_s_s(((safe_sub_func_uint64_t_u_u((g_332 = ((~l_25) && 0xD646L)), (7UL | 0x263929AFEC63DF84LL))) | g_409), 4)), l_437.f1)), l_421))), 6))) | 0x68A6DDACA1B0B983LL);
                --l_453;
            }
            for (g_124 = 0; (g_124 <= 3); g_124 += 1)
            { 
                if (l_456)
                    break;
                l_390 = ((safe_rshift_func_uint8_t_u_s((safe_rshift_func_int16_t_s_s((((0x5B3B9C48B76258BALL >= 1L) & g_112.f2) < ((safe_add_func_uint64_t_u_u(18446744073709551615UL, g_233)) || 255UL)), 10)), g_233)) , g_98[0][1][3]);
            }
            l_448 = (+l_2);
        }
        --l_464;
    }
    else
    { 
        for (g_43 = (-1); (g_43 < (-20)); g_43--)
        { 
            return g_408[1][4][3];
        }
    }
    return l_448;
}



static struct S1  func_31(struct S0  p_32, uint64_t  p_33, const uint16_t  p_34, int8_t  p_35, const uint16_t  p_36)
{ 
    uint64_t l_257 = 18446744073709551609UL;
    int32_t l_259 = (-1L);
    int32_t l_327 = (-8L);
    int32_t l_335 = 2L;
    int32_t l_336 = 0xD6338A66L;
    int32_t l_337 = 0x897C46AEL;
    int32_t l_338 = 8L;
    int32_t l_339 = 0xAF0F92E5L;
    l_259 = (((g_258 = (((p_36 == p_32.f2) , (safe_add_func_int64_t_s_s((safe_lshift_func_uint16_t_u_s((p_32.f0 | (safe_rshift_func_uint16_t_u_u(((safe_add_func_int64_t_s_s(l_257, g_37.f1)) , l_257), 2))), 10)), 0xCD80B03E04847963LL))) , l_257)) , l_257) | g_47);
    if (((safe_mod_func_int32_t_s_s(((safe_unary_minus_func_int8_t_s((safe_unary_minus_func_uint16_t_u((((safe_lshift_func_uint8_t_u_s(l_259, ((safe_div_func_int16_t_s_s((safe_mod_func_int32_t_s_s(p_35, (safe_mul_func_int16_t_s_s((p_34 || (safe_mul_func_uint8_t_u_u((safe_mod_func_uint8_t_u_u((+((((safe_sub_func_int64_t_s_s((safe_lshift_func_int16_t_s_u((-3L), g_3)), g_124)) && l_259) || l_257) ^ l_259)), p_36)), 1UL))), 0x4E90L)))), p_32.f0)) || 0x875F9D22L))) ^ p_32.f2) , p_34))))) && 8L), g_229)) <= p_33))
    { 
        int64_t l_281 = 7L;
        int32_t l_289 = 0L;
        struct S1 l_290[4][4][2] = {{{{{9L,0x0268L,0x9413A5F7L},0x97141C3CD1D03B48LL,0x41EFC81CL,0x3231L,3L,0x316D0FEAL},{{0x035108D946FCE638LL,0x79CFL,0xAB30EF95L},0x686BE3EF9C9ED5B9LL,0x7089B1FEL,0x0BA3L,-2L,4294967291UL}},{{{0x9D62E5D086245629LL,0xD995L,0x905C7877L},0x76D71741A30BC3B0LL,0x411F9AEEL,8L,-1L,4294967292UL},{{0xEC8F600EE0E75A0FLL,0x5B77L,0x47E2E718L},8L,0x97CCE520L,0x239CL,0x60ADL,0xAFDE5E68L}},{{{0x272A6A57EF37E615LL,0L,0x6FD8733CL},0x2E228B8E5CF12730LL,0xE47D957DL,0x1A24L,0x70CDL,0x2EFA34E4L},{{-7L,0x79A7L,-1L},-1L,0xDCAA069CL,0x987DL,0x6929L,4294967291UL}},{{{0xAC792F72F55523BFLL,0xB498L,0xC6CC39C3L},1L,0x21912F0FL,3L,-1L,0x0E268D75L},{{9L,0x7210L,0L},0x7E3E0D2D216750B1LL,0x881B6FD6L,0x01BEL,-8L,0xD0CD89F1L}}},{{{{9L,0x7210L,0L},0x7E3E0D2D216750B1LL,0x881B6FD6L,0x01BEL,-8L,0xD0CD89F1L},{{9L,0x0268L,0x9413A5F7L},0x97141C3CD1D03B48LL,0x41EFC81CL,0x3231L,3L,0x316D0FEAL}},{{{1L,-1L,0x5B668B12L},2L,0xFA942357L,0xDF4CL,0xD762L,4294967286UL},{{9L,0x0268L,0x9413A5F7L},0x97141C3CD1D03B48LL,0x41EFC81CL,0x3231L,3L,0x316D0FEAL}},{{{9L,0x7210L,0L},0x7E3E0D2D216750B1LL,0x881B6FD6L,0x01BEL,-8L,0xD0CD89F1L},{{9L,0x7210L,0L},0x7E3E0D2D216750B1LL,0x881B6FD6L,0x01BEL,-8L,0xD0CD89F1L}},{{{0xAC792F72F55523BFLL,0xB498L,0xC6CC39C3L},1L,0x21912F0FL,3L,-1L,0x0E268D75L},{{-7L,0x79A7L,-1L},-1L,0xDCAA069CL,0x987DL,0x6929L,4294967291UL}}},{{{{0x272A6A57EF37E615LL,0L,0x6FD8733CL},0x2E228B8E5CF12730LL,0xE47D957DL,0x1A24L,0x70CDL,0x2EFA34E4L},{{0xEC8F600EE0E75A0FLL,0x5B77L,0x47E2E718L},8L,0x97CCE520L,0x239CL,0x60ADL,0xAFDE5E68L}},{{{0x9D62E5D086245629LL,0xD995L,0x905C7877L},0x76D71741A30BC3B0LL,0x411F9AEEL,8L,-1L,4294967292UL},{{0x035108D946FCE638LL,0x79CFL,0xAB30EF95L},0x686BE3EF9C9ED5B9LL,0x7089B1FEL,0x0BA3L,-2L,4294967291UL}},{{{9L,0x0268L,0x9413A5F7L},0x97141C3CD1D03B48LL,0x41EFC81CL,0x3231L,3L,0x316D0FEAL},{{0x9D62E5D086245629LL,0xD995L,0x905C7877L},0x76D71741A30BC3B0LL,0x411F9AEEL,8L,-1L,4294967292UL}},{{{0x2D40B3A35D84F5E1LL,-1L,-6L},0x46FE93697D3DCE22LL,0x2028FAF6L,0x0090L,-1L,0x9D2F2F3AL},{{0xC6643A55AB99A0AELL,9L,-1L},0xFCBC9CDE647F0CF1LL,0x3D6E37FEL,9L,0x2BECL,1UL}}},{{{{0x2D40B3A35D84F5E1LL,-1L,-6L},0x46FE93697D3DCE22LL,0x2028FAF6L,0x0090L,-1L,0x9D2F2F3AL},{{0x9D62E5D086245629LL,0xD995L,0x905C7877L},0x76D71741A30BC3B0LL,0x411F9AEEL,8L,-1L,4294967292UL}},{{{9L,0x0268L,0x9413A5F7L},0x97141C3CD1D03B48LL,0x41EFC81CL,0x3231L,3L,0x316D0FEAL},{{0x035108D946FCE638LL,0x79CFL,0xAB30EF95L},0x686BE3EF9C9ED5B9LL,0x7089B1FEL,0x0BA3L,-2L,4294967291UL}},{{{0x9D62E5D086245629LL,0xD995L,0x905C7877L},0x76D71741A30BC3B0LL,0x411F9AEEL,8L,-1L,4294967292UL},{{0xEC8F600EE0E75A0FLL,0x5B77L,0x47E2E718L},8L,0x97CCE520L,0x239CL,0x60ADL,0xAFDE5E68L}},{{{0x272A6A57EF37E615LL,0L,0x6FD8733CL},0x2E228B8E5CF12730LL,0xE47D957DL,0x1A24L,0x70CDL,0x2EFA34E4L},{{-7L,0x79A7L,-1L},-1L,0xDCAA069CL,0x987DL,0x6929L,4294967291UL}}}};
        uint32_t l_302 = 1UL;
        int32_t l_323 = 0x25A164C5L;
        int i, j, k;
        l_281 = g_137[0];
        if (((safe_sub_func_uint32_t_u_u((safe_mul_func_uint8_t_u_u(p_33, (l_259 = (l_281 >= (+g_37.f0))))), ((safe_lshift_func_int16_t_s_u(((p_35 = g_37.f0) | p_32.f0), p_32.f0)) <= (-10L)))) == g_37.f2))
        { 
            uint32_t l_291 = 9UL;
            uint16_t l_308 = 6UL;
            if (p_35)
            { 
                l_289 &= ((g_97 = (((0UL | g_126[0]) , (g_47 = (1UL ^ ((p_33 != p_32.f0) ^ l_281)))) & g_112.f4)) <= g_112.f5);
                return l_290[0][1][0];
            }
            else
            { 
                int8_t l_303 = 0L;
                int32_t l_304 = 0x6BFC259FL;
                int32_t l_305[5][2] = {{0xF1739575L,0xF1739575L},{0xF1739575L,0xF1739575L},{0xF1739575L,0xF1739575L},{0xF1739575L,0xF1739575L},{0xF1739575L,0xF1739575L}};
                int i, j;
                g_43 = l_290[0][1][0].f2;
                l_291 = 1L;
                l_305[2][1] = (l_304 ^= ((safe_sub_func_int64_t_s_s((safe_lshift_func_uint8_t_u_s((p_36 && (-10L)), ((((safe_lshift_func_uint8_t_u_u((safe_mul_func_uint16_t_u_u((safe_mul_func_int16_t_s_s(l_257, (l_302 | 0x824CL))), g_233)), g_97)) | g_226[0]) , l_281) && 0x4657B57FL))), l_259)) < l_303));
            }
            for (g_258 = 3; (g_258 != (-14)); g_258--)
            { 
                l_308 = g_37.f0;
            }
        }
        else
        { 
            l_259 = (-6L);
            for (g_21 = (-9); (g_21 <= 0); g_21++)
            { 
                if (p_34)
                    break;
                g_43 = ((g_258 & 0xBCD7L) < (((l_289 &= (safe_div_func_int32_t_s_s((p_33 > (+p_32.f1)), 0x3C9B089FL))) >= 0x0098L) < l_259));
            }
        }
        l_323 = ((((l_302 < (65534UL == ((((!(safe_mod_func_uint64_t_u_u(((l_289 = (safe_rshift_func_int8_t_s_s((7L > ((safe_mod_func_uint16_t_u_u(((safe_sub_func_uint32_t_u_u(l_257, l_257)) , p_32.f1), g_127)) <= 0x92L)), 6))) && 8L), l_257))) > 0xB845C3CAL) > g_137[0]) | g_229))) <= l_290[0][1][0].f5) , g_124) ^ 0xD633C8C3ACDF0841LL);
    }
    else
    { 
        int8_t l_324 = (-1L);
        int32_t l_325 = 0x88DD2009L;
        int32_t l_326 = 0x12B0DF9FL;
        int32_t l_328 = 0x043EF79BL;
        int32_t l_330[2][4][3] = {{{0x7331B43BL,0x7331B43BL,0x7331B43BL},{(-6L),1L,(-6L)},{0x7331B43BL,0x7331B43BL,0x7331B43BL},{(-6L),1L,(-6L)}},{{0x7331B43BL,0x7331B43BL,0x7331B43BL},{(-6L),1L,(-6L)},{0x7331B43BL,0x7331B43BL,0x7331B43BL},{(-6L),1L,(-6L)}}};
        int i, j, k;
        g_332++;
        return g_112;
    }
    --g_340;
    return g_112;
}



static uint64_t  func_38(uint32_t  p_39)
{ 
    int32_t l_44 = 0x09395830L;
    int32_t l_45 = (-7L);
    int32_t l_46 = 0xA67E99E8L;
    union U2 l_57[3][4] = {{{7UL},{7UL},{7UL},{7UL}},{{7UL},{7UL},{7UL},{7UL}},{{7UL},{7UL},{7UL},{7UL}}};
    const uint32_t l_206 = 6UL;
    int i, j;
    l_45 |= (((!((safe_sub_func_uint64_t_u_u((g_47++), (safe_add_func_uint16_t_u_u(((safe_div_func_uint8_t_u_u(func_54(l_57[1][0], l_57[1][0]), 1UL)) || g_3), g_37.f0)))) || g_136)) , 3UL) != 1L);
    for (g_47 = 0; (g_47 <= 0); g_47 += 1)
    { 
        int32_t l_184 = 0xD48F0382L;
        int64_t l_200 = 1L;
        int32_t l_223 = (-10L);
        int32_t l_224 = 7L;
        int32_t l_227 = (-1L);
        int32_t l_228 = 1L;
        int32_t l_231 = 9L;
        int32_t l_232 = 0x5C0450BFL;
        int i;
    }
    if ((safe_add_func_uint16_t_u_u(65535UL, (safe_div_func_int32_t_s_s((safe_rshift_func_uint16_t_u_s((p_39 & l_206), 13)), (l_44 ^ l_45))))))
    { 
        for (g_229 = 0; (g_229 > (-16)); g_229 = safe_sub_func_uint64_t_u_u(g_229, 2))
        { 
            if (g_43)
                break;
        }
    }
    else
    { 
        uint32_t l_246 = 0xB5D56E28L;
        int32_t l_247 = 0x8445C7B1L;
        l_247 = (p_39 == (safe_lshift_func_uint16_t_u_u((g_97 &= l_246), 2)));
    }
    return l_57[1][0].f0;
}



static uint8_t  func_54(union U2  p_55, union U2  p_56)
{ 
    int8_t l_58[5][5][3] = {{{0x6BL,0x0AL,0x30L},{(-8L),(-8L),0L},{0xEBL,0x61L,0xC4L},{3L,0xE5L,0x44L},{0x28L,0x48L,3L}},{{0x28L,3L,0x44L},{0x44L,1L,0xC4L},{0L,0x6BL,0L},{(-5L),(-1L),0x30L},{0L,1L,(-8L)}},{{2L,0L,0x4DL},{0L,0L,0x28L},{0x30L,1L,0L},{0x61L,(-1L),0x61L},{3L,0x6BL,0x02L}},{{0x17L,1L,0x34L},{1L,3L,1L},{0xE5L,0x48L,0x6BL},{1L,0xE5L,1L},{0x17L,0x61L,2L}},{{3L,(-8L),(-8L)},{0x61L,0x0AL,(-1L)},{0x30L,(-1L),0xE5L},{0L,0L,0xE5L},{2L,(-1L),(-1L)}}};
    int32_t l_69 = 0x72581EE2L;
    struct S1 l_80 = {{0x0B1DE00DC0F60EFDLL,0x2B3CL,0x24F1CC41L},0x5C681E8B0048F203LL,0xA97B9B40L,0xC360L,-10L,4294967292UL};
    int32_t l_131 = 0xC2AC01E4L;
    int32_t l_133 = 0x0232F7DBL;
    int32_t l_138[4];
    int i, j, k;
    for (i = 0; i < 4; i++)
        l_138[i] = 0x49E95A25L;
    for (p_56.f1.f5 = 0; (p_56.f1.f5 <= 2); p_56.f1.f5 += 1)
    { 
        uint16_t l_66 = 0xF714L;
        int32_t l_67 = 0xD473CB3FL;
        uint64_t l_68 = 0x106A4789C297E115LL;
        int32_t l_96 = 1L;
        int32_t l_134 = 6L;
        l_69 ^= ((+((g_62 ^= (safe_rshift_func_int16_t_s_s(g_37.f1, (g_37.f1 , g_43)))) != (+((safe_add_func_int16_t_s_s((l_66 |= (((l_58[3][3][2] , 0UL) | g_3) && g_37.f1)), l_67)) != l_68)))) && p_56.f2);
        g_43 = 0xC73BE97BL;
        for (p_55.f1.f4 = 2; (p_55.f1.f4 >= 0); p_55.f1.f4 -= 1)
        { 
            g_43 &= l_69;
            l_69 = ((((safe_rshift_func_int16_t_s_u((safe_sub_func_int16_t_s_s(p_55.f0, (0x43L < (safe_mul_func_int16_t_s_s(g_62, l_69))))), 3)) ^ 0x9175L) || g_37.f2) , (-1L));
            for (g_3 = 0; (g_3 <= 2); g_3 += 1)
            { 
                int32_t l_83 = 0xD9272236L;
                int i, j, k;
                l_83 = (safe_lshift_func_int16_t_s_s((((g_43 = (p_55.f2 ^ (((safe_sub_func_int16_t_s_s((l_69 ^= (l_80 , 0xC926L)), (safe_mul_func_uint16_t_u_u((((((g_62 | l_80.f5) , 0xBA3753CE469C6BC5LL) ^ 18446744073709551615UL) != l_68) & 0L), g_43)))) <= 18446744073709551615UL) ^ 0UL))) != g_37.f1) ^ 0x0C152E95L), 4));
            }
            for (l_80.f3 = 0; (l_80.f3 <= 2); l_80.f3 += 1)
            { 
                uint32_t l_84 = 18446744073709551615UL;
                int32_t l_91 = (-1L);
                int i, j, k;
                --l_84;
                g_98[3][2][1] |= (safe_mod_func_int8_t_s_s((l_58[(l_80.f3 + 2)][(l_80.f3 + 1)][l_80.f3] = g_43), (g_97 = (l_67 = (safe_rshift_func_uint16_t_u_s(((0xA934B7DDL | (((((l_91 = 5UL) , (l_91 |= (safe_sub_func_uint64_t_u_u((246UL == 0UL), 0x710A75E5FF039C00LL)))) , 0x13F04FC86A5B6CEALL) , 4294967295UL) > 0L)) ^ l_96), l_80.f1))))));
            }
        }
        for (p_55.f1.f2 = 0; (p_55.f1.f2 <= 2); p_55.f1.f2 += 1)
        { 
            uint64_t l_111 = 0x2EA94D18AF38EC91LL;
            int32_t l_123 = 0x8D429411L;
            int32_t l_132 = 0x05F38113L;
            int32_t l_139 = 9L;
            uint8_t l_140 = 0x33L;
            uint32_t l_160 = 4294967295UL;
            if (((l_69 = ((g_37.f0 , ((l_80.f4 ^ (safe_mul_func_int16_t_s_s(((safe_lshift_func_int16_t_s_s(0x591EL, 8)) <= ((safe_add_func_uint32_t_u_u(g_3, l_68)) ^ 7L)), l_96))) && p_56.f0)) == g_3)) < p_56.f2))
            { 
                g_43 ^= ((safe_mul_func_int16_t_s_s((g_124 = (safe_div_func_uint16_t_u_u((safe_sub_func_int64_t_s_s(l_111, (l_69 &= (g_112 , ((safe_add_func_int32_t_s_s((((safe_rshift_func_int8_t_s_u(((g_98[0][3][1] &= (safe_lshift_func_uint16_t_u_u((safe_mul_func_uint16_t_u_u((((l_123 = (safe_div_func_int16_t_s_s(p_55.f2, (0xBA5FEA88DA45BD76LL & 0xDF88DF92E931907ELL)))) , p_56.f2) < g_112.f1), l_67)), g_112.f3))) , 0L), p_55.f3)) , 0UL) ^ (-6L)), p_55.f2)) ^ p_55.f0))))), 0x2356L))), p_56.f3)) && g_37.f0);
                g_127--;
            }
            else
            { 
                int8_t l_130 = 0x2AL;
                int32_t l_135[2];
                uint8_t l_147 = 0x83L;
                int32_t l_148 = (-1L);
                int i;
                for (i = 0; i < 2; i++)
                    l_135[i] = 0x3543006BL;
                ++l_140;
                l_148 |= ((((((safe_div_func_int64_t_s_s((((safe_sub_func_uint64_t_u_u(g_112.f3, l_147)) && ((((0xE421836AL ^ l_135[0]) && 0xA2L) < g_37.f1) == l_139)) != 0L), (-1L))) <= l_140) & l_140) != 1UL) != 1UL) < g_62);
                l_134 |= l_138[3];
            }
            if (g_37.f0)
                continue;
            for (l_111 = 0; (l_111 <= 2); l_111 += 1)
            { 
                int32_t l_155 = 1L;
                struct S0 l_161 = {9L,0L,1L};
                int i, j, k;
                g_43 = (safe_mul_func_int8_t_s_s((safe_mod_func_int64_t_s_s((l_155 &= (safe_rshift_func_uint16_t_u_u(0x9BA4L, 0))), (((l_138[3] |= (p_55.f2 || ((((((safe_lshift_func_uint8_t_u_s((g_112.f0.f0 , ((safe_add_func_int8_t_s_s(l_140, p_56.f0)) <= 0UL)), l_160)) , l_139) && 0x43B0378A5466BB0ALL) , l_161) , 1L) < p_55.f0))) > 0x78804CADL) , g_137[0]))), p_56.f0));
                l_134 = ((g_97--) , (l_132 > (l_58[2][0][0] | (safe_lshift_func_uint8_t_u_s(((safe_lshift_func_uint8_t_u_s(((g_126[0] <= ((l_155 = (((((+(p_55.f0 < 0x0CL)) && 0x0569548CL) < p_55.f3) , p_55.f3) | p_55.f2)) & 0xC3DFAE1EL)) , g_112.f3), 3)) & 18446744073709551613UL), 7)))));
            }
        }
    }
    p_56.f3 = (safe_add_func_int16_t_s_s((g_124 &= (g_137[0] &= (((safe_sub_func_uint8_t_u_u(((+((~(g_21 <= 0xA7L)) | (safe_sub_func_int16_t_s_s((safe_mod_func_uint16_t_u_u(g_112.f1, (safe_rshift_func_int16_t_s_u(((((((g_127--) ^ 4294967293UL) , p_55.f3) , p_56.f2) || l_58[2][3][0]) && l_138[3]), 2)))), 0xC78BL)))) || 0UL), 2UL)) | 0xDF5B9D5BC0B0C837LL) > g_21))), 0xCDE1L));
    l_131 ^= g_37.f1;
    return l_80.f0.f2;
}





int test_main(void)
{
    int i, j, k;
    int print_hash_value = 0;

    platform_main_begin();
    crc32_gentab();
    func_1();
    transparent_crc(g_3, "g_3", print_hash_value);
    transparent_crc(g_21, "g_21", print_hash_value);
    transparent_crc(g_37.f0, "g_37.f0", print_hash_value);
    transparent_crc(g_37.f1, "g_37.f1", print_hash_value);
    transparent_crc(g_37.f2, "g_37.f2", print_hash_value);
    transparent_crc(g_43, "g_43", print_hash_value);
    transparent_crc(g_47, "g_47", print_hash_value);
    transparent_crc(g_62, "g_62", print_hash_value);
    transparent_crc(g_97, "g_97", print_hash_value);
    for (i = 0; i < 4; i++)
    {
        for (j = 0; j < 4; j++)
        {
            for (k = 0; k < 4; k++)
            {
                transparent_crc(g_98[i][j][k], "g_98[i][j][k]", print_hash_value);

            }
        }
    }
    transparent_crc(g_112.f0.f0, "g_112.f0.f0", print_hash_value);
    transparent_crc(g_112.f0.f1, "g_112.f0.f1", print_hash_value);
    transparent_crc(g_112.f0.f2, "g_112.f0.f2", print_hash_value);
    transparent_crc(g_112.f1, "g_112.f1", print_hash_value);
    transparent_crc(g_112.f2, "g_112.f2", print_hash_value);
    transparent_crc(g_112.f3, "g_112.f3", print_hash_value);
    transparent_crc(g_112.f4, "g_112.f4", print_hash_value);
    transparent_crc(g_112.f5, "g_112.f5", print_hash_value);
    transparent_crc(g_124, "g_124", print_hash_value);
    transparent_crc(g_125, "g_125", print_hash_value);
    for (i = 0; i < 1; i++)
    {
        transparent_crc(g_126[i], "g_126[i]", print_hash_value);

    }
    transparent_crc(g_127, "g_127", print_hash_value);
    transparent_crc(g_136, "g_136", print_hash_value);
    for (i = 0; i < 1; i++)
    {
        transparent_crc(g_137[i], "g_137[i]", print_hash_value);

    }
    transparent_crc(g_201, "g_201", print_hash_value);
    for (i = 0; i < 1; i++)
    {
        transparent_crc(g_226[i], "g_226[i]", print_hash_value);

    }
    transparent_crc(g_229, "g_229", print_hash_value);
    transparent_crc(g_233, "g_233", print_hash_value);
    transparent_crc(g_248, "g_248", print_hash_value);
    transparent_crc(g_258, "g_258", print_hash_value);
    transparent_crc(g_329, "g_329", print_hash_value);
    for (i = 0; i < 4; i++)
    {
        transparent_crc(g_331[i], "g_331[i]", print_hash_value);

    }
    transparent_crc(g_332, "g_332", print_hash_value);
    transparent_crc(g_340, "g_340", print_hash_value);
    transparent_crc(g_344, "g_344", print_hash_value);
    transparent_crc(g_346, "g_346", print_hash_value);
    transparent_crc(g_347, "g_347", print_hash_value);
    transparent_crc(g_352, "g_352", print_hash_value);
    transparent_crc(g_353, "g_353", print_hash_value);
    transparent_crc(g_356, "g_356", print_hash_value);
    transparent_crc(g_357, "g_357", print_hash_value);
    transparent_crc(g_386, "g_386", print_hash_value);
    transparent_crc(g_391, "g_391", print_hash_value);
    transparent_crc(g_392, "g_392", print_hash_value);
    for (i = 0; i < 3; i++)
    {
        for (j = 0; j < 5; j++)
        {
            for (k = 0; k < 4; k++)
            {
                transparent_crc(g_408[i][j][k], "g_408[i][j][k]", print_hash_value);

            }
        }
    }
    transparent_crc(g_409, "g_409", print_hash_value);
    transparent_crc(g_429, "g_429", print_hash_value);
    transparent_crc(g_430, "g_430", print_hash_value);
    return (int)(crc32_context ^ 0xFFFFFFFFUL);
}
