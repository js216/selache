// SPDX-License-Identifier: GPL-3.0
// cctest_csmith_57acfc55.c --- cctest case csmith_57acfc55 (csmith seed 1470954581)
// Copyright (c) 2026 Jakob Kastelic

/* @expect 0xa3d56e87 */
/* @exp_ticks 0x107e */
/* @sim_err 8.36 */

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

// Options:   -s 1470954581 -o /tmp/csmith_gen_9tmtku_v/csmith.c --concise --no-pointers --no-bitfields --max-funcs 4 --max-block-size 3 --max-block-depth 3 --max-expr-complexity 5 --max-array-dim 3 --max-array-len-per-dim 5 --max-struct-fields 6 --max-union-fields 4

static long __undefined;


#pragma pack(push)
#pragma pack(1)
struct S0 {
   volatile uint32_t  f0;
   uint64_t  f1;
};
#pragma pack(pop)

union U1 {
   volatile uint16_t  f0;
   volatile uint8_t  f1;
   const uint8_t  f2;
};

union U2 {
   volatile uint8_t  f0;
};

union U3 {
   int64_t  f0;
   volatile int32_t  f1;
};

union U4 {
   const volatile uint32_t  f0;
   volatile uint32_t  f1;
   const volatile uint64_t  f2;
};

union U5 {
   struct S0  f0;
};


static uint32_t g_2 = 0x25A80E35L;
static int32_t g_5 = 0xBD42CA8CL;
static volatile struct S0 g_24 = {4294967292UL,0xC0E0752570E81DE9LL};
static volatile struct S0 g_25 = {0xFB07D0D1L,0UL};
static struct S0 g_26[4] = {{0x19583E35L,0x5CA2589D38951FE5LL},{0x19583E35L,0x5CA2589D38951FE5LL},{0x19583E35L,0x5CA2589D38951FE5LL},{0x19583E35L,0x5CA2589D38951FE5LL}};
static struct S0 g_27 = {4294967295UL,0x65DD4D14B71808ADLL};
static struct S0 g_28 = {0xE0F61949L,0x0DC4B6369DDA3143LL};
static volatile struct S0 g_29 = {0UL,0xF12AFBCAE26E1651LL};
static volatile uint64_t g_53[2][3] = {{0x2F7BD129AC07F4C7LL,0x2F7BD129AC07F4C7LL,0x2F7BD129AC07F4C7LL},{0x2F7BD129AC07F4C7LL,0x2F7BD129AC07F4C7LL,0x2F7BD129AC07F4C7LL}};
static uint32_t g_84 = 18446744073709551607UL;
static int8_t g_112 = 0x11L;
static union U4 g_136 = {0x52B06107L};
static union U5 g_139 = {{0xEC5C9B18L,1UL}};
static int8_t g_141 = 0x97L;
static struct S0 g_165 = {0x318FB605L,0x4B49FC300F03099FLL};
static const union U2 g_169 = {5UL};
static union U4 g_187 = {0x3C393CDEL};
static int8_t g_209 = 0x2FL;
static volatile int32_t g_211 = 0x3C799408L;
static volatile int16_t g_212 = 0x2E68L;
static int32_t g_213 = 0x8200A0EFL;
static volatile int64_t g_224 = 0x77F640A0A01A805FLL;
static volatile int8_t g_240 = 0xA5L;
static volatile uint8_t g_241 = 246UL;
static volatile union U3 g_244 = {0x8A06608B6909FB56LL};
static struct S0 g_254 = {0xEE7D574BL,2UL};
static volatile int32_t g_256 = 0x360C5082L;
static struct S0 g_271 = {0x012A3724L,9UL};
static struct S0 g_272 = {0x53C3C226L,8UL};
static uint8_t g_278 = 255UL;
static struct S0 g_290 = {4294967295UL,0x3804CC397EF02E01LL};
static volatile union U5 g_295 = {{4294967295UL,0xD258870735330E0CLL}};
static uint8_t g_309 = 0x69L;
static volatile int32_t g_343 = 0L;
static uint32_t g_344 = 18446744073709551610UL;
static volatile struct S0 g_353 = {4294967295UL,0x86D66B3BE215F752LL};
static volatile union U1 g_354 = {65532UL};
static int64_t g_371 = 0L;
static int8_t g_373 = (-7L);



static uint8_t  func_1(void);
static uint8_t  func_3(const uint64_t  p_4);
static int32_t  func_6(int32_t  p_7, uint16_t  p_8, int8_t  p_9, uint32_t  p_10, int32_t  p_11);
static struct S0  func_16(uint16_t  p_17, int32_t  p_18);




static uint8_t  func_1(void)
{ 
    int8_t l_323 = 1L;
    int32_t l_340 = 1L;
    int32_t l_341[2][2] = {{0x81B8E64FL,0x81B8E64FL},{0x81B8E64FL,0x81B8E64FL}};
    int16_t l_386 = 0x2E9EL;
    int i, j;
    if ((g_2 ^ func_3(g_2)))
    { 
        int8_t l_320[4][2] = {{(-1L),(-1L)},{(-1L),(-1L)},{(-1L),(-1L)},{(-1L),(-1L)}};
        int32_t l_328 = 0xDD637942L;
        int32_t l_372 = 0x73D8B2EFL;
        int i, j;
        if ((safe_add_func_uint32_t_u_u((safe_mul_func_uint8_t_u_u(((~(safe_div_func_uint16_t_u_u(((((l_320[3][1] & (((safe_lshift_func_uint16_t_u_s(((--g_278) , l_323), (safe_div_func_uint16_t_u_u(((g_244.f0 & (l_328 = 0x4050L)) | 0L), l_320[3][1])))) >= 0x598AL) < l_320[3][1])) & l_320[3][1]) & l_323) != g_26[0].f1), 0xC05DL))) , g_29.f0), g_272.f1)), 0x8C9AB89BL)))
        { 
            int32_t l_333 = 1L;
            int32_t l_342 = 0x4C15202CL;
            for (g_213 = 0; (g_213 <= 1); g_213 += 1)
            { 
                uint64_t l_336 = 18446744073709551615UL;
                l_328 &= (safe_rshift_func_int16_t_s_u((safe_mod_func_uint8_t_u_u(l_333, (safe_sub_func_int8_t_s_s((l_333 < (l_336 = ((-1L) < (l_323 >= 1UL)))), 0xFCL)))), 3));
                if (g_244.f1)
                    continue;
                if (l_333)
                    break;
            }
            for (g_213 = 6; (g_213 <= (-18)); g_213 = safe_sub_func_int16_t_s_s(g_213, 5))
            { 
                uint16_t l_339 = 0x4A7EL;
                g_256 &= l_339;
                g_344--;
                g_211 = l_342;
            }
        }
        else
        { 
            l_328 = l_341[0][1];
        }
        for (l_340 = 0; (l_340 <= 3); l_340 += 1)
        { 
            int8_t l_347 = (-9L);
            uint8_t l_351 = 0x8DL;
            g_343 &= (0L < l_347);
            if ((l_341[0][1] ^= g_28.f0))
            { 
                uint8_t l_350 = 1UL;
                g_211 = (safe_rshift_func_uint16_t_u_s(((l_328 = g_290.f0) > g_26[0].f1), 2));
                if (l_350)
                    break;
            }
            else
            { 
                uint16_t l_352 = 65526UL;
                int i;
                l_351 = 0xC02A4A92L;
                g_343 |= l_352;
                g_26[l_340] = g_26[l_340];
            }
            for (g_112 = 1; (g_112 >= 0); g_112 -= 1)
            { 
                int i, j;
                g_139.f0 = g_353;
                g_373 &= ((g_354 , l_320[(g_112 + 1)][g_112]) || (((g_5 = (l_372 = (safe_mod_func_int32_t_s_s((safe_mul_func_int16_t_s_s(l_320[g_112][g_112], (safe_rshift_func_uint16_t_u_s((g_371 &= (((l_328 = ((safe_sub_func_uint64_t_u_u((safe_div_func_uint32_t_u_u((safe_mul_func_uint8_t_u_u((safe_mod_func_uint32_t_u_u(((safe_add_func_uint8_t_u_u((((g_136.f1 >= l_320[g_112][g_112]) != g_139.f0.f1) && l_320[3][1]), 0xD0L)) < g_84), l_351)), g_5)), g_271.f1)), l_320[g_112][g_112])) , (-8L))) | 65527UL) || g_53[0][1])), g_213)))), 0x4595283BL)))) , l_320[g_112][g_112]) && g_27.f1));
            }
        }
    }
    else
    { 
        g_353 = g_139.f0;
    }
    l_386 |= ((g_309--) || (l_323 != (safe_div_func_int32_t_s_s(((safe_rshift_func_int8_t_s_s(((g_112 , (((safe_rshift_func_uint16_t_u_s((((safe_mul_func_uint8_t_u_u((safe_mod_func_uint32_t_u_u((l_341[1][1] , (((g_139 , g_278) & g_139.f0.f1) && l_340)), l_323)), l_341[0][0])) >= l_323) > g_26[0].f1), 7)) & g_141) != g_2)) || 0x91C6L), l_341[0][0])) ^ l_341[0][1]), g_278))));
    return l_323;
}



static uint8_t  func_3(const uint64_t  p_4)
{ 
    int16_t l_12 = 1L;
    uint64_t l_13 = 18446744073709551615UL;
    int32_t l_263[5][4] = {{0x23910730L,0xCA2D36F8L,0x23910730L,0xBB1F41A2L},{0x0A0A2C76L,0xCFF1D986L,0xBB1F41A2L,0xBB1F41A2L},{0xCA2D36F8L,0xCA2D36F8L,5L,0xCFF1D986L},{0xCFF1D986L,0x0A0A2C76L,5L,0x0A0A2C76L},{0xCA2D36F8L,0x23910730L,0xBB1F41A2L,5L}};
    uint16_t l_264 = 8UL;
    const uint8_t l_289[1][2][1] = {{{255UL},{255UL}}};
    int i, j, k;
    l_264 &= (l_263[3][3] = ((((g_5 = (-7L)) & g_2) , 0xE7B79F6AL) , func_6(l_12, l_13, p_4, l_13, g_2)));
    if ((((safe_div_func_uint64_t_u_u(l_12, (-10L))) > ((l_263[1][3] = (safe_lshift_func_uint8_t_u_s(((1L > ((safe_add_func_uint64_t_u_u((0x1AED0820L > (-9L)), l_13)) < p_4)) < 0x08L), p_4))) > g_24.f1)) && 249UL))
    { 
        g_165 = g_29;
    }
    else
    { 
        int32_t l_288 = 1L;
        int32_t l_311 = 0x10E70EACL;
        g_272 = g_271;
        g_5 |= g_256;
        for (g_28.f1 = 0; (g_28.f1 > 30); g_28.f1 = safe_add_func_uint16_t_u_u(g_28.f1, 7))
        { 
            int64_t l_287 = 0xF0B453A7CDF416ECLL;
            uint32_t l_310 = 0xBF87B300L;
            g_211 = ((((g_28.f0 , (safe_sub_func_uint64_t_u_u((((g_278 = (~g_254.f0)) || ((l_263[3][3] &= g_254.f1) >= ((safe_sub_func_int8_t_s_s((((safe_mul_func_uint8_t_u_u((safe_add_func_int64_t_s_s(p_4, g_271.f1)), 0x69L)) <= l_287) || p_4), l_264)) <= l_264))) & l_288), p_4))) > g_254.f1) , l_289[0][1][0]) ^ p_4);
            g_290 = g_254;
            for (g_254.f1 = (-22); (g_254.f1 > 12); g_254.f1++)
            { 
                uint8_t l_312 = 0x2BL;
                g_5 &= ((l_310 = (safe_div_func_int64_t_s_s((((g_295 , (+(safe_rshift_func_uint8_t_u_s((++g_278), 0)))) != ((65526UL == (safe_add_func_uint64_t_u_u(((safe_rshift_func_uint16_t_u_s(0UL, (safe_add_func_int32_t_s_s((safe_mul_func_int8_t_s_s((((g_309 = p_4) <= l_287) , 1L), g_141)), p_4)))) != g_290.f1), g_112))) && g_84)) , p_4), p_4))) < g_213);
                g_5 ^= ((((l_311 |= (l_310 < g_28.f0)) & l_312) < (((((g_84 = l_13) , p_4) > 0x454A8DD369A3BF34LL) != l_310) | g_278)) > 0xC1L);
            }
        }
    }
    return g_254.f0;
}



static int32_t  func_6(int32_t  p_7, uint16_t  p_8, int8_t  p_9, uint32_t  p_10, int32_t  p_11)
{ 
    uint16_t l_42 = 0xD673L;
    int32_t l_71 = 0x216D7EC9L;
    int32_t l_111 = 0x93CE431CL;
    int64_t l_113 = (-1L);
    int32_t l_114 = 0xBB24BDB3L;
    int16_t l_129 = 6L;
    int16_t l_164 = 0xF59AL;
    int32_t l_221 = 9L;
    int16_t l_223 = (-3L);
    int32_t l_227 = 0xE399DECDL;
    int32_t l_228 = 0L;
    uint32_t l_229 = 1UL;
    int16_t l_246 = 0x3058L;
    int32_t l_262 = 0L;
    for (g_5 = 0; (g_5 != 11); ++g_5)
    { 
        uint32_t l_30 = 0UL;
        g_28 = func_16(p_9, p_8);
        g_26[3] = g_29;
        if (l_30)
            break;
    }
lbl_88:
    if (((safe_add_func_int64_t_s_s((g_24.f0 > (-1L)), ((safe_lshift_func_int16_t_s_u((safe_sub_func_int64_t_s_s(p_7, (+(p_11 ^= ((safe_rshift_func_uint8_t_u_s((safe_div_func_uint8_t_u_u(g_26[0].f1, g_26[0].f1)), l_42)) <= 0xA7ABE3335A02A909LL))))), l_42)) != (-7L)))) || g_24.f1))
    { 
        uint8_t l_45 = 255UL;
        int32_t l_48 = 0x1DC2CBFFL;
        if (((safe_sub_func_uint64_t_u_u((l_45 = 18446744073709551612UL), (l_48 = (((0x5C8F381CL || (safe_sub_func_int16_t_s_s(l_48, ((safe_mod_func_uint8_t_u_u(((l_48 , l_48) <= 0L), 7UL)) > l_48)))) >= 0UL) == g_29.f1)))) == 0xCDB59559C29C84D8LL))
        { 
            uint8_t l_67 = 3UL;
            int32_t l_68 = 0xE38F49DAL;
            p_11 = 0x05A81580L;
            if (p_9)
                goto lbl_88;
            if (l_42)
            { 
                int64_t l_51 = 3L;
                int32_t l_52[2][5] = {{9L,9L,0xAABB7745L,0xF0F592B0L,0xAABB7745L},{0x7F12237EL,0x7F12237EL,0xAABB7745L,0xF0F592B0L,0xAABB7745L}};
                int i, j;
                g_5 = l_51;
                if (p_8)
                    goto lbl_56;
lbl_56:
                g_53[0][1]--;
                l_68 = ((((safe_mod_func_int32_t_s_s((safe_lshift_func_uint16_t_u_u((((safe_mod_func_uint64_t_u_u((!((~((safe_mod_func_int16_t_s_s(l_52[1][2], (-10L))) || (0UL & (g_24.f0 & 0xB408DBE5L)))) && (-5L))), p_8)) == p_11) & p_7), l_67)), g_26[0].f1)) >= l_45) <= 0x49L) > g_2);
            }
            else
            { 
                l_68 = 0x326E24E1L;
            }
        }
        else
        { 
            p_7 |= (~p_11);
        }
    }
    else
    { 
        uint32_t l_70[1];
        int32_t l_87[4] = {7L,7L,7L,7L};
        int i;
        for (i = 0; i < 1; i++)
            l_70[i] = 18446744073709551608UL;
        l_71 &= l_70[0];
        for (p_11 = 0; (p_11 <= 16); p_11 = safe_add_func_int32_t_s_s(p_11, 4))
        { 
            l_71 = (safe_rshift_func_int16_t_s_s(((g_84 = (safe_sub_func_uint16_t_u_u((((g_24 , 0L) <= (safe_mul_func_int16_t_s_s((((safe_mod_func_uint16_t_u_u(p_11, (safe_sub_func_int16_t_s_s(0xDDD0L, l_42)))) | 65535UL) || g_5), 0x439EL))) < 0x162BL), g_5))) && 250UL), l_42));
        }
        for (p_10 = (-19); (p_10 <= 38); p_10 = safe_add_func_uint32_t_u_u(p_10, 7))
        { 
            l_87[2] |= (((p_8 = g_29.f0) != 0UL) >= g_84);
        }
    }
    if ((safe_mod_func_int8_t_s_s((((l_114 = (safe_mul_func_int16_t_s_s((l_71 = (g_112 ^= (safe_mod_func_uint16_t_u_u(((safe_add_func_int8_t_s_s(((l_111 &= (safe_mul_func_int16_t_s_s((safe_rshift_func_uint8_t_u_u((safe_lshift_func_int8_t_s_u((safe_rshift_func_int16_t_s_u((p_7 != (safe_div_func_uint64_t_u_u(((safe_lshift_func_uint16_t_u_u((g_24.f1 <= g_28.f1), (safe_lshift_func_int16_t_s_s(0xC1EFL, l_71)))) == 0x555CL), 0x0D08A62A9801335CLL))), 10)), p_9)), 0)), g_27.f1))) == 0UL), g_28.f1)) & p_11), g_2)))), l_113))) ^ g_5) | l_113), 6L)))
    { 
        int16_t l_130 = 1L;
        int32_t l_131 = 1L;
        p_11 ^= p_8;
        g_5 = p_9;
        g_5 = ((l_71 = (((((safe_div_func_int8_t_s_s(((((0x771DL != ((safe_sub_func_int16_t_s_s(p_10, (safe_mod_func_uint32_t_u_u((l_131 = (safe_rshift_func_uint16_t_u_s((safe_mul_func_int8_t_s_s(l_113, (safe_rshift_func_uint16_t_u_u((((safe_mod_func_int8_t_s_s(0x0AL, g_27.f0)) || l_129) , g_25.f1), l_130)))), l_114))), g_2)))) == l_111)) >= p_7) != 0UL) >= 0xEAL), g_27.f1)) , g_24.f0) > 0L) != l_130) & l_130)) < l_129);
    }
    else
    { 
        int64_t l_140 = 0x61D2E95C9911E249LL;
        int32_t l_142[3][4] = {{2L,2L,2L,2L},{2L,2L,2L,2L},{2L,2L,2L,2L}};
        int32_t l_179 = 0xC31A6FD2L;
        int32_t l_235 = 0x35CD98E6L;
        uint16_t l_257 = 0x7F67L;
        int i, j;
lbl_180:
        if ((l_142[1][2] ^= ((safe_mod_func_uint64_t_u_u(((safe_rshift_func_uint8_t_u_s((g_136 , ((safe_mod_func_uint16_t_u_u((g_141 |= (((g_139 , (((l_140 != 0L) , g_2) != l_42)) == p_9) , l_140)), g_139.f0.f1)) < 0x5C42475AL)), g_27.f1)) <= 0UL), g_27.f1)) && g_112)))
        { 
            uint8_t l_159 = 0x7AL;
            int32_t l_160 = (-3L);
            int32_t l_161 = 0x0ACB108FL;
            for (g_141 = 0; (g_141 <= 1); g_141 += 1)
            { 
                uint32_t l_158 = 0xE76C9008L;
                l_111 = (safe_div_func_uint32_t_u_u((safe_add_func_uint64_t_u_u((safe_rshift_func_uint8_t_u_s(((l_161 = ((((safe_add_func_uint32_t_u_u((safe_div_func_uint64_t_u_u((l_160 = (safe_rshift_func_uint8_t_u_s((p_8 , ((((-1L) ^ (+0xCAAD51B3L)) ^ ((l_158 = ((0L ^ l_111) ^ p_8)) , 4294967293UL)) ^ 0L)), l_159))), 0x6879DC8ED449775BLL)), 0x85AA36D6L)) >= 0xCA31E374D1AA54D7LL) , 0x9FL) > g_53[0][1])) <= l_71), 4)), g_2)), g_139.f0.f1));
                return p_10;
            }
            for (l_159 = 0; (l_159 < 56); ++l_159)
            { 
                p_7 = l_164;
                g_165 = g_28;
                if (p_9)
                    break;
            }
        }
        else
        { 
            int32_t l_170 = 1L;
            l_179 |= (l_142[1][2] = (g_5 &= (((safe_unary_minus_func_int8_t_s(((safe_mod_func_int16_t_s_s((g_169 , (l_170 < ((((safe_add_func_int16_t_s_s((safe_rshift_func_uint8_t_u_s(g_26[0].f0, (safe_div_func_uint32_t_u_u((safe_add_func_int64_t_s_s((l_142[1][2] | 1L), g_165.f1)), g_26[0].f1)))), g_84)) != p_8) , p_9) && l_142[1][1]))), g_112)) < g_165.f1))) == 0xFE067558L) , p_7)));
            if (p_8)
                goto lbl_180;
        }
        if ((safe_div_func_uint8_t_u_u((0x6BBAL & (safe_mod_func_int8_t_s_s((((safe_add_func_uint8_t_u_u(g_5, (g_165.f0 , 246UL))) , l_111) ^ p_7), 249UL))), g_139.f0.f1)))
        { 
            int8_t l_194 = 1L;
            int32_t l_207 = (-5L);
            int32_t l_208 = 0x111B435AL;
            int32_t l_210[4];
            int i;
            for (i = 0; i < 4; i++)
                l_210[i] = (-3L);
            for (l_140 = 0; (l_140 <= 3); l_140 += 1)
            { 
                int i;
                g_26[l_140] = func_16((l_179 < (g_187 , (p_9 > l_114))), p_11);
                if (p_10)
                    break;
            }
            for (l_42 = 0; (l_42 != 34); l_42++)
            { 
                g_5 = (!(!((((safe_rshift_func_uint16_t_u_u(l_142[2][2], (l_194 = p_11))) < (safe_lshift_func_uint8_t_u_s((safe_add_func_uint8_t_u_u((p_9 ^ (safe_rshift_func_int8_t_s_s((safe_lshift_func_int16_t_s_u((safe_div_func_uint32_t_u_u((0xC382L >= p_9), p_10)), 1)), 0))), 0x0AL)), 4))) >= g_53[0][1]) == 0x24DE1B00L)));
            }
            for (p_9 = 0; (p_9 > 7); ++p_9)
            { 
                uint64_t l_214[2];
                int32_t l_222 = 3L;
                int32_t l_225 = 0xE22B5A8EL;
                int32_t l_226[3][3] = {{0x2C6D67C1L,0x2C6D67C1L,(-5L)},{0x2C6D67C1L,0x2C6D67C1L,(-5L)},{0x2C6D67C1L,0x2C6D67C1L,(-5L)}};
                int i, j;
                for (i = 0; i < 2; i++)
                    l_214[i] = 0x534156CA0117A253LL;
                --l_214[1];
                p_11 = (((g_165.f0 != ((0x14AC1574L < (safe_sub_func_int16_t_s_s((safe_div_func_uint64_t_u_u(l_221, 0x22A31682BEE21937LL)), p_8))) < 0UL)) == g_27.f1) == g_84);
                ++l_229;
            }
        }
        else
        { 
            int8_t l_234 = (-1L);
            int32_t l_236 = 0x8030A825L;
            int32_t l_238[2];
            int64_t l_255[2];
            uint8_t l_261 = 246UL;
            int i;
            for (i = 0; i < 2; i++)
                l_238[i] = 0x89B81AA9L;
            for (i = 0; i < 2; i++)
                l_255[i] = 0x8AC011A4E4E51150LL;
            for (l_114 = 19; (l_114 >= (-26)); --l_114)
            { 
                int32_t l_237 = 0x3112535FL;
                int32_t l_239[5][4] = {{0L,0L,0xA0895909L,9L},{1L,6L,1L,0xA0895909L},{1L,0xA0895909L,0xA0895909L,1L},{0L,0xA0895909L,9L,0xA0895909L},{0xA0895909L,6L,9L,9L}};
                int i, j;
                p_11 |= (((l_142[1][3] |= p_8) & 0UL) & (g_28.f1 < (l_234 = g_212)));
                if (g_139.f0.f1)
                    break;
                if (g_5)
                    goto lbl_260;
                --g_241;
            }
            if ((g_244 , ((l_246 ^= (g_26[0].f1 && ((+(0x93B2L & p_10)) <= 0x99DAL))) , l_234)))
            { 
                int32_t l_253 = 0xEF65445FL;
                g_5 |= ((g_212 ^ (((safe_rshift_func_uint16_t_u_s(((p_11 & (safe_mod_func_uint16_t_u_u(0UL, (safe_add_func_uint16_t_u_u(65535UL, l_253))))) && p_11), 7)) && 0UL) != p_9)) , (-3L));
            }
            else
            { 
                g_25 = g_254;
lbl_260:
                l_257++;
                p_11 = ((l_261 , (l_255[0] , g_139.f0.f0)) != g_209);
            }
        }
    }
    return l_262;
}



static struct S0  func_16(uint16_t  p_17, int32_t  p_18)
{ 
    for (p_18 = 0; (p_18 < 22); p_18++)
    { 
        uint8_t l_21 = 255UL;
        l_21++;
        g_25 = g_24;
        return g_26[0];
    }
    return g_27;
}





int test_main(void)
{
    int i, j;
    int print_hash_value = 0;

    platform_main_begin();
    crc32_gentab();
    func_1();
    transparent_crc(g_2, "g_2", print_hash_value);
    transparent_crc(g_5, "g_5", print_hash_value);
    transparent_crc(g_24.f0, "g_24.f0", print_hash_value);
    transparent_crc(g_24.f1, "g_24.f1", print_hash_value);
    transparent_crc(g_25.f0, "g_25.f0", print_hash_value);
    transparent_crc(g_25.f1, "g_25.f1", print_hash_value);
    for (i = 0; i < 4; i++)
    {
        transparent_crc(g_26[i].f0, "g_26[i].f0", print_hash_value);
        transparent_crc(g_26[i].f1, "g_26[i].f1", print_hash_value);

    }
    transparent_crc(g_27.f0, "g_27.f0", print_hash_value);
    transparent_crc(g_27.f1, "g_27.f1", print_hash_value);
    transparent_crc(g_28.f0, "g_28.f0", print_hash_value);
    transparent_crc(g_28.f1, "g_28.f1", print_hash_value);
    transparent_crc(g_29.f0, "g_29.f0", print_hash_value);
    transparent_crc(g_29.f1, "g_29.f1", print_hash_value);
    for (i = 0; i < 2; i++)
    {
        for (j = 0; j < 3; j++)
        {
            transparent_crc(g_53[i][j], "g_53[i][j]", print_hash_value);

        }
    }
    transparent_crc(g_84, "g_84", print_hash_value);
    transparent_crc(g_112, "g_112", print_hash_value);
    transparent_crc(g_136.f0, "g_136.f0", print_hash_value);
    transparent_crc(g_136.f1, "g_136.f1", print_hash_value);
    transparent_crc(g_139.f0.f0, "g_139.f0.f0", print_hash_value);
    transparent_crc(g_139.f0.f1, "g_139.f0.f1", print_hash_value);
    transparent_crc(g_141, "g_141", print_hash_value);
    transparent_crc(g_165.f0, "g_165.f0", print_hash_value);
    transparent_crc(g_165.f1, "g_165.f1", print_hash_value);
    transparent_crc(g_169.f0, "g_169.f0", print_hash_value);
    transparent_crc(g_187.f0, "g_187.f0", print_hash_value);
    transparent_crc(g_187.f1, "g_187.f1", print_hash_value);
    transparent_crc(g_209, "g_209", print_hash_value);
    transparent_crc(g_211, "g_211", print_hash_value);
    transparent_crc(g_212, "g_212", print_hash_value);
    transparent_crc(g_213, "g_213", print_hash_value);
    transparent_crc(g_224, "g_224", print_hash_value);
    transparent_crc(g_240, "g_240", print_hash_value);
    transparent_crc(g_241, "g_241", print_hash_value);
    transparent_crc(g_244.f0, "g_244.f0", print_hash_value);
    transparent_crc(g_244.f1, "g_244.f1", print_hash_value);
    transparent_crc(g_254.f0, "g_254.f0", print_hash_value);
    transparent_crc(g_254.f1, "g_254.f1", print_hash_value);
    transparent_crc(g_256, "g_256", print_hash_value);
    transparent_crc(g_271.f0, "g_271.f0", print_hash_value);
    transparent_crc(g_271.f1, "g_271.f1", print_hash_value);
    transparent_crc(g_272.f0, "g_272.f0", print_hash_value);
    transparent_crc(g_272.f1, "g_272.f1", print_hash_value);
    transparent_crc(g_278, "g_278", print_hash_value);
    transparent_crc(g_290.f0, "g_290.f0", print_hash_value);
    transparent_crc(g_290.f1, "g_290.f1", print_hash_value);
    transparent_crc(g_295.f0.f0, "g_295.f0.f0", print_hash_value);
    transparent_crc(g_295.f0.f1, "g_295.f0.f1", print_hash_value);
    transparent_crc(g_309, "g_309", print_hash_value);
    transparent_crc(g_343, "g_343", print_hash_value);
    transparent_crc(g_344, "g_344", print_hash_value);
    transparent_crc(g_353.f0, "g_353.f0", print_hash_value);
    transparent_crc(g_353.f1, "g_353.f1", print_hash_value);
    transparent_crc(g_354.f0, "g_354.f0", print_hash_value);
    transparent_crc(g_354.f1, "g_354.f1", print_hash_value);
    transparent_crc(g_354.f2, "g_354.f2", print_hash_value);
    transparent_crc(g_371, "g_371", print_hash_value);
    transparent_crc(g_373, "g_373", print_hash_value);
    return (int)(crc32_context ^ 0xFFFFFFFFUL);
}
