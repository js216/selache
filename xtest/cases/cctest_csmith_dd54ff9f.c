// SPDX-License-Identifier: GPL-3.0
// cctest_csmith_dd54ff9f.c --- cctest case csmith_dd54ff9f (csmith seed 3713335199)
// Copyright (c) 2026 Jakob Kastelic

/* @expect 0x8a9e6f6c */
/* @exp_ticks 0x1566 */
/* @sim_err 3440 */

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

// Options:   -s 3713335199 -o /tmp/csmith_gen_4afzftzz/csmith.c --concise --no-pointers --no-volatiles --no-volatile-pointers --no-bitfields --max-funcs 4 --max-block-size 3 --max-block-depth 3 --max-expr-complexity 5 --max-array-dim 3 --max-array-len-per-dim 5 --max-struct-fields 6 --max-union-fields 4

static long __undefined;


struct S0 {
   const uint64_t  f0;
};

union U1 {
   uint32_t  f0;
   int8_t  f1;
};

union U2 {
   uint32_t  f0;
   uint8_t  f1;
   uint32_t  f2;
   uint32_t  f3;
};


static int32_t g_2 = 0x4F402E31L;
static uint64_t g_7 = 0UL;
static union U2 g_29 = {4294967295UL};
static int32_t g_30[2][3][5] = {{{(-4L),(-1L),(-4L),(-4L),(-1L)},{(-5L),(-1L),(-1L),(-5L),(-1L)},{(-1L),(-1L),0x321EE01EL,(-1L),(-1L)}},{{(-1L),(-5L),(-1L),(-1L),(-5L)},{(-1L),(-4L),(-4L),(-1L),(-4L)},{(-5L),(-5L),0x55126ED4L,(-5L),(-5L)}}};
static uint64_t g_40 = 0xE9C7D4E785E8A77FLL;
static int8_t g_41 = 3L;
static int16_t g_93 = 0L;
static int16_t g_117[3][4][5] = {{{0x4D99L,1L,0x2066L,0L,0x9E3AL},{9L,0x6D1DL,8L,9L,0xB2F7L},{0x592EL,0x89E4L,(-4L),1L,1L},{0L,8L,(-1L),(-1L),0x6D1DL}},{{0x4D99L,0xAF61L,(-1L),0L,0xF1B0L},{0L,0x4D99L,1L,0x2066L,0L},{(-1L),0xB2F7L,(-1L),0xF1B0L,0xB2F7L},{0xB2F7L,(-4L),(-1L),0L,0xF1B0L}},{{8L,0L,0x9E3AL,0L,8L},{7L,0L,8L,0xF1B0L,0x7665L},{0x2066L,0xAF61L,(-4L),0x2066L,(-1L)},{0L,0x6D1DL,0x9E3AL,0L,0x7665L}}};
static union U1 g_141 = {0x3400617AL};
static int16_t g_151 = 0xA7CEL;
static int32_t g_160 = 0xD8165919L;
static int16_t g_162 = (-8L);
static uint64_t g_169 = 0x9CB0568AF3DB6E5CLL;
static int8_t g_184 = 6L;
static int64_t g_189 = 9L;
static int64_t g_191 = 0x90A4FBDCD36C6765LL;
static int32_t g_192 = 0xA7E552D9L;
static int32_t g_195 = (-10L);
static int8_t g_199 = 0x3CL;
static uint64_t g_203 = 9UL;
static int32_t g_225 = (-5L);
static uint32_t g_226 = 18446744073709551615UL;
static uint8_t g_320 = 246UL;
static int32_t g_448 = 0x1A0963B4L;
static uint32_t g_449 = 18446744073709551610UL;
static struct S0 g_459 = {0x0134D590DD943C45LL};
static uint32_t g_498 = 5UL;
static int16_t g_515 = 1L;
static uint32_t g_518[3][4] = {{4294967295UL,4294967295UL,4294967295UL,4294967295UL},{4294967295UL,4294967295UL,4294967295UL,4294967295UL},{4294967295UL,4294967295UL,4294967295UL,4294967295UL}};
static uint32_t g_532 = 0UL;



static uint32_t  func_1(void);
static int16_t  func_5(const int16_t  p_6);
static int8_t  func_9(uint8_t  p_10);
static uint8_t  func_11(int32_t  p_12, int8_t  p_13, int32_t  p_14, union U1  p_15);




static uint32_t  func_1(void)
{ 
    uint8_t l_8 = 0x66L;
    int32_t l_19 = 0xC7A8CF1DL;
    uint16_t l_486 = 0xF964L;
    int32_t l_495 = 0x0D7CE314L;
    for (g_2 = 0; (g_2 <= (-10)); g_2--)
    { 
        const uint64_t l_18 = 0x278C007C7BE02189LL;
        union U1 l_20[1][4][2] = {{{{7UL},{7UL}},{{7UL},{7UL}},{{7UL},{7UL}},{{7UL},{7UL}}}};
        int32_t l_433 = (-1L);
        int i, j, k;
        l_433 = ((func_5(((l_8 = (g_7 = g_2)) <= (func_9(func_11((safe_mul_func_int8_t_s_s(l_18, (l_19 , l_19))), g_2, g_2, l_20[0][1][1])) ^ l_20[0][1][1].f1))) ^ l_19) , l_20[0][1][1].f0);
        for (g_29.f0 = 0; (g_29.f0 <= 1); g_29.f0 += 1)
        { 
            int64_t l_444 = 0xB254463AE84093F6LL;
            int32_t l_447 = 0L;
            l_433 = (g_30[0][0][0] < (safe_mod_func_int64_t_s_s((!(safe_add_func_int64_t_s_s(0xAF9B95104FE50B7DLL, ((safe_sub_func_uint32_t_u_u((g_141.f0 ^= (safe_unary_minus_func_uint8_t_u((safe_rshift_func_uint8_t_u_s(((((l_444 = ((g_192 == l_19) | 0xFFL)) , g_192) >= 0x3E13L) | l_19), 6))))), 0UL)) || 0x31L)))), l_19)));
            for (g_151 = 1; (g_151 >= 0); g_151 -= 1)
            { 
                int16_t l_445 = 6L;
                int32_t l_446 = 0L;
                int i, j, k;
                --g_449;
                return g_30[g_151][g_29.f0][(g_29.f0 + 3)];
            }
        }
    }
    if (l_8)
    { 
        uint8_t l_458[5] = {9UL,9UL,9UL,9UL,9UL};
        uint16_t l_469 = 1UL;
        int32_t l_488 = 0x9F39AA6EL;
        union U1 l_493 = {1UL};
        int i;
lbl_496:
        l_19 = (((0x3DL <= ((safe_sub_func_uint8_t_u_u((safe_add_func_int8_t_s_s(g_29.f0, g_203)), (safe_mod_func_uint16_t_u_u((0x65DDL || l_458[2]), g_30[0][2][4])))) & l_458[2])) | l_19) <= 5UL);
        if (g_41)
        { 
            int32_t l_487 = 0x8B057CBBL;
            int32_t l_497 = 0L;
            if (((((((g_459 , (safe_mod_func_uint16_t_u_u((safe_mod_func_uint8_t_u_u(((safe_sub_func_int16_t_s_s((safe_unary_minus_func_int16_t_s((((safe_sub_func_uint32_t_u_u(g_29.f1, 0xD53E3E4CL)) | l_19) && 0x52FDL))), 0L)) || g_448), l_458[3])), l_19))) <= 0xA32E880EL) ^ l_469) < 0x4280L) , 0L) != l_19))
            { 
                uint16_t l_482 = 65535UL;
                g_2 = ((((g_117[0][0][1] = ((safe_mul_func_uint16_t_u_u((safe_lshift_func_uint16_t_u_u(((g_449 |= g_29.f1) , 0UL), 6)), (!(l_488 = ((safe_mul_func_int8_t_s_s((!(((safe_div_func_uint16_t_u_u((safe_mod_func_int32_t_s_s(l_482, ((~(safe_mod_func_uint64_t_u_u((g_29.f1 >= l_19), g_191))) & l_486))), l_487)) >= l_19) & g_195)), g_93)) > g_192))))) == g_141.f0)) || l_488) , 0x9F5DL) && l_482);
            }
            else
            { 
                uint32_t l_494 = 0UL;
                l_495 |= (safe_sub_func_int16_t_s_s(((safe_rshift_func_uint16_t_u_s(((l_493 , 0x0BF3L) >= (0x2B05L ^ (l_494 = (l_487 , l_19)))), 1)) , g_141.f1), l_487));
                if (g_29.f2)
                    goto lbl_496;
                ++g_498;
            }
            return g_225;
        }
        else
        { 
            int32_t l_514 = (-6L);
            g_448 = 1L;
            l_495 = 0x8354CC95L;
            g_195 &= (safe_rshift_func_uint16_t_u_s((safe_div_func_int16_t_s_s((safe_mod_func_uint8_t_u_u(((0x7C8F7EC8016601FFLL == (safe_add_func_uint32_t_u_u((safe_mod_func_int32_t_s_s(((~(l_493.f0 >= 0UL)) || (safe_sub_func_int8_t_s_s((((g_515 |= ((l_514 || l_514) , g_191)) || g_41) != 9L), g_199))), g_191)), l_493.f1))) && 0xC2L), g_226)), l_493.f1)), 7));
        }
        for (g_448 = (-27); (g_448 != 11); g_448++)
        { 
            l_488 = 0xC4BAA0E2L;
        }
    }
    else
    { 
        int32_t l_531 = 0x69CB72F1L;
        ++g_518[2][2];
        if (((g_117[0][3][0] ^ (safe_mod_func_int16_t_s_s((safe_add_func_uint16_t_u_u(g_141.f1, ((safe_div_func_uint8_t_u_u(((safe_sub_func_int64_t_s_s((safe_rshift_func_int16_t_s_u(0x8922L, 14)), l_19)) == l_19), 0x60L)) <= l_8))), 0x955CL))) & l_531))
        { 
            return g_7;
        }
        else
        { 
            return g_532;
        }
    }
    g_195 = g_195;
    return l_486;
}



static int16_t  func_5(const int16_t  p_6)
{ 
    int8_t l_328[3];
    int32_t l_353 = 0xD3D122B5L;
    uint16_t l_400 = 0xCCBDL;
    int32_t l_413[3][1][2] = {{{4L,4L}},{{4L,4L}},{{4L,4L}}};
    int i, j, k;
    for (i = 0; i < 3; i++)
        l_328[i] = 6L;
    for (g_29.f1 = 0; (g_29.f1 < 32); g_29.f1 = safe_add_func_int64_t_s_s(g_29.f1, 2))
    { 
        uint16_t l_329[1];
        uint8_t l_338[3][5] = {{1UL,1UL,0UL,1UL,1UL},{1UL,1UL,1UL,1UL,1UL},{1UL,1UL,1UL,1UL,1UL}};
        uint32_t l_352 = 3UL;
        int32_t l_354[3];
        int i, j;
        for (i = 0; i < 1; i++)
            l_329[i] = 0x8D2AL;
        for (i = 0; i < 3; i++)
            l_354[i] = 1L;
        l_329[0] ^= (~((safe_rshift_func_int16_t_s_s(p_6, p_6)) ^ ((safe_div_func_uint16_t_u_u(0xEDA8L, (g_29 , p_6))) ^ l_328[2])));
        for (g_151 = 9; (g_151 > 8); g_151 = safe_sub_func_int16_t_s_s(g_151, 8))
        { 
            for (g_162 = (-30); (g_162 < (-21)); g_162 = safe_add_func_uint16_t_u_u(g_162, 4))
            { 
                g_225 ^= ((g_141.f0 = (safe_mod_func_uint16_t_u_u((l_329[0] & ((1L == g_192) < (safe_lshift_func_uint16_t_u_s(l_338[0][4], 10)))), 0xE8EBL))) == g_151);
                if (g_195)
                    continue;
                if (g_320)
                    continue;
            }
            for (g_141.f0 = (-27); (g_141.f0 < 50); ++g_141.f0)
            { 
                g_195 |= l_329[0];
            }
        }
        l_354[0] = (safe_div_func_int32_t_s_s(p_6, (g_195 = (((l_353 = ((safe_sub_func_int8_t_s_s((safe_sub_func_uint16_t_u_u(((safe_sub_func_uint8_t_u_u((g_40 <= ((+(safe_rshift_func_uint8_t_u_s(((g_141.f0 != (0x09086BE8L ^ l_328[0])) >= p_6), 3))) <= 0x7B518940EEDF8BB0LL)), 0xF3L)) > p_6), 65532UL)), l_352)) ^ 1L)) , g_191) || p_6))));
    }
    for (g_191 = 0; (g_191 < 12); g_191++)
    { 
        int16_t l_367 = 0xD601L;
        int32_t l_373 = 5L;
        int32_t l_374 = 0xB72ABD01L;
        int32_t l_375 = (-1L);
        if (((safe_div_func_uint64_t_u_u((l_375 = ((safe_rshift_func_int16_t_s_s(((safe_div_func_int16_t_s_s((safe_rshift_func_uint8_t_u_u((((safe_sub_func_uint16_t_u_u(l_367, (safe_add_func_uint64_t_u_u(((l_374 = ((((l_373 = ((((!(safe_lshift_func_uint8_t_u_s(l_328[2], (p_6 , 0x63L)))) > l_367) && g_169) || 1L)) && p_6) <= g_2) && g_226)) < p_6), l_367)))) , p_6) & 0xF8CB6F3BL), 6)), 0x9990L)) == 0x316BCD25EDDA4E3BLL), 3)) == p_6)), 5UL)) && 0xADF7L))
        { 
            for (g_169 = 0; (g_169 <= 2); g_169 += 1)
            { 
                return g_40;
            }
        }
        else
        { 
            union U1 l_376 = {0xBB3BC9CCL};
            uint16_t l_387[4][4][2] = {{{0xA7C4L,0xA7C4L},{65535UL,0xA7C4L},{0xA7C4L,0xE87CL},{0xA4DBL,65535UL}},{{65535UL,0xA4DBL},{65535UL,0xE87CL},{65535UL,0xA4DBL},{65535UL,65535UL}},{{0xA4DBL,0xE87CL},{0xA7C4L,0xA7C4L},{65535UL,0xA7C4L},{0xA7C4L,0xE87CL}},{{0xA4DBL,65535UL},{65535UL,0xA4DBL},{65535UL,0xE87CL},{65535UL,0xA4DBL}}};
            int i, j, k;
            l_353 = (g_195 = (l_375 <= (l_376 , (safe_sub_func_uint16_t_u_u(((++g_203) , (safe_sub_func_uint8_t_u_u((((safe_sub_func_uint16_t_u_u((p_6 || (((safe_add_func_uint8_t_u_u(0x08L, l_387[3][0][0])) != l_353) , g_93)), p_6)) == 0x9C36L) <= l_374), 7UL))), g_2)))));
        }
        if (((l_374 &= ((((safe_add_func_uint16_t_u_u((safe_mod_func_int16_t_s_s(((safe_add_func_uint8_t_u_u(p_6, (((l_373 = l_328[2]) ^ l_328[2]) ^ (g_151 == 1L)))) | g_151), 65535UL)), l_328[2])) > l_328[2]) != g_320) , l_375)) ^ 0xDF5A984FL))
        { 
            int32_t l_403 = (-5L);
            int32_t l_412 = (-1L);
            uint16_t l_416 = 5UL;
            if (((((p_6 >= 0xAAL) || ((g_195 = (safe_mul_func_int8_t_s_s((l_353 = (safe_div_func_uint16_t_u_u((safe_sub_func_int8_t_s_s(g_191, ((g_320 < l_375) < 0x08E1L))), 0x30C3L))), p_6))) != g_192)) | p_6) & l_400))
            { 
                uint32_t l_404 = 1UL;
                l_375 = 9L;
                g_195 = (((g_189 ^ (g_151 = ((~(l_367 == g_30[1][0][0])) && ((!(l_403 ^ l_404)) , g_2)))) == 0L) == p_6);
            }
            else
            { 
                uint16_t l_407 = 1UL;
                g_225 = (safe_sub_func_int16_t_s_s(g_141.f0, ((l_353 = 0UL) >= (--l_407))));
            }
            l_412 = (safe_mul_func_int8_t_s_s(l_403, (-10L)));
            l_353 = (((--g_320) || l_416) && (safe_div_func_uint64_t_u_u(g_226, (-1L))));
        }
        else
        { 
            for (g_40 = 26; (g_40 != 47); ++g_40)
            { 
                struct S0 l_421 = {18446744073709551611UL};
                l_374 |= (l_421 , ((safe_add_func_uint8_t_u_u((safe_div_func_int64_t_s_s(g_151, g_226)), (safe_mul_func_int16_t_s_s(((-1L) | p_6), p_6)))) != 0xAA3B41BB89C6BD25LL));
                if (p_6)
                    break;
            }
        }
    }
    for (g_141.f0 = 11; (g_141.f0 < 41); g_141.f0++)
    { 
        uint64_t l_430[3];
        int i;
        for (i = 0; i < 3; i++)
            l_430[i] = 0x5281DA5AE7656C80LL;
        ++l_430[2];
    }
    return l_353;
}



static int8_t  func_9(uint8_t  p_10)
{ 
    uint16_t l_81[2];
    int32_t l_111 = 0x8027EF3DL;
    int32_t l_182 = (-1L);
    int32_t l_185 = 0L;
    int32_t l_186 = 0x8194CA43L;
    int32_t l_187[5][3] = {{(-1L),0x653FF11AL,(-1L)},{0xF95ED27AL,0xB500B87CL,0L},{0xF95ED27AL,0xF95ED27AL,0xB500B87CL},{(-1L),0xB500B87CL,0xB500B87CL},{0xB500B87CL,0x653FF11AL,0L}};
    uint8_t l_200 = 9UL;
    union U2 l_238[3][2] = {{{4294967287UL},{4294967295UL}},{{4294967295UL},{4294967287UL}},{{4294967295UL},{4294967295UL}}};
    int i, j;
    for (i = 0; i < 2; i++)
        l_81[i] = 0xFC7DL;
    if (p_10)
    { 
        int64_t l_80 = 0x12CBED49F2EA6DA2LL;
        union U2 l_85[5] = {{4UL},{4UL},{4UL},{4UL},{4UL}};
        int16_t l_94 = 0x238AL;
        int i;
        l_81[1] = l_80;
        for (g_41 = 0; (g_41 != 12); g_41 = safe_add_func_uint32_t_u_u(g_41, 1))
        { 
            union U2 l_84[4][1][4] = {{{{2UL},{2UL},{4294967289UL},{4294967289UL}}},{{{2UL},{2UL},{4294967289UL},{4294967289UL}}},{{{2UL},{2UL},{4294967289UL},{4294967289UL}}},{{{2UL},{2UL},{4294967289UL},{4294967289UL}}}};
            int32_t l_95[5][2][1];
            int i, j, k;
            for (i = 0; i < 5; i++)
            {
                for (j = 0; j < 2; j++)
                {
                    for (k = 0; k < 1; k++)
                        l_95[i][j][k] = 1L;
                }
            }
            l_95[1][1][0] = (((l_85[1] = l_84[0][0][0]) , (l_94 = (((safe_add_func_uint32_t_u_u(g_41, (((!(g_93 &= (safe_sub_func_uint32_t_u_u((--g_29.f0), 0L)))) , ((p_10 & p_10) >= g_2)) == l_84[0][0][0].f0))) || (-1L)) , 8L))) , 0x1D3DE27EL);
        }
    }
    else
    { 
        int64_t l_110 = 0xF350A0F9AE2BFF8CLL;
        int32_t l_112 = 0L;
    }
    for (g_41 = 1; (g_41 >= 0); g_41 -= 1)
    { 
        int8_t l_123 = 6L;
        int32_t l_140 = 0L;
        union U1 l_142 = {4294967286UL};
        int32_t l_143 = 0xA836B060L;
        int32_t l_188 = 1L;
        int32_t l_190 = 3L;
        int32_t l_193 = 0L;
        int32_t l_194 = 0x7A657793L;
        int32_t l_196 = (-5L);
        int32_t l_197 = (-1L);
        int32_t l_198 = 0x2043E354L;
        l_111 = (g_41 >= (g_117[0][0][1] ^= (g_40 & (safe_lshift_func_uint16_t_u_u(65531UL, (safe_unary_minus_func_uint32_t_u((l_81[1] != g_2))))))));
        if ((safe_mul_func_int8_t_s_s((safe_div_func_int32_t_s_s((g_29.f2 > (+((((p_10 ^= (l_123 = g_30[1][0][0])) >= (l_140 = ((safe_mul_func_int8_t_s_s(((l_142 = ((safe_div_func_uint16_t_u_u((safe_add_func_uint16_t_u_u((((g_117[2][2][0] , (safe_div_func_int16_t_s_s(((safe_sub_func_int32_t_s_s((l_111 ^= (((safe_mod_func_uint32_t_u_u((safe_lshift_func_uint8_t_u_u((((safe_add_func_int16_t_s_s((g_29.f2 , l_140), 0L)) | l_81[0]) & 0x362835DF1A5E6C36LL), 1)), 4294967295UL)) ^ g_29.f2) >= l_140)), 4294967293UL)) , g_29.f0), l_81[1]))) != 65526UL) <= g_117[0][0][1]), 0xB4C7L)), l_140)) , g_141)) , 0x1CL), 0L)) < 1L))) | 0x1D75C66FL) ^ g_117[0][0][1]))), l_143)), 0x9CL)))
        { 
            int8_t l_159 = 0L;
            for (l_123 = 0; (l_123 <= 1); l_123 += 1)
            { 
                uint64_t l_158 = 0x8A0E647C8C7C7925LL;
                int32_t l_161 = 0x560C6884L;
                int32_t l_163 = 0xA0644EA3L;
                const int64_t l_164 = 0x5F6D2A853B33C559LL;
                l_143 &= (((safe_lshift_func_uint16_t_u_s((((l_163 ^= (g_162 = (((l_161 |= (+(!((safe_unary_minus_func_int16_t_s(p_10)) , ((safe_rshift_func_int16_t_s_s(((g_160 = (g_40 = (g_151 != (safe_div_func_uint8_t_u_u(((safe_sub_func_int8_t_s_s((l_111 = (safe_lshift_func_int16_t_s_u((((0x60L && (g_29.f1 == 0xBAL)) <= g_141.f1) , g_30[1][2][2]), g_29.f0))), l_158)) , l_159), 0xABL))))) >= 0UL), g_117[0][0][1])) >= 0UL))))) , p_10) > 0x7387AFFF8E30321BLL))) <= 0x841242F1L) , 0xD175L), 2)) , l_163) > l_164);
            }
            g_169 = (safe_lshift_func_uint8_t_u_s((safe_rshift_func_int8_t_s_s(6L, ((l_159 && p_10) == (l_143 <= 0x09L)))), l_159));
            for (g_40 = 0; (g_40 <= 1); g_40 += 1)
            { 
                uint8_t l_172 = 0xE4L;
                int32_t l_179 = (-1L);
                l_179 |= (safe_sub_func_uint32_t_u_u(l_172, (safe_mul_func_int16_t_s_s(((safe_rshift_func_int16_t_s_s((safe_add_func_uint16_t_u_u(l_159, 0x3324L)), 13)) != (p_10 >= l_172)), 4UL))));
            }
        }
        else
        { 
            int32_t l_180 = 0x0516E304L;
            int32_t l_181 = 1L;
            int32_t l_183[2][4] = {{0x23BFD0AFL,0xC67E8B17L,0x23BFD0AFL,0x23BFD0AFL},{0xC67E8B17L,0xC67E8B17L,0L,0xC67E8B17L}};
            int i, j;
            l_200++;
            g_203++;
            if (((safe_lshift_func_int8_t_s_s(((g_30[1][0][0] > ((safe_add_func_uint32_t_u_u(((l_193 = (((0x69L ^ (safe_unary_minus_func_int8_t_s((safe_rshift_func_uint8_t_u_s(((safe_mul_func_uint8_t_u_u(l_183[0][3], (safe_sub_func_uint64_t_u_u((((safe_sub_func_uint64_t_u_u((safe_add_func_uint32_t_u_u(g_191, l_187[0][0])), 0x8F169F8657140B01LL)) ^ g_184) , 0x11EB18AD37F3106FLL), 0x8A95B55B51793055LL)))) ^ g_29.f1), l_183[0][3]))))) , p_10) , g_189)) && 0UL), 0x2A203DC4L)) ^ 0x07BE3842L)) <= l_143), l_186)) > g_160))
            { 
                return p_10;
            }
            else
            { 
                int32_t l_223[1];
                int32_t l_224[4] = {1L,1L,1L,1L};
                int i;
                for (i = 0; i < 1; i++)
                    l_223[i] = 2L;
                g_226++;
                l_197 = (l_142.f1 , (g_117[0][0][0] <= (safe_lshift_func_uint8_t_u_u((((((l_224[0] = (g_195 = ((safe_mod_func_int64_t_s_s((4294967295UL > (safe_rshift_func_int16_t_s_u(l_111, 15))), l_142.f0)) || l_181))) == l_81[0]) >= 65532UL) == (-6L)) <= l_200), g_29.f2))));
            }
        }
        l_186 = (((safe_mod_func_uint32_t_u_u(0xA7104F43L, 4UL)) <= (l_187[2][0] = l_111)) == (((safe_unary_minus_func_int8_t_s((l_238[0][1] , (-10L)))) , g_29.f2) | p_10));
        for (g_195 = 0; (g_195 <= 1); g_195 += 1)
        { 
            return l_186;
        }
    }
    if ((safe_div_func_uint32_t_u_u((g_117[0][2][4] , (p_10 || (g_184 ^ (l_187[2][0] = ((g_93 = ((safe_sub_func_uint32_t_u_u((safe_add_func_uint32_t_u_u(4294967289UL, 0L)), g_169)) || p_10)) > 0xC81FL))))), l_186)))
    { 
        uint16_t l_264 = 0xA8BDL;
        int32_t l_271 = 0L;
        for (l_200 = (-14); (l_200 <= 47); ++l_200)
        { 
            int64_t l_251 = 0x17209D690791E5CBLL;
            int32_t l_256 = (-3L);
            l_186 = (l_81[0] & (((safe_mul_func_uint8_t_u_u((g_29.f1 |= (++p_10)), (2L <= l_238[0][1].f1))) || (safe_mod_func_int8_t_s_s((((l_200 && 249UL) ^ p_10) < l_238[0][1].f0), 4L))) & 0x798605FCL));
            if (p_10)
                continue;
            l_256 = 0x00375982L;
        }
        g_195 = 0x9C98D7DDL;
        l_187[2][0] = (safe_sub_func_uint32_t_u_u((safe_add_func_uint16_t_u_u((safe_div_func_int32_t_s_s((safe_unary_minus_func_uint16_t_u((l_264++))), 0x19666DB7L)), g_151)), ((((l_185 = ((safe_add_func_uint32_t_u_u((--g_141.f0), (safe_mod_func_uint8_t_u_u(((((safe_mul_func_uint8_t_u_u((+(g_117[1][1][2] | (1L != p_10))), l_271)) & 0x45L) >= g_162) == g_160), p_10)))) || g_93)) | 0UL) && g_141.f0) || 0UL)));
    }
    else
    { 
        uint16_t l_285[4] = {65534UL,65534UL,65534UL,65534UL};
        int32_t l_286 = 0x6530D8BCL;
        uint32_t l_319 = 0x717930CDL;
        int i;
        l_185 = g_199;
        if ((0xCA45F45CL ^ (safe_div_func_uint8_t_u_u((safe_add_func_uint64_t_u_u((safe_div_func_uint16_t_u_u((((l_286 = l_285[1]) == (safe_rshift_func_uint8_t_u_u(1UL, 1))) >= (safe_add_func_int16_t_s_s(g_192, p_10))), l_81[0])), 18446744073709551607UL)), p_10))))
        { 
            uint32_t l_297 = 4294967295UL;
            int32_t l_298 = (-5L);
            int8_t l_299 = 0x48L;
            int32_t l_300 = 0x5F2B7163L;
            int32_t l_313 = (-1L);
            if (((safe_add_func_int32_t_s_s((255UL | (safe_mul_func_uint16_t_u_u(65532UL, l_285[1]))), ((0x33B268F7L && l_285[2]) != 0UL))) < l_297))
            { 
                return g_141.f1;
            }
            else
            { 
                uint16_t l_301 = 0x49F4L;
                struct S0 l_311 = {18446744073709551615UL};
                int64_t l_312[5] = {0x110114CD11514603LL,0x110114CD11514603LL,0x110114CD11514603LL,0x110114CD11514603LL,0x110114CD11514603LL};
                int i;
                ++l_301;
                g_195 ^= (g_225 = (l_285[0] && l_286));
                l_286 &= (g_195 ^= ((0x71L <= ((l_313 = (((((l_298 ^= (safe_mod_func_int64_t_s_s(g_189, (+(safe_add_func_int8_t_s_s((l_311 , 0x7EL), 0x84L)))))) == l_297) < g_226) ^ l_312[4]) , l_186)) == p_10)) >= g_226));
            }
            for (g_203 = 0; (g_203 <= 2); g_203 += 1)
            { 
                g_225 = (p_10 <= (l_187[2][0] = 0x7487L));
                return l_299;
            }
        }
        else
        { 
            int32_t l_318 = 0x669AFFD4L;
            g_195 &= (((((g_191 , (g_320 &= ((((l_319 = (safe_lshift_func_int16_t_s_u(((g_151 ^= (p_10 , ((g_192 != (safe_div_func_uint32_t_u_u(1UL, g_189))) < 0UL))) < 0x872CL), l_318))) | l_318) & 0L) == 0UL))) | 1UL) && p_10) ^ p_10) && 0xF6A2C2B7B8752DF9LL);
        }
    }
    return l_238[0][1].f2;
}



static uint8_t  func_11(int32_t  p_12, int8_t  p_13, int32_t  p_14, union U1  p_15)
{ 
    int16_t l_21[3];
    uint64_t l_36 = 0x2A6DFE1602A05008LL;
    uint8_t l_61 = 0x49L;
    int32_t l_66 = (-4L);
    int32_t l_70 = 0xF8CCAA7AL;
    int i;
    for (i = 0; i < 3; i++)
        l_21[i] = 0x7A10L;
lbl_62:
    for (p_15.f0 = 0; (p_15.f0 <= 2); p_15.f0 += 1)
    { 
        int i;
        if (l_21[p_15.f0])
        { 
            for (p_13 = (-7); (p_13 >= (-7)); p_13 = safe_add_func_int8_t_s_s(p_13, 2))
            { 
                int8_t l_31 = 0xCCL;
                if (g_2)
                    break;
                l_31 |= (safe_lshift_func_uint16_t_u_s(((safe_div_func_int32_t_s_s(((g_2 , (~p_15.f1)) , (g_29 , (g_30[1][0][0] &= 0L))), (-5L))) ^ 18446744073709551615UL), p_13));
            }
        }
        else
        { 
            p_12 &= 3L;
        }
        p_12 = l_21[p_15.f0];
    }
lbl_77:
    if ((((safe_add_func_uint16_t_u_u((safe_mul_func_uint8_t_u_u((((0x9C3CL | (l_21[2] || (p_13 >= p_15.f1))) && p_12) , l_36), l_36)), g_29.f1)) || g_2) , g_29.f2))
    { 
        union U1 l_39 = {0xF7CD2BABL};
        int32_t l_67 = 0xF3AE864EL;
        g_41 = (g_40 |= (safe_lshift_func_uint8_t_u_s((l_39 , 0xEEL), 2)));
        for (p_14 = 0; (p_14 <= 7); p_14 = safe_add_func_uint8_t_u_u(p_14, 7))
        { 
            int32_t l_60 = 0x1CA0702DL;
            if ((safe_lshift_func_uint8_t_u_s((safe_div_func_int32_t_s_s((l_61 = ((safe_mod_func_int8_t_s_s((((safe_mul_func_uint16_t_u_u(((safe_add_func_uint64_t_u_u((safe_mul_func_uint8_t_u_u(((g_30[0][0][2] & l_39.f1) < (0x4FA629A01EED764ELL != (safe_lshift_func_uint8_t_u_s((safe_rshift_func_uint8_t_u_s(g_29.f0, 1)), 2)))), p_15.f0)), g_40)) , g_30[1][2][3]), g_41)) & g_2) <= l_60), g_29.f1)) <= 0x7405L)), 1L)), l_39.f0)))
            { 
                if (p_15.f1)
                    goto lbl_62;
                l_70 = (p_13 , (safe_lshift_func_int16_t_s_s((l_67 &= (+(l_66 ^= p_15.f1))), ((g_29 , (safe_rshift_func_int16_t_s_s((252UL | 1UL), l_60))) <= 0x1CEE38976CC22523LL))));
                if (p_14)
                    goto lbl_77;
            }
            else
            { 
                return p_15.f0;
            }
        }
    }
    else
    { 
        p_12 = (+(safe_add_func_int32_t_s_s((g_29.f1 <= (l_70 >= (+(safe_div_func_int16_t_s_s(g_41, ((0UL | g_2) & p_15.f0)))))), 0x61A3ECB1L)));
    }
    for (l_70 = 0; (l_70 > 11); l_70 = safe_add_func_int64_t_s_s(l_70, 8))
    { 
        if (p_13)
            goto lbl_77;
    }
    return g_30[0][2][1];
}





int test_main(void)
{
    int i, j, k;
    int print_hash_value = 0;

    platform_main_begin();
    crc32_gentab();
    func_1();
    transparent_crc(g_2, "g_2", print_hash_value);
    transparent_crc(g_7, "g_7", print_hash_value);
    transparent_crc(g_29.f0, "g_29.f0", print_hash_value);
    transparent_crc(g_29.f1, "g_29.f1", print_hash_value);
    transparent_crc(g_29.f2, "g_29.f2", print_hash_value);
    transparent_crc(g_29.f3, "g_29.f3", print_hash_value);
    for (i = 0; i < 2; i++)
    {
        for (j = 0; j < 3; j++)
        {
            for (k = 0; k < 5; k++)
            {
                transparent_crc(g_30[i][j][k], "g_30[i][j][k]", print_hash_value);

            }
        }
    }
    transparent_crc(g_40, "g_40", print_hash_value);
    transparent_crc(g_41, "g_41", print_hash_value);
    transparent_crc(g_93, "g_93", print_hash_value);
    for (i = 0; i < 3; i++)
    {
        for (j = 0; j < 4; j++)
        {
            for (k = 0; k < 5; k++)
            {
                transparent_crc(g_117[i][j][k], "g_117[i][j][k]", print_hash_value);

            }
        }
    }
    transparent_crc(g_141.f0, "g_141.f0", print_hash_value);
    transparent_crc(g_141.f1, "g_141.f1", print_hash_value);
    transparent_crc(g_151, "g_151", print_hash_value);
    transparent_crc(g_160, "g_160", print_hash_value);
    transparent_crc(g_162, "g_162", print_hash_value);
    transparent_crc(g_169, "g_169", print_hash_value);
    transparent_crc(g_184, "g_184", print_hash_value);
    transparent_crc(g_189, "g_189", print_hash_value);
    transparent_crc(g_191, "g_191", print_hash_value);
    transparent_crc(g_192, "g_192", print_hash_value);
    transparent_crc(g_195, "g_195", print_hash_value);
    transparent_crc(g_199, "g_199", print_hash_value);
    transparent_crc(g_203, "g_203", print_hash_value);
    transparent_crc(g_225, "g_225", print_hash_value);
    transparent_crc(g_226, "g_226", print_hash_value);
    transparent_crc(g_320, "g_320", print_hash_value);
    transparent_crc(g_448, "g_448", print_hash_value);
    transparent_crc(g_449, "g_449", print_hash_value);
    transparent_crc(g_459.f0, "g_459.f0", print_hash_value);
    transparent_crc(g_498, "g_498", print_hash_value);
    transparent_crc(g_515, "g_515", print_hash_value);
    for (i = 0; i < 3; i++)
    {
        for (j = 0; j < 4; j++)
        {
            transparent_crc(g_518[i][j], "g_518[i][j]", print_hash_value);

        }
    }
    transparent_crc(g_532, "g_532", print_hash_value);
    return (int)(crc32_context ^ 0xFFFFFFFFUL);
}
