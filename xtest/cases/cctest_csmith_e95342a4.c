// SPDX-License-Identifier: GPL-3.0
// cctest_csmith_e95342a4.c --- cctest case csmith_e95342a4 (csmith seed 3914547876)
// Copyright (c) 2026 Jakob Kastelic

/* @expect 0xa2ab097a */
/* @exp_ticks 0xc9d */
/* @sim_err 2559 */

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

// Options:   -s 3914547876 -o /tmp/csmith_gen_yx81rm19/csmith.c --concise --no-pointers --no-bitfields --max-funcs 4 --max-block-size 3 --max-block-depth 3 --max-expr-complexity 5 --max-array-dim 3 --max-array-len-per-dim 5 --max-struct-fields 6 --max-union-fields 4

static long __undefined;


#pragma pack(push)
#pragma pack(1)
struct S0 {
   int8_t  f0;
   uint32_t  f1;
   const int32_t  f2;
   const volatile int32_t  f3;
   volatile int8_t  f4;
};
#pragma pack(pop)

union U1 {
   volatile uint32_t  f0;
};

union U2 {
   volatile uint32_t  f0;
};


static uint32_t g_8[2][5][2] = {{{4UL,4UL},{4UL,4UL},{4UL,4UL},{4UL,4UL},{4UL,4UL}},{{4UL,4UL},{4UL,4UL},{4UL,4UL},{4UL,4UL},{4UL,4UL}}};
static uint64_t g_11 = 18446744073709551615UL;
static union U1 g_37[4] = {{18446744073709551615UL},{18446744073709551615UL},{18446744073709551615UL},{18446744073709551615UL}};
static volatile uint8_t g_43 = 2UL;
static int8_t g_58 = 0x31L;
static uint64_t g_82 = 0xD76E668196E547EFLL;
static uint16_t g_84 = 0x28EEL;
static volatile int32_t g_89[1] = {(-8L)};
static volatile int16_t g_98 = (-1L);
static volatile struct S0 g_117 = {0xE7L,0UL,0xF152CE29L,1L,0x8AL};
static volatile union U2 g_131 = {4294967295UL};
static volatile int16_t g_159 = 0x33EFL;
static union U1 g_171 = {0x70DEC899L};
static struct S0 g_185 = {-10L,2UL,0xE8AFA607L,0xF5158564L,0L};



static struct S0  func_1(void);
static union U1  func_14(int64_t  p_15, int64_t  p_16, int8_t  p_17, int64_t  p_18, int32_t  p_19);
static int8_t  func_22(uint64_t  p_23, uint16_t  p_24, int8_t  p_25, uint8_t  p_26);
static int8_t  func_32(uint64_t  p_33, uint8_t  p_34, uint64_t  p_35, uint16_t  p_36);




static struct S0  func_1(void)
{ 
    uint32_t l_7[5][2] = {{0x8B35EDADL,0x4E76AB2AL},{0x8B35EDADL,0x4E76AB2AL},{0x8B35EDADL,0x4E76AB2AL},{0x8B35EDADL,0x4E76AB2AL},{0x8B35EDADL,0x4E76AB2AL}};
    int32_t l_9 = 0xC8B166C1L;
    int32_t l_10 = 0xCA3691F6L;
    int8_t l_42 = (-1L);
    uint8_t l_86 = 0UL;
    int32_t l_172 = (-2L);
    int i, j;
    l_10 = (l_9 |= (safe_unary_minus_func_int64_t_s((0xE7F737A9L > (safe_add_func_int64_t_s_s(((6L | ((safe_div_func_uint16_t_u_u(l_7[2][0], (l_7[2][0] , g_8[0][4][1]))) == g_8[0][4][1])) & 0x1CL), 1L))))));
    g_11--;
    if (((((func_14(g_8[0][4][1], ((safe_lshift_func_int8_t_s_s(func_22(((g_8[0][4][1] || (safe_mul_func_uint16_t_u_u((safe_unary_minus_func_int8_t_s((safe_mul_func_int8_t_s_s(func_32((g_37[1] , ((safe_mul_func_int8_t_s_s((safe_sub_func_uint64_t_u_u(0UL, 0x19D88C83B91359A7LL)), 255UL)) >= g_11)), l_42, g_8[0][4][1], g_8[0][4][1]), l_7[4][1])))), l_10))) , g_84), l_10, l_7[2][0], l_86), 3)) , g_82), l_9, g_11, g_11) , 0x1BBFL) >= 0x92C6L) == l_172) || l_172))
    { 
        l_9 = 0x61A6B3F7L;
    }
    else
    { 
        int16_t l_173 = 0x617BL;
        uint64_t l_174 = 0x9622336EAB1F273FLL;
        --l_174;
        for (g_82 = (-21); (g_82 == 38); g_82++)
        { 
            uint8_t l_181 = 0x1AL;
            int16_t l_184 = 0x293FL;
            g_89[0] = ((safe_mul_func_int16_t_s_s(l_181, ((safe_sub_func_uint8_t_u_u(253UL, (((((g_8[1][4][0] , (g_117 , 0xA0CAL)) > l_184) != 0x44L) | g_58) && l_173))) , g_58))) == g_8[0][4][1]);
            g_89[0] = g_37[1].f0;
            if (g_89[0])
                break;
        }
    }
    return g_185;
}



static union U1  func_14(int64_t  p_15, int64_t  p_16, int8_t  p_17, int64_t  p_18, int32_t  p_19)
{ 
    int16_t l_150 = 0x5E2FL;
    int8_t l_151 = 1L;
    int32_t l_152 = 2L;
    int16_t l_153 = 0xF9EDL;
    int32_t l_154 = 5L;
    int32_t l_155 = 0L;
    int32_t l_156 = 1L;
    int32_t l_157 = 0x24DD98C9L;
    int32_t l_158 = 0x4F48EE9FL;
    int8_t l_160 = 1L;
    int32_t l_161 = 8L;
    int32_t l_162 = 3L;
    int32_t l_163 = 0x772C44E1L;
    int32_t l_164 = 0x8159E33FL;
    int32_t l_165 = 2L;
    int32_t l_166 = (-2L);
    int32_t l_167 = 9L;
    uint16_t l_168 = 5UL;
    --l_168;
    return g_171;
}



static int8_t  func_22(uint64_t  p_23, uint16_t  p_24, int8_t  p_25, uint8_t  p_26)
{ 
    int16_t l_90 = 0L;
    int32_t l_91 = 9L;
    int32_t l_92 = 9L;
    int32_t l_93 = (-1L);
    int32_t l_96 = 4L;
    int32_t l_97 = 0L;
    int32_t l_99 = 0L;
    int32_t l_100 = 0x5CEFCB9DL;
    int32_t l_101 = (-3L);
    int16_t l_133 = 0xA6DCL;
    for (g_82 = 0; (g_82 <= 3); g_82 += 1)
    { 
        int32_t l_87 = 0x32D9FB0EL;
        int32_t l_88 = (-1L);
        int32_t l_94 = 1L;
        int32_t l_95[2][2];
        uint32_t l_102 = 0x9868D596L;
        uint32_t l_118 = 1UL;
        uint8_t l_134[4];
        int i, j;
        for (i = 0; i < 2; i++)
        {
            for (j = 0; j < 2; j++)
                l_95[i][j] = (-1L);
        }
        for (i = 0; i < 4; i++)
            l_134[i] = 0x1DL;
        l_88 = l_87;
        ++l_102;
        l_118 = ((safe_mul_func_uint16_t_u_u(((l_93 , (((l_88 <= (safe_sub_func_uint16_t_u_u(((l_99 ^= (((safe_div_func_uint32_t_u_u((((safe_mod_func_int8_t_s_s((l_92 = (safe_add_func_int32_t_s_s((l_91 = (safe_add_func_int8_t_s_s(((g_117 , l_87) , p_26), l_92))), p_24))), 0x6AL)) | (-9L)) == 0x30A6L), 0x06325DDBL)) | 0xB615L) , g_117.f0)) ^ g_82), g_84))) , g_117.f0) < l_97)) == p_24), l_95[0][1])) & g_8[0][0][0]);
        for (l_118 = 0; (l_118 <= 3); l_118 += 1)
        { 
            int32_t l_132 = 0xF0A6BB71L;
            for (l_100 = 3; (l_100 >= 0); l_100 -= 1)
            { 
                l_101 = (l_87 || g_58);
                return p_25;
            }
            l_94 &= ((l_134[2] = (safe_lshift_func_uint16_t_u_u((((l_99 = (safe_sub_func_int8_t_s_s((safe_mul_func_int16_t_s_s(((g_82 >= (safe_rshift_func_uint8_t_u_s(p_23, ((safe_lshift_func_int8_t_s_u((safe_mod_func_uint16_t_u_u((g_8[0][4][1] && (g_131 , l_132)), 0x3565L)), 0)) , l_92)))) | l_133), 0x4003L)), l_100))) & p_24) & p_23), 1))) ^ g_84);
        }
    }
    for (l_90 = 0; (l_90 <= 0); l_90 += 1)
    { 
        int i;
        if ((((safe_div_func_uint16_t_u_u((safe_rshift_func_int8_t_s_u(2L, g_89[l_90])), p_23)) <= (p_25 > 0xD8L)) | l_92))
        { 
            int i;
            g_89[l_90] = 0xA0989671L;
            return g_43;
        }
        else
        { 
            const uint16_t l_142 = 0xDF64L;
            uint64_t l_149 = 4UL;
            l_149 = (~((safe_rshift_func_int8_t_s_u(l_142, ((safe_mod_func_uint16_t_u_u((g_84 = (safe_rshift_func_int8_t_s_s((p_26 | (0x58D7L != (safe_div_func_int16_t_s_s((l_99 = p_26), g_89[l_90])))), 2))), g_11)) , 252UL))) > l_142));
        }
    }
    return l_99;
}



static int8_t  func_32(uint64_t  p_33, uint8_t  p_34, uint64_t  p_35, uint16_t  p_36)
{ 
    int32_t l_54[1][2];
    int32_t l_55 = 0x0AD50A0CL;
    int32_t l_56 = 0L;
    uint32_t l_57 = 4UL;
    int64_t l_83 = 0x740323AA3630DD35LL;
    uint64_t l_85 = 0x6B9930EDDB647B0CLL;
    int i, j;
    for (i = 0; i < 1; i++)
    {
        for (j = 0; j < 2; j++)
            l_54[i][j] = 0xE7E5FF1FL;
    }
    g_43++;
    g_58 ^= (g_37[1].f0 <= (((l_56 = (g_8[0][4][1] != ((safe_rshift_func_uint8_t_u_s((safe_sub_func_uint16_t_u_u(((((((((safe_rshift_func_int8_t_s_s((l_55 = (((safe_mul_func_uint16_t_u_u((l_54[0][1] = 0xA3CEL), ((g_11 != 0xAAL) , g_11))) <= g_8[0][4][1]) || 0xE767E7924A04C7C9LL)), 0)) > g_11) <= l_56) > l_57) > g_11) || l_54[0][1]) , p_35) , g_8[1][1][0]), 0x232AL)), 7)) != p_35))) , 2UL) , g_8[0][1][0]));
    g_84 = ((safe_div_func_uint64_t_u_u((!((!((safe_mod_func_int32_t_s_s(((~((g_8[0][4][1] ^ ((safe_rshift_func_int16_t_s_u((safe_sub_func_int64_t_s_s((g_8[1][3][0] == ((p_35 = ((safe_rshift_func_int8_t_s_s((safe_mod_func_int32_t_s_s(((safe_mul_func_int16_t_s_s((safe_mod_func_int64_t_s_s((safe_rshift_func_uint16_t_u_u(l_55, 0)), (safe_sub_func_uint16_t_u_u((g_82 &= 4UL), 65528UL)))), g_37[1].f0)) < l_83), p_33)), l_57)) >= l_54[0][0])) | p_34)), p_36)), p_34)) & 0xFBL)) == 0x8C8C4E1B820FDEBFLL)) <= 0xA3L), l_56)) , l_56)) | p_33)), l_57)) ^ 0UL);
    return l_85;
}





int test_main(void)
{
    int i, j, k;
    int print_hash_value = 0;

    platform_main_begin();
    crc32_gentab();
    func_1();
    for (i = 0; i < 2; i++)
    {
        for (j = 0; j < 5; j++)
        {
            for (k = 0; k < 2; k++)
            {
                transparent_crc(g_8[i][j][k], "g_8[i][j][k]", print_hash_value);

            }
        }
    }
    transparent_crc(g_11, "g_11", print_hash_value);
    for (i = 0; i < 4; i++)
    {
        transparent_crc(g_37[i].f0, "g_37[i].f0", print_hash_value);

    }
    transparent_crc(g_43, "g_43", print_hash_value);
    transparent_crc(g_58, "g_58", print_hash_value);
    transparent_crc(g_82, "g_82", print_hash_value);
    transparent_crc(g_84, "g_84", print_hash_value);
    for (i = 0; i < 1; i++)
    {
        transparent_crc(g_89[i], "g_89[i]", print_hash_value);

    }
    transparent_crc(g_98, "g_98", print_hash_value);
    transparent_crc(g_117.f0, "g_117.f0", print_hash_value);
    transparent_crc(g_117.f1, "g_117.f1", print_hash_value);
    transparent_crc(g_117.f2, "g_117.f2", print_hash_value);
    transparent_crc(g_117.f3, "g_117.f3", print_hash_value);
    transparent_crc(g_117.f4, "g_117.f4", print_hash_value);
    transparent_crc(g_131.f0, "g_131.f0", print_hash_value);
    transparent_crc(g_159, "g_159", print_hash_value);
    transparent_crc(g_171.f0, "g_171.f0", print_hash_value);
    transparent_crc(g_185.f0, "g_185.f0", print_hash_value);
    transparent_crc(g_185.f1, "g_185.f1", print_hash_value);
    transparent_crc(g_185.f2, "g_185.f2", print_hash_value);
    transparent_crc(g_185.f3, "g_185.f3", print_hash_value);
    transparent_crc(g_185.f4, "g_185.f4", print_hash_value);
    return (int)(crc32_context ^ 0xFFFFFFFFUL);
}
