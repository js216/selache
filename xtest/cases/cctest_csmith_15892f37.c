// SPDX-License-Identifier: GPL-3.0
// cctest_csmith_15892f37.c --- cctest case csmith_15892f37 (csmith seed 361312055)
// Copyright (c) 2026 Jakob Kastelic

/* @expect 0xbaa58c3c */
/* @exp_ticks 0xfcc */
/* @sim_err 4.33 */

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

// Options:   -s 361312055 -o /tmp/csmith_gen_vlj5cgm8/csmith.c --concise --no-pointers --no-bitfields --max-funcs 4 --max-block-size 3 --max-block-depth 3 --max-expr-complexity 5 --max-array-dim 3 --max-array-len-per-dim 5 --max-struct-fields 6 --max-union-fields 4

static long __undefined;


struct S0 {
   int8_t  f0;
   uint64_t  f1;
   int16_t  f2;
   int64_t  f3;
   const volatile int16_t  f4;
};

struct S1 {
   uint16_t  f0;
};

#pragma pack(push)
#pragma pack(1)
struct S2 {
   uint16_t  f0;
   uint32_t  f1;
   uint64_t  f2;
   volatile struct S0  f3;
};
#pragma pack(pop)

union U3 {
   int8_t  f0;
   volatile uint64_t  f1;
   volatile uint16_t  f2;
   volatile int16_t  f3;
};


static volatile int32_t g_3[3] = {0x23607A98L,0x23607A98L,0x23607A98L};
static volatile int32_t g_4[5] = {6L,6L,6L,6L,6L};
static int32_t g_5 = 2L;
static int32_t g_6 = (-9L);
static struct S2 g_7[1] = {{1UL,0x89B1AB44L,1UL,{0x48L,18446744073709551615UL,0x37ACL,1L,-10L}}};
static int16_t g_16 = 0xD8B2L;
static uint8_t g_17[5][4] = {{0UL,0UL,0UL,0UL},{0UL,0UL,0UL,0UL},{0UL,0UL,0UL,0UL},{0UL,0UL,0UL,0UL},{0UL,0UL,0UL,0UL}};
static uint32_t g_61 = 4294967295UL;
static struct S1 g_68[3] = {{0x0112L},{0x0112L},{0x0112L}};
static uint32_t g_74 = 0xE2A66278L;
static uint32_t g_90 = 1UL;
static int32_t g_97 = 0xAF60329EL;
static uint8_t g_124 = 0UL;
static int8_t g_136 = (-7L);
static int16_t g_147 = (-1L);
static uint32_t g_163 = 18446744073709551610UL;
static uint8_t g_168 = 249UL;
static uint32_t g_214 = 0xB8F2B9ABL;
static int8_t g_256 = 0x03L;
static struct S1 g_302 = {0xDD58L};
static struct S1 g_307 = {0x6AD9L};
static int32_t g_311[1] = {(-1L)};
static uint8_t g_353 = 0x8CL;
static int32_t g_354 = (-6L);
static uint8_t g_355 = 1UL;
static uint64_t g_381 = 0xEF4676D5B9C4E970LL;
static volatile union U3 g_419 = {0xEAL};
static int32_t g_421 = 0xB2365D8CL;
static struct S0 g_438 = {0x1AL,18446744073709551611UL,-2L,0x549F4B528D20E4C8LL,-1L};



static struct S1  func_1(void);
static int64_t  func_24(uint64_t  p_25, struct S1  p_26, uint8_t  p_27);
static int64_t  func_32(int64_t  p_33);
static struct S1  func_34(uint64_t  p_35, int32_t  p_36, const uint16_t  p_37, int16_t  p_38, int32_t  p_39);




static struct S1  func_1(void)
{ 
    uint32_t l_2[5][5] = {{18446744073709551615UL,18446744073709551615UL,18446744073709551615UL,18446744073709551615UL,18446744073709551615UL},{0x00693E93L,0x00693E93L,0x00693E93L,0x00693E93L,0x00693E93L},{18446744073709551615UL,18446744073709551615UL,18446744073709551615UL,18446744073709551615UL,18446744073709551615UL},{0x00693E93L,0x00693E93L,0x00693E93L,0x00693E93L,0x00693E93L},{18446744073709551615UL,18446744073709551615UL,18446744073709551615UL,18446744073709551615UL,18446744073709551615UL}};
    int32_t l_8 = 0xA4F2A6CAL;
    int32_t l_360[5] = {0x36973E67L,0x36973E67L,0x36973E67L,0x36973E67L,0x36973E67L};
    uint16_t l_361 = 1UL;
    uint8_t l_392 = 0UL;
    uint32_t l_430[4][1];
    int32_t l_440 = 0L;
    struct S1 l_441[5][2] = {{{0x8262L},{0x8262L}},{{0x8262L},{0x8262L}},{{0x8262L},{0x8262L}},{{0x8262L},{0x8262L}},{{0x8262L},{0x8262L}}};
    int i, j;
    for (i = 0; i < 4; i++)
    {
        for (j = 0; j < 1; j++)
            l_430[i][j] = 0xC41A2DBAL;
    }
    for (g_5 = 3; (g_5 >= 0); g_5 -= 1)
    { 
        uint64_t l_9 = 0x0FBF2B8319B885B3LL;
        struct S1 l_28 = {0xFE49L};
        int32_t l_357 = 0xAF4D267AL;
        int16_t l_426 = 0xAF39L;
        for (g_6 = 1; (g_6 <= 4); g_6 += 1)
        { 
            uint8_t l_372 = 0UL;
            int32_t l_375[5];
            uint32_t l_380 = 18446744073709551614UL;
            uint16_t l_400[2][3][2] = {{{0xF2ADL,0xF2ADL},{65527UL,0xF2ADL},{0xF2ADL,65527UL}},{{0xF2ADL,0xF2ADL},{65527UL,0xF2ADL},{0xF2ADL,65527UL}}};
            int8_t l_402 = 0xD2L;
            int8_t l_420 = (-1L);
            uint32_t l_427[3];
            int i, j, k;
            for (i = 0; i < 5; i++)
                l_375[i] = (-10L);
            for (i = 0; i < 3; i++)
                l_427[i] = 0xB8910BCEL;
            if ((g_7[0] , (0UL > l_2[(g_5 + 1)][(g_5 + 1)])))
            { 
                l_9--;
                g_355 &= (safe_add_func_uint64_t_u_u(((g_354 ^= (safe_mod_func_int8_t_s_s((g_353 ^= ((--g_17[1][3]) > ((safe_rshift_func_uint16_t_u_s(l_2[(g_5 + 1)][(g_5 + 1)], 11)) <= ((g_5 ^ ((g_4[2] , ((safe_add_func_uint16_t_u_u((func_24(l_9, l_28, l_9) && l_8), g_5)) || 0xCBL)) < (-2L))) && g_168)))), 1L))) , 1UL), 1UL));
            }
            else
            { 
                int32_t l_356 = 1L;
                int32_t l_358 = 0xC0779B58L;
                int32_t l_359[3];
                int i;
                for (i = 0; i < 3; i++)
                    l_359[i] = (-6L);
                if (l_28.f0)
                    break;
                l_361++;
                g_302 = g_302;
            }
            if (g_61)
                continue;
            if ((0x9E1A9960L >= ((l_2[0][0] != ((safe_mod_func_int64_t_s_s((((safe_rshift_func_uint8_t_u_u(((g_381 |= (safe_div_func_int8_t_s_s((((safe_div_func_uint64_t_u_u(((l_375[3] &= (--l_372)) != (safe_div_func_int64_t_s_s((safe_rshift_func_uint16_t_u_u(((l_380 = 4L) && 0x4AEDCE6C4E45B86DLL), 3)), l_2[(g_5 + 1)][(g_5 + 1)]))), 18446744073709551615UL)) <= 0xA438E609L) | l_360[2]), 1UL))) ^ l_360[4]), 7)) != l_357) ^ 7UL), l_9)) , 0x8B309F70E0C279BALL)) && (-7L))))
            { 
                uint16_t l_394[5][4] = {{0xF145L,0xCD6DL,0xCDCEL,0xCDCEL},{65535UL,65535UL,0xF145L,0xCDCEL},{0xEFB3L,0xCD6DL,0xEFB3L,0xF145L},{0xEFB3L,0xF145L,0xF145L,0xEFB3L},{65535UL,0xF145L,0xCDCEL,0xF145L}};
                int32_t l_399 = (-10L);
                int32_t l_401 = (-2L);
                int i, j;
                l_375[3] = (safe_mod_func_int16_t_s_s(((safe_rshift_func_uint8_t_u_s((l_28.f0 ^ ((safe_lshift_func_uint8_t_u_u(((g_61++) | (safe_add_func_int64_t_s_s((l_392 &= (l_357 ^= 1L)), g_74))), (((safe_unary_minus_func_int32_t_s((g_163 ^ l_2[0][1]))) != l_360[4]) , l_2[2][3]))) & l_394[3][2])), 1)) <= l_372), 1L));
                g_307 = func_34((((((l_401 = ((safe_mod_func_int8_t_s_s(((g_302 , ((((((l_400[0][0][0] = (l_9 ^ ((safe_lshift_func_uint8_t_u_u(((((l_399 = (l_375[4] > 0x41D20B754D1B45FDLL)) > l_375[3]) >= g_6) , 1UL), g_256)) && 255UL))) == (-1L)) , (-10L)) == 6L) < g_354) & l_2[1][0])) >= g_7[0].f0), g_307.f0)) ^ 3L)) && l_402) && 0x98D9L) | 8UL) && g_97), l_360[4], l_357, g_168, g_4[2]);
                g_307 = func_34((safe_div_func_int64_t_s_s((((safe_lshift_func_uint16_t_u_s(((safe_sub_func_uint16_t_u_u((g_6 | (((safe_sub_func_uint16_t_u_u(((safe_rshift_func_uint8_t_u_u((safe_rshift_func_uint8_t_u_s(l_392, ((((((safe_mod_func_int8_t_s_s((((((safe_add_func_int8_t_s_s(((0xAF8CL <= g_3[0]) < l_375[4]), l_361)) , g_4[2]) <= l_9) , 0x6EB306EFA4B4EFF8LL) | g_307.f0), l_399)) , g_419) , 0x69L) || (-1L)) ^ l_420) < l_400[1][1][1]))), 2)) ^ l_399), g_381)) <= l_401) , l_8)), g_6)) > g_421), g_16)) <= g_163) ^ 0xE94EE4FAL), l_399)), g_302.f0, g_68[0].f0, g_124, g_311[0]);
            }
            else
            { 
                g_311[0] = (safe_mul_func_int8_t_s_s(((((((l_360[4] = 0xFEL) && l_372) >= (safe_add_func_uint64_t_u_u(l_9, (1L | 2L)))) == l_375[4]) == l_357) != l_426), 0x64L));
                ++l_427[1];
            }
        }
        ++l_430[1][0];
        for (l_426 = 0; (l_426 != 6); l_426++)
        { 
            struct S1 l_437 = {65527UL};
            const int64_t l_439 = 0x39A92ECBBEFF508ALL;
            g_3[2] = ((255UL != (l_8 = g_168)) <= ((((safe_mul_func_uint16_t_u_u((g_74 > g_90), 0x915CL)) , g_97) ^ 1L) ^ 0x852D1D08L));
            if (((l_426 || ((1L <= (l_2[3][0] == 0x2953L)) == 0UL)) >= 1L))
            { 
                if (g_7[0].f3.f1)
                    break;
            }
            else
            { 
                return l_437;
            }
            l_440 = (func_34(l_9, (g_438 , l_28.f0), l_439, l_360[1], l_439) , l_439);
        }
    }
    return l_441[2][0];
}



static int64_t  func_24(uint64_t  p_25, struct S1  p_26, uint8_t  p_27)
{ 
    uint64_t l_29[4][2];
    int i, j;
    for (i = 0; i < 4; i++)
    {
        for (j = 0; j < 2; j++)
            l_29[i][j] = 0x618B2576953C5357LL;
    }
    ++l_29[0][1];
    if ((g_4[1] < func_32((func_34((--p_25), p_26.f0, p_26.f0, g_7[0].f1, g_7[0].f1) , g_74))))
    { 
        for (g_163 = 0; (g_163 <= 1); g_163 += 1)
        { 
            return l_29[0][1];
        }
        for (p_26.f0 = 0; (p_26.f0 <= 4); p_26.f0 += 1)
        { 
            int i;
            return g_4[p_26.f0];
        }
        return l_29[0][1];
    }
    else
    { 
        int16_t l_342 = 0xAF73L;
        int32_t l_352 = 0xD20EFBC2L;
        l_352 |= (((+(safe_add_func_uint8_t_u_u((safe_mod_func_uint8_t_u_u(((safe_sub_func_int64_t_s_s(p_27, l_342)) == (p_25 || (safe_lshift_func_int16_t_s_u((!((((safe_add_func_int64_t_s_s((safe_mod_func_int16_t_s_s((safe_add_func_int64_t_s_s(0xF9DEE71F5CCE189ELL, p_27)), 0xD9CCL)), 0xAE788CE28C6BE340LL)) < p_26.f0) || p_25) < l_29[2][0])), 10)))), (-4L))), p_27))) || p_26.f0) && p_25);
    }
    return p_27;
}



static int64_t  func_32(int64_t  p_33)
{ 
    uint32_t l_303 = 0x1C5B9279L;
    int32_t l_314 = 0x5FC89FFFL;
    int32_t l_315 = 0x8A366961L;
    int32_t l_316 = 0x51B5097CL;
    int32_t l_317[1][1][4];
    int i, j, k;
    for (i = 0; i < 1; i++)
    {
        for (j = 0; j < 1; j++)
        {
            for (k = 0; k < 4; k++)
                l_317[i][j][k] = (-1L);
        }
    }
    l_303 = p_33;
    for (g_147 = (-23); (g_147 != (-23)); g_147 = safe_add_func_int32_t_s_s(g_147, 5))
    { 
        int8_t l_306 = (-8L);
        int32_t l_308[3];
        uint32_t l_318[1][2];
        int i, j;
        for (i = 0; i < 3; i++)
            l_308[i] = (-8L);
        for (i = 0; i < 1; i++)
        {
            for (j = 0; j < 2; j++)
                l_318[i][j] = 4UL;
        }
        if (l_306)
        { 
            g_307 = (g_68[0] = (g_302 , g_68[0]));
        }
        else
        { 
            int32_t l_309 = 0xD82C6017L;
            int32_t l_310 = (-9L);
            int32_t l_312 = 0xD69343E8L;
            int32_t l_313[2][5][2] = {{{0x56BB902BL,0L},{0x56BB902BL,0L},{0x56BB902BL,0L},{0x56BB902BL,0L},{0x56BB902BL,0L}},{{0x56BB902BL,0L},{0x56BB902BL,0L},{0x56BB902BL,0L},{0x56BB902BL,0L},{0x56BB902BL,0L}}};
            int i, j, k;
            l_318[0][1]++;
            for (g_302.f0 = 22; (g_302.f0 <= 32); g_302.f0++)
            { 
                struct S1 l_323 = {5UL};
                int32_t l_324 = 1L;
                g_311[0] = (((p_33 < (l_318[0][1] & (l_306 ^ ((g_97 <= g_256) > g_302.f0)))) && 0x50A315F3L) == p_33);
                g_307 = l_323;
                l_324 = ((g_311[0] <= g_302.f0) != 0x22663ACAL);
            }
        }
        if (p_33)
            break;
    }
    l_317[0][0][1] &= (safe_lshift_func_int8_t_s_u((safe_lshift_func_int16_t_s_s((safe_lshift_func_uint16_t_u_s(g_214, (g_302.f0 , (safe_rshift_func_int16_t_s_s(l_315, 2))))), (safe_sub_func_uint32_t_u_u(g_311[0], l_314)))), 1));
    return g_147;
}



static struct S1  func_34(uint64_t  p_35, int32_t  p_36, const uint16_t  p_37, int16_t  p_38, int32_t  p_39)
{ 
    int32_t l_45 = (-9L);
    int32_t l_50 = 0xEDF21916L;
    int32_t l_64[2][3][4] = {{{0x7B67A03DL,0xDBE79983L,0xDBE79983L,0x7B67A03DL},{8L,(-1L),0xDBE79983L,1L},{0x7B67A03DL,(-1L),0x52FC6110L,(-1L)}},{{(-1L),0xDBE79983L,8L,(-1L)},{8L,(-1L),1L,1L},{(-1L),(-1L),0x52FC6110L,0x7B67A03DL}}};
    int16_t l_127 = 0x96F4L;
    struct S1 l_144[4] = {{0x3F61L},{0x3F61L},{0x3F61L},{0x3F61L}};
    int i, j, k;
    l_50 = (safe_mod_func_uint16_t_u_u((((+((g_7[0].f2 < l_45) , ((((safe_div_func_uint32_t_u_u((l_45 = g_5), ((safe_rshift_func_int8_t_s_s((((((0UL && 0x5EF7B606L) <= g_7[0].f1) , p_37) || l_50) != p_35), 4)) , l_50))) < 0x3ABFL) == p_39) >= 1UL))) ^ 7L) != g_6), g_7[0].f2));
    if ((((+(((safe_lshift_func_uint8_t_u_u((!(safe_mod_func_uint64_t_u_u(((((((l_45 && ((((((safe_lshift_func_uint8_t_u_u(g_6, 2)) || p_39) > p_38) , 0xA87DC7FB053AAA0CLL) <= l_45) == l_50)) , l_45) <= l_50) || p_37) <= l_45) & l_50), p_35))), 6)) , 65533UL) != 1L)) | p_36) ^ 0x2FFE2AA969AAE9A1LL))
    { 
        struct S1 l_66 = {0xE3FDL};
        int32_t l_73 = 0x92B13749L;
        int8_t l_85 = 0x23L;
lbl_145:
        if ((p_38 <= (g_61++)))
        { 
            struct S1 l_65 = {0xB987L};
            int32_t l_71[5][1][4] = {{{0x83B07946L,0x867F40E3L,1L,0x867F40E3L}},{{9L,5L,0L,1L}},{{0x867F40E3L,5L,5L,0x867F40E3L}},{{5L,0x867F40E3L,9L,0x83B07946L}},{{5L,9L,5L,0L}}};
            int i, j, k;
            for (g_16 = 0; (g_16 <= 1); g_16 += 1)
            { 
                struct S1 l_67 = {0x6B2EL};
                l_66 = l_65;
                g_68[0] = l_67;
            }
            for (p_38 = 0; (p_38 == (-10)); p_38--)
            { 
                int32_t l_72 = (-4L);
                --g_74;
                g_90 ^= (safe_mod_func_int8_t_s_s(l_64[0][0][2], (safe_rshift_func_uint8_t_u_s((((safe_mul_func_uint16_t_u_u(((((safe_mod_func_uint8_t_u_u((((l_85 & ((safe_rshift_func_int8_t_s_s((safe_div_func_int32_t_s_s((l_73 = 0xFB047B2AL), (p_38 ^ 255UL))), 3)) || 0x7BL)) || g_74) || p_39), g_16)) ^ p_36) || p_36) , 0x990BL), p_39)) & 65526UL) | p_38), g_74))));
            }
        }
        else
        { 
            uint64_t l_108 = 9UL;
            uint64_t l_131 = 0x5D561E864F27C2C8LL;
lbl_128:
            for (l_66.f0 = 0; (l_66.f0 == 6); l_66.f0++)
            { 
                g_97 = ((g_7[0].f2 <= (safe_lshift_func_uint16_t_u_u((l_50 = (safe_lshift_func_uint8_t_u_s(g_61, 6))), 4))) , (l_50 = (((p_38 , (l_45 |= (p_35 , l_73))) == g_5) & (-1L))));
            }
            if ((safe_rshift_func_uint8_t_u_u((p_36 && (safe_rshift_func_uint16_t_u_s(((((((safe_mod_func_int16_t_s_s(g_6, (safe_sub_func_uint16_t_u_u(p_35, (safe_add_func_int8_t_s_s(l_85, 0UL)))))) , l_50) && p_39) | g_7[0].f2) , l_73) < l_85), l_108))), 3)))
            { 
                int32_t l_111 = 0L;
                l_73 &= (safe_sub_func_uint8_t_u_u((l_111 > (safe_rshift_func_int8_t_s_u(((safe_div_func_int64_t_s_s((l_64[0][2][1] > g_61), (((safe_lshift_func_int8_t_s_s((safe_sub_func_int16_t_s_s(g_6, g_61)), 1)) == p_36) ^ 0x4D7B1BA941DAE926LL))) || p_39), 7))), 0x9BL));
                l_111 = (safe_mod_func_uint16_t_u_u((p_35 >= ((l_45 | (safe_div_func_uint8_t_u_u((g_124 , (safe_div_func_uint16_t_u_u((l_127 && 0xE9C8L), p_36))), 0xFBL))) , p_38)), p_36));
                if (g_90)
                    goto lbl_128;
            }
            else
            { 
                l_73 ^= ((((safe_rshift_func_uint8_t_u_s((p_39 <= g_7[0].f2), 3)) & p_37) >= (l_66.f0 , g_16)) || l_131);
            }
            return g_68[0];
        }
        for (p_35 = (-25); (p_35 >= 32); p_35 = safe_add_func_uint16_t_u_u(p_35, 8))
        { 
            uint64_t l_139 = 0xDE4BE9B3F527E66CLL;
            int32_t l_140 = 1L;
            l_73 = p_36;
            l_140 &= (safe_rshift_func_uint16_t_u_u(p_38, ((g_136 = (-1L)) , (safe_add_func_int8_t_s_s((((((g_61 <= l_127) , g_7[0].f0) , l_139) || g_97) <= p_37), l_73)))));
        }
        for (l_73 = 9; (l_73 <= 19); l_73 = safe_add_func_uint8_t_u_u(l_73, 8))
        { 
            int64_t l_146 = 1L;
            if ((!p_38))
            { 
                return l_144[3];
            }
            else
            { 
                if (p_35)
                    goto lbl_145;
                if (l_146)
                    break;
                g_147 = l_45;
            }
            return l_66;
        }
    }
    else
    { 
        int8_t l_154 = 1L;
        int64_t l_155 = 0x1135B977FD1FBCF3LL;
        int32_t l_166 = 0x04CD9E10L;
        int32_t l_198 = 0x5BE5548FL;
        if (((g_124 & ((((safe_sub_func_int64_t_s_s(((safe_mul_func_uint16_t_u_u(((safe_mod_func_uint8_t_u_u((((-1L) && l_64[1][1][2]) == p_39), g_7[0].f1)) >= p_36), 0xF640L)) < l_154), l_154)) , g_16) | 0x8DDB15D3C3E5AF59LL) >= l_64[0][0][0])) ^ l_155))
        { 
            uint8_t l_158 = 0x49L;
            int32_t l_165 = 0L;
            for (g_147 = 0; (g_147 != 28); ++g_147)
            { 
                return g_68[2];
            }
            l_158--;
            for (l_155 = 0; (l_155 < (-9)); l_155 = safe_sub_func_uint8_t_u_u(l_155, 6))
            { 
                int8_t l_164 = (-1L);
                int32_t l_167 = 0x4C2865F0L;
                g_163 |= (p_35 , (0x87C1246BF972A186LL & p_38));
                --g_168;
                if (p_36)
                    continue;
            }
        }
        else
        { 
            int32_t l_197 = 0xFB3CB69AL;
            for (p_38 = 0; (p_38 != (-28)); p_38--)
            { 
                l_45 = 0L;
                l_198 = ((((g_5 || ((g_7[0].f0 , (((p_38 <= (safe_add_func_uint32_t_u_u(((--p_35) == (safe_sub_func_int64_t_s_s((safe_mul_func_uint8_t_u_u((safe_add_func_int8_t_s_s((safe_rshift_func_int16_t_s_u(((safe_rshift_func_int16_t_s_s((l_166 = (safe_rshift_func_uint16_t_u_s((((safe_sub_func_uint64_t_u_u((((safe_rshift_func_uint16_t_u_u((safe_sub_func_int64_t_s_s((((((safe_rshift_func_uint8_t_u_s((0x49CEL ^ g_147), 6)) > p_36) < g_61) , (-1L)) != l_197), 1UL)), 4)) || g_5) >= l_64[0][1][0]), g_7[0].f1)) <= 0x5EL) , g_61), 13))), 11)) > p_39), g_6)), 0x89L)), (-5L))), 1UL))), g_168))) >= p_38) , g_136)) | 65535UL)) ^ g_61) | g_7[0].f0) & p_38);
            }
        }
        for (l_127 = 0; (l_127 < 27); l_127 = safe_add_func_uint64_t_u_u(l_127, 5))
        { 
            uint32_t l_203 = 0x716A212EL;
            struct S1 l_213 = {0xB223L};
            if (g_16)
                break;
            if (((safe_add_func_int64_t_s_s((l_203 & (safe_sub_func_int32_t_s_s(((l_198 = p_35) || (safe_mod_func_int64_t_s_s((l_154 == (safe_add_func_int16_t_s_s((((g_7[0].f2 >= 0x65171171D35FC118LL) , 7L) > p_35), 0L))), 0x5B6E95B575C4E6ECLL))), g_5))), g_61)) || l_154))
            { 
                int64_t l_212 = 7L;
                l_212 = ((g_16 > (0x62CD814CL || g_5)) < ((0xF43FFAE4L == (-1L)) >= g_68[0].f0));
                return l_213;
            }
            else
            { 
                return l_213;
            }
        }
        --g_214;
    }
    if ((safe_div_func_uint16_t_u_u(((g_147 = (safe_rshift_func_uint8_t_u_u((safe_lshift_func_uint16_t_u_s((safe_div_func_uint64_t_u_u(p_36, g_163)), (((((~0L) | g_7[0].f0) > 0L) & p_37) , g_124))), l_45))) >= g_124), p_36)))
    { 
        uint32_t l_236 = 18446744073709551615UL;
        int32_t l_239 = 9L;
        int32_t l_240 = 0x4C0AB2FBL;
        l_144[1] = g_68[0];
        l_240 = (safe_mod_func_int64_t_s_s((l_239 ^= (safe_mul_func_uint16_t_u_u((safe_lshift_func_uint16_t_u_u(g_74, 15)), (safe_add_func_uint32_t_u_u(((safe_sub_func_int32_t_s_s(0xF50514DBL, p_38)) > (l_236++)), 0x8A039946L))))), g_6));
        l_45 = g_7[0].f0;
    }
    else
    { 
        uint8_t l_269[2][4] = {{0x4CL,0x4CL,0x4CL,0x4CL},{0x4CL,0x4CL,0x4CL,0x4CL}};
        int32_t l_300 = 0x89DD1D02L;
        int i, j;
        if ((+g_163))
        { 
            uint64_t l_255 = 7UL;
            int32_t l_257 = 0x7864A00AL;
            for (p_39 = 14; (p_39 != 7); p_39 = safe_sub_func_int64_t_s_s(p_39, 7))
            { 
                return g_68[0];
            }
            for (g_168 = 0; (g_168 > 57); g_168 = safe_add_func_int64_t_s_s(g_168, 3))
            { 
                int32_t l_252[1];
                int i;
                for (i = 0; i < 1; i++)
                    l_252[i] = 5L;
                l_257 = (safe_lshift_func_int8_t_s_u(((safe_add_func_int8_t_s_s((safe_mul_func_uint16_t_u_u(g_61, g_90)), l_252[0])) < (safe_mod_func_int32_t_s_s(((((((g_256 = l_255) | 4294967295UL) && p_35) , 4294967292UL) == g_6) <= 0xDEDFL), p_35))), l_45));
                l_45 |= (safe_mul_func_uint8_t_u_u((safe_lshift_func_int8_t_s_u(g_168, 7)), g_68[0].f0));
            }
            for (g_168 = 0; (g_168 != 30); ++g_168)
            { 
                struct S1 l_264 = {65527UL};
                int32_t l_270[4];
                int i;
                for (i = 0; i < 4; i++)
                    l_270[i] = 1L;
                l_144[2] = l_264;
                l_270[1] &= (((g_61 | ((l_257 = p_35) & ((safe_add_func_int8_t_s_s((g_136 = ((((g_7[0].f2 |= (l_50 |= ((g_68[0] , (l_269[0][0] = (safe_lshift_func_uint16_t_u_u((g_97 , g_163), 12)))) , 3UL))) , 1L) & p_35) == g_147)), g_7[0].f1)) || l_127))) | g_256) , g_147);
            }
        }
        else
        { 
            int32_t l_271 = 0xE93F746AL;
            int16_t l_285 = 0x4B3DL;
            uint64_t l_298 = 0x68FCF27A2CD24F5ELL;
            int32_t l_299 = 0x2B1FF79DL;
            l_50 = ((l_271 != ((safe_div_func_uint64_t_u_u((((4294967295UL && (((l_271 != 1L) , p_38) , 4294967295UL)) > 0xB4L) < l_271), g_90)) ^ 0x225BA1AFD9685860LL)) , l_269[1][1]);
            if ((safe_div_func_int32_t_s_s(((safe_mul_func_int8_t_s_s((g_256 = l_269[0][0]), g_147)) | (p_36 , ((safe_mul_func_uint8_t_u_u(((((l_285 = ((+(safe_sub_func_uint8_t_u_u((((g_124 |= (safe_mod_func_uint32_t_u_u(p_36, l_269[0][0]))) <= p_38) >= g_61), 0xF5L))) != 0xA2L)) == p_37) | p_35) <= 0x1AL), 9L)) >= 0x0DL))), g_214)))
            { 
                struct S1 l_301 = {1UL};
                l_301 = ((safe_lshift_func_int16_t_s_s((l_300 = ((l_299 = (safe_mod_func_uint8_t_u_u((0L | (safe_lshift_func_int16_t_s_s((safe_lshift_func_int8_t_s_s(0x09L, 2)), 4))), ((safe_div_func_uint32_t_u_u((((safe_sub_func_uint64_t_u_u(((g_256 & (1UL & 0x052CL)) , 0x645EF3DB1056DD29LL), l_298)) > g_68[0].f0) & 0x0F83L), p_38)) , p_39)))) > p_39)), 15)) , g_68[2]);
                l_299 ^= (-1L);
            }
            else
            { 
                g_302 = (g_68[0] = (l_144[3] = g_68[0]));
            }
        }
    }
    return g_68[0];
}





int test_main(void)
{
    int i, j;
    int print_hash_value = 0;

    platform_main_begin();
    crc32_gentab();
    func_1();
    for (i = 0; i < 3; i++)
    {
        transparent_crc(g_3[i], "g_3[i]", print_hash_value);

    }
    for (i = 0; i < 5; i++)
    {
        transparent_crc(g_4[i], "g_4[i]", print_hash_value);

    }
    transparent_crc(g_5, "g_5", print_hash_value);
    transparent_crc(g_6, "g_6", print_hash_value);
    for (i = 0; i < 1; i++)
    {
        transparent_crc(g_7[i].f0, "g_7[i].f0", print_hash_value);
        transparent_crc(g_7[i].f1, "g_7[i].f1", print_hash_value);
        transparent_crc(g_7[i].f2, "g_7[i].f2", print_hash_value);
        transparent_crc(g_7[i].f3.f0, "g_7[i].f3.f0", print_hash_value);
        transparent_crc(g_7[i].f3.f1, "g_7[i].f3.f1", print_hash_value);
        transparent_crc(g_7[i].f3.f2, "g_7[i].f3.f2", print_hash_value);
        transparent_crc(g_7[i].f3.f3, "g_7[i].f3.f3", print_hash_value);
        transparent_crc(g_7[i].f3.f4, "g_7[i].f3.f4", print_hash_value);

    }
    transparent_crc(g_16, "g_16", print_hash_value);
    for (i = 0; i < 5; i++)
    {
        for (j = 0; j < 4; j++)
        {
            transparent_crc(g_17[i][j], "g_17[i][j]", print_hash_value);

        }
    }
    transparent_crc(g_61, "g_61", print_hash_value);
    for (i = 0; i < 3; i++)
    {
        transparent_crc(g_68[i].f0, "g_68[i].f0", print_hash_value);

    }
    transparent_crc(g_74, "g_74", print_hash_value);
    transparent_crc(g_90, "g_90", print_hash_value);
    transparent_crc(g_97, "g_97", print_hash_value);
    transparent_crc(g_124, "g_124", print_hash_value);
    transparent_crc(g_136, "g_136", print_hash_value);
    transparent_crc(g_147, "g_147", print_hash_value);
    transparent_crc(g_163, "g_163", print_hash_value);
    transparent_crc(g_168, "g_168", print_hash_value);
    transparent_crc(g_214, "g_214", print_hash_value);
    transparent_crc(g_256, "g_256", print_hash_value);
    transparent_crc(g_302.f0, "g_302.f0", print_hash_value);
    transparent_crc(g_307.f0, "g_307.f0", print_hash_value);
    for (i = 0; i < 1; i++)
    {
        transparent_crc(g_311[i], "g_311[i]", print_hash_value);

    }
    transparent_crc(g_353, "g_353", print_hash_value);
    transparent_crc(g_354, "g_354", print_hash_value);
    transparent_crc(g_355, "g_355", print_hash_value);
    transparent_crc(g_381, "g_381", print_hash_value);
    transparent_crc(g_419.f0, "g_419.f0", print_hash_value);
    transparent_crc(g_421, "g_421", print_hash_value);
    transparent_crc(g_438.f0, "g_438.f0", print_hash_value);
    transparent_crc(g_438.f1, "g_438.f1", print_hash_value);
    transparent_crc(g_438.f2, "g_438.f2", print_hash_value);
    transparent_crc(g_438.f3, "g_438.f3", print_hash_value);
    transparent_crc(g_438.f4, "g_438.f4", print_hash_value);
    return (int)(crc32_context ^ 0xFFFFFFFFUL);
}
