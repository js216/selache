// SPDX-License-Identifier: GPL-3.0
// cctest_csmith_59188199.c --- cctest case csmith_59188199 (csmith seed 1494778265)
// Copyright (c) 2026 Jakob Kastelic

/* @expect 0x3e9160de */
/* @exp_ticks 0xdef */
/* @sim_err 2693 */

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

// Options:   -s 1494778265 -o /tmp/csmith_gen_yxm2sodt/csmith.c --concise --no-pointers --no-bitfields --max-funcs 4 --max-block-size 3 --max-block-depth 3 --max-expr-complexity 5 --max-array-dim 3 --max-array-len-per-dim 5 --max-struct-fields 6 --max-union-fields 4

static long __undefined;


#pragma pack(push)
#pragma pack(1)
struct S0 {
   uint8_t  f0;
   int32_t  f1;
   uint32_t  f2;
   uint32_t  f3;
};
#pragma pack(pop)

union U3 {
   volatile int8_t  f0;
};

union U4 {
   int16_t  f0;
   struct S0  f1;
   uint32_t  f2;
   int32_t  f3;
};


static volatile uint16_t g_10 = 0x310CL;
static uint64_t g_11 = 1UL;
static int8_t g_22 = 0x12L;
static uint8_t g_27 = 0UL;
static uint32_t g_30[3][4] = {{4294967295UL,4294967295UL,4294967295UL,4294967295UL},{4294967295UL,4294967295UL,4294967295UL,4294967295UL},{4294967295UL,4294967295UL,4294967295UL,4294967295UL}};
static int16_t g_36[2][4] = {{0L,0L,0L,0L},{0L,0L,0L,0L}};
static uint32_t g_71 = 0xB128C85CL;
static int16_t g_72 = 0x6DD7L;
static uint32_t g_82 = 0x13B6624EL;
static int16_t g_102[3] = {1L,1L,1L};
static uint8_t g_103 = 0xCCL;
static struct S0 g_109 = {0UL,-1L,0xC0A99849L,0UL};
static uint32_t g_114 = 0xD28D514EL;
static int8_t g_131 = 7L;
static uint16_t g_140 = 0xA52EL;
static int64_t g_150 = 0xA5772CEC79C0CF39LL;
static int8_t g_158 = 0xA6L;
static union U3 g_159[1][4][3] = {{{{7L},{7L},{7L}},{{7L},{7L},{7L}},{{7L},{7L},{7L}},{{7L},{7L},{7L}}}};



static union U3  func_1(void);
static const struct S0  func_12(int16_t  p_13, union U4  p_14, uint32_t  p_15, int32_t  p_16);
static int8_t  func_44(uint16_t  p_45, int32_t  p_46, uint64_t  p_47, uint8_t  p_48);
static uint16_t  func_49(int32_t  p_50);




static union U3  func_1(void)
{ 
    union U4 l_19 = {0L};
    int32_t l_151 = 0x90B43D51L;
    int32_t l_156 = 0x8DF0983EL;
    const uint64_t l_157[2] = {0x5D631B42A304AAC6LL,0x5D631B42A304AAC6LL};
    int i;
    l_151 ^= ((safe_mod_func_uint8_t_u_u((safe_lshift_func_uint8_t_u_s((safe_mod_func_int32_t_s_s(((0xD8CFL ^ (safe_add_func_int64_t_s_s((g_10 & (g_11 = 0L)), (((func_12((safe_div_func_int32_t_s_s(0xB4709BA8L, 4294967295UL)), l_19, l_19.f0, l_19.f0) , g_82) && g_22) | l_19.f0)))) ^ (-7L)), l_19.f0)), 1)), l_19.f0)) > 255UL);
    l_156 = (safe_div_func_uint8_t_u_u((g_103++), (l_151 = g_82)));
    g_158 = (l_151 ^ l_157[0]);
    return g_159[0][2][0];
}



static const struct S0  func_12(int16_t  p_13, union U4  p_14, uint32_t  p_15, int32_t  p_16)
{ 
    uint64_t l_31 = 4UL;
    int32_t l_35[5][5][3] = {{{0x8D83F7CDL,0x8D83F7CDL,0xB41DBC46L},{0x256FAE7AL,0x8D83F7CDL,0x5E40C883L},{0L,0xF21DDBC7L,0x8D83F7CDL},{0xF21DDBC7L,0xE5C7D816L,(-7L)},{0x3631AF66L,0x7D3D8E1CL,0xA1D127A4L}},{{2L,0x7D757520L,0x7D757520L},{1L,0x64FEF537L,(-5L)},{1L,(-5L),0x3631AF66L},{2L,0x5E40C883L,0x256FAE7AL},{0x3631AF66L,0xF21DDBC7L,0xC8FA1B44L}},{{0xF21DDBC7L,0x5E40C883L,0L},{0x7D3D8E1CL,(-5L),0x7D3D8E1CL},{0x5E40C883L,0x64FEF537L,0x7D3D8E1CL},{0xA1D127A4L,0x7D757520L,0L},{0L,0x7D3D8E1CL,0xC8FA1B44L}},{{0x64FEF537L,0xE5C7D816L,0x256FAE7AL},{0L,0x8D83F7CDL,0x3631AF66L},{0xA1D127A4L,0xA1D127A4L,(-5L)},{0x5E40C883L,0xA1D127A4L,0x7D757520L},{0x7D3D8E1CL,0x8D83F7CDL,0xA1D127A4L}},{{0xF21DDBC7L,0xE5C7D816L,(-7L)},{0x3631AF66L,0x7D3D8E1CL,0xA1D127A4L},{2L,0x7D757520L,0x7D757520L},{1L,0x64FEF537L,(-5L)},{1L,(-5L),0x3631AF66L}}};
    struct S0 l_137 = {0x22L,0x02BEA846L,0x50C50EEEL,4294967295UL};
    int i, j, k;
    for (p_14.f0 = 14; (p_14.f0 == 14); p_14.f0 = safe_add_func_int16_t_s_s(p_14.f0, 5))
    { 
        uint64_t l_55[3][1];
        const struct S0 l_132 = {1UL,4L,6UL,1UL};
        int i, j;
        for (i = 0; i < 3; i++)
        {
            for (j = 0; j < 1; j++)
                l_55[i][j] = 18446744073709551608UL;
        }
        if (g_22)
        { 
            for (p_13 = (-15); (p_13 < 2); p_13 = safe_add_func_uint8_t_u_u(p_13, 8))
            { 
                l_31 = (safe_div_func_int64_t_s_s(((((0x05L > (++g_27)) , 0xEBBFL) , p_13) ^ (g_30[1][3] = p_16)), 0x4E2095E04A276AC1LL));
            }
        }
        else
        { 
            l_35[3][2][1] ^= (safe_sub_func_uint64_t_u_u((~p_14.f0), p_16));
            g_36[0][0] = g_30[1][3];
        }
        for (g_27 = (-20); (g_27 < 34); g_27++)
        { 
            uint16_t l_117 = 0x4CACL;
            struct S0 l_136 = {0xD7L,0L,0x4AB0DC94L,0x6517A65EL};
            if ((l_117 = (safe_rshift_func_int8_t_s_u((safe_div_func_int8_t_s_s(0xFFL, (l_35[3][2][1] = ((+0xF09D89C1L) , func_44((g_72 = func_49((p_16 = (safe_mul_func_uint16_t_u_u((0xDC75DF642D949044LL == (safe_div_func_int64_t_s_s((p_13 ^ (-10L)), p_16))), l_55[1][0]))))), g_36[0][0], p_15, g_27))))), p_13))))
            { 
                int64_t l_126 = (-9L);
                g_131 = (((g_27 == (safe_rshift_func_uint8_t_u_s((safe_lshift_func_int8_t_s_u((safe_lshift_func_uint16_t_u_s((((((safe_rshift_func_int16_t_s_s(((l_126 , ((safe_rshift_func_uint16_t_u_s(((~(((g_36[0][0] != ((safe_unary_minus_func_int32_t_s(l_55[1][0])) >= p_14.f0)) && p_14.f0) && g_102[2])) & g_109.f0), g_109.f0)) == g_30[0][3])) == 9UL), g_109.f2)) || p_16) >= 0xDD4AL) <= 0L) > 0xEED5AC3C997210B6LL), 5)), 3)), 2))) , p_13) > 6L);
                return l_132;
            }
            else
            { 
                uint32_t l_133 = 4294967295UL;
                l_133--;
                if (p_14.f0)
                    continue;
                l_137 = l_136;
            }
            l_136 = g_109;
            if (l_31)
            { 
                int32_t l_141[3];
                int i;
                for (i = 0; i < 3; i++)
                    l_141[i] = 1L;
                g_140 = (safe_div_func_uint32_t_u_u(p_13, 0x48BFE3BBL));
                l_141[2] ^= p_14.f0;
                l_136 = ((g_27 != ((safe_sub_func_int16_t_s_s((l_31 == (safe_mul_func_int8_t_s_s((0xE2F81461L && (0x14L || p_13)), l_55[1][0]))), l_55[0][0])) <= 0x222D1444L)) , g_109);
            }
            else
            { 
                struct S0 l_146 = {0x82L,-1L,0UL,1UL};
                l_146 = (g_36[0][2] , l_146);
            }
        }
    }
    for (g_109.f3 = 10; (g_109.f3 == 53); g_109.f3++)
    { 
        return g_109;
    }
    g_150 &= (+l_35[3][2][1]);
    return l_137;
}



static int8_t  func_44(uint16_t  p_45, int32_t  p_46, uint64_t  p_47, uint8_t  p_48)
{ 
    uint32_t l_77 = 0xF7F7A374L;
    int32_t l_107 = 0xD7D4B927L;
    struct S0 l_110[3] = {{0xBFL,0L,4294967286UL,3UL},{0xBFL,0L,4294967286UL,3UL},{0xBFL,0L,4294967286UL,3UL}};
    int i;
lbl_111:
    for (p_47 = 0; (p_47 > 50); p_47 = safe_add_func_uint16_t_u_u(p_47, 9))
    { 
        uint32_t l_81 = 4294967286UL;
        int32_t l_106 = 0x272BDBE1L;
        int32_t l_108 = 0L;
        for (p_45 = 0; (p_45 != 50); p_45 = safe_add_func_uint32_t_u_u(p_45, 1))
        { 
            union U4 l_80[4][4] = {{{0xD400L},{0xD400L},{0x7CCDL},{0xD400L}},{{0xD400L},{0x1485L},{0x1485L},{0xD400L}},{{0x1485L},{0xD400L},{0x1485L},{0x1485L}},{{0xD400L},{0xD400L},{0x7CCDL},{0xD400L}}};
            uint8_t l_92[5] = {0x1FL,0x1FL,0x1FL,0x1FL,0x1FL};
            int32_t l_101[1];
            int i, j;
            for (i = 0; i < 1; i++)
                l_101[i] = 0L;
            g_82 = (((l_77 = 0xECDE22F5L) || ((((safe_mod_func_uint8_t_u_u(p_48, ((l_80[0][2] , 0xD18CDA47519AD364LL) | 0xA3C5B2E90E87CA61LL))) != 0x798E375BL) <= 3L) , 6L)) , l_81);
            for (p_46 = 12; (p_46 <= (-25)); p_46 = safe_sub_func_int8_t_s_s(p_46, 6))
            { 
                int16_t l_91 = 0x13A8L;
                if (p_45)
                    break;
                l_101[0] = (safe_rshift_func_int8_t_s_s(((safe_sub_func_uint64_t_u_u((safe_lshift_func_uint8_t_u_s((g_82 || (l_92[1]--)), 1)), ((safe_mod_func_uint8_t_u_u(((safe_add_func_uint8_t_u_u(p_46, g_82)) <= (safe_lshift_func_uint8_t_u_u(g_36[0][3], l_80[0][2].f0))), g_30[2][0])) , g_36[0][0]))) > l_91), 1));
            }
            --g_103;
        }
        l_108 |= (l_107 = (l_106 ^= l_81));
    }
    if (g_30[1][3])
    { 
        l_110[0] = g_109;
        if (g_82)
            goto lbl_111;
    }
    else
    { 
        for (g_109.f1 = 0; (g_109.f1 == (-30)); g_109.f1 = safe_sub_func_int16_t_s_s(g_109.f1, 9))
        { 
            if (p_48)
                break;
        }
        g_114++;
    }
    return p_47;
}



static uint16_t  func_49(int32_t  p_50)
{ 
    union U4 l_65 = {4L};
    int32_t l_66[1][1][1];
    int i, j, k;
    for (i = 0; i < 1; i++)
    {
        for (j = 0; j < 1; j++)
        {
            for (k = 0; k < 1; k++)
                l_66[i][j][k] = (-9L);
        }
    }
    l_66[0][0][0] = (p_50 = (((safe_mod_func_uint8_t_u_u(p_50, (safe_sub_func_uint32_t_u_u(((safe_rshift_func_int8_t_s_u((safe_lshift_func_uint16_t_u_u(p_50, 10)), 4)) < ((~((l_65 , ((l_65.f0 || 0xB9L) && l_65.f0)) && l_65.f0)) ^ l_65.f0)), l_65.f0)))) >= l_65.f0) >= l_65.f0));
    g_71 = (0xF1DFL && (((safe_mod_func_uint16_t_u_u(p_50, (l_66[0][0][0] = g_27))) == (safe_add_func_uint16_t_u_u(((0L | l_65.f0) , g_30[1][3]), l_65.f0))) & g_27));
    return l_66[0][0][0];
}





int test_main(void)
{
    int i, j, k;
    int print_hash_value = 0;

    platform_main_begin();
    crc32_gentab();
    func_1();
    transparent_crc(g_10, "g_10", print_hash_value);
    transparent_crc(g_11, "g_11", print_hash_value);
    transparent_crc(g_22, "g_22", print_hash_value);
    transparent_crc(g_27, "g_27", print_hash_value);
    for (i = 0; i < 3; i++)
    {
        for (j = 0; j < 4; j++)
        {
            transparent_crc(g_30[i][j], "g_30[i][j]", print_hash_value);

        }
    }
    for (i = 0; i < 2; i++)
    {
        for (j = 0; j < 4; j++)
        {
            transparent_crc(g_36[i][j], "g_36[i][j]", print_hash_value);

        }
    }
    transparent_crc(g_71, "g_71", print_hash_value);
    transparent_crc(g_72, "g_72", print_hash_value);
    transparent_crc(g_82, "g_82", print_hash_value);
    for (i = 0; i < 3; i++)
    {
        transparent_crc(g_102[i], "g_102[i]", print_hash_value);

    }
    transparent_crc(g_103, "g_103", print_hash_value);
    transparent_crc(g_109.f0, "g_109.f0", print_hash_value);
    transparent_crc(g_109.f1, "g_109.f1", print_hash_value);
    transparent_crc(g_109.f2, "g_109.f2", print_hash_value);
    transparent_crc(g_109.f3, "g_109.f3", print_hash_value);
    transparent_crc(g_114, "g_114", print_hash_value);
    transparent_crc(g_131, "g_131", print_hash_value);
    transparent_crc(g_140, "g_140", print_hash_value);
    transparent_crc(g_150, "g_150", print_hash_value);
    transparent_crc(g_158, "g_158", print_hash_value);
    for (i = 0; i < 1; i++)
    {
        for (j = 0; j < 4; j++)
        {
            for (k = 0; k < 3; k++)
            {
                transparent_crc(g_159[i][j][k].f0, "g_159[i][j][k].f0", print_hash_value);

            }
        }
    }
    return (int)(crc32_context ^ 0xFFFFFFFFUL);
}
