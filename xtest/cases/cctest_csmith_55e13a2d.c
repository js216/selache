// SPDX-License-Identifier: GPL-3.0
// cctest_csmith_55e13a2d.c --- cctest case csmith_55e13a2d (csmith seed 1440823853)
// Copyright (c) 2026 Jakob Kastelic

/* @expect 0x34459851 */
/* @exp_ticks 0xe37 */
/* @sim_err 4.74 */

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

// Options:   -s 1440823853 -o /tmp/csmith_gen_qt5dbaat/csmith.c --concise --no-pointers --no-bitfields --max-funcs 4 --max-block-size 3 --max-block-depth 3 --max-expr-complexity 5 --max-array-dim 3 --max-array-len-per-dim 5 --max-struct-fields 6 --max-union-fields 4

static long __undefined;


#pragma pack(push)
#pragma pack(1)
struct S0 {
   const uint8_t  f0;
   int16_t  f1;
   int16_t  f2;
   uint32_t  f3;
   int32_t  f4;
   const int16_t  f5;
};
#pragma pack(pop)

union U1 {
   uint32_t  f0;
};


static int16_t g_17 = 0x76E5L;
static int64_t g_47 = (-1L);
static struct S0 g_51 = {0x67L,-8L,-1L,0UL,-1L,0x15C8L};
static union U1 g_84 = {0x66360CCDL};
static uint8_t g_88 = 1UL;
static uint64_t g_89[3] = {0xB163B6BA6FA0F5A0LL,0xB163B6BA6FA0F5A0LL,0xB163B6BA6FA0F5A0LL};
static uint8_t g_96 = 255UL;
static uint64_t g_150 = 0x0FD4B72C140705B8LL;
static uint8_t g_183 = 255UL;
static int32_t g_186 = 3L;
static int8_t g_204 = 0xB7L;
static uint32_t g_205 = 18446744073709551611UL;
static uint8_t g_215 = 0x50L;



static uint64_t  func_1(void);
static int32_t  func_2(uint16_t  p_3, int32_t  p_4, union U1  p_5, uint32_t  p_6, uint32_t  p_7);
static struct S0  func_12(const int8_t  p_13, uint32_t  p_14);
static uint64_t  func_19(uint32_t  p_20, uint64_t  p_21);




static uint64_t  func_1(void)
{ 
    uint32_t l_8 = 4294967287UL;
    uint32_t l_138 = 0xF71B9F05L;
    union U1 l_139 = {0UL};
    int32_t l_209 = (-1L);
    int32_t l_212 = 1L;
    uint8_t l_227[2];
    int i;
    for (i = 0; i < 2; i++)
        l_227[i] = 254UL;
    l_209 = func_2(((g_89[0] = ((l_8 > (safe_div_func_uint64_t_u_u((l_8 , (~((func_12((safe_mod_func_int8_t_s_s((g_17 == l_8), 1UL)), l_8) , l_138) && g_89[0]))), 0x0E6F0126CEC4CFB6LL))) != 2L)) , g_89[0]), l_138, l_139, l_138, l_139.f0);
    if ((safe_add_func_uint8_t_u_u((g_183++), 0x4CL)))
    { 
        int32_t l_223 = 0x393F6DBDL;
        ++g_215;
        l_223 = (g_84.f0 <= (safe_mul_func_int16_t_s_s(((!(--g_183)) && g_204), g_204)));
    }
    else
    { 
        for (g_96 = 0; (g_96 <= 2); g_96 += 1)
        { 
            uint16_t l_224 = 0xAB24L;
            --l_224;
        }
    }
    return l_227[1];
}



static int32_t  func_2(uint16_t  p_3, int32_t  p_4, union U1  p_5, uint32_t  p_6, uint32_t  p_7)
{ 
    uint32_t l_144 = 0x2E44F393L;
    int32_t l_145 = 0xCC4140F9L;
    uint16_t l_163 = 0xBADFL;
    int32_t l_164 = 4L;
    struct S0 l_185 = {0x6CL,1L,-9L,0x2821DCC6L,0xAC731D9BL,1L};
    int64_t l_201[3][5] = {{0xB32BEE8E1141017CLL,0x463A8961DA0AB2DELL,0xB32BEE8E1141017CLL,0x744D27D01E9D5C39LL,0x744D27D01E9D5C39LL},{0xB32BEE8E1141017CLL,0x463A8961DA0AB2DELL,0xB32BEE8E1141017CLL,0x744D27D01E9D5C39LL,0x744D27D01E9D5C39LL},{0xB32BEE8E1141017CLL,0x463A8961DA0AB2DELL,0xB32BEE8E1141017CLL,0x744D27D01E9D5C39LL,0x744D27D01E9D5C39LL}};
    uint32_t l_208 = 0UL;
    int i, j;
    if ((((0xE00AL | (safe_lshift_func_uint8_t_u_u(0xE9L, 6))) > 0UL) & (safe_div_func_uint16_t_u_u((l_145 = ((l_144 <= g_51.f5) , g_89[0])), l_144))))
    { 
        uint16_t l_148 = 0x8AEAL;
        for (l_144 = 0; (l_144 <= 2); l_144 += 1)
        { 
            int32_t l_149 = 1L;
            int i;
            l_149 ^= (((0x84A90053317BB980LL | (safe_mul_func_int16_t_s_s(g_89[l_144], ((p_3 |= (g_89[0] | (((p_5.f0 <= p_6) && g_51.f5) | 65528UL))) || 0x1C51L)))) > (-8L)) && l_148);
            g_150 = (l_149 != p_5.f0);
        }
    }
    else
    { 
        return p_6;
    }
    for (l_144 = 11; (l_144 >= 40); l_144 = safe_add_func_int8_t_s_s(l_144, 3))
    { 
        int64_t l_165[3];
        int32_t l_182 = 0x656B1269L;
        uint8_t l_195 = 0UL;
        int i;
        for (i = 0; i < 3; i++)
            l_165[i] = 0xA4D0A6DBD2E68FD6LL;
        if ((safe_sub_func_uint32_t_u_u((safe_add_func_int16_t_s_s((safe_rshift_func_uint16_t_u_u((l_164 = (safe_mul_func_int16_t_s_s((l_145 |= (-1L)), ((g_96 > ((((g_51.f5 != (g_51.f2 | g_84.f0)) > l_144) <= l_144) < 7L)) , l_163)))), p_3)), l_165[0])), 4UL)))
        { 
            int16_t l_166 = 2L;
            struct S0 l_178 = {0x80L,0x7EC7L,1L,0x8B0A1B9EL,0x4A8CDCF8L,0x5F89L};
            int32_t l_196 = 0L;
            if (g_89[1])
                break;
            if ((((((l_166 = p_3) , ((safe_lshift_func_int16_t_s_s((l_163 <= ((safe_add_func_int64_t_s_s((safe_mul_func_uint16_t_u_u((!((+(p_7 , (+(safe_add_func_int64_t_s_s((l_178 , g_17), p_4))))) , (-1L))), 0L)), p_6)) ^ 0x409B365EL)), p_6)) != 1UL)) | g_89[1]) < l_164) , l_163))
            { 
                union U1 l_179 = {18446744073709551615UL};
                g_183 = ((((l_179 , 0x700A42C73BDD419DLL) | g_150) < ((((((l_182 = ((safe_mod_func_int32_t_s_s(0xAD7CC647L, g_89[0])) , l_178.f5)) < p_3) , p_6) ^ 0xDEBAL) >= g_51.f2) > l_165[0])) , p_6);
                return p_3;
            }
            else
            { 
                g_186 = ((l_145 = (((!g_96) >= (g_89[1] || (1L < (l_185 , 0x1E1D75997CB8FBB2LL)))) & 0xE7L)) & l_165[2]);
            }
            if ((g_186 = (l_196 = (((p_6 && l_145) != (g_183--)) == ((g_150 && (((safe_rshift_func_uint16_t_u_s((safe_mod_func_uint32_t_u_u(((18446744073709551606UL && p_3) , l_185.f4), p_4)), l_166)) == g_51.f1) < 0x203FL)) == l_195)))))
            { 
                uint32_t l_202 = 0xDEE4CFC6L;
                int32_t l_203[1][4] = {{0xBCBE6FDDL,0xBCBE6FDDL,0xBCBE6FDDL,0xBCBE6FDDL}};
                int i, j;
                l_202 = (p_4 , ((safe_sub_func_int32_t_s_s(l_196, l_185.f3)) , (safe_rshift_func_int8_t_s_s((l_201[0][1] , g_96), l_165[1]))));
                --g_205;
                if (g_204)
                    continue;
            }
            else
            { 
                return l_208;
            }
        }
        else
        { 
            return l_165[0];
        }
    }
    l_145 ^= p_3;
    return p_4;
}



static struct S0  func_12(const int8_t  p_13, uint32_t  p_14)
{ 
    int32_t l_18[4][2];
    int32_t l_57[5] = {1L,1L,1L,1L,1L};
    int32_t l_58[2];
    uint16_t l_71 = 0x4F82L;
    struct S0 l_100 = {251UL,-4L,0x3EFFL,0xD668DAB4L,0xFCA77B68L,0L};
    struct S0 l_137 = {0UL,0x9F8BL,-2L,9UL,8L,0x759BL};
    int i, j;
    for (i = 0; i < 4; i++)
    {
        for (j = 0; j < 2; j++)
            l_18[i][j] = 0x91B4956EL;
    }
    for (i = 0; i < 2; i++)
        l_58[i] = 3L;
    for (g_17 = 0; (g_17 <= 1); g_17 += 1)
    { 
        uint16_t l_30 = 0x8216L;
        uint32_t l_45[5][4];
        int32_t l_50 = 1L;
        int i, j;
        for (i = 0; i < 5; i++)
        {
            for (j = 0; j < 4; j++)
                l_45[i][j] = 0x4AEC7014L;
        }
        for (p_14 = 0; (p_14 <= 1); p_14 += 1)
        { 
            uint32_t l_29 = 2UL;
            int32_t l_32 = 1L;
            int i, j;
            if ((l_18[(p_14 + 1)][g_17] = (0L >= (l_32 = func_19(((safe_sub_func_int8_t_s_s((((p_14 & ((((safe_lshift_func_uint8_t_u_u((+(l_29 |= ((safe_mul_func_int8_t_s_s(l_18[0][1], ((p_13 > 65535UL) & g_17))) < 0xDDL))), 2)) , 3UL) , 0L) || l_30)) > g_17) || 0UL), 0x73L)) && p_13), l_18[3][0])))))
            { 
                const int32_t l_46[3] = {0x4463028EL,0x4463028EL,0x4463028EL};
                int i;
                g_47 = ((safe_sub_func_int32_t_s_s((safe_sub_func_uint32_t_u_u((safe_div_func_int32_t_s_s(0x86AE2AD2L, (safe_add_func_uint8_t_u_u((safe_div_func_uint64_t_u_u((safe_lshift_func_int8_t_s_s((l_30 > (l_18[3][0] ^= g_17)), l_45[3][0])), 0x2B0969E0CD1AD702LL)), 0x07L)))), g_17)), 1UL)) > l_46[0]);
                l_32 ^= ((l_50 = (safe_add_func_uint8_t_u_u((18446744073709551615UL > (-7L)), l_18[2][0]))) && l_18[1][1]);
            }
            else
            { 
                return g_51;
            }
        }
    }
    if ((g_51.f1 < ((safe_rshift_func_uint16_t_u_u(l_18[1][0], (l_58[0] = (l_57[3] = (g_51.f0 != ((safe_lshift_func_int16_t_s_s((~(0xC0717824L | p_13)), g_51.f3)) > 7L)))))) > p_14)))
    { 
        int32_t l_61 = 1L;
        int32_t l_62 = 0x79DE568CL;
        union U1 l_63 = {0UL};
        int32_t l_87 = (-1L);
        struct S0 l_90 = {0x23L,-10L,-4L,0UL,0x69053DE6L,0xC941L};
        if (((safe_div_func_uint8_t_u_u((l_61 = l_18[1][0]), ((((((0x83BDEEF3AA798D66LL && g_51.f1) || (p_14 , 0x5E7CE1BFL)) , 0x45AAL) && l_62) || p_14) , 254UL))) && l_62))
        { 
            union U1 l_64[4] = {{18446744073709551615UL},{18446744073709551615UL},{18446744073709551615UL},{18446744073709551615UL}};
            int i;
            for (p_14 = 0; (p_14 <= 1); p_14 += 1)
            { 
                int i;
                l_57[p_14] = p_13;
                l_57[p_14] |= ((l_64[1] = l_63) , (g_51.f5 , (l_62 <= (safe_add_func_uint32_t_u_u((((safe_div_func_uint32_t_u_u(((safe_add_func_uint32_t_u_u(g_51.f2, p_14)) ^ 0xA5L), l_71)) < p_14) & g_51.f4), 1UL)))));
            }
        }
        else
        { 
            uint64_t l_85 = 18446744073709551606UL;
            for (l_71 = 16; (l_71 <= 39); l_71 = safe_add_func_uint32_t_u_u(l_71, 2))
            { 
                int32_t l_86 = 7L;
                g_89[0] = (safe_div_func_int8_t_s_s(0L, (safe_div_func_uint32_t_u_u(g_51.f1, (g_88 = ((safe_mul_func_uint8_t_u_u(((safe_div_func_uint8_t_u_u((p_14 , (safe_mod_func_int8_t_s_s((((l_86 ^= ((g_84 , l_62) | l_85)) != p_14) || l_85), g_51.f3))), l_85)) >= 0x03930A17C0583186LL), (-1L))) && l_87))))));
            }
        }
        return l_90;
    }
    else
    { 
        uint32_t l_94 = 7UL;
        int32_t l_99 = (-9L);
        if (p_13)
        { 
            return g_51;
        }
        else
        { 
            uint32_t l_95 = 0x0891F15DL;
            l_95 = (safe_add_func_int64_t_s_s(((+0x052A731AC79CC16CLL) , l_71), (1L == (((0L != 6UL) || g_88) > l_94))));
            g_96--;
            l_99 = g_51.f2;
        }
        for (g_51.f2 = 1; (g_51.f2 >= 0); g_51.f2 -= 1)
        { 
            uint64_t l_111 = 18446744073709551615UL;
            int32_t l_112[2][2][1] = {{{0xE564DE9AL},{1L}},{{0xE564DE9AL},{1L}}};
            int i, j, k;
            for (l_99 = 0; (l_99 <= 2); l_99 += 1)
            { 
                return l_100;
            }
            l_58[g_51.f2] ^= (safe_mul_func_int8_t_s_s(((((safe_mod_func_int16_t_s_s(p_13, (safe_rshift_func_int8_t_s_u((l_112[0][0][0] = (p_14 != (safe_div_func_uint8_t_u_u((safe_sub_func_uint64_t_u_u(18446744073709551613UL, (((p_14 , l_111) | 0x524304B69D3DDFACLL) | l_100.f3))), g_89[1])))), 0)))) ^ g_51.f2) != l_99) , 0x87L), l_111));
            for (l_100.f1 = 0; (l_100.f1 <= 2); l_100.f1 += 1)
            { 
                int8_t l_135 = 1L;
                int32_t l_136 = 0x6180E031L;
                int i;
                l_136 = (safe_add_func_int16_t_s_s((((safe_rshift_func_int16_t_s_s((((((safe_mul_func_int16_t_s_s((safe_lshift_func_uint8_t_u_u(((g_89[l_100.f1] = ((((safe_mul_func_int16_t_s_s((safe_mod_func_uint8_t_u_u(((safe_sub_func_int64_t_s_s(g_51.f0, (safe_add_func_uint32_t_u_u((p_13 , (safe_mul_func_int16_t_s_s((safe_add_func_uint8_t_u_u((((((g_51.f1 = g_51.f1) | (((safe_sub_func_uint8_t_u_u(2UL, 0UL)) | l_135) < l_135)) <= g_51.f3) , p_13) && g_51.f5), g_17)), 0UL))), p_13)))) <= 0x3B3E5AADBCCDF926LL), p_13)), l_112[0][0][0])) , p_13) , p_14) > g_89[1])) <= p_14), g_51.f5)), p_14)) | p_14) | 0x9EA51855DDAE05CFLL) , g_89[0]) || 0L), g_51.f3)) == l_99) || p_14), p_13));
            }
        }
    }
    return l_137;
}



static uint64_t  func_19(uint32_t  p_20, uint64_t  p_21)
{ 
    int16_t l_31 = 0xEACBL;
    return l_31;
}





int test_main(void)
{
    int i;
    int print_hash_value = 0;

    platform_main_begin();
    crc32_gentab();
    func_1();
    transparent_crc(g_17, "g_17", print_hash_value);
    transparent_crc(g_47, "g_47", print_hash_value);
    transparent_crc(g_51.f0, "g_51.f0", print_hash_value);
    transparent_crc(g_51.f1, "g_51.f1", print_hash_value);
    transparent_crc(g_51.f2, "g_51.f2", print_hash_value);
    transparent_crc(g_51.f3, "g_51.f3", print_hash_value);
    transparent_crc(g_51.f4, "g_51.f4", print_hash_value);
    transparent_crc(g_51.f5, "g_51.f5", print_hash_value);
    transparent_crc(g_84.f0, "g_84.f0", print_hash_value);
    transparent_crc(g_88, "g_88", print_hash_value);
    for (i = 0; i < 3; i++)
    {
        transparent_crc(g_89[i], "g_89[i]", print_hash_value);

    }
    transparent_crc(g_96, "g_96", print_hash_value);
    transparent_crc(g_150, "g_150", print_hash_value);
    transparent_crc(g_183, "g_183", print_hash_value);
    transparent_crc(g_186, "g_186", print_hash_value);
    transparent_crc(g_204, "g_204", print_hash_value);
    transparent_crc(g_205, "g_205", print_hash_value);
    transparent_crc(g_215, "g_215", print_hash_value);
    return (int)(crc32_context ^ 0xFFFFFFFFUL);
}
