// SPDX-License-Identifier: GPL-3.0
// cctest_csmith_96388244.c --- cctest case csmith_96388244 (csmith seed 2520285764)
// Copyright (c) 2026 Jakob Kastelic

/* @expect 0x54bb78f1 */
/* @exp_ticks 0xf17 */
/* @sim_err 4.55 */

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

// Options:   -s 2520285764 -o /tmp/csmith_gen____ym18o/csmith.c --concise --no-pointers --no-volatiles --no-volatile-pointers --no-bitfields --max-funcs 4 --max-block-size 3 --max-block-depth 3 --max-expr-complexity 5 --max-array-dim 3 --max-array-len-per-dim 5 --max-struct-fields 6 --max-union-fields 4

static long __undefined;


struct S0 {
   int64_t  f0;
   const uint64_t  f1;
   int64_t  f2;
};

union U1 {
   int64_t  f0;
};


static uint32_t g_21 = 0x523DD972L;
static uint32_t g_28 = 0x720725FCL;
static int64_t g_29[3][4][1] = {{{0x11ECBFCF419C2B2ELL},{9L},{1L},{1L}},{{9L},{0x11ECBFCF419C2B2ELL},{9L},{1L}},{{1L},{9L},{0x11ECBFCF419C2B2ELL},{9L}}};
static struct S0 g_33 = {0L,0x9A7032F1EFAE07DFLL,0xDC23988F15EA3766LL};
static uint16_t g_41 = 0x9DB3L;
static int8_t g_58 = 1L;
static int64_t g_60 = 0L;
static int16_t g_80 = 0x4F90L;
static uint8_t g_82 = 0xFFL;
static uint8_t g_106 = 0UL;
static int64_t g_115 = 0x2DC179BD3B10D6F6LL;
static int32_t g_126[3] = {7L,7L,7L};
static int32_t g_190[2][1] = {{0x0E507156L},{0x0E507156L}};
static uint64_t g_202 = 0x6E825438B6353562LL;
static union U1 g_217[1][3][3] = {{{{-1L},{-1L},{-1L}},{{0x02AB049431B3FCD2LL},{0x02AB049431B3FCD2LL},{0x02AB049431B3FCD2LL}},{{-1L},{-1L},{-1L}}}};
static uint64_t g_356[1][2][5] = {{{0x11DC3B8FEF89A33DLL,0x11DC3B8FEF89A33DLL,0x11DC3B8FEF89A33DLL,0x11DC3B8FEF89A33DLL,0x11DC3B8FEF89A33DLL},{18446744073709551615UL,18446744073709551615UL,18446744073709551615UL,18446744073709551615UL,18446744073709551615UL}}};
static uint8_t g_384 = 0x76L;



static uint32_t  func_1(void);
static int64_t  func_7(const struct S0  p_8, int32_t  p_9, uint64_t  p_10, int64_t  p_11, int64_t  p_12);
static uint64_t  func_14(struct S0  p_15, uint8_t  p_16, const uint8_t  p_17, int64_t  p_18, int32_t  p_19);
static int32_t  func_30(struct S0  p_31, union U1  p_32);




static uint32_t  func_1(void)
{ 
    int8_t l_6 = 0x70L;
    const struct S0 l_13 = {-1L,18446744073709551613UL,1L};
    struct S0 l_20 = {0xD36729694D2B5F79LL,1UL,0xB821342F3D47941CLL};
    int32_t l_387[2][1][1];
    int64_t l_403 = 0xBB26CBD6C7DC5AABLL;
    int i, j, k;
    for (i = 0; i < 2; i++)
    {
        for (j = 0; j < 1; j++)
        {
            for (k = 0; k < 1; k++)
                l_387[i][j][k] = 0x76FA7160L;
        }
    }
    l_387[0][0][0] = ((((safe_mul_func_int16_t_s_s((safe_mul_func_uint8_t_u_u(l_6, (func_7(l_13, l_13.f1, func_14(l_20, g_21, g_21, g_21, g_21), g_33.f1, g_33.f1) & l_6))), g_33.f1)) && g_190[0][0]) | g_202) >= l_13.f1);
    l_403 ^= (~(0xD37AEF03L == (l_387[0][0][0] && ((safe_mul_func_int8_t_s_s((safe_rshift_func_uint8_t_u_u((((++g_21) ^ (l_387[0][0][0] = ((safe_mul_func_int8_t_s_s((safe_sub_func_uint16_t_u_u((safe_lshift_func_uint16_t_u_s(0UL, ((safe_mul_func_int16_t_s_s(g_29[1][1][0], g_33.f1)) , g_58))), 1L)), l_13.f0)) ^ 0xCC39L))) > l_13.f1), g_33.f1)), l_6)) >= l_20.f1))));
    return g_202;
}



static int64_t  func_7(const struct S0  p_8, int32_t  p_9, uint64_t  p_10, int64_t  p_11, int64_t  p_12)
{ 
    union U1 l_182[3][1][2] = {{{{0x59302C5E52BB355BLL},{0x59302C5E52BB355BLL}}},{{{0x59302C5E52BB355BLL},{0x59302C5E52BB355BLL}}},{{{0x59302C5E52BB355BLL},{0x59302C5E52BB355BLL}}}};
    int32_t l_183 = 0x58D0190BL;
    uint16_t l_185 = 7UL;
    int32_t l_191 = 1L;
    uint32_t l_192 = 4294967295UL;
    int32_t l_193 = 0xDB93C28BL;
    int32_t l_232 = 0x7E217235L;
    int32_t l_235 = (-1L);
    int32_t l_236 = 0xB9E8D0F5L;
    int32_t l_237[4];
    uint32_t l_261 = 0UL;
    int i, j, k;
    for (i = 0; i < 4; i++)
        l_237[i] = 0L;
    if ((g_126[1] = 0xC3EA9617L))
    { 
        uint8_t l_154 = 0xF4L;
        int32_t l_173 = 0x79C0B200L;
        int32_t l_174[4] = {0L,0L,0L,0L};
        union U1 l_181 = {1L};
        int16_t l_184 = 0x5B55L;
        int i;
        for (g_106 = 0; (g_106 <= 2); g_106 += 1)
        { 
            struct S0 l_164 = {0x3D7A0CA3772BF5F2LL,18446744073709551609UL,-1L};
            int i;
            if (g_126[g_106])
                break;
            if (l_154)
            { 
                g_126[1] = (safe_mod_func_int16_t_s_s(((((safe_mul_func_int8_t_s_s((safe_mul_func_uint8_t_u_u(g_115, p_12)), (!(((safe_mul_func_uint8_t_u_u((((l_164 , p_9) & p_12) ^ 18446744073709551608UL), p_11)) , p_8.f1) < g_126[1])))) , 0UL) > g_41) | g_28), 5L));
            }
            else
            { 
                return p_8.f1;
            }
            if (((p_8.f0 & ((((((safe_mul_func_int8_t_s_s(((p_10 <= (safe_sub_func_uint32_t_u_u(((0x7E9FB3AEF0CFF6E6LL > (safe_add_func_int64_t_s_s(((safe_mod_func_uint64_t_u_u(((--g_41) <= (((safe_rshift_func_int8_t_s_u((safe_add_func_int8_t_s_s((((l_182[2][0][0] = l_181) , p_11) || p_11), p_9)), l_183)) < g_126[1]) > l_173)), g_29[0][2][0])) != p_9), l_184))) & (-1L)), g_126[1]))) || p_8.f0), g_82)) | g_29[2][1][0]) == (-4L)) && g_58) , l_182[2][0][0].f0) >= l_185)) ^ g_58))
            { 
                l_193 = (safe_mul_func_int8_t_s_s(((safe_sub_func_uint64_t_u_u((g_190[1][0] = ((l_183 &= 1UL) , g_28)), ((l_191 = (-5L)) != (0x1C336489L && l_192)))) | 3UL), p_12));
                l_174[1] = 0x619C9193L;
            }
            else
            { 
                return g_106;
            }
        }
        g_190[1][0] = p_8.f1;
        p_9 &= ((safe_div_func_int32_t_s_s(l_173, (safe_lshift_func_int8_t_s_s(((safe_mod_func_uint64_t_u_u(((l_183 = ((l_191 = (safe_rshift_func_uint16_t_u_s(l_181.f0, 2))) ^ l_181.f0)) && (l_183 = ((g_29[0][0][0] ^ 65535UL) , 0x73B0L))), g_202)) && (-4L)), g_126[1])))) != p_8.f2);
    }
    else
    { 
        uint8_t l_211[5][3][3] = {{{254UL,8UL,0x9FL},{8UL,254UL,254UL},{0x9FL,254UL,0UL}},{{0x39L,8UL,0UL},{0x9FL,0x9FL,0UL},{8UL,0x39L,0UL}},{{254UL,0x9FL,254UL},{254UL,8UL,0x9FL},{8UL,254UL,254UL}},{{0x9FL,254UL,0UL},{0x39L,8UL,0UL},{0x9FL,0x9FL,0UL}},{{8UL,0x39L,0UL},{254UL,0x9FL,254UL},{254UL,8UL,0x9FL}}};
        int32_t l_221 = 0x87152543L;
        int32_t l_227 = 0xC4AD1FBBL;
        int32_t l_229[3];
        uint8_t l_238 = 0UL;
        uint32_t l_266 = 0xBF3A5608L;
        int i, j, k;
        for (i = 0; i < 3; i++)
            l_229[i] = 0xAD73D851L;
        for (g_115 = 12; (g_115 >= 20); g_115 = safe_add_func_int32_t_s_s(g_115, 4))
        { 
            int16_t l_212 = 0L;
            int16_t l_220 = 0x250DL;
            int32_t l_222 = 0x4377B065L;
            int32_t l_226 = 0x767B04F0L;
            int32_t l_233 = 0x50D85C2BL;
            int32_t l_234[5][5];
            int32_t l_241 = 1L;
            int i, j;
            for (i = 0; i < 5; i++)
            {
                for (j = 0; j < 5; j++)
                    l_234[i][j] = (-9L);
            }
            if ((safe_mod_func_int8_t_s_s((((safe_add_func_uint32_t_u_u(0UL, (((p_8.f2 && (safe_rshift_func_int8_t_s_s(l_211[3][0][1], 5))) & p_8.f0) == p_8.f2))) >= l_212) ^ g_202), 0xBDL)))
            { 
                p_9 = (safe_mul_func_uint8_t_u_u(0xA8L, p_11));
                l_222 = (l_221 |= ((safe_mod_func_int8_t_s_s((g_217[0][1][0] , g_190[1][0]), 8L)) == ((p_10 = ((safe_lshift_func_int16_t_s_s(g_126[1], 3)) , g_33.f2)) & l_220)));
                p_9 = (~((((safe_sub_func_uint32_t_u_u(9UL, ((g_33.f0 ^ ((5L || (p_8.f1 != 0x2E5F26958433A3D8LL)) < 0xA1C89E38A5526950LL)) & g_28))) >= p_10) || g_126[1]) >= l_226));
            }
            else
            { 
                int32_t l_228 = (-2L);
                int32_t l_230 = 0x28313449L;
                int32_t l_231[1][5][2] = {{{0L,0L},{0L,0L},{0L,0L},{0L,0L},{0L,0L}}};
                int i, j, k;
                --l_238;
                p_9 ^= l_241;
            }
        }
        if ((g_33 , 0x1204FD57L))
        { 
            uint32_t l_249 = 0x764C4040L;
            for (l_236 = 0; (l_236 != (-16)); --l_236)
            { 
                int8_t l_248 = 0L;
                p_9 = ((((--p_10) & g_190[1][0]) , (((safe_mod_func_int8_t_s_s((l_248 || (l_249 , (l_249 != 0xDBD5L))), l_221)) != l_249) && 0x9929L)) == p_12);
                l_235 = g_190[1][0];
                if (p_8.f2)
                    continue;
            }
        }
        else
        { 
            uint32_t l_262[4][3] = {{4294967289UL,4294967289UL,4294967289UL},{0UL,0UL,0UL},{4294967289UL,4294967289UL,4294967289UL},{0UL,0UL,0UL}};
            int32_t l_263 = 0xAB918B3CL;
            int32_t l_264 = (-1L);
            int32_t l_265[5][1] = {{0xC31A17AFL},{0xD30B18F1L},{0xC31A17AFL},{0xD30B18F1L},{0xC31A17AFL}};
            int i, j;
            l_229[2] = (0x96L != ((((p_9 | ((safe_rshift_func_int8_t_s_u((g_58 = (l_229[2] ^ ((safe_sub_func_uint8_t_u_u((((((safe_add_func_int32_t_s_s((g_126[2] = ((+(safe_rshift_func_uint16_t_u_s((safe_mul_func_uint8_t_u_u((((l_232 = ((p_9 | 0x96L) ^ p_8.f1)) >= (-1L)) < g_21), g_33.f1)), g_106))) > p_10)), p_8.f2)) , 18446744073709551609UL) > l_211[3][0][1]) ^ g_202) > g_29[0][1][0]), l_261)) ^ l_262[0][2]))), p_10)) , l_229[2])) , g_41) != l_227) , 0x61L));
            l_266++;
            if (((((safe_add_func_int32_t_s_s((safe_mod_func_int16_t_s_s((-4L), (safe_mod_func_int8_t_s_s(((0UL == (p_12 >= ((safe_lshift_func_uint8_t_u_s((~l_238), l_238)) , 0x7D65CAE7L))) < p_8.f0), l_237[3])))), p_8.f0)) | 0x744D2575F58CB551LL) <= l_221) == 0xDAL))
            { 
                return l_229[2];
            }
            else
            { 
                uint64_t l_278 = 0x8AD5E783D5683CA5LL;
                ++l_278;
                return l_237[3];
            }
        }
        for (l_266 = (-27); (l_266 != 53); l_266 = safe_add_func_int8_t_s_s(l_266, 8))
        { 
            uint64_t l_301 = 18446744073709551615UL;
            int32_t l_311 = (-2L);
            int32_t l_312 = 0x88E5A82FL;
            if (((((safe_mod_func_int32_t_s_s(((safe_mul_func_uint16_t_u_u((g_29[0][1][0] | (((safe_mul_func_int8_t_s_s((safe_unary_minus_func_int64_t_s(((safe_rshift_func_uint16_t_u_u((safe_lshift_func_int16_t_s_u(((((safe_mod_func_int8_t_s_s((l_235 = ((p_10 & ((+p_9) <= (safe_add_func_int32_t_s_s((((safe_div_func_int64_t_s_s((g_126[1] || l_301), g_41)) <= g_29[0][3][0]) & g_33.f2), 0xBF46D65BL)))) , g_33.f0)), g_58)) != l_301) < g_115) , p_8.f0), l_301)), p_11)) || 0x4D836B3EBBC57AD6LL))), l_237[3])) == g_60) & 0xDA7329BD33FC0249LL)), p_8.f2)) && p_10), g_41)) >= 18446744073709551614UL) != p_8.f2) | g_190[1][0]))
            { 
                g_190[1][0] = (-7L);
            }
            else
            { 
                int32_t l_302[2][3][2] = {{{1L,1L},{1L,1L},{1L,1L}},{{1L,1L},{1L,1L},{1L,1L}}};
                int32_t l_309 = 0x884F5BA4L;
                int32_t l_310 = 1L;
                int i, j, k;
                l_232 ^= (65530UL ^ (l_302[0][2][0] | (g_29[0][1][0] && l_221)));
                l_309 ^= ((g_58 != ((p_11 = l_301) >= ((1UL & (safe_div_func_uint16_t_u_u(((safe_sub_func_int64_t_s_s((safe_lshift_func_int16_t_s_s(((((g_21--) && (safe_rshift_func_uint8_t_u_u((((safe_mul_func_uint8_t_u_u(p_12, 0x2FL)) , p_10) > p_8.f1), g_190[1][0]))) | l_182[2][0][0].f0) != g_126[1]), g_115)), g_29[0][2][0])) | l_312), 0x3EB6L))) != 0x077623B56AE92661LL))) ^ g_41);
                g_126[1] = (g_28 >= (l_309 = (l_183 = 0xD3L)));
            }
            if (l_211[0][0][0])
                continue;
        }
    }
    for (p_10 = (-30); (p_10 >= 6); ++p_10)
    { 
        union U1 l_321 = {0x3837DE6D6B87803DLL};
        uint8_t l_324 = 0UL;
        int64_t l_337 = 0xFFB2C8B339EBD8DDLL;
        int32_t l_349 = 0x0883238AL;
        int32_t l_350 = (-1L);
        int32_t l_351 = 0xE44F534FL;
        int32_t l_352 = 1L;
        if (((l_321 , g_60) && ((((safe_add_func_int64_t_s_s(1L, l_324)) & g_190[1][0]) > 0xEADBL) < 0x8D31L)))
        { 
            for (l_235 = 26; (l_235 > (-3)); l_235--)
            { 
                int32_t l_327 = 0xD344B94DL;
                if (l_327)
                    break;
            }
        }
        else
        { 
            int16_t l_328 = (-1L);
            int32_t l_346[3];
            int i;
            for (i = 0; i < 3; i++)
                l_346[i] = 0L;
            l_191 = (g_126[0] = ((((g_29[2][3][0] = (l_328 > (+(g_60 ^ ((safe_mul_func_uint16_t_u_u(((safe_unary_minus_func_uint32_t_u(((((safe_sub_func_uint32_t_u_u((safe_mod_func_uint64_t_u_u(18446744073709551614UL, ((p_9 || 65530UL) || l_328))), p_8.f2)) < 4294967292UL) < p_12) , g_80))) && g_202), 0L)) <= p_8.f0))))) <= 1L) > p_11) && 0L));
            if (((p_10 != l_337) <= (((0xF065L < (((((g_58 = (4294967295UL & g_33.f2)) & 0xAEL) != g_33.f1) || 0x3408L) ^ g_28)) & g_190[1][0]) && g_41)))
            { 
                uint32_t l_342[5];
                int32_t l_343 = 0xCF1AC8BCL;
                int32_t l_344 = 0L;
                int32_t l_345 = 1L;
                int32_t l_347 = 0x1E4A7026L;
                int32_t l_348 = 1L;
                int32_t l_353 = 0xEFED59EBL;
                int32_t l_354 = 0L;
                int32_t l_355[4] = {0xED468218L,0xED468218L,0xED468218L,0xED468218L};
                union U1 l_363 = {0xBD54BD57DC6D3592LL};
                int i;
                for (i = 0; i < 5; i++)
                    l_342[i] = 18446744073709551615UL;
                l_342[2] = (((l_324 , (safe_mul_func_uint16_t_u_u((l_237[2] != ((safe_add_func_int64_t_s_s(1L, g_33.f0)) ^ p_8.f1)), p_11))) != l_192) || p_8.f1);
                g_356[0][0][4]++;
                p_9 = ((safe_lshift_func_int16_t_s_s((l_354 = (((((++g_21) & 8L) <= ((g_217[0][1][0] = (l_363 = g_217[0][1][2])) , (l_343 = (((l_321.f0 ^ (safe_lshift_func_int8_t_s_s(((safe_lshift_func_int8_t_s_s((safe_lshift_func_uint8_t_u_s(((((safe_mul_func_uint8_t_u_u((safe_sub_func_uint8_t_u_u(g_29[2][1][0], p_12)), 0xC5L)) , p_9) ^ 1L) ^ g_356[0][0][4]), 4)), g_82)) || 0x1EL), p_12))) != g_356[0][0][4]) == p_9)))) == l_235) ^ p_9)), g_33.f0)) < p_8.f0);
            }
            else
            { 
                uint16_t l_374 = 1UL;
                g_126[1] |= (l_346[1] | (((p_9 |= (-7L)) && (l_374 ^ 247UL)) , 18446744073709551612UL));
            }
            return l_328;
        }
        for (g_28 = (-10); (g_28 != 39); g_28 = safe_add_func_uint8_t_u_u(g_28, 1))
        { 
            int8_t l_383 = (-9L);
            int32_t l_385 = 0xCB349FEEL;
            uint8_t l_386 = 0UL;
            l_386 = ((l_385 = ((safe_sub_func_int8_t_s_s((safe_lshift_func_int16_t_s_s((safe_rshift_func_int16_t_s_s(g_33.f0, 8)), (l_383 = 0L))), (p_11 , (g_384 | 0xAB57541AL)))) != g_190[1][0])) & p_10);
            return g_60;
        }
    }
    return g_80;
}



static uint64_t  func_14(struct S0  p_15, uint8_t  p_16, const uint8_t  p_17, int64_t  p_18, int32_t  p_19)
{ 
    uint32_t l_22 = 0xAD3380EEL;
    int32_t l_123 = 0x07C2336CL;
    if ((l_22 = g_21))
    { 
        uint8_t l_27 = 0x72L;
        int32_t l_34 = 0x05AF849FL;
        if (g_21)
        { 
            union U1 l_35 = {0xCA62E26A8ACDD1F6LL};
            uint64_t l_122 = 0UL;
            if (((safe_sub_func_int32_t_s_s(p_17, ((l_123 = ((safe_add_func_uint8_t_u_u(((g_29[0][1][0] &= (g_28 &= l_27)) || func_30(g_33, ((l_34 = p_15.f2) , l_35))), 0x0DL)) < l_122)) != g_80))) , p_15.f0))
            { 
                int16_t l_130 = 2L;
                g_126[1] = (safe_mod_func_uint8_t_u_u(1UL, (-4L)));
                l_34 = (safe_unary_minus_func_uint32_t_u((65528UL && l_27)));
                l_130 = ((l_35 , (g_21 = (p_17 & (g_58 || (((safe_lshift_func_int8_t_s_u(g_28, 0)) > 0x4E36L) | l_123))))) != 5UL);
            }
            else
            { 
                l_34 = ((p_18 & (!(safe_rshift_func_uint8_t_u_u(255UL, g_58)))) < (safe_unary_minus_func_int64_t_s((safe_div_func_uint8_t_u_u(((safe_rshift_func_uint8_t_u_u(((g_115 == g_21) , g_29[1][1][0]), g_33.f2)) , l_27), 0xFDL)))));
            }
            l_34 |= 0x054360E2L;
        }
        else
        { 
            return l_123;
        }
    }
    else
    { 
        uint32_t l_143 = 0xD027D662L;
        p_19 = ((((0L || 0x3C78930F4DF5F46CLL) >= (safe_div_func_uint8_t_u_u(l_143, (safe_mul_func_int8_t_s_s((0x20CCC24DD98C9EDFLL || p_15.f2), p_19))))) , l_22) , 0L);
        g_126[2] = 1L;
    }
    g_126[1] = (safe_add_func_int16_t_s_s((0x772CL > 0xE1F5L), (safe_add_func_int16_t_s_s(((((p_15.f1 > (safe_add_func_uint16_t_u_u(1UL, g_126[1]))) < l_22) , 0x99BC1BBFL) && l_22), (-1L)))));
    for (g_80 = (-26); (g_80 < 11); g_80 = safe_add_func_int64_t_s_s(g_80, 7))
    { 
        l_123 = g_29[0][1][0];
    }
    return p_16;
}



static int32_t  func_30(struct S0  p_31, union U1  p_32)
{ 
    int32_t l_51 = 1L;
    int8_t l_79 = 0xE8L;
    int16_t l_121 = 0x5F03L;
lbl_118:
    for (p_31.f0 = (-28); (p_31.f0 >= 29); ++p_31.f0)
    { 
        uint32_t l_38 = 6UL;
        ++l_38;
    }
    for (p_31.f2 = 0; (p_31.f2 <= 0); p_31.f2 += 1)
    { 
        uint64_t l_59 = 18446744073709551614UL;
        int32_t l_61[2];
        int i;
        for (i = 0; i < 2; i++)
            l_61[i] = 0x215A4C4AL;
        for (p_31.f0 = 0; (p_31.f0 <= 0); p_31.f0 += 1)
        { 
            uint16_t l_62[5][4] = {{0x93F7L,0x93F7L,0xE547L,0xE547L},{0x93F7L,0x93F7L,0xE547L,0xE547L},{0x93F7L,0x93F7L,0xE547L,0xE547L},{0x93F7L,0x93F7L,0xE547L,0xE547L},{0x93F7L,0x93F7L,0xE547L,0xE547L}};
            int i, j;
            g_41--;
            for (g_28 = 0; (g_28 <= 0); g_28 += 1)
            { 
                int32_t l_46 = 0x67E7924AL;
                int i, j, k;
                g_58 ^= ((safe_rshift_func_uint8_t_u_u((((l_46 = g_29[(g_28 + 2)][(g_28 + 3)][p_31.f0]) == ((safe_mul_func_int16_t_s_s((safe_rshift_func_uint8_t_u_s(l_51, 1)), (safe_add_func_int32_t_s_s((((((safe_sub_func_int8_t_s_s(((((0xD7L ^ (safe_rshift_func_int16_t_s_u(0x3144L, 9))) <= 0x709C591EL) == 0x0786CB52F506A54ELL) >= g_41), 0x44L)) || 18446744073709551615UL) , g_33.f1) >= 2UL) && 1UL), p_31.f2)))) == 0x0A5FF0F9L)) , g_29[0][1][0]), g_29[(g_28 + 2)][(g_28 + 3)][p_31.f0])) == p_31.f2);
                l_59 = g_29[0][1][0];
                l_62[2][1]++;
            }
        }
        if ((safe_div_func_uint64_t_u_u((1L != p_32.f0), ((l_51 < (safe_sub_func_uint16_t_u_u((safe_sub_func_int64_t_s_s(((safe_mod_func_uint8_t_u_u((safe_mod_func_uint64_t_u_u((safe_lshift_func_int8_t_s_u((safe_mod_func_int16_t_s_s((((l_59 & l_79) , l_51) != 65535UL), 0x415CL)), g_80)), g_80)), g_80)) == l_61[1]), 0L)), p_31.f1))) , g_29[2][0][0]))))
        { 
            return g_33.f2;
        }
        else
        { 
            uint32_t l_105 = 2UL;
            for (g_60 = 0; (g_60 >= 0); g_60 -= 1)
            { 
                int8_t l_81 = 1L;
                int32_t l_102 = 0x1089868DL;
                g_82++;
                l_61[0] = ((((safe_add_func_int8_t_s_s((((safe_add_func_int8_t_s_s(((0UL | ((((safe_sub_func_int16_t_s_s((safe_lshift_func_int16_t_s_s((((((safe_sub_func_uint8_t_u_u((safe_sub_func_uint16_t_u_u((safe_sub_func_int8_t_s_s(l_81, (safe_unary_minus_func_uint64_t_u((safe_lshift_func_int16_t_s_s((l_102 = g_33.f1), 9)))))), (safe_mod_func_int32_t_s_s(0xCCD07D1FL, l_81)))), l_61[1])) >= g_33.f0) || g_80) && 18446744073709551615UL) | g_33.f0), 5)), 0x83D4L)) > p_31.f0) ^ 0xB9E6L) != g_33.f1)) > g_33.f1), l_61[1])) != l_61[1]) ^ 65535UL), 255UL)) & l_81) > 0x3DC1765DL) , 0x3ABBA7F7L);
                l_105 &= g_33.f1;
            }
        }
        for (g_33.f0 = 0; (g_33.f0 >= 0); g_33.f0 -= 1)
        { 
            int8_t l_109 = 1L;
            int32_t l_110 = 0xE06325DDL;
            uint16_t l_116 = 0xC520L;
            if (p_32.f0)
            { 
                g_106 = g_60;
            }
            else
            { 
                int64_t l_117 = 0xCF876E496E341DA9LL;
                g_115 = (g_29[0][1][0] || (safe_add_func_uint16_t_u_u((--g_41), (safe_add_func_int16_t_s_s(p_31.f2, (-8L))))));
                l_117 = (l_116 = g_33.f0);
            }
            if (g_60)
                goto lbl_118;
            for (g_115 = 0; (g_115 <= 0); g_115 += 1)
            { 
                l_61[1] |= ((p_31.f2 , (safe_lshift_func_uint16_t_u_s((((((0xCEL > 0xA5L) <= 0xFFL) >= 0xFF3A18F141530505LL) ^ 0xF0F6D163L) && p_31.f1), l_121))) | 1L);
                if (l_109)
                    break;
                if (g_29[0][1][0])
                    continue;
            }
        }
    }
    return g_115;
}





int test_main(void)
{
    int i, j, k;
    int print_hash_value = 0;

    platform_main_begin();
    crc32_gentab();
    func_1();
    transparent_crc(g_21, "g_21", print_hash_value);
    transparent_crc(g_28, "g_28", print_hash_value);
    for (i = 0; i < 3; i++)
    {
        for (j = 0; j < 4; j++)
        {
            for (k = 0; k < 1; k++)
            {
                transparent_crc(g_29[i][j][k], "g_29[i][j][k]", print_hash_value);

            }
        }
    }
    transparent_crc(g_33.f0, "g_33.f0", print_hash_value);
    transparent_crc(g_33.f1, "g_33.f1", print_hash_value);
    transparent_crc(g_33.f2, "g_33.f2", print_hash_value);
    transparent_crc(g_41, "g_41", print_hash_value);
    transparent_crc(g_58, "g_58", print_hash_value);
    transparent_crc(g_60, "g_60", print_hash_value);
    transparent_crc(g_80, "g_80", print_hash_value);
    transparent_crc(g_82, "g_82", print_hash_value);
    transparent_crc(g_106, "g_106", print_hash_value);
    transparent_crc(g_115, "g_115", print_hash_value);
    for (i = 0; i < 3; i++)
    {
        transparent_crc(g_126[i], "g_126[i]", print_hash_value);

    }
    for (i = 0; i < 2; i++)
    {
        for (j = 0; j < 1; j++)
        {
            transparent_crc(g_190[i][j], "g_190[i][j]", print_hash_value);

        }
    }
    transparent_crc(g_202, "g_202", print_hash_value);
    for (i = 0; i < 1; i++)
    {
        for (j = 0; j < 3; j++)
        {
            for (k = 0; k < 3; k++)
            {
                transparent_crc(g_217[i][j][k].f0, "g_217[i][j][k].f0", print_hash_value);

            }
        }
    }
    for (i = 0; i < 1; i++)
    {
        for (j = 0; j < 2; j++)
        {
            for (k = 0; k < 5; k++)
            {
                transparent_crc(g_356[i][j][k], "g_356[i][j][k]", print_hash_value);

            }
        }
    }
    transparent_crc(g_384, "g_384", print_hash_value);
    return (int)(crc32_context ^ 0xFFFFFFFFUL);
}
