// SPDX-License-Identifier: GPL-3.0
// cctest_csmith_1d8e4270.c --- cctest case csmith_1d8e4270 (csmith seed 495862384)
// Copyright (c) 2026 Jakob Kastelic

/* @expect 0xe9c05270 */
/* @exp_ticks 0x13e7 */
/* @sim_err 7.02 */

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

// Options:   -s 495862384 -o /tmp/csmith_gen_irxejrqj/csmith.c --concise --no-pointers --no-volatiles --no-volatile-pointers --no-bitfields --max-funcs 4 --max-block-size 3 --max-block-depth 3 --max-expr-complexity 5 --max-array-dim 3 --max-array-len-per-dim 5 --max-struct-fields 6 --max-union-fields 4

static long __undefined;


struct S0 {
   uint8_t  f0;
   uint32_t  f1;
   uint32_t  f2;
};

struct S1 {
   uint32_t  f0;
   int32_t  f1;
   int16_t  f2;
   uint8_t  f3;
   uint64_t  f4;
};

#pragma pack(push)
#pragma pack(1)
struct S2 {
   int32_t  f0;
};
#pragma pack(pop)

union U3 {
   uint16_t  f0;
};

union U4 {
   uint8_t  f0;
   int32_t  f1;
   uint64_t  f2;
};


static int32_t g_2[4] = {0L,0L,0L,0L};
static int32_t g_6 = (-5L);
static int32_t g_20 = 0x9A01C77DL;
static struct S2 g_49[2] = {{0L},{0L}};
static uint64_t g_68[3] = {0UL,0UL,0UL};
static int32_t g_69 = (-3L);
static struct S1 g_91 = {4294967295UL,0L,0xD77AL,255UL,1UL};
static struct S0 g_111 = {254UL,0x3FD71FAFL,0xA49CFF13L};
static int64_t g_112 = 0xD72D27105428794FLL;
static int32_t g_113 = 0xA66A3BB2L;
static uint16_t g_117[1][5][3] = {{{0x0DBCL,0x0DBCL,0x0DBCL},{0xDFC3L,0xDFC3L,0xDFC3L},{0x0DBCL,0x0DBCL,0x0DBCL},{0xDFC3L,0xDFC3L,0xDFC3L},{0x0DBCL,0x0DBCL,0x0DBCL}}};
static uint32_t g_130 = 8UL;



static int16_t  func_1(void);
static int64_t  func_8(int32_t  p_9, int32_t  p_10, struct S0  p_11, uint32_t  p_12, uint32_t  p_13);
static uint16_t  func_16(const uint32_t  p_17);
static int64_t  func_29(uint16_t  p_30, struct S0  p_31, union U4  p_32, union U3  p_33, uint64_t  p_34);




static int16_t  func_1(void)
{ 
    uint8_t l_5[2][5][1] = {{{0UL},{1UL},{0UL},{1UL},{0UL}},{{1UL},{0UL},{1UL},{0UL},{1UL}}};
    struct S0 l_26[5] = {{251UL,2UL,5UL},{251UL,2UL,5UL},{251UL,2UL,5UL},{251UL,2UL,5UL},{251UL,2UL,5UL}};
    struct S2 l_124 = {-7L};
    uint16_t l_125 = 0x3D13L;
    uint32_t l_138 = 0xEEA2D533L;
    int8_t l_160[5][1];
    uint16_t l_166 = 1UL;
    const uint32_t l_173 = 0UL;
    int i, j, k;
    for (i = 0; i < 5; i++)
    {
        for (j = 0; j < 1; j++)
            l_160[i][j] = (-1L);
    }
    for (g_2[0] = 0; (g_2[0] != (-30)); g_2[0]--)
    { 
        uint32_t l_7 = 0x81FF29ACL;
        int32_t l_114 = 9L;
        int32_t l_128 = (-3L);
        const int32_t l_140 = (-1L);
        struct S0 l_156 = {1UL,9UL,0UL};
        for (g_6 = 0; (g_6 <= 0); g_6 += 1)
        { 
            uint64_t l_14[3];
            int32_t l_127 = (-7L);
            int i;
            for (i = 0; i < 3; i++)
                l_14[i] = 18446744073709551611UL;
            l_7 ^= g_2[0];
            g_91 = (func_8((l_7 , l_14[1]), (safe_unary_minus_func_uint16_t_u(func_16((4L && (safe_sub_func_int64_t_s_s((-4L), l_7)))))), l_26[1], g_2[3], g_6) , g_91);
            if ((safe_mul_func_uint16_t_u_u(((((((g_68[1] ^= ((safe_mul_func_uint16_t_u_u((((l_26[1].f2 | (((+(l_114 = (safe_add_func_int64_t_s_s((((safe_unary_minus_func_uint64_t_u(((safe_add_func_int32_t_s_s(0x6355718CL, (((safe_rshift_func_uint8_t_u_s(0x3EL, (!(((safe_rshift_func_int8_t_s_s((g_112 |= (safe_mul_func_int8_t_s_s((((safe_mul_func_uint8_t_u_u((g_111 , g_111.f2), 1L)) && l_26[1].f1) == g_2[2]), l_14[2]))), 3)) ^ (-8L)) && g_113)))) < (-6L)) , l_26[1].f1))) & l_7))) >= l_26[1].f1) , 0L), l_26[1].f2)))) && 0x62609B7AL) | l_14[1])) < l_7) && g_91.f1), l_26[1].f1)) ^ l_7)) >= g_2[0]) ^ g_91.f0) , g_2[2]) & g_111.f1) , 0x40C6L), 0x1F99L)))
            { 
                uint64_t l_118 = 18446744073709551614UL;
                const int32_t l_123 = 0L;
                int32_t l_126 = 0L;
                int32_t l_129[2];
                int i;
                for (i = 0; i < 2; i++)
                    l_129[i] = 0L;
                l_125 ^= ((safe_rshift_func_int16_t_s_s((((((g_91.f3 = g_117[0][0][1]) > (l_114 = (g_91.f2 & (--l_118)))) ^ (safe_mod_func_uint64_t_u_u((((l_123 , (l_124 , g_20)) < g_91.f0) <= g_2[0]), l_7))) & l_7) , g_69), g_111.f0)) >= 2UL);
                l_126 = (g_91.f3 <= (((1L || 255UL) && (l_114 = g_68[1])) <= g_68[2]));
                g_130--;
            }
            else
            { 
                g_91.f1 = (1UL < (safe_sub_func_uint32_t_u_u(g_111.f1, (((g_91.f3 <= ((!(safe_lshift_func_uint8_t_u_u(g_68[1], g_2[0]))) & g_68[1])) < l_114) < g_117[0][0][1]))));
            }
            for (g_111.f1 = 0; (g_111.f1 <= 0); g_111.f1 += 1)
            { 
                uint16_t l_139 = 0xED63L;
                l_139 = l_138;
            }
        }
        if (l_140)
        { 
            return g_2[3];
        }
        else
        { 
            g_20 = ((g_112 = g_6) && ((safe_lshift_func_uint8_t_u_u((g_111.f2 | (((0xCF23L == ((safe_mul_func_int16_t_s_s(g_68[1], 0xE602L)) , g_69)) >= 1L) | 0UL)), g_91.f1)) , g_68[1]));
        }
        for (g_113 = 0; (g_113 != (-30)); g_113 = safe_sub_func_uint32_t_u_u(g_113, 5))
        { 
            uint64_t l_159[5] = {0x62B190C61538398ELL,0x62B190C61538398ELL,0x62B190C61538398ELL,0x62B190C61538398ELL,0x62B190C61538398ELL};
            int32_t l_164 = 0xBF28D7A2L;
            uint64_t l_174 = 0xE041843AEAE04394LL;
            int i;
            if (l_128)
            { 
                int32_t l_149 = 0x5E665516L;
                int32_t l_150 = 6L;
                union U3 l_155 = {0x2343L};
                uint64_t l_161 = 0xC1AD123397FCBD7ALL;
                int16_t l_162 = (-3L);
                g_20 = ((safe_mod_func_uint16_t_u_u((((g_91.f3++) ^ ((safe_mul_func_int16_t_s_s((((l_155 , ((l_156 , (((((((l_156.f2 <= ((safe_lshift_func_uint8_t_u_s(((g_111.f0 & l_159[3]) || 0x6651808F8001326FLL), l_160[1][0])) , l_140)) , g_113) >= g_2[3]) >= 0xB480L) <= g_113) | l_161) , l_162)) , l_159[3])) >= 0x6AL) ^ g_130), g_20)) || 0x7727779BL)) != g_91.f1), g_112)) ^ l_159[3]);
            }
            else
            { 
                int64_t l_163 = 1L;
                int32_t l_165 = (-6L);
                ++l_166;
                if (g_91.f3)
                    continue;
                l_124.f0 = ((safe_add_func_int64_t_s_s(((0UL == g_130) && ((g_91.f3 = (((safe_mod_func_int8_t_s_s(((l_173 ^ (g_111.f1 , l_174)) != 9L), 0x67L)) , 0xB090339252E7EA93LL) >= 0x519B726C3776CDE9LL)) , (-1L))), g_49[1].f0)) || l_159[0]);
            }
        }
    }
    for (g_91.f3 = 0; (g_91.f3 <= 0); g_91.f3 += 1)
    { 
        uint64_t l_179 = 0x9474E044EFE06259LL;
        g_49[1].f0 |= (safe_rshift_func_int8_t_s_u(((g_111 , (safe_lshift_func_uint16_t_u_s(g_69, 15))) | (l_179 | (((2L == 6L) == l_179) ^ g_91.f2))), 5));
        return g_6;
    }
    return l_124.f0;
}



static int64_t  func_8(int32_t  p_9, int32_t  p_10, struct S0  p_11, uint32_t  p_12, uint32_t  p_13)
{ 
    union U4 l_35[2][2][1] = {{{{0x84L}},{{255UL}}},{{{0x84L}},{{255UL}}}};
    union U3 l_36 = {0x95C4L};
    int16_t l_42[1];
    struct S1 l_43[4] = {{4UL,0x647D02C9L,0xA6F5L,0x61L,0x5F61CA7276463A47LL},{4UL,0x647D02C9L,0xA6F5L,0x61L,0x5F61CA7276463A47LL},{4UL,0x647D02C9L,0xA6F5L,0x61L,0x5F61CA7276463A47LL},{4UL,0x647D02C9L,0xA6F5L,0x61L,0x5F61CA7276463A47LL}};
    int i, j, k;
    for (i = 0; i < 1; i++)
        l_42[i] = (-1L);
    p_9 = (g_2[0] <= (0L && (safe_lshift_func_uint16_t_u_s((0x5BF7C295A5277201LL == func_16((l_42[0] = ((func_29((g_2[0] ^ g_20), p_11, l_35[1][1][0], l_36, g_6) | g_2[2]) && g_2[1])))), p_11.f0))));
    l_43[3] = l_43[0];
    if ((g_2[0] < (((safe_mul_func_int16_t_s_s(l_43[0].f4, ((safe_div_func_int16_t_s_s((l_43[0].f1 &= (l_35[1][0][0] , 0x429BL)), 8L)) <= 5UL))) && 0xE39BL) && 0L)))
    { 
        struct S2 l_48[1][5][3] = {{{{-1L},{-1L},{-1L}},{{0x78915D48L},{0x78915D48L},{0x78915D48L}},{{-1L},{-1L},{-1L}},{{0x78915D48L},{0x78915D48L},{0x78915D48L}},{{-1L},{-1L},{-1L}}}};
        int32_t l_54 = 0x4B4BC073L;
        int32_t l_67 = 0x36BC8474L;
        uint64_t l_70 = 0x4114ABDC482A8E6FLL;
        int i, j, k;
        g_49[1] = l_48[0][1][2];
        l_70 = (safe_div_func_int8_t_s_s((l_35[1][1][0].f1 = (l_48[0][1][2].f0 = l_42[0])), (g_69 ^= (safe_add_func_uint16_t_u_u(l_54, (g_68[1] = ((((safe_unary_minus_func_int64_t_s(p_12)) || (safe_lshift_func_uint8_t_u_u(((l_67 &= (safe_div_func_uint16_t_u_u(((safe_sub_func_uint16_t_u_u((safe_rshift_func_int16_t_s_s((((l_43[0].f1 = (((+((l_43[0].f3 ^ p_13) || l_43[0].f3)) <= l_54) ^ g_49[1].f0)) , g_6) | g_49[1].f0), 10)), p_11.f2)) , p_13), 1L))) != l_42[0]), p_11.f0))) <= 0x79L) < 0L)))))));
    }
    else
    { 
        const uint32_t l_79 = 0UL;
        struct S2 l_88[3][5][2] = {{{{-9L},{0L}},{{9L},{0L}},{{0L},{4L}},{{-9L},{0xE040F3C6L}},{{4L},{0xE040F3C6L}}},{{{-9L},{4L}},{{0L},{0L}},{{9L},{0L}},{{-9L},{1L}},{{0L},{0xE040F3C6L}}},{{{-1L},{0L}},{{0L},{9L}},{{0L},{0L}},{{-1L},{0xE040F3C6L}},{{0L},{1L}}}};
        const uint32_t l_90 = 1UL;
        int i, j, k;
        for (p_11.f1 = 0; (p_11.f1 != 25); ++p_11.f1)
        { 
            uint8_t l_80[2];
            int i;
            for (i = 0; i < 2; i++)
                l_80[i] = 255UL;
            g_20 = ((((safe_sub_func_uint16_t_u_u(p_11.f0, 0x985BL)) , ((safe_div_func_int64_t_s_s(((0L ^ ((p_9 = (safe_div_func_uint16_t_u_u(l_79, l_80[0]))) & l_80[1])) >= g_68[1]), 0xD90BC214255FA7FFLL)) != l_42[0])) && g_2[3]) < 248UL);
            for (g_69 = (-3); (g_69 < (-16)); g_69 = safe_sub_func_uint64_t_u_u(g_69, 6))
            { 
                if (p_11.f1)
                    break;
            }
        }
        for (p_11.f1 = 0; (p_11.f1 <= 1); p_11.f1 += 1)
        { 
            uint64_t l_87[2];
            int32_t l_89 = 0L;
            int i;
            for (i = 0; i < 2; i++)
                l_87[i] = 1UL;
            for (p_10 = 0; (p_10 <= 3); p_10 += 1)
            { 
                l_87[0] = (safe_rshift_func_uint16_t_u_s(((safe_mul_func_uint8_t_u_u(g_20, g_68[1])) ^ 7UL), (0xDDL & 0L)));
            }
            for (g_20 = 0; (g_20 <= 1); g_20 += 1)
            { 
                int i;
                l_88[2][4][0] = g_49[p_11.f1];
                l_89 &= ((g_68[1] = 0x68FEE3948B2FD71BLL) || 0x454E7B59BB015C76LL);
                g_69 = l_87[0];
            }
            if (l_90)
                break;
        }
    }
    return g_2[0];
}



static uint16_t  func_16(const uint32_t  p_17)
{ 
    for (g_20 = (-25); (g_20 != (-8)); ++g_20)
    { 
        uint8_t l_23 = 0xF6L;
        l_23--;
    }
    return g_2[0];
}



static int64_t  func_29(uint16_t  p_30, struct S0  p_31, union U4  p_32, union U3  p_33, uint64_t  p_34)
{ 
    uint64_t l_41 = 0UL;
    for (p_33.f0 = 0; (p_33.f0 <= 2); p_33.f0 = safe_add_func_uint64_t_u_u(p_33.f0, 7))
    { 
        for (p_32.f1 = 7; (p_32.f1 >= 16); p_32.f1++)
        { 
            if (g_2[3])
                break;
        }
        g_20 = 9L;
    }
    l_41 ^= p_31.f0;
    return p_32.f0;
}





int test_main(void)
{
    int i, j, k;
    int print_hash_value = 0;

    platform_main_begin();
    crc32_gentab();
    func_1();
    for (i = 0; i < 4; i++)
    {
        transparent_crc(g_2[i], "g_2[i]", print_hash_value);

    }
    transparent_crc(g_6, "g_6", print_hash_value);
    transparent_crc(g_20, "g_20", print_hash_value);
    for (i = 0; i < 2; i++)
    {
        transparent_crc(g_49[i].f0, "g_49[i].f0", print_hash_value);

    }
    for (i = 0; i < 3; i++)
    {
        transparent_crc(g_68[i], "g_68[i]", print_hash_value);

    }
    transparent_crc(g_69, "g_69", print_hash_value);
    transparent_crc(g_91.f0, "g_91.f0", print_hash_value);
    transparent_crc(g_91.f1, "g_91.f1", print_hash_value);
    transparent_crc(g_91.f2, "g_91.f2", print_hash_value);
    transparent_crc(g_91.f3, "g_91.f3", print_hash_value);
    transparent_crc(g_91.f4, "g_91.f4", print_hash_value);
    transparent_crc(g_111.f0, "g_111.f0", print_hash_value);
    transparent_crc(g_111.f1, "g_111.f1", print_hash_value);
    transparent_crc(g_111.f2, "g_111.f2", print_hash_value);
    transparent_crc(g_112, "g_112", print_hash_value);
    transparent_crc(g_113, "g_113", print_hash_value);
    for (i = 0; i < 1; i++)
    {
        for (j = 0; j < 5; j++)
        {
            for (k = 0; k < 3; k++)
            {
                transparent_crc(g_117[i][j][k], "g_117[i][j][k]", print_hash_value);

            }
        }
    }
    transparent_crc(g_130, "g_130", print_hash_value);
    return (int)(crc32_context ^ 0xFFFFFFFFUL);
}
