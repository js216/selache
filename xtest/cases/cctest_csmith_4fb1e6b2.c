// SPDX-License-Identifier: GPL-3.0
// cctest_csmith_4fb1e6b2.c --- cctest case csmith_4fb1e6b2 (csmith seed 1337058994)
// Copyright (c) 2026 Jakob Kastelic

/* @expect 0x882ccdb0 */
/* @exp_ticks 0xcba */
/* @sim_err 9.75 */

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

// Options:   -s 1337058994 -o /tmp/csmith_gen_50key2z9/csmith.c --concise --no-pointers --no-volatiles --no-volatile-pointers --no-bitfields --max-funcs 4 --max-block-size 3 --max-block-depth 3 --max-expr-complexity 5 --max-array-dim 3 --max-array-len-per-dim 5 --max-struct-fields 6 --max-union-fields 4

static long __undefined;


struct S0 {
   int64_t  f0;
   const int64_t  f1;
   uint32_t  f2;
   uint32_t  f3;
   int16_t  f4;
   const uint32_t  f5;
};

struct S1 {
   uint32_t  f0;
   const uint16_t  f1;
   uint64_t  f2;
   const int8_t  f3;
   const uint32_t  f4;
};

#pragma pack(push)
#pragma pack(1)
struct S2 {
   int16_t  f0;
   uint16_t  f1;
   const int8_t  f2;
   uint64_t  f3;
   struct S0  f4;
   int32_t  f5;
};
#pragma pack(pop)

#pragma pack(push)
#pragma pack(1)
struct S3 {
   uint8_t  f0;
   struct S1  f1;
};
#pragma pack(pop)

union U4 {
   int16_t  f0;
};


static uint32_t g_2[4][1][1] = {{{0x58D020BDL}},{{0x58D020BDL}},{{0x58D020BDL}},{{0x58D020BDL}}};
static int32_t g_3 = 0L;
static int16_t g_4 = (-5L);
static int64_t g_5 = 0xA9C2132456160CBELL;
static int32_t g_6 = 0x1D594D03L;
static uint32_t g_8 = 18446744073709551615UL;
static int32_t g_11[2] = {0xCA6C8490L,0xCA6C8490L};
static struct S1 g_42 = {8UL,0x16D7L,1UL,0x64L,0x60F91031L};
static int8_t g_43 = 4L;
static int32_t g_47 = 0x4546B77DL;
static int64_t g_48 = 0xD0E68AC39FBD0585LL;
static uint8_t g_50 = 255UL;
static struct S2 g_55 = {0L,0UL,0xA5L,0x6DEF04E4CABBE7F6LL,{-2L,-6L,0xDC86D9E1L,0x0F05BA84L,0xDB39L,0x2D8B6467L},-4L};
static int32_t g_117 = (-7L);
static uint8_t g_121 = 0x54L;
static struct S3 g_126 = {0xDFL,{0xC3DBCAAFL,0x34E6L,0xA9F1CB05E35C8C60LL,5L,0x6AD5B22CL}};
static int64_t g_175 = (-1L);
static uint64_t g_176 = 0x49334CCFE4F01166LL;
static union U4 g_197 = {0x56CCL};
static uint32_t g_204[4] = {3UL,3UL,3UL,3UL};



static uint16_t  func_1(void);
static int32_t  func_20(int16_t  p_21);
static uint8_t  func_24(struct S3  p_25, uint16_t  p_26, struct S3  p_27, uint32_t  p_28);
static struct S3  func_29(uint32_t  p_30, uint64_t  p_31);




static uint16_t  func_1(void)
{ 
    int8_t l_7 = 0L;
    uint8_t l_17 = 0xCDL;
    int32_t l_237 = 4L;
    uint64_t l_238[5][2][5] = {{{1UL,0xE6F50D0A37839183LL,0UL,0UL,0xE6F50D0A37839183LL},{0xDCFE5C3BC5442342LL,0x4112DECE071E889ALL,18446744073709551610UL,18446744073709551615UL,18446744073709551606UL}},{{1UL,0xE6F50D0A37839183LL,0UL,0UL,0xE6F50D0A37839183LL},{0xDCFE5C3BC5442342LL,0x4112DECE071E889ALL,18446744073709551610UL,18446744073709551615UL,18446744073709551606UL}},{{1UL,0xE6F50D0A37839183LL,0UL,0UL,0xE6F50D0A37839183LL},{0xDCFE5C3BC5442342LL,0x4112DECE071E889ALL,18446744073709551610UL,18446744073709551615UL,18446744073709551606UL}},{{1UL,0xE6F50D0A37839183LL,0UL,0UL,0xE6F50D0A37839183LL},{0xDCFE5C3BC5442342LL,0x6402E33435BB4110LL,18446744073709551606UL,0x4112DECE071E889ALL,0xA6D4659EC04B4AF3LL}},{{0x75C1F3D91A404982LL,0UL,0xE6F50D0A37839183LL,0xE6F50D0A37839183LL,0UL},{0UL,0x6402E33435BB4110LL,18446744073709551606UL,0x4112DECE071E889ALL,0xA6D4659EC04B4AF3LL}}};
    uint32_t l_255 = 4294967287UL;
    uint8_t l_256 = 1UL;
    const int32_t l_257[5][3][5] = {{{0x4B398742L,0xA389E9D2L,(-10L),6L,0xF51BFF64L},{(-5L),0xA389E9D2L,0xA389E9D2L,(-5L),1L},{1L,0x5DC91545L,8L,0x60525E15L,8L}},{{2L,8L,9L,1L,(-10L)},{6L,0x4A671EDEL,0xF51BFF64L,0x60525E15L,9L},{0xA389E9D2L,9L,2L,(-5L),0x6BB95111L}},{{0L,9L,0x80E95A3DL,6L,6L},{0L,0L,0L,0x4B398742L,(-6L)},{0xA389E9D2L,0L,1L,9L,0x72699EA8L}},{{6L,8L,(-6L),0x5DC91545L,0x9A52E5F9L},{2L,0x80E95A3DL,1L,0x72699EA8L,8L},{1L,(-6L),0L,9L,0x80E95A3DL}},{{(-5L),0x6BB95111L,0x80E95A3DL,1L,0x80E95A3DL},{0x4B398742L,0x4B398742L,2L,(-1L),8L},{0x60525E15L,(-1L),0xF51BFF64L,0xA389E9D2L,0x9A52E5F9L}}};
    int32_t l_271 = 4L;
    int i, j, k;
    for (g_3 = 0; (g_3 >= 0); g_3 -= 1)
    { 
        int32_t l_13 = 3L;
        int32_t l_15 = 1L;
        int32_t l_16 = (-1L);
        g_8++;
        for (l_7 = 0; (l_7 >= 0); l_7 -= 1)
        { 
            uint8_t l_12 = 1UL;
            uint32_t l_40 = 0x55B90CB9L;
            int32_t l_203 = 1L;
            int32_t l_236 = 1L;
            l_12 = ((g_11[0] = 0x45L) || g_4);
            for (g_8 = 0; (g_8 <= 1); g_8 += 1)
            { 
                int64_t l_14 = (-5L);
                int i, j, k;
                l_13 = 0L;
                --l_17;
                return g_2[(g_3 + 2)][l_7][l_7];
            }
            for (g_4 = 0; (g_4 >= 0); g_4 -= 1)
            { 
                int i, j, k;
                l_236 = func_20((((l_203 = ((-7L) == ((safe_sub_func_int16_t_s_s((func_24(func_29(((((((safe_rshift_func_uint8_t_u_s((safe_div_func_int8_t_s_s((((safe_lshift_func_int8_t_s_u(g_2[(g_3 + 2)][g_4][l_7], 4)) || l_7) < (((safe_sub_func_int64_t_s_s((g_5 |= g_11[1]), l_12)) ^ l_40) | l_15)), 0x88L)), 7)) == g_2[0][0][0]) >= l_17) <= g_4) , 0xA9564FCBL) , g_4), l_17), g_117, g_126, g_55.f4.f2) | 0x2FL), l_7)) <= g_55.f4.f3))) , g_3) , g_204[2]));
                l_237 ^= (g_6 &= 0x3CCBAE7FL);
                l_238[2][1][3] = g_126.f1.f4;
            }
        }
    }
    g_6 = (safe_div_func_uint8_t_u_u(((safe_add_func_uint64_t_u_u((((safe_lshift_func_int8_t_s_s((safe_rshift_func_int16_t_s_u((((safe_sub_func_int64_t_s_s((((g_55.f4.f4 | (safe_add_func_uint8_t_u_u((safe_rshift_func_uint8_t_u_u((safe_rshift_func_uint8_t_u_s((l_237 = (g_8 & ((g_175 ^ (l_256 = l_255)) & g_126.f1.f4))), 3)), l_255)), (-6L)))) >= l_257[2][0][1]) , l_7), l_257[2][0][1])) && 0x7754L) ^ 5UL), l_17)), 0)) & l_7) <= g_43), 0UL)) > l_7), l_238[2][1][3]));
    g_55.f5 = (0xD75555CEA670ACDFLL ^ (safe_mod_func_int64_t_s_s(((safe_lshift_func_int8_t_s_u((l_237 = ((safe_mod_func_uint64_t_u_u(((((((safe_sub_func_int8_t_s_s((safe_add_func_uint8_t_u_u((((!(l_237 , (safe_sub_func_uint16_t_u_u(0UL, (l_271 > l_271))))) < 0xC056L) | 0x2EF4E354F5FD858BLL), g_126.f0)), 0xDCL)) >= 0x9E7DE085DB9D8917LL) & 0UL) , l_237) > 0x0DL) | g_5), 0xEABF225113CCDA48LL)) , l_7)), 1)) || g_126.f1.f2), l_17)));
    return l_257[3][1][4];
}



static int32_t  func_20(int16_t  p_21)
{ 
    const int32_t l_205 = 0x6F2389C7L;
    struct S2 l_212 = {4L,0x5A6DL,0x64L,18446744073709551607UL,{0xDC989A7F20AB2C1CLL,4L,0xB6CA204FL,0xAC94E5E5L,0xFB85L,0UL},1L};
    int16_t l_235 = (-6L);
    if (l_205)
    { 
        int64_t l_217 = (-6L);
lbl_209:
        g_55.f5 = ((+(-10L)) > (-7L));
        for (g_55.f4.f0 = 0; (g_55.f4.f0 == 18); g_55.f4.f0 = safe_add_func_int8_t_s_s(g_55.f4.f0, 6))
        { 
            uint64_t l_218[5];
            int i;
            for (i = 0; i < 5; i++)
                l_218[i] = 0xAA4E5B741154D9B2LL;
            if (g_55.f4.f0)
                goto lbl_209;
            g_6 = (safe_lshift_func_uint16_t_u_u((g_55.f1 = 1UL), ((l_217 = (l_212 , ((safe_add_func_uint8_t_u_u(g_42.f0, (safe_div_func_int32_t_s_s((((g_48 ^ p_21) ^ l_212.f4.f5) || g_47), p_21)))) && 0x899AF815L))) > l_218[4])));
        }
    }
    else
    { 
        uint8_t l_232 = 0UL;
        l_212.f5 = (g_6 = (safe_add_func_uint32_t_u_u(((+(safe_add_func_uint32_t_u_u(0xC25EFED8L, (g_126.f1.f0 = (g_55.f4.f0 ^ (safe_mod_func_int16_t_s_s((safe_mod_func_uint64_t_u_u(((safe_lshift_func_int8_t_s_u(g_204[2], (((safe_lshift_func_int16_t_s_u((0x06EAL ^ 0xDA98L), g_42.f2)) & p_21) && 5UL))) <= l_232), g_4)), p_21))))))) | g_3), (-6L))));
        l_212.f5 = (-1L);
    }
    for (g_55.f4.f0 = 0; (g_55.f4.f0 > 15); g_55.f4.f0++)
    { 
        return p_21;
    }
    return l_235;
}



static uint8_t  func_24(struct S3  p_25, uint16_t  p_26, struct S3  p_27, uint32_t  p_28)
{ 
    uint8_t l_131 = 0x84L;
    const int8_t l_143[4] = {(-10L),(-10L),(-10L),(-10L)};
    struct S0 l_168 = {0xF4D6F54891887783LL,0x4813EE79D9D36A7BLL,8UL,0x75DE231EL,0L,0xFE30F79AL};
    int32_t l_173 = 0x1E50675BL;
    struct S1 l_201[4] = {{0x21351B3BL,65532UL,18446744073709551615UL,-1L,18446744073709551615UL},{0x21351B3BL,65532UL,18446744073709551615UL,-1L,18446744073709551615UL},{0x21351B3BL,65532UL,18446744073709551615UL,-1L,18446744073709551615UL},{0x21351B3BL,65532UL,18446744073709551615UL,-1L,18446744073709551615UL}};
    int i;
lbl_192:
    g_55.f5 = (safe_rshift_func_int8_t_s_u((safe_div_func_uint32_t_u_u((g_55.f4.f2 = ((((0x2398L != (l_131 ^= (5L || 0x7402C09428726DF7LL))) || (((safe_add_func_uint64_t_u_u(0xE0BF0153984BC842LL, l_131)) ^ (-1L)) == g_48)) < g_5) && g_11[1])), g_50)), p_25.f1.f1));
    g_55.f5 = g_55.f2;
    if (((safe_rshift_func_int16_t_s_u((safe_unary_minus_func_uint16_t_u((safe_mod_func_int16_t_s_s(0L, (g_55.f1 &= (safe_div_func_int64_t_s_s(((g_121 , (p_27.f1.f1 ^ (((safe_sub_func_int16_t_s_s((g_126.f1.f3 & l_131), p_25.f0)) , p_27.f1.f2) | g_126.f1.f3))) ^ (-3L)), p_25.f1.f1))))))), 13)) != g_55.f4.f2))
    { 
        uint32_t l_152 = 4294967295UL;
        int32_t l_164 = 0xE510EADCL;
        if (((l_143[0] && (safe_div_func_int32_t_s_s(((safe_add_func_int8_t_s_s(((((g_55.f3 <= 0L) & (safe_rshift_func_uint16_t_u_s((((((safe_mul_func_uint8_t_u_u(0UL, l_131)) & 0x78E0L) || p_27.f0) & g_4) ^ l_143[0]), l_152))) | l_143[3]) < p_25.f1.f0), g_126.f1.f0)) >= l_143[3]), g_55.f5))) ^ p_27.f1.f0))
        { 
            uint32_t l_167 = 4294967295UL;
            int32_t l_174 = (-1L);
            l_164 = ((safe_div_func_uint8_t_u_u((safe_mod_func_uint64_t_u_u((safe_sub_func_uint16_t_u_u((p_28 <= ((!((safe_mod_func_uint64_t_u_u((safe_mod_func_int8_t_s_s(l_152, p_27.f1.f1)), l_152)) && g_55.f4.f4)) != g_126.f1.f4)), (-3L))), 0x9016659D9380DC62LL)), p_26)) <= g_4);
            if ((safe_add_func_int64_t_s_s(p_25.f1.f2, l_167)))
            { 
                int64_t l_187 = 0L;
                g_6 = (g_55.f0 ^ (0x18L || ((l_168 , (safe_mul_func_uint16_t_u_u((safe_mul_func_uint16_t_u_u((((0xEF5FL > g_55.f4.f0) , 0x0DL) & g_117), 0xA9A7L)), l_152))) & l_167)));
                g_176--;
                g_55.f5 &= ((((safe_add_func_int8_t_s_s(((p_26 = (safe_lshift_func_int8_t_s_s(g_55.f4.f0, 2))) & (g_126 , (l_164 = (g_55.f0 &= (safe_lshift_func_uint8_t_u_u((safe_div_func_uint32_t_u_u(((l_187 < (safe_mul_func_int8_t_s_s((safe_rshift_func_uint8_t_u_s(g_42.f1, g_55.f1)), l_187))) > 0UL), p_27.f1.f3)), l_167)))))), 247UL)) > 0x2D5EL) & l_168.f1) && 0UL);
            }
            else
            { 
                uint32_t l_200[1][3][5] = {{{7UL,0xA1E3233AL,0xA1E3233AL,7UL,0xA1E3233AL},{1UL,1UL,6UL,1UL,1UL},{0xA1E3233AL,7UL,0xA1E3233AL,0xA1E3233AL,7UL}}};
                int i, j, k;
                if (g_126.f1.f4)
                    goto lbl_192;
                g_55.f5 = ((l_167 < (((safe_mod_func_int8_t_s_s((safe_rshift_func_int16_t_s_s(((g_197 , (0x5FBB262BL < (safe_rshift_func_uint16_t_u_u(l_174, 7)))) < l_200[0][2][1]), l_174)), l_167)) , l_201[0]) , 5UL)) <= p_25.f1.f2);
            }
        }
        else
        { 
            if (l_168.f2)
                goto lbl_192;
        }
    }
    else
    { 
        int16_t l_202 = 0xD5D1L;
        l_202 = p_25.f1.f4;
    }
    return p_27.f1.f2;
}



static struct S3  func_29(uint32_t  p_30, uint64_t  p_31)
{ 
    int16_t l_46 = (-9L);
    int32_t l_67 = 0xF4160CA1L;
    int32_t l_113 = 0x2BCE0AEDL;
    int32_t l_118 = 1L;
    int32_t l_119 = 0xB7E967E9L;
    struct S3 l_125 = {255UL,{0x74B5D444L,2UL,0UL,-8L,0x530D896AL}};
    if (((g_8 | (g_43 = (((safe_unary_minus_func_uint64_t_u(18446744073709551607UL)) > (((g_42 , 0x8CAFACA8L) , 7UL) ^ g_6)) , 0x1E22L))) ^ 4294967295UL))
    { 
        int8_t l_49 = 0x91L;
        int64_t l_57 = 0x01C31E92403636CDLL;
        int32_t l_64[1][1];
        struct S3 l_65 = {0UL,{0xFEA07040L,0UL,4UL,0xFAL,1UL}};
        uint32_t l_66 = 18446744073709551608UL;
        int32_t l_84 = 0L;
        int i, j;
        for (i = 0; i < 1; i++)
        {
            for (j = 0; j < 1; j++)
                l_64[i][j] = 0xD16154EAL;
        }
        if ((safe_rshift_func_int8_t_s_s(p_31, 4)))
        { 
            --g_50;
        }
        else
        { 
            int16_t l_56 = 0x2682L;
            int32_t l_68[1][5][1] = {{{0xD2EC9464L},{(-1L)},{0xD2EC9464L},{(-1L)},{0xD2EC9464L}}};
            int i, j, k;
            if ((safe_mul_func_int16_t_s_s((((l_56 = (g_55 , 0x0977F3D9L)) , (((0xE2AFE58852677066LL ^ 18446744073709551615UL) > p_31) & 1L)) < 0x6F1EL), l_57)))
            { 
                g_55.f5 = ((safe_add_func_uint64_t_u_u(p_30, (p_31 & (safe_sub_func_int64_t_s_s((safe_mod_func_uint32_t_u_u(0UL, g_55.f5)), 0L))))) , p_30);
            }
            else
            { 
                l_64[0][0] = p_30;
                return l_65;
            }
            l_68[0][3][0] ^= ((0x79F84CD17FF15597LL < (p_31 &= l_46)) > (((l_67 = l_66) != (l_65.f0 && g_5)) , 0x65E0L));
            l_64[0][0] = (safe_mul_func_uint16_t_u_u((+(p_31 < ((safe_mul_func_int8_t_s_s(g_55.f2, ((safe_add_func_uint16_t_u_u(((l_67 = g_55.f0) || p_30), g_3)) > p_31))) , 0L))), p_31));
        }
        g_6 = (safe_mul_func_int16_t_s_s(g_42.f4, ((g_55.f0 = ((l_64[0][0] = l_67) == ((((g_48 |= (safe_rshift_func_uint8_t_u_u((((l_84 = ((safe_mod_func_uint64_t_u_u((safe_sub_func_uint8_t_u_u(l_67, (8L & 0x209EFF97L))), l_46)) | g_55.f0)) >= g_11[1]) > 0xF862FE7CL), 5))) && 18446744073709551615UL) && g_11[0]) | 4294967295UL))) | p_30)));
        for (g_55.f4.f0 = 0; (g_55.f4.f0 >= (-10)); g_55.f4.f0 = safe_sub_func_uint16_t_u_u(g_55.f4.f0, 2))
        { 
            l_67 = p_30;
        }
    }
    else
    { 
        struct S0 l_94 = {0xC4FD0C6BF6C93038LL,0L,1UL,0x128F678EL,0xA5F1L,0xA18E4F1FL};
        int32_t l_115 = 0x41FEA62FL;
        for (g_42.f2 = 0; (g_42.f2 < 13); g_42.f2 = safe_add_func_int8_t_s_s(g_42.f2, 2))
        { 
            uint64_t l_110 = 18446744073709551615UL;
            int32_t l_111 = 0x6A9E613BL;
            int32_t l_112 = 0xF7DF8621L;
            int32_t l_114 = (-10L);
            int32_t l_120 = 0x25DDC992L;
            if ((0x30L >= (((g_2[0][0][0] | p_30) > g_42.f1) , g_2[3][0][0])))
            { 
                int32_t l_93 = 0x79608170L;
                l_93 &= (p_31 && (p_31 , ((safe_sub_func_uint64_t_u_u(((0x9EDB9B1DFB687184LL || (p_31 != p_31)) <= 0xEAF9A50DL), g_6)) < 0xDC864E9E4B147B71LL)));
            }
            else
            { 
                uint16_t l_97[4][1];
                int i, j;
                for (i = 0; i < 4; i++)
                {
                    for (j = 0; j < 1; j++)
                        l_97[i][j] = 1UL;
                }
                g_6 ^= (l_94 , ((g_42.f0 = l_97[3][0]) && (g_43 == g_55.f4.f0)));
            }
            for (g_42.f0 = 27; (g_42.f0 >= 20); g_42.f0 = safe_sub_func_uint32_t_u_u(g_42.f0, 2))
            { 
                int32_t l_102[1][4][3];
                int32_t l_103[1];
                int64_t l_116 = 0x935DD90515F4AA8BLL;
                struct S3 l_124[4][5] = {{{1UL,{0xCFF212B2L,65535UL,18446744073709551608UL,0xCEL,18446744073709551615UL}},{0xA3L,{1UL,0xD265L,0xA99610AA619E33AELL,0x51L,0x9A90B212L}},{1UL,{0xCFF212B2L,65535UL,18446744073709551608UL,0xCEL,18446744073709551615UL}},{254UL,{4294967295UL,65531UL,18446744073709551615UL,0L,0x86D8BF47L}},{254UL,{4294967295UL,65531UL,18446744073709551615UL,0L,0x86D8BF47L}}},{{3UL,{5UL,65534UL,18446744073709551615UL,-8L,0xBBDA2652L}},{1UL,{2UL,65535UL,1UL,5L,18446744073709551615UL}},{3UL,{5UL,65534UL,18446744073709551615UL,-8L,0xBBDA2652L}},{1UL,{4294967290UL,65535UL,0x7F329DDE60598F6BLL,-7L,18446744073709551615UL}},{1UL,{4294967290UL,65535UL,0x7F329DDE60598F6BLL,-7L,18446744073709551615UL}}},{{1UL,{0xCFF212B2L,65535UL,18446744073709551608UL,0xCEL,18446744073709551615UL}},{0xA3L,{1UL,0xD265L,0xA99610AA619E33AELL,0x51L,0x9A90B212L}},{1UL,{0xCFF212B2L,65535UL,18446744073709551608UL,0xCEL,18446744073709551615UL}},{254UL,{4294967295UL,65531UL,18446744073709551615UL,0L,0x86D8BF47L}},{254UL,{4294967295UL,65531UL,18446744073709551615UL,0L,0x86D8BF47L}}},{{3UL,{5UL,65534UL,18446744073709551615UL,-8L,0xBBDA2652L}},{1UL,{2UL,65535UL,1UL,5L,18446744073709551615UL}},{3UL,{5UL,65534UL,18446744073709551615UL,-8L,0xBBDA2652L}},{1UL,{4294967290UL,65535UL,0x7F329DDE60598F6BLL,-7L,18446744073709551615UL}},{1UL,{4294967290UL,65535UL,0x7F329DDE60598F6BLL,-7L,18446744073709551615UL}}}};
                int i, j, k;
                for (i = 0; i < 1; i++)
                {
                    for (j = 0; j < 4; j++)
                    {
                        for (k = 0; k < 3; k++)
                            l_102[i][j][k] = 0xDBD5D31CL;
                    }
                }
                for (i = 0; i < 1; i++)
                    l_103[i] = 0x0EA9076CL;
                l_110 = ((safe_sub_func_int16_t_s_s(((l_102[0][2][0] = p_31) & g_42.f3), (l_103[0] == (safe_sub_func_int8_t_s_s((safe_div_func_int8_t_s_s((((safe_sub_func_int16_t_s_s(p_31, l_103[0])) < l_46) < l_103[0]), l_46)), 7L))))) != g_48);
                g_121++;
                return l_124[3][1];
            }
            g_55.f5 = p_31;
        }
    }
    return l_125;
}





int test_main(void)
{
    int i, j, k;
    int print_hash_value = 0;

    platform_main_begin();
    crc32_gentab();
    func_1();
    for (i = 0; i < 4; i++)
    {
        for (j = 0; j < 1; j++)
        {
            for (k = 0; k < 1; k++)
            {
                transparent_crc(g_2[i][j][k], "g_2[i][j][k]", print_hash_value);

            }
        }
    }
    transparent_crc(g_3, "g_3", print_hash_value);
    transparent_crc(g_4, "g_4", print_hash_value);
    transparent_crc(g_5, "g_5", print_hash_value);
    transparent_crc(g_6, "g_6", print_hash_value);
    transparent_crc(g_8, "g_8", print_hash_value);
    for (i = 0; i < 2; i++)
    {
        transparent_crc(g_11[i], "g_11[i]", print_hash_value);

    }
    transparent_crc(g_42.f0, "g_42.f0", print_hash_value);
    transparent_crc(g_42.f1, "g_42.f1", print_hash_value);
    transparent_crc(g_42.f2, "g_42.f2", print_hash_value);
    transparent_crc(g_42.f3, "g_42.f3", print_hash_value);
    transparent_crc(g_42.f4, "g_42.f4", print_hash_value);
    transparent_crc(g_43, "g_43", print_hash_value);
    transparent_crc(g_47, "g_47", print_hash_value);
    transparent_crc(g_48, "g_48", print_hash_value);
    transparent_crc(g_50, "g_50", print_hash_value);
    transparent_crc(g_55.f0, "g_55.f0", print_hash_value);
    transparent_crc(g_55.f1, "g_55.f1", print_hash_value);
    transparent_crc(g_55.f2, "g_55.f2", print_hash_value);
    transparent_crc(g_55.f3, "g_55.f3", print_hash_value);
    transparent_crc(g_55.f4.f0, "g_55.f4.f0", print_hash_value);
    transparent_crc(g_55.f4.f1, "g_55.f4.f1", print_hash_value);
    transparent_crc(g_55.f4.f2, "g_55.f4.f2", print_hash_value);
    transparent_crc(g_55.f4.f3, "g_55.f4.f3", print_hash_value);
    transparent_crc(g_55.f4.f4, "g_55.f4.f4", print_hash_value);
    transparent_crc(g_55.f4.f5, "g_55.f4.f5", print_hash_value);
    transparent_crc(g_55.f5, "g_55.f5", print_hash_value);
    transparent_crc(g_117, "g_117", print_hash_value);
    transparent_crc(g_121, "g_121", print_hash_value);
    transparent_crc(g_126.f0, "g_126.f0", print_hash_value);
    transparent_crc(g_126.f1.f0, "g_126.f1.f0", print_hash_value);
    transparent_crc(g_126.f1.f1, "g_126.f1.f1", print_hash_value);
    transparent_crc(g_126.f1.f2, "g_126.f1.f2", print_hash_value);
    transparent_crc(g_126.f1.f3, "g_126.f1.f3", print_hash_value);
    transparent_crc(g_126.f1.f4, "g_126.f1.f4", print_hash_value);
    transparent_crc(g_175, "g_175", print_hash_value);
    transparent_crc(g_176, "g_176", print_hash_value);
    transparent_crc(g_197.f0, "g_197.f0", print_hash_value);
    for (i = 0; i < 4; i++)
    {
        transparent_crc(g_204[i], "g_204[i]", print_hash_value);

    }
    return (int)(crc32_context ^ 0xFFFFFFFFUL);
}
