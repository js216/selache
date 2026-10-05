// SPDX-License-Identifier: GPL-3.0
// cctest_csmith_2f5eb92c.c --- cctest case csmith_2f5eb92c (csmith seed 794736940)
// Copyright (c) 2026 Jakob Kastelic

/* @expect 0x2701620c */
/* @exp_ticks 0x1ea1 */
/* @sim_err 1.35 */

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

// Options:   -s 794736940 -o /tmp/csmith_gen_nun82935/csmith.c --concise --no-bitfields --max-funcs 8 --max-block-size 5 --max-block-depth 4 --max-expr-complexity 8 --max-array-dim 3 --max-array-len-per-dim 7 --max-struct-fields 8 --max-union-fields 5

static long __undefined;


struct S0 {
   int8_t  f0;
   uint32_t  f1;
   volatile uint32_t  f2;
   int8_t  f3;
   const int64_t  f4;
   volatile uint32_t  f5;
   volatile int8_t  f6;
};

struct S1 {
   int16_t  f0;
};

#pragma pack(push)
#pragma pack(1)
struct S2 {
   int32_t  f0;
   const uint32_t  f1;
};
#pragma pack(pop)

struct S3 {
   uint32_t  f0;
   uint32_t  f1;
   uint8_t  f2;
};

union U4 {
   const uint32_t  f0;
   volatile struct S1  f1;
   int8_t * f2;
};

union U5 {
   int8_t  f0;
   int32_t  f1;
};

union U6 {
   volatile uint8_t  f0;
   volatile int32_t  f1;
   volatile uint16_t  f2;
   int32_t  f3;
};


static int32_t g_2[5] = {0x74006310L,0x74006310L,0x74006310L,0x74006310L,0x74006310L};
static int32_t g_6 = 0x52F67D50L;
static int16_t g_7 = 1L;
static volatile uint16_t g_8 = 65534UL;
static int32_t *g_33 = (void*)0;
static uint16_t g_36 = 65535UL;
static uint64_t g_37 = 0xBC35CF455DBFE6B8LL;
static union U5 g_39[3][6] = {{{0xA9L},{0x01L},{0xA9L},{0x01L},{0xA9L},{0x01L}},{{9L},{0x01L},{9L},{0x01L},{9L},{0x01L}},{{0xA9L},{0x01L},{0xA9L},{0x01L},{0xA9L},{0x01L}}};
static volatile union U6 g_69 = {1UL};
static volatile union U6 * const g_68 = &g_69;
static uint8_t g_76 = 3UL;
static struct S1 g_94 = {-1L};
static union U6 g_105 = {0x9BL};
static int64_t g_112 = (-10L);
static int32_t g_143 = 3L;
static int8_t *g_145 = &g_39[0][4].f0;
static int8_t * volatile *g_144[7][2] = {{&g_145,&g_145},{&g_145,&g_145},{&g_145,&g_145},{&g_145,&g_145},{&g_145,&g_145},{&g_145,&g_145},{&g_145,&g_145}};
static volatile struct S0 g_148 = {0x2DL,0xDACF38B7L,4294967295UL,-10L,3L,0x5DE8CEC1L,0L};
static volatile struct S0 *g_147 = &g_148;
static volatile struct S0 ** volatile g_149 = &g_147;
static union U4 g_153 = {0x06CF207FL};
static union U4 *g_152 = &g_153;
static union U4 ** volatile g_151[3] = {&g_152,&g_152,&g_152};
static union U4 ** volatile g_154 = &g_152;
static int32_t * volatile g_155[3] = {&g_143,&g_143,&g_143};
static int32_t * const  volatile g_156 = &g_143;
static int32_t * volatile g_166[6] = {&g_39[0][4].f1,&g_39[0][4].f1,&g_143,&g_2[0],&g_2[0],&g_39[0][4].f1};
static struct S3 g_194 = {18446744073709551606UL,0xD27CE996L,3UL};
static struct S3 * volatile g_193 = &g_194;
static volatile int8_t g_223 = 0xD0L;
static union U6 *g_228 = (void*)0;
static union U6 ** volatile g_227 = &g_228;
static struct S0 g_241[3] = {{-9L,4294967295UL,0x1D741B98L,0x56L,-4L,0UL,0x55L},{-9L,4294967295UL,0x1D741B98L,0x56L,-4L,0UL,0x55L},{-9L,4294967295UL,0x1D741B98L,0x56L,-4L,0UL,0x55L}};
static union U6 g_252 = {0x9FL};
static struct S3 g_263 = {1UL,0xF2169EFBL,1UL};
static struct S3 * volatile g_262 = &g_263;
static int32_t ** volatile g_264 = &g_33;
static struct S2 g_271 = {-6L,0xBB95E3B4L};
static volatile union U6 g_283[1] = {{0x64L}};
static uint16_t g_333 = 0xF370L;
static uint16_t *g_332 = &g_333;
static int32_t ** volatile g_372 = &g_33;
static struct S2 ** volatile g_409 = (void*)0;
static struct S2 *g_411 = (void*)0;
static struct S2 ** volatile g_410 = &g_411;
static int32_t g_420 = 0xEB4F7C9AL;
static int32_t *g_419 = &g_420;
static uint16_t g_463 = 65526UL;
static struct S1 g_483[1] = {{0x4F9BL}};
static struct S1 * volatile g_482 = &g_483[0];
static int32_t ** volatile g_488 = (void*)0;
static int32_t g_492 = 0x3CB5D74FL;
static uint32_t * const g_512 = &g_263.f1;
static uint32_t * const *g_511 = &g_512;
static union U6 g_532 = {0x74L};
static int32_t ** volatile g_570 = &g_33;
static union U5 *g_578 = &g_39[0][2];
static union U5 ** volatile g_577[3][1][6] = {{{&g_578,&g_578,&g_578,&g_578,&g_578,&g_578}},{{&g_578,&g_578,&g_578,&g_578,&g_578,&g_578}},{{&g_578,&g_578,&g_578,&g_578,&g_578,&g_578}}};
static union U5 ** volatile g_579 = &g_578;
static volatile int16_t g_585 = (-1L);
static volatile int16_t *g_584[7] = {&g_585,(void*)0,&g_585,&g_585,(void*)0,&g_585,&g_585};
static volatile int16_t * volatile *g_583 = &g_584[6];
static union U4 g_591[6] = {{0x5E66E7FBL},{0x5E66E7FBL},{0x5E66E7FBL},{0x5E66E7FBL},{0x5E66E7FBL},{0x5E66E7FBL}};
static uint64_t g_649 = 0xDF9E30CB813F5BD3LL;
static struct S2 ** volatile g_654 = (void*)0;
static struct S2 ** const  volatile g_655[2] = {&g_411,&g_411};
static struct S2 g_657 = {5L,1UL};
static int32_t ** volatile g_689 = &g_33;
static struct S0 g_695 = {0L,8UL,4294967295UL,0xF1L,0x94ED0869A6EDDF25LL,0xFC51D392L,0L};
static struct S1 * volatile g_719 = &g_483[0];
static struct S0 g_728 = {0xCEL,0UL,4294967294UL,1L,0x99BFAEC3D4A5DBC6LL,0UL,0L};
static volatile union U6 g_743[7] = {{0x52L},{0x52L},{0x52L},{0x52L},{0x52L},{0x52L},{0x52L}};
static uint64_t *g_759[7][3][3] = {{{&g_649,(void*)0,&g_649},{&g_37,&g_649,&g_37},{&g_649,&g_649,&g_37}},{{&g_649,&g_37,(void*)0},{(void*)0,&g_649,(void*)0},{&g_37,&g_649,&g_37}},{{(void*)0,(void*)0,(void*)0},{&g_37,&g_37,(void*)0},{&g_37,(void*)0,&g_37}},{{&g_37,&g_37,&g_37},{(void*)0,&g_37,&g_649},{&g_37,&g_37,&g_37}},{{(void*)0,(void*)0,&g_649},{&g_649,&g_37,&g_37},{&g_649,(void*)0,&g_649}},{{&g_37,&g_649,&g_37},{&g_649,&g_649,&g_37},{&g_649,&g_37,(void*)0}},{{(void*)0,&g_649,(void*)0},{&g_37,&g_649,&g_37},{(void*)0,(void*)0,(void*)0}}};
static uint64_t **g_758 = &g_759[6][1][0];
static uint64_t ***g_757 = &g_758;
static uint64_t **** volatile g_760 = &g_757;
static union U6 g_761[3] = {{246UL},{246UL},{246UL}};
static volatile union U6 g_770 = {0x80L};
static union U4 ** volatile g_801 = &g_152;
static int32_t ** volatile g_802 = &g_33;
static struct S0 **g_853 = (void*)0;
static int32_t * volatile g_858 = &g_143;
static int32_t * volatile g_885 = &g_271.f0;
static union U6 g_892 = {255UL};
static union U4 g_899[6][5] = {{{4294967290UL},{0x08A86373L},{0x5A5DC54BL},{0x08A86373L},{4294967290UL}},{{0UL},{0x7F9D79F6L},{0xC65364B3L},{1UL},{0xC65364B3L}},{{0UL},{0UL},{0x5A5DC54BL},{4294967290UL},{4294967290UL}},{{0x7F9D79F6L},{0UL},{0UL},{0x7F9D79F6L},{0xC65364B3L}},{{0x08A86373L},{4294967290UL},{1UL},{1UL},{4294967290UL}},{{0xC65364B3L},{0UL},{0x8D00B5F0L},{0x733852A9L},{0x733852A9L}}};
static union U6 g_909 = {0xDAL};
static int32_t ** volatile g_948 = &g_33;
static volatile struct S1 g_965 = {-1L};
static volatile struct S1 * volatile g_964 = &g_965;
static volatile struct S1 * const  volatile *g_963 = &g_964;
static volatile struct S1 * const  volatile * volatile * volatile g_962 = &g_963;
static volatile struct S1 * const  volatile * volatile * volatile * volatile g_966[7] = {(void*)0,(void*)0,(void*)0,(void*)0,(void*)0,(void*)0,(void*)0};
static union U4 g_996[6][7] = {{{0x7479FB85L},{0x5B5B6F86L},{7UL},{4294967286UL},{0x4F5486EAL},{0x4F5486EAL},{4294967286UL}},{{7UL},{0xFCB6BA2CL},{7UL},{0UL},{0x237A1CB4L},{0x4F5486EAL},{0UL}},{{0x7479FB85L},{0xFCB6BA2CL},{0x7BCC34ABL},{4294967286UL},{0x237A1CB4L},{0x4280C804L},{4294967286UL}},{{0x7479FB85L},{0x5B5B6F86L},{7UL},{4294967286UL},{0x4F5486EAL},{0x4F5486EAL},{4294967286UL}},{{7UL},{0xFCB6BA2CL},{7UL},{0UL},{0x237A1CB4L},{0x4F5486EAL},{0UL}},{{0x7479FB85L},{0xFCB6BA2CL},{0x7BCC34ABL},{4294967286UL},{0x237A1CB4L},{0xFCB6BA2CL},{0x4F5486EAL}}};
static int64_t g_1000 = 1L;
static union U6 g_1003 = {0xA9L};
static int32_t * const  volatile g_1008 = &g_657.f0;
static union U6 g_1010 = {0xFBL};
static union U5 ** const  volatile g_1036 = &g_578;
static int32_t * const  volatile g_1045 = &g_271.f0;
static uint32_t * const **g_1109 = &g_511;
static uint32_t * const *** volatile g_1108 = &g_1109;
static volatile union U6 g_1137[7] = {{1UL},{1UL},{1UL},{1UL},{1UL},{1UL},{1UL}};
static int64_t g_1139 = 6L;
static volatile union U4 g_1158[3] = {{5UL},{5UL},{5UL}};
static union U6 g_1162 = {252UL};



static union U6  func_1(void);
static int32_t * func_11(int8_t  p_12, int32_t  p_13, struct S1  p_14, const int32_t * p_15);
static uint16_t  func_20(int8_t * p_21, uint8_t  p_22);
static int8_t * func_23(int32_t  p_24, int32_t * p_25, int32_t * const  p_26, uint64_t  p_27, union U5  p_28);
static struct S0  func_40(int32_t  p_41, int8_t * p_42, uint16_t * p_43, struct S2  p_44);
static int32_t  func_49(uint32_t  p_50);
static union U5  func_53(uint16_t  p_54, uint16_t * p_55, uint32_t  p_56, int8_t * p_57);
static union U5  func_58(uint64_t  p_59, int8_t * p_60, int16_t  p_61, int32_t * p_62);




static union U6  func_1(void)
{ 
    uint64_t l_38 = 18446744073709551614UL;
    int8_t l_886 = 1L;
    int32_t l_888 = 0xC2869122L;
    int8_t l_904 = 0xC4L;
    const int64_t l_923[1] = {5L};
    union U6 *l_924 = &g_532;
    union U4 *l_935 = &g_591[2];
    uint32_t l_938 = 0x78F7E6C2L;
    int32_t **l_961 = &g_33;
    int32_t l_972 = (-3L);
    int32_t l_974[7];
    int32_t ***l_1019 = &l_961;
    uint16_t l_1032 = 0UL;
    uint16_t l_1077 = 0xCBAAL;
    union U5 l_1136 = {0x3EL};
    uint32_t l_1146[3];
    int i;
    for (i = 0; i < 7; i++)
        l_974[i] = 0x8F1C0B9CL;
    for (i = 0; i < 3; i++)
        l_1146[i] = 0x7EE4E7A7L;
lbl_1160:
    for (g_2[0] = (-20); (g_2[0] >= (-10)); g_2[0]++)
    { 
        int32_t *l_5[4][1] = {{&g_6},{&g_2[0]},{&g_6},{&g_2[0]}};
        int8_t l_34 = (-1L);
        uint16_t *l_35[5][1][3];
        int16_t l_887 = 0x26E5L;
        struct S1 l_889 = {0xCB63L};
        struct S3 l_891[5] = {{0x99CB305CL,4294967290UL,0x2FL},{0x99CB305CL,4294967290UL,0x2FL},{0x99CB305CL,4294967290UL,0x2FL},{0x99CB305CL,4294967290UL,0x2FL},{0x99CB305CL,4294967290UL,0x2FL}};
        union U6 **l_911[5] = {&g_228,&g_228,&g_228,&g_228,&g_228};
        struct S2 *l_929 = &g_271;
        struct S0 **l_932 = (void*)0;
        int i, j, k;
        for (i = 0; i < 5; i++)
        {
            for (j = 0; j < 1; j++)
            {
                for (k = 0; k < 3; k++)
                    l_35[i][j][k] = &g_36;
            }
        }
        --g_8;
        (*g_264) = func_11(g_2[0], (l_888 |= ((safe_mul_func_uint16_t_u_u((safe_lshift_func_uint16_t_u_s(func_20(func_23(((safe_add_func_uint8_t_u_u((g_37 |= ((safe_mul_func_int16_t_s_s(((l_5[3][0] == (g_33 = (void*)0)) < ((&g_2[0] != &g_6) & (g_36 = l_34))), 1L)) > g_7)), l_38)) && l_38), &g_6, l_5[2][0], g_2[0], g_39[0][4]), l_38), 7)), l_886)) , l_887)), l_889, &g_2[0]);
        (*g_858) ^= (((*g_332) , &g_76) != (void*)0);
        g_492 |= (((l_891[3] , l_38) == (l_904 = ((*g_885) = (g_657.f0 ^= (l_888 ^ (g_892 , (l_886 > (safe_div_func_int8_t_s_s((safe_div_func_int8_t_s_s((safe_rshift_func_uint16_t_u_s(((*g_332) ^= (g_899[2][1] , (safe_rshift_func_uint8_t_u_u((safe_mod_func_uint32_t_u_u((**g_511), 0x1436AF4DL)), l_886)))), 11)), (*g_145))), l_888))))))))) == g_241[0].f0);
        for (g_271.f0 = 0; (g_271.f0 <= 23); g_271.f0 = safe_add_func_int64_t_s_s(g_271.f0, 9))
        { 
            int64_t l_910 = (-8L);
            union U6 *l_914 = (void*)0;
            uint32_t l_936 = 0UL;
            for (g_420 = 13; (g_420 < (-27)); g_420 = safe_sub_func_int32_t_s_s(g_420, 3))
            { 
                return g_909;
            }
            (*g_858) |= (l_910 > (l_911[0] != &g_228));
            if (l_904)
                break;
            for (g_695.f0 = 0; (g_695.f0 <= (-2)); g_695.f0 = safe_sub_func_int32_t_s_s(g_695.f0, 6))
            { 
                int8_t l_925 = (-8L);
                l_925 = (l_914 != ((l_910 | (l_886 > (((*g_145) = 0xC1L) || ((safe_add_func_uint64_t_u_u(1UL, ((safe_lshift_func_uint16_t_u_u((((safe_mod_func_int32_t_s_s((l_888 < ((safe_mul_func_int16_t_s_s(((*g_482) , l_923[0]), (*g_332))) , l_910)), 0x5067B406L)) ^ g_695.f1) > 0x12DD7370L), 13)) != l_38))) >= g_492)))) , l_924));
            }
            for (l_38 = (-23); (l_38 >= 58); l_38 = safe_add_func_int32_t_s_s(l_38, 1))
            { 
                uint16_t l_928 = 65533UL;
                int32_t l_947 = 0x1246E8FAL;
                if (((l_928 < (l_929 == (((*g_145) &= (safe_sub_func_uint16_t_u_u((0x74033E2CL && ((l_932 != (void*)0) != (safe_div_func_uint32_t_u_u(((void*)0 != l_935), l_910)))), l_936))) , l_929))) | 2UL))
                { 
                    uint64_t l_937 = 0UL;
                    if (l_937)
                        break;
                }
                else
                { 
                    ++l_938;
                }
                for (g_695.f1 = 0; (g_695.f1 == 40); ++g_695.f1)
                { 
                    l_947 |= (((*g_885) | (((safe_mul_func_uint16_t_u_u(1UL, (*g_332))) ^ g_36) <= g_241[0].f0)) == 8UL);
                    (*g_156) = (*g_156);
                }
            }
        }
    }
    if (l_886)
    { 
        (*g_948) = (*g_570);
    }
    else
    { 
        int32_t l_951 = 0x38E14851L;
        union U5 *l_968 = (void*)0;
        int8_t l_1007[6][5][6] = {{{1L,0xB8L,(-6L),0xC1L,0xAAL,0L},{1L,1L,4L,0xC2L,(-1L),0L},{0L,4L,0x85L,0x8FL,0xE4L,0xC2L},{0xC1L,1L,(-1L),0x14L,(-4L),(-1L)},{(-1L),0x84L,0xB0L,0xE4L,0xF5L,9L}},{{8L,0x62L,0xD6L,2L,0xA9L,0xA8L},{(-1L),0xD0L,0L,0x15L,0x50L,0x71L},{(-1L),0xF1L,0x53L,0xB0L,0x53L,0xF1L},{0xCBL,0xE7L,0L,(-9L),1L,0x6EL},{0x8AL,2L,1L,0x6BL,0xC9L,4L}},{{0L,2L,6L,8L,1L,0xA9L},{(-4L),0xE7L,(-10L),0xAAL,0x53L,0xF8L},{2L,0xF1L,8L,(-6L),0x50L,0x85L},{0xDFL,0xD0L,2L,0xCBL,0xA9L,0x62L},{0x7BL,0x62L,0x43L,0xF1L,0xF5L,(-1L)}},{{0x73L,0x84L,0x31L,1L,(-4L),0xF5L},{0xB8L,1L,0x6EL,(-1L),0xE4L,0x0FL},{0x14L,4L,0x80L,8L,(-1L),(-1L)},{0L,1L,0x8FL,0xD6L,0xAAL,0xDEL},{0x0FL,0xB8L,0x50L,(-4L),1L,0x73L}},{{(-6L),(-1L),0xA8L,(-10L),9L,1L},{(-1L),8L,0xD0L,0xD0L,8L,(-1L)},{0x43L,0x80L,0L,(-1L),0x31L,(-1L)},{0x8FL,0L,0xF8L,(-1L),1L,0xBFL},{0x8FL,8L,(-1L),(-1L),0x6DL,0xC1L}},{{0x43L,0x31L,0x71L,0xD0L,0x8AL,0xB0L},{(-1L),0x73L,0x36L,(-10L),0L,0x14L},{(-6L),0xC9L,0x43L,0x6BL,0xC2L,6L},{0x85L,(-4L),(-10L),0x6DL,0x6EL,(-1L)},{0x8AL,0x28L,2L,4L,6L,0x43L}}};
        int32_t l_1009 = 0x3354B119L;
        int32_t l_1027 = 0x7E47C5BEL;
        int32_t l_1028 = (-8L);
        int32_t l_1030 = 1L;
        int32_t l_1031[3];
        int32_t l_1046[2];
        uint32_t *l_1076[6] = {(void*)0,(void*)0,(void*)0,(void*)0,(void*)0,(void*)0};
        uint32_t **l_1075 = &l_1076[2];
        int64_t *l_1088 = &g_112;
        struct S0 *l_1095 = (void*)0;
        struct S0 **l_1094 = &l_1095;
        int64_t l_1100[4] = {0x4729F26D839E826ELL,0x4729F26D839E826ELL,0x4729F26D839E826ELL,0x4729F26D839E826ELL};
        uint32_t l_1157 = 0xCB21B904L;
        int i, j, k;
        for (i = 0; i < 3; i++)
            l_1031[i] = 7L;
        for (i = 0; i < 2; i++)
            l_1046[i] = 7L;
        for (g_420 = (-1); (g_420 < 11); g_420++)
        { 
            int8_t *l_956 = &g_695.f3;
            int8_t **l_957 = &g_145;
            int32_t l_960 = (-3L);
            int32_t l_1001[1];
            int32_t *l_1050 = &l_951;
            uint64_t l_1051[4][6][2] = {{{0x9B7895C0CBFD4C51LL,0x9B7895C0CBFD4C51LL},{0x155DC41718590D5CLL,0x4266B84C734E11D5LL},{18446744073709551615UL,0x45E2810ED79AFD8FLL},{0x4266B84C734E11D5LL,0xDFDF258EE30B7C20LL},{0xDBE6E9D3D9B193DFLL,0x4266B84C734E11D5LL},{0x9B7895C0CBFD4C51LL,0x155DC41718590D5CLL}},{{0x9B7895C0CBFD4C51LL,0x4266B84C734E11D5LL},{0xDBE6E9D3D9B193DFLL,0xDFDF258EE30B7C20LL},{0x4266B84C734E11D5LL,0x45E2810ED79AFD8FLL},{18446744073709551615UL,0x4266B84C734E11D5LL},{0x155DC41718590D5CLL,0x9B7895C0CBFD4C51LL},{0x9B7895C0CBFD4C51LL,0xBCB678157C6C056DLL}},{{18446744073709551615UL,0xDFDF258EE30B7C20LL},{0xBCB678157C6C056DLL,0xDFDF258EE30B7C20LL},{18446744073709551615UL,0xBCB678157C6C056DLL},{0x9B7895C0CBFD4C51LL,0x9B7895C0CBFD4C51LL},{0x155DC41718590D5CLL,0x4266B84C734E11D5LL},{18446744073709551615UL,0x45E2810ED79AFD8FLL}},{{0x4266B84C734E11D5LL,0xDFDF258EE30B7C20LL},{0xDBE6E9D3D9B193DFLL,0x4266B84C734E11D5LL},{0x9B7895C0CBFD4C51LL,0x155DC41718590D5CLL},{0x9B7895C0CBFD4C51LL,0x4266B84C734E11D5LL},{0xDBE6E9D3D9B193DFLL,0xDFDF258EE30B7C20LL},{0x4266B84C734E11D5LL,0x45E2810ED79AFD8FLL}}};
            int16_t *l_1070 = &g_94.f0;
            int32_t l_1078[1];
            int i, j, k;
            for (i = 0; i < 1; i++)
                l_1001[i] = 0L;
            for (i = 0; i < 1; i++)
                l_1078[i] = 1L;
            if (l_951)
                break;
            if ((safe_sub_func_uint32_t_u_u((safe_sub_func_uint32_t_u_u((*g_512), (l_956 == ((*l_957) = g_145)))), (safe_mul_func_int8_t_s_s(l_960, (l_961 == (void*)0))))))
            { 
                volatile struct S1 * const  volatile * volatile * volatile *l_967 = &g_962;
                union U5 **l_969 = &l_968;
                union U5 **l_970 = &g_578;
                int32_t l_973 = 3L;
                int32_t l_975 = 0x178EB4C1L;
                int32_t l_1002[3];
                int i;
                for (i = 0; i < 3; i++)
                    l_1002[i] = (-1L);
                (*l_967) = g_962;
                if ((((*l_969) = l_968) == ((*l_970) = (*g_579))))
                { 
                    int32_t *l_971[7][6][1] = {{{&g_143},{&l_960},{(void*)0},{&g_271.f0},{&l_888},{&g_2[0]}},{{&l_888},{&g_271.f0},{(void*)0},{&l_960},{&g_143},{&g_2[3]}},{{(void*)0},{&g_657.f0},{&g_657.f0},{(void*)0},{&g_2[3]},{&g_143}},{{&l_960},{(void*)0},{&g_271.f0},{&l_888},{&g_2[0]},{&l_888}},{{&g_271.f0},{(void*)0},{&l_960},{&g_143},{&g_2[3]},{(void*)0}},{{&g_657.f0},{&g_657.f0},{(void*)0},{&g_2[3]},{&g_143},{&l_960}},{{(void*)0},{&g_271.f0},{&l_888},{&g_2[0]},{&l_888},{&g_271.f0}}};
                    int8_t l_976[3][5][5] = {{{(-1L),(-1L),5L,0xD1L,5L},{(-9L),(-1L),0x78L,0x54L,0x78L},{(-1L),(-1L),5L,0xD1L,5L},{(-9L),(-1L),0x78L,0x54L,0x78L},{(-1L),(-1L),5L,0xD1L,5L}},{{(-9L),(-1L),0x78L,0x54L,0x78L},{(-1L),(-1L),5L,0xD1L,5L},{(-9L),(-1L),0x78L,0x54L,0x78L},{(-1L),(-1L),5L,0xD1L,5L},{(-9L),(-1L),0x78L,0x54L,0x78L}},{{(-1L),(-1L),5L,0xD1L,5L},{(-9L),(-1L),0x78L,0x54L,0x78L},{(-1L),(-1L),5L,0xD1L,5L},{(-9L),(-1L),0x78L,0x54L,0x78L},{(-1L),(-1L),5L,0xD1L,0xB5L}}};
                    uint64_t l_977 = 18446744073709551615UL;
                    uint32_t l_997[7] = {1UL,1UL,9UL,1UL,1UL,9UL,1UL};
                    uint32_t *l_998 = &g_728.f1;
                    int16_t *l_999 = &g_483[0].f0;
                    int i, j, k;
                    ++l_977;
                    (*g_156) = 1L;
                    l_1002[0] &= (((safe_sub_func_uint32_t_u_u(((l_960 = (((248UL == (safe_div_func_uint32_t_u_u((g_148.f1 , (safe_div_func_int32_t_s_s((safe_unary_minus_func_int32_t_s((-5L))), ((!(safe_mul_func_uint8_t_u_u(((((*l_999) &= (safe_add_func_uint64_t_u_u((((((**g_511) ^ ((safe_lshift_func_uint16_t_u_u(((((*l_998) |= ((safe_mod_func_int64_t_s_s(((g_996[2][4] , ((*l_956) = ((g_263.f2 , (0x1E5062CDL >= (**g_511))) && l_951))) == l_997[5]), l_960)) == l_973)) < 0x8690D3B5L) || l_951), 6)) == l_975)) < (**g_511)) , (void*)0) == (void*)0), l_973))) , g_1000) ^ 1UL), l_975))) ^ (*g_332))))), (**g_511)))) > l_960) & 0x1CL)) == (**g_511)), l_1001[0])) <= (*g_512)) < g_194.f1);
                    return g_1003;
                }
                else
                { 
                    uint8_t l_1006 = 0xA6L;
                    (*g_1008) = ((((1L >= (safe_lshift_func_uint8_t_u_s(l_1002[0], ((void*)0 == &l_924)))) < l_1006) < l_1001[0]) != l_1007[1][3][0]);
                    l_1009 &= 0x20C36EA5L;
                }
                return g_1010;
            }
            else
            { 
                int16_t l_1020[3];
                int32_t l_1024 = 0x5DCFD364L;
                int32_t l_1025 = 0L;
                int8_t l_1029 = 8L;
                union U5 *l_1035 = &g_39[0][4];
                uint32_t l_1037[2];
                int32_t *l_1052 = &g_39[0][4].f1;
                int32_t *l_1053 = &l_1024;
                int i;
                for (i = 0; i < 3; i++)
                    l_1020[i] = 0L;
                for (i = 0; i < 2; i++)
                    l_1037[i] = 0xA7352FFDL;
                if (((safe_mod_func_uint64_t_u_u((safe_sub_func_int64_t_s_s((safe_sub_func_int8_t_s_s((safe_lshift_func_int16_t_s_u(((((*g_512) >= ((l_960 <= (&l_961 == l_1019)) , (g_657.f1 ^ 252UL))) <= (1L & l_1020[2])) == l_951), 11)), l_1020[0])), l_1020[2])), g_241[0].f2)) && (*g_332)))
                { 
                    union U4 **l_1021 = &g_152;
                    int32_t *l_1022 = &l_974[4];
                    int32_t *l_1023[2][4] = {{&g_143,&l_1009,&l_1009,&g_143},{&l_1009,&g_143,&l_1009,&l_1009}};
                    int32_t l_1026 = (-1L);
                    int i, j;
                    (*l_1021) = (*g_801);
                    l_1032++;
                }
                else
                { 
                    const uint8_t l_1038 = 0UL;
                    struct S1 ***l_1044 = (void*)0;
                    struct S1 ****l_1043 = &l_1044;
                    (*g_1036) = l_1035;
                    l_1001[0] ^= l_1037[1];
                    if (l_1038)
                        break;
                    l_972 = (safe_rshift_func_int8_t_s_u((0xC55174AC372A113BLL ^ l_1001[0]), ((safe_mod_func_int32_t_s_s((l_1043 != &l_1044), 4294967295UL)) , (l_960 | ((-1L) || l_960)))));
                }
                (*g_1045) |= ((void*)0 != (*l_957));
                if (l_1046[1])
                    continue;
                g_2[0] |= (safe_div_func_int32_t_s_s(((*l_1053) ^= (!((((l_1051[0][3][0] = (0x19L >= (l_1050 != ((*g_419) , &g_420)))) , (*g_512)) && (((void*)0 == &g_262) & l_1001[0])) <= l_1020[0]))), (*g_858)));
            }
            g_657.f0 ^= (safe_lshift_func_int16_t_s_u((safe_mod_func_int8_t_s_s((*g_145), (safe_mul_func_int8_t_s_s(((safe_sub_func_int32_t_s_s((safe_div_func_uint16_t_u_u((((safe_add_func_int64_t_s_s(l_1007[2][2][0], (safe_mul_func_uint16_t_u_u((*g_332), (safe_rshift_func_int16_t_s_u(((*l_1070) |= (-9L)), (g_36++))))))) || l_1027) && g_761[0].f0), (safe_sub_func_uint16_t_u_u((((l_1075 != &g_512) <= l_1051[0][3][0]) ^ g_695.f4), l_1077)))), (*g_512))) & 0x422E4063L), l_1051[3][4][1])))), l_1001[0]));
            if (l_1078[0])
                break;
        }
        for (g_194.f1 = 0; (g_194.f1 >= 58); g_194.f1 = safe_add_func_uint16_t_u_u(g_194.f1, 7))
        { 
            uint8_t l_1119 = 250UL;
            struct S2 l_1125[5] = {{0x6D0FA765L,0UL},{0x6D0FA765L,0UL},{0x6D0FA765L,0UL},{0x6D0FA765L,0UL},{0x6D0FA765L,0UL}};
            int32_t l_1144 = 0x54F28A4AL;
            int i;
            for (g_649 = 11; (g_649 < 45); g_649 = safe_add_func_uint32_t_u_u(g_649, 5))
            { 
                struct S3 l_1087 = {0x3D6B3D29L,0x7A0F1F99L,249UL};
                int32_t *l_1089 = &l_1031[1];
                for (g_263.f2 = 16; (g_263.f2 >= 40); g_263.f2 = safe_add_func_uint64_t_u_u(g_263.f2, 6))
                { 
                    struct S3 *l_1086[5] = {&g_194,&g_194,&g_194,&g_194,&g_194};
                    struct S3 **l_1085 = &l_1086[4];
                    int i;
                    (*l_1085) = &g_194;
                    l_1087 = (*g_193);
                }
                (*l_1089) ^= (l_1088 == &g_112);
                for (g_143 = 2; (g_143 >= 0); g_143 -= 1)
                { 
                    struct S0 ***l_1096 = &l_1094;
                    int16_t *l_1097 = (void*)0;
                    int16_t *l_1098 = &g_94.f0;
                    int32_t l_1099 = 0x96D8ECB0L;
                    l_1100[0] ^= (((void*)0 != &g_411) , (safe_rshift_func_uint8_t_u_s(((((*l_1098) = (safe_sub_func_int64_t_s_s(((g_853 = g_853) == ((*l_1096) = l_1094)), l_1031[1]))) != (g_7 = (g_728.f2 > l_1046[1]))) ^ g_76), l_1099)));
                }
            }
            if ((((*g_145) = 6L) != (safe_lshift_func_uint16_t_u_u(((*g_332) = (safe_mul_func_int16_t_s_s((-6L), (&g_802 != (void*)0)))), 0))))
            { 
                int64_t l_1112 = 0x80A23F5FA0A946B9LL;
                for (g_76 = (-9); (g_76 > 13); g_76++)
                { 
                    int64_t l_1107 = (-1L);
                    (**l_1019) = &l_1027;
                    (*g_33) ^= l_1107;
                    (*g_1108) = &g_511;
                    (***l_1019) |= (((((*g_1045) >= (&g_76 == &g_76)) , (((*l_1088) ^= (safe_mod_func_uint64_t_u_u(((l_1112 == (safe_sub_func_int32_t_s_s((~(*g_332)), ((((*g_758) == ((safe_sub_func_uint32_t_u_u((safe_unary_minus_func_int64_t_s((((l_1119 , (-2L)) , l_1112) > 1UL))), 0x1F9339B6L)) , (void*)0)) && (*g_332)) <= l_1107)))) & (*g_512)), l_1100[0]))) && l_1119)) , &l_938) == (void*)0);
                }
            }
            else
            { 
                uint64_t l_1124[7][5] = {{0x96A27105B9366E60LL,0x2C1BBFA35EAA35D9LL,0x2C1BBFA35EAA35D9LL,0x96A27105B9366E60LL,0UL},{18446744073709551615UL,1UL,18446744073709551615UL,0xAF375F919F1B193CLL,18446744073709551615UL},{0x96A27105B9366E60LL,0x96A27105B9366E60LL,18446744073709551613UL,0x2C1BBFA35EAA35D9LL,0UL},{1UL,0xAF375F919F1B193CLL,0UL,0xAF375F919F1B193CLL,1UL},{0UL,0x2C1BBFA35EAA35D9LL,18446744073709551613UL,0x96A27105B9366E60LL,0x96A27105B9366E60LL},{18446744073709551615UL,0xAF375F919F1B193CLL,18446744073709551615UL,1UL,18446744073709551615UL},{0UL,0x96A27105B9366E60LL,0x2C1BBFA35EAA35D9LL,0x2C1BBFA35EAA35D9LL,0x96A27105B9366E60LL}};
                int32_t l_1142[2];
                int32_t l_1143 = 0xAE77C2EBL;
                int32_t l_1145[7] = {0xEC478BA2L,0xEC478BA2L,0xEC478BA2L,0xEC478BA2L,0xEC478BA2L,0xEC478BA2L,0xEC478BA2L};
                struct S1 l_1159[6][2] = {{{0L},{0x4B9DL}},{{0x153CL},{0x63DFL}},{{0x4B9DL},{0x63DFL}},{{0x153CL},{0x4B9DL}},{{0L},{0L}},{{0L},{0x4B9DL}}};
                int32_t *l_1161 = &l_974[4];
                int i, j;
                for (i = 0; i < 2; i++)
                    l_1142[i] = 0x98E43B2EL;
                if (((safe_add_func_uint16_t_u_u((((safe_div_func_int32_t_s_s((l_1124[4][2] <= (*g_332)), ((*g_512) ^= (((l_1125[3] , (((safe_sub_func_int8_t_s_s(((safe_mul_func_uint8_t_u_u((safe_lshift_func_int16_t_s_s((((safe_lshift_func_int16_t_s_u((((*g_578) = l_1136) , l_1119), 13)) > ((g_1137[0] , (g_909.f0 & l_1125[3].f1)) != 9L)) <= 0x5639A42A16289A71LL), g_649)), 0xC1L)) < 0xAFL), 7L)) , l_1031[2]) < (-1L))) , l_1027) != 0x3D5CL)))) , (void*)0) == &g_194), g_695.f0)) == g_591[2].f0))
                { 
                    uint32_t l_1138 = 0UL;
                    int32_t *l_1140 = &g_143;
                    int32_t *l_1141[3][6][2] = {{{(void*)0,&l_1046[1]},{&l_972,&l_1046[1]},{(void*)0,&l_972},{&l_1046[1],&l_1046[1]},{&l_1046[1],&l_972},{(void*)0,&l_1046[1]}},{{&l_972,&l_1046[1]},{(void*)0,&l_972},{&l_1046[1],&l_1046[1]},{&l_1046[1],&l_972},{(void*)0,&l_1046[1]},{&l_972,&l_1046[1]}},{{(void*)0,&l_972},{&l_1046[1],&l_1046[1]},{&l_1046[1],&l_972},{(void*)0,&l_1046[1]},{&l_972,&l_1046[1]},{(void*)0,&l_972}}};
                    int i, j, k;
                    (*g_1045) = l_1138;
                    g_1139 ^= (*g_156);
                    ++l_1146[1];
                    (**g_963) = (**g_963);
                    (*l_961) = func_11(l_1143, (safe_sub_func_uint16_t_u_u((safe_unary_minus_func_int16_t_s(((*l_1140) < (l_1125[3].f0 = ((safe_mul_func_int8_t_s_s(0x42L, 0xE1L)) && 0x69A4311FL))))), (+(((safe_sub_func_uint64_t_u_u(l_1157, (g_1158[0] , g_892.f0))) || l_1142[1]) & g_6)))), l_1159[1][0], l_1141[0][2][1]);
                }
                else
                { 
                    if (g_6)
                        goto lbl_1160;
                    l_1161 = (void*)0;
                }
            }
            return g_1162;
        }
    }
    return (*l_924);
}



static int32_t * func_11(int8_t  p_12, int32_t  p_13, struct S1  p_14, const int32_t * p_15)
{ 
    int32_t **l_890[1][2];
    int i, j;
    for (i = 0; i < 1; i++)
    {
        for (j = 0; j < 2; j++)
            l_890[i][j] = &g_33;
    }
    (*g_689) = (void*)0;
    return (*g_802);
}



static uint16_t  func_20(int8_t * p_21, uint8_t  p_22)
{ 
    return (*g_332);
}



static int8_t * func_23(int32_t  p_24, int32_t * p_25, int32_t * const  p_26, uint64_t  p_27, union U5  p_28)
{ 
    uint8_t l_45[4];
    uint16_t *l_46 = &g_36;
    int32_t *l_491 = &g_492;
    int8_t *l_493 = &g_241[0].f0;
    struct S2 l_494 = {-6L,0xD511CD56L};
    struct S3 *l_736 = &g_263;
    struct S1 *l_756 = &g_94;
    struct S1 **l_755 = &l_756;
    union U4 *l_800 = &g_591[2];
    int32_t l_860 = 0x4236169FL;
    int32_t l_861 = 0x325481ABL;
    int32_t l_864 = 0x3E247FBBL;
    int32_t l_865 = (-4L);
    int32_t l_866 = 0x2290CAA0L;
    int32_t l_868[6] = {(-5L),(-5L),(-5L),(-5L),(-5L),(-5L)};
    int16_t *l_883 = &g_7;
    int16_t *l_884 = (void*)0;
    int i;
    for (i = 0; i < 4; i++)
        l_45[i] = 246UL;
    g_657.f0 |= (func_40((((*p_25) && (l_45[0] && ((*p_26) > ((--(*l_46)) || (((*l_491) &= func_49((safe_mod_func_uint16_t_u_u(((l_46 != ((g_7 , p_28) , l_46)) <= 1L), p_28.f0)))) <= p_24))))) <= l_45[0]), l_493, l_46, l_494) , (*l_491));
lbl_745:
    (*l_491) = (safe_sub_func_uint32_t_u_u(0UL, (!(safe_mul_func_uint16_t_u_u((((void*)0 != l_736) != (0x34541513L > (*g_512))), (((&g_512 != (void*)0) != 3UL) == 0x7768BB18L))))));
    (*l_736) = (*l_736);
    for (g_6 = 2; (g_6 >= 0); g_6 -= 1)
    { 
        int32_t l_744 = 7L;
        struct S3 l_779[3][1][1] = {{{{0xBDB7AAE7L,4294967289UL,250UL}}},{{{0xBDB7AAE7L,4294967289UL,250UL}}},{{{0xBDB7AAE7L,4294967289UL,250UL}}}};
        uint32_t l_790 = 0UL;
        int64_t *l_832[4][6][7] = {{{(void*)0,&g_112,&g_112,&g_112,&g_112,(void*)0,&g_112},{&g_112,&g_112,&g_112,&g_112,(void*)0,&g_112,&g_112},{&g_112,&g_112,&g_112,&g_112,(void*)0,&g_112,(void*)0},{&g_112,&g_112,&g_112,&g_112,&g_112,&g_112,&g_112},{&g_112,&g_112,&g_112,&g_112,&g_112,&g_112,&g_112},{(void*)0,(void*)0,&g_112,&g_112,(void*)0,&g_112,&g_112}},{{(void*)0,(void*)0,&g_112,&g_112,&g_112,&g_112,&g_112},{&g_112,(void*)0,&g_112,&g_112,(void*)0,&g_112,&g_112},{&g_112,&g_112,&g_112,(void*)0,&g_112,(void*)0,&g_112},{(void*)0,&g_112,&g_112,&g_112,&g_112,(void*)0,&g_112},{(void*)0,&g_112,&g_112,&g_112,&g_112,&g_112,(void*)0},{&g_112,&g_112,&g_112,&g_112,&g_112,&g_112,&g_112}},{{&g_112,(void*)0,&g_112,(void*)0,&g_112,&g_112,(void*)0},{&g_112,&g_112,&g_112,(void*)0,&g_112,(void*)0,&g_112},{(void*)0,(void*)0,&g_112,&g_112,&g_112,(void*)0,&g_112},{&g_112,(void*)0,&g_112,&g_112,(void*)0,&g_112,&g_112},{&g_112,&g_112,(void*)0,&g_112,&g_112,(void*)0,&g_112},{&g_112,&g_112,&g_112,&g_112,&g_112,&g_112,&g_112}},{{(void*)0,&g_112,&g_112,&g_112,&g_112,&g_112,(void*)0},{&g_112,&g_112,&g_112,&g_112,&g_112,(void*)0,(void*)0},{&g_112,(void*)0,&g_112,&g_112,&g_112,&g_112,&g_112},{&g_112,(void*)0,&g_112,&g_112,&g_112,&g_112,&g_112},{&g_112,(void*)0,&g_112,&g_112,(void*)0,&g_112,&g_112},{&g_112,&g_112,&g_112,&g_112,&g_112,(void*)0,&g_112}}};
        int16_t l_834 = (-6L);
        uint16_t *l_852 = (void*)0;
        struct S0 *l_855[5][3][5] = {{{&g_241[1],&g_241[0],&g_241[0],&g_241[0],&g_241[1]},{&g_695,&g_728,&g_728,&g_695,&g_695},{&g_241[0],&g_241[0],&g_241[0],(void*)0,&g_241[0]}},{{&g_695,&g_695,&g_241[2],&g_728,&g_695},{&g_241[1],(void*)0,&g_241[0],(void*)0,&g_241[1]},{&g_695,&g_728,&g_241[2],&g_695,&g_695}},{{&g_241[0],(void*)0,&g_241[0],&g_241[0],&g_241[0]},{&g_695,&g_695,&g_728,&g_728,&g_695},{&g_241[1],&g_241[0],&g_241[0],&g_241[0],&g_241[1]}},{{&g_695,&g_728,&g_728,&g_695,&g_695},{&g_241[0],&g_241[0],&g_241[0],(void*)0,&g_241[0]},{&g_695,&g_695,&g_241[2],&g_728,&g_695}},{{&g_241[1],(void*)0,&g_241[0],(void*)0,&g_241[1]},{&g_695,&g_728,&g_241[2],&g_695,&g_695},{&g_241[0],(void*)0,&g_241[0],&g_241[0],&g_241[0]}}};
        struct S0 **l_854 = &l_855[3][1][0];
        int32_t l_862 = 0x1C29B935L;
        int32_t l_863 = 0x76855B29L;
        int32_t l_867 = 0xDF049A14L;
        int32_t l_870 = 0xB12BD2CAL;
        int32_t l_871 = 5L;
        int32_t l_872[7] = {0xAB0B5401L,0xAB0B5401L,0xAB0B5401L,0xAB0B5401L,0xAB0B5401L,0xAB0B5401L,0xAB0B5401L};
        int32_t l_873 = 0x8388E188L;
        uint8_t l_874 = 0xD6L;
        int16_t **l_882[2];
        int i, j, k;
        for (i = 0; i < 2; i++)
            l_882[i] = (void*)0;
        g_155[g_6] = ((0xA9A7L >= (safe_div_func_int16_t_s_s((safe_sub_func_uint64_t_u_u((p_24 , (((void*)0 == &g_76) >= (safe_rshift_func_uint16_t_u_u((g_743[1] , 65535UL), 15)))), 0x719CA8CCC8600C83LL)), l_744))) , l_491);
        for (g_194.f2 = 0; (g_194.f2 <= 2); g_194.f2 += 1)
        { 
            const uint16_t *l_747[7][3] = {{(void*)0,&g_333,(void*)0},{&g_333,(void*)0,&g_333},{(void*)0,(void*)0,&g_36},{&g_36,&g_333,&g_36},{&g_36,(void*)0,&g_36},{&g_36,&g_333,&g_36},{&g_36,(void*)0,&g_36}};
            union U5 **l_750 = &g_578;
            int32_t l_765 = 0x90BF20E1L;
            int8_t **l_812[1];
            struct S0 *l_843 = &g_695;
            struct S0 ** const l_842 = &l_843;
            struct S0 **l_857 = &l_843;
            int32_t *l_859[1];
            int16_t l_869 = 0L;
            int i, j;
            for (i = 0; i < 1; i++)
                l_812[i] = &g_145;
            for (i = 0; i < 1; i++)
                l_859[i] = &g_143;
            for (g_695.f0 = 0; (g_695.f0 <= 2); g_695.f0 += 1)
            { 
                uint16_t **l_746 = &l_46;
                uint64_t *l_752 = &g_37;
                int32_t l_771[4] = {0x0DC84AEEL,0x0DC84AEEL,0x0DC84AEEL,0x0DC84AEEL};
                int i;
                if (g_263.f0)
                    goto lbl_745;
            }
            l_874--;
            if (g_695.f1)
                goto lbl_745;
        }
        (*g_885) |= (safe_add_func_int32_t_s_s((18446744073709551615UL >= (!((safe_sub_func_int32_t_s_s(((*l_491) = (*p_26)), ((l_883 = (void*)0) != (l_884 = l_46)))) , (*g_512)))), (**g_511)));
        if ((*p_26))
            continue;
        if (l_779[0][0][0].f2)
            break;
    }
    return g_145;
}



static struct S0  func_40(int32_t  p_41, int8_t * p_42, uint16_t * p_43, struct S2  p_44)
{ 
    int64_t l_495 = 0xAFA23F84AE37717DLL;
    int32_t *l_496[2][3][4] = {{{&g_271.f0,&g_2[4],&g_271.f0,&g_2[1]},{&g_271.f0,&g_2[1],&g_2[1],&g_271.f0},{&g_492,&g_2[1],&g_492,&g_2[1]}},{{&g_2[1],&g_2[4],&g_492,&g_492},{&g_492,&g_492,&g_2[1],&g_492},{&g_271.f0,&g_2[4],&g_271.f0,&g_2[1]}}};
    uint32_t l_497 = 0x0E80D50EL;
    int32_t l_510[7][4][6] = {{{0L,0x6AA91EACL,0x601DB38DL,0xAAB8874AL,1L,2L},{0x50BC2FABL,0x601DB38DL,(-6L),0L,0xBF01C10BL,(-2L)},{0x50BC2FABL,0xAAB8874AL,0L,0xAAB8874AL,0x50BC2FABL,1L},{0L,1L,0xBF01C10BL,0x50BC2FABL,(-2L),0xAA9C7DCCL}},{{(-1L),2L,(-2L),1L,0xAA9C7DCCL,0xAA9C7DCCL},{0x72EF5B6FL,0xBF01C10BL,0xBF01C10BL,0x72EF5B6FL,0xBB5726BCL,1L},{0xAA9C7DCCL,0x95971CECL,0L,0x6AA91EACL,0xAAB8874AL,(-2L)},{0L,(-1L),(-6L),2L,0xAAB8874AL,2L}},{{0x601DB38DL,0x95971CECL,0x601DB38DL,0x107D5356L,0xBB5726BCL,(-1L)},{1L,0xBF01C10BL,0x50BC2FABL,(-2L),0xAA9C7DCCL,0xBB5726BCL},{0x6AA91EACL,2L,0x107D5356L,(-2L),(-2L),0x107D5356L},{1L,1L,0x95971CECL,0x107D5356L,0x50BC2FABL,0x601DB38DL}},{{0x601DB38DL,0xAAB8874AL,1L,2L,0xBF01C10BL,0x95971CECL},{0L,0x601DB38DL,1L,0x6AA91EACL,1L,0x601DB38DL},{0xAA9C7DCCL,0x6AA91EACL,0x95971CECL,0x72EF5B6FL,0L,0x107D5356L},{0x72EF5B6FL,0L,0x107D5356L,1L,(-6L),0xBB5726BCL}},{{(-1L),0L,0x50BC2FABL,0x50BC2FABL,0L,(-1L)},{0L,0x6AA91EACL,0x601DB38DL,0xAAB8874AL,1L,2L},{0x50BC2FABL,0x601DB38DL,(-6L),0L,0xBF01C10BL,(-2L)},{0x50BC2FABL,0xAAB8874AL,0L,0xAAB8874AL,0x50BC2FABL,1L}},{{0L,1L,0xBF01C10BL,0x50BC2FABL,(-2L),0xAA9C7DCCL},{(-1L),2L,(-2L),1L,0xAA9C7DCCL,0xAA9C7DCCL},{0x72EF5B6FL,0xBF01C10BL,0xBF01C10BL,0x72EF5B6FL,0xBB5726BCL,1L},{0xAA9C7DCCL,0x95971CECL,0L,0x6AA91EACL,0xAAB8874AL,(-2L)}},{{0L,(-1L),(-6L),2L,1L,(-1L)},{0xBB5726BCL,2L,0xBB5726BCL,0L,0x95971CECL,0xAAB8874AL},{0L,(-6L),0x601DB38DL,0x50BC2FABL,0x107D5356L,0x95971CECL},{0x72EF5B6FL,(-1L),0L,0x50BC2FABL,0x50BC2FABL,0L}}};
    uint32_t **l_515 = (void*)0;
    uint64_t *l_517[1];
    uint64_t ** const l_516 = &l_517[0];
    int32_t l_560[7][5] = {{(-1L),(-1L),(-5L),(-5L),(-1L)},{(-3L),1L,(-3L),1L,(-3L)},{(-1L),(-5L),(-5L),(-1L),(-1L)},{0x9798A46FL,1L,0x9798A46FL,1L,0x9798A46FL},{(-1L),(-1L),(-5L),(-5L),(-1L)},{(-3L),1L,(-3L),1L,(-3L)},{(-1L),(-5L),(-5L),(-1L),(-1L)}};
    union U4 *l_589 = &g_153;
    int32_t l_596 = 0xDC591364L;
    uint32_t l_633[3][5][6] = {{{1UL,0UL,0UL,1UL,0UL,0UL},{18446744073709551614UL,0x9361D68BL,0x3E5543A2L,0UL,18446744073709551609UL,1UL},{18446744073709551615UL,18446744073709551612UL,0UL,0x47F97552L,0UL,18446744073709551615UL},{18446744073709551615UL,0UL,1UL,0UL,18446744073709551609UL,0x47F97552L},{18446744073709551614UL,18446744073709551609UL,1UL,1UL,0x9361D68BL,1UL}},{{1UL,0UL,1UL,1UL,0UL,1UL},{18446744073709551614UL,18446744073709551609UL,0UL,0UL,0x45733F40L,18446744073709551609UL},{18446744073709551615UL,0x9361D68BL,1UL,0x47F97552L,0x4FA6279DL,1UL},{18446744073709551615UL,0UL,0x47F97552L,0UL,18446744073709551612UL,18446744073709551615UL},{18446744073709551614UL,0x45733F40L,5UL,1UL,18446744073709551609UL,18446744073709551609UL}},{{1UL,0x4FA6279DL,0x3E5543A2L,1UL,0x4FA6279DL,5UL},{18446744073709551614UL,18446744073709551612UL,1UL,0UL,0x44DF2AF6L,18446744073709551614UL},{18446744073709551615UL,18446744073709551609UL,5UL,0x47F97552L,0UL,0x47F97552L},{18446744073709551615UL,0x4FA6279DL,18446744073709551615UL,0UL,0x9361D68BL,1UL},{18446744073709551614UL,0x44DF2AF6L,0UL,1UL,18446744073709551612UL,18446744073709551614UL}}};
    struct S2 *l_638 = &g_271;
    struct S3 l_668[4] = {{0xCAC3A0E8L,9UL,0x8BL},{0xCAC3A0E8L,9UL,0x8BL},{0xCAC3A0E8L,9UL,0x8BL},{0xCAC3A0E8L,9UL,0x8BL}};
    int8_t l_709[6][5][6] = {{{4L,0xEDL,(-6L),0xBDL,0xC2L,(-1L)},{0x54L,6L,0xABL,0xF0L,(-1L),1L},{0x08L,0xBDL,(-1L),0xABL,0x55L,4L},{1L,(-1L),(-1L),(-7L),(-4L),0x55L},{0xF0L,0x2AL,0xDFL,0x27L,0xDFL,0x2AL}},{{(-1L),0xC2L,(-6L),(-1L),(-1L),0x2CL},{0xC2L,0L,0xBFL,0x55L,0x08L,0xF5L},{0x2AL,(-1L),0x72L,6L,0L,0x07L},{0xBFL,(-7L),0L,0x3FL,4L,1L},{(-3L),0x92L,(-6L),0xF0L,(-1L),0xF5L}},{{0xF5L,0xC2L,0L,0x27L,1L,(-1L)},{0x92L,(-1L),0x54L,0x48L,0x48L,0x54L},{0xBDL,0xBDL,0x27L,0x2AL,(-7L),0xC2L},{4L,0x2CL,0xEDL,(-1L),0x54L,0x27L},{1L,4L,0xEDL,(-6L),0xBDL,0xC2L}},{{(-4L),(-6L),0x27L,0x79L,0x07L,0x54L},{0x79L,0x07L,0x54L,(-3L),0xDFL,(-1L)},{0x72L,(-1L),0L,0x2CL,(-1L),0xF5L},{(-1L),0xABL,(-6L),1L,(-1L),1L},{0L,0xF5L,0L,0xBFL,0x92L,0x07L}},{{1L,0L,0x72L,0xBDL,0xF0L,0x79L},{0x55L,0xABL,(-1L),0xBDL,0x08L,0xBFL},{1L,1L,0xABL,0xBFL,(-3L),0x92L},{0L,0x3FL,4L,1L,6L,1L},{(-1L),(-6L),0xF0L,0x2CL,0xBFL,0xABL}},{{0x72L,1L,0xC2L,(-3L),0x2EL,0x2EL},{0x79L,1L,1L,0x79L,(-1L),0x72L},{(-4L),0xF0L,0x08L,(-6L),(-1L),0x55L},{1L,0xBFL,0x07L,(-1L),(-1L),0L},{4L,0xF0L,0x48L,0x2AL,(-1L),0xEDL}}};
    int64_t l_710 = (-9L);
    uint16_t l_713 = 0x0A3FL;
    int i, j, k;
    for (i = 0; i < 1; i++)
        l_517[i] = &g_37;
lbl_582:
    p_44.f0 &= (l_497 = l_495);
    for (g_194.f0 = 0; (g_194.f0 <= 53); g_194.f0 = safe_add_func_uint32_t_u_u(g_194.f0, 3))
    { 
        uint16_t l_529 = 1UL;
        int32_t l_533 = 4L;
        int32_t l_542 = 0L;
        uint8_t l_544 = 248UL;
        union U5 *l_576 = &g_39[0][1];
        union U4 *l_590 = &g_591[2];
        int32_t l_592 = (-1L);
        int32_t l_593 = (-1L);
        int32_t l_603[6][1][1] = {{{0L}},{{0L}},{{0x12E2A38BL}},{{0L}},{{0L}},{{0x12E2A38BL}}};
        int16_t l_632[5][4][2] = {{{(-2L),0x9506L},{0x6832L,(-2L)},{0x9506L,0x0F64L},{1L,1L}},{{0x6832L,1L},{1L,0x0F64L},{0x9506L,(-2L)},{0x6832L,0x9506L}},{{(-2L),0x0F64L},{(-2L),0x9506L},{0x6832L,(-2L)},{0x9506L,0x0F64L}},{{1L,1L},{0x6832L,1L},{1L,0x0F64L},{0x9506L,(-2L)}},{{0x6832L,0x9506L},{(-2L),0x0F64L},{(-2L),0x9506L},{0x6832L,(-2L)}}};
        int64_t *l_640 = &g_112;
        uint8_t l_663[3][6][5] = {{{0x19L,0x4DL,0x21L,250UL,250UL},{246UL,3UL,0UL,0x16L,0x16L},{248UL,0x4DL,248UL,0UL,0x21L},{0x16L,6UL,0x4FL,0x16L,0x4FL},{255UL,0xA7L,255UL,0x4DL,250UL},{3UL,0x9FL,0x4FL,0x4FL,0x9FL}},{{250UL,4UL,248UL,1UL,1UL},{255UL,0x9FL,0UL,0x9FL,255UL},{248UL,0xA7L,0UL,0UL,255UL},{255UL,6UL,6UL,255UL,0x4FL},{250UL,0x4DL,255UL,0xA7L,255UL},{3UL,255UL,3UL,0x4FL,255UL}},{{255UL,4UL,1UL,0xA7L,1UL},{0x16L,0x16L,0UL,255UL,0x9FL},{248UL,1UL,1UL,0UL,250UL},{0x9FL,6UL,3UL,0x9FL,0x4FL},{0x21L,1UL,255UL,1UL,0x21L},{3UL,0x16L,6UL,0x4FL,0x16L}}};
        struct S3 *l_691 = &g_263;
        int64_t l_708 = 0xAF51C15A48E0200ELL;
        int8_t l_712 = 0x15L;
        int i, j, k;
        for (g_263.f0 = 0; (g_263.f0 > 7); g_263.f0 = safe_add_func_uint32_t_u_u(g_263.f0, 8))
        { 
            int32_t **l_502 = &l_496[1][2][2];
            (*l_502) = &p_41;
            for (g_263.f2 = (-25); (g_263.f2 >= 29); ++g_263.f2)
            { 
                const int32_t **l_527 = (void*)0;
                union U6 *l_531 = &g_532;
                int32_t l_534 = (-1L);
                if ((g_241[0].f4 == (safe_add_func_int32_t_s_s((&g_263 != (void*)0), p_41))))
                { 
                    uint32_t * const **l_513 = &g_511;
                    int32_t l_514 = 1L;
                    uint8_t *l_528 = &g_76;
                    int64_t *l_530 = &l_495;
                    p_44.f0 &= ((safe_sub_func_uint8_t_u_u(((!((l_510[5][0][0] , (((*l_513) = g_511) != (((*g_332) <= ((l_514 , g_153.f0) || (*g_332))) , l_515))) | g_148.f0)) && 3L), (*p_42))) ^ g_2[0]);
                    l_534 ^= (((void*)0 == l_516) ^ (((safe_mod_func_int16_t_s_s((((safe_add_func_int8_t_s_s((safe_mod_func_uint8_t_u_u(((*g_227) == ((~((*l_530) ^= (safe_add_func_int64_t_s_s((l_527 != ((g_194.f2 |= ((*l_528) = l_514)) , &g_33)), (l_529 = g_94.f0))))) , l_531)), (*p_42))), l_514)) <= (*g_145)) < g_333), l_533)) != l_533) & 0xEDAE6873L));
                }
                else
                { 
                    return (**g_149);
                }
                if ((*g_156))
                    break;
                return (**g_149);
            }
            if (p_44.f1)
                continue;
        }
        for (g_194.f2 = (-17); (g_194.f2 < 37); g_194.f2 = safe_add_func_int8_t_s_s(g_194.f2, 1))
        { 
            uint32_t l_561 = 0x8402DCE9L;
            int32_t l_598 = 0x68467214L;
            int32_t l_600 = 0xE947889BL;
            int32_t l_602[1][2][6];
            int64_t *l_620 = (void*)0;
            int8_t *l_631[1];
            uint64_t l_652 = 0x9CDA262DA6AB176ELL;
            struct S3 l_670 = {0x2D7D9BB0L,0x89D411EEL,0x21L};
            union U4 * const *l_672 = &g_152;
            union U4 * const **l_671 = &l_672;
            uint32_t l_696 = 4294967295UL;
            int i, j, k;
            for (i = 0; i < 1; i++)
            {
                for (j = 0; j < 2; j++)
                {
                    for (k = 0; k < 6; k++)
                        l_602[i][j][k] = (-1L);
                }
            }
            for (i = 0; i < 1; i++)
                l_631[i] = &g_241[0].f3;
            for (g_112 = 0; (g_112 != 28); ++g_112)
            { 
                int8_t l_543 = 0x5EL;
                union U5 l_566[3][7][5] = {{{{0x51L},{0x18L},{-1L},{0xEAL},{2L}},{{5L},{0x6FL},{0x6FL},{0L},{1L}},{{2L},{1L},{0x7AL},{-1L},{0xEFL}},{{0x6FL},{0x0FL},{0x7AL},{0x7AL},{0x0FL}},{{0xABL},{0x40L},{0x6FL},{0x18L},{0x6FL}},{{0x18L},{0xEDL},{-1L},{0xEFL},{0x28L}},{{0x0FL},{-1L},{-1L},{0L},{-10L}}},{{{0x18L},{0L},{0x0FL},{0x40L},{-1L}},{{0xABL},{0L},{0x54L},{0x08L},{-1L}},{{0x6FL},{0x1CL},{0xEAL},{0x08L},{0xEAL}},{{2L},{2L},{0x51L},{0x40L},{0x08L}},{{5L},{0x6FL},{0x1CL},{0L},{0xABL}},{{0x51L},{0x08L},{0x74L},{0xEFL},{0x7EL}},{{0L},{0x6FL},{0L},{0x18L},{5L}}},{{{-10L},{2L},{1L},{0x7AL},{-1L}},{{1L},{0x1CL},{0x08L},{-1L},{-1L}},{{4L},{0L},{4L},{0L},{5L}},{{0L},{0L},{0xABL},{0xEAL},{0x7EL}},{{0x28L},{-1L},{-1L},{0x6FL},{0xABL}},{{0x40L},{0xEDL},{0xABL},{0x7EL},{0x08L}},{{0x54L},{0x40L},{4L},{0x28L},{0xEAL}}}};
                int i, j, k;
                if (p_44.f0)
                    break;
                for (g_7 = (-3); (g_7 > 21); ++g_7)
                { 
                    int32_t **l_541 = &l_496[0][2][0];
                    (*l_541) = (void*)0;
                    l_544--;
                    if ((*g_156))
                        break;
                }
                g_271.f0 &= (safe_div_func_uint32_t_u_u((+(safe_lshift_func_int8_t_s_u(((((safe_add_func_uint8_t_u_u(0x43L, ((safe_lshift_func_uint8_t_u_u(((*p_43) | (*p_43)), 3)) ^ (safe_unary_minus_func_int16_t_s((-1L)))))) || ((((safe_mul_func_uint16_t_u_u(((*g_332) = 0UL), g_6)) && (!p_44.f1)) , l_560[4][2]) | (*g_145))) ^ 0x40CF64BAL) < g_148.f5), 1))), (*g_512)));
                l_561++;
                for (g_263.f1 = 16; (g_263.f1 == 42); g_263.f1++)
                { 
                    uint32_t l_567 = 0x2F97B7E1L;
                    l_567 ^= (((*g_145) = (-8L)) | (18446744073709551612UL <= (l_566[1][1][2] , g_148.f3)));
                    if (l_543)
                        continue;
                }
            }
            for (l_561 = 0; (l_561 < 27); l_561 = safe_add_func_int8_t_s_s(l_561, 2))
            { 
                uint32_t l_573[1];
                int32_t l_601 = 0xFF2DBA44L;
                int32_t l_604[4];
                uint16_t l_605 = 0x52EBL;
                int i;
                for (i = 0; i < 1; i++)
                    l_573[i] = 0x5A60FBD3L;
                for (i = 0; i < 4; i++)
                    l_604[i] = (-9L);
                p_44.f0 ^= p_41;
                (*g_570) = &p_41;
                for (g_532.f3 = 0; (g_532.f3 == 3); g_532.f3 = safe_add_func_int32_t_s_s(g_532.f3, 3))
                { 
                    struct S1 * volatile *l_581 = &g_482;
                    struct S1 * volatile **l_580 = &l_581;
                    l_573[0]--;
                    (*g_33) = (0x9DL | 0L);
                    (*g_579) = l_576;
                    (*l_580) = &g_482;
                    if (g_263.f1)
                        goto lbl_582;
                }
                g_583 = g_583;
                for (g_6 = 3; (g_6 <= (-1)); g_6 = safe_sub_func_uint8_t_u_u(g_6, 7))
                { 
                    union U4 ***l_588[2];
                    int32_t l_594 = 0x8D8B8347L;
                    int32_t l_595 = 0L;
                    int32_t l_597 = 0L;
                    int32_t l_599[7];
                    int i;
                    for (i = 0; i < 2; i++)
                        l_588[i] = (void*)0;
                    for (i = 0; i < 7; i++)
                        l_599[i] = 1L;
                    g_154 = &g_152;
                    l_590 = l_589;
                    if (g_263.f2)
                        goto lbl_582;
                    l_605++;
                }
            }
            if (((safe_sub_func_uint8_t_u_u((safe_mul_func_uint16_t_u_u((safe_lshift_func_int16_t_s_s(((safe_div_func_int8_t_s_s(((*p_42) = (*p_42)), ((((g_112 = (safe_div_func_uint64_t_u_u(0xAF1C7AD3D898A20BLL, g_223))) != ((safe_lshift_func_uint16_t_u_s(((*l_576) , ((*p_43)--)), ((safe_lshift_func_uint16_t_u_u(((l_598 = ((safe_lshift_func_uint16_t_u_u((safe_div_func_int64_t_s_s(g_6, p_44.f1)), p_44.f1)) , (*g_145))) && 249UL), 13)) > l_632[1][0][0]))) < l_633[0][4][3])) < 0x24L) & (*g_145)))) & 0UL), p_41)), (*g_332))), 0UL)) <= 0L))
            { 
                struct S2 * const l_639 = &g_271;
                int32_t *l_650 = (void*)0;
                int32_t *l_651[6][4][4] = {{{&l_596,&l_510[5][0][0],&l_542,&l_510[5][0][0]},{&l_542,&l_510[5][0][0],&l_542,&l_542},{&l_510[5][0][0],&l_510[5][0][0],&l_596,&l_510[5][0][0]},{&l_510[5][0][0],&l_542,&l_542,&l_510[5][0][0]}},{{&l_542,&l_510[5][0][0],&l_542,&l_542},{&l_510[5][0][0],&l_510[5][0][0],&l_596,&l_510[5][0][0]},{&l_510[5][0][0],&l_542,&l_542,&l_510[5][0][0]},{&l_542,&l_510[5][0][0],&l_542,&l_542}},{{&l_510[5][0][0],&l_510[5][0][0],&l_596,&l_510[5][0][0]},{&l_510[5][0][0],&l_542,&l_542,&l_510[5][0][0]},{&l_542,&l_510[5][0][0],&l_542,&l_542},{&l_510[5][0][0],&l_510[5][0][0],&l_596,&l_510[5][0][0]}},{{&l_510[5][0][0],&l_542,&l_542,&l_510[5][0][0]},{&l_542,&l_510[5][0][0],&l_542,&l_542},{&l_510[5][0][0],&l_510[5][0][0],&l_596,&l_510[5][0][0]},{&l_510[5][0][0],&l_542,&l_542,&l_510[5][0][0]}},{{&l_542,&l_510[5][0][0],&l_542,&l_542},{&l_510[5][0][0],&l_510[5][0][0],&l_596,&l_510[5][0][0]},{&l_510[5][0][0],&l_542,&l_542,&l_510[5][0][0]},{&l_542,&l_510[5][0][0],&l_542,&l_542}},{{&l_510[5][0][0],&l_510[5][0][0],&l_596,&l_510[5][0][0]},{&l_510[5][0][0],&l_542,&l_542,&l_510[5][0][0]},{&l_542,&l_510[5][0][0],&l_542,&l_542},{&l_510[5][0][0],&l_510[5][0][0],&l_596,&l_510[5][0][0]}}};
                int32_t l_653 = (-1L);
                struct S2 *l_656[7][2][1] = {{{(void*)0},{&g_657}},{{&g_657},{(void*)0}},{{&g_657},{(void*)0}},{{&g_657},{&g_657}},{{(void*)0},{&g_657}},{{(void*)0},{&g_657}},{{&g_657},{(void*)0}}};
                int32_t l_661 = 0xC297572CL;
                int32_t l_662[4][4] = {{0xD2C4F6FEL,0xD2C4F6FEL,1L,0xD2C4F6FEL},{0xD2C4F6FEL,6L,6L,0xD2C4F6FEL},{6L,0xD2C4F6FEL,6L,6L},{0xD2C4F6FEL,0xD2C4F6FEL,1L,0xD2C4F6FEL}};
                int i, j, k;
                if (((l_652 |= ((*g_419) = (safe_div_func_int32_t_s_s(((l_638 != l_639) & ((g_153.f0 < (l_640 != (g_532.f0 , &g_112))) < (l_598 |= (safe_add_func_uint64_t_u_u(((safe_mul_func_int16_t_s_s(((safe_rshift_func_int16_t_s_s(((((((safe_mod_func_uint16_t_u_u((l_600 , (*g_332)), (*p_43))) | g_649) & g_263.f2) != p_44.f0) , (void*)0) == (void*)0), 11)) || l_602[0][1][1]), 0UL)) > 0x2AL), 0x9B890603B0EE70B8LL))))), p_41)))) , l_653))
                { 
                    int64_t l_658 = 0x376EF8BD35DEEA34LL;
                    int32_t l_659 = 1L;
                    int32_t l_660[2][3][7] = {{{0xC35DA2F2L,0x82D33A2FL,0x82D33A2FL,0xC35DA2F2L,0x82D33A2FL,0x82D33A2FL,0xC35DA2F2L},{0x82D33A2FL,0xC35DA2F2L,0x82D33A2FL,0x82D33A2FL,0xC35DA2F2L,0x82D33A2FL,0x82D33A2FL},{0xC35DA2F2L,0xC35DA2F2L,5L,0xC35DA2F2L,0xC35DA2F2L,5L,0xC35DA2F2L}},{{0xC35DA2F2L,0x82D33A2FL,0x82D33A2FL,0xC35DA2F2L,0x82D33A2FL,0x82D33A2FL,0xC35DA2F2L},{0x82D33A2FL,0xC35DA2F2L,0x82D33A2FL,0x82D33A2FL,0xC35DA2F2L,0x82D33A2FL,0x82D33A2FL},{0xC35DA2F2L,0xC35DA2F2L,5L,0xC35DA2F2L,0xC35DA2F2L,5L,0xC35DA2F2L}}};
                    int i, j, k;
                    l_656[4][0][0] = (*g_410);
                    l_663[0][0][0]++;
                }
                else
                { 
                    struct S3 *l_669[6] = {&l_668[3],(void*)0,(void*)0,&l_668[3],(void*)0,(void*)0};
                    union U5 *l_681 = &g_39[1][2];
                    int16_t *l_686 = &l_632[1][0][0];
                    const int32_t l_687 = 0x24A449F2L;
                    int32_t *l_688 = &l_662[0][3];
                    int32_t **l_690 = &l_496[0][2][0];
                    struct S3 **l_692 = &l_669[0];
                    int i;
                    if (g_194.f0)
                        goto lbl_582;
                    (*g_689) = ((safe_add_func_int32_t_s_s((((((l_670 = l_668[3]) , (void*)0) != l_671) & (safe_sub_func_uint16_t_u_u((((safe_add_func_int32_t_s_s(((((safe_mod_func_uint64_t_u_u(((void*)0 == l_681), l_662[1][0])) | ((((**l_516) ^= ((((*l_686) = ((safe_rshift_func_uint8_t_u_u((((*g_145) = (safe_div_func_uint8_t_u_u(((0xE0B0L < (*g_332)) ^ l_653), l_561))) > p_44.f1), 2)) < 0xDDL)) != l_529) & 0x1E3B6715L)) , l_687) > l_687)) > g_143) && l_662[3][2]), p_41)) , 0x1DF4429DA16EDF8ALL) , (*p_43)), (-2L)))) < 5L), p_41)) , l_688);
                    (*l_690) = &l_662[3][0];
                    if (l_603[0][0][0])
                        break;
                    (*l_692) = l_691;
                }
                for (g_252.f3 = 13; (g_252.f3 > (-18)); --g_252.f3)
                { 
                    return g_695;
                }
                l_696++;
            }
            else
            { 
                int64_t l_699 = (-9L);
                int32_t l_703 = 0x50994662L;
                int16_t l_704 = 1L;
                int32_t l_705 = 7L;
                int32_t l_706 = 0xEFFA251BL;
                int32_t l_707[6][1][2] = {{{0xE4BA338AL,0xE4BA338AL}},{{0xE4BA338AL,0xA7FBC3AAL}},{{1L,(-1L)}},{{0xA7FBC3AAL,(-1L)}},{{1L,0xA7FBC3AAL}},{{0xE4BA338AL,0xE4BA338AL}}};
                int64_t l_711[6][2][5] = {{{0xFDF8B19D83BD36DDLL,7L,7L,0xFDF8B19D83BD36DDLL,7L},{0xDB65352FCFC74328LL,0xF4C2C33BC2DCCCB2LL,0xDB65352FCFC74328LL,0L,1L}},{{6L,7L,6L,6L,7L},{1L,0L,0x4DDF77CA82AD38E0LL,0L,0x4DDF77CA82AD38E0LL}},{{7L,7L,0xFDF8B19D83BD36DDLL,7L,7L},{0x4DDF77CA82AD38E0LL,0L,0x4DDF77CA82AD38E0LL,0L,1L}},{{7L,6L,6L,7L,6L},{1L,0L,0xDB65352FCFC74328LL,0L,1L}},{{6L,7L,6L,6L,7L},{1L,0L,0x4DDF77CA82AD38E0LL,0L,0x4DDF77CA82AD38E0LL}},{{7L,7L,0xFDF8B19D83BD36DDLL,7L,7L},{0x4DDF77CA82AD38E0LL,0L,0x4DDF77CA82AD38E0LL,0L,1L}}};
                int i, j, k;
                if ((g_483[0].f0 || p_41))
                { 
                    p_41 |= l_699;
                }
                else
                { 
                    uint64_t l_700 = 0xB0B83F0201A880AALL;
                    ++l_700;
                }
                l_713++;
                if (l_632[1][0][0])
                    break;
            }
        }
        for (g_143 = 0; (g_143 == 8); g_143++)
        { 
            struct S1 l_718 = {0x29B4L};
            (*g_719) = l_718;
        }
        for (g_143 = 13; (g_143 == 23); g_143 = safe_add_func_uint16_t_u_u(g_143, 1))
        { 
            p_41 = p_44.f1;
        }
        l_603[2][0][0] = (safe_lshift_func_int8_t_s_u((safe_lshift_func_int8_t_s_s((safe_div_func_uint64_t_u_u(p_44.f1, 7UL)), 4)), (&l_589 == &l_590)));
    }
    return g_728;
}



static int32_t  func_49(uint32_t  p_50)
{ 
    uint16_t l_63 = 0x41F9L;
    int8_t *l_64 = &g_39[0][4].f0;
    int32_t *l_65 = &g_2[0];
    union U5 l_326[6][6] = {{{0L},{0L},{0L},{0L},{0L},{0L}},{{0L},{0L},{0L},{0L},{0L},{0L}},{{0L},{0L},{0L},{0L},{0L},{0L}},{{0L},{0L},{0L},{0L},{0L},{0L}},{{0L},{0L},{0L},{0L},{0L},{0L}},{{0L},{0L},{0L},{0L},{0L},{0L}}};
    uint32_t l_327[3][5] = {{0xA8DFE0FBL,0xA8DFE0FBL,0xA8DFE0FBL,0xA8DFE0FBL,0xA8DFE0FBL},{0x22F7FCABL,0xE1AAF17BL,0x22F7FCABL,0xE1AAF17BL,0x22F7FCABL},{0xA8DFE0FBL,0xA8DFE0FBL,0xA8DFE0FBL,0xA8DFE0FBL,0xA8DFE0FBL}};
    uint16_t *l_328 = &l_63;
    int32_t *l_329 = &g_39[0][4].f1;
    int32_t *l_330 = &g_39[0][4].f1;
    int32_t *l_331 = &g_271.f0;
    uint16_t l_334 = 65527UL;
    int32_t **l_489 = (void*)0;
    int32_t **l_490 = &g_33;
    int i, j;
    (*l_490) = (((func_53((func_58(l_63, l_64, l_63, l_65) , (safe_add_func_uint8_t_u_u(((*g_156) >= ((*l_331) &= (safe_rshift_func_uint16_t_u_u(((*l_328) ^= (safe_mod_func_int8_t_s_s((l_326[2][1] , p_50), l_327[1][0]))), 0)))), (-8L)))), g_332, l_334, l_64) , g_36) , 3L) , l_329);
    return (*l_65);
}



static union U5  func_53(uint16_t  p_54, uint16_t * p_55, uint32_t  p_56, int8_t * p_57)
{ 
    struct S1 l_337 = {0x5961L};
    int16_t *l_349 = &g_94.f0;
    uint8_t *l_350 = (void*)0;
    uint8_t *l_351 = &g_263.f2;
    int32_t *l_352 = (void*)0;
    int32_t *l_353 = (void*)0;
    int32_t *l_354 = (void*)0;
    int32_t l_355[3][1];
    int8_t **l_369 = &g_145;
    int8_t ***l_368[6][4][7] = {{{&l_369,(void*)0,&l_369,&l_369,&l_369,(void*)0,&l_369},{(void*)0,(void*)0,&l_369,&l_369,&l_369,&l_369,&l_369},{&l_369,&l_369,(void*)0,&l_369,&l_369,&l_369,&l_369},{&l_369,(void*)0,&l_369,&l_369,&l_369,(void*)0,&l_369}},{{&l_369,&l_369,&l_369,&l_369,&l_369,&l_369,&l_369},{&l_369,&l_369,&l_369,&l_369,&l_369,&l_369,&l_369},{&l_369,(void*)0,&l_369,&l_369,&l_369,&l_369,&l_369},{(void*)0,&l_369,&l_369,&l_369,&l_369,(void*)0,&l_369}},{{&l_369,&l_369,&l_369,&l_369,&l_369,&l_369,&l_369},{&l_369,&l_369,&l_369,&l_369,&l_369,&l_369,(void*)0},{&l_369,&l_369,&l_369,&l_369,&l_369,&l_369,&l_369},{&l_369,&l_369,&l_369,&l_369,&l_369,&l_369,&l_369}},{{&l_369,(void*)0,&l_369,(void*)0,&l_369,&l_369,&l_369},{&l_369,&l_369,&l_369,&l_369,&l_369,&l_369,&l_369},{&l_369,(void*)0,&l_369,&l_369,&l_369,&l_369,&l_369},{&l_369,&l_369,&l_369,&l_369,&l_369,&l_369,&l_369}},{{&l_369,(void*)0,&l_369,(void*)0,&l_369,&l_369,&l_369},{(void*)0,&l_369,(void*)0,&l_369,(void*)0,(void*)0,&l_369},{&l_369,&l_369,&l_369,&l_369,&l_369,&l_369,&l_369},{&l_369,(void*)0,&l_369,&l_369,(void*)0,&l_369,&l_369}},{{&l_369,&l_369,&l_369,(void*)0,&l_369,&l_369,&l_369},{(void*)0,&l_369,&l_369,(void*)0,&l_369,&l_369,&l_369},{&l_369,&l_369,&l_369,(void*)0,&l_369,&l_369,(void*)0},{&l_369,(void*)0,(void*)0,&l_369,(void*)0,&l_369,&l_369}}};
    int8_t ***l_370[7] = {&l_369,&l_369,&l_369,&l_369,&l_369,&l_369,&l_369};
    int16_t l_478 = 0x35AFL;
    int i, j, k;
    for (i = 0; i < 3; i++)
    {
        for (j = 0; j < 1; j++)
            l_355[i][j] = 7L;
    }
    if ((safe_rshift_func_int8_t_s_s((0x1C5595F862F7F560LL <= ((l_337 = g_94) , ((~(safe_rshift_func_int16_t_s_s(((((safe_add_func_int8_t_s_s(((p_54 > (0x5871B233L >= (safe_mul_func_uint8_t_u_u(((safe_sub_func_int32_t_s_s(((*p_55) != 0x92C4L), (l_355[1][0] ^= (safe_rshift_func_int16_t_s_s((((*l_351) &= ((void*)0 == l_349)) || p_54), g_241[0].f2))))) < g_143), (*p_57))))) | p_56), 0x30L)) , g_271.f0) > p_56) <= g_241[0].f0), 12))) > 0xAC9EL))), (*p_57))))
    { 
        int32_t *l_356 = (void*)0;
        int32_t *l_357 = &g_143;
        int32_t l_358 = 1L;
        l_358 &= ((*l_357) = p_56);
    }
    else
    { 
        int32_t *l_359 = &g_143;
        int32_t l_387 = (-1L);
        union U4 *l_405 = &g_153;
        int8_t l_407 = 0x65L;
        const struct S2 l_418 = {0x42D37320L,0x75E01E49L};
        int32_t l_461 = 0x339CE0BAL;
        int32_t l_462[6] = {9L,0xFC92646BL,9L,9L,0xFC92646BL,9L};
        int32_t l_474 = 0L;
        uint8_t l_479 = 0x2FL;
        int i;
lbl_445:
        (*l_359) &= 0xF5532DAAL;
        if ((safe_sub_func_int16_t_s_s(g_333, (((safe_div_func_int32_t_s_s((((safe_sub_func_uint32_t_u_u((safe_mul_func_uint16_t_u_u((l_368[2][0][2] != (l_370[0] = &l_369)), (~((*g_264) != &l_355[1][0])))), ((0xAF97B9BFL && (*l_359)) | 0xBA66L))) <= (*p_57)) , (*g_156)), (-1L))) == (*g_145)) == 0xA14275ACL))))
        { 
            uint32_t *l_374 = &g_194.f1;
            uint32_t **l_373 = &l_374;
            const int32_t l_377 = (-3L);
            (*g_372) = l_359;
            (*l_359) = ((((0x351AL && ((l_352 == ((*l_373) = l_353)) , (safe_mod_func_int32_t_s_s((g_94 , (l_377 != (safe_rshift_func_uint16_t_u_u((safe_sub_func_uint8_t_u_u(p_54, (+l_377))), 13)))), g_194.f0)))) > p_56) | l_377) <= p_54);
        }
        else
        { 
            int32_t l_385 = 0x4D1F397BL;
            int32_t l_388 = (-9L);
            uint64_t l_389 = 0x938A76134B4CCF6ALL;
            union U4 *l_404 = &g_153;
            int8_t l_421 = 0xF8L;
            union U5 l_446[1][7][7] = {{{{1L},{1L},{7L},{1L},{0x95L},{-1L},{9L}},{{9L},{0x29L},{7L},{7L},{0x29L},{9L},{0xE4L}},{{9L},{7L},{0xCDL},{0xE4L},{0x95L},{0x95L},{0xE4L}},{{1L},{3L},{1L},{-1L},{0xE4L},{9L},{9L}},{{0xCDL},{7L},{9L},{-1L},{9L},{7L},{0xCDL}},{{7L},{0x29L},{9L},{0xE4L},{1L},{9L},{1L}},{{7L},{1L},{1L},{7L},{1L},{0x95L},{-1L}}}};
            int32_t l_469 = 0L;
            int32_t l_470 = 1L;
            int32_t l_471 = 2L;
            int32_t l_473[7][7];
            int64_t l_475 = 2L;
            int i, j, k;
            for (i = 0; i < 7; i++)
            {
                for (j = 0; j < 7; j++)
                    l_473[i][j] = 1L;
            }
            for (g_7 = 6; (g_7 == (-8)); --g_7)
            { 
                int32_t *l_386[1][1];
                struct S3 l_401 = {18446744073709551615UL,0UL,0x3AL};
                int32_t *l_406 = &l_385;
                struct S2 *l_408 = &g_271;
                int32_t l_432 = 0L;
                int32_t l_433 = 0x95C1B3EFL;
                int i, j;
                for (i = 0; i < 1; i++)
                {
                    for (j = 0; j < 1; j++)
                        l_386[i][j] = &l_355[1][0];
                }
                ++l_389;
                if ((safe_mul_func_uint8_t_u_u((((+(safe_sub_func_int16_t_s_s(((*l_349) = (((*l_406) ^= (((safe_mul_func_int8_t_s_s((safe_sub_func_int16_t_s_s((((l_401 , ((((((*g_262) , (-8L)) != ((*p_55) , (g_271.f0 = 0xB24B5B73L))) && ((safe_lshift_func_uint8_t_u_s(((*l_351) = (l_404 != l_405)), (*p_57))) < g_241[0].f2)) ^ p_54) == g_94.f0)) & p_56) < g_271.f1), p_54)), (*g_145))) || 0xA6L) <= (*p_57))) , 0x5E3DL)), p_54))) >= (-8L)) > l_388), (*p_57))))
                { 
                    if (l_407)
                        break;
                    if (p_56)
                        break;
                    (*g_410) = l_408;
                }
                else
                { 
                    int32_t l_434 = 0x880B6955L;
                    l_388 |= (g_241[0].f6 | (safe_lshift_func_int8_t_s_u((9L && ((*p_57) <= 0L)), (((safe_add_func_uint16_t_u_u(((l_418 , g_419) != (void*)0), (*g_332))) || 0x049B235FL) | p_54))));
                    l_387 &= (l_421 != (safe_rshift_func_int8_t_s_u(((safe_rshift_func_uint16_t_u_s((((safe_rshift_func_int16_t_s_s(((*p_57) > (((safe_lshift_func_int8_t_s_u((l_389 ^ l_388), (0x63921D3FL == (((((safe_div_func_uint8_t_u_u((((l_432 ^ (l_433 && 0x772443C7L)) ^ 0x1ED6FAAFL) > g_148.f6), 0x2BL)) , l_434) > l_434) & (*p_57)) || 0x4425D8C701A78B9FLL)))) <= (*l_359)) || 0xCC03F76DL)), g_76)) ^ p_54) < p_56), 8)) , (*p_57)), p_54)));
                    l_387 |= (safe_add_func_uint16_t_u_u((((safe_mod_func_uint8_t_u_u(p_56, (safe_mul_func_int8_t_s_s((0x5031L ^ (safe_sub_func_uint8_t_u_u((g_7 , (safe_add_func_int64_t_s_s(g_194.f0, (0x18B7L > 9L)))), p_56))), l_388)))) , (*l_359)) && 0xE6L), p_54));
                }
                if (g_7)
                    goto lbl_445;
                for (l_421 = 2; (l_421 >= 0); l_421 -= 1)
                { 
                    return l_446[0][5][6];
                }
            }
            (*l_359) ^= 7L;
            for (l_337.f0 = 0; (l_337.f0 <= (-13)); l_337.f0 = safe_sub_func_int8_t_s_s(l_337.f0, 9))
            { 
                uint16_t l_451 = 0xB88FL;
                int32_t l_459 = 0x335DAB81L;
                int32_t l_460 = 0x27B06A90L;
                int32_t l_466 = 0x881C86CEL;
                int32_t l_467 = 0x8E4A59FDL;
                int32_t l_468 = 0xAA1D81B0L;
                int32_t l_472[7][6] = {{0x567C547BL,0x8B6067CAL,(-1L),0x8B6067CAL,0x567C547BL,0x8B6067CAL},{0x3AD13291L,1L,0x3AD13291L,0x8B6067CAL,0x3AD13291L,1L},{0x567C547BL,1L,(-1L),1L,0x567C547BL,1L},{0x3AD13291L,0x8B6067CAL,0x3AD13291L,1L,0x3AD13291L,0x8B6067CAL},{0x567C547BL,0x8B6067CAL,(-1L),0x8B6067CAL,0x567C547BL,0x8B6067CAL},{0x3AD13291L,1L,0x3AD13291L,0x8B6067CAL,0x3AD13291L,1L},{0x567C547BL,1L,(-1L),1L,0x567C547BL,1L}};
                int64_t l_477[5] = {0x0151BD9DD89C8873LL,0x0151BD9DD89C8873LL,0x0151BD9DD89C8873LL,0x0151BD9DD89C8873LL,0x0151BD9DD89C8873LL};
                int i, j;
                (*l_359) = ((*g_145) <= (~g_241[0].f0));
                if ((+(*g_332)))
                { 
                    l_451++;
                }
                else
                { 
                    int32_t l_454 = 0xFA4073B8L;
                    int32_t l_455[4][2] = {{0xEF64FB8BL,(-10L)},{(-10L),0xEF64FB8BL},{(-10L),(-10L)},{0xEF64FB8BL,(-10L)}};
                    int32_t *l_456 = &l_455[2][1];
                    int32_t *l_457 = &l_455[2][1];
                    int32_t *l_458[6][6] = {{&l_455[0][1],&l_455[0][1],&g_39[0][4].f1,&g_39[0][4].f1,&l_455[0][1],&l_455[0][1]},{&l_455[0][1],&g_39[0][4].f1,&g_39[0][4].f1,&l_455[0][1],&l_455[0][1],&g_39[0][4].f1},{&l_455[0][1],&l_455[0][1],&g_39[0][4].f1,&g_39[0][4].f1,&l_455[0][1],&l_455[0][1]},{&l_455[0][1],&g_39[0][4].f1,&g_39[0][4].f1,&l_455[0][1],&l_455[0][1],&g_39[0][4].f1},{&l_455[0][1],&l_455[0][1],&g_39[0][4].f1,&g_39[0][4].f1,&l_455[0][1],&l_455[0][1]},{&l_455[0][1],&g_39[0][4].f1,&g_39[0][4].f1,&l_455[0][1],&l_455[0][1],&g_39[0][4].f1}};
                    int32_t l_476 = 0x4C50F03CL;
                    int8_t l_484 = 0x98L;
                    uint8_t l_485 = 0xF3L;
                    int i, j;
                    g_463--;
                    l_479--;
                    (*g_482) = (g_94 = g_94);
                    --l_485;
                }
            }
            l_388 &= (*g_156);
        }
    }
    return g_39[0][2];
}



static union U5  func_58(uint64_t  p_59, int8_t * p_60, int16_t  p_61, int32_t * p_62)
{ 
    int32_t *l_66 = (void*)0;
    int32_t *l_67 = &g_39[0][4].f1;
    volatile union U6 *l_71 = &g_69;
    volatile union U6 **l_70 = &l_71;
    uint16_t l_74[5] = {0x121AL,0x121AL,0x121AL,0x121AL,0x121AL};
    uint8_t *l_75[3][6][7] = {{{&g_76,&g_76,&g_76,&g_76,&g_76,&g_76,(void*)0},{&g_76,&g_76,&g_76,&g_76,&g_76,&g_76,&g_76},{&g_76,&g_76,&g_76,&g_76,&g_76,&g_76,&g_76},{(void*)0,(void*)0,&g_76,&g_76,&g_76,(void*)0,(void*)0},{&g_76,&g_76,&g_76,&g_76,&g_76,&g_76,&g_76},{&g_76,&g_76,&g_76,&g_76,&g_76,&g_76,&g_76}},{{&g_76,&g_76,&g_76,&g_76,&g_76,&g_76,&g_76},{&g_76,&g_76,&g_76,&g_76,&g_76,&g_76,&g_76},{&g_76,&g_76,&g_76,&g_76,&g_76,&g_76,&g_76},{(void*)0,&g_76,&g_76,&g_76,(void*)0,(void*)0,&g_76},{&g_76,&g_76,&g_76,&g_76,&g_76,&g_76,&g_76},{&g_76,&g_76,&g_76,&g_76,&g_76,&g_76,&g_76}},{{&g_76,&g_76,&g_76,&g_76,(void*)0,&g_76,&g_76},{(void*)0,(void*)0,&g_76,&g_76,&g_76,(void*)0,(void*)0},{&g_76,&g_76,&g_76,&g_76,&g_76,&g_76,&g_76},{&g_76,&g_76,&g_76,&g_76,&g_76,&g_76,&g_76},{&g_76,&g_76,&g_76,&g_76,(void*)0,&g_76,(void*)0},{&g_76,&g_76,&g_76,&g_76,&g_76,&g_76,&g_76}}};
    const int16_t l_89 = 0x5CE9L;
    uint16_t l_90 = 0xEF66L;
    int16_t *l_91 = &g_7;
    int32_t l_92 = (-1L);
    int64_t l_106 = 0x0E1BCB00F8C8FF69LL;
    int8_t **l_162 = &g_145;
    int8_t ***l_161[6][5][3] = {{{&l_162,(void*)0,&l_162},{(void*)0,(void*)0,&l_162},{(void*)0,&l_162,&l_162},{&l_162,(void*)0,&l_162},{(void*)0,(void*)0,&l_162}},{{(void*)0,&l_162,(void*)0},{&l_162,(void*)0,(void*)0},{&l_162,&l_162,(void*)0},{(void*)0,&l_162,(void*)0},{&l_162,(void*)0,(void*)0}},{{&l_162,&l_162,(void*)0},{(void*)0,&l_162,(void*)0},{&l_162,(void*)0,(void*)0},{&l_162,&l_162,(void*)0},{(void*)0,&l_162,(void*)0}},{{&l_162,(void*)0,(void*)0},{&l_162,&l_162,(void*)0},{(void*)0,&l_162,(void*)0},{&l_162,(void*)0,(void*)0},{&l_162,&l_162,(void*)0}},{{(void*)0,&l_162,(void*)0},{&l_162,(void*)0,(void*)0},{&l_162,&l_162,(void*)0},{(void*)0,&l_162,(void*)0},{&l_162,(void*)0,(void*)0}},{{&l_162,&l_162,(void*)0},{(void*)0,&l_162,(void*)0},{&l_162,(void*)0,(void*)0},{&l_162,&l_162,(void*)0},{(void*)0,&l_162,(void*)0}}};
    int16_t l_164 = 0x5445L;
    int32_t l_179 = 1L;
    int32_t l_180 = 4L;
    int32_t l_181 = (-5L);
    int32_t l_184[4][7][6] = {{{0xF4FEEF6EL,0xA086712CL,1L,0xA086712CL,0xF4FEEF6EL,0x171E5B3CL},{0x6276A10CL,8L,0L,(-10L),(-1L),0x171E5B3CL},{(-7L),(-10L),1L,8L,(-4L),0x171E5B3CL},{0xDD293507L,0xA086712CL,0L,0xA086712CL,0xDD293507L,0x171E5B3CL},{(-4L),8L,1L,(-10L),(-7L),0x171E5B3CL},{(-1L),(-10L),0L,8L,0x6276A10CL,0x171E5B3CL},{0xF4FEEF6EL,0xA086712CL,1L,0xA086712CL,0xF4FEEF6EL,0x171E5B3CL}},{{0x6276A10CL,8L,0L,(-10L),(-1L),0x171E5B3CL},{(-7L),(-10L),1L,8L,(-4L),0x171E5B3CL},{0xDD293507L,0xA086712CL,0L,0xA086712CL,0xDD293507L,0x171E5B3CL},{(-4L),8L,1L,(-10L),(-7L),0x171E5B3CL},{(-1L),(-10L),0L,8L,0x6276A10CL,0x171E5B3CL},{0xF4FEEF6EL,0xA086712CL,1L,0xA086712CL,0xF4FEEF6EL,0x171E5B3CL},{0x6276A10CL,8L,0L,(-10L),(-1L),0x171E5B3CL}},{{(-7L),(-10L),1L,8L,(-4L),0x171E5B3CL},{0xDD293507L,0xA086712CL,0L,0xA086712CL,0xDD293507L,0x171E5B3CL},{(-4L),8L,1L,(-10L),(-7L),0x171E5B3CL},{(-1L),(-10L),0L,8L,0x6276A10CL,0x171E5B3CL},{0xF4FEEF6EL,0xA086712CL,1L,0xA086712CL,0xF4FEEF6EL,0x171E5B3CL},{0x6276A10CL,8L,0L,0L,(-1L),(-10L)},{0xA6631785L,0L,(-7L),(-7L),0x9044EA99L,(-10L)}},{{1L,0xAC837247L,(-1L),0xAC837247L,1L,(-10L)},{0x9044EA99L,(-7L),(-7L),0L,0xA6631785L,(-10L)},{(-1L),0L,(-1L),(-7L),0x6E71845DL,(-10L)},{(-6L),0xAC837247L,(-7L),0xAC837247L,(-6L),(-10L)},{0x6E71845DL,(-7L),(-1L),0L,(-1L),(-10L)},{0xA6631785L,0L,(-7L),(-7L),0x9044EA99L,(-10L)},{1L,0xAC837247L,(-1L),0xAC837247L,1L,(-10L)}}};
    union U5 l_201 = {0x7FL};
    uint64_t l_293 = 18446744073709551607UL;
    int i, j, k;
lbl_117:
    (*l_67) = 0x485393F1L;
    (*l_70) = g_68;
    if ((((safe_sub_func_uint8_t_u_u(((l_74[3] , (0xAAC5DA298B2365B2LL || g_69.f0)) || ((((((++g_76) ^ (((*l_91) |= ((((0x1FL >= ((safe_rshift_func_int16_t_s_s((safe_mul_func_uint8_t_u_u((+g_69.f0), ((((~(0x0C13F5EDL != (safe_div_func_uint8_t_u_u(((safe_rshift_func_uint16_t_u_s(g_2[1], p_61)) != p_61), 0xA9L)))) , g_39[0][4].f0) < (*p_60)) > 0x3CL))), 8)) ^ p_59)) & l_89) , l_90) != g_6)) >= (-1L))) <= p_61) || p_59) < l_92) == g_36)), p_59)) == 0xD1L) && g_8))
    { 
        int32_t *l_93 = &g_6;
        int64_t *l_111[2][4] = {{&g_112,&g_112,&l_106,&g_112},{&g_112,&g_112,&g_112,&g_112}};
        uint32_t l_113 = 0x3CBA28DAL;
        struct S3 l_114 = {18446744073709551610UL,7UL,254UL};
        int32_t l_168 = 1L;
        int32_t l_178 = 0xE054C286L;
        int32_t l_182 = 8L;
        int32_t l_183 = 0x86D89AF0L;
        int32_t l_186[3];
        uint8_t l_200 = 0x16L;
        uint8_t l_205 = 0xE0L;
        uint64_t l_224 = 0xB5AACB81C1D8338CLL;
        int64_t l_301 = (-8L);
        int i, j;
        for (i = 0; i < 3; i++)
            l_186[i] = 0xB1BB55F1L;
        if ((((l_93 == l_66) < (g_94 , (safe_mul_func_uint16_t_u_u((safe_mod_func_int64_t_s_s(((safe_add_func_uint64_t_u_u((safe_add_func_int8_t_s_s(((((safe_sub_func_uint16_t_u_u((g_105 , (g_36 = l_106)), ((safe_sub_func_int64_t_s_s(((g_112 = ((safe_mul_func_int16_t_s_s(((g_7 > ((void*)0 == &l_71)) <= 4294967290UL), g_2[0])) <= g_7)) == p_61), p_61)) , g_76))) , &l_74[3]) != &l_90) && (*l_93)), g_94.f0)), g_2[0])) & 0x71L), (*l_93))), l_113)))) <= 1L))
        { 
            uint64_t l_131 = 0xE0C385723E8202A8LL;
            uint64_t l_138[6][4] = {{0x03B377FB2C377C44LL,0xE4DCDAB5827A6358LL,0xA8A9104C899101CFLL,0xA8A9104C899101CFLL},{18446744073709551615UL,18446744073709551615UL,0x03B377FB2C377C44LL,0xA8A9104C899101CFLL},{0x04A8A8F1CD18219FLL,0xE4DCDAB5827A6358LL,0x04A8A8F1CD18219FLL,0x03B377FB2C377C44LL},{0x04A8A8F1CD18219FLL,0x03B377FB2C377C44LL,0x03B377FB2C377C44LL,0x04A8A8F1CD18219FLL},{18446744073709551615UL,0x03B377FB2C377C44LL,0xA8A9104C899101CFLL,0x03B377FB2C377C44LL},{0x03B377FB2C377C44LL,0xE4DCDAB5827A6358LL,0xA8A9104C899101CFLL,0xA8A9104C899101CFLL}};
            int32_t l_140 = 0x78769263L;
            union U4 *l_150 = (void*)0;
            int32_t l_185 = 0xCFAA4479L;
            int32_t l_187 = 0x7B3F3958L;
            int i, j;
            for (l_106 = 2; (l_106 >= 0); l_106 -= 1)
            { 
                uint64_t l_122 = 0xDD9E31D749550B43LL;
                int8_t ***l_163 = &l_162;
                int32_t *l_165 = (void*)0;
                int32_t *l_167 = &g_143;
                int32_t l_169 = 0x972044F2L;
                int32_t l_177[7][1][7] = {{{0xA12BEBD0L,0x2CAF5ADCL,0xA12BEBD0L,0x2CAF5ADCL,0xA12BEBD0L,0x2CAF5ADCL,0xA12BEBD0L}},{{(-1L),(-1L),8L,8L,(-1L),(-1L),8L}},{{(-1L),0x2CAF5ADCL,(-1L),0x2CAF5ADCL,(-1L),0x2CAF5ADCL,(-1L)}},{{(-1L),8L,8L,(-1L),(-1L),8L,8L}},{{0xA12BEBD0L,0x2CAF5ADCL,0xA12BEBD0L,0x2CAF5ADCL,0xA12BEBD0L,0x2CAF5ADCL,0xA12BEBD0L}},{{(-1L),(-1L),8L,8L,(-1L),(-1L),8L}},{{(-1L),0x2CAF5ADCL,(-1L),0x2CAF5ADCL,(-1L),0x2CAF5ADCL,(-1L)}}};
                struct S3 l_192 = {0xACB368D4L,4294967294UL,1UL};
                int i, j, k;
                if ((l_114 , (safe_mod_func_int16_t_s_s(g_2[3], (-1L)))))
                { 
                    uint8_t l_139 = 2UL;
                    int32_t *l_141 = (void*)0;
                    int32_t *l_142 = &g_143;
                    if (l_89)
                        goto lbl_117;
                    (*l_142) ^= ((safe_sub_func_uint8_t_u_u((l_140 |= (safe_mul_func_int16_t_s_s(((l_122 == ((0L != ((safe_div_func_uint32_t_u_u(g_36, (safe_add_func_int8_t_s_s(((safe_div_func_int16_t_s_s((((safe_div_func_uint32_t_u_u(l_131, ((safe_sub_func_uint16_t_u_u((safe_lshift_func_uint8_t_u_s((0x6D9FL | (((safe_mul_func_uint16_t_u_u(((**l_70) , (((*p_60) ^= l_138[0][0]) >= (-5L))), p_61)) > l_122) | 0x4C0CEF9DL)), 1)), p_61)) || l_122))) ^ l_139) | g_112), p_59)) | g_112), p_61)))) || g_94.f0)) ^ 1L)) != (*p_62)), p_61))), 0xE4L)) & g_94.f0);
                }
                else
                { 
                    int8_t * volatile **l_146 = &g_144[1][0];
                    (*l_146) = g_144[1][0];
                    g_33 = p_62;
                }
                (*g_149) = g_147;
                (*g_154) = l_150;
                (*g_156) |= (*l_93);
                (*l_167) &= (((safe_rshift_func_uint16_t_u_u((&g_68 != (void*)0), (*l_93))) == 0xBF8BA2E113F5BBDALL) < ((safe_rshift_func_uint8_t_u_s((*l_93), (l_161[1][1][0] != l_163))) >= l_164));
                for (g_76 = 0; (g_76 <= 1); g_76 += 1)
                { 
                    int32_t *l_170 = &l_168;
                    int32_t *l_171 = &l_140;
                    int32_t *l_172 = &g_143;
                    int32_t *l_173 = (void*)0;
                    int32_t *l_174 = &g_143;
                    int32_t *l_175 = (void*)0;
                    int32_t *l_176[1];
                    uint16_t l_188 = 1UL;
                    int32_t **l_191 = &l_174;
                    int i;
                    for (i = 0; i < 1; i++)
                        l_176[i] = &g_143;
                    if (p_61)
                        goto lbl_117;
                    (*l_167) |= (*l_93);
                    l_188--;
                    (*l_191) = p_62;
                    (*g_193) = l_192;
                }
            }
            (*l_67) = (((((safe_mod_func_uint16_t_u_u((l_114 , ((*g_193) , (safe_rshift_func_int8_t_s_u(l_187, ((((safe_unary_minus_func_uint32_t_u(1UL)) , g_148.f2) != (g_194 , ((p_61 , 255UL) & 255UL))) && 0x0AD07749L))))), g_76)) , &g_112) != &l_106) != 0x41L) < p_59);
            for (l_114.f2 = 0; (l_114.f2 <= 2); l_114.f2 += 1)
            { 
                for (g_76 = 0; (g_76 <= 2); g_76 += 1)
                { 
                    if (l_200)
                        break;
                }
                return l_201;
            }
            for (g_7 = 17; (g_7 != 15); g_7 = safe_sub_func_int32_t_s_s(g_7, 2))
            { 
                int32_t *l_204[1];
                struct S3 l_208 = {0x8B66C8A7L,6UL,255UL};
                struct S3 *l_209[4][3][5] = {{{&g_194,&g_194,&l_114,&g_194,&g_194},{&g_194,&l_114,(void*)0,(void*)0,&l_114},{&g_194,&g_194,(void*)0,(void*)0,&g_194}},{{&g_194,&l_208,&l_114,&l_114,&l_114},{&g_194,(void*)0,(void*)0,&l_114,&g_194},{&l_114,(void*)0,&l_208,&l_208,&g_194}},{{&l_114,(void*)0,(void*)0,&l_114,(void*)0},{(void*)0,(void*)0,&g_194,&g_194,&l_208},{&g_194,&l_208,&g_194,&l_114,&l_208}},{{&l_208,&g_194,&g_194,&g_194,&g_194},{(void*)0,&l_114,&g_194,&l_114,&l_114},{&l_114,&g_194,&g_194,&l_208,&l_114}}};
                union U5 l_210 = {1L};
                union U5 *l_211[6][3] = {{&l_201,&g_39[0][2],&g_39[0][4]},{(void*)0,&l_210,&g_39[0][4]},{&l_201,&l_201,&g_39[0][4]},{&l_210,(void*)0,&g_39[0][4]},{&g_39[0][2],&l_201,&g_39[0][2]},{&g_39[0][2],&l_210,&l_201}};
                uint64_t *l_216 = &l_138[0][0];
                int i, j, k;
                for (i = 0; i < 1; i++)
                    l_204[i] = &l_186[0];
                ++l_205;
                l_182 &= (((*g_193) = l_208) , ((p_59 ^ 0xC214L) & ((l_201 = l_210) , (g_148.f3 & (((*l_216) = (safe_lshift_func_uint8_t_u_u(0x47L, (g_194.f2 = (safe_sub_func_uint64_t_u_u(p_61, g_6)))))) | p_61)))));
                for (l_168 = 2; (l_168 >= 0); l_168 -= 1)
                { 
                    union U5 l_217[4] = {{0xDBL},{0xDBL},{0xDBL},{0xDBL}};
                    int i;
                    l_186[l_168] = 0x03833B4BL;
                    return l_217[0];
                }
            }
            l_185 |= (safe_mod_func_int16_t_s_s((safe_lshift_func_int8_t_s_s((*l_93), 3)), ((*l_91) = 2L)));
        }
        else
        { 
            int32_t *l_222[3][1];
            const union U5 l_246[5][1] = {{{0xA2L}},{{0xA2L}},{{0xA2L}},{{0xA2L}},{{0xA2L}}};
            union U6 *l_247[4] = {(void*)0,(void*)0,(void*)0,(void*)0};
            int i, j;
            for (i = 0; i < 3; i++)
            {
                for (j = 0; j < 1; j++)
                    l_222[i][j] = &l_184[1][3][1];
            }
lbl_295:
            l_224++;
            (*g_227) = &g_105;
            for (g_36 = 0; (g_36 == 48); g_36 = safe_add_func_int16_t_s_s(g_36, 9))
            { 
                uint64_t l_240 = 0UL;
                uint32_t *l_242 = &g_194.f1;
                uint16_t *l_243 = &l_74[4];
                for (p_59 = (-27); (p_59 >= 46); ++p_59)
                { 
                    if ((*p_62))
                        break;
                }
                l_180 = (safe_mul_func_int8_t_s_s(((*p_60) = (p_59 , ((safe_unary_minus_func_uint16_t_u((((*l_243) ^= ((*l_93) != (safe_add_func_uint32_t_u_u((safe_mod_func_int64_t_s_s(((l_240 ^ ((*l_242) &= ((p_61 | ((g_241[0] , (g_148.f3 <= ((0x41L != g_76) , (*l_93)))) || p_61)) >= 18446744073709551609UL))) ^ g_241[0].f1), p_61)), 0xA1ABC115L)))) != 1UL))) != g_94.f0))), 0xE8L));
                (*l_67) = (safe_lshift_func_uint16_t_u_u(((l_246[3][0] , ((((void*)0 != l_247[2]) & (l_242 != l_242)) < (((*l_242) = ((safe_mod_func_int16_t_s_s((((((safe_mul_func_uint8_t_u_u((g_252 , l_240), (*p_60))) <= 0xA7639554L) && 18446744073709551615UL) > p_59) == p_59), 65535UL)) != 4294967290UL)) && p_59))) , 0xDD66L), 1));
            }
            for (g_143 = 0; (g_143 <= 13); ++g_143)
            { 
                int8_t ***l_259 = &l_162;
                int32_t l_261 = (-1L);
                l_168 |= (safe_mul_func_uint8_t_u_u(((safe_sub_func_uint8_t_u_u((l_259 != &g_144[1][0]), (+(p_60 == &g_76)))) & ((((void*)0 != p_62) <= (l_261 = 251UL)) || p_59)), p_61));
                for (g_194.f1 = 0; (g_194.f1 <= 4); g_194.f1 += 1)
                { 
                    uint16_t *l_281 = (void*)0;
                    uint16_t *l_282 = &l_90;
                    int i;
                    (*g_262) = (*g_193);
                    (*g_264) = &g_143;
                    l_184[2][6][5] ^= (safe_sub_func_int8_t_s_s(0x4EL, (safe_mul_func_int16_t_s_s(((-3L) <= (((safe_mul_func_int8_t_s_s(l_74[g_194.f1], ((g_271 , (safe_mul_func_uint8_t_u_u(0xBDL, (safe_rshift_func_int16_t_s_u((safe_add_func_uint8_t_u_u((0xE0E3L | ((*l_282) = ((~(safe_rshift_func_int16_t_s_s((0x4C0FB6D2DAACF49DLL || l_74[g_194.f1]), l_74[g_194.f1]))) != g_148.f3))), (*p_60))), g_2[4]))))) >= 0x21L))) , g_283[0]) , p_61)), 0xE5A6L))));
                    if (l_74[g_194.f1])
                        continue;
                }
            }
            for (l_92 = 9; (l_92 != (-15)); l_92 = safe_sub_func_uint64_t_u_u(l_92, 6))
            { 
                const uint32_t l_286 = 0x17528EB4L;
                int16_t l_291 = 0x1810L;
                int32_t l_294 = (-1L);
                int32_t l_305 = 1L;
                uint64_t *l_306 = &g_37;
                union U5 l_309 = {0x8DL};
                if ((l_286 || g_39[0][4].f0))
                { 
                    union U5 * const l_289 = &g_39[0][4];
                    int32_t l_290 = 0x23219D2FL;
                    l_290 = (((l_291 = (safe_add_func_int16_t_s_s((g_148.f5 <= (g_37 = (p_60 != &g_76))), ((((void*)0 != l_289) > ((*p_62) >= (*p_62))) || l_290)))) || g_241[0].f1) , l_290);
                }
                else
                { 
                    int32_t l_292[2];
                    int32_t **l_296 = &l_93;
                    uint64_t *l_298 = (void*)0;
                    uint64_t **l_297 = &l_298;
                    uint32_t *l_302 = (void*)0;
                    uint32_t *l_303 = (void*)0;
                    uint32_t *l_304 = &g_263.f0;
                    int i;
                    for (i = 0; i < 2; i++)
                        l_292[i] = 0L;
                    if (l_292[1])
                        break;
                    l_294 |= l_293;
                    if (l_182)
                        goto lbl_295;
                    (*l_296) = l_222[1][0];
                    (*l_93) &= (((((g_36 = (((*l_297) = (void*)0) != (((void*)0 == &l_67) , ((0x0A17L <= (safe_rshift_func_int16_t_s_s((((((*l_304) = l_301) , ((((*g_145) = ((0UL > p_59) || 7UL)) | 0xB1L) > g_2[0])) > l_305) == l_291), 3))) , l_306)))) , (*p_62)) < g_241[0].f5) && 0x0E3FB895A39968E0LL) <= l_305);
                }
                for (l_182 = (-28); (l_182 == 15); ++l_182)
                { 
                    if ((*p_62))
                        break;
                    return l_309;
                }
            }
        }
    }
    else
    { 
        int32_t **l_314 = &g_33;
        union U5 l_315 = {0x85L};
        int32_t *l_316 = &g_271.f0;
        int32_t **l_317 = &l_67;
        int16_t l_318 = 0x2393L;
        int32_t *l_319 = &l_184[2][4][0];
        (*l_319) &= ((safe_sub_func_uint8_t_u_u(p_59, (safe_lshift_func_int16_t_s_s(p_59, (((*l_314) = (*g_264)) == ((*l_317) = (l_315 , l_316))))))) ^ ((((l_180 = l_181) <= g_2[0]) , l_318) , (*l_316)));
    }
    return l_201;
}





int test_main(void)
{
    int i, j, k;
    int print_hash_value = 0;

    platform_main_begin();
    crc32_gentab();
    func_1();
    for (i = 0; i < 5; i++)
    {
        transparent_crc(g_2[i], "g_2[i]", print_hash_value);

    }
    transparent_crc(g_6, "g_6", print_hash_value);
    transparent_crc(g_7, "g_7", print_hash_value);
    transparent_crc(g_8, "g_8", print_hash_value);
    transparent_crc(g_36, "g_36", print_hash_value);
    transparent_crc(g_37, "g_37", print_hash_value);
    for (i = 0; i < 3; i++)
    {
        for (j = 0; j < 6; j++)
        {
            transparent_crc(g_39[i][j].f0, "g_39[i][j].f0", print_hash_value);

        }
    }
    transparent_crc(g_69.f0, "g_69.f0", print_hash_value);
    transparent_crc(g_76, "g_76", print_hash_value);
    transparent_crc(g_94.f0, "g_94.f0", print_hash_value);
    transparent_crc(g_105.f0, "g_105.f0", print_hash_value);
    transparent_crc(g_112, "g_112", print_hash_value);
    transparent_crc(g_143, "g_143", print_hash_value);
    transparent_crc(g_148.f0, "g_148.f0", print_hash_value);
    transparent_crc(g_148.f1, "g_148.f1", print_hash_value);
    transparent_crc(g_148.f2, "g_148.f2", print_hash_value);
    transparent_crc(g_148.f3, "g_148.f3", print_hash_value);
    transparent_crc(g_148.f4, "g_148.f4", print_hash_value);
    transparent_crc(g_148.f5, "g_148.f5", print_hash_value);
    transparent_crc(g_148.f6, "g_148.f6", print_hash_value);
    transparent_crc(g_153.f0, "g_153.f0", print_hash_value);
    transparent_crc(g_194.f0, "g_194.f0", print_hash_value);
    transparent_crc(g_194.f1, "g_194.f1", print_hash_value);
    transparent_crc(g_194.f2, "g_194.f2", print_hash_value);
    transparent_crc(g_223, "g_223", print_hash_value);
    for (i = 0; i < 3; i++)
    {
        transparent_crc(g_241[i].f0, "g_241[i].f0", print_hash_value);
        transparent_crc(g_241[i].f1, "g_241[i].f1", print_hash_value);
        transparent_crc(g_241[i].f2, "g_241[i].f2", print_hash_value);
        transparent_crc(g_241[i].f3, "g_241[i].f3", print_hash_value);
        transparent_crc(g_241[i].f4, "g_241[i].f4", print_hash_value);
        transparent_crc(g_241[i].f5, "g_241[i].f5", print_hash_value);
        transparent_crc(g_241[i].f6, "g_241[i].f6", print_hash_value);

    }
    transparent_crc(g_252.f0, "g_252.f0", print_hash_value);
    transparent_crc(g_263.f0, "g_263.f0", print_hash_value);
    transparent_crc(g_263.f1, "g_263.f1", print_hash_value);
    transparent_crc(g_263.f2, "g_263.f2", print_hash_value);
    transparent_crc(g_271.f0, "g_271.f0", print_hash_value);
    transparent_crc(g_271.f1, "g_271.f1", print_hash_value);
    for (i = 0; i < 1; i++)
    {
        transparent_crc(g_283[i].f0, "g_283[i].f0", print_hash_value);

    }
    transparent_crc(g_333, "g_333", print_hash_value);
    transparent_crc(g_420, "g_420", print_hash_value);
    transparent_crc(g_463, "g_463", print_hash_value);
    for (i = 0; i < 1; i++)
    {
        transparent_crc(g_483[i].f0, "g_483[i].f0", print_hash_value);

    }
    transparent_crc(g_492, "g_492", print_hash_value);
    transparent_crc(g_532.f0, "g_532.f0", print_hash_value);
    transparent_crc(g_585, "g_585", print_hash_value);
    for (i = 0; i < 6; i++)
    {
        transparent_crc(g_591[i].f0, "g_591[i].f0", print_hash_value);

    }
    transparent_crc(g_649, "g_649", print_hash_value);
    transparent_crc(g_657.f0, "g_657.f0", print_hash_value);
    transparent_crc(g_657.f1, "g_657.f1", print_hash_value);
    transparent_crc(g_695.f0, "g_695.f0", print_hash_value);
    transparent_crc(g_695.f1, "g_695.f1", print_hash_value);
    transparent_crc(g_695.f2, "g_695.f2", print_hash_value);
    transparent_crc(g_695.f3, "g_695.f3", print_hash_value);
    transparent_crc(g_695.f4, "g_695.f4", print_hash_value);
    transparent_crc(g_695.f5, "g_695.f5", print_hash_value);
    transparent_crc(g_695.f6, "g_695.f6", print_hash_value);
    transparent_crc(g_728.f0, "g_728.f0", print_hash_value);
    transparent_crc(g_728.f1, "g_728.f1", print_hash_value);
    transparent_crc(g_728.f2, "g_728.f2", print_hash_value);
    transparent_crc(g_728.f3, "g_728.f3", print_hash_value);
    transparent_crc(g_728.f4, "g_728.f4", print_hash_value);
    transparent_crc(g_728.f5, "g_728.f5", print_hash_value);
    transparent_crc(g_728.f6, "g_728.f6", print_hash_value);
    for (i = 0; i < 7; i++)
    {
        transparent_crc(g_743[i].f0, "g_743[i].f0", print_hash_value);

    }
    for (i = 0; i < 3; i++)
    {
        transparent_crc(g_761[i].f0, "g_761[i].f0", print_hash_value);

    }
    transparent_crc(g_770.f0, "g_770.f0", print_hash_value);
    transparent_crc(g_892.f0, "g_892.f0", print_hash_value);
    for (i = 0; i < 6; i++)
    {
        for (j = 0; j < 5; j++)
        {
            transparent_crc(g_899[i][j].f0, "g_899[i][j].f0", print_hash_value);

        }
    }
    transparent_crc(g_909.f0, "g_909.f0", print_hash_value);
    transparent_crc(g_965.f0, "g_965.f0", print_hash_value);
    for (i = 0; i < 6; i++)
    {
        for (j = 0; j < 7; j++)
        {
            transparent_crc(g_996[i][j].f0, "g_996[i][j].f0", print_hash_value);

        }
    }
    transparent_crc(g_1000, "g_1000", print_hash_value);
    transparent_crc(g_1003.f0, "g_1003.f0", print_hash_value);
    transparent_crc(g_1010.f0, "g_1010.f0", print_hash_value);
    for (i = 0; i < 7; i++)
    {
        transparent_crc(g_1137[i].f0, "g_1137[i].f0", print_hash_value);

    }
    transparent_crc(g_1139, "g_1139", print_hash_value);
    for (i = 0; i < 3; i++)
    {
        transparent_crc(g_1158[i].f0, "g_1158[i].f0", print_hash_value);

    }
    transparent_crc(g_1162.f0, "g_1162.f0", print_hash_value);
    return (int)(crc32_context ^ 0xFFFFFFFFUL);
}
