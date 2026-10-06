// SPDX-License-Identifier: GPL-3.0
// cctest_csmith_b5702c6a.c --- cctest case csmith_b5702c6a (csmith seed 3044027498)
// Copyright (c) 2026 Jakob Kastelic

/* @expect 0x35e6e930 */
/* @exp_ticks 0x1493 */
/* @sim_err 7.98 */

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

// Options:   -s 3044027498 -o /tmp/csmith_gen_x7whv1va/csmith.c --concise --no-pointers --no-bitfields --max-funcs 4 --max-block-size 3 --max-block-depth 3 --max-expr-complexity 5 --max-array-dim 3 --max-array-len-per-dim 5 --max-struct-fields 6 --max-union-fields 4

static long __undefined;


struct S0 {
   const volatile int32_t  f0;
   uint8_t  f1;
   uint32_t  f2;
   volatile uint8_t  f3;
};

struct S1 {
   uint32_t  f0;
   uint16_t  f1;
   volatile uint32_t  f2;
};

struct S2 {
   int16_t  f0;
   uint16_t  f1;
   uint32_t  f2;
};

union U3 {
   int8_t  f0;
   const int32_t  f1;
   uint32_t  f2;
   int64_t  f3;
};

union U4 {
   const int32_t  f0;
   int8_t  f1;
};


static volatile int32_t g_2 = 0xBF90A233L;
static volatile int32_t g_4 = (-3L);
static volatile uint32_t g_5 = 0x658EDFE0L;
static const int32_t g_13[5][1] = {{0L},{1L},{0L},{1L},{0L}};
static volatile int32_t g_16 = 0xDE64F6CBL;
static volatile int32_t g_17 = 0xA7A81A82L;
static int32_t g_18[4][1][4] = {{{2L,1L,0xBDA18461L,0xBDA18461L}},{{(-8L),(-8L),2L,0xBDA18461L}},{{(-1L),1L,(-1L),2L}},{{(-1L),2L,2L,(-1L)}}};
static int32_t g_21 = 0L;
static volatile int64_t g_25[5][3][3] = {{{0xCECCE005AB136113LL,6L,0xBDF78B15B45BEAC3LL},{0xCECCE005AB136113LL,(-7L),0x942C3B03C3FA3C9ELL},{2L,0xA0435E45DB0FF846LL,6L}},{{0x942C3B03C3FA3C9ELL,0xCECCE005AB136113LL,0x942C3B03C3FA3C9ELL},{(-1L),0xE34F9A325CF162C8LL,0xBDF78B15B45BEAC3LL},{(-1L),0xE34F9A325CF162C8LL,(-1L)}},{{0xA0435E45DB0FF846LL,0xCECCE005AB136113LL,0xE00457A23A34071ELL},{0L,0xA0435E45DB0FF846LL,0xA0435E45DB0FF846LL},{0xA0435E45DB0FF846LL,0xBDF78B15B45BEAC3LL,(-1L)}},{{0x942C3B03C3FA3C9ELL,0xA0435E45DB0FF846LL,(-1L)},{0xE34F9A325CF162C8LL,(-1L),0L},{6L,0xCECCE005AB136113LL,(-1L)}},{{(-1L),(-1L),0xCECCE005AB136113LL},{(-1L),0xA0435E45DB0FF846LL,0xE00457A23A34071ELL},{(-1L),0xBDF78B15B45BEAC3LL,6L}}};
static union U4 g_43 = {0L};
static int16_t g_54 = 0xDBD7L;
static struct S1 g_57 = {0UL,0xF2F4L,1UL};
static volatile struct S1 g_91 = {0xCA2EBD35L,8UL,0x10A650A9L};
static int64_t g_113 = 0x83F5D6BEAEC5E7E4LL;
static volatile uint32_t g_149 = 0x80B9C827L;
static uint8_t g_178 = 0x54L;
static int16_t g_179 = (-1L);
static int8_t g_182 = 0xEEL;
static volatile struct S1 g_204 = {0UL,0xB72AL,7UL};
static struct S2 g_236[3][1][4] = {{{{0xFECAL,0xC750L,4294967294UL},{0xFECAL,0xC750L,4294967294UL},{0xFECAL,0xC750L,4294967294UL},{0xFECAL,0xC750L,4294967294UL}}},{{{0xFECAL,0xC750L,4294967294UL},{0xFECAL,0xC750L,4294967294UL},{0xFECAL,0xC750L,4294967294UL},{0xFECAL,0xC750L,4294967294UL}}},{{{0xFECAL,0xC750L,4294967294UL},{0xFECAL,0xC750L,4294967294UL},{0xFECAL,0xC750L,4294967294UL},{0xFECAL,0xC750L,4294967294UL}}}};
static struct S0 g_257 = {0x24C425AEL,0xB1L,0xD6436AE9L,255UL};



static struct S0  func_1(void);
static struct S2  func_10(int8_t  p_11, const int8_t  p_12);
static int32_t  func_30(uint32_t  p_31, uint64_t  p_32, const uint64_t  p_33, int16_t  p_34, int8_t  p_35);
static int16_t  func_38(uint32_t  p_39, uint64_t  p_40, uint64_t  p_41, struct S2  p_42);




static struct S0  func_1(void)
{ 
    int32_t l_3 = 7L;
    g_5--;
    for (l_3 = 0; (l_3 >= 8); ++l_3)
    { 
        g_236[2][0][1] = func_10(g_4, g_13[2][0]);
        g_2 ^= 0L;
    }
    return g_257;
}



static struct S2  func_10(int8_t  p_11, const int8_t  p_12)
{ 
    int32_t l_24[1];
    int32_t l_212 = 0x5697FC64L;
    struct S2 l_213 = {0x580EL,2UL,0xEFA38175L};
    int64_t l_227 = 0L;
    int i;
    for (i = 0; i < 1; i++)
        l_24[i] = 0xB870004DL;
    for (p_11 = (-21); (p_11 <= (-6)); ++p_11)
    { 
        int8_t l_50 = (-2L);
        int32_t l_51 = 0x1175C875L;
        int32_t l_53 = 0xFC499936L;
        struct S2 l_214 = {3L,0xF55FL,0xD2053445L};
        for (g_18[1][0][2] = 10; (g_18[1][0][2] <= (-6)); --g_18[1][0][2])
        { 
            int32_t l_26 = (-10L);
            for (g_21 = (-14); (g_21 > 24); g_21 = safe_add_func_int8_t_s_s(g_21, 5))
            { 
                uint8_t l_27 = 8UL;
                int8_t l_52 = 0x42L;
                int64_t l_55 = 1L;
                struct S2 l_56 = {6L,0x286EL,4294967288UL};
                g_2 = 1L;
                --l_27;
                l_26 = func_30((safe_rshift_func_int16_t_s_s(func_38((((l_55 |= (g_43 , (g_54 &= ((((((safe_div_func_uint16_t_u_u((l_53 ^= (g_16 && (((safe_mod_func_int32_t_s_s(((safe_rshift_func_int16_t_s_u(((l_50 &= 0xF5L) || ((((l_51 = 8L) & p_11) != l_24[0]) ^ g_16)), 3)) > p_12), p_11)) || l_50) <= l_52))), (-5L))) || 0xDF3F1863L) <= 0x6FC58AC374484A86LL) != p_12) < g_18[1][0][2]) , 0xB5DCFD1FL)))) , p_11) , 0x486B6864L), g_43.f1, l_27, l_56), 3)), p_12, g_113, l_26, g_113);
            }
            for (g_21 = 2; (g_21 >= 0); g_21 -= 1)
            { 
                int i, j, k;
                l_212 = ((safe_rshift_func_int16_t_s_s(((g_25[g_21][g_21][g_21] <= 0x27L) > (((safe_rshift_func_uint8_t_u_s(((safe_mod_func_uint8_t_u_u((l_24[0] = (safe_unary_minus_func_int32_t_s((0x70242F93AC7BCD1FLL ^ p_11)))), p_11)) > g_43.f0), l_212)) , 4UL) , 1UL)), 7)) <= p_12);
            }
            l_214 = l_213;
        }
        l_53 = (l_51 |= (0x2A9FL >= l_214.f0));
        if (g_178)
            continue;
    }
    g_17 = (safe_sub_func_uint16_t_u_u((g_57.f1 = (safe_mod_func_uint8_t_u_u(p_12, (l_24[0] && (0L != (safe_lshift_func_uint8_t_u_u((safe_mod_func_uint8_t_u_u(l_24[0], 0x7FL)), p_11))))))), 0xE8A2L));
    for (l_213.f2 = (-26); (l_213.f2 == 29); l_213.f2 = safe_add_func_int64_t_s_s(l_213.f2, 3))
    { 
        uint32_t l_243 = 18446744073709551611UL;
        if (p_11)
        { 
            uint32_t l_228 = 4294967295UL;
            struct S2 l_235 = {7L,65529UL,1UL};
            int32_t l_242 = 0x959F2637L;
            if (g_178)
                break;
            for (g_57.f1 = 0; (g_57.f1 >= 8); g_57.f1++)
            { 
                uint32_t l_231 = 4294967292UL;
                --l_228;
                l_231 &= (g_2 & g_57.f0);
                if (g_204.f1)
                    break;
            }
            for (g_21 = 0; (g_21 > (-11)); --g_21)
            { 
                struct S2 l_234 = {0xED68L,4UL,0xF570C646L};
                int32_t l_241 = 1L;
                l_235 = l_234;
                g_236[0][0][3] = g_236[0][0][3];
                l_242 = (l_241 = (g_57 , (((safe_lshift_func_int8_t_s_u(p_12, 1)) || ((safe_rshift_func_int16_t_s_s((1L == g_25[3][1][0]), g_13[2][0])) != 0xE2DA87B3A4D1CBB0LL)) && 0xD443L)));
            }
        }
        else
        { 
            int8_t l_245 = (-1L);
            if ((p_11 > ((l_243 = g_5) ^ ((l_212 && (+(((l_245 == g_236[0][0][3].f0) == 0x1FF961AB1BAC27B4LL) && 0xDFB2L))) | l_245))))
            { 
                uint32_t l_256 = 1UL;
                g_18[3][0][2] &= ((safe_mul_func_int16_t_s_s((l_256 = (g_204.f2 , (safe_lshift_func_uint8_t_u_s((safe_add_func_uint32_t_u_u((((safe_div_func_int16_t_s_s((p_12 || (((safe_rshift_func_uint16_t_u_s((l_245 != 0xE64E466CC9BB9CBALL), g_236[0][0][3].f0)) <= g_5) >= 255UL)), p_12)) >= 0xE8L) > l_243), p_11)), g_178)))), 65535UL)) || p_11);
                g_17 |= 0xC9C167B5L;
                if (p_11)
                    continue;
            }
            else
            { 
                return l_213;
            }
        }
    }
    return l_213;
}



static int32_t  func_30(uint32_t  p_31, uint64_t  p_32, const uint64_t  p_33, int16_t  p_34, int8_t  p_35)
{ 
    int64_t l_158[1];
    int32_t l_161 = (-3L);
    int i;
    for (i = 0; i < 1; i++)
        l_158[i] = (-1L);
    l_158[0] = (0xBF5F8E9BL || ((8L | (((~p_34) && (safe_mod_func_int64_t_s_s((g_57.f2 & g_18[1][0][2]), g_113))) & 0L)) >= g_21));
    for (p_35 = 0; (p_35 < (-17)); p_35--)
    { 
        const int16_t l_177 = 0L;
        uint16_t l_195 = 1UL;
        for (g_54 = 0; (g_54 <= 0); g_54 += 1)
        { 
            int32_t l_189 = 0x54B2775FL;
            int i;
            for (g_57.f0 = 0; (g_57.f0 <= 2); g_57.f0 += 1)
            { 
                int i, j, k;
                l_161 = l_158[g_54];
                if (g_25[(g_54 + 3)][(g_54 + 1)][g_57.f0])
                    continue;
                return g_17;
            }
            g_2 = ((g_179 = (g_178 = (+((0x447FL && (l_158[g_54] != (safe_lshift_func_int8_t_s_s(((safe_mul_func_uint8_t_u_u((+(((((((((safe_mul_func_int16_t_s_s(((safe_unary_minus_func_uint16_t_u((safe_add_func_int32_t_s_s(((safe_add_func_int64_t_s_s(l_158[g_54], (safe_rshift_func_uint8_t_u_s(0xF8L, l_161)))) | 0xEEB2L), p_34)))) == (-1L)), 5L)) != g_2) , l_158[g_54]) || 1L) <= l_161) ^ p_31) < g_43.f1) < 252UL) | l_177)), (-1L))) < g_18[1][0][2]), 4)))) || g_91.f2)))) ^ 1L);
            for (g_57.f1 = 0; (g_57.f1 <= 2); g_57.f1 += 1)
            { 
                int32_t l_188 = (-1L);
                int i, j, k;
                g_182 &= (safe_rshift_func_int16_t_s_u((g_25[g_57.f1][(g_54 + 2)][(g_54 + 2)] >= 0x6EL), g_43.f1));
                l_189 = (((249UL > p_35) < g_25[g_57.f1][(g_54 + 2)][(g_54 + 2)]) <= (safe_mod_func_int32_t_s_s((safe_div_func_uint16_t_u_u((safe_unary_minus_func_uint16_t_u(0x1FA3L)), (-3L))), l_188)));
            }
        }
        l_161 = (~((((l_177 || (((safe_add_func_uint16_t_u_u(65534UL, ((g_18[2][0][1] < (safe_mod_func_uint16_t_u_u(p_34, l_177))) ^ p_35))) , g_179) > l_195)) > 1UL) != g_13[1][0]) & p_33));
    }
    for (p_31 = 0; (p_31 == 12); p_31 = safe_add_func_uint64_t_u_u(p_31, 1))
    { 
        uint64_t l_198 = 18446744073709551613UL;
        if ((l_198 &= 7L))
        { 
            for (p_34 = 4; (p_34 == (-7)); --p_34)
            { 
                g_16 = p_33;
            }
        }
        else
        { 
            uint32_t l_203 = 0x7866B3F0L;
            g_57 = ((((safe_div_func_uint8_t_u_u((g_91 , (0x040C694B4B0C768CLL | (g_178 < (((p_32 >= p_33) || l_203) && g_13[0][0])))), l_161)) >= p_35) , g_57.f2) , g_204);
            return g_204.f0;
        }
    }
    return g_16;
}



static int16_t  func_38(uint32_t  p_39, uint64_t  p_40, uint64_t  p_41, struct S2  p_42)
{ 
    int64_t l_85 = (-1L);
    union U3 l_86 = {0x1AL};
    int32_t l_114[4][5];
    int32_t l_115 = (-1L);
    int i, j;
    for (i = 0; i < 4; i++)
    {
        for (j = 0; j < 5; j++)
            l_114[i][j] = 1L;
    }
    g_57 = g_57;
lbl_152:
    g_16 = (~(g_57.f2 & (safe_lshift_func_int8_t_s_s((safe_sub_func_uint32_t_u_u((((safe_add_func_int16_t_s_s(((((safe_mod_func_int16_t_s_s((255UL != (((safe_rshift_func_uint8_t_u_u((safe_add_func_uint8_t_u_u((safe_lshift_func_uint8_t_u_u((safe_lshift_func_int16_t_s_u(((((1UL >= (safe_div_func_uint32_t_u_u((safe_mod_func_int16_t_s_s((safe_mod_func_uint64_t_u_u((safe_mod_func_uint16_t_u_u(p_40, p_42.f2)), (-1L))), 65535UL)), l_85))) , l_86) , g_43.f0) <= 0x34C778C533BF9523LL), p_42.f0)), l_86.f0)), g_54)), l_85)) != p_41) , p_42.f0)), p_39)) != g_18[1][0][2]) && p_40) <= 7UL), 1UL)) ^ l_85) == g_21), 0x0DE0C47FL)), 0))));
    for (l_86.f0 = 0; (l_86.f0 < (-4)); l_86.f0--)
    { 
        int32_t l_95 = (-6L);
        int32_t l_129 = (-7L);
        int32_t l_145 = 0L;
        for (g_54 = 15; (g_54 > (-10)); g_54 = safe_sub_func_uint64_t_u_u(g_54, 1))
        { 
            int16_t l_96 = 0x830BL;
            g_57 = g_91;
            for (g_57.f1 = 0; (g_57.f1 <= 2); g_57.f1 += 1)
            { 
                uint8_t l_92[2][2];
                int i, j, k;
                for (i = 0; i < 2; i++)
                {
                    for (j = 0; j < 2; j++)
                        l_92[i][j] = 0x0FL;
                }
                ++l_92[1][1];
                g_17 |= (l_96 = (l_95 &= 5L));
                l_115 ^= (l_114[3][1] = (((safe_sub_func_int32_t_s_s((safe_lshift_func_uint8_t_u_s((((p_42.f1--) < (safe_mod_func_uint8_t_u_u(((g_25[(g_57.f1 + 2)][g_57.f1][g_57.f1] == (safe_div_func_int32_t_s_s((safe_rshift_func_int8_t_s_u((safe_mod_func_uint16_t_u_u((safe_mod_func_uint8_t_u_u((0xBDL & (g_13[2][0] || 0x90203C69L)), 0x2DL)), g_18[2][0][1])), 4)), (-8L)))) != g_113), l_85))) < g_13[2][0]), g_18[0][0][3])), g_57.f1)) ^ g_18[1][0][2]) | g_13[2][0]));
            }
        }
        if (((l_115 = (++p_42.f1)) < (safe_sub_func_int32_t_s_s(((safe_mul_func_uint8_t_u_u((safe_unary_minus_func_uint16_t_u(((safe_sub_func_int16_t_s_s((safe_lshift_func_uint8_t_u_s((l_114[1][2] <= l_114[0][3]), 6)), (l_129 |= (((safe_mod_func_uint8_t_u_u(0xFFL, l_95)) && 1UL) ^ g_4)))) <= g_54))), p_42.f2)) , g_16), p_40))))
        { 
            int32_t l_136 = 0x053B50BCL;
            int32_t l_146 = 2L;
            int32_t l_147 = 0L;
            if ((~(safe_mod_func_int8_t_s_s((1UL <= g_4), p_42.f1))))
            { 
                g_16 = 0x361DE361L;
            }
            else
            { 
                int8_t l_133[3];
                int32_t l_148[5];
                int i;
                for (i = 0; i < 3; i++)
                    l_133[i] = 5L;
                for (i = 0; i < 5; i++)
                    l_148[i] = (-1L);
                l_145 &= ((l_115 = (l_133[0] & ((safe_lshift_func_int8_t_s_u(l_136, (safe_add_func_int16_t_s_s((safe_rshift_func_int16_t_s_s(((safe_div_func_int32_t_s_s(g_91.f1, (safe_lshift_func_int8_t_s_s(p_41, 7)))) == l_129), 7)), l_129)))) || l_85))) > 0x64L);
                g_149++;
            }
        }
        else
        { 
            return l_114[3][1];
        }
        if (l_86.f0)
            goto lbl_152;
    }
    return g_13[2][0];
}





int test_main(void)
{
    int i, j, k;
    int print_hash_value = 0;

    platform_main_begin();
    crc32_gentab();
    func_1();
    transparent_crc(g_2, "g_2", print_hash_value);
    transparent_crc(g_4, "g_4", print_hash_value);
    transparent_crc(g_5, "g_5", print_hash_value);
    for (i = 0; i < 5; i++)
    {
        for (j = 0; j < 1; j++)
        {
            transparent_crc(g_13[i][j], "g_13[i][j]", print_hash_value);

        }
    }
    transparent_crc(g_16, "g_16", print_hash_value);
    transparent_crc(g_17, "g_17", print_hash_value);
    for (i = 0; i < 4; i++)
    {
        for (j = 0; j < 1; j++)
        {
            for (k = 0; k < 4; k++)
            {
                transparent_crc(g_18[i][j][k], "g_18[i][j][k]", print_hash_value);

            }
        }
    }
    transparent_crc(g_21, "g_21", print_hash_value);
    for (i = 0; i < 5; i++)
    {
        for (j = 0; j < 3; j++)
        {
            for (k = 0; k < 3; k++)
            {
                transparent_crc(g_25[i][j][k], "g_25[i][j][k]", print_hash_value);

            }
        }
    }
    transparent_crc(g_43.f0, "g_43.f0", print_hash_value);
    transparent_crc(g_43.f1, "g_43.f1", print_hash_value);
    transparent_crc(g_54, "g_54", print_hash_value);
    transparent_crc(g_57.f0, "g_57.f0", print_hash_value);
    transparent_crc(g_57.f1, "g_57.f1", print_hash_value);
    transparent_crc(g_57.f2, "g_57.f2", print_hash_value);
    transparent_crc(g_91.f0, "g_91.f0", print_hash_value);
    transparent_crc(g_91.f1, "g_91.f1", print_hash_value);
    transparent_crc(g_91.f2, "g_91.f2", print_hash_value);
    transparent_crc(g_113, "g_113", print_hash_value);
    transparent_crc(g_149, "g_149", print_hash_value);
    transparent_crc(g_178, "g_178", print_hash_value);
    transparent_crc(g_179, "g_179", print_hash_value);
    transparent_crc(g_182, "g_182", print_hash_value);
    transparent_crc(g_204.f0, "g_204.f0", print_hash_value);
    transparent_crc(g_204.f1, "g_204.f1", print_hash_value);
    transparent_crc(g_204.f2, "g_204.f2", print_hash_value);
    for (i = 0; i < 3; i++)
    {
        for (j = 0; j < 1; j++)
        {
            for (k = 0; k < 4; k++)
            {
                transparent_crc(g_236[i][j][k].f0, "g_236[i][j][k].f0", print_hash_value);
                transparent_crc(g_236[i][j][k].f1, "g_236[i][j][k].f1", print_hash_value);
                transparent_crc(g_236[i][j][k].f2, "g_236[i][j][k].f2", print_hash_value);

            }
        }
    }
    transparent_crc(g_257.f0, "g_257.f0", print_hash_value);
    transparent_crc(g_257.f1, "g_257.f1", print_hash_value);
    transparent_crc(g_257.f2, "g_257.f2", print_hash_value);
    transparent_crc(g_257.f3, "g_257.f3", print_hash_value);
    return (int)(crc32_context ^ 0xFFFFFFFFUL);
}
