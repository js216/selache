// SPDX-License-Identifier: GPL-3.0
// cctest_csmith_8b1f496e.c --- cctest case csmith_8b1f496e (csmith seed 2334083438)
// Copyright (c) 2026 Jakob Kastelic

/* @expect 0xe66c33e4 */
/* @exp_ticks 0x1055 */
/* @sim_err 2966 */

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

// Options:   -s 2334083438 -o /tmp/csmith_gen_hm_35gis/csmith.c --concise --no-pointers --no-volatiles --no-volatile-pointers --no-bitfields --max-funcs 4 --max-block-size 3 --max-block-depth 3 --max-expr-complexity 5 --max-array-dim 3 --max-array-len-per-dim 5 --max-struct-fields 6 --max-union-fields 4

static long __undefined;


#pragma pack(push)
#pragma pack(1)
struct S0 {
   uint8_t  f0;
   const int8_t  f1;
   int64_t  f2;
   uint32_t  f3;
   const uint64_t  f4;
   uint32_t  f5;
};
#pragma pack(pop)

union U1 {
   uint16_t  f0;
};

union U2 {
   struct S0  f0;
};

union U3 {
   struct S0  f0;
   uint32_t  f1;
   const uint8_t  f2;
   uint32_t  f3;
};

union U4 {
   uint32_t  f0;
   struct S0  f1;
};

union U5 {
   int32_t  f0;
   uint64_t  f1;
};


static int16_t g_6 = (-1L);
static uint16_t g_14 = 0xC248L;
static uint8_t g_23 = 254UL;
static union U3 g_24 = {{0x29L,0xB5L,-1L,4294967288UL,18446744073709551610UL,0xA6F944DCL}};
static int8_t g_35 = 0x2AL;
static union U5 g_43[3][2][3] = {{{{0L},{0xED69B12DL},{0xED69B12DL}},{{1L},{-6L},{1L}}},{{{0L},{0L},{0xED69B12DL}},{{0x167647CFL},{-6L},{0x167647CFL}}},{{{0L},{0xED69B12DL},{0xED69B12DL}},{{1L},{-6L},{1L}}}};
static int32_t g_45 = (-1L);
static uint32_t g_47 = 4294967295UL;
static uint8_t g_59 = 0x3EL;
static int8_t g_61 = 1L;
static union U2 g_64 = {{1UL,0xCAL,0x6320CFA8270AEE99LL,4294967295UL,0x92BF48DF11712D94LL,0UL}};
static int64_t g_68[3] = {0x49BA410498C5D292LL,0x49BA410498C5D292LL,0x49BA410498C5D292LL};
static uint64_t g_77 = 18446744073709551608UL;
static uint16_t g_85 = 65528UL;
static int32_t g_94[2][4] = {{6L,6L,6L,6L},{6L,6L,6L,6L}};
static uint64_t g_102 = 0x96FC21787F8654D6LL;
static int64_t g_115 = 2L;
static uint64_t g_116 = 0xF26E7CEC01541C76LL;
static int32_t g_120[3] = {0x490DA094L,0x490DA094L,0x490DA094L};
static uint64_t g_174 = 0x8A32CF900747FD14LL;
static int8_t g_221 = 0x0EL;
static union U4 g_224 = {1UL};
static union U1 g_227 = {0x7911L};



static union U3  func_1(void);
static int32_t  func_2(int16_t  p_3);
static uint8_t  func_11(uint16_t  p_12, int64_t  p_13);
static union U4  func_15(union U1  p_16, union U3  p_17, uint32_t  p_18, union U3  p_19, int32_t  p_20);




static union U3  func_1(void)
{ 
    int32_t l_4[4] = {0x88146CDEL,0x88146CDEL,0x88146CDEL,0x88146CDEL};
    int32_t l_230 = 1L;
    uint32_t l_240 = 0xE29FCA54L;
    uint64_t l_281 = 18446744073709551610UL;
    uint16_t l_284 = 1UL;
    union U3 l_297 = {{0UL,3L,0x28B5C55E803D2FD9LL,9UL,0UL,0xC624264CL}};
    int i;
    g_221 &= func_2(l_4[2]);
    for (g_14 = 0; (g_14 > 35); g_14++)
    { 
        union U1 l_226 = {0xB59DL};
        uint32_t l_267 = 0x45326B0DL;
        uint16_t l_268 = 0xAF82L;
        if ((g_224 , (((((!((g_227 = l_226) , ((safe_rshift_func_int8_t_s_s((l_230 = ((g_24.f0.f1 != l_4[2]) | l_4[2])), g_43[2][1][1].f0)) > g_116))) || 0x9994865011036F43LL) != (-1L)) ^ l_4[0]) , 0x8974C40AL)))
        { 
            uint64_t l_241 = 0x584101848D0E2A1ELL;
            if ((safe_add_func_uint32_t_u_u(((+(safe_lshift_func_int8_t_s_u((g_64.f0.f2 == l_4[0]), (((g_120[1] = ((safe_lshift_func_uint16_t_u_u(((safe_add_func_uint16_t_u_u(65535UL, g_85)) ^ l_240), 2)) ^ 0x67E034972C2B5224LL)) & (-1L)) <= 65535UL)))) == l_241), l_230)))
            { 
                union U3 l_242 = {{0xA9L,8L,0xC544A1050D8D78F5LL,0x50C07D86L,0x3A89B0C404CD81E7LL,4294967291UL}};
                return l_242;
            }
            else
            { 
                int8_t l_250 = 0x0AL;
                uint64_t l_253 = 0xFBBEDD94085A30D5LL;
                g_120[0] = ((0L & (safe_unary_minus_func_uint64_t_u((l_230 = (safe_mod_func_uint16_t_u_u(g_102, (((safe_sub_func_uint32_t_u_u(((safe_mul_func_int16_t_s_s(l_250, 1L)) <= 0x6FL), l_226.f0)) != g_45) | l_241))))))) , 1L);
                g_120[0] = (g_23 < (((safe_sub_func_uint32_t_u_u(l_253, (safe_add_func_uint64_t_u_u((((((((safe_mul_func_int16_t_s_s((0x5BL | ((safe_sub_func_int8_t_s_s(((safe_sub_func_uint16_t_u_u((safe_sub_func_int8_t_s_s(0L, l_241)), l_240)) || l_253), l_253)) < 252UL)), g_47)) != 0x420EL) , (-3L)) || g_43[2][1][1].f0) > l_226.f0) == l_226.f0) & g_64.f0.f1), 18446744073709551615UL)))) ^ g_227.f0) & g_64.f0.f3));
            }
            return g_24;
        }
        else
        { 
            union U3 l_266 = {{248UL,0L,0xC5C362547E73FD26LL,5UL,1UL,4294967289UL}};
            for (g_116 = 0; (g_116 == 5); g_116 = safe_add_func_int32_t_s_s(g_116, 1))
            { 
                return l_266;
            }
        }
        if (l_267)
        { 
            g_120[0] = ((l_268 &= g_64.f0.f4) || (g_64.f0.f2 = (safe_lshift_func_int8_t_s_u((safe_unary_minus_func_int16_t_s(g_35)), 6))));
        }
        else
        { 
            int64_t l_280 = 0L;
            g_120[1] = ((((safe_mod_func_int64_t_s_s((safe_mul_func_uint8_t_u_u(l_226.f0, ((((((g_24.f2 & 4294967295UL) || ((safe_div_func_uint8_t_u_u(((safe_mod_func_int16_t_s_s(((0x0A5A646F1837497FLL == l_280) > g_102), l_280)) && 0x34L), l_280)) ^ g_68[2])) != g_224.f0) , 0UL) & 0xFFL) > l_230))), l_281)) & g_227.f0) , g_47) < l_280);
        }
        l_230 = (1UL != (l_4[1] = ((((safe_add_func_uint16_t_u_u(l_284, (safe_sub_func_uint64_t_u_u((safe_mul_func_int8_t_s_s((safe_sub_func_uint32_t_u_u(((((safe_mul_func_uint16_t_u_u((safe_lshift_func_uint16_t_u_s(((-8L) <= ((safe_rshift_func_int8_t_s_u(l_226.f0, 2)) | g_120[0])), 5)), g_47)) != l_226.f0) == g_59) , 4UL), g_120[0])), l_4[2])), g_94[0][0])))) , g_61) , g_227.f0) | 0x7D2E3168ACB36B85LL)));
    }
    l_4[2] |= (g_64 , g_24.f0.f1);
    return l_297;
}



static int32_t  func_2(int16_t  p_3)
{ 
    union U1 l_5[5] = {{3UL},{3UL},{3UL},{3UL},{3UL}};
    int32_t l_176 = 5L;
    int32_t l_178 = 0x6995B3EAL;
    int32_t l_182 = 0L;
    int32_t l_184 = 0xACE08CD4L;
    int32_t l_185 = (-1L);
    int32_t l_186[5][2][2] = {{{0x5B360F52L,0L},{0x5B360F52L,0L}},{{0x5B360F52L,0L},{0x5B360F52L,0L}},{{0x5B360F52L,0L},{0x5B360F52L,0L}},{{0x5B360F52L,0L},{0x5B360F52L,0L}},{{0x5B360F52L,0L},{0x5B360F52L,0L}}};
    union U3 l_209 = {{0xECL,-4L,0xC2A144F9DCC439E3LL,0x76584DEBL,0UL,0x0580F477L}};
    int i, j, k;
    for (p_3 = 1; (p_3 <= 4); p_3 += 1)
    { 
        int8_t l_177[2];
        int32_t l_179 = 0xDE74A5FEL;
        int32_t l_180 = 0x09CDAB9FL;
        int32_t l_181 = 0xEFA27BBEL;
        int32_t l_183[1];
        uint8_t l_187 = 0xD6L;
        int32_t l_190[1][2][3] = {{{3L,3L,1L},{3L,3L,1L}}};
        const union U1 l_191 = {65527UL};
        int i, j, k;
        for (i = 0; i < 2; i++)
            l_177[i] = 0L;
        for (i = 0; i < 1; i++)
            l_183[i] = 1L;
        l_176 = (g_6 & (p_3 , (safe_rshift_func_uint8_t_u_u(((((safe_mod_func_uint64_t_u_u(p_3, ((func_11(p_3, p_3) | p_3) , 0x1354E1D6FB1F6A92LL))) || p_3) , p_3) ^ g_115), 1))));
        l_187--;
        if ((g_120[0] = (l_190[0][0][2] > (l_191 , (((safe_div_func_int8_t_s_s(((safe_mod_func_uint32_t_u_u((safe_sub_func_uint64_t_u_u((((g_24.f0.f0--) & (((+p_3) && (l_182 <= l_179)) >= l_180)) , 0xF2E2B9C605374556LL), g_174)), g_116)) <= l_186[4][0][0]), l_177[1])) > l_176) ^ 4294967290UL)))))
        { 
            const uint32_t l_207 = 0x6ED50CF4L;
            int32_t l_208 = (-9L);
            g_120[0] = (l_183[0] &= (safe_mul_func_int8_t_s_s((l_208 = (safe_add_func_int8_t_s_s((0x2EDFL & (((safe_mod_func_uint32_t_u_u(g_24.f1, ((((p_3 < ((((g_116 &= ((g_24.f0.f1 && (-1L)) < l_207)) <= g_102) || p_3) | g_77)) ^ 0x4CD7L) || (-1L)) && 0xC584D33C817C7445LL))) ^ l_181) & 0xFC3FL)), 1UL))), g_24.f0.f4)));
            for (g_45 = 0; (g_45 <= 2); g_45 += 1)
            { 
                return g_64.f0.f5;
            }
        }
        else
        { 
            const int8_t l_210 = 0xF4L;
            int32_t l_215 = 1L;
            l_183[0] = (((l_209 , ((l_210 , (safe_lshift_func_int8_t_s_s((((safe_rshift_func_int16_t_s_u((l_5[4] , ((g_14++) <= (safe_add_func_int16_t_s_s(((!((l_185 = l_190[0][0][2]) | g_77)) < (-10L)), 0UL)))), 15)) , (-10L)) >= l_183[0]), l_209.f3))) || 0xA13DB782L)) & p_3) || 0xCA15L);
            for (l_209.f1 = 0; (l_209.f1 <= 4); l_209.f1 += 1)
            { 
                return g_14;
            }
        }
        for (g_85 = 0; (g_85 <= 4); g_85 += 1)
        { 
            return p_3;
        }
    }
    return g_64.f0.f3;
}



static uint8_t  func_11(uint16_t  p_12, int64_t  p_13)
{ 
    union U1 l_21[4] = {{65535UL},{65535UL},{65535UL},{65535UL}};
    union U3 l_22[3] = {{{255UL,0xEAL,0x8C7FFFAA2324015FLL,0x26C4F32BL,2UL,7UL}},{{255UL,0xEAL,0x8C7FFFAA2324015FLL,0x26C4F32BL,2UL,7UL}},{{255UL,0xEAL,0x8C7FFFAA2324015FLL,0x26C4F32BL,2UL,7UL}}};
    union U4 l_62 = {4UL};
    int32_t l_63 = 0xF6120E7AL;
    int32_t l_65 = (-1L);
    int16_t l_67[2];
    int32_t l_136 = 1L;
    int32_t l_137 = 0xCD8866DCL;
    int8_t l_138 = (-8L);
    int32_t l_139[1];
    uint32_t l_153 = 0x29E57E6BL;
    int i;
    for (i = 0; i < 2; i++)
        l_67[i] = 0x24B1L;
    for (i = 0; i < 1; i++)
        l_139[i] = 0x9F68CF57L;
    g_61 = ((g_14 = 0UL) >= (func_15(l_21[3], l_22[1], ((g_23 > p_12) <= 0x58163090L), g_24, p_12) , g_24.f0.f3));
    l_65 = ((l_62 , ((l_63 ^= (l_22[1].f0.f5 & g_43[2][1][1].f0)) , g_64)) , g_24.f0.f3);
    if (((~l_67[1]) | l_22[1].f0.f0))
    { 
        int64_t l_75[3];
        int32_t l_78 = (-1L);
        union U4 l_90[4][1] = {{{0x71502624L}},{{0x4E3A6584L}},{{0x71502624L}},{{0x4E3A6584L}}};
        union U5 l_109[1][4] = {{{0x57E1E0ADL},{0x57E1E0ADL},{0x57E1E0ADL},{0x57E1E0ADL}}};
        int32_t l_124 = 0L;
        int32_t l_125 = 0xD2E611ABL;
        int32_t l_126 = 7L;
        int32_t l_128 = 0xE2F553DEL;
        int32_t l_132 = 0xBC4F1BB3L;
        int32_t l_134 = 8L;
        int32_t l_135[4][5][1];
        int64_t l_140 = 0L;
        int i, j, k;
        for (i = 0; i < 3; i++)
            l_75[i] = (-1L);
        for (i = 0; i < 4; i++)
        {
            for (j = 0; j < 5; j++)
            {
                for (k = 0; k < 1; k++)
                    l_135[i][j][k] = (-5L);
            }
        }
        if (((-1L) >= g_43[2][1][1].f0))
        { 
            const uint64_t l_76 = 2UL;
            int32_t l_119 = 6L;
            int32_t l_122 = 0L;
            int32_t l_123 = 0x5E0FD255L;
            int32_t l_130 = 0xA4E0C39DL;
            int32_t l_133[4][3] = {{7L,7L,7L},{0L,0L,0L},{7L,7L,7L},{0L,0L,0L}};
            int i, j;
            if ((g_68[2] = g_64.f0.f0))
            { 
                g_77 = (l_22[1].f0.f4 <= (safe_rshift_func_uint8_t_u_u((g_59 = ((safe_mod_func_uint16_t_u_u(65535UL, (safe_rshift_func_int16_t_s_u((-3L), l_75[2])))) == 0xCE28766912E21EF5LL)), l_76)));
                l_78 = p_13;
            }
            else
            { 
                int32_t l_84 = 0x817FF2A7L;
                g_85 = (((safe_sub_func_uint8_t_u_u(255UL, (+(((0x0678L | p_12) | (safe_mul_func_int8_t_s_s(0xDAL, p_13))) && g_14)))) == 0x96C8B9E1FA26B9DDLL) == l_84);
                l_65 = (l_84 == (safe_lshift_func_uint16_t_u_s(((l_76 , (safe_div_func_int8_t_s_s((((g_64 , 65526UL) != p_13) < l_75[1]), l_76))) >= g_47), l_75[0])));
                g_94[1][0] ^= ((((g_24.f0.f5 = p_13) && (18446744073709551607UL > (l_90[0][0] , ((((~(safe_mul_func_uint16_t_u_u(((l_22[1].f0 , p_12) ^ l_22[1].f3), 0x8A27L))) ^ l_90[0][0].f0) != (-8L)) == g_77)))) == 1L) == (-1L));
            }
            if (((((l_78 = p_12) & ((((safe_rshift_func_uint8_t_u_u((!(safe_mul_func_uint8_t_u_u((safe_lshift_func_int8_t_s_u(0x21L, 1)), (0x74L && g_43[2][1][1].f0)))), 5)) <= l_22[1].f0.f3) >= p_12) == g_59)) >= g_64.f0.f3) == p_12))
            { 
                g_102 = p_13;
            }
            else
            { 
                uint32_t l_114 = 9UL;
                int32_t l_121 = 0L;
                int32_t l_127 = 0x754454C8L;
                int32_t l_129 = 4L;
                int32_t l_131[4];
                uint32_t l_141 = 0xA0F19388L;
                int i;
                for (i = 0; i < 4; i++)
                    l_131[i] = 0xEF0C4AF5L;
                l_78 = ((safe_mul_func_int16_t_s_s((safe_add_func_int8_t_s_s((safe_add_func_int16_t_s_s(((((g_64.f0.f5 | (-7L)) , l_109[0][2]) , (safe_lshift_func_uint16_t_u_s((safe_add_func_int32_t_s_s(l_114, p_13)), 1))) && 1L), p_12)), 6UL)), (-7L))) , l_76);
                g_116--;
                --l_141;
            }
        }
        else
        { 
            for (g_85 = 0; (g_85 < 11); g_85++)
            { 
                return g_77;
            }
        }
        l_126 = (l_139[0] = g_24.f0.f4);
    }
    else
    { 
        uint8_t l_146 = 1UL;
        l_146++;
        if ((((l_146 , 4294967295UL) != (safe_sub_func_uint16_t_u_u(g_85, (safe_mod_func_uint32_t_u_u((((((l_153 != p_13) | p_13) || l_146) > p_13) , l_146), g_24.f0.f2))))) | g_45))
        { 
            uint16_t l_173 = 0x70EEL;
            for (g_61 = 0; (g_61 == 22); g_61 = safe_add_func_uint64_t_u_u(g_61, 5))
            { 
                const int64_t l_166 = 0x9C0090DE99574A33LL;
                int32_t l_175[1][5][3] = {{{0x4117C060L,0x4117C060L,0xD52605C4L},{0x4117C060L,0x4117C060L,0xD52605C4L},{0x4117C060L,0x4117C060L,0xD52605C4L},{0x4117C060L,0x4117C060L,0xD52605C4L},{0x4117C060L,0x4117C060L,0xD52605C4L}}};
                int i, j, k;
                g_120[2] = ((safe_add_func_uint16_t_u_u((l_175[0][0][2] |= ((g_174 = (safe_div_func_int8_t_s_s((safe_sub_func_int64_t_s_s((safe_mod_func_uint64_t_u_u((safe_sub_func_uint32_t_u_u(l_166, (safe_lshift_func_uint16_t_u_u((safe_sub_func_uint16_t_u_u((((-2L) & (safe_mul_func_uint16_t_u_u((((l_173 &= g_24.f0.f4) | ((p_12 || g_115) == 0L)) >= 0x61L), (-1L)))) >= 0UL), 0x0DBDL)), l_153)))), g_23)), g_24.f0.f0)), p_12))) >= g_24.f0.f1)), l_166)) > p_13);
                g_120[0] = ((-1L) || 0xE78B097E5DDE06F2LL);
                g_120[0] = l_173;
            }
        }
        else
        { 
            l_139[0] &= g_24.f0.f1;
        }
    }
    return l_136;
}



static union U4  func_15(union U1  p_16, union U3  p_17, uint32_t  p_18, union U3  p_19, int32_t  p_20)
{ 
    int8_t l_37[4];
    const struct S0 l_50 = {255UL,0x60L,0x7BAD6E3F992CE4CALL,0x0AF4084FL,18446744073709551615UL,4294967291UL};
    union U4 l_60 = {0UL};
    int i;
    for (i = 0; i < 4; i++)
        l_37[i] = 0x47L;
    for (g_24.f0.f0 = 0; (g_24.f0.f0 == 36); ++g_24.f0.f0)
    { 
        uint32_t l_33 = 0x6422F8DCL;
        int64_t l_34 = 0L;
        int32_t l_57 = 0x6D6318E2L;
        if (((p_17.f0.f5 < g_24.f0.f2) || (safe_div_func_uint32_t_u_u(((safe_mul_func_uint16_t_u_u((safe_sub_func_int16_t_s_s(((l_33 < p_19.f2) < 0xB9CEC02DFCE95866LL), 0xAA05L)), 0x3C44L)) , l_34), g_23))))
        { 
            const uint32_t l_46 = 18446744073709551615UL;
            g_35 |= 0xD5CCFDEFL;
            p_20 &= (~p_17.f0.f1);
            for (p_19.f0.f5 = 0; (p_19.f0.f5 <= 3); p_19.f0.f5 += 1)
            { 
                union U4 l_44 = {0xC03FDDA7L};
                int i;
                g_47 = (safe_mod_func_int16_t_s_s((safe_mul_func_int8_t_s_s((+(l_37[p_19.f0.f5] & (g_45 = ((g_43[2][1][1] , l_44) , 0x04D083830386B9BDLL)))), g_24.f0.f4)), l_46));
            }
        }
        else
        { 
            int16_t l_55 = 0x67D1L;
            uint32_t l_56 = 0xB022B26CL;
            int32_t l_58 = 8L;
            l_58 = ((g_24.f0.f2 >= (((p_19.f0.f3 ^ ((g_43[2][1][1].f1 = (((((l_57 &= ((((safe_mul_func_int16_t_s_s((((((l_50 , (safe_mod_func_uint32_t_u_u((safe_add_func_int64_t_s_s(l_55, p_17.f0.f5)), l_34))) > g_24.f0.f5) < 0x54L) > l_50.f2) ^ l_50.f0), p_17.f0.f3)) | g_6) < 253UL) < l_56)) ^ g_24.f0.f0) && l_33) ^ g_24.f0.f5) > 0UL)) < 18446744073709551613UL)) == p_19.f0.f1) == 0xFFD6L)) | g_6);
            for (p_19.f0.f3 = 0; (p_19.f0.f3 <= 3); p_19.f0.f3 += 1)
            { 
                g_59 = (-5L);
                l_57 |= 0x8D6691A6L;
            }
        }
        p_20 = l_33;
    }
    return l_60;
}





int test_main(void)
{
    int i, j, k;
    int print_hash_value = 0;

    platform_main_begin();
    crc32_gentab();
    func_1();
    transparent_crc(g_6, "g_6", print_hash_value);
    transparent_crc(g_14, "g_14", print_hash_value);
    transparent_crc(g_23, "g_23", print_hash_value);
    transparent_crc(g_24.f0.f0, "g_24.f0.f0", print_hash_value);
    transparent_crc(g_24.f0.f1, "g_24.f0.f1", print_hash_value);
    transparent_crc(g_24.f0.f2, "g_24.f0.f2", print_hash_value);
    transparent_crc(g_24.f0.f3, "g_24.f0.f3", print_hash_value);
    transparent_crc(g_24.f0.f4, "g_24.f0.f4", print_hash_value);
    transparent_crc(g_24.f0.f5, "g_24.f0.f5", print_hash_value);
    transparent_crc(g_24.f1, "g_24.f1", print_hash_value);
    transparent_crc(g_24.f2, "g_24.f2", print_hash_value);
    transparent_crc(g_24.f3, "g_24.f3", print_hash_value);
    transparent_crc(g_35, "g_35", print_hash_value);
    for (i = 0; i < 3; i++)
    {
        for (j = 0; j < 2; j++)
        {
            for (k = 0; k < 3; k++)
            {
                transparent_crc(g_43[i][j][k].f0, "g_43[i][j][k].f0", print_hash_value);

            }
        }
    }
    transparent_crc(g_45, "g_45", print_hash_value);
    transparent_crc(g_47, "g_47", print_hash_value);
    transparent_crc(g_59, "g_59", print_hash_value);
    transparent_crc(g_61, "g_61", print_hash_value);
    transparent_crc(g_64.f0.f0, "g_64.f0.f0", print_hash_value);
    transparent_crc(g_64.f0.f1, "g_64.f0.f1", print_hash_value);
    transparent_crc(g_64.f0.f2, "g_64.f0.f2", print_hash_value);
    transparent_crc(g_64.f0.f3, "g_64.f0.f3", print_hash_value);
    transparent_crc(g_64.f0.f4, "g_64.f0.f4", print_hash_value);
    transparent_crc(g_64.f0.f5, "g_64.f0.f5", print_hash_value);
    for (i = 0; i < 3; i++)
    {
        transparent_crc(g_68[i], "g_68[i]", print_hash_value);

    }
    transparent_crc(g_77, "g_77", print_hash_value);
    transparent_crc(g_85, "g_85", print_hash_value);
    for (i = 0; i < 2; i++)
    {
        for (j = 0; j < 4; j++)
        {
            transparent_crc(g_94[i][j], "g_94[i][j]", print_hash_value);

        }
    }
    transparent_crc(g_102, "g_102", print_hash_value);
    transparent_crc(g_115, "g_115", print_hash_value);
    transparent_crc(g_116, "g_116", print_hash_value);
    for (i = 0; i < 3; i++)
    {
        transparent_crc(g_120[i], "g_120[i]", print_hash_value);

    }
    transparent_crc(g_174, "g_174", print_hash_value);
    transparent_crc(g_221, "g_221", print_hash_value);
    transparent_crc(g_224.f0, "g_224.f0", print_hash_value);
    transparent_crc(g_227.f0, "g_227.f0", print_hash_value);
    return (int)(crc32_context ^ 0xFFFFFFFFUL);
}
