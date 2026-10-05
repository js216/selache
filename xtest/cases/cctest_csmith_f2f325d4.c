// SPDX-License-Identifier: GPL-3.0
// cctest_csmith_f2f325d4.c --- cctest case csmith_f2f325d4 (csmith seed 4076021204)
// Copyright (c) 2026 Jakob Kastelic

/* @expect 0x2106bef4 */
/* @exp_ticks 0x10ae */
/* @sim_err 4.09 */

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

// Options:   -s 4076021204 -o /tmp/csmith_gen_fojz64g6/csmith.c --concise --no-pointers --no-volatiles --no-volatile-pointers --no-bitfields --max-funcs 4 --max-block-size 3 --max-block-depth 3 --max-expr-complexity 5 --max-array-dim 3 --max-array-len-per-dim 5 --max-struct-fields 6 --max-union-fields 4

static long __undefined;


struct S0 {
   int8_t  f0;
   uint8_t  f1;
   int8_t  f2;
};

#pragma pack(push)
#pragma pack(1)
struct S1 {
   int64_t  f0;
};
#pragma pack(pop)

union U2 {
   uint16_t  f0;
};


static uint64_t g_11 = 0xD210EC3203BD6525LL;
static union U2 g_43 = {65526UL};
static int32_t g_46 = 6L;
static uint16_t g_54[2] = {0x91BFL,0x91BFL};
static struct S0 g_144 = {0x15L,255UL,-1L};
static uint64_t g_154 = 18446744073709551615UL;
static struct S1 g_185[5][2][5] = {{{{0x84AA6036CB78A07DLL},{0xAA9AA2B5C891F83FLL},{0x78119176D0589183LL},{-1L},{0xAA9AA2B5C891F83FLL}},{{0xACA1CDE3425DD392LL},{1L},{-1L},{1L},{0xACA1CDE3425DD392LL}}},{{{0xAA9AA2B5C891F83FLL},{-1L},{0x78119176D0589183LL},{0xAA9AA2B5C891F83FLL},{0x84AA6036CB78A07DLL}},{{1L},{1L},{0xF755CB3DCC72A9CDLL},{1L},{0xF755CB3DCC72A9CDLL}}},{{{0x84AA6036CB78A07DLL},{0x84AA6036CB78A07DLL},{0L},{-1L},{0x84AA6036CB78A07DLL}},{{0x3878C6F71F75EF2ALL},{1L},{0x3878C6F71F75EF2ALL},{1L},{0xACA1CDE3425DD392LL}}},{{{0x84AA6036CB78A07DLL},{0x78119176D0589183LL},{0x78119176D0589183LL},{0x84AA6036CB78A07DLL},{0xAA9AA2B5C891F83FLL}},{{1L},{1L},{0x5253A83723A6807BLL},{1L},{1L}}},{{{0xAA9AA2B5C891F83FLL},{0x84AA6036CB78A07DLL},{0x78119176D0589183LL},{0x78119176D0589183LL},{0xAA9AA2B5C891F83FLL}},{{0x3878C6F71F75EF2ALL},{0xD958E107FD1B8A4DLL},{-1L},{1L},{-1L}}}};
static int32_t g_186 = 0xDEAA75BCL;
static int64_t g_187[3] = {(-4L),(-4L),(-4L)};
static uint32_t g_195 = 0xD9F93722L;
static int16_t g_239 = 0x7BA8L;
static uint8_t g_240 = 0x4EL;
static int16_t g_248 = 0x9735L;
static uint32_t g_249 = 0x60587D15L;
static uint16_t g_273 = 65529UL;
static int32_t g_278 = (-9L);
static int16_t g_279 = 0xB5F1L;
static uint64_t g_280 = 18446744073709551612UL;



static const int16_t  func_1(void);
static uint32_t  func_5(int32_t  p_6, int32_t  p_7);
static uint16_t  func_12(uint32_t  p_13, uint16_t  p_14, struct S1  p_15, union U2  p_16);
static struct S1  func_24(struct S0  p_25);




static const int16_t  func_1(void)
{ 
    int32_t l_4 = 0x891C5534L;
    uint32_t l_10 = 0xAAED6B65L;
    int64_t l_194 = 1L;
    int32_t l_196 = 0xB560D96EL;
    int32_t l_197 = 0L;
    uint32_t l_231 = 0xAA22433CL;
    uint16_t l_260 = 0UL;
    uint64_t l_304 = 0UL;
    const int64_t l_320[1] = {0x4BB440DB710F9EE0LL};
    int i;
lbl_261:
    l_197 |= (l_196 = (g_195 |= (safe_add_func_uint8_t_u_u(((l_4 < (9UL & func_5((((safe_add_func_int32_t_s_s(l_10, ((g_11 > g_11) >= l_4))) != 1L) && g_11), g_11))) == l_194), g_185[4][1][3].f0))));
    if (((safe_sub_func_int64_t_s_s((safe_mod_func_int32_t_s_s((!g_54[1]), (((safe_lshift_func_uint8_t_u_s((~g_187[2]), (((safe_mul_func_uint8_t_u_u(((safe_div_func_int64_t_s_s((safe_sub_func_int16_t_s_s(g_11, (safe_add_func_int8_t_s_s((safe_lshift_func_uint16_t_u_u(g_186, 5)), 0x03L)))), l_197)) < g_54[1]), l_4)) || 0x66B1C7B1L) & 0xD9L))) | 1L) && g_11))), g_46)) , (-1L)))
    { 
        struct S1 l_218 = {0x5E1361682E681820LL};
        int32_t l_229[5][3][1] = {{{0x5F7610E7L},{1L},{0x5F7610E7L}},{{1L},{0x5F7610E7L},{1L}},{{0x5F7610E7L},{1L},{0x5F7610E7L}},{{1L},{0x5F7610E7L},{1L}},{{0x5F7610E7L},{1L},{0x5F7610E7L}}};
        int32_t l_246 = 0x510BD41EL;
        int32_t l_247 = 5L;
        int i, j, k;
        for (g_144.f0 = 0; (g_144.f0 < 17); g_144.f0 = safe_add_func_int64_t_s_s(g_144.f0, 8))
        { 
            uint64_t l_230 = 6UL;
            uint8_t l_235[3];
            int32_t l_238 = (-7L);
            int i;
            for (i = 0; i < 3; i++)
                l_235[i] = 0UL;
            l_218 = g_185[4][1][3];
            g_46 |= ((((0x45A2F1ED59904FF0LL <= ((4UL & (g_154--)) ^ (l_231 ^= (((safe_mod_func_uint16_t_u_u((safe_add_func_uint64_t_u_u((safe_lshift_func_uint16_t_u_s((((safe_lshift_func_int8_t_s_s(l_218.f0, ((g_144 , 65533UL) && 0xE7F4L))) , l_229[3][1][0]) == 18446744073709551615UL), l_230)), l_230)), 0x4016L)) <= 255UL) <= 0UL)))) != 0xFC6FEF38C781C0EBLL) > g_144.f2) != l_10);
            for (l_194 = 15; (l_194 < 3); l_194 = safe_sub_func_uint8_t_u_u(l_194, 6))
            { 
                int32_t l_234 = 0x1C8C2AADL;
                ++l_235[0];
                g_240--;
            }
        }
        for (g_43.f0 = 0; (g_43.f0 > 30); g_43.f0 = safe_add_func_uint32_t_u_u(g_43.f0, 6))
        { 
            uint32_t l_245 = 6UL;
            for (g_239 = 0; (g_239 >= 0); g_239 -= 1)
            { 
                g_46 = l_229[1][0][0];
            }
            l_245 |= g_239;
            ++g_249;
        }
    }
    else
    { 
        uint16_t l_259 = 0x99CFL;
        int32_t l_275 = 0xBD6A1C15L;
        int8_t l_276 = 0x2BL;
        struct S0 l_305 = {0x2EL,0xB5L,-1L};
        if ((safe_unary_minus_func_int8_t_s(((0x25E9L & g_11) > (((((l_194 , (safe_div_func_int16_t_s_s(((safe_lshift_func_int8_t_s_s(((safe_div_func_int32_t_s_s(l_259, g_239)) >= l_197), g_185[4][1][3].f0)) ^ l_194), g_186))) < 0x00L) < 0xCC6BL) , (-5L)) < l_260)))))
        { 
            if (g_144.f2)
                goto lbl_261;
        }
        else
        { 
            uint32_t l_274 = 9UL;
            int32_t l_277 = (-1L);
            g_46 = (((l_4 && (safe_mul_func_int8_t_s_s((l_276 = (((!(safe_div_func_int8_t_s_s((g_186 & (l_274 = ((((safe_add_func_uint8_t_u_u((l_260 , (safe_mod_func_uint16_t_u_u((safe_mul_func_uint8_t_u_u(0xB4L, g_144.f1)), g_273))), l_259)) <= g_154) == g_54[1]) || 6L))), l_275))) && l_196) || (-10L))), l_277))) > l_259) , 0xECB5CD2DL);
            ++g_280;
        }
        for (l_196 = 0; (l_196 >= (-27)); l_196 = safe_sub_func_uint16_t_u_u(l_196, 8))
        { 
            int16_t l_293 = 0xABEDL;
            int32_t l_294 = 0x1EB48717L;
            int32_t l_295 = (-1L);
            g_46 = (safe_div_func_uint32_t_u_u(0x1B8BF947L, (((l_295 = ((l_259 < (safe_div_func_int8_t_s_s(g_185[4][1][3].f0, (l_294 |= ((safe_mod_func_int16_t_s_s((((g_187[0] = (safe_lshift_func_uint16_t_u_u((g_54[1] , g_54[0]), g_186))) <= g_273) , l_293), g_144.f2)) ^ 0x42L))))) <= 0x371184B929F27ABCLL)) != 0x40L) , l_260)));
            g_278 &= (l_304 = ((+(safe_mod_func_int64_t_s_s((safe_mul_func_uint8_t_u_u(((l_275 = g_187[2]) > (~(0x8C538581L > (safe_lshift_func_int8_t_s_s((g_43.f0 != l_259), g_54[1]))))), 0x83L)), l_294))) == 1L));
            l_305 = g_144;
        }
        if ((l_275 = (((l_197 = (safe_div_func_uint8_t_u_u((safe_rshift_func_int8_t_s_s(((l_275 < (((1UL | g_11) ^ ((safe_unary_minus_func_int8_t_s((-1L))) , l_276)) == g_279)) && l_304), l_194)), g_46))) ^ g_144.f1) == l_275)))
        { 
            uint32_t l_318 = 4294967293UL;
            int32_t l_319 = 0x02868524L;
            l_319 = (safe_mul_func_uint8_t_u_u((safe_sub_func_int64_t_s_s(((!l_194) , (safe_mul_func_uint16_t_u_u(l_318, (g_54[1] , g_186)))), 0xF9937B97A5FBFFA6LL)), g_144.f0));
        }
        else
        { 
            return l_320[0];
        }
    }
    return g_54[1];
}



static uint32_t  func_5(int32_t  p_6, int32_t  p_7)
{ 
    struct S1 l_17 = {-9L};
    union U2 l_18 = {0xB1DAL};
    int32_t l_189 = 0xC68C7053L;
    int32_t l_190 = 0x2CE91419L;
    l_190 = (((l_189 = func_12(g_11, g_11, l_17, l_18)) , p_6) && g_11);
    l_190 &= (safe_unary_minus_func_uint16_t_u(((safe_lshift_func_uint8_t_u_s(g_43.f0, p_6)) | (l_189 = 0xDBB096D4882EDD94LL))));
    return g_43.f0;
}



static uint16_t  func_12(uint32_t  p_13, uint16_t  p_14, struct S1  p_15, union U2  p_16)
{ 
    int16_t l_23 = 0xE6A4L;
    struct S0 l_26 = {1L,0x72L,-2L};
    int32_t l_188 = 0L;
    g_187[0] = ((safe_rshift_func_int16_t_s_s((safe_mod_func_uint16_t_u_u(((g_11 | l_23) ^ ((g_186 = (func_24((p_14 , l_26)) , g_185[4][1][3].f0)) < p_14)), 0x05B5L)), 9)) > 1L);
    l_188 ^= l_26.f0;
    return l_26.f0;
}



static struct S1  func_24(struct S0  p_25)
{ 
    int64_t l_31 = 1L;
    int32_t l_59[1][4];
    int32_t l_125 = 0xC4B94AD5L;
    int64_t l_142[2][4] = {{0xCE49567760C71652LL,0x7FAD0BDB4F01B87CLL,0xCE49567760C71652LL,0x7FAD0BDB4F01B87CLL},{0xCE49567760C71652LL,0x7FAD0BDB4F01B87CLL,0xCE49567760C71652LL,0x7FAD0BDB4F01B87CLL}};
    uint32_t l_181 = 0x95E8C976L;
    uint32_t l_182 = 1UL;
    int16_t l_183 = 0x6E06L;
    const int32_t l_184 = 0x526F66C2L;
    int i, j;
    for (i = 0; i < 1; i++)
    {
        for (j = 0; j < 4; j++)
            l_59[i][j] = 0x6606A86EL;
    }
    if ((safe_div_func_int64_t_s_s(((g_11 < (255UL < (safe_mod_func_int16_t_s_s((l_31 | (safe_add_func_uint32_t_u_u((safe_add_func_int64_t_s_s((p_25.f1 < 0x9150040B319BD12FLL), g_11)), l_31))), l_31)))) <= g_11), p_25.f1)))
    { 
        int16_t l_45 = (-2L);
        int32_t l_51 = 0xD9E8BD61L;
        int32_t l_60 = 0x3C4855F0L;
        for (p_25.f2 = 8; (p_25.f2 <= 23); p_25.f2 = safe_add_func_uint64_t_u_u(p_25.f2, 8))
        { 
            uint64_t l_44 = 0x49C9060546153B72LL;
            int32_t l_47 = 0L;
            int32_t l_49 = (-1L);
            int32_t l_52 = (-4L);
            uint16_t l_82 = 1UL;
            int8_t l_83 = (-10L);
            for (p_25.f0 = 0; (p_25.f0 == 3); p_25.f0++)
            { 
                int32_t l_42 = 1L;
                int32_t l_48 = 0x76FEF6F1L;
                int32_t l_50 = 0x825D8284L;
                int32_t l_53 = 0x5A51F3E6L;
                g_46 = (((l_45 = (safe_mul_func_int8_t_s_s(l_42, (0xAE202455L < ((((g_43 , (-9L)) < 8UL) , l_44) || 5UL))))) , p_25.f1) >= l_44);
                ++g_54[1];
            }
            if (((p_25.f2 > ((l_59[0][1] = ((p_25.f1 = 254UL) >= (p_25.f2 == (safe_sub_func_int32_t_s_s(l_49, 8L))))) ^ g_46)) < l_60))
            { 
                uint32_t l_74 = 0x8BAB22BEL;
                l_47 &= (safe_lshift_func_uint16_t_u_s((((safe_sub_func_int64_t_s_s((((safe_mul_func_int16_t_s_s(p_25.f2, ((safe_mod_func_uint32_t_u_u(((safe_mod_func_uint32_t_u_u((+((l_51 = (safe_div_func_int8_t_s_s(((((((g_11 , ((--l_74) < (g_43.f0 = (~(g_54[1] == (((0x1FL && g_54[1]) == 4294967289UL) == p_25.f0)))))) == g_46) || 0x8877L) ^ l_60) <= 0xC35F52D2L) || g_54[1]), p_25.f0))) < g_54[0])), l_44)) & p_25.f2), p_25.f0)) != l_60))) & p_25.f0) < 0L), g_54[1])) | l_60) , g_54[1]), g_54[1]));
                g_46 = ((0x42L | ((((((safe_mod_func_uint16_t_u_u(l_47, g_46)) == ((safe_mod_func_int32_t_s_s(l_82, 1L)) && p_25.f0)) <= l_59[0][1]) == l_83) && g_11) , 0x42L)) > 0x23AAL);
                if (p_25.f1)
                    continue;
            }
            else
            { 
                int32_t l_107 = 0x026BCB33L;
                g_46 = (safe_div_func_uint64_t_u_u((safe_sub_func_uint16_t_u_u((safe_div_func_int8_t_s_s(((safe_mod_func_int8_t_s_s((safe_lshift_func_uint16_t_u_u((g_43.f0 = (l_125 ^= (((((safe_lshift_func_uint16_t_u_u((((((safe_lshift_func_int8_t_s_u(((safe_div_func_uint64_t_u_u((~(((safe_add_func_uint32_t_u_u(((((((0x6ED2767FL & (((+((((+(l_107 = 0x2F7F6FD02479DA46LL)) <= (safe_mul_func_uint8_t_u_u(((safe_rshift_func_int8_t_s_u((safe_sub_func_uint32_t_u_u(((safe_rshift_func_int8_t_s_u(g_46, 6)) , (safe_add_func_int64_t_s_s(((safe_add_func_uint16_t_u_u((g_54[1] = (((safe_sub_func_uint8_t_u_u((safe_rshift_func_int8_t_s_u(((+p_25.f2) < 0x985E7E01L), g_54[1])), g_46)) ^ l_49) ^ l_59[0][1])), 65528UL)) | 0x875C6BA716740609LL), 18446744073709551608UL))), p_25.f2)), p_25.f0)) != p_25.f0), g_46))) || 0xEE8C1B3CL) & g_43.f0)) > 0L) && 0x6B92DD077F077B29LL)) | l_45) && l_59[0][3]) > 0x787EL) && p_25.f1) , 0x130811D2L), 1L)) > 0x7CL) , 65535UL)), g_11)) <= 0x37L), p_25.f1)) <= l_60) != g_11) >= g_11) == 0UL), g_46)) || g_11) , l_31) != (-1L)) != 0xB672L))), 9)), 0x2EL)) , 0xDAL), l_83)), 0x459FL)), g_11));
                g_46 = g_46;
            }
        }
    }
    else
    { 
        const int32_t l_132[5] = {9L,9L,9L,9L,9L};
        const struct S0 l_143 = {0L,7UL,0x91L};
        uint32_t l_145 = 0UL;
        int32_t l_146 = 4L;
        int i;
        for (p_25.f1 = 0; (p_25.f1 == 34); p_25.f1 = safe_add_func_int64_t_s_s(p_25.f1, 6))
        { 
            int16_t l_140 = 0L;
            int32_t l_141 = 0x7AB6CDAEL;
            g_46 = (safe_lshift_func_int8_t_s_s((((-7L) || ((((safe_add_func_uint64_t_u_u((l_132[4] , ((safe_rshift_func_uint16_t_u_s((++g_54[1]), 0)) || (l_59[0][1] || (((+((((l_141 = (safe_mod_func_int32_t_s_s((l_140 = l_59[0][0]), g_46))) , 0xA8DCBE86L) | l_142[1][1]) <= 0UL)) , (-1L)) && l_141)))), 1UL)) >= g_46) <= l_142[0][2]) | p_25.f0)) & p_25.f1), p_25.f1));
            g_144 = l_143;
        }
        if (g_43.f0)
            goto lbl_147;
lbl_147:
        l_146 = (l_145 = 0x16BB71A4L);
        for (l_31 = 0; (l_31 < (-13)); l_31--)
        { 
            int32_t l_150[5];
            int32_t l_153 = (-3L);
            int i;
            for (i = 0; i < 5; i++)
                l_150[i] = 1L;
            if (l_150[2])
            { 
                g_46 ^= 0x70524A1AL;
            }
            else
            { 
                l_59[0][1] = (safe_mod_func_uint64_t_u_u(18446744073709551615UL, 0xE2E92E3B7FEC2A52LL));
                l_146 = 0xE9F3CFE6L;
                l_153 = l_150[3];
            }
            if (g_54[1])
                continue;
            --g_154;
        }
    }
    l_59[0][0] = (safe_mul_func_uint8_t_u_u((safe_sub_func_int32_t_s_s((safe_rshift_func_uint8_t_u_u(((safe_unary_minus_func_int32_t_s(l_125)) , ((~(0L > (safe_mod_func_int64_t_s_s((safe_mul_func_uint8_t_u_u((((l_125 = 0x42BFFA37D7A1B735LL) >= (safe_lshift_func_int8_t_s_s((safe_mul_func_uint16_t_u_u((((safe_rshift_func_int8_t_s_s(((safe_rshift_func_uint8_t_u_u((safe_sub_func_int32_t_s_s((safe_rshift_func_int16_t_s_s((((1L == 3L) & l_142[1][1]) > 0x6BL), 7)), l_181)), 2)) || g_144.f1), 0)) == 0x945E40B0BE376772LL) <= 0xA6F6L), l_181)), l_31))) != p_25.f2), g_144.f0)), (-1L))))) , l_182)), l_183)), 0x4C78807FL)), l_184));
    return g_185[4][1][3];
}





int test_main(void)
{
    int i, j, k;
    int print_hash_value = 0;

    platform_main_begin();
    crc32_gentab();
    func_1();
    transparent_crc(g_11, "g_11", print_hash_value);
    transparent_crc(g_43.f0, "g_43.f0", print_hash_value);
    transparent_crc(g_46, "g_46", print_hash_value);
    for (i = 0; i < 2; i++)
    {
        transparent_crc(g_54[i], "g_54[i]", print_hash_value);

    }
    transparent_crc(g_144.f0, "g_144.f0", print_hash_value);
    transparent_crc(g_144.f1, "g_144.f1", print_hash_value);
    transparent_crc(g_144.f2, "g_144.f2", print_hash_value);
    transparent_crc(g_154, "g_154", print_hash_value);
    for (i = 0; i < 5; i++)
    {
        for (j = 0; j < 2; j++)
        {
            for (k = 0; k < 5; k++)
            {
                transparent_crc(g_185[i][j][k].f0, "g_185[i][j][k].f0", print_hash_value);

            }
        }
    }
    transparent_crc(g_186, "g_186", print_hash_value);
    for (i = 0; i < 3; i++)
    {
        transparent_crc(g_187[i], "g_187[i]", print_hash_value);

    }
    transparent_crc(g_195, "g_195", print_hash_value);
    transparent_crc(g_239, "g_239", print_hash_value);
    transparent_crc(g_240, "g_240", print_hash_value);
    transparent_crc(g_248, "g_248", print_hash_value);
    transparent_crc(g_249, "g_249", print_hash_value);
    transparent_crc(g_273, "g_273", print_hash_value);
    transparent_crc(g_278, "g_278", print_hash_value);
    transparent_crc(g_279, "g_279", print_hash_value);
    transparent_crc(g_280, "g_280", print_hash_value);
    return (int)(crc32_context ^ 0xFFFFFFFFUL);
}
