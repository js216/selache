// SPDX-License-Identifier: GPL-3.0
// cctest_csmith_4b4b8d5c.c --- cctest case csmith_4b4b8d5c (csmith seed 1263242588)
// Copyright (c) 2026 Jakob Kastelic

/* @expect 0x65917356 */
/* @exp_ticks 0x1f3f */
/* @sim_err 1.39 */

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

// Options:   -s 1263242588 -o /tmp/csmith_gen_8j0d46ez/csmith.c --concise --no-pointers --no-bitfields --max-funcs 4 --max-block-size 3 --max-block-depth 3 --max-expr-complexity 5 --max-array-dim 3 --max-array-len-per-dim 5 --max-struct-fields 6 --max-union-fields 4

static long __undefined;


struct S0 {
   const int8_t  f0;
   const volatile int8_t  f1;
   uint64_t  f2;
};

#pragma pack(push)
#pragma pack(1)
struct S1 {
   const volatile uint32_t  f0;
   int16_t  f1;
   struct S0  f2;
   volatile int8_t  f3;
   volatile uint64_t  f4;
};
#pragma pack(pop)

union U2 {
   uint32_t  f0;
   uint8_t  f1;
   volatile int32_t  f2;
};


static int32_t g_2 = 0x080C170CL;
static int8_t g_5 = 0x9BL;
static int64_t g_6 = 0xF5D870A3267E6AA1LL;
static volatile int64_t g_9 = 0L;
static int32_t g_16 = 0x2B058EFAL;
static int32_t g_18[3][2][4] = {{{3L,3L,3L,3L},{3L,3L,3L,3L}},{{3L,3L,3L,3L},{3L,3L,3L,3L}},{{3L,3L,3L,3L},{3L,3L,3L,3L}}};
static uint32_t g_65 = 0x6C342871L;
static struct S1 g_76 = {0x9DDA2685L,0x0793L,{0x61L,0xD9L,0xD53D6C1C926A5A41LL},-2L,0xA2297682755FCA99LL};
static volatile struct S0 g_146[5][3] = {{{1L,0x9BL,18446744073709551610UL},{1L,0x9BL,18446744073709551610UL},{-1L,0xB9L,3UL}},{{-1L,-1L,18446744073709551612UL},{-1L,0xB9L,3UL},{-1L,0xB9L,3UL}},{{-1L,0xB9L,3UL},{-1L,0xF8L,1UL},{1L,0x71L,18446744073709551615UL}},{{-1L,-1L,18446744073709551612UL},{-1L,0xF8L,1UL},{-1L,-1L,18446744073709551612UL}},{{1L,0x9BL,18446744073709551610UL},{-1L,0xB9L,3UL},{1L,0x71L,18446744073709551615UL}}};
static uint32_t g_149 = 0xB4968E5EL;
static volatile uint32_t g_165 = 0UL;
static uint64_t g_198 = 18446744073709551610UL;
static uint64_t g_234[3][1] = {{0x945D53B164AEADB5LL},{0x945D53B164AEADB5LL},{0x945D53B164AEADB5LL}};
static volatile struct S0 g_237 = {1L,0xDBL,0x0510458D82243241LL};
static volatile struct S0 g_238 = {0x60L,0xA6L,0UL};
static const volatile struct S0 g_286 = {-7L,0xBDL,18446744073709551615UL};
static uint64_t g_309 = 0xE6CEFA20D3B6ED61LL;
static volatile union U2 g_313 = {0x3647BB7FL};
static uint64_t g_325 = 18446744073709551612UL;
static uint32_t g_348[5] = {0x98913C8CL,0x98913C8CL,0x98913C8CL,0x98913C8CL,0x98913C8CL};
static uint32_t g_353 = 0x14791079L;
static uint64_t g_362 = 0x3837C134BDB9BEDDLL;
static volatile union U2 g_391 = {18446744073709551615UL};
static struct S1 g_415 = {0x7433FA98L,-7L,{0x5DL,0xDDL,1UL},-1L,0UL};
static uint64_t g_421 = 18446744073709551611UL;
static volatile struct S0 g_464 = {0x28L,-7L,0UL};
static struct S0 g_506[1] = {{0x93L,0x2CL,9UL}};
static uint8_t g_519 = 0x93L;
static volatile union U2 g_520[2] = {{0xF38E2187L},{0xF38E2187L}};
static struct S1 g_521 = {0xBA43773CL,-3L,{0xB0L,1L,0x8A470E8DBB146832LL},-1L,9UL};
static struct S0 g_545[4][4] = {{{0xFEL,0xB7L,0xF498C6C651FAF66FLL},{0xFEL,0xB7L,0xF498C6C651FAF66FLL},{0x59L,0x1CL,4UL},{0x59L,0x1CL,4UL}},{{0xFEL,0xB7L,0xF498C6C651FAF66FLL},{0xFEL,0xB7L,0xF498C6C651FAF66FLL},{0x59L,0x1CL,4UL},{0x59L,0x1CL,4UL}},{{0xFEL,0xB7L,0xF498C6C651FAF66FLL},{0xFEL,0xB7L,0xF498C6C651FAF66FLL},{0x59L,0x1CL,4UL},{0x59L,0x1CL,4UL}},{{0xFEL,0xB7L,0xF498C6C651FAF66FLL},{0xFEL,0xB7L,0xF498C6C651FAF66FLL},{0x59L,0x1CL,4UL},{0x59L,0x1CL,4UL}}};
static volatile struct S1 g_553 = {0x424C73AFL,7L,{1L,3L,1UL},1L,0x7401527A61644F10LL};
static struct S0 g_554 = {0x69L,1L,18446744073709551615UL};
static const union U2 g_563 = {3UL};
static int32_t g_607 = 0xE9704641L;
static volatile union U2 g_651 = {18446744073709551615UL};
static struct S1 g_658 = {18446744073709551615UL,0x1A5AL,{0L,0x65L,0UL},0xCEL,0xFDB45E4C67456176LL};
static uint32_t g_662 = 4294967288UL;
static volatile int8_t g_689 = 1L;



static uint32_t  func_1(void);
static uint64_t  func_28(uint8_t  p_29, uint32_t  p_30, uint64_t  p_31, int16_t  p_32, int32_t  p_33);
static struct S0  func_36(int32_t  p_37, uint8_t  p_38, uint32_t  p_39);
static struct S1  func_47(uint32_t  p_48, uint8_t  p_49, uint8_t  p_50, int8_t  p_51, int8_t  p_52);




static uint32_t  func_1(void)
{ 
    uint32_t l_3[3][2] = {{0xF365653DL,18446744073709551609UL},{18446744073709551609UL,0xF365653DL},{18446744073709551609UL,18446744073709551609UL}};
    int32_t l_4 = 0x38591B68L;
    int32_t l_7 = (-1L);
    int32_t l_8 = 0xC9751580L;
    uint16_t l_670 = 0xB319L;
    uint8_t l_672 = 0xA2L;
    int32_t l_684 = 0x434806E6L;
    int32_t l_685 = 0xD348541EL;
    int32_t l_687 = 0xA0334D9AL;
    int32_t l_688 = 0L;
    int32_t l_690[4];
    uint32_t l_730 = 0xFF6925CCL;
    int i, j;
    for (i = 0; i < 4; i++)
        l_690[i] = 0x52717195L;
    l_3[0][0] = g_2;
    for (g_2 = 1; (g_2 >= 0); g_2 -= 1)
    { 
        uint8_t l_10 = 0x71L;
        uint64_t l_13 = 0xF90350D8AF8716B5LL;
        int32_t l_17[3];
        int i;
        for (i = 0; i < 3; i++)
            l_17[i] = 0x0C6548AAL;
        l_10--;
        for (l_10 = 0; (l_10 <= 1); l_10 += 1)
        { 
            int i, j;
            if (l_3[(l_10 + 1)][l_10])
            { 
                l_13--;
                g_16 = 0x8D5FEAF8L;
            }
            else
            { 
                uint32_t l_19 = 0xAA237F4AL;
                l_19--;
                return g_18[2][0][2];
            }
            return g_18[2][0][1];
        }
    }
    for (g_5 = 0; (g_5 > 8); g_5 = safe_add_func_uint16_t_u_u(g_5, 9))
    { 
        int32_t l_507 = 0x0EB82280L;
        int32_t l_675 = (-5L);
        int32_t l_676 = 0x4D8DF6A3L;
        int32_t l_680 = 8L;
        int32_t l_683[2];
        uint64_t l_716 = 0UL;
        int i;
        for (i = 0; i < 2; i++)
            l_683[i] = 0x77836F3AL;
        if ((+(((safe_div_func_int64_t_s_s((((+func_28((safe_mul_func_int16_t_s_s(g_2, ((l_3[2][0] | l_4) == ((((func_36((((~(g_18[1][1][0] , 0xDF2FL)) , g_16) , g_2), l_3[2][1], g_16) , 0UL) > l_507) ^ l_507) | 0xCE1A0670L)))), g_2, g_76.f2.f0, l_4, g_415.f2.f0)) , l_7) , (-1L)), l_507)) && 0x2FL) != l_507)))
        { 
            uint32_t l_671[5] = {0xD7ACD5CFL,0xD7ACD5CFL,0xD7ACD5CFL,0xD7ACD5CFL,0xD7ACD5CFL};
            int32_t l_677[2][4][5] = {{{(-2L),6L,0xE3789498L,0xB043DE33L,0x0D858299L},{(-2L),0x300FC23CL,0x300FC23CL,(-2L),0x3BE042DEL},{(-2L),6L,0xE3789498L,0xB043DE33L,0x0D858299L},{(-2L),0x300FC23CL,0x300FC23CL,(-2L),0x3BE042DEL}},{{(-2L),6L,0xE3789498L,0xB043DE33L,0x0D858299L},{(-2L),0x300FC23CL,0x300FC23CL,(-2L),0x3BE042DEL},{(-2L),6L,0xE3789498L,0xB043DE33L,0x0D858299L},{(-2L),0x300FC23CL,0x300FC23CL,(-2L),0x3BE042DEL}}};
            int64_t l_682 = 0x4280DEC7B5ED49AALL;
            int i, j, k;
            for (g_421 = 0; (g_421 <= 1); g_421 += 1)
            { 
                int i, j;
                g_18[2][0][0] |= (l_4 = (l_3[g_421][g_421] && (-1L)));
                l_672 = (g_658 , (safe_unary_minus_func_uint32_t_u((safe_sub_func_uint16_t_u_u((g_662 ^= g_16), (0UL | ((safe_mul_func_uint16_t_u_u((safe_sub_func_int8_t_s_s((safe_mul_func_uint8_t_u_u(((((((safe_unary_minus_func_int64_t_s(1L)) ^ g_506[0].f2) <= l_670) | g_18[0][0][3]) != l_671[1]) != l_671[3]), 0UL)), 0x0AL)), g_519)) >= l_671[0])))))));
                if (l_3[0][0])
                    continue;
            }
            for (g_658.f2.f2 = 0; (g_658.f2.f2 != 3); g_658.f2.f2 = safe_add_func_int32_t_s_s(g_658.f2.f2, 1))
            { 
                int64_t l_678 = 0x0E5129237A1D1F94LL;
                int32_t l_679 = 0x5DBDE20EL;
                int32_t l_681 = 5L;
                int32_t l_686[2];
                uint32_t l_691[3];
                int i;
                for (i = 0; i < 2; i++)
                    l_686[i] = 0x515819AAL;
                for (i = 0; i < 3; i++)
                    l_691[i] = 0UL;
                l_691[1]--;
                g_607 = 0x3ED526DDL;
                l_686[0] ^= ((8L <= ((func_36(g_554.f1, (l_691[1] , (safe_mod_func_int16_t_s_s(0x3270L, g_658.f2.f0))), l_3[0][0]) , l_691[1]) == g_519)) != 0x8D456DB14508C2AELL);
            }
        }
        else
        { 
            int8_t l_696[1];
            int i;
            for (i = 0; i < 1; i++)
                l_696[i] = 0x5AL;
            g_18[0][0][0] = l_696[0];
            g_2 = (safe_mod_func_int16_t_s_s((g_521.f1 = g_651.f0), (safe_rshift_func_uint16_t_u_s((((safe_mul_func_int16_t_s_s(((0x19L > ((safe_rshift_func_uint16_t_u_s(((safe_sub_func_uint32_t_u_u(g_348[1], (~1L))) >= g_563.f1), l_685)) && l_680)) ^ 0x34L), 0xF765L)) & 7L) & g_554.f0), l_684))));
        }
        for (l_4 = 24; (l_4 != 21); l_4--)
        { 
            int8_t l_710[4][3][4] = {{{0L,0L,0x66L,0x7FL},{(-1L),0L,(-1L),0xE4L},{0L,0x86L,1L,(-2L)}},{{(-2L),0x7FL,0L,0x86L},{0xB6L,0L,0L,0xB6L},{(-2L),0xE4L,1L,(-1L)}},{{0L,0x29L,(-1L),(-4L)},{(-1L),(-4L),0x66L,(-4L)},{0L,0x29L,0x7FL,(-1L)}},{{0L,0xE4L,(-4L),0xB6L},{0x7FL,0L,0x86L,0x86L},{0x7FL,0x7FL,(-4L),(-2L)}}};
            int32_t l_711 = 0x2D958826L;
            int32_t l_712 = 0x935A8708L;
            int32_t l_713 = 0x62068D1EL;
            int32_t l_714 = (-10L);
            int16_t l_715[2];
            int i, j, k;
            for (i = 0; i < 2; i++)
                l_715[i] = (-8L);
            ++l_716;
            if (l_3[0][0])
            { 
                uint32_t l_727 = 0UL;
                if (l_672)
                    break;
                if (l_716)
                    continue;
                g_607 = ((((safe_rshift_func_uint16_t_u_s(0UL, l_711)) || (l_710[0][1][0] , ((safe_add_func_uint64_t_u_u((++g_234[2][0]), (safe_rshift_func_uint8_t_u_s((l_727++), 7)))) & l_730))) | 0x90B69FF160E32E8BLL) < 0xEED5A8BEL);
            }
            else
            { 
                return l_683[0];
            }
        }
    }
    return g_165;
}



static uint64_t  func_28(uint8_t  p_29, uint32_t  p_30, uint64_t  p_31, int16_t  p_32, int32_t  p_33)
{ 
    uint8_t l_522 = 0xA6L;
    int32_t l_547 = (-1L);
    int32_t l_618 = (-10L);
    int32_t l_622 = 0x145FCA36L;
    int32_t l_623 = 0xE4E02DACL;
    int32_t l_624 = (-6L);
    int32_t l_626 = 0L;
    int32_t l_627[1];
    int8_t l_636 = 0xC6L;
    uint32_t l_639 = 1UL;
    int32_t l_644 = (-4L);
    int i;
    for (i = 0; i < 1; i++)
        l_627[i] = (-5L);
    for (g_2 = 0; (g_2 > (-14)); g_2 = safe_sub_func_uint16_t_u_u(g_2, 3))
    { 
        uint32_t l_518[2];
        uint32_t l_530 = 0UL;
        int8_t l_542 = 1L;
        const uint8_t l_546 = 255UL;
        int32_t l_574 = 1L;
        int i;
        for (i = 0; i < 2; i++)
            l_518[i] = 18446744073709551613UL;
        if (((g_18[2][0][2] = (((safe_rshift_func_int8_t_s_u(g_2, (((0x76L != p_31) != (safe_lshift_func_int16_t_s_s((safe_mod_func_int16_t_s_s((((((safe_rshift_func_uint8_t_u_u((g_519 = ((g_415.f2.f2 ^= (0UL == l_518[0])) >= p_29)), 6)) ^ g_146[2][0].f1) , g_520[0]) , p_32) | 0x80FB9E73L), g_234[2][0])), 11))) || p_32))) , g_521) , l_522)) & p_32))
        { 
            uint32_t l_523 = 0x4A75D80CL;
            l_523++;
            p_33 ^= 0x75255A25L;
            for (g_16 = (-25); (g_16 >= 27); ++g_16)
            { 
                if (p_32)
                    break;
                if (g_6)
                    break;
                g_18[2][0][2] |= g_309;
            }
        }
        else
        { 
            int32_t l_533 = (-9L);
            if (g_76.f2.f0)
                break;
            for (p_30 = 0; (p_30 > 44); ++p_30)
            { 
                l_530--;
                g_16 = l_533;
            }
            g_18[1][1][1] = l_518[1];
        }
        if ((((safe_lshift_func_int16_t_s_s(((((safe_rshift_func_uint8_t_u_u(l_518[0], 4)) | p_31) > (((safe_mul_func_int8_t_s_s((safe_lshift_func_int8_t_s_s(((p_30 || (p_30 >= l_542)) <= g_348[4]), 6)), p_31)) <= p_33) > l_518[0])) || 0xE9CBB1E0L), g_520[0].f2)) & 0xB1L) , g_237.f0))
        { 
            l_547 &= (safe_div_func_int32_t_s_s((g_18[0][1][3] = 0x2FD0EB9EL), (g_521.f2.f1 , ((g_545[3][1] , (((g_313.f0 > 0UL) || 65535UL) <= l_546)) , g_146[2][0].f0))));
        }
        else
        { 
            int32_t l_565 = (-1L);
            int32_t l_566 = (-1L);
            int8_t l_598 = 0x15L;
            for (g_76.f2.f2 = 11; (g_76.f2.f2 != 37); ++g_76.f2.f2)
            { 
                uint8_t l_564[1];
                const int64_t l_573 = 0xBD69DC7206B3AA10LL;
                int i;
                for (i = 0; i < 1; i++)
                    l_564[i] = 0xEBL;
                l_566 |= ((((!(safe_div_func_uint16_t_u_u((g_553 , (((g_554 , ((safe_lshift_func_uint16_t_u_u((safe_lshift_func_uint8_t_u_s(((safe_lshift_func_uint8_t_u_s((((safe_mul_func_uint8_t_u_u((p_33 != (((((((g_563 , 0xA93473B1657138A2LL) || p_32) >= l_564[0]) >= 1L) , g_506[0].f1) & l_546) , 0UL)), p_32)) | p_30) , 0UL), l_518[0])) == 0x38L), g_198)), 12)) , 1L)) > l_565) , p_31)), l_565))) && l_547) || l_565) , p_30);
                g_16 = (safe_add_func_int8_t_s_s(l_564[0], 0UL));
                p_33 = ((((l_566 != (safe_lshift_func_int16_t_s_u((safe_lshift_func_uint16_t_u_s((p_31 == l_573), 7)), 10))) <= 0x1D15L) >= p_29) ^ p_31);
            }
            for (g_309 = 0; (g_309 <= 1); g_309 += 1)
            { 
                uint8_t l_575 = 255UL;
                l_575--;
            }
            p_33 |= (safe_sub_func_uint32_t_u_u(((((--p_31) , (g_198 < (((safe_sub_func_uint16_t_u_u((safe_sub_func_uint64_t_u_u((safe_mod_func_int64_t_s_s((l_547 = (l_566 = (g_391.f2 ^ ((p_31 < (safe_rshift_func_int8_t_s_u((safe_add_func_int8_t_s_s(((safe_add_func_int16_t_s_s((p_32 |= l_598), p_29)) != p_29), g_5)), l_530))) == 3UL)))), g_415.f2.f2)), (-1L))), p_29)) < p_29) >= g_563.f0))) | 0x6C4359AF67A6107CLL) , p_32), p_29));
        }
        return p_31;
    }
    if ((safe_mul_func_uint16_t_u_u((safe_lshift_func_int16_t_s_s((0UL ^ g_521.f0), (safe_mul_func_uint16_t_u_u(l_522, l_547)))), p_30)))
    { 
        uint16_t l_611[3];
        int32_t l_620 = 0xEBD05526L;
        int32_t l_621[1];
        int i;
        for (i = 0; i < 3; i++)
            l_611[i] = 65526UL;
        for (i = 0; i < 1; i++)
            l_621[i] = 0xA304D369L;
        if ((safe_sub_func_uint16_t_u_u(0xB706L, 0x50CAL)))
        { 
            uint32_t l_616[1];
            const int32_t l_617 = 4L;
            int32_t l_619 = 0x1673F1BDL;
            int32_t l_625 = (-1L);
            int32_t l_628 = (-5L);
            int32_t l_629 = (-3L);
            int32_t l_630 = (-9L);
            int16_t l_631 = (-7L);
            int64_t l_632 = 0xA03DC31E78DDC98ALL;
            int32_t l_633 = (-1L);
            int32_t l_634 = 0x7FCEA9CEL;
            int32_t l_635 = 0x12EA7D0AL;
            int32_t l_637 = 0L;
            int32_t l_638[4][1][2] = {{{0xBDEFF4A3L,(-1L)}},{{(-1L),0xBDEFF4A3L}},{{(-1L),(-1L)}},{{0xBDEFF4A3L,(-1L)}}};
            int i, j, k;
            for (i = 0; i < 1; i++)
                l_616[i] = 0x2E638FF5L;
            g_16 &= ((((g_607 &= (0UL != p_33)) && ((!(safe_sub_func_int8_t_s_s(l_611[0], (safe_mod_func_uint16_t_u_u((((safe_lshift_func_uint16_t_u_s((g_18[2][0][2] >= p_32), l_616[0])) && g_464.f0) ^ l_611[0]), (-6L)))))) , p_30)) >= 65529UL) , l_617);
            ++l_639;
            p_33 = (safe_add_func_uint8_t_u_u(g_554.f0, (((((l_644 & (safe_div_func_int16_t_s_s((((safe_add_func_int16_t_s_s((safe_div_func_int16_t_s_s((g_651 , g_391.f1), 0xD5DCL)), 0xC0A3L)) && g_18[1][0][1]) ^ g_421), g_149))) == l_611[0]) ^ 0xF194AE8BL) != 6UL) != p_30)));
        }
        else
        { 
            for (g_65 = 0; (g_65 <= 0); g_65 += 1)
            { 
                int i;
                g_2 = ((((l_621[g_65] != l_621[g_65]) != ((((g_18[2][0][2] = (safe_unary_minus_func_uint8_t_u(((!l_611[g_65]) && (l_611[g_65] || 0x6CL))))) | g_521.f2.f1) <= 0x49D9L) ^ (-5L))) & 0x0E710EBD2781D355LL) | p_30);
                g_18[1][0][2] = l_621[0];
            }
        }
    }
    else
    { 
        g_2 = ((safe_lshift_func_uint8_t_u_u(p_30, (safe_mul_func_uint16_t_u_u((((p_30 < 0x64B3191EL) , g_238.f1) >= 1UL), 0x0507L)))) ^ 0xEAL);
    }
    l_547 = p_31;
    return g_76.f0;
}



static struct S0  func_36(int32_t  p_37, uint8_t  p_38, uint32_t  p_39)
{ 
    uint64_t l_55 = 0UL;
    for (g_6 = 21; (g_6 != 21); ++g_6)
    { 
        int64_t l_56 = 0x6C08385637EAC691LL;
        int32_t l_496[5][1][5] = {{{(-1L),0x77F97370L,(-1L),(-1L),0x77F97370L}},{{(-1L),0x3413CF06L,(-1L),0x353B853FL,0x353B853FL}},{{0x3413CF06L,(-1L),0x3413CF06L,(-1L),0x353B853FL}},{{0x77F97370L,(-1L),0x353B853FL,(-1L),0x77F97370L}},{{0x3413CF06L,(-1L),(-1L),0x77F97370L,(-1L)}}};
        int i, j, k;
        g_18[0][0][1] = ((safe_rshift_func_int8_t_s_u((safe_lshift_func_uint16_t_u_s((func_47((safe_sub_func_uint32_t_u_u(3UL, (l_56 |= l_55))), (p_38 != (safe_mod_func_uint32_t_u_u((p_39 = p_37), g_2))), g_5, g_5, g_18[1][0][1]) , l_56), g_5)), 4)) ^ l_496[4][0][1]);
        for (g_149 = 0; (g_149 != 40); g_149++)
        { 
            uint32_t l_505[5] = {0UL,0UL,0UL,0UL,0UL};
            int i;
            for (p_39 = 0; (p_39 <= 4); p_39 += 1)
            { 
                int i;
                g_16 = 0x3CD0F279L;
                g_18[2][0][2] = 0L;
                if (g_348[p_39])
                    continue;
            }
            p_37 |= (2UL | (safe_add_func_uint32_t_u_u(((safe_lshift_func_uint16_t_u_s((safe_add_func_uint64_t_u_u(p_38, (p_39 <= (((l_496[3][0][4] ^ 18446744073709551610UL) || g_415.f2.f1) ^ 1UL)))), g_353)) , l_505[3]), p_39)));
        }
    }
    return g_506[0];
}



static struct S1  func_47(uint32_t  p_48, uint8_t  p_49, uint8_t  p_50, int8_t  p_51, int8_t  p_52)
{ 
    int32_t l_61 = 0xA72DF200L;
    int32_t l_64[4] = {3L,3L,3L,3L};
    int8_t l_68 = 0L;
    int32_t l_69[5][5] = {{1L,0x66052DBCL,1L,0x5F31FD02L,0x66052DBCL},{(-9L),0x1526695BL,0x5F31FD02L,(-9L),0x5F31FD02L},{(-9L),(-9L),(-1L),0x66052DBCL,(-1L)},{1L,(-1L),0x5F31FD02L,0x5F31FD02L,(-1L)},{(-1L),0x1526695BL,1L,(-1L),0x5F31FD02L}};
    uint32_t l_93 = 0UL;
    int32_t l_160[4] = {0x1D141200L,0x1D141200L,0x1D141200L,0x1D141200L};
    int16_t l_162 = (-1L);
    uint32_t l_205[1][2];
    uint16_t l_223 = 65535UL;
    int i, j;
    for (i = 0; i < 1; i++)
    {
        for (j = 0; j < 2; j++)
            l_205[i][j] = 0xC85954F1L;
    }
    l_69[1][3] ^= (safe_lshift_func_uint8_t_u_u(((l_61 = p_49) == (safe_lshift_func_uint16_t_u_u((g_65 = l_64[1]), (((safe_rshift_func_int16_t_s_u((((9UL == l_64[1]) && g_18[1][0][0]) > l_68), l_64[0])) & p_50) & 0xB5L)))), 7));
lbl_377:
    if (p_49)
    { 
        const int32_t l_90 = (-1L);
        int32_t l_115[5][1][1];
        int32_t l_116 = 0x0C841BEEL;
        int i, j, k;
        for (i = 0; i < 5; i++)
        {
            for (j = 0; j < 1; j++)
            {
                for (k = 0; k < 1; k++)
                    l_115[i][j][k] = 5L;
            }
        }
        for (p_49 = (-20); (p_49 != 20); ++p_49)
        { 
            const int8_t l_74 = 0x48L;
            if ((g_6 , ((g_16 >= (safe_sub_func_int64_t_s_s(((l_64[1] != 0xC03C79A39DA5D7A2LL) || g_6), 0x2C0253A1071FCCBBLL))) && l_74)))
            { 
                int8_t l_75 = 0x84L;
                l_75 &= (-6L);
                if (p_52)
                    break;
            }
            else
            { 
                return g_76;
            }
            l_61 = (((safe_lshift_func_uint8_t_u_s((p_50 |= (0xD65DL >= (((g_16 > 0x57A549BDA14E7E31LL) , (safe_rshift_func_uint16_t_u_s((safe_sub_func_int64_t_s_s((safe_sub_func_int8_t_s_s((p_51 |= ((g_76.f2.f2 = (safe_sub_func_uint64_t_u_u((safe_mod_func_int8_t_s_s(((+((0x37F8686667EE9F72LL || p_49) ^ l_90)) , g_76.f4), g_76.f2.f2)), l_74))) < 0x7FC81C9D718AB875LL)), 0x83L)), p_52)), 13))) != 0xB7B5DC45L))), l_64[1])) || l_64[1]) | l_90);
        }
        if ((((safe_add_func_uint32_t_u_u(l_93, (l_116 = ((safe_rshift_func_int8_t_s_s((safe_sub_func_uint32_t_u_u((safe_mul_func_int16_t_s_s((l_115[3][0][0] ^= (~((safe_mod_func_uint8_t_u_u((((safe_sub_func_uint64_t_u_u(p_52, (safe_sub_func_int64_t_s_s(((safe_div_func_uint32_t_u_u(((safe_mod_func_uint8_t_u_u(((((safe_add_func_int16_t_s_s(((-1L) || ((0x6DL > 0x62L) <= p_49)), p_49)) != g_76.f3) || p_50) || g_6), g_6)) | g_65), 0xFCC65C41L)) , l_90), 0UL)))) , l_64[1]) || 0L), 0x25L)) >= l_90))), 0x6589L)), 0L)), p_49)) > 18446744073709551614UL)))) & 0UL) > g_65))
        { 
            uint32_t l_123[1][3][5] = {{{4294967295UL,4294967295UL,4294967295UL,0xD1FC1C17L,4294967295UL},{0xD1FC1C17L,0xD1FC1C17L,4294967295UL,0xD1FC1C17L,0xD1FC1C17L},{4294967295UL,0xD1FC1C17L,4294967295UL,4294967295UL,0xD1FC1C17L}}};
            int64_t l_147 = 1L;
            int32_t l_148 = 0L;
            int i, j, k;
            g_18[2][0][2] = (safe_div_func_int32_t_s_s(((safe_add_func_int8_t_s_s((l_123[0][2][4] = (safe_rshift_func_int8_t_s_u(0xD6L, 1))), ((((safe_lshift_func_uint8_t_u_u((g_6 <= (safe_mod_func_int16_t_s_s((l_64[1] = (p_48 || ((((safe_add_func_int64_t_s_s((+(((!(((safe_rshift_func_int8_t_s_u(((safe_lshift_func_int16_t_s_u(0x1462L, 1)) , 7L), 6)) || 0x7F063A1AL) ^ p_51)) > l_93) & g_2)), 0x9CEDCC4AB3051342LL)) || g_76.f2.f2) & 0x77D1L) | g_76.f4))), l_93))), g_76.f2.f2)) >= g_76.f1) && p_49) > g_18[2][0][2]))) | l_68), p_50));
            g_16 &= (safe_add_func_uint16_t_u_u(g_76.f2.f0, (safe_div_func_int8_t_s_s((l_115[3][0][0] < ((l_148 = (l_68 ^ ((safe_rshift_func_uint16_t_u_s((((safe_sub_func_int16_t_s_s(((safe_add_func_uint64_t_u_u(((g_146[2][0] , 0x199CE3922E0D3681LL) && 0x0D5B00EC888E0995LL), g_18[2][1][3])) , l_64[3]), l_147)) <= g_76.f2.f2) == p_52), g_18[2][1][3])) > 0xD33E800AL))) >= 0xE83B3B4D8F4AAFBALL)), 248UL))));
            l_115[0][0][0] = (0x47A8L & ((g_149 & (+(((((safe_div_func_int32_t_s_s(g_76.f4, g_76.f2.f2)) & l_148) > g_5) , 65535UL) >= 0xD335L))) | p_48));
        }
        else
        { 
            for (g_76.f1 = 0; (g_76.f1 <= 4); g_76.f1 += 1)
            { 
                return g_76;
            }
        }
    }
    else
    { 
        int32_t l_153 = 0xBA12D9ECL;
        int32_t l_154 = 0x069AB3D7L;
        int32_t l_155 = (-1L);
        int32_t l_156 = (-10L);
        int32_t l_157 = 0xF936C86FL;
        int32_t l_158 = 0xDA6205CDL;
        int32_t l_159[5][2][3] = {{{(-1L),1L,1L},{(-1L),1L,1L}},{{(-1L),1L,1L},{(-1L),1L,1L}},{{(-1L),1L,1L},{(-1L),1L,1L}},{{(-1L),1L,1L},{(-1L),1L,1L}},{{(-1L),1L,1L},{(-1L),1L,1L}}};
        int64_t l_161[4][5] = {{6L,0xC2D92C0DBAEEB665LL,4L,0xC2D92C0DBAEEB665LL,6L},{6L,0xC2D92C0DBAEEB665LL,4L,0xC2D92C0DBAEEB665LL,6L},{6L,0xC2D92C0DBAEEB665LL,4L,0xC2D92C0DBAEEB665LL,6L},{6L,0xC2D92C0DBAEEB665LL,4L,0xC2D92C0DBAEEB665LL,6L}};
        int32_t l_163 = 0x73C7CBC0L;
        int32_t l_164 = 0L;
        uint16_t l_229 = 65530UL;
        int i, j, k;
lbl_208:
        g_165--;
lbl_224:
        if (p_52)
        { 
            for (l_157 = 7; (l_157 > (-22)); l_157 = safe_sub_func_int16_t_s_s(l_157, 2))
            { 
                uint16_t l_176 = 0x82E6L;
                g_18[2][0][2] = (safe_rshift_func_int16_t_s_u((safe_rshift_func_uint8_t_u_s(((0xED1FL > ((safe_mod_func_int32_t_s_s(g_76.f2.f0, 4294967295UL)) , (l_176 &= (p_50 || p_51)))) >= g_18[2][0][2]), 5)), g_9));
            }
        }
        else
        { 
            int32_t l_187 = 0L;
            int32_t l_203[5][4][1] = {{{0xAFCE4FDFL},{0xEC47B7A4L},{0xEC47B7A4L},{0xAFCE4FDFL}},{{0x05D3D94BL},{0xAFCE4FDFL},{0xEC47B7A4L},{0xEC47B7A4L}},{{0xAFCE4FDFL},{0x05D3D94BL},{0xAFCE4FDFL},{0xEC47B7A4L}},{{0xEC47B7A4L},{0xAFCE4FDFL},{0x05D3D94BL},{0xAFCE4FDFL}},{{0xEC47B7A4L},{0xEC47B7A4L},{0xAFCE4FDFL},{0x05D3D94BL}}};
            int i, j, k;
            g_18[1][1][2] &= ((safe_sub_func_int32_t_s_s((l_69[1][3] = (g_16 = (safe_div_func_int32_t_s_s(p_52, (safe_mod_func_int32_t_s_s((((l_163 & ((safe_sub_func_uint8_t_u_u(l_69[3][4], (safe_add_func_int8_t_s_s(0x4EL, l_64[1])))) | l_187)) && g_76.f3) > 0x76197838CDC079ADLL), l_187)))))), g_2)) != 1L);
            if (p_49)
                goto lbl_224;
            if (((l_64[1] = ((safe_rshift_func_uint8_t_u_s(0x5EL, 0)) != (((((g_149 = (l_155 |= p_49)) >= (safe_sub_func_uint64_t_u_u((((g_198 = ((safe_lshift_func_uint8_t_u_u((((safe_add_func_uint16_t_u_u(((((l_156 = 0xE635L) >= ((l_69[4][3] ^= ((safe_sub_func_uint16_t_u_u((l_154 & 248UL), 65535UL)) , 4294967295UL)) ^ g_5)) , p_48) ^ p_49), 0x2172L)) , p_48) ^ p_48), 3)) > l_64[1])) <= p_49) & l_187), 0x2B8B1C4E8F14B02CLL))) | 0xABB7C243L) != l_187) && 1L))) && p_48))
            { 
                g_16 &= (((safe_mul_func_uint8_t_u_u(0x4BL, 0x26L)) != (((g_76.f1 ^ ((((safe_lshift_func_int8_t_s_s((l_187 &= 0x76L), 2)) == g_76.f3) , l_187) != (-1L))) & l_203[0][2][0]) , 0xA3AED3EF12D646E1LL)) || 0xE7L);
            }
            else
            { 
                int16_t l_204 = 0xE50DL;
                int32_t l_222 = (-1L);
                ++l_205[0][1];
                if (g_65)
                    goto lbl_208;
                l_159[2][0][0] = ((safe_div_func_uint8_t_u_u((safe_mod_func_int64_t_s_s((4L <= (safe_div_func_uint64_t_u_u((safe_rshift_func_uint16_t_u_s(((safe_mod_func_uint32_t_u_u((l_204 ^ ((0xE921L != (((l_222 = (safe_div_func_uint16_t_u_u((!p_49), 65535UL))) != 0x037F3D1E7D8B5B9DLL) , l_203[0][2][0])) & g_18[2][0][2])), p_50)) || 0L), 12)), l_223))), 0x142BF4A9CFADDF14LL)), 0xC6L)) ^ (-1L));
            }
        }
        l_157 ^= (l_223 <= ((((safe_sub_func_int64_t_s_s(((g_149 && ((safe_lshift_func_uint8_t_u_u((l_229 & ((l_159[1][0][1] = (p_51 = (safe_lshift_func_uint8_t_u_u((p_50 && l_64[1]), 6)))) , g_9)), 0)) >= l_164)) > p_50), g_76.f2.f2)) || 0UL) == p_48) || 0x1617E3CEDB52015BLL));
    }
    if ((safe_mul_func_int16_t_s_s((((g_234[2][0] |= g_18[2][0][2]) != p_49) <= 0xB4343CAFA4DCBB3ELL), p_48)))
    { 
        uint8_t l_239 = 0x2FL;
        uint32_t l_260 = 4294967295UL;
        int32_t l_262 = 0x2B61524DL;
        int32_t l_263 = 1L;
        const int64_t l_363[2][2] = {{0x0395D2CEB2E81482LL,0x0395D2CEB2E81482LL},{0x0395D2CEB2E81482LL,0x0395D2CEB2E81482LL}};
        uint8_t l_364 = 0UL;
        int i, j;
        if ((safe_mod_func_uint64_t_u_u(((g_237 , ((g_238 , p_50) ^ p_48)) <= l_239), g_76.f1)))
        { 
            int64_t l_240 = (-1L);
            int32_t l_261 = 0xA34F9124L;
            if (l_240)
            { 
                g_18[2][0][2] = p_49;
                l_64[1] |= (((safe_mul_func_int16_t_s_s(((g_5 != (safe_rshift_func_int8_t_s_s((l_160[0] & (g_18[2][0][2] = (safe_mod_func_int8_t_s_s((p_49 , l_205[0][1]), g_234[2][0])))), 4))) <= l_61), 0UL)) & g_198) <= p_49);
            }
            else
            { 
                uint32_t l_257 = 0x37739F24L;
                l_261 = (safe_mul_func_int8_t_s_s((-5L), (safe_sub_func_uint8_t_u_u(((safe_mul_func_int16_t_s_s(((safe_mul_func_uint8_t_u_u((((safe_sub_func_uint64_t_u_u(p_48, ((l_257 | ((safe_div_func_int8_t_s_s((p_48 , 1L), l_239)) || g_76.f2.f2)) != l_239))) != l_260) , 255UL), l_239)) != g_76.f1), l_240)) || 1UL), p_50))));
            }
        }
        else
        { 
            uint16_t l_264[1];
            int32_t l_267 = 0xC3DD7BFDL;
            int i;
            for (i = 0; i < 1; i++)
                l_264[i] = 7UL;
            g_18[2][0][1] = 0x580F983FL;
            for (l_239 = 0; (l_239 <= 0); l_239 += 1)
            { 
                uint8_t l_279 = 0UL;
                l_264[0]++;
                l_267 ^= p_49;
                g_16 = (safe_div_func_int16_t_s_s(((((g_149 <= (safe_lshift_func_int16_t_s_s(((safe_div_func_int16_t_s_s(((((((((((safe_lshift_func_uint16_t_u_s((l_267 = (l_61 && (!(g_76.f0 , ((((safe_add_func_int32_t_s_s(g_198, g_76.f4)) | l_239) > g_234[0][0]) , p_51))))), 11)) != 0x8EL) ^ 4294967295UL) , 0x05L) == g_18[2][0][2]) < g_234[2][0]) && g_9) <= g_6) , p_50) & 0x5DDE9F337E7697F2LL), g_76.f2.f0)) , 1L), p_48))) != 4UL) & l_264[0]) && (-1L)), l_279));
            }
            g_16 = (((((safe_rshift_func_uint8_t_u_s(((p_50 = (safe_mul_func_int16_t_s_s((l_267 = (g_76.f1 = ((safe_sub_func_int16_t_s_s(0x969BL, (g_237.f2 , (((g_286 , ((safe_unary_minus_func_uint64_t_u((safe_mul_func_uint16_t_u_u(p_52, 0x755BL)))) && p_50)) < l_205[0][1]) , g_76.f2.f1)))) || l_264[0]))), g_18[0][1][2]))) >= 0x64L), 3)) != 1UL) || p_50) > p_52) ^ 0x09B3L);
        }
        for (l_223 = 28; (l_223 > 20); --l_223)
        { 
            uint16_t l_306 = 0x5213L;
            int32_t l_312 = 1L;
            const uint64_t l_376 = 0UL;
            if ((((l_64[1] |= (safe_lshift_func_int16_t_s_u((safe_rshift_func_int16_t_s_s((safe_add_func_int64_t_s_s(p_48, (((safe_rshift_func_uint16_t_u_s((safe_rshift_func_uint8_t_u_u((safe_lshift_func_int16_t_s_s(0xEB1DL, 12)), 2)), ((((safe_div_func_int8_t_s_s(0xC0L, (p_49 = 0xF5L))) != p_51) <= l_306) ^ 0xE7C1B2292007282ELL))) != l_239) != 0x0F47218BL))), 11)), 13))) , p_49) ^ l_162))
            { 
                l_262 = 1L;
                g_16 = ((((((safe_mul_func_uint16_t_u_u((g_237.f2 == (g_309 = g_76.f2.f0)), 8UL)) ^ ((+(+g_76.f2.f0)) | (-10L))) , g_76.f2.f1) , 1UL) | g_6) ^ 4294967295UL);
                l_312 = l_306;
            }
            else
            { 
                l_312 = (65535UL < ((g_313 , 0xB76EA8D96F55D181LL) > (safe_rshift_func_int16_t_s_s((l_61 = ((((+(safe_div_func_int64_t_s_s((((p_52 = p_48) != g_76.f2.f0) == l_64[1]), g_5))) , l_205[0][1]) | g_65) < 0x88C3L)), 2))));
                g_16 = ((l_306 <= 0x1A2A8A7FL) & ((p_50 || (g_146[2][0].f2 != p_49)) || g_286.f0));
                l_262 = (safe_rshift_func_uint16_t_u_u((((safe_add_func_uint16_t_u_u((g_325 = (safe_rshift_func_uint8_t_u_s(g_238.f1, 1))), (safe_rshift_func_uint16_t_u_s((safe_rshift_func_uint16_t_u_s(((0xFDL == (0x81L > ((safe_rshift_func_int16_t_s_s(p_48, g_2)) | p_49))) & l_69[0][1]), 14)), 15)))) == 0x1CC2CD02L) || l_223), 0));
            }
            if ((safe_div_func_uint64_t_u_u(((((safe_mul_func_uint8_t_u_u(((safe_sub_func_int8_t_s_s((0xF3299ABAL == (safe_mul_func_uint8_t_u_u((safe_add_func_uint32_t_u_u((safe_lshift_func_int16_t_s_s((safe_sub_func_int8_t_s_s(0x71L, ((safe_rshift_func_uint16_t_u_u((g_348[4]++), ((p_51 <= ((-1L) != p_52)) >= g_76.f2.f1))) && (-1L)))), l_64[3])), 0x21E2DD48L)), 1L))), 1UL)) != g_234[2][0]), g_18[2][0][2])) < 0UL) && l_160[1]) , l_260), l_162)))
            { 
                l_61 = (safe_lshift_func_uint16_t_u_s((g_353 = l_306), (safe_rshift_func_int16_t_s_u((safe_rshift_func_uint16_t_u_s(((safe_add_func_int32_t_s_s((((g_362 = (l_306 <= (~(~l_93)))) , (1L == l_363[0][0])) && 0x0B18ADAF65EDA587LL), l_364)) >= 0x86B7301DL), 11)), g_146[2][0].f2))));
                l_312 &= (((safe_div_func_uint64_t_u_u((safe_lshift_func_uint8_t_u_u((+(((0L | (safe_mod_func_uint32_t_u_u(((safe_rshift_func_int16_t_s_s(1L, ((safe_sub_func_int8_t_s_s((g_76.f2.f1 > (0x9EF1L != p_51)), l_239)) || l_376))) & g_325), p_49))) <= p_48) != p_51)), l_376)), g_309)) >= p_51) , 0xAAB0F44AL);
                if (g_325)
                    goto lbl_377;
            }
            else
            { 
                l_69[1][3] &= (safe_mod_func_uint64_t_u_u(g_76.f3, l_376));
                g_16 ^= ((((l_239 | 0x9F36L) , l_205[0][1]) || l_306) <= l_93);
                return g_76;
            }
        }
        return g_76;
    }
    else
    { 
        int64_t l_382 = (-1L);
        int32_t l_388 = 0xB3088F54L;
        int16_t l_426 = 0xE2ACL;
        int64_t l_453 = 0xFB4C4A82BBE37A36LL;
        int32_t l_454[1][1][1];
        int32_t l_495 = 0x8D38D0A7L;
        int i, j, k;
        for (i = 0; i < 1; i++)
        {
            for (j = 0; j < 1; j++)
            {
                for (k = 0; k < 1; k++)
                    l_454[i][j][k] = 0xFE03B3ACL;
            }
        }
        if ((safe_add_func_int8_t_s_s(l_382, ((l_388 = ((safe_add_func_int8_t_s_s((~(((l_93 != ((l_382 || 0L) ^ l_382)) , 0xE98E751CL) || p_48)), g_65)) == 18446744073709551611UL)) <= p_52))))
        { 
            uint32_t l_414 = 18446744073709551615UL;
            if ((safe_lshift_func_int8_t_s_u((g_391 , (safe_mod_func_int64_t_s_s((safe_lshift_func_int16_t_s_s((((safe_lshift_func_uint16_t_u_u((safe_div_func_int8_t_s_s(((p_49++) && (~(safe_mul_func_uint8_t_u_u((safe_rshift_func_int16_t_s_s((safe_div_func_int64_t_s_s((safe_unary_minus_func_uint8_t_u((safe_lshift_func_int8_t_s_u((((((g_2 | (safe_lshift_func_uint16_t_u_s(p_48, p_52))) , g_2) , g_76.f3) != p_51) || l_160[3]), l_69[1][3])))), 0x9F4B995970D47724LL)), l_414)), p_48)))), p_51)), 7)) < 255UL) && l_160[1]), l_382)), 0xF25AB8FAE8A57F9CLL))), l_388)))
            { 
                return g_415;
            }
            else
            { 
                l_388 |= 0L;
                l_388 = (g_16 = 0xF4437161L);
                g_16 |= (((g_421 &= (safe_sub_func_uint8_t_u_u((p_50 = ((((safe_unary_minus_func_uint16_t_u((safe_add_func_int8_t_s_s((-7L), (l_64[3] = (-8L)))))) , ((5L & ((0xF387L & 0L) <= 0x54621A29L)) , 0x54E624271F313769LL)) , l_160[0]) && p_52)), p_51))) > l_414) || 0x7EABBAE327D8690ELL);
            }
            l_388 |= (safe_mul_func_int16_t_s_s((g_415.f1 ^= (g_76.f2.f1 >= (((safe_sub_func_int64_t_s_s(l_426, l_61)) & (safe_mul_func_uint16_t_u_u((l_69[0][1] = (safe_add_func_int64_t_s_s((g_76.f2.f0 < g_76.f2.f2), g_234[1][0]))), p_51))) <= l_414))), g_234[2][0]));
            for (p_49 = 0; (p_49 <= 4); p_49 += 1)
            { 
                g_16 = p_51;
                l_69[1][3] = (p_50 > 0x4948C1EEL);
            }
        }
        else
        { 
            for (g_309 = 5; (g_309 < 12); g_309++)
            { 
                g_16 = (safe_rshift_func_uint16_t_u_s(((safe_rshift_func_uint8_t_u_s(0x4EL, 3)) == g_238.f1), 12));
            }
        }
        for (p_50 = (-24); (p_50 == 43); ++p_50)
        { 
            uint32_t l_442 = 0x8F441279L;
            int32_t l_446 = 0x251B02FEL;
            int32_t l_447 = 0xA44EA5C4L;
            int32_t l_450 = 0x5C99ABEBL;
            int32_t l_452 = 0x5763B2EFL;
            int32_t l_455 = 0xD0EE743CL;
            int32_t l_456 = 5L;
            uint32_t l_457 = 0x79D4E938L;
            for (g_415.f2.f2 = 0; (g_415.f2.f2 > 10); g_415.f2.f2 = safe_add_func_uint64_t_u_u(g_415.f2.f2, 1))
            { 
                int8_t l_441 = (-8L);
                int32_t l_445 = 0xCFCD1B16L;
                int32_t l_448 = 0x5AB58A15L;
                int32_t l_449 = 0L;
                int32_t l_451[2];
                int i;
                for (i = 0; i < 2; i++)
                    l_451[i] = 0L;
                l_442--;
                ++l_457;
            }
            if ((18446744073709551613UL ^ ((safe_mul_func_int8_t_s_s((safe_rshift_func_int16_t_s_u((g_464 , g_16), ((safe_lshift_func_uint8_t_u_u((p_50 <= l_454[0][0][0]), l_61)) || l_446))), l_452)) & 0xB97A130FDB2BAECELL)))
            { 
                uint32_t l_473 = 18446744073709551608UL;
                g_18[2][0][2] = (((safe_sub_func_int16_t_s_s((((safe_rshift_func_uint8_t_u_s(l_452, (l_455 != ((((l_426 , ((((safe_mul_func_uint8_t_u_u(l_450, l_473)) , p_51) >= (-1L)) & p_50)) ^ g_421) , l_473) & l_447)))) ^ 1UL) , l_382), p_50)) , 0x7830L) | g_415.f2.f0);
            }
            else
            { 
                const uint32_t l_494 = 0x0417CCADL;
                g_16 = (g_18[2][0][1] = (g_286.f2 > (safe_rshift_func_int8_t_s_s((l_495 &= (p_50 , (((safe_rshift_func_uint16_t_u_u((((safe_rshift_func_uint16_t_u_s((((safe_lshift_func_uint16_t_u_u((safe_add_func_uint8_t_u_u(((safe_lshift_func_uint8_t_u_s((safe_mod_func_int64_t_s_s(((safe_sub_func_uint64_t_u_u(((l_388 = 1UL) , (safe_add_func_uint8_t_u_u((safe_mul_func_uint16_t_u_u((((p_48 && p_48) < p_51) != l_454[0][0][0]), 0x90A3L)), p_49))), l_454[0][0][0])) != 0x83E1DDF3L), l_494)), p_52)) ^ 0x179C46F7C810448BLL), 0x5EL)), p_50)) , p_48) <= p_48), 1)) , p_52) , l_160[0]), p_52)) , l_494) == g_353))), g_18[2][0][2]))));
                if (p_51)
                    break;
            }
        }
    }
    return g_76;
}





int test_main(void)
{
    int i, j, k;
    int print_hash_value = 0;

    platform_main_begin();
    crc32_gentab();
    func_1();
    transparent_crc(g_2, "g_2", print_hash_value);
    transparent_crc(g_5, "g_5", print_hash_value);
    transparent_crc(g_6, "g_6", print_hash_value);
    transparent_crc(g_9, "g_9", print_hash_value);
    transparent_crc(g_16, "g_16", print_hash_value);
    for (i = 0; i < 3; i++)
    {
        for (j = 0; j < 2; j++)
        {
            for (k = 0; k < 4; k++)
            {
                transparent_crc(g_18[i][j][k], "g_18[i][j][k]", print_hash_value);

            }
        }
    }
    transparent_crc(g_65, "g_65", print_hash_value);
    transparent_crc(g_76.f0, "g_76.f0", print_hash_value);
    transparent_crc(g_76.f1, "g_76.f1", print_hash_value);
    transparent_crc(g_76.f2.f0, "g_76.f2.f0", print_hash_value);
    transparent_crc(g_76.f2.f1, "g_76.f2.f1", print_hash_value);
    transparent_crc(g_76.f2.f2, "g_76.f2.f2", print_hash_value);
    transparent_crc(g_76.f3, "g_76.f3", print_hash_value);
    transparent_crc(g_76.f4, "g_76.f4", print_hash_value);
    for (i = 0; i < 5; i++)
    {
        for (j = 0; j < 3; j++)
        {
            transparent_crc(g_146[i][j].f0, "g_146[i][j].f0", print_hash_value);
            transparent_crc(g_146[i][j].f1, "g_146[i][j].f1", print_hash_value);
            transparent_crc(g_146[i][j].f2, "g_146[i][j].f2", print_hash_value);

        }
    }
    transparent_crc(g_149, "g_149", print_hash_value);
    transparent_crc(g_165, "g_165", print_hash_value);
    transparent_crc(g_198, "g_198", print_hash_value);
    for (i = 0; i < 3; i++)
    {
        for (j = 0; j < 1; j++)
        {
            transparent_crc(g_234[i][j], "g_234[i][j]", print_hash_value);

        }
    }
    transparent_crc(g_237.f0, "g_237.f0", print_hash_value);
    transparent_crc(g_237.f1, "g_237.f1", print_hash_value);
    transparent_crc(g_237.f2, "g_237.f2", print_hash_value);
    transparent_crc(g_238.f0, "g_238.f0", print_hash_value);
    transparent_crc(g_238.f1, "g_238.f1", print_hash_value);
    transparent_crc(g_238.f2, "g_238.f2", print_hash_value);
    transparent_crc(g_286.f0, "g_286.f0", print_hash_value);
    transparent_crc(g_286.f1, "g_286.f1", print_hash_value);
    transparent_crc(g_286.f2, "g_286.f2", print_hash_value);
    transparent_crc(g_309, "g_309", print_hash_value);
    transparent_crc(g_313.f0, "g_313.f0", print_hash_value);
    transparent_crc(g_313.f1, "g_313.f1", print_hash_value);
    transparent_crc(g_313.f2, "g_313.f2", print_hash_value);
    transparent_crc(g_325, "g_325", print_hash_value);
    for (i = 0; i < 5; i++)
    {
        transparent_crc(g_348[i], "g_348[i]", print_hash_value);

    }
    transparent_crc(g_353, "g_353", print_hash_value);
    transparent_crc(g_362, "g_362", print_hash_value);
    transparent_crc(g_391.f0, "g_391.f0", print_hash_value);
    transparent_crc(g_391.f1, "g_391.f1", print_hash_value);
    transparent_crc(g_391.f2, "g_391.f2", print_hash_value);
    transparent_crc(g_415.f0, "g_415.f0", print_hash_value);
    transparent_crc(g_415.f1, "g_415.f1", print_hash_value);
    transparent_crc(g_415.f2.f0, "g_415.f2.f0", print_hash_value);
    transparent_crc(g_415.f2.f1, "g_415.f2.f1", print_hash_value);
    transparent_crc(g_415.f2.f2, "g_415.f2.f2", print_hash_value);
    transparent_crc(g_415.f3, "g_415.f3", print_hash_value);
    transparent_crc(g_415.f4, "g_415.f4", print_hash_value);
    transparent_crc(g_421, "g_421", print_hash_value);
    transparent_crc(g_464.f0, "g_464.f0", print_hash_value);
    transparent_crc(g_464.f1, "g_464.f1", print_hash_value);
    transparent_crc(g_464.f2, "g_464.f2", print_hash_value);
    for (i = 0; i < 1; i++)
    {
        transparent_crc(g_506[i].f0, "g_506[i].f0", print_hash_value);
        transparent_crc(g_506[i].f1, "g_506[i].f1", print_hash_value);
        transparent_crc(g_506[i].f2, "g_506[i].f2", print_hash_value);

    }
    transparent_crc(g_519, "g_519", print_hash_value);
    for (i = 0; i < 2; i++)
    {
        transparent_crc(g_520[i].f0, "g_520[i].f0", print_hash_value);
        transparent_crc(g_520[i].f1, "g_520[i].f1", print_hash_value);
        transparent_crc(g_520[i].f2, "g_520[i].f2", print_hash_value);

    }
    transparent_crc(g_521.f0, "g_521.f0", print_hash_value);
    transparent_crc(g_521.f1, "g_521.f1", print_hash_value);
    transparent_crc(g_521.f2.f0, "g_521.f2.f0", print_hash_value);
    transparent_crc(g_521.f2.f1, "g_521.f2.f1", print_hash_value);
    transparent_crc(g_521.f2.f2, "g_521.f2.f2", print_hash_value);
    transparent_crc(g_521.f3, "g_521.f3", print_hash_value);
    transparent_crc(g_521.f4, "g_521.f4", print_hash_value);
    for (i = 0; i < 4; i++)
    {
        for (j = 0; j < 4; j++)
        {
            transparent_crc(g_545[i][j].f0, "g_545[i][j].f0", print_hash_value);
            transparent_crc(g_545[i][j].f1, "g_545[i][j].f1", print_hash_value);
            transparent_crc(g_545[i][j].f2, "g_545[i][j].f2", print_hash_value);

        }
    }
    transparent_crc(g_553.f0, "g_553.f0", print_hash_value);
    transparent_crc(g_553.f1, "g_553.f1", print_hash_value);
    transparent_crc(g_553.f2.f0, "g_553.f2.f0", print_hash_value);
    transparent_crc(g_553.f2.f1, "g_553.f2.f1", print_hash_value);
    transparent_crc(g_553.f2.f2, "g_553.f2.f2", print_hash_value);
    transparent_crc(g_553.f3, "g_553.f3", print_hash_value);
    transparent_crc(g_553.f4, "g_553.f4", print_hash_value);
    transparent_crc(g_554.f0, "g_554.f0", print_hash_value);
    transparent_crc(g_554.f1, "g_554.f1", print_hash_value);
    transparent_crc(g_554.f2, "g_554.f2", print_hash_value);
    transparent_crc(g_563.f0, "g_563.f0", print_hash_value);
    transparent_crc(g_563.f1, "g_563.f1", print_hash_value);
    transparent_crc(g_563.f2, "g_563.f2", print_hash_value);
    transparent_crc(g_607, "g_607", print_hash_value);
    transparent_crc(g_651.f0, "g_651.f0", print_hash_value);
    transparent_crc(g_651.f1, "g_651.f1", print_hash_value);
    transparent_crc(g_651.f2, "g_651.f2", print_hash_value);
    transparent_crc(g_658.f0, "g_658.f0", print_hash_value);
    transparent_crc(g_658.f1, "g_658.f1", print_hash_value);
    transparent_crc(g_658.f2.f0, "g_658.f2.f0", print_hash_value);
    transparent_crc(g_658.f2.f1, "g_658.f2.f1", print_hash_value);
    transparent_crc(g_658.f2.f2, "g_658.f2.f2", print_hash_value);
    transparent_crc(g_658.f3, "g_658.f3", print_hash_value);
    transparent_crc(g_658.f4, "g_658.f4", print_hash_value);
    transparent_crc(g_662, "g_662", print_hash_value);
    transparent_crc(g_689, "g_689", print_hash_value);
    return (int)(crc32_context ^ 0xFFFFFFFFUL);
}
