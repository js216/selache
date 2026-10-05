// SPDX-License-Identifier: GPL-3.0
// cctest_csmith_75f56484.c --- cctest case csmith_75f56484 (csmith seed 1979016324)
// Copyright (c) 2026 Jakob Kastelic

/* @expect 0xc6172be4 */
/* @exp_ticks 0x1412 */
/* @sim_err 4.53 */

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

// Options:   -s 1979016324 -o /tmp/csmith_gen_ci2mieko/csmith.c --concise --no-pointers --no-volatiles --no-volatile-pointers --no-bitfields --max-funcs 4 --max-block-size 3 --max-block-depth 3 --max-expr-complexity 5 --max-array-dim 3 --max-array-len-per-dim 5 --max-struct-fields 6 --max-union-fields 4

static long __undefined;


#pragma pack(push)
#pragma pack(1)
struct S1 {
   const uint32_t  f0;
   uint64_t  f1;
   int32_t  f2;
   int64_t  f3;
   uint32_t  f4;
};
#pragma pack(pop)

struct S3 {
   int32_t  f0;
   int16_t  f1;
};

struct S0 {
   uint64_t  f0;
   int32_t  f1;
   const uint32_t  f2;
};

#pragma pack(push)
#pragma pack(1)
struct S4 {
   uint32_t  f0;
   int32_t  f1;
   struct S0  f2;
};
#pragma pack(pop)

struct S2 {
   int32_t  f0;
   uint64_t  f1;
   struct S0  f2;
   int32_t  f3;
};

#pragma pack(push)
#pragma pack(1)
struct S5 {
   int32_t  f0;
   struct S2  f1;
   struct S1  f2;
};
#pragma pack(pop)

union U6 {
   int16_t  f0;
   int16_t  f1;
   const int32_t  f2;
};

union U7 {
   const int32_t  f0;
};


static uint8_t g_6[4][3] = {{0x65L,0x65L,0x65L},{1UL,0xA8L,1UL},{0x65L,0x65L,0x65L},{1UL,0xA8L,1UL}};
static int64_t g_27[4] = {0xC394A737B78F18B0LL,0xC394A737B78F18B0LL,0xC394A737B78F18B0LL,0xC394A737B78F18B0LL};
static uint64_t g_28 = 18446744073709551615UL;
static uint32_t g_36 = 4294967295UL;
static int16_t g_55 = 0x93F7L;
static uint8_t g_56 = 1UL;
static union U7 g_62 = {4L};
static uint32_t g_63 = 1UL;
static int32_t g_76 = 0xCA32D9FBL;
static struct S1 g_78 = {5UL,4UL,0x88274EA1L,-1L,4294967294UL};
static uint16_t g_100 = 9UL;
static struct S3 g_101 = {0x6F8B6600L,0x5E63L};
static uint32_t g_105 = 0xF053ABDBL;
static int16_t g_110[2] = {3L,3L};
static uint8_t g_137 = 255UL;
static int32_t g_154 = 0x401E5B4BL;
static int64_t g_155[3][3][3] = {{{7L,7L,0x3A56081781A7D4A4LL},{0x1352EBC1667867E5LL,0x8F4ACA7994EB943ALL,0xEABF4803A4D647C1LL},{0x1352EBC1667867E5LL,0L,0L}},{{7L,(-2L),0x8F4ACA7994EB943ALL},{0L,0x1352EBC1667867E5LL,0L},{0xA00B00CF652C32F7LL,0x959303987118907BLL,0xEABF4803A4D647C1LL}},{{0x62704DB0D09343FELL,0x959303987118907BLL,0x3A56081781A7D4A4LL},{(-2L),0x1352EBC1667867E5LL,0xDD6E431DA364DE6CLL},{0xB38CE81F14C923DBLL,(-2L),(-2L)}}};
static int64_t g_158 = 9L;
static int64_t g_159 = 0x58CB5513274FA118LL;
static uint32_t g_165 = 0x59681A19L;
static int16_t g_171 = 7L;
static int8_t g_184 = 0xD3L;
static int32_t g_190 = 5L;
static uint32_t g_193 = 4294967295UL;
static struct S3 g_208 = {1L,3L};



static uint64_t  func_1(void);
static struct S3  func_9(int32_t  p_10, union U7  p_11, struct S1  p_12, struct S5  p_13, uint16_t  p_14);
static union U7  func_16(const uint32_t  p_17, union U7  p_18, int8_t  p_19);
static union U7  func_20(int16_t  p_21, int16_t  p_22);




static uint64_t  func_1(void)
{ 
    int8_t l_7 = 3L;
    int32_t l_8 = 0L;
    uint32_t l_15 = 0xD9AB8A87L;
    int32_t l_35[1][5][5] = {{{0xE0AEE481L,6L,0xDCE9DB3FL,(-1L),0xE0AEE481L},{0x3CE724D2L,8L,8L,0x3CE724D2L,8L},{0xE0AEE481L,6L,0x9718B2F1L,6L,0xE0AEE481L},{8L,0x3CE724D2L,8L,8L,0x3CE724D2L},{0xE0AEE481L,(-1L),0xDCE9DB3FL,6L,0xDCE9DB3FL}}};
    struct S5 l_79[2][5][5] = {{{{-1L,{-1L,18446744073709551615UL,{18446744073709551615UL,0x43EB0363L,18446744073709551609UL},0L},{0xF33FCB76L,18446744073709551615UL,0x061D6041L,8L,0xFAA98AF0L}},{0xF23E4526L,{-1L,0xE1FD80D460205436LL,{0xE268291DA39B3803LL,0x325E2F7FL,0x0514B5F7L},1L},{0x53C78930L,0x4DF5F46C1DEFFE84LL,0x9EDA75DDL,0L,0x662417ACL}},{0x4ADEF71BL,{0L,1UL,{18446744073709551606UL,0x38D7A100L,0x09A6A1C6L},-6L},{0UL,0x7A0CA3772BF5F293LL,0L,0x4C0915FC1EA64901LL,4UL}},{0xF23E4526L,{-1L,0xE1FD80D460205436LL,{0xE268291DA39B3803LL,0x325E2F7FL,0x0514B5F7L},1L},{0x53C78930L,0x4DF5F46C1DEFFE84LL,0x9EDA75DDL,0L,0x662417ACL}},{-1L,{-1L,18446744073709551615UL,{18446744073709551615UL,0x43EB0363L,18446744073709551609UL},0L},{0xF33FCB76L,18446744073709551615UL,0x061D6041L,8L,0xFAA98AF0L}}},{{0xA69EDF73L,{4L,0x1DE06325DDBF1A1BLL,{1UL,0x2BE98DEBL,0x300A9085L},0L},{0xC179BD3BL,0x0D6F689573D52B76LL,0x0A484C52L,-7L,0UL}},{0x50D3AC3EL,{0x9617B476L,0xADDFB1779622336ELL,{0xB1F273F2F4379D8BLL,-10L,18446744073709551611UL},-3L},{0xD9C85C18L,18446744073709551615UL,0xFE561D20L,0xA3011AC9FAB1CF0ALL,1UL}},{-7L,{-10L,18446744073709551606UL,{1UL,0x34552768L,18446744073709551611UL},0xC4D6C3E8L},{0xFA607CF5L,0x585644E6105D753ELL,0x00BEEA7BL,4L,4294967289UL}},{0L,{-9L,0x90580498758D7FFCLL,{1UL,1L,18446744073709551614UL},0L},{0x4DF62E77L,0x0DE80311F254279CLL,7L,0L,0UL}},{0x50D3AC3EL,{0x9617B476L,0xADDFB1779622336ELL,{0xB1F273F2F4379D8BLL,-10L,18446744073709551611UL},-3L},{0xD9C85C18L,18446744073709551615UL,0xFE561D20L,0xA3011AC9FAB1CF0ALL,1UL}}},{{-1L,{-1L,18446744073709551615UL,{18446744073709551615UL,0x43EB0363L,18446744073709551609UL},0L},{0xF33FCB76L,18446744073709551615UL,0x061D6041L,8L,0xFAA98AF0L}},{0xD3565F0DL,{0x8C290DB8L,18446744073709551615UL,{18446744073709551615UL,0xDCB14003L,18446744073709551613UL},0x2336C458L},{0UL,18446744073709551615UL,0xD7D739ACL,0xF413EFA4ECE64C31LL,4294967295UL}},{0xD3565F0DL,{0x8C290DB8L,18446744073709551615UL,{18446744073709551615UL,0xDCB14003L,18446744073709551613UL},0x2336C458L},{0UL,18446744073709551615UL,0xD7D739ACL,0xF413EFA4ECE64C31LL,4294967295UL}},{-1L,{-1L,18446744073709551615UL,{18446744073709551615UL,0x43EB0363L,18446744073709551609UL},0L},{0xF33FCB76L,18446744073709551615UL,0x061D6041L,8L,0xFAA98AF0L}},{0xAE68E361L,{0x16C4F008L,0x7B83498CC23DAE7ELL,{0x4AC108E42A34357CLL,0xC58E251DL,0x698F7593L},0x2C5E52BBL},{0x55BA672AL,1UL,-9L,1L,8UL}}},{{0xD1C9D4F0L,{-1L,4UL,{18446744073709551615UL,1L,0xB99AC91FL},0xFDD43B54L},{4UL,0x14550C22E8BE43F0LL,0x8F5B55ECL,0x14A41B78C417BC72LL,0UL}},{-8L,{0x1D558A6DL,18446744073709551606UL,{0xD5723DD5295B34A7LL,0x5ECD179BL,0x41CCEB61L},-5L},{0xABD02100L,5UL,1L,0x786F59E05BB15C06LL,4294967295UL}},{-2L,{0xF3A18F14L,0x530505B80643A2F0LL,{18446744073709551611UL,-1L,0UL},-1L},{18446744073709551615UL,0xFD930511C70F4A07LL,-8L,0x5F0395E10BBF0A6BLL,4294967291UL}},{0x50D3AC3EL,{0x9617B476L,0xADDFB1779622336ELL,{0xB1F273F2F4379D8BLL,-10L,18446744073709551611UL},-3L},{0xD9C85C18L,18446744073709551615UL,0xFE561D20L,0xA3011AC9FAB1CF0ALL,1UL}},{0x50D3AC3EL,{0x9617B476L,0xADDFB1779622336ELL,{0xB1F273F2F4379D8BLL,-10L,18446744073709551611UL},-3L},{0xD9C85C18L,18446744073709551615UL,0xFE561D20L,0xA3011AC9FAB1CF0ALL,1UL}}},{{0xEE3FE426L,{0xADE66CDFL,0x547BDC28BEC3B116LL,{0xE8D70DEC899BC1BBLL,7L,0xC292C6C4L},-3L},{18446744073709551615UL,0UL,0x5FB703A7L,0xA61A6B3F764A2DA5LL,4294967295UL}},{-1L,{-1L,18446744073709551615UL,{18446744073709551615UL,0x43EB0363L,18446744073709551609UL},0L},{0xF33FCB76L,18446744073709551615UL,0x061D6041L,8L,0xFAA98AF0L}},{0xEE3FE426L,{0xADE66CDFL,0x547BDC28BEC3B116LL,{0xE8D70DEC899BC1BBLL,7L,0xC292C6C4L},-3L},{18446744073709551615UL,0UL,0x5FB703A7L,0xA61A6B3F764A2DA5LL,4294967295UL}},{0xAE68E361L,{0x16C4F008L,0x7B83498CC23DAE7ELL,{0x4AC108E42A34357CLL,0xC58E251DL,0x698F7593L},0x2C5E52BBL},{0x55BA672AL,1UL,-9L,1L,8UL}},{-1L,{-1L,18446744073709551615UL,{18446744073709551615UL,0x43EB0363L,18446744073709551609UL},0L},{0xF33FCB76L,18446744073709551615UL,0x061D6041L,8L,0xFAA98AF0L}}}},{{{0x50D3AC3EL,{0x9617B476L,0xADDFB1779622336ELL,{0xB1F273F2F4379D8BLL,-10L,18446744073709551611UL},-3L},{0xD9C85C18L,18446744073709551615UL,0xFE561D20L,0xA3011AC9FAB1CF0ALL,1UL}},{-7L,{-10L,18446744073709551606UL,{1UL,0x34552768L,18446744073709551611UL},0xC4D6C3E8L},{0xFA607CF5L,0x585644E6105D753ELL,0x00BEEA7BL,4L,4294967289UL}},{0L,{-9L,0x90580498758D7FFCLL,{1UL,1L,18446744073709551614UL},0L},{0x4DF62E77L,0x0DE80311F254279CLL,7L,0L,0UL}},{0x50D3AC3EL,{0x9617B476L,0xADDFB1779622336ELL,{0xB1F273F2F4379D8BLL,-10L,18446744073709551611UL},-3L},{0xD9C85C18L,18446744073709551615UL,0xFE561D20L,0xA3011AC9FAB1CF0ALL,1UL}},{0L,{-9L,0x90580498758D7FFCLL,{1UL,1L,18446744073709551614UL},0L},{0x4DF62E77L,0x0DE80311F254279CLL,7L,0L,0UL}}},{{0xCF876E49L,{0xE341DA9CL,18446744073709551614UL,{1UL,0x4E32F9EFL,0x8E810CDFL},0x940C85F2L},{0xE389797DL,0xE0566CB4C1666049LL,-10L,0x45EE52087D55B84CLL,0xE31A558FL}},{0xCF876E49L,{0xE341DA9CL,18446744073709551614UL,{1UL,0x4E32F9EFL,0x8E810CDFL},0x940C85F2L},{0xE389797DL,0xE0566CB4C1666049LL,-10L,0x45EE52087D55B84CLL,0xE31A558FL}},{0x4ADEF71BL,{0L,1UL,{18446744073709551606UL,0x38D7A100L,0x09A6A1C6L},-6L},{0UL,0x7A0CA3772BF5F293LL,0L,0x4C0915FC1EA64901LL,4UL}},{-1L,{-1L,18446744073709551615UL,{18446744073709551615UL,0x43EB0363L,18446744073709551609UL},0L},{0xF33FCB76L,18446744073709551615UL,0x061D6041L,8L,0xFAA98AF0L}},{0xF23E4526L,{-1L,0xE1FD80D460205436LL,{0xE268291DA39B3803LL,0x325E2F7FL,0x0514B5F7L},1L},{0x53C78930L,0x4DF5F46C1DEFFE84LL,0x9EDA75DDL,0L,0x662417ACL}}},{{0xA69EDF73L,{4L,0x1DE06325DDBF1A1BLL,{1UL,0x2BE98DEBL,0x300A9085L},0L},{0xC179BD3BL,0x0D6F689573D52B76LL,0x0A484C52L,-7L,0UL}},{0xD1C9D4F0L,{-1L,4UL,{18446744073709551615UL,1L,0xB99AC91FL},0xFDD43B54L},{4UL,0x14550C22E8BE43F0LL,0x8F5B55ECL,0x14A41B78C417BC72LL,0UL}},{0L,{-9L,0x90580498758D7FFCLL,{1UL,1L,18446744073709551614UL},0L},{0x4DF62E77L,0x0DE80311F254279CLL,7L,0L,0UL}},{0L,{-9L,0x90580498758D7FFCLL,{1UL,1L,18446744073709551614UL},0L},{0x4DF62E77L,0x0DE80311F254279CLL,7L,0L,0UL}},{0xD1C9D4F0L,{-1L,4UL,{18446744073709551615UL,1L,0xB99AC91FL},0xFDD43B54L},{4UL,0x14550C22E8BE43F0LL,0x8F5B55ECL,0x14A41B78C417BC72LL,0UL}}},{{0xF23E4526L,{-1L,0xE1FD80D460205436LL,{0xE268291DA39B3803LL,0x325E2F7FL,0x0514B5F7L},1L},{0x53C78930L,0x4DF5F46C1DEFFE84LL,0x9EDA75DDL,0L,0x662417ACL}},{0xD3565F0DL,{0x8C290DB8L,18446744073709551615UL,{18446744073709551615UL,0xDCB14003L,18446744073709551613UL},0x2336C458L},{0UL,18446744073709551615UL,0xD7D739ACL,0xF413EFA4ECE64C31LL,4294967295UL}},{0xEE3FE426L,{0xADE66CDFL,0x547BDC28BEC3B116LL,{0xE8D70DEC899BC1BBLL,7L,0xC292C6C4L},-3L},{18446744073709551615UL,0UL,0x5FB703A7L,0xA61A6B3F764A2DA5LL,4294967295UL}},{0xF23E4526L,{-1L,0xE1FD80D460205436LL,{0xE268291DA39B3803LL,0x325E2F7FL,0x0514B5F7L},1L},{0x53C78930L,0x4DF5F46C1DEFFE84LL,0x9EDA75DDL,0L,0x662417ACL}},{0xAE68E361L,{0x16C4F008L,0x7B83498CC23DAE7ELL,{0x4AC108E42A34357CLL,0xC58E251DL,0x698F7593L},0x2C5E52BBL},{0x55BA672AL,1UL,-9L,1L,8UL}}},{{-8L,{0x1D558A6DL,18446744073709551606UL,{0xD5723DD5295B34A7LL,0x5ECD179BL,0x41CCEB61L},-5L},{0xABD02100L,5UL,1L,0x786F59E05BB15C06LL,4294967295UL}},{0xD1C9D4F0L,{-1L,4UL,{18446744073709551615UL,1L,0xB99AC91FL},0xFDD43B54L},{4UL,0x14550C22E8BE43F0LL,0x8F5B55ECL,0x14A41B78C417BC72LL,0UL}},{-2L,{0xF3A18F14L,0x530505B80643A2F0LL,{18446744073709551611UL,-1L,0UL},-1L},{18446744073709551615UL,0xFD930511C70F4A07LL,-8L,0x5F0395E10BBF0A6BLL,4294967291UL}},{0xD1C9D4F0L,{-1L,4UL,{18446744073709551615UL,1L,0xB99AC91FL},0xFDD43B54L},{4UL,0x14550C22E8BE43F0LL,0x8F5B55ECL,0x14A41B78C417BC72LL,0UL}},{-8L,{0x1D558A6DL,18446744073709551606UL,{0xD5723DD5295B34A7LL,0x5ECD179BL,0x41CCEB61L},-5L},{0xABD02100L,5UL,1L,0x786F59E05BB15C06LL,4294967295UL}}}}};
    int i, j, k;
    l_8 = (safe_mod_func_int16_t_s_s((l_7 = (safe_add_func_uint16_t_u_u(g_6[1][0], (g_6[2][1] | (g_6[1][0] , 0xB35EDADE0980DB95LL))))), g_6[2][2]));
    g_208 = func_9(l_15, func_16(l_8, func_20((((safe_add_func_uint32_t_u_u((safe_sub_func_int8_t_s_s(((--g_28) <= ((l_35[0][0][2] ^= (safe_lshift_func_uint16_t_u_u((g_6[1][0] & ((safe_add_func_uint8_t_u_u((g_27[3] ^ 0x12A7L), (-6L))) & g_27[2])), g_6[1][0]))) == 0xC012777FL)), 6L)), 0x9A7B2E0AL)) , 0UL) , l_35[0][0][1]), l_15), l_8), g_78, l_79[0][2][3], l_15);
    return g_28;
}



static struct S3  func_9(int32_t  p_10, union U7  p_11, struct S1  p_12, struct S5  p_13, uint16_t  p_14)
{ 
    int16_t l_96 = (-1L);
    struct S3 l_130[4][2] = {{{-1L,-1L},{0xD656744AL,0L}},{{0xD656744AL,0L},{-1L,-1L}},{{0xD656744AL,0L},{0xD656744AL,0L}},{{-1L,-1L},{0xD656744AL,0L}}};
    int32_t l_140 = 8L;
    struct S1 l_150 = {0x0FF72CBDL,0x2DF4A33FF7387452LL,-1L,-1L,0xDA2071F1L};
    uint32_t l_162[1];
    uint64_t l_175[5] = {0x5DE0DADF907BA93ELL,0x5DE0DADF907BA93ELL,0x5DE0DADF907BA93ELL,0x5DE0DADF907BA93ELL,0x5DE0DADF907BA93ELL};
    int32_t l_188[3][2][4] = {{{0L,0L,0xAE876B6CL,0xAE876B6CL},{0x883B9D34L,0x883B9D34L,0xAE876B6CL,(-1L)}},{{0L,0L,0L,0L},{(-9L),0L,(-1L),0L}},{{(-1L),0L,(-9L),0L},{0L,0L,0L,(-1L)}}};
    union U6 l_198[1] = {{0xEFC0L}};
    int i, j, k;
    for (i = 0; i < 1; i++)
        l_162[i] = 4294967293UL;
    for (p_13.f1.f2.f1 = 0; (p_13.f1.f2.f1 == 2); ++p_13.f1.f2.f1)
    { 
        int16_t l_84 = (-1L);
        int32_t l_97 = (-8L);
        struct S3 l_129[4][4] = {{{0x438E2FDBL,0xAD61L},{0x438E2FDBL,0xAD61L},{0x438E2FDBL,0xAD61L},{0x438E2FDBL,0xAD61L}},{{0x438E2FDBL,0xAD61L},{0x438E2FDBL,0xAD61L},{0x438E2FDBL,0xAD61L},{0x438E2FDBL,0xAD61L}},{{0x438E2FDBL,0xAD61L},{0x438E2FDBL,0xAD61L},{0x438E2FDBL,0xAD61L},{0x438E2FDBL,0xAD61L}},{{0x438E2FDBL,0xAD61L},{0x438E2FDBL,0xAD61L},{0x438E2FDBL,0xAD61L},{0x438E2FDBL,0xAD61L}}};
        struct S3 l_131 = {4L,0x4630L};
        int i, j;
        if ((safe_div_func_uint16_t_u_u(((0UL ^ (l_84 ^= g_78.f0)) & (safe_unary_minus_func_uint16_t_u((safe_rshift_func_uint16_t_u_s(g_62.f0, 9))))), (safe_mod_func_int8_t_s_s((8L & p_10), 0xA1L)))))
        { 
            uint8_t l_98 = 0x96L;
            int32_t l_99 = 0x104BDE13L;
            struct S3 l_102[5] = {{8L,1L},{8L,1L},{8L,1L},{8L,1L},{8L,1L}};
            int i;
            g_100 = (l_99 = (p_10 >= (g_78.f4 = (safe_sub_func_uint16_t_u_u((safe_rshift_func_int16_t_s_s((l_97 = (safe_mul_func_uint16_t_u_u(l_96, 1UL))), 3)), (((((g_63 > g_55) != p_10) | l_98) ^ 0x09F5L) & g_78.f0))))));
            l_102[2] = g_101;
            for (g_55 = 0; (g_55 < 12); g_55 = safe_add_func_uint8_t_u_u(g_55, 1))
            { 
                if (l_96)
                    break;
            }
        }
        else
        { 
            int8_t l_120 = 0L;
            --g_105;
            for (l_97 = (-17); (l_97 == 8); l_97 = safe_add_func_uint8_t_u_u(l_97, 6))
            { 
                g_110[1] &= p_13.f1.f2.f0;
                if (p_14)
                    break;
                p_13.f0 = p_14;
            }
            for (p_14 = 26; (p_14 > 47); p_14 = safe_add_func_uint64_t_u_u(p_14, 1))
            { 
                const struct S4 l_117 = {0x565B60ACL,1L,{0UL,0x69673EEEL,18446744073709551611UL}};
                uint64_t l_121 = 0x94863BCAAB667D2BLL;
                p_13.f0 &= (((safe_mod_func_uint16_t_u_u(g_6[3][1], (((((safe_lshift_func_uint16_t_u_u(0x9DD0L, 8)) > (((l_117 , (safe_rshift_func_uint16_t_u_u(l_120, 13))) & 0x1C89E38A5526950CLL) , l_97)) > 0xAACBB44BL) ^ 255UL) & l_121))) == p_13.f1.f2.f0) || g_78.f2);
                if (g_6[2][2])
                    continue;
            }
        }
        for (g_100 = 0; (g_100 <= 2); g_100 += 1)
        { 
            int32_t l_128 = 1L;
            int i, j;
            if (((safe_sub_func_int32_t_s_s((l_128 = ((safe_mul_func_int8_t_s_s(g_6[g_100][g_100], (((g_56 = g_6[g_100][g_100]) && ((safe_lshift_func_int8_t_s_s(l_97, 2)) , ((((0x34102941L || p_13.f2.f4) < (-1L)) <= p_12.f0) | p_12.f4))) < p_13.f1.f0))) == 0x03F3BF9FL)), 4294967294UL)) > 9UL))
            { 
                l_131 = (l_130[0][1] = l_129[2][0]);
            }
            else
            { 
                g_101 = g_101;
                g_137 |= (l_128 &= (((0x0B996A79BAE44E3DLL > (safe_unary_minus_func_uint32_t_u(p_10))) & g_110[1]) , ((safe_mod_func_int16_t_s_s((safe_mod_func_int8_t_s_s(p_13.f2.f4, 0x58L)), l_84)) < l_96)));
                l_128 = (safe_add_func_int8_t_s_s(l_129[2][0].f0, (p_14 != ((l_130[0][1].f0 | ((((l_130[0][1].f1 , l_97) > 9UL) >= 0xC351D04491F7684ELL) && p_13.f1.f2.f2)) <= 0x753B413ECA28C0AELL))));
            }
            l_140 &= (-1L);
            l_97 &= (~((249UL > 248UL) < (safe_sub_func_int32_t_s_s((p_13.f1.f0 ^= (g_101.f0 | l_96)), 4294967295UL))));
        }
    }
    for (g_78.f3 = 1; (g_78.f3 >= 0); g_78.f3 -= 1)
    { 
        int32_t l_151 = (-1L);
        int32_t l_160[4];
        struct S5 l_174 = {0x0EF8E2C7L,{0x7117CDE0L,0xAF6430CB2AB0A6C2LL,{0xC38D991BF46D65B0LL,0xD46AD4EFL,0x1F7841CAL},-5L},{0x2DBF7B13L,0x3004D836B3EBBC57LL,-1L,0L,0xDB9C2B1DL}};
        int i;
        for (i = 0; i < 4; i++)
            l_160[i] = 0xC5D9CE62L;
        p_13.f1.f0 &= (safe_div_func_int16_t_s_s(((safe_mod_func_int64_t_s_s((safe_add_func_int64_t_s_s(g_27[(g_78.f3 + 2)], (l_151 ^= (l_150 , (-6L))))), g_110[g_78.f3])) >= 1UL), 7L));
        for (p_13.f2.f3 = 0; (p_13.f2.f3 <= 1); p_13.f2.f3 += 1)
        { 
            int64_t l_152 = 0x9070C8B1AC3CE05ELL;
            int32_t l_153 = 0L;
            int32_t l_156 = 0xE647D65CL;
            int i;
            for (g_105 = 0; (g_105 <= 1); g_105 += 1)
            { 
                int32_t l_157 = 0x8741E03DL;
                int32_t l_161[5] = {(-1L),(-1L),(-1L),(-1L),(-1L)};
                int i;
                l_152 = (g_110[g_105] != g_110[g_78.f3]);
                ++l_162[0];
            }
            if (g_110[p_13.f2.f3])
            { 
                uint32_t l_170 = 1UL;
                g_171 = (((g_78.f1 = l_96) | g_165) > ((safe_div_func_int32_t_s_s((p_13.f1.f0 = (((p_14++) ^ ((l_170 && (0x0DAC7CBAL && 0xC4C33CC8L)) >= g_63)) >= g_6[3][2])), l_150.f4)) < g_101.f0));
            }
            else
            { 
                p_13.f1.f2.f1 = (safe_mod_func_int16_t_s_s(((l_174 , (((l_175[0] > (safe_mul_func_uint8_t_u_u(p_13.f1.f2.f0, 0xF1L))) & g_155[2][0][1]) > g_56)) ^ 9UL), g_154));
                l_156 |= 7L;
                l_140 = (-1L);
            }
            l_130[0][1] = l_130[0][1];
        }
        if (l_174.f1.f2.f1)
        { 
            struct S4 l_182 = {0x7A7E7F28L,-1L,{9UL,-1L,0UL}};
            int32_t l_187 = 0x6C62EADBL;
            int32_t l_189[3][4][1] = {{{(-5L)},{0x2B40DBB4L},{(-5L)},{0x2B40DBB4L}},{{(-5L)},{0x2B40DBB4L},{(-5L)},{0x2B40DBB4L}},{{(-5L)},{0x2B40DBB4L},{(-5L)},{0x2B40DBB4L}}};
            int32_t l_191[4] = {0xD2193D00L,0xD2193D00L,0xD2193D00L,0xD2193D00L};
            int i, j, k;
            if ((safe_rshift_func_uint16_t_u_u((safe_rshift_func_int8_t_s_s((g_55 <= (l_182 , g_105)), 3)), 15)))
            { 
                struct S3 l_183[3] = {{0x32F5110CL,0x1D9DL},{0x32F5110CL,0x1D9DL},{0x32F5110CL,0x1D9DL}};
                int32_t l_185 = 2L;
                int32_t l_186 = 7L;
                int32_t l_192 = 1L;
                int i;
                l_183[0] = g_101;
                if (g_154)
                    continue;
                g_193++;
            }
            else
            { 
                struct S3 l_206 = {0xAF70A99FL,2L};
                int i;
                p_13.f1.f0 ^= (safe_rshift_func_uint16_t_u_s((l_198[0] , g_27[g_78.f3]), ((-1L) != (l_160[3] = ((safe_add_func_uint8_t_u_u((safe_unary_minus_func_uint64_t_u(((g_110[g_78.f3] = (safe_sub_func_uint8_t_u_u((safe_add_func_int16_t_s_s(g_28, g_159)), p_13.f2.f2))) , 7UL))), g_137)) & 0UL)))));
                l_206 = g_101;
            }
        }
        else
        { 
            struct S3 l_207 = {0xE1793FD4L,0x5B5CL};
            return l_207;
        }
    }
    return g_101;
}



static union U7  func_16(const uint32_t  p_17, union U7  p_18, int8_t  p_19)
{ 
    uint16_t l_74 = 0x6B3EL;
    int32_t l_75 = (-1L);
    int32_t l_77 = 0x7F8E4820L;
    --g_63;
    l_77 ^= ((p_18.f0 != (safe_add_func_uint64_t_u_u((((safe_rshift_func_uint16_t_u_u(g_56, (((g_27[2] < (g_76 = ((safe_lshift_func_uint8_t_u_u((l_75 = ((safe_rshift_func_uint8_t_u_u(6UL, 0)) > l_74)), 2)) > 0xD6FFC8DFB1A91649LL))) , l_75) || l_74))) | g_63) == g_27[2]), 0x29ADFF6575EB9154LL))) != l_74);
    return g_62;
}



static union U7  func_20(int16_t  p_21, int16_t  p_22)
{ 
    uint64_t l_48 = 0x6E690D922041F5FBLL;
    int32_t l_53[4];
    int32_t l_54 = (-9L);
    int i;
    for (i = 0; i < 4; i++)
        l_53[i] = 0x75314680L;
    g_36 = g_28;
    for (p_22 = 20; (p_22 <= 20); ++p_22)
    { 
        union U6 l_46 = {0L};
        l_54 = (safe_mul_func_int8_t_s_s((safe_rshift_func_int16_t_s_s((safe_unary_minus_func_int64_t_s((0x70L & ((safe_rshift_func_int16_t_s_u(((l_53[1] &= ((((((l_46 , (+(l_48 <= (((safe_mod_func_uint8_t_u_u((safe_lshift_func_uint16_t_u_s(0UL, p_21)), l_48)) , p_21) | p_22)))) <= g_6[1][1]) & g_6[2][1]) , (-1L)) <= l_48) && g_6[1][0])) > 0x5A4CL), g_6[0][2])) ^ p_21)))), 6)), g_36));
        g_56++;
    }
    for (g_36 = 22; (g_36 != 49); g_36++)
    { 
        int32_t l_61 = 3L;
        if (l_61)
            break;
        return g_62;
    }
    return g_62;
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
        for (j = 0; j < 3; j++)
        {
            transparent_crc(g_6[i][j], "g_6[i][j]", print_hash_value);

        }
    }
    for (i = 0; i < 4; i++)
    {
        transparent_crc(g_27[i], "g_27[i]", print_hash_value);

    }
    transparent_crc(g_28, "g_28", print_hash_value);
    transparent_crc(g_36, "g_36", print_hash_value);
    transparent_crc(g_55, "g_55", print_hash_value);
    transparent_crc(g_56, "g_56", print_hash_value);
    transparent_crc(g_62.f0, "g_62.f0", print_hash_value);
    transparent_crc(g_63, "g_63", print_hash_value);
    transparent_crc(g_76, "g_76", print_hash_value);
    transparent_crc(g_78.f0, "g_78.f0", print_hash_value);
    transparent_crc(g_78.f1, "g_78.f1", print_hash_value);
    transparent_crc(g_78.f2, "g_78.f2", print_hash_value);
    transparent_crc(g_78.f3, "g_78.f3", print_hash_value);
    transparent_crc(g_78.f4, "g_78.f4", print_hash_value);
    transparent_crc(g_100, "g_100", print_hash_value);
    transparent_crc(g_101.f0, "g_101.f0", print_hash_value);
    transparent_crc(g_101.f1, "g_101.f1", print_hash_value);
    transparent_crc(g_105, "g_105", print_hash_value);
    for (i = 0; i < 2; i++)
    {
        transparent_crc(g_110[i], "g_110[i]", print_hash_value);

    }
    transparent_crc(g_137, "g_137", print_hash_value);
    transparent_crc(g_154, "g_154", print_hash_value);
    for (i = 0; i < 3; i++)
    {
        for (j = 0; j < 3; j++)
        {
            for (k = 0; k < 3; k++)
            {
                transparent_crc(g_155[i][j][k], "g_155[i][j][k]", print_hash_value);

            }
        }
    }
    transparent_crc(g_158, "g_158", print_hash_value);
    transparent_crc(g_159, "g_159", print_hash_value);
    transparent_crc(g_165, "g_165", print_hash_value);
    transparent_crc(g_171, "g_171", print_hash_value);
    transparent_crc(g_184, "g_184", print_hash_value);
    transparent_crc(g_190, "g_190", print_hash_value);
    transparent_crc(g_193, "g_193", print_hash_value);
    transparent_crc(g_208.f0, "g_208.f0", print_hash_value);
    transparent_crc(g_208.f1, "g_208.f1", print_hash_value);
    return (int)(crc32_context ^ 0xFFFFFFFFUL);
}
