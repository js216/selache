// SPDX-License-Identifier: GPL-3.0
// cctest_csmith_3d1ee87c.c --- cctest case csmith_3d1ee87c (csmith seed 1025435772)
// Copyright (c) 2026 Jakob Kastelic

/* @expect 0x94e1e880 */
/* @exp_ticks 0x3c7d */
/* @sim_err 1.15 */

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

// Options:   -s 1025435772 -o /tmp/csmith_gen_8taxbzzl/csmith.c --concise --no-pointers --no-volatiles --no-volatile-pointers --no-bitfields --max-funcs 4 --max-block-size 3 --max-block-depth 3 --max-expr-complexity 5 --max-array-dim 3 --max-array-len-per-dim 5 --max-struct-fields 6 --max-union-fields 4

static long __undefined;


#pragma pack(push)
#pragma pack(1)
struct S0 {
   int8_t  f0;
};
#pragma pack(pop)

#pragma pack(push)
#pragma pack(1)
struct S1 {
   int8_t  f0;
   uint8_t  f1;
   const int64_t  f2;
   uint64_t  f3;
   const struct S0  f4;
};
#pragma pack(pop)

struct S2 {
   uint32_t  f0;
};

#pragma pack(push)
#pragma pack(1)
struct S3 {
   uint32_t  f0;
   const int32_t  f1;
};
#pragma pack(pop)

#pragma pack(push)
#pragma pack(1)
struct S4 {
   int32_t  f0;
   const uint64_t  f1;
   const uint32_t  f2;
   const struct S0  f3;
   const int8_t  f4;
};
#pragma pack(pop)

struct S5 {
   struct S3  f0;
   const uint32_t  f1;
   int32_t  f2;
   struct S1  f3;
   int8_t  f4;
   uint16_t  f5;
};

union U7 {
   uint8_t  f0;
};


static int32_t g_3 = 0x8591B68DL;
static int32_t g_4 = 0x870A3267L;
static uint8_t g_18[5][4][5] = {{{0x28L,247UL,0xA3L,4UL,0x97L},{0x0DL,0x17L,248UL,1UL,0UL},{0x8CL,0x0DL,0xE3L,1UL,1UL},{0x28L,1UL,0UL,0UL,1UL}},{{0x45L,0x8AL,0xF6L,250UL,0UL},{247UL,250UL,0xA4L,0x45L,0x97L},{0xF6L,0x8CL,0x8AL,0UL,0x0DL},{247UL,0x17L,0UL,247UL,4UL}},{{0x45L,1UL,0xA4L,0x8CL,0x8CL},{0x28L,0UL,0xDCL,1UL,0x17L},{0xF6L,253UL,1UL,0x28L,0x32L},{0x28L,0xF6L,0x8CL,0x8AL,0UL}},{{0xDCL,4UL,1UL,0x32L,4UL},{4UL,0xA4L,0xDCL,248UL,0x32L},{0UL,248UL,0x0DL,248UL,0UL},{251UL,0x28L,0xE3L,0x32L,0xA3L}},{{0x8AL,253UL,0xA4L,0x8AL,1UL},{248UL,0x17L,0x0DL,0x28L,0xA3L},{0xDCL,0x8AL,251UL,1UL,0UL},{0xA3L,253UL,0x32L,0xF6L,0x32L}}};
static int8_t g_52 = 0x80L;
static uint32_t g_53 = 7UL;
static struct S2 g_56[3][3][3] = {{{{0x8915CED7L},{1UL},{0xFB330CFEL}},{{4294967290UL},{1UL},{4294967290UL}},{{7UL},{0x8915CED7L},{0xFB330CFEL}}},{{{7UL},{7UL},{0x8915CED7L}},{{4294967290UL},{0x8915CED7L},{0x8915CED7L}},{{0x8915CED7L},{1UL},{0xFB330CFEL}}},{{{4294967290UL},{1UL},{4294967290UL}},{{7UL},{0x8915CED7L},{0xFB330CFEL}},{{7UL},{7UL},{0x8915CED7L}}}};
static int8_t g_64 = 0x61L;
static uint32_t g_65 = 0x4AA22976L;
static struct S1 g_78[3][1] = {{{0x66L,0xEEL,0xF729FA49BFE1A8FALL,18446744073709551615UL,{0L}}},{{0x66L,0xEEL,0xF729FA49BFE1A8FALL,18446744073709551615UL,{0L}}},{{0x66L,0xEEL,0xF729FA49BFE1A8FALL,18446744073709551615UL,{0L}}}};
static int8_t g_80 = 0xD1L;
static uint32_t g_81 = 0x9E5CE90AL;
static int32_t g_82 = 0x4077E1F9L;
static struct S4 g_84 = {0L,18446744073709551615UL,0xE8AE57A5L,{1L},0L};
static uint16_t g_89 = 0UL;
static uint16_t g_91 = 1UL;
static int16_t g_92 = 5L;
static uint32_t g_93 = 0x4DC89BD5L;
static uint32_t g_115[4][2] = {{0x88BD6C54L,0x88BD6C54L},{0x88BD6C54L,0x88BD6C54L},{0x88BD6C54L,0x88BD6C54L},{0x88BD6C54L,0x88BD6C54L}};
static int16_t g_116 = (-10L);
static struct S0 g_120[5][1] = {{{1L}},{{1L}},{{1L}},{{1L}},{{1L}}};
static uint8_t g_121 = 1UL;
static uint32_t g_155[5] = {0x0A2DC193L,0x0A2DC193L,0x0A2DC193L,0x0A2DC193L,0x0A2DC193L};
static union U7 g_168 = {0UL};



static const int16_t  func_1(void);
static int32_t  func_5(struct S3  p_6, struct S2  p_7, int8_t  p_8, struct S5  p_9, struct S2  p_10);
static uint8_t  func_35(struct S2  p_36, uint32_t  p_37);
static struct S2  func_38(struct S0  p_39, const uint64_t  p_40, const uint32_t  p_41, uint32_t  p_42);




static const int16_t  func_1(void)
{ 
    int64_t l_2[3];
    struct S0 l_122 = {0x4EL};
    int32_t l_125 = 2L;
    int i;
    for (i = 0; i < 3; i++)
        l_2[i] = 1L;
    for (g_3 = 0; (g_3 <= 2); g_3 += 1)
    { 
        struct S3 l_11[2][1] = {{{0x5D732ADAL,0x237F4A7DL}},{{0x5D732ADAL,0x237F4A7DL}}};
        struct S2 l_12 = {0xC309AB83L};
        struct S5 l_13[2] = {{{4294967290UL,7L},0UL,0xA87B8B0DL,{0x8EL,0xEAL,0xB14898D08F492357LL,6UL,{0x79L}},0xA4L,0x0C19L},{{4294967290UL,7L},0UL,0xA87B8B0DL,{0x8EL,0xEAL,0xB14898D08F492357LL,6UL,{0x79L}},0xA4L,0x0C19L}};
        int32_t l_126 = 0xA40B5A96L;
        uint8_t l_150 = 0x40L;
        int i, j;
        for (g_4 = 0; (g_4 <= 2); g_4 += 1)
        { 
            int i;
            g_121 = func_5(l_11[0][0], l_12, l_2[g_4], l_13[1], l_12);
        }
        if ((((l_126 = ((g_92 = ((l_2[g_3] , l_122) , (safe_div_func_int8_t_s_s((l_125 = 0L), 0xB3L)))) != l_2[g_3])) > l_13[1].f3.f1) & 0xC3B0D5B0L))
        { 
            const uint16_t l_131 = 65535UL;
            uint8_t l_137 = 0x10L;
            const int64_t l_138 = 0x7FB3206E961C82C1LL;
            g_120[3][0] = l_13[1].f3.f4;
            l_13[1].f2 = (((safe_div_func_int8_t_s_s(g_56[2][2][2].f0, l_131)) <= (!(((g_121 == (safe_sub_func_uint64_t_u_u((((safe_mod_func_int64_t_s_s((-1L), l_137)) && g_80) , 18446744073709551615UL), g_82))) >= l_137) > g_82))) || l_2[2]);
            for (g_89 = 0; (g_89 <= 2); g_89 += 1)
            { 
                return l_138;
            }
        }
        else
        { 
            int64_t l_151 = (-7L);
            int32_t l_161 = 5L;
            l_151 = (l_125 = (safe_div_func_int32_t_s_s(((safe_rshift_func_int16_t_s_s((safe_sub_func_uint64_t_u_u((~0x468AL), g_115[0][1])), 11)) && (safe_mod_func_int16_t_s_s((safe_div_func_uint32_t_u_u(((l_13[1].f3.f4.f0 > l_122.f0) == g_78[0][0].f2), l_150)), g_81))), l_125)));
            g_4 |= ((((l_122.f0 <= (g_53 || (~l_151))) & (safe_div_func_int16_t_s_s((g_78[0][0].f0 <= 5L), g_155[4]))) ^ g_155[4]) , g_18[1][2][0]);
            for (g_52 = 2; (g_52 >= 0); g_52 -= 1)
            { 
                int32_t l_158[3][2] = {{0x81C2D92CL,0x81C2D92CL},{0x81C2D92CL,0x81C2D92CL},{0x81C2D92CL,0x81C2D92CL}};
                int i, j;
                g_4 = (safe_sub_func_int64_t_s_s((l_2[g_52] |= l_158[1][0]), g_93));
                l_161 = (safe_rshift_func_uint8_t_u_u((g_78[0][0].f3 , g_52), 6));
            }
        }
    }
    for (l_122.f0 = 0; (l_122.f0 >= (-22)); l_122.f0 = safe_sub_func_uint16_t_u_u(l_122.f0, 6))
    { 
        uint8_t l_164 = 0xFFL;
        int32_t l_167 = (-7L);
        --l_164;
        if ((l_167 = (l_125 = g_78[0][0].f1)))
        { 
            uint32_t l_174 = 7UL;
            int32_t l_175 = 0L;
            const uint64_t l_179 = 18446744073709551609UL;
            g_3 = ((g_168 , ((safe_lshift_func_uint8_t_u_u(((safe_mul_func_uint8_t_u_u((safe_unary_minus_func_uint32_t_u((l_175 ^= l_174))), ((!(safe_lshift_func_uint16_t_u_u(0UL, 9))) && 0x590BC55DL))) & g_84.f3.f0), l_2[1])) == l_167)) & l_179);
        }
        else
        { 
            return g_52;
        }
        l_125 &= (0x83E0L <= (safe_sub_func_int8_t_s_s((g_120[0][0].f0 ^= l_2[1]), (safe_div_func_int16_t_s_s(g_56[2][2][2].f0, (((((l_122.f0 | g_53) | g_18[2][2][2]) && 1UL) < l_122.f0) || g_78[0][0].f1))))));
    }
    return g_115[3][1];
}



static int32_t  func_5(struct S3  p_6, struct S2  p_7, int8_t  p_8, struct S5  p_9, struct S2  p_10)
{ 
    int32_t l_66 = (-1L);
    union U7 l_113 = {247UL};
lbl_83:
    for (p_10.f0 = 0; (p_10.f0 != 30); p_10.f0 = safe_add_func_int8_t_s_s(p_10.f0, 6))
    { 
        for (p_8 = 0; (p_8 != (-12)); --p_8)
        { 
            --g_18[2][2][2];
            for (p_9.f3.f0 = (-22); (p_9.f3.f0 > (-5)); p_9.f3.f0++)
            { 
                p_9.f2 &= 1L;
            }
        }
    }
lbl_117:
    for (p_8 = 3; (p_8 >= 0); p_8 -= 1)
    { 
        struct S0 l_43 = {0x73L};
        uint64_t l_69 = 0x9B7D65D205C6C278LL;
        int8_t l_79[4];
        int i;
        for (i = 0; i < 4; i++)
            l_79[i] = (-8L);
        for (p_9.f3.f0 = 0; (p_9.f3.f0 <= 3); p_9.f3.f0 += 1)
        { 
            int32_t l_67 = 0L;
            for (p_9.f2 = 3; (p_9.f2 >= 0); p_9.f2 -= 1)
            { 
                uint64_t l_68 = 1UL;
                int i, j, k;
                l_67 |= ((safe_sub_func_int64_t_s_s((safe_add_func_int8_t_s_s((g_18[p_9.f2][p_8][(p_9.f2 + 1)] & (safe_add_func_int16_t_s_s(((safe_mod_func_int32_t_s_s((safe_mul_func_int8_t_s_s((safe_rshift_func_uint8_t_u_s(func_35(func_38(l_43, g_18[(p_8 + 1)][p_9.f3.f0][p_9.f3.f0], (safe_rshift_func_int16_t_s_s(((safe_rshift_func_uint8_t_u_s((safe_div_func_int8_t_s_s((safe_div_func_uint32_t_u_u(g_4, g_4)), 0x40L)), 1)) , p_9.f3.f4.f0), g_18[(p_8 + 1)][p_9.f3.f0][p_9.f3.f0])), g_18[4][0][0]), g_18[0][0][2]), p_9.f3.f4.f0)), p_9.f0.f0)), g_18[(p_8 + 1)][p_9.f3.f0][p_9.f3.f0])) == g_18[2][2][2]), p_8))), 0xE7L)), l_66)) ^ l_66);
                return l_68;
            }
            return l_69;
        }
        if ((p_9.f3.f0 && ((0x4E7EL != (safe_mul_func_int16_t_s_s(((safe_rshift_func_uint16_t_u_s((g_80 = (safe_rshift_func_uint8_t_u_s((g_18[2][3][2] = (safe_mod_func_uint32_t_u_u((0L == ((((g_78[0][0] , 18446744073709551608UL) != p_9.f3.f1) , (-8L)) != g_52)), l_79[3]))), 6))), g_78[0][0].f2)) | (-10L)), l_66))) , 0xC7L)))
        { 
            g_81 = 0xBAB3D6DBL;
            g_82 &= p_9.f1;
        }
        else
        { 
            int8_t l_87 = 0x6DL;
            int32_t l_88 = (-1L);
            int32_t l_90[3];
            int i;
            for (i = 0; i < 3; i++)
                l_90[i] = 0x79F7DC92L;
            if (l_66)
                goto lbl_83;
            g_91 &= (p_9.f5 , (g_84 , ((safe_rshift_func_int16_t_s_s((l_90[1] = (g_89 = (l_88 = (g_84.f0 , (l_87 >= 0x1AE7A549L))))), 3)) < p_7.f0)));
            for (l_87 = 3; (l_87 >= 0); l_87 -= 1)
            { 
                int i;
                g_92 ^= l_79[p_8];
                if (g_92)
                    goto lbl_117;
            }
        }
        --g_93;
        for (l_43.f0 = 0; (l_43.f0 <= 3); l_43.f0 += 1)
        { 
            uint64_t l_114 = 0x177D18C202079459LL;
            if (g_84.f0)
                goto lbl_83;
            for (p_9.f5 = 0; (p_9.f5 <= 3); p_9.f5 += 1)
            { 
                int8_t l_102 = (-4L);
                int i, j, k;
                p_9.f2 &= (g_18[p_8][l_43.f0][(p_9.f5 + 1)] | (safe_mod_func_uint64_t_u_u(((1UL && (0UL & ((safe_div_func_int32_t_s_s((safe_lshift_func_int16_t_s_s((-10L), p_6.f0)), g_78[0][0].f1)) && p_9.f3.f1))) && 0x77L), l_102)));
                g_116 ^= (((p_9.f3.f4.f0 && (g_78[0][0].f2 & ((safe_div_func_uint16_t_u_u(((safe_rshift_func_int8_t_s_u((safe_add_func_int16_t_s_s(((safe_lshift_func_int8_t_s_s(0x13L, 7)) == ((g_115[0][1] = (safe_mod_func_int32_t_s_s(((l_113 , p_9.f5) >= 0xDCC4L), l_114))) , p_9.f2)), 65535UL)), 0)) && p_9.f5), l_113.f0)) , p_8))) && 0x98C4L) && 6L);
            }
        }
    }
    for (l_113.f0 = 22; (l_113.f0 <= 9); l_113.f0--)
    { 
        g_120[0][0] = p_9.f3.f4;
        if (p_9.f3.f2)
            break;
    }
    return g_3;
}



static uint8_t  func_35(struct S2  p_36, uint32_t  p_37)
{ 
    struct S0 l_59 = {-6L};
    g_65 &= (g_53 ^ (((l_59 , (g_64 = (safe_add_func_int8_t_s_s(((g_56[2][2][2].f0 |= 4294967290UL) > (safe_lshift_func_int8_t_s_s(0L, 2))), 6L)))) , g_4) != p_37));
    return p_37;
}



static struct S2  func_38(struct S0  p_39, const uint64_t  p_40, const uint32_t  p_41, uint32_t  p_42)
{ 
    --g_53;
    return g_56[2][2][2];
}





int test_main(void)
{
    int i, j, k;
    int print_hash_value = 0;

    platform_main_begin();
    crc32_gentab();
    func_1();
    transparent_crc(g_3, "g_3", print_hash_value);
    transparent_crc(g_4, "g_4", print_hash_value);
    for (i = 0; i < 5; i++)
    {
        for (j = 0; j < 4; j++)
        {
            for (k = 0; k < 5; k++)
            {
                transparent_crc(g_18[i][j][k], "g_18[i][j][k]", print_hash_value);

            }
        }
    }
    transparent_crc(g_52, "g_52", print_hash_value);
    transparent_crc(g_53, "g_53", print_hash_value);
    for (i = 0; i < 3; i++)
    {
        for (j = 0; j < 3; j++)
        {
            for (k = 0; k < 3; k++)
            {
                transparent_crc(g_56[i][j][k].f0, "g_56[i][j][k].f0", print_hash_value);

            }
        }
    }
    transparent_crc(g_64, "g_64", print_hash_value);
    transparent_crc(g_65, "g_65", print_hash_value);
    for (i = 0; i < 3; i++)
    {
        for (j = 0; j < 1; j++)
        {
            transparent_crc(g_78[i][j].f0, "g_78[i][j].f0", print_hash_value);
            transparent_crc(g_78[i][j].f1, "g_78[i][j].f1", print_hash_value);
            transparent_crc(g_78[i][j].f2, "g_78[i][j].f2", print_hash_value);
            transparent_crc(g_78[i][j].f3, "g_78[i][j].f3", print_hash_value);
            transparent_crc(g_78[i][j].f4.f0, "g_78[i][j].f4.f0", print_hash_value);

        }
    }
    transparent_crc(g_80, "g_80", print_hash_value);
    transparent_crc(g_81, "g_81", print_hash_value);
    transparent_crc(g_82, "g_82", print_hash_value);
    transparent_crc(g_84.f0, "g_84.f0", print_hash_value);
    transparent_crc(g_84.f1, "g_84.f1", print_hash_value);
    transparent_crc(g_84.f2, "g_84.f2", print_hash_value);
    transparent_crc(g_84.f3.f0, "g_84.f3.f0", print_hash_value);
    transparent_crc(g_84.f4, "g_84.f4", print_hash_value);
    transparent_crc(g_89, "g_89", print_hash_value);
    transparent_crc(g_91, "g_91", print_hash_value);
    transparent_crc(g_92, "g_92", print_hash_value);
    transparent_crc(g_93, "g_93", print_hash_value);
    for (i = 0; i < 4; i++)
    {
        for (j = 0; j < 2; j++)
        {
            transparent_crc(g_115[i][j], "g_115[i][j]", print_hash_value);

        }
    }
    transparent_crc(g_116, "g_116", print_hash_value);
    for (i = 0; i < 5; i++)
    {
        for (j = 0; j < 1; j++)
        {
            transparent_crc(g_120[i][j].f0, "g_120[i][j].f0", print_hash_value);

        }
    }
    transparent_crc(g_121, "g_121", print_hash_value);
    for (i = 0; i < 5; i++)
    {
        transparent_crc(g_155[i], "g_155[i]", print_hash_value);

    }
    transparent_crc(g_168.f0, "g_168.f0", print_hash_value);
    return (int)(crc32_context ^ 0xFFFFFFFFUL);
}
