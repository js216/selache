// SPDX-License-Identifier: GPL-3.0
// cctest_csmith_9e0de334.c --- cctest case csmith_9e0de334 (csmith seed 2651710260)
// Copyright (c) 2026 Jakob Kastelic

/* @expect 0x703a7c8c */
/* @exp_ticks 0x1cfe */
/* @sim_err 3633 */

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

// Options:   -s 2651710260 -o /tmp/csmith_gen_s00cyu22/csmith.c --concise --no-bitfields --max-funcs 8 --max-block-size 5 --max-block-depth 4 --max-expr-complexity 8 --max-array-dim 3 --max-array-len-per-dim 7 --max-struct-fields 8 --max-union-fields 5

static long __undefined;


union U0 {
   const int32_t  f0;
   const uint32_t  f1;
   volatile int32_t  f2;
};

union U1 {
   int64_t  f0;
   volatile uint8_t  f1;
   uint8_t  f2;
   uint8_t  f3;
   const int8_t  f4;
};

union U2 {
   volatile int32_t  f0;
   volatile uint64_t  f1;
   uint32_t  f2;
};


static int32_t g_3 = 0xD3C891C5L;
static volatile int16_t g_4 = 0xD724L;
static volatile uint32_t g_5 = 0xBEFA1E1CL;
static int32_t g_10 = 3L;
static int32_t g_18 = 0x6EF3B063L;
static int64_t g_27 = 0xC914A3A6D7D04549LL;
static int32_t g_68[3][6] = {{0L,1L,1L,0L,5L,1L},{1L,0L,0x4D864B91L,0L,1L,3L},{0L,1L,3L,3L,1L,0L}};
static int16_t g_90 = 0xDB9CL;
static uint8_t g_92 = 255UL;
static uint64_t g_99 = 0x8D85E26160D4A066LL;
static volatile union U1 g_114 = {0x1499195F91B20769LL};
static volatile union U1 *g_113 = &g_114;
static int64_t g_139 = 0L;
static uint32_t g_141 = 18446744073709551613UL;
static uint16_t g_143 = 0xC840L;
static uint16_t g_145[4][2] = {{65526UL,65526UL},{65526UL,65526UL},{65526UL,65526UL},{65526UL,65526UL}};
static int64_t *g_156 = &g_139;
static uint64_t g_167 = 18446744073709551609UL;
static uint64_t *g_166 = &g_167;
static int32_t g_198 = 0x8BC828D9L;
static int8_t g_202 = 0x45L;
static int32_t g_230 = 0x5729E085L;
static uint32_t g_260 = 0x463BC804L;
static union U1 g_274 = {0L};
static union U1 g_277 = {0xF1100C429CBB987FLL};
static union U1 *g_276 = &g_277;
static volatile uint16_t *g_311[5] = {(void*)0,(void*)0,(void*)0,(void*)0,(void*)0};
static volatile uint16_t ** volatile g_310 = &g_311[1];
static volatile uint16_t ** volatile *g_309 = &g_310;
static union U1 g_357 = {5L};
static volatile union U0 g_395 = {0x51736C84L};
static volatile union U0 *g_394 = &g_395;
static union U0 g_428 = {0xFE9C2052L};
static union U0 g_431 = {-1L};
static union U0 *g_430 = &g_431;
static union U1 g_461 = {0xD9F5103A31140BBALL};
static const union U1 * const g_460 = &g_461;
static const union U1 * const *g_459 = &g_460;
static int16_t g_496 = 0xCDC3L;
static uint32_t g_507[4][1] = {{4294967295UL},{4294967295UL},{4294967295UL},{4294967295UL}};
static int32_t *g_524 = &g_68[2][2];
static union U1 g_607 = {0x7D79F69E9CFA0D16LL};
static volatile int64_t g_639 = 0xA7685CFD5761F8CDLL;
static volatile int64_t * volatile g_638 = &g_639;
static volatile int64_t * volatile *g_637[1] = {&g_638};
static volatile int64_t * volatile * volatile *g_636 = &g_637[0];
static int64_t g_640 = 9L;
static uint16_t g_709 = 0xB1B1L;
static int8_t g_715 = 0xF8L;
static union U2 g_722[3] = {{0L},{0L},{0L}};
static union U1 g_732 = {6L};
static int32_t ** const  volatile g_753 = &g_524;
static union U0 ** const  volatile g_760[6] = {&g_430,&g_430,&g_430,&g_430,&g_430,&g_430};
static const volatile int64_t g_777 = (-9L);
static uint16_t g_791[3] = {0xFBFCL,0xFBFCL,0xFBFCL};
static uint16_t g_792 = 0x1D93L;
static uint16_t g_793 = 1UL;
static uint16_t g_794 = 0x5B8EL;
static uint16_t * const g_790[3][4] = {{&g_791[1],&g_791[1],&g_791[1],&g_791[1]},{&g_791[1],&g_791[1],&g_791[1],&g_791[1]},{&g_791[1],&g_791[1],&g_791[1],&g_791[1]}};
static uint16_t * const *g_789 = &g_790[2][1];
static uint16_t * const **g_788[6] = {&g_789,&g_789,&g_789,&g_789,&g_789,&g_789};
static uint64_t **g_848 = (void*)0;
static union U0 g_851 = {0x17F3B301L};
static uint32_t g_924 = 0xDE6B8493L;
static union U0 ** volatile g_928 = &g_430;
static int32_t ** volatile g_940 = &g_524;
static volatile int64_t * volatile ** volatile * volatile g_946 = (void*)0;
static volatile int64_t * volatile ** volatile * volatile * const  volatile g_945[1] = {&g_946};
static volatile int64_t * volatile ** volatile * volatile * volatile g_947 = &g_946;
static uint16_t ***g_976 = (void*)0;
static uint16_t ****g_975 = &g_976;
static volatile union U0 g_1019 = {0x1A778209L};
static volatile union U1 g_1152[2] = {{0x8368B2BF9A6FC056LL},{0x8368B2BF9A6FC056LL}};
static volatile union U2 g_1257 = {0xDC215052L};
static union U0 **g_1265 = &g_430;
static union U0 *** volatile g_1264 = &g_1265;
static union U1 g_1308 = {0x9A50EDD1431BAD5FLL};
static int32_t ** volatile g_1316 = &g_524;
static volatile union U1 g_1332 = {-1L};
static uint8_t g_1364[1] = {0x69L};
static int32_t g_1367 = 8L;
static union U0 g_1381[7] = {{1L},{1L},{-10L},{1L},{1L},{-10L},{1L}};
static union U0 g_1413 = {0x6E17B616L};
static int32_t **g_1432 = &g_524;
static uint32_t g_1458 = 0x304F932AL;
static const uint32_t * const g_1489 = &g_507[1][0];
static const uint32_t * const  volatile * volatile g_1488 = &g_1489;
static const uint32_t * const  volatile * volatile * volatile g_1490 = &g_1488;
static const int16_t g_1515 = 0xE435L;
static uint32_t *g_1532 = &g_507[0][0];
static uint32_t **g_1531 = &g_1532;
static const uint64_t g_1577 = 0xD642355D242BC0C4LL;
static const uint64_t *g_1576 = &g_1577;
static union U2 g_1579 = {0xAA79C9B4L};
static union U1 g_1742 = {0xA3562AFC0A3DE9E0LL};
static volatile uint32_t *g_1777[1] = {&g_5};
static volatile uint32_t ** volatile g_1776 = &g_1777[0];
static volatile union U1 g_1799 = {-1L};
static volatile union U0 g_1800 = {0x7153F130L};
static int32_t *g_1807 = (void*)0;
static union U1 ** volatile g_1810[2][2][7] = {{{&g_276,&g_276,&g_276,&g_276,&g_276,&g_276,&g_276},{&g_276,(void*)0,&g_276,&g_276,(void*)0,&g_276,(void*)0}},{{&g_276,&g_276,&g_276,&g_276,&g_276,&g_276,&g_276},{&g_276,&g_276,&g_276,&g_276,&g_276,&g_276,&g_276}}};
static volatile int16_t *g_1818 = (void*)0;
static volatile int16_t **g_1817 = &g_1818;
static volatile int16_t ** volatile *g_1816 = &g_1817;
static union U1 g_1851[3] = {{0xD5DA58BC6159BED8LL},{0xD5DA58BC6159BED8LL},{0xD5DA58BC6159BED8LL}};
static union U1 ** volatile g_1865 = &g_276;



static uint32_t  func_1(void);
static int32_t  func_20(int32_t  p_21, int16_t  p_22, int32_t * p_23);
static int8_t  func_31(int32_t * p_32);
static int32_t * func_33(int8_t  p_34, int32_t * const  p_35, int32_t * p_36);
static uint8_t  func_38(int16_t  p_39, int64_t  p_40, uint8_t  p_41);
static uint8_t  func_50(int32_t * p_51, uint32_t  p_52, int32_t * p_53, const uint16_t  p_54);
static int16_t  func_59(const int16_t  p_60, int32_t  p_61);
static int32_t  func_63(int32_t * p_64, int32_t  p_65);




static uint32_t  func_1(void)
{ 
    int32_t *l_2[7][7] = {{&g_3,&g_3,&g_3,&g_3,&g_3,&g_3,&g_3},{&g_3,(void*)0,&g_3,(void*)0,&g_3,&g_3,(void*)0},{&g_3,&g_3,&g_3,&g_3,&g_3,&g_3,&g_3},{(void*)0,&g_3,&g_3,&g_3,&g_3,(void*)0,&g_3},{&g_3,&g_3,&g_3,&g_3,&g_3,&g_3,&g_3},{&g_3,&g_3,(void*)0,&g_3,(void*)0,&g_3,&g_3},{&g_3,&g_3,&g_3,&g_3,&g_3,&g_3,&g_3}};
    uint8_t l_1294 = 255UL;
    const uint32_t *l_1354 = &g_507[0][0];
    const uint32_t **l_1353 = &l_1354;
    int16_t l_1360[1];
    uint32_t l_1410[2][5];
    int32_t l_1415 = 4L;
    int32_t l_1452 = (-3L);
    int32_t l_1478 = 0x8E5677EDL;
    int64_t l_1485[1][4] = {{8L,8L,8L,8L}};
    union U0 *l_1491 = &g_1381[6];
    int32_t l_1520[6] = {0x4E8BD66EL,0x4E8BD66EL,0x4E8BD66EL,0x4E8BD66EL,0x4E8BD66EL,0x4E8BD66EL};
    uint64_t * const l_1543 = &g_167;
    uint32_t l_1610 = 0x61341A21L;
    uint64_t *** const l_1622 = (void*)0;
    uint32_t l_1643[7];
    uint32_t l_1676 = 0xAB8376C5L;
    uint32_t l_1718 = 0xB7745C70L;
    uint16_t l_1789 = 0x8173L;
    int8_t *l_1790 = (void*)0;
    uint64_t l_1804[3];
    union U1 *l_1809 = &g_1308;
    int32_t l_1852 = 0L;
    int i, j;
    for (i = 0; i < 1; i++)
        l_1360[i] = 0L;
    for (i = 0; i < 2; i++)
    {
        for (j = 0; j < 5; j++)
            l_1410[i][j] = 0xEF554158L;
    }
    for (i = 0; i < 7; i++)
        l_1643[i] = 4294967292UL;
    for (i = 0; i < 3; i++)
        l_1804[i] = 2UL;
    g_5--;
    return (***g_1490);
}



static int32_t  func_20(int32_t  p_21, int16_t  p_22, int32_t * p_23)
{ 
    int32_t *l_37[7] = {&g_3,(void*)0,&g_3,&g_3,(void*)0,&g_3,&g_3};
    int8_t l_820 = 0L;
    uint16_t *l_829 = &g_792;
    uint16_t **l_828 = &l_829;
    uint16_t ***l_827 = &l_828;
    uint16_t **** const l_826 = &l_827;
    uint16_t **** const *l_825 = &l_826;
    uint64_t *l_834 = &g_99;
    uint8_t * const *l_843 = (void*)0;
    int64_t *l_844 = &g_27;
    uint32_t l_880 = 0UL;
    int32_t l_913[6][6][2] = {{{(-1L),0x3837B4FAL},{0x37C7484BL,(-1L)},{1L,0x2C061371L},{1L,(-1L)},{0x37C7484BL,0x3837B4FAL},{(-1L),1L}},{{0xAA45DC2FL,(-1L)},{0x2C061371L,1L},{1L,0L},{0xAA45DC2FL,0x3837B4FAL},{0L,0x3837B4FAL},{0xAA45DC2FL,0L}},{{1L,1L},{0x2C061371L,(-1L)},{0xAA45DC2FL,1L},{(-1L),0x3837B4FAL},{0x37C7484BL,(-1L)},{1L,0x2C061371L}},{{1L,(-1L)},{0x37C7484BL,0x3837B4FAL},{(-1L),1L},{0xAA45DC2FL,(-1L)},{0x2C061371L,1L},{1L,0L}},{{0xAA45DC2FL,0x3837B4FAL},{0L,0x3837B4FAL},{0xAA45DC2FL,0L},{1L,1L},{0x2C061371L,(-1L)},{0xAA45DC2FL,1L}},{{(-1L),0x3837B4FAL},{0L,0x37C7484BL},{0L,1L},{0L,0x37C7484BL},{0L,0x2C061371L},{0x37C7484BL,(-8L)}}};
    union U0 *l_927 = &g_431;
    uint32_t l_951 = 0UL;
    uint64_t ***l_968 = &g_848;
    uint8_t l_981[7];
    uint8_t l_987[4];
    uint32_t l_1033[4][6][5] = {{{0x8FF1DCFAL,6UL,0x74DF7154L,18446744073709551615UL,18446744073709551613UL},{0x1B8EF478L,4UL,1UL,0UL,0x8FB4DD47L},{18446744073709551613UL,0xC000CA44L,0x72C730C7L,0xDDED296BL,0x72C730C7L},{1UL,1UL,0x395074B6L,0xC7A7659BL,18446744073709551606UL},{0xD7D9D1C7L,0x88EDEB71L,1UL,0x72C730C7L,0x88EDEB71L},{18446744073709551609UL,18446744073709551606UL,0x3DE16C83L,4UL,18446744073709551615UL}},{{1UL,0x88EDEB71L,0x74DF7154L,18446744073709551608UL,6UL},{1UL,1UL,18446744073709551615UL,18446744073709551615UL,1UL},{0x35581769L,0xC000CA44L,0xC000CA44L,0x35581769L,18446744073709551615UL},{18446744073709551606UL,4UL,4UL,1UL,0xADD8E687L},{0xD7D9D1C7L,6UL,18446744073709551611UL,18446744073709551615UL,1UL},{0xADD8E687L,18446744073709551615UL,0x0447F207L,1UL,18446744073709551615UL}},{{0xDDED296BL,18446744073709551615UL,0xC38352C6L,0x35581769L,0x8FF1DCFAL},{0x1B8EF478L,18446744073709551609UL,18446744073709551615UL,18446744073709551615UL,18446744073709551609UL},{0x88EDEB71L,1UL,0x0B2BD9F4L,18446744073709551608UL,0x72C730C7L},{0xC7A7659BL,18446744073709551606UL,4UL,4UL,4UL},{0x0B2BD9F4L,0xDDED296BL,1UL,0x72C730C7L,18446744073709551615UL},{0xC7A7659BL,18446744073709551615UL,0x0B0019ABL,0xC7A7659BL,0UL}},{{0x88EDEB71L,0x35581769L,0x74DF7154L,0xDDED296BL,0xDDED296BL},{0x1B8EF478L,0x8FB4DD47L,0x1B8EF478L,0UL,0xC7A7659BL},{0xDDED296BL,0xC000CA44L,18446744073709551615UL,18446744073709551615UL,0x72C730C7L},{0xADD8E687L,1UL,0x395074B6L,4UL,4UL},{0xD7D9D1C7L,18446744073709551608UL,18446744073709551615UL,0x72C730C7L,18446744073709551608UL},{18446744073709551606UL,18446744073709551606UL,0x1B8EF478L,18446744073709551609UL,18446744073709551615UL}}};
    uint8_t l_1044 = 254UL;
    int64_t **l_1109 = &l_844;
    int64_t ***l_1108 = &l_1109;
    uint32_t l_1116 = 18446744073709551612UL;
    int32_t l_1247 = 0x7D053450L;
    uint16_t l_1248[7][2];
    uint32_t *l_1253 = &g_924;
    const uint64_t l_1261 = 0x343208432FB0A24DLL;
    int8_t *l_1262 = &l_820;
    int i, j, k;
    for (i = 0; i < 7; i++)
        l_981[i] = 0x0FL;
    for (i = 0; i < 4; i++)
        l_987[i] = 0x57L;
    for (i = 0; i < 7; i++)
    {
        for (j = 0; j < 2; j++)
            l_1248[i][j] = 1UL;
    }
    return (*g_524);
}



static int8_t  func_31(int32_t * p_32)
{ 
    uint16_t *l_721 = &g_143;
    union U1 *l_731 = &g_732;
    int32_t *l_733[7][6] = {{&g_3,&g_68[0][2],&g_3,&g_68[0][2],&g_3,&g_68[0][2]},{&g_3,&g_68[0][2],&g_3,&g_68[0][2],&g_3,&g_68[0][2]},{&g_3,&g_68[0][2],&g_3,&g_68[0][2],&g_3,&g_68[0][2]},{&g_3,&g_68[0][2],&g_3,&g_68[0][2],&g_3,&g_68[0][2]},{&g_3,&g_68[0][2],&g_3,&g_68[0][2],&g_3,&g_68[0][2]},{&g_3,&g_68[0][2],&g_3,&g_68[0][2],&g_3,&g_68[0][2]},{&g_3,&g_68[0][2],&g_3,&g_68[0][2],&g_3,&g_68[0][2]}};
    int64_t l_754 = (-5L);
    union U0 *l_759[4] = {(void*)0,(void*)0,(void*)0,(void*)0};
    int8_t l_767 = 0x3AL;
    uint64_t *l_778 = &g_99;
    const uint64_t *l_781 = (void*)0;
    uint16_t **l_796 = &l_721;
    uint16_t ***l_795 = &l_796;
    uint8_t l_807 = 0xCEL;
    int i, j;
    if ((((l_721 == (g_722[0] , (**g_309))) < (safe_rshift_func_uint8_t_u_u((safe_sub_func_int8_t_s_s((safe_lshift_func_int8_t_s_u((safe_add_func_uint16_t_u_u((l_731 == l_731), ((void*)0 != l_733[6][5]))), 2)), g_732.f2)), g_507[0][0]))) , 0xE551B63CL))
    { 
        uint32_t l_749[3];
        int32_t l_750 = 0L;
        int32_t l_763 = (-6L);
        int32_t l_764 = 0x74709911L;
        int32_t l_765 = 0x9511B137L;
        int32_t l_766 = (-4L);
        int32_t l_768 = 0xD5BD7FCAL;
        int32_t l_769 = 0x505DEB1AL;
        int32_t l_770 = 7L;
        int32_t l_771 = 0L;
        int32_t l_772 = 0xF3840495L;
        uint32_t l_773 = 0x81F3F0E7L;
        int32_t **l_776[6][1] = {{&l_733[3][3]},{&l_733[2][4]},{&l_733[3][3]},{&l_733[2][4]},{&l_733[3][3]},{&l_733[2][4]}};
        int i, j;
        for (i = 0; i < 3; i++)
            l_749[i] = 1UL;
        for (g_277.f0 = 22; (g_277.f0 != (-18)); g_277.f0 = safe_sub_func_int8_t_s_s(g_277.f0, 2))
        { 
            const uint8_t l_736[1][7][1] = {{{4UL},{0x39L},{4UL},{4UL},{0x39L},{4UL},{4UL}}};
            int32_t l_737 = (-1L);
            union U1 **l_744 = &l_731;
            int32_t l_755 = 0xC9E218B1L;
            int8_t l_762 = 0x8CL;
            int i, j, k;
            l_737 ^= l_736[0][2][0];
            for (g_607.f2 = 0; (g_607.f2 <= 4); g_607.f2 += 1)
            { 
                uint16_t l_756[3];
                union U0 **l_761 = &l_759[2];
                int i;
                for (i = 0; i < 3; i++)
                    l_756[i] = 0xF4BDL;
                for (g_92 = 1; (g_92 <= 4); g_92 += 1)
                { 
                    union U1 ***l_745 = &l_744;
                    int32_t l_746[3];
                    int8_t *l_751 = &g_202;
                    int32_t l_752 = 0xAB602C9BL;
                    int i;
                    for (i = 0; i < 3; i++)
                        l_746[i] = 0x5D11CFA2L;
                    l_752 ^= ((safe_lshift_func_uint16_t_u_s(((*l_721) = (((safe_mul_func_int16_t_s_s(0x061CL, (safe_div_func_uint64_t_u_u((&l_731 != ((*l_745) = l_744)), (-10L))))) < l_736[0][2][0]) <= l_746[0])), 8)) ^ ((*l_751) |= (safe_add_func_uint8_t_u_u(((l_749[0] = ((**g_459) , 0x53D3L)) | g_92), l_750))));
                }
                (*g_753) = &g_68[2][2];
                --l_756[2];
                (*l_761) = l_759[2];
                (*g_753) = (*g_753);
            }
            if (l_737)
                break;
            --l_773;
        }
        (*g_753) = p_32;
    }
    else
    { 
        uint64_t **l_779 = &l_778;
        uint64_t **l_780 = &g_166;
        uint8_t *l_784 = (void*)0;
        uint8_t *l_785[6][6][4] = {{{&g_357.f3,&g_732.f2,&g_732.f2,(void*)0},{&g_732.f3,&g_357.f3,&g_274.f2,&g_732.f2},{&g_732.f2,&g_732.f3,&g_732.f3,&g_732.f2},{&g_732.f3,&g_732.f2,&g_274.f3,&g_732.f3},{&g_357.f3,&g_732.f3,(void*)0,&g_357.f3},{&g_732.f2,&g_732.f3,&g_732.f2,&g_357.f3}},{{&g_274.f3,&g_732.f3,&g_732.f2,&g_732.f3},{&g_732.f2,&g_732.f2,(void*)0,&g_732.f2},{&g_732.f3,&g_732.f3,&g_732.f2,&g_732.f2},{(void*)0,&g_357.f3,&g_732.f3,(void*)0},{&g_357.f3,&g_732.f2,&g_607.f2,&g_732.f2},{&g_357.f3,&g_274.f3,&g_732.f3,&g_357.f3}},{{(void*)0,&g_732.f2,&g_732.f2,&g_732.f2},{&g_732.f3,&g_732.f3,(void*)0,&g_732.f2},{&g_732.f2,(void*)0,&g_732.f2,&g_732.f2},{&g_274.f3,&g_357.f3,&g_732.f2,&g_732.f2},{&g_732.f2,&g_357.f3,(void*)0,&g_732.f2},{&g_357.f3,(void*)0,&g_274.f3,&g_732.f2}},{{&g_732.f3,&g_732.f3,&g_732.f3,&g_732.f2},{&g_732.f2,&g_732.f2,&g_274.f2,&g_357.f3},{&g_732.f3,&g_274.f3,&g_732.f2,&g_732.f2},{&g_732.f3,&g_732.f2,&g_732.f2,(void*)0},{&g_732.f3,&g_357.f3,&g_274.f2,&g_732.f2},{&g_732.f2,&g_732.f3,&g_732.f3,&g_732.f2}},{{&g_732.f3,&g_732.f2,&g_274.f3,&g_732.f3},{&g_357.f3,&g_732.f3,(void*)0,&g_357.f3},{&g_732.f2,&g_732.f3,&g_732.f2,&g_357.f3},{&g_274.f3,&g_732.f3,&g_732.f2,&g_732.f3},{&g_732.f2,&g_732.f2,(void*)0,&g_732.f2},{&g_732.f3,&g_732.f3,&g_732.f2,&g_732.f2}},{{(void*)0,&g_357.f3,&g_732.f3,(void*)0},{&g_357.f3,&g_732.f2,&g_607.f2,&g_732.f2},{&g_357.f3,&g_274.f3,&g_732.f3,&g_357.f3},{(void*)0,&g_732.f2,&g_732.f2,&g_732.f2},{&g_732.f3,&g_732.f3,(void*)0,&g_732.f2},{&g_732.f2,(void*)0,&g_732.f2,&g_732.f2}}};
        uint16_t * const **l_787 = (void*)0;
        uint16_t * const ***l_786[6] = {&l_787,&l_787,&l_787,&l_787,&l_787,&l_787};
        int32_t l_797 = (-1L);
        int32_t l_800 = 1L;
        int32_t l_801 = (-4L);
        int32_t l_802 = 0L;
        int32_t l_803 = 0L;
        int32_t l_804 = (-2L);
        int32_t l_805 = 0xFB11DAD7L;
        int32_t l_806[6][6] = {{(-5L),0x19D468A4L,7L,0x19D468A4L,(-5L),(-5L)},{9L,0x19D468A4L,0x19D468A4L,9L,(-8L),9L},{9L,(-8L),9L,0x19D468A4L,0x19D468A4L,9L},{(-5L),(-5L),0x19D468A4L,7L,0x19D468A4L,(-5L)},{0x19D468A4L,(-8L),7L,7L,(-8L),0x19D468A4L},{(-5L),0x19D468A4L,7L,0x19D468A4L,(-5L),(-5L)}};
        int i, j, k;
        if ((((g_777 != (((*l_780) = ((*l_779) = l_778)) == l_781)) || (safe_rshift_func_uint8_t_u_u(((g_607.f2 &= 0x53L) < (1L & ((((((g_788[5] = (void*)0) != l_795) , p_32) == p_32) || 0x0348023CD50399A2LL) <= l_797))), 2))) != (-2L)))
        { 
            for (g_274.f2 = 0; (g_274.f2 >= 10); g_274.f2++)
            { 
                return g_114.f0;
            }
        }
        else
        { 
            return g_461.f3;
        }
        g_198 |= 0xF8178913L;
        l_807--;
        l_805 = (safe_mul_func_uint16_t_u_u(0x89A8L, ((safe_mul_func_int8_t_s_s((g_722[1] , l_806[0][0]), ((safe_lshift_func_int16_t_s_s((((0xFD1DL || (safe_mod_func_int16_t_s_s(l_801, (((*l_721) = (safe_unary_minus_func_int16_t_s((safe_unary_minus_func_int32_t_s(1L))))) , 0xCE56L)))) & 0x4D45L) > g_68[2][2]), 3)) <= l_805))) || l_802)));
    }
    return g_428.f1;
}



static int32_t * func_33(int8_t  p_34, int32_t * const  p_35, int32_t * p_36)
{ 
    uint8_t l_62[4];
    int32_t *l_397 = (void*)0;
    int32_t l_718[5] = {0x6727ADD6L,0x6727ADD6L,0x6727ADD6L,0x6727ADD6L,0x6727ADD6L};
    int i;
    for (i = 0; i < 4; i++)
        l_62[i] = 0xF1L;
    l_718[3] = (g_4 & func_38(((safe_mul_func_uint16_t_u_u(g_27, ((safe_add_func_uint32_t_u_u((safe_rshift_func_int16_t_s_s((safe_lshift_func_int8_t_s_s(p_34, 0)), (func_50(p_36, (safe_sub_func_uint32_t_u_u((safe_mod_func_int16_t_s_s(func_59(p_34, l_62[0]), p_34)), (-2L))), l_397, p_34) , g_145[2][1]))), g_3)) , g_357.f3))) == 0L), g_18, p_34));
lbl_719:
    for (g_260 = 1; (g_260 <= 4); g_260 += 1)
    { 
        return l_397;
    }
    for (g_99 = 0; (g_99 <= 0); g_99 += 1)
    { 
        int i;
        if (p_34)
            goto lbl_719;
        l_718[(g_99 + 4)] = l_718[(g_99 + 3)];
        for (g_461.f0 = 4; (g_461.f0 >= 0); g_461.f0 -= 1)
        { 
            uint16_t *l_720 = &g_709;
            int i;
            l_718[g_99] |= (((*l_720) &= p_34) > p_34);
        }
    }
    return l_397;
}



static uint8_t  func_38(int16_t  p_39, int64_t  p_40, uint8_t  p_41)
{ 
    int64_t * const **l_405 = (void*)0;
    uint16_t ***l_412 = (void*)0;
    int32_t l_413[4][3] = {{0x2642B88CL,0x2642B88CL,0x2642B88CL},{1L,1L,1L},{0x2642B88CL,0x2642B88CL,0x2642B88CL},{1L,1L,1L}};
    union U0 *l_427 = &g_428;
    union U1 **l_486[2][2][6] = {{{&g_276,&g_276,&g_276,&g_276,&g_276,&g_276},{&g_276,&g_276,&g_276,&g_276,&g_276,&g_276}},{{&g_276,&g_276,&g_276,&g_276,&g_276,&g_276},{&g_276,&g_276,&g_276,&g_276,&g_276,&g_276}}};
    union U1 ***l_485 = &l_486[0][0][2];
    int32_t l_548 = (-1L);
    uint64_t l_631 = 0xCAD00917C36A7FC9LL;
    int32_t l_673[2];
    uint64_t *l_674 = (void*)0;
    uint64_t *l_681 = &g_99;
    int16_t *l_682 = &g_90;
    uint64_t *l_683 = &l_631;
    uint8_t *l_684 = &g_92;
    uint32_t *l_685 = &g_507[0][0];
    int32_t *l_686 = &g_198;
    uint32_t *l_708[5] = {&g_507[0][0],&g_507[0][0],&g_507[0][0],&g_507[0][0],&g_507[0][0]};
    uint8_t l_714 = 0UL;
    uint16_t *l_716 = &g_145[3][0];
    int8_t *l_717 = &g_202;
    int i, j, k;
    for (i = 0; i < 2; i++)
        l_673[i] = 3L;
lbl_602:
    for (p_40 = (-30); (p_40 >= 7); ++p_40)
    { 
        int64_t **l_408 = &g_156;
        int32_t *l_409 = (void*)0;
        int32_t *l_410 = &g_68[0][4];
        int32_t *l_414 = &g_198;
        l_405 = l_405;
        (*l_414) &= ((p_40 <= p_40) >= (safe_mod_func_int32_t_s_s(((((*l_410) = ((void*)0 == l_408)) , ((+g_274.f2) , (g_277.f4 ^ (((l_412 == l_412) != p_39) || (-1L))))) | p_39), l_413[0][2])));
    }
    for (p_40 = 0; (p_40 < (-20)); --p_40)
    { 
        int16_t l_452[4] = {8L,8L,8L,8L};
        int32_t *l_457 = &g_68[2][2];
        int32_t l_472 = (-8L);
        int32_t l_477 = 0xCF98A681L;
        int32_t l_478 = 0xD791D92DL;
        union U1 **l_516 = &g_276;
        uint16_t l_540[2];
        uint16_t l_544 = 2UL;
        uint8_t *l_567[6][4][7] = {{{&g_277.f2,&g_277.f2,&g_357.f3,&g_274.f3,&g_277.f3,(void*)0,&g_461.f2},{&g_461.f2,(void*)0,&g_357.f2,&g_461.f2,&g_357.f3,&g_461.f2,&g_274.f3},{(void*)0,&g_357.f2,&g_461.f2,&g_461.f3,&g_277.f2,&g_461.f3,&g_274.f2},{&g_461.f2,&g_357.f2,&g_357.f2,&g_357.f2,&g_357.f2,&g_357.f2,&g_357.f2}},{{(void*)0,(void*)0,&g_274.f2,(void*)0,&g_357.f3,&g_274.f3,&g_274.f3},{&g_461.f3,&g_277.f2,&g_357.f2,&g_92,(void*)0,&g_461.f3,&g_461.f2},{&g_277.f3,&g_461.f2,&g_357.f3,&g_357.f2,&g_357.f3,&g_274.f2,&g_277.f3},{(void*)0,&g_357.f3,&g_277.f3,&g_461.f3,&g_357.f2,&g_357.f3,&g_274.f2}},{{&g_274.f2,&g_274.f3,&g_274.f2,(void*)0,&g_277.f2,&g_357.f3,&g_92},{&g_274.f2,(void*)0,&g_357.f2,&g_357.f3,&g_357.f3,&g_357.f2,(void*)0},{(void*)0,&g_461.f3,(void*)0,&g_274.f2,&g_277.f3,&g_461.f3,&g_461.f2},{&g_277.f3,&g_274.f2,&g_277.f2,&g_357.f3,&g_461.f2,(void*)0,&g_357.f2}},{{&g_461.f3,&g_357.f2,(void*)0,&g_274.f2,&g_461.f2,&g_357.f2,(void*)0},{(void*)0,&g_357.f2,&g_461.f2,&g_357.f3,&g_461.f2,&g_274.f3,&g_357.f3},{&g_461.f2,&g_357.f2,&g_461.f2,(void*)0,(void*)0,(void*)0,&g_357.f3},{(void*)0,&g_277.f2,&g_357.f3,&g_461.f3,&g_357.f3,&g_277.f2,(void*)0}},{{&g_461.f2,&g_461.f3,&g_274.f3,&g_357.f2,(void*)0,(void*)0,&g_357.f2},{&g_277.f2,&g_357.f3,&g_461.f3,&g_92,(void*)0,&g_274.f3,&g_461.f2},{&g_274.f2,&g_461.f3,&g_274.f3,(void*)0,&g_357.f2,&g_461.f3,(void*)0},{&g_357.f2,(void*)0,&g_357.f3,&g_357.f2,&g_277.f3,&g_277.f2,&g_92}},{{&g_461.f3,&g_274.f3,&g_461.f2,&g_461.f3,(void*)0,&g_277.f2,&g_274.f2},{&g_277.f3,&g_461.f3,&g_274.f3,&g_274.f3,&g_461.f3,&g_277.f3,&g_274.f2},{&g_461.f3,&g_461.f3,&g_274.f2,&g_461.f3,&g_461.f2,&g_461.f2,&g_277.f2},{&g_357.f2,&g_274.f2,&g_461.f2,&g_274.f2,&g_461.f3,&g_357.f3,&g_357.f2}}};
        uint64_t l_599 = 0UL;
        int i, j, k;
        for (i = 0; i < 2; i++)
            l_540[i] = 0xA949L;
        for (g_277.f3 = 12; (g_277.f3 == 33); g_277.f3++)
        { 
            union U1 * const l_419 = (void*)0;
            g_276 = l_419;
            for (g_274.f0 = 0; (g_274.f0 > 27); g_274.f0 = safe_add_func_int8_t_s_s(g_274.f0, 2))
            { 
                int32_t *l_422 = (void*)0;
                int32_t *l_423 = (void*)0;
                int32_t *l_424 = &g_198;
                (*l_424) = ((void*)0 != g_309);
            }
            for (g_143 = 0; (g_143 <= 2); g_143 += 1)
            { 
                int i, j;
                g_68[g_143][(g_143 + 2)] = (safe_lshift_func_uint16_t_u_u(0UL, 2));
            }
        }
        if (p_40)
            break;
        for (g_357.f2 = 0; (g_357.f2 <= 2); g_357.f2 += 1)
        { 
            union U0 **l_429 = &l_427;
            int64_t *l_443 = &g_277.f0;
            int32_t l_451 = 0xFB11AE61L;
            int32_t *l_453 = (void*)0;
            int32_t *l_454 = &g_68[2][2];
            int i, j;
            g_430 = ((*l_429) = l_427);
            (*l_454) = (safe_mul_func_int8_t_s_s((((l_413[(g_357.f2 + 1)][g_357.f2] &= ((safe_sub_func_int32_t_s_s((safe_add_func_uint8_t_u_u((safe_lshift_func_uint16_t_u_u((18446744073709551615UL < ((*l_443) = (((*g_156) = (~(safe_mod_func_int64_t_s_s(p_39, p_40)))) > 0L))), 8)), ((g_357.f4 <= (((((safe_lshift_func_int8_t_s_s(((safe_rshift_func_int8_t_s_u(g_198, 6)) , (safe_mul_func_int16_t_s_s((safe_unary_minus_func_uint16_t_u(((g_309 != l_412) <= g_167))), 0xD526L))), g_3)) & l_451) >= l_452[0]) <= p_39) , g_145[3][0])) , 0x5EL))), 0x1FF47404L)) , g_68[2][2])) <= g_167) && g_143), l_451));
        }
        for (g_141 = 3; (g_141 <= 35); g_141 = safe_add_func_uint16_t_u_u(g_141, 9))
        { 
            int32_t **l_458 = &l_457;
            const union U1 * const **l_462 = &g_459;
            const union U1 * const *l_464 = &g_460;
            const union U1 * const **l_463 = &l_464;
            int32_t l_473 = 0x45820DCAL;
            int32_t l_474 = 0xD879DCA4L;
            int32_t l_475 = (-10L);
            uint64_t l_482 = 0xBF995309304970F7LL;
            uint16_t ****l_529[5][4];
            uint32_t l_563 = 1UL;
            int i, j;
            for (i = 0; i < 5; i++)
            {
                for (j = 0; j < 4; j++)
                    l_529[i][j] = &l_412;
            }
            (*l_458) = l_457;
            if ((l_413[3][0] != (((*l_463) = ((*l_462) = g_459)) != &g_113)))
            { 
                for (p_41 = 0; (p_41 == 54); ++p_41)
                { 
                    if (p_40)
                        break;
                    return l_413[1][0];
                }
                return g_167;
            }
            else
            { 
                int32_t *l_467 = &g_198;
                int32_t *l_468 = &l_413[2][1];
                int32_t *l_469 = (void*)0;
                int32_t *l_470 = &l_413[0][2];
                int32_t *l_471[4][7][2] = {{{&g_198,&g_68[2][3]},{&g_198,&g_198},{(void*)0,&g_68[2][2]},{(void*)0,&g_198},{&g_198,&g_68[2][3]},{&g_198,&g_68[1][5]},{&l_413[3][1],&g_10}},{{(void*)0,&l_413[0][2]},{&l_413[0][2],&g_198},{&g_68[2][2],&g_198},{&l_413[0][2],&l_413[0][2]},{(void*)0,&g_10},{&l_413[3][1],&g_68[1][5]},{&g_198,&g_68[2][3]}},{{&g_198,&g_198},{(void*)0,&g_68[2][2]},{(void*)0,&g_198},{&g_198,&g_68[2][3]},{&g_198,&g_68[1][5]},{&l_413[3][1],&g_10},{(void*)0,&l_413[0][2]}},{{&l_413[0][2],&g_198},{&g_68[2][2],&g_198},{&l_413[0][2],&l_413[0][2]},{(void*)0,&g_10},{&l_413[3][1],&g_68[1][5]},{&g_198,&g_68[2][3]},{&g_198,&g_198}}};
                int32_t l_476 = 1L;
                uint8_t l_479 = 252UL;
                uint32_t *l_505 = (void*)0;
                uint32_t *l_506 = &g_507[0][0];
                int32_t *l_508[3][4][5] = {{{&g_230,(void*)0,(void*)0,(void*)0,(void*)0},{&g_230,(void*)0,&g_230,&g_230,(void*)0},{(void*)0,&l_476,&g_230,(void*)0,&g_230},{(void*)0,(void*)0,(void*)0,(void*)0,&g_230}},{{&g_230,&g_230,&g_230,&g_230,&g_230},{&g_230,&l_476,&g_230,&g_230,&g_230},{(void*)0,&g_230,(void*)0,&g_230,(void*)0},{&g_230,(void*)0,&l_476,&g_230,(void*)0}},{{(void*)0,&l_476,&l_476,(void*)0,&g_230},{&g_230,(void*)0,(void*)0,(void*)0,(void*)0},{&g_230,(void*)0,&g_230,&g_230,(void*)0},{(void*)0,&l_476,&g_230,(void*)0,&g_230}}};
                union U1 ***l_509 = &l_486[0][1][0];
                int i, j, k;
                l_479++;
                (*l_458) = (*l_458);
                l_482++;
                (*l_457) |= p_39;
                if (((((l_485 != (((safe_mod_func_uint8_t_u_u(255UL, (((l_413[0][0] = ((safe_mod_func_uint32_t_u_u((~(((safe_lshift_func_uint8_t_u_u(((safe_mul_func_int16_t_s_s((((((**l_458) = g_496) == (safe_rshift_func_uint16_t_u_s((safe_lshift_func_int16_t_s_s((safe_div_func_int8_t_s_s((0L == 0L), (((*l_506) = ((l_413[0][2] >= (g_198 & g_10)) & p_40)) , 0x71L))), p_41)), g_145[3][0]))) || 0UL) && 4294967295UL), g_277.f2)) & p_40), g_461.f0)) | (-3L)) && 0x42CEL)), p_40)) || 0x64L)) , (*l_470)) || 0xB4B90D1F98C6F8D2LL))) >= p_40) , l_509)) , g_274.f2) || p_41) , 0L))
                { 
                    (*l_470) = ((++(*l_506)) == (((l_516 == (void*)0) <= (18446744073709551613UL == p_40)) == (p_40 >= ((((((0L || (safe_add_func_int64_t_s_s(((safe_sub_func_int64_t_s_s((~(safe_mul_func_int8_t_s_s((*l_457), p_39))), p_39)) , (*l_467)), (-8L)))) || (*g_156)) || 1UL) > 0UL) <= g_357.f3) , (*g_156)))));
                    if ((*l_467))
                        break;
                }
                else
                { 
                    (*l_458) = (*l_458);
                    (*l_468) = 0x08D78AC7L;
                    g_524 = &l_413[0][0];
                    if (p_39)
                        continue;
                }
            }
            for (g_274.f0 = 10; (g_274.f0 <= (-10)); --g_274.f0)
            { 
                uint32_t *l_533[3];
                int64_t l_534 = 0xB2FE517E33AE3DACLL;
                int64_t *l_547[4] = {(void*)0,(void*)0,(void*)0,(void*)0};
                int32_t l_564 = (-3L);
                int i;
                for (i = 0; i < 3; i++)
                    l_533[i] = &g_507[0][0];
            }
        }
        for (g_27 = 1; (g_27 >= 0); g_27 -= 1)
        { 
            uint8_t *l_569 = (void*)0;
            uint8_t **l_568 = &l_569;
            int32_t l_570 = 1L;
            int32_t l_596 = 0x6DC53087L;
            int32_t l_597 = 0L;
            int32_t l_598 = 0xCB0BD138L;
            const union U1 *l_606 = &g_607;
            const union U1 **l_605[4];
            int64_t ***l_635 = (void*)0;
            int i;
            for (i = 0; i < 4; i++)
                l_605[i] = &l_606;
            l_570 = ((*g_524) ^= (safe_lshift_func_int16_t_s_s((l_567[0][0][0] == ((*l_568) = &g_92)), g_18)));
            for (g_277.f2 = 0; (g_277.f2 <= 3); g_277.f2 += 1)
            { 
                uint16_t *** const *l_575 = (void*)0;
                uint16_t *** const *l_577 = (void*)0;
                uint16_t *** const **l_576 = &l_577;
                uint32_t *l_589 = &g_507[0][0];
                int32_t l_590[1];
                int16_t *l_591 = &g_90;
                int16_t *l_592 = &g_496;
                int64_t *l_593 = &g_357.f0;
                int32_t *l_594 = &g_198;
                int32_t *l_595[6][7] = {{&l_413[0][2],&l_477,&l_477,&l_413[0][2],&l_477,&l_477,&l_413[0][2]},{(void*)0,&l_570,(void*)0,(void*)0,&l_570,(void*)0,(void*)0},{&l_413[0][2],&l_413[0][2],&g_3,&l_413[0][2],&l_413[0][2],&g_3,&l_413[0][2]},{&l_570,(void*)0,(void*)0,&l_570,(void*)0,(void*)0,&l_570},{&l_477,&l_413[0][2],&l_477,&l_477,&l_413[0][2],&l_477,&l_477},{&l_570,&l_570,&l_590[0],&l_570,&l_570,&l_590[0],&l_570}};
                union U0 **l_618 = (void*)0;
                union U0 ***l_619 = (void*)0;
                union U0 ***l_620 = &l_618;
                int i, j;
                for (i = 0; i < 1; i++)
                    l_590[i] = 0x1EEF6435L;
                (*l_594) |= ((safe_mod_func_uint8_t_u_u((((l_413[0][2] ^= (safe_mod_func_uint64_t_u_u(((l_452[g_277.f2] , ((*l_576) = (l_575 = &l_412))) == (((safe_lshift_func_int16_t_s_s(((*l_592) = ((safe_rshift_func_int16_t_s_s(((*l_591) ^= (+(l_590[0] = ((*l_589) = (((safe_rshift_func_int16_t_s_u(l_452[(g_27 + 1)], ((safe_mul_func_int8_t_s_s(((((&g_113 == &g_113) & (safe_sub_func_uint8_t_u_u(((g_143 , ((g_461.f4 , 0x4C21C976L) , p_39)) , p_39), g_461.f2))) != p_40) > 0xC2C20525L), (-3L))) | g_274.f3))) | 1UL) || l_452[(g_27 + 1)]))))), 4)) || l_570)), 3)) | (*l_457)) , (void*)0)), (*g_156)))) == l_452[g_277.f2]) , 255UL), 0x16L)) , 0xB1E854B1L);
                l_599++;
                for (g_198 = 0; (g_198 <= 1); g_198 += 1)
                { 
                    uint32_t l_608[3];
                    int i;
                    for (i = 0; i < 3; i++)
                        l_608[i] = 0UL;
                    if (g_357.f3)
                        goto lbl_602;
                    (*g_524) &= (p_41 <= (safe_lshift_func_uint8_t_u_u(((void*)0 != l_605[1]), 7)));
                    --l_608[2];
                }
                (*l_457) = (safe_sub_func_uint32_t_u_u(((~p_39) || (safe_rshift_func_uint8_t_u_u((((*l_589)--) && (((*l_620) = l_618) == (void*)0)), 2))), (safe_mod_func_int32_t_s_s((safe_sub_func_int8_t_s_s(((g_640 = (safe_lshift_func_int16_t_s_u(((((safe_rshift_func_uint16_t_u_s(g_68[2][1], 4)) > (safe_sub_func_uint8_t_u_u(0x6CL, (((l_631 || (!(safe_mod_func_uint16_t_u_u(((18446744073709551613UL != (*g_156)) ^ 0x9F269C36L), (*l_594))))) , l_635) == g_636)))) && l_413[0][2]) && 0x09L), 14))) , 0xAEL), g_277.f4)), l_598))));
                (*l_594) &= (safe_sub_func_uint64_t_u_u((safe_sub_func_int64_t_s_s((l_413[0][2] , l_570), ((g_202 &= p_39) , (safe_mod_func_uint64_t_u_u((((g_167 > (safe_div_func_int16_t_s_s(((*l_591) = ((*l_592) &= (safe_div_func_int32_t_s_s((*g_524), (safe_add_func_uint32_t_u_u((!((((l_598 = (+(safe_mul_func_int8_t_s_s(((*g_524) >= 0xE13BB57FL), 0x10L)))) < (*g_156)) == p_39) | g_260)), l_570)))))), p_39))) , (-1L)) | g_230), l_570))))), 0x481F43A8A184C39BLL));
            }
            for (g_139 = 0; (g_139 <= 1); g_139 += 1)
            { 
                int32_t **l_657 = &l_457;
                (*l_657) = (void*)0;
                return l_413[0][2];
            }
        }
    }
    (*l_686) ^= (((*l_685) = ((((safe_mul_func_int8_t_s_s((safe_mul_func_int8_t_s_s(0x85L, ((*l_684) = (((*l_683) = (((safe_mul_func_int16_t_s_s((p_39 &= (safe_mod_func_uint8_t_u_u((safe_sub_func_uint64_t_u_u(l_548, ((+((*l_682) = (((*l_681) = ((safe_rshift_func_int8_t_s_u((((safe_mod_func_uint32_t_u_u(0xD424D7B7L, (*g_524))) ^ (((p_41 & ((g_167--) == (safe_div_func_int8_t_s_s(g_92, (safe_lshift_func_uint8_t_u_u((l_405 == l_405), l_631)))))) > g_27) < p_41)) , l_673[1]), 2)) || l_548)) != (-5L)))) | 0x18L))), 0xE9L))), g_357.f4)) , l_548) , l_673[0])) , l_548)))), p_40)) < p_41) > 0x1CBC2D1CL) && l_673[0])) && l_631);
    for (g_607.f0 = 0; (g_607.f0 != 0); g_607.f0 = safe_add_func_uint64_t_u_u(g_607.f0, 8))
    { 
        (*g_524) = (0x54L > (safe_rshift_func_uint16_t_u_s((p_41 && ((*l_686) = (0xF94CL & ((safe_mul_func_uint16_t_u_u(65535UL, ((*l_686) | (p_41 ^ (*l_686))))) <= 0xBCL)))), 8)));
    }
    l_673[0] |= (((((*l_717) |= (((((*l_716) |= (safe_mul_func_uint8_t_u_u((g_357.f2 = ((*l_684)++)), (g_507[0][0] == ((~18446744073709551610UL) , ((*g_524) == (safe_lshift_func_uint16_t_u_u((safe_add_func_uint8_t_u_u((safe_mul_func_int8_t_s_s(0x4AL, ((safe_div_func_uint16_t_u_u((safe_add_func_uint32_t_u_u((++g_709), (g_277.f4 != (((*l_686) = (g_99 > (safe_lshift_func_uint8_t_u_u(l_714, p_39)))) , 0xD5DFD4CDL)))), g_715)) <= 0x63C11307L))), p_40)), 5)))))))) <= 0x724BL) , 4294967295UL) == 6UL)) && (*l_686)) ^ g_607.f3) | 0x3F1F4670L);
    return (*l_686);
}



static uint8_t  func_50(int32_t * p_51, uint32_t  p_52, int32_t * p_53, const uint16_t  p_54)
{ 
    int32_t *l_398 = &g_68[0][3];
    int32_t *l_399[6][4][2] = {{{(void*)0,&g_68[2][2]},{(void*)0,&g_198},{&g_198,&g_68[2][2]},{&g_198,&g_198}},{{(void*)0,&g_68[2][2]},{(void*)0,&g_198},{&g_198,&g_68[2][2]},{&g_198,&g_198}},{{(void*)0,&g_68[2][2]},{(void*)0,&g_198},{&g_198,&g_68[2][2]},{&g_198,&g_198}},{{(void*)0,&g_68[2][2]},{(void*)0,&g_198},{&g_198,&g_68[2][2]},{&g_198,&g_198}},{{(void*)0,&g_68[2][2]},{(void*)0,&g_198},{&g_198,&g_68[2][2]},{&g_198,&g_198}},{{(void*)0,&g_68[2][2]},{(void*)0,&g_198},{&g_198,&g_68[2][2]},{&g_198,&g_198}}};
    uint32_t l_400 = 1UL;
    int i, j, k;
    ++l_400;
    return g_92;
}



static int16_t  func_59(const int16_t  p_60, int32_t  p_61)
{ 
    union U1 *l_273 = &g_274;
    union U1 **l_275 = (void*)0;
    uint64_t **l_283[4] = {&g_166,&g_166,&g_166,&g_166};
    int32_t l_293 = (-2L);
    int32_t l_294 = (-9L);
    int32_t l_295 = (-3L);
    int32_t l_296 = 0x6143401AL;
    int32_t l_297 = 0x73FCD9E7L;
    int32_t l_298 = (-1L);
    int32_t l_300[3][7] = {{0x02C3C963L,0x02C3C963L,(-1L),2L,(-1L),0x02C3C963L,0x02C3C963L},{(-2L),0xA31D8183L,1L,0xA31D8183L,(-2L),(-2L),0xA31D8183L},{1L,(-1L),1L,(-1L),(-1L),1L,(-1L)}};
    uint16_t *l_315 = (void*)0;
    uint16_t **l_314 = &l_315;
    uint16_t ***l_313 = &l_314;
    int64_t **l_366 = &g_156;
    int32_t *l_396[2][3][5] = {{{&l_295,&g_198,&g_3,&g_3,&g_198},{&l_295,&g_198,&g_3,&g_3,&g_198},{&l_295,&g_198,&g_3,&g_3,&g_198}},{{&l_295,&g_198,&g_3,&g_3,&g_198},{&l_295,&g_198,&g_3,&g_3,&g_198},{&l_295,&g_198,&g_3,&g_3,&g_198}}};
    int i, j, k;
    g_276 = (func_63(&g_10, p_61) , l_273);
    for (g_230 = 0; (g_230 >= 6); g_230 = safe_add_func_uint16_t_u_u(g_230, 8))
    { 
        uint16_t *l_282 = &g_145[3][0];
        uint16_t **l_281[6];
        uint16_t ** const *l_280 = &l_281[1];
        int32_t l_292 = 1L;
        int32_t l_299 = (-10L);
        int32_t l_301 = 0x597D608EL;
        int32_t l_302 = (-6L);
        uint32_t l_317 = 1UL;
        const union U1 *l_356 = &g_357;
        const union U1 ** const l_355[6] = {&l_356,&l_356,&l_356,&l_356,&l_356,&l_356};
        uint64_t l_373[3][2][6] = {{{0x9271E52DDF69CD38LL,18446744073709551615UL,0x7361870DE6C0F035LL,18446744073709551615UL,1UL,0x2EA31AFB0EF29236LL},{1UL,0x2AFE8383E0AA7AC6LL,0x17CB9F2D00B81805LL,0x2AFE8383E0AA7AC6LL,1UL,5UL}},{{0x2EA31AFB0EF29236LL,18446744073709551615UL,18446744073709551615UL,0x2A0066BC25593DA9LL,0x2AFE8383E0AA7AC6LL,0x7361870DE6C0F035LL},{0x7361870DE6C0F035LL,0xA1A2D6AC200E6191LL,18446744073709551615UL,18446744073709551615UL,0xA1A2D6AC200E6191LL,0x7361870DE6C0F035LL}},{{0x2A0066BC25593DA9LL,18446744073709551615UL,18446744073709551615UL,1UL,0x7361870DE6C0F035LL,5UL},{0xA1A2D6AC200E6191LL,0x2EA31AFB0EF29236LL,0x17CB9F2D00B81805LL,0x7361870DE6C0F035LL,0x17CB9F2D00B81805LL,0x2EA31AFB0EF29236LL}}};
        int i, j, k;
        for (i = 0; i < 6; i++)
            l_281[i] = &l_282;
        if ((((void*)0 == l_280) , (l_283[3] == &g_166)))
        { 
            int32_t *l_284 = &g_198;
            int32_t *l_285 = &g_68[2][2];
            int32_t *l_286 = &g_198;
            int32_t *l_287 = &g_68[2][2];
            int32_t *l_288 = &g_198;
            int32_t *l_289 = (void*)0;
            int32_t *l_290 = &g_198;
            int32_t *l_291[2][3][1] = {{{(void*)0},{&g_68[2][2]},{(void*)0}},{{&g_68[2][2]},{(void*)0},{&g_68[2][2]}}};
            uint32_t l_303 = 0x6907D06CL;
            uint16_t ***l_312 = &l_281[3];
            int16_t *l_316 = &g_90;
            union U1 ** const l_358 = (void*)0;
            int i, j, k;
            l_303++;
            if ((((g_274.f2 = 1UL) == p_60) != (!((((((p_61 >= 0x53C9033E01CBC9E0LL) < ((safe_rshift_func_uint8_t_u_s((((((((*l_290) , ((*l_316) &= (g_309 == (l_313 = l_312)))) && (-7L)) >= l_317) , (*l_290)) , 0xE1L) <= g_277.f4), g_18)) == l_298)) == l_296) < g_139) , (void*)0) == &l_303))))
            { 
                return g_68[2][2];
            }
            else
            { 
                uint8_t *l_322 = (void*)0;
                int32_t l_323 = (-1L);
                uint8_t *l_324 = &g_274.f2;
                int64_t l_336 = 0x776AFE39425CAE06LL;
                uint16_t ****l_339 = &l_313;
                int32_t l_372 = 0x908F47E5L;
                (*l_290) = (safe_sub_func_uint8_t_u_u(((safe_rshift_func_int8_t_s_u((((*l_312) = (*l_312)) != &g_311[1]), 4)) , ((*l_324)++)), (((*g_156) = (safe_lshift_func_int16_t_s_u((((safe_div_func_int16_t_s_s(g_99, ((*l_282) = g_90))) != ((safe_mod_func_int32_t_s_s(l_323, p_61)) , (safe_unary_minus_func_uint64_t_u((safe_mod_func_uint64_t_u_u(l_323, p_60)))))) >= l_336), 7))) ^ l_317)));
                (*l_287) = (safe_sub_func_uint8_t_u_u((p_61 , (((*l_339) = (void*)0) == g_309)), (safe_add_func_int8_t_s_s(((safe_mul_func_uint8_t_u_u((safe_add_func_uint64_t_u_u(((p_60 == (-1L)) | ((*g_156) = (((safe_unary_minus_func_uint16_t_u((safe_sub_func_uint16_t_u_u(l_300[0][1], (safe_add_func_int32_t_s_s(((((safe_div_func_uint64_t_u_u(((safe_rshift_func_int8_t_s_s((-6L), p_60)) < 0x730888E4L), p_60)) | p_60) , l_355[5]) != l_358), l_317)))))) < 0x22232924L) , p_61))), 0x16F80EC286B1FB60LL)), l_323)) == p_61), l_296))));
                for (l_299 = 0; (l_299 >= 17); l_299 = safe_add_func_int8_t_s_s(l_299, 2))
                { 
                    int64_t **l_365 = &g_156;
                    int64_t ***l_364 = &l_365;
                    int32_t l_371 = 0x1D5573BAL;
                    (*l_285) &= (((p_60 < l_323) <= ((safe_rshift_func_int8_t_s_s(((((void*)0 == &g_92) , (safe_unary_minus_func_uint8_t_u(((((((*l_364) = &g_156) != l_366) != ((((safe_lshift_func_uint16_t_u_s((safe_mod_func_uint16_t_u_u(p_61, 1L)), g_90)) | l_371) ^ p_61) , l_372)) >= g_145[0][1]) != p_60)))) , p_61), g_274.f3)) < g_357.f4)) < 8L);
                    if (p_60)
                        break;
                    l_373[1][0][0]--;
                }
                (*l_285) = g_277.f0;
                for (g_357.f2 = 0; (g_357.f2 <= 51); g_357.f2 = safe_add_func_int16_t_s_s(g_357.f2, 5))
                { 
                    uint16_t l_387[6];
                    int i;
                    for (i = 0; i < 6; i++)
                        l_387[i] = 8UL;
                    (*l_290) &= ((safe_mul_func_int16_t_s_s(((~(p_61 != (((safe_div_func_uint8_t_u_u((p_61 ^ 0x52L), ((safe_sub_func_int8_t_s_s((safe_add_func_int8_t_s_s(g_277.f3, l_387[5])), ((*l_324) = (safe_mod_func_uint8_t_u_u(p_61, (((safe_lshift_func_uint16_t_u_u((g_145[3][0]--), 2)) && g_260) , l_373[1][0][0])))))) & p_61))) > 0x20L) | 0x5D8CDCA859B20CB3LL))) || 0xDF09L), p_61)) , l_302);
                    if ((*l_290))
                        break;
                    g_394 = g_394;
                }
            }
            return g_90;
        }
        else
        { 
            return g_277.f3;
        }
    }
    l_396[0][0][4] = &g_68[2][2];
    return g_277.f0;
}



static int32_t  func_63(int32_t * p_64, int32_t  p_65)
{ 
    uint32_t l_71 = 0x28F0E43DL;
    int32_t l_105 = 0xEDFD6319L;
    uint32_t l_140[3];
    int64_t l_148[3][7][1] = {{{0x994F87C28FDDE4D7LL},{0xC9DB8D8D308ECB2ALL},{9L},{0xC9DB8D8D308ECB2ALL},{0x994F87C28FDDE4D7LL},{(-1L)},{7L}},{{(-6L)},{7L},{(-1L)},{0x994F87C28FDDE4D7LL},{0xC9DB8D8D308ECB2ALL},{9L},{0xC9DB8D8D308ECB2ALL}},{{0x994F87C28FDDE4D7LL},{(-1L)},{7L},{(-6L)},{7L},{(-1L)},{0x994F87C28FDDE4D7LL}}};
    uint16_t *l_197 = &g_145[3][0];
    const uint8_t l_200 = 0UL;
    int16_t *l_209 = &g_90;
    int32_t l_223 = 0xDEAA75BCL;
    int32_t l_224 = 0x704EBC73L;
    int32_t l_225 = 0L;
    int32_t l_226 = 0xEBA48171L;
    int32_t l_227[1];
    int32_t l_228[3];
    int32_t l_229 = 0xD18BA939L;
    int32_t l_231 = 0L;
    uint32_t l_232 = 5UL;
    const uint64_t *l_236 = &g_167;
    const uint64_t **l_235 = &l_236;
    int i, j, k;
    for (i = 0; i < 3; i++)
        l_140[i] = 0x135B3985L;
    for (i = 0; i < 1; i++)
        l_227[i] = (-8L);
    for (i = 0; i < 3; i++)
        l_228[i] = 1L;
    for (p_65 = 0; (p_65 > (-20)); p_65--)
    { 
        int16_t l_84 = 0xD778L;
        int16_t *l_89 = &g_90;
        int32_t *l_97 = &g_3;
        union U1 *l_117 = (void*)0;
        uint64_t *l_132 = &g_99;
        uint32_t l_149[5][2] = {{0xBDED7856L,0xBDED7856L},{0xBDED7856L,0xBDED7856L},{0xBDED7856L,0xBDED7856L},{0xBDED7856L,0xBDED7856L},{0xBDED7856L,0xBDED7856L}};
        int64_t *l_155 = &g_139;
        int64_t **l_154[1][7];
        int16_t *l_157 = (void*)0;
        int16_t *l_158 = &l_84;
        int32_t *l_159 = &l_105;
        int i, j;
        for (i = 0; i < 1; i++)
        {
            for (j = 0; j < 7; j++)
                l_154[i][j] = &l_155;
        }
        for (g_68[2][2] = (-21); (g_68[2][2] != 14); g_68[2][2] = safe_add_func_int16_t_s_s(g_68[2][2], 7))
        { 
            return (*p_64);
        }
        if ((((l_71 & (safe_mul_func_int16_t_s_s((safe_mod_func_int8_t_s_s((((safe_mod_func_int8_t_s_s(((safe_add_func_int16_t_s_s((safe_sub_func_uint64_t_u_u(g_68[1][0], p_65)), (safe_mod_func_uint16_t_u_u((g_27 , (l_84 > (safe_sub_func_int64_t_s_s(((g_3 & (safe_mul_func_int16_t_s_s(((*l_89) = (g_3 != (-3L))), g_3))) < g_18), l_84)))), l_71)))) , l_84), p_65)) , 0xD18AL) || g_27), g_3)), p_65))) ^ 0xB855L) == g_3))
        { 
            uint8_t *l_91 = &g_92;
            uint64_t *l_98 = &g_99;
            int16_t **l_100 = &l_89;
            int16_t *l_102 = (void*)0;
            int16_t **l_101 = &l_102;
            int32_t l_103 = 0xEACC2001L;
            int64_t *l_104[3];
            int32_t *l_106 = &g_68[2][2];
            uint32_t *l_126 = (void*)0;
            uint32_t *l_127 = &l_71;
            uint64_t **l_133 = &l_98;
            union U1 *l_136 = (void*)0;
            uint16_t *l_142 = &g_143;
            uint16_t *l_144 = &g_145[3][0];
            int i;
            for (i = 0; i < 3; i++)
                l_104[i] = (void*)0;
            (*l_106) ^= ((l_105 &= ((0xDAL < ((((*l_91)--) && (safe_add_func_uint64_t_u_u(0x875637402B8877E4LL, ((*l_98) = ((void*)0 == l_97))))) != (((*l_100) = &g_90) == ((*l_101) = &l_84)))) | ((((l_103 = 9L) , p_65) == g_90) <= g_3))) > p_65);
            (*l_106) = (safe_rshift_func_int16_t_s_u((safe_mul_func_int8_t_s_s(1L, ((g_99 & p_65) , 0xB4L))), (safe_sub_func_int16_t_s_s((l_105 = ((void*)0 != g_113)), ((safe_lshift_func_uint8_t_u_u((((void*)0 != l_117) <= 0UL), g_10)) < p_65)))));
            l_105 ^= (safe_rshift_func_uint16_t_u_u(((*l_144) = (safe_add_func_uint32_t_u_u(g_10, ((((*l_142) = (((((((safe_div_func_uint8_t_u_u(((g_139 &= (safe_mod_func_uint32_t_u_u(((*l_127) = g_99), (safe_lshift_func_int16_t_s_s((safe_add_func_int32_t_s_s((l_132 == ((*l_133) = (void*)0)), ((safe_mul_func_int16_t_s_s(((((l_136 != l_117) <= (((safe_mul_func_int16_t_s_s((-10L), g_10)) < (*l_97)) & (-10L))) | p_65) >= g_68[0][4]), 0x9293L)) , p_65))), g_99))))) , l_140[0]), (*l_97))) && 0xFEL) , g_139) ^ g_99) != g_27) >= g_141) > 6L)) , (*l_106)) | p_65)))), (*l_106)));
        }
        else
        { 
            return l_71;
        }
        (*l_159) ^= (safe_lshift_func_int16_t_s_u(((*l_158) = (l_148[0][1][0] , (l_149[4][0] , ((*l_89) = ((((safe_rshift_func_uint8_t_u_u(((void*)0 == &l_71), g_139)) , (g_156 = (((safe_div_func_uint32_t_u_u((g_141 >= ((l_148[0][1][0] <= p_65) >= g_68[1][5])), 6UL)) <= 65535UL) , &g_139))) != &g_27) , p_65))))), l_140[0]));
        for (g_99 = 0; (g_99 <= 2); g_99 += 1)
        { 
            uint64_t **l_165[5][4] = {{(void*)0,(void*)0,(void*)0,(void*)0},{(void*)0,(void*)0,(void*)0,(void*)0},{(void*)0,(void*)0,(void*)0,(void*)0},{(void*)0,(void*)0,(void*)0,(void*)0},{(void*)0,(void*)0,(void*)0,(void*)0}};
            int i, j;
            for (g_141 = 0; (g_141 <= 2); g_141 += 1)
            { 
                int i, j;
                return g_68[g_99][g_141];
            }
            if (l_140[g_99])
                continue;
            (*l_159) |= ((safe_sub_func_int8_t_s_s((l_140[g_99] & (~0x8CL)), ((void*)0 != g_113))) && (((g_166 = (((((safe_mod_func_int32_t_s_s(3L, g_99)) == ((((*p_64) & g_99) & l_140[0]) | l_140[g_99])) | l_71) & (*l_97)) , (void*)0)) == (void*)0) != 0x91L));
        }
    }
    for (g_99 = 0; (g_99 <= 49); g_99++)
    { 
        int32_t *l_170 = (void*)0;
        int32_t *l_171[7][3] = {{&l_105,&l_105,&l_105},{&l_105,&g_10,&l_105},{&l_105,&l_105,&l_105},{&l_105,&g_10,&l_105},{&l_105,&l_105,&l_105},{&l_105,&g_10,&l_105},{&l_105,&l_105,&l_105}};
        uint16_t *l_194 = &g_145[2][0];
        uint16_t **l_195 = (void*)0;
        uint16_t **l_196 = &l_194;
        uint64_t *l_199 = &g_167;
        int8_t *l_201 = &g_202;
        int i, j;
        l_105 |= g_3;
        l_105 &= (safe_rshift_func_int8_t_s_u(((g_18 >= ((safe_add_func_int64_t_s_s((safe_rshift_func_uint16_t_u_s(l_148[0][1][0], 3)), p_65)) == ((safe_mul_func_int8_t_s_s(((*l_201) = (((*l_199) = (((254UL <= (((g_198 |= (safe_div_func_uint32_t_u_u((safe_mod_func_int64_t_s_s((safe_sub_func_uint32_t_u_u((g_90 , (safe_add_func_uint32_t_u_u((p_65 ^ (((safe_rshift_func_uint16_t_u_s((((safe_lshift_func_uint8_t_u_u((safe_lshift_func_int16_t_s_u((((*l_196) = l_194) != (void*)0), 11)), g_145[0][0])) , l_197) == l_197), p_65)) != 0xE0L) != p_65)), g_68[0][5]))), l_148[2][0][0])), p_65)), p_65))) < p_65) ^ 0xBEBE6BB7537BB743LL)) & g_145[3][0]) & p_65)) < l_200)), g_141)) != (*p_64)))) ^ g_68[2][2]), g_145[0][1]));
        for (g_198 = 0; (g_198 < 26); g_198 = safe_add_func_int8_t_s_s(g_198, 9))
        { 
            uint16_t ***l_206 = &l_195;
            uint16_t ****l_205 = &l_206;
            (*l_205) = &l_195;
        }
    }
    if ((safe_sub_func_uint64_t_u_u(l_140[0], (((g_113 != g_113) > g_92) | (g_99 != ((((*l_209) = 0x176DL) >= 0x8311L) , g_27))))))
    { 
        int32_t *l_210 = &g_68[2][4];
        int32_t *l_211 = &g_68[0][1];
        int32_t *l_212 = (void*)0;
        int32_t *l_213 = &g_68[2][3];
        int32_t *l_214 = &l_105;
        int32_t *l_215 = (void*)0;
        int32_t *l_216 = &g_68[0][5];
        int32_t *l_217 = &g_68[2][5];
        int32_t *l_218 = &l_105;
        int32_t *l_219 = (void*)0;
        int32_t *l_220 = (void*)0;
        int32_t *l_221 = &g_198;
        int32_t *l_222[2][2][3] = {{{&g_198,&g_10,&g_198},{&g_198,&g_198,&g_198}},{{&g_198,&g_10,&g_198},{&g_198,&g_198,&g_198}}};
        int i, j, k;
        ++l_232;
        l_227[0] = (((void*)0 == l_235) , (&g_92 == &l_200));
        (*l_218) = g_68[2][2];
        for (l_223 = 0; (l_223 > 5); ++l_223)
        { 
            int32_t **l_266 = (void*)0;
            int32_t **l_267 = &l_222[1][1][1];
            for (g_202 = (-10); (g_202 <= 14); g_202 = safe_add_func_uint64_t_u_u(g_202, 1))
            { 
                const int64_t l_245 = 0x0F30D5CE51773A40LL;
                (*l_213) = ((*l_218) = (safe_sub_func_uint32_t_u_u((*l_213), (safe_sub_func_int16_t_s_s(l_245, (((safe_lshift_func_uint16_t_u_s(0x8EC0L, ((*l_209) = (safe_mul_func_int8_t_s_s((safe_mod_func_uint8_t_u_u(((safe_sub_func_int16_t_s_s((safe_rshift_func_uint8_t_u_u(p_65, 0)), (safe_mul_func_int16_t_s_s((safe_div_func_int64_t_s_s(p_65, l_245)), ((*p_64) <= g_260))))) == 0x161EL), 6UL)), l_228[2]))))) & 0x6068BCC3F394957BLL) >= p_65))))));
                for (l_229 = 8; (l_229 == 7); l_229 = safe_sub_func_int32_t_s_s(l_229, 5))
                { 
                    return (*p_64);
                }
                for (p_65 = 0; (p_65 <= 2); p_65 = safe_add_func_int16_t_s_s(p_65, 6))
                { 
                    int32_t l_265[5][2] = {{0x8E3D2E3BL,0x19A467A1L},{0x19A467A1L,0x8E3D2E3BL},{0x19A467A1L,0x19A467A1L},{0x8E3D2E3BL,0x19A467A1L},{0x19A467A1L,0x8E3D2E3BL}};
                    int i, j;
                    if (l_265[4][0])
                        break;
                    if ((*p_64))
                        continue;
                    return g_167;
                }
                if ((*p_64))
                    break;
            }
            (*l_267) = p_64;
        }
    }
    else
    { 
        return l_225;
    }
    for (g_260 = (-15); (g_260 < 29); g_260 = safe_add_func_int32_t_s_s(g_260, 6))
    { 
        int32_t **l_270 = (void*)0;
        int32_t *l_272 = &l_226;
        int32_t **l_271 = &l_272;
        (*l_271) = &g_10;
        if (l_224)
            break;
        return l_148[2][0][0];
    }
    return g_167;
}





int test_main(void)
{
    int i, j, k;
    int print_hash_value = 0;

    platform_main_begin();
    crc32_gentab();
    func_1();
    transparent_crc(g_3, "g_3", print_hash_value);
    transparent_crc(g_4, "g_4", print_hash_value);
    transparent_crc(g_5, "g_5", print_hash_value);
    transparent_crc(g_10, "g_10", print_hash_value);
    transparent_crc(g_18, "g_18", print_hash_value);
    transparent_crc(g_27, "g_27", print_hash_value);
    for (i = 0; i < 3; i++)
    {
        for (j = 0; j < 6; j++)
        {
            transparent_crc(g_68[i][j], "g_68[i][j]", print_hash_value);

        }
    }
    transparent_crc(g_90, "g_90", print_hash_value);
    transparent_crc(g_92, "g_92", print_hash_value);
    transparent_crc(g_99, "g_99", print_hash_value);
    transparent_crc(g_114.f0, "g_114.f0", print_hash_value);
    transparent_crc(g_114.f1, "g_114.f1", print_hash_value);
    transparent_crc(g_114.f2, "g_114.f2", print_hash_value);
    transparent_crc(g_114.f3, "g_114.f3", print_hash_value);
    transparent_crc(g_114.f4, "g_114.f4", print_hash_value);
    transparent_crc(g_139, "g_139", print_hash_value);
    transparent_crc(g_141, "g_141", print_hash_value);
    transparent_crc(g_143, "g_143", print_hash_value);
    for (i = 0; i < 4; i++)
    {
        for (j = 0; j < 2; j++)
        {
            transparent_crc(g_145[i][j], "g_145[i][j]", print_hash_value);

        }
    }
    transparent_crc(g_167, "g_167", print_hash_value);
    transparent_crc(g_198, "g_198", print_hash_value);
    transparent_crc(g_202, "g_202", print_hash_value);
    transparent_crc(g_230, "g_230", print_hash_value);
    transparent_crc(g_260, "g_260", print_hash_value);
    transparent_crc(g_274.f0, "g_274.f0", print_hash_value);
    transparent_crc(g_274.f1, "g_274.f1", print_hash_value);
    transparent_crc(g_274.f2, "g_274.f2", print_hash_value);
    transparent_crc(g_274.f3, "g_274.f3", print_hash_value);
    transparent_crc(g_274.f4, "g_274.f4", print_hash_value);
    transparent_crc(g_277.f0, "g_277.f0", print_hash_value);
    transparent_crc(g_277.f1, "g_277.f1", print_hash_value);
    transparent_crc(g_277.f2, "g_277.f2", print_hash_value);
    transparent_crc(g_277.f3, "g_277.f3", print_hash_value);
    transparent_crc(g_277.f4, "g_277.f4", print_hash_value);
    transparent_crc(g_357.f0, "g_357.f0", print_hash_value);
    transparent_crc(g_357.f1, "g_357.f1", print_hash_value);
    transparent_crc(g_357.f2, "g_357.f2", print_hash_value);
    transparent_crc(g_357.f3, "g_357.f3", print_hash_value);
    transparent_crc(g_357.f4, "g_357.f4", print_hash_value);
    transparent_crc(g_395.f0, "g_395.f0", print_hash_value);
    transparent_crc(g_395.f1, "g_395.f1", print_hash_value);
    transparent_crc(g_395.f2, "g_395.f2", print_hash_value);
    transparent_crc(g_428.f0, "g_428.f0", print_hash_value);
    transparent_crc(g_428.f1, "g_428.f1", print_hash_value);
    transparent_crc(g_428.f2, "g_428.f2", print_hash_value);
    transparent_crc(g_431.f0, "g_431.f0", print_hash_value);
    transparent_crc(g_431.f1, "g_431.f1", print_hash_value);
    transparent_crc(g_431.f2, "g_431.f2", print_hash_value);
    transparent_crc(g_461.f0, "g_461.f0", print_hash_value);
    transparent_crc(g_461.f1, "g_461.f1", print_hash_value);
    transparent_crc(g_461.f2, "g_461.f2", print_hash_value);
    transparent_crc(g_461.f3, "g_461.f3", print_hash_value);
    transparent_crc(g_461.f4, "g_461.f4", print_hash_value);
    transparent_crc(g_496, "g_496", print_hash_value);
    for (i = 0; i < 4; i++)
    {
        for (j = 0; j < 1; j++)
        {
            transparent_crc(g_507[i][j], "g_507[i][j]", print_hash_value);

        }
    }
    transparent_crc(g_607.f0, "g_607.f0", print_hash_value);
    transparent_crc(g_607.f1, "g_607.f1", print_hash_value);
    transparent_crc(g_607.f2, "g_607.f2", print_hash_value);
    transparent_crc(g_607.f3, "g_607.f3", print_hash_value);
    transparent_crc(g_607.f4, "g_607.f4", print_hash_value);
    transparent_crc(g_639, "g_639", print_hash_value);
    transparent_crc(g_640, "g_640", print_hash_value);
    transparent_crc(g_709, "g_709", print_hash_value);
    transparent_crc(g_715, "g_715", print_hash_value);
    for (i = 0; i < 3; i++)
    {
        transparent_crc(g_722[i].f0, "g_722[i].f0", print_hash_value);
        transparent_crc(g_722[i].f2, "g_722[i].f2", print_hash_value);

    }
    transparent_crc(g_732.f0, "g_732.f0", print_hash_value);
    transparent_crc(g_732.f1, "g_732.f1", print_hash_value);
    transparent_crc(g_732.f2, "g_732.f2", print_hash_value);
    transparent_crc(g_732.f3, "g_732.f3", print_hash_value);
    transparent_crc(g_732.f4, "g_732.f4", print_hash_value);
    transparent_crc(g_777, "g_777", print_hash_value);
    for (i = 0; i < 3; i++)
    {
        transparent_crc(g_791[i], "g_791[i]", print_hash_value);

    }
    transparent_crc(g_792, "g_792", print_hash_value);
    transparent_crc(g_793, "g_793", print_hash_value);
    transparent_crc(g_794, "g_794", print_hash_value);
    transparent_crc(g_851.f0, "g_851.f0", print_hash_value);
    transparent_crc(g_851.f1, "g_851.f1", print_hash_value);
    transparent_crc(g_851.f2, "g_851.f2", print_hash_value);
    transparent_crc(g_924, "g_924", print_hash_value);
    transparent_crc(g_1019.f0, "g_1019.f0", print_hash_value);
    transparent_crc(g_1019.f1, "g_1019.f1", print_hash_value);
    transparent_crc(g_1019.f2, "g_1019.f2", print_hash_value);
    for (i = 0; i < 2; i++)
    {
        transparent_crc(g_1152[i].f0, "g_1152[i].f0", print_hash_value);
        transparent_crc(g_1152[i].f1, "g_1152[i].f1", print_hash_value);
        transparent_crc(g_1152[i].f2, "g_1152[i].f2", print_hash_value);
        transparent_crc(g_1152[i].f3, "g_1152[i].f3", print_hash_value);
        transparent_crc(g_1152[i].f4, "g_1152[i].f4", print_hash_value);

    }
    transparent_crc(g_1257.f0, "g_1257.f0", print_hash_value);
    transparent_crc(g_1257.f2, "g_1257.f2", print_hash_value);
    transparent_crc(g_1308.f0, "g_1308.f0", print_hash_value);
    transparent_crc(g_1308.f1, "g_1308.f1", print_hash_value);
    transparent_crc(g_1308.f2, "g_1308.f2", print_hash_value);
    transparent_crc(g_1308.f3, "g_1308.f3", print_hash_value);
    transparent_crc(g_1308.f4, "g_1308.f4", print_hash_value);
    transparent_crc(g_1332.f0, "g_1332.f0", print_hash_value);
    transparent_crc(g_1332.f1, "g_1332.f1", print_hash_value);
    transparent_crc(g_1332.f2, "g_1332.f2", print_hash_value);
    transparent_crc(g_1332.f3, "g_1332.f3", print_hash_value);
    transparent_crc(g_1332.f4, "g_1332.f4", print_hash_value);
    for (i = 0; i < 1; i++)
    {
        transparent_crc(g_1364[i], "g_1364[i]", print_hash_value);

    }
    transparent_crc(g_1367, "g_1367", print_hash_value);
    for (i = 0; i < 7; i++)
    {
        transparent_crc(g_1381[i].f0, "g_1381[i].f0", print_hash_value);
        transparent_crc(g_1381[i].f1, "g_1381[i].f1", print_hash_value);
        transparent_crc(g_1381[i].f2, "g_1381[i].f2", print_hash_value);

    }
    transparent_crc(g_1413.f0, "g_1413.f0", print_hash_value);
    transparent_crc(g_1413.f1, "g_1413.f1", print_hash_value);
    transparent_crc(g_1413.f2, "g_1413.f2", print_hash_value);
    transparent_crc(g_1458, "g_1458", print_hash_value);
    transparent_crc(g_1515, "g_1515", print_hash_value);
    transparent_crc(g_1577, "g_1577", print_hash_value);
    transparent_crc(g_1579.f0, "g_1579.f0", print_hash_value);
    transparent_crc(g_1579.f2, "g_1579.f2", print_hash_value);
    transparent_crc(g_1742.f0, "g_1742.f0", print_hash_value);
    transparent_crc(g_1742.f1, "g_1742.f1", print_hash_value);
    transparent_crc(g_1742.f2, "g_1742.f2", print_hash_value);
    transparent_crc(g_1742.f3, "g_1742.f3", print_hash_value);
    transparent_crc(g_1742.f4, "g_1742.f4", print_hash_value);
    transparent_crc(g_1799.f0, "g_1799.f0", print_hash_value);
    transparent_crc(g_1799.f1, "g_1799.f1", print_hash_value);
    transparent_crc(g_1799.f2, "g_1799.f2", print_hash_value);
    transparent_crc(g_1799.f3, "g_1799.f3", print_hash_value);
    transparent_crc(g_1799.f4, "g_1799.f4", print_hash_value);
    transparent_crc(g_1800.f0, "g_1800.f0", print_hash_value);
    transparent_crc(g_1800.f1, "g_1800.f1", print_hash_value);
    transparent_crc(g_1800.f2, "g_1800.f2", print_hash_value);
    for (i = 0; i < 3; i++)
    {
        transparent_crc(g_1851[i].f0, "g_1851[i].f0", print_hash_value);
        transparent_crc(g_1851[i].f1, "g_1851[i].f1", print_hash_value);
        transparent_crc(g_1851[i].f2, "g_1851[i].f2", print_hash_value);
        transparent_crc(g_1851[i].f3, "g_1851[i].f3", print_hash_value);
        transparent_crc(g_1851[i].f4, "g_1851[i].f4", print_hash_value);

    }
    return (int)(crc32_context ^ 0xFFFFFFFFUL);
}
