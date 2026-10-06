// SPDX-License-Identifier: GPL-3.0
// cctest_csmith_a3e623f4.c --- cctest case csmith_a3e623f4 (csmith seed 2749768692)
// Copyright (c) 2026 Jakob Kastelic

/* @expect 0xdb65ab9b */
/* @exp_ticks 0x3a33 */
/* @sim_err 5.22 */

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

// Options:   -s 2749768692 -o /tmp/csmith_gen_my1oa4fl/csmith.c --concise --no-pointers --no-bitfields --max-funcs 4 --max-block-size 3 --max-block-depth 3 --max-expr-complexity 5 --max-array-dim 3 --max-array-len-per-dim 5 --max-struct-fields 6 --max-union-fields 4

static long __undefined;


struct S0 {
   int32_t  f0;
   const int32_t  f1;
   volatile uint32_t  f2;
   const uint32_t  f3;
   const uint8_t  f4;
};

struct S1 {
   int32_t  f0;
   uint32_t  f1;
   uint32_t  f2;
};

struct S2 {
   const int16_t  f0;
   int32_t  f1;
};

struct S3 {
   volatile uint32_t  f0;
};

#pragma pack(push)
#pragma pack(1)
struct S4 {
   uint32_t  f0;
   uint64_t  f1;
   volatile uint32_t  f2;
};
#pragma pack(pop)

struct S5 {
   const uint64_t  f0;
   int64_t  f1;
   struct S2  f2;
   uint32_t  f3;
};

#pragma pack(push)
#pragma pack(1)
struct S6 {
   struct S2  f0;
   struct S3  f1;
   uint32_t  f2;
   struct S3  f3;
   int32_t  f4;
   const struct S4  f5;
};
#pragma pack(pop)

union U7 {
   volatile int8_t  f0;
   uint32_t  f1;
   uint16_t  f2;
   int16_t  f3;
};


static uint64_t g_2 = 0x0B963AB1943C6FE2LL;
static volatile struct S3 g_30 = {0x2AFCB06AL};
static volatile struct S3 g_31 = {0x0BF68D27L};
static int32_t g_32[4][2][3] = {{{0x20245597L,0x903A798BL,(-2L)},{0x903A798BL,0xB6377F0AL,0xB6377F0AL}},{{0L,0x20245597L,(-2L)},{1L,0x66798564L,0x20245597L}},{{1L,0L,0x903A798BL},{0L,0xA46B4C01L,0L}},{{0x903A798BL,0L,1L},{0x20245597L,0x66798564L,1L}}};
static volatile union U7 g_33 = {-7L};
static volatile struct S4 g_34 = {0xCE68266CL,0UL,4294967295UL};
static volatile struct S4 g_35 = {0x4A8988EDL,0xE8BD61C064292628LL,1UL};
static volatile struct S4 g_41[5] = {{0x3FFEA361L,18446744073709551615UL,0xD7787123L},{0x3FFEA361L,18446744073709551615UL,0xD7787123L},{0x3FFEA361L,18446744073709551615UL,0xD7787123L},{0x3FFEA361L,18446744073709551615UL,0xD7787123L},{0x3FFEA361L,18446744073709551615UL,0xD7787123L}};
static volatile struct S4 g_42 = {0UL,1UL,0xFA45FE6EL};
static uint32_t g_44 = 4UL;
static uint16_t g_61 = 0UL;
static int8_t g_62 = 1L;
static uint32_t g_64 = 4294967292UL;
static int32_t g_83[1][3] = {{(-2L),(-2L),(-2L)}};
static uint8_t g_94 = 0x31L;
static volatile struct S0 g_100 = {-7L,0x9D48ECECL,0x5015C65DL,1UL,0UL};
static const struct S3 g_127[5][5][4] = {{{{0xCF68907DL},{0xCF68907DL},{0xCF68907DL},{0xCF68907DL}},{{0xCF68907DL},{0xCF68907DL},{0xCF68907DL},{0xCF68907DL}},{{0xCF68907DL},{0xCF68907DL},{0xCF68907DL},{0xCF68907DL}},{{0xCF68907DL},{0xCF68907DL},{0xCF68907DL},{0xCF68907DL}},{{0xCF68907DL},{0xCF68907DL},{0xCF68907DL},{0xCF68907DL}}},{{{0xCF68907DL},{0xCF68907DL},{0xCF68907DL},{0xCF68907DL}},{{0xCF68907DL},{0xCF68907DL},{0xCF68907DL},{0xCF68907DL}},{{0xCF68907DL},{0xCF68907DL},{0xCF68907DL},{0xCF68907DL}},{{0xCF68907DL},{0xCF68907DL},{0xCF68907DL},{0xCF68907DL}},{{0xCF68907DL},{0xCF68907DL},{0xCF68907DL},{0xCF68907DL}}},{{{0xCF68907DL},{0xCF68907DL},{0xCF68907DL},{0xCF68907DL}},{{0xCF68907DL},{0xCF68907DL},{0xCF68907DL},{0xCF68907DL}},{{0xCF68907DL},{0xCF68907DL},{0xCF68907DL},{0xCF68907DL}},{{0xCF68907DL},{0xCF68907DL},{0xCF68907DL},{0xCF68907DL}},{{0xCF68907DL},{0xCF68907DL},{0xCF68907DL},{0xCF68907DL}}},{{{0xCF68907DL},{0xCF68907DL},{0xCF68907DL},{0xCF68907DL}},{{0xCF68907DL},{0xCF68907DL},{0xCF68907DL},{0xCF68907DL}},{{0xCF68907DL},{0xCF68907DL},{0xCF68907DL},{0xCF68907DL}},{{0xCF68907DL},{0xCF68907DL},{0xCF68907DL},{0xCF68907DL}},{{0xCF68907DL},{0xCF68907DL},{0xCF68907DL},{0xCF68907DL}}},{{{0xCF68907DL},{0xCF68907DL},{0xCF68907DL},{0xCF68907DL}},{{0xCF68907DL},{0xCF68907DL},{0xCF68907DL},{0xCF68907DL}},{{0xCF68907DL},{0xCF68907DL},{0xCF68907DL},{0xCF68907DL}},{{0xCF68907DL},{0xCF68907DL},{0xCF68907DL},{0xCF68907DL}},{{0xCF68907DL},{0xCF68907DL},{0xCF68907DL},{0xCF68907DL}}}};
static const struct S2 g_152 = {9L,0L};
static int8_t g_156 = 0x6CL;
static volatile struct S6 g_203[2][1][5] = {{{{{-1L,0xD80A4BD0L},{0xCE890267L},0x38E0F7ACL,{2UL},0xC2623A6DL,{0xAE1D0CBBL,0xB50047D2294016B0LL,4294967295UL}},{{-1L,0xD80A4BD0L},{0xCE890267L},0x38E0F7ACL,{2UL},0xC2623A6DL,{0xAE1D0CBBL,0xB50047D2294016B0LL,4294967295UL}},{{-1L,0xD80A4BD0L},{0xCE890267L},0x38E0F7ACL,{2UL},0xC2623A6DL,{0xAE1D0CBBL,0xB50047D2294016B0LL,4294967295UL}},{{-1L,0xD80A4BD0L},{0xCE890267L},0x38E0F7ACL,{2UL},0xC2623A6DL,{0xAE1D0CBBL,0xB50047D2294016B0LL,4294967295UL}},{{-1L,0xD80A4BD0L},{0xCE890267L},0x38E0F7ACL,{2UL},0xC2623A6DL,{0xAE1D0CBBL,0xB50047D2294016B0LL,4294967295UL}}}},{{{{0x75EEL,0x0912E25FL},{0x50D92D6BL},0xA406F6B8L,{0x0B9BCC19L},0x9507BA80L,{0x7360924EL,0x4BB8DE72FA70736FLL,4294967291UL}},{{0x75EEL,0x0912E25FL},{0x50D92D6BL},0xA406F6B8L,{0x0B9BCC19L},0x9507BA80L,{0x7360924EL,0x4BB8DE72FA70736FLL,4294967291UL}},{{0x75EEL,0x0912E25FL},{0x50D92D6BL},0xA406F6B8L,{0x0B9BCC19L},0x9507BA80L,{0x7360924EL,0x4BB8DE72FA70736FLL,4294967291UL}},{{0x75EEL,0x0912E25FL},{0x50D92D6BL},0xA406F6B8L,{0x0B9BCC19L},0x9507BA80L,{0x7360924EL,0x4BB8DE72FA70736FLL,4294967291UL}},{{0x75EEL,0x0912E25FL},{0x50D92D6BL},0xA406F6B8L,{0x0B9BCC19L},0x9507BA80L,{0x7360924EL,0x4BB8DE72FA70736FLL,4294967291UL}}}}};
static struct S6 g_215[4][4] = {{{{9L,-6L},{4294967287UL},0x91C6798BL,{4UL},1L,{0xD2D3AF8AL,0x71ECD175016619B4LL,0xA37B5F17L}},{{6L,1L},{4294967295UL},0xABD6A1C1L,{4294967295UL},0L,{0x20D3CC9FL,5UL,5UL}},{{6L,1L},{4294967295UL},0xABD6A1C1L,{4294967295UL},0L,{0x20D3CC9FL,5UL,5UL}},{{9L,-6L},{4294967287UL},0x91C6798BL,{4UL},1L,{0xD2D3AF8AL,0x71ECD175016619B4LL,0xA37B5F17L}}},{{{1L,6L},{1UL},0xBD09F821L,{1UL},1L,{0x1A1F4821L,18446744073709551613UL,0xBD938717L}},{{6L,1L},{4294967295UL},0xABD6A1C1L,{4294967295UL},0L,{0x20D3CC9FL,5UL,5UL}},{{0x08B0L,0x2667C334L},{0xC77F8F19L},0x0191F7D2L,{0x6A697142L},0xD1B8BF94L,{4294967295UL,6UL,4294967288UL}},{{6L,1L},{4294967295UL},0xABD6A1C1L,{4294967295UL},0L,{0x20D3CC9FL,5UL,5UL}}},{{{6L,1L},{4294967295UL},0xABD6A1C1L,{4294967295UL},0L,{0x20D3CC9FL,5UL,5UL}},{{-2L,1L},{4294967295UL},0xBA57C2BBL,{4294967295UL},0x0FCDA900L,{0UL,0UL,9UL}},{{0x08B0L,0x2667C334L},{0xC77F8F19L},0x0191F7D2L,{0x6A697142L},0xD1B8BF94L,{4294967295UL,6UL,4294967288UL}},{{0x08B0L,0x2667C334L},{0xC77F8F19L},0x0191F7D2L,{0x6A697142L},0xD1B8BF94L,{4294967295UL,6UL,4294967288UL}}},{{{1L,6L},{1UL},0xBD09F821L,{1UL},1L,{0x1A1F4821L,18446744073709551613UL,0xBD938717L}},{{1L,6L},{1UL},0xBD09F821L,{1UL},1L,{0x1A1F4821L,18446744073709551613UL,0xBD938717L}},{{6L,1L},{4294967295UL},0xABD6A1C1L,{4294967295UL},0L,{0x20D3CC9FL,5UL,5UL}},{{0x08B0L,0x2667C334L},{0xC77F8F19L},0x0191F7D2L,{0x6A697142L},0xD1B8BF94L,{4294967295UL,6UL,4294967288UL}}}};
static const volatile int64_t g_255 = 0xC3D86706A4F0F99FLL;
static volatile struct S4 g_257 = {4294967295UL,0x135BB748AC1276B3LL,4294967295UL};
static uint32_t g_298[4][3] = {{18446744073709551612UL,18446744073709551612UL,18446744073709551612UL},{18446744073709551612UL,18446744073709551612UL,18446744073709551612UL},{18446744073709551612UL,18446744073709551612UL,18446744073709551612UL},{18446744073709551612UL,18446744073709551612UL,18446744073709551612UL}};
static int64_t g_299 = (-1L);
static volatile struct S6 g_307 = {{-3L,1L},{0UL},0x1AFE7F20L,{0x773B8873L},1L,{0x952B119DL,0xD782895629A1DBC6LL,0x311E0355L}};
static volatile union U7 g_327 = {0x99L};
static int8_t g_339 = 0x02L;
static struct S3 g_373 = {0x2D026E7FL};
static volatile struct S6 g_378[2] = {{{0L,0x5EE35BF2L},{1UL},0x39116663L,{0x30EF8FC4L},0x5A4C1707L,{0UL,0x98844D54A62370B2LL,3UL}},{{0L,0x5EE35BF2L},{1UL},0x39116663L,{0x30EF8FC4L},0x5A4C1707L,{0UL,0x98844D54A62370B2LL,3UL}}};
static struct S1 g_394 = {0x68B27A03L,0x262486ACL,1UL};



static int32_t  func_1(void);
static uint16_t  func_3(const uint16_t  p_4, uint32_t  p_5, struct S2  p_6, const uint32_t  p_7, uint64_t  p_8);
static int32_t  func_16(uint32_t  p_17, uint16_t  p_18, const int64_t  p_19, int8_t  p_20);
static const int16_t  func_23(const struct S2  p_24, struct S5  p_25, uint32_t  p_26, uint64_t  p_27);




static int32_t  func_1(void)
{ 
    const uint8_t l_9 = 0x7FL;
    int32_t l_400 = 0xC9B00F3DL;
    uint32_t l_401 = 4294967294UL;
    int8_t l_408 = 0x9EL;
    uint8_t l_409[2];
    int32_t l_416[1][4] = {{0x71C5CC86L,0x71C5CC86L,0x71C5CC86L,0x71C5CC86L}};
    int i, j;
    for (i = 0; i < 2; i++)
        l_409[i] = 0x71L;
    if ((g_2 , (g_83[0][2] = ((func_3(l_9, ((safe_div_func_uint8_t_u_u(((65535UL ^ ((safe_rshift_func_int16_t_s_u((safe_add_func_int32_t_s_s(func_16((g_2 | g_2), g_2, l_9, l_9), 0x28838847L)), 13)) | g_215[1][3].f0.f1)) , g_152.f1), g_215[1][3].f2)) == l_9), g_152, g_32[1][0][1], g_215[1][3].f0.f1) >= l_9) == 1UL))))
    { 
        uint64_t l_396 = 0x137B5A121E595985LL;
        l_396++;
    }
    else
    { 
        int32_t l_399 = 0x3FE1B86CL;
        l_401--;
    }
    g_215[1][3].f0.f1 ^= ((safe_mod_func_uint16_t_u_u(((safe_lshift_func_int8_t_s_u((l_400 &= l_408), (l_408 & (l_409[1] > (~(((((safe_mul_func_int8_t_s_s(((g_299 = (l_416[0][3] &= ((((safe_div_func_uint64_t_u_u((!((((((l_9 != l_401) < g_203[1][0][2].f0.f0) , g_64) != 65529UL) | l_409[1]) , g_215[1][3].f5.f1)), g_44)) > g_44) > l_408) || g_298[2][1]))) > l_9), g_83[0][2])) < g_61) & g_61) || g_327.f0) , l_416[0][3])))))) == g_152.f0), (-10L))) & g_2);
    return l_9;
}



static uint16_t  func_3(const uint16_t  p_4, uint32_t  p_5, struct S2  p_6, const uint32_t  p_7, uint64_t  p_8)
{ 
    uint16_t l_229 = 0x8B53L;
    uint16_t l_234 = 6UL;
    uint32_t l_235 = 0xEB9F0F1AL;
    int32_t l_256[5][1][2];
    uint8_t l_276 = 0x20L;
    struct S1 l_395 = {0x13B58B0DL,0xB993E773L,4294967293UL};
    int i, j, k;
    for (i = 0; i < 5; i++)
    {
        for (j = 0; j < 1; j++)
        {
            for (k = 0; k < 2; k++)
                l_256[i][j][k] = 0xCE25C671L;
        }
    }
    if ((g_215[1][3].f5.f1 && (safe_div_func_int16_t_s_s((l_229 = (p_8 > (p_6.f0 >= (g_94++)))), (((+((safe_sub_func_uint64_t_u_u(((!3L) >= p_7), l_234)) | p_4)) , l_234) && l_235)))))
    { 
        uint16_t l_254 = 0x0BEDL;
        l_256[4][0][0] |= ((safe_rshift_func_int16_t_s_s((safe_mod_func_uint16_t_u_u((++g_61), l_229)), 10)) > (((p_6.f1 ^ (safe_mod_func_uint32_t_u_u(((((safe_lshift_func_int16_t_s_s((safe_add_func_uint8_t_u_u((safe_rshift_func_uint8_t_u_s((safe_div_func_int8_t_s_s((g_62 = 1L), (p_6.f0 , l_254))), p_4)), 0x34L)), 13)) <= 0UL) && g_255) == p_7), g_64))) < 0UL) != 0x4A64B0511937CE5ELL));
    }
    else
    { 
        int16_t l_274 = (-1L);
        if (g_100.f4)
        { 
            int32_t l_273 = 0x7EC74853L;
            int32_t l_275 = 6L;
            for (l_229 = 0; (l_229 <= 0); l_229 += 1)
            { 
                g_257 = g_42;
                g_215[1][3].f0.f1 |= ((safe_add_func_uint16_t_u_u((((0x8D8DBE5A4FAB115DLL && ((safe_lshift_func_uint8_t_u_u((safe_lshift_func_uint16_t_u_s(((safe_div_func_uint32_t_u_u((safe_mul_func_uint16_t_u_u(((safe_rshift_func_uint16_t_u_s((~(((l_273 = (p_4 ^ ((g_156 = g_152.f1) ^ (safe_lshift_func_int16_t_s_s(((p_6.f0 > (-3L)) > g_61), l_234))))) < l_274) || 7L)), l_234)) != g_31.f0), (-4L))), g_215[1][3].f2)) != g_215[1][3].f4), 2)), 2)) , p_5)) | l_275) | l_276), p_4)) && (-1L));
            }
            for (l_235 = 25; (l_235 > 53); ++l_235)
            { 
                int16_t l_281[5][4] = {{0x5729L,0x79C4L,0x5729L,0xF5B7L},{1L,2L,0xF5B7L,0xF5B7L},{0x79C4L,0x79C4L,(-10L),2L},{2L,1L,(-10L),1L},{0x79C4L,0x5729L,0xF5B7L,(-10L)}};
                int i, j;
                if (g_215[1][3].f4)
                    break;
                p_6.f1 &= (safe_sub_func_uint32_t_u_u(0xBF030DFCL, l_281[4][1]));
            }
        }
        else
        { 
            return g_152.f1;
        }
    }
lbl_345:
    for (p_8 = 0; (p_8 != 52); p_8++)
    { 
        for (g_64 = 0; (g_64 >= 58); g_64 = safe_add_func_int32_t_s_s(g_64, 1))
        { 
            return p_5;
        }
    }
    if ((p_8 >= p_7))
    { 
        int8_t l_290 = 0x13L;
        uint8_t l_308 = 0x4BL;
        int32_t l_313 = 0x29EA3676L;
        int32_t l_314 = 1L;
        if ((safe_div_func_int16_t_s_s((g_299 = (safe_lshift_func_int16_t_s_u(l_290, (safe_div_func_uint16_t_u_u(((((safe_add_func_int64_t_s_s((((((~(((safe_rshift_func_uint8_t_u_s(0x5EL, 7)) == g_203[1][0][2].f3.f0) != (l_256[0][0][0] = p_5))) & p_6.f1) ^ 0xD9L) == g_2) >= g_298[2][1]), l_290)) <= p_7) , l_276) && p_6.f1), g_152.f0))))), p_8)))
        { 
            int64_t l_304 = 0x6B5267486EB9614ALL;
            int32_t l_309 = 0x365FE2B2L;
            for (l_234 = 0; (l_234 != 19); l_234++)
            { 
                if (g_203[1][0][2].f2)
                    break;
                p_6.f1 = (safe_div_func_uint8_t_u_u(l_304, (safe_sub_func_uint16_t_u_u(l_229, (g_307 , (((p_6.f0 & g_127[3][2][1].f0) < l_308) <= p_8))))));
            }
            for (g_156 = 2; (g_156 >= 0); g_156 -= 1)
            { 
                uint64_t l_310 = 1UL;
                l_310--;
            }
        }
        else
        { 
            uint32_t l_315 = 2UL;
            int32_t l_321 = (-9L);
            l_315--;
            l_314 ^= (l_321 = (l_313 = (((0x576735B96C2F8AEFLL ^ (-1L)) & l_315) <= (safe_add_func_int64_t_s_s(((((+p_6.f1) | p_6.f0) | p_6.f0) < p_8), g_100.f0)))));
        }
    }
    else
    { 
        int8_t l_324 = 0x65L;
        uint32_t l_332 = 7UL;
        int32_t l_338 = (-1L);
        uint32_t l_381 = 18446744073709551615UL;
        if (((((-10L) & (p_7 < (l_324 = (g_100.f0 , g_35.f2)))) == g_215[1][3].f4) , g_34.f2))
        { 
            uint32_t l_340 = 0xAA0D65FEL;
            for (g_94 = 0; (g_94 <= 0); g_94 += 1)
            { 
                uint32_t l_337 = 0xD3A4A643L;
                g_83[0][2] &= (safe_lshift_func_uint8_t_u_s((g_339 ^= (g_327 , ((l_338 &= ((l_337 = ((safe_div_func_int8_t_s_s((l_256[4][0][0] = ((safe_lshift_func_uint16_t_u_s(l_332, 4)) <= (safe_add_func_uint32_t_u_u(((safe_div_func_uint32_t_u_u(4294967288UL, l_234)) >= p_4), g_156)))), p_6.f0)) , g_41[4].f0)) > 65530UL)) && 1L))), 5));
                --l_340;
                l_338 = 0x2B6602E2L;
            }
        }
        else
        { 
            int32_t l_348[5][1][5] = {{{0L,0x6E35F7F7L,0xC48C4EDCL,0x6E35F7F7L,0L}},{{0x519E8A7EL,0x4D04EF10L,0xD4696B21L,0x01A02D2DL,0x4D04EF10L}},{{0L,0xD4696B21L,0xD4696B21L,0L,0x01A02D2DL}},{{0x6E35F7F7L,0L,0xC48C4EDCL,0x4D04EF10L,0x4D04EF10L}},{{0x519E8A7EL,0L,0x519E8A7EL,0x01A02D2DL,0L}}};
            int i, j, k;
            for (g_44 = 0; (g_44 != 54); g_44++)
            { 
                if (p_6.f0)
                    goto lbl_345;
            }
            p_6.f1 = (safe_mod_func_int64_t_s_s(l_348[0][0][2], (safe_div_func_uint8_t_u_u(((safe_add_func_int16_t_s_s((-5L), (safe_lshift_func_int8_t_s_u((safe_mod_func_uint64_t_u_u((safe_add_func_int16_t_s_s((safe_div_func_uint32_t_u_u((safe_add_func_uint64_t_u_u((l_338 = (safe_add_func_int16_t_s_s(((++p_8) != g_35.f1), g_215[1][3].f4))), g_339)), 1UL)), p_6.f0)), 0x2DF4F290F11FDCB0LL)), 4)))) ^ g_44), p_6.f0))));
        }
        p_6.f1 = (safe_add_func_uint16_t_u_u(1UL, ((l_338 = (((safe_mod_func_int8_t_s_s((safe_sub_func_uint8_t_u_u(((p_6 , g_307.f3.f0) && (g_373 , 4294967289UL)), 0x55L)), g_83[0][1])) , g_215[1][3].f5.f2) >= 1UL)) >= p_6.f0)));
        l_395 = ((safe_sub_func_uint8_t_u_u(((safe_lshift_func_uint8_t_u_u(((g_378[0] , (l_381 ^= (safe_lshift_func_int8_t_s_u((-1L), 0)))) <= (g_64--)), (safe_mul_func_uint16_t_u_u((safe_lshift_func_uint16_t_u_s((safe_mod_func_int16_t_s_s((g_2 <= (((safe_mod_func_int16_t_s_s((safe_div_func_int16_t_s_s(p_6.f1, g_2)), l_229)) >= g_215[1][3].f5.f0) <= g_215[1][3].f5.f0)), l_235)), g_215[1][3].f0.f0)), l_256[2][0][1])))) < l_338), p_4)) , g_394);
    }
    return g_203[1][0][2].f2;
}



static int32_t  func_16(uint32_t  p_17, uint16_t  p_18, const int64_t  p_19, int8_t  p_20)
{ 
    const struct S2 l_28[1] = {{-1L,6L}};
    struct S5 l_29 = {0x975123020F620A34LL,1L,{1L,0xDCAB3915L},0UL};
    int32_t l_124[2];
    int32_t l_125 = (-3L);
    int32_t l_126 = 1L;
    uint32_t l_177 = 0xCE914191L;
    uint32_t l_214 = 5UL;
    struct S1 l_219 = {0xC896D3C3L,18446744073709551611UL,0x966237C0L};
    int i;
    for (i = 0; i < 2; i++)
        l_124[i] = 1L;
    if ((safe_lshift_func_uint16_t_u_s((p_18 == func_23(l_28[0], l_29, l_29.f0, p_20)), 12)))
    { 
        uint64_t l_95 = 18446744073709551607UL;
        uint16_t l_96 = 0xF915L;
        int32_t l_97 = 0xAEA95DD0L;
        int32_t l_130 = 0x9FF1EAABL;
        int32_t l_142[4][3] = {{2L,2L,2L},{0xBCDDAFE0L,0xBCDDAFE0L,0xBCDDAFE0L},{2L,2L,2L},{0xBCDDAFE0L,0xBCDDAFE0L,0xBCDDAFE0L}};
        int i, j;
        l_29.f2.f1 |= l_28[0].f1;
        g_83[0][2] ^= ((safe_mod_func_int16_t_s_s(g_31.f0, p_20)) ^ g_62);
        if ((g_35.f2 && (((safe_mod_func_uint8_t_u_u((safe_div_func_int64_t_s_s(((safe_div_func_int32_t_s_s(((safe_sub_func_uint64_t_u_u((((((l_95 &= (((g_94 &= (l_29.f2.f1 = (safe_add_func_int64_t_s_s(p_20, ((((2UL < (255UL == 0x07L)) != l_28[0].f0) > p_20) <= l_29.f1))))) && p_19) >= 0L)) & l_96) >= (-9L)) != 0x5604A185L) & (-1L)), g_42.f2)) > 1UL), 0x4ABBE4CDL)) <= p_20), (-9L))), p_19)) <= g_83[0][2]) != l_97)))
        { 
            const int32_t l_109 = 0xD1C57EA6L;
            int32_t l_114 = (-1L);
            if ((safe_mul_func_uint16_t_u_u(((0x6459F139C94463E9LL > (((-5L) <= (g_100 , g_100.f4)) ^ p_20)) | l_28[0].f0), g_62)))
            { 
                int16_t l_121 = (-1L);
                g_100.f0 &= (safe_rshift_func_uint8_t_u_s((g_94 = (safe_add_func_int64_t_s_s((safe_sub_func_uint8_t_u_u(((safe_sub_func_uint8_t_u_u(((l_109 > (p_18 != (((safe_add_func_int32_t_s_s((-5L), (((safe_add_func_uint64_t_u_u(l_114, g_83[0][2])) || 1L) < 0UL))) | 3L) | 6UL))) & 0xD7L), g_61)) ^ 0x760CL), l_97)), l_29.f0))), p_17));
                l_126 ^= ((safe_rshift_func_int16_t_s_u((safe_rshift_func_uint8_t_u_s((g_61 >= (safe_lshift_func_int8_t_s_u((l_29.f2.f1 = (l_121 || (safe_lshift_func_int16_t_s_s(p_20, 10)))), 1))), ((l_125 &= (l_124[1] = (p_18 &= (g_94 && 0xA2L)))) < p_17))), 6)) <= 0xF8L);
            }
            else
            { 
                uint8_t l_131 = 0xA7L;
                g_30 = g_127[3][2][1];
                l_131 |= ((l_130 = (safe_mod_func_uint32_t_u_u(6UL, g_44))) , 0L);
            }
        }
        else
        { 
            uint8_t l_143 = 1UL;
            l_143 ^= ((safe_mul_func_int16_t_s_s(g_100.f0, ((l_29.f2.f1 &= ((l_142[3][0] = (safe_rshift_func_int16_t_s_s((((l_130 = (safe_mod_func_int8_t_s_s((safe_sub_func_int64_t_s_s((safe_mul_func_uint16_t_u_u(g_62, g_2)), (l_126 <= 0xFFA3L))), 249UL))) == g_44) || l_130), g_61))) >= 0L)) < l_124[1]))) ^ g_44);
            for (l_143 = (-8); (l_143 > 49); l_143++)
            { 
                int16_t l_155 = 1L;
                g_156 &= (safe_mul_func_int16_t_s_s(((l_29.f2.f1 = (safe_mul_func_uint16_t_u_u(((l_95 ^ (safe_lshift_func_uint16_t_u_s((p_18 & ((((g_152 , ((safe_rshift_func_int8_t_s_u(p_17, 4)) == g_35.f0)) > p_20) ^ (-1L)) < g_83[0][2])), l_143))) > g_83[0][0]), l_155))) >= g_152.f1), g_61));
                return p_20;
            }
        }
    }
    else
    { 
        int32_t l_164 = (-5L);
        int32_t l_165 = (-1L);
        int64_t l_179 = (-1L);
        if (((g_64 |= p_19) != (safe_sub_func_uint32_t_u_u(((g_100.f2 == (+(safe_mod_func_uint64_t_u_u(((safe_div_func_int32_t_s_s(l_164, (p_18 && p_20))) ^ l_164), p_17)))) | l_28[0].f1), g_83[0][0]))))
        { 
            l_124[1] = l_29.f2.f0;
        }
        else
        { 
            int16_t l_178 = 0xAEBAL;
            int32_t l_186[3][2][5] = {{{0x040A6DBEL,0x4898C356L,3L,0x040A6DBEL,0x040A6DBEL},{0x5232D534L,0x20A6BAE5L,0x5232D534L,0x9911EF98L,0x97BB59C8L}},{{3L,0x4898C356L,0x040A6DBEL,0x4898C356L,3L},{0x5232D534L,0xFEA0E908L,0x20A6BAE5L,(-6L),0x20A6BAE5L}},{{1L,1L,0x040A6DBEL,3L,(-2L)},{0xFEA0E908L,0x5232D534L,0x5232D534L,0xFEA0E908L,0x20A6BAE5L}}};
            int32_t l_187 = 8L;
            int i, j, k;
            l_165 = (g_83[0][2] ^= l_164);
            for (l_164 = 0; (l_164 >= 22); l_164++)
            { 
                uint32_t l_176[5] = {6UL,6UL,6UL,6UL,6UL};
                int i;
                l_179 |= (0x7BAAA9AAL || (l_165 = (l_124[1] = ((((safe_div_func_uint32_t_u_u((((safe_lshift_func_uint16_t_u_s(g_100.f1, 14)) > (((p_19 || (l_177 ^= ((safe_div_func_uint16_t_u_u(l_176[0], l_125)) < p_19))) , 1L) == l_178)) >= p_20), l_178)) || p_19) && p_18) <= p_20))));
                l_187 = (l_186[1][1][4] = (safe_mod_func_int32_t_s_s((g_100.f3 && (safe_div_func_int64_t_s_s((-6L), (safe_mod_func_int16_t_s_s(g_31.f0, ((5L >= 0x29AB7E0CL) & p_19)))))), p_19)));
                g_100.f0 = (g_100.f2 ^ (((((safe_lshift_func_int16_t_s_u((safe_sub_func_uint32_t_u_u((4294967295UL && ((0x78DBL != ((safe_mod_func_uint32_t_u_u((((p_17 >= p_18) , p_18) < l_186[0][1][2]), 0xF8A238C1L)) > l_187)) , 0x94F83D7EL)), l_29.f0)), 7)) ^ 0UL) , g_83[0][0]) != l_177) & 18446744073709551606UL));
            }
        }
    }
    g_83[0][2] = ((!(safe_add_func_int64_t_s_s((safe_lshift_func_uint16_t_u_s((safe_rshift_func_int8_t_s_u(((l_29.f0 | ((g_203[1][0][2] , (safe_mul_func_int8_t_s_s((((--p_17) < (safe_mul_func_int8_t_s_s((safe_div_func_uint64_t_u_u(0x0A94A8AAFD5ADA9CLL, (safe_rshift_func_int16_t_s_u((-1L), 13)))), l_29.f3))) && p_18), g_34.f0))) <= 0xD5E54CF3L)) ^ p_19), p_18)), p_19)), l_214))) <= p_20);
    for (g_44 = 0; (g_44 <= 1); g_44 += 1)
    { 
        int16_t l_216[3];
        int32_t l_224 = 4L;
        int i;
        for (i = 0; i < 3; i++)
            l_216[i] = 5L;
        l_124[g_44] = ((p_20 = p_17) , (g_215[1][3] , l_216[2]));
        g_203[1][0][2].f0.f1 = ((l_224 = (l_124[1] = ((safe_lshift_func_int8_t_s_s((g_30.f0 & ((l_219 , (l_126 = (safe_lshift_func_uint8_t_u_u((g_94--), 1)))) != g_64)), p_17)) && p_20))) , l_224);
    }
    return g_215[1][3].f3.f0;
}



static const int16_t  func_23(const struct S2  p_24, struct S5  p_25, uint32_t  p_26, uint64_t  p_27)
{ 
    int8_t l_36 = 0x63L;
    int32_t l_37 = 1L;
    int32_t l_74 = (-8L);
    g_31 = g_30;
    for (p_25.f3 = 0; (p_25.f3 <= 1); p_25.f3 += 1)
    { 
        uint64_t l_38[2][4][2] = {{{0x9B5F814D19633EF2LL,0x9B5F814D19633EF2LL},{0x9B5F814D19633EF2LL,0x9B5F814D19633EF2LL},{0x9B5F814D19633EF2LL,0x9B5F814D19633EF2LL},{0x9B5F814D19633EF2LL,0x9B5F814D19633EF2LL}},{{0x9B5F814D19633EF2LL,0x9B5F814D19633EF2LL},{0x9B5F814D19633EF2LL,0x9B5F814D19633EF2LL},{0x9B5F814D19633EF2LL,0x9B5F814D19633EF2LL},{0x9B5F814D19633EF2LL,0x9B5F814D19633EF2LL}}};
        struct S2 l_45 = {-5L,0x5E26160DL};
        int32_t l_67[5];
        int i, j, k;
        for (i = 0; i < 5; i++)
            l_67[i] = 1L;
        if (g_31.f0)
            break;
        g_35 = (g_33 , g_34);
        --l_38[0][3][0];
        for (l_36 = 1; (l_36 >= 0); l_36 -= 1)
        { 
            uint16_t l_60 = 65533UL;
            int32_t l_63 = (-2L);
            int32_t l_77[5][4][1] = {{{0x5A18A5C6L},{0L},{0xB549FED5L},{0L}},{{0x5A18A5C6L},{0L},{0xB549FED5L},{0L}},{{0x5A18A5C6L},{0L},{0xB549FED5L},{0L}},{{0x5A18A5C6L},{0L},{0xB549FED5L},{0L}},{{0x5A18A5C6L},{0L},{0xB549FED5L},{0L}}};
            int i, j, k;
            for (p_27 = 0; (p_27 <= 1); p_27 += 1)
            { 
                return g_2;
            }
            if ((g_34.f1 | l_38[0][1][0]))
            { 
                g_42 = g_41[4];
                if (g_42.f0)
                    break;
                p_25.f2.f1 = 0x5BD1B843L;
            }
            else
            { 
                int8_t l_43 = (-7L);
                p_25.f2.f1 = (g_32[3][0][0] , (g_34.f1 >= (g_44 = (l_43 <= ((p_25.f0 != g_32[3][0][1]) && p_27)))));
                if (g_42.f1)
                    break;
                p_25.f2.f1 &= (g_64 ^= (l_45 , (safe_div_func_uint16_t_u_u((safe_rshift_func_int8_t_s_u(((l_63 |= (((g_62 = (safe_rshift_func_int8_t_s_u((g_61 ^= (safe_mod_func_int8_t_s_s(((safe_mul_func_uint16_t_u_u((0x9219L && (safe_rshift_func_uint8_t_u_u((safe_sub_func_int64_t_s_s((l_37 == (g_35.f0 > p_24.f0)), 0UL)), 5))), p_24.f1)) , p_26), l_60))), p_25.f0))) != l_36) || g_2)) == 0x42L), l_43)), l_60))));
            }
            l_77[2][2][0] = (((safe_mul_func_int8_t_s_s(p_26, ((((l_37 = (--g_61)) , (safe_mul_func_uint16_t_u_u(65531UL, (safe_mul_func_uint16_t_u_u(l_37, (l_63 = (g_61--))))))) <= ((l_67[3] | g_35.f0) >= l_74)) , p_26))) & l_67[2]) >= g_62);
            for (l_45.f1 = 0; (l_45.f1 <= 1); l_45.f1 += 1)
            { 
                uint32_t l_78[5][1] = {{0x457CE119L},{0x6BCB33D2L},{0x457CE119L},{0x6BCB33D2L},{0x457CE119L}};
                int i, j;
                l_78[2][0]--;
            }
        }
    }
    return l_74;
}





int test_main(void)
{
    int i, j, k;
    int print_hash_value = 0;

    platform_main_begin();
    crc32_gentab();
    func_1();
    transparent_crc(g_2, "g_2", print_hash_value);
    transparent_crc(g_30.f0, "g_30.f0", print_hash_value);
    transparent_crc(g_31.f0, "g_31.f0", print_hash_value);
    for (i = 0; i < 4; i++)
    {
        for (j = 0; j < 2; j++)
        {
            for (k = 0; k < 3; k++)
            {
                transparent_crc(g_32[i][j][k], "g_32[i][j][k]", print_hash_value);

            }
        }
    }
    transparent_crc(g_33.f0, "g_33.f0", print_hash_value);
    transparent_crc(g_34.f0, "g_34.f0", print_hash_value);
    transparent_crc(g_34.f1, "g_34.f1", print_hash_value);
    transparent_crc(g_34.f2, "g_34.f2", print_hash_value);
    transparent_crc(g_35.f0, "g_35.f0", print_hash_value);
    transparent_crc(g_35.f1, "g_35.f1", print_hash_value);
    transparent_crc(g_35.f2, "g_35.f2", print_hash_value);
    for (i = 0; i < 5; i++)
    {
        transparent_crc(g_41[i].f0, "g_41[i].f0", print_hash_value);
        transparent_crc(g_41[i].f1, "g_41[i].f1", print_hash_value);
        transparent_crc(g_41[i].f2, "g_41[i].f2", print_hash_value);

    }
    transparent_crc(g_42.f0, "g_42.f0", print_hash_value);
    transparent_crc(g_42.f1, "g_42.f1", print_hash_value);
    transparent_crc(g_42.f2, "g_42.f2", print_hash_value);
    transparent_crc(g_44, "g_44", print_hash_value);
    transparent_crc(g_61, "g_61", print_hash_value);
    transparent_crc(g_62, "g_62", print_hash_value);
    transparent_crc(g_64, "g_64", print_hash_value);
    for (i = 0; i < 1; i++)
    {
        for (j = 0; j < 3; j++)
        {
            transparent_crc(g_83[i][j], "g_83[i][j]", print_hash_value);

        }
    }
    transparent_crc(g_94, "g_94", print_hash_value);
    transparent_crc(g_100.f0, "g_100.f0", print_hash_value);
    transparent_crc(g_100.f1, "g_100.f1", print_hash_value);
    transparent_crc(g_100.f2, "g_100.f2", print_hash_value);
    transparent_crc(g_100.f3, "g_100.f3", print_hash_value);
    transparent_crc(g_100.f4, "g_100.f4", print_hash_value);
    for (i = 0; i < 5; i++)
    {
        for (j = 0; j < 5; j++)
        {
            for (k = 0; k < 4; k++)
            {
                transparent_crc(g_127[i][j][k].f0, "g_127[i][j][k].f0", print_hash_value);

            }
        }
    }
    transparent_crc(g_152.f0, "g_152.f0", print_hash_value);
    transparent_crc(g_152.f1, "g_152.f1", print_hash_value);
    transparent_crc(g_156, "g_156", print_hash_value);
    for (i = 0; i < 2; i++)
    {
        for (j = 0; j < 1; j++)
        {
            for (k = 0; k < 5; k++)
            {
                transparent_crc(g_203[i][j][k].f0.f0, "g_203[i][j][k].f0.f0", print_hash_value);
                transparent_crc(g_203[i][j][k].f0.f1, "g_203[i][j][k].f0.f1", print_hash_value);
                transparent_crc(g_203[i][j][k].f1.f0, "g_203[i][j][k].f1.f0", print_hash_value);
                transparent_crc(g_203[i][j][k].f2, "g_203[i][j][k].f2", print_hash_value);
                transparent_crc(g_203[i][j][k].f3.f0, "g_203[i][j][k].f3.f0", print_hash_value);
                transparent_crc(g_203[i][j][k].f4, "g_203[i][j][k].f4", print_hash_value);
                transparent_crc(g_203[i][j][k].f5.f0, "g_203[i][j][k].f5.f0", print_hash_value);
                transparent_crc(g_203[i][j][k].f5.f1, "g_203[i][j][k].f5.f1", print_hash_value);
                transparent_crc(g_203[i][j][k].f5.f2, "g_203[i][j][k].f5.f2", print_hash_value);

            }
        }
    }
    for (i = 0; i < 4; i++)
    {
        for (j = 0; j < 4; j++)
        {
            transparent_crc(g_215[i][j].f0.f0, "g_215[i][j].f0.f0", print_hash_value);
            transparent_crc(g_215[i][j].f0.f1, "g_215[i][j].f0.f1", print_hash_value);
            transparent_crc(g_215[i][j].f1.f0, "g_215[i][j].f1.f0", print_hash_value);
            transparent_crc(g_215[i][j].f2, "g_215[i][j].f2", print_hash_value);
            transparent_crc(g_215[i][j].f3.f0, "g_215[i][j].f3.f0", print_hash_value);
            transparent_crc(g_215[i][j].f4, "g_215[i][j].f4", print_hash_value);
            transparent_crc(g_215[i][j].f5.f0, "g_215[i][j].f5.f0", print_hash_value);
            transparent_crc(g_215[i][j].f5.f1, "g_215[i][j].f5.f1", print_hash_value);
            transparent_crc(g_215[i][j].f5.f2, "g_215[i][j].f5.f2", print_hash_value);

        }
    }
    transparent_crc(g_255, "g_255", print_hash_value);
    transparent_crc(g_257.f0, "g_257.f0", print_hash_value);
    transparent_crc(g_257.f1, "g_257.f1", print_hash_value);
    transparent_crc(g_257.f2, "g_257.f2", print_hash_value);
    for (i = 0; i < 4; i++)
    {
        for (j = 0; j < 3; j++)
        {
            transparent_crc(g_298[i][j], "g_298[i][j]", print_hash_value);

        }
    }
    transparent_crc(g_299, "g_299", print_hash_value);
    transparent_crc(g_307.f0.f0, "g_307.f0.f0", print_hash_value);
    transparent_crc(g_307.f0.f1, "g_307.f0.f1", print_hash_value);
    transparent_crc(g_307.f1.f0, "g_307.f1.f0", print_hash_value);
    transparent_crc(g_307.f2, "g_307.f2", print_hash_value);
    transparent_crc(g_307.f3.f0, "g_307.f3.f0", print_hash_value);
    transparent_crc(g_307.f4, "g_307.f4", print_hash_value);
    transparent_crc(g_307.f5.f0, "g_307.f5.f0", print_hash_value);
    transparent_crc(g_307.f5.f1, "g_307.f5.f1", print_hash_value);
    transparent_crc(g_307.f5.f2, "g_307.f5.f2", print_hash_value);
    transparent_crc(g_327.f0, "g_327.f0", print_hash_value);
    transparent_crc(g_339, "g_339", print_hash_value);
    transparent_crc(g_373.f0, "g_373.f0", print_hash_value);
    for (i = 0; i < 2; i++)
    {
        transparent_crc(g_378[i].f0.f0, "g_378[i].f0.f0", print_hash_value);
        transparent_crc(g_378[i].f0.f1, "g_378[i].f0.f1", print_hash_value);
        transparent_crc(g_378[i].f1.f0, "g_378[i].f1.f0", print_hash_value);
        transparent_crc(g_378[i].f2, "g_378[i].f2", print_hash_value);
        transparent_crc(g_378[i].f3.f0, "g_378[i].f3.f0", print_hash_value);
        transparent_crc(g_378[i].f4, "g_378[i].f4", print_hash_value);
        transparent_crc(g_378[i].f5.f0, "g_378[i].f5.f0", print_hash_value);
        transparent_crc(g_378[i].f5.f1, "g_378[i].f5.f1", print_hash_value);
        transparent_crc(g_378[i].f5.f2, "g_378[i].f5.f2", print_hash_value);

    }
    transparent_crc(g_394.f0, "g_394.f0", print_hash_value);
    transparent_crc(g_394.f1, "g_394.f1", print_hash_value);
    transparent_crc(g_394.f2, "g_394.f2", print_hash_value);
    return (int)(crc32_context ^ 0xFFFFFFFFUL);
}
