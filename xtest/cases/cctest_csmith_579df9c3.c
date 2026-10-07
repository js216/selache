// SPDX-License-Identifier: GPL-3.0
// cctest_csmith_579df9c3.c --- cctest case csmith_579df9c3 (csmith seed 1469970883)
// Copyright (c) 2026 Jakob Kastelic

/* @expect 0x8e4e0164 */
/* @exp_ticks 0x16cd */
/* @sim_err 3576 */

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

// Options:   -s 1469970883 -o /tmp/csmith_gen_zb0t86_m/csmith.c --concise --no-pointers --no-bitfields --max-funcs 4 --max-block-size 3 --max-block-depth 3 --max-expr-complexity 5 --max-array-dim 3 --max-array-len-per-dim 5 --max-struct-fields 6 --max-union-fields 4

static long __undefined;


#pragma pack(push)
#pragma pack(1)
struct S0 {
   const uint32_t  f0;
};
#pragma pack(pop)

union U2 {
   const volatile uint8_t  f0;
   volatile uint16_t  f1;
};


static int32_t g_19[1][2][3] = {{{0x62A96950L,0x62A96950L,0x62A96950L},{0x62A96950L,0x62A96950L,0x62A96950L}}};
static uint16_t g_23 = 1UL;
static volatile int16_t g_25[2][3][4] = {{{1L,0x0635L,1L,1L},{0L,0L,0xEAA3L,0L},{0L,1L,1L,0L}},{{1L,0L,1L,1L},{0x0635L,0L,0xEAA3L,0L},{0L,1L,1L,0L}}};
static uint32_t g_32[5][5][3] = {{{0x67B9C5C9L,0x67B9C5C9L,0x67B9C5C9L},{0x404FC4B6L,0x404FC4B6L,0x404FC4B6L},{0x67B9C5C9L,0x67B9C5C9L,0x67B9C5C9L},{0x404FC4B6L,0x404FC4B6L,0x404FC4B6L},{0x67B9C5C9L,0x67B9C5C9L,0x67B9C5C9L}},{{0x404FC4B6L,0x404FC4B6L,0x404FC4B6L},{0x67B9C5C9L,0x67B9C5C9L,0x67B9C5C9L},{0x404FC4B6L,0x404FC4B6L,0x404FC4B6L},{0x67B9C5C9L,0x67B9C5C9L,0x67B9C5C9L},{0x404FC4B6L,0x404FC4B6L,0x404FC4B6L}},{{0x67B9C5C9L,0x67B9C5C9L,0x67B9C5C9L},{0x404FC4B6L,0x404FC4B6L,0x404FC4B6L},{0x67B9C5C9L,0x67B9C5C9L,0x67B9C5C9L},{0x404FC4B6L,0x404FC4B6L,0x404FC4B6L},{0x67B9C5C9L,0x67B9C5C9L,0x67B9C5C9L}},{{0x404FC4B6L,0x404FC4B6L,0x404FC4B6L},{0x67B9C5C9L,0x67B9C5C9L,0x67B9C5C9L},{0x404FC4B6L,0x404FC4B6L,0x404FC4B6L},{0x67B9C5C9L,0x67B9C5C9L,0x67B9C5C9L},{0x404FC4B6L,0x404FC4B6L,0x404FC4B6L}},{{0x67B9C5C9L,0x67B9C5C9L,0x67B9C5C9L},{0x404FC4B6L,0x404FC4B6L,0x404FC4B6L},{0x67B9C5C9L,0x67B9C5C9L,0x67B9C5C9L},{0x404FC4B6L,0x404FC4B6L,0x404FC4B6L},{0x67B9C5C9L,0x67B9C5C9L,0x67B9C5C9L}}};
static struct S0 g_43 = {0xD4E02302L};
static uint64_t g_53 = 0UL;
static volatile union U2 g_62 = {1UL};
static union U2 g_90 = {4UL};
static uint32_t g_92 = 4294967295UL;
static uint64_t g_151 = 18446744073709551615UL;
static uint16_t g_152 = 1UL;
static uint16_t g_166 = 65535UL;
static uint32_t g_167 = 0x93DC333CL;
static volatile uint32_t g_168 = 4294967286UL;
static uint8_t g_169 = 250UL;
static int32_t g_180 = 0xD5DD7BA2L;
static int32_t g_181 = 0xE2E1E1BCL;
static volatile uint64_t g_185 = 5UL;
static int64_t g_187 = (-1L);
static uint64_t g_193 = 0xF2CFB6CEFEB39733LL;
static int64_t g_215 = 0x277C611E6948F91BLL;



static uint16_t  func_1(void);
static int8_t  func_10(const int8_t  p_11, uint64_t  p_12);
static uint8_t  func_15(uint64_t  p_16, int8_t  p_17, struct S0  p_18);
static int64_t  func_36(int8_t  p_37, struct S0  p_38, int64_t  p_39, struct S0  p_40, uint8_t  p_41);




static uint16_t  func_1(void)
{ 
    uint32_t l_7 = 0x928FBC78L;
    struct S0 l_20 = {18446744073709551613UL};
    int8_t l_221 = 0xA0L;
    int64_t l_236[3][4];
    int i, j;
    for (i = 0; i < 3; i++)
    {
        for (j = 0; j < 4; j++)
            l_236[i][j] = 0x0CA2F3F102FCD55CLL;
    }
    if ((safe_sub_func_uint8_t_u_u((0x7AL < (safe_sub_func_int8_t_s_s(((!l_7) >= (((safe_lshift_func_int8_t_s_s(func_10(((safe_lshift_func_uint8_t_u_s(func_15(g_19[0][0][1], g_19[0][0][1], l_20), g_19[0][1][0])) | l_7), l_7), g_181)) , g_168) != g_180)), 255UL))), l_221)))
    { 
        int8_t l_224 = 0L;
        for (g_169 = 0; (g_169 != 35); g_169 = safe_add_func_uint32_t_u_u(g_169, 7))
        { 
            return l_224;
        }
        return l_221;
    }
    else
    { 
        int8_t l_235[2];
        int i;
        for (i = 0; i < 2; i++)
            l_235[i] = 3L;
        l_236[1][3] &= ((((((((safe_rshift_func_int8_t_s_u((safe_lshift_func_uint8_t_u_u(((l_7 >= ((safe_mul_func_uint8_t_u_u(0x28L, l_221)) < (safe_div_func_int8_t_s_s(((((safe_lshift_func_uint8_t_u_u((l_235[1] & l_235[0]), 2)) >= g_151) , g_167) <= l_235[1]), 5UL)))) || 0x44L), g_32[4][4][1])), 4)) & 0x721DL) , 4L) < g_215) | l_20.f0) == g_181) | g_193) > 0x967B1FDA6A7151E0LL);
    }
    return l_221;
}



static int8_t  func_10(const int8_t  p_11, uint64_t  p_12)
{ 
    int32_t l_24 = (-7L);
    int32_t l_26 = 0x21B18574L;
    int32_t l_177 = 5L;
    uint32_t l_182[4] = {0UL,0UL,0UL,0UL};
    int i;
    for (p_12 = 0; (p_12 <= 0); p_12 += 1)
    { 
        uint32_t l_27 = 1UL;
        int32_t l_35 = 0xC6DAAFD5L;
        --l_27;
        for (l_26 = 0; (l_26 >= 0); l_26 -= 1)
        { 
            int32_t l_178 = 0x1793202AL;
            uint16_t l_192 = 65526UL;
            int32_t l_205 = 0xB6E07A68L;
            g_169 = ((l_35 |= (safe_sub_func_uint32_t_u_u(l_27, (g_19[0][0][1] , (g_32[4][4][1]++))))) <= func_36((+(6L ^ (0L && 1UL))), g_43, g_43.f0, g_43, g_19[0][0][0]));
            for (g_168 = 0; g_168 < 2; g_168 += 1)
            {
                for (g_92 = 0; g_92 < 3; g_92 += 1)
                {
                    for (g_151 = 0; g_151 < 4; g_151 += 1)
                    {
                        g_25[g_168][g_92][g_151] = 1L;
                    }
                }
            }
            if (((((!((safe_add_func_uint16_t_u_u(p_11, (((safe_lshift_func_uint16_t_u_u(((l_24 && (safe_sub_func_uint16_t_u_u((l_177 |= g_168), l_178))) > l_35), 13)) ^ l_178) < g_151))) , l_178)) >= p_11) > l_35) != l_35))
            { 
                uint32_t l_179 = 1UL;
                if (l_179)
                    break;
            }
            else
            { 
                --l_182[3];
                l_35 = 0L;
                return g_43.f0;
            }
            for (g_169 = 0; (g_169 <= 0); g_169 += 1)
            { 
                int16_t l_203 = 0L;
                int32_t l_204 = 0xED4F26B9L;
                g_185 = g_62.f0;
                g_187 = (!p_12);
                l_205 = ((safe_rshift_func_uint8_t_u_u((safe_sub_func_uint8_t_u_u((((g_193 = l_192) <= (((safe_rshift_func_int16_t_s_s((g_43.f0 != (safe_div_func_int16_t_s_s((safe_unary_minus_func_uint32_t_u((((l_35 = (safe_rshift_func_int8_t_s_s((-6L), (safe_lshift_func_uint8_t_u_u((l_203 = ((((p_11 <= g_168) && g_32[4][2][2]) , p_11) ^ g_32[4][4][1])), g_53))))) >= p_11) || p_11))), l_192))), 11)) && 5UL) || (-4L))) , p_11), 3UL)), 5)) != l_204);
            }
        }
        for (g_53 = 0; (g_53 <= 0); g_53 += 1)
        { 
            int8_t l_208 = (-1L);
            int32_t l_220[4] = {(-1L),(-1L),(-1L),(-1L)};
            int i;
            l_208 = (safe_rshift_func_uint8_t_u_u(0xA6L, 0));
            for (l_27 = 0; (l_27 <= 0); l_27 += 1)
            { 
                int i;
                g_215 = ((safe_lshift_func_int16_t_s_s(((l_26 = ((l_182[(l_27 + 3)] || (l_182[(p_12 + 2)] != (safe_mul_func_uint16_t_u_u((0x18B1378FC9453CEALL < ((((safe_lshift_func_int16_t_s_s(g_181, 11)) | g_151) == g_167) & g_32[4][4][1])), 0x8DB7L)))) ^ p_12)) || 0x0E090713B03A72CALL), p_12)) && p_12);
            }
            for (g_152 = 0; (g_152 <= 0); g_152 += 1)
            { 
                l_220[2] = (safe_mul_func_uint16_t_u_u(l_27, (safe_div_func_int64_t_s_s(g_90.f0, 0x74A6D0D7E747D965LL))));
            }
        }
    }
    return p_12;
}



static uint8_t  func_15(uint64_t  p_16, int8_t  p_17, struct S0  p_18)
{ 
    int64_t l_21 = 0xFBF68593F9BEAB1DLL;
    int32_t l_22 = 9L;
    l_22 = l_21;
    return g_23;
}



static int64_t  func_36(int8_t  p_37, struct S0  p_38, int64_t  p_39, struct S0  p_40, uint8_t  p_41)
{ 
    int32_t l_52 = 0L;
    int32_t l_72 = (-1L);
    for (p_37 = 0; p_37 < 2; p_37 += 1)
    {
        for (p_39 = 0; p_39 < 3; p_39 += 1)
        {
            for (g_23 = 0; g_23 < 4; g_23 += 1)
            {
                g_25[p_37][p_39][g_23] = 5L;
            }
        }
    }
    if ((safe_lshift_func_int16_t_s_s(((p_40.f0 > (g_53 = ((p_40.f0 ^ (((safe_add_func_int16_t_s_s(0xB4EAL, (safe_sub_func_int8_t_s_s((-7L), p_38.f0)))) | 18446744073709551615UL) > g_43.f0)) & l_52))) | 0x55A41183D96456CFLL), 4)))
    { 
        uint32_t l_68 = 18446744073709551607UL;
        for (p_37 = 0; (p_37 > 14); p_37++)
        { 
            uint16_t l_56 = 0xA380L;
            int32_t l_71[5] = {4L,4L,4L,4L,4L};
            int i;
            if (l_56)
            { 
                uint32_t l_57 = 0x85A0FF81L;
                l_57 |= (0x344FL == p_41);
            }
            else
            { 
                if (p_39)
                    break;
                l_68 = (safe_rshift_func_int8_t_s_u((safe_add_func_int32_t_s_s((g_62 , ((safe_rshift_func_uint8_t_u_s(0xD3L, ((g_53 = (safe_mul_func_int16_t_s_s((+g_43.f0), ((65530UL != p_37) || g_25[0][1][3])))) >= 0x80730A04A8F9B109LL))) , 0xE04799C8L)), 0xB3045E4BL)), 2));
            }
            if ((safe_div_func_uint32_t_u_u(g_25[0][0][0], ((p_40 , ((0x12E6C494L && (-4L)) <= 9L)) , g_19[0][0][2]))))
            { 
                l_72 = (l_71[2] = (-8L));
                return p_41;
            }
            else
            { 
                l_72 = ((safe_mul_func_uint8_t_u_u(0xC2L, (((safe_mod_func_uint32_t_u_u(0xE14DAAE8L, (0xA53718D27381ABBCLL ^ ((safe_rshift_func_uint8_t_u_u(0xB9L, 0)) ^ 0xDC86549EL)))) ^ g_53) || 4294967288UL))) && g_53);
            }
            if (p_38.f0)
                break;
        }
        for (l_68 = 0; (l_68 != 7); l_68 = safe_add_func_uint64_t_u_u(l_68, 7))
        { 
            int8_t l_91 = (-3L);
            g_92 = (safe_lshift_func_int8_t_s_s(((p_41 != (!((((l_68 , 1L) <= (((--g_23) <= (safe_rshift_func_int8_t_s_u((safe_div_func_int8_t_s_s((g_90 , p_38.f0), p_41)), 4))) != l_91)) | g_43.f0) <= l_91))) & (-8L)), p_40.f0));
            return g_92;
        }
    }
    else
    { 
        int32_t l_104 = 0x10D8942CL;
        int32_t l_107 = 0x10009399L;
        uint16_t l_136 = 0x67B3L;
        if ((safe_div_func_uint64_t_u_u(((safe_lshift_func_uint16_t_u_s((0x609A65E1L >= (0x5E4DL ^ (0x89L != ((safe_div_func_int8_t_s_s(g_25[1][2][3], 0x1FL)) , 0xF2L)))), p_40.f0)) <= l_72), p_38.f0)))
        { 
            for (g_92 = (-27); (g_92 < 36); g_92++)
            { 
                l_104 = (~((g_90.f0 != p_40.f0) ^ ((safe_lshift_func_uint8_t_u_u(p_40.f0, g_19[0][0][1])) | p_38.f0)));
                if (g_25[1][1][0])
                    continue;
            }
            for (l_52 = 0; (l_52 > 8); l_52++)
            { 
                return l_104;
            }
        }
        else
        { 
            int8_t l_135 = 0x7FL;
            int32_t l_146 = 0xE090EC5AL;
            l_107 &= g_19[0][0][0];
            if ((l_107 ^= ((safe_lshift_func_uint8_t_u_s(((safe_mod_func_int64_t_s_s((safe_mul_func_uint8_t_u_u(0x81L, (safe_unary_minus_func_uint32_t_u(((safe_lshift_func_uint8_t_u_s(((safe_mod_func_uint16_t_u_u((safe_sub_func_int32_t_s_s(((safe_rshift_func_uint16_t_u_u(((safe_div_func_uint16_t_u_u((safe_rshift_func_int8_t_s_u(g_53, ((p_41 | (safe_lshift_func_uint16_t_u_s((g_23++), (safe_mul_func_uint16_t_u_u((safe_div_func_int64_t_s_s(l_135, p_37)), 65535UL))))) >= 0x2AC5EDFBC0B84261LL))), 6L)) & 0xB65C4EC065BCAC18LL), 7)) != p_40.f0), g_25[0][0][3])), l_135)) >= 253UL), l_135)) <= p_39))))), l_136)) & 1UL), 1)) , g_19[0][0][1])))
            { 
                uint32_t l_141 = 0x3D480AB1L;
                l_107 = ((safe_div_func_uint16_t_u_u(g_62.f0, g_19[0][0][1])) != (safe_mod_func_uint64_t_u_u(g_19[0][0][1], (-1L))));
                --l_141;
                l_146 ^= (0x3AL ^ ((1L || (g_92 < (0UL == l_104))) != l_135));
            }
            else
            { 
                l_107 = (l_72 = (g_151 = (safe_rshift_func_uint16_t_u_u((--g_23), 7))));
            }
            if (g_90.f0)
            { 
                ++g_152;
                g_167 = ((l_72 = ((safe_rshift_func_int8_t_s_u((safe_sub_func_uint64_t_u_u(1UL, (safe_mul_func_int16_t_s_s(l_146, (safe_unary_minus_func_uint8_t_u(((safe_sub_func_int64_t_s_s((safe_sub_func_uint16_t_u_u((((p_41 < (p_41 <= l_107)) == p_39) , g_166), g_25[0][2][1])), l_107)) & g_151))))))), l_104)) , g_92)) || 0xA3BBF176L);
                l_146 ^= p_38.f0;
            }
            else
            { 
                g_168 = 0xDC735B24L;
            }
        }
    }
    return p_37;
}





int test_main(void)
{
    int i, j, k;
    int print_hash_value = 0;

    platform_main_begin();
    crc32_gentab();
    func_1();
    for (i = 0; i < 1; i++)
    {
        for (j = 0; j < 2; j++)
        {
            for (k = 0; k < 3; k++)
            {
                transparent_crc(g_19[i][j][k], "g_19[i][j][k]", print_hash_value);

            }
        }
    }
    transparent_crc(g_23, "g_23", print_hash_value);
    for (i = 0; i < 2; i++)
    {
        for (j = 0; j < 3; j++)
        {
            for (k = 0; k < 4; k++)
            {
                transparent_crc(g_25[i][j][k], "g_25[i][j][k]", print_hash_value);

            }
        }
    }
    for (i = 0; i < 5; i++)
    {
        for (j = 0; j < 5; j++)
        {
            for (k = 0; k < 3; k++)
            {
                transparent_crc(g_32[i][j][k], "g_32[i][j][k]", print_hash_value);

            }
        }
    }
    transparent_crc(g_43.f0, "g_43.f0", print_hash_value);
    transparent_crc(g_53, "g_53", print_hash_value);
    transparent_crc(g_62.f0, "g_62.f0", print_hash_value);
    transparent_crc(g_90.f0, "g_90.f0", print_hash_value);
    transparent_crc(g_92, "g_92", print_hash_value);
    transparent_crc(g_151, "g_151", print_hash_value);
    transparent_crc(g_152, "g_152", print_hash_value);
    transparent_crc(g_166, "g_166", print_hash_value);
    transparent_crc(g_167, "g_167", print_hash_value);
    transparent_crc(g_168, "g_168", print_hash_value);
    transparent_crc(g_169, "g_169", print_hash_value);
    transparent_crc(g_180, "g_180", print_hash_value);
    transparent_crc(g_181, "g_181", print_hash_value);
    transparent_crc(g_185, "g_185", print_hash_value);
    transparent_crc(g_187, "g_187", print_hash_value);
    transparent_crc(g_193, "g_193", print_hash_value);
    transparent_crc(g_215, "g_215", print_hash_value);
    return (int)(crc32_context ^ 0xFFFFFFFFUL);
}
