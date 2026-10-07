// SPDX-License-Identifier: GPL-3.0
// cctest_csmith_b890e635.c --- cctest case csmith_b890e635 (csmith seed 3096503861)
// Copyright (c) 2026 Jakob Kastelic

/* @expect 0x1c171895 */
/* @exp_ticks 0xe36 */
/* @sim_err 2732 */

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

// Options:   -s 3096503861 -o /tmp/csmith_gen_685p3kzf/csmith.c --concise --no-pointers --no-bitfields --max-funcs 4 --max-block-size 3 --max-block-depth 3 --max-expr-complexity 5 --max-array-dim 3 --max-array-len-per-dim 5 --max-struct-fields 6 --max-union-fields 4

static long __undefined;


#pragma pack(push)
#pragma pack(1)
struct S0 {
   const uint32_t  f0;
   int8_t  f1;
};
#pragma pack(pop)

#pragma pack(push)
#pragma pack(1)
struct S1 {
   int16_t  f0;
};
#pragma pack(pop)

struct S2 {
   struct S1  f0;
};

#pragma pack(push)
#pragma pack(1)
struct S3 {
   const int8_t  f0;
   struct S0  f1;
   volatile uint8_t  f2;
};
#pragma pack(pop)

struct S4 {
   volatile int32_t  f0;
   uint8_t  f1;
   volatile uint64_t  f2;
};

union U5 {
   volatile uint8_t  f0;
   int32_t  f1;
   volatile int32_t  f2;
};


static volatile uint32_t g_11 = 4294967292UL;
static int16_t g_15 = 0x4C20L;
static union U5 g_16[1] = {{0x35L}};
static struct S0 g_33 = {2UL,0x5AL};
static uint64_t g_42 = 0x6906E71EBDC590CBLL;
static uint16_t g_56 = 0x80DDL;
static uint32_t g_57 = 0UL;
static uint8_t g_58 = 0xC2L;
static int64_t g_70 = (-1L);
static uint16_t g_101 = 0x2841L;
static int32_t g_103 = (-1L);
static struct S4 g_116 = {0x4BEBBDCBL,0x72L,18446744073709551608UL};
static int16_t g_117 = 0x8E41L;
static int64_t g_118[1][4][2] = {{{0xB061077F729EE1F0LL,0xB061077F729EE1F0LL},{0xB061077F729EE1F0LL,0xB061077F729EE1F0LL},{0xB061077F729EE1F0LL,0xB061077F729EE1F0LL},{0xB061077F729EE1F0LL,0xB061077F729EE1F0LL}}};
static uint32_t g_172[4][5] = {{18446744073709551615UL,18446744073709551615UL,0x86B904A8L,0x14EA1F16L,0x86B904A8L},{18446744073709551615UL,18446744073709551615UL,0x86B904A8L,0x14EA1F16L,0x86B904A8L},{18446744073709551615UL,18446744073709551615UL,0x86B904A8L,0x14EA1F16L,0x86B904A8L},{18446744073709551615UL,18446744073709551615UL,0x86B904A8L,0x14EA1F16L,0x86B904A8L}};
static struct S3 g_192 = {-1L,{18446744073709551612UL,1L},0x11L};
static union U5 g_203 = {0xDAL};
static int16_t g_205 = 0x861FL;



static struct S2  func_1(void);
static int32_t  func_2(int8_t  p_3, int32_t  p_4);
static int8_t  func_5(int32_t  p_6, int32_t  p_7, int64_t  p_8, int64_t  p_9, const uint32_t  p_10);
static uint16_t  func_19(int16_t  p_20, struct S0  p_21, uint8_t  p_22);




static struct S2  func_1(void)
{ 
    const uint64_t l_14[3][3][5] = {{{18446744073709551614UL,18446744073709551614UL,18446744073709551614UL,18446744073709551614UL,18446744073709551614UL},{0x7C2C9EBF495E3B37LL,0x7C2C9EBF495E3B37LL,0x7C2C9EBF495E3B37LL,0x7C2C9EBF495E3B37LL,0x7C2C9EBF495E3B37LL},{18446744073709551614UL,18446744073709551614UL,18446744073709551614UL,18446744073709551614UL,18446744073709551614UL}},{{0x7C2C9EBF495E3B37LL,0x7C2C9EBF495E3B37LL,0x7C2C9EBF495E3B37LL,0x7C2C9EBF495E3B37LL,0x7C2C9EBF495E3B37LL},{18446744073709551614UL,18446744073709551614UL,18446744073709551614UL,18446744073709551614UL,18446744073709551614UL},{0x7C2C9EBF495E3B37LL,0x7C2C9EBF495E3B37LL,0x7C2C9EBF495E3B37LL,0x7C2C9EBF495E3B37LL,0x7C2C9EBF495E3B37LL}},{{18446744073709551614UL,18446744073709551614UL,18446744073709551614UL,18446744073709551614UL,18446744073709551614UL},{0x7C2C9EBF495E3B37LL,0x7C2C9EBF495E3B37LL,0x7C2C9EBF495E3B37LL,0x7C2C9EBF495E3B37LL,0x7C2C9EBF495E3B37LL},{18446744073709551614UL,18446744073709551614UL,18446744073709551614UL,18446744073709551614UL,18446744073709551614UL}}};
    struct S2 l_212[2][4] = {{{{-1L}},{{-10L}},{{-10L}},{{-1L}}},{{{-10L}},{{-1L}},{{-10L}},{{-10L}}}};
    int i, j, k;
    g_205 |= func_2(func_5((g_11 | (safe_rshift_func_uint8_t_u_u(((((l_14[2][0][0] , 0xB979CD32L) , ((l_14[2][0][0] >= g_15) <= l_14[2][0][0])) == 0x99A56718L) , g_15), g_15))), g_15, l_14[1][2][2], l_14[2][0][0], l_14[2][0][0]), l_14[2][0][0]);
    if ((1UL < (((g_118[0][1][1] &= (g_116.f0 < l_14[2][1][3])) , l_14[0][0][1]) == (-2L))))
    { 
        uint32_t l_210 = 0x22B5A8EEL;
        struct S2 l_211 = {{-1L}};
        l_210 = (safe_add_func_uint32_t_u_u((safe_div_func_uint32_t_u_u(0xEBA09290L, (g_33 , l_14[0][1][3]))), g_42));
        return l_211;
    }
    else
    { 
        return l_212[0][1];
    }
}



static int32_t  func_2(int8_t  p_3, int32_t  p_4)
{ 
    uint8_t l_197 = 0UL;
    int32_t l_198[3][2];
    uint64_t l_204 = 0xE82B33C22A31682BLL;
    int i, j;
    for (i = 0; i < 3; i++)
    {
        for (j = 0; j < 2; j++)
            l_198[i][j] = 1L;
    }
    l_204 |= ((((safe_rshift_func_int8_t_s_u((+l_197), 1)) , (g_70 &= ((l_198[2][0] ^= 0x8C7F8F15L) < l_197))) != ((safe_sub_func_int32_t_s_s((safe_sub_func_int8_t_s_s((g_203 , p_3), l_197)), l_197)) != g_33.f1)) , g_33.f1);
    return p_3;
}



static int8_t  func_5(int32_t  p_6, int32_t  p_7, int64_t  p_8, int64_t  p_9, const uint32_t  p_10)
{ 
    uint32_t l_27 = 0x2589D389L;
    int32_t l_35 = 0xCBD4DAEDL;
    int32_t l_133 = 0x5E95938EL;
    int32_t l_166 = 2L;
    int8_t l_167[5][5] = {{0xF0L,0xF0L,0x7CL,0x7CL,0xF0L},{(-5L),0xE4L,(-5L),0xE4L,(-5L)},{0xF0L,0x7CL,0x7CL,0xF0L,0xF0L},{3L,0xE4L,3L,0xE4L,3L},{0xF0L,0xF0L,0x7CL,0x7CL,0xF0L}};
    int i, j;
    for (g_15 = 0; (g_15 <= 0); g_15 += 1)
    { 
        uint8_t l_34 = 8UL;
        int32_t l_87 = 0xBE97C1FBL;
        uint16_t l_98 = 0UL;
        uint16_t l_119 = 0x2E1AL;
        if (p_8)
        { 
            uint16_t l_32 = 1UL;
            int64_t l_77 = 1L;
            int32_t l_102[5][1][1] = {{{0x71E1A547L}},{{0L}},{{0x71E1A547L}},{{0L}},{{0x71E1A547L}}};
            int i, j, k;
            p_7 ^= (safe_div_func_uint16_t_u_u(func_19((((safe_mul_func_uint16_t_u_u((safe_rshift_func_uint8_t_u_s((l_27 &= g_11), 1)), (l_35 &= ((safe_mod_func_uint64_t_u_u((safe_mod_func_uint16_t_u_u(((l_32 , g_33) , ((l_32 > p_6) && 0x94L)), p_8)), p_6)) > l_34)))) | p_9) , 0x26E1L), g_33, g_33.f1), g_15));
            for (p_6 = 0; (p_6 >= 0); p_6 -= 1)
            { 
                uint16_t l_59[2][2][3] = {{{0xE7C9L,0xE7C9L,0xE7C9L},{0x94CFL,1UL,0x94CFL}},{{0xE7C9L,0xE7C9L,0xE7C9L},{0x94CFL,1UL,0x94CFL}}};
                int i, j, k;
                l_59[1][1][0] = g_57;
                g_70 = (safe_sub_func_uint16_t_u_u((safe_mod_func_uint64_t_u_u((((safe_lshift_func_int8_t_s_u((p_9 & ((0L & (safe_rshift_func_uint16_t_u_s((safe_add_func_uint16_t_u_u(p_7, (g_15 & 3L))), 12))) && p_8)), 5)) && p_8) || 4L), g_11)), (-1L)));
                if (g_33.f1)
                    continue;
            }
            if (((safe_mul_func_int16_t_s_s((safe_add_func_uint16_t_u_u(((safe_mul_func_uint16_t_u_u(l_77, (safe_rshift_func_uint8_t_u_u((l_34 || 18446744073709551615UL), 5)))) ^ (g_57 & l_34)), 0xC2ABL)), 0x1955L)) || l_35))
            { 
                uint16_t l_86 = 0xFD7AL;
                l_87 |= (g_33.f0 > ((safe_lshift_func_int8_t_s_s((g_56 & (((((safe_rshift_func_int16_t_s_u((g_56 > ((safe_sub_func_int32_t_s_s((l_34 > 249UL), 0x25B1A94CL)) | 0x9122L)), 3)) , 0xD95AL) & p_6) & l_86) && 0xA263B4A8L)), 0)) && p_6));
                p_7 = (safe_add_func_int64_t_s_s(((safe_div_func_uint32_t_u_u((g_57 = ((g_57 , p_6) , (safe_rshift_func_uint16_t_u_s(((g_33.f1 = (safe_add_func_int64_t_s_s(((g_101 = ((safe_mod_func_uint8_t_u_u(l_98, (safe_sub_func_int8_t_s_s(p_9, g_33.f1)))) != g_56)) & p_6), 18446744073709551613UL))) || g_58), l_35)))), l_77)) == g_42), p_9));
            }
            else
            { 
                l_102[0][0][0] |= (-1L);
                g_103 = l_87;
            }
        }
        else
        { 
            uint64_t l_121 = 0xADE4A58405453576LL;
            uint16_t l_148 = 65535UL;
            for (l_34 = 0; (l_34 <= 0); l_34 += 1)
            { 
                int i;
                p_7 = (p_7 , (((g_70 >= ((g_16[g_15] , p_9) > 1L)) >= p_9) , g_16[g_15].f0));
            }
            for (g_33.f1 = 0; (g_33.f1 <= 0); g_33.f1 += 1)
            { 
                uint16_t l_120 = 1UL;
                int32_t l_122 = (-6L);
                l_122 |= (safe_add_func_int16_t_s_s(p_10, ((safe_mod_func_uint16_t_u_u((((l_120 ^= (safe_mod_func_uint32_t_u_u((safe_mod_func_int16_t_s_s((((safe_mul_func_uint16_t_u_u(((safe_mul_func_int16_t_s_s((g_118[0][1][1] ^= (l_87 ^= (g_117 = (((g_116 , g_33.f0) ^ p_8) <= 0xD77ED616L)))), p_9)) != g_15), 0x2EB4L)) != p_8) == 2L), l_119)), 0x7E243D31L))) | p_8) || p_10), l_27)) & l_121)));
                p_7 &= (safe_div_func_int32_t_s_s((l_35 || ((0xDFCDC455L ^ (l_133 &= ((safe_mod_func_int8_t_s_s(l_122, (safe_add_func_int64_t_s_s((safe_rshift_func_uint16_t_u_u((l_120 < 0x3456L), g_117)), g_11)))) & p_9))) == p_10)), p_6));
                g_103 |= (safe_sub_func_uint32_t_u_u((g_57 = (p_8 == ((safe_rshift_func_uint16_t_u_u((safe_rshift_func_int8_t_s_s((safe_mul_func_int8_t_s_s(((safe_lshift_func_uint16_t_u_u(((safe_rshift_func_uint16_t_u_u((safe_mod_func_int32_t_s_s((p_7 > l_148), (((safe_div_func_uint16_t_u_u(((p_9 = g_11) && l_133), g_33.f1)) | l_148) && 4L))), 10)) | p_10), 0)) , l_133), l_133)), 7)), l_148)) , p_10))), g_117));
            }
            if (p_6)
                continue;
        }
    }
    if ((safe_add_func_uint32_t_u_u((safe_rshift_func_uint16_t_u_s((g_56--), g_117)), ((+((((safe_add_func_uint8_t_u_u((safe_lshift_func_uint16_t_u_s(((l_133 , (g_58 | (safe_sub_func_uint8_t_u_u((safe_div_func_uint64_t_u_u((l_35 = 0x03099FFC3C19AB70LL), 18446744073709551610UL)), p_7)))) == g_58), 5)), g_103)) <= l_166) < g_118[0][1][1]) > l_167[2][4])) <= p_8))))
    { 
        int8_t l_170 = 0x71L;
        if ((g_103 = g_56))
        { 
            for (g_33.f1 = 0; (g_33.f1 != (-18)); g_33.f1 = safe_sub_func_int8_t_s_s(g_33.f1, 6))
            { 
                return p_6;
            }
        }
        else
        { 
            l_170 |= g_118[0][1][1];
        }
    }
    else
    { 
        int64_t l_171 = (-9L);
        --g_172[2][1];
        for (g_33.f1 = 0; (g_33.f1 > (-28)); --g_33.f1)
        { 
            uint8_t l_185[4] = {0UL,0UL,0UL,0UL};
            int32_t l_193 = (-5L);
            int i;
            l_193 = ((((safe_rshift_func_int8_t_s_u(((safe_rshift_func_int16_t_s_u((safe_mul_func_int16_t_s_s((g_117 &= ((+g_11) && ((l_185[0] = (+0x12C4CB20L)) , ((((safe_unary_minus_func_int8_t_s((((~(safe_rshift_func_int16_t_s_s((((((l_167[2][1] <= (safe_lshift_func_int8_t_s_u((-10L), 2))) & g_57) >= g_172[1][0]) , l_171) ^ g_33.f0), p_9))) & 0x6F6ADDB0L) && 0xA0F4L))) && 0xF9L) , g_192) , p_6)))), g_15)), p_9)) == 0x0324DE1B00A8BA1BLL), 5)) & l_166) < l_193) || g_192.f1.f0);
        }
    }
    p_7 ^= (g_15 < 0UL);
    return p_7;
}



static uint16_t  func_19(int16_t  p_20, struct S0  p_21, uint8_t  p_22)
{ 
    int64_t l_38[2][1];
    int i, j;
    for (i = 0; i < 2; i++)
    {
        for (j = 0; j < 1; j++)
            l_38[i][j] = 0xD54BA4FDAF0DB126LL;
    }
    for (p_20 = 0; (p_20 >= 0); p_20 -= 1)
    { 
        int16_t l_41 = 0x22F7L;
        struct S0 l_47 = {18446744073709551614UL,-8L};
        if ((p_22 > ((safe_rshift_func_uint8_t_u_s((((l_38[1][0] >= (p_21.f0 ^ ((g_42 |= ((safe_add_func_int8_t_s_s(((0L < g_33.f0) && p_22), (-1L))) ^ l_41)) > g_15))) , p_21.f0) & p_20), p_20)) ^ g_11)))
        { 
            uint32_t l_44[4];
            int32_t l_48[3][5] = {{(-1L),(-1L),0xC84D8BC8L,3L,1L},{(-1L),0x809F113DL,0x809F113DL,(-1L),(-1L)},{(-1L),3L,0L,0L,3L}};
            int i, j;
            for (i = 0; i < 4; i++)
                l_44[i] = 0xB06574F2L;
            l_48[0][2] = (+(l_44[0] || (safe_mod_func_int8_t_s_s((g_33.f0 ^ ((l_47 , g_33.f1) == p_20)), 0x95L))));
        }
        else
        { 
            return g_33.f0;
        }
        for (g_42 = 0; (g_42 <= 0); g_42 += 1)
        { 
            const int32_t l_49 = 0xF3D189EEL;
            g_57 = ((((l_49 && (-3L)) ^ ((safe_rshift_func_uint8_t_u_u((g_33.f1 , ((g_56 = (((safe_rshift_func_uint8_t_u_s((safe_lshift_func_int16_t_s_u(l_47.f0, 5)), l_38[1][0])) ^ 8L) | g_33.f1)) <= g_33.f0)), p_21.f0)) > 0x216FBB12L)) || p_20) ^ p_20);
            g_58 = (-1L);
        }
    }
    return l_38[1][0];
}





int test_main(void)
{
    int i, j, k;
    int print_hash_value = 0;

    platform_main_begin();
    crc32_gentab();
    func_1();
    transparent_crc(g_11, "g_11", print_hash_value);
    transparent_crc(g_15, "g_15", print_hash_value);
    for (i = 0; i < 1; i++)
    {
        transparent_crc(g_16[i].f0, "g_16[i].f0", print_hash_value);

    }
    transparent_crc(g_33.f0, "g_33.f0", print_hash_value);
    transparent_crc(g_33.f1, "g_33.f1", print_hash_value);
    transparent_crc(g_42, "g_42", print_hash_value);
    transparent_crc(g_56, "g_56", print_hash_value);
    transparent_crc(g_57, "g_57", print_hash_value);
    transparent_crc(g_58, "g_58", print_hash_value);
    transparent_crc(g_70, "g_70", print_hash_value);
    transparent_crc(g_101, "g_101", print_hash_value);
    transparent_crc(g_103, "g_103", print_hash_value);
    transparent_crc(g_116.f0, "g_116.f0", print_hash_value);
    transparent_crc(g_116.f1, "g_116.f1", print_hash_value);
    transparent_crc(g_116.f2, "g_116.f2", print_hash_value);
    transparent_crc(g_117, "g_117", print_hash_value);
    for (i = 0; i < 1; i++)
    {
        for (j = 0; j < 4; j++)
        {
            for (k = 0; k < 2; k++)
            {
                transparent_crc(g_118[i][j][k], "g_118[i][j][k]", print_hash_value);

            }
        }
    }
    for (i = 0; i < 4; i++)
    {
        for (j = 0; j < 5; j++)
        {
            transparent_crc(g_172[i][j], "g_172[i][j]", print_hash_value);

        }
    }
    transparent_crc(g_192.f0, "g_192.f0", print_hash_value);
    transparent_crc(g_192.f1.f0, "g_192.f1.f0", print_hash_value);
    transparent_crc(g_192.f1.f1, "g_192.f1.f1", print_hash_value);
    transparent_crc(g_192.f2, "g_192.f2", print_hash_value);
    transparent_crc(g_203.f0, "g_203.f0", print_hash_value);
    transparent_crc(g_205, "g_205", print_hash_value);
    return (int)(crc32_context ^ 0xFFFFFFFFUL);
}
