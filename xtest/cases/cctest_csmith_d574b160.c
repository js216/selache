// SPDX-License-Identifier: GPL-3.0
// cctest_csmith_d574b160.c --- cctest case csmith_d574b160 (csmith seed 3581194592)
// Copyright (c) 2026 Jakob Kastelic

/* @expect 0xdd9e81a9 */
/* @exp_ticks 0x31c4 */
/* @sim_err 6339 */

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

// Options:   -s 3581194592 -o /tmp/csmith_gen_8zbffn0v/csmith.c --concise --no-pointers --no-bitfields --max-funcs 4 --max-block-size 3 --max-block-depth 3 --max-expr-complexity 5 --max-array-dim 3 --max-array-len-per-dim 5 --max-struct-fields 6 --max-union-fields 4

static long __undefined;


struct S0 {
   int32_t  f0;
   volatile uint32_t  f1;
   uint64_t  f2;
   int32_t  f3;
   uint8_t  f4;
};

struct S1 {
   const volatile int16_t  f0;
   int32_t  f1;
};

struct S2 {
   uint32_t  f0;
   uint64_t  f1;
   struct S0  f2;
   struct S1  f3;
   struct S1  f4;
   struct S1  f5;
};

#pragma pack(push)
#pragma pack(1)
struct S3 {
   const uint16_t  f0;
   volatile uint32_t  f1;
   int8_t  f2;
};
#pragma pack(pop)

union U5 {
   struct S3  f0;
};


static int64_t g_6 = (-2L);
static uint8_t g_18[4][3][1] = {{{1UL},{0xFAL},{0x8CL}},{{0x8CL},{0xFAL},{1UL}},{{0xFAL},{0x8CL},{0x8CL}},{{0xFAL},{1UL},{0xFAL}}};
static uint8_t g_27 = 0xF5L;
static struct S0 g_30[5][4][3] = {{{{5L,0xCE9347A6L,0xA0F0C0ED6D23037DLL,-1L,1UL},{-10L,0x048C8406L,9UL,-1L,0x4BL},{-10L,0x048C8406L,9UL,-1L,0x4BL}},{{0L,0xC3C1A33FL,9UL,1L,0xF1L},{0x1D55E0ECL,0x58A4122EL,0xDFE98D7E942FAFECLL,0xB2CFB115L,252UL},{0xDEC7E1EFL,0x39FA237FL,0x9BDEFAB77C19C50ELL,0x6CA138DBL,1UL}},{{0x802F47D6L,18446744073709551614UL,1UL,8L,255UL},{5L,0xCE9347A6L,0xA0F0C0ED6D23037DLL,-1L,1UL},{-10L,0x048C8406L,9UL,-1L,0x4BL}},{{0x3F58F29AL,0xBE56F632L,18446744073709551613UL,2L,1UL},{-1L,18446744073709551615UL,0x44FE3780627DBD1BLL,1L,0x19L},{0x3F58F29AL,0xBE56F632L,18446744073709551613UL,2L,1UL}}},{{{0x802F47D6L,18446744073709551614UL,1UL,8L,255UL},{-10L,0x048C8406L,9UL,-1L,0x4BL},{-1L,2UL,0xE4446CA37EAD942ALL,0x6B13122EL,247UL}},{{0L,0xC3C1A33FL,9UL,1L,0xF1L},{-1L,18446744073709551615UL,0x44FE3780627DBD1BLL,1L,0x19L},{0xDEC7E1EFL,0x39FA237FL,0x9BDEFAB77C19C50ELL,0x6CA138DBL,1UL}},{{5L,0xCE9347A6L,0xA0F0C0ED6D23037DLL,-1L,1UL},{5L,0xCE9347A6L,0xA0F0C0ED6D23037DLL,-1L,1UL},{-1L,2UL,0xE4446CA37EAD942ALL,0x6B13122EL,247UL}},{{0x3F58F29AL,0xBE56F632L,18446744073709551613UL,2L,1UL},{0x1D55E0ECL,0x58A4122EL,0xDFE98D7E942FAFECLL,0xB2CFB115L,252UL},{0x3F58F29AL,0xBE56F632L,18446744073709551613UL,2L,1UL}}},{{{5L,0xCE9347A6L,0xA0F0C0ED6D23037DLL,-1L,1UL},{-10L,0x048C8406L,9UL,-1L,0x4BL},{-10L,0x048C8406L,9UL,-1L,0x4BL}},{{0L,0xC3C1A33FL,9UL,1L,0xF1L},{0x1D55E0ECL,0x58A4122EL,0xDFE98D7E942FAFECLL,0xB2CFB115L,252UL},{0xDEC7E1EFL,0x39FA237FL,0x9BDEFAB77C19C50ELL,0x6CA138DBL,1UL}},{{0x802F47D6L,18446744073709551614UL,1UL,8L,255UL},{5L,0xCE9347A6L,0xA0F0C0ED6D23037DLL,-1L,1UL},{-10L,0x048C8406L,9UL,-1L,0x4BL}},{{0x3F58F29AL,0xBE56F632L,18446744073709551613UL,2L,1UL},{-1L,18446744073709551615UL,0x44FE3780627DBD1BLL,1L,0x19L},{0x3F58F29AL,0xBE56F632L,18446744073709551613UL,2L,1UL}}},{{{0x802F47D6L,18446744073709551614UL,1UL,8L,255UL},{-10L,0x048C8406L,9UL,-1L,0x4BL},{-1L,2UL,0xE4446CA37EAD942ALL,0x6B13122EL,247UL}},{{0L,0xC3C1A33FL,9UL,1L,0xF1L},{-1L,18446744073709551615UL,0x44FE3780627DBD1BLL,1L,0x19L},{0xDEC7E1EFL,0x39FA237FL,0x9BDEFAB77C19C50ELL,0x6CA138DBL,1UL}},{{5L,0xCE9347A6L,0xA0F0C0ED6D23037DLL,-1L,1UL},{5L,0xCE9347A6L,0xA0F0C0ED6D23037DLL,-1L,1UL},{-1L,2UL,0xE4446CA37EAD942ALL,0x6B13122EL,247UL}},{{0x3F58F29AL,0xBE56F632L,18446744073709551613UL,2L,1UL},{0x1D55E0ECL,0x58A4122EL,0xDFE98D7E942FAFECLL,0xB2CFB115L,252UL},{0x3F58F29AL,0xBE56F632L,18446744073709551613UL,2L,1UL}}},{{{5L,0xCE9347A6L,0xA0F0C0ED6D23037DLL,-1L,1UL},{-10L,0x048C8406L,9UL,-1L,0x4BL},{-10L,0x048C8406L,9UL,-1L,0x4BL}},{{0L,0xC3C1A33FL,9UL,1L,0xF1L},{0x1D55E0ECL,0x58A4122EL,0xDFE98D7E942FAFECLL,0xB2CFB115L,252UL},{0xDEC7E1EFL,0x39FA237FL,0x9BDEFAB77C19C50ELL,0x6CA138DBL,1UL}},{{0x802F47D6L,18446744073709551614UL,1UL,8L,255UL},{5L,0xCE9347A6L,0xA0F0C0ED6D23037DLL,-1L,1UL},{-10L,0x048C8406L,9UL,-1L,0x4BL}},{{0x3F58F29AL,0xBE56F632L,18446744073709551613UL,2L,1UL},{-1L,18446744073709551615UL,0x44FE3780627DBD1BLL,1L,0x19L},{0x3F58F29AL,0xBE56F632L,18446744073709551613UL,2L,1UL}}}};
static uint32_t g_36 = 5UL;
static volatile uint32_t g_50 = 0x26C4802AL;
static struct S2 g_53[4] = {{0xE593F29FL,3UL,{0x769E501EL,0x5A2DC96FL,1UL,2L,0xBAL},{0xB33EL,0L},{0xBA6CL,-1L},{-9L,1L}},{0xE593F29FL,3UL,{0x769E501EL,0x5A2DC96FL,1UL,2L,0xBAL},{0xB33EL,0L},{0xBA6CL,-1L},{-9L,1L}},{0xE593F29FL,3UL,{0x769E501EL,0x5A2DC96FL,1UL,2L,0xBAL},{0xB33EL,0L},{0xBA6CL,-1L},{-9L,1L}},{0xE593F29FL,3UL,{0x769E501EL,0x5A2DC96FL,1UL,2L,0xBAL},{0xB33EL,0L},{0xBA6CL,-1L},{-9L,1L}}};
static volatile uint16_t g_65 = 0xB981L;
static volatile struct S3 g_104 = {0xBFAEL,0x2FE6CD9DL,0L};
static union U5 g_128 = {{65535UL,0x7435F219L,0xA6L}};
static int32_t g_133 = 0xFFAFFF13L;
static int8_t g_143[3][5][1] = {{{0x71L},{0x67L},{(-10L)},{0x67L},{0x71L}},{{(-1L)},{0x71L},{0x67L},{(-10L)},{0x67L}},{{0x71L},{(-1L)},{0x71L},{0x67L},{(-10L)}}};
static volatile uint32_t g_144 = 0x789D2C2FL;
static volatile int32_t g_165 = 3L;
static const volatile struct S1 g_169 = {9L,0x347ABF41L};



static struct S1  func_1(void);
static uint16_t  func_8(uint32_t  p_9);
static uint64_t  func_11(int64_t  p_12);
static struct S2  func_13(uint8_t  p_14, uint8_t  p_15, const uint64_t  p_16, int16_t  p_17);




static struct S1  func_1(void)
{ 
    uint16_t l_7 = 5UL;
    int32_t l_174 = 0x4C857A19L;
    g_53[0].f5.f1 = (safe_mul_func_int16_t_s_s(((safe_sub_func_int8_t_s_s(g_6, l_7)) , ((((l_7 || (l_174 ^= (((func_8(l_7) , g_53[0].f3) , l_7) <= l_7))) < l_7) > g_53[0].f0) > l_7)), l_7));
    return g_53[0].f4;
}



static uint16_t  func_8(uint32_t  p_9)
{ 
    uint32_t l_156 = 1UL;
    int32_t l_157[5][4][5] = {{{0x9E250035L,0x2DBEE021L,(-1L),0x2DBEE021L,0x9E250035L},{0x9E250035L,0x2DBEE021L,(-1L),0x2DBEE021L,0x9E250035L},{0x9E250035L,0x2DBEE021L,(-1L),0x2DBEE021L,0x9E250035L},{0x9E250035L,0x2DBEE021L,(-1L),0x2DBEE021L,0x9E250035L}},{{0x9E250035L,0x2DBEE021L,(-1L),0x2DBEE021L,0x9E250035L},{0x9E250035L,0x2DBEE021L,(-1L),0x2DBEE021L,0x9E250035L},{0x9E250035L,0x2DBEE021L,(-1L),0x2DBEE021L,0x9E250035L},{0x9E250035L,0x2DBEE021L,(-1L),0x2DBEE021L,0x9E250035L}},{{0x9E250035L,0x2DBEE021L,(-1L),0x2DBEE021L,0x9E250035L},{0x9E250035L,0x2DBEE021L,(-1L),0x2DBEE021L,0x9E250035L},{0x9E250035L,0x2DBEE021L,(-1L),0x2DBEE021L,0x9E250035L},{0x9E250035L,0x2DBEE021L,(-1L),0x2DBEE021L,0x9E250035L}},{{0x9E250035L,0x2DBEE021L,(-1L),0x2DBEE021L,0x9E250035L},{0x9E250035L,0x2DBEE021L,(-1L),0x2DBEE021L,0x9E250035L},{0x9E250035L,0x2DBEE021L,(-1L),0x2DBEE021L,0x9E250035L},{0x9E250035L,0x2DBEE021L,(-1L),0x2DBEE021L,0x9E250035L}},{{0x9E250035L,0x2DBEE021L,(-1L),0x2DBEE021L,0x9E250035L},{0x9E250035L,0x2DBEE021L,(-1L),0x2DBEE021L,0x9E250035L},{0x9E250035L,0x2DBEE021L,(-1L),0x2DBEE021L,0x9E250035L},{0x9E250035L,0x2DBEE021L,(-1L),0x2DBEE021L,0x9E250035L}}};
    int32_t l_158 = 1L;
    int32_t l_159[3][4] = {{(-3L),0x45C51EADL,0x45C51EADL,(-3L)},{0x45C51EADL,(-3L),0x45C51EADL,0x45C51EADL},{(-3L),(-3L),0x14C53010L,(-3L)}};
    uint16_t l_166 = 65535UL;
    int16_t l_173[2];
    int i, j, k;
    for (i = 0; i < 2; i++)
        l_173[i] = 0x3AA5L;
    l_159[0][1] &= (l_158 = ((~func_11(p_9)) > ((safe_mul_func_int16_t_s_s((-2L), (l_157[0][3][0] = (safe_lshift_func_uint8_t_u_u((((safe_lshift_func_uint8_t_u_u((((g_143[1][2][0] | l_156) <= l_156) | l_157[2][2][0]), 0)) == 0x4350C7B6A1989BE6LL) == l_157[2][2][0]), l_157[0][2][3]))))) ^ p_9)));
    for (g_27 = 0; (g_27 != 20); g_27 = safe_add_func_int64_t_s_s(g_27, 4))
    { 
        int32_t l_162 = 0x59BE378BL;
        int32_t l_163 = 0x90661D1CL;
        int32_t l_164[3][2][3] = {{{1L,0x836BE320L,0x836BE320L},{0xCB5AC61BL,3L,3L}},{{1L,0x836BE320L,0x836BE320L},{0xCB5AC61BL,3L,3L}},{{1L,0x836BE320L,0x836BE320L},{0xCB5AC61BL,3L,3L}}};
        int i, j, k;
        ++l_166;
    }
    l_159[1][3] = (l_157[1][2][1] &= (l_158 >= (g_169 , (((safe_rshift_func_uint8_t_u_u(p_9, ((~(l_156 == p_9)) , l_158))) ^ g_27) <= (-3L)))));
    return l_173[1];
}



static uint64_t  func_11(int64_t  p_12)
{ 
    uint32_t l_19 = 4294967295UL;
    int32_t l_56 = 0x7731B4BDL;
    int32_t l_57 = 0xFE39EBDDL;
    int32_t l_58 = (-4L);
    int32_t l_59 = 0x19422B6AL;
    int32_t l_60 = 0L;
    int32_t l_61 = 0x44AA9F20L;
    int32_t l_62 = (-1L);
    int16_t l_63 = 0L;
    int32_t l_64 = 0x1A8DCBC2L;
    int32_t l_103 = (-4L);
    uint32_t l_120 = 4294967295UL;
    uint32_t l_135 = 0x09EDA30AL;
    int32_t l_139 = 4L;
    uint32_t l_147[3];
    int i;
    for (i = 0; i < 3; i++)
        l_147[i] = 1UL;
    if ((func_13(p_12, (g_18[2][1][0] = 0xD3L), p_12, l_19) , l_19))
    { 
        int16_t l_54 = (-1L);
        int32_t l_55[1][4] = {{0L,0L,0L,0L}};
        int16_t l_78 = (-1L);
        int i, j;
        ++g_65;
        for (l_62 = 0; (l_62 == 24); l_62 = safe_add_func_int8_t_s_s(l_62, 9))
        { 
            uint32_t l_75 = 18446744073709551614UL;
            int32_t l_79 = 5L;
            for (l_19 = 0; (l_19 != 23); l_19++)
            { 
                g_53[0].f5.f1 = (0L >= ((safe_add_func_uint32_t_u_u(((0L == (safe_unary_minus_func_uint16_t_u(0xDCEDL))) > g_65), (-8L))) || 0xB2EE2B33L));
                l_75--;
            }
            if (l_78)
                break;
            if (g_53[0].f2.f0)
            { 
                uint64_t l_87 = 1UL;
                l_79 = g_27;
                l_60 ^= (safe_mod_func_uint8_t_u_u(p_12, (g_36 ^ (safe_div_func_uint32_t_u_u((l_55[0][0] = (safe_lshift_func_int8_t_s_u((!l_78), (((((p_12 && l_54) & g_53[0].f2.f4) <= g_53[0].f2.f1) || l_79) , 0xA7L)))), l_87)))));
            }
            else
            { 
                l_59 = (g_30[0][1][0] , 0L);
                g_53[0].f3.f1 = (safe_rshift_func_int16_t_s_u(0xC475L, 12));
                l_60 = ((((safe_lshift_func_uint16_t_u_u((safe_sub_func_int16_t_s_s((0UL <= (safe_div_func_uint16_t_u_u((safe_mul_func_int16_t_s_s((g_53[0].f2.f0 | l_75), (safe_lshift_func_int8_t_s_u(((safe_rshift_func_int8_t_s_s((safe_unary_minus_func_int64_t_s(g_53[0].f5.f0)), l_55[0][0])) && 1UL), l_62)))), 1L))), g_53[0].f4.f1)), 7)) >= g_53[0].f3.f1) <= g_53[0].f2.f3) < l_59);
            }
        }
        l_59 = ((l_103 | l_62) | (0x8091L >= ((((p_12 , g_104) , g_104.f0) < 0x9058L) ^ 0L)));
    }
    else
    { 
        int32_t l_105 = 0xCCF6E19BL;
        uint32_t l_117 = 7UL;
        int32_t l_118 = (-1L);
        int64_t l_140 = 0L;
        int32_t l_141 = 0xF793C261L;
        int32_t l_142[1][1];
        int i, j;
        for (i = 0; i < 1; i++)
        {
            for (j = 0; j < 1; j++)
                l_142[i][j] = (-1L);
        }
        l_105 &= p_12;
        for (l_103 = 0; (l_103 <= 0); l_103 += 1)
        { 
            const int32_t l_114 = 1L;
            int32_t l_116 = (-1L);
            int32_t l_119 = 0xAD0A0F2BL;
            uint16_t l_134 = 0x67CBL;
            if (g_53[0].f3.f1)
            { 
                const int8_t l_115 = 0L;
                l_61 = p_12;
                l_118 |= (((((((((((((p_12 = ((safe_sub_func_int64_t_s_s((safe_unary_minus_func_uint16_t_u(((((safe_mod_func_int32_t_s_s(((((safe_mod_func_uint8_t_u_u(((l_105 == (((safe_unary_minus_func_uint64_t_u(l_114)) == l_115) > (l_116 && g_53[0].f5.f0))) == 65535UL), l_114)) && g_6) & g_53[0].f2.f3) && l_116), (-4L))) < g_30[0][1][0].f2) >= p_12) || l_115))), l_116)) && p_12)) && g_53[0].f0) | 0x00L) >= 0x17L) < g_30[0][1][0].f4) , 0x27325EF7775CB63ELL) || l_117) > l_115) & (-4L)) & l_59) & g_53[0].f5.f1) == g_36) < 18446744073709551609UL);
            }
            else
            { 
                ++l_120;
                g_30[0][1][0].f0 = (g_104 , (safe_unary_minus_func_uint8_t_u((p_12 || (safe_rshift_func_uint16_t_u_u(p_12, 6))))));
            }
            g_30[0][1][0].f0 ^= (((l_118 < (g_18[3][2][0] = ((safe_rshift_func_int8_t_s_s(((((g_128 , ((safe_add_func_uint32_t_u_u(((l_119 = (safe_mul_func_int16_t_s_s(p_12, (g_133 &= l_118)))) , g_53[0].f3.f1), l_134)) && l_118)) >= 1UL) && l_135) > g_128.f0.f2), 4)) > l_117))) && l_58) > 0UL);
            for (l_61 = 0; (l_61 >= 0); l_61 -= 1)
            { 
                int32_t l_138 = 0xE397D913L;
                l_119 = (((safe_div_func_uint32_t_u_u(((4294967287UL && (g_53[0].f5 , (l_118 = (l_114 < 0x0CB26268L)))) | p_12), g_30[0][1][0].f2)) , l_138) <= l_62);
                if (p_12)
                    break;
                return g_53[0].f2.f2;
            }
        }
        g_144--;
    }
    --l_147[2];
    return p_12;
}



static struct S2  func_13(uint8_t  p_14, uint8_t  p_15, const uint64_t  p_16, int16_t  p_17)
{ 
    uint32_t l_26 = 18446744073709551615UL;
    uint8_t l_46 = 0x29L;
    int32_t l_48[3][4][1] = {{{0xA9CADD72L},{0L},{0xA9CADD72L},{0L}},{{0xA9CADD72L},{0L},{0xA9CADD72L},{0L}},{{0xA9CADD72L},{0L},{0xA9CADD72L},{0L}}};
    int i, j, k;
    for (g_6 = 0; (g_6 > (-19)); --g_6)
    { 
        uint32_t l_45[3][1][5] = {{{0x47EB5F43L,0xD33A1293L,0xFB2EF76CL,0xD33A1293L,0x47EB5F43L}},{{1UL,0xD33A1293L,0x5DC3D349L,0x47EB5F43L,0x5DC3D349L}},{{0x5DC3D349L,0x5DC3D349L,0xFB2EF76CL,0x47EB5F43L,0UL}}};
        int32_t l_49[2][1][4] = {{{0xA8392DDEL,0xA8392DDEL,0xA8392DDEL,0xA8392DDEL}},{{0xA8392DDEL,0xA8392DDEL,0xA8392DDEL,0xA8392DDEL}}};
        int i, j, k;
        for (p_14 = (-23); (p_14 == 60); ++p_14)
        { 
            int32_t l_35[3];
            int32_t l_47[3];
            int i;
            for (i = 0; i < 3; i++)
                l_35[i] = (-1L);
            for (i = 0; i < 3; i++)
                l_47[i] = 1L;
            if (p_16)
                break;
            for (p_17 = 0; (p_17 <= 0); p_17 += 1)
            { 
                int i, j, k;
                g_27 = (safe_add_func_uint16_t_u_u(g_18[p_17][(p_17 + 1)][p_17], ((g_18[(p_17 + 3)][(p_17 + 2)][p_17] | (l_26 , 0L)) , g_18[2][1][0])));
                g_36 = (((safe_add_func_uint8_t_u_u(l_26, g_18[2][1][0])) != (g_30[0][1][0] , (safe_mul_func_int16_t_s_s(((l_35[2] ^= (g_30[0][1][0].f0 |= ((safe_mul_func_int16_t_s_s(p_15, (-1L))) != p_14))) <= p_16), 0x2722L)))) ^ g_18[p_17][(p_17 + 1)][p_17]);
                l_48[2][3][0] = (safe_rshift_func_int8_t_s_s((l_47[2] = (safe_lshift_func_uint8_t_u_u((((l_26 | l_35[2]) <= (((safe_rshift_func_int8_t_s_u(0x54L, (safe_rshift_func_uint16_t_u_u(((l_45[2][0][4] = 0x63D1F0774A768641LL) & l_46), p_14)))) > p_17) <= g_18[2][1][0])) | l_46), 5))), p_17));
            }
            --g_50;
        }
    }
    return g_53[0];
}





int test_main(void)
{
    int i, j, k;
    int print_hash_value = 0;

    platform_main_begin();
    crc32_gentab();
    func_1();
    transparent_crc(g_6, "g_6", print_hash_value);
    for (i = 0; i < 4; i++)
    {
        for (j = 0; j < 3; j++)
        {
            for (k = 0; k < 1; k++)
            {
                transparent_crc(g_18[i][j][k], "g_18[i][j][k]", print_hash_value);

            }
        }
    }
    transparent_crc(g_27, "g_27", print_hash_value);
    for (i = 0; i < 5; i++)
    {
        for (j = 0; j < 4; j++)
        {
            for (k = 0; k < 3; k++)
            {
                transparent_crc(g_30[i][j][k].f0, "g_30[i][j][k].f0", print_hash_value);
                transparent_crc(g_30[i][j][k].f1, "g_30[i][j][k].f1", print_hash_value);
                transparent_crc(g_30[i][j][k].f2, "g_30[i][j][k].f2", print_hash_value);
                transparent_crc(g_30[i][j][k].f3, "g_30[i][j][k].f3", print_hash_value);
                transparent_crc(g_30[i][j][k].f4, "g_30[i][j][k].f4", print_hash_value);

            }
        }
    }
    transparent_crc(g_36, "g_36", print_hash_value);
    transparent_crc(g_50, "g_50", print_hash_value);
    for (i = 0; i < 4; i++)
    {
        transparent_crc(g_53[i].f0, "g_53[i].f0", print_hash_value);
        transparent_crc(g_53[i].f1, "g_53[i].f1", print_hash_value);
        transparent_crc(g_53[i].f2.f0, "g_53[i].f2.f0", print_hash_value);
        transparent_crc(g_53[i].f2.f1, "g_53[i].f2.f1", print_hash_value);
        transparent_crc(g_53[i].f2.f2, "g_53[i].f2.f2", print_hash_value);
        transparent_crc(g_53[i].f2.f3, "g_53[i].f2.f3", print_hash_value);
        transparent_crc(g_53[i].f2.f4, "g_53[i].f2.f4", print_hash_value);
        transparent_crc(g_53[i].f3.f0, "g_53[i].f3.f0", print_hash_value);
        transparent_crc(g_53[i].f3.f1, "g_53[i].f3.f1", print_hash_value);
        transparent_crc(g_53[i].f4.f0, "g_53[i].f4.f0", print_hash_value);
        transparent_crc(g_53[i].f4.f1, "g_53[i].f4.f1", print_hash_value);
        transparent_crc(g_53[i].f5.f0, "g_53[i].f5.f0", print_hash_value);
        transparent_crc(g_53[i].f5.f1, "g_53[i].f5.f1", print_hash_value);

    }
    transparent_crc(g_65, "g_65", print_hash_value);
    transparent_crc(g_104.f0, "g_104.f0", print_hash_value);
    transparent_crc(g_104.f1, "g_104.f1", print_hash_value);
    transparent_crc(g_104.f2, "g_104.f2", print_hash_value);
    transparent_crc(g_128.f0.f0, "g_128.f0.f0", print_hash_value);
    transparent_crc(g_128.f0.f1, "g_128.f0.f1", print_hash_value);
    transparent_crc(g_128.f0.f2, "g_128.f0.f2", print_hash_value);
    transparent_crc(g_133, "g_133", print_hash_value);
    for (i = 0; i < 3; i++)
    {
        for (j = 0; j < 5; j++)
        {
            for (k = 0; k < 1; k++)
            {
                transparent_crc(g_143[i][j][k], "g_143[i][j][k]", print_hash_value);

            }
        }
    }
    transparent_crc(g_144, "g_144", print_hash_value);
    transparent_crc(g_165, "g_165", print_hash_value);
    transparent_crc(g_169.f0, "g_169.f0", print_hash_value);
    transparent_crc(g_169.f1, "g_169.f1", print_hash_value);
    return (int)(crc32_context ^ 0xFFFFFFFFUL);
}
