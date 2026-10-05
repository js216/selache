// SPDX-License-Identifier: GPL-3.0
// cctest_csmith_6a9b697b.c --- cctest case csmith_6a9b697b (csmith seed 1788569979)
// Copyright (c) 2026 Jakob Kastelic

/* @expect 0xe29792f0 */
/* @exp_ticks 0x28c9 */
/* @sim_err 0.72 */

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

// Options:   -s 1788569979 -o /tmp/csmith_gen_2_2zmu08/csmith.c --concise --no-pointers --no-bitfields --max-funcs 4 --max-block-size 3 --max-block-depth 3 --max-expr-complexity 5 --max-array-dim 3 --max-array-len-per-dim 5 --max-struct-fields 6 --max-union-fields 4

static long __undefined;


#pragma pack(push)
#pragma pack(1)
struct S0 {
   const uint32_t  f0;
   const uint8_t  f1;
   volatile uint8_t  f2;
   uint64_t  f3;
   uint64_t  f4;
};
#pragma pack(pop)

struct S1 {
   const volatile uint8_t  f0;
   volatile struct S0  f1;
   const int16_t  f2;
   uint16_t  f3;
   int32_t  f4;
};

struct S2 {
   int64_t  f0;
   int16_t  f1;
   uint32_t  f2;
   const uint64_t  f3;
   volatile uint16_t  f4;
};

#pragma pack(push)
#pragma pack(1)
struct S3 {
   int32_t  f0;
   struct S1  f1;
   struct S2  f2;
   const volatile uint32_t  f3;
};
#pragma pack(pop)

union U4 {
   volatile uint16_t  f0;
   volatile struct S2  f1;
};


static int32_t g_15[1] = {0x25062D7BL};
static int64_t g_43 = 0x0A0DE8ED5E714ABALL;
static struct S1 g_44[3] = {{0UL,{0x9958A82DL,0x58L,0x6CL,0x466DF464CC08F94BLL,0xB87E338AE633C574LL},-1L,1UL,-6L},{0UL,{0x9958A82DL,0x58L,0x6CL,0x466DF464CC08F94BLL,0xB87E338AE633C574LL},-1L,1UL,-6L},{0UL,{0x9958A82DL,0x58L,0x6CL,0x466DF464CC08F94BLL,0xB87E338AE633C574LL},-1L,1UL,-6L}};
static int64_t g_45 = 0x6680AE02F11925CFLL;
static int64_t g_52 = 0x4C383C403CB7EA8DLL;
static int32_t g_53 = 7L;
static struct S3 g_65 = {2L,{1UL,{4294967295UL,0x67L,0x0AL,0xB4BAC7944C95D4E0LL,0x60388C07A8B521F3LL},0x3C85L,0xBE8DL,0xC5621ADDL},{0x93609311A0996A0DLL,0xC134L,0UL,18446744073709551610UL,65535UL},0xEC1DFBCBL};
static struct S1 g_73[4] = {{1UL,{0x0A8C2178L,0x8DL,9UL,0xCEA890DCF643F339LL,1UL},0xC105L,0x8E76L,0xC773237FL},{1UL,{0x0A8C2178L,0x8DL,9UL,0xCEA890DCF643F339LL,1UL},0xC105L,0x8E76L,0xC773237FL},{1UL,{0x0A8C2178L,0x8DL,9UL,0xCEA890DCF643F339LL,1UL},0xC105L,0x8E76L,0xC773237FL},{1UL,{0x0A8C2178L,0x8DL,9UL,0xCEA890DCF643F339LL,1UL},0xC105L,0x8E76L,0xC773237FL}};
static uint32_t g_102 = 4294967295UL;
static volatile struct S2 g_110 = {0x60F3683EEDB4BB63LL,1L,0x37AF6748L,1UL,0xF849L};
static volatile uint32_t g_115 = 0UL;
static uint64_t g_128 = 0xF008C425DF7E9F5DLL;
static uint32_t g_131 = 0xA5D48A30L;
static union U4 g_152[3] = {{0x964DL},{0x964DL},{0x964DL}};
static int32_t g_158 = 0L;
static int64_t g_160 = (-1L);
static int16_t g_162 = 0xB67DL;
static uint32_t g_163 = 4294967295UL;
static const struct S0 g_185 = {0x12B7E681L,250UL,0UL,0x818B2649211A307CLL,18446744073709551611UL};
static volatile struct S1 g_186[3] = {{0xE2L,{0x3D92FF0CL,0xCDL,0x52L,0xB0D62F120E79332FLL,0x1DAF93510A1EBC7CLL},1L,0x5260L,0xBC9507E2L},{0xE2L,{0x3D92FF0CL,0xCDL,0x52L,0xB0D62F120E79332FLL,0x1DAF93510A1EBC7CLL},1L,0x5260L,0xBC9507E2L},{0xE2L,{0x3D92FF0CL,0xCDL,0x52L,0xB0D62F120E79332FLL,0x1DAF93510A1EBC7CLL},1L,0x5260L,0xBC9507E2L}};
static volatile uint64_t g_191[1] = {18446744073709551615UL};
static volatile union U4 g_199[2] = {{0xE7FBL},{0xE7FBL}};
static int64_t g_207 = 0L;
static volatile uint8_t g_208 = 0x4AL;
static uint64_t g_211 = 18446744073709551609UL;
static uint64_t g_215 = 0x66CE235BBF7725A6LL;
static uint16_t g_220[4][1] = {{9UL},{9UL},{9UL},{9UL}};
static int64_t g_221 = 0x73BB44A95AFFB80BLL;
static uint64_t g_222[3][3] = {{7UL,0xD02A7A2EF32379F2LL,7UL},{7UL,0xD02A7A2EF32379F2LL,7UL},{7UL,0xD02A7A2EF32379F2LL,7UL}};
static uint32_t g_284[2][2][1] = {{{0xD6E09609L},{1UL}},{{0xD6E09609L},{1UL}}};
static volatile struct S1 g_287 = {0xAFL,{9UL,8UL,0xB2L,8UL,18446744073709551607UL},0x8264L,7UL,0xCA743414L};
static volatile int8_t g_338[4][4][3] = {{{0x13L,3L,0x66L},{(-1L),(-1L),(-10L)},{1L,(-1L),0xD5L},{0x86L,3L,3L}},{{0L,0x13L,1L},{(-1L),0x66L,(-1L)},{0x86L,0x86L,0x13L},{0x86L,3L,0L}},{{(-1L),(-10L),(-1L)},{0L,1L,(-1L)},{0x8FL,(-1L),(-1L)},{0xD5L,3L,0L}},{{0x13L,0x47L,0x13L},{(-8L),0x47L,(-1L)},{(-1L),3L,1L},{0x47L,(-1L),0x86L}}};
static volatile uint32_t g_340 = 0x34318B93L;
static uint8_t g_345 = 0xA8L;
static volatile struct S1 g_360[3] = {{0x62L,{0xF809D702L,0x40L,0x0AL,0xED37DC95B495FF4ALL,0x10223C2FB002A27ELL},-1L,1UL,1L},{0x62L,{0xF809D702L,0x40L,0x0AL,0xED37DC95B495FF4ALL,0x10223C2FB002A27ELL},-1L,1UL,1L},{0x62L,{0xF809D702L,0x40L,0x0AL,0xED37DC95B495FF4ALL,0x10223C2FB002A27ELL},-1L,1UL,1L}};
static volatile struct S1 g_361 = {0x17L,{0x4DE6C499L,253UL,9UL,0x02552F691B390526LL,0x344222B9C3A138B6LL},1L,0x2CF8L,1L};
static volatile uint64_t g_391 = 0xEEA09F61619D1B5BLL;



static const int8_t  func_1(void);
static uint8_t  func_5(const int64_t  p_6, uint64_t  p_7, int16_t  p_8, int32_t  p_9, int64_t  p_10);
static struct S3  func_18(uint8_t  p_19, uint32_t  p_20);
static uint64_t  func_24(uint8_t  p_25, uint8_t  p_26, uint32_t  p_27, int32_t  p_28, int8_t  p_29);




static const int8_t  func_1(void)
{ 
    uint16_t l_2 = 0UL;
    int32_t l_13 = 0x00D62E65L;
    int32_t l_14 = 0x076FDA02L;
    const int16_t l_236 = (-2L);
    int32_t l_318 = 0x09EEEB41L;
lbl_289:
    l_2 &= 0xE4B7834DL;
    if (((safe_mul_func_uint8_t_u_u((g_220[1][0] &= func_5((l_14 = (safe_mod_func_uint32_t_u_u(0xF3F7E813L, l_13))), g_15[0], ((safe_mod_func_uint16_t_u_u(l_13, (-1L))) , g_15[0]), g_15[0], g_15[0])), g_185.f1)) , l_2))
    { 
        uint8_t l_235 = 0x1CL;
        int16_t l_252 = 0L;
        int32_t l_269 = 0x45AF6B68L;
        uint8_t l_288 = 0xBAL;
        uint16_t l_302[3][2][4] = {{{0x903BL,0xF5D5L,0UL,0UL},{1UL,1UL,0x903BL,0UL}},{{1UL,0xF5D5L,1UL,0x903BL},{1UL,0x903BL,0x903BL,1UL}},{{1UL,0x903BL,0UL,0x903BL},{0x903BL,0xF5D5L,0UL,0UL}}};
        uint8_t l_336 = 3UL;
        int i, j, k;
        if (((((++g_222[0][1]) && (((safe_mod_func_int64_t_s_s((l_14 &= (((safe_div_func_uint32_t_u_u((g_65.f1.f3 & (((safe_sub_func_int64_t_s_s(((safe_add_func_int8_t_s_s((((g_211--) <= (g_185 , (((g_208 <= l_235) == g_65.f1.f2) >= l_235))) || 0xEE96L), g_65.f2.f2)) != 0x02L), 0xA80E33C98966E9E5LL)) || l_236) , l_236)), l_235)) , 1UL) == l_13)), g_185.f3)) || 0L) >= l_2)) >= g_220[1][0]) || g_73[1].f3))
        { 
            int32_t l_249 = 0xD7F7F05AL;
            uint16_t l_250 = 0xA9CCL;
            int32_t l_282 = (-1L);
            if ((safe_div_func_uint16_t_u_u(((safe_mod_func_int32_t_s_s(l_13, (safe_mul_func_int8_t_s_s((l_14 = (safe_mod_func_int8_t_s_s((safe_mul_func_uint16_t_u_u(((((l_250 |= (l_249 , l_236)) == (((safe_unary_minus_func_int8_t_s(l_252)) != g_65.f0) >= 0x14L)) >= l_13) && 1UL), l_2)), g_65.f0))), 0xD5L)))) , 0x24ECL), l_249)))
            { 
                uint32_t l_264 = 0x32B8480BL;
                l_14 &= (((safe_mod_func_int32_t_s_s((safe_div_func_int32_t_s_s((safe_mul_func_uint16_t_u_u(l_252, ((g_43 = g_44[0].f4) == ((safe_rshift_func_uint16_t_u_s((safe_unary_minus_func_uint8_t_u((((65535UL & (safe_rshift_func_uint8_t_u_u(((l_264 , l_264) >= g_45), l_2))) < g_65.f1.f3) < 0x85L))), 13)) == g_222[1][2])))), g_44[0].f0)), 0x43F0A4CBL)) < l_252) == l_264);
            }
            else
            { 
                int32_t l_283[4][3][4] = {{{0L,0xF90522F1L,0xDA88AB14L,0x71D3FF7CL},{0L,0xDA88AB14L,0L,(-8L)},{0xF90522F1L,0x71D3FF7CL,(-8L),(-8L)}},{{0xDA88AB14L,0xDA88AB14L,0xC16407E8L,0x71D3FF7CL},{0x71D3FF7CL,0xF90522F1L,0xC16407E8L,0xF90522F1L},{0xDA88AB14L,0L,(-8L),0xC16407E8L}},{{0xF90522F1L,0L,0L,0xF90522F1L},{0L,0xF90522F1L,0xDA88AB14L,0x71D3FF7CL},{0L,0xDA88AB14L,0L,(-8L)}},{{0xF90522F1L,0x71D3FF7CL,(-8L),(-8L)},{0xDA88AB14L,0xDA88AB14L,0xC16407E8L,0x71D3FF7CL},{0x71D3FF7CL,0xF90522F1L,0xC16407E8L,0xF90522F1L}}};
                int i, j, k;
                g_53 = ((safe_sub_func_int8_t_s_s((g_185.f4 != ((safe_mul_func_uint8_t_u_u((l_269 = (l_249 ^ ((g_191[0] ^ (((0xD7F5L | l_13) != l_250) & g_207)) & l_250))), 0xFDL)) ^ 2UL)), l_250)) > l_250);
                g_284[1][1][0] = (g_53 ^= ((safe_mod_func_uint32_t_u_u((safe_lshift_func_uint8_t_u_s(g_65.f2.f1, 7)), 1UL)) & (safe_lshift_func_uint8_t_u_s((((safe_mul_func_int16_t_s_s(((l_282 = (0L > (((safe_mul_func_int16_t_s_s((safe_add_func_uint8_t_u_u(l_250, g_186[0].f1.f4)), l_235)) != g_43) , l_249))) < 0xFA2E2DF67BF6E9D8LL), l_252)) != g_65.f1.f2) != 0x36CF51DF5792ACDFLL), l_283[0][2][0]))));
                l_288 ^= (safe_rshift_func_uint16_t_u_u((g_287 , (l_235 == l_282)), 2));
            }
        }
        else
        { 
            uint64_t l_290[5][2];
            int64_t l_301 = 0x862B212A1B7E97E9LL;
            int32_t l_317 = 4L;
            int32_t l_319[2];
            int32_t l_320 = (-1L);
            int64_t l_344 = (-4L);
            int i, j;
            for (i = 0; i < 5; i++)
            {
                for (j = 0; j < 2; j++)
                    l_290[i][j] = 1UL;
            }
            for (i = 0; i < 2; i++)
                l_319[i] = 0xE314778DL;
            for (l_2 = 0; (l_2 <= 0); l_2 += 1)
            { 
                if (l_2)
                    goto lbl_289;
                ++l_290[4][1];
            }
            if ((safe_mod_func_int8_t_s_s((safe_sub_func_uint16_t_u_u((l_301 = ((safe_rshift_func_int16_t_s_s((g_287.f3 ^ (((l_269 != (l_236 != (-4L))) , g_43) && 6L)), g_65.f1.f3)) != g_65.f2.f1)), l_236)), 1L)))
            { 
                int16_t l_303 = (-1L);
                l_269 ^= l_13;
                l_320 |= (((l_303 |= (l_302[2][1][1] = 0x75L)) , (l_319[0] = (safe_mul_func_uint16_t_u_u((safe_div_func_int16_t_s_s(((!((safe_rshift_func_int16_t_s_s((g_65.f2.f1 |= ((g_110.f3 | ((safe_sub_func_uint8_t_u_u((safe_div_func_int8_t_s_s(((((safe_lshift_func_uint16_t_u_s((((l_317 = l_290[1][0]) ^ ((g_65.f2.f2 && g_162) < g_163)) , l_318), 8)) == g_53) && g_65.f2.f0) && g_65.f2.f2), l_235)), l_303)) == 0UL)) , 2L)), g_221)) , g_65.f2.f1)) < g_65.f2.f2), 0x5298L)), g_53)))) == g_73[1].f2);
                l_14 &= 0x738532D2L;
            }
            else
            { 
                uint8_t l_327[2];
                int32_t l_337 = 0L;
                int i;
                for (i = 0; i < 2; i++)
                    l_327[i] = 0UL;
                l_320 |= (safe_div_func_int32_t_s_s(((l_14 = l_317) , ((safe_rshift_func_uint16_t_u_s(((safe_mod_func_int64_t_s_s(((((((g_65 , l_327[0]) & (((l_337 = (safe_mod_func_int16_t_s_s((((safe_rshift_func_int8_t_s_s((l_336 &= ((((safe_sub_func_uint32_t_u_u((l_14 = (g_284[1][1][0] = (safe_sub_func_int8_t_s_s((l_318 > l_319[0]), g_131)))), 0UL)) || 0x5987L) != 9L) != g_207)), 7)) && 18446744073709551607UL) <= g_160), l_13))) < 0x7EF8BE0869C711C3LL) < 0x5EL)) >= 4L) != g_52) ^ g_220[1][0]) >= g_65.f2.f1), 18446744073709551608UL)) , g_222[2][1]), 0)) != l_290[4][1])), g_215));
                return g_44[0].f1.f0;
            }
            for (g_163 = 0; (g_163 <= 2); g_163 += 1)
            { 
                int64_t l_339 = 0x87A77D2BB25E8B14LL;
                int32_t l_343[4][1];
                int i, j;
                for (i = 0; i < 4; i++)
                {
                    for (j = 0; j < 1; j++)
                        l_343[i][j] = (-10L);
                }
                g_340--;
                --g_345;
                g_53 = (+((0UL > g_287.f2) < (safe_sub_func_int16_t_s_s((l_317 = g_102), ((g_73[1].f3 && g_284[1][0][0]) & l_343[3][0])))));
            }
        }
    }
    else
    { 
        int8_t l_355 = 3L;
        int32_t l_363[1];
        uint64_t l_390 = 3UL;
        int i;
        for (i = 0; i < 1; i++)
            l_363[i] = 4L;
        if ((g_53 = (1L > (5UL && (((safe_mul_func_int16_t_s_s((safe_div_func_uint64_t_u_u((l_14 = (l_355 || (g_186[0].f4 >= g_65.f0))), (-1L))), 2L)) >= 1UL) == g_15[0])))))
        { 
            for (g_131 = 0; (g_131 <= 2); g_131 += 1)
            { 
                uint32_t l_362[3][2];
                int i, j;
                for (i = 0; i < 3; i++)
                {
                    for (j = 0; j < 2; j++)
                        l_362[i][j] = 0xEB620874L;
                }
                l_363[0] &= ((safe_div_func_int64_t_s_s((safe_lshift_func_uint16_t_u_s(((g_360[2] , g_361) , g_110.f4), (((1UL | 0xC1L) & g_284[1][1][0]) , 0x52E4L))), g_185.f3)) == l_362[2][1]);
            }
        }
        else
        { 
            int64_t l_366 = 0L;
            int32_t l_367 = 0L;
            for (g_215 = 0; (g_215 <= 0); g_215 += 1)
            { 
                const int16_t l_379 = 0L;
                l_367 = (safe_mod_func_uint32_t_u_u((g_284[0][0][0] &= l_366), g_110.f0));
                g_53 = (+(safe_div_func_uint32_t_u_u((safe_sub_func_uint32_t_u_u((safe_rshift_func_uint8_t_u_u((safe_mod_func_uint8_t_u_u(((l_14 |= (safe_add_func_int16_t_s_s(g_65.f2.f4, 1L))) < (l_379 >= ((safe_add_func_int32_t_s_s(((safe_sub_func_uint32_t_u_u(((safe_sub_func_int16_t_s_s((safe_mod_func_uint16_t_u_u(l_366, 65528UL)), g_284[0][0][0])) ^ g_52), l_363[0])) & 0L), g_222[0][2])) <= l_379))), 7UL)), l_390)), g_185.f4)), g_65.f1.f3)));
            }
        }
        --g_391;
    }
    return l_318;
}



static uint8_t  func_5(const int64_t  p_6, uint64_t  p_7, int16_t  p_8, int32_t  p_9, int64_t  p_10)
{ 
    uint32_t l_23 = 0xCB1743E6L;
    uint64_t l_42[1];
    int32_t l_67 = 0x627EED8CL;
    int32_t l_79 = 0xFD8255C9L;
    int32_t l_112[3][2][5] = {{{(-4L),0x57DA9072L,(-1L),(-4L),0xA0EE20FBL},{(-1L),0x57DA9072L,(-3L),(-1L),0xA0EE20FBL}},{{(-4L),(-3L),(-3L),(-4L),0x66428F1AL},{(-4L),0x57DA9072L,(-1L),(-4L),0xA0EE20FBL}},{{(-1L),0x57DA9072L,(-3L),(-1L),0xA0EE20FBL},{(-4L),(-3L),(-3L),(-4L),0x66428F1AL}}};
    int32_t l_132 = 0x1DEC7084L;
    uint32_t l_140 = 6UL;
    int8_t l_159 = 0x04L;
    int i, j, k;
    for (i = 0; i < 1; i++)
        l_42[i] = 0xE627823D12EF6116LL;
lbl_118:
    if (((func_18(p_8, (safe_lshift_func_int8_t_s_u((l_23 < (func_24(((((((safe_mod_func_uint32_t_u_u((safe_sub_func_int64_t_s_s((p_10 = (safe_lshift_func_int8_t_s_u((safe_lshift_func_int16_t_s_u((-6L), 11)), (safe_add_func_int64_t_s_s((safe_rshift_func_int16_t_s_s(p_7, l_42[0])), l_42[0]))))), 0xBE90AECF93A29ADDLL)), p_7)) ^ g_15[0]) <= 1UL) & g_15[0]) > p_9) > l_42[0]), g_15[0], l_42[0], g_43, l_42[0]) & 0xF699DA7DC4CAE1FALL)), p_9))) , p_8) == (-1L)))
    { 
        uint32_t l_68 = 2UL;
        int32_t l_78 = 1L;
        l_68 &= (p_8 >= ((l_67 = ((+0x2E0221BC3F555147LL) != (g_52 <= 0xD7571D75980190EBLL))) && l_42[0]));
        l_67 = (1UL & ((g_65.f1.f3 < ((safe_add_func_uint64_t_u_u((safe_rshift_func_uint8_t_u_u(((g_73[1] , l_68) ^ g_65.f2.f1), 3)), 0x0340A1BDD196005CLL)) > p_10)) ^ l_23));
        l_79 = (((((p_10 = g_65.f2.f0) | (0xF034421CF73297CBLL <= (safe_div_func_int16_t_s_s((safe_sub_func_int64_t_s_s((l_67 = l_78), l_68)), l_78)))) , 0x1999A739L) , p_10) != g_45);
    }
    else
    { 
        int32_t l_86 = 0x4E3CA85FL;
        int32_t l_87[1][1][5] = {{{6L,6L,6L,6L,6L}}};
        int i, j, k;
lbl_98:
        if ((((p_7 <= (((p_7 == 255UL) >= (((safe_add_func_uint8_t_u_u(((safe_div_func_int8_t_s_s((safe_mul_func_uint8_t_u_u((g_65.f0 ^ p_6), 0x73L)), p_8)) >= g_73[1].f2), p_7)) , l_86) < l_86)) == l_86)) == l_86) < 0x3FL))
        { 
            return g_44[0].f4;
        }
        else
        { 
            uint16_t l_88 = 0x7005L;
            --l_88;
        }
        for (g_43 = 0; (g_43 <= (-13)); g_43 = safe_sub_func_int8_t_s_s(g_43, 9))
        { 
            int8_t l_96 = 0x37L;
            int32_t l_100[3][4][3] = {{{8L,8L,8L},{0x06AF828DL,0x8598B864L,0x06AF828DL},{8L,8L,8L},{0x06AF828DL,0x8598B864L,0x06AF828DL}},{{8L,8L,8L},{0x06AF828DL,0x8598B864L,0x06AF828DL},{8L,8L,8L},{0x06AF828DL,0x8598B864L,0x06AF828DL}},{{8L,8L,8L},{0x06AF828DL,0x8598B864L,0x06AF828DL},{8L,8L,8L},{0x06AF828DL,0x8598B864L,0x06AF828DL}}};
            int i, j, k;
            if (p_7)
            { 
                uint32_t l_97 = 1UL;
                int32_t l_99 = 0x96D85D56L;
                int32_t l_101 = 0L;
                l_79 = (safe_mul_func_uint16_t_u_u(((g_65.f2.f3 ^ ((7L && (((l_97 = (+l_96)) > l_96) && 0xABDE1DBEFC3FFF75LL)) >= g_44[0].f0)) , g_73[1].f1.f1), l_86));
                if (g_45)
                    goto lbl_98;
                g_102++;
            }
            else
            { 
                const int8_t l_107 = 0x11L;
                int32_t l_113 = 0x7F9B73E1L;
                int32_t l_114 = (-6L);
                l_100[0][3][0] = (safe_rshift_func_uint16_t_u_u((l_107 & (safe_sub_func_int16_t_s_s((g_65.f2.f1 = p_7), ((g_110 , (safe_unary_minus_func_int64_t_s((l_112[0][1][1] &= ((l_79 |= l_107) < g_45))))) , p_8)))), g_15[0]));
                g_53 &= g_65.f1.f1.f3;
                g_115++;
            }
            l_100[1][1][1] ^= l_79;
        }
    }
    for (g_65.f0 = 1; (g_65.f0 >= 0); g_65.f0 -= 1)
    { 
        uint32_t l_135 = 0xD46D7588L;
        int32_t l_156 = (-1L);
        int32_t l_157[4][4] = {{0L,0L,0L,0L},{0L,0L,0L,0L},{0L,0L,0L,0L},{0L,0L,0L,0L}};
        uint32_t l_168[4] = {0x4E0C1326L,0x4E0C1326L,0x4E0C1326L,0x4E0C1326L};
        uint64_t l_187 = 9UL;
        uint64_t l_204 = 9UL;
        int32_t l_214 = 0xF9175DF6L;
        int i, j;
        if (g_65.f1.f3)
            goto lbl_118;
        for (l_67 = 1; (l_67 >= 0); l_67 -= 1)
        { 
            uint64_t l_123 = 0x02593A31CAC5C3DFLL;
            int32_t l_126 = 1L;
            int32_t l_127[5][4] = {{(-1L),0x83CD540BL,(-1L),0x29C93A30L},{(-1L),0x29C93A30L,0x29C93A30L,(-1L)},{(-1L),0x29C93A30L,1L,0x29C93A30L},{0x29C93A30L,0x83CD540BL,1L,1L},{(-1L),(-1L),0x29C93A30L,1L}};
            int i, j;
            if ((((safe_mul_func_int16_t_s_s(((safe_add_func_int32_t_s_s((((g_44[0].f3 , (l_123 ^ (((((safe_div_func_uint64_t_u_u(((l_126 = (func_18((g_131 = (g_128++)), l_132) , 0UL)) && p_8), g_73[1].f3)) | p_9) < g_65.f1.f4) > 0xF4FD87F6218EFB25LL) < 0xD4L))) ^ 0xDF69L) , p_6), g_43)) <= (-10L)), 7L)) || 0xC042F28115007456LL) > (-5L)))
            { 
                int16_t l_144 = 0xD3C5L;
                int32_t l_145 = 0xD3483840L;
                int32_t l_155[5][5][1] = {{{(-8L)},{0x8B7FA945L},{(-8L)},{0x8B7FA945L},{(-8L)}},{{0x8B7FA945L},{(-8L)},{0x8B7FA945L},{(-8L)},{0x8B7FA945L}},{{(-8L)},{0x8B7FA945L},{(-8L)},{0x8B7FA945L},{(-8L)}},{{0x8B7FA945L},{(-8L)},{0x8B7FA945L},{(-8L)},{0x8B7FA945L}},{{(-8L)},{0x8B7FA945L},{(-8L)},{0x8B7FA945L},{(-8L)}}};
                int16_t l_161 = 0x1845L;
                int i, j, k;
                l_79 = (((((((safe_div_func_int64_t_s_s((0xBA63L | (l_135 != (safe_sub_func_uint32_t_u_u(0x00613AA2L, ((safe_rshift_func_uint8_t_u_u(p_10, l_140)) , g_65.f1.f1.f4))))), 0x900E08CE7AB66A52LL)) && l_127[1][3]) == g_73[1].f4) != l_127[0][2]) < g_65.f1.f2) | g_73[1].f3) , p_10);
                l_168[3] |= (safe_rshift_func_uint8_t_u_u((l_145 = (~l_144)), (safe_lshift_func_uint8_t_u_u((((p_6 , (safe_div_func_int16_t_s_s((safe_mul_func_uint8_t_u_u((g_152[2] , ((((g_163++) & ((((safe_sub_func_uint32_t_u_u(((p_9 == l_135) , p_10), 0UL)) & l_144) ^ g_73[1].f0) <= 0xB181F6309FADE23CLL)) || 18446744073709551615UL) , g_160)), l_140)), l_161))) != g_43) == 6UL), g_65.f1.f4))));
                g_53 = ((((safe_sub_func_uint8_t_u_u(((safe_div_func_uint64_t_u_u(((safe_rshift_func_uint8_t_u_u((((l_155[0][1][0] |= (safe_sub_func_int16_t_s_s((safe_rshift_func_int8_t_s_u(((safe_mul_func_uint16_t_u_u((safe_div_func_int32_t_s_s(1L, (safe_lshift_func_uint8_t_u_u(((g_185 , 1L) & (g_52 > p_7)), l_161)))), 0xFF22L)) == g_162), 4)), l_144))) <= 0xE930543FL) != l_144), g_44[0].f2)) == p_7), 1UL)) == p_9), p_7)) , 0x765BL) , g_186[0]) , g_73[1].f2);
            }
            else
            { 
                ++l_187;
                g_53 = (+p_7);
            }
            for (g_65.f1.f3 = 0; (g_65.f1.f3 <= 1); g_65.f1.f3 += 1)
            { 
                ++g_191[0];
            }
            for (l_140 = 0; (l_140 <= 1); l_140 += 1)
            { 
                int8_t l_202 = (-3L);
                int i, j, k;
                l_126 = ((!(safe_mul_func_uint16_t_u_u((l_79 ^= l_112[g_65.f0][l_140][(g_65.f0 + 3)]), ((g_162 = ((l_157[3][2] = (((safe_add_func_int16_t_s_s((p_8 = (255UL || (g_199[1] , (safe_div_func_int16_t_s_s((g_160 , l_187), 3UL))))), l_187)) > p_10) <= 0x57L)) | p_7)) == l_202)))) , l_126);
            }
        }
        for (g_53 = 1; (g_53 >= 0); g_53 -= 1)
        { 
            int8_t l_203 = 8L;
            for (g_128 = 0; (g_128 <= 3); g_128 += 1)
            { 
                --l_204;
                --g_208;
            }
            for (l_187 = 0; (l_187 <= 1); l_187 += 1)
            { 
                g_211++;
                if (p_9)
                    break;
            }
            for (g_207 = 0; (g_207 <= 1); g_207 += 1)
            { 
                if (g_65.f1.f2)
                    goto lbl_118;
            }
        }
        for (l_187 = 0; (l_187 <= 1); l_187 += 1)
        { 
            l_67 = l_112[2][1][2];
            g_215--;
            for (g_158 = 0; (g_158 >= 0); g_158 -= 1)
            { 
                g_53 |= 0xDF3D5DE6L;
            }
            for (g_131 = 0; (g_131 <= 1); g_131 += 1)
            { 
                uint32_t l_219[1];
                int i;
                for (i = 0; i < 1; i++)
                    l_219[i] = 18446744073709551615UL;
                l_219[0] ^= (safe_unary_minus_func_uint16_t_u(1UL));
            }
        }
    }
    return p_6;
}



static struct S3  func_18(uint8_t  p_19, uint32_t  p_20)
{ 
    uint32_t l_51 = 0xB5619AF7L;
    volatile int32_t l_64 = 0x4770C58FL;
    g_52 = (((safe_sub_func_uint64_t_u_u((safe_div_func_uint32_t_u_u(0xBA75048CL, p_19)), l_51)) < p_19) ^ 65535UL);
    g_53 = l_51;
    l_64 = ((((safe_mod_func_int32_t_s_s((-3L), (safe_sub_func_uint32_t_u_u((safe_mod_func_uint16_t_u_u((safe_sub_func_int32_t_s_s(l_51, (safe_sub_func_int8_t_s_s((g_45 <= g_44[0].f4), l_51)))), 0x204BL)), 0xD3A18FACL)))) <= p_19) ^ p_20) , g_44[0].f0);
    return g_65;
}



static uint64_t  func_24(uint8_t  p_25, uint8_t  p_26, uint32_t  p_27, int32_t  p_28, int8_t  p_29)
{ 
    uint8_t l_46 = 0x01L;
    for (p_27 = 0; (p_27 <= 0); p_27 += 1)
    { 
        int i;
        g_45 = (g_44[0] , g_15[p_27]);
        for (g_45 = 0; g_45 < 1; g_45 += 1)
        {
            g_15[g_45] = 0x8C37F2E4L;
        }
    }
    return l_46;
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
        transparent_crc(g_15[i], "g_15[i]", print_hash_value);

    }
    transparent_crc(g_43, "g_43", print_hash_value);
    for (i = 0; i < 3; i++)
    {
        transparent_crc(g_44[i].f0, "g_44[i].f0", print_hash_value);
        transparent_crc(g_44[i].f1.f0, "g_44[i].f1.f0", print_hash_value);
        transparent_crc(g_44[i].f1.f1, "g_44[i].f1.f1", print_hash_value);
        transparent_crc(g_44[i].f1.f2, "g_44[i].f1.f2", print_hash_value);
        transparent_crc(g_44[i].f1.f3, "g_44[i].f1.f3", print_hash_value);
        transparent_crc(g_44[i].f1.f4, "g_44[i].f1.f4", print_hash_value);
        transparent_crc(g_44[i].f2, "g_44[i].f2", print_hash_value);
        transparent_crc(g_44[i].f3, "g_44[i].f3", print_hash_value);
        transparent_crc(g_44[i].f4, "g_44[i].f4", print_hash_value);

    }
    transparent_crc(g_45, "g_45", print_hash_value);
    transparent_crc(g_52, "g_52", print_hash_value);
    transparent_crc(g_53, "g_53", print_hash_value);
    transparent_crc(g_65.f0, "g_65.f0", print_hash_value);
    transparent_crc(g_65.f1.f0, "g_65.f1.f0", print_hash_value);
    transparent_crc(g_65.f1.f1.f0, "g_65.f1.f1.f0", print_hash_value);
    transparent_crc(g_65.f1.f1.f1, "g_65.f1.f1.f1", print_hash_value);
    transparent_crc(g_65.f1.f1.f2, "g_65.f1.f1.f2", print_hash_value);
    transparent_crc(g_65.f1.f1.f3, "g_65.f1.f1.f3", print_hash_value);
    transparent_crc(g_65.f1.f1.f4, "g_65.f1.f1.f4", print_hash_value);
    transparent_crc(g_65.f1.f2, "g_65.f1.f2", print_hash_value);
    transparent_crc(g_65.f1.f3, "g_65.f1.f3", print_hash_value);
    transparent_crc(g_65.f1.f4, "g_65.f1.f4", print_hash_value);
    transparent_crc(g_65.f2.f0, "g_65.f2.f0", print_hash_value);
    transparent_crc(g_65.f2.f1, "g_65.f2.f1", print_hash_value);
    transparent_crc(g_65.f2.f2, "g_65.f2.f2", print_hash_value);
    transparent_crc(g_65.f2.f3, "g_65.f2.f3", print_hash_value);
    transparent_crc(g_65.f2.f4, "g_65.f2.f4", print_hash_value);
    transparent_crc(g_65.f3, "g_65.f3", print_hash_value);
    for (i = 0; i < 4; i++)
    {
        transparent_crc(g_73[i].f0, "g_73[i].f0", print_hash_value);
        transparent_crc(g_73[i].f1.f0, "g_73[i].f1.f0", print_hash_value);
        transparent_crc(g_73[i].f1.f1, "g_73[i].f1.f1", print_hash_value);
        transparent_crc(g_73[i].f1.f2, "g_73[i].f1.f2", print_hash_value);
        transparent_crc(g_73[i].f1.f3, "g_73[i].f1.f3", print_hash_value);
        transparent_crc(g_73[i].f1.f4, "g_73[i].f1.f4", print_hash_value);
        transparent_crc(g_73[i].f2, "g_73[i].f2", print_hash_value);
        transparent_crc(g_73[i].f3, "g_73[i].f3", print_hash_value);
        transparent_crc(g_73[i].f4, "g_73[i].f4", print_hash_value);

    }
    transparent_crc(g_102, "g_102", print_hash_value);
    transparent_crc(g_110.f0, "g_110.f0", print_hash_value);
    transparent_crc(g_110.f1, "g_110.f1", print_hash_value);
    transparent_crc(g_110.f2, "g_110.f2", print_hash_value);
    transparent_crc(g_110.f3, "g_110.f3", print_hash_value);
    transparent_crc(g_110.f4, "g_110.f4", print_hash_value);
    transparent_crc(g_115, "g_115", print_hash_value);
    transparent_crc(g_128, "g_128", print_hash_value);
    transparent_crc(g_131, "g_131", print_hash_value);
    for (i = 0; i < 3; i++)
    {
        transparent_crc(g_152[i].f0, "g_152[i].f0", print_hash_value);

    }
    transparent_crc(g_158, "g_158", print_hash_value);
    transparent_crc(g_160, "g_160", print_hash_value);
    transparent_crc(g_162, "g_162", print_hash_value);
    transparent_crc(g_163, "g_163", print_hash_value);
    transparent_crc(g_185.f0, "g_185.f0", print_hash_value);
    transparent_crc(g_185.f1, "g_185.f1", print_hash_value);
    transparent_crc(g_185.f2, "g_185.f2", print_hash_value);
    transparent_crc(g_185.f3, "g_185.f3", print_hash_value);
    transparent_crc(g_185.f4, "g_185.f4", print_hash_value);
    for (i = 0; i < 3; i++)
    {
        transparent_crc(g_186[i].f0, "g_186[i].f0", print_hash_value);
        transparent_crc(g_186[i].f1.f0, "g_186[i].f1.f0", print_hash_value);
        transparent_crc(g_186[i].f1.f1, "g_186[i].f1.f1", print_hash_value);
        transparent_crc(g_186[i].f1.f2, "g_186[i].f1.f2", print_hash_value);
        transparent_crc(g_186[i].f1.f3, "g_186[i].f1.f3", print_hash_value);
        transparent_crc(g_186[i].f1.f4, "g_186[i].f1.f4", print_hash_value);
        transparent_crc(g_186[i].f2, "g_186[i].f2", print_hash_value);
        transparent_crc(g_186[i].f3, "g_186[i].f3", print_hash_value);
        transparent_crc(g_186[i].f4, "g_186[i].f4", print_hash_value);

    }
    for (i = 0; i < 1; i++)
    {
        transparent_crc(g_191[i], "g_191[i]", print_hash_value);

    }
    for (i = 0; i < 2; i++)
    {
        transparent_crc(g_199[i].f0, "g_199[i].f0", print_hash_value);

    }
    transparent_crc(g_207, "g_207", print_hash_value);
    transparent_crc(g_208, "g_208", print_hash_value);
    transparent_crc(g_211, "g_211", print_hash_value);
    transparent_crc(g_215, "g_215", print_hash_value);
    for (i = 0; i < 4; i++)
    {
        for (j = 0; j < 1; j++)
        {
            transparent_crc(g_220[i][j], "g_220[i][j]", print_hash_value);

        }
    }
    transparent_crc(g_221, "g_221", print_hash_value);
    for (i = 0; i < 3; i++)
    {
        for (j = 0; j < 3; j++)
        {
            transparent_crc(g_222[i][j], "g_222[i][j]", print_hash_value);

        }
    }
    for (i = 0; i < 2; i++)
    {
        for (j = 0; j < 2; j++)
        {
            for (k = 0; k < 1; k++)
            {
                transparent_crc(g_284[i][j][k], "g_284[i][j][k]", print_hash_value);

            }
        }
    }
    transparent_crc(g_287.f0, "g_287.f0", print_hash_value);
    transparent_crc(g_287.f1.f0, "g_287.f1.f0", print_hash_value);
    transparent_crc(g_287.f1.f1, "g_287.f1.f1", print_hash_value);
    transparent_crc(g_287.f1.f2, "g_287.f1.f2", print_hash_value);
    transparent_crc(g_287.f1.f3, "g_287.f1.f3", print_hash_value);
    transparent_crc(g_287.f1.f4, "g_287.f1.f4", print_hash_value);
    transparent_crc(g_287.f2, "g_287.f2", print_hash_value);
    transparent_crc(g_287.f3, "g_287.f3", print_hash_value);
    transparent_crc(g_287.f4, "g_287.f4", print_hash_value);
    for (i = 0; i < 4; i++)
    {
        for (j = 0; j < 4; j++)
        {
            for (k = 0; k < 3; k++)
            {
                transparent_crc(g_338[i][j][k], "g_338[i][j][k]", print_hash_value);

            }
        }
    }
    transparent_crc(g_340, "g_340", print_hash_value);
    transparent_crc(g_345, "g_345", print_hash_value);
    for (i = 0; i < 3; i++)
    {
        transparent_crc(g_360[i].f0, "g_360[i].f0", print_hash_value);
        transparent_crc(g_360[i].f1.f0, "g_360[i].f1.f0", print_hash_value);
        transparent_crc(g_360[i].f1.f1, "g_360[i].f1.f1", print_hash_value);
        transparent_crc(g_360[i].f1.f2, "g_360[i].f1.f2", print_hash_value);
        transparent_crc(g_360[i].f1.f3, "g_360[i].f1.f3", print_hash_value);
        transparent_crc(g_360[i].f1.f4, "g_360[i].f1.f4", print_hash_value);
        transparent_crc(g_360[i].f2, "g_360[i].f2", print_hash_value);
        transparent_crc(g_360[i].f3, "g_360[i].f3", print_hash_value);
        transparent_crc(g_360[i].f4, "g_360[i].f4", print_hash_value);

    }
    transparent_crc(g_361.f0, "g_361.f0", print_hash_value);
    transparent_crc(g_361.f1.f0, "g_361.f1.f0", print_hash_value);
    transparent_crc(g_361.f1.f1, "g_361.f1.f1", print_hash_value);
    transparent_crc(g_361.f1.f2, "g_361.f1.f2", print_hash_value);
    transparent_crc(g_361.f1.f3, "g_361.f1.f3", print_hash_value);
    transparent_crc(g_361.f1.f4, "g_361.f1.f4", print_hash_value);
    transparent_crc(g_361.f2, "g_361.f2", print_hash_value);
    transparent_crc(g_361.f3, "g_361.f3", print_hash_value);
    transparent_crc(g_361.f4, "g_361.f4", print_hash_value);
    transparent_crc(g_391, "g_391", print_hash_value);
    return (int)(crc32_context ^ 0xFFFFFFFFUL);
}
