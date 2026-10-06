// SPDX-License-Identifier: GPL-3.0
// cctest_csmith_b76df71d.c --- cctest case csmith_b76df71d (csmith seed 3077437213)
// Copyright (c) 2026 Jakob Kastelic

/* @expect 0x6b36ec30 */
/* @exp_ticks 0xb2d */
/* @sim_err 10.50 */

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

// Options:   -s 3077437213 -o /tmp/csmith_gen__dto7osj/csmith.c --concise --no-pointers --no-volatiles --no-volatile-pointers --no-bitfields --max-funcs 4 --max-block-size 3 --max-block-depth 3 --max-expr-complexity 5 --max-array-dim 3 --max-array-len-per-dim 5 --max-struct-fields 6 --max-union-fields 4

static long __undefined;


struct S0 {
   uint32_t  f0;
   uint64_t  f1;
};

union U1 {
   struct S0  f0;
   int32_t  f1;
   uint64_t  f2;
};


static uint16_t g_13 = 7UL;
static const struct S0 g_14 = {0xFBD3AEB5L,18446744073709551614UL};
static uint32_t g_28[5][3] = {{0x4ABF0A64L,0x7AA29676L,0x7AA29676L},{0x79C90E69L,0x7AA29676L,0x1BB1300CL},{18446744073709551615UL,0x4ABF0A64L,0xD9532955L},{0x79C90E69L,0x79C90E69L,0xD9532955L},{0x4ABF0A64L,18446744073709551615UL,0x1BB1300CL}};
static int64_t g_31 = 0x9F2B7826243A5D8DLL;
static uint16_t g_39 = 0x4628L;
static int16_t g_44 = 0xF105L;
static uint8_t g_62[3] = {0xCEL,0xCEL,0xCEL};
static int64_t g_70 = 0x6F54511143DC2B60LL;
static uint16_t g_71 = 1UL;
static uint32_t g_92 = 0x10901DBAL;
static struct S0 g_108 = {18446744073709551612UL,0x28E9C8498979BA1ALL};
static int64_t g_122 = (-1L);
static union U1 g_129 = {{18446744073709551607UL,5UL}};
static uint32_t g_130 = 0xDE577B4CL;
static uint32_t g_131 = 0xC2188DBBL;
static int16_t g_199 = 1L;
static uint32_t g_201 = 0xA3F75A56L;



static int32_t  func_1(void);
static struct S0  func_2(uint64_t  p_3, uint32_t  p_4, uint32_t  p_5, int16_t  p_6);
static uint64_t  func_7(const struct S0  p_8, int8_t  p_9, uint32_t  p_10, int16_t  p_11, int32_t  p_12);
static int16_t  func_18(int16_t  p_19);




static int32_t  func_1(void)
{ 
    int16_t l_15 = 0x6DF7L;
    int32_t l_147 = (-1L);
    int32_t l_150[4];
    int32_t l_167 = 9L;
    int32_t l_169 = 0xBED6CF4DL;
    struct S0 l_171 = {0x6FA3AE11L,0x4DA1E438FE63D49DLL};
    int i;
    for (i = 0; i < 4; i++)
        l_150[i] = 1L;
    return g_131;
}



static struct S0  func_2(uint64_t  p_3, uint32_t  p_4, uint32_t  p_5, int16_t  p_6)
{ 
    uint32_t l_85[1][5][5] = {{{4294967295UL,0UL,4294967295UL,4294967295UL,0UL},{9UL,0UL,0UL,9UL,0UL},{0UL,0UL,4294967289UL,0UL,0UL},{0UL,9UL,0UL,0UL,9UL},{0UL,4294967295UL,4294967295UL,0UL,4294967295UL}}};
    uint64_t l_103 = 0x64DAF6BE207B948FLL;
    int32_t l_109 = 1L;
    int32_t l_110 = 0L;
    struct S0 l_134 = {0x7B815EE9L,0x1B57B996F1E1A577LL};
    uint32_t l_139 = 0x6EF3277BL;
    int i, j, k;
    for (g_31 = 0; (g_31 <= 2); g_31 += 1)
    { 
        int i;
        g_71 |= 0x53B93098L;
        if ((safe_sub_func_int8_t_s_s((((g_62[g_31] != p_6) > (((safe_lshift_func_uint8_t_u_u(g_28[2][2], 2)) ^ (safe_mod_func_int64_t_s_s((((safe_add_func_int8_t_s_s((~(((safe_mul_func_int8_t_s_s((safe_div_func_uint8_t_u_u(1UL, l_85[0][1][0])), l_85[0][0][3])) != p_4) , p_6)), g_31)) && 0xF3E09990L) , g_14.f0), p_4))) > l_85[0][0][4])) < g_70), g_14.f0)))
        { 
            uint32_t l_86 = 18446744073709551611UL;
            const struct S0 l_87 = {18446744073709551615UL,0x01A4A5B4E36C8546LL};
            if (l_86)
            { 
                struct S0 l_88 = {9UL,0xF7CC5E97E1C57157LL};
                if (g_39)
                    break;
                l_88 = l_87;
                g_92 &= (p_5 | ((safe_rshift_func_uint16_t_u_s(0x8466L, ((((+2UL) <= g_62[g_31]) > g_70) != 0x310FB7A0L))) ^ g_62[g_31]));
            }
            else
            { 
                l_103 &= ((0xAE20C255L || (safe_mul_func_uint8_t_u_u((l_85[0][1][0] == 0x57FEL), (safe_mul_func_int16_t_s_s((safe_add_func_uint8_t_u_u(((safe_rshift_func_uint8_t_u_u((safe_mod_func_uint64_t_u_u(((0x0B75AD7167286844LL | 0UL) != p_6), g_14.f1)), 7)) == 0x25L), p_3)), p_3))))) ^ 0xDE1D06BD4EB138F2LL);
                g_108 = (((safe_mod_func_uint32_t_u_u(p_3, ((safe_mul_func_int8_t_s_s((g_14.f1 != ((l_87.f1 && ((((g_70 ^= (-7L)) & g_62[g_31]) && p_3) < g_62[2])) >= 0UL)), 0x75L)) & g_14.f0))) | g_44) , g_14);
            }
        }
        else
        { 
            uint32_t l_111 = 1UL;
            ++l_111;
            if (g_28[3][0])
                continue;
            if ((safe_mul_func_uint8_t_u_u(0UL, (safe_rshift_func_int16_t_s_u(((((g_14 , (safe_lshift_func_uint8_t_u_s((safe_rshift_func_uint8_t_u_u(0xD9L, 7)), ((p_4 , p_4) > l_109)))) & p_3) <= g_70) == l_110), l_111)))))
            { 
                g_122 = (l_110 = l_111);
                l_109 &= (((safe_sub_func_uint16_t_u_u((safe_add_func_int32_t_s_s((-7L), g_62[g_31])), g_28[4][1])) || (safe_rshift_func_uint8_t_u_s((g_129 , g_129.f0.f0), 3))) != 0x4309L);
                g_130 ^= p_5;
            }
            else
            { 
                --g_131;
                if (g_131)
                    continue;
            }
        }
    }
    l_109 = ((l_134 , 0x2EC4E0F54C3530B4LL) < (((safe_mul_func_uint8_t_u_u(((safe_add_func_uint8_t_u_u(0xA4L, g_108.f0)) , 9UL), l_139)) > 0x9FL) < l_85[0][0][3]));
    return l_134;
}



static uint64_t  func_7(const struct S0  p_8, int8_t  p_9, uint32_t  p_10, int16_t  p_11, int32_t  p_12)
{ 
    int32_t l_22 = 1L;
    int32_t l_24 = (-1L);
    int32_t l_25 = (-9L);
    int32_t l_26 = 0xA5E0B2F6L;
    struct S0 l_69 = {0xEBE84459L,2UL};
    if (((safe_sub_func_int16_t_s_s(func_18(p_8.f0), p_10)) && (-1L)))
    { 
        return p_8.f1;
    }
    else
    { 
        int64_t l_21 = 0x5734CB441791E6E4LL;
        int32_t l_23 = (-1L);
        int32_t l_27 = 0x1A812C00L;
        ++g_28[4][1];
    }
    for (l_26 = 0; (l_26 <= 2); l_26 += 1)
    { 
        uint16_t l_32 = 0x7AD1L;
        int32_t l_41 = (-1L);
        uint32_t l_56 = 1UL;
        ++l_32;
        for (g_31 = 0; (g_31 <= 2); g_31 += 1)
        { 
            uint64_t l_35 = 0xE214356E3F0E26A2LL;
            --l_35;
            for (l_22 = 0; (l_22 <= 2); l_22 += 1)
            { 
                int i, j;
                if (g_28[l_22][g_31])
                    break;
                g_39 = ((safe_unary_minus_func_int32_t_s(l_35)) && (g_28[3][1] != g_28[l_22][g_31]));
            }
        }
        for (g_31 = 2; (g_31 >= 0); g_31 -= 1)
        { 
            struct S0 l_40[4][4] = {{{18446744073709551615UL,1UL},{0xD4A2B52FL,0x09D40F69FF98E47BLL},{18446744073709551615UL,1UL},{18446744073709551615UL,1UL}},{{1UL,0xF0D30663B8B2EF5ELL},{18446744073709551615UL,1UL},{18446744073709551615UL,1UL},{1UL,0xF0D30663B8B2EF5ELL}},{{18446744073709551609UL,0x4D2AD05B3B6AC891LL},{18446744073709551615UL,1UL},{0xD4A2B52FL,0x09D40F69FF98E47BLL},{18446744073709551615UL,1UL}},{{18446744073709551615UL,1UL},{0xBA6E3211L,0xC1B015869B92B2C2LL},{0xD4A2B52FL,0x09D40F69FF98E47BLL},{0xD4A2B52FL,0x09D40F69FF98E47BLL}}};
            union U1 l_55 = {{18446744073709551613UL,0x4A96E53FD17753CALL}};
            int i, j;
            l_41 = (p_12 = (0x1F56A6D9L != ((l_40[2][3] , 1UL) | ((g_39 ^ 0xD72F548FL) <= p_8.f0))));
            if ((((g_39 , ((safe_mod_func_int64_t_s_s((((0xCDL <= l_32) | ((p_11 | 65535UL) & 0x55L)) , g_14.f1), g_28[4][1])) & p_9)) < 0xDDL) != l_22))
            { 
                uint64_t l_45 = 0x1F73439D6F469371LL;
                l_45--;
            }
            else
            { 
                union U1 l_54 = {{0x27E0E8BBL,0UL}};
                int32_t l_57 = 0x59D77607L;
                l_25 ^= ((safe_mul_func_uint8_t_u_u(((l_57 = (safe_lshift_func_uint8_t_u_s((safe_div_func_int16_t_s_s(((l_55 = l_54) , l_54.f0.f0), g_13)), (l_56 && p_11)))) , g_28[4][1]), p_8.f1)) >= l_24);
                l_41 &= (p_12 = ((0xE2L | 0x06L) , g_39));
            }
        }
    }
    l_25 ^= ((g_28[4][1] > (safe_rshift_func_int8_t_s_u((safe_div_func_uint32_t_u_u((((p_12 = ((p_8 , ((1UL && (g_70 = (((--g_62[0]) != (safe_lshift_func_uint16_t_u_s((safe_rshift_func_uint8_t_u_s(((((l_69 , p_12) >= 0UL) >= (-10L)) & 0x18A2FD92L), g_28[1][1])), 13))) != p_12))) == l_24)) , 0x87D282E3L)) , g_39) , 0x2E755E18L), 1UL)), 0))) > p_9);
    return p_12;
}



static int16_t  func_18(int16_t  p_19)
{ 
    int8_t l_20 = 1L;
    return l_20;
}





int test_main(void)
{
    int i, j;
    int print_hash_value = 0;

    platform_main_begin();
    crc32_gentab();
    func_1();
    transparent_crc(g_13, "g_13", print_hash_value);
    transparent_crc(g_14.f0, "g_14.f0", print_hash_value);
    transparent_crc(g_14.f1, "g_14.f1", print_hash_value);
    for (i = 0; i < 5; i++)
    {
        for (j = 0; j < 3; j++)
        {
            transparent_crc(g_28[i][j], "g_28[i][j]", print_hash_value);

        }
    }
    transparent_crc(g_31, "g_31", print_hash_value);
    transparent_crc(g_39, "g_39", print_hash_value);
    transparent_crc(g_44, "g_44", print_hash_value);
    for (i = 0; i < 3; i++)
    {
        transparent_crc(g_62[i], "g_62[i]", print_hash_value);

    }
    transparent_crc(g_70, "g_70", print_hash_value);
    transparent_crc(g_71, "g_71", print_hash_value);
    transparent_crc(g_92, "g_92", print_hash_value);
    transparent_crc(g_108.f0, "g_108.f0", print_hash_value);
    transparent_crc(g_108.f1, "g_108.f1", print_hash_value);
    transparent_crc(g_122, "g_122", print_hash_value);
    transparent_crc(g_129.f0.f0, "g_129.f0.f0", print_hash_value);
    transparent_crc(g_129.f0.f1, "g_129.f0.f1", print_hash_value);
    transparent_crc(g_130, "g_130", print_hash_value);
    transparent_crc(g_131, "g_131", print_hash_value);
    transparent_crc(g_199, "g_199", print_hash_value);
    transparent_crc(g_201, "g_201", print_hash_value);
    return (int)(crc32_context ^ 0xFFFFFFFFUL);
}
