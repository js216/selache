// SPDX-License-Identifier: GPL-3.0
// cctest_csmith_f63dfac1.c --- cctest case csmith_f63dfac1 (csmith seed 4131257025)
// Copyright (c) 2026 Jakob Kastelic

/* @expect 0x67f3c62c */
/* @exp_ticks 0xe71 */
/* @sim_err 5.09 */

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

// Options:   -s 4131257025 -o /tmp/csmith_gen_wruvemvi/csmith.c --concise --no-pointers --no-volatiles --no-volatile-pointers --no-bitfields --max-funcs 4 --max-block-size 3 --max-block-depth 3 --max-expr-complexity 5 --max-array-dim 3 --max-array-len-per-dim 5 --max-struct-fields 6 --max-union-fields 4

static long __undefined;


struct S0 {
   int32_t  f0;
   const int8_t  f1;
};

union U2 {
   int16_t  f0;
   uint16_t  f1;
};

union U3 {
   struct S0  f0;
   int16_t  f1;
   int64_t  f2;
};

union U4 {
   const uint32_t  f0;
   uint8_t  f1;
   uint32_t  f2;
};


static uint8_t g_6 = 0x43L;
static uint8_t g_38 = 0UL;
static uint32_t g_39 = 0xEB945924L;
static uint32_t g_57 = 9UL;
static uint64_t g_58 = 0x6352B7283D345464LL;
static union U4 g_72 = {4294967293UL};
static int8_t g_75[5] = {5L,5L,5L,5L,5L};
static uint64_t g_78 = 1UL;
static uint64_t g_81 = 18446744073709551611UL;
static uint16_t g_88 = 0UL;
static int32_t g_103 = 0xD3287B78L;
static int64_t g_104[1][1] = {{0xAC2FF03E53C53055LL}};
static int8_t g_170[4][1] = {{(-7L)},{0x42L},{(-7L)},{0x42L}};
static int16_t g_196[5] = {0x1650L,0x1650L,0x1650L,0x1650L,0x1650L};
static uint32_t g_197[2][5] = {{0x8B3183DAL,0UL,0x8B3183DAL,0UL,0x8B3183DAL},{0x404BF6FAL,0x404BF6FAL,0x404BF6FAL,0x404BF6FAL,0x404BF6FAL}};
static int32_t g_202 = 0x8B10249FL;
static uint16_t g_203 = 0x3C91L;
static int16_t g_217[1] = {0x90C2L};
static int32_t g_219 = 0x0E52188DL;
static uint64_t g_220 = 7UL;
static uint64_t g_239 = 18446744073709551606UL;



static int32_t  func_1(void);
static int16_t  func_9(int8_t  p_10);
static int16_t  func_15(uint16_t  p_16);
static int32_t  func_20(int8_t  p_21);




static int32_t  func_1(void)
{ 
    uint32_t l_17[1][3];
    uint32_t l_144 = 0x446C7292L;
    int32_t l_235[1];
    int i, j;
    for (i = 0; i < 1; i++)
    {
        for (j = 0; j < 3; j++)
            l_17[i][j] = 0x2DA8AFC1L;
    }
    for (i = 0; i < 1; i++)
        l_235[i] = 0x56EE47DEL;
    if ((safe_sub_func_uint8_t_u_u((safe_lshift_func_uint8_t_u_u((g_6 & (safe_sub_func_int32_t_s_s(0xDB856137L, (func_9((safe_add_func_int8_t_s_s((safe_mod_func_int16_t_s_s(func_15(l_17[0][2]), l_144)), 1UL))) == l_144)))), 2)), l_144)))
    { 
        int32_t l_236 = 0xABF79C03L;
        for (g_39 = 0; (g_39 <= 1); g_39 += 1)
        { 
            int64_t l_237 = 0L;
            int32_t l_238[5];
            int i;
            for (i = 0; i < 5; i++)
                l_238[i] = 4L;
            for (g_103 = 0; g_103 < 2; g_103 += 1)
            {
                for (g_72.f1 = 0; g_72.f1 < 5; g_72.f1 += 1)
                {
                    g_197[g_103][g_72.f1] = 18446744073709551610UL;
                }
            }
            for (g_38 = 0; (g_38 <= 0); g_38 += 1)
            { 
                --g_239;
            }
        }
    }
    else
    { 
        uint64_t l_244 = 18446744073709551615UL;
        int32_t l_248 = 0x7E2A24FFL;
        for (g_6 = (-8); (g_6 >= 43); ++g_6)
        { 
            return l_244;
        }
        for (g_219 = 0; (g_219 > 0); g_219 = safe_add_func_uint64_t_u_u(g_219, 8))
        { 
            uint8_t l_247 = 0xB2L;
            l_248 |= (1L == ((l_17[0][1] || ((((((((0L != l_244) | 1UL) < g_197[1][3]) , l_244) || 0xE816L) || l_144) == l_17[0][2]) | 3L)) , l_247));
        }
        l_248 = 0x216054A3L;
    }
    l_235[0] &= (g_219 = g_103);
    for (g_203 = 0; (g_203 < 53); g_203++)
    { 
        uint16_t l_251 = 0x68E0L;
        g_103 = (l_251 , l_17[0][0]);
    }
    return l_144;
}



static int16_t  func_9(int8_t  p_10)
{ 
    int64_t l_147 = 0L;
    int32_t l_168 = 0xCA8B6AEBL;
    int32_t l_185 = 0x0E69535FL;
    int32_t l_216[4][1][1] = {{{0xF0E967E8L}},{{(-1L)}},{{0xF0E967E8L}},{{(-1L)}}};
    int i, j, k;
    if ((safe_rshift_func_int8_t_s_s(l_147, 3)))
    { 
        union U3 l_188 = {{0x28D446D2L,0xEEL}};
        for (g_103 = 6; (g_103 <= 24); ++g_103)
        { 
            uint32_t l_154 = 4294967294UL;
            int32_t l_169 = 9L;
            for (g_57 = 0; (g_57 < 15); g_57 = safe_add_func_uint8_t_u_u(g_57, 1))
            { 
                int64_t l_189 = 9L;
                int32_t l_190 = 7L;
                g_170[1][0] = (safe_add_func_uint32_t_u_u(((l_154++) >= (((safe_lshift_func_uint8_t_u_u(g_75[0], ((((l_169 = (safe_rshift_func_int16_t_s_s((safe_lshift_func_int16_t_s_u(p_10, (((safe_mod_func_uint64_t_u_u(18446744073709551615UL, (+((l_168 = (safe_add_func_int32_t_s_s(g_103, p_10))) > 1L)))) ^ 5L) == 0xAA0A5B80262EE7B9LL))), 5))) >= p_10) , p_10) == g_6))) < p_10) ^ 0xAAF263C5L)), 0xC775878EL));
                l_190 &= ((safe_div_func_int8_t_s_s((safe_mul_func_uint16_t_u_u((safe_add_func_int32_t_s_s((l_188.f0.f0 = ((safe_mul_func_int16_t_s_s(0x897CL, ((safe_div_func_int8_t_s_s((((safe_sub_func_uint8_t_u_u(l_154, (((((l_168 > (safe_mul_func_uint16_t_u_u((++g_88), (((g_72.f1 , l_188) , l_189) ^ g_75[0])))) && g_57) & 1L) <= g_170[0][0]) , p_10))) != g_39) < g_57), g_78)) >= g_104[0][0]))) < p_10)), (-8L))), g_75[1])), 0x2BL)) < p_10);
            }
            for (g_57 = 0; (g_57 > 9); g_57++)
            { 
                int16_t l_195 = 0x313AL;
                l_185 = ((g_88 && 0L) != ((p_10 , (g_197[1][3] |= (g_196[2] &= (safe_add_func_int64_t_s_s((p_10 != l_188.f0.f0), l_195))))) > g_88));
            }
        }
        for (g_88 = (-8); (g_88 == 3); g_88 = safe_add_func_uint32_t_u_u(g_88, 1))
        { 
            int16_t l_200 = 0x705FL;
            int32_t l_201[5][4] = {{0x8EEED4ECL,0x8EEED4ECL,(-1L),(-1L)},{0x8EEED4ECL,0x8EEED4ECL,(-1L),(-1L)},{0x8EEED4ECL,0x8EEED4ECL,(-1L),(-1L)},{0x8EEED4ECL,0x8EEED4ECL,(-1L),(-1L)},{0x8EEED4ECL,0x8EEED4ECL,(-1L),(-1L)}};
            int i, j;
            l_185 = g_197[1][4];
            g_203--;
        }
    }
    else
    { 
        int32_t l_213 = 0x187FA842L;
        for (g_202 = 3; (g_202 == 0); g_202 = safe_sub_func_uint16_t_u_u(g_202, 1))
        { 
            return g_81;
        }
        if (g_170[1][0])
        { 
            uint8_t l_208 = 0x78L;
            int32_t l_214 = 0x1A909BF4L;
            int32_t l_215 = 0xC32F4033L;
            int32_t l_218 = 0x4014540BL;
            l_208--;
            l_213 = (((safe_mul_func_int8_t_s_s(((g_103 = (((l_168 = l_208) > 2L) , l_185)) ^ 1UL), g_196[4])) != 0UL) | (-1L));
            ++g_220;
        }
        else
        { 
            g_219 = (safe_lshift_func_uint8_t_u_u(0x7BL, 5));
        }
        l_216[3][0][0] = 0x4F1E33EBL;
    }
    g_219 = ((g_6 & (((safe_mul_func_uint16_t_u_u(0x8310L, (g_196[4] = ((safe_add_func_int64_t_s_s((((safe_mul_func_uint8_t_u_u((safe_mul_func_int16_t_s_s((safe_mul_func_int16_t_s_s((p_10 ^ 1L), g_39)), 0UL)), 0x8AL)) || (-1L)) ^ l_185), (-6L))) ^ l_216[1][0][0])))) != l_216[2][0][0]) ^ p_10)) >= 0x3DC2L);
    g_219 = p_10;
    return l_185;
}



static int16_t  func_15(uint16_t  p_16)
{ 
    uint8_t l_87 = 8UL;
    int32_t l_89 = 9L;
    int32_t l_102 = 3L;
    struct S0 l_142[3][1] = {{{-4L,1L}},{{-4L,1L}},{{-4L,1L}}};
    int8_t l_143 = 0x92L;
    int i, j;
    for (p_16 = 22; (p_16 != 17); p_16--)
    { 
        uint16_t l_82 = 65535UL;
        int32_t l_117[4][1][1];
        int i, j, k;
        for (i = 0; i < 4; i++)
        {
            for (j = 0; j < 1; j++)
            {
                for (k = 0; k < 1; k++)
                    l_117[i][j][k] = 1L;
            }
        }
        g_81 ^= func_20(p_16);
        l_89 = (l_82 > (g_75[0] = ((g_78 < 1L) >= (g_88 = (((((safe_div_func_int8_t_s_s((safe_mul_func_uint8_t_u_u(g_39, l_82)), g_58)) , l_87) , g_75[0]) , p_16) , 0xAF0CL)))));
        for (g_57 = 17; (g_57 <= 9); --g_57)
        { 
            uint32_t l_97[5];
            int i;
            for (i = 0; i < 5; i++)
                l_97[i] = 4294967295UL;
            g_104[0][0] = (!(((g_72.f1 = (safe_add_func_int64_t_s_s(0x22DDF81C58C9C965LL, (g_78 <= (g_103 |= (((((safe_mod_func_int32_t_s_s((l_102 ^= (g_88 <= ((l_97[3]--) == (safe_rshift_func_int16_t_s_s((l_89 = p_16), 2))))), 6UL)) && g_81) && l_82) <= g_75[0]) <= 0x32CC17BCF7A535ACLL)))))) && 0x1FL) , g_78));
            for (l_82 = 0; (l_82 >= 54); l_82 = safe_add_func_uint8_t_u_u(l_82, 8))
            { 
                int16_t l_118 = (-8L);
                int32_t l_119[5] = {0x0E8C00D6L,0x0E8C00D6L,0x0E8C00D6L,0x0E8C00D6L,0x0E8C00D6L};
                struct S0 l_124 = {0x1F030062L,0xCAL};
                uint32_t l_130 = 0x5B4FB637L;
                int i;
                l_119[0] &= ((safe_lshift_func_int8_t_s_u((-1L), 6)) >= (safe_div_func_int64_t_s_s((l_82 , (((safe_lshift_func_uint16_t_u_s((l_118 = (safe_sub_func_uint32_t_u_u((0x44L || (safe_mul_func_int8_t_s_s((l_117[3][0][0] = l_82), p_16))), (-6L)))), 12)) && g_39) == 0UL)), p_16)));
                l_117[2][0][0] = (safe_mul_func_uint8_t_u_u(((safe_rshift_func_int8_t_s_u(((l_124 , (((((safe_sub_func_int32_t_s_s(1L, ((safe_rshift_func_uint16_t_u_s(0xAA84L, ((g_75[2] |= (+(0x1587L >= 0x53C2L))) != l_89))) & g_104[0][0]))) >= l_97[0]) || g_75[3]) , p_16) != l_119[0])) && 0x7FEFF19821B11E67LL), 3)) , g_104[0][0]), 0x1FL));
                if (l_130)
                    break;
            }
        }
    }
    if ((safe_sub_func_int32_t_s_s((safe_mul_func_uint8_t_u_u((p_16 <= (safe_sub_func_uint32_t_u_u((++g_39), (((((safe_rshift_func_uint8_t_u_u((safe_unary_minus_func_int64_t_s((((l_89 < 0xAE84L) , l_142[2][0]) , p_16))), 2)) != g_104[0][0]) , l_143) == 255UL) > 0x03225053E2D80D5DLL)))), 0x17L)), p_16)))
    { 
        return l_102;
    }
    else
    { 
        return g_6;
    }
}



static int32_t  func_20(int8_t  p_21)
{ 
    uint8_t l_30 = 0x39L;
    int64_t l_59 = 0x3070B7B20295D0C5LL;
    int32_t l_74 = 0x33B115E5L;
    int32_t l_76 = 0L;
    int32_t l_77 = 0x591552D4L;
    for (p_21 = 0; (p_21 >= 5); p_21 = safe_add_func_uint8_t_u_u(p_21, 2))
    { 
        union U2 l_35 = {0xB47EL};
        int32_t l_36 = 0xAE45661CL;
        uint32_t l_37[5];
        uint16_t l_73 = 65535UL;
        int i;
        for (i = 0; i < 5; i++)
            l_37[i] = 0UL;
        l_36 = (safe_add_func_uint16_t_u_u(((safe_mul_func_int8_t_s_s(((safe_mod_func_uint16_t_u_u(((((l_30--) & (safe_mod_func_int32_t_s_s(((g_6 , (l_35 , (l_35.f1 >= 1L))) && (-3L)), g_6))) <= 0x81L) > p_21), 65535UL)) == g_6), g_6)) <= 0xD4L), p_21));
        for (l_35.f0 = 0; (l_35.f0 <= 4); l_35.f0 += 1)
        { 
            int32_t l_44 = 0x36511F0BL;
            int32_t l_45 = 0x171C2502L;
            int32_t l_46 = 1L;
            int i;
            g_39 = (g_38 = (-1L));
            g_58 ^= ((safe_mod_func_uint8_t_u_u(((((((safe_lshift_func_int8_t_s_s(((l_46 = (l_45 &= (l_37[l_35.f0] >= (l_44 = p_21)))) || (safe_add_func_int16_t_s_s(((safe_mod_func_uint32_t_u_u((safe_rshift_func_int8_t_s_u((safe_mul_func_uint16_t_u_u((g_38 && (safe_div_func_int16_t_s_s((g_57 = ((l_30 > p_21) || (-1L))), 0x4D1CL))), g_38)), 1)), l_30)) & p_21), p_21))), g_39)) , p_21) < p_21) > g_39) || g_38) && (-1L)), p_21)) && g_6);
            for (g_57 = 1; (g_57 <= 4); g_57 += 1)
            { 
                uint16_t l_60 = 65526UL;
                l_60++;
            }
        }
        for (l_36 = (-8); (l_36 == (-5)); l_36++)
        { 
            l_73 = (safe_mod_func_int8_t_s_s((safe_div_func_uint8_t_u_u((((g_58++) , p_21) ^ (((safe_unary_minus_func_uint8_t_u((g_38 ^= l_59))) && (g_72 , (0L < 255UL))) , p_21)), 0x06L)), g_6));
        }
    }
    l_74 = p_21;
    g_78++;
    return p_21;
}





int test_main(void)
{
    int i, j;
    int print_hash_value = 0;

    platform_main_begin();
    crc32_gentab();
    func_1();
    transparent_crc(g_6, "g_6", print_hash_value);
    transparent_crc(g_38, "g_38", print_hash_value);
    transparent_crc(g_39, "g_39", print_hash_value);
    transparent_crc(g_57, "g_57", print_hash_value);
    transparent_crc(g_58, "g_58", print_hash_value);
    transparent_crc(g_72.f1, "g_72.f1", print_hash_value);
    for (i = 0; i < 5; i++)
    {
        transparent_crc(g_75[i], "g_75[i]", print_hash_value);

    }
    transparent_crc(g_78, "g_78", print_hash_value);
    transparent_crc(g_81, "g_81", print_hash_value);
    transparent_crc(g_88, "g_88", print_hash_value);
    transparent_crc(g_103, "g_103", print_hash_value);
    for (i = 0; i < 1; i++)
    {
        for (j = 0; j < 1; j++)
        {
            transparent_crc(g_104[i][j], "g_104[i][j]", print_hash_value);

        }
    }
    for (i = 0; i < 4; i++)
    {
        for (j = 0; j < 1; j++)
        {
            transparent_crc(g_170[i][j], "g_170[i][j]", print_hash_value);

        }
    }
    for (i = 0; i < 5; i++)
    {
        transparent_crc(g_196[i], "g_196[i]", print_hash_value);

    }
    for (i = 0; i < 2; i++)
    {
        for (j = 0; j < 5; j++)
        {
            transparent_crc(g_197[i][j], "g_197[i][j]", print_hash_value);

        }
    }
    transparent_crc(g_202, "g_202", print_hash_value);
    transparent_crc(g_203, "g_203", print_hash_value);
    for (i = 0; i < 1; i++)
    {
        transparent_crc(g_217[i], "g_217[i]", print_hash_value);

    }
    transparent_crc(g_219, "g_219", print_hash_value);
    transparent_crc(g_220, "g_220", print_hash_value);
    transparent_crc(g_239, "g_239", print_hash_value);
    return (int)(crc32_context ^ 0xFFFFFFFFUL);
}
