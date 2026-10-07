// SPDX-License-Identifier: GPL-3.0
// cctest_csmith_8eccc63a.c --- cctest case csmith_8eccc63a (csmith seed 2395784762)
// Copyright (c) 2026 Jakob Kastelic

/* @expect 0xc46a3446 */
/* @exp_ticks 0x5c3c */
/* @sim_err 10672 */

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

// Options:   -s 2395784762 -o /tmp/csmith_gen_3c23sz4y/csmith.c --concise --no-bitfields --max-funcs 8 --max-block-size 5 --max-block-depth 4 --max-expr-complexity 8 --max-array-dim 3 --max-array-len-per-dim 7 --max-struct-fields 8 --max-union-fields 5

static long __undefined;


union U0 {
   volatile uint32_t  f0;
   int64_t  f1;
   volatile uint64_t  f2;
};

union U1 {
   uint16_t  f0;
   const volatile uint32_t  f1;
   uint64_t  f2;
   uint32_t  f3;
   uint32_t  f4;
};

union U2 {
   volatile int32_t  f0;
   const volatile int64_t  f1;
   const volatile int8_t  f2;
};

union U3 {
   int8_t * volatile  f0;
   int32_t  f1;
};

union U4 {
   int8_t * f0;
};


static volatile int32_t g_3 = (-8L);
static int32_t g_4[7] = {(-1L),0x2B483718L,(-1L),(-1L),0x2B483718L,(-1L),(-1L)};
static int8_t g_20 = 0x8CL;
static union U1 g_43 = {0UL};
static union U1 * const  volatile g_42 = &g_43;
static int32_t g_56 = 5L;
static int16_t g_59[3] = {2L,2L,2L};
static int32_t g_63 = 0x310E27A8L;
static int32_t * volatile g_62[6][1][1] = {{{&g_63}},{{&g_63}},{{&g_63}},{{&g_63}},{{&g_63}},{{&g_63}}};
static int8_t *g_82[2][2] = {{&g_20,&g_20},{&g_20,&g_20}};
static int8_t ** const  volatile g_81 = &g_82[1][0];
static int8_t g_90[3] = {0x0FL,0x0FL,0x0FL};
static int8_t g_92 = 0xF6L;
static int32_t * const  volatile g_96 = &g_63;
static volatile union U3 g_97 = {0};
static int32_t *g_98 = &g_56;
static volatile union U0 g_101 = {0xBDA4C5B4L};
static union U0 g_103 = {18446744073709551613UL};
static union U0 *g_133[1][1][3] = {{{(void*)0,(void*)0,(void*)0}}};
static volatile union U1 g_143 = {65535UL};
static volatile union U1 g_144[2][2][3] = {{{{1UL},{1UL},{1UL}},{{0xBFABL},{0UL},{0xBFABL}}},{{{1UL},{1UL},{1UL}},{{0xBFABL},{0UL},{0xBFABL}}}};
static uint64_t g_152 = 8UL;
static union U1 g_154 = {65535UL};
static int32_t g_168 = 0xD3B67BDBL;
static uint64_t g_171[1] = {0xBB2C9FA7D3C94311LL};
static int32_t ** volatile g_173[7] = {&g_98,&g_98,&g_98,&g_98,&g_98,&g_98,&g_98};
static int64_t g_233 = 0x7C1E203101206E42LL;
static int16_t g_244 = 0x2E6CL;
static int32_t *g_247 = &g_63;
static int32_t ** volatile g_249 = &g_247;
static union U4 g_269 = {0};
static int32_t ** const  volatile g_314 = &g_247;
static volatile union U1 g_335 = {0xD81DL};
static union U1 g_356 = {0x4E8CL};
static union U1 *g_355 = &g_356;
static uint8_t g_404[4][6] = {{1UL,0x3EL,0xADL,0x3EL,1UL,1UL},{0x48L,0x3EL,0x3EL,0x48L,0UL,0x48L},{0x48L,0UL,0x48L,0x3EL,0x3EL,0x48L},{1UL,1UL,0x3EL,0xADL,0x3EL,1UL}};
static union U0 g_413 = {18446744073709551608UL};
static volatile int64_t g_436 = 8L;
static volatile union U0 g_454 = {18446744073709551613UL};
static int64_t *g_466 = &g_233;
static volatile union U2 g_474 = {0x809BE28FL};
static const int16_t g_495 = 0xF900L;
static const int16_t g_497 = 8L;
static int32_t ** volatile g_503 = &g_247;
static int32_t ** volatile g_506 = (void*)0;
static int32_t ** volatile g_507 = &g_247;
static union U2 g_508[3] = {{-1L},{-1L},{-1L}};
static volatile union U0 g_523 = {1UL};
static uint32_t g_525 = 4294967295UL;
static uint16_t *g_533 = &g_43.f0;
static union U0 g_591 = {1UL};
static int8_t **g_594 = &g_82[0][0];
static volatile int16_t g_600 = 0xB5DCL;
static volatile int16_t *g_599 = &g_600;
static volatile int16_t **g_598 = &g_599;
static union U2 *g_604 = &g_508[1];
static union U2 ** volatile g_603[3][3] = {{&g_604,&g_604,&g_604},{&g_604,&g_604,&g_604},{&g_604,&g_604,&g_604}};
static union U1 g_661[1] = {{65529UL}};
static const volatile union U3 g_673 = {0};
static union U2 ** volatile g_676 = &g_604;
static uint8_t g_686 = 0UL;
static union U1 g_731 = {65535UL};
static union U0 g_740 = {3UL};
static int32_t ** volatile g_758[6] = {(void*)0,(void*)0,(void*)0,(void*)0,(void*)0,(void*)0};
static volatile uint64_t g_769 = 0x7681B6DA88C1C71FLL;
static int16_t g_785 = 1L;
static union U3 g_807 = {0};
static uint32_t *g_819 = &g_356.f4;
static volatile uint32_t g_825 = 0x7A8B8490L;
static volatile union U3 *g_840 = &g_97;
static volatile union U3 ** volatile g_839 = &g_840;
static union U3 g_854[2][2] = {{{0},{0}},{{0},{0}}};
static union U3 g_876 = {0};
static union U3 g_881 = {0};
static union U0 g_883 = {18446744073709551608UL};
static int16_t g_933 = 0x634DL;
static volatile int32_t g_938 = 0xABEC008FL;
static volatile union U0 * volatile * volatile *g_953 = (void*)0;
static volatile union U0 * volatile * volatile **g_952[2] = {&g_953,&g_953};
static uint32_t **g_970 = &g_819;
static uint32_t **g_971 = &g_819;
static int64_t **g_997 = (void*)0;
static uint32_t g_1013 = 1UL;
static union U2 ** volatile g_1015 = &g_604;
static union U2 g_1020 = {-8L};
static union U2 g_1021 = {0x7E14064FL};
static union U2 g_1022[3][3] = {{{-3L},{0x9591D884L},{0x9591D884L}},{{-3L},{0x9591D884L},{0x9591D884L}},{{-3L},{0x9591D884L},{0x9591D884L}}};
static union U2 g_1023 = {-1L};
static union U2 g_1024[6][5][5] = {{{{0x0C0F2DA3L},{0x1F49572CL},{-1L},{0xEE497824L},{0xE9CD34B4L}},{{-1L},{-9L},{6L},{0x6922AD86L},{1L}},{{0xEE497824L},{2L},{0L},{-10L},{1L}},{{0x371797ECL},{0xC712A978L},{0xC712A978L},{0x371797ECL},{-4L}},{{0x06E2581EL},{1L},{0xE9CD34B4L},{0xF6CF30FCL},{0xA670BA73L}}},{{{0x56D39DA5L},{0x6922AD86L},{0L},{-5L},{0x5D408AC9L}},{{0L},{0xDFA6B217L},{1L},{0xF6CF30FCL},{0L}},{{0xE1CC6725L},{-1L},{-5L},{0x371797ECL},{-5L}},{{1L},{1L},{0x81A82B80L},{-10L},{0xE066A345L}},{{0x68CFDFC0L},{0xE1CC6725L},{-6L},{0x6922AD86L},{0x7C06AE1BL}}},{{{0xF579A229L},{1L},{0xEE497824L},{0xEE497824L},{1L}},{{9L},{-1L},{0x7E5D6912L},{-8L},{0x371797ECL}},{{0x74BE5D6FL},{0L},{0x08A47DAEL},{0L},{1L}},{{1L},{0x971F2314L},{-1L},{6L},{0xF061F686L}},{{0x74BE5D6FL},{0xF6CF30FCL},{0xE066A345L},{0x6E29E378L},{0xFB7CB908L}}},{{{9L},{-1L},{-1L},{0x24D81F8FL},{-1L}},{{0xF579A229L},{0x81A82B80L},{0L},{1L},{1L}},{{0x68CFDFC0L},{8L},{0xA6F2FE30L},{1L},{1L}},{{1L},{0x647E459FL},{1L},{0x7CFACE99L},{0L}},{{0xE1CC6725L},{6L},{-5L},{-1L},{-1L}}},{{{0L},{0x6E29E378L},{0x0C0F2DA3L},{1L},{0L}},{{0x56D39DA5L},{1L},{-5L},{-1L},{0x7E5D6912L}},{{0x06E2581EL},{0xEE497824L},{1L},{1L},{0x81A82B80L}},{{0x371797ECL},{-5L},{0xA6F2FE30L},{-4L},{0x0F99C2D5L}},{{0xEE497824L},{0L},{0L},{0xFB7CB908L},{0x74BE5D6FL}}},{{{-1L},{0xAFADAB55L},{-1L},{0xAFADAB55L},{-1L}},{{0x0C0F2DA3L},{-9L},{0xE066A345L},{0x20E37EB5L},{0xF579A229L}},{{0x56D39DA5L},{0x5D408AC9L},{6L},{9L},{0x0F99C2D5L}},{{0x647E459FL},{0x81A82B80L},{0L},{0L},{0xF579A229L}},{{-4L},{9L},{0x435B8025L},{-5L},{6L}}}};
static union U2 g_1025[4] = {{0L},{0L},{0L},{0L}};
static union U2 g_1026[3] = {{0xD55D7DA8L},{0xD55D7DA8L},{0xD55D7DA8L}};
static union U2 g_1027 = {-7L};
static union U2 g_1028[2][6] = {{{6L},{0x9AA097BBL},{6L},{6L},{0x9AA097BBL},{6L}},{{6L},{0x9AA097BBL},{6L},{6L},{0x9AA097BBL},{6L}}};
static union U2 g_1029 = {-1L};
static union U2 g_1030 = {0L};
static union U2 g_1031 = {-4L};
static union U2 g_1032 = {-1L};
static union U2 g_1033 = {-6L};
static union U2 g_1034 = {0xF654262AL};
static union U2 g_1035 = {0x8201A244L};
static union U2 g_1036 = {0x36A9BE9AL};
static union U2 g_1037 = {8L};
static union U2 g_1038 = {0xE2E1D473L};
static union U2 g_1039[7] = {{0L},{-2L},{0L},{0L},{-2L},{0L},{0L}};
static union U2 g_1040 = {0x98CFE4B6L};
static union U2 g_1041 = {1L};
static union U2 g_1042 = {-1L};
static union U2 g_1043 = {-1L};
static union U2 g_1044 = {0x18CC2405L};
static union U2 g_1045 = {-10L};
static union U2 g_1046 = {0x1759A919L};
static union U2 g_1047 = {0x8C3C0267L};
static union U2 g_1048 = {0x0468DFADL};
static union U2 g_1049 = {-1L};
static union U2 g_1050 = {0L};
static union U2 g_1051 = {0xE954E535L};
static union U2 g_1052 = {0xC96D6E39L};
static union U2 g_1053 = {0xEB4E528FL};
static union U2 g_1054 = {0x1730F4C2L};
static union U2 g_1055[3] = {{1L},{1L},{1L}};
static union U2 g_1056 = {0x8BC02CCBL};
static union U2 g_1057 = {-1L};
static union U2 g_1058 = {-1L};
static union U2 g_1059 = {0x4A43C000L};
static union U2 g_1060[4][1] = {{{1L}},{{1L}},{{1L}},{{1L}}};
static union U2 g_1061 = {4L};
static union U2 g_1062 = {0x7E12D932L};
static union U2 g_1063[6][1][6] = {{{{0xBACE60DAL},{0xBACE60DAL},{0xBACE60DAL},{0xBACE60DAL},{0xBACE60DAL},{0xBACE60DAL}}},{{{0xBACE60DAL},{0xBACE60DAL},{0xBACE60DAL},{0xBACE60DAL},{0xBACE60DAL},{0xBACE60DAL}}},{{{0xBACE60DAL},{0xBACE60DAL},{0xBACE60DAL},{0xBACE60DAL},{0xBACE60DAL},{0xBACE60DAL}}},{{{0xBACE60DAL},{0xBACE60DAL},{0xBACE60DAL},{0xBACE60DAL},{0xBACE60DAL},{0xBACE60DAL}}},{{{0xBACE60DAL},{0xBACE60DAL},{0xBACE60DAL},{0xBACE60DAL},{0xBACE60DAL},{0xBACE60DAL}}},{{{0xBACE60DAL},{0xBACE60DAL},{0xBACE60DAL},{0xBACE60DAL},{0xBACE60DAL},{0xBACE60DAL}}}};
static union U2 g_1064[6][4] = {{{1L},{-9L},{1L},{-9L}},{{1L},{-9L},{1L},{-9L}},{{1L},{-9L},{1L},{-9L}},{{1L},{-9L},{1L},{-9L}},{{1L},{-9L},{1L},{-9L}},{{1L},{-9L},{1L},{-9L}}};
static union U2 g_1126 = {0xF3B82B9DL};
static volatile union U0 g_1129 = {0x97D9A2C7L};
static int32_t * volatile g_1135 = &g_168;
static union U1 ** volatile g_1140 = &g_355;
static uint16_t g_1164[3][2][2] = {{{0x6053L,0x6053L},{0x6053L,0x6053L}},{{0x6053L,0x6053L},{0x6053L,0x6053L}},{{0x6053L,0x6053L},{0x6053L,0x6053L}}};
static const volatile int64_t *** volatile g_1202 = (void*)0;
static const volatile int64_t *** volatile *g_1201 = &g_1202;
static const int32_t *g_1268 = (void*)0;
static volatile union U3 g_1276 = {0};
static union U3 g_1282 = {0};



static union U3  func_1(void);
static int32_t  func_5(uint16_t  p_6, uint64_t  p_7, const int8_t * p_8);
static int16_t  func_12(uint16_t  p_13, uint32_t  p_14, int8_t  p_15, int8_t * p_16, int8_t * p_17);
static union U1 * func_22(union U4  p_23);
static union U2  func_24(uint64_t  p_25);
static uint64_t  func_26(const int8_t * const  p_27, uint32_t  p_28, int8_t * p_29);
static int8_t * func_30(int32_t  p_31, int8_t * const  p_32, uint8_t  p_33, uint16_t  p_34, int64_t  p_35);
static int8_t * func_38(int64_t  p_39);




static union U3  func_1(void)
{ 
    int16_t l_2[4];
    int8_t *l_21[6];
    uint16_t l_1112 = 0UL;
    int32_t l_1123[6][2][2] = {{{1L,0x43EFE275L},{1L,(-1L)}},{{3L,(-1L)},{1L,0x43EFE275L}},{{1L,(-1L)},{3L,(-1L)}},{{1L,0x43EFE275L},{1L,(-1L)}},{{3L,(-1L)},{1L,0x43EFE275L}},{{1L,(-1L)},{3L,(-1L)}}};
    uint16_t l_1161 = 9UL;
    const int16_t l_1163 = 0xAA8EL;
    uint32_t l_1186 = 0x74A01210L;
    int32_t **l_1247[4] = {&g_247,&g_247,&g_247,&g_247};
    const int32_t *l_1266 = &g_168;
    union U1 *l_1281 = &g_731;
    int i, j, k;
    for (i = 0; i < 4; i++)
        l_2[i] = 0xAA29L;
    for (i = 0; i < 6; i++)
        l_21[i] = &g_20;
    for (g_4[6] = 0; (g_4[6] <= 3); g_4[6] += 1)
    { 
        int64_t l_18 = (-9L);
        int8_t *l_19 = &g_20;
        const int8_t *l_1113 = (void*)0;
        int32_t l_1115 = 0xDD7C1209L;
        int32_t l_1130 = 0xB541DC1FL;
        uint32_t l_1131[7][1] = {{0x6D5C2F1DL},{0xE152D798L},{0x6D5C2F1DL},{0xE152D798L},{0x6D5C2F1DL},{0xE152D798L},{0x6D5C2F1DL}};
        union U1 * const l_1139 = &g_661[0];
        int32_t l_1183[7][7][5] = {{{(-1L),(-1L),0x7E80FB8EL,(-1L),(-1L)},{0xDDE6DD90L,8L,0xFD845372L,0x20A79C09L,(-10L)},{0xBE5F1AFDL,(-1L),(-1L),1L,9L},{0x239CD481L,8L,0L,0L,8L},{1L,(-1L),8L,(-1L),(-1L)},{0x96E48290L,0xF5A134C1L,0x6804D63BL,0x239CD481L,0x20A79C09L},{(-1L),5L,9L,(-8L),0x7E80FB8EL}},{{0xE77C0181L,0L,1L,0L,0xE77C0181L},{(-1L),5L,0x7E80FB8EL,(-1L),0xBE5F1AFDL},{0L,(-10L),0L,(-1L),0L},{6L,(-1L),7L,5L,0xBE5F1AFDL},{1L,(-1L),(-1L),1L,0xE77C0181L},{0xBE5F1AFDL,(-1L),(-1L),(-1L),0x7E80FB8EL},{0xFD845372L,0xE77C0181L,7L,0x96E48290L,0x6804D63BL}},{{(-1L),1L,1L,(-1L),(-1L)},{(-10L),0xFD845372L,(-10L),1L,0x20A79C09L},{1L,8L,0x5EE3A731L,5L,(-1L)},{0xDDE6DD90L,0x239CD481L,0xE77C0181L,(-1L),0xF5A134C1L},{5L,(-1L),0x5EE3A731L,(-1L),0x5EE3A731L},{7L,7L,(-10L),0L,0x96E48290L},{0x7E80FB8EL,(-1L),1L,(-8L),(-1L)}},{{0L,0x6804D63BL,7L,0L,0L},{9L,(-1L),(-1L),(-1L),(-1L)},{0xF5A134C1L,7L,(-1L),0xDDE6DD90L,0x6115F01CL},{(-1L),(-1L),7L,9L,(-8L)},{0L,0x239CD481L,0L,0x6804D63BL,1L},{(-1L),8L,0x7E80FB8EL,8L,(-1L)},{0xF5A134C1L,0xFD845372L,1L,0L,7L}},{{9L,1L,(-1L),(-1L),6L},{0L,0xE77C0181L,0xF5AA7CDEL,0xFD845372L,7L},{0x7E80FB8EL,(-1L),(-1L),0x7E80FB8EL,(-1L)},{7L,(-1L),0xDDE6DD90L,0x6115F01CL,1L},{5L,(-1L),0xBE5F1AFDL,0x5EE3A731L,(-8L)},{0xDDE6DD90L,(-10L),0x239CD481L,0x6115F01CL,0x6115F01CL},{1L,5L,1L,0x7E80FB8EL,(-1L)}},{{(-10L),0L,0x96E48290L,0xFD845372L,0L},{(-1L),1L,(-1L),(-1L),(-1L)},{0xFD845372L,0x6115F01CL,0x96E48290L,0L,0x96E48290L},{0xBE5F1AFDL,0xBE5F1AFDL,1L,8L,0x5EE3A731L},{1L,0x20A79C09L,0x239CD481L,0x6804D63BL,0xF5A134C1L},{6L,(-8L),0xBE5F1AFDL,9L,(-1L)},{0L,0x20A79C09L,0xDDE6DD90L,0xDDE6DD90L,0x20A79C09L}},{{(-1L),0xBE5F1AFDL,(-1L),(-1L),(-1L)},{0xE77C0181L,0x6115F01CL,0xF5AA7CDEL,0L,0x6804D63BL},{8L,1L,(-1L),(-8L),1L},{0L,(-1L),(-10L),(-1L),0L},{(-1L),1L,1L,(-1L),6L},{0L,0xF5A134C1L,0xDDE6DD90L,7L,8L},{0L,8L,5L,1L,6L}}};
        int64_t ***l_1200 = &g_997;
        int64_t ****l_1199[7] = {&l_1200,&l_1200,&l_1200,&l_1200,&l_1200,&l_1200,&l_1200};
        int i, j, k;
        l_1115 &= func_5(((0xE414L ^ ((+l_2[g_4[6]]) || (18446744073709551615UL >= ((0xD890FC52L == g_3) , ((((safe_rshift_func_uint8_t_u_s((func_12(l_2[0], (((g_3 <= g_4[4]) >= l_2[2]) | l_18), g_4[6], l_19, l_21[3]) , 0xFFL), l_18)) , l_2[3]) <= 3L) != 65535UL))))) | l_1112), g_495, l_1113);
        for (g_356.f3 = 0; (g_356.f3 <= 3); g_356.f3 += 1)
        { 
            int8_t l_1132 = 0x8EL;
            int32_t l_1133[2];
            int16_t l_1134[5];
            uint16_t *l_1159 = (void*)0;
            uint16_t *l_1160 = (void*)0;
            int16_t *l_1162 = &g_59[2];
            int32_t l_1166 = 9L;
            union U1 **l_1181 = &g_355;
            int16_t l_1184[5] = {0xB6F4L,0xB6F4L,0xB6F4L,0xB6F4L,0xB6F4L};
            const uint32_t *l_1224 = &g_356.f3;
            int32_t *l_1250 = &g_168;
            int32_t *l_1251 = &l_1166;
            int i;
            for (i = 0; i < 2; i++)
                l_1133[i] = (-6L);
            for (i = 0; i < 5; i++)
                l_1134[i] = (-5L);
            if (l_1115)
            { 
                uint16_t l_1121 = 65535UL;
                uint8_t *l_1122[2];
                int i;
                for (i = 0; i < 2; i++)
                    l_1122[i] = &g_686;
                (*g_1135) = ((((safe_rshift_func_uint16_t_u_u(0xC830L, 5)) || (safe_div_func_uint16_t_u_u((safe_unary_minus_func_int16_t_s(((((l_1123[2][1][0] = l_1121) <= ((l_1133[1] = ((safe_sub_func_uint32_t_u_u(l_1121, ((g_1126 , (safe_rshift_func_int16_t_s_s((0x4DCEL & (((g_1129 , l_1122[1]) != l_19) == l_1132)), l_1112))) < l_2[2]))) < (-1L))) ^ l_1134[2])) & g_495) < g_404[1][5]))), 0xDAE5L))) | l_2[2]) || 0x72FEL);
            }
            else
            { 
                int32_t l_1136[3];
                int32_t *l_1138 = &l_1123[0][0][0];
                int i;
                for (i = 0; i < 3; i++)
                    l_1136[i] = 0x50F4BD37L;
                l_1136[1] &= l_1123[3][1][0];
                (*l_1138) = ((*g_42) , (((*g_466) && 0xD8958F159BD57B62LL) >= (0xE7A050D755B4B8A0LL >= (safe_unary_minus_func_int32_t_s(l_1136[1])))));
                if (l_2[1])
                    continue;
            }
            (*g_1140) = l_1139;
            if ((((safe_div_func_uint8_t_u_u(((((safe_sub_func_int32_t_s_s((safe_sub_func_int32_t_s_s(((g_785 = ((safe_add_func_uint64_t_u_u((safe_mod_func_int32_t_s_s(((g_933 = ((safe_mod_func_int16_t_s_s((((g_594 = &l_21[3]) == (void*)0) , (l_1133[1] ^ (l_2[g_356.f3] ^= l_1134[2]))), (safe_rshift_func_uint8_t_u_s(l_1123[2][1][0], 0)))) , ((*l_1162) = ((safe_rshift_func_uint16_t_u_u(((*g_533) = l_1132), 9)) == ((l_1161 = (safe_div_func_int16_t_s_s(0x2BCDL, 7UL))) & l_1134[2]))))) , l_1130), l_1123[4][0][0])), 0x8F140907A18DBE04LL)) >= l_1163)) & g_1032.f2), 0x977A5868L)), 0x20D42FA5L)) > g_525) , 0x0BL) == g_1164[2][0][0]), g_90[0])) >= l_1123[4][0][0]) | l_1123[2][1][0]))
            { 
                int32_t *l_1165 = &l_1133[1];
                int32_t *l_1182[5][4] = {{&g_4[6],(void*)0,&g_4[6],&g_4[6]},{(void*)0,(void*)0,&l_1123[2][1][0],(void*)0},{(void*)0,&g_4[6],&g_4[6],(void*)0},{&g_4[6],(void*)0,&g_4[6],&g_4[6]},{(void*)0,(void*)0,&l_1123[2][1][0],(void*)0}};
                int32_t l_1185 = 0x68C5E5C9L;
                int i, j;
                l_1166 |= ((*l_1165) = 2L);
                for (g_63 = 0; (g_63 != 3); ++g_63)
                { 
                    uint8_t *l_1173[5];
                    int32_t l_1174 = 0L;
                    int32_t l_1175[4];
                    int64_t *l_1178[5][4] = {{&g_233,&l_18,(void*)0,&l_18},{&l_18,&l_18,(void*)0,(void*)0},{&g_233,&g_233,&l_18,(void*)0},{&l_18,&l_18,&l_18,&l_18},{&l_18,&l_18,&l_18,&l_18}};
                    int i, j;
                    for (i = 0; i < 5; i++)
                        l_1173[i] = &g_686;
                    for (i = 0; i < 4; i++)
                        l_1175[i] = (-5L);
                    (*l_1165) |= (safe_add_func_uint32_t_u_u((safe_lshift_func_uint8_t_u_s((g_686++), 4)), ((&l_1165 != &g_62[0][0][0]) <= g_59[1])));
                    (*l_1165) = ((l_1175[2] |= (*g_466)) >= ((safe_rshift_func_int8_t_s_s(l_2[g_4[6]], 4)) , 0xFE7956BE8E13DD5ELL));
                    (*l_1165) = (l_1181 != (void*)0);
                }
                ++l_1186;
            }
            else
            { 
                uint64_t *l_1203 = (void*)0;
                uint64_t *l_1204 = (void*)0;
                uint64_t *l_1205 = &g_154.f2;
                int32_t l_1208 = 0x6C7C76F7L;
                uint8_t *l_1209 = &g_686;
                int32_t *l_1210 = &l_1133[1];
                int32_t *l_1211 = (void*)0;
                int32_t **l_1212 = &g_98;
                (*l_1210) &= ((safe_add_func_int8_t_s_s((safe_mul_func_uint8_t_u_u(1UL, ((safe_mul_func_int8_t_s_s((((*l_1209) &= (((((((safe_lshift_func_uint8_t_u_s(l_1186, (safe_add_func_uint64_t_u_u((l_1183[5][0][0] , ((*l_1205) = (l_1199[2] != g_1201))), (((0x1A0AD34AL || ((safe_rshift_func_uint8_t_u_s(0UL, 4)) , 0x58C4158DL)) == 0UL) , l_1166))))) < l_1166) < 0x32AEA5C6L) && (*g_599)) >= l_1208) != 65535UL) ^ 4UL)) , l_1183[5][5][1]), (**g_594))) & g_661[0].f0))), l_1208)) && l_1208);
                (*l_1212) = l_1211;
                if (l_1133[0])
                    break;
                for (g_1051.f0 = 0; g_1051.f0 < 7; g_1051.f0 += 1)
                {
                    for (g_1053.f0 = 0; g_1053.f0 < 1; g_1053.f0 += 1)
                    {
                        l_1131[g_1051.f0][g_1053.f0] = 1UL;
                    }
                }
                for (g_43.f4 = 0; (g_43.f4 <= 1); g_43.f4 += 1)
                { 
                    uint32_t l_1213 = 0xD4E3428AL;
                    uint32_t **l_1216 = &g_819;
                    uint32_t **l_1217 = &g_819;
                    uint32_t **l_1218 = &g_819;
                    uint32_t **l_1219 = &g_819;
                    uint32_t **l_1220 = &g_819;
                    uint32_t **l_1221 = (void*)0;
                    uint32_t **l_1222 = &g_819;
                    uint32_t *l_1223 = &g_731.f4;
                    int32_t *l_1227 = &l_1115;
                    (*l_1210) ^= l_1134[0];
                    l_1213 ^= 0x7B390062L;
                    (*l_1227) ^= (safe_mul_func_int8_t_s_s((((l_1223 = &l_1186) != l_1224) || (*g_96)), ((*l_19) = (l_1133[1] ^ (((safe_sub_func_int16_t_s_s(8L, (((*l_1212) = (void*)0) == (void*)0))) == l_1183[6][5][1]) == l_1213)))));
                    return (*g_840);
                }
            }
            if ((((((safe_mod_func_uint8_t_u_u((safe_div_func_uint64_t_u_u((g_1024[3][3][1].f0 , (safe_lshift_func_uint16_t_u_s((safe_div_func_int8_t_s_s((0x51L >= ((safe_rshift_func_uint8_t_u_u((((*l_1251) &= ((*l_1250) = (safe_add_func_uint32_t_u_u(((l_2[g_4[6]] || (safe_rshift_func_int16_t_s_s(((((((safe_mul_func_uint16_t_u_u((((l_1161 < (((safe_mul_func_int8_t_s_s(l_1123[2][1][0], (+(((((l_1247[1] = &g_247) == ((safe_div_func_uint64_t_u_u(g_1029.f2, l_1123[1][0][1])) , &g_98)) <= 0xF71EF820L) != l_1115) != 18446744073709551615UL)))) , (void*)0) == g_355)) ^ l_1123[2][1][0]) <= g_90[1]), l_1115)) , 0xCF93658EL) || (*g_1135)) >= l_1184[2]) & 0xDA3CL) >= l_1123[0][0][1]), g_661[0].f0))) && l_1184[1]), (-6L))))) , g_404[1][1]), 4)) , l_18)), 0x24L)), g_497))), 0x828E009840FD1B88LL)), 0x92L)) ^ 7UL) , 0x35A4AAA3L) < 0xF13A1360L) >= l_1131[1][0]))
            { 
                uint32_t l_1252 = 0x165F38AFL;
                for (g_883.f1 = 3; (g_883.f1 >= 0); g_883.f1 -= 1)
                { 
                    --l_1252;
                    return (**g_839);
                }
            }
            else
            { 
                uint16_t l_1260 = 1UL;
                int8_t ***l_1262 = (void*)0;
                int8_t ****l_1261 = &l_1262;
                (*l_1261) = ((safe_add_func_int16_t_s_s((!0x3AL), (safe_add_func_int16_t_s_s(l_1260, l_18)))) , &g_594);
            }
            for (g_154.f4 = (-17); (g_154.f4 <= 46); ++g_154.f4)
            { 
                int32_t *l_1265 = &l_1123[2][1][0];
                const int32_t **l_1267[4][5][7] = {{{&l_1266,&l_1266,&l_1266,&l_1266,&l_1266,(void*)0,&l_1266},{&l_1266,&l_1266,(void*)0,(void*)0,&l_1266,&l_1266,&l_1266},{&l_1266,&l_1266,&l_1266,&l_1266,&l_1266,(void*)0,&l_1266},{&l_1266,&l_1266,(void*)0,(void*)0,&l_1266,&l_1266,&l_1266},{&l_1266,&l_1266,&l_1266,&l_1266,&l_1266,(void*)0,&l_1266}},{{&l_1266,&l_1266,(void*)0,(void*)0,&l_1266,&l_1266,&l_1266},{&l_1266,&l_1266,&l_1266,&l_1266,&l_1266,(void*)0,&l_1266},{&l_1266,&l_1266,(void*)0,(void*)0,&l_1266,&l_1266,&l_1266},{&l_1266,&l_1266,&l_1266,&l_1266,&l_1266,(void*)0,&l_1266},{&l_1266,&l_1266,(void*)0,(void*)0,&l_1266,&l_1266,&l_1266}},{{&l_1266,&l_1266,&l_1266,&l_1266,&l_1266,(void*)0,&l_1266},{&l_1266,&l_1266,(void*)0,(void*)0,&l_1266,&l_1266,&l_1266},{&l_1266,&l_1266,&l_1266,&l_1266,&l_1266,(void*)0,&l_1266},{&l_1266,&l_1266,(void*)0,(void*)0,&l_1266,&l_1266,&l_1266},{&l_1266,&l_1266,&l_1266,&l_1266,&l_1266,(void*)0,&l_1266}},{{&l_1266,&l_1266,(void*)0,(void*)0,&l_1266,&l_1266,&l_1266},{&l_1266,&l_1266,&l_1266,&l_1266,&l_1266,(void*)0,(void*)0},{&l_1266,(void*)0,&l_1266,&l_1266,(void*)0,&l_1266,&l_1266},{&l_1266,&l_1266,&l_1266,&l_1266,&l_1266,&l_1266,(void*)0},{&l_1266,(void*)0,&l_1266,&l_1266,(void*)0,&l_1266,&l_1266}}};
                union U1 *l_1275 = &g_731;
                int i, j, k;
                if ((l_1265 == (g_1268 = l_1266)))
                { 
                    if ((*l_1265))
                        break;
                    if ((*g_1268))
                        break;
                }
                else
                { 
                    g_63 &= (safe_div_func_int8_t_s_s((safe_lshift_func_uint16_t_u_u((*g_533), ((safe_lshift_func_uint8_t_u_s(((void*)0 == l_1275), (g_1276 , 1L))) || (((((safe_rshift_func_uint16_t_u_u((safe_mod_func_uint32_t_u_u(0UL, (((*l_1265) == 0x6139L) | (*l_1251)))), (*l_1265))) == (*l_1250)) != 1UL) != (**g_598)) == (*l_1250))))), (*l_1251)));
                    (*g_1140) = l_1281;
                    if (l_1131[1][0])
                        continue;
                    if ((*l_1250))
                        break;
                    l_1251 = &l_1183[5][5][2];
                }
            }
        }
        return (**g_839);
    }
    return g_1282;
}



static int32_t  func_5(uint16_t  p_6, uint64_t  p_7, const int8_t * p_8)
{ 
    uint8_t l_1114[5][6][3] = {{{6UL,0UL,0xD4L},{6UL,6UL,0UL},{0x4AL,0UL,0UL},{0UL,0xE2L,0xD4L},{0x4AL,0xE2L,0x4AL},{6UL,0UL,0xD4L}},{{6UL,6UL,0UL},{0x4AL,0UL,0UL},{0UL,0xE2L,0xD4L},{0x4AL,0xE2L,0x4AL},{6UL,0UL,0xD4L},{6UL,6UL,0UL}},{{0x4AL,0UL,0UL},{0UL,0xE2L,0xD4L},{0x4AL,0xE2L,0x4AL},{6UL,0UL,0xD4L},{6UL,6UL,0UL},{0x4AL,0UL,0UL}},{{0UL,0xE2L,0xD4L},{0x4AL,0xE2L,0x4AL},{6UL,0UL,0xD4L},{6UL,6UL,0UL},{0x4AL,0UL,0UL},{0UL,0xE2L,0xD4L}},{{0x4AL,0xE2L,0x4AL},{6UL,0UL,0xD4L},{6UL,6UL,0UL},{0x4AL,0UL,0UL},{0UL,0xE2L,0xD4L},{0x4AL,0xE2L,0x4AL}}};
    int i, j, k;
    return l_1114[0][4][2];
}



static int16_t  func_12(uint16_t  p_13, uint32_t  p_14, int8_t  p_15, int8_t * p_16, int8_t * p_17)
{ 
    int8_t *l_66 = &g_20;
    int8_t **l_65 = &l_66;
    int8_t *l_67[7];
    int8_t **l_68[5] = {&l_67[4],&l_67[4],&l_67[4],&l_67[4],&l_67[4]};
    int16_t *l_73 = &g_59[2];
    int32_t l_74[7][7][5] = {{{0x11122A84L,0x1DABD339L,(-1L),1L,3L},{0L,0x71009973L,0xF772618AL,(-5L),(-1L)},{(-9L),(-6L),0xD5BC3FA0L,0L,0xD5BC3FA0L},{0L,0L,(-1L),1L,1L},{0xDD83981AL,0xE4CDB194L,0L,1L,0xE942A635L},{0x4D9C5E16L,0xF61A385AL,0L,0xBBEBC4FFL,0xA7AA087AL},{(-10L),0xE4CDB194L,0xE184A182L,0x09B4FD71L,0L}},{{(-1L),0L,1L,0x4D9C5E16L,0L},{(-1L),(-6L),8L,0x11122A84L,0xEA7EABB8L},{0x83BDBB17L,0x71009973L,0xAFC50B83L,(-1L),(-1L)},{0xE4CDB194L,0x1DABD339L,(-2L),1L,0x6155BF9BL},{0xDF8BF216L,0xBBEBC4FFL,1L,0xABB4AA41L,(-1L)},{1L,0xE184A182L,1L,0L,1L},{0x0DFA932EL,9L,2L,9L,0x0DFA932EL}},{{0xD5BC3FA0L,0x6155BF9BL,0x11122A84L,(-1L),0L},{1L,3L,1L,(-1L),0x4D9C5E16L},{0x09B4FD71L,0xDD83981AL,5L,1L,0L},{0x8ABF266DL,(-1L),0x52D6847AL,0xE06DCF8EL,0x400EC861L},{0L,4L,0x09B4FD71L,5L,1L},{0xE06DCF8EL,(-1L),0xAFC50B83L,0L,0L},{0xD5BC3FA0L,0x1CC38464L,0L,0x9DBF4B60L,1L}},{{1L,(-1L),(-5L),0xBBEBC4FFL,0L},{0L,0xEA7EABB8L,(-2L),4L,0L},{0x35F01DA6L,(-1L),0L,1L,1L},{0xEA7EABB8L,0xE942A635L,0xEA7EABB8L,9L,0x09B4FD71L},{7L,0L,1L,0x83BDBB17L,(-2L)},{1L,0x0D8A88EBL,9L,0xD5BC3FA0L,0xD821F8E6L},{0xBBEBC4FFL,0x400EC861L,1L,(-2L),0x71009973L}},{{7L,0L,0xEA7EABB8L,0xABE52BDAL,0x1CC38464L},{0xF61A385AL,7L,0L,6L,0x10B7D5E3L},{4L,7L,(-2L),(-9L),1L},{(-2L),0x10B7D5E3L,(-5L),(-1L),3L},{0L,1L,0L,(-6L),0L},{0xD7151502L,(-5L),0xAFC50B83L,1L,0L},{(-1L),(-10L),0x09B4FD71L,0x09B4FD71L,(-10L)}},{{(-1L),7L,0x52D6847AL,(-1L),0x0DFA932EL},{0xDD83981AL,(-1L),5L,(-2L),9L},{1L,0xABB4AA41L,1L,0L,0L},{0xDD83981AL,1L,1L,(-1L),0xED884ACFL},{(-1L),0x8ABF266DL,0xD7151502L,0x0DFA932EL,1L},{(-1L),0x100AA352L,0L,0x0D8A88EBL,(-9L)},{0xD7151502L,0L,4L,0xD15A5982L,0x8ABF266DL}},{{0L,0L,0xABE52BDAL,(-10L),0xE942A635L},{(-2L),1L,(-1L),(-1L),(-5L)},{4L,1L,0xE4CDB194L,0x11122A84L,(-1L)},{0xF61A385AL,0L,0L,0xF61A385AL,2L},{7L,0xD5BC3FA0L,(-1L),(-1L),4L},{0xBBEBC4FFL,0L,(-1L),1L,0xE06DCF8EL},{1L,(-8L),0L,(-1L),(-1L)}}};
    int32_t *l_75 = &l_74[6][2][2];
    uint64_t *l_169[7];
    int32_t l_170 = 0xE0D82929L;
    union U4 l_509 = {0};
    union U1 *l_730 = &g_731;
    int32_t *l_743 = &g_63;
    uint16_t l_749 = 0UL;
    uint16_t l_790 = 0xF56AL;
    int64_t l_793 = (-1L);
    int32_t l_836 = 0x20C0CE68L;
    union U2 **l_843 = (void*)0;
    uint32_t l_918 = 0x4DB7400EL;
    int32_t l_930 = (-6L);
    uint8_t l_935 = 0x8EL;
    uint16_t l_965 = 0x08F9L;
    uint32_t **l_968 = &g_819;
    const int64_t *** const *l_988 = (void*)0;
    union U2 *l_1019[6][4][7] = {{{&g_1020,(void*)0,&g_1022[1][0],&g_1041,&g_1050,&g_1040,&g_1021},{&g_1027,&g_1049,&g_1057,&g_1046,(void*)0,&g_1027,&g_1064[3][1]},{(void*)0,&g_1029,&g_1048,&g_1053,&g_1039[1],&g_1047,&g_1050},{&g_1038,&g_1042,&g_1031,&g_1048,&g_1050,&g_1035,&g_1052}},{{&g_1056,(void*)0,&g_1027,&g_1059,&g_1027,(void*)0,&g_1056},{(void*)0,&g_1057,&g_1026[1],&g_1025[2],&g_1051,&g_1021,&g_1062},{&g_1043,&g_1040,(void*)0,&g_1034,&g_1031,&g_1058,&g_1024[3][3][1]},{(void*)0,&g_1030,&g_1026[1],&g_1049,&g_1060[1][0],&g_1052,&g_1030}},{{&g_1038,(void*)0,&g_1027,&g_1022[1][0],&g_1040,&g_1048,(void*)0},{&g_1021,&g_1056,&g_1031,&g_1036,&g_1027,&g_1046,&g_1051},{&g_1041,&g_1047,&g_1036,&g_1057,&g_1061,&g_1046,(void*)0},{(void*)0,&g_1040,&g_1043,&g_1031,&g_1047,&g_1048,&g_1033}},{{&g_1052,&g_1037,&g_1054,&g_1054,&g_1037,&g_1052,&g_1050},{&g_1035,&g_1034,(void*)0,&g_1032,&g_1030,&g_1058,&g_1025[2]},{(void*)0,(void*)0,&g_1031,&g_1059,&g_1025[2],&g_1021,&g_1041},{&g_1056,&g_1034,&g_1044,(void*)0,&g_1021,(void*)0,(void*)0}},{{&g_1043,&g_1037,&g_1063[4][0][3],&g_1025[2],&g_1062,&g_1035,&g_1040},{&g_1034,&g_1040,(void*)0,&g_1054,&g_1060[1][0],&g_1047,&g_1024[3][3][1]},{&g_1028[1][1],&g_1047,&g_1052,&g_1038,&g_1060[1][0],&g_1063[4][0][3],&g_1047},{(void*)0,&g_1056,&g_1027,&g_1029,&g_1062,(void*)0,(void*)0}},{{&g_1021,(void*)0,&g_1049,(void*)0,&g_1021,&g_1046,&g_1062},{&g_1063[4][0][3],&g_1030,&g_1028[1][1],&g_1057,&g_1025[2],&g_1022[1][0],&g_1045},{&g_1062,&g_1040,&g_1054,&g_1049,&g_1030,(void*)0,&g_1033},{&g_1063[4][0][3],&g_1057,&g_1034,&g_1043,&g_1037,&g_1063[4][0][3],&g_1025[2]}}};
    int32_t l_1068 = (-5L);
    int32_t l_1081 = 0x318AFF0BL;
    union U0 *l_1106 = &g_591;
    union U0 **l_1107 = &g_133[0][0][1];
    int i, j, k;
    for (i = 0; i < 7; i++)
        l_67[i] = &g_20;
    for (i = 0; i < 7; i++)
        l_169[i] = &g_154.f2;
    l_730 = func_22((func_24((g_171[0] ^= (l_170 = ((*l_75) = func_26(func_30(((*l_75) = ((safe_sub_func_int16_t_s_s(p_14, g_4[6])) < ((((*l_65) = func_38(p_15)) == (p_16 = l_67[6])) ^ (safe_lshift_func_uint16_t_u_u((((safe_lshift_func_int16_t_s_u(((l_73 != ((((g_4[4] , 0x349FL) > l_74[6][2][2]) != p_14) , &g_59[1])) == 0x93L), 1)) == l_74[6][2][2]) | g_4[6]), g_20))))), &g_20, g_20, p_14, g_59[1]), g_43.f0, g_82[1][0]))))) , l_509));
    if ((p_13 <= (((*l_66) ^= (safe_lshift_func_int8_t_s_u((safe_lshift_func_int8_t_s_s((*l_75), (safe_div_func_int32_t_s_s(((g_740 , (*l_75)) > ((safe_div_func_uint64_t_u_u(((((((((*l_743) = p_14) < ((~(safe_mul_func_int16_t_s_s((safe_lshift_func_uint16_t_u_s((0x758EL > (0xB29A7AEDL >= 8UL)), p_13)), 1UL))) <= l_749)) && 6UL) | 1UL) >= p_15) >= (*l_75)) > 0L), 0xC9E5E0AEDA1F781BLL)) != g_90[0])), 0x327FA608L)))), g_4[6]))) > 0x42L)))
    { 
        int64_t l_778 = (-1L);
        int32_t l_779 = 0x0D826A97L;
        int32_t l_780 = 6L;
        int32_t l_893 = 0xC598AADFL;
        int32_t l_894 = 1L;
        uint32_t l_895 = 0UL;
        uint32_t l_904 = 4294967295UL;
        int32_t l_925 = (-4L);
        int32_t l_926 = 0L;
        int32_t l_927 = 1L;
        int32_t l_928 = 0x55DB6823L;
        int32_t l_929 = 0L;
        int32_t l_931 = (-1L);
        int32_t l_932[3][2][2] = {{{0x35B56521L,0L},{0x35B56521L,0L}},{{0x35B56521L,0L},{0x35B56521L,0L}},{{0x35B56521L,0L},{0x35B56521L,0L}}};
        int64_t l_934 = 0x52F7138E33F2A542LL;
        int i, j, k;
        for (g_525 = 0; (g_525 >= 55); ++g_525)
        { 
            int32_t l_781 = 1L;
            const uint32_t l_786 = 0xFF983B3CL;
            int32_t l_794 = 8L;
            int32_t l_795 = 0x081AB06CL;
            int32_t l_796[1];
            int8_t l_797 = 4L;
            int i;
            for (i = 0; i < 1; i++)
                l_796[i] = 0x59BCD07AL;
            for (g_244 = 0; (g_244 <= 2); g_244 += 1)
            { 
                uint32_t l_753 = 1UL;
                int32_t *l_756 = &g_168;
                int16_t *l_784 = &g_785;
                int32_t l_798[7][5] = {{0x3F894EDCL,8L,8L,0x3F894EDCL,0xA5B869E1L},{0x3F894EDCL,7L,(-10L),(-10L),7L},{0xA5B869E1L,8L,(-10L),(-1L),(-1L)},{8L,0xA5B869E1L,8L,(-10L),(-1L)},{7L,0x3F894EDCL,(-1L),0x3F894EDCL,7L},{8L,0x3F894EDCL,0xA5B869E1L,7L,0xA5B869E1L},{0x2B3FC700L,0x2B3FC700L,0xA5B869E1L,(-10L),0x3F894EDCL}};
                int i, j;
                for (g_56 = 2; (g_56 >= 0); g_56 -= 1)
                { 
                    int32_t *l_752[2][4][4] = {{{&g_4[6],&l_74[6][2][2],&l_74[6][2][2],(void*)0},{&l_170,(void*)0,&l_170,(void*)0},{&l_74[6][2][2],&l_74[6][2][2],&g_4[6],&g_63},{&g_168,&g_63,&l_74[6][2][2],&l_74[6][2][2]}},{{(void*)0,(void*)0,&l_74[6][2][2],&l_170},{&g_168,&l_74[6][2][2],&g_4[6],&g_63},{&l_74[6][2][2],&g_4[6],&l_170,&g_4[6]},{&l_170,&g_4[6],&l_74[6][2][2],&g_63}}};
                    int32_t **l_757 = &l_75;
                    int32_t **l_759[1][3][1];
                    int i, j, k;
                    for (i = 0; i < 1; i++)
                    {
                        for (j = 0; j < 3; j++)
                        {
                            for (k = 0; k < 1; k++)
                                l_759[i][j][k] = &g_98;
                        }
                    }
                    l_753--;
                    if (g_59[g_56])
                        continue;
                    (*g_503) = ((*l_757) = l_756);
                    if (g_59[g_244])
                        continue;
                }
                if ((safe_mod_func_uint8_t_u_u((safe_lshift_func_uint16_t_u_u(g_59[g_244], g_59[g_244])), ((((g_90[g_244] > ((!(1UL | ((((safe_mul_func_int16_t_s_s((safe_rshift_func_int8_t_s_s(g_769, 4)), (safe_add_func_uint64_t_u_u((safe_sub_func_int16_t_s_s((safe_rshift_func_int16_t_s_s(((*l_784) = (safe_sub_func_uint16_t_u_u(l_778, ((--g_152) & p_13)))), 7)), l_780)), p_14)))) <= (*g_533)) && (*p_17)) && 1L))) ^ l_778)) >= (*l_756)) ^ l_786) , (*l_75)))))
                { 
                    int32_t *l_787 = &g_56;
                    int32_t *l_788 = &g_168;
                    int32_t *l_789[2][6][4] = {{{&l_74[4][5][2],&l_74[6][0][4],&l_74[6][2][2],&l_74[0][4][1]},{&l_74[6][0][4],&l_74[4][5][2],&l_74[6][2][2],&l_74[6][2][2]},{&l_74[4][5][2],&l_74[4][5][2],&g_56,&l_74[0][4][1]},{&l_74[4][5][2],&l_74[6][0][4],&l_74[6][2][2],&l_74[0][4][1]},{&l_74[6][0][4],&l_74[4][5][2],&l_74[6][2][2],&l_74[6][2][2]},{&l_74[4][5][2],&l_74[4][5][2],&g_56,&l_74[0][4][1]}},{{&l_74[4][5][2],&l_74[6][0][4],&l_74[6][2][2],&l_74[0][4][1]},{&l_74[6][0][4],&l_74[4][5][2],&l_74[6][2][2],&l_74[6][2][2]},{&l_74[4][5][2],&l_74[4][5][2],&g_56,&l_74[0][4][1]},{&l_74[4][5][2],&l_74[6][0][4],&l_74[6][2][2],&l_74[0][4][1]},{&l_74[6][0][4],&l_74[4][5][2],&l_74[6][2][2],&l_74[6][2][2]},{&l_74[4][5][2],&l_74[4][5][2],&g_56,&l_74[0][4][1]}}};
                    uint8_t l_799 = 0x1BL;
                    int i, j, k;
                    ++l_790;
                    ++l_799;
                }
                else
                { 
                    union U0 **l_810 = &g_133[0][0][0];
                    union U0 ***l_809 = &l_810;
                    union U0 ****l_808 = &l_809;
                    uint8_t *l_820[7][4] = {{&g_404[3][4],&g_404[2][5],&g_404[2][5],&g_404[1][4]},{(void*)0,&g_686,&g_404[2][5],&g_404[2][5]},{(void*)0,(void*)0,&g_404[2][5],&g_404[2][5]},{&g_404[3][4],&g_404[2][5],(void*)0,&g_404[2][5]},{&g_686,&g_404[2][5],&g_404[2][5],(void*)0},{&g_404[2][5],&g_404[2][5],&g_404[2][5],&g_404[2][5]},{&g_404[2][5],&g_404[2][5],&g_404[2][5],&g_404[2][5]}};
                    int32_t l_821[4][7][1] = {{{1L},{8L},{8L},{1L},{8L},{8L},{1L}},{{8L},{8L},{1L},{8L},{8L},{1L},{8L}},{{8L},{1L},{8L},{8L},{1L},{8L},{8L}},{{1L},{8L},{8L},{1L},{8L},{8L},{1L}}};
                    int32_t *l_822 = &g_56;
                    int32_t **l_823 = &g_247;
                    int i, j, k;
                    l_779 |= (safe_mul_func_uint16_t_u_u((p_13 = ((~((safe_div_func_int16_t_s_s(0L, (g_807 , (*g_533)))) > (p_14 , (l_808 != ((safe_mul_func_int8_t_s_s((safe_mul_func_uint16_t_u_u((safe_mul_func_int8_t_s_s(((g_686 ^= ((safe_mod_func_int64_t_s_s(((g_819 = &p_14) != ((l_780 <= 0xD749FE40L) , (void*)0)), p_13)) , 0xE6L)) && (*l_756)), (*p_16))), (*l_743))), (*l_756))) , (void*)0))))) < 0x48L)), l_821[3][5][0]));
                    (*l_823) = l_822;
                    if ((*g_96))
                        break;
                }
            }
            if ((l_779 = 6L))
            { 
                for (l_797 = 0; (l_797 >= 0); l_797 -= 1)
                { 
                    union U1 **l_824[6][6][7] = {{{(void*)0,(void*)0,&g_355,&g_355,(void*)0,&l_730,&l_730},{&g_355,&g_355,(void*)0,&g_355,(void*)0,&g_355,&g_355},{&g_355,&g_355,&l_730,(void*)0,(void*)0,&l_730,&l_730},{&g_355,(void*)0,&g_355,(void*)0,&g_355,&l_730,&l_730},{(void*)0,(void*)0,&l_730,&g_355,&g_355,&g_355,&g_355},{(void*)0,&g_355,(void*)0,&g_355,&g_355,&g_355,(void*)0}},{{(void*)0,&g_355,&g_355,(void*)0,(void*)0,&g_355,&l_730},{&g_355,(void*)0,&g_355,&g_355,(void*)0,(void*)0,&g_355},{&l_730,(void*)0,&g_355,&g_355,(void*)0,&l_730,&g_355},{(void*)0,&g_355,&g_355,&g_355,(void*)0,(void*)0,(void*)0},{&g_355,&g_355,&g_355,(void*)0,(void*)0,&g_355,&l_730},{(void*)0,&g_355,&g_355,&l_730,&l_730,&l_730,&g_355}},{{(void*)0,(void*)0,&l_730,&l_730,&g_355,(void*)0,&l_730},{(void*)0,(void*)0,&l_730,&g_355,&l_730,(void*)0,(void*)0},{(void*)0,&l_730,&g_355,(void*)0,&g_355,&g_355,&g_355},{&l_730,&g_355,&l_730,&g_355,&l_730,&g_355,&g_355},{&g_355,(void*)0,&g_355,&l_730,(void*)0,&l_730,&l_730},{&l_730,&g_355,&l_730,(void*)0,(void*)0,&l_730,&l_730}},{{&g_355,&l_730,&l_730,(void*)0,(void*)0,&l_730,&l_730},{&l_730,&l_730,&g_355,&g_355,(void*)0,&l_730,&g_355},{(void*)0,(void*)0,&g_355,&g_355,&g_355,&l_730,&g_355},{(void*)0,&g_355,&g_355,&g_355,(void*)0,&g_355,(void*)0},{(void*)0,&g_355,&g_355,(void*)0,&l_730,&g_355,&l_730},{(void*)0,&g_355,&g_355,(void*)0,&l_730,(void*)0,&g_355}},{{&g_355,(void*)0,&g_355,&l_730,(void*)0,(void*)0,&l_730},{(void*)0,&l_730,&l_730,&g_355,&l_730,&l_730,(void*)0},{&l_730,&l_730,&g_355,(void*)0,(void*)0,&g_355,&g_355},{&l_730,&g_355,&l_730,&g_355,&l_730,(void*)0,&g_355},{(void*)0,(void*)0,&g_355,&l_730,&l_730,&l_730,&l_730},{&l_730,&g_355,&l_730,&l_730,(void*)0,(void*)0,&l_730}},{{(void*)0,&l_730,&g_355,(void*)0,&g_355,&l_730,&l_730},{&l_730,(void*)0,&g_355,&g_355,(void*)0,(void*)0,&g_355},{&l_730,(void*)0,&g_355,&g_355,(void*)0,&l_730,&g_355},{(void*)0,&g_355,&g_355,&g_355,(void*)0,(void*)0,(void*)0},{&g_355,&g_355,&l_730,(void*)0,(void*)0,&l_730,&g_355},{&g_355,&l_730,&l_730,(void*)0,(void*)0,(void*)0,&l_730}}};
                    uint8_t *l_837 = &g_404[2][0];
                    int32_t l_838[1][4][5] = {{{0x844CD2D7L,0x844CD2D7L,1L,1L,1L},{0x844CD2D7L,0x844CD2D7L,1L,1L,1L},{0x844CD2D7L,0x844CD2D7L,1L,1L,1L},{0x844CD2D7L,0x844CD2D7L,1L,1L,1L}}};
                    int i, j, k;
                    (*l_75) ^= (&g_355 == l_824[3][2][3]);
                    if (l_780)
                        break;
                    l_838[0][2][2] = ((g_825 < ((+(safe_sub_func_int16_t_s_s((g_244 ^= ((safe_lshift_func_uint16_t_u_s((p_14 <= 0UL), ((safe_sub_func_uint8_t_u_u((l_796[0] ^ (l_509 , (((safe_unary_minus_func_int8_t_s((((((*l_837) = (((*l_75) = (p_14 || ((safe_add_func_int32_t_s_s(((((((l_68[(l_797 + 4)] == &g_82[0][0]) , g_497) ^ 0x1434F31CL) && 0x2DL) ^ 0x49504E76L) != p_15), l_779)) , p_15))) > l_836)) != (-1L)) , (void*)0) != &p_15))) < (*p_16)) == 4294967295UL))), l_797)) && 0xD2L))) , l_780)), 0xF0AEL))) < 0xEFL)) <= g_785);
                    return (**g_598);
                }
            }
            else
            { 
                uint32_t *l_844 = &g_43.f4;
                uint32_t *l_845 = &g_154.f4;
                uint32_t *l_846[2][2] = {{&g_356.f3,&g_356.f3},{&g_356.f3,&g_356.f3}};
                int i, j;
                (*g_839) = &g_97;
                (*l_75) &= (((safe_mul_func_uint8_t_u_u(0UL, ((&g_604 == l_843) , (0x65L != ((*p_16) = l_796[0]))))) ^ (++p_14)) ^ 0xDFBDL);
            }
        }
        if (((safe_mod_func_uint32_t_u_u(((((*l_73) = (safe_rshift_func_uint16_t_u_s((+(*l_75)), 13))) >= ((g_854[0][0] , 255UL) , (l_778 , (((void*)0 != &p_16) < (safe_sub_func_uint8_t_u_u((!(((*l_75) ^ g_495) < p_15)), g_769)))))) , g_171[0]), p_13)) , (-7L)))
        { 
            return l_780;
        }
        else
        { 
            int8_t l_873 = 0x79L;
            int32_t l_892[5][3] = {{(-7L),(-7L),0xAA56671CL},{1L,1L,0xC52BA4FDL},{(-7L),(-7L),0xAA56671CL},{1L,1L,0xC52BA4FDL},{(-7L),(-7L),0xAA56671CL}};
            int i, j;
            if (p_14)
            { 
                int64_t l_864 = 0x0315BC715B1D29E7LL;
                int8_t * const l_882[3] = {&g_90[0],&g_90[0],&g_90[0]};
                int32_t l_891[3];
                int64_t l_903 = (-2L);
                int i;
                for (i = 0; i < 3; i++)
                    l_891[i] = 0xCBDEC961L;
                if (((safe_rshift_func_uint8_t_u_s(0x7CL, (safe_div_func_uint64_t_u_u((((safe_sub_func_int8_t_s_s((((((l_864 , (*g_676)) == g_604) == (((*g_466) ^= (safe_mod_func_int64_t_s_s(((safe_div_func_uint8_t_u_u((safe_div_func_uint16_t_u_u(((safe_add_func_int16_t_s_s((((0x74E686EBL || l_873) > 3UL) != 0x7FA0L), 0x3175L)) , 0x2495L), l_873)), 255UL)) | (*g_533)), g_495))) || l_873)) , p_15) >= l_864), (*l_743))) < (*l_743)) == l_779), g_785)))) != l_864))
                { 
                    uint32_t l_884 = 18446744073709551615UL;
                    (*l_75) = (safe_mod_func_uint64_t_u_u(((g_876 , (safe_mul_func_int16_t_s_s((safe_rshift_func_int8_t_s_u((((&p_15 == (g_881 , &l_873)) <= l_873) | l_884), (*l_75))), 0x5AC0L))) >= (*g_533)), g_43.f0));
                }
                else
                { 
                    int32_t *l_885 = (void*)0;
                    int32_t *l_886 = (void*)0;
                    int32_t *l_887 = &l_74[6][2][2];
                    int32_t *l_888 = &l_74[3][2][0];
                    int32_t *l_889 = &g_56;
                    int32_t *l_890[7][3] = {{&g_168,&g_168,&g_168},{&l_170,&l_170,&l_170},{&g_168,&g_168,&g_168},{&l_170,&l_170,&l_170},{&g_168,&g_168,&g_168},{&l_170,&l_170,&l_170},{&g_168,&g_168,&g_168}};
                    int i, j;
                    --l_895;
                }
                if ((safe_lshift_func_uint16_t_u_u((*g_533), 7)))
                { 
                    int64_t ***l_900 = (void*)0;
                    (*l_743) = (l_900 != l_900);
                    return (*g_599);
                }
                else
                { 
                    int32_t *l_901 = &l_894;
                    int32_t *l_902[4][4] = {{&l_893,&l_892[0][0],&l_893,&l_892[0][0]},{&l_893,&l_892[0][0],&l_893,&l_892[0][0]},{&l_893,&l_892[0][0],&l_893,&l_892[0][0]},{&l_893,&l_892[0][0],&l_893,&l_892[0][0]}};
                    int i, j;
                    l_904++;
                    (*l_75) = (((*g_840) , (safe_mul_func_uint8_t_u_u((((((*g_355) , (+(safe_add_func_int16_t_s_s((*g_599), 0xFFF1L)))) , ((safe_rshift_func_int8_t_s_s(((*p_17) ^= ((void*)0 != &p_14)), (l_918 |= (safe_add_func_uint32_t_u_u((((safe_div_func_int16_t_s_s((((void*)0 == &g_840) > 0x8AL), 4L)) & 0x0A224F88L) >= (-1L)), l_873))))) , (**g_676))) , p_15) || (**g_598)), 247UL))) && p_14);
                }
                (*l_75) ^= ((*l_743) ^= 0xC39134FCL);
            }
            else
            { 
                (*l_743) ^= l_873;
            }
        }
        for (g_233 = 12; (g_233 >= 17); ++g_233)
        { 
            uint32_t l_921 = 0x34C79384L;
            int32_t l_922[1];
            int32_t *l_923 = &l_74[6][2][2];
            int32_t *l_924[1];
            int i;
            for (i = 0; i < 1; i++)
                l_922[i] = 0xE3FDC2F2L;
            for (i = 0; i < 1; i++)
                l_924[i] = &l_170;
            if (l_921)
                break;
            ++l_935;
        }
    }
    else
    { 
        int8_t l_959[6][1] = {{0x83L},{(-6L)},{0x83L},{0x83L},{(-6L)},{0x83L}};
        const uint32_t l_962 = 0UL;
        uint64_t l_964[7][4] = {{0UL,18446744073709551611UL,0xCA793C78C7E41DD0LL,0UL},{0UL,0xCA793C78C7E41DD0LL,0UL,0x3784A5EB17153266LL},{18446744073709551611UL,0UL,0x3784A5EB17153266LL,0x3784A5EB17153266LL},{0xCA793C78C7E41DD0LL,0xCA793C78C7E41DD0LL,0x9AD09D7959522007LL,0UL},{0UL,18446744073709551611UL,0x9AD09D7959522007LL,18446744073709551611UL},{0xCA793C78C7E41DD0LL,0UL,0x3784A5EB17153266LL,0x9AD09D7959522007LL},{18446744073709551611UL,0UL,0UL,18446744073709551611UL}};
        int32_t l_966 = 0x06AC5470L;
        union U2 *l_994 = &g_508[1];
        int64_t **l_996[7][2] = {{&g_466,&g_466},{&g_466,&g_466},{&g_466,&g_466},{&g_466,&g_466},{&g_466,&g_466},{&g_466,&g_466},{&g_466,&g_466}};
        int64_t l_1002 = 4L;
        int64_t ***l_1012 = &l_996[0][0];
        int64_t ****l_1011 = &l_1012;
        int64_t *****l_1010 = &l_1011;
        int32_t l_1078[7] = {0x8A8DC98DL,1L,1L,0x8A8DC98DL,1L,1L,0x8A8DC98DL};
        int8_t l_1096 = 0x18L;
        int64_t l_1097 = 0x3CD1F795EFD06972LL;
        uint8_t l_1099 = 0x2AL;
        int i, j;
        if ((g_269 , g_938))
        { 
            int16_t **l_947 = &l_73;
            int32_t l_949 = (-1L);
            union U0 *l_955 = &g_591;
            uint32_t ***l_969[2][2][2] = {{{&l_968,&l_968},{&l_968,&l_968}},{{&l_968,&l_968},{&l_968,&l_968}}};
            int32_t **l_978 = &g_247;
            int64_t **l_981 = &g_466;
            int64_t ***l_980 = &l_981;
            int64_t ****l_979 = &l_980;
            int64_t **l_999 = &g_466;
            int64_t ***l_998 = &l_999;
            int i, j, k;
lbl_967:
            for (g_356.f3 = 7; (g_356.f3 < 23); ++g_356.f3)
            { 
                uint32_t *l_948 = &g_661[0].f4;
                const union U0 ***l_951 = (void*)0;
                const union U0 ****l_950 = &l_951;
                int32_t l_963 = 9L;
                if (((((safe_rshift_func_uint8_t_u_u((safe_rshift_func_uint16_t_u_u(((*g_533) |= (((p_13 , 1L) , ((*l_948) = (((((*g_604) , ((safe_rshift_func_uint8_t_u_s(0x85L, 3)) >= (((*g_466) = ((0x4AL < ((l_947 != (void*)0) != 0L)) ^ 1L)) , 1L))) , p_14) != (*l_743)) | 0x80A9B369F04E94EELL))) & 1L)), 2)), l_949)) > g_59[1]) , l_950) == g_952[1]))
                { 
                    union U0 *l_954 = &g_591;
                    (*l_75) = ((l_954 == (l_955 = l_955)) == g_495);
                    l_964[1][3] = (+(((safe_rshift_func_uint16_t_u_u(((void*)0 != &g_42), 2)) | (((*p_16) = l_959[5][0]) > ((func_24(g_3) , (((p_15 ^ ((safe_div_func_uint64_t_u_u(l_962, 0xE4B531E9495ADB64LL)) & p_13)) < l_963) ^ 0x065917E7601776F7LL)) == (*l_743)))) < l_949));
                }
                else
                { 
                    l_966 |= l_965;
                }
                if (g_154.f0)
                    goto lbl_967;
                return (*l_743);
            }
            g_971 = (g_970 = l_968);
            for (g_356.f2 = 0; (g_356.f2 <= 0); g_356.f2 += 1)
            { 
                uint16_t l_995[6];
                int i;
                for (i = 0; i < 6; i++)
                    l_995[i] = 0xC7EAL;
                if ((safe_rshift_func_int16_t_s_s((*g_599), 13)))
                { 
                    int64_t *****l_982 = &l_979;
                    (*l_75) = (safe_sub_func_int16_t_s_s((safe_add_func_uint8_t_u_u(g_825, ((void*)0 == l_978))), p_14));
                    (*l_982) = l_979;
                    (*l_743) = p_15;
                    (*l_978) = &l_74[2][4][3];
                }
                else
                { 
                    int32_t l_983 = 0L;
                    int32_t *l_984[3][7][4] = {{{(void*)0,&g_63,&l_836,&g_4[3]},{&g_4[1],&g_4[6],&l_170,&g_63},{&l_949,(void*)0,(void*)0,(void*)0},{&g_4[6],&l_983,&l_836,&l_966},{(void*)0,(void*)0,&l_983,(void*)0},{(void*)0,(void*)0,(void*)0,&l_949},{(void*)0,&g_4[1],&l_983,&g_4[3]}},{{(void*)0,&l_949,&l_836,&l_836},{&g_4[6],&g_4[6],(void*)0,&l_949},{&l_949,(void*)0,(void*)0,&l_983},{&l_74[4][4][0],&g_63,(void*)0,(void*)0},{&l_983,&g_63,&l_949,&l_983},{&g_63,(void*)0,&l_74[4][4][0],&l_836},{&l_836,&l_983,&l_836,(void*)0}},{{&l_983,&l_836,&l_966,&l_170},{&l_983,&l_74[4][4][0],(void*)0,&l_836},{&l_983,&l_983,(void*)0,(void*)0},{&l_983,&g_63,&l_966,&g_4[1]},{&l_983,&l_836,&l_836,&l_983},{&l_836,&l_983,&l_74[4][4][0],&l_983},{&g_63,&l_983,&l_949,&l_170}}};
                    uint32_t l_985 = 0xCBE56DBCL;
                    int64_t * const *l_993[1][2][1];
                    int64_t * const **l_992 = &l_993[0][1][0];
                    int64_t * const ***l_991 = &l_992;
                    int i, j, k;
                    for (i = 0; i < 1; i++)
                    {
                        for (j = 0; j < 2; j++)
                        {
                            for (k = 0; k < 1; k++)
                                l_993[i][j][k] = &g_466;
                        }
                    }
                    l_985++;
                    l_995[0] = ((*l_75) |= ((*l_743) = (l_988 != ((safe_mul_func_int8_t_s_s((((void*)0 == l_991) != (g_661[0].f2 = 0x7AAB0DBE72CF4A6BLL)), ((l_994 == (*g_676)) >= (*g_466)))) , l_988))));
                    (*l_743) = l_995[0];
                }
                return (**g_598);
            }
            (*l_743) = (0UL & ((g_997 = ((**l_979) = l_996[0][0])) != ((*l_998) = &g_466)));
        }
        else
        { 
            const int64_t *l_1009 = &l_1002;
            const int64_t **l_1008 = &l_1009;
            const int64_t ***l_1007[5];
            const int64_t ****l_1006[5][2] = {{&l_1007[2],(void*)0},{&l_1007[2],&l_1007[2]},{&l_1007[2],&l_1007[2]},{&l_1007[2],&l_1007[2]},{&l_1007[2],(void*)0}};
            const int64_t *****l_1005 = &l_1006[4][1];
            int32_t l_1018[7][3][2] = {{{0xAED42EC5L,0x6E006F75L},{(-4L),0xAED42EC5L},{0x99FF4C89L,0x99FF4C89L}},{{9L,0L},{(-4L),0xEF8A0B5FL},{0L,0x6E006F75L}},{{8L,0L},{0x99FF4C89L,9L},{0x99FF4C89L,0L}},{{8L,0x6E006F75L},{0L,0xEF8A0B5FL},{(-4L),0L}},{{9L,0x99FF4C89L},{0x99FF4C89L,0xAED42EC5L},{(-4L),0x6E006F75L}},{{0xAED42EC5L,0x6E006F75L},{(-4L),0xAED42EC5L},{0x99FF4C89L,0x99FF4C89L}},{{9L,0L},{(-4L),0xEF8A0B5FL},{0L,0x6E006F75L}}};
            int32_t l_1083 = 1L;
            uint32_t l_1084 = 0xAFD4884DL;
            union U2 *l_1087[1];
            int i, j, k;
            for (i = 0; i < 5; i++)
                l_1007[i] = &l_1008;
            for (i = 0; i < 1; i++)
                l_1087[i] = &g_508[1];
            if (p_13)
            { 
lbl_1090:
                (*l_75) = (((((**g_971) = (safe_rshift_func_int16_t_s_u(l_1002, ((*g_533)--)))) != (l_1005 != l_1010)) & g_1013) >= p_15);
            }
            else
            { 
                union U2 *l_1014 = &g_508[0];
                (*g_1015) = l_1014;
            }
lbl_1089:
            if (((safe_add_func_int8_t_s_s((l_1002 != (l_959[5][0] > l_1018[6][2][0])), (&l_74[2][5][2] == &l_74[6][2][2]))) && ((*l_743) ^ (((*g_676) == l_1019[1][1][4]) ^ g_59[1]))))
            { 
                uint8_t l_1067 = 1UL;
                (*l_75) = (((((*p_17) = (*p_16)) >= (safe_rshift_func_int8_t_s_u((l_966 ^= 0x39L), 7))) & (l_1067 >= l_1068)) , (-9L));
            }
            else
            { 
                return (**g_598);
            }
            (*g_503) = &l_1018[5][2][1];
            for (g_731.f2 = 0; (g_731.f2 <= 1); g_731.f2 += 1)
            { 
                int32_t l_1072 = 0x294C396BL;
                int32_t l_1075 = 1L;
                int32_t l_1076 = 0x38C28F2EL;
                int32_t l_1077 = 0xF9C78D17L;
                int32_t l_1079 = (-6L);
                int32_t l_1080[2][3][5] = {{{0x3B6CFF26L,(-1L),0x3B6CFF26L,0L,(-1L)},{(-9L),0x94B9CF92L,(-1L),0x94B9CF92L,(-9L)},{0x3B6CFF26L,0x94B9CF92L,(-1L),(-9L),(-1L)}},{{(-1L),(-1L),(-1L),(-9L),0xDB1B5E69L},{0x94B9CF92L,0x3B6CFF26L,0x3B6CFF26L,0x94B9CF92L,(-1L)},{0x94B9CF92L,(-9L),0L,0L,(-9L)}}};
                int8_t l_1082 = 1L;
                union U2 **l_1088 = &l_1087[0];
                int i, j, k;
                for (l_749 = 0; (l_749 <= 1); l_749 += 1)
                { 
                    int32_t *l_1069 = &l_74[4][6][0];
                    int32_t *l_1070 = &l_170;
                    int32_t *l_1071 = &l_170;
                    int32_t *l_1073 = (void*)0;
                    int32_t *l_1074[7][4][6] = {{{(void*)0,&l_74[6][2][2],&g_56,&g_56,&l_74[6][2][2],(void*)0},{&l_1018[3][0][1],&g_56,(void*)0,&l_836,&l_1068,(void*)0},{&l_966,&l_74[6][2][2],&g_56,&l_170,(void*)0,&l_1018[2][1][1]},{&l_966,&l_74[6][2][2],&l_170,&l_836,&l_1018[3][0][1],&l_74[2][6][4]}},{{&l_1018[3][0][1],&l_1068,&l_74[6][2][2],&g_56,&l_966,&l_1018[2][1][1]},{(void*)0,&g_56,(void*)0,&l_966,&l_966,(void*)0},{&l_1068,&l_1068,&l_74[2][6][4],&l_170,&l_1018[3][0][1],(void*)0},{&l_74[6][2][2],&l_74[6][2][2],&l_836,&l_966,(void*)0,&l_74[2][6][4]}},{{&l_1018[2][1][1],&l_74[6][2][2],&l_836,&g_56,&l_1068,(void*)0},{&g_4[3],&g_56,&l_74[2][6][4],&l_836,&l_74[6][2][2],(void*)0},{&l_836,&l_74[6][2][2],(void*)0,&l_170,&l_1018[2][1][1],&l_1018[2][1][1]},{&l_836,&l_74[6][2][2],&l_74[6][2][2],&l_836,&g_4[3],&l_74[2][6][4]}},{{&g_4[3],&l_1068,&l_170,&g_56,&l_836,&l_1018[2][1][1]},{&l_1018[2][1][1],&g_56,&g_56,&l_966,&l_836,(void*)0},{&l_74[6][2][2],&l_1068,(void*)0,&l_170,&g_4[3],(void*)0},{&l_1068,&l_74[6][2][2],&g_56,&l_966,&l_1018[2][1][1],&l_74[2][6][4]}},{{(void*)0,&l_74[6][2][2],&g_56,&g_56,&l_74[6][2][2],(void*)0},{&l_1018[3][0][1],&g_56,(void*)0,&l_836,&l_1068,(void*)0},{&l_966,&l_74[6][2][2],&g_56,&l_170,(void*)0,&l_1018[2][1][1]},{&l_966,&l_74[6][2][2],&l_170,&l_836,&l_1018[3][0][1],&l_74[2][6][4]}},{{&l_1018[3][0][1],&l_1068,&l_74[6][2][2],&g_56,&l_966,&l_1018[2][1][1]},{(void*)0,&g_56,(void*)0,&l_966,&l_966,(void*)0},{&l_1068,&l_1068,&l_74[2][6][4],&l_170,&l_1018[3][0][1],(void*)0},{&l_74[6][2][2],&l_74[6][2][2],&l_836,&l_966,(void*)0,&l_74[2][6][4]}},{{&l_1018[2][1][1],&l_74[6][2][2],&l_836,&g_56,&l_1068,(void*)0},{&g_4[3],&g_56,&l_74[2][6][4],&l_836,&l_74[6][2][2],(void*)0},{&l_836,&l_74[6][2][2],(void*)0,&l_170,&l_1018[2][1][1],&l_1018[2][1][1]},{&l_836,&l_74[6][2][2],&l_74[6][2][2],&l_836,&g_4[3],&l_74[2][6][4]}}};
                    int i, j, k;
                    --l_1084;
                }
                if ((l_959[5][0] != (p_15 & ((((*l_1088) = l_1087[0]) == (*g_1015)) & ((***l_1012) &= (g_404[2][5] == l_1082))))))
                { 
                    int32_t *l_1091 = &l_1068;
                    int32_t *l_1092 = &l_1078[3];
                    int32_t *l_1093 = &l_1078[2];
                    int32_t *l_1094 = &l_1081;
                    int32_t *l_1095[5] = {(void*)0,(void*)0,(void*)0,(void*)0,(void*)0};
                    int8_t l_1098[2][2] = {{0x06L,0x06L},{0x06L,0x06L}};
                    int i, j;
                    if (g_56)
                        goto lbl_1089;
                    if (p_15)
                        goto lbl_1090;
                    --l_1099;
                }
                else
                { 
                    if ((*l_75))
                        break;
                }
                for (l_1076 = 1; (l_1076 >= 0); l_1076 -= 1)
                { 
                    (*l_75) = (safe_sub_func_uint16_t_u_u(((l_1018[6][2][0] = p_13) || (safe_lshift_func_int16_t_s_s(0L, 4))), 0xDE14L));
                    if (p_13)
                        break;
                }
            }
        }
    }
    (*l_75) = (*l_75);
    (*l_1107) = l_1106;
    (*l_75) = (safe_lshift_func_uint16_t_u_u((safe_lshift_func_uint8_t_u_u((*l_743), 4)), p_15));
    return (*l_743);
}



static union U1 * func_22(union U4  p_23)
{ 
    uint64_t l_512 = 18446744073709551613UL;
    int16_t *l_517 = &g_59[1];
    int32_t l_528 = 6L;
    uint16_t *l_534 = &g_356.f0;
    int32_t l_539 = 4L;
    int32_t l_541 = 0xB0C8675FL;
    uint32_t l_542 = 4294967288UL;
    uint32_t l_552 = 0x0A0C1552L;
    int16_t l_581[7][7] = {{0x3F7BL,6L,0x53A3L,(-1L),0x53A3L,6L,0x3F7BL},{0x7E24L,0x07FDL,0xDB1FL,0x07FDL,0x7E24L,0x7E24L,0x07FDL},{6L,0x2AC6L,6L,0x9AE9L,0x53A3L,6L,(-1L)},{0x07FDL,0xA070L,0xDB1FL,0xDB1FL,0xA070L,0x07FDL,0xA070L},{6L,0x9AE9L,0x53A3L,6L,(-1L),6L,0x53A3L},{0x7E24L,0x7E24L,0x07FDL,0xDB1FL,0x07FDL,0x7E24L,0x7E24L},{0x3F7BL,0x9AE9L,(-6L),0x9AE9L,0x3F7BL,6L,0x53A3L}};
    union U2 *l_602[2];
    int8_t l_609 = 0x21L;
    const uint32_t l_610 = 4294967286UL;
    uint16_t l_626 = 0xA057L;
    uint16_t l_662[1][7][5] = {{{65535UL,0xF77AL,65535UL,0x9344L,0x9344L},{0xE5D9L,2UL,0xE5D9L,0xC4F0L,0xC4F0L},{65535UL,0xF77AL,65535UL,0x9344L,0x9344L},{0xE5D9L,2UL,0xE5D9L,0xC4F0L,0xC4F0L},{65535UL,0xF77AL,65535UL,0x9344L,0x9344L},{0xE5D9L,0x3E56L,65526UL,0xE5D9L,0xE5D9L},{0x679FL,65535UL,0x679FL,65535UL,65535UL}}};
    int32_t l_720 = 0x66D046DAL;
    int32_t l_724 = (-1L);
    int32_t l_725 = 7L;
    union U1 *l_729[4];
    int i, j, k;
    for (i = 0; i < 2; i++)
        l_602[i] = &g_508[1];
    for (i = 0; i < 4; i++)
        l_729[i] = &g_661[0];
lbl_674:
    if (((((((((*l_517) = ((safe_lshift_func_uint16_t_u_s((((0xB9F175E2L || ((((l_512 >= g_59[0]) <= l_512) > (((safe_lshift_func_uint8_t_u_s(l_512, (safe_rshift_func_uint8_t_u_u(((((((*g_466) || (g_101.f0 , 0x1924A6B367EA81E9LL)) & l_512) , l_512) | g_171[0]) != g_4[6]), 0)))) , l_512) >= 0L)) , 0xC9D33B92L)) >= 3UL) >= 0x09A62D91L), l_512)) && (-2L))) <= l_512) , (void*)0) == &g_133[0][0][0]) < g_404[3][1]) != l_512) < l_512))
    { 
        union U1 *l_518 = &g_356;
        return l_518;
    }
    else
    { 
        uint32_t *l_524[5][2] = {{(void*)0,&g_525},{&g_525,&g_525},{(void*)0,&g_525},{&g_525,&g_525},{&g_525,&g_525}};
        int32_t l_526 = 0x2EB495BCL;
        int32_t l_527[3][3] = {{0L,0L,0L},{0x289B7316L,0x289B7316L,0x289B7316L},{0L,0L,0L}};
        int32_t *l_535 = &g_63;
        int32_t *l_536 = &l_527[1][2];
        int32_t *l_537 = &l_526;
        int32_t *l_538 = &l_526;
        int32_t *l_540[4];
        uint8_t l_556 = 0UL;
        int8_t **l_593[6] = {(void*)0,(void*)0,&g_82[0][0],(void*)0,(void*)0,&g_82[0][0]};
        int i, j;
        for (i = 0; i < 4; i++)
            l_540[i] = &g_56;
        (*l_535) ^= (safe_sub_func_int8_t_s_s(0x1AL, ((safe_add_func_int32_t_s_s(((g_523 , (g_525++)) & l_526), g_404[2][5])) >= (safe_lshift_func_uint8_t_u_u(((l_534 = g_533) == (void*)0), (0UL < l_527[1][2]))))));
lbl_623:
        (*l_535) |= l_528;
        ++l_542;
        for (g_356.f2 = (-15); (g_356.f2 != 4); ++g_356.f2)
        { 
            int32_t l_551 = 0xF8D48A8AL;
            int32_t l_579 = 1L;
            int8_t *l_580 = &g_20;
            int32_t l_582 = 0xE89B2530L;
            uint8_t *l_583 = &g_404[2][5];
            union U1 *l_584[3];
            union U1 **l_585 = (void*)0;
            union U1 **l_586 = (void*)0;
            union U1 **l_587 = (void*)0;
            union U1 **l_588 = &g_355;
            int64_t l_601 = 3L;
            int32_t **l_621[6];
            int i;
            for (i = 0; i < 3; i++)
                l_584[i] = &g_43;
            for (i = 0; i < 6; i++)
                l_621[i] = &l_535;
            (*l_538) ^= (((*l_583) = (((safe_rshift_func_uint8_t_u_s((safe_add_func_int32_t_s_s((l_551 = l_551), l_552)), 1)) , (!((l_551 , (++l_556)) < (((+((*l_580) = (l_579 = (safe_mul_func_int16_t_s_s(g_143.f0, ((*l_517) ^= ((safe_rshift_func_uint16_t_u_s((safe_mod_func_uint8_t_u_u((safe_lshift_func_int16_t_s_s((-1L), 7)), (safe_add_func_uint32_t_u_u((((safe_mul_func_uint8_t_u_u(((safe_add_func_int8_t_s_s((safe_lshift_func_uint16_t_u_u((safe_mul_func_int16_t_s_s(g_56, (safe_unary_minus_func_uint64_t_u(0x27ACBECB98261DEFLL)))), (*l_536))), g_90[1])) ^ l_528), 1L)) , (*l_535)) | l_512), (-1L))))), g_404[2][5])) , l_541))))))) ^ 0UL) >= l_581[4][0])))) < l_582)) != 0x39L);
            if ((&g_335 == ((*l_588) = l_584[2])))
            { 
                int16_t l_620 = 0x8999L;
                int32_t **l_622 = &l_538;
                for (l_551 = 0; (l_551 == 17); ++l_551)
                { 
                    l_582 = (g_591 , (safe_unary_minus_func_uint64_t_u((((g_594 = l_593[1]) != &g_82[1][0]) ^ (!(safe_add_func_int32_t_s_s((l_582 > (l_539 < (*g_533))), (((void*)0 != g_598) , l_601))))))));
                }
                l_602[1] = l_602[1];
                (**l_622) &= ((*l_535) = ((safe_rshift_func_uint16_t_u_s((safe_mod_func_int64_t_s_s(0x0E84026C54376F75LL, l_609)), 1)) < ((**g_81) > ((0xBF657FD7F224AB2FLL > l_610) , ((safe_mul_func_int8_t_s_s((safe_rshift_func_int16_t_s_u((safe_unary_minus_func_uint8_t_u((((((safe_mod_func_uint8_t_u_u(l_528, (safe_rshift_func_uint16_t_u_u(0x1E6AL, (*g_533))))) < l_620) | (-1L)) , l_621[0]) != l_622))), 10)), l_539)) || 4294967289UL)))));
            }
            else
            { 
                if (l_551)
                    goto lbl_623;
            }
        }
        (*l_536) = 0L;
    }
    for (g_154.f0 = 0; (g_154.f0 <= 1); g_154.f0 += 1)
    { 
        int8_t l_627 = (-6L);
        int32_t **l_632 = &g_247;
        int32_t **l_633 = &g_247;
        int32_t **l_634 = &g_98;
        int32_t *l_639 = &g_63;
        const union U1 *l_646 = &g_356;
        const union U1 **l_645 = &l_646;
        uint8_t *l_656 = &g_404[2][5];
        int8_t l_663 = 0xB1L;
        const union U2 *l_664 = (void*)0;
        int16_t *l_669 = &l_581[1][5];
        int32_t l_690 = (-1L);
        int32_t l_691 = 0xE8459B5BL;
        (*l_639) ^= (safe_rshift_func_int16_t_s_u((((*g_466) ^= ((g_404[2][5] = l_581[5][6]) || l_626)) , ((*l_517) = ((l_627 != 1L) | ((safe_div_func_int64_t_s_s(((l_528 = ((safe_mod_func_uint32_t_u_u((((*l_634) = (void*)0) != &l_528), (safe_mul_func_uint16_t_u_u((safe_div_func_int32_t_s_s(((l_541 != 0xE7L) >= g_143.f0), g_43.f0)), (*g_533))))) == l_539)) <= l_542), 0x98E2A333B4423E05LL)) , 0xFF10A7EFL)))), (*g_533)));
        (*l_639) = (((l_528 = ((safe_mod_func_int16_t_s_s((((!((safe_rshift_func_int8_t_s_s(((void*)0 == l_645), l_610)) , ((safe_sub_func_uint64_t_u_u(((safe_mod_func_int32_t_s_s((safe_mod_func_int32_t_s_s(((l_542 | (safe_div_func_uint16_t_u_u((((+(++(*l_656))) == (safe_rshift_func_int8_t_s_u(((g_661[0] , (l_662[0][4][3] , (-1L))) <= l_528), g_90[0]))) < (*g_466)), (*g_533)))) || l_528), 0x29699864L)), g_90[1])) ^ l_528), l_626)) == (*g_533)))) && 6UL) | l_528), 0x43CCL)) <= l_539)) > l_663) == l_552);
        for (l_541 = 1; (l_541 >= 0); l_541 -= 1)
        { 
            int32_t l_672 = 0x7EDAB82AL;
            union U2 *l_675 = &g_508[0];
            int16_t *l_705 = &g_59[1];
            int32_t *l_721 = &g_168;
            int32_t *l_722 = &l_691;
            int32_t *l_723[2][4] = {{(void*)0,(void*)0,(void*)0,(void*)0},{(void*)0,(void*)0,(void*)0,(void*)0}};
            uint32_t l_726 = 0x86618E20L;
            int i, j;
            g_168 |= (l_664 != (l_602[1] = (((safe_sub_func_int16_t_s_s(((l_581[4][0] <= ((safe_sub_func_uint64_t_u_u(g_171[0], ((((((((((void*)0 != l_669) < 0xB5986BAEL) != (safe_mul_func_uint16_t_u_u(((((&l_581[4][0] != (*g_598)) , 65531UL) && 0x83E4L) == l_672), (*g_533)))) <= 0x00D40CEAE5864434LL) > l_610) ^ (*l_639)) >= (*g_533)) != l_672) & l_672))) , 0x9EL)) ^ (**g_598)), g_495)) , g_673) , (void*)0)));
            if (g_20)
                goto lbl_674;
            if (l_672)
                continue;
            if ((*g_96))
            { 
                union U4 l_679 = {0};
                const int32_t l_684[5][6][3] = {{{0x3BA56C1BL,0xAFECAA13L,0x630D5D67L},{0x441C859AL,0L,1L},{0x5D2B8F12L,0x3BA56C1BL,0x630D5D67L},{0xD46C16A5L,(-1L),0x441C859AL},{(-2L),0x59ED69AEL,(-2L)},{0x97D6906CL,0L,0xF82392E7L}},{{(-1L),(-1L),1L},{0L,1L,(-8L)},{0x3A5F49B2L,1L,0L},{0L,1L,0x03CF0C4FL},{(-1L),0x9D30082BL,0x9D30082BL},{0x97D6906CL,(-8L),0L}},{{(-2L),0x3A5F49B2L,0x8D77E772L},{0xD46C16A5L,0x7B031287L,(-1L)},{0x5D2B8F12L,(-1L),0x65A7B9FFL},{0x441C859AL,0x7B031287L,0L},{0x3BA56C1BL,0x3A5F49B2L,(-1L)},{(-8L),(-8L),0x7B031287L}},{{0x65A7B9FFL,0x9D30082BL,0x5548D97EL},{1L,1L,(-10L)},{0x5548D97EL,1L,0x3BA56C1BL},{0xB2E5556AL,1L,(-10L)},{3L,(-1L),0x5548D97EL},{0x7B031287L,0L,0x7B031287L}},{{0x5F08B308L,0x59ED69AEL,(-1L)},{0xF82392E7L,(-1L),0L},{0x59ED69AEL,0x3BA56C1BL,0x65A7B9FFL},{1L,0L,(-1L)},{0x59ED69AEL,0xAFECAA13L,0x8D77E772L},{0xF82392E7L,0L,0L}}};
                uint8_t *l_685[7] = {(void*)0,(void*)0,(void*)0,(void*)0,(void*)0,(void*)0,(void*)0};
                int32_t l_692 = 0L;
                int i, j, k;
                (*g_676) = (g_269 , l_675);
                if ((safe_add_func_int32_t_s_s(0xB3380B13L, (((*l_639) = (g_269 , (l_679 , ((g_356.f0 , 18446744073709551615UL) <= (*g_466))))) , ((safe_mul_func_uint8_t_u_u(((g_686 = (safe_mod_func_int32_t_s_s((((*l_656) = ((((l_541 >= l_684[4][0][0]) | 0x3F0BAD56L) == l_539) < (*g_533))) | 0x95L), 0x399E6739L))) < (**g_81)), l_528)) <= (*g_533))))))
                { 
                    int32_t *l_687 = &l_539;
                    int32_t **l_688 = &l_639;
                    int32_t *l_689[1][3];
                    uint16_t l_693 = 0x289CL;
                    int16_t **l_706 = &l_705;
                    uint32_t *l_719 = &g_525;
                    int i, j;
                    for (i = 0; i < 1; i++)
                    {
                        for (j = 0; j < 3; j++)
                            l_689[i][j] = &g_168;
                    }
                    (*l_688) = ((*l_632) = ((*l_634) = l_687));
                    --l_693;
                    l_720 &= (safe_mul_func_int16_t_s_s((safe_unary_minus_func_uint32_t_u(((*l_719) ^= ((safe_lshift_func_uint16_t_u_u(l_672, 7)) || (((safe_lshift_func_int16_t_s_u(((((l_528 ^= l_684[4][0][0]) == ((safe_div_func_uint64_t_u_u((&l_581[4][6] == ((*l_706) = l_705)), (safe_add_func_int64_t_s_s((safe_rshift_func_int16_t_s_s((((safe_add_func_uint32_t_u_u(((*g_604) , ((safe_div_func_int8_t_s_s(((safe_unary_minus_func_uint32_t_u((~l_662[0][0][3]))) , (safe_div_func_uint16_t_u_u((**l_633), l_684[4][0][0]))), (*l_639))) <= 0x22L)), (*l_687))) == (**l_688)) < l_672), 3)), 0x5CB8CB155186AAD0LL)))) , 0x21L)) , 0x5DB463C9L) & 0x18DBC9ECL), (*g_533))) == 1L) > (**l_634)))))), g_686));
                }
                else
                { 
                    (*l_639) = 0x124C06AFL;
                }
            }
            else
            { 
                (*l_634) = (*l_634);
            }
            l_726++;
        }
    }
    return l_729[1];
}



static union U2  func_24(uint64_t  p_25)
{ 
    int32_t *l_172 = &g_56;
    int32_t l_181 = 0x3C1BFE7BL;
    int32_t l_183 = (-1L);
    int32_t l_184 = 0xA4B53EABL;
    int32_t l_185 = 0L;
    int32_t l_186 = 0x414E7BC7L;
    int32_t l_187 = 0x8B905371L;
    int32_t l_188 = (-1L);
    int32_t l_189 = 2L;
    int32_t l_190 = 0xCE509765L;
    int32_t l_191 = 0xF82F56F0L;
    int32_t l_192 = 0x1C57563AL;
    int32_t l_193 = 0x697B58EDL;
    int32_t l_194 = 0x74E17206L;
    int32_t l_195 = 8L;
    int32_t l_196 = 0xC1662457L;
    int32_t l_197 = 0L;
    int32_t l_198 = 1L;
    int32_t l_199 = 0xF7583B00L;
    int32_t l_200 = 0x38279839L;
    int32_t l_201 = (-9L);
    int32_t l_202 = 0L;
    int32_t l_203 = 0xF41ADA6DL;
    int32_t l_204 = 0x2340B1CCL;
    uint8_t l_205[7];
    int32_t l_310 = 0x0BEA2599L;
    union U0 **l_348 = &g_133[0][0][1];
    const uint64_t *l_350 = (void*)0;
    uint64_t l_370 = 0xAC8F741A4A350E4DLL;
    int64_t l_405 = 0x879A02EDBEB6834CLL;
    uint16_t l_445 = 0x811FL;
    int i;
    for (i = 0; i < 7; i++)
        l_205[i] = 0xBEL;
lbl_208:
    l_172 = l_172;
    for (g_154.f0 = 0; (g_154.f0 <= 2); g_154.f0 += 1)
    { 
        int32_t *l_174 = &g_168;
        int32_t *l_175 = &g_168;
        int32_t *l_176 = &g_56;
        int32_t *l_177 = &g_63;
        int32_t *l_178 = &g_63;
        int32_t *l_179 = &g_56;
        int32_t *l_180 = (void*)0;
        int32_t *l_182[2][2] = {{&g_4[6],&g_4[6]},{&g_4[6],&g_4[6]}};
        int16_t *l_243 = &g_244;
        int8_t l_245[7][3][4] = {{{4L,0x91L,0L,(-9L)},{6L,4L,0xF5L,1L},{(-1L),0xCBL,0x6AL,0xAAL}},{{(-1L),0xA0L,0xF5L,(-2L)},{6L,0xAAL,0L,0xD1L},{4L,0x37L,0x48L,0xCBL}},{{0x37L,0xA0L,0xA0L,0x37L},{0L,(-1L),0x4CL,1L},{0x4FL,(-9L),0x48L,4L}},{{6L,0x91L,(-1L),4L},{6L,(-9L),0xD1L,1L},{0xCBL,(-1L),0x6AL,0x37L}},{{(-1L),(-1L),0x7EL,0L},{4L,0x4CL,4L,0x15L},{0xD1L,0x91L,(-1L),(-1L)}},{{0x91L,(-1L),0x48L,0x91L},{0L,0L,0x48L,0x7EL},{0x91L,1L,(-1L),0xD1L}},{{0xD1L,0x48L,4L,0xF5L},{4L,0xF5L,0x7EL,0x7EL},{(-1L),(-1L),0xCBL,0xA0L}}};
        uint64_t *l_286 = &g_152;
        int8_t l_298 = (-1L);
        int32_t l_299 = 0x7A246B1DL;
        uint16_t l_332 = 0UL;
        uint32_t l_383 = 0x9779181DL;
        int16_t l_499[2][5][3];
        uint32_t l_500 = 0xE0D3C951L;
        int i, j, k;
        for (i = 0; i < 2; i++)
        {
            for (j = 0; j < 5; j++)
            {
                for (k = 0; k < 3; k++)
                    l_499[i][j][k] = 0xC43FL;
            }
        }
        --l_205[3];
        for (g_92 = 0; (g_92 <= 0); g_92 += 1)
        { 
            uint8_t *l_224 = &l_205[3];
            uint32_t *l_225[2];
            int16_t *l_228 = &g_59[1];
            int32_t l_231 = 0x5B0F2C9DL;
            int64_t *l_232 = &g_233;
            int32_t l_263 = 0xED15D58CL;
            union U0 **l_287[5];
            int32_t l_292 = 0xACD075D0L;
            int32_t l_293 = 0x40780A0FL;
            int32_t l_294 = (-1L);
            int32_t l_296 = 0x5698E3EBL;
            int32_t l_297 = 0L;
            int32_t l_300 = (-1L);
            int32_t l_301 = 0x61336254L;
            int32_t l_302 = 0x242DD302L;
            int32_t l_303 = (-6L);
            int16_t l_304 = 0xB3AAL;
            int32_t l_305 = 0x69389F3DL;
            int32_t l_306[6] = {0x50747918L,0x50747918L,0x50747918L,0x50747918L,0x50747918L,0x50747918L};
            int32_t *l_375[4] = {&l_293,&l_293,&l_293,&l_293};
            union U0 *l_426[6][7][2] = {{{&g_413,(void*)0},{&g_413,&g_413},{&g_413,(void*)0},{&g_413,(void*)0},{(void*)0,&g_103},{&g_103,(void*)0},{&g_413,&g_413}},{{&g_413,(void*)0},{&g_413,&g_413},{&g_413,&g_413},{&g_103,&g_103},{&g_413,&g_103},{&g_103,(void*)0},{(void*)0,&g_413}},{{&g_103,(void*)0},{&g_103,&g_413},{&g_103,&g_103},{&g_103,&g_413},{&g_103,&g_103},{(void*)0,&g_413},{(void*)0,&g_413}},{{(void*)0,&g_103},{&g_103,&g_413},{&g_103,&g_103},{&g_103,&g_413},{&g_103,(void*)0},{&g_103,&g_413},{(void*)0,(void*)0}},{{&g_103,&g_103},{&g_413,&g_103},{&g_103,&g_413},{&g_413,&g_413},{&g_413,(void*)0},{&g_413,&g_413},{&g_413,(void*)0}},{{&g_103,&g_103},{(void*)0,(void*)0},{&g_413,(void*)0},{&g_413,&g_413},{&g_413,(void*)0},{&g_413,(void*)0},{(void*)0,&g_103}}};
            union U0 ** const l_425 = &l_426[1][1][0];
            union U0 ** const *l_424 = &l_425;
            const int16_t *l_496 = &g_497;
            int i, j, k;
            for (i = 0; i < 2; i++)
                l_225[i] = (void*)0;
            for (i = 0; i < 5; i++)
                l_287[i] = &g_133[0][0][0];
            if (g_92)
                goto lbl_208;
        }
        (*g_503) = &l_310;
        if (g_59[g_154.f0])
            break;
        for (l_181 = 2; (l_181 >= 0); l_181 -= 1)
        { 
            const int64_t **l_504 = (void*)0;
            const int64_t ***l_505 = &l_504;
            (*l_505) = l_504;
            for (g_92 = 0; (g_92 <= 2); g_92 += 1)
            { 
                int i;
                (*g_507) = (*g_503);
                (*l_172) |= (-5L);
                if (g_59[g_92])
                    continue;
            }
        }
    }
    return g_508[1];
}



static uint64_t  func_26(const int8_t * const  p_27, uint32_t  p_28, int8_t * p_29)
{ 
    int32_t *l_123[7][3][7] = {{{&g_4[6],&g_63,&g_4[1],&g_4[6],&g_4[6],&g_56,&g_4[4]},{&g_4[5],&g_4[4],&g_4[6],&g_4[6],&g_4[6],&g_56,&g_63},{&g_63,&g_4[6],&g_63,&g_56,&g_63,&g_4[0],&g_4[5]}},{{&g_4[1],&g_4[6],&g_63,&g_4[6],&g_4[4],&g_63,&g_4[6]},{&g_4[0],&g_63,&g_4[6],&g_56,&g_4[6],&g_56,&g_4[6]},{&g_4[6],&g_4[6],&g_4[1],&g_4[6],&g_4[3],&g_4[1],&g_56}},{{&g_56,&g_56,&g_63,&g_63,&g_63,&g_4[5],&g_4[6]},{&g_56,&g_4[5],&g_56,&g_56,&g_4[3],&g_56,&g_56},{&g_4[6],&g_63,&g_56,&g_63,&g_4[6],&g_63,&g_56}},{{&g_4[6],&g_56,&g_63,&g_4[6],&g_4[3],&g_4[5],&g_4[4]},{&g_56,&g_56,&g_4[1],&g_4[6],&g_63,&g_4[6],&g_4[4]},{&g_4[3],&g_4[6],&g_4[6],&g_63,&g_4[4],&g_4[6],&g_56}},{{&g_4[6],&g_56,&g_4[6],&g_4[6],&g_56,&g_4[6],&g_63},{&g_56,&g_4[6],&g_56,&g_56,&g_63,&g_4[3],&g_4[6]},{&g_4[6],&g_63,&g_4[6],&g_4[6],&g_4[6],(void*)0,&g_63}},{{&g_4[6],&g_4[6],(void*)0,&g_4[1],&g_63,&g_63,(void*)0},{&g_56,&g_56,&g_4[6],&g_4[3],&g_56,&g_63,&g_56},{&g_4[6],&g_4[6],&g_56,&g_63,&g_4[6],&g_4[1],&g_63}},{{&g_56,&g_56,&g_63,&g_63,(void*)0,&g_4[6],&g_4[5]},{&g_4[6],&g_56,&g_63,&g_4[3],&g_4[6],&g_4[6],&g_4[3]},{&g_4[6],&g_4[6],&g_4[6],&g_4[1],&g_4[6],&g_63,&g_63}}};
    int64_t l_124 = 0x4F4D21A526C73BF6LL;
    int32_t l_125 = 0xF4877155L;
    int32_t l_126 = 1L;
    int64_t l_127 = (-9L);
    uint32_t l_128 = 0xFF507D8CL;
    union U0 *l_131 = &g_103;
    union U0 **l_132[4][5][6] = {{{&l_131,&l_131,(void*)0,&l_131,&l_131,&l_131},{&l_131,(void*)0,&l_131,&l_131,&l_131,&l_131},{(void*)0,(void*)0,&l_131,&l_131,&l_131,&l_131},{&l_131,&l_131,&l_131,(void*)0,(void*)0,&l_131},{(void*)0,&l_131,&l_131,(void*)0,(void*)0,&l_131}},{{&l_131,(void*)0,&l_131,&l_131,(void*)0,&l_131},{&l_131,(void*)0,&l_131,&l_131,(void*)0,&l_131},{&l_131,(void*)0,(void*)0,&l_131,&l_131,(void*)0},{&l_131,(void*)0,(void*)0,&l_131,&l_131,&l_131},{&l_131,&l_131,&l_131,&l_131,(void*)0,(void*)0}},{{&l_131,&l_131,&l_131,&l_131,(void*)0,&l_131},{&l_131,&l_131,&l_131,(void*)0,&l_131,&l_131},{(void*)0,(void*)0,&l_131,(void*)0,&l_131,&l_131},{&l_131,&l_131,(void*)0,&l_131,(void*)0,&l_131},{(void*)0,&l_131,&l_131,&l_131,(void*)0,&l_131}},{{&l_131,&l_131,&l_131,&l_131,&l_131,&l_131},{&l_131,(void*)0,&l_131,&l_131,&l_131,&l_131},{&l_131,(void*)0,&l_131,(void*)0,&l_131,(void*)0},{&l_131,(void*)0,(void*)0,(void*)0,(void*)0,&l_131},{(void*)0,&l_131,(void*)0,&l_131,&l_131,&l_131}}};
    uint64_t *l_151[7] = {&g_152,&g_152,&g_152,&g_152,&g_152,&g_152,&g_152};
    uint32_t *l_153 = &l_128;
    int32_t l_157 = 1L;
    int i, j, k;
lbl_134:
    l_128++;
    g_133[0][0][0] = l_131;
    if (l_128)
        goto lbl_134;
    g_63 &= (safe_lshift_func_int16_t_s_s((((((((~((*l_153) |= (safe_lshift_func_int16_t_s_s(0L, (((g_152 = (safe_mod_func_uint16_t_u_u((~((g_143 , (g_144[0][0][0] , ((safe_lshift_func_uint8_t_u_s(0xDEL, 7)) || ((((safe_sub_func_int8_t_s_s((safe_mod_func_uint64_t_u_u((g_43.f2 = ((3L >= (&g_59[2] != (void*)0)) == p_28)), p_28)), (*p_29))) > (*p_27)) < (*p_29)) && 253UL)))) || 0x434215336B333FF0LL)), g_4[6]))) > 4L) ^ (-1L)))))) > p_28) > g_56) , g_154) , 0L) != p_28) && p_28), g_56));
    g_168 ^= (safe_mul_func_int16_t_s_s((((*g_96) <= ((l_157 , (!((safe_mod_func_int32_t_s_s((safe_unary_minus_func_int32_t_s(((safe_rshift_func_int16_t_s_u((-1L), 14)) || (safe_sub_func_uint64_t_u_u((p_28 == 0x52L), (safe_mod_func_uint16_t_u_u((((void*)0 == &l_123[4][0][4]) != p_28), p_28))))))), g_56)) <= g_152))) , g_92)) && 0xBE34CB2FC028ED0ELL), (-1L)));
    return g_154.f0;
}



static int8_t * func_30(int32_t  p_31, int8_t * const  p_32, uint8_t  p_33, uint16_t  p_34, int64_t  p_35)
{ 
    union U4 l_80 = {0};
    int8_t *l_89 = &g_90[0];
    int8_t *l_91 = &g_92;
    uint32_t l_93 = 4294967293UL;
    int32_t l_94 = 0L;
    int32_t *l_95 = &g_56;
    int32_t **l_99[7];
    int32_t *l_100 = &g_63;
    union U0 *l_102 = &g_103;
    union U0 **l_104 = &l_102;
    int8_t ***l_111 = (void*)0;
    int8_t **l_113 = &l_91;
    int8_t ***l_112[5][5][2] = {{{&l_113,&l_113},{&l_113,&l_113},{&l_113,&l_113},{&l_113,&l_113},{&l_113,&l_113}},{{&l_113,&l_113},{&l_113,&l_113},{&l_113,&l_113},{&l_113,&l_113},{&l_113,&l_113}},{{&l_113,&l_113},{&l_113,&l_113},{&l_113,&l_113},{&l_113,&l_113},{&l_113,&l_113}},{{&l_113,&l_113},{&l_113,&l_113},{&l_113,&l_113},{&l_113,&l_113},{&l_113,&l_113}},{{&l_113,&l_113},{&l_113,&l_113},{&l_113,&l_113},{&l_113,&l_113},{&l_113,&l_113}}};
    int8_t **l_114 = &l_91;
    uint64_t l_115 = 0x8BD412E5A93891D3LL;
    int32_t *l_122 = (void*)0;
    int i, j, k;
    for (i = 0; i < 7; i++)
        l_99[i] = (void*)0;
    (*g_96) = ((*l_95) = (safe_div_func_int16_t_s_s(g_20, (l_94 = (((((safe_lshift_func_uint8_t_u_s(((l_80 , g_81) != (void*)0), (0xB8BB06C8777786D1LL != (safe_mul_func_uint8_t_u_u(p_35, ((*l_91) = ((*l_89) = (safe_add_func_uint16_t_u_u(((safe_div_func_int64_t_s_s((-10L), 5UL)) <= p_34), p_34))))))))) || l_93) , (-5L)) >= 0xE8L) | g_59[0])))));
    g_62[4][0][0] = (g_97 , (l_100 = (g_98 = &g_56)));
    (*l_104) = (g_101 , l_102);
    (*g_98) = (((safe_rshift_func_int8_t_s_u(((*p_32) = ((safe_sub_func_int32_t_s_s((0xA6E2EE972AE737D7LL || g_59[1]), (safe_div_func_int64_t_s_s(((l_114 = &g_82[1][1]) != &g_82[0][1]), l_115)))) , (safe_mod_func_int64_t_s_s((g_59[2] , (safe_mul_func_int16_t_s_s((safe_lshift_func_uint8_t_u_u(((p_35 && g_56) || 0xA02FE3867A3060E7LL), (*l_100))), g_59[0]))), 1L)))), 0)) == 0xF1337B5BL) , p_35);
    g_98 = l_122;
    return (*g_81);
}



static int8_t * func_38(int64_t  p_39)
{ 
    int8_t l_50 = (-7L);
    int32_t l_53 = 1L;
    int32_t *l_55 = &g_56;
    uint8_t l_57[4][5][2] = {{{255UL,0x7FL},{0xD5L,2UL},{0xD5L,0x7FL},{255UL,0xD5L},{0x7FL,2UL}},{{0UL,0UL},{255UL,0UL},{0UL,2UL},{0x7FL,0xD5L},{255UL,0x7FL}},{{0xD5L,2UL},{0xD5L,0x7FL},{255UL,0xD5L},{0x7FL,2UL},{0UL,0UL}},{{255UL,0UL},{0UL,2UL},{0x7FL,0xD5L},{255UL,0x7FL},{0xD5L,2UL}}};
    int16_t *l_58[7] = {&g_59[2],&g_59[2],&g_59[1],&g_59[2],&g_59[2],&g_59[1],&g_59[2]};
    int32_t l_60 = (-7L);
    int32_t *l_61 = (void*)0;
    int32_t *l_64 = &g_63;
    int i, j, k;
    (*l_64) = (g_4[2] || (safe_unary_minus_func_uint8_t_u(((l_60 |= ((((!((g_42 != ((safe_sub_func_uint16_t_u_u(((safe_rshift_func_uint16_t_u_u(((safe_sub_func_uint32_t_u_u((((((l_50 > ((*l_55) = ((((((safe_sub_func_int64_t_s_s(g_4[6], (l_53 &= p_39))) , p_39) <= ((!p_39) ^ p_39)) & 4294967288UL) > g_4[6]) & g_4[6]))) , (*l_55)) , 1L) & 1L) & g_43.f0), l_50)) >= p_39), g_4[6])) >= g_4[6]), p_39)) , (void*)0)) ^ 0xB790EB5CL)) && g_4[6]) <= 0xFCC0L) < l_57[2][4][1])) != g_59[1]))));
    return &g_20;
}





int test_main(void)
{
    int i, j, k;
    int print_hash_value = 0;

    platform_main_begin();
    crc32_gentab();
    func_1();
    transparent_crc(g_3, "g_3", print_hash_value);
    for (i = 0; i < 7; i++)
    {
        transparent_crc(g_4[i], "g_4[i]", print_hash_value);

    }
    transparent_crc(g_20, "g_20", print_hash_value);
    transparent_crc(g_43.f0, "g_43.f0", print_hash_value);
    transparent_crc(g_56, "g_56", print_hash_value);
    for (i = 0; i < 3; i++)
    {
        transparent_crc(g_59[i], "g_59[i]", print_hash_value);

    }
    transparent_crc(g_63, "g_63", print_hash_value);
    for (i = 0; i < 3; i++)
    {
        transparent_crc(g_90[i], "g_90[i]", print_hash_value);

    }
    transparent_crc(g_92, "g_92", print_hash_value);
    transparent_crc(g_101.f0, "g_101.f0", print_hash_value);
    transparent_crc(g_103.f0, "g_103.f0", print_hash_value);
    transparent_crc(g_143.f0, "g_143.f0", print_hash_value);
    for (i = 0; i < 2; i++)
    {
        for (j = 0; j < 2; j++)
        {
            for (k = 0; k < 3; k++)
            {
                transparent_crc(g_144[i][j][k].f0, "g_144[i][j][k].f0", print_hash_value);

            }
        }
    }
    transparent_crc(g_152, "g_152", print_hash_value);
    transparent_crc(g_154.f0, "g_154.f0", print_hash_value);
    transparent_crc(g_168, "g_168", print_hash_value);
    for (i = 0; i < 1; i++)
    {
        transparent_crc(g_171[i], "g_171[i]", print_hash_value);

    }
    transparent_crc(g_233, "g_233", print_hash_value);
    transparent_crc(g_244, "g_244", print_hash_value);
    transparent_crc(g_335.f0, "g_335.f0", print_hash_value);
    transparent_crc(g_356.f0, "g_356.f0", print_hash_value);
    for (i = 0; i < 4; i++)
    {
        for (j = 0; j < 6; j++)
        {
            transparent_crc(g_404[i][j], "g_404[i][j]", print_hash_value);

        }
    }
    transparent_crc(g_413.f0, "g_413.f0", print_hash_value);
    transparent_crc(g_436, "g_436", print_hash_value);
    transparent_crc(g_454.f0, "g_454.f0", print_hash_value);
    transparent_crc(g_474.f0, "g_474.f0", print_hash_value);
    transparent_crc(g_474.f2, "g_474.f2", print_hash_value);
    transparent_crc(g_495, "g_495", print_hash_value);
    transparent_crc(g_497, "g_497", print_hash_value);
    for (i = 0; i < 3; i++)
    {
        transparent_crc(g_508[i].f0, "g_508[i].f0", print_hash_value);
        transparent_crc(g_508[i].f2, "g_508[i].f2", print_hash_value);

    }
    transparent_crc(g_523.f0, "g_523.f0", print_hash_value);
    transparent_crc(g_525, "g_525", print_hash_value);
    transparent_crc(g_591.f0, "g_591.f0", print_hash_value);
    transparent_crc(g_600, "g_600", print_hash_value);
    for (i = 0; i < 1; i++)
    {
        transparent_crc(g_661[i].f0, "g_661[i].f0", print_hash_value);

    }
    transparent_crc(g_686, "g_686", print_hash_value);
    transparent_crc(g_731.f0, "g_731.f0", print_hash_value);
    transparent_crc(g_740.f0, "g_740.f0", print_hash_value);
    transparent_crc(g_769, "g_769", print_hash_value);
    transparent_crc(g_785, "g_785", print_hash_value);
    transparent_crc(g_825, "g_825", print_hash_value);
    transparent_crc(g_883.f0, "g_883.f0", print_hash_value);
    transparent_crc(g_933, "g_933", print_hash_value);
    transparent_crc(g_938, "g_938", print_hash_value);
    transparent_crc(g_1013, "g_1013", print_hash_value);
    transparent_crc(g_1020.f0, "g_1020.f0", print_hash_value);
    transparent_crc(g_1020.f2, "g_1020.f2", print_hash_value);
    transparent_crc(g_1021.f0, "g_1021.f0", print_hash_value);
    transparent_crc(g_1021.f2, "g_1021.f2", print_hash_value);
    for (i = 0; i < 3; i++)
    {
        for (j = 0; j < 3; j++)
        {
            transparent_crc(g_1022[i][j].f0, "g_1022[i][j].f0", print_hash_value);
            transparent_crc(g_1022[i][j].f2, "g_1022[i][j].f2", print_hash_value);

        }
    }
    transparent_crc(g_1023.f0, "g_1023.f0", print_hash_value);
    transparent_crc(g_1023.f2, "g_1023.f2", print_hash_value);
    for (i = 0; i < 6; i++)
    {
        for (j = 0; j < 5; j++)
        {
            for (k = 0; k < 5; k++)
            {
                transparent_crc(g_1024[i][j][k].f0, "g_1024[i][j][k].f0", print_hash_value);
                transparent_crc(g_1024[i][j][k].f2, "g_1024[i][j][k].f2", print_hash_value);

            }
        }
    }
    for (i = 0; i < 4; i++)
    {
        transparent_crc(g_1025[i].f0, "g_1025[i].f0", print_hash_value);
        transparent_crc(g_1025[i].f2, "g_1025[i].f2", print_hash_value);

    }
    for (i = 0; i < 3; i++)
    {
        transparent_crc(g_1026[i].f0, "g_1026[i].f0", print_hash_value);
        transparent_crc(g_1026[i].f2, "g_1026[i].f2", print_hash_value);

    }
    transparent_crc(g_1027.f0, "g_1027.f0", print_hash_value);
    transparent_crc(g_1027.f2, "g_1027.f2", print_hash_value);
    for (i = 0; i < 2; i++)
    {
        for (j = 0; j < 6; j++)
        {
            transparent_crc(g_1028[i][j].f0, "g_1028[i][j].f0", print_hash_value);
            transparent_crc(g_1028[i][j].f2, "g_1028[i][j].f2", print_hash_value);

        }
    }
    transparent_crc(g_1029.f0, "g_1029.f0", print_hash_value);
    transparent_crc(g_1029.f2, "g_1029.f2", print_hash_value);
    transparent_crc(g_1030.f0, "g_1030.f0", print_hash_value);
    transparent_crc(g_1030.f2, "g_1030.f2", print_hash_value);
    transparent_crc(g_1031.f0, "g_1031.f0", print_hash_value);
    transparent_crc(g_1031.f2, "g_1031.f2", print_hash_value);
    transparent_crc(g_1032.f0, "g_1032.f0", print_hash_value);
    transparent_crc(g_1032.f2, "g_1032.f2", print_hash_value);
    transparent_crc(g_1033.f0, "g_1033.f0", print_hash_value);
    transparent_crc(g_1033.f2, "g_1033.f2", print_hash_value);
    transparent_crc(g_1034.f0, "g_1034.f0", print_hash_value);
    transparent_crc(g_1034.f2, "g_1034.f2", print_hash_value);
    transparent_crc(g_1035.f0, "g_1035.f0", print_hash_value);
    transparent_crc(g_1035.f2, "g_1035.f2", print_hash_value);
    transparent_crc(g_1036.f0, "g_1036.f0", print_hash_value);
    transparent_crc(g_1036.f2, "g_1036.f2", print_hash_value);
    transparent_crc(g_1037.f0, "g_1037.f0", print_hash_value);
    transparent_crc(g_1037.f2, "g_1037.f2", print_hash_value);
    transparent_crc(g_1038.f0, "g_1038.f0", print_hash_value);
    transparent_crc(g_1038.f2, "g_1038.f2", print_hash_value);
    for (i = 0; i < 7; i++)
    {
        transparent_crc(g_1039[i].f0, "g_1039[i].f0", print_hash_value);
        transparent_crc(g_1039[i].f2, "g_1039[i].f2", print_hash_value);

    }
    transparent_crc(g_1040.f0, "g_1040.f0", print_hash_value);
    transparent_crc(g_1040.f2, "g_1040.f2", print_hash_value);
    transparent_crc(g_1041.f0, "g_1041.f0", print_hash_value);
    transparent_crc(g_1041.f2, "g_1041.f2", print_hash_value);
    transparent_crc(g_1042.f0, "g_1042.f0", print_hash_value);
    transparent_crc(g_1042.f2, "g_1042.f2", print_hash_value);
    transparent_crc(g_1043.f0, "g_1043.f0", print_hash_value);
    transparent_crc(g_1043.f2, "g_1043.f2", print_hash_value);
    transparent_crc(g_1044.f0, "g_1044.f0", print_hash_value);
    transparent_crc(g_1044.f2, "g_1044.f2", print_hash_value);
    transparent_crc(g_1045.f0, "g_1045.f0", print_hash_value);
    transparent_crc(g_1045.f2, "g_1045.f2", print_hash_value);
    transparent_crc(g_1046.f0, "g_1046.f0", print_hash_value);
    transparent_crc(g_1046.f2, "g_1046.f2", print_hash_value);
    transparent_crc(g_1047.f0, "g_1047.f0", print_hash_value);
    transparent_crc(g_1047.f2, "g_1047.f2", print_hash_value);
    transparent_crc(g_1048.f0, "g_1048.f0", print_hash_value);
    transparent_crc(g_1048.f2, "g_1048.f2", print_hash_value);
    transparent_crc(g_1049.f0, "g_1049.f0", print_hash_value);
    transparent_crc(g_1049.f2, "g_1049.f2", print_hash_value);
    transparent_crc(g_1050.f0, "g_1050.f0", print_hash_value);
    transparent_crc(g_1050.f2, "g_1050.f2", print_hash_value);
    transparent_crc(g_1051.f0, "g_1051.f0", print_hash_value);
    transparent_crc(g_1051.f2, "g_1051.f2", print_hash_value);
    transparent_crc(g_1052.f0, "g_1052.f0", print_hash_value);
    transparent_crc(g_1052.f2, "g_1052.f2", print_hash_value);
    transparent_crc(g_1053.f0, "g_1053.f0", print_hash_value);
    transparent_crc(g_1053.f2, "g_1053.f2", print_hash_value);
    transparent_crc(g_1054.f0, "g_1054.f0", print_hash_value);
    transparent_crc(g_1054.f2, "g_1054.f2", print_hash_value);
    for (i = 0; i < 3; i++)
    {
        transparent_crc(g_1055[i].f0, "g_1055[i].f0", print_hash_value);
        transparent_crc(g_1055[i].f2, "g_1055[i].f2", print_hash_value);

    }
    transparent_crc(g_1056.f0, "g_1056.f0", print_hash_value);
    transparent_crc(g_1056.f2, "g_1056.f2", print_hash_value);
    transparent_crc(g_1057.f0, "g_1057.f0", print_hash_value);
    transparent_crc(g_1057.f2, "g_1057.f2", print_hash_value);
    transparent_crc(g_1058.f0, "g_1058.f0", print_hash_value);
    transparent_crc(g_1058.f2, "g_1058.f2", print_hash_value);
    transparent_crc(g_1059.f0, "g_1059.f0", print_hash_value);
    transparent_crc(g_1059.f2, "g_1059.f2", print_hash_value);
    for (i = 0; i < 4; i++)
    {
        for (j = 0; j < 1; j++)
        {
            transparent_crc(g_1060[i][j].f0, "g_1060[i][j].f0", print_hash_value);
            transparent_crc(g_1060[i][j].f2, "g_1060[i][j].f2", print_hash_value);

        }
    }
    transparent_crc(g_1061.f0, "g_1061.f0", print_hash_value);
    transparent_crc(g_1061.f2, "g_1061.f2", print_hash_value);
    transparent_crc(g_1062.f0, "g_1062.f0", print_hash_value);
    transparent_crc(g_1062.f2, "g_1062.f2", print_hash_value);
    for (i = 0; i < 6; i++)
    {
        for (j = 0; j < 1; j++)
        {
            for (k = 0; k < 6; k++)
            {
                transparent_crc(g_1063[i][j][k].f0, "g_1063[i][j][k].f0", print_hash_value);
                transparent_crc(g_1063[i][j][k].f2, "g_1063[i][j][k].f2", print_hash_value);

            }
        }
    }
    for (i = 0; i < 6; i++)
    {
        for (j = 0; j < 4; j++)
        {
            transparent_crc(g_1064[i][j].f0, "g_1064[i][j].f0", print_hash_value);
            transparent_crc(g_1064[i][j].f2, "g_1064[i][j].f2", print_hash_value);

        }
    }
    transparent_crc(g_1126.f0, "g_1126.f0", print_hash_value);
    transparent_crc(g_1126.f2, "g_1126.f2", print_hash_value);
    transparent_crc(g_1129.f0, "g_1129.f0", print_hash_value);
    for (i = 0; i < 3; i++)
    {
        for (j = 0; j < 2; j++)
        {
            for (k = 0; k < 2; k++)
            {
                transparent_crc(g_1164[i][j][k], "g_1164[i][j][k]", print_hash_value);

            }
        }
    }
    return (int)(crc32_context ^ 0xFFFFFFFFUL);
}
