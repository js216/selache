// SPDX-License-Identifier: GPL-3.0
// cctest_csmith_dd48150c.c --- cctest case csmith_dd48150c (csmith seed 3712488716)
// Copyright (c) 2026 Jakob Kastelic

/* @expect 0xfee25b05 */
/* @exp_ticks 0x20df */
/* @sim_err 4039 */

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

// Options:   -s 3712488716 -o /tmp/csmith_gen_v4e05yfy/csmith.c --concise --no-volatiles --no-volatile-pointers --no-bitfields --max-funcs 8 --max-block-size 5 --max-block-depth 4 --max-expr-complexity 8 --max-array-dim 3 --max-array-len-per-dim 7 --max-struct-fields 8 --max-union-fields 5

static long __undefined;


struct S0 {
   uint32_t  f0;
   int64_t  f1;
   uint64_t  f2;
   int32_t  f3;
   int64_t  f4;
   const int8_t  f5;
   uint32_t  f6;
};

#pragma pack(push)
#pragma pack(1)
struct S1 {
   const uint16_t  f0;
   uint8_t  f1;
   uint32_t  f2;
};
#pragma pack(pop)

struct S2 {
   const struct S1  f0;
   uint8_t  f1;
};

struct S3 {
   struct S0  f0;
   int64_t  f1;
   const uint64_t  f2;
   int8_t  f3;
   uint32_t  f4;
};

struct S4 {
   int64_t  f0;
};

#pragma pack(push)
#pragma pack(1)
struct S5 {
   struct S4  f0;
   struct S0  f1;
};
#pragma pack(pop)

union U6 {
   int8_t * const  f0;
   uint8_t  f1;
};

union U7 {
   const uint8_t  f0;
   const uint32_t  f1;
   int32_t  f2;
   int8_t * f3;
};


static int32_t g_3[4] = {(-3L),(-3L),(-3L),(-3L)};
static int8_t g_10 = 0xC6L;
static int8_t *g_9 = &g_10;
static uint8_t g_23 = 1UL;
static int32_t g_27 = 1L;
static int32_t g_29 = 1L;
static uint32_t g_30 = 4294967295UL;
static int16_t g_33[3][3] = {{(-1L),(-1L),(-1L)},{(-1L),(-1L),(-1L)},{(-1L),(-1L),(-1L)}};
static int64_t g_34 = 0x95A4792D8C20E5E2LL;
static int8_t g_35 = 0xC5L;
static int32_t g_36 = 0x61EA52FAL;
static int32_t g_37 = 0xBCA0F963L;
static uint64_t g_58 = 0x179D740F48B4F12BLL;
static struct S5 g_77 = {{0x7196FBAD4E8C8096LL},{0x7BF50803L,1L,18446744073709551615UL,0x27851ED0L,-1L,0x43L,0x82763D23L}};
static int32_t g_130 = 0x4C286E78L;
static uint64_t g_131 = 0x89940662CF287346LL;
static struct S2 g_152 = {{0x7AFFL,0xEFL,0UL},248UL};
static struct S2 * const *g_154 = (void*)0;
static uint32_t g_184 = 1UL;
static int32_t g_209 = (-1L);
static int16_t g_210 = 0x7845L;
static uint8_t g_211 = 254UL;
static int32_t *g_242 = &g_29;
static struct S5 g_246 = {{0x0D5D64FB073FBF91LL},{0x41E13D4BL,0L,0UL,-8L,1L,0xBEL,0x1ABC1157L}};
static struct S3 g_281[5] = {{{0x4DD67028L,1L,18446744073709551613UL,0xAC6F1A48L,0xD9A375466D3CF257LL,0L,0x123219D2L},0x77C82EAEAA3F01E3LL,0UL,0x4BL,1UL},{{0x4DD67028L,1L,18446744073709551613UL,0xAC6F1A48L,0xD9A375466D3CF257LL,0L,0x123219D2L},0x77C82EAEAA3F01E3LL,0UL,0x4BL,1UL},{{0x4DD67028L,1L,18446744073709551613UL,0xAC6F1A48L,0xD9A375466D3CF257LL,0L,0x123219D2L},0x77C82EAEAA3F01E3LL,0UL,0x4BL,1UL},{{0x4DD67028L,1L,18446744073709551613UL,0xAC6F1A48L,0xD9A375466D3CF257LL,0L,0x123219D2L},0x77C82EAEAA3F01E3LL,0UL,0x4BL,1UL},{{0x4DD67028L,1L,18446744073709551613UL,0xAC6F1A48L,0xD9A375466D3CF257LL,0L,0x123219D2L},0x77C82EAEAA3F01E3LL,0UL,0x4BL,1UL}};
static struct S0 g_358 = {4294967292UL,-5L,18446744073709551610UL,9L,0xF92362772443C714LL,-1L,1UL};
static uint32_t g_361 = 0x6AD7370EL;
static int32_t *g_391 = &g_358.f3;
static int8_t **g_399 = &g_9;
static int8_t ***g_398 = &g_399;
static int16_t g_445 = (-3L);
static uint32_t g_446 = 18446744073709551615UL;
static int8_t g_452 = 0x01L;
static uint64_t g_453 = 18446744073709551608UL;
static const int16_t *g_471[2] = {&g_33[0][2],&g_33[0][2]};
static const int16_t * const *g_470 = &g_471[1];
static const int16_t g_475 = 1L;
static uint8_t g_486 = 0UL;
static uint32_t *g_517 = &g_77.f1.f6;
static uint32_t **g_516 = &g_517;
static struct S5 g_521[1] = {{{7L},{1UL,1L,0x7617090846A13A8BLL,0x981FC43CL,0xA3A78D427448175ELL,9L,0x329CE162L}}};
static struct S5 *g_520 = &g_521[0];
static uint16_t g_535 = 0xE20DL;
static struct S2 g_549[4] = {{{0x3CC5L,0xB5L,8UL},0xD3L},{{0x3CC5L,0xB5L,8UL},0xD3L},{{0x3CC5L,0xB5L,8UL},0xD3L},{{0x3CC5L,0xB5L,8UL},0xD3L}};
static union U7 g_555 = {0xF1L};
static uint8_t g_567 = 3UL;
static uint64_t g_568 = 1UL;
static int8_t ** const *g_576 = &g_399;
static int8_t ** const **g_575 = &g_576;
static int16_t * const **g_620 = (void*)0;
static int16_t * const *** const g_619 = &g_620;
static uint32_t ***g_684 = &g_516;
static const uint32_t *g_687 = &g_30;
static const uint32_t **g_686 = &g_687;
static const uint32_t ***g_685 = &g_686;
static int8_t g_709[4][4] = {{0x23L,0x23L,0x23L,0x23L},{0x23L,0x23L,0x23L,0x23L},{0x23L,0x23L,0x23L,0x23L},{0x23L,0x23L,0x23L,0x23L}};
static int16_t g_710 = 0x1273L;
static int8_t g_711 = 1L;
static int8_t g_712 = (-1L);
static uint32_t g_713 = 18446744073709551608UL;
static uint64_t g_743 = 0x07FF4522372ED3BFLL;
static int32_t **g_754 = &g_391;
static int32_t ***g_753[7][1] = {{&g_754},{&g_754},{&g_754},{&g_754},{&g_754},{&g_754},{&g_754}};
static struct S4 *g_758 = &g_77.f0;
static struct S5 g_808 = {{0xA435D4CA3F681BABLL},{0xD44557EAL,0xD866C4FE4C1E5B61LL,0xF4809051E06CEEC5LL,2L,4L,0L,1UL}};
static struct S4 *g_833 = &g_246.f0;
static union U6 g_839 = {0};
static int32_t g_857 = 0xFD7B4041L;
static int16_t *g_911 = (void*)0;
static int16_t **g_910[2][5][2] = {{{&g_911,(void*)0},{&g_911,(void*)0},{&g_911,&g_911},{&g_911,&g_911},{&g_911,&g_911}},{{&g_911,(void*)0},{&g_911,(void*)0},{&g_911,&g_911},{&g_911,&g_911},{&g_911,&g_911}}};
static int16_t ***g_909 = &g_910[1][0][0];
static int16_t ****g_908[1][5][6] = {{{&g_909,&g_909,&g_909,&g_909,&g_909,&g_909},{&g_909,&g_909,&g_909,(void*)0,&g_909,&g_909},{&g_909,&g_909,(void*)0,(void*)0,&g_909,&g_909},{&g_909,&g_909,(void*)0,&g_909,&g_909,&g_909},{&g_909,&g_909,&g_909,&g_909,&g_909,&g_909}}};
static struct S1 *g_1056 = (void*)0;
static union U6 *g_1097 = &g_839;
static union U6 **g_1096[6][3][3] = {{{&g_1097,&g_1097,(void*)0},{&g_1097,&g_1097,&g_1097},{&g_1097,(void*)0,(void*)0}},{{&g_1097,&g_1097,&g_1097},{&g_1097,&g_1097,(void*)0},{&g_1097,&g_1097,&g_1097}},{{&g_1097,(void*)0,(void*)0},{&g_1097,&g_1097,&g_1097},{&g_1097,&g_1097,(void*)0}},{{&g_1097,&g_1097,&g_1097},{&g_1097,(void*)0,(void*)0},{&g_1097,&g_1097,&g_1097}},{{&g_1097,&g_1097,(void*)0},{&g_1097,&g_1097,&g_1097},{&g_1097,(void*)0,(void*)0}},{{&g_1097,&g_1097,&g_1097},{&g_1097,&g_1097,(void*)0},{&g_1097,&g_1097,&g_1097}}};
static struct S4 **g_1213[3][1] = {{&g_758},{&g_758},{&g_758}};
static struct S3 *g_1312[2] = {&g_281[3],&g_281[3]};
static struct S3 **g_1311[3][4][2] = {{{&g_1312[0],&g_1312[0]},{(void*)0,(void*)0},{(void*)0,&g_1312[0]},{&g_1312[0],&g_1312[1]}},{{&g_1312[0],&g_1312[1]},{&g_1312[0],&g_1312[0]},{(void*)0,(void*)0},{(void*)0,&g_1312[0]}},{{&g_1312[0],&g_1312[1]},{&g_1312[0],&g_1312[1]},{&g_1312[0],&g_1312[0]},{(void*)0,(void*)0}}};
static int32_t *g_1352[5][7] = {{&g_130,&g_130,&g_130,&g_130,&g_130,&g_130,(void*)0},{(void*)0,&g_130,&g_130,&g_130,&g_130,(void*)0,&g_130},{&g_130,&g_130,&g_130,&g_130,&g_130,&g_130,&g_130},{&g_130,&g_130,&g_130,&g_130,&g_130,&g_130,(void*)0},{&g_130,&g_130,&g_130,&g_130,&g_130,&g_130,&g_130}};
static int32_t **g_1351 = &g_1352[1][2];
static int64_t ** const g_1509 = (void*)0;
static uint8_t g_1524 = 255UL;
static uint16_t g_1561 = 9UL;
static uint32_t ****g_1566 = &g_684;
static uint32_t *****g_1565 = &g_1566;
static uint8_t g_1600 = 0xD8L;
static struct S5 ***g_1603 = (void*)0;
static const int32_t *g_1634 = &g_37;
static uint16_t *g_1663 = &g_535;
static uint16_t **g_1662 = &g_1663;
static int32_t g_1766 = 0x7E3003EAL;
static struct S4 ***g_1865 = &g_1213[2][0];
static struct S4 ****g_1864[6] = {&g_1865,&g_1865,&g_1865,&g_1865,&g_1865,&g_1865};
static uint64_t g_1954 = 0x3281A4B27BBD1BE2LL;
static struct S2 g_1981 = {{0x60B2L,0xF6L,1UL},255UL};
static int8_t g_2003 = 0xD0L;
static int8_t * const g_2002 = &g_2003;
static int8_t * const *g_2001 = &g_2002;
static int8_t * const **g_2000 = &g_2001;
static int8_t * const ***g_1999 = &g_2000;
static struct S3 g_2050[2] = {{{0xB494A97DL,-9L,0x74D4F78847F7D5A2LL,0xD2754384L,-1L,0x95L,1UL},-1L,3UL,7L,18446744073709551606UL},{{0xB494A97DL,-9L,0x74D4F78847F7D5A2LL,0xD2754384L,-1L,0x95L,1UL},-1L,3UL,7L,18446744073709551606UL}};
static uint64_t g_2080 = 0UL;
static const struct S4 *g_2174 = (void*)0;
static const struct S4 **g_2173 = &g_2174;
static const struct S4 *** const g_2172 = &g_2173;
static const struct S4 *** const *g_2171 = &g_2172;
static int32_t * const *g_2332 = &g_1352[1][2];
static int32_t * const **g_2331 = &g_2332;
static int32_t * const ***g_2330 = &g_2331;
static uint64_t *g_2469 = &g_281[0].f0.f2;
static uint64_t **g_2468[6] = {&g_2469,&g_2469,&g_2469,&g_2469,&g_2469,&g_2469};
static uint64_t ***g_2467 = &g_2468[4];
static uint64_t ****g_2466 = &g_2467;
static int32_t g_2476 = 0L;
static uint32_t g_2491 = 0xEF2374E3L;
static const union U7 *g_2511 = &g_555;
static const union U7 * const *g_2510[1][5] = {{&g_2511,&g_2511,&g_2511,&g_2511,&g_2511}};
static int16_t **g_2519[6][2][7] = {{{(void*)0,&g_911,&g_911,(void*)0,&g_911,&g_911,(void*)0},{&g_911,&g_911,&g_911,&g_911,&g_911,&g_911,&g_911}},{{(void*)0,&g_911,&g_911,(void*)0,&g_911,&g_911,(void*)0},{&g_911,&g_911,&g_911,&g_911,&g_911,&g_911,&g_911}},{{(void*)0,&g_911,&g_911,(void*)0,&g_911,&g_911,(void*)0},{&g_911,&g_911,&g_911,&g_911,&g_911,&g_911,&g_911}},{{(void*)0,&g_911,&g_911,(void*)0,&g_911,&g_911,(void*)0},{&g_911,&g_911,&g_911,&g_911,&g_911,&g_911,&g_911}},{{(void*)0,&g_911,&g_911,(void*)0,&g_911,&g_911,(void*)0},{&g_911,&g_911,&g_911,&g_911,&g_911,&g_911,&g_911}},{{(void*)0,&g_911,&g_911,(void*)0,&g_911,&g_911,(void*)0},{&g_911,&g_911,&g_911,&g_911,&g_911,&g_911,&g_911}}};



static const int64_t  func_1(void);
static int32_t * func_4(int32_t  p_5, union U6  p_6);
static int32_t  func_7(int8_t * p_8);
static int32_t * func_11(uint16_t  p_12, struct S3  p_13, struct S2  p_14, struct S4  p_15, int8_t * p_16);
static struct S3  func_17(uint16_t  p_18);
static int32_t * func_20(uint8_t  p_21);
static const uint8_t  func_63(uint64_t * const  p_64, const uint32_t  p_65, uint16_t  p_66, int32_t ** const  p_67);
static uint64_t * const  func_68(uint64_t * p_69, struct S2  p_70, int32_t ** p_71, struct S5  p_72, struct S5  p_73);




static const int64_t  func_1(void)
{ 
    uint32_t l_2[1];
    union U6 l_2116 = {0};
    int32_t l_2422 = 0x38FA3FA2L;
    int32_t l_2423 = 0x3A4A9C36L;
    int32_t l_2424 = 0x408F22E0L;
    int32_t l_2425 = 9L;
    int32_t l_2426 = 0x6188C964L;
    int32_t l_2427[7][7] = {{0xB62C2093L,0xB62C2093L,0xFAA99729L,0xAB7CAD8CL,0xFAA99729L,0xB62C2093L,0xB62C2093L},{0xDDBA14C9L,0L,0L,0L,0xDDBA14C9L,0xDDBA14C9L,0L},{0x1CB94732L,(-9L),0x1CB94732L,0xFAA99729L,0xFAA99729L,0x1CB94732L,(-9L)},{0L,0L,0L,0L,0L,0L,0L},{0x1CB94732L,0xFAA99729L,0xFAA99729L,0x1CB94732L,(-9L),0x1CB94732L,0xFAA99729L},{0xDDBA14C9L,0xDDBA14C9L,0L,0L,0L,0xDDBA14C9L,0xDDBA14C9L},{0xB62C2093L,0xFAA99729L,0xAB7CAD8CL,0xFAA99729L,0xB62C2093L,0xB62C2093L,0xFAA99729L}};
    int32_t *l_2431 = (void*)0;
    int32_t *l_2432 = &g_36;
    int32_t *l_2433 = (void*)0;
    int32_t *l_2434 = &g_808.f1.f3;
    int32_t *l_2435 = &g_209;
    int32_t *l_2436 = &g_857;
    int32_t *l_2437[5];
    uint32_t l_2438 = 1UL;
    struct S5 l_2448 = {{0x0AAE40F0C2A9477FLL},{0x62610EB1L,0x0FAA936E0DEAD5DFLL,0xE0254A88E4D90104LL,-8L,0x3BAE4C6D0E1C11DCLL,0x8BL,0x9D67758DL}};
    int16_t l_2462 = 0x3B0EL;
    int8_t l_2475 = 0xAAL;
    struct S3 *l_2543 = &g_2050[0];
    struct S2 *l_2567 = &g_1981;
    struct S2 **l_2566 = &l_2567;
    struct S2 ***l_2565 = &l_2566;
    uint8_t *l_2568 = &g_1524;
    int32_t l_2569 = 0xF5C83600L;
    const uint32_t l_2570 = 0x6B156427L;
    int i, j;
    for (i = 0; i < 1; i++)
        l_2[i] = 18446744073709551615UL;
    for (i = 0; i < 5; i++)
        l_2437[i] = &g_27;
    for (g_3[1] = 0; (g_3[1] >= 0); g_3[1] -= 1)
    { 
        int32_t **l_2413 = &g_242;
        int32_t l_2414 = 0x87A29230L;
        int32_t *l_2415 = &g_77.f1.f3;
        struct S4 l_2416 = {0L};
        int32_t *l_2417 = &g_29;
        int32_t *l_2418 = &g_2050[0].f0.f3;
        int32_t *l_2419 = &g_1766;
        int32_t *l_2420 = &g_209;
        int32_t *l_2421[5][6][6] = {{{&g_246.f1.f3,&g_857,&g_37,&g_3[1],&g_2050[0].f0.f3,&g_1766},{&g_77.f1.f3,(void*)0,&g_27,&g_37,&g_2050[0].f0.f3,&g_1766},{&g_37,&g_857,&g_77.f1.f3,&g_29,&g_209,&g_1766},{(void*)0,&g_77.f1.f3,(void*)0,(void*)0,(void*)0,&g_281[0].f0.f3},{&g_2050[0].f0.f3,&g_27,&g_2050[0].f0.f3,&g_3[3],&g_77.f1.f3,&g_358.f3},{&g_37,&g_2050[0].f0.f3,&g_37,&g_3[1],&g_1766,&g_358.f3}},{{(void*)0,(void*)0,&g_2050[0].f0.f3,&g_808.f1.f3,&g_36,&g_281[0].f0.f3},{&g_37,&g_521[0].f1.f3,(void*)0,&g_37,&g_521[0].f1.f3,&g_1766},{&g_857,&g_36,&g_77.f1.f3,&g_358.f3,(void*)0,&g_1766},{&g_3[1],&g_1766,&g_27,&g_3[3],&g_2050[0].f0.f3,&g_27},{(void*)0,&g_808.f1.f3,&g_281[0].f0.f3,&g_358.f3,&g_281[0].f0.f3,&g_521[0].f1.f3},{&g_36,&g_521[0].f1.f3,&g_358.f3,&g_521[0].f1.f3,&g_358.f3,&g_521[0].f1.f3}},{{&g_1766,&g_358.f3,(void*)0,&g_2050[0].f0.f3,&g_281[0].f0.f3,&g_36},{&g_27,(void*)0,&g_77.f1.f3,&g_29,&g_521[0].f1.f3,&g_27},{(void*)0,(void*)0,&g_808.f1.f3,&g_246.f1.f3,&g_281[0].f0.f3,&g_37},{&g_77.f1.f3,&g_358.f3,&g_281[0].f0.f3,&g_37,&g_358.f3,&g_281[0].f0.f3},{&g_1766,&g_521[0].f1.f3,&g_36,&g_77.f1.f3,&g_281[0].f0.f3,&g_857},{&g_1766,&g_808.f1.f3,&g_246.f1.f3,&g_209,&g_209,&g_36}},{{&g_2050[0].f0.f3,&g_36,&g_246.f1.f3,&g_521[0].f1.f3,&g_521[0].f1.f3,&g_857},{&g_209,&g_808.f1.f3,&g_36,&g_246.f1.f3,&g_29,&g_281[0].f0.f3},{&g_246.f1.f3,&g_29,&g_281[0].f0.f3,&g_1766,&g_808.f1.f3,&g_37},{&g_77.f1.f3,&g_521[0].f1.f3,&g_808.f1.f3,&g_857,&g_36,&g_27},{&g_1766,&g_209,&g_77.f1.f3,&g_857,&g_808.f1.f3,&g_36},{&g_77.f1.f3,&g_281[0].f0.f3,(void*)0,&g_1766,&g_521[0].f1.f3,&g_521[0].f1.f3}},{{&g_246.f1.f3,&g_358.f3,&g_358.f3,&g_246.f1.f3,&g_358.f3,&g_521[0].f1.f3},{&g_209,&g_281[0].f0.f3,&g_281[0].f0.f3,&g_521[0].f1.f3,(void*)0,&g_27},{&g_2050[0].f0.f3,&g_521[0].f1.f3,&g_281[0].f0.f3,&g_209,(void*)0,&g_521[0].f1.f3},{&g_1766,&g_281[0].f0.f3,&g_808.f1.f3,&g_77.f1.f3,&g_358.f3,&g_36},{&g_1766,&g_358.f3,&g_808.f1.f3,&g_37,&g_521[0].f1.f3,&g_36},{&g_77.f1.f3,&g_281[0].f0.f3,(void*)0,&g_246.f1.f3,&g_808.f1.f3,&g_29}}};
        uint32_t l_2428 = 4294967290UL;
        int i, j, k;
    }
    l_2438--;
    for (g_808.f1.f1 = 1; (g_808.f1.f1 <= 6); g_808.f1.f1 += 1)
    { 
        int64_t l_2445[7][1][2] = {{{0L,0L}},{{0xDAA5597FE778CAB6LL,0L}},{{(-1L),0L}},{{0xDAA5597FE778CAB6LL,0L}},{{0L,0xDAA5597FE778CAB6LL}},{{0L,(-1L)}},{{0L,0xDAA5597FE778CAB6LL}}};
        int32_t l_2474 = 0x6E7C2798L;
        int32_t l_2479 = 2L;
        int32_t l_2481 = 0xB9A815CAL;
        int32_t l_2487 = 0x6590AE58L;
        int64_t l_2488 = 4L;
        uint32_t l_2524 = 0x27A87C6DL;
        int32_t l_2527 = (-1L);
        int32_t l_2528 = 5L;
        int32_t l_2529 = 0xBC7E1442L;
        int32_t l_2530 = 0x19E7C880L;
        int32_t l_2531 = (-9L);
        int32_t l_2532 = 0x691A338EL;
        int32_t l_2533 = 0xC8201C83L;
        int32_t l_2534 = 1L;
        int32_t l_2535 = 6L;
        int32_t l_2536 = 0xFBD54981L;
        int32_t l_2537 = 5L;
        int32_t l_2538 = 0xE724FCBAL;
        int32_t l_2539 = 0x045AE305L;
        uint64_t l_2540 = 18446744073709551615UL;
        struct S3 **l_2544 = &g_1312[0];
        int i, j, k;
        if ((safe_div_func_uint64_t_u_u((safe_mod_func_uint8_t_u_u(((((l_2445[0][0][0] < (4294967295UL && (safe_sub_func_uint8_t_u_u((l_2448 , g_77.f1.f3), ((safe_add_func_int8_t_s_s(((safe_add_func_int16_t_s_s((safe_mod_func_int32_t_s_s(((~(safe_lshift_func_int16_t_s_u((((*****g_1565) | ((*l_2435) &= ((*l_2436) = (safe_mod_func_uint64_t_u_u((safe_lshift_func_uint16_t_u_u(((((***g_1865) , 0L) || l_2445[4][0][1]) != 0xAAL), 12)), (-1L)))))) | l_2445[1][0][1]), 2))) <= l_2462), (*l_2432))), l_2445[0][0][0])) , (***g_398)), l_2445[6][0][0])) != 1UL))))) && 0x0D7BL) >= 0xA0L) == (***g_398)), 0xC5L)), 0x8BB4B7038C9CCBE9LL)))
        { 
            struct S5 *l_2472 = &g_521[0];
            int32_t l_2478[5][3] = {{0L,0L,0L},{0x834234BAL,0x834234BAL,0x834234BAL},{0L,0L,0L},{0x834234BAL,0x834234BAL,0x834234BAL},{0L,0L,0L}};
            int16_t l_2480 = (-1L);
            int32_t l_2490 = 8L;
            struct S3 l_2500 = {{4294967295UL,-7L,0x2A2823697F7234B1LL,-1L,0xAA739D2EB056FFAFLL,0x68L,1UL},0x81CE33D9724C560FLL,0x536990EE0F5FFE68LL,-10L,0x7B3CB56FL};
            int i, j;
            for (g_808.f1.f3 = 0; (g_808.f1.f3 <= 6); g_808.f1.f3 += 1)
            { 
                int16_t l_2482[5][7];
                int32_t l_2483 = 0x37788321L;
                int32_t l_2484 = 0xBA3E6C78L;
                int32_t l_2485 = 0x7A88AF21L;
                int32_t l_2489[4] = {0x698FAA82L,0x698FAA82L,0x698FAA82L,0x698FAA82L};
                int i, j;
                for (i = 0; i < 5; i++)
                {
                    for (j = 0; j < 7; j++)
                        l_2482[i][j] = 0L;
                }
                if ((safe_unary_minus_func_int64_t_s(((void*)0 == &l_2462))))
                { 
                    uint64_t *****l_2470 = &g_2466;
                    const int32_t l_2471 = 0x525DA0D2L;
                    int i, j;
                    l_2427[g_808.f1.f3][g_808.f1.f1] &= (safe_sub_func_int64_t_s_s((((*l_2470) = g_2466) == &g_2467), l_2471));
                }
                else
                { 
                    struct S5 **l_2473 = &g_520;
                    int32_t l_2477 = 0xD8259CA7L;
                    int32_t l_2486 = 9L;
                    (*l_2435) ^= (*l_2434);
                    if ((**g_754))
                        break;
                    (*l_2473) = l_2472;
                    if ((*g_242))
                        break;
                    ++g_2491;
                }
                (*l_2436) |= (safe_lshift_func_uint16_t_u_s(((0x937AL == (safe_mul_func_uint16_t_u_u(l_2488, (l_2483 = 0x602AL)))) ^ ((**g_2001) |= (l_2489[0] > l_2478[1][0]))), (((safe_rshift_func_uint16_t_u_s(((((void*)0 == &l_2436) & (**g_516)) ^ l_2480), l_2489[0])) , &l_2424) != (**g_2331))));
                for (g_246.f1.f3 = 0; (g_246.f1.f3 <= 1); g_246.f1.f3 += 1)
                { 
                    int32_t l_2501 = 0x75F7A6B6L;
                    const uint16_t l_2502[6][3][6] = {{{0xBAF9L,0xFE46L,0xB63FL,0x5F8AL,0xA0A5L,0x5998L},{1UL,0xFE46L,65531UL,1UL,0x5CD0L,0UL},{0x73E3L,0xF992L,0xF706L,4UL,65529UL,1UL}},{{0xBAF9L,0x5998L,65529UL,2UL,65529UL,0x5998L},{0xEAFFL,0xF992L,0x7EABL,65529UL,0x5CD0L,65529UL},{65532UL,0xFE46L,5UL,4UL,0xA0A5L,0xCF2EL}},{{0x5E29L,0x8D32L,0x8D7FL,0x7EABL,65527UL,65535UL},{0xB63FL,65529UL,0x4CCDL,0UL,0x8D7FL,0xC17BL},{0xFE46L,0x1DBEL,0x8D32L,0xF992L,0x8D7FL,65534UL}},{{1UL,65529UL,0xAAEEL,5UL,65527UL,0x8D32L},{65529UL,0x8D32L,0x7DECL,0UL,0xABE0L,0xABE0L},{5UL,0x8D32L,0x8D32L,5UL,65527UL,0x4CCDL}},{{0x7EABL,65529UL,0xC17BL,1UL,0x8D7FL,65535UL},{65529UL,0x1DBEL,0UL,0x5CD0L,0x8D7FL,0xABE0L},{0xF706L,65529UL,65535UL,0xF992L,65527UL,0UL}},{{65531UL,0x8D32L,0xAAEEL,1UL,0xABE0L,0x1DBEL},{0xB63FL,0x8D32L,0UL,0xB63FL,65527UL,0xC17BL},{5UL,65529UL,65535UL,0xF706L,0x8D7FL,0x4CCDL}}};
                    uint32_t l_2509[5] = {0UL,0UL,0UL,0UL,0UL};
                    int i, j, k;
                    l_2501 = ((**g_2001) && (l_2500 , 0x64L));
                    (*g_754) = func_20((l_2502[4][1][4] == (safe_sub_func_uint16_t_u_u((((*g_391) = (safe_mul_func_int8_t_s_s((safe_div_func_int32_t_s_s(0x0FD5F6D0L, (l_2509[1] ^ ((void*)0 != g_2510[0][0])))), (((((((safe_mul_func_int8_t_s_s(((g_1561 = ((**g_1662) = (safe_sub_func_int8_t_s_s(l_2502[0][2][4], ((l_2500.f0.f2 & 4L) ^ 0xB225E58BL))))) || 0L), (**g_399))) & 0xE83BECEC8463474CLL) | (*l_2432)) | 0L) , l_2500.f0.f1) || 1L) || (*g_391))))) | (*g_242)), 0x7E17L))));
                    l_2479 &= ((*g_242) = (func_17((safe_sub_func_uint64_t_u_u((+((((void*)0 != g_2519[3][0][3]) | (safe_mul_func_int16_t_s_s((**g_470), (5UL || (((*l_2432) = (safe_mod_func_int32_t_s_s(((*l_2435) |= ((*g_2330) == ((((1L && g_2050[0].f2) & 0L) >= (*l_2436)) , (*g_2330)))), 0x760AA9BEL))) > 0L))))) != 0x8C5895F3D7D98B94LL)), 0x71E3B8AF1E28275DLL))) , l_2502[4][1][4]));
                }
            }
            (*g_754) = &l_2427[6][1];
        }
        else
        { 
            l_2524--;
        }
        if ((*g_1634))
            continue;
        ++l_2540;
        (*l_2544) = l_2543;
    }
    (**g_754) = (safe_mod_func_uint64_t_u_u((l_2116 , (safe_mod_func_uint16_t_u_u(((g_281[0].f0.f4 , (*g_1097)) , (safe_lshift_func_uint16_t_u_u((0UL & (safe_mod_func_int16_t_s_s((safe_rshift_func_uint16_t_u_u((safe_mod_func_uint32_t_u_u((safe_div_func_uint16_t_u_u((safe_add_func_int8_t_s_s(0L, ((*l_2436) > ((safe_mod_func_uint8_t_u_u(((*l_2568) = ((safe_mul_func_uint8_t_u_u((((void*)0 != l_2565) < (-1L)), (***g_398))) >= (**g_516))), 0x52L)) < (**g_1662))))), 3L)), (*****g_1565))), l_2569)), (*l_2434)))), 13))), 0xA363L))), (*g_2469)));
    return l_2570;
}



static int32_t * func_4(int32_t  p_5, union U6  p_6)
{ 
    struct S5 l_2117 = {{0x4F5774D2AD05B3B6LL},{1UL,0L,0UL,0x9D6240C4L,-7L,9L,0xBEF27779L}};
    int16_t *****l_2118 = (void*)0;
    const struct S4 *** const *l_2178 = (void*)0;
    int32_t *l_2193 = &g_521[0].f1.f3;
    struct S3 **l_2202 = (void*)0;
    int32_t l_2211[7] = {0L,0L,0x97E97340L,0L,0L,0x97E97340L,0L};
    int32_t *l_2241 = &g_521[0].f1.f3;
    int32_t *l_2242 = (void*)0;
    int32_t *l_2243 = &g_246.f1.f3;
    int32_t *l_2244 = &l_2117.f1.f3;
    int32_t *l_2245 = &g_281[0].f0.f3;
    int32_t *l_2246[6][3] = {{&g_246.f1.f3,&g_358.f3,&g_3[1]},{&g_246.f1.f3,&g_246.f1.f3,&g_358.f3},{&g_521[0].f1.f3,&g_358.f3,&g_358.f3},{&g_358.f3,(void*)0,&g_3[1]},{&g_521[0].f1.f3,(void*)0,&g_521[0].f1.f3},{&g_246.f1.f3,&g_358.f3,&g_3[1]}};
    uint64_t l_2247 = 0xD6A1D81846CF1F86LL;
    struct S3 l_2250 = {{0xE0455E82L,-1L,18446744073709551615UL,-9L,0x13A09A508459D8AALL,0x87L,0xAC5E7A40L},0x4C64F2D8B73B3AB4LL,1UL,0x16L,0xFAC58A1BL};
    uint64_t l_2261 = 2UL;
    uint64_t *l_2264 = (void*)0;
    uint64_t *l_2265 = (void*)0;
    uint64_t *l_2266 = &g_58;
    uint32_t *l_2267 = (void*)0;
    uint32_t *l_2268 = &g_358.f0;
    struct S2 *l_2296 = &g_152;
    int32_t l_2382 = 0xE9326980L;
    int i, j;
    if ((l_2117 , (**g_754)))
    { 
        int16_t **l_2119[7][2][5] = {{{&g_911,&g_911,&g_911,&g_911,&g_911},{(void*)0,(void*)0,(void*)0,(void*)0,(void*)0}},{{&g_911,&g_911,&g_911,&g_911,&g_911},{(void*)0,(void*)0,(void*)0,(void*)0,(void*)0}},{{&g_911,&g_911,&g_911,&g_911,&g_911},{(void*)0,(void*)0,(void*)0,(void*)0,(void*)0}},{{&g_911,&g_911,&g_911,&g_911,&g_911},{(void*)0,(void*)0,(void*)0,(void*)0,(void*)0}},{{&g_911,&g_911,&g_911,&g_911,&g_911},{(void*)0,(void*)0,(void*)0,(void*)0,(void*)0}},{{&g_911,&g_911,&g_911,&g_911,&g_911},{(void*)0,(void*)0,(void*)0,(void*)0,(void*)0}},{{&g_911,&g_911,&g_911,&g_911,&g_911},{(void*)0,(void*)0,(void*)0,(void*)0,(void*)0}}};
        struct S4 l_2124 = {0x3439D6F4693715CDLL};
        int16_t *****l_2125 = &g_908[0][0][2];
        uint16_t l_2139[5] = {0UL,0UL,0UL,0UL,0UL};
        int32_t l_2144 = 0x6ADB2F3DL;
        int32_t l_2149 = 0x87D282E3L;
        uint8_t l_2150[3];
        int8_t * const *l_2156[2][4] = {{&g_9,&g_9,&g_9,&g_9},{&g_9,&g_9,&g_9,&g_9}};
        uint64_t l_2191 = 0xF524283DBFA8D9A8LL;
        int32_t l_2209 = 4L;
        int32_t l_2210 = 0x454707D7L;
        int32_t l_2212[1];
        int i, j, k;
        for (i = 0; i < 3; i++)
            l_2150[i] = 6UL;
        for (i = 0; i < 1; i++)
            l_2212[i] = (-3L);
        (*g_758) = l_2117.f0;
        (*g_242) |= ((l_2118 = l_2118) == &g_908[0][4][1]);
        (*g_242) = ((void*)0 != l_2119[5][0][0]);
        for (g_358.f1 = 8; (g_358.f1 != (-22)); g_358.f1 = safe_sub_func_uint16_t_u_u(g_358.f1, 3))
        { 
            struct S4 l_2123 = {0xEC2C04DDAF140B35LL};
            int32_t l_2140 = 0x548BA029L;
            union U7 l_2155 = {0x1BL};
            uint8_t l_2170 = 254UL;
            struct S1 l_2190[6][7][4] = {{{{8UL,0UL,0xD90DD552L},{1UL,255UL,4294967295UL},{0x0D84L,0xABL,4294967293UL},{0x8B9EL,0UL,6UL}},{{0xEC2FL,251UL,0x178D71A0L},{65534UL,2UL,0x9EAA0380L},{65534UL,2UL,0x9EAA0380L},{65534UL,2UL,0x9EAA0380L}},{{65534UL,2UL,0x9EAA0380L},{0xEC2FL,251UL,0x178D71A0L},{0x8B9EL,0UL,6UL},{1UL,255UL,4294967295UL}},{{0x3F67L,0x25L,8UL},{65534UL,2UL,0x9EAA0380L},{0x0D84L,0xABL,4294967293UL},{8UL,0UL,0xD90DD552L}},{{65535UL,255UL,4294967291UL},{0x1703L,0UL,0x9312A2FDL},{65535UL,255UL,4294967291UL},{8UL,0UL,0xD90DD552L}},{{0x0D84L,0xABL,4294967293UL},{65534UL,2UL,0x9EAA0380L},{0x3F67L,0x25L,8UL},{1UL,255UL,4294967295UL}},{{0x8B9EL,0UL,6UL},{0xEC2FL,251UL,0x178D71A0L},{65534UL,2UL,0x9EAA0380L},{65534UL,2UL,0x9EAA0380L}}},{{{9UL,255UL,4294967286UL},{9UL,255UL,4294967286UL},{65534UL,2UL,0x9EAA0380L},{65535UL,255UL,4294967291UL}},{{0x8B9EL,0UL,6UL},{0x86E7L,255UL,0UL},{0x3F67L,0x25L,8UL},{0xEC2FL,251UL,0x178D71A0L}},{{0x0D84L,0xABL,4294967293UL},{0x3F67L,0x25L,8UL},{65535UL,255UL,4294967291UL},{0x3F67L,0x25L,8UL}},{{65535UL,255UL,4294967291UL},{0x3F67L,0x25L,8UL},{0x0D84L,0xABL,4294967293UL},{0xEC2FL,251UL,0x178D71A0L}},{{0x3F67L,0x25L,8UL},{0x86E7L,255UL,0UL},{0x8B9EL,0UL,6UL},{65535UL,255UL,4294967291UL}},{{65534UL,2UL,0x9EAA0380L},{9UL,255UL,4294967286UL},{9UL,255UL,4294967286UL},{65534UL,2UL,0x9EAA0380L}},{{65534UL,2UL,0x9EAA0380L},{0xEC2FL,251UL,0x178D71A0L},{0x8B9EL,0UL,6UL},{1UL,255UL,4294967295UL}}},{{{0x3F67L,0x25L,8UL},{65534UL,2UL,0x9EAA0380L},{0x0D84L,0xABL,4294967293UL},{8UL,0UL,0xD90DD552L}},{{65535UL,255UL,4294967291UL},{0x1703L,0UL,0x9312A2FDL},{65535UL,255UL,4294967291UL},{8UL,0UL,0xD90DD552L}},{{0x0D84L,0xABL,4294967293UL},{65534UL,2UL,0x9EAA0380L},{0x3F67L,0x25L,8UL},{1UL,255UL,4294967295UL}},{{0x8B9EL,0UL,6UL},{0xEC2FL,251UL,0x178D71A0L},{65534UL,2UL,0x9EAA0380L},{65534UL,2UL,0x9EAA0380L}},{{9UL,255UL,4294967286UL},{9UL,255UL,4294967286UL},{65534UL,2UL,0x9EAA0380L},{65535UL,255UL,4294967291UL}},{{0x8B9EL,0UL,6UL},{0x86E7L,255UL,0UL},{0x3F67L,0x25L,8UL},{0xEC2FL,251UL,0x178D71A0L}},{{0x0D84L,0xABL,4294967293UL},{0x3F67L,0x25L,8UL},{65535UL,255UL,4294967291UL},{0x3F67L,0x25L,8UL}}},{{{65535UL,255UL,4294967291UL},{0x3F67L,0x25L,8UL},{0x0D84L,0xABL,4294967293UL},{0xEC2FL,251UL,0x178D71A0L}},{{0x3F67L,0x25L,8UL},{0x86E7L,255UL,0UL},{0x8B9EL,0UL,6UL},{65535UL,255UL,4294967291UL}},{{65534UL,2UL,0x9EAA0380L},{9UL,255UL,4294967286UL},{9UL,255UL,4294967286UL},{65534UL,2UL,0x9EAA0380L}},{{65534UL,2UL,0x9EAA0380L},{0xEC2FL,251UL,0x178D71A0L},{0x8B9EL,0UL,6UL},{1UL,255UL,4294967295UL}},{{0x3F67L,0x25L,8UL},{65534UL,2UL,0x9EAA0380L},{0x0D84L,0xABL,4294967293UL},{8UL,0UL,0xD90DD552L}},{{65535UL,255UL,4294967291UL},{0x1703L,0UL,0x9312A2FDL},{65535UL,255UL,4294967291UL},{8UL,0UL,0xD90DD552L}},{{0x0D84L,0xABL,4294967293UL},{65534UL,2UL,0x9EAA0380L},{0x3F67L,0x25L,8UL},{1UL,255UL,4294967295UL}}},{{{0x8B9EL,0UL,6UL},{0xEC2FL,251UL,0x178D71A0L},{65534UL,2UL,0x9EAA0380L},{65534UL,2UL,0x9EAA0380L}},{{9UL,255UL,4294967286UL},{9UL,255UL,4294967286UL},{65534UL,2UL,0x9EAA0380L},{65535UL,255UL,4294967291UL}},{{0x8B9EL,0UL,6UL},{0x86E7L,255UL,0UL},{0x3F67L,0x25L,8UL},{0xEC2FL,251UL,0x178D71A0L}},{{0x0D84L,0xABL,4294967293UL},{0x3F67L,0x25L,8UL},{65535UL,255UL,4294967291UL},{0x3F67L,0x25L,8UL}},{{65535UL,255UL,4294967291UL},{0x3F67L,0x25L,8UL},{0x0D84L,0xABL,4294967293UL},{0xEC2FL,251UL,0x178D71A0L}},{{0x3F67L,0x25L,8UL},{0x86E7L,255UL,0UL},{0x8B9EL,0UL,6UL},{65535UL,255UL,4294967291UL}},{{65534UL,2UL,0x9EAA0380L},{9UL,255UL,4294967286UL},{9UL,255UL,4294967286UL},{65534UL,2UL,0x9EAA0380L}}},{{{65534UL,2UL,0x9EAA0380L},{0xEC2FL,251UL,0x178D71A0L},{0x8B9EL,0UL,6UL},{1UL,255UL,4294967295UL}},{{0x3F67L,0x25L,8UL},{65534UL,2UL,0x9EAA0380L},{0x0D84L,0xABL,4294967293UL},{8UL,0UL,0xD90DD552L}},{{65535UL,255UL,4294967291UL},{0x1703L,0UL,0x9312A2FDL},{65535UL,255UL,4294967291UL},{8UL,0UL,0xD90DD552L}},{{0x0D84L,0xABL,4294967293UL},{65534UL,2UL,0x9EAA0380L},{0x3F67L,0x25L,8UL},{1UL,255UL,4294967295UL}},{{0x8B9EL,0UL,6UL},{0xEC2FL,251UL,0x178D71A0L},{65534UL,2UL,0x9EAA0380L},{65534UL,2UL,0x9EAA0380L}},{{9UL,255UL,4294967286UL},{9UL,255UL,4294967286UL},{65534UL,2UL,0x9EAA0380L},{65535UL,255UL,4294967291UL}},{{0x8B9EL,0UL,6UL},{0x86E7L,255UL,0UL},{0x3F67L,0x25L,8UL},{0xEC2FL,251UL,0x178D71A0L}}}};
            struct S3 **l_2201 = &g_1312[1];
            int32_t l_2208 = 0xEA3161F6L;
            int32_t l_2213 = 0xC813BED6L;
            int32_t l_2214 = 0x6104541DL;
            int32_t l_2215 = 0L;
            int32_t l_2216[2][3];
            uint32_t l_2217 = 4294967295UL;
            int i, j, k;
            for (i = 0; i < 2; i++)
            {
                for (j = 0; j < 3; j++)
                    l_2216[i][j] = (-1L);
            }
            if (p_5)
                break;
        }
    }
    else
    { 
        struct S2 *l_2236[6] = {(void*)0,(void*)0,&g_1981,(void*)0,(void*)0,&g_1981};
        struct S2 **l_2235[6][1];
        int32_t l_2237 = 0x893D1EF5L;
        int i, j;
        for (i = 0; i < 6; i++)
        {
            for (j = 0; j < 1; j++)
                l_2235[i][j] = &l_2236[2];
        }
        (*g_242) = (safe_add_func_int32_t_s_s((safe_lshift_func_int8_t_s_u((l_2235[2][0] != g_154), 6)), (l_2237 >= (((*l_2193) = (((!(g_33[2][1] >= (((((((**g_399) = (g_281[0].f4 > (((safe_mul_func_uint16_t_u_u(0UL, (l_2237 || (-1L)))) <= (*l_2193)) , (****g_1999)))) || (**g_399)) < (*l_2193)) || 0x14E1L) || 7UL) , 1UL))) , p_5) , (*l_2193))) <= l_2237))));
    }
    l_2247++;
    (*g_833) = l_2117.f0;
    (*l_2244) |= (((*l_2268) = ((*l_2243) = ((p_5 || ((*l_2266) = ((l_2250 , g_210) , ((*l_2245) ^ ((safe_mul_func_int8_t_s_s((safe_add_func_uint32_t_u_u((safe_mul_func_int16_t_s_s((((++(*****g_1565)) && ((safe_sub_func_int32_t_s_s(l_2261, (safe_add_func_uint16_t_u_u((*l_2193), p_5)))) , (*l_2193))) , (*l_2241)), p_5)), (*l_2193))), 0x00L)) , (**g_1662)))))) , 0x38880B8EL))) >= 0L);
    for (g_36 = 0; (g_36 <= (-23)); g_36 = safe_sub_func_int8_t_s_s(g_36, 6))
    { 
        int8_t l_2283 = 7L;
        int32_t l_2289 = 0x1F4ECE1DL;
        int32_t l_2362 = 0xC68FB98AL;
        int32_t l_2364 = 0x8E814776L;
        int32_t l_2365 = 9L;
        int32_t l_2368 = 4L;
        int32_t l_2370 = 0L;
        int32_t l_2371 = 0x07AC83EEL;
        int32_t l_2374 = 1L;
        int32_t l_2375 = 0x275BE45FL;
        int32_t l_2376 = 7L;
        int32_t l_2377 = (-1L);
        int32_t l_2378 = 0xB7EC15BCL;
        int32_t l_2381 = 0L;
        struct S4 l_2396 = {0x556798BCA3924B4BLL};
        struct S1 l_2406 = {0x1538L,0xE9L,0x99FA525EL};
        for (g_246.f0.f0 = 0; (g_246.f0.f0 > (-16)); g_246.f0.f0--)
        { 
            int64_t l_2273 = 9L;
            int16_t **l_2282 = &g_911;
            int32_t l_2288[5][4][1] = {{{0L},{(-5L)},{0L},{(-5L)}},{{0L},{(-5L)},{0L},{(-5L)}},{{0L},{(-5L)},{0L},{(-5L)}},{{0L},{(-5L)},{0L},{(-5L)}},{{0L},{(-5L)},{0L},{(-5L)}}};
            struct S4 l_2293[1] = {{0L}};
            int32_t ***l_2334[7] = {&g_1351,&g_1351,(void*)0,&g_1351,&g_1351,&g_1351,&g_1351};
            int32_t **** const l_2333 = &l_2334[6];
            uint64_t l_2385 = 18446744073709551615UL;
            int64_t l_2409 = (-1L);
            int32_t *l_2412 = &g_209;
            int i, j, k;
            (*l_2193) = (l_2273 >= ((safe_rshift_func_uint8_t_u_u(((0x200EB90ACB3B04CBLL == ((1L > (((*l_2245) = ((((safe_div_func_uint8_t_u_u((safe_rshift_func_uint8_t_u_u(g_2003, 6)), ((safe_add_func_uint32_t_u_u((l_2282 != ((*g_833) , l_2282)), 0x02CF8D8CL)) , (*g_9)))) < p_5) >= l_2283) && p_5)) , 0xBEBA5108L)) & 1UL)) <= p_5), 4)) < (**g_516)));
            (*g_754) = func_20(p_5);
            if (p_5)
                break;
            if (p_5)
            { 
                int32_t l_2286 = 0xB3088214L;
                int32_t l_2287 = 0x05A4FDE0L;
                struct S2 **l_2299 = &l_2296;
                struct S2 ***l_2298 = &l_2299;
                struct S2 ****l_2297[1][2];
                struct S2 *****l_2300 = &l_2297[0][1];
                int64_t *l_2357 = &g_521[0].f0.f0;
                int64_t **l_2356 = &l_2357;
                int32_t l_2361 = 0x56FB42CDL;
                int8_t l_2363 = 2L;
                int32_t l_2366 = 0L;
                int32_t l_2367 = 0x16A63AFEL;
                int32_t l_2369 = 0x92015246L;
                int32_t l_2372 = 0xC856440DL;
                int32_t l_2373 = 0x5E83AB96L;
                int32_t l_2379 = (-5L);
                int32_t l_2380 = 0xA3AFB41FL;
                int32_t l_2383 = 0xD9B4CE71L;
                int32_t l_2384[1];
                int i, j;
                for (i = 0; i < 1; i++)
                {
                    for (j = 0; j < 2; j++)
                        l_2297[i][j] = &l_2298;
                }
                for (i = 0; i < 1; i++)
                    l_2384[i] = 0L;
                if ((safe_add_func_uint64_t_u_u(0UL, p_5)))
                { 
                    (*l_2193) ^= (**g_754);
                    if ((*g_391))
                        break;
                }
                else
                { 
                    uint32_t l_2290 = 1UL;
                    struct S2 *l_2295 = &g_549[2];
                    struct S2 **l_2294 = &l_2295;
                    --l_2290;
                    (**g_754) = (**g_754);
                    if (l_2288[4][2][0])
                        continue;
                    (***g_1865) = l_2293[0];
                    (*g_391) &= (((*l_2294) = &g_549[3]) != l_2296);
                }
                (*l_2300) = l_2297[0][1];
                for (l_2250.f0.f4 = 9; (l_2250.f0.f4 > 13); l_2250.f0.f4 = safe_add_func_uint8_t_u_u(l_2250.f0.f4, 8))
                { 
                    uint8_t *l_2305 = &g_23;
                    uint16_t *l_2312 = (void*)0;
                    uint16_t *l_2313 = (void*)0;
                    uint16_t *l_2314 = &g_1561;
                    int32_t l_2329 = 5L;
                    struct S1 l_2355 = {65535UL,0x96L,4294967286UL};
                    int16_t *l_2358 = &g_210;
                    (**g_754) &= (safe_div_func_uint8_t_u_u(((*l_2305) = 1UL), ((safe_sub_func_int32_t_s_s(1L, ((safe_div_func_uint64_t_u_u(((safe_rshift_func_uint16_t_u_s(((*l_2314) |= ((*g_1663) = 0x2BE4L)), ((safe_lshift_func_int8_t_s_s((safe_rshift_func_int8_t_s_u(((0xAD64B722L & (safe_mul_func_int16_t_s_s((safe_mul_func_int16_t_s_s(((safe_sub_func_int16_t_s_s((safe_add_func_int32_t_s_s(l_2293[0].f0, (safe_lshift_func_uint8_t_u_u((l_2329 ^ (((g_555 , g_2330) != l_2333) && l_2286)), p_5)))), p_5)) > p_5), 6L)), g_549[1].f0.f0))) != 4294967287UL), 7)), 4)) > 0x36B35D527B391B31LL))) , l_2283), l_2329)) < 0xA2069265L))) ^ l_2286)));
                    p_5 = (safe_lshift_func_uint16_t_u_s(((*g_1663) = ((safe_lshift_func_uint16_t_u_u((safe_rshift_func_uint8_t_u_s(((*l_2305) |= ((safe_sub_func_uint64_t_u_u((safe_div_func_int16_t_s_s(((safe_mod_func_uint64_t_u_u((safe_lshift_func_uint8_t_u_u((safe_add_func_int8_t_s_s((safe_mod_func_int32_t_s_s(((*l_2243) = ((l_2329 = l_2283) , ((safe_lshift_func_int16_t_s_s((l_2288[3][2][0] = l_2329), ((*l_2358) = (l_2283 <= ((l_2355 , l_2356) == (void*)0))))) & (*g_391)))), 4L)), l_2355.f2)), p_5)), p_5)) & p_5), 4UL)), p_5)) == p_5)), 6)), 8)) < (*l_2193))), l_2273));
                }
                for (g_808.f1.f4 = 0; (g_808.f1.f4 >= (-27)); g_808.f1.f4 = safe_sub_func_int64_t_s_s(g_808.f1.f4, 7))
                { 
                    if (p_5)
                        break;
                }
                ++l_2385;
            }
            else
            { 
                uint8_t *l_2394 = &g_1600;
                int32_t l_2401 = (-4L);
                int32_t l_2410[4];
                int32_t *l_2411 = (void*)0;
                int i;
                for (i = 0; i < 4; i++)
                    l_2410[i] = 0xD90F9F75L;
                for (g_246.f1.f1 = 0; (g_246.f1.f1 < (-18)); --g_246.f1.f1)
                { 
                    struct S4 l_2390 = {0xB1D0A08CAD66C60CLL};
                    uint8_t **l_2395 = &l_2394;
                    (***g_1865) = l_2390;
                    (*l_2241) = (safe_mul_func_uint8_t_u_u(g_246.f1.f5, l_2378));
                    (*l_2244) = (~(&g_23 == ((*l_2395) = l_2394)));
                }
                l_2396 = l_2293[0];
                l_2411 = func_20((safe_div_func_uint16_t_u_u((safe_add_func_uint32_t_u_u(p_5, l_2401)), ((g_568 = ((safe_mul_func_int16_t_s_s(l_2376, p_5)) <= ((safe_lshift_func_uint16_t_u_u((((*l_2268) = (l_2406 , (((safe_sub_func_uint8_t_u_u(((18446744073709551615UL > (((l_2288[0][3][0] = ((l_2401 ^ (*g_1663)) && l_2409)) , g_1524) == p_5)) , l_2288[4][0][0]), p_5)) == (*g_1663)) ^ l_2410[1]))) || p_5), 6)) | (*g_9)))) | p_5))));
                return l_2412;
            }
        }
    }
    return (*g_754);
}



static int32_t  func_7(int8_t * p_8)
{ 
    int8_t l_19 = 0xB7L;
    struct S2 l_1367 = {{0xD4AFL,255UL,5UL},253UL};
    struct S4 l_1368 = {0xD4F85BD2D5B2C8DALL};
    int32_t *l_2115 = &g_2050[0].f0.f3;
    (*g_754) = (l_2115 = func_11(g_10, func_17(l_19), l_1367, l_1368, p_8));
    return (*g_1634);
}



static int32_t * func_11(uint16_t  p_12, struct S3  p_13, struct S2  p_14, struct S4  p_15, int8_t * p_16)
{ 
    int32_t * const **l_1376 = (void*)0;
    int32_t * const ***l_1375 = &l_1376;
    struct S3 l_1377 = {{4294967295UL,-1L,0x3F1E04BA42F20248LL,-3L,7L,-2L,0x7822C190L},0xE3FC3F7C343FAAC5LL,0UL,0x0EL,0x390DAFC1L};
    uint64_t *l_1378 = &g_453;
    int8_t ****l_1383 = &g_398;
    int8_t *****l_1382 = &l_1383;
    int32_t *l_1394 = &g_3[1];
    union U6 l_1401 = {0};
    uint64_t l_1423[1];
    struct S4 l_1424 = {1L};
    uint32_t ****l_1435 = &g_684;
    int32_t l_1443 = 0x5DF801FCL;
    int32_t l_1444 = 0x101D64E5L;
    int32_t l_1447 = 0x13054721L;
    int32_t l_1450 = 0x92CF1243L;
    int64_t l_1477 = 0x66F4D84B194A2779LL;
    int8_t l_1482 = 0x21L;
    int32_t l_1483 = (-7L);
    int32_t l_1491[6][3][5] = {{{1L,0x4A03880AL,0x4A03880AL,1L,1L},{0x65B04D6BL,1L,0xB040A486L,0L,0L},{0xFC8CCA0CL,0x3BB4AC96L,1L,(-1L),0x65B04D6BL}},{{1L,0x21993847L,0x3D3877E8L,0L,0x4A03880AL},{0x1ED46003L,0x89F57330L,(-1L),1L,0x89F57330L},{1L,0x3BB4AC96L,0xFC8CCA0CL,0x21993847L,0xA966A2C1L}},{{0x3BB4AC96L,0L,0xFC8CCA0CL,0x4A1E2932L,0xFC8CCA0CL},{0xA966A2C1L,0xA966A2C1L,(-1L),0x7572B26BL,0L},{(-1L),0L,0x3D3877E8L,1L,0x7572B26BL}},{{0x7572B26BL,0L,1L,0x4A1E2932L,0xBA25C161L},{0x1ED46003L,0L,0xB040A486L,0x89F57330L,0L},{0L,0xA966A2C1L,0x4A03880AL,0L,0x7572B26BL}},{{0x65B04D6BL,0L,(-1L),0L,0xD5192FCAL},{0x65B04D6BL,0x3BB4AC96L,0xB02BF923L,0x3BB4AC96L,0x65B04D6BL},{0L,0x89F57330L,0x3D3877E8L,0xBA25C161L,0xA966A2C1L}},{{0x1ED46003L,0x21993847L,0L,1L,0x21993847L},{0x7572B26BL,0x3BB4AC96L,0xBDB7ADFAL,0x89F57330L,0xA966A2C1L},{(-1L),1L,0xFC8CCA0CL,0x3DED4387L,0x65B04D6BL}}};
    int8_t *l_1525 = &g_712;
    int8_t l_1526 = 0xAEL;
    uint8_t *l_1542 = &g_1524;
    const uint16_t l_1543 = 0xB810L;
    uint32_t *****l_1567 = &g_1566;
    int32_t l_1611 = 0x48F3B01CL;
    int32_t l_1793 = 0x476B0553L;
    union U7 l_1842[5] = {{0xC4L},{0xC4L},{0xC4L},{0xC4L},{0xC4L}};
    int64_t l_1849 = 0xC64CCD465E6915A0LL;
    struct S1 **l_1909 = (void*)0;
    struct S5 l_1911 = {{0L},{0x2E5CD0DDL,1L,18446744073709551614UL,0xB1006A31L,0x40F84E3EF32B0D06LL,0xC2L,0x7B15B9B1L}};
    int16_t l_1927 = (-1L);
    const uint32_t l_1955 = 1UL;
    uint64_t * const * const l_1958 = &l_1378;
    uint64_t * const * const *l_1957 = &l_1958;
    uint64_t * const * const **l_1956 = &l_1957;
    uint32_t l_1984 = 1UL;
    struct S5 **l_1987 = &g_520;
    int32_t l_2025[4];
    int i, j, k;
    for (i = 0; i < 1; i++)
        l_1423[i] = 0x73D3E339CEF5FB0ALL;
    for (i = 0; i < 4; i++)
        l_2025[i] = 0xA9BD200BL;
    if ((safe_add_func_int64_t_s_s((safe_mod_func_uint32_t_u_u(((safe_sub_func_uint64_t_u_u((((*l_1375) = (void*)0) == ((*g_833) , &g_1351)), ((l_1377.f0.f3 = (l_1377 , l_1377.f0.f3)) ^ ((((*l_1378) |= 0UL) <= ((safe_sub_func_uint32_t_u_u(((***g_684) = p_14.f0.f0), 0x61A4FF62L)) & l_1377.f1)) != l_1377.f0.f2)))) < p_13.f0.f2), p_13.f0.f4)), 0xF558D4B4DBC0FC49LL)))
    { 
        int8_t *****l_1381 = (void*)0;
        if ((((l_1382 = l_1381) != (g_77.f1 , &l_1383)) != 9UL))
        { 
            uint16_t *l_1388 = &g_535;
            int32_t l_1391[6] = {0xC75FA01EL,0xC75FA01EL,0x8BE50142L,0xC75FA01EL,0xC75FA01EL,0x8BE50142L};
            struct S5 *l_1392[2];
            struct S5 **l_1393 = &l_1392[0];
            int i;
            for (i = 0; i < 2; i++)
                l_1392[i] = &g_77;
            (*g_391) ^= ((safe_rshift_func_int8_t_s_s(((*p_16) & ((++(*l_1388)) , l_1377.f3)), 3)) >= (l_1391[2] < (**g_470)));
            (*l_1393) = l_1392[0];
            return l_1394;
        }
        else
        { 
            struct S4 l_1395[1][7][4] = {{{{-1L},{-1L},{0x577C59EF9A39BD7CLL},{1L}},{{-1L},{1L},{0x18618323E09BDA7CLL},{-5L}},{{0x5137947D3CAE4748LL},{0x18618323E09BDA7CLL},{1L},{0x18618323E09BDA7CLL}},{{1L},{0x18618323E09BDA7CLL},{0x5137947D3CAE4748LL},{-5L}},{{0x18618323E09BDA7CLL},{1L},{-1L},{1L}},{{0x577C59EF9A39BD7CLL},{-1L},{-1L},{0x577C59EF9A39BD7CLL}},{{0x577C59EF9A39BD7CLL},{-5L},{-1L},{-1L}}}};
            int i, j, k;
            (*g_758) = l_1395[0][4][3];
            for (g_77.f1.f3 = 12; (g_77.f1.f3 < 6); g_77.f1.f3--)
            { 
                int32_t *l_1398 = &g_281[0].f0.f3;
                int32_t **l_1399 = &l_1394;
                (*l_1399) = ((*g_754) = l_1398);
            }
        }
    }
    else
    { 
        int16_t ***l_1405 = (void*)0;
        int32_t l_1409 = 0x00CBBCB7L;
        struct S5 l_1410 = {{0x494060CB21B904C3LL},{4294967287UL,0xC3A1D1F685517897LL,0x47569D2CD103FB12LL,0x05EBD153L,0xC4C64525E9659E06LL,0xDFL,1UL}};
        int32_t l_1445 = 5L;
        int32_t l_1446 = (-9L);
        int32_t l_1449 = 0xD08FF6C7L;
        int32_t l_1451[2][5];
        uint32_t l_1452 = 18446744073709551612UL;
        uint32_t ****l_1468[1][1];
        uint16_t l_1493 = 0x826DL;
        int32_t *l_1513 = &g_29;
        int i, j;
        for (i = 0; i < 2; i++)
        {
            for (j = 0; j < 5; j++)
                l_1451[i][j] = (-1L);
        }
        for (i = 0; i < 1; i++)
        {
            for (j = 0; j < 1; j++)
                l_1468[i][j] = &g_684;
        }
        for (g_358.f1 = 0; (g_358.f1 <= 1); g_358.f1 += 1)
        { 
            int32_t *l_1406 = &g_358.f3;
            struct S1 l_1422 = {0x3FAEL,7UL,0x53433720L};
            int32_t l_1448 = 0xCD454E23L;
            int32_t l_1475 = 0x9CE4C33DL;
            int32_t l_1478 = 0L;
            int32_t l_1479 = 3L;
            int32_t l_1480 = 0x32D6A692L;
            int32_t l_1481 = (-1L);
            int32_t l_1484 = 0x9AB022A8L;
            int32_t l_1485 = (-1L);
            int32_t l_1486 = 0xE111C075L;
            int32_t l_1487 = 0x3A4DF764L;
            int32_t l_1488 = 0x942700B2L;
            int32_t l_1489 = 0x19D805D5L;
            int32_t l_1490 = 1L;
            int32_t l_1492 = 0x8BB5F1B6L;
            for (l_1377.f1 = 0; (l_1377.f1 <= 2); l_1377.f1 += 1)
            { 
                struct S4 l_1400 = {-10L};
                union U6 l_1402 = {0};
                int16_t * const *l_1404 = &g_911;
                int16_t * const **l_1403 = &l_1404;
                (*g_242) = (l_1400 , ((**g_754) = (((l_1401 , l_1402) , l_1403) == l_1405)));
                for (p_12 = 0; (p_12 <= 2); p_12 += 1)
                { 
                    return l_1406;
                }
            }
            for (g_246.f1.f1 = 1; (g_246.f1.f1 >= 0); g_246.f1.f1 -= 1)
            { 
                uint32_t *l_1420 = &g_184;
                if ((0x5BL > 0x3BL))
                { 
                    struct S4 l_1411 = {0x15B82D5726C9EE57LL};
                    int i, j;
                    l_1409 = (safe_sub_func_int32_t_s_s(g_33[g_246.f1.f1][(g_358.f1 + 1)], p_13.f0.f6));
                    (*g_758) = (l_1410 , l_1411);
                }
                else
                { 
                    if ((*g_242))
                        break;
                }
                for (g_29 = 0; (g_29 <= 2); g_29 += 1)
                { 
                    int64_t *l_1421 = &g_246.f0.f0;
                    int i, j, k;
                    l_1423[0] = ((safe_rshift_func_uint8_t_u_u((safe_add_func_int32_t_s_s((safe_lshift_func_int16_t_s_s((g_33[g_29][(g_246.f1.f1 + 1)] ^= (safe_rshift_func_uint16_t_u_s((&g_184 != l_1420), 8))), 4)), (((*l_1421) = (*l_1406)) == 1UL))), p_14.f0.f1)) > (l_1422 , (g_808.f1.f1 = ((p_13.f0.f6 == 65526UL) == p_13.f1))));
                    (*g_758) = l_1424;
                }
            }
        }
    }
    (*g_242) &= ((*l_1394) , (safe_lshift_func_uint8_t_u_s((((((*l_1525) = ((((safe_mul_func_int8_t_s_s(((***g_398) = ((safe_sub_func_uint16_t_u_u((((*g_686) == (***l_1435)) , ((-2L) == (safe_sub_func_int64_t_s_s((l_1401 , ((*l_1394) , ((safe_mod_func_uint32_t_u_u((p_13.f0.f2 , p_13.f0.f6), (*g_687))) <= (***g_684)))), p_14.f0.f0)))), 0xD372L)) <= g_1524)), 255UL)) | (*l_1394)) | 18446744073709551606UL) | p_13.f0.f0)) , p_13.f0.f6) , l_1401) , (*l_1394)), l_1526)));
    (*g_242) &= (*l_1394);
    return (*g_754);
}



static struct S3  func_17(uint16_t  p_18)
{ 
    uint8_t *l_22 = &g_23;
    int32_t *l_42 = &g_3[1];
    int32_t **l_41 = &l_42;
    uint16_t l_935 = 0xE930L;
    int32_t l_957 = 0x1C1FAE3BL;
    int32_t l_959 = 0x7135BEF4L;
    struct S4 **l_988 = &g_833;
    int8_t ***l_1026 = &g_399;
    uint64_t l_1075 = 1UL;
    struct S5 * const *l_1119 = &g_520;
    struct S5 * const **l_1118 = &l_1119;
    int16_t l_1170 = 0x2497L;
    uint32_t l_1177[4][2] = {{0xD39A978FL,4294967294UL},{0xD39A978FL,4294967294UL},{0xD39A978FL,4294967294UL},{0xD39A978FL,4294967294UL}};
    int32_t *l_1227 = &l_959;
    int8_t l_1232 = (-5L);
    struct S3 l_1247 = {{0x85C67E7FL,0xE5BE8CF3655D2F98LL,0xD46CA2FCD2F279E1LL,1L,0x38B0777EC205F58BLL,0x48L,0x90D3B503L},-1L,0x776666A1F6D3784ELL,0x57L,0x44556689L};
    int8_t l_1259 = 0xF4L;
    int16_t *****l_1262 = (void*)0;
    int8_t l_1281 = 0x4CL;
    int32_t *l_1291[2];
    int32_t **l_1290[6][1][2] = {{{&l_1291[1],&l_1291[1]}},{{&l_1291[1],&l_1291[1]}},{{&l_1291[1],&l_1291[1]}},{{&l_1291[1],&l_1291[1]}},{{&l_1291[1],&l_1291[1]}},{{&l_1291[1],&l_1291[1]}}};
    struct S3 *l_1308 = (void*)0;
    struct S3 **l_1307 = &l_1308;
    struct S3 **l_1313 = (void*)0;
    struct S3 l_1314 = {{0x9FD0C185L,-4L,0x1434B719CB39A5E2LL,0x470BA5CEL,0L,5L,4294967288UL},-1L,0xC88155BE03668EA4LL,-1L,0UL};
    uint32_t l_1331 = 4294967292UL;
    int32_t l_1366[7] = {0x600EB299L,0x600EB299L,(-1L),0x600EB299L,0x600EB299L,(-1L),0x600EB299L};
    int i, j, k;
    for (i = 0; i < 2; i++)
        l_1291[i] = &g_130;
lbl_1077:
    (*l_41) = func_20(((*l_22)++));
    for (g_37 = 0; (g_37 >= (-4)); g_37 = safe_sub_func_int64_t_s_s(g_37, 5))
    { 
        int32_t l_52 = 0x35EE8DA5L;
        int32_t ** const l_886 = &l_42;
        int16_t ***l_907 = (void*)0;
        int16_t ****l_906 = &l_907;
        struct S3 *l_940 = &g_281[0];
        int8_t ***l_945 = &g_399;
        struct S4 l_950 = {1L};
        int32_t l_958[4] = {6L,6L,6L,6L};
        int16_t ****l_1016 = &g_909;
        struct S1 **l_1078 = (void*)0;
        struct S4 **l_1081[1][2];
        struct S5 **l_1117 = (void*)0;
        struct S5 ***l_1116 = &l_1117;
        int32_t *l_1156[4][7] = {{&g_3[3],&g_3[3],&g_358.f3,&g_281[0].f0.f3,&g_246.f1.f3,&g_281[0].f0.f3,&g_358.f3},{&g_3[3],&g_3[3],&g_358.f3,&g_281[0].f0.f3,&g_246.f1.f3,&g_281[0].f0.f3,&g_358.f3},{&g_3[3],&g_3[3],&g_358.f3,&g_281[0].f0.f3,&g_246.f1.f3,&g_281[0].f0.f3,&g_358.f3},{&g_3[3],&g_3[3],&g_358.f3,&g_281[0].f0.f3,&g_246.f1.f3,&g_808.f1.f3,&g_3[3]}};
        int8_t l_1175 = 0x02L;
        uint32_t l_1196[3];
        struct S4 ***l_1211 = &l_1081[0][0];
        struct S4 **l_1212 = &g_758;
        int64_t *l_1220[3][7];
        uint16_t l_1225 = 1UL;
        uint8_t *l_1226 = &g_567;
        uint32_t l_1236 = 18446744073709551615UL;
        int16_t *****l_1263 = &l_906;
        union U7 *l_1278 = &g_555;
        int64_t l_1286 = (-10L);
        struct S3 ***l_1309 = (void*)0;
        struct S3 ***l_1310[3];
        const struct S0 *l_1327 = &g_281[0].f0;
        int8_t ****l_1363 = &l_1026;
        int i, j;
        for (i = 0; i < 1; i++)
        {
            for (j = 0; j < 2; j++)
                l_1081[i][j] = &g_758;
        }
        for (i = 0; i < 3; i++)
            l_1196[i] = 0x113587F7L;
        for (i = 0; i < 3; i++)
        {
            for (j = 0; j < 7; j++)
                l_1220[i][j] = &g_77.f1.f1;
        }
        for (i = 0; i < 3; i++)
            l_1310[i] = (void*)0;
        for (p_18 = (-19); (p_18 != 28); p_18++)
        { 
            struct S2 l_74 = {{0x7171L,0UL,0x36F42B88L},0x27L};
            struct S5 l_76 = {{0x23B5E53D9B4DC16DLL},{1UL,-1L,0x1BCB00F8C8FF6971LL,0x5BA91867L,0x7EFFEB3B2B9CE035LL,-10L,4294967287UL}};
            int32_t l_904 = 0x66C003BEL;
            for (g_36 = 0; (g_36 <= (-12)); g_36--)
            { 
                uint16_t l_49 = 0xB454L;
                int32_t **l_75[2];
                int8_t l_924 = 9L;
                int i;
                for (i = 0; i < 2; i++)
                    l_75[i] = &l_42;
                l_49--;
                if (l_52)
                    continue;
                for (g_34 = 18; (g_34 <= (-8)); g_34--)
                { 
                    uint64_t *l_57[7][3][6] = {{{&g_58,&g_58,&g_58,&g_58,&g_58,&g_58},{&g_58,&g_58,&g_58,&g_58,&g_58,&g_58},{(void*)0,&g_58,(void*)0,&g_58,&g_58,&g_58}},{{&g_58,(void*)0,(void*)0,(void*)0,&g_58,&g_58},{&g_58,(void*)0,&g_58,(void*)0,&g_58,&g_58},{(void*)0,&g_58,&g_58,&g_58,&g_58,&g_58}},{{&g_58,&g_58,&g_58,(void*)0,&g_58,&g_58},{&g_58,&g_58,&g_58,(void*)0,&g_58,&g_58},{&g_58,&g_58,(void*)0,&g_58,&g_58,&g_58}},{{&g_58,&g_58,&g_58,&g_58,&g_58,&g_58},{&g_58,&g_58,&g_58,&g_58,&g_58,&g_58},{&g_58,(void*)0,&g_58,&g_58,&g_58,(void*)0}},{{&g_58,(void*)0,&g_58,&g_58,&g_58,&g_58},{&g_58,&g_58,&g_58,&g_58,&g_58,&g_58},{&g_58,&g_58,&g_58,&g_58,&g_58,(void*)0}},{{&g_58,&g_58,&g_58,&g_58,&g_58,&g_58},{&g_58,(void*)0,&g_58,&g_58,(void*)0,&g_58},{&g_58,&g_58,&g_58,(void*)0,&g_58,&g_58}},{{&g_58,&g_58,&g_58,(void*)0,&g_58,&g_58},{&g_58,(void*)0,&g_58,&g_58,(void*)0,(void*)0},{(void*)0,&g_58,&g_58,(void*)0,&g_58,&g_58}}};
                    uint8_t *l_902 = &g_839.f1;
                    uint8_t *l_903[3][6] = {{&g_152.f1,(void*)0,(void*)0,&l_74.f1,&l_74.f1,(void*)0},{&l_74.f1,&l_74.f1,(void*)0,(void*)0,&g_152.f1,(void*)0},{(void*)0,&g_152.f1,(void*)0,&g_152.f1,(void*)0,(void*)0}};
                    uint16_t *l_905 = &g_535;
                    uint32_t l_925 = 1UL;
                    uint16_t l_926 = 6UL;
                    int64_t *l_927 = (void*)0;
                    int64_t *l_928 = &g_281[0].f1;
                    int i, j, k;
                }
            }
            return g_281[0];
        }
        for (g_358.f2 = 0; (g_358.f2 == 54); g_358.f2 = safe_add_func_int64_t_s_s(g_358.f2, 7))
        { 
            int16_t l_931[5] = {5L,5L,5L,5L,5L};
            int32_t *l_938 = &g_521[0].f1.f3;
            int32_t l_953 = 0x2BC93914L;
            int32_t l_955[1][1];
            uint16_t l_1021 = 0x9D83L;
            union U6 *l_1095 = &g_839;
            union U6 **l_1094 = &l_1095;
            struct S5 **l_1115 = &g_520;
            struct S5 ***l_1114[2];
            uint8_t l_1125[1][7];
            uint16_t l_1137 = 65534UL;
            int i, j;
            for (i = 0; i < 1; i++)
            {
                for (j = 0; j < 1; j++)
                    l_955[i][j] = 0xC001BE04L;
            }
            for (i = 0; i < 2; i++)
                l_1114[i] = &l_1115;
            for (i = 0; i < 1; i++)
            {
                for (j = 0; j < 7; j++)
                    l_1125[i][j] = 255UL;
            }
        }
        for (g_209 = 0; (g_209 == (-3)); g_209 = safe_sub_func_int32_t_s_s(g_209, 8))
        { 
            int8_t l_1146 = 1L;
            struct S2 l_1151[5][7] = {{{{65535UL,247UL,0UL},255UL},{{65535UL,247UL,0UL},255UL},{{65535UL,247UL,0UL},255UL},{{65535UL,247UL,0UL},255UL},{{65535UL,247UL,0UL},255UL},{{65535UL,247UL,0UL},255UL},{{65535UL,247UL,0UL},255UL}},{{{0x8051L,253UL,1UL},247UL},{{0x8051L,253UL,1UL},247UL},{{0x8051L,253UL,1UL},247UL},{{0x8051L,253UL,1UL},247UL},{{0x8051L,253UL,1UL},247UL},{{0x8051L,253UL,1UL},247UL},{{0x8051L,253UL,1UL},247UL}},{{{65535UL,247UL,0UL},255UL},{{65535UL,247UL,0UL},255UL},{{65535UL,247UL,0UL},255UL},{{65535UL,247UL,0UL},255UL},{{65535UL,247UL,0UL},255UL},{{65535UL,247UL,0UL},255UL},{{65535UL,247UL,0UL},255UL}},{{{0x8051L,253UL,1UL},247UL},{{0x8051L,253UL,1UL},247UL},{{0x8051L,253UL,1UL},247UL},{{0x8051L,253UL,1UL},247UL},{{0x8051L,253UL,1UL},247UL},{{0x8051L,253UL,1UL},247UL},{{0x8051L,253UL,1UL},247UL}},{{{65535UL,247UL,0UL},255UL},{{65535UL,247UL,0UL},255UL},{{65535UL,247UL,0UL},255UL},{{65535UL,247UL,0UL},255UL},{{65535UL,247UL,0UL},255UL},{{65535UL,247UL,0UL},255UL},{{65535UL,247UL,0UL},255UL}}};
            struct S4 l_1157 = {0x90032F6E4F029831LL};
            const int32_t *l_1158 = &l_959;
            int i, j;
            (*g_754) = (*l_886);
            l_1146 ^= ((*l_42) = 1L);
            (*g_833) = (**l_988);
            for (g_29 = 5; (g_29 != 13); g_29++)
            { 
                uint64_t l_1165[2][3][2] = {{{18446744073709551615UL,18446744073709551615UL},{18446744073709551615UL,18446744073709551615UL},{18446744073709551615UL,18446744073709551615UL}},{{18446744073709551615UL,3UL},{18446744073709551615UL,18446744073709551615UL},{3UL,18446744073709551615UL}}};
                struct S5 ** const *l_1174 = &l_1117;
                int32_t l_1176 = 0xD1D21C06L;
                int i, j, k;
                if (p_18)
                { 
                    l_1156[3][4] = ((*l_886) = func_20((p_18 == ((safe_lshift_func_uint8_t_u_s((l_1151[3][5] , (g_281[0].f0.f6 <= p_18)), 5)) < (safe_add_func_uint32_t_u_u((p_18 || ((-2L) || (safe_mod_func_uint8_t_u_u(p_18, 0x81L)))), l_1151[3][5].f1))))));
                }
                else
                { 
                    const int32_t **l_1159 = &l_1158;
                    (*g_833) = l_1157;
                    (*l_42) |= 1L;
                    if (p_18)
                        break;
                    (*l_1159) = l_1158;
                }
                for (g_130 = 0; (g_130 >= (-4)); g_130--)
                { 
                    struct S5 ***l_1173 = &l_1117;
                    int8_t *l_1192 = (void*)0;
                    int8_t *l_1193 = (void*)0;
                    int8_t *l_1194[7][1];
                    uint64_t *l_1197[3];
                    int32_t l_1198[3][2][7] = {{{0xAB83C407L,0xDE72C430L,0xDE72C430L,0xAB83C407L,(-3L),(-1L),(-1L)},{0x9E137028L,1L,0x1F9A5E9AL,1L,0x9E137028L,1L,0x1F9A5E9AL}},{{(-3L),0xAB83C407L,0xDE72C430L,0xDE72C430L,0xAB83C407L,(-3L),(-1L)},{0x0AA4772EL,5L,0x0AA4772EL,1L,0x0AA4772EL,5L,0x0AA4772EL}},{{(-3L),0xDE72C430L,(-1L),0xAB83C407L,0xAB83C407L,(-1L),0xDE72C430L},{0x9E137028L,5L,0x1F9A5E9AL,5L,0x9E137028L,5L,0x1F9A5E9AL}}};
                    int i, j, k;
                    for (i = 0; i < 7; i++)
                    {
                        for (j = 0; j < 1; j++)
                            l_1194[i][j] = &g_452;
                    }
                    for (i = 0; i < 3; i++)
                        l_1197[i] = &g_358.f2;
                    (*g_391) = (safe_sub_func_int16_t_s_s((((((p_18 > (((!(**g_754)) ^ (l_1165[0][0][1] ^= (-1L))) && (safe_mul_func_uint8_t_u_u((safe_add_func_int16_t_s_s(p_18, l_1170)), ((((((safe_add_func_uint8_t_u_u(((l_1173 != l_1174) > l_1165[0][1][0]), (*l_42))) > p_18) > p_18) == 1UL) || l_1175) & p_18))))) , p_18) == p_18) > l_1176) , 0x299CL), l_1177[3][0]));
                    if (p_18)
                        goto lbl_1077;
                    l_1158 = (void*)0;
                    l_1198[1][1][4] ^= (safe_rshift_func_int16_t_s_s(((g_246.f1.f2 |= (safe_mod_func_int16_t_s_s((safe_div_func_uint8_t_u_u((((l_1176 = ((4UL == (g_535 > (((*l_1119) == &g_77) & ((safe_lshift_func_uint16_t_u_u((safe_sub_func_uint16_t_u_u((((safe_div_func_uint8_t_u_u((safe_rshift_func_int8_t_s_s(((**l_41) = 1L), (safe_unary_minus_func_int32_t_s(p_18)))), 255UL)) , g_521[0].f0.f0) | (-2L)), 0x5E5DL)), p_18)) == p_18)))) | p_18)) <= l_1196[2]) && p_18), 0x40L)), p_18))) ^ p_18), 0));
                    if (l_1198[1][0][2])
                        continue;
                }
            }
        }
    }
    return l_1314;
}



static int32_t * func_20(uint8_t  p_21)
{ 
    int32_t *l_26 = &g_27;
    int32_t *l_28[2];
    uint16_t l_38 = 1UL;
    int i;
    for (i = 0; i < 2; i++)
        l_28[i] = (void*)0;
    ++g_30;
    --l_38;
    return l_26;
}



static const uint8_t  func_63(uint64_t * const  p_64, const uint32_t  p_65, uint16_t  p_66, int32_t ** const  p_67)
{ 
    int32_t *l_887 = &g_281[0].f0.f3;
    int32_t *l_888 = &g_209;
    int32_t *l_889[5][4] = {{&g_246.f1.f3,&g_246.f1.f3,&g_281[0].f0.f3,&g_857},{&g_857,&g_3[1],&g_281[0].f0.f3,&g_3[1]},{&g_246.f1.f3,&g_521[0].f1.f3,(void*)0,&g_281[0].f0.f3},{&g_3[1],&g_521[0].f1.f3,&g_521[0].f1.f3,&g_3[1]},{&g_521[0].f1.f3,&g_3[1],&g_246.f1.f3,&g_857}};
    int16_t l_890 = 0x2A8FL;
    uint32_t l_891 = 0UL;
    uint32_t l_894 = 4294967295UL;
    struct S5 l_899 = {{0xD8205BB46A3EEEBBLL},{3UL,-1L,0x71D24C113D2F0CE6LL,0x60162704L,0x2CF8A4EAC62C1A3DLL,-3L,1UL}};
    const int32_t *l_901 = &g_808.f1.f3;
    int i, j;
    --l_891;
    l_894 = ((*l_887) = ((*l_888) = 0xEA698791L));
    for (g_77.f1.f6 = 0; (g_77.f1.f6 < 42); g_77.f1.f6 = safe_add_func_int64_t_s_s(g_77.f1.f6, 7))
    { 
        const int32_t *l_900 = &g_246.f1.f3;
        for (g_358.f0 = 0; (g_358.f0 >= 60); g_358.f0 = safe_add_func_int8_t_s_s(g_358.f0, 1))
        { 
            (*l_887) &= 0x0D5FF3F9L;
        }
        (*l_888) |= 0xEC5F985CL;
        l_901 = (l_899 , l_900);
    }
    return p_65;
}



static uint64_t * const  func_68(uint64_t * p_69, struct S2  p_70, int32_t ** p_71, struct S5  p_72, struct S5  p_73)
{ 
    uint32_t l_78 = 0x4FF34EAFL;
    int32_t l_129 = 0x02CAF5ADL;
    int32_t l_176 = 0x7046C616L;
    struct S4 l_187[2][1] = {{{0x721F199CA37C2147LL}},{{0x721F199CA37C2147LL}}};
    struct S4 l_202 = {-8L};
    int32_t *l_207[5][1] = {{&g_77.f1.f3},{&l_176},{&g_77.f1.f3},{&l_176},{&g_77.f1.f3}};
    int64_t l_208[6][1];
    int8_t *l_258 = &g_35;
    struct S2 l_294 = {{65535UL,255UL,0x226A998CL},0x79L};
    struct S5 *l_312 = &g_246;
    struct S5 **l_311[3][7][2] = {{{&l_312,&l_312},{&l_312,&l_312},{&l_312,&l_312},{&l_312,&l_312},{&l_312,&l_312},{&l_312,&l_312},{&l_312,&l_312}},{{&l_312,&l_312},{&l_312,&l_312},{&l_312,&l_312},{&l_312,&l_312},{&l_312,&l_312},{&l_312,&l_312},{&l_312,&l_312}},{{&l_312,&l_312},{&l_312,&l_312},{&l_312,&l_312},{&l_312,&l_312},{&l_312,&l_312},{&l_312,&l_312},{&l_312,&l_312}}};
    uint8_t l_372[5] = {1UL,1UL,1UL,1UL,1UL};
    int8_t ***l_496 = &g_399;
    uint64_t * const l_499 = &g_453;
    struct S3 l_512 = {{0x935297C7L,0x4EAE438FCF7AB8CBLL,1UL,0x36C391E9L,0x9982AC0DE20CBC91LL,0L,0UL},0xC2A37C8F8841D4A1LL,0xC18D580F7F7A8F22LL,-1L,18446744073709551614UL};
    struct S3 l_513 = {{0xCD630E2FL,9L,0xE1D37EA1967A0202LL,0x4C1E1B94L,1L,0x1AL,4UL},0x6510CD305ED13A6DLL,0x09361D42F2E42B0ELL,-2L,18446744073709551606UL};
    struct S0 l_518 = {4294967295UL,0xF9EA63000EFABA7ELL,0x9A16FEA69118A96CLL,0xDDB49700L,0xD4C7561F73E5979DLL,0L,4294967288UL};
    int32_t l_587 = 0x5DE775A5L;
    uint32_t l_616 = 4294967295UL;
    const uint32_t ***l_690 = (void*)0;
    union U7 *l_701 = &g_555;
    int16_t l_734 = 0xF7E7L;
    uint8_t l_749 = 0x92L;
    int16_t *l_766 = &g_445;
    union U6 l_813 = {0};
    struct S0 *l_820 = (void*)0;
    uint32_t l_826 = 0xBB94DEE1L;
    struct S4 **l_832[1];
    int64_t *l_835 = &g_808.f1.f4;
    int64_t **l_834 = &l_835;
    union U6 *l_837 = &l_813;
    union U6 **l_836 = &l_837;
    union U6 *l_838 = &g_839;
    uint16_t l_875 = 0x5C4BL;
    int i, j, k;
    for (i = 0; i < 6; i++)
    {
        for (j = 0; j < 1; j++)
            l_208[i][j] = 1L;
    }
    for (i = 0; i < 1; i++)
        l_832[i] = &g_758;
    if (l_78)
    { 
        int8_t *l_83 = &g_35;
        const int32_t *l_85 = &g_36;
        const int32_t **l_84[3];
        int32_t l_90 = 0x49FF5904L;
        int8_t *l_163 = &g_35;
        int8_t **l_203 = (void*)0;
        struct S4 l_228 = {0x820917177AA3E9DALL};
        uint16_t l_230 = 0x338CL;
        struct S2 ***l_259 = (void*)0;
        int16_t *l_269 = &g_33[2][1];
        struct S1 l_298 = {0x000EL,9UL,0xB93748A7L};
        struct S3 l_300 = {{0xB8007DCDL,0x6C5632800E8F7104LL,4UL,1L,0xF5C43558DE3D5871LL,0x23L,1UL},0xAAFF6A0F1A0B109ELL,8UL,0xADL,0xC2FBD015L};
        const int32_t l_315 = 0L;
        struct S0 *l_357 = &g_358;
        int32_t l_384 = 0L;
        int32_t l_386 = 0xF843F08FL;
        int8_t ***l_401 = &g_399;
        int32_t * const *l_413 = &g_391;
        int32_t *l_444[6] = {&l_176,&l_176,&l_176,&l_176,&l_176,&l_176};
        int16_t l_449[5][3] = {{0x823CL,1L,0xD3E0L},{0x5DBAL,1L,0x5DBAL},{0x2C00L,0x823CL,0xD3E0L},{0x2C00L,0x2C00L,0x823CL},{0x5DBAL,0x823CL,0x823CL}};
        int32_t l_450 = 0x07B7CA47L;
        uint64_t l_456[3][4] = {{0x35F985DE2BA32941LL,0x0118D315408E3F8CLL,4UL,4UL},{3UL,3UL,0x35F985DE2BA32941LL,4UL},{0x4E62406EB5C0F2CFLL,0x0118D315408E3F8CLL,0x4E62406EB5C0F2CFLL,0x35F985DE2BA32941LL}};
        int i, j;
        for (i = 0; i < 3; i++)
            l_84[i] = &l_85;
        if ((safe_lshift_func_int16_t_s_u(((safe_mod_func_uint8_t_u_u(g_77.f1.f5, ((*l_83) = p_70.f0.f0))) , (p_71 == l_84[1])), (&g_23 == (void*)0))))
        { 
            int32_t l_91 = 0x18219F00L;
            struct S3 l_149[4] = {{{0xA64F93B8L,0xCEEBA6CA5C4174CELL,0x6276A10C0C6297A4LL,0x5DDAB54DL,0x951EFE91F0B04548LL,8L,0x70141F53L},0x7158421D5CA3CFAALL,0UL,-1L,0UL},{{0xA64F93B8L,0xCEEBA6CA5C4174CELL,0x6276A10C0C6297A4LL,0x5DDAB54DL,0x951EFE91F0B04548LL,8L,0x70141F53L},0x7158421D5CA3CFAALL,0UL,-1L,0UL},{{0xA64F93B8L,0xCEEBA6CA5C4174CELL,0x6276A10C0C6297A4LL,0x5DDAB54DL,0x951EFE91F0B04548LL,8L,0x70141F53L},0x7158421D5CA3CFAALL,0UL,-1L,0UL},{{0xA64F93B8L,0xCEEBA6CA5C4174CELL,0x6276A10C0C6297A4LL,0x5DDAB54DL,0x951EFE91F0B04548LL,8L,0x70141F53L},0x7158421D5CA3CFAALL,0UL,-1L,0UL}};
            const int8_t * const l_161 = &g_35;
            int32_t *l_174 = &g_77.f1.f3;
            int32_t **l_173 = &l_174;
            int32_t ***l_172 = &l_173;
            int32_t *l_177 = &l_90;
            int32_t *l_178 = &l_129;
            int32_t *l_179 = &l_129;
            int32_t *l_180 = &g_29;
            int32_t *l_181 = &l_149[3].f0.f3;
            int32_t *l_182 = &g_77.f1.f3;
            int32_t *l_183[3];
            struct S4 *l_188 = (void*)0;
            struct S4 *l_189 = &g_77.f0;
            int i;
            for (i = 0; i < 3; i++)
                l_183[i] = &l_176;
lbl_95:
            for (g_77.f1.f6 = 0; (g_77.f1.f6 >= 59); ++g_77.f1.f6)
            { 
                int32_t *l_94 = (void*)0;
                p_72.f1.f3 ^= ((((safe_sub_func_int8_t_s_s((g_34 == ((((l_90 = l_78) & l_91) != 1L) | ((safe_rshift_func_int8_t_s_u(0x57L, 3)) & 0x6DL))), (((*l_83) ^= (((&l_85 == (void*)0) >= l_78) <= l_91)) , 0xFDL))) , p_72.f0.f0) , (-1L)) | l_78);
            }
            for (p_72.f1.f1 = 2; (p_72.f1.f1 >= 0); p_72.f1.f1 -= 1)
            { 
                uint32_t l_105 = 4UL;
                int8_t *l_110[3][4][7] = {{{&g_35,(void*)0,&g_35,(void*)0,&g_35,&g_35,(void*)0},{&g_35,&g_35,&g_35,(void*)0,(void*)0,&g_10,&g_10},{&g_10,&g_35,&g_35,&g_35,&g_35,(void*)0,&g_10},{&g_35,(void*)0,&g_10,&g_10,&g_35,&g_10,(void*)0}},{{&g_35,&g_35,&g_10,&g_35,(void*)0,(void*)0,(void*)0},{&g_35,&g_10,(void*)0,&g_10,(void*)0,(void*)0,&g_10},{&g_10,(void*)0,&g_10,&g_10,(void*)0,&g_35,&g_35},{(void*)0,(void*)0,(void*)0,&g_35,&g_35,(void*)0,&g_35}},{{&g_10,&g_10,(void*)0,&g_10,&g_35,&g_35,&g_10},{&g_35,&g_10,(void*)0,&g_35,(void*)0,(void*)0,(void*)0},{&g_35,&g_10,(void*)0,&g_10,(void*)0,(void*)0,&g_10},{&g_10,(void*)0,&g_10,&g_10,(void*)0,&g_35,&g_35}}};
                struct S4 l_111 = {0x13F5BBDA6677A2EFLL};
                int32_t l_134 = 3L;
                int32_t *l_135 = &l_134;
                int32_t *l_136 = (void*)0;
                uint16_t l_137 = 0x9F5EL;
                struct S2 *l_151 = &g_152;
                struct S2 **l_150[3][3] = {{&l_151,&l_151,&l_151},{&l_151,&l_151,&l_151},{&l_151,&l_151,&l_151}};
                int i, j, k;
                for (p_73.f1.f6 = 0; (p_73.f1.f6 <= 2); p_73.f1.f6 += 1)
                { 
                    uint64_t * const l_96 = &g_58;
                    int i;
                    l_84[p_73.f1.f6] = (void*)0;
                    if (p_72.f1.f3)
                        goto lbl_95;
                    return l_96;
                }
                g_29 = ((safe_sub_func_uint8_t_u_u(((g_77.f1.f4 >= ((((g_77.f1.f3 > (safe_add_func_uint64_t_u_u(g_29, (((((safe_mod_func_int8_t_s_s((-9L), (safe_add_func_int16_t_s_s(l_105, (safe_mod_func_int64_t_s_s(1L, (safe_add_func_int16_t_s_s(g_58, l_91)))))))) == g_77.f1.f4) , 0xF82EC59DL) , &g_35) != l_110[0][2][3])))) ^ g_77.f1.f1) >= 0UL) || (-8L))) | (**p_71)), l_105)) , 0x40A49417L);
                g_77.f0 = l_111;
                for (p_73.f1.f1 = 2; (p_73.f1.f1 >= 0); p_73.f1.f1 -= 1)
                { 
                    int32_t *l_112[7][5] = {{&l_90,&g_3[1],&l_90,&l_90,&g_77.f1.f3},{&g_36,&g_3[1],&l_90,&l_90,&l_90},{&g_37,(void*)0,&g_37,&g_36,&g_36},{(void*)0,&l_90,&l_90,&l_90,(void*)0},{&g_3[1],&l_90,&l_90,&l_90,&g_36},{&g_77.f1.f3,&g_3[1],&l_90,&g_36,&g_27},{&l_90,&l_90,&g_36,&l_90,&g_36}};
                    int i, j;
                    p_73.f1.f3 = g_33[p_73.f1.f1][p_73.f1.f1];
                    p_73.f1.f3 = (safe_add_func_int8_t_s_s(((0x45AB6B2BL > (+(safe_sub_func_uint8_t_u_u(l_111.f0, p_72.f1.f2)))) , (safe_add_func_int32_t_s_s((!(safe_add_func_uint64_t_u_u((safe_mod_func_int8_t_s_s(((*l_83) |= (safe_sub_func_int64_t_s_s((safe_mod_func_int32_t_s_s(l_111.f0, p_73.f0.f0)), g_23))), l_91)), 0x27731F37730FBAA5LL))), (*l_85)))), g_77.f1.f4));
                    ++g_131;
                }
                l_137++;
                for (p_73.f0.f0 = 2; (p_73.f0.f0 >= 0); p_73.f0.f0 -= 1)
                { 
                    struct S2 *l_141 = (void*)0;
                    struct S2 **l_140 = &l_141;
                    int32_t **l_143 = &l_135;
                    int32_t ***l_142[4] = {&l_143,&l_143,&l_143,&l_143};
                    uint8_t *l_146[6][3][2] = {{{(void*)0,&g_23},{&g_23,&g_23},{(void*)0,&g_23}},{{&g_23,&g_23},{(void*)0,&g_23},{&g_23,&g_23}},{{(void*)0,&g_23},{&g_23,&g_23},{(void*)0,&g_23}},{{&g_23,&g_23},{(void*)0,&g_23},{&g_23,&g_23}},{{(void*)0,&g_23},{&g_23,&g_23},{(void*)0,&g_23}},{{&g_23,&g_23},{(void*)0,&g_23},{&g_23,&g_23}}};
                    struct S2 ***l_153 = &l_150[2][0];
                    int8_t **l_162 = &l_83;
                    uint32_t *l_175 = &l_78;
                    int i, j, k;
                    (*l_140) = &p_70;
                    p_71 = p_71;
                    l_134 = ((safe_mul_func_int8_t_s_s(p_73.f1.f6, ((--p_70.f1) <= (((l_149[3] , ((((*l_153) = l_150[2][0]) != g_154) , (((*p_71) != ((*l_143) = func_20(((safe_mul_func_int16_t_s_s((safe_mul_func_uint8_t_u_u((safe_sub_func_int32_t_s_s((l_161 == (l_163 = ((*l_162) = &g_35))), p_73.f1.f3)), 0UL)), (*l_135))) || g_10)))) != 1UL))) ^ 0xF4834D8CL) && g_152.f0.f2)))) & p_72.f1.f3);
                    (**l_173) &= ((safe_add_func_uint32_t_u_u(g_29, (*l_85))) <= (((*l_85) , (((65535UL || ((safe_sub_func_int32_t_s_s((safe_mod_func_uint8_t_u_u((((*l_175) ^= ((safe_lshift_func_int16_t_s_u(((l_172 != (void*)0) || p_70.f1), g_152.f0.f0)) & 3L)) && 8UL), g_131)), g_77.f1.f6)) > 0xD2C1439D1B266F61LL)) , 0x83L) <= p_72.f1.f0)) < l_176));
                }
            }
            g_184++;
            (*l_189) = l_187[1][0];
            (*l_189) = p_72.f0;
        }
        else
        { 
            int16_t *l_196 = &g_33[1][0];
            uint8_t *l_197 = &g_23;
            int8_t **l_204[2];
            int32_t l_219 = 0x63B6AFA1L;
            int8_t l_226[7];
            union U7 l_241 = {255UL};
            int32_t l_248[4] = {0x5540A51DL,0x5540A51DL,0x5540A51DL,0x5540A51DL};
            struct S5 ** const l_314 = &l_312;
            struct S2 *l_325 = &l_294;
            struct S2 **l_324 = &l_325;
            uint32_t *l_343 = &g_77.f1.f6;
            uint32_t *l_346 = &l_300.f0.f6;
            int32_t l_379 = 0xC5EA47B8L;
            uint8_t l_387[4] = {0UL,0UL,0UL,0UL};
            int32_t **l_416 = &l_207[1][0];
            int64_t l_417[4] = {1L,1L,1L,1L};
            int16_t l_451 = 0x5E9AL;
            int i;
            for (i = 0; i < 2; i++)
                l_204[i] = &l_83;
            for (i = 0; i < 7; i++)
                l_226[i] = 1L;
        }
        for (l_300.f0.f2 = 0; (l_300.f0.f2 <= 5); l_300.f0.f2 += 1)
        { 
            int32_t l_457 = 0xED04451DL;
            int32_t l_462 = 0L;
            int8_t ***l_467 = &g_399;
            int32_t l_483 = 1L;
            int32_t l_484 = 1L;
            int32_t l_485 = (-1L);
            uint64_t * const l_500 = (void*)0;
            int i;
            (*g_391) = (-3L);
            if ((**p_71))
                continue;
            for (g_77.f0.f0 = 0; (g_77.f0.f0 <= 0); g_77.f0.f0 += 1)
            { 
                uint8_t l_464[5];
                const int16_t * const l_474 = &g_475;
                const int16_t * const *l_473 = &l_474;
                int32_t l_477 = (-1L);
                int32_t l_478 = 4L;
                int32_t l_479 = 0xA1E393B0L;
                int32_t l_480 = 2L;
                int32_t l_481 = 0xAB8874ABL;
                int32_t l_482 = (-5L);
                int8_t *l_495 = &g_452;
                uint64_t * const l_498[7][1][2] = {{{(void*)0,&l_456[0][0]}},{{&l_456[2][2],&l_456[2][1]}},{{&l_456[2][1],&l_456[2][2]}},{{&l_456[0][0],(void*)0}},{{&l_456[0][0],&l_456[2][2]}},{{&l_456[2][1],&l_456[2][1]}},{{&l_456[2][2],&l_456[0][0]}}};
                int i, j, k;
                for (i = 0; i < 5; i++)
                    l_464[i] = 1UL;
                for (g_23 = 0; (g_23 <= 4); g_23 += 1)
                { 
                    uint32_t l_458 = 0UL;
                    int32_t l_461 = 0x87716D48L;
                    int32_t l_463[7];
                    int i;
                    for (i = 0; i < 7; i++)
                        l_463[i] = 0x857AF2B6L;
                    ++l_458;
                    --l_464[2];
                }
                for (p_73.f1.f1 = 0; (p_73.f1.f1 <= 4); p_73.f1.f1 += 1)
                { 
                    const int16_t * const **l_472 = &g_470;
                    int8_t ***l_476[6][5] = {{&l_203,&l_203,&g_399,&l_203,&l_203},{(void*)0,&l_203,(void*)0,(void*)0,&l_203},{&l_203,&g_399,&l_203,&l_203,&l_203},{&l_203,&l_203,&l_203,&l_203,&l_203},{&l_203,&l_203,&l_203,&g_399,&l_203},{&l_203,(void*)0,&l_203,(void*)0,&l_203}};
                    int i, j;
                    l_207[1][0] = func_20((l_208[l_300.f0.f2][g_77.f0.f0] , (((p_73.f1.f3 &= ((((l_467 != (((safe_sub_func_int16_t_s_s(l_372[p_73.f1.f1], ((l_473 = ((*l_472) = g_470)) != (void*)0))) , ((l_372[(g_77.f0.f0 + 3)] ^ l_372[(g_77.f0.f0 + 2)]) && p_70.f1)) , l_476[2][0])) || p_73.f1.f2) | 3L) && (*g_242))) >= 1L) & p_73.f1.f5)));
                    g_486++;
                    if ((**p_71))
                        continue;
                    (*g_391) ^= 0x7F173E63L;
                }
                g_391 = &g_3[1];
                if (((&g_398 == &l_467) & (safe_rshift_func_int8_t_s_s((((*l_258) = (p_72 , l_208[l_300.f0.f2][g_77.f0.f0])) < ((((safe_mul_func_uint16_t_u_u((safe_sub_func_uint64_t_u_u(l_372[(g_77.f0.f0 + 4)], ((g_281[0].f3 = ((*l_495) = l_372[(g_77.f0.f0 + 2)])) , (((void*)0 != l_496) | 0x149BAF86L)))), 0x264FL)) , (void*)0) == &g_3[3]) <= 2UL)), 1))))
                { 
                    int32_t l_497[1];
                    int i;
                    for (i = 0; i < 1; i++)
                        l_497[i] = (-4L);
                    (*g_242) &= ((**g_470) || (p_73.f1.f4 <= g_281[0].f3));
                    (*g_242) ^= (p_70.f0.f1 & l_497[0]);
                    return l_499;
                }
                else
                { 
                    return l_500;
                }
            }
            return p_69;
        }
    }
    else
    { 
        struct S5 l_504 = {{0L},{4294967295UL,-1L,0xD44768CD98FA9A83LL,0x81B34652L,-3L,0x1AL,0UL}};
        int8_t ****l_540[5] = {&g_398,&g_398,&g_398,&g_398,&g_398};
        int8_t ****l_544[7][1] = {{&g_398},{&g_398},{&g_398},{&g_398},{&g_398},{&g_398},{&g_398}};
        union U7 *l_557[7] = {&g_555,&g_555,&g_555,&g_555,&g_555,&g_555,&g_555};
        struct S4 *l_569 = &l_504.f0;
        int32_t l_673 = 0x342F4BDBL;
        int16_t *l_674 = (void*)0;
        int16_t *l_675 = &g_445;
        uint16_t l_676 = 0x537EL;
        int32_t l_708[2][7][4] = {{{0xDFAF60E5L,(-1L),0x0C17E695L,(-1L)},{0x0C17E695L,(-1L),0xDFAF60E5L,(-1L)},{(-1L),(-1L),1L,0x0C17E695L},{4L,0x73DC7622L,0x73DC7622L,4L},{4L,(-1L),1L,(-5L)},{(-1L),4L,0xDFAF60E5L,1L},{0x0C17E695L,0x620092E3L,0x0C17E695L,1L}},{{0xDFAF60E5L,4L,(-1L),(-5L)},{1L,(-1L),4L,4L},{0x73DC7622L,0x73DC7622L,4L,0x0C17E695L},{1L,(-1L),(-1L),(-1L)},{0xDFAF60E5L,(-1L),0x0C17E695L,(-1L)},{0x0C17E695L,(-1L),0xDFAF60E5L,(-1L)},{(-1L),(-1L),1L,0x0C17E695L}}};
        int16_t l_802 = 0x4579L;
        struct S0 *l_821 = &g_358;
        int i, j, k;
        for (g_210 = 0; (g_210 <= 0); g_210 += 1)
        { 
            struct S0 l_505 = {1UL,8L,2UL,0x2624E33AL,-1L,0x0FL,0x0B432B35L};
            uint32_t ***l_506 = (void*)0;
            uint32_t *l_509 = &l_504.f1.f0;
            uint32_t **l_508[1][3][4] = {{{(void*)0,(void*)0,&l_509,(void*)0},{(void*)0,(void*)0,(void*)0,(void*)0},{(void*)0,(void*)0,(void*)0,(void*)0}}};
            uint32_t ***l_507 = &l_508[0][1][1];
            uint32_t ** const l_510[1] = {&l_509};
            uint8_t *l_511 = &g_486;
            struct S5 *l_519 = &l_504;
            uint8_t l_533 = 1UL;
            struct S3 l_552 = {{4294967295UL,0xD5785A7A833E5543LL,0x251F31AC1A2AF687LL,-1L,0x0DF8A52660BC41A3LL,-6L,1UL},-1L,0x82680F592A96362CLL,-1L,0x579361D6L};
            union U6 l_556 = {0};
            int32_t l_571[5][7] = {{0xEE55EB4EL,0x2DA6AB17L,0x2DA6AB17L,0xEE55EB4EL,0xFDAF81E6L,6L,0xEE55EB4EL},{6L,0x80EF25AFL,0xFDAF81E6L,0xFDAF81E6L,0x80EF25AFL,6L,0x2DA6AB17L},{0x80EF25AFL,0xEE55EB4EL,8L,2L,2L,8L,0xEE55EB4EL},{0x80EF25AFL,0x2DA6AB17L,6L,0x80EF25AFL,0xFDAF81E6L,0xFDAF81E6L,0x80EF25AFL},{6L,0xEE55EB4EL,6L,0xFDAF81E6L,0xEE55EB4EL,0x2DA6AB17L,0x2DA6AB17L}};
            struct S4 l_572 = {-1L};
            int32_t l_600 = 0x805DB30EL;
            int32_t l_601 = 9L;
            int32_t l_602 = 9L;
            int32_t l_603 = 0L;
            int i, j, k;
            (*g_242) ^= (((l_372[(g_210 + 4)] < (safe_mul_func_uint16_t_u_u((+(((p_73.f1.f1 > (l_504 , ((((l_505 , p_73.f1) , ((*l_511) = (((*l_507) = (void*)0) != l_510[0]))) != (-7L)) >= p_70.f0.f0))) ^ g_453) == g_281[0].f0.f6)), p_70.f0.f0))) , l_512) , (**p_71));
            if ((l_513 , ((safe_add_func_uint64_t_u_u((p_72.f1.f0 & 0x086DC961L), ((l_505.f0 , g_246) , (((*l_507) = g_516) != (l_518 , &g_517))))) ^ p_72.f1.f3)))
            { 
                const struct S3 l_530 = {{0x51E5C59CL,-1L,0xFF1CD204F492B393LL,0xB25A58B6L,1L,9L,1UL},-1L,0UL,1L,0x17549A97L};
                uint16_t *l_534 = &g_535;
                int8_t *****l_541 = &l_540[4];
                int32_t l_545[7][6] = {{0L,0L,0L,0L,0L,0L},{0L,0L,0L,0L,0L,0L},{0L,0L,0L,0L,0L,0L},{0L,0L,0L,0L,0L,0L},{0L,0L,0L,0L,0L,0L},{0L,0L,0L,0L,0L,0L},{0L,0L,0L,0L,0L,0L}};
                int i, j;
                g_520 = l_519;
                if ((*g_391))
                    continue;
                (*g_391) &= ((safe_mul_func_uint16_t_u_u(65535UL, ((((safe_add_func_uint16_t_u_u(65530UL, ((*l_534) |= ((0xE9L || (safe_lshift_func_int8_t_s_u((((safe_sub_func_uint64_t_u_u(((*l_499) &= 0x4E566E280CE23346LL), ((l_504.f1.f3 = l_505.f5) ^ (l_533 = (l_530 , (safe_lshift_func_uint16_t_u_u(g_210, g_358.f6))))))) > 7L) >= 0UL), 4))) ^ (*g_242))))) , p_72.f1.f0) < g_30) | (-10L)))) ^ 0xE3A0E2B9214F55BDLL);
                if ((p_73.f1.f4 & ((((((safe_add_func_uint8_t_u_u((((*l_499) = (((safe_rshift_func_int8_t_s_s((((0xD1A1L > (((*l_541) = ((**g_470) , l_540[3])) != &g_398)) , (safe_lshift_func_int8_t_s_s((&l_78 != (*g_516)), l_505.f4))) , l_504.f0.f0), 0)) , l_544[0][0]) == &g_398)) == g_77.f1.f5), p_70.f0.f1)) >= l_504.f1.f0) < 0x9DA84764BFB6859DLL) && 0x1BL) >= g_521[0].f1.f0) < l_504.f0.f0)))
                { 
                    uint32_t l_546 = 4294967288UL;
                    l_546++;
                    (*g_242) |= ((-1L) && (p_70.f0 , (g_549[1] , (p_72.f1.f5 && (((((*g_9) < (**g_399)) > 0xFFL) && (*g_517)) , 0xF6L)))));
                    return p_69;
                }
                else
                { 
                    struct S4 *l_558 = &l_202;
                    (*g_391) = ((safe_div_func_int64_t_s_s(((l_552 , (((((*l_511) = (safe_lshift_func_int8_t_s_u(((*g_520) , ((*l_258) = (&g_3[2] == (g_555 , &g_3[1])))), g_281[0].f3))) && (l_556 , p_72.f1.f1)) | p_73.f1.f5) | 0L)) | 0x4617L), g_535)) <= l_552.f3);
                    (*g_391) &= (*g_242);
                    l_557[1] = l_557[4];
                    (*l_558) = p_73.f0;
                    if (l_504.f1.f3)
                        break;
                }
            }
            else
            { 
                uint16_t *l_561 = &g_535;
                int8_t *** const l_566[2][5] = {{(void*)0,(void*)0,(void*)0,(void*)0,(void*)0},{(void*)0,(void*)0,(void*)0,(void*)0,(void*)0}};
                const union U7 l_582 = {0x8BL};
                int i, j;
                if ((safe_mul_func_uint16_t_u_u(((*l_561) = p_72.f1.f3), (g_568 &= ((((((*l_499) = ((safe_div_func_uint32_t_u_u((*g_517), (safe_div_func_int32_t_s_s((p_70 , (g_58 && (l_566[0][4] != (void*)0))), 3UL)))) , 5UL)) >= g_358.f0) & (-7L)) == p_72.f1.f4) == g_567)))))
                { 
                    struct S4 **l_570 = &l_569;
                    int8_t ** const ***l_577 = &g_575;
                    if ((*g_391))
                        break;
                    (*l_570) = l_569;
                    if (l_571[0][3])
                        continue;
                    l_572 = ((**l_570) = l_572);
                    (*g_242) |= (p_72 , (safe_rshift_func_uint16_t_u_s((((*g_391) ^ ((((p_73.f1 , ((*l_577) = g_575)) == (l_505 , (void*)0)) == (((*l_561) ^= p_72.f1.f4) != g_27)) | (**g_470))) ^ 0xE07AL), p_72.f1.f0)));
                }
                else
                { 
                    int64_t l_597 = 0x9512955FB34F63C6LL;
                    (*g_391) = ((((safe_sub_func_int8_t_s_s(((safe_sub_func_uint64_t_u_u(1UL, (l_582 , (((safe_rshift_func_int8_t_s_u((l_587 < (((9L < 0x9FL) | (safe_div_func_uint64_t_u_u((safe_sub_func_int8_t_s_s((**g_399), (((~(((safe_lshift_func_uint8_t_u_u((safe_rshift_func_uint16_t_u_s(l_597, 5)), 3)) <= 0xCEL) < p_73.f1.f0)) || (**g_516)) > l_582.f0))), p_73.f1.f0))) == l_582.f0)), 7)) < l_597) == (**g_516))))) , l_504.f1.f3), l_533)) && 0UL) , p_72.f1.f4) && g_77.f1.f1);
                }
            }
            for (l_587 = 0; (l_587 <= 1); l_587 += 1)
            { 
                int32_t l_598 = 0L;
                int32_t l_599[5] = {(-1L),(-1L),(-1L),(-1L),(-1L)};
                uint32_t l_604[4][6][4] = {{{0x388573F6L,4294967295UL,0x6C4F8377L,4294967295UL},{4294967292UL,0x520FFCA5L,0x3C8B079CL,0xB6AA0FC2L},{7UL,0x02C4B7CDL,4294967288UL,7UL},{0x02C4B7CDL,0x520FFCA5L,0x734AEC9AL,0x3C8B079CL},{0x02C4B7CDL,0xD94298E2L,4294967288UL,0x7A44E6C9L},{7UL,0x3C8B079CL,0x6C4F8377L,0x6C4F8377L}},{{0x885AED47L,0x885AED47L,4294967292UL,0x3C8B079CL},{0x3C8B079CL,7UL,4294967289UL,0x520FFCA5L},{0xD94298E2L,0x02C4B7CDL,0x6C4F8377L,4294967289UL},{0x520FFCA5L,0x02C4B7CDL,0x388573F6L,0x520FFCA5L},{0x02C4B7CDL,7UL,0xD94298E2L,0x3C8B079CL},{4294967288UL,0x885AED47L,4294967288UL,0x6C4F8377L}},{{0x520FFCA5L,0x3C8B079CL,0xB6AA0FC2L,0x7A44E6C9L},{0x885AED47L,0xD94298E2L,4294967289UL,0x3C8B079CL},{3UL,0x520FFCA5L,4294967289UL,7UL},{0x885AED47L,0x02C4B7CDL,0xB6AA0FC2L,0x0D783115L},{0x520FFCA5L,4294967288UL,4294967288UL,0x520FFCA5L},{4294967288UL,0x520FFCA5L,0xD94298E2L,3UL}},{{0x02C4B7CDL,0x885AED47L,0x388573F6L,0x7A44E6C9L},{0x520FFCA5L,3UL,0x6C4F8377L,0x7A44E6C9L},{0xD94298E2L,0x885AED47L,4294967289UL,3UL},{0x3C8B079CL,0x520FFCA5L,4294967292UL,0x520FFCA5L},{0x885AED47L,4294967288UL,0x6C4F8377L,0x0D783115L},{7UL,0x02C4B7CDL,4294967288UL,7UL}}};
                struct S2 l_614 = {{0x2356L,0x83L,4294967295UL},249UL};
                int8_t ** const ***l_615 = &g_575;
                int i, j, k;
                l_604[1][0][2]--;
                (*g_391) ^= ((safe_add_func_int32_t_s_s(l_208[(g_210 + 3)][g_210], (safe_div_func_uint16_t_u_u((l_552.f4 || (safe_sub_func_int16_t_s_s((g_77.f1.f0 <= (~((l_614 , (p_70.f0 , &g_575)) == (l_615 = &g_575)))), g_3[3]))), g_281[0].f0.f5)))) >= 0L);
                return l_499;
            }
            for (g_452 = 1; (g_452 >= 0); g_452 -= 1)
            { 
                int16_t * const ***l_622 = &g_620;
                int16_t * const ****l_621 = &l_622;
                int32_t l_656 = 0L;
                if ((*g_242))
                    break;
                l_616--;
                (*l_621) = g_619;
                (*g_242) ^= (l_504.f1.f1 && ((safe_lshift_func_uint8_t_u_s((safe_lshift_func_int16_t_s_u(((++(*l_499)) != (((+((safe_sub_func_uint8_t_u_u((((void*)0 != (*g_576)) ^ (safe_mul_func_int16_t_s_s((((safe_mul_func_int16_t_s_s(((safe_mul_func_uint8_t_u_u(((safe_sub_func_int64_t_s_s((safe_mod_func_int16_t_s_s((**g_470), ((safe_rshift_func_uint16_t_u_s(((safe_div_func_uint8_t_u_u(((safe_sub_func_uint16_t_u_u((safe_div_func_int64_t_s_s(((((*g_391) = (safe_add_func_int16_t_s_s(((safe_mod_func_int32_t_s_s((safe_mul_func_uint8_t_u_u(l_656, (p_72.f1.f6 < (safe_mod_func_uint8_t_u_u((safe_add_func_uint8_t_u_u(1UL, 255UL)), 0x71L))))), (**g_516))) , 3L), g_281[0].f0.f3))) > (**p_71)) < p_73.f1.f0), l_504.f1.f2)), (**g_470))) ^ l_552.f0.f0), p_73.f1.f4)) < (**g_516)), l_571[1][2])) ^ (-7L)))), g_77.f1.f0)) || 0L), 0x1AL)) && g_36), p_73.f1.f4)) <= g_10) > l_504.f1.f2), g_246.f1.f3))), p_73.f1.f3)) == g_567)) >= g_152.f0.f2) > 0xEBB9L)), p_72.f1.f2)), 4)) || g_3[1]));
                for (l_513.f0.f6 = 0; (l_513.f0.f6 <= 1); l_513.f0.f6 += 1)
                { 
                    (*g_242) &= (safe_unary_minus_func_int64_t_s(g_58));
                    (*g_391) |= (l_504.f1.f3 = 0xE41D1F26L);
                    if ((*g_242))
                        continue;
                }
            }
        }
        (*g_391) ^= ((((safe_mod_func_int16_t_s_s(((l_512 , &p_71) == &p_71), ((*l_675) ^= (l_504.f1.f6 <= (!(safe_mul_func_uint16_t_u_u(((safe_unary_minus_func_uint8_t_u((~(g_358.f6 & (l_673 = (((p_70 , (safe_mod_func_int16_t_s_s(p_73.f1.f1, g_521[0].f1.f4))) , 0x35BEL) > (**g_470))))))) , 0xB5CFL), l_504.f1.f4))))))) | 0x1B385EB4D345DF8DLL) > p_73.f1.f2) > 0xE55DL);
        ++l_676;
        if ((**p_71))
        { 
            uint32_t l_698 = 18446744073709551614UL;
            uint64_t * const l_703 = &g_568;
            int32_t l_704 = 0xAF70F9F4L;
            int32_t l_706 = 1L;
            int32_t l_707[6];
            uint16_t *l_733 = (void*)0;
            uint32_t l_755 = 0UL;
            struct S5 *l_807[6] = {&g_521[0],&g_521[0],&g_521[0],&g_521[0],&g_521[0],&g_521[0]};
            int i;
            for (i = 0; i < 6; i++)
                l_707[i] = (-1L);
            for (l_504.f1.f6 = 15; (l_504.f1.f6 < 21); l_504.f1.f6 = safe_add_func_uint32_t_u_u(l_504.f1.f6, 1))
            { 
                const uint32_t ****l_688 = (void*)0;
                const uint32_t ****l_689[2][5] = {{&g_685,(void*)0,(void*)0,&g_685,&g_685},{&g_685,(void*)0,(void*)0,&g_685,&g_685}};
                int32_t l_697 = 0L;
                int32_t l_705[1][4][7] = {{{0x918A3195L,0xAD1DD060L,0xAD1DD060L,0x918A3195L,0xAD1DD060L,0xAD1DD060L,0x918A3195L},{0xAD1DD060L,0x918A3195L,0xAD1DD060L,0xAD1DD060L,0x918A3195L,0xAD1DD060L,0xAD1DD060L},{0x918A3195L,0x918A3195L,0xF33C9BB8L,0x918A3195L,0x918A3195L,0xF33C9BB8L,0x918A3195L},{0x918A3195L,0xAD1DD060L,0xAD1DD060L,0x918A3195L,0xAD1DD060L,0xAD1DD060L,0x918A3195L}}};
                int i, j, k;
            }
            if ((0x4F64F263L > (((safe_lshift_func_uint8_t_u_s(((safe_lshift_func_int8_t_s_s(((safe_add_func_uint16_t_u_u((l_704 = (((safe_div_func_int16_t_s_s(((*l_675) |= (g_33[0][0] = p_73.f1.f0)), (safe_div_func_int32_t_s_s(((((safe_lshift_func_uint8_t_u_u(0xAFL, (safe_lshift_func_int16_t_s_s((l_187[1][0] , (((safe_div_func_int16_t_s_s((-8L), 0xCD6AL)) > (l_673 | 0UL)) || (***g_398))), 1)))) && (*g_687)) ^ 5L) >= (**p_71)), (**p_71))))) ^ g_77.f1.f1) >= (**p_71))), p_73.f1.f3)) & l_706), l_734)) , p_73.f1.f1), (***g_398))) & p_72.f1.f2) == p_73.f1.f1)))
            { 
                struct S2 * const l_735 = &g_549[1];
                struct S2 *l_737 = &g_549[1];
                struct S2 **l_736[2];
                struct S2 **l_738 = (void*)0;
                struct S2 **l_739 = &l_737;
                int32_t l_752 = 0x6D2489CAL;
                int8_t l_765 = 0xE0L;
                int16_t l_785 = (-6L);
                uint16_t *l_799 = &g_535;
                int i;
                for (i = 0; i < 2; i++)
                    l_736[i] = &l_737;
                (*l_739) = l_735;
                for (g_568 = 23; (g_568 >= 57); ++g_568)
                { 
                    int32_t **l_742 = &g_242;
                    uint8_t *l_744 = (void*)0;
                    uint8_t *l_745 = (void*)0;
                    uint8_t *l_746 = &l_372[3];
                    (*l_742) = &l_707[2];
                    p_72.f1.f3 ^= (((*g_517) &= (((((**l_742) = g_743) || ((*l_746)--)) | (((l_749 | ((l_504.f1.f2 < ((*l_496) != (*g_398))) , (((safe_rshift_func_int8_t_s_s(((*l_258) = 0x6DL), (l_752 &= (p_73.f1.f1 <= g_521[0].f1.f6)))) , g_753[1][0]) != (void*)0))) <= l_706) & p_72.f1.f5)) && l_755)) != 3UL);
                }
                for (g_246.f0.f0 = 0; (g_246.f0.f0 == (-2)); g_246.f0.f0 = safe_sub_func_int16_t_s_s(g_246.f0.f0, 1))
                { 
                    uint32_t l_764 = 0x0C4D9CE1L;
                    int16_t *l_767 = &g_210;
                    uint8_t *l_782 = &g_567;
                    uint16_t *l_786 = (void*)0;
                    uint16_t *l_787 = &g_535;
                    uint16_t l_788 = 0xC388L;
                    (*g_754) = &l_752;
                    (*g_242) = (1UL == ((g_77.f1.f4 , (((g_758 != (void*)0) , (safe_mul_func_uint8_t_u_u(((((((**p_71) & (+(safe_lshift_func_uint8_t_u_u(g_549[1].f1, 6)))) > 0UL) == l_764) != l_752) >= p_70.f0.f1), 0xF1L))) ^ l_765)) && (*g_242)));
                    (*g_242) &= (l_766 == l_767);
                    p_73.f1.f3 = (((***g_684) || (**p_71)) || ((((****g_575) || ((((*l_787) ^= (safe_div_func_uint16_t_u_u((safe_rshift_func_int8_t_s_u(((safe_lshift_func_int8_t_s_s(((*l_258) = (-8L)), (safe_sub_func_uint32_t_u_u((safe_add_func_int32_t_s_s((((*g_687) && (((l_708[0][6][0] ^= ((safe_lshift_func_uint16_t_u_u((safe_rshift_func_uint8_t_u_u(((*l_782) |= g_10), (safe_mul_func_int16_t_s_s((-1L), 0x3087L)))), 1)) , (****g_575))) && (**g_399)) > 0x1B20B65E5A978B7CLL)) & g_246.f1.f0), (**p_71))), 0L)))) , 0x66L), 7)), l_785))) == l_788) >= (**g_399))) >= 0x8AL) , 1UL));
                }
                l_708[0][3][2] |= (!((*g_520) , ((~((((safe_rshift_func_int8_t_s_u(((safe_lshift_func_uint16_t_u_u(((((safe_mul_func_int16_t_s_s((safe_rshift_func_int8_t_s_u((l_707[0] <= l_704), 4)), ((*l_799) = (l_785 | 0xE6A55320C2F800EDLL)))) , (safe_rshift_func_uint16_t_u_s((0x392A3C85L || l_765), 4))) > (***g_398)) , l_802), g_37)) <= 7UL), 6)) <= p_73.f1.f2) , p_72.f1.f5) ^ l_704)) , l_504.f1.f0)));
                (*g_754) = func_20(l_752);
            }
            else
            { 
                struct S3 *l_804 = &g_281[0];
                struct S3 **l_803 = &l_804;
                (*l_803) = &l_513;
            }
            (*g_242) ^= ((0x27C5L | ((safe_add_func_uint8_t_u_u((0x8C5F5213L >= 0xAD0781C3L), ((l_807[4] = &g_246) == &p_73))) <= ((*l_703) ^= (safe_add_func_int64_t_s_s(l_708[0][3][3], (1L > g_808.f1.f6)))))) ^ l_504.f1.f3);
        }
        else
        { 
            int32_t *l_811 = (void*)0;
            int16_t **l_818 = (void*)0;
            int16_t *** const l_817[7][1][3] = {{{&l_818,(void*)0,&l_818}},{{&l_818,(void*)0,&l_818}},{{&l_818,&l_818,&l_818}},{{&l_818,&l_818,&l_818}},{{&l_818,&l_818,&l_818}},{{&l_818,(void*)0,&l_818}},{{&l_818,(void*)0,&l_818}}};
            int16_t *** const *l_816 = &l_817[3][0][1];
            int32_t *l_819[3];
            int i, j, k;
            for (i = 0; i < 3; i++)
                l_819[i] = &l_518.f3;
            (*g_754) = l_811;
            if (l_616)
                goto lbl_827;
            (*g_242) = (**p_71);
            l_819[2] = func_20((((+((l_813 , (0x33DAC13CB9B89B6ALL && ((*l_499)--))) <= g_361)) & (((void*)0 != l_816) ^ (p_69 == &g_34))) < (**g_399)));
lbl_827:
            (*g_242) = ((l_820 != l_821) | (safe_div_func_int32_t_s_s(((g_58 , 1UL) | (((p_73.f1.f3 ^= ((((g_475 >= ((((++(*l_499)) && (((*g_516) = l_811) != ((g_549[1].f0 , p_73.f1.f4) , l_811))) && l_826) && (*g_242))) <= (**g_399)) != 0x52C3L) | (**p_71))) >= p_72.f1.f6) && 0x1AL)), 4294967295UL)));
            for (l_513.f0.f1 = 0; (l_513.f0.f1 > (-2)); l_513.f0.f1 = safe_sub_func_int64_t_s_s(l_513.f0.f1, 8))
            { 
                for (g_77.f1.f3 = 14; (g_77.f1.f3 >= 20); g_77.f1.f3 = safe_add_func_uint64_t_u_u(g_77.f1.f3, 3))
                { 
                    return &g_453;
                }
                if ((**p_71))
                    break;
            }
        }
    }
    g_833 = &l_202;
    p_73.f1.f3 = (&g_34 != ((*l_834) = ((**p_71) , (void*)0)));
    l_838 = ((*l_836) = (p_70.f0 , &l_813));
    for (p_73.f1.f0 = 0; (p_73.f1.f0 == 53); p_73.f1.f0 = safe_add_func_uint8_t_u_u(p_73.f1.f0, 3))
    { 
        struct S5 l_846 = {{1L},{8UL,0xCECCD7FF71052814LL,0x74D9EDA7F56D5B80LL,7L,0x242805B8643DAB0BLL,0x92L,0x4D8211E4L}};
        int32_t l_878 = 7L;
        int32_t l_879[5];
        int i;
        for (i = 0; i < 5; i++)
            l_879[i] = 5L;
        for (g_58 = 0; (g_58 > 26); g_58 = safe_add_func_int8_t_s_s(g_58, 5))
        { 
            p_72.f1.f3 = ((void*)0 == &g_833);
            return &g_58;
        }
        p_72.f1.f3 = ((safe_lshift_func_int8_t_s_u((p_71 == p_71), ((l_846 , (safe_lshift_func_int8_t_s_s((safe_add_func_uint32_t_u_u((p_72.f1.f0 = (g_37 < ((safe_add_func_int64_t_s_s((safe_mul_func_int16_t_s_s(7L, g_857)), (((p_72.f1.f3 & (-1L)) <= 0x8BL) || 0UL))) >= 1L))), p_72.f0.f0)), 1))) != 1UL))) && l_846.f1.f4);
        for (g_453 = 0; (g_453 <= 1); g_453 += 1)
        { 
            int16_t l_862 = 6L;
            int32_t l_877 = 0x1AE137DDL;
            int32_t l_880 = (-1L);
            int32_t l_881 = 0x5F6B3315L;
            int32_t l_882 = (-6L);
            uint64_t l_883 = 18446744073709551612UL;
            for (l_512.f1 = 0; (l_512.f1 <= 1); l_512.f1 += 1)
            { 
                int32_t l_876 = 0x63952808L;
                int i;
                p_72.f1.f3 &= ((0L >= (safe_mul_func_int8_t_s_s((safe_add_func_uint64_t_u_u(((((l_862 |= p_72.f1.f4) < (safe_mul_func_uint16_t_u_u(((((safe_mod_func_int8_t_s_s((((*g_9) == 0xDAL) <= (safe_add_func_int32_t_s_s((g_152.f0 , (0xECL ^ ((safe_div_func_int64_t_s_s((safe_lshift_func_uint16_t_u_s((safe_mod_func_uint32_t_u_u((p_73.f0.f0 , 4294967295UL), 0x44549192L)), p_72.f1.f1)), p_72.f1.f6)) ^ 0x29C181D6L))), (*g_687)))), 255UL)) , 7L) == g_281[0].f0.f0) >= l_875), (**g_470)))) > 0UL) & g_452), 0xE1405E42DBC25A38LL)), p_73.f1.f3))) || l_862);
                l_846.f1.f3 |= l_876;
                p_73.f1.f3 = 0x06CF7130L;
            }
            l_883++;
        }
    }
    return p_69;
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
        transparent_crc(g_3[i], "g_3[i]", print_hash_value);

    }
    transparent_crc(g_10, "g_10", print_hash_value);
    transparent_crc(g_23, "g_23", print_hash_value);
    transparent_crc(g_27, "g_27", print_hash_value);
    transparent_crc(g_29, "g_29", print_hash_value);
    transparent_crc(g_30, "g_30", print_hash_value);
    for (i = 0; i < 3; i++)
    {
        for (j = 0; j < 3; j++)
        {
            transparent_crc(g_33[i][j], "g_33[i][j]", print_hash_value);

        }
    }
    transparent_crc(g_34, "g_34", print_hash_value);
    transparent_crc(g_35, "g_35", print_hash_value);
    transparent_crc(g_36, "g_36", print_hash_value);
    transparent_crc(g_37, "g_37", print_hash_value);
    transparent_crc(g_58, "g_58", print_hash_value);
    transparent_crc(g_77.f0.f0, "g_77.f0.f0", print_hash_value);
    transparent_crc(g_77.f1.f0, "g_77.f1.f0", print_hash_value);
    transparent_crc(g_77.f1.f1, "g_77.f1.f1", print_hash_value);
    transparent_crc(g_77.f1.f2, "g_77.f1.f2", print_hash_value);
    transparent_crc(g_77.f1.f3, "g_77.f1.f3", print_hash_value);
    transparent_crc(g_77.f1.f4, "g_77.f1.f4", print_hash_value);
    transparent_crc(g_77.f1.f5, "g_77.f1.f5", print_hash_value);
    transparent_crc(g_77.f1.f6, "g_77.f1.f6", print_hash_value);
    transparent_crc(g_130, "g_130", print_hash_value);
    transparent_crc(g_131, "g_131", print_hash_value);
    transparent_crc(g_152.f0.f0, "g_152.f0.f0", print_hash_value);
    transparent_crc(g_152.f0.f1, "g_152.f0.f1", print_hash_value);
    transparent_crc(g_152.f0.f2, "g_152.f0.f2", print_hash_value);
    transparent_crc(g_152.f1, "g_152.f1", print_hash_value);
    transparent_crc(g_184, "g_184", print_hash_value);
    transparent_crc(g_209, "g_209", print_hash_value);
    transparent_crc(g_210, "g_210", print_hash_value);
    transparent_crc(g_211, "g_211", print_hash_value);
    transparent_crc(g_246.f0.f0, "g_246.f0.f0", print_hash_value);
    transparent_crc(g_246.f1.f0, "g_246.f1.f0", print_hash_value);
    transparent_crc(g_246.f1.f1, "g_246.f1.f1", print_hash_value);
    transparent_crc(g_246.f1.f2, "g_246.f1.f2", print_hash_value);
    transparent_crc(g_246.f1.f3, "g_246.f1.f3", print_hash_value);
    transparent_crc(g_246.f1.f4, "g_246.f1.f4", print_hash_value);
    transparent_crc(g_246.f1.f5, "g_246.f1.f5", print_hash_value);
    transparent_crc(g_246.f1.f6, "g_246.f1.f6", print_hash_value);
    for (i = 0; i < 5; i++)
    {
        transparent_crc(g_281[i].f0.f0, "g_281[i].f0.f0", print_hash_value);
        transparent_crc(g_281[i].f0.f1, "g_281[i].f0.f1", print_hash_value);
        transparent_crc(g_281[i].f0.f2, "g_281[i].f0.f2", print_hash_value);
        transparent_crc(g_281[i].f0.f3, "g_281[i].f0.f3", print_hash_value);
        transparent_crc(g_281[i].f0.f4, "g_281[i].f0.f4", print_hash_value);
        transparent_crc(g_281[i].f0.f5, "g_281[i].f0.f5", print_hash_value);
        transparent_crc(g_281[i].f0.f6, "g_281[i].f0.f6", print_hash_value);
        transparent_crc(g_281[i].f1, "g_281[i].f1", print_hash_value);
        transparent_crc(g_281[i].f2, "g_281[i].f2", print_hash_value);
        transparent_crc(g_281[i].f3, "g_281[i].f3", print_hash_value);
        transparent_crc(g_281[i].f4, "g_281[i].f4", print_hash_value);

    }
    transparent_crc(g_358.f0, "g_358.f0", print_hash_value);
    transparent_crc(g_358.f1, "g_358.f1", print_hash_value);
    transparent_crc(g_358.f2, "g_358.f2", print_hash_value);
    transparent_crc(g_358.f3, "g_358.f3", print_hash_value);
    transparent_crc(g_358.f4, "g_358.f4", print_hash_value);
    transparent_crc(g_358.f5, "g_358.f5", print_hash_value);
    transparent_crc(g_358.f6, "g_358.f6", print_hash_value);
    transparent_crc(g_361, "g_361", print_hash_value);
    transparent_crc(g_445, "g_445", print_hash_value);
    transparent_crc(g_446, "g_446", print_hash_value);
    transparent_crc(g_452, "g_452", print_hash_value);
    transparent_crc(g_453, "g_453", print_hash_value);
    transparent_crc(g_475, "g_475", print_hash_value);
    transparent_crc(g_486, "g_486", print_hash_value);
    for (i = 0; i < 1; i++)
    {
        transparent_crc(g_521[i].f0.f0, "g_521[i].f0.f0", print_hash_value);
        transparent_crc(g_521[i].f1.f0, "g_521[i].f1.f0", print_hash_value);
        transparent_crc(g_521[i].f1.f1, "g_521[i].f1.f1", print_hash_value);
        transparent_crc(g_521[i].f1.f2, "g_521[i].f1.f2", print_hash_value);
        transparent_crc(g_521[i].f1.f3, "g_521[i].f1.f3", print_hash_value);
        transparent_crc(g_521[i].f1.f4, "g_521[i].f1.f4", print_hash_value);
        transparent_crc(g_521[i].f1.f5, "g_521[i].f1.f5", print_hash_value);
        transparent_crc(g_521[i].f1.f6, "g_521[i].f1.f6", print_hash_value);

    }
    transparent_crc(g_535, "g_535", print_hash_value);
    for (i = 0; i < 4; i++)
    {
        transparent_crc(g_549[i].f0.f0, "g_549[i].f0.f0", print_hash_value);
        transparent_crc(g_549[i].f0.f1, "g_549[i].f0.f1", print_hash_value);
        transparent_crc(g_549[i].f0.f2, "g_549[i].f0.f2", print_hash_value);
        transparent_crc(g_549[i].f1, "g_549[i].f1", print_hash_value);

    }
    transparent_crc(g_555.f0, "g_555.f0", print_hash_value);
    transparent_crc(g_567, "g_567", print_hash_value);
    transparent_crc(g_568, "g_568", print_hash_value);
    for (i = 0; i < 4; i++)
    {
        for (j = 0; j < 4; j++)
        {
            transparent_crc(g_709[i][j], "g_709[i][j]", print_hash_value);

        }
    }
    transparent_crc(g_710, "g_710", print_hash_value);
    transparent_crc(g_711, "g_711", print_hash_value);
    transparent_crc(g_712, "g_712", print_hash_value);
    transparent_crc(g_713, "g_713", print_hash_value);
    transparent_crc(g_743, "g_743", print_hash_value);
    transparent_crc(g_808.f0.f0, "g_808.f0.f0", print_hash_value);
    transparent_crc(g_808.f1.f0, "g_808.f1.f0", print_hash_value);
    transparent_crc(g_808.f1.f1, "g_808.f1.f1", print_hash_value);
    transparent_crc(g_808.f1.f2, "g_808.f1.f2", print_hash_value);
    transparent_crc(g_808.f1.f3, "g_808.f1.f3", print_hash_value);
    transparent_crc(g_808.f1.f4, "g_808.f1.f4", print_hash_value);
    transparent_crc(g_808.f1.f5, "g_808.f1.f5", print_hash_value);
    transparent_crc(g_808.f1.f6, "g_808.f1.f6", print_hash_value);
    transparent_crc(g_857, "g_857", print_hash_value);
    transparent_crc(g_1524, "g_1524", print_hash_value);
    transparent_crc(g_1561, "g_1561", print_hash_value);
    transparent_crc(g_1600, "g_1600", print_hash_value);
    transparent_crc(g_1766, "g_1766", print_hash_value);
    transparent_crc(g_1954, "g_1954", print_hash_value);
    transparent_crc(g_1981.f0.f0, "g_1981.f0.f0", print_hash_value);
    transparent_crc(g_1981.f0.f1, "g_1981.f0.f1", print_hash_value);
    transparent_crc(g_1981.f0.f2, "g_1981.f0.f2", print_hash_value);
    transparent_crc(g_1981.f1, "g_1981.f1", print_hash_value);
    transparent_crc(g_2003, "g_2003", print_hash_value);
    for (i = 0; i < 2; i++)
    {
        transparent_crc(g_2050[i].f0.f0, "g_2050[i].f0.f0", print_hash_value);
        transparent_crc(g_2050[i].f0.f1, "g_2050[i].f0.f1", print_hash_value);
        transparent_crc(g_2050[i].f0.f2, "g_2050[i].f0.f2", print_hash_value);
        transparent_crc(g_2050[i].f0.f3, "g_2050[i].f0.f3", print_hash_value);
        transparent_crc(g_2050[i].f0.f4, "g_2050[i].f0.f4", print_hash_value);
        transparent_crc(g_2050[i].f0.f5, "g_2050[i].f0.f5", print_hash_value);
        transparent_crc(g_2050[i].f0.f6, "g_2050[i].f0.f6", print_hash_value);
        transparent_crc(g_2050[i].f1, "g_2050[i].f1", print_hash_value);
        transparent_crc(g_2050[i].f2, "g_2050[i].f2", print_hash_value);
        transparent_crc(g_2050[i].f3, "g_2050[i].f3", print_hash_value);
        transparent_crc(g_2050[i].f4, "g_2050[i].f4", print_hash_value);

    }
    transparent_crc(g_2080, "g_2080", print_hash_value);
    transparent_crc(g_2476, "g_2476", print_hash_value);
    transparent_crc(g_2491, "g_2491", print_hash_value);
    return (int)(crc32_context ^ 0xFFFFFFFFUL);
}
