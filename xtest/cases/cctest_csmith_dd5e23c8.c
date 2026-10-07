// SPDX-License-Identifier: GPL-3.0
// cctest_csmith_dd5e23c8.c --- cctest case csmith_dd5e23c8 (csmith seed 3713934280)
// Copyright (c) 2026 Jakob Kastelic

/* @expect 0x85178df4 */
/* @exp_ticks 0x134d */
/* @sim_err 3138 */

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

// Options:   -s 3713934280 -o /tmp/csmith_gen__aewkcx1/csmith.c --concise --no-pointers --no-volatiles --no-volatile-pointers --no-bitfields --max-funcs 4 --max-block-size 3 --max-block-depth 3 --max-expr-complexity 5 --max-array-dim 3 --max-array-len-per-dim 5 --max-struct-fields 6 --max-union-fields 4

static long __undefined;


struct S0 {
   const int32_t  f0;
};

#pragma pack(push)
#pragma pack(1)
struct S1 {
   uint64_t  f0;
   int32_t  f1;
   int16_t  f2;
};
#pragma pack(pop)

#pragma pack(push)
#pragma pack(1)
struct S2 {
   struct S1  f0;
   struct S1  f1;
};
#pragma pack(pop)

union U3 {
   int8_t  f0;
   uint32_t  f1;
};

union U4 {
   int8_t  f0;
};


static uint32_t g_9 = 4294967291UL;
static int16_t g_39 = 0x923FL;
static int32_t g_55 = 0x0E7AF825L;
static int32_t g_61 = 0L;
static uint32_t g_80 = 0xEFE548C1L;
static int8_t g_83[5][2] = {{(-1L),(-8L)},{0xBAL,(-1L)},{0x9EL,0x9EL},{0x9EL,(-1L)},{0xBAL,(-8L)}};
static int8_t g_96 = 4L;
static int32_t g_97 = 0L;
static int16_t g_150 = 0x9C53L;
static uint16_t g_151 = 0xCEC7L;
static int32_t g_194 = 0x8F7BE493L;
static uint64_t g_195 = 18446744073709551615UL;
static uint64_t g_214 = 18446744073709551615UL;
static int32_t g_232 = 0xA72973F1L;
static int8_t g_233 = 0x68L;
static int32_t g_237 = (-1L);
static uint32_t g_240 = 0x919F614CL;
static struct S1 g_259 = {18446744073709551606UL,0x756E3194L,0xD7D1L};
static uint32_t g_280 = 0x81A09870L;
static struct S2 g_305[4] = {{{0xE878FDA2760C7681LL,1L,1L},{0xE4E2F047D9953DBDLL,0xA67AD855L,0xD5EFL}},{{0xE878FDA2760C7681LL,1L,1L},{0xE4E2F047D9953DBDLL,0xA67AD855L,0xD5EFL}},{{0xE878FDA2760C7681LL,1L,1L},{0xE4E2F047D9953DBDLL,0xA67AD855L,0xD5EFL}},{{0xE878FDA2760C7681LL,1L,1L},{0xE4E2F047D9953DBDLL,0xA67AD855L,0xD5EFL}}};
static uint32_t g_331 = 0x241AC8A1L;
static int16_t g_358 = 1L;
static int64_t g_359[5][2] = {{0xA55DB8D7A7FA219FLL,0xA55DB8D7A7FA219FLL},{0xA55DB8D7A7FA219FLL,0xA55DB8D7A7FA219FLL},{0xA55DB8D7A7FA219FLL,0xA55DB8D7A7FA219FLL},{0xA55DB8D7A7FA219FLL,0xA55DB8D7A7FA219FLL},{0xA55DB8D7A7FA219FLL,0xA55DB8D7A7FA219FLL}};



static uint64_t  func_1(void);
static struct S1  func_2(uint32_t  p_3, struct S2  p_4);
static union U3  func_5(uint16_t  p_6);
static int64_t  func_19(uint32_t  p_20);




static uint64_t  func_1(void)
{ 
    uint32_t l_12[5][3];
    int32_t l_17 = 0xEC58F553L;
    int32_t l_18 = 0x8407374FL;
    struct S2 l_268[1] = {{{18446744073709551615UL,0x44A9B1B6L,8L},{1UL,6L,0x290AL}}};
    int i, j;
    for (i = 0; i < 5; i++)
    {
        for (j = 0; j < 3; j++)
            l_12[i][j] = 0xD24B5E49L;
    }
    l_268[0].f1 = func_2((func_5((safe_add_func_int64_t_s_s((l_18 |= (g_9 | ((safe_rshift_func_uint16_t_u_u(l_12[2][0], (safe_div_func_int16_t_s_s((safe_rshift_func_int8_t_s_u(0xBBL, (l_17 = l_12[4][1]))), g_9)))) == l_12[4][1]))), 0x5900B0881DDA8DB8LL))) , 0x45D199DAL), l_268[0]);
    return l_268[0].f1.f2;
}



static struct S1  func_2(uint32_t  p_3, struct S2  p_4)
{ 
    const int32_t l_269 = (-4L);
    int32_t l_274 = 3L;
    int32_t l_276 = 1L;
    int32_t l_279 = 0xC0EDF71BL;
    struct S2 l_296 = {{18446744073709551615UL,-1L,4L},{0xFA103EE57E153554LL,0xF05B9293L,0xA2F9L}};
    uint8_t l_329 = 0xF7L;
    int8_t l_360[3];
    struct S0 l_379 = {6L};
    int i;
    for (i = 0; i < 3; i++)
        l_360[i] = 0L;
    if ((l_274 = ((l_269 >= (safe_div_func_uint64_t_u_u((((safe_mod_func_int16_t_s_s(6L, l_269)) > l_269) || g_195), g_237))) > 248UL)))
    { 
        int16_t l_275 = (-6L);
        int32_t l_277 = (-1L);
        int32_t l_278 = (-6L);
        int64_t l_340 = (-9L);
        g_280++;
lbl_334:
        l_279 ^= (((safe_rshift_func_uint8_t_u_u((safe_mod_func_int16_t_s_s(((safe_add_func_uint32_t_u_u(g_150, (l_278 = 7UL))) , ((g_232 = (safe_sub_func_int32_t_s_s((((safe_mul_func_uint8_t_u_u((~(safe_lshift_func_uint16_t_u_s((l_296 , ((safe_rshift_func_int16_t_s_s((safe_add_func_uint16_t_u_u(((safe_sub_func_uint16_t_u_u((safe_sub_func_uint32_t_u_u(g_61, 0L)), l_269)) > g_55), g_240)), p_4.f0.f2)) >= 0x5B23L)), g_97))), p_4.f1.f2)) | g_83[3][1]) && l_278), g_280))) != g_61)), 1UL)), 0)) > 65527UL) <= g_61);
        if (g_232)
        { 
            uint64_t l_312 = 18446744073709551609UL;
            int32_t l_315[4][1][4] = {{{0x670A20FCL,0x670A20FCL,0x670A20FCL,0x670A20FCL}},{{0x670A20FCL,0x670A20FCL,0x670A20FCL,0x670A20FCL}},{{0x670A20FCL,0x670A20FCL,0x670A20FCL,0x670A20FCL}},{{0x670A20FCL,0x670A20FCL,0x670A20FCL,0x670A20FCL}}};
            uint32_t l_328 = 0UL;
            int i, j, k;
            if ((g_305[3] , (p_4.f0.f2 >= ((safe_mod_func_uint8_t_u_u((safe_add_func_uint8_t_u_u(((safe_rshift_func_uint16_t_u_u(g_233, (++l_312))) ^ (p_4.f0.f2 , l_315[2][0][1])), g_305[3].f1.f2)), g_39)) , g_240))))
            { 
                int8_t l_320 = (-5L);
                int32_t l_327 = 0xFD4EDF9DL;
                int8_t l_330 = (-8L);
                l_279 = (safe_mul_func_int8_t_s_s((safe_add_func_int8_t_s_s((((0x88L < (((l_274 &= ((p_4.f1.f0 > l_320) < (l_278 ^= (l_327 |= (safe_mul_func_uint8_t_u_u((l_315[3][0][1] = (safe_lshift_func_uint8_t_u_s(((safe_sub_func_uint16_t_u_u(l_315[2][0][1], (-5L))) | 0x75902A8FL), 4))), 0xE4L)))))) & l_328) > 6UL)) , 0xA1L) , 0x57L), l_329)), l_320));
                l_278 = 0xA5B5B071L;
                --g_331;
            }
            else
            { 
                if (g_237)
                    goto lbl_334;
            }
            for (p_4.f1.f2 = 0; (p_4.f1.f2 > 18); p_4.f1.f2 = safe_add_func_uint32_t_u_u(p_4.f1.f2, 7))
            { 
                return g_305[3].f0;
            }
            for (p_4.f1.f2 = 0; (p_4.f1.f2 == (-19)); --p_4.f1.f2)
            { 
                int8_t l_339 = 2L;
                uint64_t l_341 = 3UL;
                l_279 ^= l_296.f1.f1;
                --l_341;
            }
        }
        else
        { 
            int32_t l_361 = 0xDD6AA6D1L;
            int32_t l_364 = 0xA33F3846L;
            int32_t l_365 = 1L;
            l_360[2] |= (safe_div_func_int8_t_s_s((safe_rshift_func_uint8_t_u_u(g_240, (((safe_lshift_func_int8_t_s_u(p_4.f0.f0, (g_359[0][0] |= (safe_mul_func_uint8_t_u_u((safe_mul_func_int8_t_s_s(((-5L) && ((safe_rshift_func_uint16_t_u_u((safe_add_func_uint8_t_u_u((g_259.f2 | p_3), g_358)), 15)) <= 65535UL)), p_4.f1.f1)), p_4.f1.f2))))) <= 0x120B9359L) , l_269))), g_305[3].f0.f0));
            l_365 |= ((l_361 ^= 0x00L) == ((safe_lshift_func_uint8_t_u_u(l_364, 2)) >= l_364));
        }
    }
    else
    { 
        union U3 l_380 = {0xF1L};
        for (l_296.f1.f2 = 0; (l_296.f1.f2 <= 3); l_296.f1.f2 += 1)
        { 
            uint32_t l_375[4];
            int32_t l_376 = 7L;
            int i;
            for (i = 0; i < 4; i++)
                l_375[i] = 0x60E697D6L;
            if (p_4.f1.f0)
                break;
            l_376 = ((safe_rshift_func_int16_t_s_s((safe_sub_func_int64_t_s_s(g_150, (safe_sub_func_int8_t_s_s((l_276 |= (safe_rshift_func_uint8_t_u_u(g_195, 2))), (l_296.f0.f2 || (((((g_232 = (l_375[2] = (~g_331))) ^ g_240) , l_296.f1.f0) , p_4.f1.f0) ^ p_4.f1.f2)))))), 6)) > g_305[3].f0.f2);
        }
        g_194 = ((l_279 ^= p_4.f0.f2) & ((((safe_rshift_func_uint16_t_u_u(((((l_276 &= 0xDDL) || (((l_379 , ((l_276 = (-6L)) | p_4.f1.f0)) ^ 0x210CL) ^ g_240)) > p_4.f0.f2) > l_360[2]), p_4.f1.f1)) || (-1L)) , l_380) , l_380.f0));
    }
    g_97 = p_4.f1.f2;
    return p_4.f0;
}



static union U3  func_5(uint16_t  p_6)
{ 
    uint64_t l_21[3][2] = {{0x117216709E149CFFLL,0xE33ECDC0F1FA6F63LL},{0x117216709E149CFFLL,0x117216709E149CFFLL},{0xE33ECDC0F1FA6F63LL,0xE33ECDC0F1FA6F63LL}};
    int32_t l_182 = 0xB76923BBL;
    int32_t l_185[1][2];
    int64_t l_224 = 0L;
    struct S1 l_249 = {5UL,0x439624B0L,-10L};
    union U3 l_267[2] = {{1L},{1L}};
    int i, j;
    for (i = 0; i < 1; i++)
    {
        for (j = 0; j < 2; j++)
            l_185[i][j] = (-1L);
    }
    if ((g_9 >= func_19((l_21[1][0] = 0x52E4A6B2L))))
    { 
        uint16_t l_170[2];
        int32_t l_180 = 0L;
        int16_t l_183 = 0L;
        uint64_t l_184 = 5UL;
        int32_t l_215 = (-1L);
        int i;
        for (i = 0; i < 2; i++)
            l_170[i] = 0x1000L;
        if (((-6L) <= (safe_mul_func_int16_t_s_s(((((safe_rshift_func_uint16_t_u_u(l_21[0][0], (safe_sub_func_uint8_t_u_u(p_6, l_21[0][1])))) == 0xF7C90A92FA667865LL) & p_6) < 1L), l_21[1][0]))))
        { 
            union U3 l_181[5][3] = {{{1L},{1L},{1L}},{{1L},{1L},{1L}},{{1L},{1L},{1L}},{{1L},{1L},{1L}},{{1L},{1L},{1L}}};
            struct S1 l_188 = {18446744073709551612UL,1L,-1L};
            int32_t l_190 = 0xE12F5BDEL;
            int32_t l_191 = 0x6033E333L;
            int i, j;
            for (g_55 = 0; (g_55 <= (-5)); --g_55)
            { 
                l_185[0][0] &= (l_184 = (safe_rshift_func_int16_t_s_u((safe_sub_func_int16_t_s_s(((((safe_sub_func_uint8_t_u_u(g_83[4][0], (0x36F0E25250D90914LL != (l_170[0] ^ ((safe_unary_minus_func_uint8_t_u((((((l_180 &= (safe_div_func_uint8_t_u_u(((safe_div_func_int8_t_s_s((safe_lshift_func_int16_t_s_s((safe_add_func_int32_t_s_s((0xE64DF401L ^ p_6), 4294967290UL)), 5)), g_96)) <= g_80), 0xA8L))) , l_181[2][1]) , g_150) && l_182) , p_6))) <= p_6))))) != l_183) | 0xA9757F069B646BD1LL) ^ 0x5E14L), p_6)), l_170[0])));
            }
            for (l_183 = 15; (l_183 > 22); l_183 = safe_add_func_uint8_t_u_u(l_183, 8))
            { 
                struct S1 l_189 = {0xB704C175E38545A4LL,-4L,0x757CL};
                int32_t l_192 = 0xC7D0B8D7L;
                int32_t l_193 = 0xF9DC3F5DL;
                l_189 = l_188;
                if (g_150)
                    continue;
                ++g_195;
            }
        }
        else
        { 
            int32_t l_200 = 0xCCB4D10AL;
            int32_t l_201 = 0x2380DBE1L;
            l_185[0][0] ^= (2UL > ((((safe_mod_func_uint32_t_u_u((g_151 , 9UL), g_80)) || 0x7528L) && l_200) || p_6));
            for (g_151 = 0; (g_151 <= 1); g_151 += 1)
            { 
                l_201 &= (((((8L < ((((l_200 < (g_194 & g_9)) | (-1L)) > g_80) != g_195)) , g_55) , 7L) , p_6) == g_9);
                if (g_9)
                    break;
                g_194 ^= (-1L);
            }
            l_180 = l_200;
        }
        l_215 = ((safe_div_func_int8_t_s_s(((safe_sub_func_int64_t_s_s((g_214 = ((safe_add_func_int64_t_s_s((g_55 <= (l_185[0][0] |= (l_180 = l_184))), (0xE5BDD16FL < (safe_sub_func_int64_t_s_s((((safe_mod_func_uint16_t_u_u(((safe_rshift_func_int8_t_s_u(g_195, l_21[1][0])) != l_182), g_9)) >= l_183) < 0x51952070L), 0x69C4AB7F0B09D080LL))))) == p_6)), l_182)) >= g_195), (-1L))) >= p_6);
    }
    else
    { 
        int32_t l_223 = 0L;
        int32_t l_231 = 0x39D7BC26L;
        int32_t l_235 = 9L;
        int32_t l_238[3][3][2] = {{{0xF4B611BEL,0xF4B611BEL},{5L,0xF4B611BEL},{0xF4B611BEL,5L}},{{0xF4B611BEL,0xF4B611BEL},{5L,0xF4B611BEL},{0xF4B611BEL,5L}},{{0xF4B611BEL,0xF4B611BEL},{5L,0xF4B611BEL},{0xF4B611BEL,5L}}};
        uint32_t l_243 = 18446744073709551612UL;
        int i, j, k;
        if ((!(safe_mul_func_int8_t_s_s((l_223 = (((safe_mod_func_uint16_t_u_u(((0xA47F40BF26BA33B8LL == ((((g_151 = ((-4L) ^ ((safe_sub_func_uint8_t_u_u(0UL, l_223)) || 0L))) & l_185[0][0]) | 0x7803L) <= p_6)) || 0xF27BL), g_9)) , g_39) , 0x6EL)), p_6))))
        { 
            uint32_t l_225 = 1UL;
            ++l_225;
        }
        else
        { 
            int32_t l_230[3];
            int i;
            for (i = 0; i < 3; i++)
                l_230[i] = 0x363CAE3FL;
            for (g_96 = 10; (g_96 < (-29)); --g_96)
            { 
                int16_t l_234 = 0x520CL;
                int32_t l_236 = 0x34852D9DL;
                int32_t l_239[3][1];
                int i, j;
                for (i = 0; i < 3; i++)
                {
                    for (j = 0; j < 1; j++)
                        l_239[i][j] = 0L;
                }
                g_240--;
            }
            l_243--;
            for (g_150 = (-29); (g_150 < (-30)); g_150 = safe_sub_func_uint16_t_u_u(g_150, 6))
            { 
                struct S1 l_248 = {0UL,9L,0xA01DL};
                l_249 = l_248;
                g_194 &= (!(safe_mod_func_int8_t_s_s((safe_mul_func_int8_t_s_s((safe_div_func_int16_t_s_s((((safe_mod_func_int16_t_s_s(((l_235 | l_238[2][1][1]) < (g_55 && p_6)), g_61)) && p_6) > 5UL), 0x2C9FL)), 8L)), p_6)));
                g_259 = g_259;
            }
        }
    }
    g_232 = (~(safe_sub_func_int16_t_s_s(l_21[0][1], (safe_lshift_func_int8_t_s_s((safe_sub_func_uint8_t_u_u((0xA528L ^ 1L), (p_6 < p_6))), l_182)))));
    l_185[0][0] = p_6;
    return l_267[1];
}



static int64_t  func_19(uint32_t  p_20)
{ 
    struct S1 l_26[1] = {{18446744073709551615UL,0xC5533F2AL,0xADD3L}};
    int32_t l_27[4][5] = {{0x9242039CL,0xF8EF5D3CL,4L,0x9242039CL,0xA447D051L},{0x114FF6A9L,0x9242039CL,9L,0x9242039CL,0x114FF6A9L},{4L,0xFB108F98L,0xF8EF5D3CL,0xA447D051L,0xFB108F98L},{0x114FF6A9L,0xF8EF5D3CL,0xF8EF5D3CL,0x114FF6A9L,0xA447D051L}};
    int32_t l_28 = 5L;
    int16_t l_53 = 0x3599L;
    uint32_t l_74 = 0xEC7D6112L;
    int16_t l_79 = 0x9F6CL;
    int i, j;
    if ((l_28 = (safe_sub_func_uint16_t_u_u((safe_add_func_int32_t_s_s((p_20 && (0xA104L >= (l_26[0] , (l_27[2][1] &= ((l_26[0].f0 & 255UL) || l_26[0].f0))))), g_9)), 0x32DCL))))
    { 
        uint64_t l_38 = 0UL;
        int32_t l_54 = 0x7FD735AEL;
lbl_60:
        g_39 = (safe_div_func_uint16_t_u_u((safe_mul_func_uint8_t_u_u(((safe_unary_minus_func_uint64_t_u(0x9BA600AC80EABF55LL)) >= (g_9 & ((safe_div_func_int8_t_s_s(l_26[0].f0, (safe_sub_func_int8_t_s_s((l_26[0] , p_20), p_20)))) | l_38))), 0x7AL)), l_38));
        for (g_39 = (-12); (g_39 < (-5)); g_39++)
        { 
            const union U4 l_48 = {7L};
            g_55 = ((l_27[2][1] = 65529UL) <= (((0xA0L ^ (((((((safe_div_func_int64_t_s_s((safe_rshift_func_int8_t_s_s(((l_48 , (safe_mod_func_uint64_t_u_u((((safe_rshift_func_uint16_t_u_u(l_26[0].f2, l_28)) | p_20) && 0xE879L), 0x24BD9F5B60AA0707LL))) && g_39), 4)), g_9)) <= g_9) & p_20) ^ g_39) != l_48.f0) < l_53) < l_54)) | 1L) ^ g_39));
            for (p_20 = 0; (p_20 == 1); ++p_20)
            { 
                if (l_54)
                    break;
            }
            for (l_38 = 0; (l_38 >= 4); l_38 = safe_add_func_uint8_t_u_u(l_38, 8))
            { 
                uint64_t l_62 = 18446744073709551615UL;
                struct S1 l_65 = {0x7F58E9526DE3FE27LL,0L,0xE644L};
                if (l_54)
                    goto lbl_60;
                l_62++;
                l_27[2][1] = (((0x88L != ((l_65 , l_48) , g_55)) != l_48.f0) && p_20);
            }
        }
    }
    else
    { 
        uint16_t l_70 = 4UL;
        int32_t l_73[1][4];
        struct S1 l_125 = {0x69A1ECA9F70EF1A5LL,0x783AD51AL,0x0D59L};
        struct S2 l_143[2] = {{{18446744073709551615UL,2L,0x6E64L},{0xF7B2E30712596962LL,0x8B9B0A51L,0x9D58L}},{{18446744073709551615UL,2L,0x6E64L},{0xF7B2E30712596962LL,0x8B9B0A51L,0x9D58L}}};
        int i, j;
        for (i = 0; i < 1; i++)
        {
            for (j = 0; j < 4; j++)
                l_73[i][j] = 0x0FD02F95L;
        }
        l_70 |= (safe_sub_func_uint64_t_u_u(((-1L) <= (safe_sub_func_uint8_t_u_u((0x93872454177E56D7LL | (g_61 == g_61)), p_20))), p_20));
        if (g_39)
            goto lbl_84;
lbl_84:
        g_61 = ((g_39 = ((l_70 <= (safe_rshift_func_uint16_t_u_s((l_74++), 6))) >= (safe_div_func_uint32_t_u_u(4294967287UL, ((g_80 = l_79) & (g_83[3][1] = ((safe_rshift_func_int8_t_s_s(g_9, 6)) && 4294967291UL))))))) && g_61);
        if ((safe_sub_func_int16_t_s_s((safe_mod_func_int8_t_s_s(((l_27[2][1] = g_80) <= ((~(safe_add_func_int16_t_s_s(((l_73[0][3] & ((g_96 = (safe_lshift_func_int8_t_s_u(p_20, l_26[0].f2))) && l_26[0].f2)) < l_73[0][0]), g_97))) == 1L)), g_61)), l_70)))
        { 
            uint32_t l_107 = 0x53AF010AL;
            uint64_t l_108[5];
            int32_t l_136 = 1L;
            int32_t l_138 = 0x36710489L;
            const struct S2 l_142 = {{0UL,0L,-1L},{0x235839F227602C2FLL,0xD8A0C824L,0x37CDL}};
            int i;
            for (i = 0; i < 5; i++)
                l_108[i] = 18446744073709551611UL;
lbl_147:
            l_73[0][0] &= ((~((safe_mul_func_uint16_t_u_u(((safe_rshift_func_uint16_t_u_u(g_83[2][1], (safe_rshift_func_int8_t_s_u(l_74, (safe_mod_func_int8_t_s_s((l_108[0] |= l_107), (safe_add_func_uint32_t_u_u(g_55, 0x6612900EL)))))))) || l_70), g_97)) < 6UL)) && g_61);
            if ((safe_unary_minus_func_int64_t_s((g_9 , ((safe_div_func_uint32_t_u_u(4294967288UL, ((~(((((safe_sub_func_uint16_t_u_u(((safe_mul_func_int16_t_s_s(g_55, (safe_add_func_uint32_t_u_u((((safe_sub_func_int64_t_s_s((l_73[0][2] = (safe_add_func_int64_t_s_s((l_125 , 0x2A5121EC5D866FAELL), 0x491F1F153C6A96B5LL))), p_20)) < g_9) || p_20), l_70)))) < (-1L)), l_27[3][1])) , (-1L)) , g_61) , p_20) , p_20)) && p_20))) & l_108[4])))))
            { 
                uint32_t l_126 = 0UL;
                int32_t l_137 = 1L;
                uint16_t l_139 = 0xB394L;
                l_126 = (0x2FD53FEA8E8ED7A3LL || p_20);
                l_27[2][1] = ((safe_mul_func_int16_t_s_s(g_83[3][1], (+(safe_div_func_uint32_t_u_u(((safe_mod_func_uint16_t_u_u(p_20, p_20)) | (safe_lshift_func_uint8_t_u_s(l_108[0], 6))), 0xA5B985A9L))))) , (-1L));
                ++l_139;
            }
            else
            { 
                int32_t l_146 = (-5L);
                l_143[1] = l_142;
                g_97 &= (safe_add_func_int8_t_s_s(l_146, g_80));
                if (g_39)
                    goto lbl_147;
            }
            g_61 = (-9L);
        }
        else
        { 
            for (g_61 = 14; (g_61 != 18); ++g_61)
            { 
                l_28 = 1L;
                return g_96;
            }
            --g_151;
            l_73[0][2] ^= p_20;
        }
    }
    return g_39;
}





int test_main(void)
{
    int i, j;
    int print_hash_value = 0;

    platform_main_begin();
    crc32_gentab();
    func_1();
    transparent_crc(g_9, "g_9", print_hash_value);
    transparent_crc(g_39, "g_39", print_hash_value);
    transparent_crc(g_55, "g_55", print_hash_value);
    transparent_crc(g_61, "g_61", print_hash_value);
    transparent_crc(g_80, "g_80", print_hash_value);
    for (i = 0; i < 5; i++)
    {
        for (j = 0; j < 2; j++)
        {
            transparent_crc(g_83[i][j], "g_83[i][j]", print_hash_value);

        }
    }
    transparent_crc(g_96, "g_96", print_hash_value);
    transparent_crc(g_97, "g_97", print_hash_value);
    transparent_crc(g_150, "g_150", print_hash_value);
    transparent_crc(g_151, "g_151", print_hash_value);
    transparent_crc(g_194, "g_194", print_hash_value);
    transparent_crc(g_195, "g_195", print_hash_value);
    transparent_crc(g_214, "g_214", print_hash_value);
    transparent_crc(g_232, "g_232", print_hash_value);
    transparent_crc(g_233, "g_233", print_hash_value);
    transparent_crc(g_237, "g_237", print_hash_value);
    transparent_crc(g_240, "g_240", print_hash_value);
    transparent_crc(g_259.f0, "g_259.f0", print_hash_value);
    transparent_crc(g_259.f1, "g_259.f1", print_hash_value);
    transparent_crc(g_259.f2, "g_259.f2", print_hash_value);
    transparent_crc(g_280, "g_280", print_hash_value);
    for (i = 0; i < 4; i++)
    {
        transparent_crc(g_305[i].f0.f0, "g_305[i].f0.f0", print_hash_value);
        transparent_crc(g_305[i].f0.f1, "g_305[i].f0.f1", print_hash_value);
        transparent_crc(g_305[i].f0.f2, "g_305[i].f0.f2", print_hash_value);
        transparent_crc(g_305[i].f1.f0, "g_305[i].f1.f0", print_hash_value);
        transparent_crc(g_305[i].f1.f1, "g_305[i].f1.f1", print_hash_value);
        transparent_crc(g_305[i].f1.f2, "g_305[i].f1.f2", print_hash_value);

    }
    transparent_crc(g_331, "g_331", print_hash_value);
    transparent_crc(g_358, "g_358", print_hash_value);
    for (i = 0; i < 5; i++)
    {
        for (j = 0; j < 2; j++)
        {
            transparent_crc(g_359[i][j], "g_359[i][j]", print_hash_value);

        }
    }
    return (int)(crc32_context ^ 0xFFFFFFFFUL);
}
