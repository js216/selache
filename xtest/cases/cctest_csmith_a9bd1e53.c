// SPDX-License-Identifier: GPL-3.0
// cctest_csmith_a9bd1e53.c --- cctest case csmith_a9bd1e53 (csmith seed 2847743571)
// Copyright (c) 2026 Jakob Kastelic

/* @expect 0x824f6ac */
/* @exp_ticks 0xbd5 */
/* @sim_err 10.28 */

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

// Options:   -s 2847743571 -o /tmp/csmith_gen_5q98_qte/csmith.c --concise --no-pointers --no-volatiles --no-volatile-pointers --no-bitfields --max-funcs 4 --max-block-size 3 --max-block-depth 3 --max-expr-complexity 5 --max-array-dim 3 --max-array-len-per-dim 5 --max-struct-fields 6 --max-union-fields 4

static long __undefined;


struct S0 {
   int32_t  f0;
   uint64_t  f1;
   int16_t  f2;
};

union U2 {
   struct S0  f0;
   int32_t  f1;
   uint32_t  f2;
};

union U3 {
   uint32_t  f0;
   const uint16_t  f1;
};


static int32_t g_6[5][2] = {{0x292C5EB2L,0x292C5EB2L},{0x292C5EB2L,0x292C5EB2L},{0x292C5EB2L,0x292C5EB2L},{0x292C5EB2L,0x292C5EB2L},{0x292C5EB2L,0x292C5EB2L}};
static int32_t g_8 = (-1L);
static uint32_t g_9 = 0x1E66C619L;
static int16_t g_21 = (-2L);
static struct S0 g_40 = {0L,0UL,0x5C7BL};
static int16_t g_42 = 0x4166L;
static uint32_t g_43 = 0xD6AE4D7DL;
static int16_t g_66 = 1L;
static int64_t g_67 = 0x226059BF80B7F2DBLL;
static int64_t g_68 = 0xB09233419813DA77LL;
static int8_t g_74 = 0xE7L;
static uint8_t g_102 = 252UL;
static int32_t g_118 = 1L;
static int32_t g_126 = 0x505669B8L;
static union U3 g_149 = {18446744073709551615UL};
static int32_t g_187[4] = {0x810593F6L,0x810593F6L,0x810593F6L,0x810593F6L};
static uint64_t g_188 = 8UL;
static uint32_t g_205[2] = {2UL,2UL};



static int8_t  func_1(void);
static struct S0  func_2(int8_t  p_3);
static const union U2  func_4(uint8_t  p_5);
static int8_t  func_19(uint8_t  p_20);




static int8_t  func_1(void)
{ 
    int8_t l_7 = 3L;
    struct S0 l_200 = {0x42CFE692L,0xC3D6B9C23F0BA933LL,0x76DEL};
    uint64_t l_206 = 0UL;
    l_200 = func_2((func_4((g_9++)) , g_68));
    g_40 = func_2((safe_rshift_func_uint16_t_u_s(1UL, 14)));
    l_200.f0 = (((g_205[1] = ((safe_div_func_uint32_t_u_u((0x44L != (-3L)), (g_40.f0 || (g_68 && l_200.f0)))) | 0x24213AC7L)) & 0L) > l_206);
    return l_200.f0;
}



static struct S0  func_2(int8_t  p_3)
{ 
    union U2 l_153 = {{-1L,0x0526A7B97976628CLL,0x84C7L}};
    int32_t l_158 = (-1L);
    int32_t l_159 = 0x3A930B9AL;
    int32_t l_162 = (-3L);
    int32_t l_163 = 0x31BD2F76L;
    int32_t l_164 = 0x7938C6D9L;
    int32_t l_166 = 0L;
    int32_t l_169 = 0L;
    int32_t l_171 = (-4L);
    int32_t l_172[2][2];
    union U3 l_183 = {0x8FD49B2EL};
    int i, j;
    for (i = 0; i < 2; i++)
    {
        for (j = 0; j < 2; j++)
            l_172[i][j] = 0xB3B2B88CL;
    }
    for (g_43 = (-21); (g_43 < 42); ++g_43)
    { 
        uint32_t l_144 = 0x4F8910C7L;
        union U3 l_152 = {0x19046FCDL};
        int32_t l_156 = 0xD4AB7E17L;
        int32_t l_160 = (-1L);
        int32_t l_161 = 0x32C7511DL;
        int32_t l_173 = 0L;
        int32_t l_174 = 3L;
        uint64_t l_175 = 0UL;
        uint8_t l_178 = 248UL;
        l_144 = (safe_rshift_func_uint16_t_u_u(g_9, 12));
        if ((safe_div_func_uint32_t_u_u(((safe_sub_func_uint32_t_u_u((g_149 , (l_156 = (safe_div_func_int64_t_s_s((l_152 , (l_153 , ((safe_mod_func_int64_t_s_s(7L, g_74)) && g_102))), l_152.f0)))), p_3)) > 0x0EA0386956678815LL), l_153.f0.f1)))
        { 
            int64_t l_157 = (-1L);
            int32_t l_165 = 3L;
            int32_t l_167 = 0x81F75990L;
            int32_t l_168 = 0L;
            int32_t l_170[1][5];
            int i, j;
            for (i = 0; i < 1; i++)
            {
                for (j = 0; j < 5; j++)
                    l_170[i][j] = 5L;
            }
            ++l_175;
            ++l_178;
            for (l_157 = 0; (l_157 < 21); ++l_157)
            { 
                l_166 ^= ((l_183 , p_3) && p_3);
                g_6[0][0] &= (g_149 , g_102);
            }
        }
        else
        { 
            for (l_178 = 0; (l_178 < 36); ++l_178)
            { 
                union U3 l_186 = {0UL};
                int64_t l_196 = 0x0AC8DFE2393D1FB2LL;
                g_40.f0 ^= ((((l_186 , l_186) , (g_188--)) , 0xA0E89C3F4754FD7CLL) == (0UL >= p_3));
                g_6[4][0] = (safe_lshift_func_int16_t_s_s((~(safe_add_func_uint8_t_u_u((0xBFL > l_144), (l_196 | (safe_mod_func_uint8_t_u_u((~l_186.f0), (-1L))))))), 12));
            }
        }
        l_172[0][1] = 0xFF87B702L;
    }
    return l_153.f0;
}



static const union U2  func_4(uint8_t  p_5)
{ 
    uint32_t l_18 = 1UL;
    int32_t l_123 = 0xCAD771BCL;
    int32_t l_124 = 0x8B3FE538L;
    union U3 l_125 = {0UL};
    int32_t l_135 = 1L;
    struct S0 l_136 = {0x7705A97EL,0x6616590C650DF9A6LL,1L};
    const union U2 l_139[3][5][5] = {{{{{0L,0x3F592D988608D2D9LL,0x6926L}},{{1L,0x38AF21927215479DLL,1L}},{{0x91D5C63FL,0x865C7AE313965C3ELL,0x8F2EL}},{{0x15474206L,2UL,0x2890L}},{{5L,18446744073709551610UL,0xF47BL}}},{{{5L,0xBB60450DFDFF98C6LL,0L}},{{8L,0xD683B573FAD3D248LL,0x621FL}},{{-8L,0x2A7893A053FBE9BALL,0xE15FL}},{{9L,18446744073709551615UL,1L}},{{0L,0x3F592D988608D2D9LL,0x6926L}}},{{{5L,0xBB60450DFDFF98C6LL,0L}},{{0x15474206L,2UL,0x2890L}},{{0xD5446B8AL,0x05D55F32A4288E96LL,0x6969L}},{{-1L,0UL,0x6291L}},{{0x11399164L,0xDB42BE2F300D2E18LL,0L}}},{{{0L,0x3F592D988608D2D9LL,0x6926L}},{{8L,0xD683B573FAD3D248LL,0x621FL}},{{0xD5446B8AL,0x05D55F32A4288E96LL,0x6969L}},{{0xBD8262CBL,18446744073709551610UL,1L}},{{0x6AD19DAFL,0xE67889039BF0741CLL,0xB462L}}},{{{6L,0xBBB315D791A12690LL,-8L}},{{1L,0x38AF21927215479DLL,1L}},{{-8L,0x2A7893A053FBE9BALL,0xE15FL}},{{-1L,0UL,0x6291L}},{{0x6AD19DAFL,0xE67889039BF0741CLL,0xB462L}}}},{{{{0x11399164L,0xDB42BE2F300D2E18LL,0L}},{{9L,18446744073709551615UL,1L}},{{0x91D5C63FL,0x865C7AE313965C3ELL,0x8F2EL}},{{9L,18446744073709551615UL,1L}},{{0x11399164L,0xDB42BE2F300D2E18LL,0L}}},{{{0x15474206L,2UL,0x2890L}},{{8L,0xB4E4937C557317A4LL,0x3E46L}},{{0xAF555DEFL,18446744073709551607UL,0x71B9L}},{{0x70772F82L,1UL,0x6B23L}},{{0L,0x6B93622BFC7E325ELL,0x220EL}}},{{{0L,0x6B93622BFC7E325ELL,0x220EL}},{{0L,5UL,0x5837L}},{{8L,18446744073709551608UL,0x46DFL}},{{0x70772F82L,1UL,0x6B23L}},{{9L,18446744073709551615UL,1L}}},{{{8L,0xD683B573FAD3D248LL,0x621FL}},{{0x1A507D19L,0xBC0FF1A9AC723E32LL,0xD85DL}},{{-1L,0xF077A860806C5267LL,0xAD97L}},{{8L,0xB4E4937C557317A4LL,0x3E46L}},{{0L,0x6B93622BFC7E325ELL,0x220EL}}},{{{8L,0xD683B573FAD3D248LL,0x621FL}},{{0x70772F82L,1UL,0x6B23L}},{{-5L,0UL,1L}},{{0L,18446744073709551613UL,0L}},{{-1L,0UL,0x6291L}}}},{{{{0L,0x6B93622BFC7E325ELL,0x220EL}},{{0x1A507D19L,0xBC0FF1A9AC723E32LL,0xD85DL}},{{-5L,0UL,1L}},{{-1L,18446744073709551610UL,0xBBB4L}},{{1L,0x38AF21927215479DLL,1L}}},{{{0x15474206L,2UL,0x2890L}},{{0L,5UL,0x5837L}},{{-1L,0xF077A860806C5267LL,0xAD97L}},{{0L,18446744073709551613UL,0L}},{{1L,0x38AF21927215479DLL,1L}}},{{{-1L,0UL,0x6291L}},{{8L,0xB4E4937C557317A4LL,0x3E46L}},{{8L,18446744073709551608UL,0x46DFL}},{{8L,0xB4E4937C557317A4LL,0x3E46L}},{{-1L,0UL,0x6291L}}},{{{0x15474206L,2UL,0x2890L}},{{8L,0xB4E4937C557317A4LL,0x3E46L}},{{0xAF555DEFL,18446744073709551607UL,0x71B9L}},{{0x70772F82L,1UL,0x6B23L}},{{0L,0x6B93622BFC7E325ELL,0x220EL}}},{{{0L,0x6B93622BFC7E325ELL,0x220EL}},{{0L,5UL,0x5837L}},{{8L,18446744073709551608UL,0x46DFL}},{{0x70772F82L,1UL,0x6B23L}},{{9L,18446744073709551615UL,1L}}}}};
    int i, j, k;
    l_124 = (l_123 = ((safe_mul_func_int8_t_s_s((safe_rshift_func_uint16_t_u_u((g_8 ^ g_6[1][0]), 1)), ((safe_mod_func_uint8_t_u_u(l_18, func_19((g_21 = 0xE4L)))) | 0x5DFA243B6BB073D2LL))) , (-5L)));
    g_40.f0 &= ((g_126 = (g_66 & (l_123 = (l_125 , (l_124 = p_5))))) > (safe_add_func_int32_t_s_s((safe_div_func_int32_t_s_s((l_135 = (((safe_mod_func_uint64_t_u_u((safe_div_func_int8_t_s_s(((g_40.f2 <= (-1L)) || l_18), p_5)), g_43)) >= 2UL) , g_118)), l_125.f0)), g_6[2][0])));
    g_6[4][0] = (((g_67 , l_136) , (0x8544L || ((safe_div_func_uint8_t_u_u((p_5 || p_5), g_102)) | g_40.f1))) , g_67);
    return l_139[0][3][1];
}



static int8_t  func_19(uint8_t  p_20)
{ 
    uint32_t l_22 = 0x806AA1C3L;
    union U3 l_25[5][2] = {{{18446744073709551615UL},{0x891BA802L}},{{18446744073709551615UL},{0x891BA802L}},{{18446744073709551615UL},{0x891BA802L}},{{18446744073709551615UL},{0x891BA802L}},{{18446744073709551615UL},{0x891BA802L}}};
    int32_t l_30 = 1L;
    uint32_t l_38 = 9UL;
    int32_t l_56[2][1][2];
    int32_t l_69[2][3] = {{0xC540EDC1L,9L,9L},{0xC540EDC1L,9L,9L}};
    uint8_t l_71 = 0xE5L;
    uint16_t l_116 = 65527UL;
    int i, j, k;
    for (i = 0; i < 2; i++)
    {
        for (j = 0; j < 1; j++)
        {
            for (k = 0; k < 2; k++)
                l_56[i][j][k] = 0x631DBC55L;
        }
    }
lbl_41:
    l_22--;
    if ((l_25[2][1] , ((g_21 && (safe_mod_func_uint8_t_u_u(((safe_add_func_uint64_t_u_u((p_20 , (p_20 ^ (-9L))), g_21)) ^ l_25[2][1].f1), l_30))) , l_25[2][1].f0)))
    { 
        int8_t l_35 = 1L;
        struct S0 l_39 = {-1L,0xA82B5DFEB077CB11LL,0x1996L};
        union U3 l_50 = {1UL};
        int32_t l_57[1][1];
        int64_t l_70[3];
        int i, j;
        for (i = 0; i < 1; i++)
        {
            for (j = 0; j < 1; j++)
                l_57[i][j] = 0L;
        }
        for (i = 0; i < 3; i++)
            l_70[i] = 2L;
        if (((safe_rshift_func_int16_t_s_s((safe_rshift_func_int16_t_s_s(((l_35 ^ (l_38 ^= ((safe_mod_func_uint32_t_u_u(((0x5DD3610CL < g_6[4][0]) == 0x73L), p_20)) | l_35))) | l_22), l_22)), g_6[4][1])) >= 0xFAL))
        { 
            uint64_t l_55[5];
            int i;
            for (i = 0; i < 5; i++)
                l_55[i] = 1UL;
            if (g_6[4][0])
            { 
                g_40 = l_39;
            }
            else
            { 
                if (l_22)
                    goto lbl_41;
                --g_43;
            }
            l_57[0][0] = ((safe_mul_func_uint16_t_u_u((safe_lshift_func_int16_t_s_s(0xCDE4L, (p_20 >= (((l_50 , (((safe_sub_func_uint32_t_u_u(((l_56[1][0][1] = (safe_sub_func_uint8_t_u_u(((l_39.f0 = (l_30 || l_39.f0)) > g_6[4][0]), l_55[3]))) > g_43), g_40.f1)) >= g_21) , g_6[4][0])) >= 9L) > g_40.f0)))), g_43)) ^ l_30);
            g_40.f0 = (p_20 , ((safe_rshift_func_int16_t_s_u(p_20, 3)) | (4294967294UL || 1UL)));
        }
        else
        { 
            int16_t l_77[5][2] = {{1L,1L},{1L,1L},{1L,1L},{1L,1L},{1L,1L}};
            int32_t l_78 = 0x7F696D9CL;
            struct S0 l_86 = {0xC0D6AF10L,0UL,0L};
            int i, j;
            if (g_40.f0)
                goto lbl_41;
            if (((safe_add_func_int8_t_s_s(((l_39.f0 |= ((l_69[0][0] &= ((0xD61797E2L <= (-3L)) | (safe_rshift_func_int16_t_s_u(((((g_40.f1 , (l_57[0][0] = (((l_77[1][0] = (safe_add_func_uint32_t_u_u((g_74 = (++l_71)), (safe_lshift_func_uint8_t_u_s(0xDDL, 1))))) & 4294967295UL) >= l_78))) <= l_78) , g_9) , 2L), 0)))) <= g_42)) | l_25[2][1].f0), g_43)) ^ l_25[2][1].f1))
            { 
                uint32_t l_85 = 0x84107A49L;
                l_69[0][1] |= (safe_lshift_func_uint8_t_u_s((((safe_add_func_int8_t_s_s(l_39.f0, (p_20 = p_20))) & ((l_57[0][0] = l_85) <= (l_39 , 0xC5526C9EL))) != 0xDAL), l_77[2][1]));
            }
            else
            { 
                g_40 = l_86;
            }
            for (l_35 = 0; (l_35 < (-24)); l_35 = safe_sub_func_int64_t_s_s(l_35, 6))
            { 
                if (l_30)
                    break;
                if (p_20)
                    break;
                return g_66;
            }
        }
    }
    else
    { 
        int32_t l_96 = 0x881B111DL;
        int32_t l_117 = 9L;
        int32_t l_119 = (-1L);
        if (g_74)
        { 
            int32_t l_101 = 0x4216A80DL;
            for (l_38 = 13; (l_38 == 9); l_38 = safe_sub_func_int32_t_s_s(l_38, 7))
            { 
                uint8_t l_100 = 247UL;
                int32_t l_103[5] = {0x8FB111D0L,0x8FB111D0L,0x8FB111D0L,0x8FB111D0L,0x8FB111D0L};
                uint64_t l_115 = 0x2B3C890F2B86D1BDLL;
                int i;
                l_103[4] = (p_20 > (g_74 = ((g_102 = (((safe_rshift_func_uint16_t_u_u(((+(safe_add_func_int8_t_s_s(l_96, ((safe_mul_func_uint8_t_u_u(0xD9L, (!g_66))) != g_40.f1)))) != l_100), 15)) , l_101) >= g_40.f1)) , g_8)));
                g_40.f0 &= (safe_lshift_func_uint16_t_u_u(((l_96 &= (safe_rshift_func_uint8_t_u_u(((safe_rshift_func_uint8_t_u_u((3L || (l_30 ^= (0x3347L & ((((safe_mod_func_uint8_t_u_u((((g_74 ^= ((!(l_103[3] |= (-6L))) <= ((safe_lshift_func_int8_t_s_u((l_69[1][0] = g_21), p_20)) || l_115))) > 9UL) >= g_68), l_101)) != p_20) < 2UL) & l_116)))), g_102)) | 0xC2989FB28E062575LL), g_66))) == 0x5C3DAF87FBE72DC7LL), 2));
            }
            if (l_30)
                goto lbl_41;
        }
        else
        { 
            uint32_t l_120[2][2] = {{4294967291UL,4294967291UL},{4294967291UL,4294967291UL}};
            int i, j;
            for (p_20 = 0; (p_20 <= 0); p_20 += 1)
            { 
                if (g_68)
                    break;
            }
            l_120[1][1]++;
        }
    }
    return p_20;
}





int test_main(void)
{
    int i, j;
    int print_hash_value = 0;

    platform_main_begin();
    crc32_gentab();
    func_1();
    for (i = 0; i < 5; i++)
    {
        for (j = 0; j < 2; j++)
        {
            transparent_crc(g_6[i][j], "g_6[i][j]", print_hash_value);

        }
    }
    transparent_crc(g_8, "g_8", print_hash_value);
    transparent_crc(g_9, "g_9", print_hash_value);
    transparent_crc(g_21, "g_21", print_hash_value);
    transparent_crc(g_40.f0, "g_40.f0", print_hash_value);
    transparent_crc(g_40.f1, "g_40.f1", print_hash_value);
    transparent_crc(g_40.f2, "g_40.f2", print_hash_value);
    transparent_crc(g_42, "g_42", print_hash_value);
    transparent_crc(g_43, "g_43", print_hash_value);
    transparent_crc(g_66, "g_66", print_hash_value);
    transparent_crc(g_67, "g_67", print_hash_value);
    transparent_crc(g_68, "g_68", print_hash_value);
    transparent_crc(g_74, "g_74", print_hash_value);
    transparent_crc(g_102, "g_102", print_hash_value);
    transparent_crc(g_118, "g_118", print_hash_value);
    transparent_crc(g_126, "g_126", print_hash_value);
    transparent_crc(g_149.f0, "g_149.f0", print_hash_value);
    transparent_crc(g_149.f1, "g_149.f1", print_hash_value);
    for (i = 0; i < 4; i++)
    {
        transparent_crc(g_187[i], "g_187[i]", print_hash_value);

    }
    transparent_crc(g_188, "g_188", print_hash_value);
    for (i = 0; i < 2; i++)
    {
        transparent_crc(g_205[i], "g_205[i]", print_hash_value);

    }
    return (int)(crc32_context ^ 0xFFFFFFFFUL);
}
