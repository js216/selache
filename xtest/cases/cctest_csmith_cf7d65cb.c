// SPDX-License-Identifier: GPL-3.0
// cctest_csmith_cf7d65cb.c --- cctest case csmith_cf7d65cb (csmith seed 3481101771)
// Copyright (c) 2026 Jakob Kastelic

/* @expect 0x2c10f824 */
/* @exp_ticks 0x163c */
/* @sim_err 3192 */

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

// Options:   -s 3481101771 -o /tmp/csmith_gen_oz8085au/csmith.c --concise --no-pointers --no-volatiles --no-volatile-pointers --no-bitfields --max-funcs 4 --max-block-size 3 --max-block-depth 3 --max-expr-complexity 5 --max-array-dim 3 --max-array-len-per-dim 5 --max-struct-fields 6 --max-union-fields 4

static long __undefined;


struct S0 {
   int32_t  f0;
   uint32_t  f1;
   uint32_t  f2;
};

union U1 {
   uint32_t  f0;
   const struct S0  f1;
};

union U2 {
   int32_t  f0;
   int32_t  f1;
   int8_t  f2;
};


static int32_t g_2 = 0x5260417BL;
static struct S0 g_25 = {0xB24ADC9FL,0x9A5A165FL,0xC9B8DB37L};
static uint32_t g_27 = 9UL;
static union U2 g_60 = {9L};
static union U1 g_66 = {18446744073709551607UL};
static uint16_t g_85[1] = {2UL};
static uint32_t g_102 = 18446744073709551611UL;
static struct S0 g_103 = {0L,0UL,0x2356A217L};
static uint32_t g_168 = 0x88B0772CL;



static int32_t  func_1(void);
static struct S0  func_5(uint16_t  p_6, union U1  p_7, struct S0  p_8, int32_t  p_9, const int32_t  p_10);
static union U1  func_12(struct S0  p_13, union U1  p_14, uint64_t  p_15, uint32_t  p_16, uint64_t  p_17);
static struct S0  func_18(struct S0  p_19, struct S0  p_20, int64_t  p_21, const struct S0  p_22, uint32_t  p_23);




static int32_t  func_1(void)
{ 
    union U2 l_26 = {0x86CAE8EFL};
    struct S0 l_67[4] = {{5L,0x04BF7A6CL,0x106A4789L},{5L,0x04BF7A6CL,0x106A4789L},{5L,0x04BF7A6CL,0x106A4789L},{5L,0x04BF7A6CL,0x106A4789L}};
    int i;
lbl_169:
    for (g_2 = 7; (g_2 != (-18)); g_2--)
    { 
        uint32_t l_11 = 7UL;
        struct S0 l_24 = {0xACD4A797L,18446744073709551615UL,7UL};
        union U1 l_64 = {18446744073709551615UL};
        uint8_t l_65 = 1UL;
        l_24 = func_5((l_11 = 65535UL), func_12(func_18(l_24, g_25, (g_27 = (l_26 , 0x2FB29D945AD33D2ALL)), l_24, g_25.f2), l_64, l_65, g_60.f1, g_25.f2), l_67[0], g_25.f2, g_60.f0);
        l_26.f0 = ((safe_lshift_func_int16_t_s_s((safe_add_func_uint8_t_u_u((safe_add_func_int64_t_s_s((safe_add_func_uint16_t_u_u(g_66.f0, (0xEDL != ((safe_lshift_func_int16_t_s_s(((0UL <= ((safe_lshift_func_uint16_t_u_s(1UL, 12)) | g_2)) >= l_67[0].f1), 13)) > g_25.f0)))), l_67[0].f2)), 0x07L)), g_25.f1)) >= l_24.f2);
    }
    for (g_25.f1 = 0; (g_25.f1 < 17); g_25.f1 = safe_add_func_uint8_t_u_u(g_25.f1, 6))
    { 
        int32_t l_83[1];
        int32_t l_84 = (-7L);
        int32_t l_170 = (-4L);
        int i;
        for (i = 0; i < 1; i++)
            l_83[i] = 0L;
        if (l_26.f0)
        { 
            uint8_t l_111 = 255UL;
            uint8_t l_114 = 1UL;
            int32_t l_127 = (-9L);
            --g_85[0];
            if ((g_60.f0 = (-1L)))
            { 
                uint64_t l_115 = 0xD05EA4B618F96B43LL;
                int32_t l_116 = (-7L);
                g_103 = func_18(((safe_sub_func_uint16_t_u_u(l_26.f2, ((g_102 = (0x36BDL >= (safe_mul_func_int8_t_s_s(((safe_rshift_func_int16_t_s_s((safe_mul_func_int8_t_s_s((safe_rshift_func_uint8_t_u_u((safe_sub_func_uint64_t_u_u((((safe_mod_func_int64_t_s_s(g_25.f0, ((g_85[0] = 0UL) || g_25.f0))) != l_83[0]) ^ l_67[0].f0), g_2)), g_60.f1)), 0x0AL)), l_67[0].f2)) >= 0x444D7DDDL), g_25.f0)))) != g_66.f0))) , l_67[0]), g_25, g_66.f0, g_25, g_60.f0);
                l_84 = (((((((safe_add_func_uint32_t_u_u(g_102, (safe_sub_func_int64_t_s_s((((+(safe_mul_func_int8_t_s_s((l_111 > ((safe_mul_func_int8_t_s_s((g_103 , ((0L & g_25.f0) & 65535UL)), l_67[0].f0)) ^ g_103.f1)), g_103.f1))) >= g_103.f1) == 0x9D79668BEEE5F813LL), l_67[0].f2)))) | l_114) , g_25.f2) >= l_83[0]) >= g_27) , 0x45B7L) , l_111);
                l_116 &= l_115;
            }
            else
            { 
                uint32_t l_128 = 2UL;
                l_127 = (0x24D4209EL >= (((safe_mod_func_uint8_t_u_u(g_66.f0, (safe_lshift_func_uint8_t_u_u(((safe_lshift_func_int8_t_s_u((safe_div_func_uint8_t_u_u((safe_add_func_int32_t_s_s((246UL <= 8L), g_25.f0)), g_25.f1)), l_67[0].f0)) & 7UL), g_103.f1)))) <= (-1L)) ^ g_103.f1));
                if (l_128)
                    break;
                if (l_114)
                    break;
            }
        }
        else
        { 
            union U1 l_141 = {0xAC1D9AC4L};
            int32_t l_153 = 0xF38113FDL;
            for (g_25.f0 = 0; (g_25.f0 == 15); g_25.f0++)
            { 
                uint16_t l_131 = 0xB1AEL;
                int32_t l_142 = 9L;
                l_142 = (g_2 = (l_131 ^ ((safe_mul_func_int16_t_s_s((((l_26.f0 = ((l_84 ^= (safe_sub_func_uint64_t_u_u((((~(g_25.f1 < (safe_sub_func_uint16_t_u_u((safe_div_func_uint32_t_u_u(((l_141 , (((g_102 , g_25.f1) , 0UL) , g_25.f2)) && g_85[0]), 0x62ECAC6BL)), l_131)))) >= g_66.f0) > l_131), l_26.f1))) != g_25.f2)) , l_131) <= 0x8DA45BD7L), 0x6EDFL)) > g_103.f2)));
                g_2 = (safe_lshift_func_uint16_t_u_u(((1UL >= (safe_rshift_func_int8_t_s_u(g_103.f1, 5))) || ((((((safe_sub_func_uint64_t_u_u(0x33642C4C281E2356LL, (safe_rshift_func_uint16_t_u_s(((safe_add_func_int32_t_s_s(1L, 0L)) | 5UL), 1)))) ^ l_67[0].f2) , 0xD5DEC9E9L) > 6L) || g_102) | l_83[0])), 3));
            }
            l_153 = l_26.f2;
        }
        for (l_84 = 20; (l_84 > 6); l_84 = safe_sub_func_uint16_t_u_u(l_84, 6))
        { 
            uint32_t l_167 = 0UL;
            g_2 = (safe_lshift_func_int16_t_s_u((g_85[0] < (~0xD75BL)), l_26.f2));
            if (((safe_rshift_func_uint16_t_u_u((0xB6653C33EB4EFABFLL < (safe_div_func_int32_t_s_s(1L, (safe_mod_func_int8_t_s_s((safe_add_func_int16_t_s_s(1L, (g_168 = l_167))), g_60.f1))))), l_167)) > l_83[0]))
            { 
                if (l_26.f2)
                    goto lbl_169;
                l_170 &= g_103.f1;
                g_2 ^= g_168;
            }
            else
            { 
                return l_167;
            }
            if (l_83[0])
                continue;
        }
    }
    return l_67[0].f2;
}



static struct S0  func_5(uint16_t  p_6, union U1  p_7, struct S0  p_8, int32_t  p_9, const int32_t  p_10)
{ 
    struct S0 l_68 = {0xC5EFF0D5L,18446744073709551609UL,0x633F8A1CL};
    g_25 = l_68;
    return g_25;
}



static union U1  func_12(struct S0  p_13, union U1  p_14, uint64_t  p_15, uint32_t  p_16, uint64_t  p_17)
{ 
    return g_66;
}



static struct S0  func_18(struct S0  p_19, struct S0  p_20, int64_t  p_21, const struct S0  p_22, uint32_t  p_23)
{ 
    int8_t l_54[2][5][2] = {{{8L,8L},{8L,8L},{8L,8L},{8L,8L},{8L,8L}},{{8L,8L},{8L,8L},{8L,8L},{8L,8L},{8L,8L}}};
    struct S0 l_63 = {0L,0xAF2C41E7L,0UL};
    int i, j, k;
    for (p_19.f1 = (-1); (p_19.f1 > 21); p_19.f1 = safe_add_func_uint64_t_u_u(p_19.f1, 5))
    { 
        int32_t l_61 = 0xD4AC961FL;
        int32_t l_62 = 0xFFEA059EL;
        g_25.f0 = ((safe_mul_func_int16_t_s_s((safe_div_func_int64_t_s_s(((safe_rshift_func_uint16_t_u_s(((safe_rshift_func_int8_t_s_u(((safe_div_func_uint16_t_u_u((0UL && (safe_sub_func_int64_t_s_s(((safe_add_func_uint64_t_u_u((safe_add_func_uint16_t_u_u(((safe_lshift_func_int16_t_s_s((((((safe_sub_func_uint8_t_u_u(((safe_mod_func_uint32_t_u_u(((safe_lshift_func_int8_t_s_u(l_54[0][2][0], 4)) <= (((safe_sub_func_uint8_t_u_u((((safe_unary_minus_func_uint32_t_u(0x9395830AL)) >= (((safe_mul_func_uint16_t_u_u((g_60 , g_25.f0), g_27)) && l_61) || g_25.f0)) == 0x58L), 0xCCL)) > g_60.f2) >= p_20.f0)), (-1L))) , p_22.f0), g_25.f2)) && p_19.f0) <= 0x6560L) ^ 0x64E3176A90D2634DLL) & p_22.f0), l_54[0][2][0])) <= g_60.f2), 65531UL)), 1L)) != p_19.f1), 0UL))), 0x6BB0L)) < l_61), 4)) <= 0x48EC3DF5L), 13)) < l_54[0][2][1]), l_61)), l_62)) , l_54[1][3][1]);
    }
    return l_63;
}





int test_main(void)
{
    int i;
    int print_hash_value = 0;

    platform_main_begin();
    crc32_gentab();
    func_1();
    transparent_crc(g_2, "g_2", print_hash_value);
    transparent_crc(g_25.f0, "g_25.f0", print_hash_value);
    transparent_crc(g_25.f1, "g_25.f1", print_hash_value);
    transparent_crc(g_25.f2, "g_25.f2", print_hash_value);
    transparent_crc(g_27, "g_27", print_hash_value);
    transparent_crc(g_60.f0, "g_60.f0", print_hash_value);
    transparent_crc(g_60.f1, "g_60.f1", print_hash_value);
    transparent_crc(g_60.f2, "g_60.f2", print_hash_value);
    transparent_crc(g_66.f0, "g_66.f0", print_hash_value);
    for (i = 0; i < 1; i++)
    {
        transparent_crc(g_85[i], "g_85[i]", print_hash_value);

    }
    transparent_crc(g_102, "g_102", print_hash_value);
    transparent_crc(g_103.f0, "g_103.f0", print_hash_value);
    transparent_crc(g_103.f1, "g_103.f1", print_hash_value);
    transparent_crc(g_103.f2, "g_103.f2", print_hash_value);
    transparent_crc(g_168, "g_168", print_hash_value);
    return (int)(crc32_context ^ 0xFFFFFFFFUL);
}
