// SPDX-License-Identifier: GPL-3.0
// cctest_csmith_65845424.c --- cctest case csmith_65845424 (csmith seed 1703171108)
// Copyright (c) 2026 Jakob Kastelic

/* @expect 0x8845d3b0 */
/* @exp_ticks 0xc77 */
/* @sim_err 9.98 */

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

// Options:   -s 1703171108 -o /tmp/csmith_gen_8s2x9jr9/csmith.c --concise --no-pointers --no-volatiles --no-volatile-pointers --no-bitfields --max-funcs 4 --max-block-size 3 --max-block-depth 3 --max-expr-complexity 5 --max-array-dim 3 --max-array-len-per-dim 5 --max-struct-fields 6 --max-union-fields 4

static long __undefined;


struct S0 {
   const int8_t  f0;
   uint16_t  f1;
   int16_t  f2;
   uint32_t  f3;
   const uint16_t  f4;
};

struct S1 {
   uint16_t  f0;
   uint16_t  f1;
};

#pragma pack(push)
#pragma pack(1)
struct S2 {
   int32_t  f0;
   uint8_t  f1;
};
#pragma pack(pop)

union U3 {
   int32_t  f0;
   int32_t  f1;
};


static uint32_t g_19 = 18446744073709551615UL;
static union U3 g_25 = {0x2F3D4794L};
static int32_t g_56 = (-2L);
static struct S2 g_59 = {0x98381653L,0x44L};
static int8_t g_81 = 0x8EL;
static int64_t g_83[2] = {0x244A889BFF34F21DLL,0x244A889BFF34F21DLL};
static int32_t g_85 = 0L;
static int16_t g_86 = (-1L);
static int64_t g_88[1][2] = {{0xF6575EB915481186LL,0xF6575EB915481186LL}};
static int64_t g_94[1][3][3] = {{{(-1L),(-1L),(-1L)},{0L,0x19BE1704BE3C2534LL,0L},{(-1L),(-1L),(-1L)}}};
static int32_t g_95 = 8L;
static int64_t g_96 = 0x27816D4D43A62FBFLL;
static int32_t g_97 = 8L;
static int32_t g_98 = 0x07D1F873L;
static const struct S1 g_105 = {0x253DL,1UL};
static uint64_t g_120 = 1UL;
static int32_t g_131[4] = {1L,1L,1L,1L};
static uint16_t g_132 = 0x5723L;
static struct S2 g_146 = {0x26E093E1L,0xD8L};



static uint16_t  func_1(void);
static int32_t  func_2(union U3  p_3, int8_t  p_4, uint16_t  p_5, uint32_t  p_6, uint32_t  p_7);
static union U3  func_8(uint32_t  p_9, union U3  p_10, struct S2  p_11);
static uint32_t  func_12(const int16_t  p_13, union U3  p_14);




static uint16_t  func_1(void)
{ 
    int32_t l_18 = 0x1CB4E76AL;
    union U3 l_24 = {-7L};
    int64_t l_157 = 0xAAE3D9D297385317LL;
    uint16_t l_216 = 0x186FL;
    uint64_t l_217 = 0x451E7E789F1A27D7LL;
    l_24.f1 = func_2(func_8(func_12(((!(safe_div_func_int32_t_s_s((l_18 , g_19), (safe_lshift_func_int16_t_s_u(((safe_sub_func_uint8_t_u_u(0x1DL, (l_24 , g_19))) <= 0x29L), g_19))))) | 0xADB8L), g_25), l_24, g_146), l_24.f0, g_94[0][2][2], g_88[0][0], l_157);
    l_18 = ((safe_mod_func_int32_t_s_s(((safe_mod_func_int32_t_s_s((safe_unary_minus_func_uint64_t_u(((((l_24.f1 &= 0x0D308A82L) < (safe_add_func_int32_t_s_s(0x60119967L, 0x9F51DABAL))) && (l_157 != g_97)) && l_216))), l_18)) , g_25.f0), g_131[3])) && l_217);
    return g_105.f0;
}



static int32_t  func_2(union U3  p_3, int8_t  p_4, uint16_t  p_5, uint32_t  p_6, uint32_t  p_7)
{ 
    int64_t l_186 = (-1L);
    int32_t l_190[1];
    int32_t l_194 = 0xA3D40197L;
    int i;
    for (i = 0; i < 1; i++)
        l_190[i] = 0L;
    for (g_85 = 0; (g_85 <= 27); g_85 = safe_add_func_int16_t_s_s(g_85, 7))
    { 
        uint16_t l_172[2];
        struct S2 l_173 = {8L,0xF0L};
        int32_t l_174 = (-1L);
        int32_t l_185 = (-10L);
        const int16_t l_191[3][4] = {{4L,0xC22EL,4L,0xC22EL},{4L,0xC22EL,4L,0xC22EL},{4L,0xC22EL,4L,0xC22EL}};
        int i, j;
        for (i = 0; i < 2; i++)
            l_172[i] = 0xA6A1L;
        for (g_132 = 7; (g_132 == 35); g_132++)
        { 
            const struct S0 l_171[1] = {{0xEAL,0x1F27L,0xF2F4L,4294967295UL,1UL}};
            int32_t l_180 = 5L;
            int i;
            if (p_4)
            { 
                struct S2 l_166 = {0x292C6C47L,0x74L};
                p_3.f0 = (g_131[1] = (func_8((safe_sub_func_int32_t_s_s((safe_mul_func_int16_t_s_s((((l_166 , (((safe_add_func_int16_t_s_s(0L, ((g_146.f0 > (((l_171[0] , p_4) <= 0UL) > l_172[1])) , l_166.f0))) , l_166.f1) != 0L)) || l_172[0]) < g_132), g_146.f0)), 0x9016727EL)), g_25, l_173) , g_88[0][1]));
                if (l_172[1])
                    break;
            }
            else
            { 
                l_174 &= g_56;
            }
            for (p_7 = 0; (p_7 >= 49); p_7++)
            { 
                uint16_t l_179 = 0xCDD9L;
                l_173 = g_59;
                g_98 |= ((((l_180 |= (safe_mul_func_uint8_t_u_u((l_174 = (p_4 , l_179)), (-7L)))) >= ((safe_mod_func_int16_t_s_s((safe_mul_func_int8_t_s_s((l_185 = (func_8(l_172[1], g_25, l_173) , p_3.f0)), l_186)), 0x0075L)) , g_105.f1)) && g_97) < l_186);
            }
        }
        g_131[2] = ((safe_mul_func_uint8_t_u_u((g_146.f1 ^= 0xE4L), ((g_25.f0 != (((g_94[0][2][2] ^ ((l_185 &= ((l_190[0] = (safe_unary_minus_func_int16_t_s(g_131[1]))) > l_191[1][3])) & g_94[0][2][2])) < g_94[0][0][2]) | g_131[2])) > 1UL))) <= 3L);
    }
    for (g_85 = 23; (g_85 != (-4)); g_85--)
    { 
        int16_t l_197[4];
        int i;
        for (i = 0; i < 4; i++)
            l_197[i] = 0x3A30L;
        if (l_194)
            break;
        if ((safe_rshift_func_int8_t_s_u(0L, 6)))
        { 
            uint8_t l_207[1];
            int32_t l_208 = 1L;
            int i;
            for (i = 0; i < 1; i++)
                l_207[i] = 0x1AL;
            for (g_120 = 0; (g_120 <= 0); g_120 += 1)
            { 
                uint16_t l_198[3];
                int i;
                for (i = 0; i < 3; i++)
                    l_198[i] = 0x4FB4L;
                l_190[g_120] ^= g_83[(g_120 + 1)];
                l_198[0]++;
                l_208 |= ((((-9L) <= (g_146.f1 = (65534UL & (safe_add_func_uint32_t_u_u((l_190[g_120] = g_83[g_120]), ((p_3.f0 = ((safe_mul_func_uint8_t_u_u((((safe_rshift_func_int8_t_s_u((-1L), 1)) || g_120) > g_25.f1), g_59.f1)) >= p_5)) != l_207[0])))))) == l_197[0]) && 0xA6L);
            }
        }
        else
        { 
            return l_197[0];
        }
    }
    return l_190[0];
}



static union U3  func_8(uint32_t  p_9, union U3  p_10, struct S2  p_11)
{ 
    int32_t l_155[2];
    union U3 l_156 = {0L};
    int i;
    for (i = 0; i < 2; i++)
        l_155[i] = 0L;
    g_95 |= (safe_mod_func_uint8_t_u_u((g_25.f0 , (g_59.f1 = (safe_add_func_int16_t_s_s(((+(safe_lshift_func_int16_t_s_u((p_11.f0 , 0xF4DFL), (l_155[1] = ((~3UL) != 9L))))) >= g_25.f1), p_10.f1)))), g_83[1]));
    return l_156;
}



static uint32_t  func_12(const int16_t  p_13, union U3  p_14)
{ 
    struct S2 l_26 = {0xB166C193L,0xE3L};
    struct S2 l_27 = {0x23EDB395L,0x3DL};
    uint8_t l_41 = 1UL;
    int32_t l_43[5] = {0x62E26A8AL,0x62E26A8AL,0x62E26A8AL,0x62E26A8AL,0x62E26A8AL};
    uint32_t l_49 = 0x9718B2F1L;
    union U3 l_55 = {0x516035E9L};
    int32_t l_62[5][3] = {{(-1L),(-1L),(-1L)},{0xE20E6E86L,0xE20E6E86L,0xE20E6E86L},{(-1L),(-1L),(-1L)},{0xE20E6E86L,0xE20E6E86L,0xE20E6E86L},{(-1L),(-1L),(-1L)}};
    struct S1 l_77 = {0x00FFL,0xCFD1L};
    struct S0 l_117 = {0x89L,0UL,0x52B7L,4294967294UL,0x484CL};
    int i, j;
    l_27 = l_26;
    if ((safe_rshift_func_int16_t_s_u((safe_lshift_func_int16_t_s_s((p_13 , p_13), (0xE67B38EBL ^ p_14.f0))), g_25.f0)))
    { 
        uint32_t l_40 = 0UL;
        struct S0 l_63 = {0x0DL,0x2204L,-1L,0UL,0xB92BL};
        int32_t l_73 = (-5L);
        const struct S1 l_76 = {65530UL,1UL};
        int32_t l_91 = 0xCACAAAB2L;
        uint16_t l_100 = 65535UL;
        if ((safe_sub_func_uint16_t_u_u(0UL, (0L ^ p_13))))
        { 
            int32_t l_42[4][5][2] = {{{(-1L),(-1L)},{(-1L),(-1L)},{(-1L),(-1L)},{(-1L),(-1L)},{(-1L),(-1L)}},{{(-1L),(-1L)},{(-1L),(-1L)},{(-1L),(-1L)},{(-1L),(-1L)},{(-1L),(-1L)}},{{(-1L),(-1L)},{(-1L),(-1L)},{(-1L),(-1L)},{(-1L),(-1L)},{(-1L),(-1L)}},{{(-1L),(-1L)},{(-1L),(-1L)},{(-1L),(-1L)},{(-1L),(-1L)},{(-1L),(-1L)}}};
            const struct S0 l_54 = {3L,0xF1FCL,0xBFF9L,0x46E0AEE4L,65527UL};
            struct S2 l_60 = {-1L,0xBBL};
            int i, j, k;
            if ((safe_unary_minus_func_int8_t_s((g_25.f1 != (safe_rshift_func_int8_t_s_s(p_14.f0, (safe_mul_func_int16_t_s_s(((!(p_13 , (((((l_26.f0 | 0x55ADB51FL) == 0xA82BL) && 18446744073709551615UL) , p_14.f1) & l_40))) , p_14.f0), l_41))))))))
            { 
                g_25.f1 = 0x394A737BL;
            }
            else
            { 
                uint32_t l_44[3];
                int i;
                for (i = 0; i < 3; i++)
                    l_44[i] = 0UL;
                l_44[0]++;
            }
            for (p_14.f0 = (-26); (p_14.f0 == 6); p_14.f0 = safe_add_func_int8_t_s_s(p_14.f0, 1))
            { 
                l_49++;
                l_42[0][0][0] = ((safe_add_func_uint32_t_u_u((l_54 , (0L ^ (g_56 = (((l_55 = g_25) , (g_25.f0 <= 4294967291UL)) != g_25.f0)))), g_19)) || l_49);
            }
            g_25.f1 &= (safe_rshift_func_int16_t_s_u(7L, ((l_60 = g_59) , (~(p_14.f0 = l_62[0][0])))));
        }
        else
        { 
            uint64_t l_70[2];
            uint64_t l_74 = 18446744073709551606UL;
            struct S2 l_75 = {0x683D5260L,0x69L};
            int32_t l_82 = 0x3C4F9076L;
            int32_t l_87 = 0xB275DCB4L;
            int32_t l_90 = 0xA5AF80CEL;
            int i;
            for (i = 0; i < 2; i++)
                l_70[i] = 18446744073709551615UL;
            l_74 = (l_63 , ((safe_lshift_func_uint16_t_u_u(((safe_mul_func_uint16_t_u_u(((safe_mul_func_int16_t_s_s(l_70[0], g_59.f0)) < (l_73 = (safe_lshift_func_uint8_t_u_s(l_70[0], l_40)))), 3L)) && 253UL), g_25.f0)) >= p_13));
            if (g_59.f1)
            { 
                return l_74;
            }
            else
            { 
                g_59 = l_75;
                l_77 = l_76;
                g_81 &= (safe_lshift_func_int16_t_s_s(g_25.f1, (+p_13)));
            }
            for (l_75.f0 = 4; (l_75.f0 >= 0); l_75.f0 -= 1)
            { 
                int32_t l_84 = 0x916490A0L;
                int32_t l_89 = 3L;
                int32_t l_92 = 0x3E8DF325L;
                int32_t l_93 = 0L;
                int32_t l_99[5][1][2] = {{{0x447E3892L,0L}},{{0L,0x447E3892L}},{{0L,0L}},{{0x447E3892L,0L}},{{0L,0x447E3892L}}};
                int i, j, k;
                l_100--;
                g_59 = g_59;
            }
        }
    }
    else
    { 
        uint16_t l_108[4][2][3];
        int32_t l_111 = 0xE06325DDL;
        struct S2 l_118 = {0L,252UL};
        int32_t l_130[3][3][2] = {{{0x707C2336L,0x707C2336L},{0x6DCB1400L,0x707C2336L},{0x707C2336L,(-1L)}},{{0xD739AC8FL,1L},{0x6DCB1400L,0xD739AC8FL},{1L,(-1L)}},{{1L,0xD739AC8FL},{0x6DCB1400L,1L},{0xD739AC8FL,(-1L)}}};
        int i, j, k;
        for (i = 0; i < 4; i++)
        {
            for (j = 0; j < 2; j++)
            {
                for (k = 0; k < 3; k++)
                    l_108[i][j][k] = 0x144DL;
            }
        }
        if (((safe_rshift_func_uint16_t_u_u(0UL, ((g_105 , (safe_sub_func_int64_t_s_s(0xACF152CE29BE908ALL, l_26.f1))) || p_14.f0))) == g_19))
        { 
            uint32_t l_112 = 0UL;
            int32_t l_119 = 0xC1666049L;
            l_108[1][1][0]++;
            l_112++;
            for (g_59.f0 = 1; (g_59.f0 >= 0); g_59.f0 = safe_sub_func_int32_t_s_s(g_59.f0, 8))
            { 
                l_118 = (l_117 , l_27);
                g_120++;
            }
        }
        else
        { 
            int8_t l_129 = (-8L);
            int64_t l_135 = 1L;
            int32_t l_136[3];
            int i;
            for (i = 0; i < 3; i++)
                l_136[i] = 3L;
            l_136[2] = ((safe_mod_func_uint64_t_u_u((safe_sub_func_int8_t_s_s(((g_83[0] ^ (((l_111 ^= g_88[0][1]) && (g_59.f1 = g_83[0])) >= ((safe_sub_func_uint8_t_u_u((++g_132), (l_135 ^= (g_105 , l_130[0][1][1])))) < p_14.f1))) > l_129), g_85)), 0xF7495786F59E05BBLL)) & l_129);
        }
        l_62[1][1] = ((l_111 = (safe_add_func_uint8_t_u_u(((safe_sub_func_uint32_t_u_u(g_86, (safe_unary_minus_func_int32_t_s((p_14.f0 = l_111))))) , (g_81 , ((safe_mul_func_int16_t_s_s((safe_div_func_int16_t_s_s((l_118.f0 , l_130[1][1][1]), g_94[0][2][2])), l_130[1][1][1])) > g_25.f0))), 0x8CL))) >= l_26.f0);
    }
    return p_14.f1;
}





int test_main(void)
{
    int i, j, k;
    int print_hash_value = 0;

    platform_main_begin();
    crc32_gentab();
    func_1();
    transparent_crc(g_19, "g_19", print_hash_value);
    transparent_crc(g_25.f0, "g_25.f0", print_hash_value);
    transparent_crc(g_25.f1, "g_25.f1", print_hash_value);
    transparent_crc(g_56, "g_56", print_hash_value);
    transparent_crc(g_59.f0, "g_59.f0", print_hash_value);
    transparent_crc(g_59.f1, "g_59.f1", print_hash_value);
    transparent_crc(g_81, "g_81", print_hash_value);
    for (i = 0; i < 2; i++)
    {
        transparent_crc(g_83[i], "g_83[i]", print_hash_value);

    }
    transparent_crc(g_85, "g_85", print_hash_value);
    transparent_crc(g_86, "g_86", print_hash_value);
    for (i = 0; i < 1; i++)
    {
        for (j = 0; j < 2; j++)
        {
            transparent_crc(g_88[i][j], "g_88[i][j]", print_hash_value);

        }
    }
    for (i = 0; i < 1; i++)
    {
        for (j = 0; j < 3; j++)
        {
            for (k = 0; k < 3; k++)
            {
                transparent_crc(g_94[i][j][k], "g_94[i][j][k]", print_hash_value);

            }
        }
    }
    transparent_crc(g_95, "g_95", print_hash_value);
    transparent_crc(g_96, "g_96", print_hash_value);
    transparent_crc(g_97, "g_97", print_hash_value);
    transparent_crc(g_98, "g_98", print_hash_value);
    transparent_crc(g_105.f0, "g_105.f0", print_hash_value);
    transparent_crc(g_105.f1, "g_105.f1", print_hash_value);
    transparent_crc(g_120, "g_120", print_hash_value);
    for (i = 0; i < 4; i++)
    {
        transparent_crc(g_131[i], "g_131[i]", print_hash_value);

    }
    transparent_crc(g_132, "g_132", print_hash_value);
    transparent_crc(g_146.f0, "g_146.f0", print_hash_value);
    transparent_crc(g_146.f1, "g_146.f1", print_hash_value);
    return (int)(crc32_context ^ 0xFFFFFFFFUL);
}
