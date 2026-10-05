// SPDX-License-Identifier: GPL-3.0
// cctest_csmith_ff77ac2c.c --- cctest case csmith_ff77ac2c (csmith seed 4286032940)
// Copyright (c) 2026 Jakob Kastelic

/* @expect 0x9ef90627 */
/* @exp_ticks 0x249c */
/* @sim_err 1.28 */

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

// Options:   -s 4286032940 -o /tmp/csmith_gen_b4hu5ket/csmith.c --concise --no-pointers --no-bitfields --max-funcs 4 --max-block-size 3 --max-block-depth 3 --max-expr-complexity 5 --max-array-dim 3 --max-array-len-per-dim 5 --max-struct-fields 6 --max-union-fields 4

static long __undefined;


struct S0 {
   int16_t  f0;
   const volatile int32_t  f1;
   uint32_t  f2;
   int8_t  f3;
   int8_t  f4;
};

#pragma pack(push)
#pragma pack(1)
struct S1 {
   volatile int8_t  f0;
   volatile uint16_t  f1;
};
#pragma pack(pop)

struct S2 {
   int32_t  f0;
   volatile uint32_t  f1;
};

struct S3 {
   int16_t  f0;
   int8_t  f1;
   uint32_t  f2;
   volatile uint8_t  f3;
   const int16_t  f4;
};

#pragma pack(push)
#pragma pack(1)
struct S4 {
   volatile struct S1  f0;
};
#pragma pack(pop)

struct S5 {
   volatile uint32_t  f0;
   const struct S4  f1;
   const volatile uint8_t  f2;
   int32_t  f3;
   int8_t  f4;
};

union U6 {
   uint32_t  f0;
   int8_t  f1;
   uint8_t  f2;
};


static uint64_t g_10 = 0xF9B6917AB6DAD816LL;
static uint16_t g_27 = 0x3928L;
static const struct S1 g_31 = {2L,0x0580L};
static struct S1 g_32 = {8L,1UL};
static int32_t g_36[1][1][1] = {{{0xC7B249E3L}}};
static struct S0 g_40 = {1L,0x9B2B2933L,0x309F33D4L,0L,0xE2L};
static uint32_t g_53 = 1UL;
static volatile struct S3 g_66 = {0x65F4L,0x4DL,0x3BB84767L,0xE7L,-6L};
static struct S0 g_72 = {0xAC8AL,-1L,0x083D4BAFL,-2L,0x3AL};
static struct S5 g_73[5][2] = {{{18446744073709551615UL,{{-1L,0x5D7EL}},0x32L,9L,5L},{7UL,{{6L,0xB3FDL}},0x2DL,1L,0x29L}},{{0xB3C28C64L,{{-1L,0UL}},0xEDL,7L,0xBCL},{18446744073709551609UL,{{0x61L,0xFA17L}},3UL,0x76920728L,-1L}},{{7UL,{{6L,0xB3FDL}},0x2DL,1L,0x29L},{18446744073709551609UL,{{0x61L,0xFA17L}},3UL,0x76920728L,-1L}},{{0xB3C28C64L,{{-1L,0UL}},0xEDL,7L,0xBCL},{7UL,{{6L,0xB3FDL}},0x2DL,1L,0x29L}},{{18446744073709551615UL,{{-1L,0x5D7EL}},0x32L,9L,5L},{18446744073709551615UL,{{-1L,0x5D7EL}},0x32L,9L,5L}}};
static int32_t g_79 = 0x323B5E53L;
static volatile uint8_t g_83 = 6UL;
static uint64_t g_106 = 0x447B4B0677A089C8LL;
static struct S2 g_112 = {1L,0x8EB29201L};
static struct S2 g_113 = {0xEF146544L,0x23B8D9BCL};
static struct S1 g_128 = {0L,65527UL};
static struct S4 g_152 = {{5L,0UL}};
static uint32_t g_154[2][3] = {{0x09C26951L,18446744073709551608UL,18446744073709551608UL},{0x09C26951L,18446744073709551608UL,18446744073709551608UL}};
static struct S4 g_169[4] = {{{0xF6L,0x977CL}},{{0xF6L,0x977CL}},{{0xF6L,0x977CL}},{{0xF6L,0x977CL}}};
static struct S4 g_170 = {{0x25L,0x6593L}};
static struct S1 g_172 = {0x79L,0x64F9L};
static struct S1 g_173 = {0L,0x4174L};
static volatile struct S2 g_174 = {1L,4294967295UL};
static int32_t g_179 = 0xF48D875FL;
static struct S0 g_211 = {-1L,-4L,0x9470CC65L,0x64L,0x6BL};
static uint32_t g_244 = 0xCF70B337L;
static int64_t g_262 = 0x7E9A4C5BC5EB18E8LL;
static volatile struct S2 g_279 = {0xB62B9BB1L,4294967295UL};
static volatile struct S3 g_287 = {0x765FL,0x9FL,0xD49497A1L,0x0BL,0x7DD1L};
static int16_t g_295 = 0x0293L;
static struct S3 g_304[4] = {{1L,4L,0xAFCBC471L,0UL,0xD92CL},{1L,4L,0xAFCBC471L,0UL,0xD92CL},{1L,4L,0xAFCBC471L,0UL,0xD92CL},{1L,4L,0xAFCBC471L,0UL,0xD92CL}};
static volatile struct S2 g_305 = {0x9B5F7930L,0xF493AA1AL};
static int16_t g_326 = 0L;
static int64_t g_341 = 0x906479404D5112FELL;
static volatile int8_t g_343[3] = {1L,1L,1L};
static volatile int32_t g_344 = 5L;
static volatile int32_t g_347 = 0x3F17528EL;
static uint16_t g_348[1] = {65532UL};
static volatile int16_t g_352 = 3L;
static volatile uint32_t g_353 = 1UL;
static volatile struct S4 g_366[4] = {{{3L,0x5D27L}},{{3L,0x5D27L}},{{3L,0x5D27L}},{{3L,0x5D27L}}};
static struct S1 g_377 = {0x83L,65535UL};
static struct S4 g_380 = {{-7L,0xF82FL}};
static const struct S1 g_389[2] = {{1L,0xB369L},{1L,0xB369L}};
static struct S4 g_398[1][2] = {{{{-8L,0x0BC2L}},{{-8L,0x0BC2L}}}};
static struct S4 g_403 = {{0xA3L,0xCD65L}};
static struct S2 g_409[1][2][3] = {{{{0x20669BB4L,4294967292UL},{0x20669BB4L,4294967292UL},{0x8EF0DAF1L,0x0D59C8BFL}},{{0x20669BB4L,4294967292UL},{0x20669BB4L,4294967292UL},{0x8EF0DAF1L,0x0D59C8BFL}}}};
static struct S2 g_410 = {0x7A7DE530L,4294967295UL};
static struct S1 g_439 = {-1L,0x4CD2L};
static struct S1 g_440 = {0xDBL,0x9C9EL};
static int32_t g_448[5] = {(-1L),(-1L),(-1L),(-1L),(-1L)};
static int32_t g_450 = 0L;
static struct S2 g_454[2] = {{0x2B8C98FDL,6UL},{0x2B8C98FDL,6UL}};
static struct S2 g_455 = {-3L,4294967290UL};
static int16_t g_464 = 1L;
static volatile int32_t g_465 = 1L;
static volatile uint8_t g_466 = 0x36L;
static int32_t g_473 = (-8L);
static int32_t g_474 = 0x599E47D8L;



static struct S5  func_1(void);
static int32_t  func_2(const int64_t  p_3, const uint16_t  p_4);
static int64_t  func_5(int64_t  p_6, int32_t  p_7, union U6  p_8, uint64_t  p_9);
static uint64_t  func_18(int32_t  p_19, uint16_t  p_20, uint64_t  p_21, const int32_t  p_22, int32_t  p_23);




static struct S5  func_1(void)
{ 
    int16_t l_17 = 0x5D76L;
    int64_t l_24 = 0x223DEC995F7626A9LL;
    int32_t l_30 = 0xE91CB64BL;
    union U6 l_34 = {4294967295UL};
    int32_t l_461 = 0xD6B7CABEL;
    int32_t l_463 = 3L;
    int16_t l_469[5][3] = {{0L,0xCD38L,0xCD38L},{0L,0xCD38L,0xCD38L},{0L,0xCD38L,0xCD38L},{0L,0xCD38L,0xCD38L},{0L,0xCD38L,0xCD38L}};
    int32_t l_470[2][2];
    int32_t l_471 = 1L;
    int32_t l_472[3];
    uint64_t l_475 = 18446744073709551607UL;
    int i, j;
    for (i = 0; i < 2; i++)
    {
        for (j = 0; j < 2; j++)
            l_470[i][j] = (-9L);
    }
    for (i = 0; i < 3; i++)
        l_472[i] = 1L;
    g_450 = func_2(func_5(((g_10 == ((safe_sub_func_uint32_t_u_u((safe_div_func_int16_t_s_s((safe_div_func_int64_t_s_s(l_17, func_18(l_24, (safe_sub_func_uint8_t_u_u((l_30 = (((g_27--) == ((g_10 < 0x48L) , 2UL)) && l_17)), g_10)), g_10, l_24, g_10))), l_24)), l_24)) | g_10)) | l_24), g_10, l_34, g_10), g_304[2].f1);
    for (g_113.f0 = (-13); (g_113.f0 > (-18)); g_113.f0 = safe_sub_func_uint64_t_u_u(g_113.f0, 5))
    { 
        uint64_t l_453 = 0x67F1F3587005F1C4LL;
        int32_t l_457 = 8L;
        if ((l_17 & l_453))
        { 
            g_455 = g_454[0];
        }
        else
        { 
            uint32_t l_456 = 4UL;
            int32_t l_458 = (-1L);
            int32_t l_459 = 0x0C0A89FBL;
            int8_t l_460 = (-8L);
            int32_t l_462 = (-4L);
            l_456 = l_34.f1;
            g_466++;
        }
    }
    ++l_475;
    return g_73[1][0];
}



static int32_t  func_2(const int64_t  p_3, const uint16_t  p_4)
{ 
    int32_t l_443 = (-4L);
    uint32_t l_449 = 0xD4A0A185L;
    l_443 = ((safe_mul_func_int8_t_s_s((l_443 & (g_287.f1 == ((safe_sub_func_int32_t_s_s(((safe_div_func_uint64_t_u_u((l_443 , (((g_448[3] = 249UL) <= 0L) > l_443)), g_53)) | 1L), 0xB4CCF6A4L)) , l_443))), l_443)) || g_66.f2);
    g_410.f0 = (-9L);
    l_443 = g_211.f2;
    return l_449;
}



static int64_t  func_5(int64_t  p_6, int32_t  p_7, union U6  p_8, uint64_t  p_9)
{ 
    int32_t l_37 = 0x26AECE01L;
    int32_t l_81 = 0L;
    int64_t l_90 = (-1L);
    int32_t l_153 = 0xE2B228E0L;
    uint32_t l_281 = 9UL;
    int32_t l_296 = 0xC63CFDD3L;
    int32_t l_397 = (-3L);
    uint64_t l_418 = 0x10143FD5F5532DAALL;
    if (((1UL == 0xD707D8EBL) | (~((((g_36[0][0][0] &= g_27) != l_37) <= g_31.f1) >= g_10))))
    { 
        uint32_t l_47[1];
        int i;
        for (i = 0; i < 1; i++)
            l_47[i] = 18446744073709551615UL;
        for (p_8.f0 = 0; (p_8.f0 <= 0); p_8.f0 += 1)
        { 
            int32_t l_49 = (-4L);
            uint64_t l_52 = 18446744073709551615UL;
            if (p_8.f2)
                break;
            for (g_27 = 0; (g_27 <= 0); g_27 += 1)
            { 
                int32_t l_48[3];
                int i;
                for (i = 0; i < 3; i++)
                    l_48[i] = 0x7C5A9758L;
                l_49 = ((safe_mul_func_int8_t_s_s(((g_40 , ((safe_rshift_func_int8_t_s_s((254UL < (safe_sub_func_uint64_t_u_u((((((safe_rshift_func_uint16_t_u_s(g_32.f1, 12)) < 3UL) >= 0x676EL) & l_47[0]) < l_48[0]), p_8.f2))), 4)) , p_8.f0)) , p_9), p_9)) > p_8.f2);
            }
            g_53 &= ((safe_mod_func_uint16_t_u_u(p_8.f1, 0x2888L)) , l_52);
            for (g_40.f4 = 0; (g_40.f4 >= 0); g_40.f4 -= 1)
            { 
                g_32 = g_32;
            }
        }
    }
    else
    { 
        int64_t l_58[3][1];
        int32_t l_76 = (-7L);
        int32_t l_77 = 0L;
        int32_t l_82 = 0x717EFFEBL;
        uint32_t l_97 = 0xD9E31D74L;
        int i, j;
        for (i = 0; i < 3; i++)
        {
            for (j = 0; j < 1; j++)
                l_58[i][j] = (-1L);
        }
lbl_136:
        for (p_7 = 0; (p_7 <= 0); p_7 += 1)
        { 
            uint32_t l_67[2][3][5] = {{{0xE74433A0L,1UL,9UL,9UL,1UL},{0xE74433A0L,1UL,9UL,9UL,1UL},{0xE74433A0L,1UL,9UL,9UL,1UL}},{{0xE74433A0L,1UL,9UL,9UL,1UL},{0xE74433A0L,1UL,9UL,9UL,1UL},{0xE74433A0L,1UL,9UL,9UL,1UL}}};
            int32_t l_78 = 0x8CA4024FL;
            int i, j, k;
            if ((safe_add_func_uint64_t_u_u((safe_add_func_int16_t_s_s(l_58[0][0], (safe_sub_func_int32_t_s_s(1L, (!((safe_rshift_func_uint16_t_u_u(g_36[0][0][0], ((((safe_rshift_func_uint16_t_u_u((g_66 , 65526UL), l_58[0][0])) , g_36[0][0][0]) != 1L) != g_40.f0))) > l_67[0][1][4])))))), l_58[0][0])))
            { 
                g_73[3][0].f3 = (safe_add_func_int32_t_s_s((safe_lshift_func_int8_t_s_s(0x1FL, 0)), ((l_77 = (g_72 , (l_76 = ((g_73[3][0] , ((safe_add_func_int16_t_s_s(g_72.f3, 0x3F3DL)) > l_58[0][0])) == g_72.f4)))) || l_58[0][0])));
            }
            else
            { 
                int8_t l_80[3][2];
                int i, j;
                for (i = 0; i < 3; i++)
                {
                    for (j = 0; j < 2; j++)
                        l_80[i][j] = 0xD4L;
                }
                g_73[3][0].f3 = p_6;
                --g_83;
                g_73[3][0].f3 = ((g_31.f1 == ((g_72.f4 >= (p_8.f2 = (safe_sub_func_uint32_t_u_u((g_36[0][0][0] , (safe_mod_func_int16_t_s_s((0x1EAD213BL <= p_9), g_73[3][0].f4))), 4294967295UL)))) < p_9)) ^ l_90);
            }
            for (g_72.f3 = 0; (g_72.f3 <= 0); g_72.f3 += 1)
            { 
                g_79 ^= (~g_31.f1);
            }
            for (g_40.f3 = 0; (g_40.f3 <= 0); g_40.f3 += 1)
            { 
                uint32_t l_92 = 1UL;
                if (l_67[1][0][1])
                    break;
                l_92 ^= (l_78 |= l_37);
                g_73[3][0].f3 |= (safe_lshift_func_int16_t_s_u(p_7, g_32.f1));
            }
        }
lbl_129:
        l_81 ^= ((4294967286UL == (g_66.f0 > 1L)) != (safe_sub_func_int8_t_s_s(0x7EL, 0xFCL)));
        if ((l_97 > (safe_rshift_func_int8_t_s_s(((l_76 = p_8.f2) , (safe_div_func_int32_t_s_s((safe_lshift_func_uint16_t_u_u(((safe_rshift_func_int16_t_s_u(g_27, 3)) ^ (g_106++)), 14)), 0x1B1B7DE0L))), 3))))
        { 
            const int16_t l_111[2][3] = {{0x16A6L,0x16A6L,0x16A6L},{0x16A6L,0x16A6L,0x16A6L}};
            int32_t l_114 = 0L;
            int32_t l_115[2][4][3] = {{{1L,0L,1L},{0xADF18600L,0L,0L},{0xA8A9104CL,0L,0xA8A9104CL},{0xADF18600L,0xADF18600L,0L}},{{1L,0L,1L},{0xADF18600L,0L,0L},{0xA8A9104CL,0L,0xA8A9104CL},{0xADF18600L,0xADF18600L,0L}}};
            int32_t l_121 = 0x2531C418L;
            int i, j, k;
            if ((safe_rshift_func_uint8_t_u_u(l_111[0][1], 1)))
            { 
                uint32_t l_116[3][2] = {{0xDCB9C1B3L,6UL},{0xDCB9C1B3L,0xDCB9C1B3L},{6UL,0xDCB9C1B3L}};
                int i, j;
                g_113 = g_112;
                l_116[0][0]--;
            }
            else
            { 
                uint64_t l_122 = 0x3D21EB91146B1AA6LL;
                l_122 = ((safe_lshift_func_uint8_t_u_s(g_72.f4, ((g_112.f0 < (l_121 > ((((g_31.f0 == l_114) <= p_6) < p_9) || g_31.f0))) ^ g_113.f0))) , 0x13938A05L);
            }
            if (((((1L ^ (+0x2DL)) < (safe_add_func_int8_t_s_s((safe_mod_func_int32_t_s_s(((0xE271D16DB7C975BBLL & (g_128 , g_40.f3)) | 0x3286L), (-9L))), p_9))) && g_113.f1) <= p_8.f1))
            { 
                uint32_t l_130 = 0xC393FB47L;
                if (l_81)
                    goto lbl_129;
                ++l_130;
            }
            else
            { 
                g_113.f0 ^= p_8.f2;
                return l_114;
            }
            return g_53;
        }
        else
        { 
            if (((safe_mul_func_uint16_t_u_u((+(((((g_73[3][0].f1 , g_106) > 0xFCE029DE2F31D0C9LL) , p_8.f1) != p_6) | p_7)), g_72.f3)) & 0xF5034E9FL))
            { 
                if (g_72.f4)
                    goto lbl_136;
            }
            else
            { 
                uint8_t l_137 = 0x54L;
                l_137--;
            }
            g_73[3][0].f3 = ((l_77 != ((safe_div_func_int8_t_s_s((safe_sub_func_int64_t_s_s((9L || g_72.f0), ((p_8.f1 = l_90) < (-9L)))), 0x1AL)) , l_76)) <= l_81);
            l_76 &= 0x82A5491BL;
        }
    }
    for (g_72.f3 = 0; (g_72.f3 < (-12)); g_72.f3 = safe_sub_func_int64_t_s_s(g_72.f3, 1))
    { 
        uint8_t l_151 = 249UL;
        int16_t l_161 = 0x69CFL;
        int32_t l_162 = 0xE64536ACL;
        int32_t l_164[5] = {3L,3L,3L,3L,3L};
        int i;
        if ((safe_div_func_uint8_t_u_u((g_73[3][0].f2 <= (!18446744073709551613UL)), ((p_9 = (safe_add_func_uint16_t_u_u(65527UL, ((p_8.f1 == l_151) || 0xD3F7E234L)))) ^ l_151))))
        { 
            int64_t l_163 = 0x63178527E7461C8CLL;
            if ((((l_151 , g_106) > (g_152 , 0xA5L)) != p_8.f1))
            { 
                g_154[1][2]--;
            }
            else
            { 
                l_37 |= (((safe_add_func_uint8_t_u_u(((g_73[3][0].f3 ^ (g_40.f3 > (p_8.f1 >= l_151))) | 0xF287346C39F9920BLL), p_7)) >= 0x085BF0B6L) || l_81);
                l_162 = ((p_9 && (safe_lshift_func_int8_t_s_s(0x76L, (l_161 || 0xF434L)))) >= p_8.f1);
                if (p_8.f2)
                    continue;
            }
            if (g_53)
                break;
            l_164[4] = (l_162 = l_163);
        }
        else
        { 
            int16_t l_168 = 0xEE8AL;
            int32_t l_180[2];
            int i;
            for (i = 0; i < 2; i++)
                l_180[i] = 0x50B4F93AL;
            if ((((--g_27) & l_164[4]) != (~l_168)))
            { 
                uint64_t l_171 = 0xFEEF6E5673AC8372LL;
                g_170 = g_169[1];
                g_73[3][0].f3 ^= (g_36[0][0][0] & p_9);
                l_171 &= (g_169[1].f0.f0 != (p_8.f2 < (g_40.f4 = l_168)));
            }
            else
            { 
                g_173 = g_172;
                l_81 = ((g_174 , (g_40.f0 = ((g_169[1] , 18446744073709551606UL) | 0xCFAA44792A7B370ALL))) > p_7);
                l_180[1] = (((g_179 &= (safe_mod_func_uint64_t_u_u(18446744073709551615UL, (0x5C00C78AF0DFD19ALL || (safe_lshift_func_int16_t_s_u((p_8.f2 == (((p_8.f1 || g_40.f2) <= g_106) > 0x96L)), 15)))))) >= 0x16EBDA91L) == p_8.f2);
            }
            if (g_32.f0)
                continue;
        }
    }
    if ((((safe_sub_func_uint32_t_u_u((g_173.f0 ^ g_40.f3), (-1L))) , (safe_mul_func_int16_t_s_s((6L < 0xA9A9FA4E0B664D11LL), p_8.f2))) , g_113.f1))
    { 
        int8_t l_218 = (-2L);
        int32_t l_224 = (-3L);
        int32_t l_225 = 0xDB04EDA8L;
        int32_t l_227[5][1];
        int16_t l_267 = 0x622DL;
        int64_t l_324 = 0x2AE67165D71448EDLL;
        int64_t l_346 = 0x75F934C04760FD3ALL;
        int32_t l_351 = (-10L);
        const uint8_t l_369 = 0x9EL;
        uint32_t l_374 = 0x463A609CL;
        int i, j;
        for (i = 0; i < 5; i++)
        {
            for (j = 0; j < 1; j++)
                l_227[i][j] = (-1L);
        }
        for (p_8.f1 = 0; (p_8.f1 >= (-11)); p_8.f1 = safe_sub_func_int64_t_s_s(p_8.f1, 7))
        { 
            uint16_t l_219 = 0x48E7L;
            int32_t l_234 = 1L;
            for (p_7 = (-15); (p_7 < 14); p_7 = safe_add_func_uint8_t_u_u(p_7, 4))
            { 
                uint32_t l_206 = 1UL;
                l_206 |= (safe_add_func_int16_t_s_s(((((safe_add_func_int64_t_s_s((safe_lshift_func_uint16_t_u_u((safe_lshift_func_uint16_t_u_s((safe_sub_func_uint32_t_u_u((+(safe_sub_func_uint32_t_u_u(((safe_mul_func_uint8_t_u_u((((safe_lshift_func_int8_t_s_u((p_8.f1 | 0xFAAB16F6L), 4)) || p_8.f2) < ((((((((g_10 = (p_6 > g_152.f0.f1)) , p_6) ^ g_40.f4) || g_154[1][2]) || p_8.f1) & 0xA3EB63C3L) <= 1UL) != g_72.f3)), l_81)) & (-2L)), g_40.f4))), 0x5FAA40F0L)), l_37)), p_9)), p_6)) < 0xA6L) >= 4294967295UL) != p_7), 1UL));
            }
            for (p_9 = 20; (p_9 > 1); p_9 = safe_sub_func_uint8_t_u_u(p_9, 5))
            { 
                int64_t l_217 = 0L;
                int32_t l_226[5][4][2] = {{{0xF6DA3648L,0xF43D3E71L},{0xDDBDFA93L,0xB77572B0L},{(-1L),0L},{0x3450B3ECL,0xACBC9D8BL}},{{0xACBC9D8BL,0xF6DA3648L},{0xFD9DDA32L,0xF6DA3648L},{0xACBC9D8BL,0xACBC9D8BL},{0x3450B3ECL,0L}},{{(-1L),0xB77572B0L},{0xDDBDFA93L,0xF43D3E71L},{0xF6DA3648L,0xDDBDFA93L},{0x487F1438L,0xF4E470BCL}},{{0x487F1438L,0xDDBDFA93L},{0xF6DA3648L,0xF43D3E71L},{0xDDBDFA93L,0xB77572B0L},{(-1L),0L}},{{0x3450B3ECL,0xACBC9D8BL},{0xACBC9D8BL,0xF6DA3648L},{0xFD9DDA32L,0xF6DA3648L},{0xACBC9D8BL,0xACBC9D8BL}}};
                int i, j, k;
                l_81 = ((safe_sub_func_int8_t_s_s(((((p_6 , g_211) , (safe_add_func_uint16_t_u_u(((safe_lshift_func_uint16_t_u_s(p_8.f2, 11)) != (~g_66.f2)), p_6))) == l_217) != l_217), (-1L))) < g_112.f0);
                ++l_219;
                l_234 ^= (safe_mul_func_uint8_t_u_u((g_72.f1 | (g_27--)), (safe_mod_func_int32_t_s_s(8L, (safe_mod_func_uint8_t_u_u(((g_112.f0 < (l_226[2][3][1] | p_6)) , 6UL), g_211.f4))))));
            }
            for (g_40.f0 = 3; (g_40.f0 > (-20)); g_40.f0 = safe_sub_func_uint16_t_u_u(g_40.f0, 1))
            { 
                if (p_9)
                    break;
            }
        }
        if (((safe_mul_func_uint8_t_u_u(0UL, (g_244 |= (((l_225 |= ((~((-7L) < ((g_154[1][2] ^ ((safe_add_func_int8_t_s_s(l_227[0][0], 0x53L)) ^ g_40.f2)) <= g_173.f1))) >= 1L)) == 0x6B7DE68CL) > l_81)))) && 0x2EL))
        { 
            uint32_t l_259 = 0x414D7873L;
            int64_t l_270 = 0xC0F99576B83E55CFLL;
            const int16_t l_297[5] = {0x8A28L,0x8A28L,0x8A28L,0x8A28L,0x8A28L};
            int32_t l_298 = 9L;
            int i;
            for (g_72.f4 = (-4); (g_72.f4 <= (-19)); g_72.f4 = safe_sub_func_int32_t_s_s(g_72.f4, 7))
            { 
                l_225 ^= (safe_add_func_int64_t_s_s((((safe_mul_func_uint8_t_u_u(1UL, (safe_mul_func_uint16_t_u_u((((++g_244) | 0xF5E07024L) <= g_73[3][0].f2), (safe_mod_func_uint16_t_u_u((safe_sub_func_uint8_t_u_u((g_72.f2 < g_211.f2), p_8.f1)), g_112.f0)))))) >= g_154[0][1]) && l_259), 18446744073709551606UL));
                if (p_6)
                    break;
                return g_244;
            }
            if ((safe_rshift_func_uint8_t_u_s((g_262 = g_170.f0.f1), (0x96L ^ ((p_8.f1 == (safe_mod_func_int32_t_s_s(p_8.f1, 0x71135796L))) ^ g_40.f3)))))
            { 
                uint64_t l_280 = 0x7D74481C7AF72FF0LL;
                g_113.f0 ^= ((safe_sub_func_int16_t_s_s(0x55CDL, (l_267 , ((safe_div_func_int32_t_s_s((l_227[2][0] == l_259), l_270)) ^ p_8.f1)))) >= (-4L));
                g_279.f0 = (safe_mod_func_int16_t_s_s((safe_sub_func_uint32_t_u_u(((0xD7L & ((((((((((g_27 = (safe_mod_func_uint64_t_u_u((safe_add_func_int64_t_s_s(((((g_279 , (((0x5AACL | 0x1C1DL) || 0x8CC7A90754DDF528LL) | 0xB4624F09L)) < p_7) , g_172.f0) >= g_40.f2), p_9)), (-8L)))) , g_53) != p_7) == l_259) , p_6) ^ 0x8A1A9F4418AE1823LL) != p_7) ^ l_280) && l_270) ^ 65532UL)) != 1UL), l_280)), l_280));
                return l_281;
            }
            else
            { 
                int32_t l_294[3];
                int i;
                for (i = 0; i < 3; i++)
                    l_294[i] = 1L;
                l_298 = (l_227[1][0] == (((safe_sub_func_int64_t_s_s(((safe_mod_func_int16_t_s_s(((g_295 |= (~(g_287 , ((g_36[0][0][0] = p_8.f2) , ((safe_add_func_uint8_t_u_u((((safe_div_func_uint64_t_u_u((safe_div_func_int64_t_s_s((p_9 > g_287.f3), l_227[3][0])), l_294[1])) & p_8.f1) < 0x62D5L), g_40.f0)) != l_294[2]))))) >= g_72.f0), l_296)) || l_294[1]), g_72.f4)) , 0L) & l_297[4]));
            }
            for (g_40.f0 = 12; (g_40.f0 <= 21); g_40.f0 = safe_add_func_uint32_t_u_u(g_40.f0, 4))
            { 
                int16_t l_301 = 0x7F9AL;
                if (p_7)
                    break;
                l_301 = g_211.f4;
            }
        }
        else
        { 
            uint32_t l_325 = 0x03648218L;
            int32_t l_327 = 8L;
            g_112.f0 &= ((((g_262 = (safe_mul_func_uint16_t_u_u(((g_304[2] , g_305) , (safe_add_func_int16_t_s_s((g_66.f4 ^ (safe_sub_func_uint8_t_u_u((g_326 |= (safe_mul_func_int16_t_s_s((safe_mul_func_int8_t_s_s(((safe_mod_func_uint8_t_u_u((p_8.f2++), (l_324 &= ((g_304[2].f2++) & (safe_div_func_int16_t_s_s((safe_lshift_func_uint8_t_u_u(0x84L, p_9)), p_7)))))) , l_90), l_325)), p_7))), l_37))), g_40.f4))), p_9))) >= g_179) < 0x2A752D06L) , l_325);
            l_327 ^= p_6;
        }
        for (l_296 = 17; (l_296 == 28); l_296++)
        { 
            int32_t l_338[4][2][3] = {{{0xA6592A20L,0L,0xDAACF49DL},{0xA6592A20L,0xA6592A20L,0L}},{{(-1L),0L,0L},{0L,(-9L),0xDAACF49DL}},{{(-1L),(-9L),(-1L)},{0xA6592A20L,0L,0xDAACF49DL}},{{0xA6592A20L,0xA6592A20L,0L},{(-1L),0L,0L}}};
            int32_t l_340 = 0x0C25E5F2L;
            int i, j, k;
            if ((g_72 , ((g_169[1].f0 , (l_153 |= ((safe_sub_func_uint16_t_u_u(((safe_sub_func_int64_t_s_s(p_7, ((safe_mod_func_int64_t_s_s((g_262 &= (safe_rshift_func_int8_t_s_u(0xC5L, 1))), (-9L))) == 1UL))) | l_281), 0x9090L)) || 65535UL))) & g_244)))
            { 
                int8_t l_339 = 0xD7L;
                int32_t l_342 = 4L;
                int32_t l_345 = 0xCF097603L;
                ++g_348[0];
                if (l_340)
                    break;
            }
            else
            { 
                g_172 = g_73[3][0].f1.f0;
            }
            g_353--;
            for (g_113.f0 = 0; (g_113.f0 >= 0); g_113.f0 -= 1)
            { 
                int i, j;
                g_79 = ((safe_mul_func_uint8_t_u_u((--p_8.f2), g_348[g_113.f0])) ^ ((safe_lshift_func_int8_t_s_s(((l_227[(g_113.f0 + 3)][g_113.f0] | ((g_366[0] , ((0x96A5L && l_81) , g_73[3][0].f0)) || (-1L))) & 0UL), 7)) && g_348[0]));
                l_153 = (g_66.f2 | ((l_227[(g_113.f0 + 3)][g_113.f0] != (((l_281 || l_369) | l_346) < l_225)) ^ p_8.f2));
                l_227[(g_113.f0 + 3)][g_113.f0] &= (((safe_lshift_func_int8_t_s_u(((safe_sub_func_int32_t_s_s(((l_374--) & (g_377 , (safe_mul_func_uint8_t_u_u((g_380 , (safe_mod_func_int8_t_s_s((safe_sub_func_int64_t_s_s((safe_add_func_uint8_t_u_u(0x3DL, (((safe_mul_func_int8_t_s_s((g_389[1] , 1L), g_211.f2)) , g_40) , 0L))), l_338[0][1][2])), l_338[1][0][2]))), g_72.f0)))), 0x127DF0E0L)) ^ p_6), 0)) & g_211.f3) != g_154[1][2]);
            }
        }
    }
    else
    { 
        int16_t l_399 = 1L;
        int32_t l_406 = 1L;
        if (((safe_rshift_func_int16_t_s_s(((((!(safe_sub_func_int8_t_s_s((safe_lshift_func_int8_t_s_s(((l_397 <= ((g_398[0][1] , l_399) < (p_7 ^ g_36[0][0][0]))) < l_81), 4)), 0x00L))) > g_154[0][0]) & l_399) ^ p_8.f1), 4)) || p_8.f1))
        { 
            uint16_t l_402 = 0UL;
            for (g_72.f3 = 0; (g_72.f3 >= (-17)); g_72.f3 = safe_sub_func_int16_t_s_s(g_72.f3, 8))
            { 
                return l_402;
            }
            l_406 = ((((((g_403 , g_66.f3) && ((g_66.f2 ^ (safe_div_func_int16_t_s_s(0x3558L, g_154[1][2]))) > g_79)) <= 1UL) & 7UL) == p_8.f1) | l_399);
            for (g_211.f3 = 0; (g_211.f3 == (-16)); g_211.f3 = safe_sub_func_uint32_t_u_u(g_211.f3, 1))
            { 
                uint16_t l_431 = 0UL;
                g_410 = g_409[0][0][2];
                l_406 ^= (~(((safe_sub_func_int64_t_s_s((g_128.f0 & (safe_div_func_int8_t_s_s((safe_div_func_uint16_t_u_u(p_8.f2, 0x602DL)), p_6))), l_399)) > l_418) & p_7));
                g_73[3][0].f3 = (safe_div_func_int32_t_s_s(((g_341 |= (p_6 = (safe_sub_func_int32_t_s_s((((safe_mod_func_int16_t_s_s(((-1L) ^ ((l_296 || l_153) > ((safe_lshift_func_int16_t_s_s((safe_lshift_func_uint8_t_u_u(g_377.f0, 3)), p_8.f1)) > g_304[2].f0))), (-1L))) | p_6) | 0UL), g_410.f0)))) || 1L), l_431));
            }
        }
        else
        { 
            for (g_40.f4 = 25; (g_40.f4 != (-23)); g_40.f4 = safe_sub_func_int16_t_s_s(g_40.f4, 4))
            { 
                uint32_t l_434 = 4294967295UL;
                if (l_434)
                    break;
                g_409[0][0][2].f0 = (safe_mul_func_uint16_t_u_u((safe_lshift_func_int8_t_s_s((((((l_434 , (l_434 < p_8.f2)) , g_409[0][0][2].f0) <= 0x50E1L) ^ p_8.f1) ^ (-4L)), 0)), l_406));
            }
            for (g_10 = 0; (g_10 <= 0); g_10 += 1)
            { 
                int i;
                g_410.f0 = ((g_439 , (g_348[g_10] < ((((g_440 , 8UL) & 0UL) ^ l_399) , g_343[g_10]))) <= g_154[0][1]);
            }
        }
    }
    return p_8.f2;
}



static uint64_t  func_18(int32_t  p_19, uint16_t  p_20, uint64_t  p_21, const int32_t  p_22, int32_t  p_23)
{ 
    uint32_t l_33 = 0x1DEFCECBL;
    g_32 = g_31;
    return l_33;
}





int test_main(void)
{
    int i, j, k;
    int print_hash_value = 0;

    platform_main_begin();
    crc32_gentab();
    func_1();
    transparent_crc(g_10, "g_10", print_hash_value);
    transparent_crc(g_27, "g_27", print_hash_value);
    transparent_crc(g_31.f0, "g_31.f0", print_hash_value);
    transparent_crc(g_31.f1, "g_31.f1", print_hash_value);
    transparent_crc(g_32.f0, "g_32.f0", print_hash_value);
    transparent_crc(g_32.f1, "g_32.f1", print_hash_value);
    for (i = 0; i < 1; i++)
    {
        for (j = 0; j < 1; j++)
        {
            for (k = 0; k < 1; k++)
            {
                transparent_crc(g_36[i][j][k], "g_36[i][j][k]", print_hash_value);

            }
        }
    }
    transparent_crc(g_40.f0, "g_40.f0", print_hash_value);
    transparent_crc(g_40.f1, "g_40.f1", print_hash_value);
    transparent_crc(g_40.f2, "g_40.f2", print_hash_value);
    transparent_crc(g_40.f3, "g_40.f3", print_hash_value);
    transparent_crc(g_40.f4, "g_40.f4", print_hash_value);
    transparent_crc(g_53, "g_53", print_hash_value);
    transparent_crc(g_66.f0, "g_66.f0", print_hash_value);
    transparent_crc(g_66.f1, "g_66.f1", print_hash_value);
    transparent_crc(g_66.f2, "g_66.f2", print_hash_value);
    transparent_crc(g_66.f3, "g_66.f3", print_hash_value);
    transparent_crc(g_66.f4, "g_66.f4", print_hash_value);
    transparent_crc(g_72.f0, "g_72.f0", print_hash_value);
    transparent_crc(g_72.f1, "g_72.f1", print_hash_value);
    transparent_crc(g_72.f2, "g_72.f2", print_hash_value);
    transparent_crc(g_72.f3, "g_72.f3", print_hash_value);
    transparent_crc(g_72.f4, "g_72.f4", print_hash_value);
    for (i = 0; i < 5; i++)
    {
        for (j = 0; j < 2; j++)
        {
            transparent_crc(g_73[i][j].f0, "g_73[i][j].f0", print_hash_value);
            transparent_crc(g_73[i][j].f1.f0.f0, "g_73[i][j].f1.f0.f0", print_hash_value);
            transparent_crc(g_73[i][j].f1.f0.f1, "g_73[i][j].f1.f0.f1", print_hash_value);
            transparent_crc(g_73[i][j].f2, "g_73[i][j].f2", print_hash_value);
            transparent_crc(g_73[i][j].f3, "g_73[i][j].f3", print_hash_value);
            transparent_crc(g_73[i][j].f4, "g_73[i][j].f4", print_hash_value);

        }
    }
    transparent_crc(g_79, "g_79", print_hash_value);
    transparent_crc(g_83, "g_83", print_hash_value);
    transparent_crc(g_106, "g_106", print_hash_value);
    transparent_crc(g_112.f0, "g_112.f0", print_hash_value);
    transparent_crc(g_112.f1, "g_112.f1", print_hash_value);
    transparent_crc(g_113.f0, "g_113.f0", print_hash_value);
    transparent_crc(g_113.f1, "g_113.f1", print_hash_value);
    transparent_crc(g_128.f0, "g_128.f0", print_hash_value);
    transparent_crc(g_128.f1, "g_128.f1", print_hash_value);
    transparent_crc(g_152.f0.f0, "g_152.f0.f0", print_hash_value);
    transparent_crc(g_152.f0.f1, "g_152.f0.f1", print_hash_value);
    for (i = 0; i < 2; i++)
    {
        for (j = 0; j < 3; j++)
        {
            transparent_crc(g_154[i][j], "g_154[i][j]", print_hash_value);

        }
    }
    for (i = 0; i < 4; i++)
    {
        transparent_crc(g_169[i].f0.f0, "g_169[i].f0.f0", print_hash_value);
        transparent_crc(g_169[i].f0.f1, "g_169[i].f0.f1", print_hash_value);

    }
    transparent_crc(g_170.f0.f0, "g_170.f0.f0", print_hash_value);
    transparent_crc(g_170.f0.f1, "g_170.f0.f1", print_hash_value);
    transparent_crc(g_172.f0, "g_172.f0", print_hash_value);
    transparent_crc(g_172.f1, "g_172.f1", print_hash_value);
    transparent_crc(g_173.f0, "g_173.f0", print_hash_value);
    transparent_crc(g_173.f1, "g_173.f1", print_hash_value);
    transparent_crc(g_174.f0, "g_174.f0", print_hash_value);
    transparent_crc(g_174.f1, "g_174.f1", print_hash_value);
    transparent_crc(g_179, "g_179", print_hash_value);
    transparent_crc(g_211.f0, "g_211.f0", print_hash_value);
    transparent_crc(g_211.f1, "g_211.f1", print_hash_value);
    transparent_crc(g_211.f2, "g_211.f2", print_hash_value);
    transparent_crc(g_211.f3, "g_211.f3", print_hash_value);
    transparent_crc(g_211.f4, "g_211.f4", print_hash_value);
    transparent_crc(g_244, "g_244", print_hash_value);
    transparent_crc(g_262, "g_262", print_hash_value);
    transparent_crc(g_279.f0, "g_279.f0", print_hash_value);
    transparent_crc(g_279.f1, "g_279.f1", print_hash_value);
    transparent_crc(g_287.f0, "g_287.f0", print_hash_value);
    transparent_crc(g_287.f1, "g_287.f1", print_hash_value);
    transparent_crc(g_287.f2, "g_287.f2", print_hash_value);
    transparent_crc(g_287.f3, "g_287.f3", print_hash_value);
    transparent_crc(g_287.f4, "g_287.f4", print_hash_value);
    transparent_crc(g_295, "g_295", print_hash_value);
    for (i = 0; i < 4; i++)
    {
        transparent_crc(g_304[i].f0, "g_304[i].f0", print_hash_value);
        transparent_crc(g_304[i].f1, "g_304[i].f1", print_hash_value);
        transparent_crc(g_304[i].f2, "g_304[i].f2", print_hash_value);
        transparent_crc(g_304[i].f3, "g_304[i].f3", print_hash_value);
        transparent_crc(g_304[i].f4, "g_304[i].f4", print_hash_value);

    }
    transparent_crc(g_305.f0, "g_305.f0", print_hash_value);
    transparent_crc(g_305.f1, "g_305.f1", print_hash_value);
    transparent_crc(g_326, "g_326", print_hash_value);
    transparent_crc(g_341, "g_341", print_hash_value);
    for (i = 0; i < 3; i++)
    {
        transparent_crc(g_343[i], "g_343[i]", print_hash_value);

    }
    transparent_crc(g_344, "g_344", print_hash_value);
    transparent_crc(g_347, "g_347", print_hash_value);
    for (i = 0; i < 1; i++)
    {
        transparent_crc(g_348[i], "g_348[i]", print_hash_value);

    }
    transparent_crc(g_352, "g_352", print_hash_value);
    transparent_crc(g_353, "g_353", print_hash_value);
    for (i = 0; i < 4; i++)
    {
        transparent_crc(g_366[i].f0.f0, "g_366[i].f0.f0", print_hash_value);
        transparent_crc(g_366[i].f0.f1, "g_366[i].f0.f1", print_hash_value);

    }
    transparent_crc(g_377.f0, "g_377.f0", print_hash_value);
    transparent_crc(g_377.f1, "g_377.f1", print_hash_value);
    transparent_crc(g_380.f0.f0, "g_380.f0.f0", print_hash_value);
    transparent_crc(g_380.f0.f1, "g_380.f0.f1", print_hash_value);
    for (i = 0; i < 2; i++)
    {
        transparent_crc(g_389[i].f0, "g_389[i].f0", print_hash_value);
        transparent_crc(g_389[i].f1, "g_389[i].f1", print_hash_value);

    }
    for (i = 0; i < 1; i++)
    {
        for (j = 0; j < 2; j++)
        {
            transparent_crc(g_398[i][j].f0.f0, "g_398[i][j].f0.f0", print_hash_value);
            transparent_crc(g_398[i][j].f0.f1, "g_398[i][j].f0.f1", print_hash_value);

        }
    }
    transparent_crc(g_403.f0.f0, "g_403.f0.f0", print_hash_value);
    transparent_crc(g_403.f0.f1, "g_403.f0.f1", print_hash_value);
    for (i = 0; i < 1; i++)
    {
        for (j = 0; j < 2; j++)
        {
            for (k = 0; k < 3; k++)
            {
                transparent_crc(g_409[i][j][k].f0, "g_409[i][j][k].f0", print_hash_value);
                transparent_crc(g_409[i][j][k].f1, "g_409[i][j][k].f1", print_hash_value);

            }
        }
    }
    transparent_crc(g_410.f0, "g_410.f0", print_hash_value);
    transparent_crc(g_410.f1, "g_410.f1", print_hash_value);
    transparent_crc(g_439.f0, "g_439.f0", print_hash_value);
    transparent_crc(g_439.f1, "g_439.f1", print_hash_value);
    transparent_crc(g_440.f0, "g_440.f0", print_hash_value);
    transparent_crc(g_440.f1, "g_440.f1", print_hash_value);
    for (i = 0; i < 5; i++)
    {
        transparent_crc(g_448[i], "g_448[i]", print_hash_value);

    }
    transparent_crc(g_450, "g_450", print_hash_value);
    for (i = 0; i < 2; i++)
    {
        transparent_crc(g_454[i].f0, "g_454[i].f0", print_hash_value);
        transparent_crc(g_454[i].f1, "g_454[i].f1", print_hash_value);

    }
    transparent_crc(g_455.f0, "g_455.f0", print_hash_value);
    transparent_crc(g_455.f1, "g_455.f1", print_hash_value);
    transparent_crc(g_464, "g_464", print_hash_value);
    transparent_crc(g_465, "g_465", print_hash_value);
    transparent_crc(g_466, "g_466", print_hash_value);
    transparent_crc(g_473, "g_473", print_hash_value);
    transparent_crc(g_474, "g_474", print_hash_value);
    return (int)(crc32_context ^ 0xFFFFFFFFUL);
}
