// SPDX-License-Identifier: GPL-3.0
// cctest_csmith_ddfd3199.c --- cctest case csmith_ddfd3199 (csmith seed 3724358041)
// Copyright (c) 2026 Jakob Kastelic

/* @expect 0xfa051032 */
/* @exp_ticks 0x6cef */
/* @sim_err 11824 */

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

// Options:   -s 3724358041 -o /tmp/csmith_gen_u0mzd4rz/csmith.c --concise --no-pointers --no-bitfields --max-funcs 4 --max-block-size 3 --max-block-depth 3 --max-expr-complexity 5 --max-array-dim 3 --max-array-len-per-dim 5 --max-struct-fields 6 --max-union-fields 4

static long __undefined;


struct S0 {
   const int8_t  f0;
   const int16_t  f1;
};

union U1 {
   volatile int16_t  f0;
};


static struct S0 g_16 = {0x69L,0x7501L};
static int32_t g_25 = 0x1EF4FC6AL;
static int64_t g_30 = (-2L);
static uint16_t g_37 = 0xE2FCL;
static union U1 g_40 = {0xF9E1L};
static union U1 g_62[4][1] = {{{-1L}},{{-1L}},{{-1L}},{{-1L}}};
static int32_t g_80 = 0xA09BBF73L;
static int16_t g_107 = 0x8C3DL;
static int32_t g_108[3] = {0xEE16EA25L,0xEE16EA25L,0xEE16EA25L};
static uint32_t g_109 = 0xABD80E45L;
static int64_t g_119 = 0xCFEE1C1FAE94C919LL;
static volatile uint8_t g_124[3] = {0xD7L,0xD7L,0xD7L};
static int32_t g_150 = (-1L);



static uint32_t  func_1(void);
static int8_t  func_7(const uint32_t  p_8, int64_t  p_9, int16_t  p_10, int64_t  p_11);
static union U1  func_14(struct S0  p_15);
static int32_t  func_31(uint64_t  p_32, uint8_t  p_33, uint16_t  p_34, const uint64_t  p_35);




static uint32_t  func_1(void)
{ 
    int64_t l_4[4][5][5] = {{{(-5L),1L,2L,1L,1L},{0xC2E7CCC8959310C1LL,0x9646B8D963785551LL,0xC2E7CCC8959310C1LL,(-1L),(-8L)},{0xF9034E1054D8142CLL,0L,(-1L),0x530C4E2BF5F40E13LL,4L},{0x7A5EAFB5D1CB6A7FLL,(-1L),0L,0x7A5EAFB5D1CB6A7FLL,1L},{(-9L),0x7A5EAFB5D1CB6A7FLL,(-1L),4L,1L}},{{0xA07E4FC2285FAAFELL,(-1L),0xC2E7CCC8959310C1LL,(-5L),(-9L)},{0x7A5EAFB5D1CB6A7FLL,0x530C4E2BF5F40E13LL,2L,(-8L),(-1L)},{(-1L),1L,0L,0L,1L},{0xEE1C97412DF3D37ALL,0x8EF8A6EBBFAD0D72LL,2L,1L,0x8CF4C59CDC345FE4LL},{4L,0x4BDA99DA972737AELL,0xF9034E1054D8142CLL,(-1L),(-1L)}},{{0x8CF4C59CDC345FE4LL,(-1L),0L,0x45F5B1B6FD43DDCALL,(-9L)},{4L,0L,0xF08664A11600D549LL,0xEE1C97412DF3D37ALL,0x45F5B1B6FD43DDCALL},{0xEE1C97412DF3D37ALL,4L,0x530C4E2BF5F40E13LL,(-1L),0L},{0xF08664A11600D549LL,(-9L),0x8EF8A6EBBFAD0D72LL,1L,0L},{0x4BDA99DA972737AELL,0x8CF4C59CDC345FE4LL,0x8CF4C59CDC345FE4LL,0x4BDA99DA972737AELL,0x45F5B1B6FD43DDCALL}},{{(-1L),0x4BDA99DA972737AELL,0x9646B8D963785551LL,0L,(-9L)},{2L,4L,0x45F5B1B6FD43DDCALL,0x8EF8A6EBBFAD0D72LL,(-1L)},{0x4BDA99DA972737AELL,1L,0xF08664A11600D549LL,0L,0x8CF4C59CDC345FE4LL},{0xC2E7CCC8959310C1LL,1L,(-1L),0x4BDA99DA972737AELL,1L},{0x45F5B1B6FD43DDCALL,4L,2L,1L,(-1L)}}};
    int32_t l_151[2][3] = {{(-1L),0x07B2B6A9L,0x07B2B6A9L},{(-1L),0x07B2B6A9L,0x07B2B6A9L}};
    int i, j, k;
    l_151[1][2] = ((((g_107 = (safe_sub_func_int32_t_s_s((l_4[0][3][2] == (g_150 &= ((safe_lshift_func_int8_t_s_s(func_7((safe_sub_func_int8_t_s_s((func_14(g_16) , 0xB4L), g_16.f1)), g_16.f1, g_16.f1, g_16.f1), l_4[1][3][0])) ^ g_108[0]))), g_16.f1))) == g_16.f1) >= l_4[0][3][2]) <= 7UL);
    return g_16.f0;
}



static int8_t  func_7(const uint32_t  p_8, int64_t  p_9, int16_t  p_10, int64_t  p_11)
{ 
    uint32_t l_63 = 9UL;
    int32_t l_120[2][4] = {{0xDBA41957L,0xF8D18EFEL,0xF8D18EFEL,0xDBA41957L},{0xF8D18EFEL,0xDBA41957L,0xF8D18EFEL,0xF8D18EFEL}};
    const struct S0 l_136[1][3] = {{{0L,1L},{0L,1L},{0L,1L}}};
    int32_t l_149 = 0xECAC60C0L;
    int i, j;
    l_63--;
    for (g_25 = 0; (g_25 <= 11); g_25++)
    { 
        uint32_t l_81 = 4294967290UL;
        int32_t l_98 = (-10L);
        int32_t l_121 = 0xDFD39EDEL;
        int32_t l_123 = 1L;
        for (p_11 = 0; (p_11 != 22); p_11++)
        { 
            int32_t l_82 = 0x2EE8FFC0L;
            uint64_t l_83 = 0xBEE77D733C455447LL;
            int32_t l_84[4];
            int i;
            for (i = 0; i < 4; i++)
                l_84[i] = 0x8CC9215AL;
            if ((l_84[2] |= ((((safe_div_func_int64_t_s_s(((safe_rshift_func_int8_t_s_u(((g_16.f0 && g_62[0][0].f0) , (((((safe_lshift_func_uint8_t_u_u((g_80 |= (((safe_lshift_func_uint8_t_u_s(0xB9L, 4)) | (((safe_mul_func_uint8_t_u_u((1UL | g_16.f0), l_63)) || 0x3CL) == g_16.f1)) >= l_63)), l_63)) , p_10) <= l_81) | l_63) >= g_25)), 2)) || 0xCCEB0059F0AD72A7LL), 0x272BDBE1E68A7D7DLL)) != g_30) & l_82) & l_83)))
            { 
                g_80 = ((-1L) <= 0L);
                if (p_11)
                    continue;
            }
            else
            { 
                return g_30;
            }
            for (l_82 = 0; (l_82 > (-18)); --l_82)
            { 
                uint64_t l_87 = 18446744073709551610UL;
                int32_t l_122[1];
                int i;
                for (i = 0; i < 1; i++)
                    l_122[i] = 0L;
                ++l_87;
                l_120[0][0] = ((safe_sub_func_int32_t_s_s(((((((l_63 , (((safe_mul_func_uint8_t_u_u(((safe_add_func_int32_t_s_s(((safe_add_func_uint32_t_u_u((l_98 &= 0x2E135D25L), (safe_mul_func_uint16_t_u_u((((((safe_mul_func_uint16_t_u_u((safe_rshift_func_uint16_t_u_s((((safe_add_func_uint32_t_u_u((--g_109), ((l_87 > (safe_add_func_uint16_t_u_u((+(g_119 = (safe_add_func_int8_t_s_s((safe_lshift_func_uint8_t_u_u((((8L ^ g_16.f0) == 1L) < 0xEED5AC3C997210B6LL), 5)), g_40.f0)))), l_81))) == l_84[0]))) <= 3UL) && g_25), 10)), 0xA002L)) >= l_83) == 0xF6BB9428L) == l_82) , 0xE5B1L), 0xB0DCL)))) & p_9), l_84[1])) == 0xB664D791L), g_80)) & l_87) > g_80)) & p_9) | g_108[0]) || p_8) | p_9) , g_62[0][0].f0), 0x1A2B5784L)) , g_37);
                ++g_124[0];
            }
        }
        l_120[1][1] = ((p_10 <= (p_10 == 0x1700L)) != ((((!0x6BE2F814L) , 0x15L) , 4294967295UL) >= g_16.f0));
    }
    l_149 = (g_80 |= (l_120[0][0] = (g_124[0] <= ((++g_37) || (safe_sub_func_uint32_t_u_u((safe_rshift_func_uint16_t_u_s(((l_136[0][1] , (~0x0FL)) <= (((!(((((safe_add_func_int8_t_s_s(((safe_div_func_int16_t_s_s((safe_mul_func_int16_t_s_s(((safe_rshift_func_int8_t_s_u(((g_109 = ((safe_mod_func_int8_t_s_s(l_63, g_109)) , p_11)) < g_108[1]), p_9)) > 0xAFC450F0C8DF0983LL), 0xB0D9L)), 0xBC47L)) < p_9), l_120[1][0])) != p_9) <= p_8) < l_120[0][2]) <= l_120[0][0])) > 1UL) < l_120[0][0])), 7)), g_119))))));
    return l_120[0][0];
}



static union U1  func_14(struct S0  p_15)
{ 
    int64_t l_19 = 0x1DBC46D767C8FA1BLL;
    int32_t l_24 = 0L;
    uint8_t l_26 = 0xE1L;
    int64_t l_27[3];
    struct S0 l_61 = {-9L,0xFADEL};
    int i;
    for (i = 0; i < 3; i++)
        l_27[i] = (-2L);
    l_26 = (safe_div_func_int8_t_s_s((l_19 >= ((-1L) != (g_25 = (l_24 = (safe_mod_func_uint16_t_u_u((safe_sub_func_uint16_t_u_u(p_15.f1, (p_15.f0 == g_16.f1))), p_15.f1)))))), g_16.f0));
    for (l_19 = 0; (l_19 <= 2); l_19 += 1)
    { 
        uint32_t l_36 = 0UL;
        int32_t l_39 = 0L;
        for (l_24 = 2; (l_24 >= 0); l_24 -= 1)
        { 
            int i;
            g_30 = (safe_lshift_func_int8_t_s_u(l_27[l_19], 2));
            l_39 ^= ((0x5E3164C1L == func_31(g_16.f1, ((l_36 & p_15.f1) != 0x1020L), p_15.f0, g_16.f0)) | g_30);
            return g_40;
        }
        l_39 = 0L;
        for (l_26 = 0; (l_26 <= 2); l_26 += 1)
        { 
            int32_t l_41 = 4L;
            int64_t l_52 = 0x39D90DC6CE91E412LL;
            int i;
            if (l_27[l_26])
                break;
            l_41 &= p_15.f0;
            for (g_25 = 17; (g_25 == 6); g_25--)
            { 
                uint64_t l_46 = 18446744073709551614UL;
                const int32_t l_51 = 0x6211EE15L;
                l_39 = (safe_div_func_int64_t_s_s(((0xA391DE2FL < ((((l_46 = g_25) & 5L) == (((safe_rshift_func_uint8_t_u_u((((safe_add_func_uint16_t_u_u(0xBA30L, 1L)) > l_51) && g_40.f0), 5)) < l_52) ^ 3UL)) | g_37)) , 0x5B128C85C7EEBEAALL), l_52));
            }
        }
    }
    l_24 = (safe_rshift_func_uint16_t_u_s((safe_mod_func_uint16_t_u_u(((safe_rshift_func_int16_t_s_s((safe_mul_func_uint16_t_u_u(g_25, 0x81AAL)), 0)) > 0UL), (l_61 , g_16.f1))), 8));
    return g_62[0][0];
}



static int32_t  func_31(uint64_t  p_32, uint8_t  p_33, uint16_t  p_34, const uint64_t  p_35)
{ 
    uint32_t l_38 = 4294967295UL;
    g_37 = p_32;
    return l_38;
}





int test_main(void)
{
    int i, j;
    int print_hash_value = 0;

    platform_main_begin();
    crc32_gentab();
    func_1();
    transparent_crc(g_16.f0, "g_16.f0", print_hash_value);
    transparent_crc(g_16.f1, "g_16.f1", print_hash_value);
    transparent_crc(g_25, "g_25", print_hash_value);
    transparent_crc(g_30, "g_30", print_hash_value);
    transparent_crc(g_37, "g_37", print_hash_value);
    transparent_crc(g_40.f0, "g_40.f0", print_hash_value);
    for (i = 0; i < 4; i++)
    {
        for (j = 0; j < 1; j++)
        {
            transparent_crc(g_62[i][j].f0, "g_62[i][j].f0", print_hash_value);

        }
    }
    transparent_crc(g_80, "g_80", print_hash_value);
    transparent_crc(g_107, "g_107", print_hash_value);
    for (i = 0; i < 3; i++)
    {
        transparent_crc(g_108[i], "g_108[i]", print_hash_value);

    }
    transparent_crc(g_109, "g_109", print_hash_value);
    transparent_crc(g_119, "g_119", print_hash_value);
    for (i = 0; i < 3; i++)
    {
        transparent_crc(g_124[i], "g_124[i]", print_hash_value);

    }
    transparent_crc(g_150, "g_150", print_hash_value);
    return (int)(crc32_context ^ 0xFFFFFFFFUL);
}
