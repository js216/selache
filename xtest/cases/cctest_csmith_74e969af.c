// SPDX-License-Identifier: GPL-3.0
// cctest_csmith_74e969af.c --- cctest case csmith_74e969af (csmith seed 1961453999)
// Copyright (c) 2026 Jakob Kastelic

/* @expect 0x514f0ad */
/* @exp_ticks 0xc9e */
/* @sim_err 5.35 */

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

// Options:   -s 1961453999 -o /tmp/csmith_gen_xxqywei4/csmith.c --concise --no-pointers --no-volatiles --no-volatile-pointers --no-bitfields --max-funcs 4 --max-block-size 3 --max-block-depth 3 --max-expr-complexity 5 --max-array-dim 3 --max-array-len-per-dim 5 --max-struct-fields 6 --max-union-fields 4

static long __undefined;


struct S0 {
   uint64_t  f0;
   const uint32_t  f1;
   uint8_t  f2;
};

#pragma pack(push)
#pragma pack(1)
struct S1 {
   const int32_t  f0;
   int8_t  f1;
   struct S0  f2;
   const int32_t  f3;
};
#pragma pack(pop)

struct S2 {
   const int32_t  f0;
   uint16_t  f1;
   uint32_t  f2;
};

struct S3 {
   struct S0  f0;
   uint64_t  f1;
};

union U4 {
   int8_t  f0;
};

union U5 {
   int32_t  f0;
   int64_t  f1;
};


static int8_t g_5 = 0x2CL;
static struct S3 g_15 = {{0x896E60BE6286C8A8LL,0xD5F49DCBL,0xBEL},0x4FD574417F95E19FLL};
static struct S2 g_23 = {0xE820F90FL,65528UL,18446744073709551610UL};
static int32_t g_32 = (-1L);
static uint32_t g_98 = 4294967295UL;
static struct S1 g_129 = {0x82EDC07DL,0x17L,{18446744073709551615UL,0xB375827FL,1UL},0x039F823EL};
static int8_t g_153[1][3] = {{0x28L,0x28L,0x28L}};
static uint32_t g_156 = 0x71DA066FL;
static uint32_t g_157 = 0x7AD0C03DL;
static int32_t g_159[3] = {(-5L),(-5L),(-5L)};



static int16_t  func_1(void);
static uint8_t  func_6(union U4  p_7, struct S1  p_8, union U5  p_9);
static struct S1  func_11(struct S3  p_12, struct S2  p_13, int32_t  p_14);
static struct S2  func_16(int64_t  p_17, int64_t  p_18, union U5  p_19);




static int16_t  func_1(void)
{ 
    union U4 l_10[5][2][5] = {{{{0x04L},{1L},{0x79L},{0x3CL},{0x79L}},{{-5L},{-5L},{0x79L},{-1L},{0xA6L}}},{{{0x6AL},{0x81L},{-1L},{-1L},{0x3CL}},{{0L},{-1L},{0xC6L},{7L},{0x6AL}}},{{{1L},{0x81L},{0xD1L},{0x04L},{0xC6L}},{{9L},{-5L},{7L},{-5L},{9L}}},{{{9L},{1L},{0L},{0x6AL},{-5L}},{{1L},{0xA6L},{0xD7L},{0L},{7L}}},{{{9L},{0x6AL},{-1L},{7L},{0x29L}},{{0L},{9L},{7L},{0x81L},{0x81L}}}};
    union U5 l_20 = {0L};
    struct S2 l_127 = {1L,2UL,0x877FA2DAL};
    int32_t l_128 = 0L;
    int32_t l_169 = 0x303A7F81L;
    int32_t l_170 = 0x02DB5325L;
    uint8_t l_171 = 0x57L;
    int i, j, k;
    if ((+((g_98 = (safe_sub_func_int8_t_s_s(g_5, func_6(l_10[2][0][1], func_11(g_15, func_16(l_10[2][0][1].f0, l_10[2][0][1].f0, l_20), l_20.f0), l_20)))) , l_10[2][0][1].f0)))
    { 
        uint16_t l_115 = 0UL;
        int32_t l_117[2][5] = {{0xBF509ED1L,0xBF509ED1L,0xBF509ED1L,0xBF509ED1L,0xBF509ED1L},{(-1L),(-1L),(-1L),(-1L),(-1L)}};
        const uint32_t l_152 = 0x75B0FBB6L;
        uint8_t l_163 = 0x12L;
        int i, j;
        for (g_15.f0.f0 = 0; (g_15.f0.f0 <= 1); g_15.f0.f0 += 1)
        { 
            int32_t l_116 = 0x6C3BB2A4L;
            for (g_23.f2 = 0; (g_23.f2 <= 1); g_23.f2 += 1)
            { 
                int16_t l_105 = 0xE3DFL;
                int32_t l_112 = 0xFD790600L;
                union U4 l_114 = {0xFCL};
                int32_t l_118[2][3] = {{0x6B8BA938L,0x6B8BA938L,0x6B8BA938L},{0xAAFB2D28L,0xAAFB2D28L,0xAAFB2D28L}};
                int i, j;
                l_118[0][1] = (safe_lshift_func_int8_t_s_s(((safe_mul_func_int16_t_s_s((safe_sub_func_int16_t_s_s(((l_105 , ((l_117[1][3] = (safe_add_func_int64_t_s_s(((safe_add_func_int64_t_s_s((safe_lshift_func_int8_t_s_s((g_98 >= ((l_112 = g_15.f0.f1) && (!((((l_114 , l_115) && g_15.f0.f2) >= l_116) , l_20.f0)))), 3)), g_23.f1)) && l_20.f0), g_5))) || 0x4FL)) != 0UL), l_105)), g_98)) , (-1L)), l_105));
                g_32 ^= l_116;
            }
            for (l_116 = 1; (l_116 >= 0); l_116 -= 1)
            { 
                return g_15.f0.f0;
            }
        }
        g_32 = g_5;
        if (((safe_rshift_func_uint16_t_u_s((((safe_lshift_func_uint16_t_u_u(0x1753L, 11)) > ((((l_128 ^= (safe_mul_func_uint16_t_u_u((safe_add_func_uint16_t_u_u(g_23.f1, g_15.f0.f1)), (l_117[0][0] = (((((l_127 , g_23.f1) < l_115) != l_20.f0) == g_98) == l_115))))) <= l_10[2][0][1].f0) <= g_5) ^ g_23.f1)) > g_5), g_23.f0)) == l_127.f2))
        { 
            uint32_t l_132 = 1UL;
            int32_t l_137 = 0x45BE4EFEL;
            l_128 = (g_129 , ((safe_rshift_func_int16_t_s_s(((l_132 &= 0x0F48L) , (safe_rshift_func_uint16_t_u_u(l_127.f1, (safe_lshift_func_uint8_t_u_s(0x8DL, g_5))))), l_137)) & 65532UL));
            return l_128;
        }
        else
        { 
            int16_t l_138 = 0xF050L;
            union U4 l_143 = {0xDEL};
            struct S2 l_151[5][1] = {{{0L,1UL,0UL}},{{0x2A517131L,65535UL,0UL}},{{0L,1UL,0UL}},{{0x2A517131L,65535UL,0UL}},{{0L,1UL,0UL}}};
            int16_t l_155 = 0L;
            int32_t l_160 = 1L;
            int32_t l_162 = 0x3868CF8CL;
            int i, j;
            g_32 = (g_23.f1 , (0xDFF1B346795E0524LL >= ((l_138 >= (((((1L || g_15.f1) & 0x8F47762CL) < l_138) && l_138) || g_129.f0)) ^ 0x4A8C9CD3L)));
            if ((g_32 = (safe_unary_minus_func_uint32_t_u(l_138))))
            { 
                int32_t l_142 = (-3L);
                union U4 l_144 = {-1L};
                l_142 = (safe_sub_func_int64_t_s_s(0xFE451710BE4861E4LL, l_127.f2));
                if (g_129.f2.f0)
                    goto lbl_154;
lbl_154:
                g_153[0][1] ^= ((l_144 = l_143) , ((safe_sub_func_uint8_t_u_u(g_129.f2.f1, (g_15.f0.f2 ^= (safe_sub_func_uint64_t_u_u(((safe_mul_func_uint16_t_u_u((((l_151[1][0] , (0xBF2598EEL && g_129.f2.f2)) ^ 0x28L) >= g_23.f0), l_127.f1)) == l_152), g_32))))) >= 0x33BAAAF8L));
                g_157 = (l_155 , (g_32 = (g_156 &= g_32)));
            }
            else
            { 
                int64_t l_158 = 0x9CEE7FFB06713FB8LL;
                int32_t l_161 = 1L;
                ++l_163;
            }
            g_32 = (-1L);
        }
    }
    else
    { 
        uint8_t l_166 = 248UL;
        ++l_166;
    }
    --l_171;
    l_128 = (((safe_lshift_func_int8_t_s_s((safe_mul_func_int8_t_s_s(l_128, (safe_mul_func_uint16_t_u_u((((+(safe_add_func_int64_t_s_s((safe_mul_func_int8_t_s_s(((~(l_127.f0 || (safe_mod_func_uint16_t_u_u((0x67672F530DC46826LL ^ ((-1L) & g_153[0][1])), l_128)))) , 0L), g_23.f0)), g_156))) | l_20.f0) | g_15.f0.f2), 3UL)))), g_153[0][0])) , 0x9FA8L) ^ 0xF196L);
    return g_5;
}



static uint8_t  func_6(union U4  p_7, struct S1  p_8, union U5  p_9)
{ 
    int8_t l_34[2][5];
    int32_t l_43 = 0xB643983BL;
    struct S3 l_86 = {{18446744073709551614UL,0x123D7E63L,0x84L},0x2D252A4F93C24CE6LL};
    union U4 l_87 = {0L};
    uint16_t l_96[2];
    uint64_t l_97[2][1];
    int i, j;
    for (i = 0; i < 2; i++)
    {
        for (j = 0; j < 5; j++)
            l_34[i][j] = (-1L);
    }
    for (i = 0; i < 2; i++)
        l_96[i] = 0x9D15L;
    for (i = 0; i < 2; i++)
    {
        for (j = 0; j < 1; j++)
            l_97[i][j] = 0x15363C4F9E1A8ADBLL;
    }
    for (p_8.f2.f2 = 0; (p_8.f2.f2 <= 1); p_8.f2.f2 += 1)
    { 
        uint32_t l_41 = 0x372C247AL;
        struct S3 l_42[4] = {{{0x730C4096A604C946LL,0xB01FE44AL,0xDAL},1UL},{{0x730C4096A604C946LL,0xB01FE44AL,0xDAL},1UL},{{0x730C4096A604C946LL,0xB01FE44AL,0xDAL},1UL},{{0x730C4096A604C946LL,0xB01FE44AL,0xDAL},1UL}};
        int32_t l_52 = (-1L);
        int32_t l_53 = (-3L);
        uint64_t l_54 = 0x89CDEE7B07E043BCLL;
        int i;
        l_43 = (((safe_sub_func_uint8_t_u_u(((g_15.f0.f2 &= (safe_lshift_func_uint8_t_u_s(((g_15.f1 = ((safe_lshift_func_int16_t_s_u(0x9962L, 13)) ^ l_41)) , (l_34[0][2] <= (l_42[0] , 0x969C113E7BE80AACLL))), g_23.f1))) | g_32), 0x92L)) , p_9.f0) || g_32);
        l_43 = (((++g_15.f0.f2) | (safe_rshift_func_int16_t_s_s((l_42[0].f0.f1 , p_7.f0), 1))) != (safe_mod_func_int64_t_s_s(((p_9.f1 = (((safe_lshift_func_int8_t_s_s(((g_23.f0 & ((l_54++) & ((safe_sub_func_uint8_t_u_u((((((safe_mul_func_int16_t_s_s((0x06ECFB43L <= p_8.f2.f1), g_23.f1)) || 0xD117543214E4505BLL) | l_52) < g_32) < 0UL), 0x10L)) >= g_15.f0.f1))) , g_23.f0), l_34[0][4])) || l_52) <= p_8.f2.f1)) == g_23.f0), 18446744073709551613UL)));
        if (p_9.f1)
            continue;
        for (p_9.f1 = 0; (p_9.f1 <= 1); p_9.f1 += 1)
        { 
            int i, j;
            if (((safe_sub_func_uint32_t_u_u((l_43 = l_34[p_8.f2.f2][(p_9.f1 + 1)]), g_15.f0.f1)) < (p_7.f0 > (safe_mod_func_uint16_t_u_u((l_53 = (safe_mul_func_uint8_t_u_u(((g_15 , l_34[1][0]) & p_8.f3), l_34[p_8.f2.f2][(p_9.f1 + 1)]))), 7L)))))
            { 
                int64_t l_77 = 1L;
                l_77 = (safe_mul_func_int8_t_s_s((g_15 , (((g_15.f0.f0 >= (safe_sub_func_uint32_t_u_u((3UL >= (safe_lshift_func_int16_t_s_u(((safe_mul_func_int16_t_s_s(((-1L) == p_8.f2.f0), g_23.f2)) < p_8.f3), l_42[0].f0.f2))), g_32))) , 0xEFL) ^ 0UL)), 0xB5L));
            }
            else
            { 
                const int16_t l_82 = 1L;
                int32_t l_85[3][5] = {{0x84758604L,0xB9282FEEL,0x84758604L,0x84758604L,0xB9282FEEL},{0x16B2CFE5L,0x9C3224A6L,0x9C3224A6L,0x16B2CFE5L,0x9C3224A6L},{0xB9282FEEL,0xB9282FEEL,0x8EECE750L,0xB9282FEEL,0xB9282FEEL}};
                int i, j;
                l_52 &= l_34[p_8.f2.f2][(p_9.f1 + 1)];
                l_43 = (safe_mul_func_uint16_t_u_u((((((safe_add_func_int32_t_s_s(((((l_82 | 0L) , (p_8.f2.f1 == ((safe_div_func_uint8_t_u_u(((l_85[1][1] &= (l_42[0].f1 | g_23.f0)) | 0UL), l_82)) == p_8.f2.f2))) , l_34[p_8.f2.f2][(p_9.f1 + 1)]) == l_43), p_9.f0)) <= g_23.f0) != 0xCBL) , l_86) , p_8.f2.f2), l_34[p_8.f2.f2][(p_9.f1 + 1)]));
                l_43 = (l_34[p_8.f2.f2][(p_9.f1 + 1)] < g_23.f1);
            }
        }
    }
    p_9.f0 = (l_86.f0.f0 , ((l_87 = p_7) , (safe_add_func_uint32_t_u_u(((((safe_sub_func_uint32_t_u_u((l_43 = (l_97[1][0] = ((~((safe_mul_func_uint8_t_u_u(l_86.f0.f1, (g_15.f0.f2 = (safe_unary_minus_func_uint32_t_u((((g_15.f0.f0 == 4294967291UL) <= l_96[1]) || 0x73L)))))) , l_34[1][4])) ^ 1UL))), g_23.f0)) & g_23.f1) & l_86.f0.f1) > 0xDE10L), p_8.f0))));
    return p_9.f0;
}



static struct S1  func_11(struct S3  p_12, struct S2  p_13, int32_t  p_14)
{ 
    int32_t l_28 = (-4L);
    int32_t l_29[4] = {0x3251F81FL,0x3251F81FL,0x3251F81FL,0x3251F81FL};
    struct S1 l_33 = {-10L,0x07L,{18446744073709551606UL,18446744073709551606UL,0x23L},9L};
    int i;
    l_29[0] = (safe_sub_func_uint32_t_u_u(7UL, (safe_mul_func_uint16_t_u_u(p_12.f0.f2, l_28))));
    g_32 = (safe_lshift_func_uint16_t_u_s(l_29[0], 9));
    return l_33;
}



static struct S2  func_16(int64_t  p_17, int64_t  p_18, union U5  p_19)
{ 
    int8_t l_21 = 0x31L;
    int32_t l_22 = (-1L);
    p_19.f0 = (l_22 |= l_21);
    return g_23;
}





int test_main(void)
{
    int i, j;
    int print_hash_value = 0;

    platform_main_begin();
    crc32_gentab();
    func_1();
    transparent_crc(g_5, "g_5", print_hash_value);
    transparent_crc(g_15.f0.f0, "g_15.f0.f0", print_hash_value);
    transparent_crc(g_15.f0.f1, "g_15.f0.f1", print_hash_value);
    transparent_crc(g_15.f0.f2, "g_15.f0.f2", print_hash_value);
    transparent_crc(g_15.f1, "g_15.f1", print_hash_value);
    transparent_crc(g_23.f0, "g_23.f0", print_hash_value);
    transparent_crc(g_23.f1, "g_23.f1", print_hash_value);
    transparent_crc(g_23.f2, "g_23.f2", print_hash_value);
    transparent_crc(g_32, "g_32", print_hash_value);
    transparent_crc(g_98, "g_98", print_hash_value);
    transparent_crc(g_129.f0, "g_129.f0", print_hash_value);
    transparent_crc(g_129.f1, "g_129.f1", print_hash_value);
    transparent_crc(g_129.f2.f0, "g_129.f2.f0", print_hash_value);
    transparent_crc(g_129.f2.f1, "g_129.f2.f1", print_hash_value);
    transparent_crc(g_129.f2.f2, "g_129.f2.f2", print_hash_value);
    transparent_crc(g_129.f3, "g_129.f3", print_hash_value);
    for (i = 0; i < 1; i++)
    {
        for (j = 0; j < 3; j++)
        {
            transparent_crc(g_153[i][j], "g_153[i][j]", print_hash_value);

        }
    }
    transparent_crc(g_156, "g_156", print_hash_value);
    transparent_crc(g_157, "g_157", print_hash_value);
    for (i = 0; i < 3; i++)
    {
        transparent_crc(g_159[i], "g_159[i]", print_hash_value);

    }
    return (int)(crc32_context ^ 0xFFFFFFFFUL);
}
