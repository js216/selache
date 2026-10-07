// SPDX-License-Identifier: GPL-3.0
// cctest_csmith_be2a0d41.c --- cctest case csmith_be2a0d41 (csmith seed 3190426945)
// Copyright (c) 2026 Jakob Kastelic

/* @expect 0x2de1718a */
/* @exp_ticks 0x1165 */
/* @sim_err 2953 */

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

// Options:   -s 3190426945 -o /tmp/csmith_gen_4h7d1y3w/csmith.c --concise --no-pointers --no-bitfields --max-funcs 4 --max-block-size 3 --max-block-depth 3 --max-expr-complexity 5 --max-array-dim 3 --max-array-len-per-dim 5 --max-struct-fields 6 --max-union-fields 4

static long __undefined;


struct S0 {
   uint16_t  f0;
   volatile uint16_t  f1;
   uint16_t  f2;
   uint32_t  f3;
};

struct S1 {
   const volatile int32_t  f0;
   volatile int64_t  f1;
   const uint64_t  f2;
   const volatile uint8_t  f3;
   int32_t  f4;
};

struct S2 {
   uint8_t  f0;
   int32_t  f1;
};

#pragma pack(push)
#pragma pack(1)
struct S3 {
   int32_t  f0;
   volatile uint32_t  f1;
   volatile int32_t  f2;
   volatile uint64_t  f3;
   int16_t  f4;
   const volatile struct S1  f5;
};
#pragma pack(pop)

struct S4 {
   int16_t  f0;
};

struct S5 {
   const int8_t  f0;
   volatile int32_t  f1;
};

union U6 {
   uint16_t  f0;
   int8_t  f1;
   int16_t  f2;
};


static volatile int32_t g_3 = (-7L);
static volatile int32_t g_4[4][1] = {{0xB1C03809L},{0xB1C03809L},{0xB1C03809L},{0xB1C03809L}};
static int32_t g_5 = 0x8A062B00L;
static int64_t g_20 = 1L;
static int16_t g_23 = 0x7E0FL;
static uint64_t g_30 = 0xB96F37D437F1BD53LL;
static struct S2 g_55 = {1UL,0x5C3B3635L};
static struct S4 g_65[3][5][1] = {{{{-7L}},{{-5L}},{{-7L}},{{0x1274L}},{{0x1274L}}},{{{-7L}},{{-5L}},{{-7L}},{{0x1274L}},{{0x1274L}}},{{{-7L}},{{-5L}},{{-7L}},{{0x1274L}},{{0x1274L}}}};
static uint64_t g_95 = 18446744073709551609UL;
static union U6 g_118 = {7UL};
static struct S1 g_136 = {-6L,0L,0xD717118E0D0DAFEALL,255UL,0xE070DDB6L};
static const struct S5 g_137 = {0xE1L,0xC3079E44L};
static uint8_t g_138[5] = {0x26L,0x26L,0x26L,0x26L,0x26L};
static union U6 g_205 = {0xABBFL};
static volatile uint32_t g_221 = 4294967295UL;
static volatile struct S3 g_229 = {4L,0x120FEED5L,0L,18446744073709551607UL,0x7C74L,{-1L,-1L,0x38A76550C97FB4A3LL,0xC6L,0x01B998DDL}};
static const volatile struct S0 g_237 = {1UL,0xCF38L,0xD0FCL,0x306C27A0L};
static struct S4 g_286 = {0xE565L};
static uint32_t g_299 = 0x7FA1743CL;
static struct S0 g_334 = {0x3024L,0UL,65527UL,0UL};
static volatile struct S0 g_339 = {65535UL,7UL,0xE081L,0x9A2D0D2DL};
static int32_t g_349 = 0x8F721435L;
static int64_t g_375 = 1L;
static uint64_t g_384 = 18446744073709551615UL;
static volatile struct S0 g_406[1] = {{0x4467L,0x843FL,65533UL,0x63A894B2L}};
static struct S5 g_407 = {0L,0x315E37E8L};
static volatile struct S0 g_415 = {0xB5DCL,65535UL,0xE636L,4294967295UL};
static volatile uint8_t g_434 = 7UL;



static uint32_t  func_1(void);
static int8_t  func_8(int8_t  p_9, const uint8_t  p_10);
static union U6  func_39(uint32_t  p_40, uint32_t  p_41, struct S2  p_42);
static union U6  func_58(int32_t  p_59, uint16_t  p_60, int32_t  p_61, uint32_t  p_62);




static uint32_t  func_1(void)
{ 
    union U6 l_2[3] = {{0UL},{0UL},{0UL}};
    int32_t l_11 = (-1L);
    uint64_t l_374[1][2][1];
    int32_t l_376 = (-1L);
    int32_t l_422 = 0x2A696272L;
    int32_t l_430 = (-4L);
    int i, j, k;
    for (i = 0; i < 1; i++)
    {
        for (j = 0; j < 2; j++)
        {
            for (k = 0; k < 1; k++)
                l_374[i][j][k] = 0UL;
        }
    }
    for (g_5 = 0; (g_5 <= 2); g_5 += 1)
    { 
        int32_t l_33[1][1];
        int32_t l_34 = 0x055A24B8L;
        int i, j;
        for (i = 0; i < 1; i++)
        {
            for (j = 0; j < 1; j++)
                l_33[i][j] = 0L;
        }
        l_34 = (safe_add_func_uint8_t_u_u(((g_4[2][0] == func_8(l_11, (safe_mul_func_uint8_t_u_u(l_11, 0L)))) > l_33[0][0]), l_11));
    }
    if (((-4L) || 0UL))
    { 
        int16_t l_348 = 2L;
        int32_t l_350 = 0x7A759BE9L;
        uint8_t l_359 = 0UL;
        int32_t l_377 = (-1L);
lbl_385:
        for (g_23 = 2; (g_23 >= 0); g_23 -= 1)
        { 
            uint8_t l_52 = 0xB7L;
            int32_t l_372 = (-4L);
            int8_t l_373[3];
            int i;
            for (i = 0; i < 3; i++)
                l_373[i] = 4L;
            for (g_20 = 2; (g_20 >= 0); g_20 -= 1)
            { 
                uint32_t l_53[3];
                int32_t l_54 = 0x3AB76A10L;
                int i;
                for (i = 0; i < 3; i++)
                    l_53[i] = 0x55A5481FL;
            }
            if (g_138[2])
                continue;
            for (g_95 = 0; (g_95 <= 2); g_95 += 1)
            { 
                int i;
                g_384 &= (safe_mod_func_int8_t_s_s((g_95 || (l_2[g_23] , (safe_mul_func_int8_t_s_s((safe_sub_func_int8_t_s_s((7UL < g_137.f0), 0x3BL)), g_334.f2)))), g_339.f0));
                if (g_137.f0)
                    goto lbl_385;
            }
        }
        if (l_359)
        { 
            int64_t l_397 = (-1L);
            int32_t l_398 = (-1L);
            for (l_376 = (-23); (l_376 != (-23)); l_376 = safe_add_func_int32_t_s_s(l_376, 3))
            { 
                g_5 = g_237.f1;
                g_3 = g_118.f2;
            }
            g_229.f2 ^= (-1L);
            for (g_384 = 0; (g_384 <= 2); g_384 += 1)
            { 
                uint8_t l_390 = 0xB4L;
                if (g_20)
                    break;
                l_398 = (safe_add_func_int8_t_s_s((0x9FD86F1057A4757ALL == l_390), ((((safe_lshift_func_int8_t_s_u((safe_mul_func_uint16_t_u_u((++g_334.f2), l_377)), (g_138[1] = g_95))) || 0xACA7A678L) & l_397) && l_390)));
                l_398 &= (-1L);
            }
        }
        else
        { 
            int64_t l_405 = 1L;
            g_4[3][0] = (g_5 = ((g_118.f0 || 1UL) != ((safe_div_func_uint64_t_u_u((g_205 , (safe_mod_func_uint16_t_u_u(((((l_350 = ((safe_lshift_func_uint16_t_u_s(g_137.f0, 13)) & g_334.f2)) || l_350) <= l_377) & 0x6DL), l_405))), 18446744073709551609UL)) , g_118.f2)));
        }
    }
    else
    { 
        uint32_t l_417[2][5] = {{0x14EEBAE7L,0x14EEBAE7L,0x14E26DD5L,0x14EEBAE7L,0x14EEBAE7L},{0x39D7C7F5L,0x14EEBAE7L,0x39D7C7F5L,0x39D7C7F5L,0x14EEBAE7L}};
        int32_t l_421 = (-1L);
        int32_t l_423 = 0x511363FCL;
        uint32_t l_425[1][3];
        int32_t l_431 = 0x48A959D5L;
        int i, j;
        for (i = 0; i < 1; i++)
        {
            for (j = 0; j < 3; j++)
                l_425[i][j] = 18446744073709551615UL;
        }
        g_406[0] = g_237;
        l_11 = (g_349 , (g_407 , (safe_rshift_func_uint16_t_u_u(((-2L) | ((safe_lshift_func_uint8_t_u_s(l_376, 4)) < 2UL)), l_374[0][1][0]))));
        if (l_11)
        { 
            uint8_t l_414 = 0xD8L;
            uint64_t l_416 = 18446744073709551612UL;
            int32_t l_420 = 0xFCA66D8EL;
            int32_t l_424 = 0x26F958B1L;
            g_415 = (((safe_add_func_int64_t_s_s((l_414 && g_205.f2), g_4[2][0])) < (g_65[1][0][0].f0 &= 0x22A9L)) , g_415);
            l_417[1][0] &= (l_374[0][1][0] || l_416);
            for (g_118.f1 = 21; (g_118.f1 <= (-24)); g_118.f1 = safe_sub_func_uint8_t_u_u(g_118.f1, 3))
            { 
                l_425[0][1]--;
            }
        }
        else
        { 
            struct S4 l_428 = {-3L};
            int32_t l_429 = 0x22F16A01L;
            int16_t l_432 = (-1L);
            int32_t l_433 = 1L;
            g_65[1][0][0] = l_428;
            g_434--;
        }
    }
    return l_430;
}



static int8_t  func_8(int8_t  p_9, const uint8_t  p_10)
{ 
    int32_t l_14 = (-10L);
    int32_t l_15 = 0x72A67F8BL;
    int32_t l_16 = 0xBE92E3F9L;
    int32_t l_17 = 0xEB382E58L;
    int32_t l_18 = 0x0826F393L;
    int32_t l_19 = (-5L);
    int32_t l_21 = 1L;
    int32_t l_22 = 0x4ED383DEL;
    int32_t l_24 = (-8L);
    int32_t l_25 = 0L;
    int32_t l_26 = 1L;
    int32_t l_27 = 0x54981C58L;
    int32_t l_28 = (-2L);
    int32_t l_29 = 0x3E141B6BL;
    g_30--;
    return g_23;
}



static union U6  func_39(uint32_t  p_40, uint32_t  p_41, struct S2  p_42)
{ 
    int16_t l_57 = (-8L);
    uint16_t l_185 = 0x8E6BL;
    int32_t l_186 = 1L;
    int32_t l_193[4] = {0x74014540L,0x74014540L,0x74014540L,0x74014540L};
    uint64_t l_206 = 0x8D2D0EFE05FA8ED5LL;
    struct S4 l_256 = {0x7D2CL};
    int32_t l_257 = 0L;
    int i;
lbl_214:
    l_186 ^= ((safe_unary_minus_func_int32_t_s(l_57)) > func_8((func_58((safe_add_func_int8_t_s_s((g_65[1][0][0] , (((safe_lshift_func_uint8_t_u_u(((g_30 ^ 8L) & l_57), 7)) == g_3) != p_41)), l_57)), g_55.f1, g_23, p_42.f0) , l_185), p_40));
    if (((safe_add_func_int8_t_s_s(9L, (safe_sub_func_uint64_t_u_u((((l_57 < ((safe_add_func_uint8_t_u_u(254UL, ((0x2E7E6B1039D6A310LL | l_185) < p_40))) & l_186)) <= p_40) | 2UL), 5L)))) <= g_118.f2))
    { 
        int64_t l_195 = 0L;
        int32_t l_197 = 1L;
        int32_t l_215[4] = {0x4345D738L,0x4345D738L,0x4345D738L,0x4345D738L};
        union U6 l_224[1] = {{0xB097L}};
        const struct S4 l_255 = {0xB10DL};
        struct S2 l_271 = {0x4AL,1L};
        int i;
        if ((g_137.f0 , 1L))
        { 
            uint32_t l_201[5];
            int32_t l_213 = 0xD8839424L;
            int32_t l_216 = 0L;
            int32_t l_218 = (-3L);
            int32_t l_220 = 2L;
            int i;
            for (i = 0; i < 5; i++)
                l_201[i] = 0UL;
            for (p_41 = 1; (p_41 <= 4); p_41 += 1)
            { 
                int32_t l_194 = 0x01912ACEL;
                int32_t l_196 = 3L;
                uint64_t l_198 = 4UL;
                l_198++;
                l_201[2] = l_193[0];
            }
            for (p_42.f1 = 2; (p_42.f1 <= 25); p_42.f1 = safe_add_func_int16_t_s_s(p_42.f1, 9))
            { 
                uint16_t l_204 = 0x310DL;
                if (l_204)
                    break;
                return g_205;
            }
            if (p_41)
            { 
                l_206--;
            }
            else
            { 
                int64_t l_217 = 0x1E5A9D545A2CE011LL;
                int32_t l_219[1][4] = {{0x6B272A17L,0x6B272A17L,0x6B272A17L,0x6B272A17L}};
                int i, j;
                l_186 = (safe_lshift_func_uint8_t_u_u((safe_rshift_func_uint8_t_u_u((l_213 = (g_136 , (p_42.f0 = (g_20 != (p_42.f0 , 0xDED73927L))))), 7)), 6));
                if (g_205.f0)
                    goto lbl_214;
                g_221--;
            }
        }
        else
        { 
            return l_224[0];
        }
        if ((g_4[3][0] , ((safe_rshift_func_int8_t_s_s((l_186 = (l_193[1] = (safe_lshift_func_int8_t_s_u((g_205.f1 = (p_40 , (g_229 , (safe_rshift_func_int16_t_s_s((l_186 == p_42.f1), g_65[1][0][0].f0))))), g_138[2])))), 5)) , g_229.f5.f1)))
        { 
            uint16_t l_236 = 65535UL;
            volatile int32_t l_254 = (-1L);
            if ((g_55.f1 = g_118.f0))
            { 
                int64_t l_246 = 2L;
                int32_t l_247 = 0x0A6F78ACL;
                l_247 &= ((((safe_rshift_func_int8_t_s_u(((safe_mod_func_uint16_t_u_u(l_236, (g_237 , (safe_lshift_func_uint8_t_u_s((safe_mod_func_int8_t_s_s((safe_rshift_func_int8_t_s_s((safe_rshift_func_int16_t_s_s((g_65[1][0][0].f0 &= ((((((l_246 ^ 0xA5L) || l_185) ^ 0L) != 0x3A5DL) , p_41) != l_236)), 11)), p_41)), g_229.f4)), l_185))))) < l_224[0].f0), g_20)) || p_41) ^ 0xA92DE462L) > p_40);
                p_42.f1 = (safe_mod_func_uint8_t_u_u((safe_lshift_func_uint8_t_u_s((l_186 = (l_215[3] = (0xEE06947AL <= (((l_246 & (l_206 != l_236)) != g_229.f5.f4) , g_4[2][0])))), p_42.f0)), g_65[1][0][0].f0));
            }
            else
            { 
                l_254 = g_137.f1;
                l_256 = (g_237.f2 , (g_229 , l_255));
            }
            l_257 = 0xF9D2B5ECL;
            g_136.f4 |= (+p_41);
        }
        else
        { 
            uint16_t l_268[4][4] = {{1UL,0xFD04L,65535UL,0xFD04L},{0xFD04L,0x7A5CL,65535UL,65535UL},{1UL,1UL,0xFD04L,65535UL},{0xB980L,0x7A5CL,0xB980L,0xFD04L}};
            int32_t l_269[3];
            int32_t l_270 = 0x2D616180L;
            int i, j;
            for (i = 0; i < 3; i++)
                l_269[i] = 8L;
            if (((safe_mod_func_uint16_t_u_u((safe_sub_func_uint16_t_u_u((p_40 , ((safe_mul_func_int8_t_s_s(g_229.f5.f2, (p_42.f0 || (l_215[1] = l_215[3])))) >= 1UL)), 0x4EEEL)), l_195)) >= g_136.f2))
            { 
                int32_t l_265 = 0xD0AB515CL;
                l_197 = 0xD4A470ADL;
                g_4[3][0] |= 3L;
                l_265 = (0x4F06L < (0xC6F0L > 65529UL));
            }
            else
            { 
                l_270 &= (safe_div_func_uint16_t_u_u(g_5, (g_137 , (l_269[2] = l_268[3][3]))));
            }
            l_271 = g_55;
        }
        if (((safe_rshift_func_int8_t_s_u(0xBBL, (+p_42.f1))) , p_42.f0))
        { 
            struct S4 l_278 = {0xF00AL};
            int32_t l_300 = 0xE65F4E9EL;
            for (g_118.f2 = 0; (g_118.f2 <= (-22)); g_118.f2 = safe_sub_func_uint16_t_u_u(g_118.f2, 4))
            { 
                struct S4 l_277 = {8L};
                l_278 = l_277;
                l_215[3] &= (safe_mod_func_uint16_t_u_u(p_40, ((-1L) ^ (g_205.f1 , p_42.f1))));
                g_55 = g_55;
            }
            g_3 = (p_42.f1 , 2L);
            if (l_224[0].f1)
            { 
                uint32_t l_285[3][4] = {{0x60C0EEEFL,0x60C0EEEFL,0x60C0EEEFL,0x60C0EEEFL},{0x60C0EEEFL,0x60C0EEEFL,0x60C0EEEFL,0x60C0EEEFL},{0x60C0EEEFL,0x60C0EEEFL,0x60C0EEEFL,0x60C0EEEFL}};
                int i, j;
                p_42.f1 = (g_229.f5.f2 & ((safe_sub_func_uint64_t_u_u((l_285[2][2] = (g_55 , p_41)), ((((((0xA24BL == 1UL) < l_278.f0) | g_118.f2) | (-1L)) & 0x99ACBDC5L) , l_271.f1))) < p_42.f0));
                l_278 = (g_286 = g_65[1][0][0]);
            }
            else
            { 
                uint32_t l_301 = 0UL;
                g_136.f4 = (safe_add_func_int8_t_s_s((g_221 , (safe_add_func_int64_t_s_s((safe_mod_func_int64_t_s_s((((((safe_mul_func_int8_t_s_s((safe_sub_func_uint32_t_u_u((((safe_add_func_uint64_t_u_u(g_229.f5.f3, (g_299 ^= g_30))) , (g_229.f1 || l_300)) == p_42.f0), g_95)), 0x22L)) & g_136.f4) < l_193[1]) != 1UL) != p_42.f0), l_301)), g_138[2]))), 0x5DL));
                return g_205;
            }
        }
        else
        { 
            uint32_t l_303 = 0xF2B07F2AL;
            int32_t l_306 = 0x63B94F89L;
            int32_t l_320 = 0xC240C774L;
            int32_t l_322 = 9L;
            int32_t l_325 = 0x7205401CL;
            int32_t l_326 = 6L;
            int32_t l_327 = 0x60251FE1L;
            uint32_t l_331 = 4294967295UL;
            for (l_186 = 0; (l_186 <= 3); l_186 += 1)
            { 
                int32_t l_302 = 0xF2E98DDDL;
                uint64_t l_307 = 1UL;
                int i;
                l_303++;
                ++l_307;
            }
            if ((safe_add_func_uint64_t_u_u((p_40 >= ((safe_add_func_uint64_t_u_u((~(-6L)), (((p_41 , ((safe_sub_func_uint16_t_u_u(0x347CL, g_118.f0)) , l_185)) & 0L) && 0x7C29183AL))) , 0x9A34L)), 0L)))
            { 
                int16_t l_317 = 0x7A0BL;
                int32_t l_318 = 0x3AC69C9BL;
                int32_t l_319 = 0x7DF8042BL;
                int32_t l_321 = 0xE7AD450EL;
                int32_t l_323[3];
                int64_t l_324[2];
                uint32_t l_328 = 0x411C626FL;
                int i;
                for (i = 0; i < 3; i++)
                    l_323[i] = (-9L);
                for (i = 0; i < 2; i++)
                    l_324[i] = 0x3F32CDC850656D31LL;
                l_328++;
                l_331++;
            }
            else
            { 
                g_334 = g_334;
            }
            p_42.f1 ^= (l_325 && (safe_lshift_func_uint16_t_u_s(((safe_rshift_func_uint8_t_u_s(0x9DL, (g_339 , ((safe_mul_func_int8_t_s_s((((safe_unary_minus_func_int8_t_s(l_271.f0)) >= 0xED0307C5L) & p_41), p_42.f0)) | 9UL)))) , l_193[0]), 12)));
        }
    }
    else
    { 
        int16_t l_343[2][3][2];
        int32_t l_346 = (-1L);
        int i, j, k;
        for (i = 0; i < 2; i++)
        {
            for (j = 0; j < 3; j++)
            {
                for (k = 0; k < 2; k++)
                    l_343[i][j][k] = 0x9420L;
            }
        }
        l_346 = ((l_343[1][1][1] & 0UL) || (safe_mod_func_uint16_t_u_u(((g_138[4] |= 0xA3L) == 0xCCL), p_40)));
    }
    g_3 = ((((((g_65[1][0][0] , (p_42.f0 > ((g_299 = (0x9D7EF94FL || (safe_unary_minus_func_int32_t_s((p_40 ^ 0x11L))))) || l_185))) <= l_193[1]) >= p_41) != 0xECC6L) || g_137.f1) ^ g_137.f0);
    return g_205;
}



static union U6  func_58(int32_t  p_59, uint16_t  p_60, int32_t  p_61, uint32_t  p_62)
{ 
    int8_t l_74 = 0x8BL;
    int32_t l_75 = (-1L);
    int32_t l_77 = 0xA102A83CL;
    int32_t l_78[5];
    int16_t l_106 = 7L;
    uint32_t l_121 = 0UL;
    struct S2 l_152 = {0UL,-1L};
    int32_t l_182 = (-1L);
    int64_t l_183 = 1L;
    union U6 l_184 = {65526UL};
    int i;
    for (i = 0; i < 5; i++)
        l_78[i] = 0xFC201266L;
    for (g_55.f1 = (-22); (g_55.f1 != (-29)); --g_55.f1)
    { 
        uint32_t l_70[3][1][3];
        int32_t l_72 = 0xA3212EC3L;
        int32_t l_73[4] = {0xB22F2EE3L,0xB22F2EE3L,0xB22F2EE3L,0xB22F2EE3L};
        struct S4 l_82[5][2][1] = {{{{0x58C9L}},{{1L}}},{{{1L}},{{1L}}},{{{0x58C9L}},{{0x58C9L}}},{{{1L}},{{1L}}},{{{1L}},{{0x58C9L}}}};
        uint32_t l_107[1];
        uint32_t l_115 = 1UL;
        struct S2 l_151 = {249UL,0x82FE9626L};
        uint8_t l_155 = 0x4AL;
        int i, j, k;
        for (i = 0; i < 3; i++)
        {
            for (j = 0; j < 1; j++)
            {
                for (k = 0; k < 3; k++)
                    l_70[i][j][k] = 4294967293UL;
            }
        }
        for (i = 0; i < 1; i++)
            l_107[i] = 18446744073709551613UL;
        if (l_70[2][0][1])
        { 
            int64_t l_71[2][2][2] = {{{0x5522591552D49A33LL,0xB27F9695FF7D1D41LL},{0xB27F9695FF7D1D41LL,0x5522591552D49A33LL}},{{0xB27F9695FF7D1D41LL,0xB27F9695FF7D1D41LL},{0x5522591552D49A33LL,0xB27F9695FF7D1D41LL}}};
            int32_t l_76[3][2] = {{0x18FCD197L,0L},{0x18FCD197L,0x18FCD197L},{0L,0x18FCD197L}};
            uint32_t l_79 = 0xBD03C5CEL;
            struct S4 l_83 = {-3L};
            struct S4 l_84 = {0xE709L};
            int i, j, k;
            l_79++;
            l_82[1][1][0] = g_65[0][2][0];
            l_84 = (l_83 = g_65[1][0][0]);
        }
        else
        { 
            int16_t l_89 = 0x7E84L;
            int32_t l_90 = 0x7FAA682DL;
            if ((safe_mod_func_uint8_t_u_u(((safe_div_func_uint8_t_u_u(((++g_30) != (4L ^ ((safe_sub_func_uint32_t_u_u((g_95--), (((safe_rshift_func_int16_t_s_u((safe_unary_minus_func_int32_t_s(((p_61 && ((safe_rshift_func_int8_t_s_u((+l_89), (g_55.f0 = (l_73[2] = (safe_mul_func_int8_t_s_s((l_75 & 1UL), (-2L))))))) ^ g_65[1][0][0].f0)) , g_3))), l_106)) | l_107[0]) < l_90))) || g_95))), p_62)) && 5L), 0x1BL)))
            { 
                p_59 = ((p_61 = ((g_65[1][0][0].f0 = (safe_rshift_func_int16_t_s_s((~(safe_div_func_uint64_t_u_u((l_78[1] |= ((safe_mul_func_uint16_t_u_u(l_115, (safe_sub_func_uint16_t_u_u(p_59, 0x30E8L)))) | (l_90 = ((p_60 , g_95) ^ g_65[1][0][0].f0)))), g_95))), p_62))) >= p_61)) >= 4294967295UL);
                if (g_4[3][0])
                    break;
                if (g_20)
                    continue;
            }
            else
            { 
                return g_118;
            }
        }
        if ((((l_73[1] , (l_73[1] = (safe_sub_func_int32_t_s_s(((l_107[0] != l_70[2][0][1]) < ((p_59 , p_59) > l_78[1])), l_107[0])))) || l_121) == 0x11L))
        { 
            struct S2 l_125[2] = {{0x70L,0L},{0x70L,0L}};
            int i;
            g_4[3][0] &= g_118.f2;
            for (g_118.f0 = 17; (g_118.f0 > 5); g_118.f0--)
            { 
                struct S2 l_124 = {1UL,-1L};
                l_125[0] = l_124;
                if (g_118.f1)
                    continue;
            }
            g_138[2] |= (0x2FC2L == ((--g_118.f0) != (safe_add_func_uint16_t_u_u((safe_div_func_int32_t_s_s((safe_add_func_int32_t_s_s((safe_mul_func_int16_t_s_s(((g_136 , g_137) , ((g_136.f4 || p_61) <= l_121)), 65535UL)), g_95)), g_5)), (-5L)))));
        }
        else
        { 
            struct S2 l_153[2] = {{255UL,0L},{255UL,0L}};
            int32_t l_154 = 0xAF263C58L;
            int32_t l_156 = 0x6D23EE26L;
            int32_t l_157 = 7L;
            int32_t l_158 = 0xB22E3089L;
            int8_t l_159 = (-3L);
            int32_t l_160 = 1L;
            int32_t l_161 = 0xF91A75F8L;
            int32_t l_162 = 0xF665F5ADL;
            int32_t l_163 = (-1L);
            int32_t l_164[3];
            uint8_t l_165 = 5UL;
            int i;
            for (i = 0; i < 3; i++)
                l_164[i] = 9L;
            l_155 |= (safe_mul_func_uint16_t_u_u((safe_rshift_func_int16_t_s_s(((safe_mod_func_int32_t_s_s((safe_mul_func_int8_t_s_s((safe_div_func_int16_t_s_s(((g_30 = g_136.f1) | (((l_73[2] = (((g_118.f0 , ((0x13L ^ (safe_add_func_int8_t_s_s(((l_153[1] = (l_152 = l_151)) , p_59), l_154))) , p_59)) & p_62) <= l_107[0])) >= p_61) > p_61)), (-1L))), p_61)), l_72)) < p_62), g_118.f2)), l_74));
            l_165--;
            p_59 = (((g_5 < (safe_lshift_func_int8_t_s_s((g_4[3][0] == ((l_153[1].f1 = ((((safe_div_func_uint32_t_u_u((safe_rshift_func_int16_t_s_u(7L, 15)), (safe_mul_func_uint8_t_u_u((++g_138[2]), (safe_add_func_int16_t_s_s((safe_rshift_func_int8_t_s_u(0xD9L, p_60)), p_61)))))) != l_74) > p_61) < l_157)) && 0UL)), l_182))) ^ g_137.f0) , l_121);
        }
    }
    l_183 ^= 0x3C918E1FL;
    return l_184;
}





int test_main(void)
{
    int i, j, k;
    int print_hash_value = 0;

    platform_main_begin();
    crc32_gentab();
    func_1();
    transparent_crc(g_3, "g_3", print_hash_value);
    for (i = 0; i < 4; i++)
    {
        for (j = 0; j < 1; j++)
        {
            transparent_crc(g_4[i][j], "g_4[i][j]", print_hash_value);

        }
    }
    transparent_crc(g_5, "g_5", print_hash_value);
    transparent_crc(g_20, "g_20", print_hash_value);
    transparent_crc(g_23, "g_23", print_hash_value);
    transparent_crc(g_30, "g_30", print_hash_value);
    transparent_crc(g_55.f0, "g_55.f0", print_hash_value);
    transparent_crc(g_55.f1, "g_55.f1", print_hash_value);
    for (i = 0; i < 3; i++)
    {
        for (j = 0; j < 5; j++)
        {
            for (k = 0; k < 1; k++)
            {
                transparent_crc(g_65[i][j][k].f0, "g_65[i][j][k].f0", print_hash_value);

            }
        }
    }
    transparent_crc(g_95, "g_95", print_hash_value);
    transparent_crc(g_118.f1, "g_118.f1", print_hash_value);
    transparent_crc(g_136.f0, "g_136.f0", print_hash_value);
    transparent_crc(g_136.f1, "g_136.f1", print_hash_value);
    transparent_crc(g_136.f2, "g_136.f2", print_hash_value);
    transparent_crc(g_136.f3, "g_136.f3", print_hash_value);
    transparent_crc(g_136.f4, "g_136.f4", print_hash_value);
    transparent_crc(g_137.f0, "g_137.f0", print_hash_value);
    transparent_crc(g_137.f1, "g_137.f1", print_hash_value);
    for (i = 0; i < 5; i++)
    {
        transparent_crc(g_138[i], "g_138[i]", print_hash_value);

    }
    transparent_crc(g_205.f0, "g_205.f0", print_hash_value);
    transparent_crc(g_205.f1, "g_205.f1", print_hash_value);
    transparent_crc(g_205.f2, "g_205.f2", print_hash_value);
    transparent_crc(g_221, "g_221", print_hash_value);
    transparent_crc(g_229.f0, "g_229.f0", print_hash_value);
    transparent_crc(g_229.f1, "g_229.f1", print_hash_value);
    transparent_crc(g_229.f2, "g_229.f2", print_hash_value);
    transparent_crc(g_229.f3, "g_229.f3", print_hash_value);
    transparent_crc(g_229.f4, "g_229.f4", print_hash_value);
    transparent_crc(g_229.f5.f0, "g_229.f5.f0", print_hash_value);
    transparent_crc(g_229.f5.f1, "g_229.f5.f1", print_hash_value);
    transparent_crc(g_229.f5.f2, "g_229.f5.f2", print_hash_value);
    transparent_crc(g_229.f5.f3, "g_229.f5.f3", print_hash_value);
    transparent_crc(g_229.f5.f4, "g_229.f5.f4", print_hash_value);
    transparent_crc(g_237.f0, "g_237.f0", print_hash_value);
    transparent_crc(g_237.f1, "g_237.f1", print_hash_value);
    transparent_crc(g_237.f2, "g_237.f2", print_hash_value);
    transparent_crc(g_237.f3, "g_237.f3", print_hash_value);
    transparent_crc(g_286.f0, "g_286.f0", print_hash_value);
    transparent_crc(g_299, "g_299", print_hash_value);
    transparent_crc(g_334.f0, "g_334.f0", print_hash_value);
    transparent_crc(g_334.f1, "g_334.f1", print_hash_value);
    transparent_crc(g_334.f2, "g_334.f2", print_hash_value);
    transparent_crc(g_334.f3, "g_334.f3", print_hash_value);
    transparent_crc(g_339.f0, "g_339.f0", print_hash_value);
    transparent_crc(g_339.f1, "g_339.f1", print_hash_value);
    transparent_crc(g_339.f2, "g_339.f2", print_hash_value);
    transparent_crc(g_339.f3, "g_339.f3", print_hash_value);
    transparent_crc(g_349, "g_349", print_hash_value);
    transparent_crc(g_375, "g_375", print_hash_value);
    transparent_crc(g_384, "g_384", print_hash_value);
    for (i = 0; i < 1; i++)
    {
        transparent_crc(g_406[i].f0, "g_406[i].f0", print_hash_value);
        transparent_crc(g_406[i].f1, "g_406[i].f1", print_hash_value);
        transparent_crc(g_406[i].f2, "g_406[i].f2", print_hash_value);
        transparent_crc(g_406[i].f3, "g_406[i].f3", print_hash_value);

    }
    transparent_crc(g_407.f0, "g_407.f0", print_hash_value);
    transparent_crc(g_407.f1, "g_407.f1", print_hash_value);
    transparent_crc(g_415.f0, "g_415.f0", print_hash_value);
    transparent_crc(g_415.f1, "g_415.f1", print_hash_value);
    transparent_crc(g_415.f2, "g_415.f2", print_hash_value);
    transparent_crc(g_415.f3, "g_415.f3", print_hash_value);
    transparent_crc(g_434, "g_434", print_hash_value);
    return (int)(crc32_context ^ 0xFFFFFFFFUL);
}
