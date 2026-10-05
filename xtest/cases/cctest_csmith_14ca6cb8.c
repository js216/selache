// SPDX-License-Identifier: GPL-3.0
// cctest_csmith_14ca6cb8.c --- cctest case csmith_14ca6cb8 (csmith seed 348810424)
// Copyright (c) 2026 Jakob Kastelic

/* @expect 0xbdd9f249 */
/* @exp_ticks 0xff9 */
/* @sim_err 4.36 */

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

// Options:   -s 348810424 -o /tmp/csmith_gen_pu6stdi5/csmith.c --concise --no-pointers --no-volatiles --no-volatile-pointers --no-bitfields --max-funcs 4 --max-block-size 3 --max-block-depth 3 --max-expr-complexity 5 --max-array-dim 3 --max-array-len-per-dim 5 --max-struct-fields 6 --max-union-fields 4

static long __undefined;


#pragma pack(push)
#pragma pack(1)
struct S0 {
   uint16_t  f0;
   const uint8_t  f1;
   int32_t  f2;
   uint16_t  f3;
   uint32_t  f4;
};
#pragma pack(pop)

union U2 {
   uint16_t  f0;
   uint32_t  f1;
   const uint32_t  f2;
};


static const uint32_t g_17 = 0x38DC5336L;
static int16_t g_21 = 0x5AC3L;
static uint8_t g_22 = 0x85L;
static uint64_t g_24[2] = {1UL,1UL};
static uint32_t g_25 = 0x18838009L;
static int64_t g_33 = 0xEC53A21B78CD908FLL;
static uint8_t g_34 = 247UL;
static uint8_t g_52 = 7UL;
static union U2 g_108 = {65535UL};
static uint32_t g_110 = 18446744073709551612UL;
static int32_t g_126 = 0xAF1C4852L;
static uint64_t g_139 = 1UL;
static uint32_t g_143 = 0xBD83D76CL;
static int8_t g_165 = 0x5BL;
static int8_t g_183 = 0xD8L;
static uint8_t g_223[4][3][1] = {{{248UL},{248UL},{0x23L}},{{0x2AL},{0x23L},{248UL}},{{248UL},{0x23L},{0x2AL}},{{0x23L},{248UL},{248UL}}};
static int16_t g_224[1][5][4] = {{{0x057CL,0x057CL,0x057CL,0x057CL},{0x057CL,0x057CL,0x057CL,0x057CL},{0x057CL,0x057CL,0x057CL,0x057CL},{0x057CL,0x057CL,0x057CL,0x057CL},{0x057CL,0x057CL,0x057CL,0x057CL}}};
static int32_t g_225 = 0x13514C0AL;
static uint64_t g_226[5][1] = {{0x7B00CA6FDA0F3384LL},{0xDDAD4C5443C59826LL},{0x7B00CA6FDA0F3384LL},{0xDDAD4C5443C59826LL},{0x7B00CA6FDA0F3384LL}};



static uint64_t  func_1(void);
static uint64_t  func_2(const uint16_t  p_3, uint16_t  p_4);
static uint16_t  func_6(int32_t  p_7);
static int32_t  func_8(uint32_t  p_9, uint16_t  p_10, uint64_t  p_11, int8_t  p_12);




static uint64_t  func_1(void)
{ 
    const uint32_t l_5 = 1UL;
    struct S0 l_154 = {1UL,0xA4L,5L,1UL,0xC0194270L};
    uint8_t l_170 = 255UL;
    int32_t l_177[5][3] = {{1L,0xAD579426L,1L},{0xA3AB4843L,0xA3AB4843L,0xA3AB4843L},{1L,0xAD579426L,1L},{0xA3AB4843L,0xA3AB4843L,0xA3AB4843L},{1L,0xAD579426L,1L}};
    int32_t l_179 = 0x322E6197L;
    uint64_t l_180 = 0xD02C9C021E97B727LL;
    int32_t l_181 = 6L;
    int32_t l_185 = (-1L);
    uint32_t l_186 = 5UL;
    int i, j;
    if ((func_2(l_5, func_6(l_5)) || g_139))
    { 
        uint64_t l_168 = 5UL;
        int32_t l_176 = 0x92475546L;
        uint16_t l_178 = 0x2B81L;
        int32_t l_182 = 0x42F35A27L;
        int32_t l_184[1][3];
        int i, j;
        for (i = 0; i < 1; i++)
        {
            for (j = 0; j < 3; j++)
                l_184[i][j] = 0x95D16D18L;
        }
        for (g_108.f1 = (-7); (g_108.f1 > 40); g_108.f1 = safe_add_func_int8_t_s_s(g_108.f1, 1))
        { 
            int8_t l_142 = 4L;
            int32_t l_166 = 0x0D59BCE1L;
            int16_t l_167 = 0x8590L;
            --g_143;
            if ((((l_154.f2 = ((g_108.f2 > (safe_sub_func_int8_t_s_s((safe_mul_func_int8_t_s_s((safe_lshift_func_uint16_t_u_s((safe_add_func_uint64_t_u_u(g_108.f2, (l_154 , (g_24[0] |= (g_139++))))), 10)), (((safe_sub_func_int64_t_s_s((g_21 || 1UL), l_142)) != g_22) , 3L))), 2UL))) < g_17)) == l_154.f3) , 0xE4AE6EC6L))
            { 
                l_168 |= (((safe_rshift_func_uint16_t_u_s((safe_lshift_func_uint16_t_u_s((g_33 ^ (safe_sub_func_int8_t_s_s((g_165 ^= 0L), l_142))), 0)), l_166)) & l_167) == l_5);
                if (l_168)
                    continue;
            }
            else
            { 
                uint16_t l_169 = 0xB3D6L;
                l_169 = g_108.f0;
                l_154.f2 &= (l_170 = g_25);
            }
        }
        l_180 |= ((l_179 = (~(safe_div_func_int8_t_s_s((0xAFL | (l_168 >= (safe_mod_func_uint64_t_u_u((((l_177[4][0] &= (l_154.f2 = (g_165 | ((((l_176 = (l_168 | (-1L))) > g_33) || g_108.f1) ^ g_34)))) , l_176) && g_108.f1), g_22)))), l_178)))) && l_177[4][0]);
        l_186--;
    }
    else
    { 
        uint32_t l_205 = 0x46787CD5L;
        int32_t l_206 = (-1L);
        int32_t l_216[1][3];
        int32_t l_227 = 0xAC7E52D0L;
        int i, j;
        for (i = 0; i < 1; i++)
        {
            for (j = 0; j < 3; j++)
                l_216[i][j] = 0L;
        }
        for (g_110 = (-13); (g_110 >= 15); g_110 = safe_add_func_uint16_t_u_u(g_110, 7))
        { 
            g_126 ^= g_25;
        }
        l_227 = (+(g_226[0][0] = (l_181 = (g_225 = (g_224[0][1][0] = (safe_div_func_int64_t_s_s(0x5DBAEAE63DA66330LL, (safe_rshift_func_uint16_t_u_u((!(g_24[1] = (safe_mul_func_int16_t_s_s((safe_mul_func_uint16_t_u_u((((g_34++) == ((safe_sub_func_uint64_t_u_u(((l_216[0][1] = ((l_206 = l_205) , (safe_mul_func_uint16_t_u_u((g_223[3][1][0] = (+(l_206 = ((safe_add_func_uint64_t_u_u(((((safe_rshift_func_int8_t_s_s((safe_sub_func_uint16_t_u_u((--g_108.f0), ((((0x7C7DC251L > (l_185 = (safe_sub_func_int8_t_s_s((safe_add_func_uint64_t_u_u(((l_177[4][0] == g_22) > 0UL), l_206)), g_126)))) | l_181) & l_177[4][0]) == 0xF4L))), 1)) == l_154.f1) | g_24[1]) || g_24[1]), g_17)) > 0x3707CAD87FAE0A69LL)))), l_205)))) & g_33), g_110)) , l_206)) ^ g_21), g_17)), 1UL)))), 0)))))))));
    }
    g_126 = g_165;
    return g_226[0][0];
}



static uint64_t  func_2(const uint16_t  p_3, uint16_t  p_4)
{ 
    int32_t l_127 = 0x977FD266L;
    int32_t l_137[1][2][3] = {{{(-9L),0x7979DB4EL,(-9L)},{(-9L),0x7979DB4EL,(-9L)}}};
    int32_t l_138 = 0L;
    int i, j, k;
    l_127 = g_108.f0;
    g_139 = (g_126 = (l_138 = (0x1BL >= ((((((~(safe_mod_func_uint64_t_u_u(((safe_mod_func_uint16_t_u_u((p_4 |= (safe_mul_func_uint16_t_u_u((l_127 >= g_34), ((l_137[0][1][1] &= (safe_sub_func_int16_t_s_s(l_127, p_3))) , 0x09CEL)))), p_3)) >= 0xC77404BFL), 0xFF22B7714DF77CBFLL))) >= p_3) , g_110) <= 0x731B53E36E8D0335LL) < 0x4D72L) ^ p_3))));
    return p_4;
}



static uint16_t  func_6(int32_t  p_7)
{ 
    int16_t l_23 = (-1L);
    int32_t l_37 = 0x3A1E2510L;
    int32_t l_115 = 0xA40D6DD5L;
    if (p_7)
    { 
        uint16_t l_18 = 0x5C2DL;
        union U2 l_40 = {0xB270L};
        int32_t l_74 = 1L;
        if (func_8((safe_lshift_func_int16_t_s_s((safe_add_func_uint64_t_u_u(g_17, ((l_18 < (g_24[1] = (((g_17 >= (((g_22 ^= (safe_mod_func_int64_t_s_s((g_21 ^= p_7), g_17))) ^ g_17) >= l_23)) > 0L) < g_17))) , p_7))), 1)), g_17, p_7, p_7))
        { 
            int64_t l_31 = 0xB4D2C298C245E320LL;
            if ((((safe_lshift_func_int8_t_s_u(((g_24[0] > (safe_add_func_int64_t_s_s((g_17 & (l_18 >= (0x487972E7L <= 0UL))), 0x7F285F402BE2FF5FLL))) || l_31), g_24[1])) || 1L) , g_21))
            { 
                g_33 = (+p_7);
            }
            else
            { 
                g_34++;
                p_7 = 0xBB1D4416L;
            }
            l_37 = l_18;
            return g_24[1];
        }
        else
        { 
            const uint16_t l_47 = 0xB7DDL;
            int32_t l_48 = 0x4086237DL;
            uint32_t l_111 = 0xF57EB907L;
            if ((safe_div_func_uint32_t_u_u(((((l_40 , l_40.f0) != (safe_lshift_func_int16_t_s_u((safe_mul_func_uint8_t_u_u((safe_lshift_func_uint16_t_u_s(l_18, g_17)), 4L)), l_47))) < p_7) , 0UL), g_21)))
            { 
                uint16_t l_49 = 8UL;
                l_49--;
            }
            else
            { 
                uint32_t l_73[3];
                int i;
                for (i = 0; i < 3; i++)
                    l_73[i] = 4294967295UL;
                g_52 ^= (-1L);
                l_74 &= ((safe_lshift_func_uint8_t_u_u((safe_mul_func_uint8_t_u_u((safe_mul_func_uint8_t_u_u((safe_sub_func_int32_t_s_s((((((safe_lshift_func_uint8_t_u_u((safe_mod_func_int8_t_s_s(p_7, (~((safe_lshift_func_int16_t_s_u(p_7, (safe_add_func_uint64_t_u_u(0x579AB67338D581CALL, (+((safe_mul_func_uint8_t_u_u((0xA6950E6EL || g_17), p_7)) | g_24[1])))))) , (-2L))))), g_24[1])) || p_7) >= 0xBCD5918CD8B12ACFLL) != g_24[1]) && l_40.f0), 0xBE5697A1L)), 1UL)), l_73[1])), p_7)) && p_7);
            }
            l_74 ^= (safe_rshift_func_int8_t_s_u((((safe_mul_func_int8_t_s_s(((((-9L) || (((safe_lshift_func_int16_t_s_u((p_7 <= 0UL), 7)) > 0xBBL) > l_37)) || l_47) != l_47), 0x87L)) && 0L) , l_48), 5));
            for (l_18 = 4; (l_18 < 43); l_18 = safe_add_func_int64_t_s_s(l_18, 4))
            { 
                int32_t l_89[3][2] = {{8L,0L},{0L,8L},{0L,0L}};
                int32_t l_90[1][5];
                union U2 l_107 = {0UL};
                int32_t l_109 = 0x7FFA3025L;
                int i, j;
                for (i = 0; i < 1; i++)
                {
                    for (j = 0; j < 5; j++)
                        l_90[i][j] = (-2L);
                }
                l_90[0][3] = ((safe_lshift_func_uint8_t_u_u(g_52, 6)) >= (((((safe_rshift_func_uint16_t_u_u((l_48 |= p_7), (l_18 , (l_89[0][1] ^= g_24[0])))) < l_40.f0) < (-1L)) | l_47) >= 7L));
                l_111 = (g_110 = (((safe_div_func_int16_t_s_s((safe_lshift_func_int16_t_s_u((safe_rshift_func_int16_t_s_s((((safe_mod_func_int16_t_s_s((l_23 , (safe_sub_func_int16_t_s_s((l_109 &= (l_74 = (safe_rshift_func_int8_t_s_u(((safe_mod_func_uint64_t_u_u(((safe_mod_func_uint16_t_u_u(((g_52 ^ (0xBBDC21833D8312EDLL | (((((l_90[0][3] |= (l_107 , g_33)) == 0xAB87676DC049D9BBLL) | 0L) , g_108) , 18446744073709551615UL))) >= p_7), 1L)) != p_7), p_7)) <= g_17), g_108.f0)))), l_47))), 65535UL)) != l_40.f0) == g_108.f0), 1)), 1)), 0x39BFL)) != l_37) || l_23));
                g_126 = (safe_unary_minus_func_int8_t_s((l_90[0][3] = (safe_rshift_func_uint16_t_u_u((--g_108.f0), (safe_rshift_func_uint8_t_u_s((l_48 <= (p_7 & ((l_74 = (safe_rshift_func_uint8_t_u_s((safe_div_func_uint64_t_u_u(((safe_sub_func_int8_t_s_s((((-2L) | g_24[0]) > 0xAC32L), l_37)) ^ p_7), g_24[1])), g_21))) , 0x9E20L))), 3)))))));
            }
        }
    }
    else
    { 
        g_126 = 0xA7086DEEL;
    }
    return l_23;
}



static int32_t  func_8(uint32_t  p_9, uint16_t  p_10, uint64_t  p_11, int8_t  p_12)
{ 
    int32_t l_26 = 0x00CE3D97L;
    l_26 |= (g_25 |= p_11);
    return g_24[0];
}





int test_main(void)
{
    int i, j, k;
    int print_hash_value = 0;

    platform_main_begin();
    crc32_gentab();
    func_1();
    transparent_crc(g_17, "g_17", print_hash_value);
    transparent_crc(g_21, "g_21", print_hash_value);
    transparent_crc(g_22, "g_22", print_hash_value);
    for (i = 0; i < 2; i++)
    {
        transparent_crc(g_24[i], "g_24[i]", print_hash_value);

    }
    transparent_crc(g_25, "g_25", print_hash_value);
    transparent_crc(g_33, "g_33", print_hash_value);
    transparent_crc(g_34, "g_34", print_hash_value);
    transparent_crc(g_52, "g_52", print_hash_value);
    transparent_crc(g_108.f0, "g_108.f0", print_hash_value);
    transparent_crc(g_110, "g_110", print_hash_value);
    transparent_crc(g_126, "g_126", print_hash_value);
    transparent_crc(g_139, "g_139", print_hash_value);
    transparent_crc(g_143, "g_143", print_hash_value);
    transparent_crc(g_165, "g_165", print_hash_value);
    transparent_crc(g_183, "g_183", print_hash_value);
    for (i = 0; i < 4; i++)
    {
        for (j = 0; j < 3; j++)
        {
            for (k = 0; k < 1; k++)
            {
                transparent_crc(g_223[i][j][k], "g_223[i][j][k]", print_hash_value);

            }
        }
    }
    for (i = 0; i < 1; i++)
    {
        for (j = 0; j < 5; j++)
        {
            for (k = 0; k < 4; k++)
            {
                transparent_crc(g_224[i][j][k], "g_224[i][j][k]", print_hash_value);

            }
        }
    }
    transparent_crc(g_225, "g_225", print_hash_value);
    for (i = 0; i < 5; i++)
    {
        for (j = 0; j < 1; j++)
        {
            transparent_crc(g_226[i][j], "g_226[i][j]", print_hash_value);

        }
    }
    return (int)(crc32_context ^ 0xFFFFFFFFUL);
}
