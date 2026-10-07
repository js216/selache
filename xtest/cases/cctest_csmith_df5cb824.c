// SPDX-License-Identifier: GPL-3.0
// cctest_csmith_df5cb824.c --- cctest case csmith_df5cb824 (csmith seed 3747395620)
// Copyright (c) 2026 Jakob Kastelic

/* @expect 0xb9b09807 */
/* @exp_ticks 0x52c3 */
/* @sim_err 8661 */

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

// Options:   -s 3747395620 -o /tmp/csmith_gen__rxvk2i6/csmith.c --concise --no-volatiles --no-volatile-pointers --no-bitfields --max-funcs 8 --max-block-size 5 --max-block-depth 4 --max-expr-complexity 8 --max-array-dim 3 --max-array-len-per-dim 7 --max-struct-fields 8 --max-union-fields 5

static long __undefined;


#pragma pack(push)
#pragma pack(1)
struct S0 {
   uint64_t  f0;
   int64_t  f1;
   const int32_t  f2;
};
#pragma pack(pop)

struct S1 {
   int8_t  f0;
   int32_t  f1;
   const int8_t  f2;
   int32_t  f3;
   int64_t  f4;
   struct S0  f5;
   int32_t  f6;
};


static int32_t g_2 = 6L;
static uint32_t g_12 = 18446744073709551612UL;
static int16_t g_30 = 0xA82BL;
static uint16_t g_45 = 0xC012L;
static uint64_t g_63[5] = {18446744073709551615UL,18446744073709551615UL,18446744073709551615UL,18446744073709551615UL,18446744073709551615UL};
static int64_t g_65 = (-10L);
static struct S0 g_77[7][7][1] = {{{{0xA4044A2B86846FFDLL,2L,0x9076B3ECL}},{{9UL,0x52CE29BE908AE343LL,0xB5AF4792L}},{{0xA4044A2B86846FFDLL,2L,0x9076B3ECL}},{{18446744073709551615UL,0x6991E3C289E4144DLL,0x26045FF6L}},{{18446744073709551615UL,-1L,0x1186C96EL}},{{0x2DC179BD3B10D6F6LL,0L,-1L}},{{0x1191D7193A8FE19BLL,-1L,0x4BE3C253L}}},{{{18446744073709551615UL,0xAF80CEF6D7B3CACALL,1L}},{{0x71A1F957098D2902LL,0x4ECAD787CCB484BBLL,1L}},{{0xE83D4860CE0BB6B9LL,1L,0L}},{{0x2D9FB0E7FB9BE98DLL,0x1E582B275DCB4352LL,0xADFF6575L}},{{0x2D9FB0E7FB9BE98DLL,0x1E582B275DCB4352LL,0xADFF6575L}},{{0xE83D4860CE0BB6B9LL,1L,0L}},{{0x71A1F957098D2902LL,0x4ECAD787CCB484BBLL,1L}}},{{{18446744073709551615UL,0xAF80CEF6D7B3CACALL,1L}},{{0x1191D7193A8FE19BLL,-1L,0x4BE3C253L}},{{0x2DC179BD3B10D6F6LL,0L,-1L}},{{18446744073709551615UL,-1L,0x1186C96EL}},{{18446744073709551615UL,0x6991E3C289E4144DLL,0x26045FF6L}},{{0xA4044A2B86846FFDLL,2L,0x9076B3ECL}},{{9UL,0x52CE29BE908AE343LL,0xB5AF4792L}}},{{{0xA4044A2B86846FFDLL,2L,0x9076B3ECL}},{{18446744073709551615UL,0x6991E3C289E4144DLL,0x26045FF6L}},{{18446744073709551615UL,-1L,0x1186C96EL}},{{0x2DC179BD3B10D6F6LL,0L,-1L}},{{0x1191D7193A8FE19BLL,-1L,0x4BE3C253L}},{{18446744073709551615UL,0xAF80CEF6D7B3CACALL,1L}},{{0x71A1F957098D2902LL,0x4ECAD787CCB484BBLL,1L}}},{{{0xE83D4860CE0BB6B9LL,1L,0L}},{{0x2D9FB0E7FB9BE98DLL,0x1E582B275DCB4352LL,0xADFF6575L}},{{0x2D9FB0E7FB9BE98DLL,0x1E582B275DCB4352LL,0xADFF6575L}},{{0xE83D4860CE0BB6B9LL,1L,0L}},{{0x71A1F957098D2902LL,0x4ECAD787CCB484BBLL,1L}},{{18446744073709551615UL,0xAF80CEF6D7B3CACALL,1L}},{{0x1191D7193A8FE19BLL,-1L,0x4BE3C253L}}},{{{0x2DC179BD3B10D6F6LL,0L,-1L}},{{18446744073709551615UL,-1L,0x1186C96EL}},{{18446744073709551615UL,0x6991E3C289E4144DLL,0x26045FF6L}},{{0xA4044A2B86846FFDLL,2L,0x9076B3ECL}},{{9UL,0x52CE29BE908AE343LL,0xB5AF4792L}},{{0xA4044A2B86846FFDLL,2L,0x9076B3ECL}},{{18446744073709551615UL,0xAF80CEF6D7B3CACALL,1L}}},{{{1UL,0x7E3892391BE15C8DLL,0L}},{{0x7F8B30C50D1B5CEFLL,0xB9D1C2D9EA4C7FA1LL,0x57542781L}},{{9UL,0x52CE29BE908AE343LL,0xB5AF4792L}},{{0x71A1F957098D2902LL,0x4ECAD787CCB484BBLL,1L}},{{0x2D9FB0E7FB9BE98DLL,0x1E582B275DCB4352LL,0xADFF6575L}},{{0xA4044A2B86846FFDLL,2L,0x9076B3ECL}},{{18446744073709551613UL,0x73594313D3D1830FLL,2L}}}};
static uint16_t g_84 = 0x5EE5L;
static uint8_t g_88 = 0xB1L;
static uint32_t g_90 = 0x42CCF7F3L;
static const int64_t g_104 = 7L;
static int8_t g_113 = 0x61L;
static int16_t g_146[7][3][7] = {{{0xAD55L,6L,(-1L),0x04E7L,0L,0x9B0EL,8L},{1L,0L,(-1L),0x43B5L,1L,9L,0x9B0EL},{0xF028L,0x43B5L,0x3268L,0xAD55L,0x04E7L,0x58B7L,0x5EC7L}},{{6L,8L,0xAB2EL,1L,(-7L),0x58B7L,(-7L)},{0x78C4L,0x58B7L,0x58B7L,0x78C4L,0x7BC7L,9L,0xA201L},{0x48AFL,1L,(-1L),9L,0xF028L,0x9B0EL,0x456BL}},{{0x1970L,1L,0xAD55L,(-1L),0x0C22L,0x4A41L,0xA201L},{(-3L),0x268CL,0x04E7L,0x5EC7L,0x8BE4L,0xAB2EL,(-7L)},{0x3268L,0x8BE4L,0L,(-1L),0x4A41L,(-1L),0x5EC7L}},{{0x3268L,(-1L),0x268CL,0x268CL,(-1L),0x3268L,0x9B0EL},{(-3L),0x04E7L,0x8F32L,0xA201L,0x1970L,(-1L),8L},{0x1970L,0x78C4L,0x456BL,0x48AFL,0x43B5L,6L,0x04E7L}},{{0x48AFL,0x04E7L,1L,7L,(-1L),(-1L),9L},{0x78C4L,(-1L),0x0C22L,0x7BC7L,0x9B0EL,0x5EC7L,0x48AFL},{6L,0x8BE4L,0x0C22L,0x8F32L,0x8F32L,0x0C22L,0x8BE4L}},{{0xF028L,0x268CL,1L,(-1L),0x78C4L,7L,(-1L)},{1L,1L,0x456BL,(-1L),(-1L),0x8BE4L,0x58B7L},{0xAD55L,1L,0x8F32L,(-1L),8L,0x78C4L,1L}},{{0x0C22L,0x58B7L,0x268CL,0x8F32L,1L,(-1L),0x1970L},{0x268CL,8L,0L,0x7BC7L,1L,1L,0x7BC7L},{0x04E7L,0x43B5L,0x04E7L,7L,8L,0xF028L,(-1L)}}};
static int64_t g_151 = 1L;
static uint8_t *g_153 = &g_88;
static uint8_t **g_152 = &g_153;
static int32_t g_179 = 0x2209DD69L;
static uint64_t g_185[2][1][2] = {{{2UL,2UL}},{{2UL,2UL}}};
static int8_t g_211[2] = {0x4FL,0x4FL};
static int8_t g_212 = 0x22L;
static int64_t g_227 = 8L;
static int64_t g_229 = 0L;
static uint32_t g_230 = 0xAAC5D9CEL;
static uint16_t g_233 = 0x192BL;
static int32_t *g_235 = &g_2;
static int32_t **g_234 = &g_235;
static struct S0 **g_243 = (void*)0;
static int16_t g_265 = (-5L);
static uint8_t g_267[2] = {1UL,1UL};
static struct S1 g_272[6] = {{9L,4L,-1L,1L,0xEED16C8E1A1BED76LL,{18446744073709551615UL,0x27FD2305C20350C0LL,7L},0xEBA162BEL},{9L,4L,-1L,1L,0xEED16C8E1A1BED76LL,{18446744073709551615UL,0x27FD2305C20350C0LL,7L},0xEBA162BEL},{9L,4L,-1L,1L,0xEED16C8E1A1BED76LL,{18446744073709551615UL,0x27FD2305C20350C0LL,7L},0xEBA162BEL},{9L,4L,-1L,1L,0xEED16C8E1A1BED76LL,{18446744073709551615UL,0x27FD2305C20350C0LL,7L},0xEBA162BEL},{9L,4L,-1L,1L,0xEED16C8E1A1BED76LL,{18446744073709551615UL,0x27FD2305C20350C0LL,7L},0xEBA162BEL},{9L,4L,-1L,1L,0xEED16C8E1A1BED76LL,{18446744073709551615UL,0x27FD2305C20350C0LL,7L},0xEBA162BEL}};
static uint64_t g_291 = 0x92F3A7BD05B2C2ECLL;
static uint8_t g_296 = 0x22L;
static int8_t g_320 = 0L;
static int8_t g_322 = 0x46L;
static uint64_t g_323[2][5] = {{0x62812FE4CCA4B3DCLL,0x485D5FD0F74CC398LL,0x485D5FD0F74CC398LL,0x62812FE4CCA4B3DCLL,0x485D5FD0F74CC398LL},{0x62812FE4CCA4B3DCLL,0x62812FE4CCA4B3DCLL,0xDC2B95090B88506FLL,0x62812FE4CCA4B3DCLL,0x62812FE4CCA4B3DCLL}};
static uint16_t g_328 = 0UL;
static const int64_t *g_340[7][4][4] = {{{&g_272[1].f4,&g_272[1].f5.f1,&g_151,&g_65},{(void*)0,(void*)0,&g_151,&g_151},{&g_272[1].f4,(void*)0,&g_229,&g_227},{&g_151,&g_151,&g_151,&g_151}},{{&g_151,&g_151,&g_151,&g_151},{(void*)0,(void*)0,&g_229,&g_151},{&g_65,&g_227,&g_227,&g_229},{(void*)0,&g_227,&g_151,&g_151}},{{&g_227,(void*)0,(void*)0,&g_151},{(void*)0,&g_151,(void*)0,&g_151},{(void*)0,&g_151,&g_151,(void*)0},{&g_65,&g_229,&g_151,&g_65}},{{(void*)0,&g_227,&g_151,(void*)0},{(void*)0,&g_151,&g_151,&g_227},{&g_65,(void*)0,&g_151,(void*)0},{(void*)0,(void*)0,(void*)0,(void*)0}},{{(void*)0,&g_151,(void*)0,&g_65},{&g_227,&g_151,&g_151,(void*)0},{(void*)0,&g_151,&g_227,(void*)0},{&g_65,&g_151,&g_229,&g_65}},{{(void*)0,&g_151,&g_151,(void*)0},{&g_151,(void*)0,&g_151,(void*)0},{&g_151,(void*)0,(void*)0,&g_227},{&g_151,&g_151,&g_227,(void*)0}},{{&g_229,&g_227,&g_227,&g_65},{&g_151,&g_229,(void*)0,(void*)0},{&g_151,&g_151,&g_151,&g_151},{&g_151,&g_151,&g_151,&g_151}}};
static const int64_t **g_339 = &g_340[4][1][2];
static const int64_t ***g_338 = &g_339;
static int32_t g_359[2] = {1L,1L};
static uint32_t g_380 = 0x6EF246A6L;
static uint32_t g_428 = 1UL;
static struct S1 g_517 = {-1L,3L,0x7AL,-1L,7L,{0xE02631F89280AB89LL,-1L,0xCDE0123DL},0xB0DF8719L};
static int64_t **g_554 = (void*)0;
static int64_t ***g_553 = &g_554;
static int64_t ****g_552 = &g_553;
static uint32_t *g_658[1] = {&g_230};
static struct S0 g_695 = {0xC5A334F763FB013FLL,0L,0x419DD557L};
static int8_t *g_834 = &g_212;
static int8_t **g_833 = &g_834;
static const uint64_t * const * const *g_835 = (void*)0;
static struct S0 g_911 = {0x1B27FFD14947E790LL,0xB40C855A9105EDE5LL,0x935F3266L};
static struct S0 *g_910 = &g_911;
static int32_t g_918[4][6] = {{(-3L),(-3L),1L,(-3L),(-3L),1L},{(-3L),(-3L),1L,(-3L),(-3L),1L},{(-3L),(-3L),1L,(-3L),(-3L),1L},{(-3L),(-3L),1L,(-3L),(-3L),1L}};
static uint32_t **g_1094 = &g_658[0];
static uint64_t ** const g_1117 = (void*)0;
static uint64_t ** const *g_1116 = &g_1117;
static uint64_t ** const **g_1115 = &g_1116;
static uint64_t ** const ***g_1114 = &g_1115;
static uint64_t *****g_1118 = (void*)0;
static int32_t g_1132 = 0x366A8AFDL;
static uint32_t g_1196 = 0x0ED948D0L;
static int16_t g_1253 = 0x9FAFL;
static int32_t ** const *g_1397 = &g_234;
static int32_t ** const **g_1396 = &g_1397;
static int32_t ****g_1542 = (void*)0;
static int32_t g_1640 = (-8L);
static int16_t *g_1679 = &g_146[0][1][0];
static const uint64_t g_1758 = 0x421DE59C1B659ED8LL;
static uint32_t g_1780 = 4294967289UL;
static uint32_t ***g_1820 = &g_1094;
static uint32_t ****g_1819[1] = {&g_1820};
static struct S1 g_1923 = {-7L,-1L,1L,0x8CF02C26L,-1L,{0x4FDDBC42D617EB99LL,9L,0x17D71580L},0x5038BBC0L};
static uint16_t g_1962 = 65534UL;
static uint8_t ** const * const *g_1971 = (void*)0;
static uint8_t ** const * const **g_1970[3][4][6] = {{{&g_1971,&g_1971,(void*)0,&g_1971,&g_1971,&g_1971},{&g_1971,&g_1971,(void*)0,&g_1971,&g_1971,&g_1971},{(void*)0,&g_1971,&g_1971,(void*)0,&g_1971,&g_1971},{(void*)0,&g_1971,&g_1971,(void*)0,&g_1971,(void*)0}},{{(void*)0,&g_1971,&g_1971,(void*)0,&g_1971,&g_1971},{&g_1971,&g_1971,&g_1971,(void*)0,&g_1971,(void*)0},{&g_1971,&g_1971,(void*)0,&g_1971,(void*)0,&g_1971},{(void*)0,&g_1971,&g_1971,&g_1971,&g_1971,&g_1971}},{{(void*)0,&g_1971,(void*)0,&g_1971,&g_1971,(void*)0},{&g_1971,&g_1971,&g_1971,&g_1971,&g_1971,&g_1971},{&g_1971,&g_1971,&g_1971,&g_1971,&g_1971,(void*)0},{&g_1971,(void*)0,(void*)0,&g_1971,(void*)0,&g_1971}}};
static int32_t *g_2006 = &g_1923.f6;
static int32_t g_2091 = 0xD7DED5BEL;
static struct S1 g_2115 = {0L,0x6D84C618L,0x9FL,8L,5L,{2UL,0xACB01BF3A2E78C4BLL,-1L},0xB84AD7B1L};
static struct S1 *g_2114 = &g_2115;
static struct S0 * const ****g_2164 = (void*)0;
static struct S0 g_2170[5][2][7] = {{{{18446744073709551610UL,0L,6L},{0x76045A98CC8B9BF7LL,0x00E225AA5C25D39DLL,1L},{0x76045A98CC8B9BF7LL,0x00E225AA5C25D39DLL,1L},{18446744073709551610UL,0L,6L},{0x93DBDBC4CE6784AFLL,9L,9L},{18446744073709551610UL,0L,6L},{0x76045A98CC8B9BF7LL,0x00E225AA5C25D39DLL,1L}},{{18446744073709551608UL,7L,-4L},{18446744073709551608UL,7L,-4L},{18446744073709551607UL,0x7E499F788AD04E18LL,0xE7BD8A95L},{0xDB0B4D75907516EDLL,-2L,-2L},{18446744073709551607UL,0x7E499F788AD04E18LL,0xE7BD8A95L},{18446744073709551608UL,7L,-4L},{18446744073709551608UL,7L,-4L}}},{{{0xAA4AEA477C170E70LL,0x2897FA85EB555107LL,0L},{0x76045A98CC8B9BF7LL,0x00E225AA5C25D39DLL,1L},{18446744073709551615UL,0xD0A3601B6E1650B0LL,0L},{0x76045A98CC8B9BF7LL,0x00E225AA5C25D39DLL,1L},{0xAA4AEA477C170E70LL,0x2897FA85EB555107LL,0L},{0xAA4AEA477C170E70LL,0x2897FA85EB555107LL,0L},{0x76045A98CC8B9BF7LL,0x00E225AA5C25D39DLL,1L}},{{0xBDD0C63BB008EF6ALL,0L,1L},{0x9287E2917C59934CLL,-1L,0x991C5CD5L},{0xBDD0C63BB008EF6ALL,0L,1L},{18446744073709551607UL,0x7E499F788AD04E18LL,0xE7BD8A95L},{18446744073709551607UL,0x7E499F788AD04E18LL,0xE7BD8A95L},{0xBDD0C63BB008EF6ALL,0L,1L},{0x9287E2917C59934CLL,-1L,0x991C5CD5L}}},{{{0x76045A98CC8B9BF7LL,0x00E225AA5C25D39DLL,1L},{0x93DBDBC4CE6784AFLL,9L,9L},{18446744073709551615UL,0xD0A3601B6E1650B0LL,0L},{18446744073709551615UL,0xD0A3601B6E1650B0LL,0L},{0x93DBDBC4CE6784AFLL,9L,9L},{0x76045A98CC8B9BF7LL,0x00E225AA5C25D39DLL,1L},{0x93DBDBC4CE6784AFLL,9L,9L}},{{0xBDD0C63BB008EF6ALL,0L,1L},{18446744073709551607UL,0x7E499F788AD04E18LL,0xE7BD8A95L},{18446744073709551607UL,0x7E499F788AD04E18LL,0xE7BD8A95L},{0xBDD0C63BB008EF6ALL,0L,1L},{0x9287E2917C59934CLL,-1L,0x991C5CD5L},{0xBDD0C63BB008EF6ALL,0L,1L},{18446744073709551607UL,0x7E499F788AD04E18LL,0xE7BD8A95L}}},{{{0xAA4AEA477C170E70LL,0x2897FA85EB555107LL,0L},{0xAA4AEA477C170E70LL,0x2897FA85EB555107LL,0L},{0x76045A98CC8B9BF7LL,0x00E225AA5C25D39DLL,1L},{18446744073709551615UL,0xD0A3601B6E1650B0LL,0L},{0x76045A98CC8B9BF7LL,0x00E225AA5C25D39DLL,1L},{0xAA4AEA477C170E70LL,0x2897FA85EB555107LL,0L},{0xAA4AEA477C170E70LL,0x2897FA85EB555107LL,0L}},{{18446744073709551608UL,7L,-4L},{18446744073709551607UL,0x7E499F788AD04E18LL,0xE7BD8A95L},{0xDB0B4D75907516EDLL,-2L,-2L},{18446744073709551607UL,0x7E499F788AD04E18LL,0xE7BD8A95L},{18446744073709551608UL,7L,-4L},{18446744073709551608UL,7L,-4L},{18446744073709551607UL,0x7E499F788AD04E18LL,0xE7BD8A95L}}},{{{18446744073709551610UL,0L,6L},{0x93DBDBC4CE6784AFLL,9L,9L},{18446744073709551610UL,0L,6L},{0x76045A98CC8B9BF7LL,0x00E225AA5C25D39DLL,1L},{0x76045A98CC8B9BF7LL,0x00E225AA5C25D39DLL,1L},{18446744073709551610UL,0L,6L},{0x93DBDBC4CE6784AFLL,9L,9L}},{{18446744073709551607UL,0x7E499F788AD04E18LL,0xE7BD8A95L},{0x9287E2917C59934CLL,-1L,0x991C5CD5L},{0xDB0B4D75907516EDLL,-2L,-2L},{0xDB0B4D75907516EDLL,-2L,-2L},{0x9287E2917C59934CLL,-1L,0x991C5CD5L},{18446744073709551607UL,0x7E499F788AD04E18LL,0xE7BD8A95L},{0x9287E2917C59934CLL,-1L,0x991C5CD5L}}}};
static struct S1 g_2208 = {0xD4L,0xA7FCC65AL,0x6CL,0xD8E65DD4L,6L,{0UL,0x08ADC705BE734E2ELL,0L},0x949F0DC4L};
static int16_t **g_2236 = &g_1679;
static int16_t ***g_2235 = &g_2236;
static int16_t *g_2240 = &g_265;
static int16_t *g_2241 = &g_146[1][0][1];
static int16_t ** const g_2239[6] = {&g_2241,(void*)0,&g_2241,&g_2241,(void*)0,&g_2241};
static int16_t ** const *g_2238 = &g_2239[1];
static int64_t g_2260 = 0L;
static int64_t * const *g_2261 = (void*)0;
static const uint8_t ** const *g_2283 = (void*)0;
static const uint8_t ** const **g_2282 = &g_2283;
static const uint8_t ** const ***g_2281 = &g_2282;
static uint8_t *****g_2285 = (void*)0;
static int32_t ***g_2345 = &g_234;
static int32_t ****g_2344 = &g_2345;
static int64_t *** const * const g_2355 = &g_553;
static int64_t *** const * const *g_2354 = &g_2355;
static int32_t *****g_2371 = &g_1542;



static int8_t  func_1(void);
static uint16_t  func_8(int8_t  p_9);
static int32_t  func_15(uint32_t  p_16, struct S1  p_17);
static uint8_t  func_20(uint32_t  p_21, const uint32_t  p_22, int32_t  p_23);
static uint8_t  func_24(int16_t  p_25, int32_t * p_26, struct S1  p_27, int64_t  p_28);
static int64_t  func_34(int8_t  p_35);
static uint16_t  func_42(uint32_t  p_43);
static uint16_t  func_47(int32_t * p_48);




static int8_t  func_1(void)
{ 
    uint32_t l_10 = 0x980DB959L;
    int8_t l_2327 = 0x28L;
    uint32_t l_2331[7] = {0x13BC3822L,0x1185D18CL,0x13BC3822L,0x13BC3822L,0x1185D18CL,0x13BC3822L,0x13BC3822L};
    int32_t *l_2332 = &g_1132;
    int32_t **l_2333 = &g_2006;
    uint64_t *l_2337 = &g_185[0][0][1];
    int64_t *** const *l_2353 = &g_553;
    int64_t *** const * const * const l_2352[1] = {&l_2353};
    int32_t l_2382 = 0xB15B012AL;
    int32_t l_2383 = (-7L);
    int32_t l_2384 = 1L;
    int32_t l_2385 = 8L;
    int32_t l_2386[1][4][1] = {{{(-1L)},{1L},{(-1L)},{1L}}};
    int16_t l_2388 = 0xD206L;
    int16_t l_2389 = 0x87C0L;
    uint16_t l_2391 = 1UL;
    int i, j, k;
lbl_2341:
    for (g_2 = 0; (g_2 == (-25)); g_2 = safe_sub_func_uint16_t_u_u(g_2, 8))
    { 
        int16_t l_5 = 0x2FDCL;
        uint32_t l_2323 = 0x00D09296L;
        uint8_t l_2326 = 255UL;
        int32_t l_2328 = 1L;
        int32_t l_2329 = 1L;
        int32_t *l_2330[6];
        int i;
        for (i = 0; i < 6; i++)
            l_2330[i] = &g_1132;
    }
lbl_2340:
    (*l_2333) = ((*g_234) = l_2332);
    for (g_911.f1 = 3; (g_911.f1 >= 0); g_911.f1 -= 1)
    { 
        int16_t *l_2336 = &g_146[4][2][2];
        int32_t l_2346 = 1L;
        int32_t l_2349 = 0x1907D0ADL;
        int64_t l_2358 = 1L;
        uint32_t ***l_2365 = &g_1094;
        const uint8_t **l_2367 = (void*)0;
        const uint8_t ***l_2366 = &l_2367;
        const uint8_t ****l_2368 = &l_2366;
        int32_t *****l_2370 = &g_1542;
        int32_t *l_2380 = &g_1132;
        int32_t *l_2381[4];
        int16_t l_2387 = (-5L);
        int32_t l_2390[3][4][5] = {{{9L,(-1L),0x7C9473C9L,0x67408596L,(-1L)},{0x9DDE4B02L,9L,9L,0x9DDE4B02L,0x7C94DDF8L},{0x98187A73L,0xBC7CD583L,0x09320393L,(-1L),(-1L)},{0x751C69ADL,0x9DDE4B02L,0x751C69ADL,0x7C94DDF8L,0x9DDE4B02L}},{{(-1L),0x7C9473C9L,0x67408596L,(-1L),0x67408596L},{0xB9A0AD21L,0xB9A0AD21L,0x83A5C4C7L,0x9DDE4B02L,0L},{9L,0x98187A73L,0x67408596L,0x67408596L,0x98187A73L},{0L,9L,0x751C69ADL,0L,0x7C94DDF8L}},{{0xBC7CD583L,0x98187A73L,0x09320393L,0x98187A73L,0xBC7CD583L},{0x751C69ADL,0xB9A0AD21L,9L,0x7C94DDF8L,0xB9A0AD21L},{0xBC7CD583L,0x7C9473C9L,0x7C9473C9L,0xBC7CD583L,0x67408596L},{0L,0x9DDE4B02L,0x83A5C4C7L,0xB9A0AD21L,0xB9A0AD21L}}};
        int i, j, k;
        for (i = 0; i < 4; i++)
            l_2381[i] = (void*)0;
        for (g_229 = 1; (g_229 <= 4); g_229 += 1)
        { 
            const int64_t ***l_2335 = &g_339;
            int32_t l_2339[7] = {0xD993EA59L,0xD993EA59L,0xD993EA59L,0xD993EA59L,0xD993EA59L,0xD993EA59L,0xD993EA59L};
            int32_t l_2351[6] = {3L,3L,3L,3L,3L,3L};
            int i;
            for (g_1923.f4 = 3; (g_1923.f4 >= 0); g_1923.f4 -= 1)
            { 
                const int64_t ****l_2334[4];
                int i, j;
                for (i = 0; i < 4; i++)
                    l_2334[i] = &g_338;
                for (g_517.f5.f1 = 4; (g_517.f5.f1 >= 0); g_517.f5.f1 -= 1)
                { 
                    int i;
                    return g_63[g_911.f1];
                }
                if (((l_2335 = &g_339) == ((((**g_2235) == l_2336) | (((&g_63[g_911.f1] == l_2337) == 0xC1574525L) , (safe_unary_minus_func_int16_t_s(((((g_918[g_1923.f4][(g_1923.f4 + 1)] == (**g_234)) , l_2339[0]) == g_918[g_1923.f4][(g_1923.f4 + 1)]) , (**l_2333)))))) , (void*)0)))
                { 
                    if (g_911.f1)
                        goto lbl_2340;
                    if (g_1923.f4)
                        goto lbl_2341;
                }
                else
                { 
                    int32_t * const l_2347[5] = {&g_272[1].f6,&g_272[1].f6,&g_272[1].f6,&g_272[1].f6,&g_272[1].f6};
                    int32_t **l_2348 = &l_2332;
                    int i;
                    (***g_1397) |= (l_2339[3] ^ (((+(safe_unary_minus_func_int8_t_s((&g_1397 == ((*g_910) , g_2344))))) <= g_517.f3) > (l_2346 && (**g_152))));
                    (*l_2348) = l_2347[3];
                }
                l_2349 |= (g_2208.f1 == 0x816BL);
                for (g_2260 = 4; (g_2260 >= 0); g_2260 -= 1)
                { 
                    uint16_t l_2350[5][1][4];
                    int i, j, k;
                    for (i = 0; i < 5; i++)
                    {
                        for (j = 0; j < 1; j++)
                        {
                            for (k = 0; k < 4; k++)
                                l_2350[i][j][k] = 0UL;
                        }
                    }
                    (*l_2332) = l_2350[0][0][2];
                    (***g_1396) = (***g_2344);
                }
                if ((g_918[g_1923.f4][(g_1923.f4 + 1)] && ((*g_2114) , (5L && (l_2339[5] , l_2351[1])))))
                { 
                    return (**g_833);
                }
                else
                { 
                    if (g_63[g_911.f1])
                        break;
                }
            }
            g_2354 = l_2352[0];
        }
        (****g_1396) ^= (safe_mod_func_uint8_t_u_u(((**g_833) && (l_2358 ^ (l_2358 && g_45))), (+(((safe_mul_func_uint16_t_u_u(((safe_mul_func_uint16_t_u_u((+((void*)0 == l_2365)), (((*l_2368) = l_2366) != (void*)0))) ^ 0L), l_2346)) && (*g_153)) , l_2346))));
        for (g_151 = 0; (g_151 <= 4); g_151 += 1)
        { 
            uint8_t l_2369 = 7UL;
            uint32_t l_2378[2];
            int i;
            for (i = 0; i < 2; i++)
                l_2378[i] = 0x14B01E4FL;
            for (g_2 = 4; (g_2 >= 0); g_2 -= 1)
            { 
                int64_t l_2379 = 0xD2F2861A52A70A10LL;
                l_2369 ^= (*l_2332);
                if ((****g_1396))
                    continue;
                for (g_2115.f5.f1 = 2; (g_2115.f5.f1 >= 0); g_2115.f5.f1 -= 1)
                { 
                    int i, j, k;
                    if (g_146[g_151][g_2115.f5.f1][(g_151 + 1)])
                        break;
                }
                (**l_2333) = ((((((g_2371 = l_2370) != ((safe_add_func_int64_t_s_s((safe_mul_func_uint64_t_u_u(l_2369, ((*l_2332) != (((0UL && ((-7L) == ((((***l_2365) = (0xFF1D9866L & ((safe_mul_func_uint8_t_u_u((l_2369 , l_2378[0]), l_2379)) && l_2378[1]))) >= l_2379) , 0xBFL))) == l_2379) > (*l_2332))))), 2UL)) , l_2370)) != 0UL) & l_2379) <= 0x80C6L) >= l_2378[0]);
            }
            return (*g_834);
        }
        l_2391++;
    }
    return (**g_833);
}



static uint16_t  func_8(int8_t  p_9)
{ 
    int32_t *l_11 = (void*)0;
    int16_t *l_29 = &g_30;
    struct S1 l_31 = {0L,-5L,0xD8L,0L,0xB91359A7032F1EFALL,{0UL,-1L,0L},0x988F15EAL};
    int32_t l_2322 = (-4L);
    --g_12;
    l_2322 |= func_15((p_9 , ((safe_rshift_func_uint8_t_u_u(func_20(((func_24(((*l_29) = g_12), l_11, l_31, p_9) && ((l_31.f5 , g_322) < g_359[1])) >= 4294967286UL), p_9, l_31.f3), 1)) != 0x0FA2DA7BL)), l_31);
    return g_2115.f4;
}



static int32_t  func_15(uint32_t  p_16, struct S1  p_17)
{ 
    int16_t l_1596 = 0x802CL;
    int32_t l_1597 = (-1L);
    int32_t *l_1607[3];
    int8_t * const l_1666 = &g_320;
    int32_t l_1721 = 0x6414546CL;
    struct S0 l_1722 = {0x4991CDF16FCB7379LL,-3L,9L};
    int64_t ****l_1790 = (void*)0;
    int64_t l_1836 = (-5L);
    int32_t *****l_1837 = (void*)0;
    int32_t ***l_1851 = &g_234;
    uint64_t *l_1853 = &g_323[1][2];
    int64_t l_1883[3];
    uint8_t ***l_1939[2][6] = {{&g_152,&g_152,&g_152,(void*)0,(void*)0,&g_152},{(void*)0,(void*)0,(void*)0,&g_152,(void*)0,(void*)0}};
    uint32_t **l_1960 = &g_658[0];
    uint8_t l_1964 = 7UL;
    struct S0 ***l_1986 = &g_243;
    int32_t l_2007[1][6][3] = {{{(-4L),0xEEC31651L,6L},{0x057206C2L,0x057206C2L,0xFF856F3CL},{0x614C2EABL,(-1L),6L},{(-4L),0x057206C2L,(-4L)},{(-4L),0x614C2EABL,0x057206C2L},{0x614C2EABL,(-4L),(-4L)}}};
    int16_t **l_2021 = &g_1679;
    uint64_t l_2040[4];
    uint8_t l_2047 = 0UL;
    uint32_t *** const *l_2131 = (void*)0;
    uint8_t l_2132 = 1UL;
    uint16_t l_2142 = 4UL;
    int8_t ***l_2145 = &g_833;
    const int32_t l_2146[6][1] = {{(-4L)},{(-4L)},{(-4L)},{(-4L)},{(-4L)},{(-4L)}};
    uint32_t l_2147[7] = {1UL,1UL,1UL,1UL,1UL,1UL,1UL};
    struct S1 l_2163 = {-5L,0x557F015AL,0x12L,2L,0x3BC3BA26355BE265LL,{18446744073709551608UL,0L,-1L},0x73356C45L};
    const struct S0 *l_2169 = &g_2170[0][1][5];
    int32_t l_2295 = (-9L);
    int64_t l_2309 = 0x879DC8ED449775BFLL;
    int i, j, k;
    for (i = 0; i < 3; i++)
        l_1607[i] = &g_272[1].f6;
    for (i = 0; i < 3; i++)
        l_1883[i] = 0xED64F8DD096DFF56LL;
    for (i = 0; i < 4; i++)
        l_2040[i] = 0x960DC1281D8C3B0ALL;
    if (p_17.f5.f2)
    { 
        const struct S1 * const l_1589 = &g_272[5];
        int16_t *l_1595 = &g_146[6][1][2];
        for (g_229 = 0; (g_229 > 17); ++g_229)
        { 
            if ((**g_234))
                break;
        }
        l_1597 = (safe_rshift_func_uint16_t_u_s((((*l_1595) = ((safe_rshift_func_int16_t_s_u(((safe_add_func_int64_t_s_s(((l_1589 != (void*)0) & (**g_833)), (safe_sub_func_int64_t_s_s((~(g_1196 | 0xB2C0L)), (safe_lshift_func_int16_t_s_s((((0xC782E63BL >= p_17.f5.f0) & p_17.f1) <= 3L), g_1253)))))) > p_17.f5.f1), p_17.f6)) != g_272[1].f5.f2)) >= p_17.f5.f2), l_1596));
    }
    else
    { 
        uint16_t l_1598[5] = {0x6E6FL,0x6E6FL,0x6E6FL,0x6E6FL,0x6E6FL};
        int i;
        (***g_1397) = (**g_234);
        p_17.f6 = l_1598[1];
    }
    if ((p_17.f6 != (safe_sub_func_int64_t_s_s(((**g_234) == 4294967295UL), ((safe_sub_func_uint8_t_u_u(p_17.f5.f2, (l_1597 = (((safe_add_func_int16_t_s_s((((**g_833) >= (safe_sub_func_int16_t_s_s((g_517.f6 , 4L), l_1597))) , 1L), l_1597)) , g_77[4][3][0]) , p_17.f5.f2)))) || 1UL)))))
    { 
        struct S0 l_1618 = {0UL,-7L,0xC9E87623L};
        int32_t l_1644 = 0x23F061C0L;
        int32_t l_1645 = 0xC65BC31EL;
        int32_t l_1646 = 1L;
        int32_t l_1655 = 0L;
        uint64_t l_1659 = 0x71A223629B7BABCFLL;
        int16_t *l_1677[2][6] = {{&g_146[6][1][2],&g_265,&g_146[6][1][2],&g_146[6][1][2],&g_265,&g_146[6][1][2]},{&g_146[6][1][2],&g_265,&g_146[6][1][2],&g_146[6][1][2],&g_265,&g_146[6][1][2]}};
        uint32_t l_1723 = 0x992DE6DDL;
        const struct S1 l_1747 = {0x19L,5L,0xBCL,0x5783B9B0L,0x86956DF0BE1D3BECLL,{1UL,0L,-1L},0x4A1B029CL};
        int16_t l_1776 = (-9L);
        int32_t ***l_1787 = &g_234;
        int32_t l_1798[4];
        int8_t *l_1811 = (void*)0;
        uint64_t **l_1891 = &l_1853;
        uint64_t ***l_1890 = &l_1891;
        uint64_t ****l_1889 = &l_1890;
        int32_t l_1928 = 0x894BDB3AL;
        int32_t l_1929 = 0x61904481L;
        int32_t l_1930 = 5L;
        uint32_t **l_1959 = &g_658[0];
        int64_t l_1961 = 0x2FC88F3A6206C7A5LL;
        uint64_t l_1963 = 18446744073709551615UL;
        uint32_t l_1967[4][7] = {{0xBD550BAFL,0x10183CA7L,0xBD550BAFL,0xA2571F64L,0x0C8A45CDL,0xA2571F64L,0xBD550BAFL},{18446744073709551615UL,18446744073709551615UL,18446744073709551615UL,18446744073709551615UL,18446744073709551615UL,18446744073709551615UL,18446744073709551615UL},{0x0C8A45CDL,0xA2571F64L,0xBD550BAFL,0x10183CA7L,0xBD550BAFL,0xA2571F64L,0x0C8A45CDL},{0x14056F81L,18446744073709551615UL,0x14056F81L,0x14056F81L,18446744073709551615UL,0x14056F81L,0x14056F81L}};
        int i, j;
        for (i = 0; i < 4; i++)
            l_1798[i] = 0x34144ECFL;
        (***g_1396) = l_1607[1];
        if (g_1196)
            goto lbl_1950;
lbl_1950:
        for (g_517.f5.f1 = 0; (g_517.f5.f1 == 10); g_517.f5.f1 = safe_add_func_uint16_t_u_u(g_517.f5.f1, 1))
        { 
            uint32_t *l_1632 = &g_380;
            int32_t l_1635 = (-1L);
            int32_t l_1643 = 0xB2D72AB2L;
            int32_t l_1647 = 0x8CA9652DL;
            int32_t l_1648 = (-6L);
            int32_t l_1651[1];
            int64_t *l_1704 = &g_517.f5.f1;
            const int32_t *l_1736 = &l_1651[0];
            const int32_t **l_1735 = &l_1736;
            uint16_t * const l_1746 = &g_45;
            uint32_t l_1793[6][7][2] = {{{4294967295UL,4294967295UL},{4294967292UL,4294967291UL},{4294967295UL,4294967287UL},{4294967295UL,4294967295UL},{4294967295UL,4294967295UL},{4294967295UL,0xCDF157BEL},{4294967295UL,4294967291UL}},{{0xCDF157BEL,4294967291UL},{4294967295UL,0xCDF157BEL},{4294967295UL,4294967295UL},{4294967295UL,4294967295UL},{4294967295UL,4294967287UL},{4294967295UL,4294967291UL},{4294967292UL,4294967295UL}},{{4294967295UL,4294967295UL},{4294967295UL,4294967295UL},{4294967292UL,4294967291UL},{4294967295UL,4294967287UL},{4294967295UL,4294967295UL},{4294967295UL,4294967295UL},{4294967295UL,0xCDF157BEL}},{{4294967295UL,4294967291UL},{0xCDF157BEL,4294967291UL},{4294967295UL,0xCDF157BEL},{4294967295UL,4294967295UL},{4294967295UL,4294967295UL},{4294967295UL,4294967287UL},{4294967295UL,4294967291UL}},{{4294967292UL,4294967295UL},{4294967295UL,4294967295UL},{4294967295UL,4294967295UL},{4294967292UL,4294967291UL},{4294967295UL,4294967287UL},{4294967295UL,4294967295UL},{4294967295UL,4294967295UL}},{{4294967295UL,0xCDF157BEL},{4294967295UL,4294967291UL},{0xCDF157BEL,4294967291UL},{4294967295UL,0xCDF157BEL},{4294967295UL,4294967295UL},{4294967295UL,4294967295UL},{4294967295UL,4294967287UL}}};
            uint32_t *l_1809 = &l_1723;
            int64_t l_1810 = (-1L);
            uint64_t l_1834[1];
            const int32_t ***l_1850[7][7] = {{&l_1735,&l_1735,&l_1735,&l_1735,&l_1735,&l_1735,&l_1735},{(void*)0,(void*)0,&l_1735,&l_1735,(void*)0,(void*)0,&l_1735},{&l_1735,&l_1735,&l_1735,&l_1735,&l_1735,&l_1735,&l_1735},{(void*)0,(void*)0,&l_1735,&l_1735,(void*)0,(void*)0,&l_1735},{&l_1735,&l_1735,&l_1735,&l_1735,&l_1735,&l_1735,&l_1735},{&l_1735,&l_1735,&l_1735,&l_1735,&l_1735,&l_1735,&l_1735},{&l_1735,&l_1735,&l_1735,&l_1735,&l_1735,&l_1735,&l_1735}};
            uint8_t * const * const l_1854 = (void*)0;
            uint64_t **l_1888 = &l_1853;
            uint64_t ***l_1887 = &l_1888;
            uint64_t ****l_1886 = &l_1887;
            struct S1 *l_1921 = &g_517;
            struct S1 *l_1922 = &g_1923;
            uint64_t l_1931 = 0xDAF563E1F47EB0FELL;
            int i, j, k;
            for (i = 0; i < 1; i++)
                l_1651[i] = 0xA508D71BL;
            for (i = 0; i < 1; i++)
                l_1834[i] = 0x2DDAD5AE92AB4F14LL;
        }
        (***g_1397) = (((safe_mul_func_uint16_t_u_u((safe_sub_func_int32_t_s_s((safe_sub_func_int16_t_s_s(((l_1646 &= ((l_1964 = (((0xA7770E0DF5A8F288LL || ((p_17.f5 , (***l_1851)) , ((0xA2L | 0x2BL) ^ (safe_div_func_uint16_t_u_u(((((((((l_1618 , l_1959) == l_1960) > 65534UL) >= p_17.f6) <= l_1961) & g_1962) || 1UL) , 0x9C99L), l_1963))))) ^ p_17.f2) , 5L)) == 18446744073709551615UL)) | (-1L)), 8L)), p_17.f2)), (***l_1787))) == 0UL) || (***g_1397));
        l_1645 |= (safe_sub_func_uint64_t_u_u((0x3C5B5482L != l_1967[0][2]), (***l_1787)));
    }
    else
    { 
        uint8_t ** const * const *l_1969[5];
        uint8_t ** const * const **l_1968 = &l_1969[4];
        int32_t l_1995 = 0xE34A8CD2L;
        int32_t l_1997 = 0xFA05B069L;
        int16_t l_1998 = 0x4CEDL;
        int32_t l_1999[5][5][6] = {{{0x658ABA47L,0x55EDC6BBL,0x35A58A78L,0xC2E5AF01L,0L,0x658ABA47L},{0x8969367EL,(-1L),0xAA10D203L,0x4984A899L,0L,0x885EF59BL},{0x20C6178DL,0x8969367EL,0xC2E5AF01L,0L,0x897FF222L,0x4E98BFD3L},{(-8L),0x355197AEL,0L,(-5L),0xD8E2B46EL,(-5L)},{1L,0L,1L,0x35A58A78L,0L,0x9936A724L}},{{0x658ABA47L,0xD15EA7BFL,0x8969367EL,0xF748AFB8L,0x355197AEL,0x55EDC6BBL},{0L,(-1L),0x71171A84L,0xF748AFB8L,0xFE3A09BEL,0x35A58A78L},{0x658ABA47L,0L,0xC2E5AF01L,0x35A58A78L,0x55EDC6BBL,0x658ABA47L},{1L,0x885EF59BL,0x355197AEL,(-5L),0L,1L},{(-8L),0xAF2F9544L,5L,0L,0L,5L}},{{0x20C6178DL,0x20C6178DL,0L,0x4984A899L,0xBAB33C31L,0x55EDC6BBL},{0x8969367EL,0L,(-1L),0xC2E5AF01L,0x678FD954L,0L},{0x658ABA47L,0x8969367EL,(-1L),0x885EF59BL,0x20C6178DL,0x55EDC6BBL},{(-5L),0x885EF59BL,0L,1L,0xFE3A09BEL,5L},{1L,0xFE3A09BEL,5L,0x35A58A78L,0L,1L}},{{0xD15EA7BFL,0x658ABA47L,0x355197AEL,0x4984A899L,0x355197AEL,0x658ABA47L},{0x355197AEL,0xAF2F9544L,0xC2E5AF01L,0x71171A84L,0x678FD954L,0x35A58A78L},{0x20C6178DL,0x355197AEL,0x71171A84L,0L,(-1L),0x55EDC6BBL},{1L,0x355197AEL,0x8969367EL,5L,0x678FD954L,0x9936A724L},{1L,0xAF2F9544L,1L,0x885EF59BL,0x355197AEL,(-5L)}},{{0x55EDC6BBL,0x658ABA47L,0L,0xF748AFB8L,0L,0x4E98BFD3L},{0x885EF59BL,0xFE3A09BEL,0xC2E5AF01L,0xC2E5AF01L,0xFE3A09BEL,0x885EF59BL},{0xD15EA7BFL,0x885EF59BL,0xAA10D203L,0L,0x20C6178DL,0x658ABA47L},{(-8L),0x8969367EL,0x35A58A78L,0x9936A724L,0x678FD954L,5L},{(-8L),0L,0x9936A724L,0L,0xBAB33C31L,(-5L)}}};
        int i, j, k;
        for (i = 0; i < 5; i++)
            l_1969[i] = (void*)0;
lbl_2005:
        g_1970[0][3][4] = l_1968;
        (*g_234) = (void*)0;
        for (l_1597 = 4; (l_1597 >= 1); l_1597 -= 1)
        { 
            int16_t **l_1974[2][5] = {{(void*)0,(void*)0,(void*)0,(void*)0,(void*)0},{&g_1679,&g_1679,&g_1679,&g_1679,&g_1679}};
            int16_t l_1979 = (-1L);
            int32_t l_1992 = 0xF409BB99L;
            int32_t l_1994 = 8L;
            int32_t l_1996 = 2L;
            int32_t l_2001 = 0x271563AAL;
            uint32_t l_2002 = 1UL;
            int i, j;
            for (g_1923.f6 = 4; (g_1923.f6 >= 1); g_1923.f6 -= 1)
            { 
                int16_t **l_1976 = (void*)0;
                int16_t ***l_1975 = &l_1976;
                struct S0 ** const *l_1985 = (void*)0;
                struct S0 ** const **l_1984 = &l_1985;
                int32_t l_1993 = 0L;
                int32_t l_2000[5] = {9L,9L,9L,9L,9L};
                int i;
                p_17.f6 = (18446744073709551615UL > ((safe_sub_func_uint64_t_u_u(((((l_1722 , l_1974[0][0]) == ((*l_1975) = &g_1679)) , ((((((((g_272[1].f6 = (g_63[l_1597] , (g_63[l_1597] > g_63[l_1597]))) <= p_17.f4) || 0x071D7CD3L) , g_323[0][3]) | 0L) <= 0xD713L) , p_17.f0) && p_16)) , g_63[l_1597]), l_1979)) != p_17.f3));
                p_17.f6 = (l_1992 = (safe_rshift_func_uint8_t_u_u((((((safe_sub_func_int64_t_s_s(p_17.f5.f2, g_63[l_1597])) , ((*g_1679) &= (p_17.f4 != 65535UL))) == (((*l_1984) = &g_243) != l_1986)) | (safe_unary_minus_func_int32_t_s((safe_sub_func_uint32_t_u_u((safe_lshift_func_uint8_t_u_s(p_17.f5.f2, (**g_833))), l_1979))))) & p_17.f6), p_16)));
                l_2002--;
            }
            if (p_17.f2)
                goto lbl_2005;
            g_2006 = ((**l_1851) = (**g_1397));
            if (l_1999[2][3][4])
                continue;
            p_17.f6 = 0L;
        }
    }
    p_17.f6 = l_2007[0][1][2];
    for (p_17.f1 = 0; (p_17.f1 >= 21); ++p_17.f1)
    { 
        struct S0 ****l_2015 = &l_1986;
        struct S0 ****l_2017 = &l_1986;
        int32_t l_2018[3][2] = {{0x23397036L,0x23397036L},{0x23397036L,0x23397036L},{0x23397036L,0x23397036L}};
        int64_t *l_2075 = &g_1923.f4;
        int64_t l_2076 = (-6L);
        uint8_t l_2077 = 0xF9L;
        int32_t l_2078 = 1L;
        int16_t *l_2087 = &g_30;
        int32_t l_2090 = 0x61F097FCL;
        int32_t l_2107 = (-4L);
        const int32_t *l_2110 = &g_359[1];
        int i, j;
        for (l_1721 = 0; (l_1721 <= 1); l_1721 += 1)
        { 
            uint32_t l_2010 = 0xD694EBF3L;
            uint8_t l_2012 = 0x58L;
            struct S0 *****l_2016 = &l_2015;
            int16_t ***l_2022 = &l_2021;
            int32_t ** const ***l_2028 = &g_1396;
            struct S1 *l_2050[4][7] = {{&g_272[1],&g_272[1],&g_517,&g_272[2],&g_272[0],&g_517,&g_272[1]},{&g_517,&g_272[1],(void*)0,(void*)0,&g_272[1],&g_517,&g_272[1]},{&g_272[1],(void*)0,&g_272[1],&g_272[1],&g_517,&g_517,&g_517},{&g_272[1],&g_517,&g_272[4],&g_517,&g_272[1],&g_517,&g_272[1]}};
            struct S1 **l_2049 = &l_2050[3][1];
            int i, j;
            for (g_30 = 0; (g_30 <= 2); g_30 += 1)
            { 
                int i;
                if (p_17.f3)
                    break;
                if (p_17.f6)
                    break;
                if (l_2010)
                    continue;
                for (g_90 = 0; (g_90 <= 0); g_90 += 1)
                { 
                    int32_t *l_2011 = &l_1721;
                    l_2011 = l_2011;
                }
            }
            ++l_2012;
            if ((((((((*l_2016) = l_2015) != l_2017) , (((*g_834) = l_2018[1][0]) & (safe_mod_func_uint16_t_u_u((((*l_2022) = l_2021) == (g_517.f5.f1 , (void*)0)), (safe_unary_minus_func_uint32_t_u((safe_div_func_uint32_t_u_u(((-2L) <= p_17.f4), 4294967295UL)))))))) != p_17.f3) != 0xF7E4L) > p_17.f6))
            { 
                uint32_t ***l_2035[2];
                uint32_t ****l_2036 = &g_1820;
                int32_t l_2048 = 0xE31176E4L;
                int i;
                for (i = 0; i < 2; i++)
                    l_2035[i] = &l_1960;
                if (((0UL || (safe_sub_func_int8_t_s_s((l_2028 != (l_1837 = &g_1542)), (((**l_1960) = ((safe_rshift_func_uint8_t_u_s((--(*g_153)), (p_17.f0 < (safe_add_func_int64_t_s_s((((*l_2036) = l_2035[1]) != &l_1960), (g_1819[0] != (void*)0)))))) , l_2018[1][0])) , p_17.f6)))) >= (*g_1679)))
                { 
                    uint32_t l_2037 = 4294967289UL;
                    l_2037++;
                    return p_17.f3;
                }
                else
                { 
                    if (l_2040[0])
                        break;
                    (**l_1851) = &l_2018[2][1];
                    p_17.f6 = (((g_272[1] , (g_45 > (0x78L >= (((**g_833) <= 1L) & ((+(((*g_1679) = (safe_unary_minus_func_int64_t_s(p_17.f3))) ^ (safe_sub_func_uint32_t_u_u(((safe_mod_func_int16_t_s_s(p_17.f1, p_17.f5.f2)) ^ g_84), p_16)))) == 0x2D3F85DEL))))) , (*****l_2028)) & p_17.f6);
                }
                (*****l_2028) = (l_2047 ^ l_2048);
            }
            else
            { 
                for (g_1196 = 1; (g_1196 <= 4); g_1196 += 1)
                { 
                    int i;
                    if (l_1883[l_1721])
                        break;
                    return g_63[(l_1721 + 1)];
                }
                if (p_17.f6)
                    continue;
            }
            (*l_2049) = &p_17;
        }
        l_2078 = ((safe_lshift_func_int16_t_s_s((((safe_mul_func_int8_t_s_s((l_1722 , (safe_rshift_func_int16_t_s_u(((*g_1679) = (g_695 , (((+(safe_lshift_func_uint16_t_u_s((safe_rshift_func_uint8_t_u_u((safe_lshift_func_uint8_t_u_u((safe_add_func_uint8_t_u_u((((l_2018[1][0] = ((safe_lshift_func_int8_t_s_s(((*l_1666) = (*g_834)), 7)) | (safe_sub_func_int32_t_s_s((safe_mod_func_int64_t_s_s((g_272[1].f5.f1 = (safe_unary_minus_func_uint64_t_u(l_2018[1][0]))), (((safe_div_func_int64_t_s_s(((*l_2075) = l_2018[2][1]), p_17.f3)) == (((***g_1820) = l_2076) == p_17.f5.f0)) | p_17.f0))), (-6L))))) <= p_17.f5.f0) , 1UL), (**g_833))), 4)), 1)), 11))) == 0x4F290A05E90830B2LL) == p_17.f5.f1))), g_1923.f5.f0))), l_2077)) , 0UL) ^ g_272[1].f5.f2), p_17.f5.f1)) | 0x1638L);
        if (((safe_mod_func_int32_t_s_s((p_17.f6 |= (p_16 || (safe_rshift_func_uint16_t_u_s(((safe_mul_func_int8_t_s_s((safe_rshift_func_int16_t_s_u(((*g_1679) = ((*l_2087) &= (*g_1679))), 8)), (safe_lshift_func_int8_t_s_s((**g_833), (l_2090 < g_2091))))) , ((*g_833) == (*g_833))), 7)))), 5UL)) ^ 4294967295UL))
        { 
            int64_t *l_2104 = &g_272[1].f5.f1;
            uint16_t *l_2105[7][4][4] = {{{&g_84,&g_328,&g_84,&g_45},{&g_1962,(void*)0,(void*)0,&g_45},{(void*)0,&g_328,&g_233,(void*)0},{(void*)0,&g_84,&g_233,&g_84}},{{(void*)0,(void*)0,(void*)0,&g_233},{&g_1962,(void*)0,&g_84,&g_84},{&g_84,&g_84,(void*)0,(void*)0},{&g_84,&g_328,&g_84,&g_45}},{{&g_1962,(void*)0,(void*)0,&g_45},{(void*)0,&g_328,&g_233,(void*)0},{(void*)0,&g_84,&g_233,&g_84},{(void*)0,(void*)0,(void*)0,&g_233}},{{&g_1962,(void*)0,&g_84,&g_84},{&g_84,&g_84,(void*)0,(void*)0},{&g_84,&g_328,&g_84,&g_45},{&g_1962,(void*)0,(void*)0,&g_45}},{{(void*)0,&g_328,&g_233,(void*)0},{(void*)0,&g_84,&g_233,&g_84},{(void*)0,(void*)0,(void*)0,&g_233},{&g_1962,(void*)0,&g_84,&g_84}},{{&g_84,&g_84,(void*)0,(void*)0},{&g_84,&g_328,&g_84,&g_45},{&g_1962,(void*)0,(void*)0,&g_45},{(void*)0,&g_328,&g_233,(void*)0}},{{(void*)0,&g_84,&g_233,&g_84},{(void*)0,(void*)0,(void*)0,&g_233},{&g_1962,(void*)0,&g_84,&g_84},{&g_84,&g_84,(void*)0,(void*)0}}};
            int64_t l_2106 = 0x3A97E8937B7B2F40LL;
            uint8_t *** const l_2108 = &g_152;
            const int32_t *l_2109 = &l_2078;
            int32_t l_2118 = 7L;
            int i, j, k;
            if ((((((safe_sub_func_int64_t_s_s(((((-1L) && (((0xC0L > ((safe_lshift_func_uint16_t_u_u((safe_add_func_uint8_t_u_u((safe_lshift_func_uint16_t_u_u(((p_17 , ((safe_sub_func_uint16_t_u_u(g_77[4][3][0].f0, (safe_lshift_func_uint16_t_u_u((g_233 = (l_2104 == (void*)0)), 7)))) > (((p_17.f5.f0 >= 0x24E2DC2BL) , l_2106) >= 0xD6844060L))) <= 18446744073709551606UL), 0)), p_17.f4)), l_2106)) <= (*g_834))) <= 4UL) || 0x4848L)) > l_2107) | p_17.f0), l_2107)) , l_2108) == (void*)0) & p_17.f2) && p_17.f1))
            { 
                int32_t l_2116[7][7][5] = {{{0xBB350B41L,(-8L),(-10L),(-1L),0xB0B95B77L},{0xAC13D347L,0xDF0882EBL,0x52BC3654L,0L,0xE33CBCEDL},{(-1L),0xAA2CA5B5L,0xAC13D347L,0x82604B8DL,0L},{0L,0L,0x34B74D6FL,0xDF0882EBL,0xDDBA48F6L},{0xE66F2D01L,1L,0xCD99CCDAL,(-1L),0xBB350B41L},{0xDDBA48F6L,(-3L),0L,0L,0x10A231A3L},{0L,0x76643D6EL,(-1L),0xA9748714L,0xA9748714L}},{{0x654FADBDL,0xE4612220L,0x654FADBDL,(-1L),0x97350277L},{(-6L),0x4384F444L,0x3A48E686L,(-1L),0L},{1L,0x347837FFL,0x102F2369L,0x0AD1BE15L,0x0C130D0AL},{1L,0x82604B8DL,0x3A48E686L,0L,(-2L)},{0x52BC3654L,(-1L),0L,0L,(-5L)},{(-3L),0xF39635B9L,0xA9748714L,0x10A231A3L,(-3L)},{(-1L),0xAC13D347L,0x102F2369L,0x36901A4BL,0xAC13D347L}},{{0xAA2CA5B5L,(-1L),(-1L),0L,(-3L)},{0L,(-3L),(-6L),0xE66F2D01L,0x0E919660L},{0x4099A651L,(-3L),0L,0x99694D41L,0xCD99CCDAL},{0L,0x34B74D6FL,0x3E9F171FL,1L,0x99694D41L},{1L,0L,(-1L),0xECF0FBA1L,0x10A231A3L},{(-1L),1L,0x9DB21D8AL,4L,0x10A231A3L},{1L,0L,0x4099A651L,1L,0x99694D41L}},{{0x0B9799ABL,1L,0x83D59ABCL,0x10A231A3L,0xCD99CCDAL},{0x696212E9L,0L,(-9L),0x9DB21D8AL,0x0E919660L},{(-3L),0xC5E92C5CL,(-10L),0x4384F444L,(-3L)},{0x1B2ED17DL,0L,0x347837FFL,0x529CD767L,0xAC13D347L},{0L,(-2L),0x696212E9L,4L,(-3L)},{0L,0x102F2369L,(-5L),0xE66F2D01L,(-5L)},{(-8L),(-8L),0x347837FFL,0xAA2CA5B5L,1L}},{{2L,1L,0x3E9F171FL,0x99694D41L,0L},{0L,1L,0L,0x3A48E686L,0xC7847232L},{3L,1L,0x83D59ABCL,0xF39635B9L,0x4384F444L},{0L,(-8L),0L,0x36901A4BL,1L},{0x0B9799ABL,0x102F2369L,(-1L),0x4384F444L,0x3DB02B1FL},{0x52BC3654L,(-2L),(-1L),0L,0x0E919660L},{0L,0L,(-1L),0xC7847232L,(-3L)}},{{0x654FADBDL,0xC5E92C5CL,0x36901A4BL,0x529CD767L,4L},{1L,0L,(-6L),0L,(-1L)},{2L,1L,(-5L),0x03B3916EL,0x52BC3654L},{(-1L),0L,0L,0L,0x3DB02B1FL},{(-2L),1L,0xA9748714L,0L,0xAA2CA5B5L},{0L,0L,(-9L),0x03B3916EL,(-1L)},{3L,0x34B74D6FL,(-1L),0L,0xC7847232L}},{{1L,(-3L),0xC2D66DDEL,0x529CD767L,1L},{0x696212E9L,(-3L),2L,0xC7847232L,0xCD99CCDAL},{0x0E919660L,(-1L),0x99694D41L,0L,(-5L)},{0x529CD767L,0xAC13D347L,0xA9748714L,0x4384F444L,(-1L)},{(-1L),0xF39635B9L,0x36901A4BL,0x36901A4BL,0xF39635B9L},{0L,(-1L),0x696212E9L,0xF39635B9L,(-3L)},{(-2L),1L,(-6L),0x3A48E686L,0x0B9799ABL}}};
                int i, j, k;
                l_2110 = l_2109;
                for (g_1923.f6 = 0; (g_1923.f6 <= 0); g_1923.f6 += 1)
                { 
                    struct S1 **l_2111 = (void*)0;
                    struct S1 *l_2113 = (void*)0;
                    struct S1 **l_2112[6] = {&l_2113,&l_2113,&l_2113,&l_2113,&l_2113,&l_2113};
                    int32_t l_2117[6][1][4] = {{{0L,0xCE25449BL,0xC56BFB6CL,0xCE25449BL}},{{0xCE25449BL,0xD240B070L,0xC56BFB6CL,0xC56BFB6CL}},{{0L,0L,0xCE25449BL,0xC56BFB6CL}},{{0xDFDD7295L,0xD240B070L,0xDFDD7295L,0xCE25449BL}},{{0xDFDD7295L,0xCE25449BL,0xCE25449BL,0xDFDD7295L}},{{0L,0xCE25449BL,0xC56BFB6CL,0xCE25449BL}}};
                    uint16_t l_2119 = 65530UL;
                    int i, j, k;
                    g_2114 = &g_272[1];
                    ++l_2119;
                    if (l_2116[2][5][1])
                        continue;
                }
            }
            else
            { 
                uint32_t l_2122 = 4294967291UL;
                l_2122 ^= p_17.f5.f2;
                p_17.f6 &= p_17.f3;
                if (p_17.f6)
                    break;
            }
        }
        else
        { 
            int16_t l_2127[6] = {1L,0xADE8L,1L,1L,0xADE8L,1L};
            uint32_t *** const **l_2130 = (void*)0;
            int i;
            (*g_234) = &l_2078;
            (****g_1396) = (safe_rshift_func_int8_t_s_s((*g_834), ((*l_1666) &= (safe_sub_func_int8_t_s_s((l_2127[5] , (((*l_2110) > ((safe_mod_func_int8_t_s_s(((l_2131 = &g_1820) == (l_2127[0] , (void*)0)), 0xFDL)) < 0x7A466FC79D01B7CCLL)) && g_90)), (**g_833))))));
            l_2110 = (void*)0;
        }
        return l_2132;
    }
    for (g_2115.f1 = 1; (g_2115.f1 >= 0); g_2115.f1 -= 1)
    { 
        int16_t *l_2133 = &l_1596;
        int32_t l_2139 = 9L;
        uint16_t *l_2150 = &g_45;
        const int32_t *l_2155 = (void*)0;
        uint64_t **l_2196 = &l_1853;
        uint64_t ***l_2195 = &l_2196;
        struct S0 *l_2201[4][7][1] = {{{&g_2115.f5},{&g_517.f5},{&g_517.f5},{&g_2115.f5},{&g_517.f5},{&g_517.f5},{&g_2115.f5}},{{&g_517.f5},{&g_517.f5},{&g_2115.f5},{&g_517.f5},{&g_517.f5},{&g_2115.f5},{&g_517.f5}},{{&g_517.f5},{&g_2115.f5},{&g_517.f5},{&g_517.f5},{&g_2115.f5},{&g_517.f5},{&g_517.f5}},{{&g_2115.f5},{&g_517.f5},{&g_517.f5},{&g_2115.f5},{&g_517.f5},{&g_517.f5},{&g_2115.f5}}};
        const uint32_t l_2224 = 0xD679405AL;
        uint32_t l_2226 = 0x3D3A1A91L;
        int32_t l_2227 = 1L;
        const uint8_t ** const ***l_2284 = &g_2282;
        int i, j, k;
        p_17.f6 |= (p_17.f5.f1 , ((*g_552) == (((0x331282A37C47A1DCLL ^ p_17.f5.f1) >= (((((*l_2133) |= (*g_1679)) >= (+((((safe_lshift_func_int8_t_s_u(((safe_lshift_func_int8_t_s_u(0x03L, 1)) & l_2139), p_17.f5.f1)) & p_17.f2) , (*g_153)) ^ 255UL))) & l_2139) >= p_17.f5.f2)) , (*g_552))));
        l_2139 |= ((safe_rshift_func_uint16_t_u_u(((l_2142 &= 0xBA0DBAD1L) >= 4294967292UL), (((safe_mod_func_uint64_t_u_u((((((l_2145 == (void*)0) < (((((-2L) && (p_17.f4 , (((void*)0 == &g_77[4][5][0]) < l_2146[5][0]))) < p_17.f6) & 0xBD78L) & p_17.f3)) <= 0L) , p_17.f2) & p_17.f4), p_17.f5.f1)) , l_2147[0]) < p_17.f1))) != p_17.f5.f2);
        p_17.f6 = ((p_17.f4 >= ((safe_mod_func_uint16_t_u_u((0xCE6BF684L != (((*l_2150) = g_272[1].f0) , (0UL <= (*g_1679)))), p_17.f1)) ^ (safe_rshift_func_uint16_t_u_s((((l_2139 == 4294967295UL) <= 0UL) | l_2139), 15)))) & l_2139);
        p_17.f6 = (safe_rshift_func_int16_t_s_u(((p_17.f0 , l_2139) == (*g_834)), 1));
        for (g_233 = 0; (g_233 <= 0); g_233 += 1)
        { 
            const int32_t **l_2156 = &l_2155;
            int64_t *l_2187 = (void*)0;
            int32_t l_2194[6][2] = {{(-7L),(-7L)},{5L,(-7L)},{(-7L),5L},{(-7L),(-7L)},{5L,(-7L)},{(-7L),5L}};
            uint32_t ** const l_2225 = &g_658[0];
            uint16_t l_2268[7][7][5] = {{{0x8B30L,0x87F3L,0xAF28L,0xA8D5L,0x801BL},{0UL,0x53FAL,0xD08AL,7UL,0x330BL},{0xF7E2L,1UL,6UL,65530UL,65530UL},{1UL,0xE5BEL,1UL,0xFB87L,0x0DB9L},{0x53FAL,0xD1AAL,0x78B7L,1UL,0x693CL},{0UL,9UL,0xAC55L,65535UL,1UL},{0UL,0xA263L,0x78B7L,0x693CL,0xD95AL}},{{1UL,0x11DAL,1UL,0x2A98L,0UL},{0x995FL,65534UL,6UL,0x6B64L,0xD08AL},{65530UL,0x431CL,0xD08AL,0x0617L,0x53FAL},{0xD1AAL,0x330BL,0xAF28L,0xA263L,65535UL},{7UL,6UL,0xDAA0L,0xD95AL,65535UL},{0xD95AL,65535UL,0x6B64L,65535UL,0x53FAL},{0x431CL,65535UL,0x995FL,8UL,0xD08AL}},{{0xAF28L,0x78B7L,0UL,0UL,0UL},{1UL,1UL,0x330BL,0x6806L,0xD95AL},{6UL,0x693CL,0x206DL,0UL,1UL},{0x206DL,0x8B30L,0x2B3AL,0xA0FDL,0x693CL},{0xD723L,0x693CL,0x8B30L,0xDAA0L,0x0DB9L},{9UL,1UL,0x1A5AL,6UL,65530UL},{0UL,0x78B7L,1UL,0UL,0x330BL}},{{0x330BL,65535UL,0x2A98L,9UL,0x801BL},{0x2B3AL,65535UL,0UL,0xD08AL,65529UL},{0x6806L,0xAC55L,0x78B7L,8UL,0x2A98L},{0x11DAL,0x6806L,9UL,0x6B64L,0xA0FDL},{65529UL,6UL,9UL,0UL,0x7C1FL},{65535UL,0x87F3L,0xAC55L,0xAC55L,0x87F3L},{0x53FAL,0x995FL,0xD1AAL,65535UL,9UL}},{{6UL,0x2B3AL,0UL,9UL,0x693CL},{65535UL,0x6B64L,65535UL,0xD95AL,0UL},{6UL,0x7C1FL,0x0DB9L,65528UL,65535UL},{0x53FAL,0xFB87L,0UL,0x78B7L,1UL},{65535UL,0x53FAL,0x693CL,0x1A5AL,1UL},{65529UL,0xD1AAL,1UL,0xD723L,0xD08AL},{0x11DAL,65535UL,0xA0FDL,0x801BL,0x206DL}},{{65528UL,0x693CL,0xA0FDL,0x2B3AL,0x8B30L},{0xF7E2L,0xD95AL,1UL,0x693CL,0xFB87L},{0x6806L,65535UL,0x693CL,0x0617L,1UL},{0xD95AL,0x8B30L,0UL,0x8B30L,0xD95AL},{0x6B64L,1UL,0x0DB9L,65529UL,65535UL},{0xE5BEL,0x0617L,65535UL,0UL,0x2B3AL},{0UL,6UL,0UL,1UL,65535UL}},{{0xAC55L,0UL,0xD1AAL,65534UL,0xD95AL},{65535UL,0xA8D5L,0xAC55L,0xA263L,1UL},{0x431CL,65528UL,9UL,0UL,0xFB87L},{6UL,1UL,9UL,0UL,0x8B30L},{0x801BL,9UL,0x78B7L,6UL,0x206DL},{0UL,9UL,0xAF28L,0xF7E2L,0xD08AL},{0x7C1FL,1UL,0x8B30L,1UL,1UL}}};
            const int16_t l_2269 = 0L;
            uint32_t l_2270 = 0xCD97642FL;
            const uint8_t ****l_2319 = (void*)0;
            const uint8_t *****l_2318 = &l_2319;
            int i, j, k;
            (*l_2156) = l_2155;
            (*g_234) = &l_2139;
            if (((**g_234) = (safe_div_func_int8_t_s_s(((safe_div_func_int8_t_s_s((((safe_mod_func_int64_t_s_s((((l_2163 , ((0x892F28D55D8D50EFLL | (p_17.f6 , p_17.f6)) == ((void*)0 == g_2164))) <= (l_2139 & p_16)) ^ (**g_1094)), p_17.f0)) | (**g_1094)) && 5L), p_17.f0)) != (****g_1396)), 0xC8L))))
            { 
                uint16_t l_2165[7];
                int i;
                for (i = 0; i < 7; i++)
                    l_2165[i] = 65527UL;
                --l_2165[6];
                for (l_2163.f5.f0 = 0; (l_2163.f5.f0 <= 1); l_2163.f5.f0 += 1)
                { 
                    const struct S0 *l_2168 = &g_695;
                    int i, j, k;
                    l_2169 = l_2168;
                    (*l_2156) = (((l_2139 = (!(0UL & (p_17 , l_2007[g_233][(g_233 + 1)][(g_2115.f1 + 1)])))) || (**g_1094)) , (*l_2156));
                }
            }
            else
            { 
                int32_t *l_2172 = &l_2139;
                int64_t *l_2188 = (void*)0;
                int64_t **l_2189 = (void*)0;
                int64_t **l_2190 = (void*)0;
                int64_t **l_2191 = &l_2188;
                struct S0 **l_2199 = (void*)0;
                struct S0 **l_2200 = &g_910;
                int32_t ***l_2205 = (void*)0;
                (**g_1397) = &l_2139;
                for (l_2163.f3 = 0; (l_2163.f3 <= 1); l_2163.f3 += 1)
                { 
                    (*g_234) = l_2172;
                }
                g_179 = ((((safe_rshift_func_int16_t_s_u((p_17.f6 , ((((*g_235) = (safe_mul_func_uint8_t_u_u((((safe_sub_func_int8_t_s_s((((p_17.f2 , (safe_add_func_uint16_t_u_u(1UL, ((((safe_div_func_int16_t_s_s((*g_1679), (safe_mul_func_int8_t_s_s(((safe_mod_func_uint8_t_u_u((l_2187 != ((*l_2191) = l_2188)), (safe_div_func_uint32_t_u_u(p_17.f0, 0x0D11FDC5L)))) , p_16), p_17.f3)))) && p_17.f6) && 8L) ^ l_2194[1][1])))) , l_2195) == (void*)0), 0x86L)) <= (***g_1397)) , (*l_2172)), 255UL))) & 0x0374C7AFL) <= p_17.f5.f0)), 11)) , (*g_153)) , p_17.f6) , p_17.f5.f2);
                (*l_2172) = ((((safe_mul_func_uint8_t_u_u(1UL, 0xEEL)) == (((*l_2200) = &g_911) != l_2201[1][1][0])) <= (p_17.f5.f0 , 0x3413L)) || (safe_div_func_int16_t_s_s((*g_1679), p_16)));
                p_17.f6 &= (((+(*l_2172)) >= (***l_1851)) == ((*g_1396) == l_2205));
            }
            if (((~(!(g_2208 , (safe_sub_func_int32_t_s_s((((safe_rshift_func_int16_t_s_s(((safe_rshift_func_int8_t_s_u((((*l_1853) = (((void*)0 == &l_1986) & (((++(**l_1960)) > (+0xC20B13309E69C17FLL)) , (safe_rshift_func_int16_t_s_s(((**l_2021) = (*g_1679)), 14))))) < 1L), 2)) != (((p_17.f5.f1 = (safe_mod_func_uint64_t_u_u((((safe_add_func_uint64_t_u_u((p_17.f0 == 1L), p_16)) < l_2194[1][1]) || p_17.f6), p_17.f2))) , l_2224) >= (****g_1396))), 14)) , (void*)0) == l_2225), l_2226))))) != 0xBECDB59559C29C84LL))
            { 
                if (((*g_235) = (****g_1396)))
                { 
                    (**l_1851) = (**l_1851);
                    return p_17.f3;
                }
                else
                { 
                    return p_17.f3;
                }
            }
            else
            { 
                uint16_t l_2228 = 65535UL;
                int16_t ** const *l_2237[3];
                int64_t *l_2246 = &g_695.f1;
                uint8_t l_2273 = 1UL;
                int32_t *l_2292[2];
                int i;
                for (i = 0; i < 3; i++)
                    l_2237[i] = &l_2021;
                for (i = 0; i < 2; i++)
                    l_2292[i] = (void*)0;
                if (p_17.f6)
                    break;
                --l_2228;
                if ((safe_mod_func_uint8_t_u_u((safe_lshift_func_int16_t_s_s((g_517.f2 & ((g_2235 == (g_2238 = l_2237[0])) & (((safe_div_func_uint8_t_u_u((((**g_833) , (-6L)) == ((*l_2150) &= (safe_add_func_int16_t_s_s(((***l_1851) && ((*l_2246) &= p_17.f0)), 0xFF83L)))), (***l_1851))) != 8L) && 0xB9239C2BL))), 1)), (*g_834))))
                { 
                    int8_t l_2254 = 0x9FL;
                    int64_t * const l_2259 = &g_2260;
                    int64_t * const *l_2258 = &l_2259;
                    int64_t * const **l_2257[6];
                    uint8_t ****l_2287[6] = {&l_1939[0][3],&l_1939[0][3],&l_1939[0][3],&l_1939[0][3],&l_1939[0][3],&l_1939[0][3]};
                    uint8_t *****l_2286 = &l_2287[4];
                    int i;
                    for (i = 0; i < 6; i++)
                        l_2257[i] = &l_2258;
                    (***l_1851) = (l_2270 = ((((!((((safe_mul_func_uint16_t_u_u(((safe_sub_func_uint8_t_u_u((safe_add_func_uint8_t_u_u(l_2254, ((safe_sub_func_int32_t_s_s(p_17.f5.f1, ((g_2261 = &l_2187) == (((((safe_sub_func_uint16_t_u_u((p_17.f0 ^ ((safe_lshift_func_uint16_t_u_u(p_17.f4, ((safe_mul_func_int16_t_s_s((*g_2240), ((18446744073709551606UL >= p_17.f2) ^ l_2254))) < l_2268[6][1][1]))) , 0xBB24BDB3L)), l_2269)) , (void*)0) == (void*)0) < p_16) , (*g_338))))) >= 5UL))), 0x47L)) && (***g_1397)), p_17.f3)) , g_1923.f2) < g_1780) , l_2254)) >= p_17.f5.f2) != 2L) <= l_2254));
                    p_17.f6 &= (safe_add_func_uint32_t_u_u(l_2273, ((((((void*)0 != l_2246) >= ((*g_235) = 1L)) || (safe_unary_minus_func_int8_t_s(0x4BL))) && (safe_rshift_func_uint16_t_u_u(((***l_1851) || ((**l_2258) = p_16)), 15))) ^ 0xA930E60E143445DCLL)));
                    (***l_1851) &= p_16;
                    (***g_1397) |= (safe_lshift_func_int16_t_s_u(((*g_1679) &= (((*l_2150) ^= (((*g_2114) , (safe_rshift_func_uint8_t_u_u(0xD7L, 6))) <= ((l_2284 = g_2281) == (l_2286 = g_2285)))) >= (safe_add_func_int16_t_s_s((safe_mod_func_uint8_t_u_u(((p_17.f5.f2 , (*l_2196)) == ((*l_2169) , l_2259)), (**g_833))), l_2273)))), 14));
                    (***g_1397) = l_2273;
                }
                else
                { 
                    (*l_2156) = l_2292[1];
                    (**g_234) ^= p_17.f3;
                }
                for (g_320 = 3; (g_320 >= 0); g_320 -= 1)
                { 
                    int i, j, k;
                    if (l_2007[g_233][(g_233 + 1)][g_2115.f1])
                        break;
                }
            }
            for (g_380 = 0; (g_380 <= 1); g_380 += 1)
            { 
                int32_t l_2300 = 1L;
                const uint8_t *****l_2320 = &l_2319;
                uint8_t *****l_2321 = (void*)0;
                int i, j, k;
                (***g_1397) = (safe_div_func_int32_t_s_s(((l_2007[g_233][(g_2115.f1 + 2)][(g_2115.f1 + 1)] , (((l_2295 ^= (p_17.f3 , p_17.f3)) != ((safe_add_func_int8_t_s_s((safe_mul_func_uint16_t_u_u((((l_2300 , ((safe_sub_func_uint32_t_u_u(((safe_add_func_uint8_t_u_u((((p_17.f5.f2 != p_17.f0) & ((safe_div_func_int16_t_s_s(((((safe_lshift_func_uint8_t_u_s(0xE6L, 7)) > p_17.f6) == p_17.f5.f2) | l_2309), 1L)) & 4294967295UL)) , 0xCAL), (-6L))) ^ l_2226), p_17.f0)) <= 2UL)) == 0UL) && p_17.f5.f1), g_272[1].f6)), p_17.f3)) , 0L)) , p_17.f3)) >= 1L), p_17.f2));
                (*l_2156) = ((safe_add_func_uint64_t_u_u((p_17.f2 , (0xB49FL == ((-7L) < p_17.f2))), (safe_add_func_int8_t_s_s((((p_17.f5.f0 < l_2194[1][1]) , ((safe_rshift_func_int8_t_s_s(((((safe_sub_func_int8_t_s_s((**g_833), p_17.f5.f1)) , 0xFAB71BD0E3117840LL) , p_17) , p_17.f1), (*g_834))) < p_17.f0)) || 0UL), p_17.f3)))) , (*l_2156));
                p_17.f6 &= (p_17.f4 > ((l_2320 = l_2318) == l_2321));
            }
        }
    }
    return p_16;
}



static uint8_t  func_20(uint32_t  p_21, const uint32_t  p_22, int32_t  p_23)
{ 
    int16_t l_1287 = 0x1683L;
    int32_t *l_1291 = &g_359[0];
    int32_t l_1315 = 0L;
    struct S0 *l_1335 = &g_77[4][0][0];
    uint16_t l_1379 = 0x08CCL;
    const struct S0 *l_1435 = (void*)0;
    const struct S0 **l_1434 = &l_1435;
    const struct S0 ***l_1433 = &l_1434;
    int32_t l_1448[6][6][5] = {{{0x01B2F8EBL,(-9L),2L,0xC3C75FE4L,(-9L)},{(-9L),0L,0x3ACA9AC8L,(-10L),6L},{0L,0L,(-9L),0L,0L},{0x459E4001L,(-10L),(-1L),6L,1L},{0xB2C502A6L,(-5L),0xB2D38A54L,0xB2C502A6L,2L},{(-10L),7L,0x459EFE41L,(-10L),1L}},{{0x01B2F8EBL,0xB2C502A6L,0x46C32AEDL,2L,0L},{1L,0x6F5B6BB4L,6L,0x5916ECCDL,6L},{(-9L),(-9L),0x6FEC4974L,0x75916B9EL,(-9L)},{0x3ACA9AC8L,1L,0x7B747B02L,6L,1L},{0L,0xB2D38A54L,0x4DD793C3L,1L,0xC3C75FE4L},{0L,6L,(-10L),0x9DAE2604L,0x6F5B6BB4L}},{{(-7L),0x4DD793C3L,0xB3A754F0L,0xF6DF356EL,0x46C32AEDL},{(-1L),0x6FDE64EFL,0x6FDE64EFL,(-1L),1L},{2L,0xB2D38A54L,0x0CC77AC0L,0x4DD793C3L,0x01B2F8EBL},{0x5E386E8BL,0x6F5B6BB4L,4L,1L,0L},{0x01B2F8EBL,0xB3A754F0L,0x1EA3F391L,0x4DD793C3L,0xF6DF356EL},{0x459E4001L,0x3ACA9AC8L,0x5916ECCDL,(-1L),0x7B747B02L}},{{0L,0xC9A7E1E5L,0xF6DF356EL,0xF6DF356EL,0xC9A7E1E5L},{6L,0x459EFE41L,0xAA9B3CBEL,0x9DAE2604L,0x173EBF03L},{(-5L),2L,0x0CC77AC0L,0xC3C75FE4L,0xB2D38A54L},{0xAA9B3CBEL,0x459E4001L,0x459EFE41L,0x173EBF03L,0x3ACA9AC8L},{(-5L),0xB3A754F0L,0x6FEC4974L,(-5L),0xB9210E89L},{6L,(-1L),(-10L),0x459E4001L,0x459E4001L}},{{0L,(-10L),0L,0xB9210E89L,(-5L)},{0x459E4001L,0x6FDE64EFL,1L,0x3ACA9AC8L,0x173EBF03L},{0x01B2F8EBL,0x46C32AEDL,0x66919944L,0xB2D38A54L,0xC3C75FE4L},{0x5E386E8BL,0x9DAE2604L,1L,0x173EBF03L,0x9DAE2604L},{2L,(-9L),0L,0xC9A7E1E5L,0xF6DF356EL},{(-1L),0x7B747B02L,(-10L),0x7B747B02L,(-1L)}},{{(-7L),0x01B2F8EBL,0x6FEC4974L,0xF6DF356EL,0x4DD793C3L},{0L,0x6FDE64EFL,0x459EFE41L,0L,1L},{0xC9A7E1E5L,(-5L),0x0CC77AC0L,0x01B2F8EBL,0x4DD793C3L},{0x5E386E8BL,0L,0xAA9B3CBEL,1L,(-1L)},{0x4DD793C3L,0xB3A754F0L,0xF6DF356EL,0x46C32AEDL,0xF6DF356EL},{0L,0L,0x5916ECCDL,0x6F5B6BB4L,0x9DAE2604L}}};
    uint32_t *l_1487 = &g_1196;
    const int16_t l_1505 = 0xF8DCL;
    int64_t *l_1524 = &g_227;
    int64_t **l_1523 = &l_1524;
    int64_t *****l_1580 = &g_552;
    int i, j, k;
    if (l_1287)
    { 
        uint64_t l_1288 = 0x9520F81814FF454ALL;
        int32_t *l_1289 = &g_179;
        int32_t *l_1290 = &g_359[1];
        uint8_t l_1296 = 0xC8L;
        uint64_t l_1302 = 0xD784AB5302655922LL;
        int32_t l_1316 = (-2L);
        int16_t *l_1374 = &g_1253;
        (*l_1290) ^= ((*l_1289) = l_1288);
lbl_1338:
        (*g_234) = l_1291;
        if ((safe_sub_func_int8_t_s_s((safe_unary_minus_func_uint16_t_u((((void*)0 == &g_553) < 1L))), (((safe_unary_minus_func_uint8_t_u(p_22)) || l_1296) , (safe_add_func_int16_t_s_s(g_517.f0, (*l_1291)))))))
        { 
            int16_t l_1326 = 0x35ABL;
            if ((~p_23))
            { 
                (*l_1290) = (*l_1291);
            }
            else
            { 
                uint64_t l_1317 = 0x320F8219CD271E55LL;
                struct S0 *l_1337 = &g_77[4][3][0];
                for (g_88 = 0; (g_88 != 21); g_88 = safe_add_func_uint16_t_u_u(g_88, 7))
                { 
                    int32_t *l_1305 = (void*)0;
                    int32_t *l_1306 = (void*)0;
                    int32_t *l_1307 = &g_1132;
                    int32_t *l_1308 = &g_359[1];
                    int32_t *l_1309 = &g_359[1];
                    int32_t *l_1310 = (void*)0;
                    int32_t *l_1311 = &g_517.f6;
                    int32_t *l_1312 = &g_1132;
                    int32_t *l_1313 = &g_359[1];
                    int32_t *l_1314[4][2][2] = {{{&g_359[1],(void*)0},{&g_2,&g_2}},{{&g_2,(void*)0},{&g_359[1],(void*)0}},{{(void*)0,(void*)0},{&g_359[1],(void*)0}},{{&g_2,&g_2},{&g_2,(void*)0}}};
                    struct S0 **l_1336 = &l_1335;
                    int i, j, k;
                    l_1302--;
                    l_1317++;
                    (*l_1312) &= ((((safe_mod_func_int64_t_s_s(((safe_rshift_func_int8_t_s_s(((safe_sub_func_uint32_t_u_u(l_1326, (((**g_833) != (((l_1317 != ((safe_lshift_func_uint16_t_u_u(((safe_sub_func_uint64_t_u_u((*l_1313), ((safe_add_func_int8_t_s_s((safe_rshift_func_int16_t_s_s(p_21, 0)), (((*l_1336) = l_1335) != l_1337))) && (*l_1309)))) == p_23), g_84)) > 1L)) | 7UL) == p_22)) <= l_1326))) < l_1317), p_21)) || 1L), l_1317)) > p_23) < (*l_1290)) == 0L);
                    if (l_1302)
                        goto lbl_1338;
                    (*l_1311) = 0x0D2C79AAL;
                }
            }
            return (*g_153);
        }
        else
        { 
            int32_t l_1352 = 8L;
            int32_t l_1353 = (-3L);
            uint8_t l_1371 = 255UL;
            uint8_t *l_1387 = &l_1371;
            uint8_t *l_1388 = &g_296;
            int32_t ** const l_1395 = (void*)0;
            int32_t ** const * const l_1394 = &l_1395;
            int32_t ** const * const *l_1393 = &l_1394;
            int32_t ** const * const **l_1392 = &l_1393;
            for (g_517.f5.f1 = 0; (g_517.f5.f1 <= 18); g_517.f5.f1 = safe_add_func_int64_t_s_s(g_517.f5.f1, 2))
            { 
                uint8_t *l_1345 = &g_267[1];
                struct S0 **l_1346 = &g_910;
                uint32_t *l_1350[4] = {&g_380,&g_380,&g_380,&g_380};
                int32_t l_1351 = 0x67FC1C84L;
                uint32_t l_1356 = 1UL;
                int32_t *l_1363 = (void*)0;
                int32_t *l_1364 = &g_359[1];
                int32_t *l_1365 = &g_359[1];
                int32_t *l_1366 = &g_1132;
                int32_t *l_1367 = (void*)0;
                int32_t *l_1368 = &l_1351;
                int32_t *l_1369 = (void*)0;
                int32_t *l_1370[5];
                int i;
                for (i = 0; i < 5; i++)
                    l_1370[i] = &g_359[0];
                l_1356 = ((safe_div_func_int64_t_s_s((safe_mul_func_uint16_t_u_u(g_230, (((*g_153) > (0xD5L ^ ((*l_1345) = p_23))) | ((**g_234) = ((&l_1335 == l_1346) || (safe_lshift_func_int8_t_s_u(((*g_834) &= (+(++p_21))), (*g_153)))))))), 0xE4D67DEB2AC22083LL)) || p_21);
            }
            (*l_1289) &= ((l_1374 == (void*)0) <= (safe_add_func_uint32_t_u_u((safe_add_func_int16_t_s_s((l_1379 , ((safe_div_func_uint64_t_u_u((!((*g_834) = (-6L))), (safe_rshift_func_uint16_t_u_s((((((safe_lshift_func_uint8_t_u_u(((*g_153) = 248UL), ((*l_1388) |= ((*l_1387) = 255UL)))) ^ (!(((*l_1392) = ((safe_lshift_func_int16_t_s_s(g_265, 5)) , (void*)0)) == g_1396))) , 0xECEC7A33L) & (***g_1397)) > (*l_1291)), p_23)))) == 0xEDE4DCA7122D5136LL)), p_22)), (***g_1397))));
        }
    }
    else
    { 
        int32_t *l_1398 = &g_359[0];
        int32_t *l_1410 = &g_918[1][1];
        int32_t *l_1411[3];
        int64_t l_1431 = 0x16E97786FE54F78ELL;
        int16_t l_1432[7][5][1] = {{{1L},{0x3632L},{0xD481L},{0x3632L},{1L}},{{0x3632L},{0xD481L},{0x3632L},{1L},{0x3632L}},{{0xD481L},{0x3632L},{1L},{0x3632L},{0xD481L}},{{0x3632L},{1L},{0x3632L},{0xD481L},{0x3632L}},{{1L},{0x3632L},{0xD481L},{0x3632L},{1L}},{{0x3632L},{0xD481L},{0x3632L},{1L},{0x3632L}},{{0xD481L},{0x3632L},{1L},{0x3632L},{0xD481L}}};
        uint8_t *l_1436 = &g_267[1];
        int32_t l_1445 = 1L;
        int32_t l_1446 = (-1L);
        int32_t l_1447 = 0x9F65D3CBL;
        int32_t l_1449[4][7] = {{(-1L),(-1L),0x150335D9L,(-1L),(-1L),0x150335D9L,(-1L)},{(-1L),1L,1L,(-1L),0x150335D9L,0x150335D9L,1L},{0x150335D9L,1L,0x150335D9L,0x150335D9L,1L,0x150335D9L,0x150335D9L},{1L,1L,(-1L),1L,1L,(-1L),1L}};
        const int32_t *l_1459 = &l_1446;
        const int32_t **l_1458 = &l_1459;
        const int32_t ***l_1457 = &l_1458;
        const int32_t ****l_1456 = &l_1457;
        int8_t **l_1564 = &g_834;
        int i, j, k;
        for (i = 0; i < 3; i++)
            l_1411[i] = &g_517.f3;
lbl_1453:
        (**g_1397) = l_1398;
        if ((safe_mod_func_uint64_t_u_u(((((**g_1094) = ((safe_unary_minus_func_uint8_t_u((*g_153))) == (safe_mod_func_uint64_t_u_u((safe_lshift_func_int8_t_s_s(((p_21 <= p_22) & (safe_mod_func_uint32_t_u_u(((p_23 = ((*l_1410) = g_272[1].f5.f0)) , (*l_1291)), (((*l_1436) = (((safe_lshift_func_uint16_t_u_s(((((-1L) && (((safe_div_func_uint64_t_u_u((safe_lshift_func_uint16_t_u_u(((((safe_mod_func_int64_t_s_s((~(safe_mul_func_int16_t_s_s((((safe_add_func_uint32_t_u_u((safe_mul_func_int8_t_s_s((safe_rshift_func_int16_t_s_u(0x3AD9L, (*l_1398))), l_1431)), 0x58B51583L)) >= 0L) == 8UL), g_151))), (*l_1291))) <= l_1432[4][0][0]) , 6UL) >= (*l_1291)), 3)), p_22)) | (*l_1398)) <= (*l_1291))) > 0x72L) == (-1L)), 7)) , l_1433) == &l_1434)) , (-1L))))), 1)), 0xD4B13A7D6845FAC7LL)))) && p_21) != p_22), (*l_1398))))
        { 
            uint64_t l_1442[5][1];
            int32_t *l_1443 = (void*)0;
            int32_t *l_1444[1];
            uint16_t l_1450 = 65532UL;
            int i, j;
            for (i = 0; i < 5; i++)
            {
                for (j = 0; j < 1; j++)
                    l_1442[i][j] = 8UL;
            }
            for (i = 0; i < 1; i++)
                l_1444[i] = &l_1315;
            l_1315 = ((((*l_1291) = (*l_1291)) && (+(safe_sub_func_int8_t_s_s(((safe_sub_func_uint32_t_u_u((((p_21 | ((&g_658[0] == &g_658[0]) ^ g_146[6][1][0])) , (p_22 >= (**g_1094))) ^ (-1L)), l_1442[3][0])) != (*l_1291)), p_22)))) , 0x5EE64E06L);
            l_1450--;
            l_1449[3][4] |= (**g_234);
        }
        else
        { 
            uint64_t l_1470 = 0x4AD2CDEA3122F141LL;
            int64_t *l_1471 = &g_229;
            uint32_t l_1472 = 0x953B2CC1L;
            uint64_t *l_1473 = &g_695.f0;
            int32_t l_1511 = 0L;
            int32_t l_1514 = 0L;
            int32_t l_1515[3][4] = {{0x44EDF9E2L,0x44EDF9E2L,0x44EDF9E2L,0x44EDF9E2L},{0x44EDF9E2L,0x44EDF9E2L,0x44EDF9E2L,0x44EDF9E2L},{0x44EDF9E2L,0x44EDF9E2L,0x44EDF9E2L,0x44EDF9E2L}};
            uint64_t l_1518 = 18446744073709551606UL;
            int8_t l_1544 = 0x32L;
            int i, j;
            if (p_21)
                goto lbl_1453;
            if (((*l_1291) = (safe_mul_func_uint16_t_u_u((((((l_1456 == &g_1397) , ((((*l_1473) &= (safe_add_func_int64_t_s_s((((safe_mul_func_int16_t_s_s(((safe_add_func_int8_t_s_s((((*l_1291) ^ ((safe_lshift_func_int8_t_s_u(((**g_833) = 0xCAL), (safe_mod_func_uint8_t_u_u(((((*l_1471) &= l_1470) , ((void*)0 != &l_1456)) > p_23), 0xFFL)))) >= 0x023F11F1L)) , (-1L)), l_1470)) == l_1472), (***l_1457))) & (-4L)) >= 0L), l_1470))) , (*l_1398)) == 0xC22182A0EAEB7004LL)) || g_30) , (**g_1094)) , 1UL), (*l_1291)))))
            { 
                uint8_t l_1476 = 0x3DL;
                int8_t l_1488 = 1L;
                uint32_t l_1502 = 4294967286UL;
                int32_t l_1513 = 0xC4E402B3L;
                int32_t l_1516 = 1L;
                int32_t l_1517[5] = {0L,0L,0L,0L,0L};
                int16_t l_1527[1][2];
                int i, j;
                for (i = 0; i < 1; i++)
                {
                    for (j = 0; j < 2; j++)
                        l_1527[i][j] = 0x0955L;
                }
                if ((((*g_153) = (((&p_23 != &p_23) ^ 0x5289L) ^ ((l_1476 != ((safe_div_func_int16_t_s_s((!(((safe_add_func_int16_t_s_s((safe_unary_minus_func_uint32_t_u(4294967295UL)), (((safe_mul_func_int8_t_s_s(0x12L, (safe_lshift_func_int16_t_s_s((l_1487 != (*g_1094)), p_21)))) >= p_22) | p_22))) > l_1488) <= p_21)), 0x0619L)) <= 0x0420L)) , 0xBFL))) , l_1476))
                { 
                    const uint32_t l_1506[7][1][3] = {{{6UL,1UL,0xF4FDEC0AL}},{{0x9443F138L,0x9443F138L,0xF4FDEC0AL}},{{1UL,6UL,0xF4FDEC0AL}},{{6UL,1UL,0xF4FDEC0AL}},{{0x9443F138L,0x9443F138L,0xF4FDEC0AL}},{{1UL,6UL,0xF4FDEC0AL}},{{6UL,1UL,0xF4FDEC0AL}}};
                    int i, j, k;
                    (*g_235) = ((!(safe_lshift_func_int16_t_s_s((safe_rshift_func_uint8_t_u_s((((safe_mul_func_uint8_t_u_u(((*l_1436) ^= ((safe_add_func_int64_t_s_s(((safe_lshift_func_uint8_t_u_u((p_21 != ((safe_lshift_func_uint16_t_u_u(p_23, 8)) == l_1502)), (p_23 , 7UL))) , ((((g_272[1].f5.f0 | ((l_1505 , p_23) > 18446744073709551615UL)) == p_21) >= g_291) , p_23)), l_1506[0][0][2])) , l_1506[0][0][2])), p_21)) && 0x7DCBD6A2L) >= (****g_1396)), 2)), p_23))) <= p_23);
                    l_1511 = (safe_lshift_func_int8_t_s_s((-7L), (safe_rshift_func_int8_t_s_u(0x24L, 5))));
                }
                else
                { 
                    int32_t *l_1512[5];
                    int i;
                    for (i = 0; i < 5; i++)
                        l_1512[i] = &g_359[1];
                    ++l_1518;
                }
                (**g_234) = (p_23 > ((safe_mod_func_uint32_t_u_u(((((void*)0 != l_1523) > p_23) == p_22), (~((*g_834) = (safe_unary_minus_func_uint64_t_u(l_1527[0][0])))))) == ((0xFE79AF91DC281584LL | p_23) , (*l_1291))));
            }
            else
            { 
lbl_1555:
                for (g_320 = 0; g_320 < 6; g_320 += 1)
                {
                    for (g_12 = 0; g_12 < 6; g_12 += 1)
                    {
                        for (g_65 = 0; g_65 < 5; g_65 += 1)
                        {
                            l_1448[g_320][g_12][g_65] = 0xC8F0AA8FL;
                        }
                    }
                }
                return l_1515[0][3];
            }
lbl_1545:
            (****g_1396) = (safe_div_func_uint8_t_u_u((***l_1457), p_22));
            for (g_30 = (-26); (g_30 <= (-27)); g_30 = safe_sub_func_uint32_t_u_u(g_30, 3))
            { 
                int32_t *****l_1543 = &g_1542;
                int32_t l_1548 = 0L;
                int32_t l_1551[2][7] = {{9L,(-1L),0x9BB4213DL,(-1L),9L,(-9L),(-9L)},{9L,(-1L),0x9BB4213DL,(-1L),9L,(-9L),(-9L)}};
                int8_t ***l_1565 = &l_1564;
                struct S1 l_1570 = {0L,0x705FDA47L,0x12L,8L,1L,{0UL,0x6B4030A7820ECB0ELL,0xC00D9B90L},0xDF688B72L};
                int64_t *****l_1579[5] = {&g_552,&g_552,&g_552,&g_552,&g_552};
                int i, j;
                if ((l_1511 ^= ((safe_add_func_uint64_t_u_u(p_22, (safe_lshift_func_int8_t_s_s(l_1515[0][0], ((safe_rshift_func_int8_t_s_u(((*l_1291) > (safe_rshift_func_uint8_t_u_u((safe_sub_func_uint16_t_u_u((((((0xEFL <= (*l_1291)) , &g_1397) != ((*l_1543) = g_1542)) && g_77[4][3][0].f0) == (*l_1291)), 0x325CL)), 7))), l_1544)) && p_23))))) , 1L)))
                { 
                    int32_t *l_1546 = &g_1132;
                    int32_t *l_1547 = &l_1315;
                    int32_t *l_1549 = &l_1445;
                    int32_t *l_1550[2];
                    uint32_t l_1552 = 0xBDF96345L;
                    int i;
                    for (i = 0; i < 2; i++)
                        l_1550[i] = &l_1449[2][2];
                    if (g_1132)
                        goto lbl_1545;
                    (****g_1396) = (*l_1291);
                    ++l_1552;
                    (*l_1434) = (void*)0;
                }
                else
                { 
                    if (g_517.f0)
                        goto lbl_1555;
                    return p_22;
                }
                (*l_1398) ^= 0x5DC204D9L;
                if ((safe_sub_func_uint32_t_u_u((safe_sub_func_uint32_t_u_u((safe_mul_func_int8_t_s_s((safe_add_func_int64_t_s_s(((((*l_1565) = l_1564) == (void*)0) >= ((*l_1473) = ((safe_rshift_func_int16_t_s_s((safe_mod_func_int64_t_s_s((l_1570 , p_21), ((safe_mod_func_uint16_t_u_u((((**g_833) = (((+((safe_mul_func_int8_t_s_s(p_21, 0L)) == (++(*g_153)))) ^ (((l_1472 , 0x0812L) < p_21) < g_185[0][0][1])) < 4294967295UL)) == l_1544), g_179)) , 0x180C6E5ACE2798A6LL))), 4)) || 0x9BL))), 2L)), 0x1DL)), (*l_1398))), 1L)))
                { 
                    int32_t *l_1578 = &g_179;
                    (*l_1578) |= ((****g_1396) = (***g_1397));
                    l_1580 = l_1579[4];
                }
                else
                { 
                    return p_23;
                }
                (*l_1458) = &l_1315;
                return p_23;
            }
        }
    }
    return (*g_153);
}



static uint8_t  func_24(int16_t  p_25, int32_t * p_26, struct S1  p_27, int64_t  p_28)
{ 
    uint64_t *l_954 = (void*)0;
    uint64_t *l_955[5][2] = {{(void*)0,(void*)0},{(void*)0,(void*)0},{(void*)0,(void*)0},{(void*)0,(void*)0},{(void*)0,(void*)0}};
    struct S1 l_958[1][1][4] = {{{{1L,0x9DB5009DL,4L,0x30C5AE21L,-1L,{18446744073709551606UL,-7L,0x2507416BL},3L},{1L,0x9DB5009DL,4L,0x30C5AE21L,-1L,{18446744073709551606UL,-7L,0x2507416BL},3L},{1L,0x9DB5009DL,4L,0x30C5AE21L,-1L,{18446744073709551606UL,-7L,0x2507416BL},3L},{1L,0x9DB5009DL,4L,0x30C5AE21L,-1L,{18446744073709551606UL,-7L,0x2507416BL},3L}}}};
    int64_t *l_965[2];
    int64_t **l_964 = &l_965[0];
    uint16_t l_967 = 2UL;
    int32_t ***l_1021 = &g_234;
    int32_t l_1051 = 0xE932F90BL;
    int32_t l_1052[3];
    int32_t l_1058 = 0xF7E51AEEL;
    int8_t l_1060 = (-8L);
    uint64_t l_1062 = 0x75154A9D8DACCB32LL;
    const int16_t l_1098 = 1L;
    int32_t l_1105 = 0L;
    uint32_t *l_1150[5] = {&g_230,&g_230,&g_230,&g_230,&g_230};
    int16_t l_1177 = 0x75B0L;
    uint32_t ***l_1189 = &g_1094;
    int8_t l_1259[6][5][2] = {{{0xA8L,(-1L)},{(-1L),0xA8L},{(-1L),(-1L)},{0xA8L,(-1L)},{(-1L),0xA8L}},{{(-1L),(-1L)},{0xA8L,(-1L)},{(-1L),0xA8L},{(-1L),(-1L)},{0xA8L,(-1L)}},{{(-1L),0xA8L},{(-1L),(-1L)},{0xA8L,(-1L)},{(-1L),0xA8L},{(-1L),(-1L)}},{{0xA8L,(-1L)},{(-1L),0xA8L},{(-1L),(-1L)},{0xA8L,(-1L)},{(-1L),0xA8L}},{{(-1L),(-1L)},{0xA8L,(-1L)},{(-1L),0xA8L},{(-1L),(-1L)},{0xA8L,(-1L)}},{{(-1L),0xA8L},{(-1L),(-1L)},{0xA8L,(-1L)},{(-1L),0xA8L},{(-1L),(-1L)}}};
    int32_t *l_1273 = &l_958[0][0][0].f6;
    int32_t *l_1274 = &g_179;
    int32_t *l_1275 = (void*)0;
    int32_t *l_1276 = &g_517.f6;
    int32_t *l_1277 = &l_1051;
    int32_t *l_1278 = (void*)0;
    int32_t *l_1279 = &g_179;
    int32_t *l_1280 = &g_179;
    int32_t *l_1281 = (void*)0;
    int32_t *l_1282 = &g_517.f6;
    int32_t *l_1283[5];
    uint16_t l_1284 = 65527UL;
    int i, j, k;
    for (i = 0; i < 2; i++)
        l_965[i] = &g_65;
    for (i = 0; i < 3; i++)
        l_1052[i] = (-1L);
    for (i = 0; i < 5; i++)
        l_1283[i] = &l_958[0][0][0].f6;
    if ((safe_add_func_int64_t_s_s(func_34(g_12), (++p_27.f5.f0))))
    { 
        int64_t *l_959 = &g_229;
        int64_t ***l_966 = &l_964;
        int32_t l_982 = 0x8FE99E77L;
        int32_t l_1015 = 0xEBE57BB9L;
        int32_t l_1018 = 0L;
        int32_t l_1053 = 0x966FF974L;
        int32_t l_1054 = 5L;
        int32_t l_1055 = 0x6DA998E4L;
        int32_t l_1056 = 0xC99035E6L;
        int32_t l_1057[2];
        int32_t l_1059 = 4L;
        int i;
        for (i = 0; i < 2; i++)
            l_1057[i] = 0xE8DFFD2DL;
        if ((((*l_959) = (l_958[0][0][0] , p_27.f3)) & ((safe_mod_func_uint16_t_u_u((((safe_mul_func_int8_t_s_s(p_27.f6, p_28)) ^ (g_185[1][0][0] || ((((**g_552) != ((*l_966) = l_964)) , 7UL) , p_27.f5.f0))) , p_27.f6), 8L)) ^ l_967)))
        { 
            int64_t l_985 = 0x5759031838882E6ALL;
            int32_t l_986 = 5L;
            int32_t l_987 = 0x5F0CCC5CL;
            int32_t l_988 = 0x1016854FL;
            int64_t l_1005[5][1];
            uint32_t *l_1011 = &g_230;
            const int32_t l_1019[2] = {0x3A014DABL,0x3A014DABL};
            int32_t *l_1036 = (void*)0;
            int32_t *l_1037[7][3] = {{&g_2,&g_517.f6,&g_2},{&g_517.f6,&l_986,&g_179},{&g_359[0],&g_359[0],(void*)0},{(void*)0,&l_986,&l_986},{(void*)0,&g_517.f6,&l_988},{(void*)0,&g_272[1].f6,(void*)0},{&g_359[0],(void*)0,&l_988}};
            uint16_t l_1038 = 0xD172L;
            int i, j;
            for (i = 0; i < 5; i++)
            {
                for (j = 0; j < 1; j++)
                    l_1005[i][j] = 1L;
            }
            for (g_517.f6 = (-25); (g_517.f6 >= 1); ++g_517.f6)
            { 
                int32_t *l_994 = &l_986;
                for (g_911.f0 = 11; (g_911.f0 > 7); --g_911.f0)
                { 
                    uint8_t l_972[6][1] = {{1UL},{0x8FL},{1UL},{0x8FL},{1UL},{0x8FL}};
                    int32_t *l_975 = &g_272[1].f6;
                    int32_t *l_976 = &g_359[1];
                    int32_t *l_977 = &g_359[0];
                    int32_t *l_978 = &g_359[1];
                    int32_t *l_979 = &g_359[0];
                    int32_t *l_980 = &g_359[1];
                    int32_t *l_981 = &g_359[1];
                    int32_t *l_983 = &g_359[1];
                    int32_t *l_984[7][6][3] = {{{&g_517.f6,&g_179,&g_359[1]},{&l_982,&g_179,&g_517.f6},{&l_982,&g_179,&g_179},{&g_517.f6,&g_359[1],&g_179},{&g_359[1],&g_359[1],&l_982},{&g_179,&g_359[1],&g_359[1]}},{{&g_517.f6,&g_359[1],&g_179},{&g_359[1],&g_359[1],&l_982},{&g_179,&g_359[1],&g_359[1]},{&g_517.f6,&g_359[1],&g_179},{&g_359[1],&g_359[1],&l_982},{&g_179,&g_359[1],&g_359[1]}},{{&g_517.f6,&g_359[1],&g_179},{&g_359[1],&g_359[1],&l_982},{&g_179,&g_359[1],&g_359[1]},{&g_517.f6,&g_359[1],&g_179},{&g_359[1],&g_359[1],&l_982},{&g_179,&g_359[1],&g_359[1]}},{{&g_517.f6,&g_359[1],&g_179},{&g_359[1],&g_359[1],&l_982},{&g_179,&g_359[1],&g_359[1]},{&g_517.f6,&g_359[1],&g_179},{&g_359[1],&g_359[1],&l_982},{&g_179,&g_359[1],&g_359[1]}},{{&g_517.f6,&g_359[1],&g_179},{&g_359[1],&g_359[1],&l_982},{&g_179,&g_359[1],&g_359[1]},{&g_517.f6,&g_359[1],&g_179},{&g_359[1],&g_359[1],&l_982},{&g_179,&g_359[1],&g_359[1]}},{{&g_517.f6,&g_359[1],&g_179},{&g_359[1],&g_359[1],&l_982},{&g_179,&g_359[1],&g_359[1]},{&g_517.f6,&g_359[1],&g_179},{&g_359[1],&g_359[1],&l_982},{&g_179,&g_359[1],&g_359[1]}},{{&g_517.f6,&g_359[1],&g_179},{&g_359[1],&g_359[1],&l_982},{&g_179,&g_359[1],&g_359[1]},{&g_517.f6,&g_359[1],&g_179},{&g_359[1],&g_359[1],&l_982},{&g_179,&g_359[1],&g_359[1]}}};
                    uint32_t l_989 = 0UL;
                    int i, j, k;
                    l_972[2][0]--;
                    l_989--;
                    (*l_976) = 0L;
                    return l_982;
                }
                (*l_994) = ((!(+0x461520A4L)) ^ ((-10L) != (*g_834)));
                l_982 = 0x3FB9D56FL;
                l_958[0][0][0].f6 = (safe_add_func_int64_t_s_s((p_27.f4 ^= (((safe_rshift_func_int16_t_s_s((safe_div_func_uint32_t_u_u(l_958[0][0][0].f5.f0, (safe_div_func_uint32_t_u_u(((safe_div_func_uint64_t_u_u((l_982 |= l_1005[1][0]), (safe_div_func_int16_t_s_s((+((++g_185[1][0][1]) ^ (l_1011 != ((((((((((*l_994) = (p_27.f5.f0 = (!((**l_964) = l_967)))) == (safe_add_func_int64_t_s_s(l_1015, ((g_77[4][3][0].f0 = ((l_1018 = ((l_987 ^= (safe_rshift_func_uint8_t_u_s(((void*)0 != (*g_552)), 4))) && (-7L))) ^ l_958[0][0][0].f6)) > l_1019[1])))) , l_1018) == l_958[0][0][0].f5.f1) != 0x367A321DD024D413LL) & g_272[1].f3) , l_966) == &l_964) , &g_380)))), 0x5541L)))) & p_28), 0xCB77D104L)))), p_27.f6)) , (**g_833)) >= p_27.f0)), 0x298C698F457E040FLL));
                for (p_25 = 0; (p_25 <= 1); p_25 += 1)
                { 
                    uint32_t *l_1024[2];
                    uint32_t **l_1025 = (void*)0;
                    uint32_t **l_1026 = &l_1011;
                    int i, j;
                    for (i = 0; i < 2; i++)
                        l_1024[i] = &g_380;
                    g_359[0] = (~((*l_994) = (((void*)0 != l_1021) >= (((safe_mod_func_int32_t_s_s(g_323[p_25][(p_25 + 2)], p_25)) != ((l_1024[0] != ((*l_1026) = l_994)) , p_27.f5.f1)) | 6UL))));
                    g_179 = (*l_994);
                    (*l_994) &= (-1L);
                    (*l_994) = 0x9DFC0DC5L;
                }
            }
            for (l_988 = 0; (l_988 < (-26)); l_988--)
            { 
                int32_t *l_1031 = &l_1018;
                for (g_911.f1 = 0; (g_911.f1 >= (-24)); g_911.f1 = safe_sub_func_int8_t_s_s(g_911.f1, 1))
                { 
                    int16_t *l_1034[7][6][2] = {{{&g_265,(void*)0},{&g_265,&g_30},{(void*)0,&g_30},{(void*)0,&g_30},{&g_265,&g_265},{&g_30,&g_146[6][1][2]}},{{&g_30,&g_146[6][0][0]},{(void*)0,&g_146[6][0][0]},{&g_30,&g_146[6][1][2]},{&g_30,&g_265},{&g_265,&g_30},{(void*)0,&g_30}},{{(void*)0,&g_30},{&g_265,(void*)0},{&g_265,&g_265},{(void*)0,&g_146[6][1][2]},{(void*)0,(void*)0},{(void*)0,&g_146[6][1][2]}},{{(void*)0,(void*)0},{&g_146[6][1][2],&g_265},{&g_146[6][1][2],(void*)0},{(void*)0,&g_146[6][1][2]},{(void*)0,(void*)0},{(void*)0,&g_146[6][1][2]}},{{(void*)0,&g_265},{&g_265,(void*)0},{&g_265,&g_30},{(void*)0,&g_30},{(void*)0,&g_30},{&g_265,&g_265}},{{&g_30,&g_146[6][1][2]},{&g_30,&g_146[6][0][0]},{(void*)0,&g_146[6][0][0]},{&g_30,&g_146[6][1][2]},{&g_30,&g_265},{&g_265,&g_30}},{{(void*)0,(void*)0},{&g_30,&g_265},{&g_146[6][1][2],&g_265},{(void*)0,(void*)0},{&g_146[6][1][2],(void*)0},{&g_265,&g_265}}};
                    int32_t *l_1035 = &g_179;
                    int i, j, k;
                    (*g_234) = l_1031;
                    (*l_1035) ^= (g_517.f5.f0 ^ (l_1018 = ((((*g_234) = (**l_1021)) == (void*)0) >= (safe_sub_func_int16_t_s_s(l_982, 65535UL)))));
                }
                return p_25;
            }
            l_1038 = l_982;
        }
        else
        { 
            int32_t *l_1039 = &g_517.f6;
            int32_t *l_1040 = &l_1015;
            int32_t *l_1041 = &g_517.f6;
            int32_t *l_1042 = &g_272[1].f6;
            int32_t *l_1043 = &l_1015;
            int32_t *l_1044 = &l_1015;
            int32_t *l_1045 = (void*)0;
            int32_t *l_1046 = &g_179;
            int32_t *l_1047 = &g_517.f6;
            int32_t *l_1048 = &l_982;
            int32_t *l_1049 = &l_982;
            int32_t *l_1050[4];
            int8_t l_1061 = (-1L);
            struct S0 **l_1080 = &g_910;
            int8_t l_1089[1];
            int i;
            for (i = 0; i < 4; i++)
                l_1050[i] = (void*)0;
            for (i = 0; i < 1; i++)
                l_1089[i] = 0x36L;
            --l_1062;
            if ((safe_add_func_int16_t_s_s(l_1053, g_323[0][2])))
            { 
                int32_t ***l_1067 = &g_234;
                (*g_234) = p_26;
                l_1067 = &g_234;
                for (l_1060 = 0; l_1060 < 1; l_1060 += 1)
                {
                    g_658[l_1060] = &g_380;
                }
            }
            else
            { 
                uint8_t l_1087 = 0UL;
                uint16_t *l_1088 = &g_84;
                (*l_1048) = (0x3D863BEFL != ((~2L) > ((((safe_add_func_int32_t_s_s(0xAAE29555L, (safe_div_func_int8_t_s_s(((((safe_mod_func_uint32_t_u_u((safe_div_func_int16_t_s_s((safe_sub_func_int8_t_s_s((~(l_1080 != &g_910)), (safe_rshift_func_uint16_t_u_s(((*l_1088) |= (safe_mul_func_int16_t_s_s((((p_28 == (((safe_div_func_int8_t_s_s(p_28, l_1087)) , l_1087) , 0xF6A5L)) == p_27.f1) | p_27.f4), p_27.f5.f1))), p_27.f5.f0)))), g_911.f1)), p_27.f6)) & l_1087) < g_296) ^ (*g_834)), (*g_153))))) || p_27.f6) | p_27.f6) == l_1089[0])));
            }
        }
    }
    else
    { 
        uint64_t l_1090 = 1UL;
        int32_t l_1121[6];
        uint32_t l_1123[1];
        int16_t l_1222[5];
        uint32_t l_1225 = 7UL;
        struct S0 l_1241[4][6][5] = {{{{18446744073709551615UL,0xAA13EA6ECDA090A1LL,-1L},{9UL,-6L,0x526A2364L},{9UL,-6L,0x526A2364L},{18446744073709551615UL,0xAA13EA6ECDA090A1LL,-1L},{18446744073709551607UL,0L,0L}},{{0xF76023CBE6787A6FLL,0x4010BE4606CBE23DLL,7L},{0x877873DF75C26AD9LL,1L,0x34C17050L},{0xD88FCC384FCA976FLL,0x53902380B69A63C3LL,0x10E52D7BL},{0x060E69CF2A0BE8B7LL,0L,0xF32210ECL},{0x877873DF75C26AD9LL,1L,0x34C17050L}},{{18446744073709551607UL,0L,0L},{1UL,-1L,1L},{1UL,7L,0L},{1UL,2L,1L},{5UL,0x41C8A9FCC9BC7608LL,-1L}},{{18446744073709551615UL,1L,5L},{18446744073709551615UL,0xF0A803476E18499CLL,-3L},{0x0EA7AE56295BFF76LL,0x373F240D12DB3F0ALL,0xD174E913L},{0x060E69CF2A0BE8B7LL,0L,0xF32210ECL},{0xA03044D42D4FEFACLL,0x796381BD4CAE4299LL,3L}},{{0xF292993A674C3C76LL,0x8810933E2B08831BLL,0xCDA0C334L},{18446744073709551615UL,0xAA13EA6ECDA090A1LL,-1L},{0x90CA3DD80ECA3CF8LL,4L,0x8100EBEBL},{18446744073709551615UL,0xAA13EA6ECDA090A1LL,-1L},{0xF292993A674C3C76LL,0x8810933E2B08831BLL,0xCDA0C334L}},{{0x0EA7AE56295BFF76LL,0x373F240D12DB3F0ALL,0xD174E913L},{0xF76023CBE6787A6FLL,0x4010BE4606CBE23DLL,7L},{18446744073709551615UL,0xF0A803476E18499CLL,-3L},{0UL,1L,0xEE804A42L},{0UL,0x18791E50BC6B5C3DLL,0x3D6EBA3FL}}},{{{1UL,0xB50E99040DAA59C9LL,-6L},{18446744073709551607UL,0L,0L},{1UL,2L,1L},{0xF292993A674C3C76LL,0x8810933E2B08831BLL,0xCDA0C334L},{0UL,0x8CB805920E922FE6LL,0L}},{{0xF76023CBE6787A6FLL,0x4010BE4606CBE23DLL,7L},{18446744073709551615UL,1L,5L},{0xA1CD0E00E390CD14LL,0L,0x3DCDDA11L},{0xF76023CBE6787A6FLL,0x4010BE4606CBE23DLL,7L},{0UL,0x18791E50BC6B5C3DLL,0x3D6EBA3FL}},{{0x2CDEB04CEDF2E52ALL,0xCAAA86A88F7E1608LL,0x8D7B0F12L},{0xF292993A674C3C76LL,0x8810933E2B08831BLL,0xCDA0C334L},{1UL,7L,0L},{1UL,7L,0L},{0xF292993A674C3C76LL,0x8810933E2B08831BLL,0xCDA0C334L}},{{0UL,0x18791E50BC6B5C3DLL,0x3D6EBA3FL},{0x0EA7AE56295BFF76LL,0x373F240D12DB3F0ALL,0xD174E913L},{6UL,8L,0x96DA45C6L},{18446744073709551607UL,0xAF298F4A5E612C31LL,0L},{0xA03044D42D4FEFACLL,0x796381BD4CAE4299LL,3L}},{{1UL,-1L,1L},{1UL,0xB50E99040DAA59C9LL,-6L},{18446744073709551606UL,0x7ED75C08F925F8F6LL,0L},{18446744073709551615UL,1L,2L},{5UL,0x41C8A9FCC9BC7608LL,-1L}},{{0UL,1L,0xEE804A42L},{0xF76023CBE6787A6FLL,0x4010BE4606CBE23DLL,7L},{0xA03044D42D4FEFACLL,0x796381BD4CAE4299LL,3L},{0x2411D34539031259LL,-9L,1L},{0x877873DF75C26AD9LL,1L,0x34C17050L}}},{{{1UL,-1L,1L},{0x2CDEB04CEDF2E52ALL,0xCAAA86A88F7E1608LL,0x8D7B0F12L},{18446744073709551607UL,0L,0L},{0xF292993A674C3C76LL,0x8810933E2B08831BLL,0xCDA0C334L},{18446744073709551607UL,0L,0L}},{{0UL,0x18791E50BC6B5C3DLL,0x3D6EBA3FL},{0UL,0x18791E50BC6B5C3DLL,0x3D6EBA3FL},{18446744073709551615UL,0x7EDF7F708D0ED5ADLL,0xF2560FDDL},{0x877873DF75C26AD9LL,1L,0x34C17050L},{2UL,0xE0581F154A0F7EA4LL,0L}},{{0x2CDEB04CEDF2E52ALL,0xCAAA86A88F7E1608LL,0x8D7B0F12L},{1UL,-1L,1L},{9UL,-6L,0x526A2364L},{0x2CDEB04CEDF2E52ALL,0xCAAA86A88F7E1608LL,0x8D7B0F12L},{1UL,0xB50E99040DAA59C9LL,-6L}},{{0xF76023CBE6787A6FLL,0x4010BE4606CBE23DLL,7L},{0UL,1L,0xEE804A42L},{6UL,8L,0x96DA45C6L},{0x060E69CF2A0BE8B7LL,0L,0xF32210ECL},{0UL,1L,0xEE804A42L}},{{1UL,0xB50E99040DAA59C9LL,-6L},{1UL,-1L,1L},{0x6B34A59604EEDD76LL,0xF6CA567886BE2570LL,0x6B1B061FL},{5UL,0x41C8A9FCC9BC7608LL,-1L},{5UL,0x41C8A9FCC9BC7608LL,-1L}},{{0x0EA7AE56295BFF76LL,0x373F240D12DB3F0ALL,0xD174E913L},{0UL,0x18791E50BC6B5C3DLL,0x3D6EBA3FL},{0x0EA7AE56295BFF76LL,0x373F240D12DB3F0ALL,0xD174E913L},{6UL,8L,0x96DA45C6L},{18446744073709551607UL,0xAF298F4A5E612C31LL,0L}}},{{{0xF292993A674C3C76LL,0x8810933E2B08831BLL,0xCDA0C334L},{0x2CDEB04CEDF2E52ALL,0xCAAA86A88F7E1608LL,0x8D7B0F12L},{1UL,2L,1L},{18446744073709551615UL,0xAA13EA6ECDA090A1LL,-1L},{1UL,-7L,0L}},{{18446744073709551615UL,1L,5L},{0xF76023CBE6787A6FLL,0x4010BE4606CBE23DLL,7L},{0x8201E1A5215AC2F9LL,0xC2FC07597AE8ADC5LL,0x70A85CA2L},{0x877873DF75C26AD9LL,1L,0x34C17050L},{0UL,0x18791E50BC6B5C3DLL,0x3D6EBA3FL}},{{18446744073709551607UL,0L,0L},{1UL,0xB50E99040DAA59C9LL,-6L},{1UL,2L,1L},{1UL,-7L,0L},{18446744073709551611UL,0L,0xA79D1F88L}},{{0xF76023CBE6787A6FLL,0x4010BE4606CBE23DLL,7L},{0x0EA7AE56295BFF76LL,0x373F240D12DB3F0ALL,0xD174E913L},{0x0EA7AE56295BFF76LL,0x373F240D12DB3F0ALL,0xD174E913L},{0xF76023CBE6787A6FLL,0x4010BE4606CBE23DLL,7L},{18446744073709551615UL,0xF0A803476E18499CLL,-3L}},{{18446744073709551615UL,0xAA13EA6ECDA090A1LL,-1L},{0xF292993A674C3C76LL,0x8810933E2B08831BLL,0xCDA0C334L},{0x6B34A59604EEDD76LL,0xF6CA567886BE2570LL,0x6B1B061FL},{18446744073709551615UL,1L,2L},{0xF292993A674C3C76LL,0x8810933E2B08831BLL,0xCDA0C334L}},{{18446744073709551615UL,0xF0A803476E18499CLL,-3L},{18446744073709551615UL,1L,5L},{6UL,8L,0x96DA45C6L},{0xA03044D42D4FEFACLL,0x796381BD4CAE4299LL,3L},{18446744073709551607UL,0xAF298F4A5E612C31LL,0L}}}};
        uint32_t l_1252 = 4294967295UL;
        int i, j, k;
        for (i = 0; i < 6; i++)
            l_1121[i] = 5L;
        for (i = 0; i < 1; i++)
            l_1123[i] = 18446744073709551615UL;
        for (i = 0; i < 5; i++)
            l_1222[i] = 0L;
        if (l_1090)
        { 
            struct S0 * const ***l_1095 = (void*)0;
            int32_t l_1122[1][6][5] = {{{(-6L),6L,0x30AB9B09L,0x30AB9B09L,6L},{0x180F6A23L,(-1L),0xDB82713CL,0xDB82713CL,(-1L)},{(-6L),6L,0x30AB9B09L,0x30AB9B09L,6L},{0x180F6A23L,(-1L),0xDB82713CL,0xDB82713CL,(-1L)},{(-6L),6L,0x30AB9B09L,0x30AB9B09L,6L},{0x180F6A23L,(-1L),0xDB82713CL,0xDB82713CL,(-1L)}}};
            int32_t l_1138 = (-1L);
            int32_t l_1165 = 0xC8D41D7AL;
            uint16_t l_1166 = 0x7A47L;
            const uint32_t *l_1192 = &g_380;
            const uint32_t * const * const l_1191 = &l_1192;
            const uint32_t * const * const *l_1190 = &l_1191;
            const uint32_t * const * const **l_1193 = &l_1190;
            int16_t l_1221[4] = {0xCCA7L,0xCCA7L,0xCCA7L,0xCCA7L};
            int8_t l_1223 = 0L;
            int i, j, k;
            (*g_234) = p_26;
            if (p_27.f5.f2)
            { 
                uint16_t *l_1110 = &g_328;
                uint16_t *l_1113 = &l_967;
                uint8_t l_1119 = 255UL;
                int32_t *l_1120[5][3] = {{&g_359[1],&g_359[1],&g_359[1]},{&g_272[1].f6,&g_272[1].f6,&g_272[1].f6},{&g_359[1],&g_359[1],&g_359[1]},{&g_272[1].f6,&g_272[1].f6,&g_272[1].f6},{&g_359[1],&g_359[1],&g_359[1]}};
                int i, j;
lbl_1097:
                for (g_322 = (-10); (g_322 < (-25)); g_322--)
                { 
                    uint32_t ***l_1093 = (void*)0;
                    struct S0 * const ****l_1096 = &l_1095;
                    g_1094 = &g_658[0];
                    if (g_12)
                        goto lbl_1097;
                    (*l_1096) = l_1095;
                    return p_27.f3;
                }
                l_1052[2] &= (l_1098 | ((safe_mod_func_int8_t_s_s((safe_add_func_int32_t_s_s((safe_mul_func_uint16_t_u_u(0x5085L, (((p_27.f0 = ((**g_833) = l_1105)) > (((0x0011L != (safe_lshift_func_int8_t_s_s((safe_div_func_uint16_t_u_u(((*l_1113) = ((*l_1110)++)), p_27.f6)), 0))) | ((g_1114 = g_1114) != (g_1118 = (void*)0))) ^ 0x901880A0L)) , l_1090))), l_1119)), p_27.f4)) != l_1090));
                --l_1123[0];
                for (g_65 = (-29); (g_65 < (-16)); g_65 = safe_add_func_uint16_t_u_u(g_65, 1))
                { 
                    struct S0 l_1134 = {9UL,4L,0x3C7CDFE6L};
                    int64_t *l_1137[7] = {(void*)0,&g_695.f1,(void*)0,(void*)0,&g_695.f1,(void*)0,(void*)0};
                    int i;
                    l_1138 |= ((((safe_add_func_int32_t_s_s((l_1121[4] = (safe_add_func_uint16_t_u_u(g_211[1], (0x00889C98L & (l_1122[0][3][1] >= g_1132))))), 0x800CE94AL)) , (~(l_1134 , (safe_rshift_func_int16_t_s_s(((void*)0 == l_1137[4]), g_296))))) & l_1134.f0) != 0xEFL);
                    return (*g_153);
                }
                g_272[1].f6 = l_1122[0][4][1];
            }
            else
            { 
                uint8_t *l_1141[5] = {(void*)0,(void*)0,(void*)0,(void*)0,(void*)0};
                int32_t l_1162 = 0x82374E1DL;
                int32_t l_1164[4][2][4] = {{{0L,(-1L),(-1L),(-1L)},{0x555C37B5L,(-1L),0x3AECBC16L,(-1L)}},{{(-1L),(-1L),(-1L),(-1L)},{(-1L),(-1L),0x555C37B5L,0L}},{{(-1L),0x555C37B5L,(-1L),0x3AECBC16L},{(-1L),0L,0x3AECBC16L,0x3AECBC16L}},{{0x555C37B5L,0x555C37B5L,(-1L),0L},{0L,(-1L),(-1L),(-1L)}}};
                uint8_t l_1178 = 1UL;
                int i, j, k;
                for (g_517.f5.f1 = 0; (g_517.f5.f1 >= 27); g_517.f5.f1++)
                { 
                    int16_t *l_1151 = &g_265;
                    int16_t *l_1152[5] = {(void*)0,(void*)0,(void*)0,(void*)0,(void*)0};
                    int32_t l_1153[1];
                    int32_t *l_1154[7] = {&l_1122[0][4][3],&l_1122[0][4][3],&l_1122[0][4][3],&l_1122[0][4][3],&l_1122[0][4][3],&l_1122[0][4][3],&l_1122[0][4][3]};
                    int i;
                    for (i = 0; i < 1; i++)
                        l_1153[i] = (-1L);
                    (**l_1021) = (**l_1021);
                    p_27.f6 |= (l_1141[0] != l_1141[1]);
                    p_27.f6 = ((((4UL && (((safe_div_func_uint32_t_u_u(((safe_mul_func_int8_t_s_s((((*g_153) || (safe_sub_func_uint32_t_u_u(0x13D18C1DL, (safe_lshift_func_int16_t_s_s((((*g_834) , l_1150[4]) == (void*)0), (p_25 &= ((*l_1151) = 0xA6BCL))))))) <= (*g_834)), p_27.f3)) | p_28), 0xA9B56D9AL)) >= (*g_834)) & l_1153[0])) | l_1123[0]) & 1UL) , l_1153[0]);
                }
                for (g_517.f4 = 0; (g_517.f4 >= 20); g_517.f4++)
                { 
                    int32_t *l_1157 = (void*)0;
                    int32_t *l_1158 = (void*)0;
                    int32_t *l_1159 = &g_359[1];
                    int32_t *l_1160 = &l_1051;
                    int32_t *l_1161[2][3] = {{(void*)0,&l_1121[4],&l_1121[4]},{(void*)0,&l_1121[4],&l_1121[4]}};
                    int8_t l_1163 = 0x4AL;
                    int i, j;
                    ++l_1166;
                    p_26 = l_1159;
                }
                for (g_30 = (-12); (g_30 <= (-26)); g_30 = safe_sub_func_uint64_t_u_u(g_30, 7))
                { 
                    int16_t *l_1174 = &g_146[6][0][4];
                    int32_t *l_1175 = (void*)0;
                    int32_t *l_1176 = (void*)0;
                    l_1177 |= (((l_1164[3][0][2] | p_27.f5.f1) == (safe_lshift_func_int8_t_s_s((**g_833), 7))) & (((**l_964) = p_25) != ((safe_unary_minus_func_int8_t_s((0x7B18L >= ((*l_1174) = (-9L))))) & p_27.f5.f0)));
                    return l_1178;
                }
            }
            if (((-1L) >= (l_1165 = (((**l_964) &= (safe_add_func_uint16_t_u_u(((safe_mul_func_uint16_t_u_u((safe_sub_func_uint64_t_u_u((safe_mod_func_int32_t_s_s(0L, ((((safe_mul_func_uint16_t_u_u((((((0xBCL || (l_1189 == ((*l_1193) = l_1190))) , (safe_div_func_uint16_t_u_u(l_1166, 0xC171L))) , g_90) || p_25) >= g_1196), p_27.f2)) , p_28) ^ 1L) , 0xFF572E5CL))), l_1123[0])), p_27.f1)) || 1UL), (-9L)))) | p_25))))
            { 
                int32_t l_1197 = 0x956EF1A7L;
                if (l_1197)
                { 
lbl_1198:
                    (*g_234) = (*g_234);
                }
                else
                { 
                    if (g_90)
                        goto lbl_1198;
                }
            }
            else
            { 
                uint16_t *l_1224[6];
                struct S0 *l_1228 = &g_272[1].f5;
                int i;
                for (i = 0; i < 6; i++)
                    l_1224[i] = &g_233;
                if ((((((~(((safe_add_func_uint32_t_u_u(l_1122[0][3][1], 0xC175F22AL)) || l_1138) <= ((p_28 && ((**g_1094) = (safe_mod_func_uint64_t_u_u((safe_div_func_uint16_t_u_u((l_1121[4] = (safe_rshift_func_int8_t_s_u((safe_sub_func_int8_t_s_s(((safe_mod_func_uint32_t_u_u((((((p_27.f5.f0 = (safe_mod_func_int8_t_s_s((l_1138 & (!((safe_add_func_int16_t_s_s((safe_add_func_uint64_t_u_u(((void*)0 != (*g_552)), l_1221[2])), g_695.f1)) , p_27.f5.f2))), l_1222[4]))) , g_77[4][3][0].f0) , l_1122[0][2][4]) == l_1222[4]) <= (**g_1094)), p_27.f1)) , 0x90L), l_1165)), l_1223))), 0xBEFAL)), p_27.f1)))) && p_27.f5.f2))) , 18446744073709551608UL) , l_1225) && 1UL) < p_28))
                { 
                    int16_t l_1226 = (-1L);
                    int32_t *l_1227 = &g_359[0];
                    struct S0 **l_1229 = (void*)0;
                    struct S0 **l_1230 = &g_910;
                    (*l_1227) |= l_1226;
                    (*l_1227) = (*l_1227);
                    (*l_1230) = l_1228;
                }
                else
                { 
                    return (*g_153);
                }
            }
            for (l_1138 = (-6); (l_1138 != (-12)); --l_1138)
            { 
                int32_t l_1246[5][1] = {{(-1L)},{0x4FB426FAL},{(-1L)},{0x4FB426FAL},{(-1L)}};
                int16_t *l_1250 = (void*)0;
                int16_t *l_1251 = &g_265;
                int32_t *l_1254[2][5];
                int i, j;
                for (i = 0; i < 2; i++)
                {
                    for (j = 0; j < 5; j++)
                        l_1254[i][j] = &l_1121[2];
                }
                p_27.f6 = (((safe_mod_func_int64_t_s_s((p_27.f4 <= (((safe_add_func_int16_t_s_s((safe_sub_func_uint8_t_u_u(((p_27.f5 , (((safe_lshift_func_uint8_t_u_s(p_28, (l_1241[2][5][0] , ((safe_sub_func_int16_t_s_s((safe_lshift_func_int8_t_s_u(((l_1246[1][0] ^ (~((*l_1251) = (safe_div_func_uint64_t_u_u((p_27.f5 , l_1222[0]), p_27.f6))))) || l_1246[1][0]), p_27.f6)), p_27.f6)) < l_1246[1][0])))) >= l_1246[3][0]) , l_1252)) , 0xBDL), 0xE0L)), l_1246[1][0])) == g_359[1]) && l_1241[2][5][0].f0)), p_27.f1)) < g_1253) <= 0xB7C6L);
            }
            (*g_234) = &l_1121[4];
        }
        else
        { 
            return p_25;
        }
        g_179 &= (***l_1021);
    }
    (*l_1273) = (safe_lshift_func_int16_t_s_s(((((252UL | ((safe_mul_func_uint16_t_u_u(2UL, 0xD216L)) != l_1259[4][4][0])) != ((!(((*g_834) &= ((l_958[0][0][0].f1 ^ ((safe_add_func_uint16_t_u_u((--g_84), ((safe_div_func_int8_t_s_s(((safe_add_func_int8_t_s_s((safe_mod_func_uint64_t_u_u((safe_mul_func_uint16_t_u_u(((((g_233 = ((4L | (((p_28 , l_1052[0]) | g_272[1].f5.f2) , p_27.f4)) != l_958[0][0][0].f0)) ^ p_27.f2) , p_25) && g_359[1]), 65526UL)), p_27.f6)), (*g_153))) || p_27.f3), 1L)) | p_28))) != l_1052[1])) != g_45)) & (*g_153))) > 0xA3151E7727675B1ALL)) | p_27.f2) ^ 0xFBCDL), g_151));
    --l_1284;
    return (*g_153);
}



static int64_t  func_34(int8_t  p_35)
{ 
    uint32_t l_46 = 6UL;
    int64_t ** const *l_689 = &g_554;
    int32_t l_690 = (-3L);
    int32_t l_691 = (-6L);
    int32_t l_714 = 0L;
    int32_t l_715 = (-10L);
    int32_t l_718 = 0x798A1FBBL;
    int32_t l_720 = 2L;
    int32_t l_721 = 0xBD25A68CL;
    int32_t l_726 = 0x99472A7AL;
    int32_t l_728 = 0L;
    int32_t l_729[3];
    struct S1 l_738 = {0L,-1L,-5L,0x2F3CFEA5L,5L,{2UL,0x7E8A775A189CBF08LL,0x2C644551L},-9L};
    uint64_t ***l_765 = (void*)0;
    uint64_t **** const l_764 = &l_765;
    int64_t *****l_768 = &g_552;
    int64_t *l_780[4];
    int32_t ***l_785 = &g_234;
    int32_t ****l_786 = &l_785;
    uint16_t *l_787 = &g_233;
    int32_t l_796 = 0x2EE93A0EL;
    int8_t **l_832 = (void*)0;
    int32_t l_838 = 0x2DAB04C5L;
    int32_t *l_843 = &g_517.f6;
    uint32_t l_864 = 0x1C98225DL;
    uint32_t l_941 = 0x0508D981L;
    uint16_t l_949 = 0xE751L;
    uint8_t **l_950[2];
    int i;
    for (i = 0; i < 3; i++)
        l_729[i] = (-1L);
    for (i = 0; i < 4; i++)
        l_780[i] = &g_227;
    for (i = 0; i < 2; i++)
        l_950[i] = (void*)0;
    for (g_12 = 0; (g_12 < 27); g_12 = safe_add_func_uint32_t_u_u(g_12, 7))
    { 
        uint16_t *l_44[5] = {(void*)0,(void*)0,(void*)0,(void*)0,(void*)0};
        int32_t *l_49 = &g_2;
        struct S0 *l_694 = &g_695;
        int32_t l_713[2][6][5] = {{{8L,1L,0xAACE16EBL,1L,8L},{1L,0x3C743520L,0x011149A5L,0x3C743520L,1L},{8L,1L,0xAACE16EBL,1L,8L},{1L,0x3C743520L,0x011149A5L,0x3C743520L,1L},{8L,1L,0xAACE16EBL,1L,8L},{1L,0x3C743520L,0x011149A5L,0x3C743520L,1L}},{{8L,1L,0xAACE16EBL,1L,8L},{1L,0x3C743520L,0x011149A5L,0x3C743520L,1L},{8L,1L,0xAACE16EBL,1L,8L},{1L,0x3C743520L,0x011149A5L,0x3C743520L,1L},{8L,1L,0xAACE16EBL,1L,8L},{1L,0x3C743520L,0x011149A5L,0x3C743520L,1L}}};
        int32_t l_753 = 0xD24804C6L;
        int i, j, k;
    }
    l_715 &= (l_720 = (0UL <= ((safe_lshift_func_int16_t_s_s((((safe_add_func_int8_t_s_s((l_718 < (p_35 , ((safe_rshift_func_uint8_t_u_s((l_764 != (l_738 , &l_765)), (safe_sub_func_int16_t_s_s((l_768 != &g_552), 65535UL)))) <= l_738.f5.f0))), (**g_152))) | p_35) | g_517.f2), 0)) >= 0x1463L)));
    if (((safe_add_func_uint32_t_u_u(((((safe_sub_func_uint64_t_u_u(p_35, 18446744073709551610UL)) && ((safe_lshift_func_uint16_t_u_u(((*l_787) = (safe_add_func_uint64_t_u_u((safe_mul_func_int16_t_s_s(1L, g_517.f6)), (~((g_65 ^= (l_690 = p_35)) & (g_517 , (safe_div_func_uint8_t_u_u((safe_lshift_func_uint16_t_u_s((((*l_786) = l_785) != &g_234), g_211[0])), 255UL)))))))), l_691)) <= (**g_234))) && p_35) , 1UL), 4294967288UL)) <= 0xEC80958AL))
    { 
        struct S0 *** const l_809 = &g_243;
        int32_t l_810 = (-7L);
        int64_t *****l_823 = (void*)0;
        uint64_t *l_836 = &g_272[1].f5.f0;
        uint32_t *l_837 = &g_428;
        for (g_695.f0 = 29; (g_695.f0 < 53); g_695.f0 = safe_add_func_int32_t_s_s(g_695.f0, 3))
        { 
            int8_t l_800 = 0L;
            int32_t l_811 = 0xEEBEDC78L;
            struct S0 ** const * const l_818 = &g_243;
            l_811 &= (safe_add_func_int64_t_s_s((safe_div_func_uint32_t_u_u(((safe_mul_func_int8_t_s_s(l_796, (safe_mod_func_int32_t_s_s((safe_unary_minus_func_int8_t_s((((l_800 , ((p_35 > ((l_810 = (safe_mul_func_uint8_t_u_u(((**g_152) |= 0xD2L), ((((0xD3D4L != ((g_272[1].f6 = ((****l_786) <= (safe_add_func_int16_t_s_s((safe_lshift_func_uint8_t_u_s((safe_add_func_int32_t_s_s(((void*)0 == l_809), l_810)), g_272[1].f1)), g_517.f5.f1)))) < (*g_235))) | l_810) >= g_359[1]) ^ 0L)))) | g_211[0])) ^ p_35)) , (-3L)) || 1UL))), 0x8FD7EC72L)))) > p_35), l_800)), (***l_785)));
            l_810 |= (safe_rshift_func_int16_t_s_u((safe_add_func_int64_t_s_s(l_800, g_63[0])), (safe_sub_func_uint64_t_u_u(((((***l_785) , l_818) != &g_243) <= l_811), (safe_add_func_uint32_t_u_u((&l_765 == (void*)0), l_811))))));
            if ((**g_234))
                continue;
        }
        l_729[0] &= ((safe_div_func_uint32_t_u_u((l_823 == (((safe_div_func_uint8_t_u_u(((safe_rshift_func_int8_t_s_s(((**g_833) = (((*l_837) = (safe_add_func_uint64_t_u_u(((*l_836) = (((safe_div_func_int16_t_s_s((p_35 || ((((l_832 != g_833) != (**g_833)) , (l_810 = (((g_146[3][0][6] < ((((*l_764) = (void*)0) != g_835) > 0xB3F2L)) && (*g_153)) && 0L))) && (****l_786))), 0xA940L)) & 0xEAL) <= p_35)), p_35))) >= (**g_234))), 0)) , 0xB2L), (*g_153))) != 0UL) , &g_552)), p_35)) || l_838);
    }
    else
    { 
        return (****l_786);
    }
    for (l_715 = 0; (l_715 <= 2); l_715 += 1)
    { 
        const int8_t l_856[3] = {(-8L),(-8L),(-8L)};
        int32_t l_878 = 0xBB08E8FFL;
        int32_t l_904[7][7] = {{0x3AD0C1A0L,0x978E16F4L,5L,(-1L),0x978E16F4L,(-1L),5L},{0x978E16F4L,0x978E16F4L,0x5C698633L,0x46AD1807L,7L,0x5C698633L,7L},{0x46AD1807L,5L,5L,0x46AD1807L,(-1L),0x3AD0C1A0L,0x46AD1807L},{0x3AD0C1A0L,7L,(-1L),(-1L),7L,0x3AD0C1A0L,5L},{7L,0x46AD1807L,0x5C698633L,0x978E16F4L,0x978E16F4L,0x5C698633L,0x46AD1807L},{7L,5L,0x3AD0C1A0L,7L,(-1L),(-1L),7L},{0x3AD0C1A0L,0x46AD1807L,0x3AD0C1A0L,(-1L),0x46AD1807L,5L,5L}};
        uint32_t l_906 = 0xCCD9DF36L;
        struct S0 *l_909 = (void*)0;
        uint8_t ***l_944 = &g_152;
        int i, j;
        if ((safe_div_func_int64_t_s_s((safe_rshift_func_uint8_t_u_u(l_729[l_715], ((&l_729[l_715] == (((****l_786) <= p_35) , (l_738.f5 , l_843))) == (***l_785)))), p_35)))
        { 
            int64_t l_844 = 0x93DCC3A6144D705ELL;
            uint64_t *l_855 = &g_291;
            int32_t l_863 = (-4L);
            int32_t l_877 = 0x7D3198CBL;
            int8_t *l_921 = &g_113;
            int32_t l_926 = 4L;
            if ((l_844 == (((safe_mul_func_int16_t_s_s((safe_div_func_int8_t_s_s(((8L < (safe_add_func_int32_t_s_s(((safe_mul_func_int16_t_s_s(l_844, (l_729[l_715] | ((*l_855) = (++g_272[1].f5.f0))))) != (l_856[1] & (safe_add_func_int32_t_s_s(((l_863 = ((((safe_sub_func_int64_t_s_s((safe_lshift_func_int16_t_s_u(((void*)0 == &g_517), 15)), p_35)) && p_35) & p_35) && p_35)) < 0xEF91D23DA4A3A7B0LL), l_864)))), (**g_234)))) > l_856[1]), 0xA4L)), 65535UL)) | 247UL) <= l_856[0])))
            { 
                int32_t l_866 = 1L;
                int32_t l_870 = 0x94E87B34L;
                int32_t l_879[3][6][2] = {{{(-1L),0x94F79F29L},{3L,0x94F79F29L},{(-1L),3L},{0xE46159BDL,0xE46159BDL},{0xE46159BDL,3L},{(-1L),0x94F79F29L}},{{3L,0x94F79F29L},{(-1L),3L},{0xE46159BDL,0xE46159BDL},{3L,(-1L)},{1L,0xE46159BDL},{(-1L),0xE46159BDL}},{{1L,(-1L)},{3L,3L},{3L,(-1L)},{1L,0xE46159BDL},{(-1L),0xE46159BDL},{1L,(-1L)}}};
                int i, j, k;
                if ((!0x94L))
                { 
                    int32_t *l_867 = (void*)0;
                    int32_t *l_868 = &l_720;
                    int32_t *l_869 = &l_729[2];
                    int32_t *l_871 = (void*)0;
                    int32_t *l_872 = &g_359[1];
                    int32_t *l_873 = &l_714;
                    int32_t *l_874 = &l_728;
                    int32_t *l_875 = &l_870;
                    int32_t *l_876[3];
                    uint64_t l_880 = 18446744073709551611UL;
                    int i;
                    for (i = 0; i < 3; i++)
                        l_876[i] = &l_720;
                    (**l_785) = &l_729[l_715];
                    l_729[l_715] = l_856[1];
                    --l_880;
                    (*g_234) = (***l_786);
                }
                else
                { 
                    int32_t *l_889[5];
                    int i;
                    for (i = 0; i < 5; i++)
                        l_889[i] = &l_738.f6;
                    g_359[1] |= (((g_272[1] , ((l_879[0][2][0] < ((((*l_787) = ((safe_rshift_func_int16_t_s_u(g_272[1].f5.f2, 11)) <= (safe_sub_func_uint8_t_u_u(p_35, 0x85L)))) | (((((l_879[0][2][0] > ((safe_rshift_func_uint8_t_u_s(((l_870 != g_212) != 18446744073709551610UL), 2)) , p_35)) & g_517.f6) ^ 0x1C76CCFFL) == 0x43E5D51CL) , 65532UL)) != p_35)) > p_35)) , 0x56B18E507B6C0009LL) ^ 0xA750497325CB201CLL);
                }
                for (g_45 = 0; (g_45 <= 1); g_45 += 1)
                { 
                    int i;
                    return g_359[g_45];
                }
                for (l_878 = 1; (l_878 >= 0); l_878 -= 1)
                { 
                    int i;
                    (**l_785) = &g_359[l_878];
                    return g_359[l_878];
                }
            }
            else
            { 
                struct S1 l_893[1][7][2] = {{{{0x3EL,0xA83A2033L,0x2EL,0x022D3032L,-1L,{0x316E78A8893BB3DCLL,2L,8L},0L},{0x3EL,0xA83A2033L,0x2EL,0x022D3032L,-1L,{0x316E78A8893BB3DCLL,2L,8L},0L}},{{0x3EL,0xA83A2033L,0x2EL,0x022D3032L,-1L,{0x316E78A8893BB3DCLL,2L,8L},0L},{0x3EL,0xA83A2033L,0x2EL,0x022D3032L,-1L,{0x316E78A8893BB3DCLL,2L,8L},0L}},{{0x3EL,0xA83A2033L,0x2EL,0x022D3032L,-1L,{0x316E78A8893BB3DCLL,2L,8L},0L},{0x3EL,0xA83A2033L,0x2EL,0x022D3032L,-1L,{0x316E78A8893BB3DCLL,2L,8L},0L}},{{0x3EL,0xA83A2033L,0x2EL,0x022D3032L,-1L,{0x316E78A8893BB3DCLL,2L,8L},0L},{0x3EL,0xA83A2033L,0x2EL,0x022D3032L,-1L,{0x316E78A8893BB3DCLL,2L,8L},0L}},{{0x3EL,0xA83A2033L,0x2EL,0x022D3032L,-1L,{0x316E78A8893BB3DCLL,2L,8L},0L},{0x3EL,0xA83A2033L,0x2EL,0x022D3032L,-1L,{0x316E78A8893BB3DCLL,2L,8L},0L}},{{0x3EL,0xA83A2033L,0x2EL,0x022D3032L,-1L,{0x316E78A8893BB3DCLL,2L,8L},0L},{0x3EL,0xA83A2033L,0x2EL,0x022D3032L,-1L,{0x316E78A8893BB3DCLL,2L,8L},0L}},{{0x3EL,0xA83A2033L,0x2EL,0x022D3032L,-1L,{0x316E78A8893BB3DCLL,2L,8L},0L},{0x3EL,0xA83A2033L,0x2EL,0x022D3032L,-1L,{0x316E78A8893BB3DCLL,2L,8L},0L}}}};
                struct S0 *l_895 = &g_77[0][2][0];
                struct S0 **l_894 = &l_895;
                int32_t l_905[5][5] = {{0x64ABBD62L,0xC49F2F9BL,0x64ABBD62L,0x64ABBD62L,0xC49F2F9BL},{0L,1L,1L,0L,1L},{0xC49F2F9BL,0xC49F2F9BL,7L,0xC49F2F9BL,0xC49F2F9BL},{1L,0L,1L,1L,0L},{0xC49F2F9BL,0x64ABBD62L,0x64ABBD62L,0xC49F2F9BL,0x64ABBD62L}};
                uint32_t l_913 = 18446744073709551607UL;
                uint8_t *l_925 = &g_267[1];
                int32_t *l_927 = (void*)0;
                int32_t *l_928 = &l_729[2];
                int32_t *l_929 = &l_905[0][3];
                int32_t *l_930 = &l_718;
                int32_t *l_931 = &l_729[l_715];
                int32_t *l_932 = (void*)0;
                int32_t *l_933 = (void*)0;
                int32_t *l_934 = &l_904[1][4];
                int32_t *l_935 = (void*)0;
                int32_t *l_936[3][1][5];
                uint32_t l_937 = 0xCF7B77B2L;
                int i, j, k;
                for (i = 0; i < 3; i++)
                {
                    for (j = 0; j < 1; j++)
                    {
                        for (k = 0; k < 5; k++)
                            l_936[i][j][k] = (void*)0;
                    }
                }
                for (g_88 = 0; (g_88 <= 2); g_88 += 1)
                { 
                    int64_t ***l_896 = &g_554;
                    int64_t ****l_897 = (void*)0;
                    int64_t ***l_899 = &g_554;
                    int64_t ****l_898 = &l_899;
                    struct S0 **l_901[3];
                    struct S0 ***l_900 = &l_901[1];
                    int32_t *l_902 = &l_878;
                    int32_t *l_903[7][1] = {{&l_691},{(void*)0},{&l_691},{(void*)0},{&l_691},{(void*)0},{&l_691}};
                    int i, j;
                    for (i = 0; i < 3; i++)
                        l_901[i] = &l_895;
                    (***l_786) = ((safe_add_func_int16_t_s_s((l_729[g_88] != ((+p_35) && (**g_234))), (l_893[0][2][0] , (((((l_894 = g_243) != ((*l_900) = ((((**l_768) = l_896) != ((*l_898) = l_896)) , g_243))) < 0x40539CE5L) < l_729[g_88]) | p_35)))) , (*g_234));
                    (*g_234) = (*g_234);
                    l_906--;
                    if ((*g_235))
                        continue;
                    g_910 = l_909;
                }
                for (g_84 = 0; (g_84 <= 2); g_84 += 1)
                { 
                    int32_t *l_912[6][4][2] = {{{(void*)0,&l_877},{&l_729[l_715],(void*)0},{(void*)0,&l_904[1][4]},{(void*)0,(void*)0}},{{&l_729[l_715],&l_877},{(void*)0,(void*)0},{&l_904[1][4],&g_2},{&l_729[2],&l_905[0][3]}},{{&l_905[0][3],&g_359[1]},{&l_904[4][4],&l_729[2]},{&l_904[1][4],&l_878},{&g_2,&l_878}},{{&l_904[1][4],&l_729[2]},{&l_904[4][4],&g_359[1]},{&l_905[0][3],&l_905[0][3]},{&l_729[2],&g_2}},{{&l_904[1][4],(void*)0},{(void*)0,&l_877},{&l_729[l_715],(void*)0},{(void*)0,&l_904[1][4]}},{{(void*)0,(void*)0},{&l_729[l_715],&l_877},{(void*)0,(void*)0},{&l_904[1][4],&g_2}}};
                    int i, j, k;
                    l_913++;
                    g_359[1] = 0x29EE64B8L;
                    if (p_35)
                        continue;
                }
                (*l_843) |= ((safe_rshift_func_uint8_t_u_u(p_35, 7)) != (((**g_234) >= (g_918[1][1] , (((-5L) & (((((*g_833) = (*g_833)) != (l_921 = l_921)) < ((+((*l_925) = (--(*g_153)))) && g_90)) >= g_77[4][3][0].f1)) | 0x0CAE1C6FL))) | l_926));
                ++l_937;
                return p_35;
            }
        }
        else
        { 
            int32_t *l_940[7] = {&g_272[1].f6,(void*)0,(void*)0,&g_272[1].f6,(void*)0,(void*)0,&g_272[1].f6};
            int i;
            --l_941;
        }
        l_878 ^= (((*l_944) = (void*)0) == (((safe_lshift_func_int16_t_s_u((safe_lshift_func_int16_t_s_u(0xA0DCL, (((*g_153) , ((((**g_833) = ((void*)0 == &l_765)) || ((l_856[2] && ((*g_235) , l_949)) & (-5L))) > l_856[1])) , g_185[1][0][0]))), g_227)) < p_35) , l_950[1]));
        for (g_428 = 0; (g_428 <= 2); g_428 += 1)
        { 
            if (p_35)
                break;
            for (l_864 = 0; (l_864 <= 2); l_864 += 1)
            { 
                if ((*g_235))
                    break;
                for (l_738.f6 = 2; (l_738.f6 >= 0); l_738.f6 -= 1)
                { 
                    int64_t l_951[6][2] = {{(-1L),1L},{1L,(-1L)},{1L,1L},{(-1L),1L},{1L,(-1L)},{1L,1L}};
                    int i, j;
                    (***l_786) = &l_904[3][6];
                    return l_951[4][1];
                }
                for (g_517.f1 = 0; (g_517.f1 <= 2); g_517.f1 += 1)
                { 
                    return p_35;
                }
                if (p_35)
                    continue;
                (*l_843) &= p_35;
            }
        }
    }
    for (g_65 = 0; (g_65 >= 2); g_65 = safe_add_func_int8_t_s_s(g_65, 8))
    { 
        return p_35;
    }
    return p_35;
}



static uint16_t  func_42(uint32_t  p_43)
{ 
    return g_12;
}



static uint16_t  func_47(int32_t * p_48)
{ 
    int16_t l_61 = 8L;
    const int8_t l_83 = (-9L);
    int32_t l_89 = 0x714E362FL;
    int32_t l_220[5] = {0L,0L,0L,0L,0L};
    int64_t *l_335 = &g_65;
    int64_t **l_334 = &l_335;
    int64_t ***l_333 = &l_334;
    const int64_t ***l_341 = &g_339;
    struct S0 *l_342 = &g_272[1].f5;
    uint32_t l_387 = 9UL;
    int64_t l_424 = 0xAA0F5035BC83C6CELL;
    int32_t l_514 = 1L;
    uint64_t l_583[4][4][3] = {{{18446744073709551606UL,18446744073709551615UL,18446744073709551615UL},{1UL,0x384DE8212DE42F0ALL,7UL},{6UL,18446744073709551615UL,18446744073709551614UL},{0UL,0x384DE8212DE42F0ALL,0x384DE8212DE42F0ALL}},{{0xEF39D40CE98A5E33LL,18446744073709551615UL,1UL},{0UL,0x384DE8212DE42F0ALL,1UL},{18446744073709551606UL,18446744073709551615UL,18446744073709551615UL},{1UL,0x384DE8212DE42F0ALL,7UL}},{{6UL,18446744073709551615UL,18446744073709551614UL},{0UL,0x384DE8212DE42F0ALL,0x384DE8212DE42F0ALL},{0xEF39D40CE98A5E33LL,18446744073709551615UL,1UL},{0UL,0x384DE8212DE42F0ALL,1UL}},{{18446744073709551606UL,18446744073709551615UL,18446744073709551615UL},{1UL,0x384DE8212DE42F0ALL,7UL},{6UL,18446744073709551615UL,18446744073709551614UL},{0UL,0x384DE8212DE42F0ALL,0x384DE8212DE42F0ALL}}};
    int64_t *l_594[3];
    int64_t ** const l_593 = &l_594[2];
    int64_t ** const * const l_592 = &l_593;
    int64_t ** const * const *l_591 = &l_592;
    int64_t ** const * const **l_590 = &l_591;
    int32_t l_621 = (-1L);
    int32_t *l_681 = &l_514;
    int32_t *l_682 = &g_179;
    int32_t *l_683[7][3][5] = {{{&g_359[0],&g_272[1].f6,&g_517.f6,&g_517.f6,&g_272[1].f6},{&g_272[1].f6,&l_220[2],&g_179,(void*)0,&g_272[1].f6},{&l_514,(void*)0,&g_517.f6,&g_2,(void*)0}},{{&g_272[1].f6,&l_220[0],&l_220[0],&g_272[1].f6,&g_179},{&l_514,&g_272[1].f6,&g_359[1],&l_514,&g_2},{&l_220[0],(void*)0,&g_359[1],&g_179,&g_359[1]}},{{&g_359[1],&g_359[1],&g_2,&l_514,&g_359[1]},{&g_517.f6,&l_220[2],&g_179,&g_272[1].f6,&l_220[0]},{&g_517.f6,&g_2,(void*)0,&g_2,&g_517.f6}},{{&g_2,&l_220[2],&g_272[1].f6,(void*)0,&g_179},{&l_514,&g_359[1],&l_220[0],&g_272[1].f6,&g_272[1].f6},{(void*)0,(void*)0,(void*)0,&l_220[2],&g_179}},{{&l_514,&g_272[1].f6,&g_359[1],&l_89,&g_517.f6},{&g_179,&l_220[0],&g_272[1].f6,&g_272[1].f6,&l_220[0]},{&l_220[0],(void*)0,&g_359[1],&g_517.f6,&g_359[1]}},{{(void*)0,&l_89,(void*)0,&g_179,&g_359[1]},{&g_359[0],&l_220[0],&l_220[0],&g_359[0],&g_2},{(void*)0,&g_272[1].f6,&g_272[1].f6,&g_2,&g_179}},{{&l_220[0],&l_514,(void*)0,&g_359[1],(void*)0},{&g_179,&g_179,&g_179,&g_2,&g_272[1].f6},{&l_514,&l_89,&g_2,&g_359[0],&l_220[0]}}};
    uint64_t l_684[5] = {0xE1DBFD68D6E6B243LL,0xE1DBFD68D6E6B243LL,0xE1DBFD68D6E6B243LL,0xE1DBFD68D6E6B243LL,0xE1DBFD68D6E6B243LL};
    int i, j, k;
    for (i = 0; i < 3; i++)
        l_594[i] = &g_229;
    if ((*p_48))
    { 
        int32_t l_59 = (-3L);
        int32_t *l_60[3][1][1];
        uint64_t *l_62 = &g_63[0];
        int64_t *l_64 = &g_65;
        uint32_t l_72 = 0xFDEBFC8AL;
        uint8_t *l_173 = &g_88;
        uint64_t l_217 = 0x6F38ED03E1135817LL;
        int8_t l_221 = 0x6FL;
        int i, j, k;
        for (i = 0; i < 3; i++)
        {
            for (j = 0; j < 1; j++)
            {
                for (k = 0; k < 1; k++)
                    l_60[i][j][k] = &g_2;
            }
        }
        if ((safe_div_func_uint32_t_u_u(((((*l_64) |= (((*l_62) = ((safe_mod_func_int32_t_s_s((safe_lshift_func_uint16_t_u_s((safe_lshift_func_uint8_t_u_s((!l_59), (0x09C591EBB67A0786LL ^ (g_45 != ((void*)0 == l_60[1][0][0]))))), l_61)), g_2)) | 4294967286UL)) == l_61)) > 8UL) >= g_2), g_45)))
        { 
            uint8_t l_75 = 1UL;
            int64_t l_85[4][5][2] = {{{0x90DB8D7F9BA6DCB1LL,0x6C5F0395E10BBF0ALL},{0xF6D1638B9B80995ALL,0x90DB8D7F9BA6DCB1LL},{0xCCE31A558FF78FF3LL,0xCCE31A558FF78FF3LL},{0xCCE31A558FF78FF3LL,0x90DB8D7F9BA6DCB1LL},{0xF6D1638B9B80995ALL,0x6C5F0395E10BBF0ALL}},{{0x90DB8D7F9BA6DCB1LL,0x6C5F0395E10BBF0ALL},{0xF6D1638B9B80995ALL,0x90DB8D7F9BA6DCB1LL},{0xCCE31A558FF78FF3LL,0xCCE31A558FF78FF3LL},{0xCCE31A558FF78FF3LL,0x90DB8D7F9BA6DCB1LL},{0xF6D1638B9B80995ALL,0x6C5F0395E10BBF0ALL}},{{0x90DB8D7F9BA6DCB1LL,0x6C5F0395E10BBF0ALL},{0xF6D1638B9B80995ALL,0x90DB8D7F9BA6DCB1LL},{0xCCE31A558FF78FF3LL,0xCCE31A558FF78FF3LL},{0xCCE31A558FF78FF3LL,0x90DB8D7F9BA6DCB1LL},{0xF6D1638B9B80995ALL,0x6C5F0395E10BBF0ALL}},{{0x90DB8D7F9BA6DCB1LL,0x6C5F0395E10BBF0ALL},{0xF6D1638B9B80995ALL,0x90DB8D7F9BA6DCB1LL},{0xCCE31A558FF78FF3LL,0xCCE31A558FF78FF3LL},{0xCCE31A558FF78FF3LL,0x90DB8D7F9BA6DCB1LL},{0xF6D1638B9B80995ALL,0x6C5F0395E10BBF0ALL}}};
            int16_t l_105 = 5L;
            int32_t l_145 = 0L;
            int32_t l_264 = 1L;
            int i, j, k;
            for (g_65 = 0; (g_65 >= (-29)); g_65 = safe_sub_func_int64_t_s_s(g_65, 1))
            { 
                uint32_t l_68 = 0x217EDEBCL;
                int64_t **l_79 = &l_64;
                for (l_59 = 0; (l_59 <= 0); l_59 += 1)
                { 
                    int32_t **l_69 = &l_60[1][0][0];
                    l_68 = (*p_48);
                    if (g_65)
                        break;
                    (*l_69) = &g_2;
                    if (g_2)
                        break;
                }
                for (l_59 = 0; (l_59 <= 22); l_59 = safe_add_func_int8_t_s_s(l_59, 9))
                { 
                    --l_72;
                }
                l_75 = g_63[1];
                if (l_68)
                { 
                    struct S0 *l_76 = &g_77[4][3][0];
                    struct S0 **l_78 = &l_76;
                    int64_t ***l_80 = &l_79;
                    (*l_78) = l_76;
                    (*l_80) = l_79;
                    if (l_75)
                        break;
                }
                else
                { 
                    return g_63[0];
                }
                g_84 = (~(safe_unary_minus_func_uint32_t_u(l_83)));
            }
            if (l_85[1][3][1])
            { 
                return g_84;
            }
            else
            { 
                uint64_t l_99 = 1UL;
                int64_t **l_141 = &l_64;
                uint8_t *l_161 = &l_75;
                uint8_t **l_160 = &l_161;
                uint16_t *l_170 = &g_84;
                int16_t *l_177[6] = {&g_146[2][2][6],&g_146[2][2][6],&g_146[2][2][6],&g_146[2][2][6],&g_146[2][2][6],&g_146[2][2][6]};
                int32_t l_178[1];
                int i;
                for (i = 0; i < 1; i++)
                    l_178[i] = (-1L);
lbl_125:
                for (l_72 = 0; (l_72 <= 39); ++l_72)
                { 
                    return l_83;
                }
                g_88 = 0x58A6D508L;
                g_90 = (l_89 = g_65);
                if ((safe_mul_func_int8_t_s_s((safe_add_func_int32_t_s_s((((l_89 < 1L) > ((safe_add_func_uint8_t_u_u(((safe_rshift_func_int8_t_s_u(g_77[4][3][0].f0, l_99)) ^ ((((((safe_sub_func_uint64_t_u_u(0x0D4602054360E268LL, (((g_77[4][3][0].f2 , ((((*l_64) &= (safe_mul_func_int16_t_s_s((0xFFE8L != 0xDA75L), 0x027DL))) <= g_2) ^ g_77[4][3][0].f2)) <= 9L) && l_89))) != g_90) | 0L) != 0xF48EE9F968BF4733LL) , l_89) && g_45)), g_104)) == l_83)) == (-1L)), g_90)), 0xC3L)))
                { 
                    int8_t *l_112 = &g_113;
                    int32_t l_120 = 0xEAB1F273L;
                    l_89 &= ((l_105 != (safe_lshift_func_int8_t_s_s(((*l_112) = ((safe_div_func_int64_t_s_s((-1L), (safe_rshift_func_uint8_t_u_u(g_45, l_85[0][1][1])))) != l_75)), (safe_lshift_func_uint8_t_u_u((((safe_mod_func_int16_t_s_s(((l_120 != (((safe_add_func_int32_t_s_s(((safe_add_func_uint8_t_u_u(0x86L, g_84)) , g_45), 0x11AC9FABL)) , g_2) <= 0xF71BL)) ^ 0x3428438DL), 0x0010L)) || g_63[0]) <= 1L), 0))))) < (*p_48));
                }
                else
                { 
                    uint32_t *l_147 = (void*)0;
                    uint32_t *l_148 = &l_72;
                    uint8_t *l_149 = (void*)0;
                    int32_t l_150[6][2][6] = {{{0x1CA79449L,(-4L),0L,0x1CA79449L,0L,(-4L)},{1L,(-4L),0x9193DE18L,1L,0L,0L}},{{(-7L),(-4L),(-4L),(-7L),0L,0x9193DE18L},{0x1CA79449L,(-4L),0L,0x1CA79449L,0L,(-4L)}},{{1L,(-4L),0x9193DE18L,1L,0L,0L},{(-7L),(-4L),(-4L),(-7L),0L,0x9193DE18L}},{{0x1CA79449L,(-4L),0L,0x1CA79449L,0L,(-1L)},{0L,(-1L),1L,0L,6L,6L}},{{(-4L),(-1L),(-1L),(-4L),6L,1L},{0x9193DE18L,(-1L),6L,0x9193DE18L,6L,(-1L)}},{{0L,(-1L),1L,0L,6L,6L},{(-4L),(-1L),(-1L),(-4L),6L,1L}}};
                    uint8_t ***l_154 = (void*)0;
                    uint8_t ***l_155 = &g_152;
                    int i, j, k;
                    if (l_83)
                        goto lbl_125;
                    g_151 ^= (safe_sub_func_uint16_t_u_u((safe_unary_minus_func_uint32_t_u(((l_150[3][0][5] = (safe_rshift_func_uint8_t_u_u((safe_lshift_func_int8_t_s_u(0x44L, (safe_lshift_func_uint16_t_u_s((((*l_148) = (((-7L) || (safe_sub_func_uint8_t_u_u(((g_77[4][3][0] , (((safe_div_func_int32_t_s_s((((((safe_sub_func_uint64_t_u_u((l_141 == (((2L == ((safe_rshift_func_int16_t_s_s(4L, (l_145 ^= (!l_85[1][3][1])))) && g_88)) || 0x3498CC23L) , &l_64)), l_99)) ^ 0x2A34357C3C58E251LL) & l_105) <= 0x52BBL) == 0xA672A2E44315D36ELL), g_104)) || 0x9FE58D01L) > 8UL)) != g_146[6][1][2]), l_99))) || l_83)) < l_83), g_77[4][3][0].f0)))), 5))) >= g_113))), g_84));
                    (*l_155) = g_152;
                }
                g_179 = (safe_rshift_func_int16_t_s_u((l_83 && ((l_145 &= ((*g_152) != ((*l_160) = (*g_152)))) < (safe_div_func_uint16_t_u_u(((l_178[0] = ((safe_sub_func_int32_t_s_s((safe_sub_func_uint64_t_u_u((safe_mod_func_int16_t_s_s((((*l_170) |= 0xD140L) || (safe_mul_func_uint8_t_u_u((l_173 == ((((safe_add_func_uint16_t_u_u(((l_99 > (((+g_2) == g_88) , l_99)) > l_99), l_89)) , 0x192BL) <= 0x4917L) , &l_75)), (-1L)))), g_146[6][1][2])), 18446744073709551606UL)), 0x7965D118L)) && 1L)) <= l_85[0][4][1]), l_99)))), 2));
            }
            for (g_65 = 16; (g_65 > 20); g_65 = safe_add_func_uint64_t_u_u(g_65, 8))
            { 
                int64_t l_184 = 9L;
                struct S0 l_207 = {18446744073709551609UL,-3L,-9L};
                int32_t l_222 = 8L;
                int32_t l_223 = 0x38745218L;
                int32_t l_226 = 0xE49070C8L;
                int32_t l_228 = (-5L);
                struct S0 *l_245 = &g_77[2][6][0];
                struct S0 **l_244 = &l_245;
                for (g_151 = 27; (g_151 == (-2)); g_151 = safe_sub_func_int8_t_s_s(g_151, 9))
                { 
                    int32_t **l_188[3][4][2] = {{{&l_60[1][0][0],&l_60[1][0][0]},{&l_60[1][0][0],&l_60[1][0][0]},{&l_60[1][0][0],&l_60[1][0][0]},{&l_60[1][0][0],&l_60[1][0][0]}},{{&l_60[1][0][0],&l_60[1][0][0]},{&l_60[1][0][0],&l_60[1][0][0]},{&l_60[1][0][0],&l_60[1][0][0]},{&l_60[1][0][0],&l_60[1][0][0]}},{{&l_60[1][0][0],&l_60[1][0][0]},{&l_60[1][0][0],&l_60[1][0][0]},{&l_60[1][0][0],&l_60[1][0][0]},{&l_60[1][0][0],&l_60[1][0][0]}}};
                    int16_t *l_206 = &g_146[2][2][6];
                    int8_t *l_208 = &g_113;
                    int8_t *l_209 = (void*)0;
                    int8_t *l_210 = &g_211[0];
                    int i, j, k;
                    --g_185[1][0][1];
                    p_48 = p_48;
                    g_212 ^= ((g_179 &= (((*l_210) |= (safe_sub_func_uint64_t_u_u((safe_lshift_func_int8_t_s_u((((safe_mul_func_int16_t_s_s((l_184 | 0xAD73L), (((safe_rshift_func_uint16_t_u_s(l_89, 8)) & (!(safe_mod_func_int32_t_s_s(((safe_mul_func_int8_t_s_s(0xE7L, ((*l_208) |= (safe_sub_func_uint32_t_u_u((safe_sub_func_int8_t_s_s((l_85[1][3][1] >= (((*l_206) = l_184) == (l_207 , (-1L)))), 1L)), 6L))))) <= (**g_152)), (*p_48))))) | l_105))) & g_2) , g_77[4][3][0].f1), 5)), 0x1C202275D252147FLL))) == 1UL)) > g_12);
                    if (g_88)
                        break;
                }
                if ((*p_48))
                { 
                    uint32_t l_213 = 0x5FEFF646L;
                    l_213--;
                    g_179 = ((((!((l_145 = ((**g_152) &= l_213)) && l_217)) , ((safe_mod_func_int64_t_s_s(l_220[0], g_90)) , &l_85[1][3][1])) == (void*)0) <= ((*p_48) == (*p_48)));
                    l_60[2][0][0] = &g_2;
                    if (g_2)
                        break;
                }
                else
                { 
                    return l_221;
                }
                if (l_220[2])
                { 
                    int64_t l_224 = (-9L);
                    int32_t l_225[5] = {0L,0L,0L,0L,0L};
                    int i;
                    g_230++;
                    return g_45;
                }
                else
                { 
                    int32_t ***l_236 = (void*)0;
                    int32_t ***l_237 = &g_234;
                    g_233 |= (g_179 = ((&g_152 == &g_152) > ((*l_62) |= l_220[1])));
                    if (l_85[0][3][0])
                        break;
                    g_179 = (((((((0xD9F28A0E0DAC7CBALL > 0xC4C33CC853F98716LL) < l_89) >= 0xD94FF488365C3109LL) >= ((((((*l_237) = g_234) != &g_235) || (safe_sub_func_int32_t_s_s((safe_mod_func_uint32_t_u_u((((safe_unary_minus_func_int16_t_s(((0xEF91F784L > (*p_48)) & 0xBF7BL))) , g_212) != 0xEBBC57ADL), (*p_48))), 4294967292UL))) && 0x9BD33FC0249AFE3BLL) , 1UL)) < (-3L)) < 0x12CCL) && (*p_48));
                }
                if ((g_243 == l_244))
                { 
                    int64_t **l_246 = (void*)0;
                    int64_t **l_247 = &l_64;
                    uint64_t *l_248 = &l_207.f0;
                    int32_t l_249[7];
                    int i;
                    for (i = 0; i < 7; i++)
                        l_249[i] = (-1L);
                    g_179 &= ((((&l_85[1][3][1] == ((*l_247) = &l_85[1][3][1])) >= 0xB7B5DE0DADF907BALL) ^ (((&g_185[1][0][1] == ((l_89 ^ g_185[1][0][1]) , l_248)) && l_249[1]) < 0x9B798C47L)) <= g_185[1][0][1]);
                    l_223 = ((safe_div_func_int64_t_s_s((safe_mod_func_uint8_t_u_u((((((*l_62)++) <= (((l_75 , 9UL) <= ((6UL || (safe_sub_func_uint64_t_u_u((safe_rshift_func_uint16_t_u_u(((safe_div_func_int64_t_s_s(g_146[6][1][2], l_249[2])) > g_104), 1)), ((-3L) >= (-3L))))) <= l_223)) == g_65)) , l_249[1]) ^ l_207.f1), (-1L))), l_228)) <= 0xDD8A9AB7L);
                    if (l_249[1])
                        break;
                }
                else
                { 
                    int64_t l_262 = 0x8D31EC438B65CF7FLL;
                    int32_t l_263 = 0xB42A023EL;
                    int32_t l_266[6];
                    int i;
                    for (i = 0; i < 6; i++)
                        l_266[i] = 0L;
                    g_267[1]--;
                }
                g_179 |= ((safe_mod_func_int32_t_s_s((g_272[1] , (**g_234)), (safe_lshift_func_int16_t_s_s(g_211[0], 7)))) , (65526UL >= (safe_mod_func_uint64_t_u_u(((((safe_rshift_func_int16_t_s_u((safe_mul_func_int16_t_s_s(g_113, 0UL)), ((safe_lshift_func_int8_t_s_s((safe_sub_func_uint32_t_u_u(l_264, 0x04E956F3L)), 0)) , g_227))) | l_145) | (*p_48)) != g_113), l_75))));
            }
        }
        else
        { 
            uint16_t l_308 = 0xA921L;
            int8_t *l_315 = &g_211[1];
            int32_t l_318 = 1L;
            int32_t l_319 = 0xD66BD37AL;
            int32_t l_321 = 6L;
            for (g_233 = (-5); (g_233 < 60); ++g_233)
            { 
                for (g_151 = (-14); (g_151 <= 12); g_151++)
                { 
                    int64_t l_289 = 0x7AA07E235D7C6081LL;
                    int32_t l_290 = (-9L);
                    --g_291;
                    (*g_234) = (void*)0;
                    g_272[1].f6 &= (*p_48);
                }
                for (g_88 = 8; (g_88 <= 26); ++g_88)
                { 
                    return g_296;
                }
            }
            g_179 &= (g_272[1].f6 |= (safe_div_func_uint8_t_u_u((((l_220[0] = (safe_sub_func_uint16_t_u_u((safe_div_func_uint64_t_u_u(((((safe_lshift_func_uint16_t_u_s((((*l_315) = (safe_mul_func_uint8_t_u_u((+l_308), (((safe_lshift_func_int16_t_s_s((-7L), (safe_mod_func_uint64_t_u_u(0x516F5524AC20B941LL, (safe_mul_func_uint64_t_u_u(l_220[1], (1L == (l_308 ^ 1UL)))))))) , 0x1C89L) == l_220[0])))) > l_308), g_104)) && l_220[0]) & 0x0DL) <= (-1L)), g_230)), 0xACBBL))) < (*g_153)) , 0x0EL), 1L)));
            for (g_296 = (-19); (g_296 > 5); g_296 = safe_add_func_uint32_t_u_u(g_296, 6))
            { 
                int64_t l_326 = 0xAF9143D7EFFB6566LL;
                int32_t l_327[5][2] = {{8L,0x0BCEAF36L},{8L,0x0BCEAF36L},{8L,0x0BCEAF36L},{8L,0x0BCEAF36L},{8L,0x0BCEAF36L}};
                int i, j;
                g_323[0][2]--;
                --g_328;
                return l_327[2][1];
            }
        }
        for (g_151 = 4; (g_151 >= 1); g_151 -= 1)
        { 
            int i;
            return l_220[g_151];
        }
    }
    else
    { 
        int64_t ***l_337[5] = {&l_334,&l_334,&l_334,&l_334,&l_334};
        int32_t l_343[3][7] = {{0x4B80F8FDL,0xFFE276B1L,0xFFE276B1L,0x4B80F8FDL,0x39245AE2L,0x4B80F8FDL,0xFFE276B1L},{8L,8L,0x45419E4FL,0x9C6A9508L,0x45419E4FL,8L,8L},{1L,0xFFE276B1L,0x268E1F56L,0xFFE276B1L,1L,1L,0xFFE276B1L}};
        int32_t l_346 = 0xEDA58A44L;
        uint64_t *l_434 = &g_185[1][0][1];
        uint64_t ** const l_433 = &l_434;
        uint64_t **l_488 = (void*)0;
        uint64_t ***l_487 = &l_488;
        uint64_t ****l_486 = &l_487;
        struct S1 *l_516 = &g_517;
        uint8_t *l_543 = &g_267[1];
        struct S0 **l_575 = &l_342;
        int32_t l_582 = 0L;
        int8_t l_607 = 0L;
        struct S0 ***l_622 = (void*)0;
        int16_t *l_648 = &g_146[6][2][6];
        int64_t l_649 = 0xFA3AFFB315905D60LL;
        int32_t *l_650 = &l_89;
        uint8_t ***l_661 = &g_152;
        uint16_t *l_680 = &g_84;
        int i, j;
lbl_534:
        for (g_90 = 0; (g_90 <= 1); g_90 += 1)
        { 
            int64_t ****l_336 = (void*)0;
            int8_t *l_344[6][2] = {{(void*)0,(void*)0},{&g_211[g_90],(void*)0},{(void*)0,&g_211[g_90]},{(void*)0,(void*)0},{&g_211[g_90],(void*)0},{(void*)0,&g_211[g_90]}};
            struct S0 *l_345 = &g_272[1].f5;
            int32_t l_375 = 0xBE90F856L;
            int32_t l_379[6][3] = {{1L,1L,(-1L)},{0x760B0B68L,(-10L),(-1L)},{(-10L),0x760B0B68L,(-1L)},{1L,1L,(-1L)},{0x760B0B68L,(-10L),(-1L)},{(-10L),0x760B0B68L,(-1L)}};
            int32_t *l_384 = &g_359[0];
            int32_t *l_385 = (void*)0;
            int32_t *l_386[3];
            int8_t **l_413 = &l_344[1][0];
            int8_t *l_414 = &g_211[g_90];
            int32_t l_415[6] = {(-1L),(-1L),2L,(-1L),(-1L),2L};
            int32_t l_427 = 0L;
            int i, j;
            for (i = 0; i < 3; i++)
                l_386[i] = (void*)0;
            l_346 &= ((safe_div_func_uint64_t_u_u(((l_337[4] = l_333) == (l_341 = g_338)), g_211[g_90])) != (l_342 == ((l_220[1] = l_343[2][3]) , l_345)));
            if ((**g_234))
            { 
                uint16_t l_360 = 0xA3A6L;
                int32_t l_374 = 0x579D2853L;
                for (g_151 = 0; (g_151 < 22); g_151++)
                { 
                    int8_t l_349 = 0xEEL;
                    int32_t *l_350 = &g_272[1].f6;
                    int32_t *l_351 = &l_220[3];
                    int32_t l_352 = 0xB3D731B6L;
                    int32_t *l_353 = &l_343[0][0];
                    int32_t *l_354 = (void*)0;
                    int32_t *l_355 = &g_272[1].f6;
                    int32_t l_356 = 0x80006C13L;
                    int32_t *l_357 = (void*)0;
                    int32_t *l_358[6] = {&l_220[3],&l_220[3],&l_220[3],&l_220[3],&l_220[3],&l_220[3]};
                    int i;
                    l_360--;
                    if ((*g_235))
                        continue;
                    (*l_351) &= ((safe_lshift_func_int8_t_s_u((safe_rshift_func_uint8_t_u_s((safe_sub_func_uint8_t_u_u(((safe_add_func_uint32_t_u_u((~(l_343[0][3] || (safe_mul_func_uint8_t_u_u((*g_153), (**g_152))))), (((((l_374 = l_360) , ((**g_234) == (0xD8L <= (((**g_234) == (**g_234)) , g_211[g_90])))) > g_211[g_90]) , 18446744073709551606UL) , 0x27BE7A95L))) == (*p_48)), 0UL)), 0)), g_211[g_90])) != g_211[g_90]);
                }
                for (g_45 = 0; (g_45 <= 0); g_45 += 1)
                { 
                    int32_t *l_376 = &l_343[2][3];
                    int32_t *l_377 = &g_359[1];
                    int32_t *l_378[6] = {&l_89,&l_89,&l_89,&l_89,&l_89,&l_89};
                    int i;
                    l_374 |= 0xA8E6D828L;
                    g_380++;
                }
            }
            else
            { 
                struct S0 ***l_383 = &g_243;
                l_383 = &g_243;
                return l_343[2][3];
            }
            l_387--;
            for (g_227 = (-7); (g_227 < (-13)); g_227 = safe_sub_func_int64_t_s_s(g_227, 7))
            { 
                uint32_t l_392 = 2UL;
                if ((*p_48))
                    break;
                if ((*p_48))
                    continue;
                l_392++;
            }
            if ((safe_mul_func_uint16_t_u_u((safe_lshift_func_int8_t_s_s((safe_div_func_uint32_t_u_u((safe_mul_func_int8_t_s_s(g_291, ((safe_div_func_uint8_t_u_u(((safe_rshift_func_int8_t_s_s((g_77[4][3][0] , (0x540C17C14EB8A39DLL == (safe_lshift_func_uint8_t_u_s(((safe_sub_func_uint8_t_u_u((l_387 <= (safe_mul_func_uint16_t_u_u(((g_233 = ((((g_272[1] , (((*l_414) = (((*l_413) = &g_211[0]) != &g_322)) != 0x59L)) , &g_153) != &g_153) > 4L)) && g_113), l_220[0]))), (*l_384))) > (**g_234)), 6)))), l_415[1])) <= g_77[4][3][0].f2), 0xF9L)) > l_346))), (**g_234))), l_343[0][3])), l_346)))
            { 
                int64_t l_416 = (-6L);
                int32_t l_417[7] = {0x4BD78593L,0x4BD78593L,(-1L),0x4BD78593L,0x4BD78593L,(-1L),0x4BD78593L};
                int i;
                if ((**g_234))
                { 
                    (*g_234) = p_48;
                    if (l_416)
                        continue;
                    return (*l_384);
                }
                else
                { 
                    int32_t l_418 = 0x5C2B326AL;
                    int32_t l_419 = (-7L);
                    int32_t l_420 = 0x34874BAAL;
                    int32_t l_421 = 9L;
                    int32_t l_422 = 0x1BEF8F1AL;
                    int32_t l_423 = 0xAE751502L;
                    int32_t l_425 = 0xD4506120L;
                    int32_t l_426[1][2];
                    int i, j;
                    for (i = 0; i < 1; i++)
                    {
                        for (j = 0; j < 2; j++)
                            l_426[i][j] = (-5L);
                    }
                    --g_428;
                    (*l_384) = (**g_234);
                    p_48 = ((*g_234) = p_48);
                    if ((**g_234))
                        break;
                    (*l_384) |= l_343[2][3];
                }
            }
            else
            { 
                for (g_265 = 0; (g_265 < (-6)); g_265 = safe_sub_func_int8_t_s_s(g_265, 1))
                { 
                    return g_320;
                }
            }
        }
        for (g_230 = 0; (g_230 <= 3); g_230 += 1)
        { 
            int32_t l_453[2];
            uint8_t l_454 = 2UL;
            int8_t *l_462 = &g_212;
            int8_t l_493[6][7] = {{(-10L),0xE1L,(-10L),1L,1L,(-10L),0xE1L},{0x79L,4L,0L,0x02L,0x43L,1L,0x43L},{(-10L),1L,1L,(-10L),0xE1L,(-10L),1L},{0x89L,0x4FL,0x79L,0x02L,0x79L,0x4FL,0x89L},{0xF6L,1L,4L,1L,0xF6L,0xF6L,1L},{0xB5L,4L,0xB5L,1L,0x79L,0x02L,0x89L}};
            struct S1 *l_515[5][1][4] = {{{(void*)0,&g_272[1],&g_272[1],(void*)0}},{{&g_272[1],(void*)0,&g_272[1],&g_272[1]}},{{(void*)0,(void*)0,&g_272[1],(void*)0}},{{(void*)0,&g_272[1],&g_272[1],(void*)0}},{{&g_272[1],(void*)0,&g_272[1],&g_272[1]}}};
            struct S0 l_536[6] = {{18446744073709551609UL,0x49ABFA238B327BCDLL,-1L},{18446744073709551609UL,0x49ABFA238B327BCDLL,-1L},{18446744073709551609UL,0x49ABFA238B327BCDLL,-1L},{18446744073709551609UL,0x49ABFA238B327BCDLL,-1L},{18446744073709551609UL,0x49ABFA238B327BCDLL,-1L},{18446744073709551609UL,0x49ABFA238B327BCDLL,-1L}};
            uint32_t l_563[4][2][5] = {{{4UL,4294967295UL,4294967295UL,4294967295UL,4294967295UL},{0x0970D836L,4294967286UL,4294967295UL,0xCFF4850DL,0xCFF4850DL}},{{4294967286UL,0x0970D836L,4294967286UL,4294967295UL,0xCFF4850DL},{4294967295UL,4UL,0xCFF4850DL,4UL,4294967295UL}},{{4294967286UL,4UL,0x0970D836L,4294967295UL,0x0970D836L},{0x0970D836L,0x0970D836L,0xCFF4850DL,4294967295UL,4294967295UL}},{{4UL,4294967286UL,4294967286UL,4UL,0x0970D836L},{4UL,4294967295UL,4294967295UL,4294967295UL,4294967295UL}}};
            uint8_t l_580 = 0x69L;
            int i, j, k;
            for (i = 0; i < 2; i++)
                l_453[i] = (-3L);
            for (g_291 = 1; (g_291 <= 4); g_291 += 1)
            { 
                uint64_t **l_436 = &l_434;
                uint64_t ***l_435[4][6] = {{(void*)0,(void*)0,&l_436,(void*)0,(void*)0,(void*)0},{&l_436,(void*)0,(void*)0,&l_436,&l_436,&l_436},{&l_436,&l_436,&l_436,(void*)0,(void*)0,&l_436},{(void*)0,(void*)0,(void*)0,&l_436,(void*)0,(void*)0}};
                uint64_t ***l_437 = &l_436;
                int32_t *l_455 = &g_359[1];
                int16_t *l_463 = &g_146[4][1][4];
                uint16_t *l_467 = &g_328;
                int i, j;
                if ((*p_48))
                    break;
                (*l_437) = l_433;
                (*l_455) |= ((safe_lshift_func_int8_t_s_s((safe_div_func_int8_t_s_s(g_320, (safe_sub_func_int32_t_s_s((safe_div_func_uint64_t_u_u(((!(0xFAL < 1UL)) | (((!(safe_lshift_func_uint8_t_u_u((**g_152), 7))) && (~((safe_lshift_func_uint16_t_u_u((l_343[2][3] ^ l_453[0]), (l_454 > g_227))) == (*p_48)))) != l_89)), g_63[2])), l_346)))), 6)) , (*p_48));
                l_453[0] |= (((safe_sub_func_int8_t_s_s((safe_mod_func_uint64_t_u_u((safe_lshift_func_uint16_t_u_u(6UL, 9)), (((*l_463) = (l_462 != (void*)0)) & g_272[1].f0))), l_343[1][6])) < (~(0x0397L < (g_233 = (safe_mul_func_uint16_t_u_u(((*l_467)++), (safe_add_func_uint64_t_u_u(((safe_sub_func_uint64_t_u_u((safe_add_func_uint32_t_u_u(((safe_mul_func_int8_t_s_s(((safe_mod_func_int32_t_s_s(((safe_div_func_int16_t_s_s((*l_455), 0xFEE7L)) == (*p_48)), 0xB2B99C83L)) <= (*g_235)), (**g_152))) >= 3UL), (-10L))), (-8L))) > 0xFC06L), l_220[0])))))))) , 0xF746BE09L);
                for (l_346 = 0; (l_346 <= 3); l_346 += 1)
                { 
                    return g_84;
                }
            }
            for (g_428 = 1; (g_428 <= 4); g_428 += 1)
            { 
                int32_t l_490 = 0xA1A2D180L;
                int32_t l_491 = 0xDA1782BFL;
                int32_t l_492 = 0xCC839D8DL;
                uint32_t l_494 = 0x2AF12338L;
                for (g_90 = 0; (g_90 <= 1); g_90 += 1)
                { 
                    uint64_t **l_484 = &l_434;
                    uint64_t ***l_483 = &l_484;
                    uint64_t ****l_482[2];
                    uint64_t *****l_485[5] = {&l_482[0],&l_482[0],&l_482[0],&l_482[0],&l_482[0]};
                    int i;
                    for (i = 0; i < 2; i++)
                        l_482[i] = &l_483;
                    l_486 = l_482[0];
                    g_359[g_90] = (g_359[g_90] & (g_272[1].f6 , g_359[g_90]));
                }
                for (g_65 = 3; (g_65 >= 0); g_65 -= 1)
                { 
                    int32_t *l_489[3][6] = {{&g_359[0],&g_359[0],&g_359[0],&g_359[0],&g_359[0],&g_359[0]},{&g_359[0],&g_359[0],&g_359[0],&g_359[0],&g_359[0],&g_359[0]},{&g_359[0],&g_359[0],&g_359[0],&g_359[0],&g_359[0],&g_359[0]}};
                    int i, j;
                    ++l_494;
                    return l_346;
                }
            }
            if (l_453[1])
                continue;
            if ((*p_48))
                break;
            for (l_89 = 4; (l_89 >= 0); l_89 -= 1)
            { 
                uint16_t *l_497[4] = {(void*)0,(void*)0,(void*)0,(void*)0};
                uint32_t *l_509 = (void*)0;
                uint32_t *l_510 = (void*)0;
                uint32_t *l_511[2];
                int32_t l_512 = 0xC1F20A9BL;
                int16_t *l_513[3];
                int8_t **l_520 = (void*)0;
                const uint8_t *l_541 = &l_454;
                int64_t ****l_550 = (void*)0;
                struct S1 l_574[1][2] = {{{0L,0x8390C898L,0xC6L,-1L,6L,{1UL,7L,0x5CBE7584L},0x0B7FF968L},{0L,0x8390C898L,0xC6L,-1L,6L,{1UL,7L,0x5CBE7584L},0x0B7FF968L}}};
                int16_t l_581 = 1L;
                int i, j;
                for (i = 0; i < 2; i++)
                    l_511[i] = &g_380;
                for (i = 0; i < 3; i++)
                    l_513[i] = (void*)0;
                if (((l_220[1] |= (7UL <= l_343[1][5])) && (l_514 = ((!g_146[6][1][2]) || (safe_rshift_func_uint8_t_u_s((safe_rshift_func_uint16_t_u_s((0x11666C8AL ^ ((safe_mul_func_uint8_t_u_u((((((((safe_add_func_uint32_t_u_u((l_343[2][3] , (l_220[0] = ((safe_mul_func_uint8_t_u_u(l_343[0][1], 0xC0L)) > 0x142F32FB25F36B8CLL))), 0x8D37320AL)) , 0x2904L) || l_346) , (**g_234)) | l_512) || l_512) == (*g_235)), l_493[3][5])) > 4L)), g_12)), 2))))))
                { 
                    int8_t **l_521 = &l_462;
                    int32_t *l_531 = (void*)0;
                    int32_t *l_532 = (void*)0;
                    int32_t *l_533[4][3] = {{&l_343[2][4],&l_343[2][4],&l_343[2][4]},{(void*)0,(void*)0,(void*)0},{&l_343[2][4],&l_343[2][4],&l_343[2][4]},{(void*)0,(void*)0,(void*)0}};
                    int i, j;
                    l_516 = l_515[3][0][1];
                    l_512 = (((**l_334) |= (safe_add_func_int32_t_s_s((l_520 != l_521), (safe_rshift_func_int8_t_s_u(0L, (0xEC3F9FC3L ^ (safe_div_func_int8_t_s_s((g_272[1].f5.f0 & (safe_div_func_int64_t_s_s((-2L), ((safe_mod_func_int16_t_s_s((!g_272[1].f1), 0xC318L)) ^ l_493[1][4])))), (*g_153))))))))) & l_512);
                }
                else
                { 
                    const uint8_t **l_542 = &l_541;
                    int32_t l_546 = 8L;
                    int32_t *l_547[2];
                    int64_t *****l_551[5];
                    int i;
                    for (i = 0; i < 2; i++)
                        l_547[i] = (void*)0;
                    for (i = 0; i < 5; i++)
                        l_551[i] = &l_550;
                    if (l_83)
                        goto lbl_534;
                    g_272[1].f6 ^= (+((g_63[(g_230 + 1)] = (0x48612418C29CF0E0LL <= (((l_536[1] , (safe_mul_func_int16_t_s_s(((safe_mul_func_int8_t_s_s((((*l_542) = l_541) != l_543), (--(*g_153)))) > 0x6895BFC8L), (l_546 == 0x9186C4120BF9218DLL)))) || (-1L)) == 0L))) , 0x3FB2L));
                    g_359[1] = (safe_add_func_uint64_t_u_u((((g_552 = l_550) == &g_553) != (safe_mul_func_int16_t_s_s((safe_rshift_func_int8_t_s_u((-1L), 6)), (g_84 = ((safe_rshift_func_int16_t_s_s((((l_512 <= 0x27L) ^ ((safe_rshift_func_int8_t_s_u(g_296, 2)) , (l_343[0][2] , l_536[1].f0))) < l_512), l_512)) ^ (**g_152)))))), l_563[0][1][3]));
                    if ((*g_235))
                        break;
                }
                if ((g_272[1].f4 , (safe_mul_func_uint8_t_u_u((safe_div_func_int16_t_s_s(((((safe_lshift_func_uint8_t_u_u((1L && ((safe_mul_func_uint16_t_u_u((((((safe_mod_func_uint32_t_u_u((g_380 = (&l_342 == (l_574[0][1] , l_575))), 0xCA6FA786L)) != (safe_lshift_func_uint8_t_u_u((safe_rshift_func_uint8_t_u_s(0x00L, l_220[0])), (*g_153)))) , l_580) < l_83) != g_272[1].f5.f0), l_343[2][3])) , 0x161D9CC6AA21122ELL)), l_574[0][1].f0)) & g_185[1][0][0]) == l_514) != l_581), g_2)), l_493[2][4]))))
                { 
                    struct S0 *l_584 = &l_574[0][1].f5;
                    int32_t *l_585[2][7][5] = {{{&l_574[0][1].f6,(void*)0,(void*)0,&l_343[0][3],(void*)0},{&l_343[2][3],(void*)0,&l_89,&l_574[0][1].f6,&l_220[2]},{(void*)0,(void*)0,&g_517.f6,(void*)0,(void*)0},{&l_343[2][3],&l_220[3],&l_343[2][3],(void*)0,&g_359[1]},{&l_574[0][1].f6,(void*)0,&g_517.f6,(void*)0,&g_179},{(void*)0,&l_574[0][1].f6,&l_512,&l_89,&g_272[1].f6},{(void*)0,&g_179,&g_517.f6,&g_179,(void*)0}},{{&l_346,(void*)0,&l_343[2][3],(void*)0,&l_89},{&l_343[0][3],(void*)0,&g_517.f6,&g_2,(void*)0},{&l_343[2][3],&l_343[2][3],&l_89,(void*)0,&l_89},{&g_2,&g_2,(void*)0,&g_517.f6,(void*)0},{&l_89,&l_220[2],&l_453[0],&l_453[0],(void*)0},{(void*)0,&g_179,(void*)0,(void*)0,&g_2},{&g_272[1].f6,&g_517.f6,&g_517.f6,&g_272[1].f6,&l_220[3]}}};
                    int i, j, k;
                    g_359[1] = (l_220[0] = (((l_574[0][1].f6 ^= l_582) , g_65) , (g_179 = (g_2 , ((l_89 < ((0xD7ABEDED9496CB9BLL <= (l_583[2][1][0] && (((void*)0 == l_584) | l_536[1].f1))) != g_517.f1)) == (*p_48))))));
                    if ((*p_48))
                        continue;
                }
                else
                { 
                    const uint32_t l_586[6][2][2] = {{{0x5BF6CA24L,0xE82886E4L},{0x5BF6CA24L,0x5BF6CA24L}},{{0xE82886E4L,0x5BF6CA24L},{0x5BF6CA24L,0xE82886E4L}},{{0x5BF6CA24L,0x5BF6CA24L},{0xE82886E4L,0x5BF6CA24L}},{{0x5BF6CA24L,0xE82886E4L},{0x5BF6CA24L,0x5BF6CA24L}},{{0xE82886E4L,0x5BF6CA24L},{0x5BF6CA24L,0xE82886E4L}},{{0x5BF6CA24L,0x5BF6CA24L},{0xE82886E4L,0x5BF6CA24L}}};
                    int32_t l_587 = (-1L);
                    int32_t *l_595 = &g_272[1].f6;
                    int32_t *l_608 = (void*)0;
                    int i, j, k;
                    l_220[0] &= l_586[5][0][0];
                    if ((*g_235))
                        break;
                    l_587 |= 0x1D15162CL;
                    l_453[0] = (((*l_462) |= ((((((*l_595) = (safe_lshift_func_uint16_t_u_s(0x28B3L, ((g_77[4][3][0].f2 , (l_590 = (void*)0)) == (void*)0)))) & ((safe_lshift_func_uint8_t_u_u(((l_536[5] , ((safe_div_func_int32_t_s_s((safe_sub_func_uint32_t_u_u((safe_add_func_uint64_t_u_u((safe_mod_func_uint16_t_u_u((0xA153593C9EA6D939LL ^ (safe_unary_minus_func_uint64_t_u(l_343[2][3]))), 0xF4ADL)), g_146[6][1][2])), g_227)), 0x088FC1D5L)) | 4294967288UL)) < 0x21L), l_582)) >= l_607)) , g_146[6][1][2]) && l_453[0]) > 0xC5C4026DL)) < l_454);
                }
                for (g_227 = 0; (g_227 <= 1); g_227 += 1)
                { 
                    int i;
                    g_359[g_227] = (((g_146[5][2][5] = (safe_rshift_func_int16_t_s_s((l_220[0] = (safe_mul_func_uint8_t_u_u((((g_359[g_227] >= (g_359[g_227] && 0L)) <= g_185[1][0][1]) & (l_453[0] = ((((safe_mod_func_uint32_t_u_u((l_343[2][3] != (safe_lshift_func_uint16_t_u_s((safe_div_func_int16_t_s_s((((*l_462) = (-1L)) >= (safe_mul_func_int16_t_s_s((l_424 <= l_346), g_380))), g_63[4])), 5))), 0x7949D9DFL)) != g_359[g_227]) <= l_621) && l_582))), l_582))), 15))) , (void*)0) == l_622);
                }
                for (g_212 = 1; (g_212 <= 4); g_212 += 1)
                { 
                    int32_t *l_623 = &g_272[1].f6;
                    l_623 = (l_493[5][6] , (l_574[0][1] , &l_346));
                    if (l_343[0][4])
                        continue;
                    if ((*l_623))
                        break;
                }
            }
        }
        (*l_650) = (l_220[0] = (safe_sub_func_int8_t_s_s(l_61, ((((*l_434)--) == ((*l_335) ^= ((safe_mul_func_int8_t_s_s((0xBFL < 0x54L), (safe_mul_func_uint16_t_u_u(l_607, g_272[1].f3)))) , (safe_rshift_func_int16_t_s_u(((safe_mul_func_uint16_t_u_u((safe_sub_func_int16_t_s_s(((*l_648) = (safe_lshift_func_int16_t_s_s(((safe_mul_func_uint16_t_u_u((safe_add_func_uint32_t_u_u((safe_mul_func_uint8_t_u_u(l_346, ((((safe_div_func_uint64_t_u_u(((void*)0 == l_342), l_343[0][6])) || (*p_48)) & 0x82L) != 0UL))), (*p_48))), l_343[2][5])) , l_346), 6))), 0x0397L)), l_514)) ^ l_649), 9))))) > 0x7D2334B11907B3C2LL))));
        for (g_229 = 5; (g_229 >= (-10)); --g_229)
        { 
            int16_t l_653[2];
            int64_t * const *l_655 = (void*)0;
            int64_t * const **l_654[2][4][5] = {{{&l_655,&l_655,&l_655,&l_655,&l_655},{&l_655,&l_655,&l_655,&l_655,&l_655},{&l_655,&l_655,&l_655,&l_655,&l_655},{&l_655,&l_655,&l_655,&l_655,&l_655}},{{&l_655,&l_655,&l_655,&l_655,&l_655},{&l_655,&l_655,&l_655,&l_655,&l_655},{&l_655,&l_655,&l_655,&l_655,&l_655},{&l_655,&l_655,&l_655,&l_655,&l_655}}};
            uint32_t *l_657 = &g_380;
            uint32_t **l_656[3];
            int i, j, k;
            for (i = 0; i < 2; i++)
                l_653[i] = 6L;
            for (i = 0; i < 3; i++)
                l_656[i] = &l_657;
            (*l_650) = ((l_653[1] <= (l_337[3] != l_654[1][0][2])) ^ (((g_658[0] = p_48) != (((*l_648) = (-5L)) , (l_583[2][1][0] , &g_380))) || 0x86C5156FL));
            return l_89;
        }
        if (((l_346 &= (safe_lshift_func_int16_t_s_s((((void*)0 != l_661) <= ((*l_680) |= (safe_mul_func_int8_t_s_s(((*l_342) , (safe_rshift_func_uint16_t_u_s((l_220[2] = (((*g_153) == (g_296 &= ((safe_div_func_int64_t_s_s((safe_mul_func_int8_t_s_s((safe_mod_func_uint8_t_u_u(((*l_543) = ((safe_sub_func_int64_t_s_s(((*l_650) , (safe_lshift_func_uint8_t_u_u(l_583[0][3][1], 4))), (safe_sub_func_uint8_t_u_u((safe_rshift_func_int16_t_s_u(((**l_575) , 4L), g_113)), l_387)))) ^ (*l_650))), (*g_153))), 1L)), (*l_650))) , 0xB0L))) ^ 0x5A1FL)), 12))), (*g_153))))), 15))) > l_424))
        { 
            return g_230;
        }
        else
        { 
            (*g_234) = p_48;
        }
    }
    l_684[1]--;
    return (*l_682);
}





int test_main(void)
{
    int i, j, k;
    int print_hash_value = 0;

    platform_main_begin();
    crc32_gentab();
    func_1();
    transparent_crc(g_2, "g_2", print_hash_value);
    transparent_crc(g_12, "g_12", print_hash_value);
    transparent_crc(g_30, "g_30", print_hash_value);
    transparent_crc(g_45, "g_45", print_hash_value);
    for (i = 0; i < 5; i++)
    {
        transparent_crc(g_63[i], "g_63[i]", print_hash_value);

    }
    transparent_crc(g_65, "g_65", print_hash_value);
    for (i = 0; i < 7; i++)
    {
        for (j = 0; j < 7; j++)
        {
            for (k = 0; k < 1; k++)
            {
                transparent_crc(g_77[i][j][k].f0, "g_77[i][j][k].f0", print_hash_value);
                transparent_crc(g_77[i][j][k].f1, "g_77[i][j][k].f1", print_hash_value);
                transparent_crc(g_77[i][j][k].f2, "g_77[i][j][k].f2", print_hash_value);

            }
        }
    }
    transparent_crc(g_84, "g_84", print_hash_value);
    transparent_crc(g_88, "g_88", print_hash_value);
    transparent_crc(g_90, "g_90", print_hash_value);
    transparent_crc(g_104, "g_104", print_hash_value);
    transparent_crc(g_113, "g_113", print_hash_value);
    for (i = 0; i < 7; i++)
    {
        for (j = 0; j < 3; j++)
        {
            for (k = 0; k < 7; k++)
            {
                transparent_crc(g_146[i][j][k], "g_146[i][j][k]", print_hash_value);

            }
        }
    }
    transparent_crc(g_151, "g_151", print_hash_value);
    transparent_crc(g_179, "g_179", print_hash_value);
    for (i = 0; i < 2; i++)
    {
        for (j = 0; j < 1; j++)
        {
            for (k = 0; k < 2; k++)
            {
                transparent_crc(g_185[i][j][k], "g_185[i][j][k]", print_hash_value);

            }
        }
    }
    for (i = 0; i < 2; i++)
    {
        transparent_crc(g_211[i], "g_211[i]", print_hash_value);

    }
    transparent_crc(g_212, "g_212", print_hash_value);
    transparent_crc(g_227, "g_227", print_hash_value);
    transparent_crc(g_229, "g_229", print_hash_value);
    transparent_crc(g_230, "g_230", print_hash_value);
    transparent_crc(g_233, "g_233", print_hash_value);
    transparent_crc(g_265, "g_265", print_hash_value);
    for (i = 0; i < 2; i++)
    {
        transparent_crc(g_267[i], "g_267[i]", print_hash_value);

    }
    for (i = 0; i < 6; i++)
    {
        transparent_crc(g_272[i].f0, "g_272[i].f0", print_hash_value);
        transparent_crc(g_272[i].f1, "g_272[i].f1", print_hash_value);
        transparent_crc(g_272[i].f2, "g_272[i].f2", print_hash_value);
        transparent_crc(g_272[i].f3, "g_272[i].f3", print_hash_value);
        transparent_crc(g_272[i].f4, "g_272[i].f4", print_hash_value);
        transparent_crc(g_272[i].f5.f0, "g_272[i].f5.f0", print_hash_value);
        transparent_crc(g_272[i].f5.f1, "g_272[i].f5.f1", print_hash_value);
        transparent_crc(g_272[i].f5.f2, "g_272[i].f5.f2", print_hash_value);
        transparent_crc(g_272[i].f6, "g_272[i].f6", print_hash_value);

    }
    transparent_crc(g_291, "g_291", print_hash_value);
    transparent_crc(g_296, "g_296", print_hash_value);
    transparent_crc(g_320, "g_320", print_hash_value);
    transparent_crc(g_322, "g_322", print_hash_value);
    for (i = 0; i < 2; i++)
    {
        for (j = 0; j < 5; j++)
        {
            transparent_crc(g_323[i][j], "g_323[i][j]", print_hash_value);

        }
    }
    transparent_crc(g_328, "g_328", print_hash_value);
    for (i = 0; i < 2; i++)
    {
        transparent_crc(g_359[i], "g_359[i]", print_hash_value);

    }
    transparent_crc(g_380, "g_380", print_hash_value);
    transparent_crc(g_428, "g_428", print_hash_value);
    transparent_crc(g_517.f0, "g_517.f0", print_hash_value);
    transparent_crc(g_517.f1, "g_517.f1", print_hash_value);
    transparent_crc(g_517.f2, "g_517.f2", print_hash_value);
    transparent_crc(g_517.f3, "g_517.f3", print_hash_value);
    transparent_crc(g_517.f4, "g_517.f4", print_hash_value);
    transparent_crc(g_517.f5.f0, "g_517.f5.f0", print_hash_value);
    transparent_crc(g_517.f5.f1, "g_517.f5.f1", print_hash_value);
    transparent_crc(g_517.f5.f2, "g_517.f5.f2", print_hash_value);
    transparent_crc(g_517.f6, "g_517.f6", print_hash_value);
    transparent_crc(g_695.f0, "g_695.f0", print_hash_value);
    transparent_crc(g_695.f1, "g_695.f1", print_hash_value);
    transparent_crc(g_695.f2, "g_695.f2", print_hash_value);
    transparent_crc(g_911.f0, "g_911.f0", print_hash_value);
    transparent_crc(g_911.f1, "g_911.f1", print_hash_value);
    transparent_crc(g_911.f2, "g_911.f2", print_hash_value);
    for (i = 0; i < 4; i++)
    {
        for (j = 0; j < 6; j++)
        {
            transparent_crc(g_918[i][j], "g_918[i][j]", print_hash_value);

        }
    }
    transparent_crc(g_1132, "g_1132", print_hash_value);
    transparent_crc(g_1196, "g_1196", print_hash_value);
    transparent_crc(g_1253, "g_1253", print_hash_value);
    transparent_crc(g_1640, "g_1640", print_hash_value);
    transparent_crc(g_1758, "g_1758", print_hash_value);
    transparent_crc(g_1780, "g_1780", print_hash_value);
    transparent_crc(g_1923.f0, "g_1923.f0", print_hash_value);
    transparent_crc(g_1923.f1, "g_1923.f1", print_hash_value);
    transparent_crc(g_1923.f2, "g_1923.f2", print_hash_value);
    transparent_crc(g_1923.f3, "g_1923.f3", print_hash_value);
    transparent_crc(g_1923.f4, "g_1923.f4", print_hash_value);
    transparent_crc(g_1923.f5.f0, "g_1923.f5.f0", print_hash_value);
    transparent_crc(g_1923.f5.f1, "g_1923.f5.f1", print_hash_value);
    transparent_crc(g_1923.f5.f2, "g_1923.f5.f2", print_hash_value);
    transparent_crc(g_1923.f6, "g_1923.f6", print_hash_value);
    transparent_crc(g_1962, "g_1962", print_hash_value);
    transparent_crc(g_2091, "g_2091", print_hash_value);
    transparent_crc(g_2115.f0, "g_2115.f0", print_hash_value);
    transparent_crc(g_2115.f1, "g_2115.f1", print_hash_value);
    transparent_crc(g_2115.f2, "g_2115.f2", print_hash_value);
    transparent_crc(g_2115.f3, "g_2115.f3", print_hash_value);
    transparent_crc(g_2115.f4, "g_2115.f4", print_hash_value);
    transparent_crc(g_2115.f5.f0, "g_2115.f5.f0", print_hash_value);
    transparent_crc(g_2115.f5.f1, "g_2115.f5.f1", print_hash_value);
    transparent_crc(g_2115.f5.f2, "g_2115.f5.f2", print_hash_value);
    transparent_crc(g_2115.f6, "g_2115.f6", print_hash_value);
    for (i = 0; i < 5; i++)
    {
        for (j = 0; j < 2; j++)
        {
            for (k = 0; k < 7; k++)
            {
                transparent_crc(g_2170[i][j][k].f0, "g_2170[i][j][k].f0", print_hash_value);
                transparent_crc(g_2170[i][j][k].f1, "g_2170[i][j][k].f1", print_hash_value);
                transparent_crc(g_2170[i][j][k].f2, "g_2170[i][j][k].f2", print_hash_value);

            }
        }
    }
    transparent_crc(g_2208.f0, "g_2208.f0", print_hash_value);
    transparent_crc(g_2208.f1, "g_2208.f1", print_hash_value);
    transparent_crc(g_2208.f2, "g_2208.f2", print_hash_value);
    transparent_crc(g_2208.f3, "g_2208.f3", print_hash_value);
    transparent_crc(g_2208.f4, "g_2208.f4", print_hash_value);
    transparent_crc(g_2208.f5.f0, "g_2208.f5.f0", print_hash_value);
    transparent_crc(g_2208.f5.f1, "g_2208.f5.f1", print_hash_value);
    transparent_crc(g_2208.f5.f2, "g_2208.f5.f2", print_hash_value);
    transparent_crc(g_2208.f6, "g_2208.f6", print_hash_value);
    transparent_crc(g_2260, "g_2260", print_hash_value);
    return (int)(crc32_context ^ 0xFFFFFFFFUL);
}
