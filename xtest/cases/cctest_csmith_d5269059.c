// SPDX-License-Identifier: GPL-3.0
// cctest_csmith_d5269059.c --- cctest case csmith_d5269059 (csmith seed 3576074329)
// Copyright (c) 2026 Jakob Kastelic

/* @expect 0x6d5a2563 */
/* @exp_ticks 0x107a */
/* @sim_err 4.79 */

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

// Options:   -s 3576074329 -o /tmp/csmith_gen_4ge0a65w/csmith.c --concise --no-pointers --no-volatiles --no-volatile-pointers --no-bitfields --max-funcs 4 --max-block-size 3 --max-block-depth 3 --max-expr-complexity 5 --max-array-dim 3 --max-array-len-per-dim 5 --max-struct-fields 6 --max-union-fields 4

static long __undefined;


struct S0 {
   const uint32_t  f0;
   const uint32_t  f1;
   int64_t  f2;
   int8_t  f3;
   const int16_t  f4;
   uint8_t  f5;
};

union U1 {
   int64_t  f0;
   const int64_t  f1;
   const uint16_t  f2;
};

union U2 {
   uint64_t  f0;
};


static int32_t g_2[2] = {0L,0L};
static uint32_t g_7 = 1UL;
static union U2 g_21 = {0xCB6D64BDA99DA972LL};
static struct S0 g_23 = {18446744073709551615UL,4294967295UL,0x7276CC72B752BF39LL,1L,1L,253UL};
static int32_t g_27 = 4L;
static uint64_t g_103 = 18446744073709551611UL;
static uint8_t g_142 = 0UL;
static uint64_t g_144 = 1UL;



static int32_t  func_1(void);
static uint64_t  func_8(int8_t  p_9);
static int32_t  func_11(uint8_t  p_12, uint16_t  p_13);
static struct S0  func_14(int32_t  p_15, const uint32_t  p_16, union U2  p_17);




static int32_t  func_1(void)
{ 
    uint8_t l_165 = 0xF4L;
    union U2 l_169[5][4][3] = {{{{18446744073709551615UL},{0UL},{18446744073709551607UL}},{{0xE26F8D6E2808CFBFLL},{0x7DDC295C5011C820LL},{0x174FA8EA3A565356LL}},{{0UL},{0UL},{2UL}},{{0xCB60842E3BE2858DLL},{0x27DCF5926FDC01D4LL},{1UL}}},{{{0x174FA8EA3A565356LL},{0x174FA8EA3A565356LL},{0UL}},{{0x174FA8EA3A565356LL},{0x2B95AF383A4A2723LL},{0UL}},{{0xCB60842E3BE2858DLL},{0xE93CEEE54AD39086LL},{18446744073709551615UL}},{{0UL},{2UL},{0xCB60842E3BE2858DLL}}},{{{0xE26F8D6E2808CFBFLL},{0xCB60842E3BE2858DLL},{18446744073709551615UL}},{{18446744073709551615UL},{8UL},{0UL}},{{0UL},{0x9E29D7D8E9D5C408LL},{0UL}},{{0UL},{0x9E29D7D8E9D5C408LL},{1UL}}},{{{1UL},{8UL},{2UL}},{{0x9E29D7D8E9D5C408LL},{0xCB60842E3BE2858DLL},{0x174FA8EA3A565356LL}},{{0x27DCF5926FDC01D4LL},{2UL},{0UL}},{{2UL},{0x8530E6B9A31D65C5LL},{0xCB60842E3BE2858DLL}}},{{{0UL},{0x174FA8EA3A565356LL},{0x174FA8EA3A565356LL}},{{0xE93CEEE54AD39086LL},{0xE26F8D6E2808CFBFLL},{0x174FA8EA3A565356LL}},{{0UL},{0x2B95AF383A4A2723LL},{0xCB60842E3BE2858DLL}},{{18446744073709551607UL},{0UL},{0UL}}}};
    uint16_t l_170 = 0x9A1AL;
    int32_t l_174 = 0x4355F6F1L;
    int i, j, k;
    for (g_2[0] = (-14); (g_2[0] == (-3)); ++g_2[0])
    { 
        int8_t l_10 = 0x78L;
        int32_t l_166 = (-1L);
        if (g_2[0])
            break;
        l_166 = ((g_2[0] > (((g_7 = g_2[0]) <= (l_165 = ((func_8(l_10) < 0xDD1E6761AD414D13LL) < (-1L)))) > l_10)) <= g_2[0]);
    }
    for (g_21.f0 = 0; (g_21.f0 < 46); g_21.f0 = safe_add_func_int64_t_s_s(g_21.f0, 2))
    { 
        int32_t l_171 = 0xA1ED449BL;
        for (g_103 = 0; (g_103 <= 1); g_103 += 1)
        { 
            int32_t l_173[1][1];
            int i, j;
            for (i = 0; i < 1; i++)
            {
                for (j = 0; j < 1; j++)
                    l_173[i][j] = 0L;
            }
            if (g_2[g_103])
            { 
                int16_t l_172[4] = {(-7L),(-7L),(-7L),(-7L)};
                int i;
                l_174 &= ((((g_23.f5 != ((((g_2[g_103] = (((l_169[3][2][2] , ((l_170 , ((g_23.f0 , g_23.f5) && g_142)) , l_170)) <= l_171) , 0x3CD5DE68L)) , l_172[2]) , 0x480BDAFFL) >= g_21.f0)) < 4294967288UL) == l_173[0][0]) | g_21.f0);
                if (g_2[1])
                    continue;
                if (l_169[3][2][2].f0)
                    continue;
            }
            else
            { 
                uint32_t l_175[2][5] = {{0UL,0x9003B356L,1UL,0x9003B356L,0UL},{0UL,0x9003B356L,1UL,0x9003B356L,0UL}};
                int i, j;
                l_171 = (g_2[0] = l_175[1][4]);
            }
            for (g_23.f2 = 0; (g_23.f2 < (-20)); g_23.f2 = safe_sub_func_int32_t_s_s(g_23.f2, 7))
            { 
                return g_103;
            }
        }
    }
    return l_169[3][2][2].f0;
}



static uint64_t  func_8(int8_t  p_9)
{ 
    int64_t l_20 = 1L;
    int32_t l_108 = 7L;
    int32_t l_164 = 1L;
    l_164 = func_11((l_108 = (func_14((g_2[0] == (safe_mul_func_uint8_t_u_u(0x30L, (g_2[0] < (l_20 | 0x0A9FL))))), g_2[0], g_21) , g_23.f3)), g_23.f1);
    return g_23.f3;
}



static int32_t  func_11(uint8_t  p_12, uint16_t  p_13)
{ 
    uint8_t l_115 = 0UL;
    int32_t l_116 = 0xF6BB9428L;
    union U1 l_120 = {0x999CB80B1A2B5784LL};
    const int32_t l_143 = (-1L);
    const union U2 l_150 = {6UL};
    if ((((p_13 > (p_12++)) <= (((((safe_rshift_func_int8_t_s_s((l_115 = (safe_sub_func_uint64_t_u_u((p_13 && g_103), (-1L)))), 4)) ^ g_103) <= l_116) & 0xC7L) ^ l_116)) >= l_116))
    { 
        int32_t l_117 = 0x517A65E2L;
        int32_t l_125 = 0xF864726AL;
        int32_t l_126 = 0L;
        l_117 &= p_12;
        l_126 = (((((safe_mul_func_uint8_t_u_u(((l_125 = (l_120 , (0xC056L && (safe_mod_func_int8_t_s_s(((l_116 = (safe_mul_func_int8_t_s_s((p_12 ^ (g_23 , g_2[0])), g_2[0]))) > p_13), 0x0AL))))) ^ l_120.f2), g_23.f3)) && l_115) || (-3L)) , l_125) ^ l_120.f0);
    }
    else
    { 
        const int64_t l_141 = 1L;
        int32_t l_160[5][1] = {{(-1L)},{1L},{(-1L)},{1L},{(-1L)}};
        int i, j;
lbl_163:
        g_144 &= (safe_sub_func_uint32_t_u_u(((safe_mod_func_int8_t_s_s(((p_13 & (g_142 |= (9L != ((((safe_rshift_func_int16_t_s_u(1L, (safe_mul_func_int8_t_s_s(((safe_rshift_func_int8_t_s_u((((safe_mod_func_int8_t_s_s((safe_rshift_func_uint8_t_u_u(l_120.f2, g_23.f4)), g_103)) == 0x772CL) && 0x79L), 0)) <= l_141), g_27)))) && g_23.f4) <= l_120.f1) <= g_23.f2)))) | g_23.f3), g_23.f4)) <= l_143), p_12));
        for (g_142 = (-10); (g_142 >= 16); ++g_142)
        { 
            int32_t l_157 = 0x48C8D2EEL;
            g_27 = (g_21 , (safe_mul_func_uint8_t_u_u((g_23.f5 = 0xC8L), (+(l_150 , ((safe_sub_func_int64_t_s_s((safe_mul_func_uint16_t_u_u((safe_sub_func_uint32_t_u_u((p_13 != 0x1BL), 0x68D07ABCL)), l_157)), l_116)) , g_2[0]))))));
            l_160[1][0] = (((l_150.f0 > (l_157 = 1L)) ^ (p_13 | (g_144 >= 5L))) == g_21.f0);
            for (l_116 = 0; (l_116 != (-27)); l_116--)
            { 
                if (p_12)
                    goto lbl_163;
            }
        }
    }
    return p_12;
}



static struct S0  func_14(int32_t  p_15, const uint32_t  p_16, union U2  p_17)
{ 
    uint32_t l_22 = 0x8142C78EL;
    int32_t l_43 = 0xDF642D94L;
    int8_t l_86 = 0xF1L;
    struct S0 l_107[2] = {{0x6E2C43C2L,0xCF8C3DADL,0L,-1L,-4L,255UL},{0x6E2C43C2L,0xCF8C3DADL,0L,-1L,-4L,255UL}};
    int i;
    if ((p_15 , l_22))
    { 
        return g_23;
    }
    else
    { 
        uint32_t l_24 = 0x20077FEFL;
        int32_t l_25 = (-1L);
        int32_t l_26 = 8L;
        if ((p_16 , l_24))
        { 
            uint64_t l_28 = 7UL;
            l_28--;
            l_25 = (safe_unary_minus_func_uint64_t_u(p_17.f0));
        }
        else
        { 
            const int32_t l_42 = 1L;
            const int64_t l_63 = 0L;
            const int32_t l_64[4] = {(-9L),(-9L),(-9L),(-9L)};
            int32_t l_65 = 1L;
            int i;
            if ((safe_rshift_func_int8_t_s_u((l_25 ^ (safe_mod_func_int64_t_s_s((safe_add_func_uint64_t_u_u(((p_15 != ((((safe_lshift_func_int8_t_s_s((g_23.f3 ^= ((safe_mul_func_uint8_t_u_u(((l_22 != p_17.f0) < 0x43L), 0x0EL)) != g_23.f5)), g_2[0])) || l_42) >= l_25) | g_2[1])) > 0x42CCL), g_27)), 0x55E3164C116104DBLL))), 0)))
            { 
                union U1 l_48 = {0x21029358DB2EDFD6LL};
                g_27 = (l_43 |= l_42);
                g_27 = (safe_div_func_uint64_t_u_u(((l_24 != (0UL != (0xC3C737ECL <= (((l_48 , g_27) < g_23.f5) && p_17.f0)))) , g_23.f5), l_24));
            }
            else
            { 
                uint32_t l_51 = 0x57206030L;
                int32_t l_58 = 9L;
                int32_t l_87 = 0L;
                l_65 = (((((safe_add_func_int16_t_s_s((l_51 = 0xC23FL), ((safe_mod_func_uint8_t_u_u((safe_mod_func_uint64_t_u_u(0x5FAE11B4C5108D7ELL, ((safe_div_func_int16_t_s_s(l_58, ((safe_sub_func_int16_t_s_s((l_25 &= ((safe_mul_func_uint16_t_u_u((p_17 , p_15), p_16)) , g_23.f1)), l_63)) ^ g_23.f4))) | g_23.f1))), g_27)) | p_15))) , l_51) <= l_64[0]) >= 1L) , g_23.f5);
                l_65 = ((((safe_add_func_int8_t_s_s((l_87 |= (safe_div_func_int64_t_s_s(((safe_lshift_func_int16_t_s_s(l_43, 10)) <= (safe_mul_func_int16_t_s_s((safe_mul_func_uint8_t_u_u((safe_div_func_uint64_t_u_u((((l_58 > ((((safe_lshift_func_uint16_t_u_u(((safe_sub_func_int32_t_s_s((safe_rshift_func_uint16_t_u_u(((g_23.f2 = (safe_sub_func_int64_t_s_s(g_23.f3, (p_15 < (-1L))))) || g_23.f3), l_86)), g_2[0])) <= g_23.f0), g_2[0])) ^ g_23.f5) < 1UL) <= 1UL)) && g_23.f5) && 0x9FE43734L), 0x9FCDB2BF7FA13A89LL)), 0L)), g_2[1]))), 2UL))), g_23.f4)) <= l_24) < g_2[1]) ^ l_51);
            }
            for (l_22 = 22; (l_22 < 19); --l_22)
            { 
                uint32_t l_104 = 0xF8E40AA8L;
                l_104 = (((safe_lshift_func_int16_t_s_s(0L, ((g_103 = ((safe_div_func_uint8_t_u_u((safe_add_func_int8_t_s_s(((((safe_unary_minus_func_uint64_t_u((safe_sub_func_int64_t_s_s((((l_65 ^= 0xFFL) != ((g_27 = (((safe_add_func_int16_t_s_s((g_23.f0 >= (safe_sub_func_uint16_t_u_u((0xFFL >= p_15), 65526UL))), 1L)) & l_24) , p_15)) < g_23.f5)) && g_2[0]), l_26)))) >= p_16) , p_17.f0) < p_17.f0), l_64[2])), g_23.f0)) | p_15)) == l_43))) , 0xAC200E08B7C83560LL) >= l_26);
            }
            g_27 = (l_65 = ((-3L) >= 0x42E135D2L));
        }
        l_25 = (safe_sub_func_uint64_t_u_u(((g_21 = g_21) , (p_17.f0 = 0x7DC7AB573DB0A162LL)), (l_26 = g_103)));
    }
    g_27 = p_17.f0;
    return l_107[1];
}





int test_main(void)
{
    int i;
    int print_hash_value = 0;

    platform_main_begin();
    crc32_gentab();
    func_1();
    for (i = 0; i < 2; i++)
    {
        transparent_crc(g_2[i], "g_2[i]", print_hash_value);

    }
    transparent_crc(g_7, "g_7", print_hash_value);
    transparent_crc(g_21.f0, "g_21.f0", print_hash_value);
    transparent_crc(g_23.f0, "g_23.f0", print_hash_value);
    transparent_crc(g_23.f1, "g_23.f1", print_hash_value);
    transparent_crc(g_23.f2, "g_23.f2", print_hash_value);
    transparent_crc(g_23.f3, "g_23.f3", print_hash_value);
    transparent_crc(g_23.f4, "g_23.f4", print_hash_value);
    transparent_crc(g_23.f5, "g_23.f5", print_hash_value);
    transparent_crc(g_27, "g_27", print_hash_value);
    transparent_crc(g_103, "g_103", print_hash_value);
    transparent_crc(g_142, "g_142", print_hash_value);
    transparent_crc(g_144, "g_144", print_hash_value);
    return (int)(crc32_context ^ 0xFFFFFFFFUL);
}
