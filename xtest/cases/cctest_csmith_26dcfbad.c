// SPDX-License-Identifier: GPL-3.0
// cctest_csmith_26dcfbad.c --- cctest case csmith_26dcfbad (csmith seed 652016557)
// Copyright (c) 2026 Jakob Kastelic

/* @expect 0x8ed7993f */
/* @exp_ticks 0x1ff3 */
/* @sim_err 4979 */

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

// Options:   -s 652016557 -o /tmp/csmith_gen_x3faft_v/csmith.c --concise --no-pointers --no-volatiles --no-volatile-pointers --no-bitfields --max-funcs 4 --max-block-size 3 --max-block-depth 3 --max-expr-complexity 5 --max-array-dim 3 --max-array-len-per-dim 5 --max-struct-fields 6 --max-union-fields 4

static long __undefined;


struct S0 {
   uint64_t  f0;
   int8_t  f1;
   int32_t  f2;
   int32_t  f3;
};

#pragma pack(push)
#pragma pack(1)
struct S1 {
   struct S0  f0;
   const int16_t  f1;
   int8_t  f2;
   uint16_t  f3;
   int64_t  f4;
};
#pragma pack(pop)

union U2 {
   int8_t  f0;
   int32_t  f1;
   uint8_t  f2;
   int64_t  f3;
};

union U3 {
   uint8_t  f0;
   uint8_t  f1;
};


static uint32_t g_15 = 18446744073709551606UL;
static uint16_t g_25 = 0x1E04L;
static int32_t g_50[4][5][2] = {{{0xB2D4AD44L,0x97DE2E51L},{4L,4L},{0x97DE2E51L,0xB2D4AD44L},{(-1L),0xB2D4AD44L},{0x97DE2E51L,4L}},{{4L,0x97DE2E51L},{0xB2D4AD44L,(-1L)},{0xB2D4AD44L,0x97DE2E51L},{4L,4L},{0x97DE2E51L,0xB2D4AD44L}},{{(-1L),0xB2D4AD44L},{0x97DE2E51L,4L},{4L,0x97DE2E51L},{0xB2D4AD44L,(-1L)},{0xB2D4AD44L,0x97DE2E51L}},{{4L,4L},{0x97DE2E51L,0xB2D4AD44L},{(-1L),0xB2D4AD44L},{0x97DE2E51L,4L},{4L,0x97DE2E51L}}};
static int16_t g_63 = 0x6677L;
static uint16_t g_66 = 65529UL;
static struct S0 g_69 = {1UL,-1L,0L,0L};
static int32_t g_100 = 0x0E956D33L;
static union U3 g_104[1] = {{0x1EL}};
static struct S1 g_174 = {{0x9F6BAA5DA81958DDLL,0L,-9L,0x70F16229L},-1L,-6L,0x6C5CL,1L};
static union U3 g_262 = {1UL};
static uint16_t g_291 = 9UL;
static struct S1 g_314 = {{0x541F4F6CBA468E97LL,1L,1L,0x8F03E516L},0x1744L,0xEFL,0x7003L,6L};



static const uint32_t  func_1(void);
static int16_t  func_4(uint32_t  p_5, struct S0  p_6, int32_t  p_7, union U3  p_8, uint8_t  p_9);
static uint32_t  func_10(int64_t  p_11, uint16_t  p_12, uint32_t  p_13, uint8_t  p_14);
static uint64_t  func_16(uint8_t  p_17, uint8_t  p_18, const int8_t  p_19, int64_t  p_20, uint32_t  p_21);




static const uint32_t  func_1(void)
{ 
    int32_t l_22[1][1];
    union U3 l_30 = {8UL};
    int8_t l_31[5] = {0xFAL,0xFAL,0xFAL,0xFAL,0xFAL};
    int32_t l_260[2];
    struct S0 l_261 = {0xB8D6C72585D44CC3LL,0x1CL,0x50E55875L,-8L};
    uint16_t l_336[1];
    struct S1 l_337 = {{0x8F8B718220034B15LL,0x33L,0xBA5CBCEEL,0x9220F0BBL},0x8EA5L,-1L,0xA1F5L,0x7CFA7BE4CF603A90LL};
    int8_t l_338 = (-1L);
    int i, j;
    for (i = 0; i < 1; i++)
    {
        for (j = 0; j < 1; j++)
            l_22[i][j] = (-1L);
    }
    for (i = 0; i < 2; i++)
        l_260[i] = 0x9002E632L;
    for (i = 0; i < 1; i++)
        l_336[i] = 0UL;
    if ((safe_div_func_int64_t_s_s(((func_4((l_260[1] = func_10(g_15, ((func_16(((l_22[0][0] | (safe_sub_func_int32_t_s_s(((g_25 = l_22[0][0]) || ((safe_rshift_func_int16_t_s_u((safe_lshift_func_int8_t_s_s((l_30 , g_15), g_25)), 10)) && 0x9A54E587L)), l_22[0][0]))) < 0xD683A7EFL), l_31[1], g_15, l_22[0][0], g_15) == l_22[0][0]) && 1L), g_69.f2, g_69.f1)), l_261, l_30.f0, g_262, g_174.f0.f0) > 0x4E42L) != l_31[1]), l_22[0][0])))
    { 
        uint64_t l_280 = 1UL;
        struct S0 l_292[1][3][3] = {{{{0xA491E4C795E8D71BLL,0x15L,-1L,-1L},{0xA491E4C795E8D71BLL,0x15L,-1L,-1L},{0xA491E4C795E8D71BLL,0x15L,-1L,-1L}},{{0x1F52BABF6958CDF2LL,0xC5L,0xBC21BE6DL,0x22A88387L},{0x1F52BABF6958CDF2LL,0xC5L,0xBC21BE6DL,0x22A88387L},{0x1F52BABF6958CDF2LL,0xC5L,0xBC21BE6DL,0x22A88387L}},{{0xA491E4C795E8D71BLL,0x15L,-1L,-1L},{0xA491E4C795E8D71BLL,0x15L,-1L,-1L},{0xA491E4C795E8D71BLL,0x15L,-1L,-1L}}}};
        int i, j, k;
        g_69.f3 = (safe_mul_func_uint8_t_u_u(((l_280 = (safe_lshift_func_int8_t_s_u((safe_unary_minus_func_uint64_t_u(g_50[3][3][0])), ((g_25 || ((safe_add_func_uint64_t_u_u((l_260[1] = (safe_mod_func_uint8_t_u_u((safe_add_func_uint64_t_u_u((safe_add_func_int32_t_s_s(g_174.f1, (l_260[0] | 1UL))), l_260[0])), g_69.f2))), g_174.f0.f2)) > g_262.f1)) ^ g_174.f0.f2)))) && g_262.f1), 0x51L));
        g_69.f2 = (g_174.f0.f2 = (0L || (g_104[0].f1 , (safe_add_func_int8_t_s_s(((safe_sub_func_uint64_t_u_u(((0xF6992F350E1C6C22LL != (safe_lshift_func_int16_t_s_s((l_260[1] = ((l_261.f2 = (safe_mul_func_uint16_t_u_u((safe_lshift_func_uint8_t_u_u(g_104[0].f0, g_69.f2)), g_25))) , 0L)), g_291))) != l_280), g_50[3][3][0])) <= 2UL), 0x27L)))));
        for (g_174.f0.f1 = 0; (g_174.f0.f1 <= 1); g_174.f0.f1 += 1)
        { 
            int8_t l_312 = (-1L);
            l_261 = l_292[0][2][2];
            for (g_174.f2 = 0; (g_174.f2 <= 1); g_174.f2 += 1)
            { 
                int8_t l_315 = 0x23L;
                int32_t l_316[3][2][4] = {{{0x8B59EA32L,0L,0x207660B6L,0x014A2D4AL},{0x1B79BA9FL,4L,0x1B79BA9FL,0x014A2D4AL}},{{0x207660B6L,0L,0x8B59EA32L,6L},{0L,0xA6977314L,0L,0L}},{{1L,1L,0L,0x1B79BA9FL},{0L,0xF46207BFL,0x8B59EA32L,0xA6977314L}}};
                int i, j, k;
                l_261.f3 &= (safe_mod_func_int32_t_s_s((safe_mul_func_int8_t_s_s(((safe_mul_func_uint16_t_u_u((safe_unary_minus_func_uint32_t_u((safe_lshift_func_uint8_t_u_u((safe_lshift_func_uint8_t_u_u(((--g_174.f3) <= ((safe_rshift_func_int8_t_s_s((g_174.f0.f2 | (safe_lshift_func_int16_t_s_u(((safe_mod_func_int8_t_s_s(g_174.f2, l_312)) ^ ((+(g_314 , 0L)) & l_315)), l_292[0][2][2].f1))), 7)) <= 5L)), 0)), l_312)))), 65535UL)) || l_315), l_312)), l_292[0][2][2].f3));
                l_316[0][1][0] = (1L == 0xC2L);
                if (l_312)
                    continue;
            }
        }
    }
    else
    { 
        uint32_t l_321 = 0x73CA451FL;
        uint32_t l_322 = 0x7AF316F5L;
        int32_t l_323 = 0x3F947EABL;
        g_100 |= (l_323 ^= (safe_mul_func_uint8_t_u_u(252UL, (+(((((+((l_322 = (255UL != (g_69.f3 | ((l_321 <= g_314.f0.f3) || l_321)))) <= 4UL)) , g_25) , g_314.f2) > g_174.f0.f0) == l_261.f0)))));
    }
    g_100 = ((safe_add_func_int64_t_s_s((l_30 , ((g_314.f4 > (((safe_mul_func_int8_t_s_s((safe_rshift_func_int16_t_s_u(((safe_div_func_uint64_t_u_u((((((((g_174.f0 , ((safe_mul_func_uint16_t_u_u((safe_lshift_func_int8_t_s_s(((l_30.f1 & 1UL) || l_336[0]), 3)), l_261.f1)) ^ l_22[0][0])) , g_69.f0) <= g_69.f1) | 0x4D4363F34B4380D1LL) == l_22[0][0]) , l_337) , 0xA8C9D4E104320FEFLL), l_336[0])) ^ 0x4DFEE030L), g_15)), 0x82L)) && l_22[0][0]) == l_338)) , g_69.f0)), 0x3FAF5FAFC0084AF5LL)) && g_50[3][3][0]);
    return g_69.f1;
}



static int16_t  func_4(uint32_t  p_5, struct S0  p_6, int32_t  p_7, union U3  p_8, uint8_t  p_9)
{ 
    int16_t l_263[1];
    uint64_t l_264 = 18446744073709551610UL;
    int i;
    for (i = 0; i < 1; i++)
        l_263[i] = (-9L);
    ++l_264;
    p_6 = g_69;
    return g_69.f1;
}



static uint32_t  func_10(int64_t  p_11, uint16_t  p_12, uint32_t  p_13, uint8_t  p_14)
{ 
    struct S0 l_105 = {0x3E385C008FFC656BLL,0x9CL,7L,0L};
    int64_t l_106 = 0xA2CAD0F001985D36LL;
    uint8_t l_221 = 0x2CL;
    union U2 l_243 = {0xE7L};
    const uint8_t l_258 = 1UL;
    l_105 = (g_104[0] , (g_69 = l_105));
    if ((l_106 = 0x4BCF314CL))
    { 
        uint32_t l_108 = 0UL;
        for (g_63 = 1; (g_63 >= 0); g_63 -= 1)
        { 
            uint32_t l_107 = 18446744073709551613UL;
            for (p_12 = 0; (p_12 <= 1); p_12 += 1)
            { 
                if (p_11)
                    break;
                return g_100;
            }
            for (g_66 = 0; (g_66 <= 0); g_66 += 1)
            { 
                int i;
                g_69.f3 = (0xFAL || (((252UL ^ (((l_108 = l_107) , g_104[g_66]) , (-4L))) < g_104[g_66].f0) < 0L));
            }
        }
    }
    else
    { 
        int32_t l_111[4] = {0xF82D9EA5L,0xF82D9EA5L,0xF82D9EA5L,0xF82D9EA5L};
        struct S0 l_122 = {18446744073709551615UL,-1L,-2L,0x009C7E4FL};
        int i;
        l_105.f3 &= (safe_rshift_func_uint16_t_u_s(l_111[1], ((safe_mul_func_uint8_t_u_u(((safe_mod_func_uint16_t_u_u(((safe_div_func_int64_t_s_s(((safe_lshift_func_uint8_t_u_s(g_50[0][1][1], 0)) >= (((g_69 = g_69) , 0x0116228B080850C1LL) <= g_63)), l_111[0])) == g_104[0].f0), l_111[1])) & 4294967290UL), l_105.f2)) || p_14)));
        g_69 = l_122;
        g_100 = ((l_105.f3 = p_13) , p_14);
    }
    if ((((safe_add_func_uint64_t_u_u((65532UL != (((safe_div_func_int64_t_s_s(1L, p_13)) <= (safe_add_func_int8_t_s_s(l_105.f1, 2L))) < g_104[0].f1)), p_11)) , l_105.f0) == g_15))
    { 
        uint16_t l_162 = 0x7ECBL;
        int32_t l_165 = 0x078386D6L;
        int32_t l_168 = 1L;
        if (g_104[0].f1)
        { 
            int64_t l_132 = 1L;
            uint16_t l_143 = 7UL;
            int32_t l_166 = 1L;
            struct S0 l_169 = {0x26997C5296CB076ELL,-1L,0x5DE77700L,0x42C73BDDL};
            if (((((~(safe_div_func_int8_t_s_s((l_132 ^ ((p_12 = p_12) >= (safe_div_func_int16_t_s_s(0x2DFFL, 0xBDE4L)))), g_69.f2))) <= 0x3CL) > p_14) ^ 1L))
            { 
                int16_t l_141 = (-9L);
                l_143 = (safe_add_func_int8_t_s_s((safe_mod_func_uint32_t_u_u((((safe_lshift_func_int8_t_s_u(l_141, g_25)) ^ ((+(p_11 | g_100)) && 0xC17101716674BE70LL)) , p_13), g_100)), p_13));
            }
            else
            { 
                uint8_t l_167 = 255UL;
                l_168 &= (g_100 = (safe_rshift_func_int16_t_s_u((+((((safe_mod_func_uint32_t_u_u((((4UL && ((g_100 , (safe_sub_func_int16_t_s_s(((safe_rshift_func_int8_t_s_u((~((((0x82FDL && (safe_mul_func_uint8_t_u_u((safe_add_func_int16_t_s_s((safe_div_func_int8_t_s_s((l_166 &= (l_165 |= ((safe_div_func_uint32_t_u_u((((--l_162) ^ g_69.f0) >= 0x27L), 0x8AAE4855L)) > g_69.f2))), l_132)), p_11)), l_167))) <= (-2L)) <= 0x8F5FL) && p_12)), g_104[0].f0)) < g_50[0][1][0]), p_11))) > p_14)) >= g_69.f0) || 65535UL), p_13)) > p_12) & 0xB43409B365E47C54LL) || l_132)), 12)));
                g_69 = l_169;
            }
        }
        else
        { 
            uint8_t l_200 = 0xA8L;
            for (g_15 = 0; (g_15 <= 1); g_15 += 1)
            { 
                g_100 &= (safe_rshift_func_uint16_t_u_u((safe_mul_func_uint8_t_u_u((g_174 , (g_104[0].f1 = (l_165 = (safe_mod_func_int16_t_s_s((safe_mod_func_uint8_t_u_u(0UL, g_174.f1)), (safe_div_func_int8_t_s_s(p_14, 0xA3L))))))), g_174.f4)), 0));
                g_174.f0.f2 = (safe_add_func_uint16_t_u_u(((g_174 , ((l_105.f2 = ((safe_add_func_int64_t_s_s(((safe_div_func_int8_t_s_s((((((l_165 = ((safe_rshift_func_uint16_t_u_s((safe_mul_func_uint16_t_u_u((safe_unary_minus_func_uint8_t_u((p_12 <= ((l_168 = (l_105 , ((g_63 &= ((safe_mod_func_uint32_t_u_u(((((((l_105.f3 = (safe_add_func_int8_t_s_s(((safe_mod_func_uint8_t_u_u((((safe_mul_func_uint8_t_u_u(l_200, 0xB3L)) , l_168) , 247UL), g_69.f0)) < 1UL), 0x17L))) == g_174.f0.f2) <= l_168) < 0x8961DA0AB2DEA74BLL) > l_105.f1) <= g_174.f3), 0xB7FD2DEEL)) | g_66)) | p_12))) , 1L)))), 0x6FDDL)), p_14)) > g_174.f0.f1)) <= 0x574D665BL) == p_13) == l_162) > g_69.f1), l_105.f1)) , 0L), l_200)) , l_200)) != (-4L))) | p_13), p_12));
                g_100 = (safe_add_func_int64_t_s_s(((((safe_lshift_func_int8_t_s_s(g_63, ((safe_mul_func_uint8_t_u_u(p_11, (g_104[0].f1 = ((safe_sub_func_int64_t_s_s((0xBAFCL & p_13), 0xA9B80D4FA0CD8363LL)) >= 3L)))) | 0x8F64L))) > l_168) , g_15) || p_12), p_14));
            }
            g_174.f0.f2 = ((g_174.f0.f2 > (((safe_lshift_func_int16_t_s_s(((safe_mul_func_int16_t_s_s((safe_sub_func_int32_t_s_s((safe_mul_func_uint16_t_u_u((g_174.f3 = ((p_13 | 0x1307L) || (safe_rshift_func_uint8_t_u_u((safe_lshift_func_int8_t_s_u((p_13 != p_12), g_25)), 5)))), g_50[3][3][0])), l_221)), 0x4EC7L)) , g_174.f0.f1), 12)) > p_12) && 0UL)) >= 0x2E78B223L);
        }
    }
    else
    { 
        int32_t l_226 = 0xC6C6E832L;
        int32_t l_259 = 0x0AC9281EL;
        for (g_69.f0 = (-26); (g_69.f0 >= 34); g_69.f0++)
        { 
            int8_t l_230[4];
            int8_t l_233 = 0x50L;
            int32_t l_244 = 1L;
            int32_t l_245 = 0xDB09FE85L;
            int i;
            for (i = 0; i < 4; i++)
                l_230[i] = 0x3AL;
            l_105 = g_69;
            if ((((((safe_add_func_uint16_t_u_u(0x422EL, l_226)) && (safe_lshift_func_uint16_t_u_s(((0x22L | g_104[0].f1) , g_104[0].f1), p_14))) <= 1L) >= g_69.f1) >= l_226))
            { 
                struct S0 l_229 = {0xCD18250D6889F079LL,1L,-1L,0xB66617ECL};
                uint64_t l_239 = 0xC88365F3817B0A88LL;
                l_229 = g_174.f0;
                l_233 = ((g_174.f2 | (l_230[0] & 9UL)) ^ ((((safe_sub_func_uint64_t_u_u(0UL, g_69.f2)) & g_66) < g_104[0].f1) && 0L));
                g_174.f0.f2 |= (((safe_sub_func_int32_t_s_s(((((safe_unary_minus_func_int16_t_s(g_174.f2)) <= (safe_div_func_int8_t_s_s(l_239, (((((safe_add_func_int16_t_s_s((+(l_243 , (p_13 <= 0xC19C0097L))), 0L)) || p_12) >= 0x3AF24A4CL) & p_12) , g_25)))) < 0xE2L) == l_226), l_229.f2)) != l_105.f3) || g_174.f3);
            }
            else
            { 
                uint16_t l_246 = 0x85D3L;
                l_246++;
            }
            for (p_12 = 0; (p_12 <= 3); p_12 += 1)
            { 
                int32_t l_257 = 0x293AB697L;
                int i;
                l_259 = (((safe_rshift_func_int8_t_s_u(((l_230[p_12] | (((safe_div_func_uint32_t_u_u(p_11, 0x800A9CB6L)) == ((l_257 |= (safe_lshift_func_int8_t_s_u(l_230[p_12], 3))) && 4294967295UL)) < p_11)) != l_258), p_13)) == l_226) | g_15);
                g_174.f0.f2 ^= 0xAEBFF18DL;
            }
        }
    }
    return g_63;
}



static uint64_t  func_16(uint8_t  p_17, uint8_t  p_18, const int8_t  p_19, int64_t  p_20, uint32_t  p_21)
{ 
    uint32_t l_48 = 0xE2AD21DDL;
    int32_t l_49 = 0xF51B4373L;
    int32_t l_51[2][2];
    uint32_t l_101 = 0UL;
    int i, j;
    for (i = 0; i < 2; i++)
    {
        for (j = 0; j < 2; j++)
            l_51[i][j] = 0x90438315L;
    }
    if (((safe_add_func_uint8_t_u_u((g_50[3][3][0] = ((safe_sub_func_int32_t_s_s((safe_mod_func_uint64_t_u_u(18446744073709551608UL, g_25)), (safe_div_func_uint32_t_u_u((safe_mod_func_int8_t_s_s((safe_mod_func_int32_t_s_s((safe_add_func_uint32_t_u_u(((l_49 = (((p_18 , (safe_sub_func_uint8_t_u_u(253UL, (-1L)))) ^ p_20) >= l_48)) || p_18), g_15)), l_48)), l_48)), p_19)))) != p_20)), l_51[0][0])) | p_19))
    { 
        union U2 l_62 = {0xF4L};
        int32_t l_64 = (-1L);
        int32_t l_65 = (-3L);
        l_49 ^= (safe_sub_func_int64_t_s_s(((g_15 != 0x785BL) , ((safe_lshift_func_uint16_t_u_s(((((l_51[1][1] = (safe_add_func_uint32_t_u_u(((safe_div_func_uint16_t_u_u((((l_62 , (g_15 <= l_48)) != p_21) , 0x27C2L), l_51[0][0])) , g_50[3][3][0]), l_51[0][0]))) > g_25) | 0x8E58409478453370LL) | 0L), g_25)) && 0x5DBDFDDCA65D264ALL)), p_21));
        --g_66;
    }
    else
    { 
        struct S0 l_70 = {0xDB42E276980504C9LL,0xCCL,0L,0xF6133985L};
        struct S0 l_71 = {0UL,0xEDL,-1L,0xDEECC15CL};
        uint32_t l_95 = 18446744073709551615UL;
        l_71 = (g_69 , (l_70 = g_69));
        for (g_63 = (-15); (g_63 >= 8); g_63++)
        { 
            uint8_t l_80[1][2];
            union U3 l_90 = {9UL};
            struct S0 l_91[2] = {{0UL,9L,0xE64C941EL,-1L},{0UL,9L,0xE64C941EL,-1L}};
            struct S1 l_98 = {{0x4EC293C9755A17A5LL,-1L,0x7D616EC0L,-2L},5L,7L,0x93EFL,0x9D668DAB47FCA77BLL};
            int i, j;
            for (i = 0; i < 1; i++)
            {
                for (j = 0; j < 2; j++)
                    l_80[i][j] = 0UL;
            }
            for (l_71.f2 = 0; (l_71.f2 <= (-29)); l_71.f2 = safe_sub_func_int32_t_s_s(l_71.f2, 5))
            { 
                uint16_t l_81 = 0x8ED9L;
                l_81 = (safe_div_func_uint16_t_u_u(g_25, (safe_mul_func_uint16_t_u_u((((-1L) == 0x0596E72DL) > l_80[0][0]), g_66))));
                if (g_50[3][3][0])
                    continue;
            }
            if ((safe_div_func_int8_t_s_s((g_69.f2 <= (safe_sub_func_uint64_t_u_u((((l_49 ^= (safe_mul_func_int16_t_s_s((((l_70.f0 >= 255UL) && (safe_mod_func_uint32_t_u_u(g_50[3][3][0], p_19))) <= l_71.f3), l_70.f1))) , l_90) , 0xCB54A3E88205D614LL), 0xAB163B6BA6FA0F5ALL))), g_25)))
            { 
                struct S0 l_92 = {0x81004047E6052A73LL,0L,0x9CC16C41L,9L};
                l_92 = l_91[1];
                if (l_49)
                    break;
            }
            else
            { 
                l_91[1] = l_91[1];
                return p_17;
            }
            if ((safe_mul_func_int16_t_s_s((-1L), 0xAEB4L)))
            { 
                l_70.f3 = (l_95 == ((safe_mod_func_uint8_t_u_u((g_69.f1 || (l_98 , 18446744073709551615UL)), 0xE2L)) < 0x0FD8B347L));
                if (g_69.f0)
                    break;
            }
            else
            { 
                struct S0 l_99 = {1UL,-1L,-1L,0xC0B5FFC7L};
                l_99 = l_99;
                if (l_99.f1)
                    continue;
                l_99 = l_71;
            }
        }
    }
    ++l_101;
    return l_49;
}





int test_main(void)
{
    int i, j, k;
    int print_hash_value = 0;

    platform_main_begin();
    crc32_gentab();
    func_1();
    transparent_crc(g_15, "g_15", print_hash_value);
    transparent_crc(g_25, "g_25", print_hash_value);
    for (i = 0; i < 4; i++)
    {
        for (j = 0; j < 5; j++)
        {
            for (k = 0; k < 2; k++)
            {
                transparent_crc(g_50[i][j][k], "g_50[i][j][k]", print_hash_value);

            }
        }
    }
    transparent_crc(g_63, "g_63", print_hash_value);
    transparent_crc(g_66, "g_66", print_hash_value);
    transparent_crc(g_69.f0, "g_69.f0", print_hash_value);
    transparent_crc(g_69.f1, "g_69.f1", print_hash_value);
    transparent_crc(g_69.f2, "g_69.f2", print_hash_value);
    transparent_crc(g_69.f3, "g_69.f3", print_hash_value);
    transparent_crc(g_100, "g_100", print_hash_value);
    for (i = 0; i < 1; i++)
    {
        transparent_crc(g_104[i].f0, "g_104[i].f0", print_hash_value);
        transparent_crc(g_104[i].f1, "g_104[i].f1", print_hash_value);

    }
    transparent_crc(g_174.f0.f0, "g_174.f0.f0", print_hash_value);
    transparent_crc(g_174.f0.f1, "g_174.f0.f1", print_hash_value);
    transparent_crc(g_174.f0.f2, "g_174.f0.f2", print_hash_value);
    transparent_crc(g_174.f0.f3, "g_174.f0.f3", print_hash_value);
    transparent_crc(g_174.f1, "g_174.f1", print_hash_value);
    transparent_crc(g_174.f2, "g_174.f2", print_hash_value);
    transparent_crc(g_174.f3, "g_174.f3", print_hash_value);
    transparent_crc(g_174.f4, "g_174.f4", print_hash_value);
    transparent_crc(g_262.f0, "g_262.f0", print_hash_value);
    transparent_crc(g_262.f1, "g_262.f1", print_hash_value);
    transparent_crc(g_291, "g_291", print_hash_value);
    transparent_crc(g_314.f0.f0, "g_314.f0.f0", print_hash_value);
    transparent_crc(g_314.f0.f1, "g_314.f0.f1", print_hash_value);
    transparent_crc(g_314.f0.f2, "g_314.f0.f2", print_hash_value);
    transparent_crc(g_314.f0.f3, "g_314.f0.f3", print_hash_value);
    transparent_crc(g_314.f1, "g_314.f1", print_hash_value);
    transparent_crc(g_314.f2, "g_314.f2", print_hash_value);
    transparent_crc(g_314.f3, "g_314.f3", print_hash_value);
    transparent_crc(g_314.f4, "g_314.f4", print_hash_value);
    return (int)(crc32_context ^ 0xFFFFFFFFUL);
}
