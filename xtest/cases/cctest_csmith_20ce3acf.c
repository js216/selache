// SPDX-License-Identifier: GPL-3.0
// cctest_csmith_20ce3acf.c --- cctest case csmith_20ce3acf (csmith seed 550386383)
// Copyright (c) 2026 Jakob Kastelic

/* @expect 0xe17f79e1 */
/* @exp_ticks 0xaf0 */
/* @sim_err 10.61 */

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

// Options:   -s 550386383 -o /tmp/csmith_gen_octgs6ff/csmith.c --concise --no-pointers --no-volatiles --no-volatile-pointers --no-bitfields --max-funcs 4 --max-block-size 3 --max-block-depth 3 --max-expr-complexity 5 --max-array-dim 3 --max-array-len-per-dim 5 --max-struct-fields 6 --max-union-fields 4

static long __undefined;


#pragma pack(push)
#pragma pack(1)
struct S0 {
   uint16_t  f0;
   const uint32_t  f1;
   int8_t  f2;
   const int32_t  f3;
   uint32_t  f4;
};
#pragma pack(pop)

#pragma pack(push)
#pragma pack(1)
struct S1 {
   uint16_t  f0;
};
#pragma pack(pop)

struct S2 {
   struct S1  f0;
   int64_t  f1;
};

union U3 {
   int8_t  f0;
};

union U4 {
   const uint32_t  f0;
   struct S0  f1;
   uint16_t  f2;
   uint8_t  f3;
};

union U5 {
   uint32_t  f0;
   struct S0  f1;
   uint32_t  f2;
};


static uint16_t g_2 = 0x5EF2L;
static int32_t g_10 = 0x24F20479L;
static int16_t g_11 = 0xD1DCL;
static union U5 g_31 = {0x5A7DD9AEL};
static struct S2 g_35[1] = {{{1UL},0xC650BA4309063446LL}};
static union U4 g_36 = {4294967294UL};
static uint32_t g_39 = 0UL;
static int64_t g_61 = 0x13E7BE80AAC82C1BLL;
static int64_t g_82 = 0x6E977603CC2ED117LL;
static int16_t g_83 = 0L;
static uint64_t g_124 = 0x7650D96A5E2435F7LL;
static uint8_t g_126 = 1UL;
static int16_t g_134 = 1L;
static int8_t g_186 = 0xC7L;
static int32_t g_196[5] = {(-1L),(-1L),(-1L),(-1L),(-1L)};
static int64_t g_197 = 5L;
static struct S1 g_264[1] = {{0x3572L}};
static union U3 g_278 = {0xC9L};
static struct S0 g_281 = {0x50ABL,2UL,0x39L,-3L,0x4E82CD3DL};



static int32_t  func_1(void);
static uint16_t  func_17(union U3  p_18, const union U3  p_19, union U4  p_20, uint16_t  p_21);
static union U3  func_22(struct S2  p_23);
static union U4  func_24(int32_t  p_25, union U5  p_26, int8_t  p_27, union U5  p_28, union U4  p_29);




static int32_t  func_1(void)
{ 
    uint64_t l_5 = 0x425F5F996F377CC4LL;
    union U4 l_294 = {4294967295UL};
    struct S1 l_297 = {1UL};
    int32_t l_306 = 0L;
    int32_t l_307 = (-1L);
    int32_t l_308 = 0x005261B6L;
    struct S2 l_321 = {{65530UL},-1L};
    if ((g_2 > g_2))
    { 
        uint32_t l_30 = 4294967293UL;
        union U3 l_304 = {0x4AL};
        int32_t l_305[4][5][3] = {{{0L,0x32388180L,0L},{(-10L),(-10L),2L},{0L,0x32388180L,0L},{(-10L),2L,2L},{0L,0x32388180L,0L}},{{(-10L),(-10L),2L},{0L,0x32388180L,0L},{(-10L),2L,2L},{0L,0x32388180L,0L},{(-10L),(-10L),2L}},{{0L,0x32388180L,0L},{(-10L),2L,2L},{0L,0x32388180L,0L},{(-10L),(-10L),2L},{0L,0x32388180L,0L}},{{(-10L),2L,2L},{0L,0x32388180L,0L},{(-10L),(-10L),2L},{0L,0x32388180L,0L},{(-10L),2L,2L}}};
        int i, j, k;
        if (((g_10 &= (safe_mod_func_int32_t_s_s(l_5, (1UL & (safe_lshift_func_uint8_t_u_s(l_5, (safe_lshift_func_uint8_t_u_u(0x01L, 4)))))))) >= 1UL))
        { 
            union U5 l_32[2][5] = {{{18446744073709551615UL},{0x896E60BEL},{0x896E60BEL},{18446744073709551615UL},{18446744073709551607UL}},{{18446744073709551615UL},{0x896E60BEL},{0x896E60BEL},{18446744073709551615UL},{18446744073709551607UL}}};
            int32_t l_296 = 0x38799992L;
            int i, j;
lbl_14:
            g_11 ^= 8L;
            for (l_5 = 0; (l_5 <= 14); l_5++)
            { 
                union U4 l_33 = {4294967290UL};
                if (g_10)
                    goto lbl_14;
                l_296 = (g_196[4] = ((safe_add_func_uint16_t_u_u(func_17(func_22((func_24((65529UL <= l_30), g_31, g_10, l_32[0][0], l_33) , g_35[0])), g_278, l_294, g_61), g_281.f4)) || g_31.f2));
                l_297 = g_35[0].f0;
            }
            l_305[3][1][0] = ((safe_mul_func_int16_t_s_s(l_30, (-1L))) >= (safe_lshift_func_uint16_t_u_s((safe_div_func_int32_t_s_s(g_35[0].f0.f0, ((l_304 , l_32[0][0].f2) || g_36.f0))), 6)));
        }
        else
        { 
            uint64_t l_309 = 0x9AA3DB188AD45AEALL;
            l_309--;
        }
        for (g_281.f4 = 0; (g_281.f4 == 21); ++g_281.f4)
        { 
            uint8_t l_314[3];
            int32_t l_316 = 1L;
            int32_t l_317[5][4][5] = {{{0xB09E236CL,0xAD6552C6L,0xAD6552C6L,0xB09E236CL,(-1L)},{7L,(-6L),0x21B49657L,0x11F39B6BL,(-6L)},{(-1L),0xCFC309F2L,0x60C484A4L,0x0A1BE3DCL,0x1F714449L},{1L,9L,1L,0x11F39B6BL,(-1L)}},{{0x6B78C0FFL,0xB09E236CL,0xF107726FL,0xB09E236CL,0x6B78C0FFL},{1L,7L,9L,0xE7410D0AL,1L},{(-1L),(-1L),0x0A1BE3DCL,0x6B78C0FFL,0x23589F06L},{7L,1L,(-2L),7L,1L}},{{(-7L),0x6B78C0FFL,0x60C484A4L,0x60C484A4L,0x6B78C0FFL},{1L,1L,0L,0x0D30FA18L,(-1L)},{0xCFC309F2L,(-1L),1L,(-1L),0x1F714449L},{0xE7410D0AL,7L,(-1L),0x232681D3L,(-6L)}},{{0xCFC309F2L,(-7L),(-1L),0x6B78C0FFL,(-1L)},{1L,1L,(-5L),(-6L),0x43E7B376L},{(-7L),0xCFC309F2L,0xAD6552C6L,(-7L),(-1L)},{7L,0xE7410D0AL,0L,0x11F39B6BL,0xE7410D0AL}},{{(-1L),0xCFC309F2L,0x335714B2L,0x1F714449L,0x1F714449L},{1L,1L,1L,0L,0x0D30FA18L},{0x6B78C0FFL,(-7L),0x0A1BE3DCL,0xB09E236CL,(-1L)},{1L,7L,(-4L),(-6L),1L}}};
            int i, j, k;
            for (i = 0; i < 3; i++)
                l_314[i] = 255UL;
            if ((l_314[1] != (l_314[1] <= (g_264[0] , l_307))))
            { 
                int64_t l_315 = 0x7AEFA5C7AFD339ECLL;
                uint8_t l_318 = 252UL;
                l_318++;
            }
            else
            { 
                g_196[0] &= 0xFC98EEF7L;
            }
        }
    }
    else
    { 
        l_321 = g_35[0];
    }
    return l_294.f2;
}



static uint16_t  func_17(union U3  p_18, const union U3  p_19, union U4  p_20, uint16_t  p_21)
{ 
    uint16_t l_295 = 0xD333L;
    return l_295;
}



static union U3  func_22(struct S2  p_23)
{ 
    uint8_t l_215 = 9UL;
    uint8_t l_232 = 4UL;
    int32_t l_265 = (-7L);
    struct S2 l_279 = {{0x5E35L},0x37F9577700CADEF5LL};
    if (((((safe_sub_func_int8_t_s_s((+(g_35[0] , ((~(safe_lshift_func_uint16_t_u_u((g_196[0] || (safe_rshift_func_uint8_t_u_s(((l_215 == 0UL) || g_36.f2), g_61))), 14))) && 3L))), l_215)) , l_215) || l_215) <= 1L))
    { 
        for (g_39 = 0; (g_39 <= 0); g_39 += 1)
        { 
            union U3 l_216 = {0x87L};
            return l_216;
        }
    }
    else
    { 
        uint64_t l_221 = 0x807ABEAB5F9293DCLL;
        int32_t l_260 = 0L;
        int32_t l_262 = 0x6513EDB8L;
        for (g_82 = 0; (g_82 >= (-29)); g_82 = safe_sub_func_int64_t_s_s(g_82, 5))
        { 
            int32_t l_219 = 0x40979B7DL;
            int32_t l_220 = (-9L);
            if (g_186)
            { 
                l_221--;
            }
            else
            { 
                if (l_221)
                    break;
            }
        }
        if (((g_196[0] , 5UL) <= (((safe_sub_func_int16_t_s_s((l_215 >= (safe_mul_func_uint8_t_u_u((safe_mul_func_int8_t_s_s((safe_mod_func_int16_t_s_s((p_23.f0.f0 != 0x4B8B9B3CD100AB29LL), 0xB272L)), 255UL)), 252UL))), 0x1DA0L)) == l_232) | g_36.f3)))
        { 
            int64_t l_240 = (-9L);
            for (g_31.f1.f0 = 0; (g_31.f1.f0 == 23); g_31.f1.f0 = safe_add_func_uint8_t_u_u(g_31.f1.f0, 5))
            { 
                int16_t l_257 = 1L;
                int32_t l_261 = (-1L);
                uint8_t l_263 = 9UL;
                g_196[0] &= (((((safe_unary_minus_func_uint16_t_u((safe_rshift_func_int8_t_s_u(g_36.f3, (l_240 == (l_240 == ((safe_rshift_func_int16_t_s_u((4294967295UL > p_23.f0.f0), 10)) , l_221))))))) & p_23.f0.f0) > p_23.f1) <= g_39) != p_23.f1);
                if (l_240)
                    continue;
                g_196[0] |= (((safe_lshift_func_int8_t_s_u((safe_lshift_func_int16_t_s_s((((safe_div_func_int64_t_s_s(((((safe_div_func_int64_t_s_s((-2L), (safe_lshift_func_int8_t_s_s((((((safe_mul_func_uint8_t_u_u(((safe_div_func_int32_t_s_s((l_257 |= 0xD9A80964L), (l_262 |= (((l_260 = (safe_add_func_int64_t_s_s(g_31.f0, ((p_23.f1 , g_197) & l_232)))) <= l_261) && g_186)))) , l_263), 0xB4L)) & l_232) >= (-8L)) > g_83) <= p_23.f0.f0), g_126)))) == p_23.f1) != l_240) , 1L), 0xA09F6058DFBB1B36LL)) > p_23.f0.f0) & 0L), g_134)), l_240)) & 18446744073709551610UL) ^ p_23.f0.f0);
            }
            g_264[0] = (g_35[0].f0 = g_35[0].f0);
        }
        else
        { 
            for (g_36.f1.f0 = 0; (g_36.f1.f0 <= 0); g_36.f1.f0 += 1)
            { 
                g_196[0] = (l_262 &= p_23.f0.f0);
            }
        }
        g_196[3] = (l_265 = 0x478757D1L);
    }
    for (g_124 = (-22); (g_124 == 22); g_124 = safe_add_func_uint32_t_u_u(g_124, 5))
    { 
        int16_t l_270 = (-10L);
        int32_t l_284[1][2];
        int32_t l_285 = 0xF9F1B845L;
        struct S2 l_288 = {{0x4E52L},-4L};
        uint8_t l_291 = 253UL;
        int i, j;
        for (i = 0; i < 1; i++)
        {
            for (j = 0; j < 2; j++)
                l_284[i][j] = 0L;
        }
        for (g_197 = 16; (g_197 != (-22)); g_197 = safe_sub_func_int32_t_s_s(g_197, 1))
        { 
            uint8_t l_277 = 0xE2L;
            struct S1 l_280 = {0xC56BL};
            l_270 ^= (-1L);
            g_35[0] = p_23;
            if (((safe_mul_func_uint16_t_u_u((((g_264[0] , (p_23.f0.f0 && (((safe_rshift_func_uint16_t_u_s((((l_270 , (safe_sub_func_uint8_t_u_u((3L ^ 1UL), 0xC4L))) <= p_23.f1) || 0xC8251331L), 7)) >= l_277) , g_196[0]))) , g_35[0].f0) , l_277), p_23.f1)) ^ l_270))
            { 
                return g_278;
            }
            else
            { 
                l_279 = p_23;
                l_280 = p_23.f0;
                l_285 = (g_196[0] ^= (g_281 , ((l_284[0][0] = (safe_lshift_func_uint16_t_u_u((g_281.f1 , g_11), p_23.f1))) | g_197)));
            }
        }
    }
    return g_278;
}



static union U4  func_24(int32_t  p_25, union U5  p_26, int8_t  p_27, union U5  p_28, union U4  p_29)
{ 
    struct S1 l_34[3] = {{65535UL},{65535UL},{65535UL}};
    uint64_t l_38 = 0xADD890AAF75D5927LL;
    union U5 l_48 = {0xB64D43D0L};
    int32_t l_52[1][4] = {{0x62D7FAEFL,0x62D7FAEFL,0x62D7FAEFL,0x62D7FAEFL}};
    uint16_t l_91 = 0x28FCL;
    int16_t l_133 = 0x4EECL;
    uint32_t l_159 = 18446744073709551615UL;
    int32_t l_194 = 0xBDCD2DBFL;
    int i, j;
    for (g_31.f1.f4 = 0; (g_31.f1.f4 <= 2); g_31.f1.f4 += 1)
    { 
        for (p_29.f1.f0 = 0; (p_29.f1.f0 <= 2); p_29.f1.f0 += 1)
        { 
            g_35[0] = g_35[0];
        }
        return g_36;
    }
    for (p_26.f0 = 0; (p_26.f0 <= 2); p_26.f0 += 1)
    { 
        uint32_t l_45 = 0xEA128966L;
        int32_t l_89 = (-1L);
        uint64_t l_152 = 0xA20DB3BB4DD17DDFLL;
        int16_t l_162 = (-5L);
        uint64_t l_163[2];
        int16_t l_185 = 0x992EL;
        int32_t l_195 = 0x632338F4L;
        int32_t l_198 = (-6L);
        int32_t l_199[2][5][3] = {{{0xBF62E494L,0xBF62E494L,0x451710BEL},{(-1L),0x63324783L,1L},{0xBF62E494L,0xBF62E494L,0x451710BEL},{(-1L),0x63324783L,1L},{0xBF62E494L,0xBF62E494L,0x451710BEL}},{{(-1L),0x63324783L,1L},{0xBF62E494L,0xBF62E494L,0x451710BEL},{(-1L),0x63324783L,1L},{0xBF62E494L,0xBF62E494L,0x451710BEL},{(-1L),0x63324783L,1L}}};
        int16_t l_203 = (-8L);
        int i, j, k;
        for (i = 0; i < 2; i++)
            l_163[i] = 1UL;
        for (g_11 = 0; (g_11 <= 2); g_11 += 1)
        { 
            int8_t l_37 = 0xF1L;
            union U3 l_88 = {-1L};
            for (p_28.f1.f4 = 0; (p_28.f1.f4 <= 2); p_28.f1.f4 += 1)
            { 
                p_25 = l_37;
                g_39 = l_38;
            }
        }
        if (g_2)
            continue;
    }
    return g_36;
}





int test_main(void)
{
    int i;
    int print_hash_value = 0;

    platform_main_begin();
    crc32_gentab();
    func_1();
    transparent_crc(g_2, "g_2", print_hash_value);
    transparent_crc(g_10, "g_10", print_hash_value);
    transparent_crc(g_11, "g_11", print_hash_value);
    transparent_crc(g_31.f0, "g_31.f0", print_hash_value);
    transparent_crc(g_31.f2, "g_31.f2", print_hash_value);
    for (i = 0; i < 1; i++)
    {
        transparent_crc(g_35[i].f0.f0, "g_35[i].f0.f0", print_hash_value);
        transparent_crc(g_35[i].f1, "g_35[i].f1", print_hash_value);

    }
    transparent_crc(g_36.f0, "g_36.f0", print_hash_value);
    transparent_crc(g_36.f2, "g_36.f2", print_hash_value);
    transparent_crc(g_36.f3, "g_36.f3", print_hash_value);
    transparent_crc(g_39, "g_39", print_hash_value);
    transparent_crc(g_61, "g_61", print_hash_value);
    transparent_crc(g_82, "g_82", print_hash_value);
    transparent_crc(g_83, "g_83", print_hash_value);
    transparent_crc(g_124, "g_124", print_hash_value);
    transparent_crc(g_126, "g_126", print_hash_value);
    transparent_crc(g_134, "g_134", print_hash_value);
    transparent_crc(g_186, "g_186", print_hash_value);
    for (i = 0; i < 5; i++)
    {
        transparent_crc(g_196[i], "g_196[i]", print_hash_value);

    }
    transparent_crc(g_197, "g_197", print_hash_value);
    for (i = 0; i < 1; i++)
    {
        transparent_crc(g_264[i].f0, "g_264[i].f0", print_hash_value);

    }
    transparent_crc(g_278.f0, "g_278.f0", print_hash_value);
    transparent_crc(g_281.f0, "g_281.f0", print_hash_value);
    transparent_crc(g_281.f1, "g_281.f1", print_hash_value);
    transparent_crc(g_281.f2, "g_281.f2", print_hash_value);
    transparent_crc(g_281.f3, "g_281.f3", print_hash_value);
    transparent_crc(g_281.f4, "g_281.f4", print_hash_value);
    return (int)(crc32_context ^ 0xFFFFFFFFUL);
}
