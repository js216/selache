// SPDX-License-Identifier: GPL-3.0
// cctest_csmith_1d04f062.c --- cctest case csmith_1d04f062 (csmith seed 486862946)
// Copyright (c) 2026 Jakob Kastelic

/* @expect 0xcc45d9e8 */
/* @exp_ticks 0xdac */
/* @sim_err 4.92 */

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

// Options:   -s 486862946 -o /tmp/csmith_gen_9y0iw95m/csmith.c --concise --no-pointers --no-bitfields --max-funcs 4 --max-block-size 3 --max-block-depth 3 --max-expr-complexity 5 --max-array-dim 3 --max-array-len-per-dim 5 --max-struct-fields 6 --max-union-fields 4

static long __undefined;


#pragma pack(push)
#pragma pack(1)
struct S0 {
   volatile uint8_t  f0;
   volatile uint32_t  f1;
   volatile int32_t  f2;
   const int64_t  f3;
   volatile uint32_t  f4;
   int32_t  f5;
};
#pragma pack(pop)

union U1 {
   int16_t  f0;
   volatile uint8_t  f1;
   const int32_t  f2;
   volatile int8_t  f3;
};


static int32_t g_3 = 0xFA2FAFD1L;
static uint32_t g_15 = 1UL;
static volatile struct S0 g_35 = {249UL,0x90EF874AL,0xC0136EF6L,0x0C3DA550E8F7CF8FLL,4294967293UL,0x5A06C0F1L};
static int64_t g_36[1] = {0x6062CF9E8BFA0855LL};
static union U1 g_40 = {-8L};
static int32_t g_67 = 0xEC160668L;
static int32_t g_68 = 0L;
static uint32_t g_74 = 0x7DAE0A73L;
static int32_t g_88 = 0xB7621CC8L;
static uint64_t g_89 = 1UL;
static uint32_t g_101 = 0x27A6A81AL;
static uint8_t g_103 = 0x49L;
static uint8_t g_104 = 1UL;
static int32_t g_148 = 0x7E1DD48EL;
static uint64_t g_174[3][3] = {{0x090396A4FF77B4A3LL,0x090396A4FF77B4A3LL,0x090396A4FF77B4A3LL},{0x090396A4FF77B4A3LL,0x090396A4FF77B4A3LL,0x090396A4FF77B4A3LL},{0x090396A4FF77B4A3LL,0x090396A4FF77B4A3LL,0x090396A4FF77B4A3LL}};
static int8_t g_177 = 1L;
static uint32_t g_194 = 8UL;
static struct S0 g_206[2] = {{251UL,0UL,0L,0x9FFE65B295318BE7LL,4UL,0x6C11320EL},{251UL,0UL,0L,0x9FFE65B295318BE7LL,4UL,0x6C11320EL}};



static uint16_t  func_1(void);
static const uint32_t  func_4(uint8_t  p_5, int64_t  p_6);
static int32_t  func_7(uint8_t  p_8, int64_t  p_9, uint32_t  p_10, int32_t  p_11, int64_t  p_12);
static union U1  func_30(int32_t  p_31);




static uint16_t  func_1(void)
{ 
    int8_t l_13 = (-5L);
    uint32_t l_14 = 0x19E95D1CL;
    int32_t l_85 = 0x25C8E5C6L;
    int32_t l_105 = (-1L);
    int16_t l_140 = 0x6ABCL;
    uint64_t l_143 = 0x0ACF185629ED7CD5LL;
    uint32_t l_144[2][5] = {{0UL,0xF0C6F357L,0UL,0UL,0xF0C6F357L},{0xF0C6F357L,0UL,0UL,0xF0C6F357L,0UL}};
    uint8_t l_178 = 0x67L;
    uint64_t l_205 = 18446744073709551615UL;
    int8_t l_216[2][2];
    int16_t l_217 = (-1L);
    uint64_t l_218 = 0UL;
    int32_t l_219 = 0x7659B804L;
    int i, j;
    for (i = 0; i < 2; i++)
    {
        for (j = 0; j < 2; j++)
            l_216[i][j] = (-7L);
    }
    if ((~((g_3 | (func_4((g_3 == func_7(l_13, l_13, l_14, g_3, g_3)), l_13) & l_13)) | 0x8F8CL)))
    { 
        int16_t l_86 = (-8L);
        int32_t l_87 = 0x0B167AC4L;
        int8_t l_179 = 0xF2L;
lbl_162:
        g_89--;
        if (g_40.f3)
        { 
            uint64_t l_102 = 0x2CDD4D0622311944LL;
            int32_t l_110 = 1L;
            l_105 = (((g_104 = ((safe_rshift_func_uint8_t_u_u(((((safe_sub_func_int16_t_s_s(((((((safe_unary_minus_func_int16_t_s(g_67)) && (l_85 = (safe_sub_func_uint8_t_u_u((g_101 = ((safe_lshift_func_int16_t_s_u(((l_14 > g_35.f5) > l_86), 0)) ^ 0xE5L)), l_86)))) > 0xD7C5L) & g_36[0]) <= 255UL) | g_68), l_102)) >= g_3) & g_103) & 0L), g_67)) == g_3)) , 0x4FDBL) >= 1UL);
            if (g_15)
                goto lbl_198;
            for (g_89 = 0; (g_89 < 60); g_89 = safe_add_func_int64_t_s_s(g_89, 7))
            { 
                uint32_t l_119 = 0x8AB42EC2L;
                int32_t l_120[3];
                int i;
                for (i = 0; i < 3; i++)
                    l_120[i] = 0L;
                g_67 &= g_101;
                l_120[1] = (((safe_sub_func_int8_t_s_s((l_110 = g_35.f3), (l_87 = (l_102 , ((((safe_mul_func_int16_t_s_s((5UL || (((((safe_div_func_uint8_t_u_u(((safe_mul_func_uint16_t_u_u((safe_rshift_func_uint8_t_u_s(0UL, l_102)), 0x1AEEL)) != 0UL), l_119)) , g_40.f0) , l_102) > 0UL) > g_104)), l_102)) == l_119) != (-5L)) <= 0x3EL))))) > l_86) < l_13);
            }
            l_87 = ((((g_104 |= (safe_sub_func_int32_t_s_s(((safe_lshift_func_int8_t_s_s(g_35.f3, 6)) <= ((safe_div_func_int16_t_s_s((safe_div_func_int64_t_s_s(((~(safe_mul_func_int16_t_s_s((safe_div_func_int8_t_s_s((((g_15 <= (g_67 &= ((safe_sub_func_uint8_t_u_u((safe_div_func_int8_t_s_s(((safe_rshift_func_int16_t_s_s((l_140 ^= 0xAC70L), 8)) , (((safe_add_func_uint8_t_u_u((l_143 = l_14), l_140)) ^ g_68) | l_105)), 0x01L)), (-1L))) && g_74))) < l_86) | l_110), g_36[0])), 65535UL))) < 0UL), 1L)), l_144[0][2])) && 4294967290UL)), l_87))) < g_36[0]) != 1L) >= l_144[1][2]);
        }
        else
        { 
            uint8_t l_149 = 0xA0L;
            int32_t l_150 = 1L;
            for (g_15 = 0; (g_15 <= 1); g_15 += 1)
            { 
                uint16_t l_147 = 7UL;
                int32_t l_160 = 0xD721F5EDL;
                int32_t l_161[1];
                int i;
                for (i = 0; i < 1; i++)
                    l_161[i] = (-1L);
                l_105 &= ((l_87 == (((l_150 |= ((((g_148 = ((g_74 = ((safe_lshift_func_uint16_t_u_s(g_3, 6)) , (l_85 & (0UL <= g_89)))) == l_147)) , g_35) , l_149) && g_40.f0)) , g_35.f4) || g_40.f1)) & g_101);
                l_161[0] = ((safe_rshift_func_uint16_t_u_s((safe_sub_func_int8_t_s_s((l_150 <= 4294967292UL), (l_160 = ((safe_unary_minus_func_int64_t_s((safe_lshift_func_uint8_t_u_u((((g_35.f0 , (safe_mod_func_int64_t_s_s((l_87 || g_104), g_89))) <= l_147) , 6UL), l_150)))) >= g_40.f0)))), l_13)) != l_85);
                if (g_89)
                    goto lbl_162;
            }
            return l_149;
        }
        l_85 |= (safe_mod_func_int64_t_s_s((!(safe_lshift_func_uint8_t_u_u(((safe_sub_func_uint16_t_u_u((l_178 = (g_177 = (safe_div_func_uint8_t_u_u((((((g_3 != ((safe_mul_func_uint16_t_u_u((g_174[0][1] = g_36[0]), (safe_add_func_uint64_t_u_u(l_87, g_101)))) && 3L)) && l_86) == g_40.f1) == g_101) , l_86), 0x72L)))), 0L)) , 0x2EL), l_179))), g_101));
    }
    else
    { 
        return g_101;
    }
    g_67 ^= (l_85 = (safe_rshift_func_int8_t_s_u((((safe_mul_func_int16_t_s_s((safe_mul_func_int16_t_s_s(((0x5764B534L ^ 0x7FBC6E32L) <= ((safe_mul_func_int8_t_s_s(((l_105 = ((((((g_36[0] = (g_35 , (safe_add_func_int16_t_s_s(0xCE5DL, g_101)))) ^ g_148) > 0xDAB10FF7L) || 0UL) >= 7L) && 65535UL)) < 65530UL), g_101)) <= g_194)), l_13)), l_13)) || 0L) != l_144[0][1]), g_3)));
    if (l_14)
    { 
lbl_197:
        g_35.f5 = 1L;
    }
    else
    { 
lbl_198:
        for (g_15 = 0; (g_15 >= 1); g_15 = safe_add_func_uint8_t_u_u(g_15, 7))
        { 
            if (l_85)
                goto lbl_197;
            l_105 = g_36[0];
        }
        if (((safe_div_func_uint8_t_u_u(g_89, (safe_add_func_int16_t_s_s((((safe_mul_func_uint16_t_u_u(l_205, (g_206[1] , ((safe_rshift_func_uint16_t_u_s(((((l_105 = ((safe_mod_func_int32_t_s_s(((+(g_194 ^= (((g_40.f0 = (safe_sub_func_uint64_t_u_u(((safe_add_func_int32_t_s_s(0xE9E46C90L, 0x95B8313BL)) | 0xDAAB13C8202B1803LL), l_216[0][1]))) < g_206[1].f4) | 0x0FL))) < l_217), g_101)) ^ g_174[0][0])) , 4294967286UL) && l_218) > l_216[0][0]), 10)) < l_219)))) , g_206[1].f4) | g_89), 0xA2EEL)))) >= g_206[1].f5))
        { 
            return g_103;
        }
        else
        { 
            int32_t l_220 = 0L;
            return l_220;
        }
    }
    return g_35.f4;
}



static const uint32_t  func_4(uint8_t  p_5, int64_t  p_6)
{ 
    uint32_t l_27[1];
    uint32_t l_32 = 0x3334ADC6L;
    int32_t l_45 = 0xB57CF3D0L;
    int32_t l_71 = 0xABB1EF36L;
    int32_t l_72[5][2][1] = {{{0x04519F07L},{2L}},{{0x04519F07L},{2L}},{{0x04519F07L},{2L}},{{0x04519F07L},{2L}},{{0x04519F07L},{2L}}};
    int32_t l_73 = 0x57E6FF2FL;
    int i, j, k;
    for (i = 0; i < 1; i++)
        l_27[i] = 0x1462CCD2L;
    if ((l_27[0] != (safe_div_func_int64_t_s_s((((func_30(((g_36[0] = ((g_3 | (l_32 = g_3)) || (safe_sub_func_uint64_t_u_u((((g_35 , l_32) != g_15) <= p_6), g_3)))) , l_27[0])) , l_32) ^ 0x8224L) != p_5), 0x55D5DF5B04CE9D06LL))))
    { 
        int16_t l_43 = 0L;
        int32_t l_44 = 1L;
        g_35.f5 = (l_44 = (l_27[0] <= (safe_rshift_func_uint16_t_u_u((((((l_43 > l_43) ^ (0x61L == p_5)) != p_5) == p_6) > 0x2EFAADADL), 13))));
        l_45 = 1L;
    }
    else
    { 
        int16_t l_66[3];
        int32_t l_69 = 3L;
        int i;
        for (i = 0; i < 3; i++)
            l_66[i] = 0xEE42L;
        l_45 &= ((safe_sub_func_int64_t_s_s((-1L), (((((~(safe_mul_func_int8_t_s_s((+(safe_lshift_func_int16_t_s_s((safe_div_func_uint32_t_u_u(((l_69 = ((g_68 = (safe_rshift_func_int16_t_s_u((safe_sub_func_int8_t_s_s(((safe_lshift_func_uint16_t_u_u(((safe_add_func_int32_t_s_s((-3L), ((g_67 = ((safe_lshift_func_uint8_t_u_s(l_66[1], g_40.f3)) & 0x37L)) <= g_36[0]))) , l_66[1]), l_66[1])) && 0x67L), g_36[0])), p_6))) <= 0UL)) <= p_6), 0xD056B0C4L)), 5))), l_66[1]))) == 1UL) < 0L) >= l_66[0]) < p_5))) || l_69);
    }
    l_45 = (((+0x18A5L) == ((((++g_74) && p_6) | p_6) & (safe_div_func_uint64_t_u_u((safe_lshift_func_uint16_t_u_s(1UL, 15)), p_5)))) < 4294967289UL);
    l_71 = (g_35.f5 <= ((((l_72[1][1][0] = (safe_mod_func_uint32_t_u_u(l_71, (safe_div_func_int64_t_s_s((g_36[0] | l_71), g_74))))) || 0xC7L) >= (-1L)) , p_6));
    return g_40.f1;
}



static int32_t  func_7(uint8_t  p_8, int64_t  p_9, uint32_t  p_10, int32_t  p_11, int64_t  p_12)
{ 
    int32_t l_26 = 1L;
    ++g_15;
    for (p_11 = 0; (p_11 < (-2)); --p_11)
    { 
        for (p_10 = 0; (p_10 < 26); ++p_10)
        { 
            return g_15;
        }
    }
    l_26 = (safe_rshift_func_uint8_t_u_u((safe_add_func_uint8_t_u_u(255UL, 0xB2L)), p_11));
    return g_3;
}



static union U1  func_30(int32_t  p_31)
{ 
    uint16_t l_37[1];
    int i;
    for (i = 0; i < 1; i++)
        l_37[i] = 65535UL;
    p_31 = (-4L);
    l_37[0]--;
    return g_40;
}





int test_main(void)
{
    int i, j;
    int print_hash_value = 0;

    platform_main_begin();
    crc32_gentab();
    func_1();
    transparent_crc(g_3, "g_3", print_hash_value);
    transparent_crc(g_15, "g_15", print_hash_value);
    transparent_crc(g_35.f0, "g_35.f0", print_hash_value);
    transparent_crc(g_35.f1, "g_35.f1", print_hash_value);
    transparent_crc(g_35.f2, "g_35.f2", print_hash_value);
    transparent_crc(g_35.f3, "g_35.f3", print_hash_value);
    transparent_crc(g_35.f4, "g_35.f4", print_hash_value);
    transparent_crc(g_35.f5, "g_35.f5", print_hash_value);
    for (i = 0; i < 1; i++)
    {
        transparent_crc(g_36[i], "g_36[i]", print_hash_value);

    }
    transparent_crc(g_40.f0, "g_40.f0", print_hash_value);
    transparent_crc(g_40.f1, "g_40.f1", print_hash_value);
    transparent_crc(g_40.f3, "g_40.f3", print_hash_value);
    transparent_crc(g_67, "g_67", print_hash_value);
    transparent_crc(g_68, "g_68", print_hash_value);
    transparent_crc(g_74, "g_74", print_hash_value);
    transparent_crc(g_88, "g_88", print_hash_value);
    transparent_crc(g_89, "g_89", print_hash_value);
    transparent_crc(g_101, "g_101", print_hash_value);
    transparent_crc(g_103, "g_103", print_hash_value);
    transparent_crc(g_104, "g_104", print_hash_value);
    transparent_crc(g_148, "g_148", print_hash_value);
    for (i = 0; i < 3; i++)
    {
        for (j = 0; j < 3; j++)
        {
            transparent_crc(g_174[i][j], "g_174[i][j]", print_hash_value);

        }
    }
    transparent_crc(g_177, "g_177", print_hash_value);
    transparent_crc(g_194, "g_194", print_hash_value);
    for (i = 0; i < 2; i++)
    {
        transparent_crc(g_206[i].f0, "g_206[i].f0", print_hash_value);
        transparent_crc(g_206[i].f1, "g_206[i].f1", print_hash_value);
        transparent_crc(g_206[i].f2, "g_206[i].f2", print_hash_value);
        transparent_crc(g_206[i].f3, "g_206[i].f3", print_hash_value);
        transparent_crc(g_206[i].f4, "g_206[i].f4", print_hash_value);
        transparent_crc(g_206[i].f5, "g_206[i].f5", print_hash_value);

    }
    return (int)(crc32_context ^ 0xFFFFFFFFUL);
}
