// SPDX-License-Identifier: GPL-3.0
// cctest_csmith_e3eb2fe8.c --- cctest case csmith_e3eb2fe8 (csmith seed 3823841256)
// Copyright (c) 2026 Jakob Kastelic

/* @expect 0x8845cd77 */
/* @exp_ticks 0x1bbd */
/* @sim_err 7.16 */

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

// Options:   -s 3823841256 -o /tmp/csmith_gen_9ysnw_di/csmith.c --concise --no-volatiles --no-volatile-pointers --no-bitfields --max-funcs 8 --max-block-size 5 --max-block-depth 4 --max-expr-complexity 8 --max-array-dim 3 --max-array-len-per-dim 7 --max-struct-fields 8 --max-union-fields 5

static long __undefined;


union U0 {
   const int32_t  f0;
   int64_t  f1;
};

union U1 {
   uint8_t  f0;
   int64_t  f1;
   uint8_t  f2;
   int8_t * const  f3;
   int16_t  f4;
};

union U2 {
   uint64_t  f0;
   const int8_t  f1;
   int32_t  f2;
   int8_t  f3;
   int64_t  f4;
};


static uint64_t g_5 = 0x1D21F1EB32A831D2LL;
static union U2 g_39 = {0UL};
static int32_t *g_49 = &g_39.f2;
static union U1 g_51 = {0x0AL};
static int32_t g_67[6] = {0x2923F8C0L,0x2923F8C0L,0x2923F8C0L,0x2923F8C0L,0x2923F8C0L,0x2923F8C0L};
static union U0 g_84 = {0x0FD02F95L};
static uint16_t g_88 = 1UL;
static uint8_t g_94[2] = {0x52L,0x52L};
static uint32_t g_128 = 18446744073709551615UL;
static uint32_t g_167 = 1UL;
static uint64_t g_202[2] = {0xB8D769405CEAB9BFLL,0xB8D769405CEAB9BFLL};
static uint8_t g_203[1][1][6] = {{{247UL,247UL,247UL,247UL,247UL,247UL}}};
static union U1 *g_206 = (void*)0;
static uint32_t g_224 = 0x436A30DAL;
static int32_t g_225 = 3L;
static int8_t *g_264 = &g_39.f3;
static int16_t g_312[5][1][5] = {{{0x697DL,0x697DL,0xD78AL,0x697DL,0x697DL}},{{1L,0x697DL,1L,1L,0x697DL}},{{0x697DL,1L,1L,0x697DL,1L}},{{0x697DL,0x697DL,0xD78AL,0x697DL,0x697DL}},{{1L,0x697DL,1L,1L,0x697DL}}};
static int8_t g_315 = 0xF6L;
static uint16_t g_349[2] = {0x6E82L,0x6E82L};
static int32_t **g_366[3] = {&g_49,&g_49,&g_49};
static int32_t ***g_365[2] = {&g_366[0],&g_366[0]};
static uint32_t g_385[4] = {4294967295UL,4294967295UL,4294967295UL,4294967295UL};
static uint32_t g_463 = 4294967295UL;
static int32_t ****g_508 = &g_365[0];
static int32_t *****g_507 = &g_508;
static int32_t g_620 = 1L;
static uint32_t *g_623 = &g_167;
static uint32_t * const *g_622 = &g_623;
static uint32_t * const **g_621 = &g_622;
static uint32_t **g_678 = &g_623;
static uint32_t ***g_677 = &g_678;
static uint32_t ****g_676 = &g_677;
static union U0 g_712 = {0x53F82D43L};
static union U0 *g_711[3] = {&g_712,&g_712,&g_712};
static uint8_t g_753 = 255UL;
static const union U2 g_810[4] = {{18446744073709551615UL},{18446744073709551615UL},{18446744073709551615UL},{18446744073709551615UL}};
static const uint8_t g_822 = 251UL;
static uint64_t *g_831 = (void*)0;
static uint64_t **g_830 = &g_831;
static int64_t g_840 = 0xF52ED7AD16DD6824LL;
static int64_t *g_846 = &g_840;
static int64_t **g_845 = &g_846;
static uint64_t g_912 = 0x61748C7E5FFA753ELL;
static int64_t g_940[2] = {0L,0L};
static int32_t ** const **g_964 = (void*)0;
static int32_t ** const ***g_963[3] = {&g_964,&g_964,&g_964};
static uint8_t g_1059 = 4UL;
static uint8_t *g_1210 = &g_51.f2;
static uint8_t **g_1209 = &g_1210;
static uint32_t g_1260 = 4294967295UL;
static union U1 g_1320[4] = {{251UL},{251UL},{251UL},{251UL}};
static union U1 *g_1319[6][7][4] = {{{&g_51,&g_1320[3],(void*)0,&g_1320[2]},{&g_1320[3],&g_1320[3],(void*)0,&g_1320[3]},{&g_1320[3],&g_1320[3],&g_1320[3],&g_1320[0]},{(void*)0,(void*)0,&g_1320[3],&g_1320[3]},{&g_51,&g_51,&g_51,(void*)0},{&g_1320[3],&g_51,(void*)0,&g_1320[3]},{(void*)0,&g_1320[3],(void*)0,(void*)0}},{{&g_51,&g_1320[3],&g_1320[2],&g_1320[3]},{&g_1320[3],&g_51,&g_1320[3],(void*)0},{&g_51,&g_51,(void*)0,&g_1320[3]},{&g_51,(void*)0,&g_51,&g_1320[0]},{(void*)0,&g_1320[3],&g_1320[1],&g_1320[3]},{(void*)0,&g_1320[3],&g_51,&g_1320[2]},{&g_1320[3],&g_1320[3],&g_1320[3],&g_1320[3]}},{{&g_51,&g_1320[3],&g_51,&g_51},{&g_1320[2],(void*)0,&g_1320[3],&g_1320[3]},{&g_1320[3],(void*)0,&g_1320[3],(void*)0},{&g_1320[2],(void*)0,&g_51,&g_51},{&g_51,&g_1320[3],&g_1320[3],&g_1320[3]},{&g_1320[3],&g_1320[3],&g_51,&g_1320[1]},{(void*)0,&g_51,&g_1320[1],&g_51}},{{(void*)0,&g_51,&g_51,&g_51},{&g_51,(void*)0,(void*)0,&g_51},{&g_51,&g_1320[3],&g_1320[3],&g_1320[3]},{&g_1320[3],&g_1320[3],&g_1320[2],&g_1320[0]},{&g_51,&g_51,(void*)0,&g_1320[0]},{(void*)0,&g_1320[3],(void*)0,&g_1320[3]},{&g_1320[3],&g_1320[3],&g_51,&g_51}},{{&g_51,(void*)0,&g_1320[3],&g_51},{(void*)0,&g_51,&g_1320[3],&g_51},{&g_1320[3],&g_51,(void*)0,&g_1320[1]},{&g_1320[3],&g_1320[3],(void*)0,&g_1320[3]},{&g_51,&g_1320[3],(void*)0,&g_51},{&g_1320[0],(void*)0,&g_51,(void*)0},{(void*)0,(void*)0,&g_51,&g_1320[3]}},{{(void*)0,(void*)0,&g_51,&g_51},{&g_1320[0],&g_1320[3],(void*)0,&g_1320[3]},{&g_51,&g_1320[3],(void*)0,&g_1320[2]},{&g_1320[3],&g_1320[3],(void*)0,&g_1320[3]},{&g_1320[3],&g_1320[3],&g_1320[3],&g_1320[0]},{(void*)0,(void*)0,&g_1320[3],&g_1320[3]},{&g_51,&g_51,&g_51,(void*)0}}};
static int64_t ***g_1349 = &g_845;
static int64_t *g_1412 = (void*)0;
static int32_t g_1439 = 0x75DB21BFL;
static int16_t g_1447 = 0xB97AL;
static int8_t g_1480[6][6] = {{(-5L),0xCAL,0xD0L,0x30L,0x58L,0x58L},{0x46L,0xCAL,0xCAL,0x46L,(-8L),0L},{0x46L,(-8L),0L,0x30L,0xCAL,0L},{0x90L,0x58L,0xCAL,0x4EL,0xCAL,0x58L},{0x30L,(-8L),0xD0L,0x4EL,(-8L),0xCAL},{0x90L,0xCAL,0xD0L,0x30L,0x58L,0x58L}};
static union U1 **g_1489 = &g_206;
static union U1 *** const g_1488 = &g_1489;
static int16_t g_1543 = (-2L);
static int32_t *g_1568 = (void*)0;
static union U0 **g_1580 = &g_711[2];
static union U0 ***g_1579 = &g_1580;
static union U0 ****g_1578 = &g_1579;



static int64_t  func_1(void);
static int32_t * func_3(int64_t  p_4);
static uint16_t  func_7(int8_t * p_8, const union U2  p_9, union U2  p_10, int64_t  p_11, int8_t * p_12);
static const uint64_t  func_15(union U2  p_16, int8_t * p_17, int8_t * p_18);
static union U2  func_19(int32_t  p_20, int32_t * p_21, uint16_t  p_22);
static uint32_t  func_24(int32_t * p_25, uint8_t  p_26, int32_t * const  p_27);
static int32_t * func_28(const int64_t  p_29);
static union U1  func_34(int8_t  p_35, int32_t  p_36, int8_t * p_37, int8_t  p_38);




static int64_t  func_1(void)
{ 
    uint32_t l_2[2];
    int32_t l_1514 = (-5L);
    int32_t l_1519 = 0xCF92AA00L;
    uint64_t l_1544 = 0x8B2DDC7767F6117FLL;
    int32_t l_1545[2][4] = {{0x55FEB986L,(-6L),(-6L),0x55FEB986L},{(-6L),0x55FEB986L,(-6L),(-6L)}};
    union U0 ** const *l_1583 = &g_1580;
    union U0 ** const **l_1582 = &l_1583;
    uint64_t ***l_1598 = &g_830;
    union U2 l_1609 = {0x3F8C9229A4E01755LL};
    uint32_t l_1632 = 0xF505BD6CL;
    int32_t l_1644[7] = {0L,0L,0L,0L,0L,0L,0L};
    int i, j;
    for (i = 0; i < 2; i++)
        l_2[i] = 0UL;
    if (l_2[0])
    { 
        int32_t *l_1498[6][1];
        union U1 ***l_1521[4] = {&g_1489,&g_1489,&g_1489,&g_1489};
        int64_t l_1561 = 0x2F8073752860E236LL;
        int i, j;
        for (i = 0; i < 6; i++)
        {
            for (j = 0; j < 1; j++)
                l_1498[i][j] = &g_39.f2;
        }
        (***g_508) = (l_1498[1][0] = func_3(g_5));
        (*g_1489) = (**g_1488);
        for (g_39.f2 = 0; (g_39.f2 > 25); g_39.f2 = safe_add_func_int8_t_s_s(g_39.f2, 5))
        { 
            uint8_t l_1507 = 255UL;
            uint32_t *l_1511 = &l_2[1];
            int16_t *l_1517 = (void*)0;
            int16_t *l_1518 = &g_1320[3].f4;
            uint32_t *l_1520 = &g_463;
            union U1 ****l_1522 = &l_1521[2];
            int64_t **l_1537 = &g_1412;
            int32_t l_1547 = 0x4C193FB5L;
            int32_t l_1548 = 0x343ECF1CL;
            int32_t l_1557 = 0x312EE6EBL;
            int32_t l_1558 = 0xFA899635L;
            int32_t l_1559 = 0x4DA70713L;
            int32_t l_1560 = 0xCBB86C98L;
            int32_t l_1562 = 0x4EBE9EC9L;
            uint64_t l_1563 = 0x23F307851D0D7021LL;
            if ((safe_sub_func_uint16_t_u_u(0xEA52L, ((((*l_1522) = ((safe_rshift_func_uint16_t_u_s(((safe_add_func_uint32_t_u_u((l_1507 < ((*l_1520) ^= ((~(l_1507 , 65535UL)) <= (safe_mul_func_int8_t_s_s(((((++(*l_1511)) , (l_1514 , (*****g_507))) && ((l_1519 &= (safe_div_func_int64_t_s_s((**g_845), 0xC59203628C0338F3LL))) ^ g_167)) != l_1507), (*g_1210)))))), l_1507)) >= g_39.f2), 2)) , l_1521[0])) != &g_1489) | l_1514))))
            { 
                uint32_t l_1542 = 0xFD709A5BL;
                int32_t l_1546 = 0x93194694L;
                int32_t l_1549 = (-1L);
                int32_t l_1550 = 0xF3AA5536L;
                int32_t l_1551 = 0L;
                int32_t l_1552 = 0x6A8A73B5L;
                int32_t l_1553 = (-1L);
                uint32_t l_1554 = 0xA15B4D2DL;
                (****g_508) = ((l_1544 ^= (((((*l_1520) |= ((((g_312[3][0][3] |= (safe_rshift_func_uint8_t_u_u(((safe_div_func_uint16_t_u_u(g_39.f3, (safe_lshift_func_int16_t_s_u((safe_sub_func_int8_t_s_s((safe_div_func_uint16_t_u_u((((safe_sub_func_uint8_t_u_u(0x7EL, (((safe_sub_func_uint16_t_u_u(((((*g_1210) = (((void*)0 != l_1537) >= g_385[0])) ^ ((safe_mod_func_uint16_t_u_u((+((safe_unary_minus_func_int64_t_s(l_1542)) , l_1507)), g_1543)) == (*g_49))) ^ l_1542), 0UL)) > l_1519) || 65535UL))) == l_1514) , g_810[0].f0), 0x17E0L)), (*g_264))), g_1543)))) && 0xCCL), 2))) == 0UL) , 0x80FE23E233F607EBLL) , g_5)) != 4294967288UL) | l_1542) < g_822)) && l_1544);
                --l_1554;
                --l_1563;
            }
            else
            { 
                if (l_1558)
                    break;
            }
        }
    }
    else
    { 
        int16_t l_1597 = 0x3B12L;
        int32_t l_1600 = 3L;
        int32_t *l_1603 = &l_1600;
        uint32_t * const *l_1610 = &g_623;
        uint8_t **l_1623 = (void*)0;
        int32_t l_1649[6][3] = {{7L,7L,7L},{(-1L),(-1L),(-1L)},{7L,7L,7L},{(-1L),(-1L),(-1L)},{7L,7L,7L},{(-1L),(-1L),(-1L)}};
        int i, j;
        for (g_128 = (-13); (g_128 != 47); g_128 = safe_add_func_uint32_t_u_u(g_128, 1))
        { 
            uint16_t l_1576 = 0xF7F1L;
            const uint32_t l_1601 = 18446744073709551615UL;
            (****g_507) = g_1568;
            if ((safe_mod_func_uint8_t_u_u((0UL | (!(safe_mod_func_int32_t_s_s((-8L), g_1447)))), (safe_mul_func_uint8_t_u_u(l_1576, 0xBFL)))))
            { 
                uint32_t l_1577 = 5UL;
                int16_t l_1584 = 0x5019L;
                int32_t *l_1602 = &g_67[3];
                if (l_1577)
                    break;
                for (l_1514 = 0; (l_1514 <= 1); l_1514 += 1)
                { 
                    union U0 *****l_1581 = &g_1578;
                    uint16_t *l_1599 = &g_88;
                    int i;
                    l_1584 ^= (l_2[l_1514] <= (l_1576 & (((*l_1581) = g_1578) != l_1582)));
                    l_1600 = (safe_div_func_uint8_t_u_u(((**g_1209) = 255UL), (safe_lshift_func_uint16_t_u_u(((*l_1599) = (safe_mod_func_uint8_t_u_u((safe_lshift_func_uint16_t_u_u(((l_1576 ^ (l_2[l_1514] <= ((safe_div_func_uint16_t_u_u((g_349[1] = ((l_1544 | g_167) | ((((safe_add_func_uint32_t_u_u(0UL, ((((((l_1597 <= l_1584) >= l_1519) , l_1598) != (void*)0) == g_1320[3].f2) ^ l_2[l_1514]))) <= 0x9EB74978L) , l_1576) != 4294967295UL))), 0x7239L)) > 0x64D4AEF4L))) >= l_1576), g_128)), l_2[0]))), g_39.f4))));
                    (****g_507) = (void*)0;
                }
                l_1603 = l_1602;
            }
            else
            { 
                (*l_1603) = l_2[0];
            }
        }
lbl_1672:
        for (g_712.f1 = 0; (g_712.f1 > (-26)); g_712.f1 = safe_sub_func_int32_t_s_s(g_712.f1, 8))
        { 
            int32_t *l_1606 = &l_1545[1][1];
            int16_t *l_1624 = &g_1543;
            uint16_t *l_1625 = (void*)0;
            uint16_t *l_1626 = &g_349[0];
            (****g_507) = l_1606;
            if ((safe_sub_func_int8_t_s_s(((l_1609 , ((void*)0 != l_1610)) != (-1L)), (safe_sub_func_uint16_t_u_u((((*l_1626) &= (safe_unary_minus_func_uint8_t_u(((safe_add_func_uint16_t_u_u((*l_1606), (!((safe_sub_func_int16_t_s_s(((*l_1624) = (((safe_sub_func_uint16_t_u_u((safe_lshift_func_int16_t_s_u((&g_1210 != l_1623), g_225)), 6UL)) || g_51.f2) , 1L)), 0xA728L)) > 0x9250L)))) > (*l_1606))))) || g_225), g_822)))))
            { 
                for (g_167 = 0; (g_167 > 43); g_167 = safe_add_func_uint16_t_u_u(g_167, 4))
                { 
                    return (**g_845);
                }
                (*l_1603) &= ((***l_1583) , (****g_508));
            }
            else
            { 
                if ((*****g_507))
                    break;
            }
            (*l_1603) ^= (!(*l_1606));
        }
        for (l_1597 = 0; (l_1597 < (-20)); --l_1597)
        { 
            int32_t l_1643 = 0x9B903CDBL;
            uint32_t *l_1645[4][2];
            int8_t l_1646 = 0x59L;
            uint64_t l_1647[3];
            int32_t *l_1648[5] = {(void*)0,(void*)0,(void*)0,(void*)0,(void*)0};
            int i, j;
            for (i = 0; i < 4; i++)
            {
                for (j = 0; j < 2; j++)
                    l_1645[i][j] = &g_1260;
            }
            for (i = 0; i < 3; i++)
                l_1647[i] = 3UL;
            --l_1632;
            if ((l_1649[0][0] = (l_1609.f2 = ((safe_sub_func_uint8_t_u_u((((0L < l_1519) == ((*l_1603) = (l_1646 = ((safe_mod_func_uint32_t_u_u((((**g_1209)--) || l_1609.f1), ((safe_add_func_uint32_t_u_u(g_39.f0, l_1643)) , (l_1609.f1 & (l_1545[1][1] |= (l_1643 , l_1644[1])))))) & 0x0073E8F676537E25LL)))) , l_1646), l_1643)) , l_1647[0]))))
            { 
                const uint16_t l_1650 = 1UL;
                if (l_1650)
                    break;
            }
            else
            { 
                uint32_t *l_1660 = &l_2[1];
                uint8_t ***l_1661 = &g_1209;
                uint16_t *l_1668 = &g_349[0];
                uint16_t *l_1671 = &g_88;
                (*l_1603) = (safe_sub_func_int64_t_s_s(((((**l_1610) = (safe_add_func_uint16_t_u_u((safe_div_func_uint8_t_u_u(((!(safe_sub_func_uint8_t_u_u(((&g_1260 == l_1660) && (((*l_1661) = &g_1210) == (((&g_1488 == &g_1488) ^ ((*l_1671) = (safe_mod_func_uint8_t_u_u((l_1609 , (safe_lshift_func_uint8_t_u_s((safe_mul_func_uint16_t_u_u((++(*l_1668)), ((l_2[0] | 0xBC8C2C6AL) >= (*l_1603)))), l_1514))), 0x0CL)))) , &g_1210))), (*g_1210)))) && l_2[0]), (*g_1210))), l_2[1]))) , g_128) < g_385[0]), (**g_845)));
                (***g_508) = (****g_507);
            }
            if (g_620)
                goto lbl_1672;
        }
    }
    return l_1544;
}



static int32_t * func_3(int64_t  p_4)
{ 
    int32_t l_23 = (-1L);
    int8_t *l_314[2][3][4] = {{{(void*)0,(void*)0,&g_315,&g_315},{(void*)0,(void*)0,&g_315,&g_315},{(void*)0,(void*)0,&g_315,&g_315}},{{(void*)0,(void*)0,&g_315,&g_315},{(void*)0,(void*)0,&g_315,&g_315},{(void*)0,(void*)0,&g_315,&g_315}}};
    int16_t l_809 = 1L;
    union U2 l_811 = {0xCBE186E918A2A6CALL};
    int32_t *l_1497 = &g_225;
    int i, j, k;
    (***g_508) = ((+(func_7(((safe_lshift_func_uint8_t_u_s(((func_15(func_19(((l_23 < func_24(func_28(g_5), p_4, &l_23)) & (p_4 | l_23)), &g_225, g_225), g_264, l_314[0][0][3]) , l_23) == p_4), l_809)) , &g_315), g_810[0], l_811, g_88, &g_315) , p_4)) , (void*)0);
    for (g_315 = 0; g_315 < 2; g_315 += 1)
    {
        for (g_39.f3 = 0; g_39.f3 < 3; g_39.f3 += 1)
        {
            for (l_811.f4 = 0; l_811.f4 < 4; l_811.f4 += 1)
            {
                l_314[g_315][g_39.f3][l_811.f4] = &g_1480[2][5];
            }
        }
    }
    return l_1497;
}



static uint16_t  func_7(int8_t * p_8, const union U2  p_9, union U2  p_10, int64_t  p_11, int8_t * p_12)
{ 
    const uint8_t *l_821 = &g_822;
    const uint8_t **l_820 = &l_821;
    uint8_t *l_823 = (void*)0;
    uint8_t **l_824 = (void*)0;
    uint8_t **l_825 = (void*)0;
    const uint64_t *l_833 = &g_5;
    const uint64_t **l_832 = &l_833;
    int32_t l_834 = 0L;
    int64_t **l_844 = (void*)0;
    const uint16_t *l_867 = &g_88;
    int8_t l_880 = 7L;
    int32_t * const ****l_899 = (void*)0;
    int32_t *l_905 = &g_67[2];
    int32_t l_935 = 0xCE7956DFL;
    int32_t l_936[6][1] = {{(-1L)},{0xE0D99EDAL},{(-1L)},{0xE0D99EDAL},{(-1L)},{0xE0D99EDAL}};
    int32_t l_947 = 1L;
    union U0 l_1081 = {0xA3D5690FL};
    uint16_t l_1107[2][2];
    union U0 **l_1128 = (void*)0;
    union U0 **l_1130 = &g_711[2];
    union U1 l_1143 = {255UL};
    uint32_t l_1161[7] = {0xACEA4A8FL,0xACEA4A8FL,0xACEA4A8FL,0xACEA4A8FL,0xACEA4A8FL,0xACEA4A8FL,0xACEA4A8FL};
    int16_t l_1172 = 0L;
    uint64_t l_1205[7] = {0xD0A06FCC82B54C11LL,0xD0A06FCC82B54C11LL,0xD0A06FCC82B54C11LL,0xD0A06FCC82B54C11LL,0xD0A06FCC82B54C11LL,0xD0A06FCC82B54C11LL,0xD0A06FCC82B54C11LL};
    union U1 **l_1217 = &g_206;
    uint32_t **l_1227[4];
    union U2 l_1230[4] = {{18446744073709551610UL},{18446744073709551610UL},{18446744073709551610UL},{18446744073709551610UL}};
    uint32_t l_1310 = 0xC13D649EL;
    uint32_t l_1314 = 0x69AA4078L;
    uint32_t *****l_1334 = &g_676;
    int64_t ***l_1351 = &g_845;
    int64_t l_1460 = 0L;
    uint16_t l_1487 = 65535UL;
    int i, j;
    for (i = 0; i < 2; i++)
    {
        for (j = 0; j < 2; j++)
            l_1107[i][j] = 65535UL;
    }
    for (i = 0; i < 4; i++)
        l_1227[i] = &g_623;
    if (((safe_mul_func_int8_t_s_s((safe_mul_func_uint8_t_u_u((safe_rshift_func_uint16_t_u_s((((0UL | (safe_rshift_func_uint8_t_u_u((((*l_820) = p_12) != (l_823 = l_823)), 1))) || ((safe_rshift_func_uint8_t_u_u(p_10.f1, 7)) > ((((((((safe_mul_func_uint16_t_u_u(((g_830 == l_832) < (((-7L) && g_67[1]) || p_9.f3)), l_834)) | l_834) | p_10.f3) >= 65535UL) , 0xABE0L) , 0x2DF1L) | p_10.f4) != g_810[0].f4))) | (-8L)), p_10.f4)), 0xCCL)), 1L)) || 0x70116BA193CC2026LL))
    { 
        int64_t *l_839 = &g_840;
        int64_t **l_838 = &l_839;
        int64_t ***l_841 = &l_838;
        int64_t **l_843 = &l_839;
        int64_t ***l_842[1];
        int32_t l_850 = 0x58E63CC6L;
        uint16_t *l_852 = &g_349[0];
        union U0 * const l_855 = &g_84;
        int i;
        for (i = 0; i < 1; i++)
            l_842[i] = &l_843;
        p_10.f2 = (((!(safe_mul_func_int8_t_s_s(((l_844 = ((*l_841) = l_838)) == g_845), (safe_add_func_int16_t_s_s((~((void*)0 == &g_312[2][0][3])), ((*l_852) &= ((l_834 & l_850) & ((!p_9.f2) || l_850)))))))) | 0x6F42E5F4L) != p_10.f0);
        for (p_11 = 0; (p_11 >= (-14)); p_11--)
        { 
            const union U0 l_866 = {0x0E263330L};
            (*****g_507) = p_9.f0;
            g_711[0] = l_855;
            (****g_508) = (safe_div_func_int32_t_s_s(((((g_312[1][0][0] & 0x814F874DL) , ((safe_sub_func_uint16_t_u_u(1UL, (safe_sub_func_int8_t_s_s(((*p_12) = (safe_mul_func_int8_t_s_s((((l_850 | (safe_mul_func_uint16_t_u_u(0x089CL, (p_9.f4 ^ l_834)))) ^ p_9.f0) <= 0x01L), (-1L)))), 0L)))) , l_866)) , &g_349[1]) == l_867), 4294967295UL));
        }
    }
    else
    { 
        union U1 **l_868 = &g_206;
        int32_t l_873 = (-10L);
        int16_t *l_878[2];
        int32_t l_879 = (-1L);
        int32_t l_883 = (-8L);
        int32_t ****l_884[5][4][2] = {{{&g_365[1],&g_365[1]},{&g_365[1],&g_365[1]},{&g_365[1],&g_365[1]},{&g_365[1],&g_365[1]}},{{&g_365[1],&g_365[1]},{&g_365[1],&g_365[1]},{&g_365[1],&g_365[1]},{&g_365[1],&g_365[1]}},{{&g_365[1],&g_365[1]},{&g_365[1],&g_365[1]},{&g_365[1],&g_365[1]},{&g_365[1],&g_365[1]}},{{&g_365[1],&g_365[1]},{&g_365[1],&g_365[1]},{&g_365[1],&g_365[1]},{&g_365[1],&g_365[1]}},{{&g_365[1],&g_365[1]},{&g_365[1],&g_365[1]},{&g_365[1],&g_365[1]},{&g_365[1],&g_365[1]}}};
        uint32_t *l_885[2][7][2] = {{{(void*)0,&g_463},{(void*)0,&g_463},{(void*)0,&g_463},{(void*)0,(void*)0},{&g_463,(void*)0},{&g_463,(void*)0},{&g_463,(void*)0}},{{(void*)0,&g_463},{(void*)0,&g_463},{(void*)0,&g_463},{(void*)0,(void*)0},{&g_463,(void*)0},{&g_463,&g_463},{&g_463,&g_385[0]}}};
        int32_t * const *l_898 = &g_49;
        int32_t * const **l_897 = &l_898;
        int32_t * const ***l_896 = &l_897;
        int32_t * const ****l_895[7][7] = {{&l_896,(void*)0,&l_896,&l_896,&l_896,&l_896,(void*)0},{&l_896,(void*)0,&l_896,&l_896,&l_896,&l_896,(void*)0},{&l_896,(void*)0,&l_896,&l_896,&l_896,&l_896,(void*)0},{&l_896,(void*)0,&l_896,&l_896,&l_896,&l_896,(void*)0},{&l_896,(void*)0,&l_896,&l_896,&l_896,&l_896,(void*)0},{&l_896,(void*)0,&l_896,&l_896,&l_896,&l_896,(void*)0},{&l_896,(void*)0,&l_896,&l_896,&l_896,&l_896,(void*)0}};
        uint8_t l_900[1][3];
        int i, j, k;
        for (i = 0; i < 2; i++)
            l_878[i] = &g_312[3][0][1];
        for (i = 0; i < 1; i++)
        {
            for (j = 0; j < 3; j++)
                l_900[i][j] = 0x4EL;
        }
        (*l_868) = &g_51;
        (****g_507) = (((safe_add_func_uint32_t_u_u(((safe_mod_func_uint8_t_u_u((((((l_873 && (safe_div_func_int8_t_s_s(((*p_8) || (safe_lshift_func_uint8_t_u_s(((-9L) >= (l_880 &= (l_879 = (0x6001C4666250F8F9LL || ((l_873 = 18446744073709551607UL) ^ l_834))))), (safe_add_func_uint8_t_u_u(((void*)0 == &g_315), g_349[0]))))), 251UL))) > l_834) , 0UL) , l_880) == (*p_8)), 0x7AL)) && l_883), 1L)) || 0xD3L) , &l_879);
        (*****g_507) |= (l_884[2][0][1] != l_884[0][1][1]);
        for (p_10.f0 = 0; (p_10.f0 <= 1); p_10.f0 += 1)
        { 
            return g_810[0].f1;
        }
        (***l_897) = (((**g_507) != (**g_507)) >= (((g_385[1]++) == (safe_div_func_int16_t_s_s(((safe_mul_func_uint16_t_u_u((((*g_264) = (*p_8)) < (~g_128)), (((safe_mod_func_int64_t_s_s(((0xD4C7L <= ((l_899 = l_895[4][6]) != (g_810[3] , (void*)0))) == l_880), p_10.f4)) == p_10.f3) , g_225))) ^ l_900[0][1]), g_810[0].f2))) , 0xA463169FL));
    }
    for (g_84.f1 = (-13); (g_84.f1 != 29); g_84.f1 = safe_add_func_int16_t_s_s(g_84.f1, 1))
    { 
        uint16_t l_917 = 65530UL;
        int32_t l_918 = 0x277FAA54L;
        int32_t l_932 = 0x84A9BA8BL;
        int32_t l_933 = 2L;
        int32_t l_937 = 0x9CE15AE1L;
        int32_t l_939 = (-6L);
        int32_t l_941 = 0x4C483F57L;
        int32_t l_942 = 0xC7A9E30DL;
        int32_t l_943 = (-8L);
        int32_t l_944 = 0x88927977L;
        int32_t l_945 = 0x347EA2E2L;
        int32_t l_946 = 1L;
        int32_t l_948 = 8L;
        int32_t l_949[6][6] = {{0L,(-7L),0x878DFFE0L,0xFAE796E1L,0x878DFFE0L,(-7L)},{0x981DD1B6L,0x651B6A92L,0x5A408835L,0xFAE796E1L,0x651B6A92L,0x878DFFE0L},{0L,0x878DFFE0L,0x5A408835L,0x981DD1B6L,(-7L),(-7L)},{(-1L),0x878DFFE0L,0x878DFFE0L,(-1L),0x651B6A92L,8L},{(-1L),0x651B6A92L,8L,0x981DD1B6L,0x878DFFE0L,8L},{0L,(-7L),0x878DFFE0L,0xFAE796E1L,0x878DFFE0L,(-7L)}};
        uint16_t l_951 = 65535UL;
        union U0 l_957[2] = {{0x885774E0L},{0x885774E0L}};
        uint16_t l_1022 = 65531UL;
        int32_t ***l_1023 = &g_366[0];
        int8_t l_1050[2];
        uint64_t ***l_1100 = &g_830;
        union U2 l_1138 = {6UL};
        uint32_t *l_1144 = &g_385[3];
        union U1 l_1149 = {0xF2L};
        int i, j;
        for (i = 0; i < 2; i++)
            l_1050[i] = (-6L);
        for (p_10.f4 = 28; (p_10.f4 == (-25)); p_10.f4--)
        { 
            l_905 = (void*)0;
        }
        for (g_39.f3 = 0; (g_39.f3 == (-2)); g_39.f3 = safe_sub_func_uint16_t_u_u(g_39.f3, 9))
        { 
            uint32_t * const ***l_908 = &g_621;
            int32_t l_909[2];
            int32_t l_938 = 2L;
            int32_t l_950 = 0xCC77F69DL;
            int32_t ** const *l_962 = &g_366[0];
            int32_t ** const **l_961 = &l_962;
            int32_t ** const ***l_960 = &l_961;
            const uint64_t *l_971 = (void*)0;
            union U0 l_991 = {7L};
            uint8_t *l_1021[7] = {&g_94[1],&g_94[1],&g_94[1],&g_94[1],&g_94[1],&g_94[1],&g_94[1]};
            uint8_t l_1024 = 3UL;
            int32_t *l_1025 = &l_949[4][0];
            uint16_t *l_1030 = &g_349[0];
            uint64_t l_1102 = 0xA406EB364D9AECF9LL;
            int8_t l_1115 = 0xE0L;
            int32_t *** const *l_1124 = &g_365[1];
            union U0 ***l_1129 = &l_1128;
            int i;
            for (i = 0; i < 2; i++)
                l_909[i] = 0L;
        }
        if ((((*l_1144) ^= (l_1143 , 0x6E7B6A26L)) & 2UL))
        { 
            union U0 l_1150 = {0x68090A04L};
            union U1 *l_1153 = (void*)0;
            uint16_t *l_1154 = (void*)0;
            uint16_t *l_1155 = &g_349[0];
            int32_t *l_1156 = &l_939;
            if ((safe_div_func_uint16_t_u_u(((g_385[0] <= ((*l_1156) &= (safe_add_func_int16_t_s_s(((l_1149 , (p_10.f2 & (l_1150 , (((*l_1155) = (safe_add_func_int32_t_s_s((-4L), ((l_1138 , (void*)0) == l_1153)))) < g_88)))) || l_1150.f0), g_620)))) & 0UL), p_10.f3)))
            { 
                return g_224;
            }
            else
            { 
                (*l_1156) ^= ((*g_264) , ((void*)0 == l_1156));
            }
            return g_349[1];
        }
        else
        { 
            uint16_t l_1162 = 65535UL;
            uint8_t l_1163 = 0x7FL;
            int32_t l_1184 = (-10L);
            uint64_t l_1190 = 0x50C859DC941F67B4LL;
            int32_t *l_1204[4];
            int i;
            for (i = 0; i < 4; i++)
                l_1204[i] = &l_949[1][5];
            if (p_9.f0)
                break;
            l_1163 &= (safe_div_func_int64_t_s_s(((safe_div_func_uint8_t_u_u(g_67[1], l_1161[3])) ^ ((*g_264) | 7L)), l_1162));
            p_10.f2 = (-1L);
            for (l_941 = 0; (l_941 <= 1); l_941 += 1)
            { 
                int32_t l_1185 = (-7L);
                int32_t l_1186 = 0x92F42898L;
                int32_t l_1187 = 2L;
                int32_t l_1188 = 0x9FB57A92L;
                int32_t l_1189[4];
                int i;
                for (i = 0; i < 4; i++)
                    l_1189[i] = 6L;
                if ((safe_rshift_func_uint8_t_u_s((g_94[l_941] = p_9.f1), ((((safe_sub_func_uint32_t_u_u((((((l_1163 , (safe_add_func_uint32_t_u_u((p_9.f3 <= ((((((p_9.f3 <= (safe_mul_func_int16_t_s_s(g_940[0], g_810[0].f2))) , 0x910CL) & p_10.f2) < p_11) || p_9.f4) , (-1L))), l_1162))) & 0x904DB6CFL) | 1L) != p_9.f0) != g_202[1]), l_1172)) , 0xDE7B683926BAC545LL) , &l_1162) != (void*)0))))
                { 
                    int32_t *l_1173 = (void*)0;
                    p_10.f2 = (0x77AAL != p_9.f1);
                }
                else
                { 
                    int32_t *l_1174 = (void*)0;
                    int32_t *l_1175 = &g_67[1];
                    int32_t *l_1176 = &l_945;
                    int32_t *l_1177 = &l_1138.f2;
                    int32_t *l_1178 = &l_1138.f2;
                    int32_t *l_1179 = (void*)0;
                    int32_t *l_1180 = &l_937;
                    int32_t *l_1181 = &l_949[4][0];
                    int32_t *l_1182 = &l_918;
                    int32_t *l_1183[1];
                    uint64_t *l_1195 = &l_1138.f0;
                    int16_t *l_1202 = (void*)0;
                    int16_t *l_1203[7] = {&l_1172,&l_1172,&l_1172,&l_1172,&l_1172,&l_1172,&l_1172};
                    int i;
                    for (i = 0; i < 1; i++)
                        l_1183[i] = &l_943;
                    ++l_1190;
                    (*l_1176) = (((safe_div_func_uint16_t_u_u((l_1195 == (*g_830)), g_940[0])) ^ ((((*l_1178) = ((((g_51 , 0xD73CA7A0L) >= 0xC055F0B8L) < 4UL) >= l_1162)) , (void*)0) == (void*)0)) && 65535UL);
                }
            }
            l_1205[5]++;
        }
        return p_9.f1;
    }
    if (p_11)
    { 
        uint8_t ***l_1208[7] = {(void*)0,(void*)0,(void*)0,(void*)0,(void*)0,(void*)0,(void*)0};
        int32_t *l_1211 = &l_834;
        int i;
        (*l_1211) ^= ((g_1209 = (void*)0) == &g_1210);
        p_10.f2 = (*l_1211);
    }
    else
    { 
        int16_t l_1212 = (-10L);
        union U1 * const l_1216 = (void*)0;
        union U1 * const *l_1215 = &l_1216;
        union U1 * const **l_1214 = &l_1215;
        union U0 l_1218 = {0L};
        int32_t l_1219[5] = {2L,2L,2L,2L,2L};
        int32_t *l_1220[4][6] = {{&l_935,(void*)0,&l_935,&l_935,(void*)0,&l_935},{&l_935,(void*)0,&l_935,&l_935,(void*)0,&l_935},{&l_935,(void*)0,&l_935,&l_935,(void*)0,&l_935},{&l_935,(void*)0,&l_935,&l_935,(void*)0,&l_935}};
        uint32_t **l_1231 = &g_623;
        union U2 l_1335 = {0x3533DEE7D20E1184LL};
        int i, j;
        p_10.f2 |= l_1212;
        p_10.f2 ^= (safe_unary_minus_func_int16_t_s((g_810[3] , ((*g_1210) & (l_1219[2] |= (((g_51 , (((*l_1214) = (void*)0) != l_1217)) | (((l_1218 , &g_51) == &g_51) < l_1218.f0)) , (*p_12)))))));
        for (p_10.f2 = 0; (p_10.f2 <= 0); p_10.f2 += 1)
        { 
            int64_t *l_1228[5];
            int32_t *l_1229 = &l_1219[2];
            const union U0 l_1249 = {0L};
            int32_t l_1259 = 1L;
            union U1 l_1287[1] = {{1UL}};
            int8_t *l_1299 = &l_880;
            int32_t l_1301 = 0L;
            int32_t l_1303 = 3L;
            int32_t l_1304 = 0x2A9E6526L;
            int32_t l_1305 = 0xF479527CL;
            int32_t l_1307[4];
            int i;
            for (i = 0; i < 5; i++)
                l_1228[i] = &g_940[0];
            for (i = 0; i < 4; i++)
                l_1307[i] = 0xF28B32E2L;
        }
        for (g_39.f3 = 0; g_39.f3 < 4; g_39.f3 += 1)
        {
            l_1227[g_39.f3] = (void*)0;
        }
        l_1230[3].f2 |= ((safe_add_func_int64_t_s_s(0x03563C92D917D776LL, p_10.f1)) , ((safe_lshift_func_uint8_t_u_s((((l_1334 = l_1334) == ((p_10.f2 = (l_1335 , 0x941B9B53L)) , &g_676)) > 0L), (*p_12))) <= p_9.f4));
    }
    for (l_834 = (-13); (l_834 != (-13)); l_834 = safe_add_func_uint8_t_u_u(l_834, 5))
    { 
        int64_t * const *l_1348 = &g_846;
        int64_t ***l_1350 = &l_844;
        uint32_t *l_1352[5][4] = {{&l_1310,(void*)0,&l_1310,(void*)0},{&l_1310,(void*)0,(void*)0,&l_1310},{&g_385[0],(void*)0,&l_1310,(void*)0},{(void*)0,(void*)0,&l_1310,&l_1310},{&g_385[0],&g_385[0],(void*)0,&l_1310}};
        int32_t l_1353 = 3L;
        int32_t *l_1354[2];
        uint32_t l_1355 = 0x4A91FC6EL;
        int8_t l_1369 = 1L;
        uint32_t l_1376 = 1UL;
        union U1 l_1377 = {0x53L};
        int32_t ** const ***l_1386[2];
        uint32_t l_1391 = 3UL;
        int16_t l_1443 = 0L;
        int32_t l_1451 = (-7L);
        int i, j;
        for (i = 0; i < 2; i++)
            l_1354[i] = &l_936[1][0];
        for (i = 0; i < 2; i++)
            l_1386[i] = (void*)0;
        p_10.f2 = ((safe_mod_func_uint8_t_u_u((*g_1210), ((((safe_sub_func_int16_t_s_s((((*****l_1334) = (safe_rshift_func_int8_t_s_s(0x85L, (!(l_1355 = ((!(((p_10.f3 | (safe_add_func_int32_t_s_s((l_935 ^= (((void*)0 == l_1348) && (l_1353 &= ((((g_1349 = &g_845) == (l_1351 = l_1350)) , 0x96AF6D2FL) , p_11)))), 0xD16A83E9L))) == 0x83A5E7A3L) < p_9.f3)) , 0x2BACF0DDL)))))) , g_94[0]), 65535UL)) , p_9.f2) != p_9.f3) , p_9.f1))) == p_10.f1);
        p_10.f2 = (safe_lshift_func_uint8_t_u_s((l_1377 , (*g_1210)), (*p_8)));
        (***g_508) = &l_1353;
        (****g_507) = &l_1353;
        for (g_463 = 0; (g_463 <= 2); g_463 += 1)
        { 
            union U1 l_1383 = {0x47L};
            int32_t l_1387 = 0L;
            uint32_t l_1425 = 0x0A237737L;
            int32_t l_1426 = 0x7B350EC1L;
            int32_t l_1427[1];
            uint16_t *l_1461 = &l_1107[0][1];
            int8_t l_1472 = 0x27L;
            union U1 **l_1495 = (void*)0;
            int i;
            for (i = 0; i < 1; i++)
                l_1427[i] = 0x974B9623L;
            for (g_5 = 0; (g_5 <= 2); g_5 += 1)
            { 
                int32_t l_1378[2];
                int i;
                for (i = 0; i < 2; i++)
                    l_1378[i] = 0L;
                l_1354[0] = (void*)0;
                if (l_1378[0])
                    continue;
            }
        }
    }
    (*g_1489) = (*g_1489);
    return p_10.f3;
}



static const uint64_t  func_15(union U2  p_16, int8_t * p_17, int8_t * p_18)
{ 
    int8_t l_327 = 0xC6L;
    const union U0 l_340 = {1L};
    int32_t **l_350 = &g_49;
    int16_t *l_353 = &g_312[1][0][0];
    union U1 l_368 = {0x2CL};
    union U0 l_372 = {0xACE426B5L};
    int32_t l_406 = 0x1CBC5008L;
    int32_t l_416 = 0x65EB9248L;
    int32_t l_417 = 5L;
    int8_t l_421 = (-10L);
    int32_t l_422[3];
    int32_t *l_464[4][5][4] = {{{&l_422[2],&l_422[2],(void*)0,&g_67[1]},{&g_225,&l_416,&g_67[1],&l_416},{&l_422[1],(void*)0,(void*)0,(void*)0},{&l_417,&l_422[0],&l_422[0],&l_417},{(void*)0,&g_67[4],&l_417,&l_422[0]}},{{&l_422[0],&l_406,&g_67[1],&l_416},{&l_417,&l_417,&l_422[2],&l_416},{&l_417,&l_406,&l_422[0],&l_422[2]},{&l_422[2],(void*)0,(void*)0,&l_416},{(void*)0,(void*)0,&l_417,&l_416}},{{&l_422[2],&g_67[4],&l_422[1],&g_67[1]},{&l_417,(void*)0,&g_225,&l_406},{(void*)0,&g_67[1],&l_422[2],&g_67[1]},{&l_417,&l_417,&l_406,&l_406},{&l_416,&l_416,&g_67[1],&g_225}},{{&g_225,&l_406,&l_406,&l_417},{&g_225,&l_416,&g_67[1],(void*)0},{&l_416,&l_417,&l_406,&l_406},{&l_417,&l_422[2],&l_422[2],&l_417},{(void*)0,&l_422[0],&g_225,(void*)0}}};
    int32_t * const *l_483[4];
    int32_t * const **l_482 = &l_483[2];
    int32_t * const *** const l_481 = &l_482;
    uint64_t *l_539 = &g_202[1];
    uint64_t **l_538 = &l_539;
    uint32_t l_610[2];
    uint8_t l_626 = 0xEBL;
    int32_t *l_637 = &g_67[1];
    uint32_t l_642 = 0x2843EBFCL;
    uint8_t l_697 = 250UL;
    const int32_t *l_698 = &g_39.f2;
    int64_t l_751 = 0xEABDB071B00B65EFLL;
    const int8_t l_755 = 0L;
    uint32_t l_771 = 1UL;
    int16_t l_783 = 4L;
    const int32_t * const l_802 = (void*)0;
    int64_t * const l_808 = &l_751;
    int64_t * const *l_807 = &l_808;
    int64_t * const **l_806 = &l_807;
    int i, j, k;
    for (i = 0; i < 3; i++)
        l_422[i] = (-1L);
    for (i = 0; i < 4; i++)
        l_483[i] = &l_464[3][4][0];
    for (i = 0; i < 2; i++)
        l_610[i] = 0x9A835BF6L;
    return g_84.f0;
}



static union U2  func_19(int32_t  p_20, int32_t * p_21, uint16_t  p_22)
{ 
    int32_t *l_274[1][4][3] = {{{&g_67[1],(void*)0,&g_67[1]},{&g_67[3],&g_67[5],&g_225},{&g_67[3],&g_67[3],&g_67[5]},{&g_67[1],&g_67[5],&g_67[5]}}};
    int32_t l_275 = 1L;
    uint32_t l_276 = 2UL;
    uint32_t l_279 = 1UL;
    int8_t l_300 = (-1L);
    union U1 l_308 = {0UL};
    int32_t l_313 = 0x95495FA7L;
    int i, j, k;
    l_276--;
    --l_279;
    for (g_39.f3 = 0; (g_39.f3 != 16); g_39.f3 = safe_add_func_uint8_t_u_u(g_39.f3, 8))
    { 
        union U0 *l_289 = &g_84;
        union U0 **l_288 = &l_289;
        int32_t l_293 = (-1L);
        uint32_t l_294 = 18446744073709551615UL;
        int32_t **l_295 = &g_49;
        (*p_21) |= ((safe_add_func_uint32_t_u_u(((safe_div_func_uint8_t_u_u((((((void*)0 != &g_206) , 0xBCL) || ((((void*)0 == l_288) | ((safe_sub_func_uint16_t_u_u((4UL ^ (~(g_202[1] & l_293))), g_128)) ^ p_22)) > l_294)) ^ 0L), g_39.f3)) , l_294), 0x62E621D1L)) == g_39.f3);
        (*l_295) = p_21;
        if ((*p_21))
            continue;
        if ((*g_49))
            continue;
    }
    for (l_275 = 18; (l_275 != 26); l_275 = safe_add_func_uint8_t_u_u(l_275, 2))
    { 
        int8_t l_301 = 0x8FL;
        uint64_t *l_309 = &g_39.f0;
        int64_t *l_310 = &l_308.f1;
        int16_t *l_311[3][6][2] = {{{&g_312[1][0][0],&g_51.f4},{&g_312[1][0][0],&g_312[1][0][0]},{&g_312[1][0][0],&g_51.f4},{&g_312[1][0][0],&g_312[1][0][0]},{&g_312[1][0][0],&g_51.f4},{&g_312[1][0][0],&g_312[1][0][0]}},{{&g_312[1][0][0],&g_51.f4},{&g_312[1][0][0],&g_312[1][0][0]},{&g_312[1][0][0],&g_51.f4},{&g_312[1][0][0],&g_312[1][0][0]},{&g_312[1][0][0],&g_51.f4},{&g_312[1][0][0],&g_312[1][0][0]}},{{&g_312[1][0][0],&g_51.f4},{&g_312[1][0][0],&g_312[1][0][0]},{&g_312[1][0][0],&g_51.f4},{&g_312[1][0][0],&g_312[1][0][0]},{&g_312[1][0][0],&g_51.f4},{&g_312[1][0][0],&g_312[1][0][0]}}};
        int i, j, k;
        (*p_21) = (safe_lshift_func_int8_t_s_s(l_300, 0));
        l_313 &= ((p_20 ^ l_301) & ((((safe_div_func_int16_t_s_s((safe_rshift_func_uint8_t_u_s((((g_312[1][0][0] = ((((*l_310) = ((((safe_lshift_func_uint8_t_u_s(p_22, 5)) > p_22) | ((p_22 , ((*l_309) = (l_308 , ((*g_264) & 0xF2L)))) == 0UL)) ^ g_225)) & g_67[2]) > l_301)) == 0x0421L) & l_301), p_20)), g_202[1])) , p_20) | g_202[1]) <= p_20));
        if ((*p_21))
            continue;
    }
    return g_39;
}



static uint32_t  func_24(int32_t * p_25, uint8_t  p_26, int32_t * const  p_27)
{ 
    uint32_t *l_261 = (void*)0;
    uint32_t *l_262 = (void*)0;
    uint32_t *l_263 = &g_224;
    int32_t l_267 = 5L;
    int32_t *l_268 = &g_39.f2;
    int32_t *l_269[6];
    int16_t l_270 = (-5L);
    uint64_t l_271 = 0x4702231ABC1FECEBLL;
    int i;
    for (i = 0; i < 6; i++)
        l_269[i] = &g_67[1];
    (*g_49) = (safe_mod_func_int16_t_s_s((0x21BBL || ((((*l_263) |= 18446744073709551615UL) , (void*)0) != g_264)), (-10L)));
    (*p_25) = 0x45D199DAL;
    (*g_49) |= (safe_sub_func_uint8_t_u_u(l_267, 0L));
    l_271++;
    return p_26;
}



static int32_t * func_28(const int64_t  p_29)
{ 
    int8_t *l_41[2];
    int32_t l_44[5] = {0x36717B38L,0x36717B38L,0x36717B38L,0x36717B38L,0x36717B38L};
    union U1 l_45 = {8UL};
    const int8_t *l_46[6] = {&g_39.f1,&g_39.f1,&g_39.f1,&g_39.f1,&g_39.f1,&g_39.f1};
    uint64_t *l_65 = (void*)0;
    union U0 l_83 = {0x9556C6C4L};
    uint32_t l_114 = 0x92C76476L;
    uint16_t l_133[5][1][7] = {{{0x7B2EL,0x7B2EL,0UL,0x7B2EL,0x7B2EL,0UL,0x7B2EL}},{{6UL,1UL,1UL,6UL,1UL,1UL,6UL}},{{1UL,0x7B2EL,1UL,1UL,0x7B2EL,1UL,1UL}},{{6UL,6UL,65533UL,6UL,6UL,65533UL,6UL}},{{0x7B2EL,1UL,1UL,0x7B2EL,1UL,1UL,0x7B2EL}}};
    int32_t l_140 = 0x6F9DF61DL;
    uint32_t l_226 = 7UL;
    const int32_t **l_255 = (void*)0;
    const int32_t ***l_254[7] = {&l_255,&l_255,&l_255,&l_255,&l_255,&l_255,&l_255};
    int i, j, k;
    for (i = 0; i < 2; i++)
        l_41[i] = &g_39.f3;
    if ((safe_rshift_func_int8_t_s_s((safe_lshift_func_uint16_t_u_s(((func_34(((g_39 , p_29) < ((g_39.f1 , g_39.f2) <= (~(l_41[0] != (((g_39.f2 , (safe_lshift_func_uint16_t_u_s(l_44[1], 1))) , l_45) , l_46[1]))))), g_39.f2, l_41[0], l_45.f2) , g_39.f3) , p_29), 0)), 5)))
    { 
        int32_t *l_58 = &l_44[4];
        int32_t *l_59 = &l_44[1];
        uint64_t *l_60 = &g_5;
        int64_t l_79 = 0x454177E56D7CB4F9LL;
        int32_t l_111 = 8L;
        int32_t l_112 = 5L;
        int32_t l_113[6][1][2] = {{{0x1F153C6AL,0x1F153C6AL}},{{1L,0x1F153C6AL}},{{0x1F153C6AL,1L}},{{0x1F153C6AL,0x1F153C6AL}},{{1L,0x1F153C6AL}},{{0x1F153C6AL,1L}}};
        int32_t l_141 = 0xBD512F4EL;
        union U0 l_221 = {9L};
        int32_t **l_223 = &g_49;
        int32_t ***l_222 = &l_223;
        int32_t *l_234 = &l_140;
        int i, j, k;
        (*g_49) = (p_29 , ((safe_sub_func_int16_t_s_s((safe_rshift_func_int16_t_s_u(((safe_sub_func_int16_t_s_s(g_39.f3, (((*l_60) = (l_58 == (l_59 = g_49))) , ((safe_lshift_func_uint8_t_u_u((g_39.f0 < (safe_rshift_func_int16_t_s_u(((0L <= ((void*)0 == l_65)) , g_39.f1), g_39.f0))), g_39.f1)) >= l_44[1])))) == g_39.f4), 14)), p_29)) , 0xAC77ACAEL));
        for (g_39.f4 = 5; (g_39.f4 >= 0); g_39.f4 -= 1)
        { 
            int32_t **l_71[4] = {&g_49,&g_49,&g_49,&g_49};
            int32_t ***l_125 = &l_71[3];
            int32_t **l_127 = (void*)0;
            int32_t ***l_126 = &l_127;
            int64_t *l_139[3];
            union U0 *l_207 = &l_83;
            int16_t l_209[7][1][2] = {{{(-6L),1L}},{{(-6L),(-6L)}},{{1L,(-6L)}},{{(-6L),1L}},{{(-6L),(-6L)}},{{1L,(-6L)}},{{(-6L),1L}}};
            uint8_t *l_210[1];
            uint16_t *l_213 = (void*)0;
            int i, j, k;
            for (i = 0; i < 3; i++)
                l_139[i] = &g_51.f1;
            for (i = 0; i < 1; i++)
                l_210[i] = &l_45.f0;
        }
    }
    else
    { 
        uint64_t l_243 = 0xE520C17DBC78BEF3LL;
        uint8_t *l_244 = &g_203[0][0][2];
        int32_t *l_258 = (void*)0;
        (*g_49) = (safe_add_func_int32_t_s_s((safe_lshift_func_uint8_t_u_s((&g_206 != (void*)0), 1)), (safe_sub_func_int16_t_s_s(((safe_sub_func_uint64_t_u_u((l_243 = (g_67[1] & p_29)), 1UL)) & ((*l_244) = 1UL)), p_29))));
        for (g_39.f3 = (-2); (g_39.f3 >= 26); ++g_39.f3)
        { 
            for (g_84.f1 = 0; (g_84.f1 >= 27); g_84.f1++)
            { 
                int32_t *l_257 = &g_67[3];
                for (g_224 = 0; (g_224 <= 5); g_224 += 1)
                { 
                    int16_t *l_251[4] = {(void*)0,(void*)0,(void*)0,(void*)0};
                    int32_t l_256[3][7][7] = {{{3L,0x9F556B58L,(-1L),(-1L),0x9F556B58L,3L,0x52C59D5BL},{0xAFBE9AB3L,0x0AE0B852L,(-1L),(-1L),0x0AE0B852L,0xAFBE9AB3L,0xBE114A65L},{0x8901DACAL,(-1L),0x372E6339L,0x372E6339L,(-1L),0x8901DACAL,0x52C59D5BL},{0xAFBE9AB3L,0x0AE0B852L,(-1L),(-1L),0x0AE0B852L,0xAFBE9AB3L,0xBE114A65L},{0x8901DACAL,(-1L),0x372E6339L,0x372E6339L,(-1L),0x8901DACAL,0x52C59D5BL},{0xAFBE9AB3L,0x0AE0B852L,(-1L),(-1L),0x0AE0B852L,0xAFBE9AB3L,0xBE114A65L},{0x8901DACAL,(-1L),0x372E6339L,0x372E6339L,(-1L),0x8901DACAL,0x52C59D5BL}},{{0xAFBE9AB3L,0x0AE0B852L,(-1L),(-1L),0x0AE0B852L,0xAFBE9AB3L,0xBE114A65L},{0x8901DACAL,(-1L),0x372E6339L,0x372E6339L,(-1L),0x8901DACAL,0x52C59D5BL},{0xAFBE9AB3L,0x0AE0B852L,(-1L),(-1L),0x0AE0B852L,0xAFBE9AB3L,0xBE114A65L},{0x8901DACAL,(-1L),0x372E6339L,0x372E6339L,(-1L),0x8901DACAL,0x52C59D5BL},{0xAFBE9AB3L,0x0AE0B852L,(-1L),(-1L),0x0AE0B852L,0xAFBE9AB3L,0xBE114A65L},{0x8901DACAL,(-1L),0x372E6339L,0x372E6339L,(-1L),0x8901DACAL,0x52C59D5BL},{0xAFBE9AB3L,0x0AE0B852L,(-1L),(-1L),0x0AE0B852L,0xAFBE9AB3L,0xBE114A65L}},{{0x8901DACAL,(-1L),0x372E6339L,0x372E6339L,(-1L),0x8901DACAL,0x52C59D5BL},{0xAFBE9AB3L,0x0AE0B852L,(-1L),(-1L),0x0AE0B852L,0xAFBE9AB3L,0xBE114A65L},{0x8901DACAL,(-1L),0x372E6339L,0x372E6339L,(-1L),0x8901DACAL,0x52C59D5BL},{0xAFBE9AB3L,0x0AE0B852L,(-1L),(-1L),0x0AE0B852L,0xAFBE9AB3L,0xBE114A65L},{0x8901DACAL,(-1L),0x372E6339L,0x372E6339L,(-1L),0x8901DACAL,0x52C59D5BL},{0xAFBE9AB3L,0x0AE0B852L,(-1L),(-1L),0x0AE0B852L,0xAFBE9AB3L,0xBE114A65L},{0x8901DACAL,(-1L),0x372E6339L,0x372E6339L,(-1L),0x8901DACAL,0x52C59D5BL}}};
                    int i, j, k;
                    if (p_29)
                        break;
                    l_256[2][4][3] ^= (safe_mod_func_int16_t_s_s((((0x1317L > (g_51.f4 = (-1L))) == (g_67[4] != 8L)) , 0x2E21L), (safe_mod_func_uint32_t_u_u(p_29, (((((g_202[1] >= 0x9624L) , (void*)0) != l_254[0]) > p_29) ^ p_29)))));
                }
                l_257 = &g_67[1];
            }
            l_258 = l_258;
        }
    }
    return &g_67[1];
}



static union U1  func_34(int8_t  p_35, int32_t  p_36, int8_t * p_37, int8_t  p_38)
{ 
    for (p_36 = 20; (p_36 == 7); p_36 = safe_sub_func_int16_t_s_s(p_36, 2))
    { 
        int32_t **l_50 = &g_49;
        (*l_50) = g_49;
        (*l_50) = g_49;
    }
    return g_51;
}





int test_main(void)
{
    int i, j, k;
    int print_hash_value = 0;

    platform_main_begin();
    crc32_gentab();
    func_1();
    transparent_crc(g_5, "g_5", print_hash_value);
    transparent_crc(g_39.f1, "g_39.f1", print_hash_value);
    transparent_crc(g_39.f2, "g_39.f2", print_hash_value);
    transparent_crc(g_39.f3, "g_39.f3", print_hash_value);
    transparent_crc(g_51.f0, "g_51.f0", print_hash_value);
    transparent_crc(g_51.f2, "g_51.f2", print_hash_value);
    for (i = 0; i < 6; i++)
    {
        transparent_crc(g_67[i], "g_67[i]", print_hash_value);

    }
    transparent_crc(g_84.f0, "g_84.f0", print_hash_value);
    transparent_crc(g_88, "g_88", print_hash_value);
    for (i = 0; i < 2; i++)
    {
        transparent_crc(g_94[i], "g_94[i]", print_hash_value);

    }
    transparent_crc(g_128, "g_128", print_hash_value);
    transparent_crc(g_167, "g_167", print_hash_value);
    for (i = 0; i < 2; i++)
    {
        transparent_crc(g_202[i], "g_202[i]", print_hash_value);

    }
    for (i = 0; i < 1; i++)
    {
        for (j = 0; j < 1; j++)
        {
            for (k = 0; k < 6; k++)
            {
                transparent_crc(g_203[i][j][k], "g_203[i][j][k]", print_hash_value);

            }
        }
    }
    transparent_crc(g_224, "g_224", print_hash_value);
    transparent_crc(g_225, "g_225", print_hash_value);
    for (i = 0; i < 5; i++)
    {
        for (j = 0; j < 1; j++)
        {
            for (k = 0; k < 5; k++)
            {
                transparent_crc(g_312[i][j][k], "g_312[i][j][k]", print_hash_value);

            }
        }
    }
    transparent_crc(g_315, "g_315", print_hash_value);
    for (i = 0; i < 2; i++)
    {
        transparent_crc(g_349[i], "g_349[i]", print_hash_value);

    }
    for (i = 0; i < 4; i++)
    {
        transparent_crc(g_385[i], "g_385[i]", print_hash_value);

    }
    transparent_crc(g_463, "g_463", print_hash_value);
    transparent_crc(g_620, "g_620", print_hash_value);
    transparent_crc(g_712.f0, "g_712.f0", print_hash_value);
    transparent_crc(g_753, "g_753", print_hash_value);
    for (i = 0; i < 4; i++)
    {
        transparent_crc(g_810[i].f0, "g_810[i].f0", print_hash_value);
        transparent_crc(g_810[i].f1, "g_810[i].f1", print_hash_value);
        transparent_crc(g_810[i].f2, "g_810[i].f2", print_hash_value);
        transparent_crc(g_810[i].f3, "g_810[i].f3", print_hash_value);
        transparent_crc(g_810[i].f4, "g_810[i].f4", print_hash_value);

    }
    transparent_crc(g_822, "g_822", print_hash_value);
    transparent_crc(g_840, "g_840", print_hash_value);
    transparent_crc(g_912, "g_912", print_hash_value);
    for (i = 0; i < 2; i++)
    {
        transparent_crc(g_940[i], "g_940[i]", print_hash_value);

    }
    transparent_crc(g_1059, "g_1059", print_hash_value);
    transparent_crc(g_1260, "g_1260", print_hash_value);
    for (i = 0; i < 4; i++)
    {
        transparent_crc(g_1320[i].f0, "g_1320[i].f0", print_hash_value);
        transparent_crc(g_1320[i].f2, "g_1320[i].f2", print_hash_value);

    }
    transparent_crc(g_1439, "g_1439", print_hash_value);
    transparent_crc(g_1447, "g_1447", print_hash_value);
    for (i = 0; i < 6; i++)
    {
        for (j = 0; j < 6; j++)
        {
            transparent_crc(g_1480[i][j], "g_1480[i][j]", print_hash_value);

        }
    }
    transparent_crc(g_1543, "g_1543", print_hash_value);
    return (int)(crc32_context ^ 0xFFFFFFFFUL);
}
