// SPDX-License-Identifier: GPL-3.0
// cctest_csmith_b939ff8d.c --- cctest case csmith_b939ff8d (csmith seed 3107585933)
// Copyright (c) 2026 Jakob Kastelic

/* @expect 0xfd231bc9 */
/* @exp_ticks 0xee9 */
/* @sim_err 9.79 */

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

// Options:   -s 3107585933 -o /tmp/csmith_gen__xiv7z24/csmith.c --concise --no-pointers --no-volatiles --no-volatile-pointers --no-bitfields --max-funcs 4 --max-block-size 3 --max-block-depth 3 --max-expr-complexity 5 --max-array-dim 3 --max-array-len-per-dim 5 --max-struct-fields 6 --max-union-fields 4

static long __undefined;


#pragma pack(push)
#pragma pack(1)
struct S0 {
   int64_t  f0;
   uint8_t  f1;
};
#pragma pack(pop)

#pragma pack(push)
#pragma pack(1)
struct S2 {
   int32_t  f0;
   const int64_t  f1;
   uint8_t  f2;
   int32_t  f3;
   uint32_t  f4;
   const int32_t  f5;
};
#pragma pack(pop)

struct S3 {
   int32_t  f0;
   uint64_t  f1;
   uint32_t  f2;
   uint32_t  f3;
};

struct S4 {
   struct S3  f0;
   uint32_t  f1;
   struct S0  f2;
};

union U5 {
   const uint16_t  f0;
};

union U6 {
   uint64_t  f0;
   const struct S4  f1;
   int8_t  f2;
};


static int32_t g_3 = 0xB263D188L;
static int32_t g_4 = 0L;
static struct S3 g_32[2] = {{1L,18446744073709551615UL,0xF16CE65CL,1UL},{1L,18446744073709551615UL,0xF16CE65CL,1UL}};
static uint16_t g_47 = 0xAAF9L;
static struct S4 g_49 = {{1L,18446744073709551615UL,4UL,0x9C462E65L},18446744073709551615UL,{-1L,255UL}};
static struct S2 g_50 = {0x564DE9A6L,0x7C725C80B88CC77CLL,1UL,0xD87C5F22L,0x6FB9873FL,-1L};
static int32_t g_64 = 0x56958E35L;
static uint8_t g_91 = 9UL;
static int32_t g_129[4] = {0L,0L,0L,0L};
static union U5 g_165 = {65535UL};
static union U6 g_215 = {0x69824FAF9D59A5BDLL};



static const int8_t  func_1(void);
static int32_t  func_5(const uint32_t  p_6, uint64_t  p_7, int32_t  p_8, int16_t  p_9);
static union U5  func_10(struct S2  p_11, union U6  p_12, struct S4  p_13);
static struct S2  func_14(uint32_t  p_15, struct S3  p_16, uint32_t  p_17, uint64_t  p_18, int64_t  p_19);




static const int8_t  func_1(void)
{ 
    uint8_t l_2[4][2] = {{255UL,0UL},{0UL,255UL},{0UL,0UL},{255UL,0UL}};
    uint64_t l_30 = 0x97DE2E510B2D4AD4LL;
    uint64_t l_31 = 0UL;
    int32_t l_181 = 0x701F6389L;
    struct S4 l_196 = {{0L,0UL,0x7568425DL,0UL},0x02E63217L,{-1L,246UL}};
    int32_t l_206 = 7L;
    uint8_t l_207 = 0x5FL;
    int32_t l_230 = 4L;
    int i, j;
    if (l_2[0][0])
    { 
        union U6 l_77 = {0x2586FDAF309D6610LL};
        struct S4 l_78 = {{-1L,18446744073709551615UL,0x92DFF05BL,4294967295UL},0x5A64C687L,{-10L,0xDBL}};
        for (g_3 = 1; (g_3 >= 0); g_3 -= 1)
        { 
            int16_t l_33 = (-8L);
            int32_t l_178 = 0xEC5664AEL;
            for (g_4 = 0; (g_4 <= 1); g_4 += 1)
            { 
                int i, j;
                l_178 |= func_5(l_2[(g_3 + 1)][g_4], l_2[0][0], (func_10(func_14(((safe_mod_func_int8_t_s_s(((((((safe_div_func_uint16_t_u_u((safe_rshift_func_uint8_t_u_u((safe_mod_func_int32_t_s_s(((safe_div_func_int64_t_s_s(l_2[0][0], (g_3 ^ l_2[(g_3 + 1)][g_4]))) & 0xF4L), g_3)), g_3)), 0x2B09L)) , g_3) >= g_4) >= l_30) && l_31) | 0xD3B3E24019043831LL), g_3)) > 0UL), g_32[0], g_32[0].f1, l_2[(g_3 + 1)][g_4], l_33), l_77, l_78) , g_50.f1), g_50.f2);
            }
            for (g_49.f2.f0 = 1; (g_49.f2.f0 >= 0); g_49.f2.f0 -= 1)
            { 
                int i, j;
                l_181 = (l_2[(g_3 + 1)][g_49.f2.f0] || ((g_64 < l_30) || (safe_mod_func_int8_t_s_s((-1L), 6UL))));
                return l_78.f0.f0;
            }
        }
    }
    else
    { 
        uint32_t l_188 = 0x1443C3F1L;
        for (g_49.f0.f2 = 0; (g_49.f0.f2 <= 1); g_49.f0.f2 += 1)
        { 
            for (g_47 = 0; (g_47 <= 1); g_47 += 1)
            { 
                int32_t l_184[3][2][1] = {{{0x3F4C088FL},{0xACDC0B1EL}},{{0x3F4C088FL},{0xACDC0B1EL}},{{0x3F4C088FL},{0xACDC0B1EL}}};
                int i, j, k;
                g_64 |= (((safe_rshift_func_uint8_t_u_u((l_2[(g_49.f0.f2 + 2)][g_47] ^ (-4L)), (((l_184[2][0][0] = 0L) > 7UL) && l_184[2][0][0]))) ^ g_3) != g_50.f1);
            }
            for (l_30 = 0; (l_30 <= 1); l_30 += 1)
            { 
                const uint64_t l_185 = 18446744073709551615UL;
                return l_185;
            }
        }
        g_3 = (safe_add_func_uint8_t_u_u((l_188 ^= g_165.f0), (safe_mul_func_int8_t_s_s((~(safe_rshift_func_int16_t_s_s((safe_add_func_uint8_t_u_u((((l_196 , (+l_181)) > g_91) >= g_47), l_181)), g_32[0].f1))), 0x39L))));
    }
    if (((safe_mod_func_int32_t_s_s((g_165 , (g_50.f0 = (safe_lshift_func_int16_t_s_u((safe_mul_func_uint8_t_u_u(l_181, (((safe_lshift_func_uint8_t_u_s(l_206, (l_207 = ((l_206 | 0xA0A7L) < g_129[1])))) > 0x46L) || g_47))), l_30)))), g_49.f2.f1)) & l_196.f2.f1))
    { 
        uint8_t l_212 = 0x80L;
        l_196.f2 = ((safe_add_func_int64_t_s_s((safe_mod_func_int16_t_s_s((l_212 = 1L), l_2[0][0])), ((g_50 , (g_32[0].f1 = (0x0FD7L | 65533UL))) ^ g_50.f0))) , g_49.f2);
    }
    else
    { 
        uint64_t l_222[5];
        int32_t l_227 = 0xCE837D4FL;
        int64_t l_228 = 0x1654FE5E0AE8135ALL;
        int64_t l_229 = 0x5D48B0E2918AFE7ALL;
        int i;
        for (i = 0; i < 5; i++)
            l_222[i] = 0xA1F52BABF6958CDFLL;
        l_181 = (safe_sub_func_int8_t_s_s(((((0xFEB27B65L <= ((func_10(g_50, (g_49.f2 , g_215), l_196) , (-2L)) , 0xD2D7BAE0L)) != g_50.f3) > 0x36C04856745701A6LL) > l_2[0][0]), 0x23L));
        l_229 ^= (((safe_mod_func_uint64_t_u_u(g_49.f2.f0, (safe_mul_func_int8_t_s_s(((safe_add_func_int32_t_s_s((((((g_50.f0 = ((l_222[1] && 18446744073709551615UL) == ((safe_add_func_int64_t_s_s((l_227 = (safe_add_func_uint32_t_u_u(((((g_215.f2 |= g_50.f5) == g_49.f0.f3) && l_31) || 0xD672L), g_49.f1))), g_50.f3)) < 0x7AC0CD27L))) != l_222[1]) < g_49.f0.f1) ^ 0UL) && 0x72L), 6UL)) & l_181), 0xE1L)))) & l_222[1]) , l_228);
    }
    l_206 = l_230;
    return g_64;
}



static int32_t  func_5(const uint32_t  p_6, uint64_t  p_7, int32_t  p_8, int16_t  p_9)
{ 
    int8_t l_173 = 0xF0L;
    struct S3 l_176 = {0x59D785ACL,18446744073709551606UL,18446744073709551614UL,0xED02343AL};
    struct S4 l_177 = {{0x17CDE6F3L,18446744073709551615UL,0xFBA13450L,0xB793A5FCL},1UL,{0xF8EE2CA6D92C262DLL,248UL}};
    for (g_50.f4 = 0; (g_50.f4 <= 3); g_50.f4 += 1)
    { 
        int32_t l_172 = 0xDC1AFD6CL;
        int i;
        p_8 = (safe_mul_func_int8_t_s_s((safe_sub_func_int64_t_s_s((safe_sub_func_int32_t_s_s((l_172 = g_129[g_50.f4]), (l_173 != (g_47 < (safe_sub_func_uint8_t_u_u(p_7, l_173)))))), l_173)), l_173));
        return p_7;
    }
    g_32[0] = l_176;
    g_49 = l_177;
    return l_173;
}



static union U5  func_10(struct S2  p_11, union U6  p_12, struct S4  p_13)
{ 
    uint32_t l_92 = 0x569B843FL;
    int32_t l_93 = 1L;
    struct S4 l_122 = {{0x00AC53F8L,0UL,0xC489A4F5L,0x6EA2471EL},3UL,{-1L,0x88L}};
    struct S0 l_130 = {0x03F8E5C4BBE82923LL,0xDAL};
    for (p_12.f2 = 0; (p_12.f2 == 5); p_12.f2 = safe_add_func_int8_t_s_s(p_12.f2, 3))
    { 
        int32_t l_88[2][3] = {{1L,8L,8L},{1L,8L,8L}};
        uint32_t l_89 = 0x12834275L;
        int32_t l_90[2];
        uint8_t l_145 = 0UL;
        int i, j;
        for (i = 0; i < 2; i++)
            l_90[i] = 0xFA4D0A6DL;
        if ((((g_50.f1 <= (safe_div_func_int32_t_s_s((((l_90[0] = ((safe_mul_func_uint8_t_u_u((+(safe_div_func_int16_t_s_s(l_88[1][0], (((0xE18778202B69C375LL >= 0xFDEBD733D806202ELL) ^ g_32[0].f2) , p_11.f5)))), l_89)) < 0L)) ^ g_91) > l_88[0][1]), l_92))) | l_88[0][2]) == p_11.f0))
        { 
            int32_t l_94[4][2][1] = {{{0x48550CAFL},{0xBF8528BDL}},{{0x48550CAFL},{0xBF8528BDL}},{{0x48550CAFL},{0xBF8528BDL}},{{0x48550CAFL},{0xBF8528BDL}}};
            int i, j, k;
            if ((((p_11.f0 = (l_94[2][0][0] = (l_93 = g_49.f0.f1))) && ((safe_mul_func_uint16_t_u_u(g_32[0].f3, (0L > (safe_rshift_func_int8_t_s_u(((l_90[0] = ((!(safe_lshift_func_int8_t_s_s(((((safe_rshift_func_uint16_t_u_s((safe_lshift_func_uint8_t_u_u(((safe_div_func_int8_t_s_s(((safe_mod_func_uint16_t_u_u((l_94[0][0][0] ^ 0UL), 0x2699L)) <= (-8L)), g_49.f2.f0)) ^ g_50.f3), 1)), g_50.f5)) & g_49.f0.f2) , g_50.f4) >= l_94[2][0][0]), 4))) >= l_94[3][1][0])) != p_11.f0), 7))))) > 0xF445C6D8L)) , p_11.f2))
            { 
                int16_t l_123[4] = {0x88A4L,0x88A4L,0x88A4L,0x88A4L};
                int i;
                g_50.f0 = ((safe_mod_func_uint32_t_u_u((l_94[2][0][0] < (safe_div_func_uint64_t_u_u((safe_sub_func_uint16_t_u_u((safe_sub_func_int64_t_s_s(1L, (safe_lshift_func_int16_t_s_u((l_93 = (safe_lshift_func_int16_t_s_s((l_122 , p_13.f0.f1), l_123[3]))), 7)))), 65535UL)), 0x4DAEAD15EB048B09LL))), p_11.f0)) <= p_13.f0.f2);
            }
            else
            { 
                if (l_93)
                    break;
                g_49 = p_13;
            }
            g_49.f0 = p_13.f0;
        }
        else
        { 
            uint16_t l_126 = 0UL;
            if ((g_64 = ((safe_sub_func_uint16_t_u_u(l_89, (l_126--))) == g_129[3])))
            { 
                if (p_11.f3)
                    break;
            }
            else
            { 
                l_130 = p_13.f2;
                g_64 = (safe_lshift_func_uint16_t_u_u(((((safe_rshift_func_int16_t_s_u((safe_mul_func_int8_t_s_s(p_13.f2.f0, (g_91 = ((p_11.f0 ^= (safe_unary_minus_func_uint16_t_u((255UL < ((+(safe_mod_func_int32_t_s_s((safe_rshift_func_int8_t_s_s(((safe_rshift_func_int8_t_s_u(0L, 0)) <= ((0xC6L ^ l_126) != l_122.f0.f2)), g_32[0].f1)), p_11.f3))) <= l_126))))) <= p_12.f2)))), 3)) & p_13.f0.f0) != 2UL) >= p_13.f1), g_50.f2));
                ++l_145;
            }
        }
        for (g_49.f0.f3 = 0; (g_49.f0.f3 < 34); g_49.f0.f3 = safe_add_func_uint16_t_u_u(g_49.f0.f3, 9))
        { 
            for (g_47 = 0; (g_47 <= 50); ++g_47)
            { 
                struct S2 l_156 = {0xAFC14AF0L,1L,1UL,0xFA0CD836L,0x93F6DBDAL,0x279B5F31L};
                l_93 ^= (safe_mod_func_int8_t_s_s((safe_div_func_int64_t_s_s(((l_156 , 0xBB56B627C589AB21LL) >= (safe_lshift_func_int8_t_s_s(((((safe_mod_func_int32_t_s_s((l_90[0] &= (0xFD720318L > 0UL)), p_11.f3)) > (-2L)) | 0xFCDEB692L) && p_12.f2), 4))), g_50.f2)), g_49.f0.f3));
                l_156.f0 ^= (p_11.f2 < ((((g_49.f2 , g_49.f2.f0) < (((((safe_lshift_func_uint8_t_u_u(255UL, 2)) != 0x1EL) , 1UL) != 0x0C704A2BC286E9F2LL) ^ l_130.f0)) || g_49.f2.f1) < 0L));
            }
            if (g_32[0].f2)
                break;
        }
    }
    g_50.f0 ^= g_129[3];
    return g_165;
}



static struct S2  func_14(uint32_t  p_15, struct S3  p_16, uint32_t  p_17, uint64_t  p_18, int64_t  p_19)
{ 
    struct S0 l_35 = {0xBDCDB7A897151158LL,0x58L};
    int32_t l_40 = 0x76018F8CL;
    int32_t l_42 = 0xF79F6133L;
    struct S4 l_48[2][3][2] = {{{{{3L,0xA5503930A17C0583LL,4UL,0x9D6E25B9L},7UL,{-1L,0x9CL}},{{-4L,0xBC9E733021B5A5E5LL,0x939A49A9L,0x08A91624L},1UL,{0xB4CD7CE17D650891LL,0x15L}}},{{{3L,0xA5503930A17C0583LL,4UL,0x9D6E25B9L},7UL,{-1L,0x9CL}},{{3L,0xA5503930A17C0583LL,4UL,0x9D6E25B9L},7UL,{-1L,0x9CL}}},{{{-4L,0xBC9E733021B5A5E5LL,0x939A49A9L,0x08A91624L},1UL,{0xB4CD7CE17D650891LL,0x15L}},{{3L,0xA5503930A17C0583LL,4UL,0x9D6E25B9L},7UL,{-1L,0x9CL}}}},{{{{3L,0xA5503930A17C0583LL,4UL,0x9D6E25B9L},7UL,{-1L,0x9CL}},{{-4L,0xBC9E733021B5A5E5LL,0x939A49A9L,0x08A91624L},1UL,{0xB4CD7CE17D650891LL,0x15L}}},{{{-4L,0xBC9E733021B5A5E5LL,0x939A49A9L,0x08A91624L},1UL,{0xB4CD7CE17D650891LL,0x15L}},{{-4L,0xBC9E733021B5A5E5LL,0x939A49A9L,0x08A91624L},1UL,{0xB4CD7CE17D650891LL,0x15L}}},{{{-1L,0xDF25DB31B8100404LL,0xE6052A73L,0xAC79CC16L},0x4145F50BL,{1L,0x97L}},{{-4L,0xBC9E733021B5A5E5LL,0x939A49A9L,0x08A91624L},1UL,{0xB4CD7CE17D650891LL,0x15L}}}}};
    struct S2 l_76 = {0xF393513AL,0x3BA3285CC4140F93LL,251UL,0x5A330EBAL,0xCB814C84L,0L};
    int i, j, k;
    for (p_17 = 0; (p_17 <= 1); p_17 += 1)
    { 
        struct S0 l_34[3][2] = {{{0xD35EB13E27C2130BLL,0xC3L},{0xD35EB13E27C2130BLL,0xC3L}},{{0xD35EB13E27C2130BLL,0xC3L},{0xD35EB13E27C2130BLL,0xC3L}},{{0xD35EB13E27C2130BLL,0xC3L},{0xD35EB13E27C2130BLL,0xC3L}}};
        int i, j;
        l_35 = (g_32[0].f3 , l_34[0][0]);
    }
    for (p_16.f2 = 0; (p_16.f2 <= 1); p_16.f2 += 1)
    { 
        int64_t l_41 = (-10L);
        int32_t l_43[5][5][3] = {{{0xFE8FED2BL,0xFE8FED2BL,0xFE8FED2BL},{0x234CD274L,(-9L),0x234CD274L},{0xFE8FED2BL,0xFE8FED2BL,0xFE8FED2BL},{0x234CD274L,(-9L),0x234CD274L},{0xFE8FED2BL,0xFE8FED2BL,0xFE8FED2BL}},{{0x234CD274L,(-9L),0x234CD274L},{0xFE8FED2BL,0xFE8FED2BL,0xFE8FED2BL},{0x234CD274L,(-9L),0x234CD274L},{0xFE8FED2BL,0xFE8FED2BL,0xFE8FED2BL},{0x234CD274L,(-9L),0x234CD274L}},{{0xFE8FED2BL,0xFE8FED2BL,0xFE8FED2BL},{0x234CD274L,(-9L),0x234CD274L},{0xFE8FED2BL,0xFE8FED2BL,0xFE8FED2BL},{0x234CD274L,(-9L),0x234CD274L},{0xFE8FED2BL,0xFE8FED2BL,0xFE8FED2BL}},{{0x234CD274L,(-9L),0x234CD274L},{0xFE8FED2BL,0xFE8FED2BL,0xFE8FED2BL},{0x234CD274L,(-9L),0x234CD274L},{0xFE8FED2BL,0xFE8FED2BL,0xFE8FED2BL},{0x234CD274L,(-9L),0x234CD274L}},{{0xFE8FED2BL,0xFE8FED2BL,0xFE8FED2BL},{0x234CD274L,(-9L),0x234CD274L},{0xFE8FED2BL,0xFE8FED2BL,0xFE8FED2BL},{0x234CD274L,(-9L),0x234CD274L},{0xFE8FED2BL,0xFE8FED2BL,0xFE8FED2BL}}};
        struct S4 l_44 = {{1L,0UL,0x6193E9ABL,0x4A7E2F04L},18446744073709551615UL,{0x6EA38556AD515890LL,0x91L}};
        union U5 l_72 = {0x92B5L};
        struct S2 l_75 = {0x15F4A009L,0L,0UL,0xDE7DACA0L,0x53720512L,0L};
        int i, j, k;
        if ((l_43[0][1][0] ^= (safe_mul_func_int8_t_s_s((((-1L) & 4294967295UL) > ((g_32[0].f2 , (safe_mul_func_uint8_t_u_u((l_42 &= (((l_40 = (18446744073709551615UL >= g_4)) && 65533UL) < l_41)), l_41))) > l_35.f1)), 6L))))
        { 
            uint16_t l_65 = 0x1C07L;
            g_47 = ((l_44 , l_42) , ((safe_lshift_func_int8_t_s_s(0xD1L, 5)) < (0x5804E0369C31B0F8LL > g_4)));
            g_49 = l_48[1][2][0];
            for (l_42 = 1; (l_42 >= 0); l_42 -= 1)
            { 
                uint16_t l_53 = 65534UL;
                l_53 = (g_50 , ((safe_add_func_int32_t_s_s(0xE9426A84L, ((g_50.f4 = p_16.f0) == g_32[0].f2))) && l_40));
                if (p_16.f3)
                    break;
                l_43[1][1][0] |= (l_65 = ((safe_sub_func_uint32_t_u_u((1UL && (((-10L) == (safe_rshift_func_uint8_t_u_s((safe_mul_func_uint16_t_u_u(l_53, (g_64 = (safe_mod_func_uint8_t_u_u(l_48[1][2][0].f2.f0, 0x6CL))))), l_44.f0.f1))) >= l_44.f0.f2)), 1L)) & g_32[0].f3));
            }
        }
        else
        { 
            uint64_t l_68 = 0xBE2EA708A12FBA81LL;
            int32_t l_74 = 0x493E54A6L;
            for (l_35.f1 = 0; (l_35.f1 <= 1); l_35.f1 += 1)
            { 
                union U5 l_73 = {0x80E0L};
                l_74 = (p_16.f1 <= (safe_lshift_func_int16_t_s_s((l_68 , (l_42 |= (!((((safe_add_func_uint16_t_u_u(((((((l_72 , (l_73 , 0x0C04CD9FL)) && l_44.f1) != 3L) | p_17) | l_68) , 65535UL), l_48[1][2][0].f1)) | 0x8B2BL) == 0xFAAD5B6D64A7F71BLL) < l_48[1][2][0].f2.f1)))), 6)));
            }
        }
        return l_75;
    }
    for (g_49.f0.f3 = 0; (g_49.f0.f3 <= 1); g_49.f0.f3 += 1)
    { 
        return l_76;
    }
    return l_76;
}





int test_main(void)
{
    int i;
    int print_hash_value = 0;

    platform_main_begin();
    crc32_gentab();
    func_1();
    transparent_crc(g_3, "g_3", print_hash_value);
    transparent_crc(g_4, "g_4", print_hash_value);
    for (i = 0; i < 2; i++)
    {
        transparent_crc(g_32[i].f0, "g_32[i].f0", print_hash_value);
        transparent_crc(g_32[i].f1, "g_32[i].f1", print_hash_value);
        transparent_crc(g_32[i].f2, "g_32[i].f2", print_hash_value);
        transparent_crc(g_32[i].f3, "g_32[i].f3", print_hash_value);

    }
    transparent_crc(g_47, "g_47", print_hash_value);
    transparent_crc(g_49.f0.f0, "g_49.f0.f0", print_hash_value);
    transparent_crc(g_49.f0.f1, "g_49.f0.f1", print_hash_value);
    transparent_crc(g_49.f0.f2, "g_49.f0.f2", print_hash_value);
    transparent_crc(g_49.f0.f3, "g_49.f0.f3", print_hash_value);
    transparent_crc(g_49.f1, "g_49.f1", print_hash_value);
    transparent_crc(g_49.f2.f0, "g_49.f2.f0", print_hash_value);
    transparent_crc(g_49.f2.f1, "g_49.f2.f1", print_hash_value);
    transparent_crc(g_50.f0, "g_50.f0", print_hash_value);
    transparent_crc(g_50.f1, "g_50.f1", print_hash_value);
    transparent_crc(g_50.f2, "g_50.f2", print_hash_value);
    transparent_crc(g_50.f3, "g_50.f3", print_hash_value);
    transparent_crc(g_50.f4, "g_50.f4", print_hash_value);
    transparent_crc(g_50.f5, "g_50.f5", print_hash_value);
    transparent_crc(g_64, "g_64", print_hash_value);
    transparent_crc(g_91, "g_91", print_hash_value);
    for (i = 0; i < 4; i++)
    {
        transparent_crc(g_129[i], "g_129[i]", print_hash_value);

    }
    transparent_crc(g_165.f0, "g_165.f0", print_hash_value);
    transparent_crc(g_215.f2, "g_215.f2", print_hash_value);
    return (int)(crc32_context ^ 0xFFFFFFFFUL);
}
