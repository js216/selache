// SPDX-License-Identifier: GPL-3.0
// cctest_csmith_8eb16e0c.c --- cctest case csmith_8eb16e0c (csmith seed 2393992716)
// Copyright (c) 2026 Jakob Kastelic

/* @expect 0x72d5374 */
/* @exp_ticks 0xb9d */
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

// Options:   -s 2393992716 -o /tmp/csmith_gen_841k5z06/csmith.c --concise --no-pointers --no-volatiles --no-volatile-pointers --no-bitfields --max-funcs 4 --max-block-size 3 --max-block-depth 3 --max-expr-complexity 5 --max-array-dim 3 --max-array-len-per-dim 5 --max-struct-fields 6 --max-union-fields 4

static long __undefined;


struct S0 {
   int64_t  f0;
   uint16_t  f1;
   int64_t  f2;
   int64_t  f3;
   int16_t  f4;
};

struct S1 {
   int64_t  f0;
   uint16_t  f1;
};

union U2 {
   int32_t  f0;
   const int64_t  f1;
   int16_t  f2;
   const uint32_t  f3;
};


static int32_t g_3 = 0x5CABFC39L;
static uint32_t g_4 = 0UL;
static int32_t g_7 = (-5L);
static int8_t g_18[4] = {1L,1L,1L,1L};
static uint16_t g_30 = 8UL;
static struct S1 g_33 = {0x0509B95520F30385LL,0UL};
static struct S0 g_42 = {0xB602708CDB5CF635LL,0x7A05L,0x5C2C102D1F73E702LL,0x68169B2B29335309LL,-1L};
static union U2 g_50 = {0xD52FFABEL};
static int64_t g_73[1][5] = {{0L,0L,0L,0L,0L}};
static int16_t g_76 = 0x688EL;
static uint32_t g_105 = 0UL;
static int16_t g_118 = 0xFB47L;
static int64_t g_133 = 0x9A882A5491B97204LL;
static int32_t g_135 = 0x31F37730L;
static int32_t g_136 = 0x094A51A4L;
static uint64_t g_138 = 0x6011D501A0C7C7AFLL;
static struct S0 g_143 = {0x74609296FF799FEALL,0x6E62L,-3L,3L,0L};
static uint8_t g_150 = 1UL;
static int32_t g_172 = 0x3AC83724L;
static uint32_t g_252 = 0x732CC38EL;



static struct S1  func_1(void);
static struct S0  func_8(uint16_t  p_9, uint64_t  p_10, uint32_t  p_11);
static int16_t  func_21(uint16_t  p_22, uint16_t  p_23, int32_t  p_24, uint16_t  p_25, struct S1  p_26);
static int32_t  func_35(int16_t  p_36, int16_t  p_37, union U2  p_38, int16_t  p_39);




static struct S1  func_1(void)
{ 
    int32_t l_2[3];
    int i;
    for (i = 0; i < 3; i++)
        l_2[i] = 0xBC662A2BL;
    for (g_3 = 2; (g_3 >= 0); g_3 -= 1)
    { 
        ++g_4;
        for (g_4 = 0; (g_4 <= 2); g_4 += 1)
        { 
            uint8_t l_29[4] = {8UL,8UL,8UL,8UL};
            struct S0 l_253 = {-10L,65535UL,0x0D671F37E9A4C5BCLL,0xEB18E8DE44F4403ALL,-2L};
            int i;
            g_7 = l_2[g_3];
            if (g_4)
                continue;
        }
    }
    return g_33;
}



static struct S0  func_8(uint16_t  p_9, uint64_t  p_10, uint32_t  p_11)
{ 
    struct S1 l_114 = {0x7C975BB60882539FLL,0x2EC5L};
    int32_t l_116 = 0xF05FF3C1L;
    int32_t l_117 = 0x08B2B8B2L;
    int32_t l_132[2][4] = {{0x6BAC349CL,0x4C003391L,0x6BAC349CL,0x4C003391L},{0x6BAC349CL,0x4C003391L,0x6BAC349CL,0x4C003391L}};
    int64_t l_179[3][3][3] = {{{0xE6B1BB55F120CF9BLL,0x5D863CB28DBC5227LL,0xE6B1BB55F120CF9BLL},{0x1D5CA3CFAA44792ALL,0x1D5CA3CFAA44792ALL,0x1D5CA3CFAA44792ALL},{0xE6B1BB55F120CF9BLL,0x5D863CB28DBC5227LL,0xE6B1BB55F120CF9BLL}},{{0x1D5CA3CFAA44792ALL,0x1D5CA3CFAA44792ALL,0x1D5CA3CFAA44792ALL},{0xE6B1BB55F120CF9BLL,0x5D863CB28DBC5227LL,0xE6B1BB55F120CF9BLL},{0x1D5CA3CFAA44792ALL,0x1D5CA3CFAA44792ALL,0x1D5CA3CFAA44792ALL}},{{0xE6B1BB55F120CF9BLL,0x5D863CB28DBC5227LL,0xE6B1BB55F120CF9BLL},{0x1D5CA3CFAA44792ALL,0x1D5CA3CFAA44792ALL,0x1D5CA3CFAA44792ALL},{0xE6B1BB55F120CF9BLL,0x5D863CB28DBC5227LL,0xE6B1BB55F120CF9BLL}}};
    uint64_t l_213[3];
    struct S0 l_236 = {0L,3UL,0x9E9F6B4653DA89D3LL,0xCD22D570F6F371BDLL,0x2C47L};
    uint32_t l_251 = 0x38C47E81L;
    int i, j, k;
    for (i = 0; i < 3; i++)
        l_213[i] = 6UL;
    if (g_42.f0)
    { 
        int64_t l_115 = (-2L);
        int32_t l_124 = 0x1D0C905CL;
        int32_t l_134 = 0x14784E49L;
        int32_t l_137[1];
        struct S1 l_141 = {0x033A2A3A725CFA70LL,0xCAF5L};
        int i;
        for (i = 0; i < 1; i++)
            l_137[i] = 0L;
        if (((g_118 |= ((l_116 = (+(safe_sub_func_int16_t_s_s((-1L), (0x3DACF38BL ^ (((((l_114 = l_114) , (g_42.f0 != l_115)) != p_9) >= p_11) | g_42.f3)))))) <= l_117)) & 4294967295UL))
        { 
            g_7 |= (safe_add_func_int16_t_s_s(((+4294967295UL) || (l_124 = ((safe_sub_func_uint32_t_u_u((p_11 != p_10), g_76)) <= (-1L)))), p_9));
        }
        else
        { 
            uint64_t l_125 = 0x4E9F7E8E123B5FEBLL;
            l_125--;
        }
        g_7 |= (((safe_div_func_uint32_t_u_u(((safe_add_func_uint64_t_u_u((((g_138--) == ((l_141 , (~l_132[0][0])) < l_117)) > l_116), 0xA575A08344C3BFC7LL)) == l_134), g_42.f0)) & p_11) == p_11);
        if (((g_143 , (((p_9 = (g_73[0][4] & 1L)) ^ (((l_124 ^= ((safe_mod_func_uint8_t_u_u((~(1UL ^ l_137[0])), g_30)) & 9L)) == 0xC3766656L) , l_132[0][0])) && g_42.f1)) , 0xFB4F4348L))
        { 
            int8_t l_148 = 0x17L;
            for (g_118 = 1; (g_118 >= 0); g_118 -= 1)
            { 
                int32_t l_147 = 0x294B59A6L;
                int32_t l_149 = 0x783F8197L;
                --g_150;
            }
        }
        else
        { 
            l_114 = l_114;
            g_50.f0 = (+g_18[1]);
        }
    }
    else
    { 
        const uint64_t l_169 = 0xA6E62E55A95E6A16LL;
        int32_t l_177 = (-1L);
        uint64_t l_188 = 0xF4A9A9FA4E0B664DLL;
        union U2 l_216 = {0x8BF7B596L};
        for (g_42.f1 = 0; (g_42.f1 <= 3); g_42.f1 += 1)
        { 
            int16_t l_178[5] = {0x548FL,0x548FL,0x548FL,0x548FL,0x548FL};
            struct S0 l_237 = {9L,65533UL,0L,0x33B7CB8965CC1D91LL,0xE64BL};
            int i;
            if ((safe_mod_func_int16_t_s_s((safe_rshift_func_uint8_t_u_u((safe_lshift_func_int8_t_s_s((safe_sub_func_int16_t_s_s((!((safe_mul_func_uint16_t_u_u((safe_lshift_func_uint16_t_u_u((safe_mod_func_uint16_t_u_u((l_169 | (((safe_div_func_uint16_t_u_u((((l_177 = (g_172 > (safe_add_func_uint8_t_u_u(252UL, (safe_div_func_uint8_t_u_u(((p_10 || g_33.f1) ^ p_9), g_133)))))) == p_10) & 0L), l_178[4])) <= l_179[2][1][1]) >= g_105)), g_50.f2)), 15)), l_117)) == 0xF2L)), g_42.f1)), 4)), 4)), 7UL)))
            { 
                struct S0 l_189 = {7L,0xE233L,0x4ACB368D4868E2EFLL,0x2936AD9C877E71CCLL,3L};
                g_50.f0 = ((p_9 = (p_10 ^ ((safe_mod_func_int8_t_s_s(((safe_mul_func_int16_t_s_s((safe_div_func_int8_t_s_s(0L, (p_10 || (((l_177 = ((safe_rshift_func_uint16_t_u_u(g_143.f0, p_10)) , g_18[3])) ^ l_188) || 0xDAB7222AL)))), 5UL)) , l_132[1][3]), g_143.f0)) , g_150))) || 1UL);
                return l_189;
            }
            else
            { 
                int32_t l_190 = 0L;
                if (l_190)
                    break;
                l_177 |= 0xAAB16F6DL;
            }
            for (g_143.f3 = 0; (g_143.f3 >= 0); g_143.f3 -= 1)
            { 
                int i, j;
                l_132[(g_143.f3 + 1)][g_42.f1] = ((safe_rshift_func_uint16_t_u_u(((safe_unary_minus_func_uint32_t_u(0xB71C95E9L)) ^ ((safe_mul_func_uint16_t_u_u((g_33.f1 = (p_9 = (safe_mod_func_uint32_t_u_u((safe_lshift_func_int8_t_s_u((g_18[g_42.f1] = (safe_lshift_func_int16_t_s_u((0x2BL ^ ((safe_add_func_int16_t_s_s((safe_sub_func_int64_t_s_s(l_132[(g_143.f3 + 1)][g_42.f1], (~(safe_mod_func_int32_t_s_s(((((safe_mul_func_uint8_t_u_u(((safe_mul_func_int16_t_s_s(g_73[g_143.f3][g_143.f3], g_136)) | g_73[0][4]), 0x94L)) >= p_10) || l_178[0]) >= 0xC0L), p_11))))), l_132[(g_143.f3 + 1)][g_42.f1])) >= 0x1F5EL)), p_11))), g_42.f4)), g_136)))), g_30)) || l_213[0])), g_135)) | p_10);
                g_172 &= ((safe_lshift_func_int16_t_s_s((((l_132[0][3] = 0xB98B66C8L) <= (l_216 , ((safe_mod_func_uint32_t_u_u(((l_178[4] && (+((g_18[3] &= l_178[4]) , g_50.f2))) , g_143.f3), g_138)) | p_10))) > 0x37C21472L), g_73[g_143.f3][g_143.f3])) <= l_114.f0);
            }
            for (g_172 = 0; (g_172 >= 0); g_172 -= 1)
            { 
                union U2 l_235 = {0xEFB746B9L};
                l_216.f0 ^= ((+0x487F1438CF6DA364LL) == (-1L));
                l_177 = (g_73[0][0] && (l_117 == (safe_lshift_func_int8_t_s_u((safe_mod_func_int16_t_s_s(((safe_lshift_func_int8_t_s_u((safe_div_func_int32_t_s_s((l_235.f0 = (((safe_rshift_func_uint16_t_u_u(((safe_div_func_uint16_t_u_u((++g_33.f1), (l_235 , ((l_237 = l_236) , l_237.f1)))) , l_188), 7)) && l_235.f3) <= l_178[0])), (-1L))), 0)) != 0xEAF90EEBL), 65535UL)), l_177))));
            }
        }
    }
    l_117 = (safe_lshift_func_uint8_t_u_s((safe_rshift_func_int8_t_s_s(((safe_mul_func_int16_t_s_s((l_116 = (+0xE0L)), (g_33.f1 = (safe_mod_func_uint16_t_u_u(0x6D04L, (safe_lshift_func_int8_t_s_u((safe_sub_func_int64_t_s_s(l_251, p_11)), 5))))))) , p_10), g_252)), l_114.f1));
    return g_143;
}



static int16_t  func_21(uint16_t  p_22, uint16_t  p_23, int32_t  p_24, uint16_t  p_25, struct S1  p_26)
{ 
    struct S1 l_34[5][4] = {{{0L,0xDCC3L},{2L,0x6352L},{0L,0xDCC3L},{2L,0x6352L}},{{0L,0xDCC3L},{2L,0x6352L},{0L,0xDCC3L},{2L,0x6352L}},{{0L,0xDCC3L},{2L,0x6352L},{0L,0xDCC3L},{2L,0x6352L}},{{0L,0xDCC3L},{2L,0x6352L},{0L,0xDCC3L},{2L,0x6352L}},{{0L,0xDCC3L},{2L,0x6352L},{0L,0xDCC3L},{2L,0x6352L}}};
    const uint16_t l_49 = 0x2876L;
    int i, j;
    g_7 = (p_22 & (-8L));
    l_34[3][2] = (g_33 = g_33);
    p_24 = func_35(p_26.f1, (safe_div_func_int16_t_s_s(((g_42 , (safe_mod_func_uint16_t_u_u((safe_mul_func_int8_t_s_s(((g_33 = p_26) , ((safe_add_func_uint64_t_u_u(0x8161DBFA2F909420LL, l_49)) & l_49)), p_23)), p_23))) & p_25), g_42.f1)), g_50, g_42.f2);
    return p_26.f1;
}



static int32_t  func_35(int16_t  p_36, int16_t  p_37, union U2  p_38, int16_t  p_39)
{ 
    uint16_t l_64 = 0x121AL;
    uint8_t l_74 = 0UL;
    int32_t l_75[3][3][2] = {{{0x25FC6431L,0x25FC6431L},{0x9166C0C0L,0x25FC6431L},{0x25FC6431L,(-8L)}},{{0x31552AE0L,0xE9E5145DL},{0x9166C0C0L,0x31552AE0L},{0xE9E5145DL,(-8L)}},{{0xE9E5145DL,0x31552AE0L},{0x9166C0C0L,0xE9E5145DL},{0x31552AE0L,(-8L)}}};
    int32_t l_86 = 0x409415F9L;
    struct S1 l_108 = {0L,65535UL};
    int i, j, k;
    if ((safe_div_func_int32_t_s_s(((((p_38.f0 = (((((safe_mod_func_int32_t_s_s((p_38.f3 >= (g_76 ^= (((safe_sub_func_int8_t_s_s((((safe_mod_func_uint64_t_u_u(2UL, ((safe_div_func_uint32_t_u_u((l_75[1][0][0] = ((safe_add_func_uint8_t_u_u(((!(l_64++)) && ((g_73[0][4] = (safe_div_func_uint32_t_u_u(0UL, ((safe_add_func_uint16_t_u_u((safe_rshift_func_uint16_t_u_u(g_50.f2, 5)), l_64)) , g_42.f1)))) || g_4)), l_74)) , p_39)), 0xAE2D2C90L)) , l_75[1][0][0]))) > l_74) == 0xBF40L), l_74)) , 0x3317083DL) , g_7))), g_50.f3)) == 0x83651A33L) || g_7) < g_4) & 0xD4E4AF0EL)) <= 4294967295UL) , p_38.f3) , p_37), 0xC6F6B910L)))
    { 
        int64_t l_91 = 0x571715C7436F42B8LL;
        union U2 l_92[3][5][5] = {{{{7L},{0L},{1L},{0L},{0xA48933ACL}},{{0x91AC48AEL},{1L},{7L},{1L},{0xE323B5E5L}},{{1L},{0L},{0L},{0x4FFAFD2AL},{1L}},{{0xE323B5E5L},{3L},{1L},{0L},{1L}},{{0L},{-3L},{0L},{0L},{0x6744ED4CL}}},{{{0L},{0xE0359602L},{-5L},{7L},{-5L}},{{0xE323B5E5L},{0xE323B5E5L},{-3L},{0xA48933ACL},{0L}},{{1L},{-9L},{0L},{0xAE5124A7L},{-1L}},{{0x91AC48AEL},{-4L},{0x7EFFEB3BL},{1L},{0x19CD2C71L}},{{7L},{-9L},{0L},{0x26F2DC12L},{-1L}}},{{{0x26F2DC12L},{0xE323B5E5L},{3L},{1L},{0L}},{{1L},{0xE0359602L},{0xAE5124A7L},{1L},{0xCB00F8C8L}},{{1L},{-3L},{0xAE5124A7L},{0L},{0L}},{{-4L},{3L},{3L},{-4L},{0x7105BA91L}},{{0xADD52706L},{0L},{0L},{9L},{0x91AC48AEL}}}};
        int32_t l_102[1];
        int i, j, k;
        for (i = 0; i < 1; i++)
            l_102[i] = 0L;
        if ((safe_add_func_uint64_t_u_u((((safe_unary_minus_func_int32_t_s(l_75[1][0][0])) , (+g_73[0][4])) | ((l_86 = ((safe_mod_func_int64_t_s_s((-4L), (safe_unary_minus_func_int64_t_s(((safe_mod_func_int32_t_s_s((0x13769207283BD055LL | g_76), 0x25DF25B4L)) , g_33.f0))))) & g_3)) && 18446744073709551608UL)), g_50.f0)))
        { 
            uint32_t l_100 = 0x438E4B99L;
            uint8_t l_101[3][3] = {{0xC1L,0xC1L,0xC1L},{0x44L,255UL,0x44L},{0xC1L,0xC1L,0xC1L}};
            int i, j;
            for (g_33.f0 = 1; (g_33.f0 >= 0); g_33.f0 -= 1)
            { 
                g_7 = ((safe_rshift_func_int8_t_s_s((safe_add_func_uint16_t_u_u((l_91 ^= p_38.f2), ((l_92[1][2][3] , p_38.f3) | ((safe_mod_func_int64_t_s_s((((+(l_75[1][0][0] = (g_42.f3 = 0xBA28DA27851ED01BLL))) & 0x0CL) & g_73[0][3]), p_37)) == g_7)))), 1)) & p_38.f2);
                return l_64;
            }
            p_38.f0 = ((1UL | l_92[1][2][3].f0) && p_37);
            l_102[0] |= (safe_mod_func_uint8_t_u_u(((((p_38 , ((safe_div_func_uint16_t_u_u(l_100, (l_100 | (l_75[0][2][1] = (l_92[1][2][3].f0 |= l_100))))) ^ l_101[1][2])) && l_101[1][2]) , g_42.f0) != g_3), g_3));
        }
        else
        { 
            g_7 = (g_50.f0 ^= ((g_73[0][2] && (g_7 & (safe_mul_func_int16_t_s_s(0x15BDL, ((((g_105 = (18446744073709551613UL != 1UL)) , 1UL) >= 0UL) && g_42.f0))))) | l_91));
            for (g_50.f2 = 0; (g_50.f2 > (-29)); g_50.f2 = safe_sub_func_int16_t_s_s(g_50.f2, 3))
            { 
                return p_37;
            }
            return g_7;
        }
        g_7 &= g_50.f2;
    }
    else
    { 
        struct S1 l_109 = {0xC346906189FD49C4LL,0xDCB9L};
        struct S1 l_110[4][5] = {{{0x4987A426AC6D51E7LL,0xF7C4L},{0x4987A426AC6D51E7LL,0xF7C4L},{0x4C0CEF9D813A62BBLL,65535UL},{0x4987A426AC6D51E7LL,0xF7C4L},{0x4987A426AC6D51E7LL,0xF7C4L}},{{0x2896A24D72531C41LL,65530UL},{0x4987A426AC6D51E7LL,0xF7C4L},{0x2896A24D72531C41LL,65530UL},{0x2896A24D72531C41LL,65530UL},{0x4987A426AC6D51E7LL,0xF7C4L}},{{0x4987A426AC6D51E7LL,0xF7C4L},{0x2896A24D72531C41LL,65530UL},{0x2896A24D72531C41LL,65530UL},{0x4987A426AC6D51E7LL,0xF7C4L},{0x2896A24D72531C41LL,65530UL}},{{0x4987A426AC6D51E7LL,0xF7C4L},{0x4987A426AC6D51E7LL,0xF7C4L},{0x4C0CEF9D813A62BBLL,65535UL},{0x4987A426AC6D51E7LL,0xF7C4L},{0x4987A426AC6D51E7LL,0xF7C4L}}};
        int i, j;
        l_110[3][0] = (l_109 = l_108);
    }
    return p_38.f3;
}





int test_main(void)
{
    int i, j;
    int print_hash_value = 0;

    platform_main_begin();
    crc32_gentab();
    func_1();
    transparent_crc(g_3, "g_3", print_hash_value);
    transparent_crc(g_4, "g_4", print_hash_value);
    transparent_crc(g_7, "g_7", print_hash_value);
    for (i = 0; i < 4; i++)
    {
        transparent_crc(g_18[i], "g_18[i]", print_hash_value);

    }
    transparent_crc(g_30, "g_30", print_hash_value);
    transparent_crc(g_33.f0, "g_33.f0", print_hash_value);
    transparent_crc(g_33.f1, "g_33.f1", print_hash_value);
    transparent_crc(g_42.f0, "g_42.f0", print_hash_value);
    transparent_crc(g_42.f1, "g_42.f1", print_hash_value);
    transparent_crc(g_42.f2, "g_42.f2", print_hash_value);
    transparent_crc(g_42.f3, "g_42.f3", print_hash_value);
    transparent_crc(g_42.f4, "g_42.f4", print_hash_value);
    transparent_crc(g_50.f0, "g_50.f0", print_hash_value);
    transparent_crc(g_50.f2, "g_50.f2", print_hash_value);
    transparent_crc(g_50.f3, "g_50.f3", print_hash_value);
    for (i = 0; i < 1; i++)
    {
        for (j = 0; j < 5; j++)
        {
            transparent_crc(g_73[i][j], "g_73[i][j]", print_hash_value);

        }
    }
    transparent_crc(g_76, "g_76", print_hash_value);
    transparent_crc(g_105, "g_105", print_hash_value);
    transparent_crc(g_118, "g_118", print_hash_value);
    transparent_crc(g_133, "g_133", print_hash_value);
    transparent_crc(g_135, "g_135", print_hash_value);
    transparent_crc(g_136, "g_136", print_hash_value);
    transparent_crc(g_138, "g_138", print_hash_value);
    transparent_crc(g_143.f0, "g_143.f0", print_hash_value);
    transparent_crc(g_143.f1, "g_143.f1", print_hash_value);
    transparent_crc(g_143.f2, "g_143.f2", print_hash_value);
    transparent_crc(g_143.f3, "g_143.f3", print_hash_value);
    transparent_crc(g_143.f4, "g_143.f4", print_hash_value);
    transparent_crc(g_150, "g_150", print_hash_value);
    transparent_crc(g_172, "g_172", print_hash_value);
    transparent_crc(g_252, "g_252", print_hash_value);
    return (int)(crc32_context ^ 0xFFFFFFFFUL);
}
