// SPDX-License-Identifier: GPL-3.0
// cctest_csmith_9516cf91.c --- cctest case csmith_9516cf91 (csmith seed 2501300113)
// Copyright (c) 2026 Jakob Kastelic

/* @expect 0x82e23be6 */
/* @exp_ticks 0x42f9 */
/* @sim_err 7063 */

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

// Options:   -s 2501300113 -o /tmp/csmith_gen_5z81z3iv/csmith.c --concise --no-bitfields --max-funcs 8 --max-block-size 5 --max-block-depth 4 --max-expr-complexity 8 --max-array-dim 3 --max-array-len-per-dim 7 --max-struct-fields 8 --max-union-fields 5

static long __undefined;


union U0 {
   uint32_t  f0;
   volatile int32_t  f1;
   const volatile int8_t * f2;
   volatile int32_t  f3;
   int8_t  f4;
};


static volatile int32_t g_3 = (-2L);
static volatile int32_t g_4 = 2L;
static volatile int32_t g_5 = 0L;
static volatile int32_t g_6 = 2L;
static int32_t g_7 = 0x1220985AL;
static int32_t g_48 = 0xAC06E326L;
static int8_t g_67 = (-4L);
static int8_t *g_66 = &g_67;
static const int8_t g_73[2][3] = {{0x58L,0x4EL,0x58L},{0x58L,0x4EL,0x58L}};
static int32_t g_77 = 0x0978C764L;
static int16_t g_93 = 0xCFCCL;
static const int32_t g_104 = 0xE6299310L;
static uint16_t g_121 = 65535UL;
static volatile int32_t g_149[1] = {0x2ED0B757L};
static volatile int32_t *g_148 = &g_149[0];
static volatile int32_t * const  volatile *g_147 = &g_148;
static const int32_t g_173 = 0x34743BD4L;
static const int32_t *g_172 = &g_173;
static volatile int16_t * volatile *g_181 = (void*)0;
static volatile int16_t g_186 = (-8L);
static const uint64_t g_193 = 0x4CA522227AEB4D02LL;
static uint8_t g_212[4] = {0x5AL,0x5AL,0x5AL,0x5AL};
static uint32_t g_222[4] = {0xAAA1069FL,0xAAA1069FL,0xAAA1069FL,0xAAA1069FL};
static uint64_t g_236 = 0xF600149B903A6F6BLL;
static uint64_t *g_235 = &g_236;
static union U0 g_256 = {0x96D215DCL};
static int16_t *g_266 = &g_93;
static int16_t **g_265 = &g_266;
static int16_t g_274 = 0xFA38L;
static int64_t g_277 = 0x9E8DC2B037CAC547LL;
static int32_t g_280 = 0x47686F9EL;
static int32_t g_283 = 0x2C5E9DB9L;
static uint16_t g_284[6][5][4] = {{{7UL,65528UL,0x28E9L,0x2A35L},{65529UL,0x0984L,0xE1D4L,6UL},{0x1062L,0x4B5AL,0xEC05L,0x95B1L},{0x85B4L,0xCBF2L,0x4B5AL,0xE1D4L},{0x025DL,65535UL,65529UL,65529UL}},{{0xE939L,0xE939L,0x95B1L,0x390BL},{65532UL,0UL,65534UL,0x639BL},{0x0984L,0x28E9L,65535UL,0x025DL},{0UL,0x0984L,0xC30BL,65534UL},{0x0984L,65529UL,0x1DCCL,5UL}},{{65535UL,0x3C54L,1UL,0x28E9L},{0xE1D4L,65535UL,1UL,0x6179L},{7UL,0UL,65535UL,0x426FL},{1UL,0x9987L,65529UL,65533UL},{0x3879L,0x2A35L,65534UL,1UL}},{{0x6179L,65535UL,6UL,65535UL},{65529UL,6UL,65532UL,0x9987L},{1UL,65533UL,0xCBF2L,0x3C54L},{5UL,65532UL,0UL,0xD570L},{5UL,0UL,0xCBF2L,0xE939L}},{{1UL,0xD570L,65532UL,6UL},{65529UL,0x5053L,6UL,0x3879L},{0x6179L,7UL,65534UL,65529UL},{0x3879L,65535UL,65529UL,0x66F0L},{1UL,65528UL,65535UL,0xA79FL}},{{7UL,0xFCF2L,1UL,0x1DCCL},{0xE1D4L,1UL,1UL,0xE1D4L},{65535UL,65534UL,0x1DCCL,0xFCF2L},{0x0984L,0x66F0L,0xC30BL,0UL},{0UL,6UL,65535UL,0UL}}};
static uint32_t g_311[5][7] = {{0x5F25224EL,0x5F25224EL,0x5F25224EL,0x5F25224EL,0x5F25224EL,0x5F25224EL,0x5F25224EL},{0x89D5DEC7L,0x89D5DEC7L,0x89D5DEC7L,0x89D5DEC7L,0x89D5DEC7L,0x89D5DEC7L,0x89D5DEC7L},{0x5F25224EL,0x5F25224EL,0x5F25224EL,0x5F25224EL,0x5F25224EL,0x5F25224EL,0x5F25224EL},{0x89D5DEC7L,0x89D5DEC7L,0x89D5DEC7L,0x89D5DEC7L,0x89D5DEC7L,0x89D5DEC7L,0x89D5DEC7L},{0x5F25224EL,0x5F25224EL,0x5F25224EL,0x5F25224EL,0x5F25224EL,0x5F25224EL,0x5F25224EL}};
static uint8_t g_322 = 0UL;
static int32_t g_325 = 0xF7F432ADL;
static uint64_t g_356[4][4][2] = {{{2UL,2UL},{2UL,18446744073709551614UL},{2UL,2UL},{2UL,18446744073709551614UL}},{{2UL,2UL},{2UL,18446744073709551614UL},{2UL,2UL},{2UL,18446744073709551614UL}},{{2UL,2UL},{2UL,18446744073709551614UL},{2UL,2UL},{2UL,18446744073709551614UL}},{{2UL,2UL},{2UL,18446744073709551614UL},{2UL,2UL},{2UL,18446744073709551614UL}}};
static int32_t g_364 = 0xF3DC7762L;
static uint16_t g_365 = 0x0BB9L;
static union U0 g_412 = {1UL};
static union U0 g_415 = {0x407D1827L};
static int64_t g_462 = 0x79AB5F15D33E0857LL;
static int16_t g_463 = 0x9BEBL;
static uint32_t g_464 = 4294967295UL;
static uint64_t g_490 = 0x8164DC92E5CFBAB2LL;
static uint32_t g_515 = 0x8A44879DL;
static uint64_t g_541 = 4UL;
static int16_t * volatile *g_545[3] = {&g_266,&g_266,&g_266};
static int16_t * volatile * volatile * volatile g_544[3] = {&g_545[2],&g_545[2],&g_545[2]};
static int16_t * volatile * volatile * volatile *g_543 = &g_544[0];
static union U0 g_577 = {0x0B2A739FL};
static union U0 g_580 = {8UL};
static uint64_t g_627 = 18446744073709551615UL;
static volatile union U0 g_643 = {7UL};
static volatile union U0 *g_642 = &g_643;
static union U0 g_650 = {0x2032ACC4L};
static union U0 g_652 = {18446744073709551614UL};
static uint32_t *g_676[3] = {&g_515,&g_515,&g_515};
static int16_t g_689 = 6L;
static int8_t g_690[2][2] = {{1L,1L},{1L,1L}};
static int32_t g_692 = 1L;
static int8_t g_693[4] = {0xF5L,0xF5L,0xF5L,0xF5L};
static uint32_t g_695[6][4][4] = {{{0xBA6CF9D4L,0x4746D6BFL,0UL,18446744073709551614UL},{0UL,3UL,18446744073709551610UL,9UL},{0x6F7B754DL,18446744073709551613UL,0UL,0x0452F2C5L},{0x6F7B754DL,0UL,18446744073709551610UL,0xF9118914L}},{{0UL,0x0452F2C5L,0x6F7B754DL,3UL},{0xB6B789D6L,0x2078E28AL,0x2078E28AL,0xB6B789D6L},{3UL,0x6F7B754DL,0x2422B104L,0x0452F2C5L},{0UL,0xF9118914L,0xBBA3EAC9L,0x2078E28AL}},{{0x2422B104L,9UL,0x4746D6BFL,0x2078E28AL},{3UL,0xF9118914L,0xA235D3C4L,0x0452F2C5L},{18446744073709551610UL,0x6F7B754DL,0UL,0xB6B789D6L},{1UL,0x2078E28AL,1UL,3UL}},{{0x77EB23A9L,0x2422B104L,18446744073709551613UL,0UL},{0x6F7B754DL,0xBBA3EAC9L,0UL,0x2422B104L},{0xA235D3C4L,0x4746D6BFL,0UL,3UL},{0x6F7B754DL,0xA235D3C4L,18446744073709551613UL,18446744073709551610UL}},{{0x77EB23A9L,0UL,1UL,1UL},{1UL,1UL,0UL,0x77EB23A9L},{18446744073709551610UL,18446744073709551613UL,0xA235D3C4L,0x6F7B754DL},{3UL,0UL,0x4746D6BFL,0xA235D3C4L}},{{0x2422B104L,0UL,0xBBA3EAC9L,0x6F7B754DL},{0UL,18446744073709551613UL,0x2422B104L,0x77EB23A9L},{3UL,1UL,0x2078E28AL,1UL},{0xB6B789D6L,0UL,0x6F7B754DL,18446744073709551610UL}}};
static union U0 g_779 = {0x742E80AAL};
static uint64_t **g_943 = &g_235;
static int32_t g_996[1] = {0x9476EB75L};
static uint64_t g_1028 = 2UL;
static uint32_t g_1053[6][1][3] = {{{0xBD90BE76L,0xBD90BE76L,0xBD90BE76L}},{{0x050C72F6L,0xDA0A0AAFL,0x050C72F6L}},{{0xBD90BE76L,0xBD90BE76L,0xBD90BE76L}},{{0x050C72F6L,0xDA0A0AAFL,0x050C72F6L}},{{0xBD90BE76L,0xBD90BE76L,0xBD90BE76L}},{{0x050C72F6L,0xDA0A0AAFL,0x050C72F6L}}};
static const int32_t * const  volatile *g_1089 = &g_172;
static const int32_t * const  volatile ** volatile g_1088 = &g_1089;
static const int32_t * const  volatile ** volatile *g_1087 = &g_1088;
static uint8_t g_1134 = 1UL;
static union U0 g_1136 = {0UL};
static const int32_t g_1166 = (-2L);
static int16_t ***g_1198 = &g_265;
static int16_t ****g_1197 = &g_1198;
static const union U0 g_1410 = {18446744073709551615UL};
static uint64_t **g_1583 = (void*)0;
static uint64_t *** const g_1582[5] = {&g_1583,&g_1583,&g_1583,&g_1583,&g_1583};
static uint64_t *** const *g_1581 = &g_1582[0];
static uint64_t *** const **g_1580 = &g_1581;
static union U0 g_1592 = {7UL};
static int8_t g_1608 = 1L;
static int32_t g_1609[2][6][4] = {{{0xFDA54FADL,0xB020A0CBL,0xB3AD7EE4L,0x834786BDL},{0x68FC82E4L,0xB3AD7EE4L,0x742BB865L,0xB3AD7EE4L},{0x742BB865L,0xB3AD7EE4L,0x68FC82E4L,0x834786BDL},{0xB3AD7EE4L,0xB020A0CBL,0xFDA54FADL,0x742BB865L},{0x5B439299L,1L,1L,0x5B439299L},{0x5B439299L,0x834786BDL,0xFDA54FADL,0x004EE15BL}},{{0xB3AD7EE4L,0x5B439299L,0x68FC82E4L,1L},{0x742BB865L,0x9406E907L,0x742BB865L,1L},{0x68FC82E4L,0x5B439299L,0xB3AD7EE4L,0x004EE15BL},{0xFDA54FADL,0x834786BDL,0x5B439299L,0x5B439299L},{1L,1L,0x5B439299L,0x742BB865L},{0xFDA54FADL,0xB020A0CBL,0xB3AD7EE4L,0x834786BDL}}};
static int64_t *g_1635 = &g_462;
static union U0 g_1689 = {0x120FBA42L};
static union U0 g_1734 = {1UL};
static union U0 g_1739 = {0x49B0C1C6L};
static union U0 *g_1741 = (void*)0;
static const uint64_t ***g_1800[2] = {(void*)0,(void*)0};
static const uint64_t ****g_1799[4][4][3] = {{{&g_1800[1],&g_1800[0],&g_1800[0]},{&g_1800[1],&g_1800[1],&g_1800[1]},{&g_1800[1],&g_1800[0],&g_1800[0]},{&g_1800[1],&g_1800[1],&g_1800[1]}},{{&g_1800[1],&g_1800[0],&g_1800[0]},{&g_1800[1],&g_1800[1],&g_1800[1]},{&g_1800[1],&g_1800[0],&g_1800[0]},{&g_1800[1],&g_1800[1],&g_1800[1]}},{{&g_1800[1],&g_1800[0],&g_1800[0]},{&g_1800[1],&g_1800[1],&g_1800[1]},{&g_1800[1],&g_1800[0],&g_1800[0]},{&g_1800[1],&g_1800[1],&g_1800[1]}},{{&g_1800[1],&g_1800[0],&g_1800[0]},{&g_1800[1],(void*)0,(void*)0},{&g_1800[0],&g_1800[0],&g_1800[0]},{&g_1800[1],(void*)0,(void*)0}}};
static const uint64_t *****g_1798 = &g_1799[1][2][1];
static uint32_t **g_1855 = &g_676[1];
static union U0 **g_1878 = &g_1741;
static union U0 ** volatile *g_1877[3] = {&g_1878,&g_1878,&g_1878};
static union U0 ** volatile * volatile *g_1876 = &g_1877[0];
static const union U0 g_1917 = {7UL};
static union U0 g_1934 = {18446744073709551612UL};
static int64_t g_1982[5] = {8L,8L,8L,8L,8L};
static uint32_t g_2006[4][2][2] = {{{4UL,4UL},{3UL,4UL}},{{4UL,3UL},{4UL,4UL}},{{3UL,4UL},{4UL,3UL}},{{4UL,4UL},{3UL,4UL}}};
static uint32_t g_2049 = 18446744073709551613UL;
static uint32_t g_2050[5] = {1UL,1UL,1UL,1UL,1UL};
static int32_t g_2083 = 0L;
static uint16_t ** volatile g_2093 = (void*)0;
static const union U0 *g_2106 = &g_1917;
static const union U0 **g_2105 = &g_2106;
static volatile uint32_t g_2219[2] = {0UL,0UL};
static union U0 **** const *g_2260 = (void*)0;
static volatile int64_t g_2282 = 0x1B59D4E2EE807ED5LL;
static uint32_t *g_2296 = (void*)0;
static uint32_t **g_2295[7] = {&g_2296,&g_2296,&g_2296,&g_2296,&g_2296,&g_2296,&g_2296};
static uint32_t ** const *g_2294 = &g_2295[5];
static uint32_t ** const **g_2293 = &g_2294;
static uint32_t ** const *** volatile g_2292 = &g_2293;
static uint64_t ***g_2303 = &g_1583;
static union U0 g_2321[5] = {{0xA85F8269L},{0xA85F8269L},{0xA85F8269L},{0xA85F8269L},{0xA85F8269L}};
static volatile union U0 g_2400 = {1UL};
static int32_t *g_2502[3] = {&g_48,&g_48,&g_48};
static int32_t **g_2501 = &g_2502[1];



static int16_t  func_1(void);
static int64_t  func_8(uint32_t  p_9, int32_t  p_10, int8_t * p_11);
static const uint8_t  func_15(const uint64_t  p_16, int8_t  p_17);
static int8_t  func_29(int8_t * p_30, int8_t * p_31);
static int8_t * func_32(uint64_t  p_33, int8_t * const  p_34);
static uint64_t  func_39(uint8_t  p_40);
static uint32_t  func_64(int8_t * p_65);
static uint8_t  func_80(uint8_t  p_81, int16_t  p_82, uint32_t  p_83, int8_t * p_84, int32_t * p_85);




static int16_t  func_1(void)
{ 
    uint8_t l_2[1][3];
    int32_t *l_2082 = &g_2083;
    const uint64_t ***l_2136 = (void*)0;
    int32_t l_2143 = 0L;
    int32_t l_2144[4][5] = {{0x04A4D590L,9L,0x04A4D590L,1L,1L},{0xC7D38F1DL,0x8314D5F5L,0xC7D38F1DL,0x7185B52CL,0x7185B52CL},{0x04A4D590L,9L,0x04A4D590L,1L,1L},{0xC7D38F1DL,0x8314D5F5L,0xC7D38F1DL,0x7185B52CL,0x7185B52CL}};
    uint64_t l_2170 = 1UL;
    uint64_t l_2173 = 1UL;
    int32_t ***l_2183 = (void*)0;
    int32_t *l_2195 = &g_48;
    uint32_t l_2204 = 18446744073709551612UL;
    int32_t l_2231 = 0xB2048F16L;
    uint32_t l_2233 = 0xF375679CL;
    uint32_t ***l_2237 = &g_1855;
    uint32_t ****l_2238 = &l_2237;
    uint8_t *l_2243 = &g_212[1];
    uint32_t l_2246 = 0x9840705CL;
    uint64_t ***l_2298 = &g_1583;
    uint32_t l_2363 = 1UL;
    int32_t l_2379 = (-3L);
    int64_t l_2436[3][2][1];
    int i, j, k;
    for (i = 0; i < 1; i++)
    {
        for (j = 0; j < 3; j++)
            l_2[i][j] = 0xE1L;
    }
    for (i = 0; i < 3; i++)
    {
        for (j = 0; j < 2; j++)
        {
            for (k = 0; k < 1; k++)
                l_2436[i][j][k] = 2L;
        }
    }
lbl_2288:
    for (g_7 = 0; (g_7 <= 0); g_7 += 1)
    { 
        int32_t *l_2081 = &g_7;
        int32_t **l_2080[1][4][1] = {{{&l_2081},{&l_2081},{&l_2081},{&l_2081}}};
        int8_t *l_2084[3][4] = {{&g_1739.f4,&g_1608,&g_1739.f4,&g_1739.f4},{&g_1608,&g_1608,(void*)0,&g_1608},{&g_1608,&g_1739.f4,&g_1739.f4,&g_1608}};
        uint64_t ***l_2135 = &g_943;
        int16_t l_2172[6][1] = {{0x333EL},{1L},{1L},{0x333EL},{1L},{1L}};
        uint16_t l_2194 = 0x2AE0L;
        int32_t l_2229 = 0xFF4454B7L;
        uint32_t ***l_2236 = &g_1855;
        int i, j, k;
    }
    if ((((*l_2238) = l_2237) == (((**g_1855) == (safe_add_func_uint64_t_u_u(((-1L) && ((((*g_1635) = 0x7585CE37D9BFDA74LL) , (safe_div_func_uint32_t_u_u((**g_1855), (-1L)))) && ((((*l_2243) &= (*l_2082)) < 254UL) <= (*l_2195)))), 0x4C87AA38374EF34BLL))) , (void*)0)))
    { 
        int16_t ***l_2249[3][7][4] = {{{&g_265,&g_265,&g_265,&g_265},{(void*)0,(void*)0,(void*)0,(void*)0},{(void*)0,&g_265,&g_265,&g_265},{&g_265,&g_265,(void*)0,&g_265},{&g_265,&g_265,&g_265,&g_265},{&g_265,&g_265,&g_265,&g_265},{(void*)0,&g_265,&g_265,(void*)0}},{{&g_265,(void*)0,&g_265,&g_265},{&g_265,&g_265,&g_265,&g_265},{(void*)0,&g_265,&g_265,&g_265},{&g_265,&g_265,&g_265,(void*)0},{&g_265,&g_265,&g_265,&g_265},{&g_265,&g_265,&g_265,&g_265},{&g_265,&g_265,&g_265,&g_265}},{{(void*)0,&g_265,&g_265,&g_265},{&g_265,&g_265,&g_265,&g_265},{&g_265,&g_265,&g_265,&g_265},{(void*)0,&g_265,&g_265,&g_265},{&g_265,&g_265,&g_265,&g_265},{&g_265,&g_265,(void*)0,&g_265},{&g_265,&g_265,&g_265,&g_265}}};
        const int16_t *l_2250 = (void*)0;
        int32_t l_2253[3];
        uint32_t l_2283 = 18446744073709551608UL;
        union U0 *l_2338 = &g_1934;
        int i, j, k;
        for (i = 0; i < 3; i++)
            l_2253[i] = (-3L);
        if (((*l_2195) >= (safe_mul_func_uint16_t_u_u(((-2L) <= l_2246), (safe_div_func_uint8_t_u_u((((l_2249[1][5][2] != (*g_543)) , (***g_1197)) == l_2250), (*l_2195)))))))
        { 
            uint32_t *l_2256 = &g_577.f0;
            int32_t l_2257 = 0xB769F23AL;
            uint32_t **l_2291 = &l_2256;
            uint32_t ** const *l_2290 = &l_2291;
            uint32_t ** const **l_2289[2];
            union U0 *l_2337 = &g_2321[0];
            uint16_t *l_2347 = &g_284[2][4][1];
            uint8_t *l_2361 = (void*)0;
            uint8_t *l_2362[1];
            int i;
            for (i = 0; i < 2; i++)
                l_2289[i] = &l_2290;
            for (i = 0; i < 1; i++)
                l_2362[i] = &g_322;
            if ((safe_mul_func_int8_t_s_s((*l_2195), l_2253[2])))
            { 
                uint16_t l_2258 = 65532UL;
                union U0 **** const *l_2259 = (void*)0;
                int32_t l_2281[4];
                int i;
                for (i = 0; i < 4; i++)
                    l_2281[i] = (-1L);
                if ((g_692 = (((*l_2195) &= (safe_sub_func_int64_t_s_s(((*g_1635) = (*g_1635)), (((void*)0 == l_2256) ^ (((l_2257 != l_2258) > (l_2258 == l_2258)) , 1L))))) >= 0x55F844EBL)))
                { 
                    int32_t **l_2266 = &l_2082;
                    int32_t ***l_2265[4][6][2] = {{{&l_2266,&l_2266},{&l_2266,&l_2266},{(void*)0,&l_2266},{(void*)0,&l_2266},{(void*)0,&l_2266},{(void*)0,&l_2266}},{{(void*)0,&l_2266},{&l_2266,&l_2266},{(void*)0,&l_2266},{&l_2266,&l_2266},{(void*)0,&l_2266},{(void*)0,&l_2266}},{{&l_2266,&l_2266},{(void*)0,&l_2266},{&l_2266,&l_2266},{(void*)0,&l_2266},{(void*)0,&l_2266},{&l_2266,&l_2266}},{{(void*)0,&l_2266},{&l_2266,&l_2266},{(void*)0,&l_2266},{(void*)0,&l_2266},{&l_2266,&l_2266},{(void*)0,&l_2266}}};
                    int i, j, k;
                    g_996[0] &= (((g_2260 = l_2259) == (void*)0) <= (safe_div_func_int16_t_s_s((((safe_add_func_int8_t_s_s((l_2265[1][5][1] == (*g_1087)), (!((safe_add_func_uint16_t_u_u(((((**l_2266) = (l_2253[2] >= l_2257)) < 1L) >= l_2253[2]), (***g_1198))) , (*g_66))))) , (**g_1855)) , (***g_1198)), g_1982[3])));
                }
                else
                { 
                    int32_t *l_2270 = &l_2231;
                    int32_t *l_2271 = &g_692;
                    int32_t *l_2272 = (void*)0;
                    int32_t *l_2273 = (void*)0;
                    int32_t *l_2274 = &g_280;
                    int32_t *l_2275 = (void*)0;
                    int32_t *l_2276 = &l_2253[0];
                    int32_t *l_2277 = (void*)0;
                    int32_t *l_2278 = (void*)0;
                    int32_t *l_2279 = &l_2253[0];
                    int32_t *l_2280[4];
                    int i;
                    for (i = 0; i < 4; i++)
                        l_2280[i] = &l_2253[2];
                    l_2283++;
                }
                for (l_2258 = 3; (l_2258 >= 2); l_2258 = safe_sub_func_uint32_t_u_u(l_2258, 7))
                { 
                    return (****g_543);
                }
                if (g_2083)
                    goto lbl_2288;
            }
            else
            { 
                int32_t l_2320 = (-2L);
                for (g_67 = 0; (g_67 <= 4); g_67 += 1)
                { 
                    int32_t *l_2297 = &g_7;
                    uint64_t ****l_2299 = (void*)0;
                    uint64_t ****l_2300 = (void*)0;
                    uint64_t ****l_2301 = &l_2298;
                    uint64_t ****l_2302[1][1][3];
                    uint16_t *l_2339 = &g_284[2][4][1];
                    int i, j, k;
                    for (i = 0; i < 1; i++)
                    {
                        for (j = 0; j < 1; j++)
                        {
                            for (k = 0; k < 3; k++)
                                l_2302[i][j][k] = (void*)0;
                        }
                    }
                    (*g_2292) = l_2289[0];
                    g_172 = l_2297;
                    (**g_147) = ((((*l_2301) = l_2298) == (g_2303 = &g_1583)) && (safe_mul_func_uint8_t_u_u((safe_mul_func_uint64_t_u_u(((((safe_mul_func_uint8_t_u_u(g_2050[g_67], ((((+(safe_div_func_int64_t_s_s(((safe_sub_func_int8_t_s_s(((safe_add_func_int16_t_s_s((*l_2082), (safe_lshift_func_uint8_t_u_u((g_322 &= (4294967287UL <= ((((*l_2243) = (safe_unary_minus_func_int64_t_s((-1L)))) && ((l_2320 , (-5L)) == 0xAAE40C5BL)) ^ l_2253[2]))), 5)))) & g_577.f0), l_2320)) , 1L), 0x4D09FD274E5958A2LL))) & (*g_148)) , g_2321[0]) , 0x2BL))) < g_1053[5][0][2]) | 0xA365C64F5EBF68EBLL) <= l_2257), 0L)), (*g_66))));
                    l_2253[2] |= ((*l_2082) ^= ((safe_sub_func_int16_t_s_s((((safe_mul_func_int8_t_s_s((*l_2297), ((!(l_2257 || (g_2050[g_67] = 0xC096F9F0L))) , ((g_2050[g_67] |= l_2320) ^ l_2257)))) | (safe_sub_func_int16_t_s_s(((((safe_sub_func_int8_t_s_s((g_580.f4 = 0xDEL), ((safe_mod_func_uint16_t_u_u(((*l_2339) = (safe_lshift_func_int16_t_s_u(((safe_sub_func_uint8_t_u_u((g_1134 = ((*l_2243) = (l_2337 != l_2338))), (*l_2297))) <= (*l_2195)), l_2320))), 5L)) , 0UL))) , l_2257) == 4294967288UL) != l_2257), (-4L)))) < l_2257), g_1410.f1)) & l_2257));
                }
                for (g_93 = 0; (g_93 > (-12)); g_93--)
                { 
                    if ((**g_1089))
                        break;
                }
            }
            (**g_147) = (g_996[0] = (safe_mod_func_uint8_t_u_u(((*l_2243) = (safe_lshift_func_int16_t_s_u((~(**g_147)), (--(*l_2347))))), (l_2363 &= (safe_mul_func_uint16_t_u_u((((l_2283 ^ (safe_div_func_uint32_t_u_u((safe_add_func_int64_t_s_s((safe_add_func_int32_t_s_s(l_2253[2], ((*l_2195) &= (((safe_mul_func_uint16_t_u_u(((((0xE8AAA465L > ((l_2253[2] > (+(g_2006[3][1][0] ^ ((*g_66) == (*g_66))))) | (*l_2082))) && l_2283) >= 0UL) & 0xA33D2507BF868A68LL), 65535UL)) , (**g_1855)) , (**g_1855))))), l_2283)), l_2253[0]))) == 0L) , 65530UL), 1UL))))));
        }
        else
        { 
            (**g_147) = 5L;
        }
    }
    else
    { 
        int32_t l_2380 = 0xE024ABC1L;
        int32_t l_2381 = 0xBC10C794L;
        int32_t l_2440[2];
        uint32_t l_2468 = 0x2C58FB77L;
        int16_t * const ***l_2477 = (void*)0;
        int32_t l_2488 = 0xA7E1289EL;
        uint16_t *l_2510 = &g_121;
        int32_t l_2511 = 0xE4153CDCL;
        int i;
        for (i = 0; i < 2; i++)
            l_2440[i] = 0L;
        for (l_2231 = 1; (l_2231 >= 0); l_2231 -= 1)
        { 
            int32_t l_2374 = 0xB2D9C5D4L;
            uint32_t l_2423 = 0xE19C0BE3L;
            uint32_t l_2441[2][2][3] = {{{18446744073709551615UL,1UL,18446744073709551615UL},{0UL,0UL,0UL}},{{18446744073709551615UL,1UL,18446744073709551615UL},{0UL,0UL,0UL}}};
            int32_t l_2466 = 1L;
            uint32_t **l_2478 = &g_2296;
            uint8_t l_2505 = 0xDCL;
            int i, j, k;
            if ((safe_mod_func_int16_t_s_s(((**g_2105) , ((****g_1197) = (((safe_div_func_int32_t_s_s(((safe_rshift_func_int8_t_s_u((safe_lshift_func_int16_t_s_u((0xC9BF5160L < ((safe_rshift_func_uint16_t_u_s(l_2374, (safe_mod_func_uint32_t_u_u((safe_add_func_uint64_t_u_u(((**g_943) = ((((*g_66) = l_2374) < ((((*g_1581) == l_2136) != 0xDE15ED75L) > 0x6EL)) <= l_2379)), 0xA1E3BD2385B93BB9LL)), (-2L))))) != g_1136.f4)), l_2380)), l_2381)) == 3L), l_2380)) , (-1L)) ^ g_284[2][4][1]))), 0x8F53L)))
            { 
                int32_t l_2392 = 0L;
                uint64_t l_2403 = 0UL;
                if ((**g_147))
                    break;
                (*g_148) &= ((*l_2082) = (**g_1089));
                (*l_2195) = (safe_rshift_func_uint16_t_u_u((safe_lshift_func_uint16_t_u_s(((((safe_lshift_func_uint8_t_u_u(((*l_2243) = l_2381), ((-1L) <= (safe_rshift_func_uint16_t_u_s(((((l_2374 ^= (((((safe_mul_func_uint16_t_u_u(((0xFEF11416L && l_2381) < l_2392), (&g_1581 != ((safe_sub_func_uint64_t_u_u((((**g_1855) = (~1L)) == (**g_147)), (-7L))) , &g_1799[1][3][0])))) | (*l_2082)) , l_2392) & g_464) | (-1L))) | 0x08097611L) , l_2374) && 0x8EL), (***g_1198)))))) , 0UL) >= 9UL) && 0x38L), 12)), 13));
                l_2392 ^= (safe_mul_func_uint8_t_u_u((safe_mul_func_uint8_t_u_u((((((*l_2082) = (((*l_2082) , g_2400) , (***g_1088))) < ((((safe_mul_func_uint8_t_u_u(g_650.f0, l_2381)) && ((l_2403 <= (safe_lshift_func_uint8_t_u_s((((*g_66) = (1L || (-1L))) | g_1982[1]), 5))) , l_2374)) , (void*)0) != (*g_1197))) , l_2380) | g_1689.f0), l_2374)), 249UL));
            }
            else
            { 
                const int32_t * volatile *l_2406 = &g_172;
                const int32_t * volatile *l_2407 = &g_172;
                (*l_2406) = (*g_1089);
                (*l_2407) = (*g_1089);
            }
            for (l_2374 = 0; (l_2374 <= 0); l_2374 += 1)
            { 
                uint64_t ****l_2418 = &g_2303;
                uint64_t *****l_2417[5] = {&l_2418,&l_2418,&l_2418,&l_2418,&l_2418};
                int32_t l_2439 = 0xCD823302L;
                uint32_t l_2444 = 0xB66AB215L;
                uint8_t l_2445 = 0x21L;
                int i, j;
                if (((safe_lshift_func_int16_t_s_u(0L, 13)) == (!l_2[l_2374][l_2231])))
                { 
                    int i, j;
                    (*l_2082) |= (((*g_2106) , (void*)0) != &g_66);
                    if (l_2246)
                        goto lbl_2288;
                    if (l_2[l_2374][(l_2374 + 1)])
                        break;
                    (*g_148) = 0xE8EA3487L;
                    (*l_2195) &= (safe_mod_func_int64_t_s_s((safe_mod_func_uint16_t_u_u(l_2[l_2374][(l_2374 + 2)], (safe_rshift_func_int16_t_s_s(((****g_1197) = (((void*)0 != l_2417[1]) , ((g_690[l_2231][l_2231] && l_2[l_2374][l_2231]) && ((-1L) == ((safe_add_func_uint8_t_u_u(((safe_rshift_func_int8_t_s_u(l_2423, 0)) >= (*g_66)), l_2374)) , (*g_1635)))))), 8)))), 0xD15BB2A9B0E6724ELL));
                }
                else
                { 
                    uint8_t *l_2437 = (void*)0;
                    int i, j;
                    (*l_2195) = ((*g_148) ^ (safe_div_func_int16_t_s_s(l_2423, (safe_sub_func_uint16_t_u_u(((safe_div_func_int32_t_s_s(((g_1134 = ((safe_lshift_func_int16_t_s_u((safe_rshift_func_int8_t_s_u((-3L), g_1734.f0)), 1)) == ((g_690[(l_2374 + 1)][l_2231] &= (safe_sub_func_int16_t_s_s(((l_2[l_2374][l_2231] > ((((*l_2243) = 0x13L) & l_2[l_2374][l_2231]) , l_2436[0][1][0])) && l_2[l_2374][l_2231]), l_2380))) != l_2374))) == g_695[2][0][2]), (**g_1855))) & l_2423), (*l_2195))))));
                }
                for (l_2204 = 0; (l_2204 <= 3); l_2204 += 1)
                { 
                    int32_t *l_2438[1][1][2];
                    int i, j, k;
                    for (i = 0; i < 1; i++)
                    {
                        for (j = 0; j < 1; j++)
                        {
                            for (k = 0; k < 2; k++)
                                l_2438[i][j][k] = &g_7;
                        }
                    }
                    l_2441[1][1][0]++;
                    (*l_2195) = g_695[(l_2374 + 4)][(l_2231 + 1)][l_2204];
                    if (l_2444)
                        break;
                    if (l_2445)
                        break;
                }
                if ((*g_172))
                    break;
                for (g_490 = 0; (g_490 > 48); ++g_490)
                { 
                    const int32_t l_2464 = 0x89D6B6BAL;
                    uint16_t *l_2465[5][6][7] = {{{&g_121,&g_365,&g_365,&g_365,&g_121,(void*)0,&g_121},{&g_121,&g_284[2][4][1],&g_284[2][4][1],&g_365,&g_284[0][1][2],&g_284[5][1][0],&g_284[2][4][1]},{(void*)0,(void*)0,&g_121,&g_284[3][4][0],&g_284[2][4][3],&g_365,&g_284[2][4][1]},{&g_121,&g_365,(void*)0,&g_284[2][4][1],(void*)0,&g_365,&g_365},{&g_121,(void*)0,&g_365,&g_121,&g_284[4][1][3],&g_121,&g_284[2][4][1]},{&g_121,&g_121,(void*)0,&g_121,(void*)0,&g_365,(void*)0}},{{&g_365,&g_284[4][0][1],&g_284[5][0][2],(void*)0,&g_121,&g_121,(void*)0},{&g_121,&g_121,&g_121,&g_365,(void*)0,&g_284[2][4][1],&g_284[1][2][0]},{&g_284[2][4][1],&g_365,&g_365,&g_284[0][1][2],&g_121,&g_284[2][4][1],&g_284[1][3][3]},{&g_284[3][3][2],&g_121,(void*)0,&g_365,&g_284[1][4][2],&g_284[2][4][1],&g_284[1][3][3]},{&g_284[2][4][1],&g_284[2][4][1],&g_284[2][4][3],&g_121,&g_284[1][3][3],&g_121,&g_284[1][2][0]},{&g_121,&g_121,&g_284[2][4][1],&g_284[2][4][1],(void*)0,(void*)0,(void*)0}},{{&g_121,&g_121,&g_284[3][4][0],(void*)0,&g_284[2][4][1],&g_365,(void*)0},{(void*)0,&g_284[2][4][1],&g_284[0][1][2],&g_284[2][4][1],&g_284[0][1][1],&g_365,&g_284[2][4][1]},{&g_365,(void*)0,&g_121,&g_365,&g_365,&g_365,&g_365},{&g_284[2][4][1],&g_365,&g_284[2][4][1],&g_365,&g_284[2][4][1],&g_365,&g_284[2][4][1]},{&g_284[0][1][2],&g_121,(void*)0,&g_365,&g_365,(void*)0,&g_284[2][4][1]},{&g_365,&g_284[5][3][0],&g_121,&g_365,&g_121,&g_365,&g_121}},{{&g_121,&g_121,(void*)0,(void*)0,&g_121,&g_365,(void*)0},{&g_284[0][4][3],(void*)0,&g_284[2][4][1],(void*)0,&g_284[1][4][2],&g_284[1][3][3],(void*)0},{&g_284[2][4][1],&g_284[2][4][0],&g_284[1][3][3],&g_284[0][1][1],&g_284[2][4][1],(void*)0,(void*)0},{&g_284[2][4][1],&g_365,&g_284[3][4][0],&g_284[0][1][1],(void*)0,&g_365,&g_284[0][4][3]},{(void*)0,&g_365,&g_121,(void*)0,&g_284[2][4][1],(void*)0,&g_121},{&g_284[2][4][0],&g_284[5][1][0],&g_121,&g_365,&g_365,&g_365,&g_121}},{{&g_284[2][4][1],&g_365,&g_284[2][4][3],&g_284[4][0][1],&g_365,&g_284[5][1][0],&g_284[2][4][1]},{&g_284[5][1][0],(void*)0,&g_365,&g_284[2][4][0],&g_284[2][4][1],&g_121,&g_284[2][4][1]},{(void*)0,&g_284[1][3][3],&g_284[2][4][1],&g_365,(void*)0,&g_121,&g_365},{&g_121,&g_284[0][1][2],&g_284[2][4][1],&g_284[2][4][1],&g_284[2][4][1],&g_284[5][0][2],&g_121},{&g_284[2][4][1],(void*)0,(void*)0,&g_121,&g_284[1][4][2],(void*)0,&g_284[5][1][0]},{&g_284[0][4][0],&g_284[4][1][3],(void*)0,&g_284[2][4][1],&g_284[2][4][1],(void*)0,&g_284[4][1][3]}}};
                    int32_t *l_2467[2][1][2];
                    int i, j, k;
                    for (i = 0; i < 2; i++)
                    {
                        for (j = 0; j < 1; j++)
                        {
                            for (k = 0; k < 2; k++)
                                l_2467[i][j][k] = (void*)0;
                        }
                    }
                    (*l_2082) |= (safe_add_func_int32_t_s_s((((l_2466 = (((((safe_rshift_func_int16_t_s_u((safe_add_func_int32_t_s_s((safe_sub_func_int64_t_s_s((safe_mul_func_uint8_t_u_u(0x69L, (safe_lshift_func_uint8_t_u_s((safe_rshift_func_uint8_t_u_u(l_2440[0], ((safe_div_func_int64_t_s_s((*g_1635), 0xF6DD5C92EC765868LL)) >= 255UL))), 4)))), (&g_1088 != (void*)0))), (***g_1088))), g_48)) && l_2464) || 0x17L) | l_2445) | 0xAC084BA4L)) ^ l_2464) != g_779.f0), l_2381));
                    l_2468--;
                    l_2440[0] &= ((((((safe_add_func_int8_t_s_s(l_2466, l_2441[1][1][1])) , &g_73[1][2]) != &g_73[1][2]) <= (****g_1087)) >= (((((safe_lshift_func_uint8_t_u_s(g_1934.f0, 2)) && ((*g_1855) == (void*)0)) , (*l_2082)) <= 4294967295UL) >= 3L)) || l_2439);
                }
                (*l_2082) |= (safe_mul_func_uint8_t_u_u(l_2374, ((void*)0 == l_2477)));
            }
            (*g_148) |= (l_2478 == (void*)0);
            for (g_462 = 6; (g_462 >= 0); g_462 -= 1)
            { 
                uint16_t l_2489 = 65532UL;
                int8_t l_2504 = 5L;
                if (g_515)
                    goto lbl_2288;
                if ((*l_2195))
                { 
                    int32_t *l_2479 = &l_2440[0];
                    int32_t *l_2480 = &g_7;
                    int32_t *l_2481 = &g_77;
                    int32_t *l_2482 = &l_2144[2][1];
                    int32_t *l_2483 = &l_2379;
                    int32_t *l_2484 = &g_7;
                    int32_t *l_2485 = &l_2144[2][1];
                    int32_t *l_2486 = (void*)0;
                    int32_t *l_2487[2];
                    int32_t ***l_2503 = &g_2501;
                    int i;
                    for (i = 0; i < 2; i++)
                        l_2487[i] = &l_2374;
                    (*l_2082) = (**g_1089);
                    --l_2489;
                    if ((**g_1089))
                        continue;
                    (*l_2479) = (safe_rshift_func_int16_t_s_u((safe_sub_func_uint64_t_u_u((safe_mod_func_int32_t_s_s(((*l_2480) |= (safe_sub_func_int8_t_s_s(((((*g_265) != (**g_1198)) <= (**g_943)) <= ((*g_66) |= l_2423)), ((+0xF7C1AE2EL) , ((**g_1087) != ((*l_2503) = g_2501)))))), l_2504)), (*l_2082))), l_2381));
                    ++l_2505;
                }
                else
                { 
                    return l_2441[1][1][0];
                }
            }
        }
lbl_2514:
        l_2511 &= (((((*l_2195) & l_2440[0]) & (g_284[2][1][3] , (**g_2501))) >= l_2488) | ((*g_235) = (safe_div_func_uint8_t_u_u(((((((*l_2510) = 65535UL) != 0x42ACL) < 0x26BEC160L) != (*g_1635)) < l_2440[1]), (-4L)))));
        for (g_1134 = 25; (g_1134 == 6); --g_1134)
        { 
            int8_t *l_2515[7][7] = {{&g_67,&g_693[0],&g_1689.f4,&g_67,(void*)0,(void*)0,&g_67},{&g_1689.f4,&g_650.f4,&g_1689.f4,(void*)0,&g_650.f4,&g_693[0],&g_693[0]},{&g_650.f4,&g_67,&g_1934.f4,&g_67,&g_650.f4,&g_1934.f4,&g_577.f4},{&g_577.f4,&g_693[0],(void*)0,&g_577.f4,(void*)0,&g_693[0],&g_577.f4},{&g_1689.f4,&g_577.f4,&g_693[0],(void*)0,&g_577.f4,(void*)0,&g_693[0]},{&g_577.f4,&g_577.f4,&g_1934.f4,&g_650.f4,&g_67,&g_1934.f4,&g_67},{&g_650.f4,&g_693[0],&g_693[0],&g_650.f4,(void*)0,&g_1689.f4,&g_650.f4}};
            int32_t l_2518 = 0xA503ECEFL;
            int64_t *l_2525 = &g_1982[1];
            int i, j;
            (*l_2195) = 1L;
            if (g_577.f0)
                goto lbl_2514;
            (*l_2195) = ((6L && ((void*)0 == l_2515[6][2])) == (safe_mod_func_int16_t_s_s((*g_266), l_2518)));
            (*l_2195) = (safe_lshift_func_int16_t_s_u(0x757AL, (4294967295UL == ((((***l_2238) = (*g_1855)) == (void*)0) != ((0x5959469FD68CABD0LL ^ ((*l_2525) &= ((safe_sub_func_int16_t_s_s(5L, ((safe_add_func_uint64_t_u_u(((*g_235) |= (((****g_1087) , l_2518) || 0xEFL)), (*g_1635))) >= (*g_1635)))) > (*g_1635)))) || 8UL)))));
        }
    }
    return (****g_1197);
}



static int64_t  func_8(uint32_t  p_9, int32_t  p_10, int8_t * p_11)
{ 
    union U0 **l_2092 = &g_1741;
    uint16_t **l_2094 = (void*)0;
    int32_t l_2099 = 0x8C1786CDL;
    const union U0 *l_2104 = (void*)0;
    const union U0 **l_2103 = &l_2104;
    const union U0 ***l_2102[1];
    int32_t *l_2115 = &g_996[0];
    int32_t **l_2114 = &l_2115;
    int i;
    for (i = 0; i < 1; i++)
        l_2102[i] = &l_2103;
lbl_2107:
    for (g_463 = 0; (g_463 == (-28)); --g_463)
    { 
        int32_t *l_2087 = &g_692;
        l_2087 = l_2087;
    }
    (**g_147) = (safe_rshift_func_int16_t_s_u(((safe_add_func_int64_t_s_s((l_2092 == (g_2105 = ((((((g_2093 == l_2094) <= (p_10 != (safe_div_func_int64_t_s_s((safe_mul_func_uint16_t_u_u(l_2099, (safe_add_func_int16_t_s_s(((l_2099 , ((((*l_2092) = (*l_2092)) == (void*)0) < l_2099)) , (-5L)), p_9)))), (-1L))))) != 6UL) , (*g_642)) , g_779.f4) , (void*)0))), 18446744073709551613UL)) ^ p_9), 8));
    if (p_10)
        goto lbl_2107;
    (*l_2114) = (((((l_2099 >= l_2099) != (safe_add_func_int16_t_s_s((((((safe_sub_func_uint16_t_u_u(0UL, (safe_add_func_int64_t_s_s(((((l_2099 , ((*g_2106) , l_2099)) < ((*g_235) |= p_10)) >= p_9) < l_2099), l_2099)))) <= (-7L)) | 4294967290UL) < l_2099) | p_9), l_2099))) & (**g_1855)) & p_10) , &l_2099);
    return g_2006[3][1][0];
}



static const uint8_t  func_15(const uint64_t  p_16, int8_t  p_17)
{ 
    uint16_t l_36 = 65529UL;
    int32_t l_1795 = 0x81EA13A8L;
    int32_t *l_1803 = (void*)0;
    int32_t **l_1802 = &l_1803;
    uint32_t l_1844[2];
    int32_t ***l_1846 = &l_1802;
    int32_t ****l_1845[6][3][1] = {{{(void*)0},{&l_1846},{(void*)0}},{{&l_1846},{(void*)0},{&l_1846}},{{(void*)0},{&l_1846},{(void*)0}},{{&l_1846},{(void*)0},{&l_1846}},{{(void*)0},{&l_1846},{(void*)0}},{{&l_1846},{(void*)0},{&l_1846}}};
    int32_t l_1852 = (-1L);
    int16_t ***l_1903 = &g_265;
    union U0 *l_1933 = &g_1934;
    union U0 ***l_1937 = (void*)0;
    union U0 ****l_1936[5][1] = {{&l_1937},{(void*)0},{&l_1937},{(void*)0},{&l_1937}};
    union U0 *****l_1935[7] = {&l_1936[1][0],&l_1936[1][0],&l_1936[1][0],&l_1936[1][0],&l_1936[1][0],&l_1936[1][0],&l_1936[1][0]};
    int32_t l_1938 = 0xBB37235DL;
    int8_t l_1942 = 9L;
    uint64_t l_1948 = 0xF0FE4C6B5233B509LL;
    const uint64_t *l_1953[2][6] = {{&g_541,&g_356[1][1][0],&g_541,&g_541,&g_356[1][1][0],&g_541},{&g_541,&g_356[1][1][0],&g_541,&g_541,&g_356[1][1][0],&g_541}};
    const uint64_t **l_1952 = &l_1953[1][1];
    uint16_t l_1956 = 0UL;
    int16_t l_1959[3];
    uint8_t *l_1977 = &g_1134;
    int i, j, k;
    for (i = 0; i < 2; i++)
        l_1844[i] = 1UL;
    for (i = 0; i < 3; i++)
        l_1959[i] = 0x2B48L;
    l_1795 |= (+(0x72B9L != (safe_add_func_int64_t_s_s((p_16 ^ (((safe_sub_func_int16_t_s_s((safe_div_func_uint64_t_u_u(g_7, (safe_add_func_int32_t_s_s(((safe_mod_func_int8_t_s_s(g_7, func_29(func_32(((*g_235) = ((!l_36) , (safe_sub_func_uint64_t_u_u((l_36 ^ (func_39(p_16) > l_36)), g_73[0][1])))), &g_690[0][1]), &g_1608))) ^ 0UL), l_36)))), l_36)) || 0xA0E0L) || 0x2BA0L)), p_16))));
    for (g_77 = 0; (g_77 < (-18)); g_77 = safe_sub_func_uint8_t_u_u(g_77, 1))
    { 
        const uint64_t *****l_1801 = &g_1799[1][2][1];
        g_1798 = (l_1801 = (l_1795 , g_1798));
    }
    (*l_1802) = &l_1795;
    for (g_364 = 0; (g_364 == (-28)); g_364 = safe_sub_func_uint32_t_u_u(g_364, 5))
    { 
        return p_16;
    }
    for (l_36 = 1; (l_36 < 17); l_36++)
    { 
        uint8_t l_1808 = 0x06L;
        int32_t l_1811 = 0x227EC220L;
        uint32_t l_1849 = 1UL;
        int32_t *** const *l_1870 = &l_1846;
        int32_t ****l_1871[3][2][2] = {{{&l_1846,(void*)0},{(void*)0,&l_1846}},{{(void*)0,(void*)0},{&l_1846,(void*)0}},{{(void*)0,&l_1846},{(void*)0,(void*)0}}};
        union U0 * const ***l_1875[3];
        uint32_t l_1880 = 1UL;
        int32_t l_1886 = 0x3A75FE4DL;
        uint64_t ***l_1962 = (void*)0;
        uint64_t ****l_1961 = &l_1962;
        uint64_t *****l_1960 = &l_1961;
        int64_t *l_1965 = (void*)0;
        int64_t *l_1966 = (void*)0;
        int64_t *l_1967 = &g_277;
        uint16_t *l_1973 = &g_284[4][4][3];
        uint64_t l_1981[4];
        uint32_t * const l_2008 = (void*)0;
        uint32_t * const *l_2007 = &l_2008;
        uint16_t l_2017[5][2][1];
        uint8_t l_2019 = 0x89L;
        int8_t **l_2071 = &g_66;
        int8_t ***l_2070 = &l_2071;
        int i, j, k;
        for (i = 0; i < 3; i++)
            l_1875[i] = (void*)0;
        for (i = 0; i < 4; i++)
            l_1981[i] = 0UL;
        for (i = 0; i < 5; i++)
        {
            for (j = 0; j < 2; j++)
            {
                for (k = 0; k < 1; k++)
                    l_2017[i][j][k] = 0UL;
            }
        }
    }
    return g_2049;
}



static int8_t  func_29(int8_t * p_30, int8_t * p_31)
{ 
    return (*p_31);
}



static int8_t * func_32(uint64_t  p_33, int8_t * const  p_34)
{ 
    uint16_t l_1698 = 0xB9F9L;
    uint8_t *l_1704 = &g_322;
    int32_t l_1709 = (-1L);
    const int32_t l_1710 = 0x59919CDDL;
    uint32_t *l_1711 = &g_515;
    uint32_t *l_1712 = &g_311[4][4];
    uint64_t **l_1713 = &g_235;
    uint8_t *l_1714 = &g_212[3];
    const int32_t ***l_1737 = (void*)0;
    const int32_t ****l_1736[2];
    int32_t l_1745[6];
    uint64_t l_1756 = 0x4178C01603BB236FLL;
    int32_t *l_1761 = &g_77;
    int32_t *l_1794 = &g_692;
    int i;
    for (i = 0; i < 2; i++)
        l_1736[i] = &l_1737;
    for (i = 0; i < 6; i++)
        l_1745[i] = (-1L);
    if ((((*l_1714) &= (safe_mod_func_int32_t_s_s(((p_33 < ((((((safe_mod_func_int8_t_s_s((*p_34), (*p_34))) || ((l_1698 == ((((!(safe_lshift_func_int16_t_s_u(((((*l_1712) = ((*l_1711) = (((*l_1704) |= (safe_rshift_func_uint8_t_u_s(0UL, 3))) , (p_33 & (safe_sub_func_uint32_t_u_u(((safe_add_func_uint16_t_u_u((l_1709 &= g_284[2][4][1]), 0x9A0FL)) && p_33), l_1710)))))) & l_1698) , l_1709), l_1710))) , 0x426B7C8027495C65LL) && p_33) && p_33)) , p_33)) , l_1710) , g_284[2][4][1]) , l_1713) == l_1713)) < g_1410.f0), p_33))) > 248UL))
    { 
        int32_t **l_1715 = (void*)0;
        int32_t **l_1716 = (void*)0;
        int32_t **l_1717 = (void*)0;
        int32_t *l_1719[5][2] = {{&g_280,&g_7},{&g_7,&g_280},{&g_7,&g_7},{&g_280,&g_7},{&g_7,&g_280}};
        int32_t **l_1718 = &l_1719[0][0];
        int32_t *l_1721 = &g_996[0];
        int32_t **l_1720 = &l_1721;
        int32_t *l_1723 = &g_692;
        int32_t **l_1722 = &l_1723;
        union U0 *l_1738 = &g_1739;
        union U0 **l_1740[3];
        int i, j;
        for (i = 0; i < 3; i++)
            l_1740[i] = &l_1738;
lbl_1729:
        (*l_1722) = ((*l_1720) = ((*l_1718) = &g_692));
lbl_1742:
        if ((0xF8AE6A04L && (((*p_34) = (safe_mod_func_int32_t_s_s((**l_1718), p_33))) <= 0x6AL)))
        { 
            uint8_t l_1726 = 1UL;
            l_1726--;
            if (l_1698)
                goto lbl_1729;
            for (g_1134 = 0; (g_1134 < 54); g_1134++)
            { 
                union U0 *l_1733 = &g_1734;
                union U0 **l_1732 = &l_1733;
                (*l_1732) = (void*)0;
            }
        }
        else
        { 
            const int32_t *l_1735 = &l_1709;
            l_1735 = &g_173;
        }
        g_1741 = ((((((l_1709 = (-10L)) , 1L) , l_1736[1]) == (void*)0) != 0x190B5F0EC1064171LL) , l_1738);
        if (g_1410.f0)
            goto lbl_1742;
    }
    else
    { 
        const int16_t l_1750 = 0L;
        uint16_t *l_1755 = &g_365;
        int32_t l_1757 = 0L;
        int32_t *l_1758 = &g_996[0];
        (*l_1758) = (((safe_add_func_int32_t_s_s((l_1745[2] &= p_33), p_33)) , ((safe_rshift_func_int8_t_s_s(((((safe_rshift_func_int16_t_s_u((l_1750 > ((*l_1755) = ((safe_sub_func_int8_t_s_s((safe_rshift_func_int8_t_s_s((((4294967286UL < l_1750) | ((((void*)0 != &l_1698) || 0xFF76B968L) != p_33)) < 0xB708L), 5)), g_1608)) >= p_33))), g_1592.f4)) ^ p_33) <= p_33) >= l_1756), (*p_34))) != 4L)) <= l_1757);
    }
    (*l_1761) |= (safe_mod_func_uint16_t_u_u((p_33 | p_33), g_577.f0));
    for (g_1134 = 19; (g_1134 == 48); g_1134 = safe_add_func_int8_t_s_s(g_1134, 7))
    { 
        uint16_t *l_1766 = &g_365;
        int32_t l_1769 = 2L;
        uint8_t l_1781 = 1UL;
        int32_t l_1790[2];
        int32_t *l_1791 = &l_1745[2];
        int i;
        for (i = 0; i < 2; i++)
            l_1790[i] = 0xB37F5790L;
        (*l_1761) ^= (safe_lshift_func_uint16_t_u_u(((*l_1766) &= g_67), (safe_mul_func_int16_t_s_s(l_1769, p_33))));
        (*l_1791) = (((((safe_mod_func_int16_t_s_s(p_33, (g_121 = 2UL))) , (((**g_943) = (safe_unary_minus_func_int32_t_s((safe_div_func_uint64_t_u_u(l_1769, p_33))))) | ((((safe_lshift_func_int16_t_s_s((p_33 , ((safe_lshift_func_int16_t_s_s((safe_add_func_int64_t_s_s(l_1781, (safe_rshift_func_uint8_t_u_u(((safe_add_func_int16_t_s_s(((*g_266) ^= ((*l_1761) = ((safe_add_func_int16_t_s_s((safe_add_func_uint8_t_u_u(p_33, 4L)), g_1592.f0)) , 0L))), p_33)) && l_1790[0]), l_1790[0])))), p_33)) > p_33)), 5)) && (-3L)) || g_1608) != p_33))) , p_33) , l_1781) < p_33);
    }
    for (g_274 = 0; (g_274 <= (-10)); g_274 = safe_sub_func_int32_t_s_s(g_274, 9))
    { 
        return l_1714;
    }
    l_1794 = &g_77;
    return &g_693[3];
}



static uint64_t  func_39(uint8_t  p_40)
{ 
    uint32_t l_45 = 0x35DB5A26L;
    int32_t l_1329[6][3] = {{0x40AB96A3L,(-8L),0x40AB96A3L},{(-9L),(-9L),(-9L)},{0x40AB96A3L,(-8L),0x40AB96A3L},{(-9L),(-9L),(-9L)},{0x40AB96A3L,(-8L),0x40AB96A3L},{(-9L),(-9L),(-9L)}};
    int32_t l_1330 = (-3L);
    uint64_t *l_1331 = (void*)0;
    int32_t l_1332 = 0x4CEFF8FAL;
    uint32_t l_1333 = 0x3611FDD3L;
    uint32_t **l_1338 = &g_676[1];
    uint32_t l_1350 = 0xAAAF008AL;
    int32_t **l_1358 = (void*)0;
    uint16_t l_1402 = 65535UL;
    int16_t l_1422 = 0x73A0L;
    uint32_t l_1429 = 6UL;
    int32_t * const l_1435 = (void*)0;
    int16_t ***l_1463 = (void*)0;
    int32_t *l_1535 = &g_996[0];
    int32_t *l_1536 = &g_77;
    int32_t *l_1537 = &g_996[0];
    int32_t *l_1538 = &l_1329[3][0];
    int32_t *l_1539 = &g_996[0];
    int32_t *l_1540 = &g_692;
    int32_t *l_1541 = &l_1330;
    int32_t *l_1542 = &g_692;
    int32_t *l_1543 = &g_77;
    int32_t *l_1544 = &g_280;
    int32_t *l_1545 = &l_1332;
    int32_t *l_1546 = &l_1332;
    int32_t *l_1547 = &g_996[0];
    int32_t *l_1548 = &l_1329[4][0];
    int32_t *l_1549[1][1][7] = {{{&l_1330,&l_1330,&g_77,&l_1330,&l_1330,&g_77,&l_1330}}};
    int32_t l_1550 = 0x6C5FC07AL;
    uint32_t l_1551 = 1UL;
    uint64_t ***l_1586[7] = {(void*)0,&g_943,&g_943,(void*)0,&g_943,&g_943,(void*)0};
    uint64_t ****l_1585 = &l_1586[6];
    uint64_t *****l_1584 = &l_1585;
    int32_t l_1597 = 0xB28DC6DBL;
    int64_t l_1651 = 0x643BA5F6147A3BD5LL;
    int32_t l_1674 = 0xB1CC9D81L;
    uint64_t l_1682 = 0x8E032B4444053B8BLL;
    union U0 *l_1688[5] = {&g_1689,&g_1689,&g_1689,&g_1689,&g_1689};
    union U0 **l_1687[1][7] = {{&l_1688[1],&l_1688[1],&l_1688[1],&l_1688[1],&l_1688[1],&l_1688[1],&l_1688[1]}};
    int16_t **l_1690 = &g_266;
    uint8_t l_1693 = 1UL;
    int i, j, k;
    for (p_40 = 0; (p_40 == 43); p_40 = safe_add_func_uint32_t_u_u(p_40, 5))
    { 
        int16_t l_57[7][1] = {{1L},{0x9323L},{1L},{0x9323L},{1L},{0x9323L},{1L}};
        uint8_t l_1286 = 1UL;
        uint64_t **l_1292[3][6] = {{&g_235,&g_235,&g_235,&g_235,&g_235,&g_235},{&g_235,&g_235,&g_235,&g_235,&g_235,&g_235},{&g_235,&g_235,&g_235,&g_235,&g_235,&g_235}};
        int32_t *l_1301 = &g_996[0];
        const int16_t *l_1318 = &g_689;
        const int16_t **l_1317[5];
        const int16_t ***l_1316 = &l_1317[2];
        const int16_t ****l_1315 = &l_1316;
        const int16_t *****l_1314 = &l_1315;
        int32_t *l_1319 = &g_77;
        int32_t l_1389 = (-7L);
        int32_t l_1394 = 0x492DC933L;
        int32_t l_1400[4][2][2] = {{{(-1L),(-1L)},{(-1L),(-1L)}},{{(-1L),(-1L)},{(-1L),(-1L)}},{{(-1L),(-1L)},{(-1L),(-1L)}},{{(-1L),(-1L)},{(-1L),(-1L)}}};
        const union U0 *l_1409 = &g_1410;
        int32_t l_1411 = 0x14448740L;
        uint32_t l_1415 = 0x31D88A63L;
        uint32_t l_1425 = 4294967289UL;
        uint16_t **l_1454 = (void*)0;
        int16_t ***l_1462 = &g_265;
        uint64_t l_1513 = 0x1BC7470A13FFDADELL;
        int32_t *l_1533 = &l_1332;
        int32_t **l_1534[6] = {(void*)0,(void*)0,(void*)0,(void*)0,(void*)0,(void*)0};
        int i, j, k;
        for (i = 0; i < 5; i++)
            l_1317[i] = &l_1318;
        if ((safe_sub_func_uint32_t_u_u(g_7, l_45)))
        { 
            int32_t *l_47 = &g_48;
            int32_t l_1285 = 0x01A91279L;
            (*l_47) &= (+p_40);
            for (l_45 = 0; (l_45 > 55); l_45 = safe_add_func_uint32_t_u_u(l_45, 1))
            { 
                int32_t *l_1284[4];
                int8_t l_1289 = (-8L);
                int i;
                for (i = 0; i < 4; i++)
                    l_1284[i] = &g_280;
                l_1285 = ((*l_47) = (g_692 &= (1L > (safe_add_func_uint8_t_u_u(((safe_sub_func_int16_t_s_s(p_40, (safe_mul_func_uint16_t_u_u((l_57[1][0] | (safe_add_func_uint64_t_u_u((((l_45 , (&g_7 != ((safe_div_func_uint16_t_u_u((safe_add_func_uint32_t_u_u(func_64(g_66), 4294967295UL)), p_40)) , l_1284[3]))) && l_45) & 1L), p_40))), (-2L))))) , 0UL), p_40)))));
                l_1286++;
                return l_1289;
            }
            if (p_40)
                break;
        }
        else
        { 
            int64_t *l_1296 = &g_462;
            int32_t *l_1300 = &g_996[0];
            uint64_t ***l_1305 = &l_1292[1][1];
            uint64_t ****l_1304 = &l_1305;
            uint64_t *****l_1306 = (void*)0;
            uint64_t *****l_1307 = &l_1304;
            int32_t **l_1308 = &l_1300;
            uint32_t **l_1310 = &g_676[1];
            uint32_t ***l_1309 = &l_1310;
            uint32_t ****l_1311 = &l_1309;
            if (((*g_66) & ((p_40 && (((*l_1296) |= (safe_lshift_func_int8_t_s_s((l_1292[2][2] == &g_235), (((((0x9E0DBBFBEF13248ELL != ((safe_div_func_int8_t_s_s((*g_66), ((+(p_40 || p_40)) , 1UL))) , (*g_235))) || p_40) , g_690[1][0]) , 1UL) != 249UL)))) <= p_40)) ^ l_57[1][0])))
            { 
                for (g_1134 = 0; (g_1134 > 55); g_1134 = safe_add_func_uint8_t_u_u(g_1134, 9))
                { 
                    int32_t *l_1299 = (void*)0;
                    l_1301 = (l_1300 = l_1299);
                }
            }
            else
            { 
                int32_t **l_1302 = &l_1300;
                int32_t **l_1303 = &l_1301;
                (*l_1303) = ((*l_1302) = l_1301);
                g_692 = (p_40 , p_40);
                (*l_1303) = l_1301;
            }
            (*l_1307) = l_1304;
            (*l_1308) = l_1301;
            (*l_1311) = l_1309;
        }
        (*l_1319) &= (g_996[0] = (safe_lshift_func_int8_t_s_s((l_45 == ((*g_266) ^ ((l_1314 = l_1314) == &l_1315))), 3)));
        if ((g_280 = ((((l_45 && (0xA88EDD0B313259C4LL >= (safe_rshift_func_uint16_t_u_u((safe_add_func_int32_t_s_s(((((l_1332 = (safe_div_func_uint64_t_u_u(((((~(safe_mul_func_int8_t_s_s((*g_66), p_40))) == (l_1330 ^= (l_1329[4][0] = (***g_1198)))) < p_40) , ((**g_943) = (l_1331 == (*g_943)))), p_40))) && (-1L)) , (**g_943)) >= g_104), (*l_1319))), 14)))) == l_1333) , p_40) <= l_1333)))
        { 
            uint64_t ** const l_1334 = &l_1331;
            int16_t **l_1337 = &g_266;
            int32_t l_1377 = 0x0677F650L;
            uint32_t **l_1383[1];
            int32_t l_1399 = 0x370B7A4EL;
            int32_t l_1401 = (-1L);
            int32_t l_1416 = 0xB5458429L;
            int32_t l_1417 = 1L;
            int32_t l_1418 = 0x59DA2E84L;
            int32_t l_1419 = 0xF3DC5009L;
            int32_t l_1421 = 1L;
            int32_t l_1423 = 0L;
            int32_t l_1424 = 0L;
            int32_t *l_1428[1][6][2];
            int i, j, k;
            for (i = 0; i < 1; i++)
                l_1383[i] = (void*)0;
            for (i = 0; i < 1; i++)
            {
                for (j = 0; j < 6; j++)
                {
                    for (k = 0; k < 2; k++)
                        l_1428[i][j][k] = &l_1416;
                }
            }
            if ((p_40 != (&l_1331 != l_1334)))
            { 
                uint16_t *l_1335[6] = {&g_284[2][4][1],&g_284[2][4][1],&g_284[2][4][1],&g_284[2][4][1],&g_284[2][4][1],&g_284[2][4][1]};
                uint32_t ***l_1339 = &l_1338;
                int32_t l_1340 = 0x1C1793E0L;
                uint16_t l_1343[2][1];
                int i, j;
                for (i = 0; i < 2; i++)
                {
                    for (j = 0; j < 1; j++)
                        l_1343[i][j] = 9UL;
                }
                if ((((*l_1339) = (((g_365 = (&g_515 == &l_45)) > ((safe_unary_minus_func_uint64_t_u(((*g_235) ^= ((*l_1319) |= 1UL)))) | ((void*)0 != l_1337))) , l_1338)) != (void*)0))
                { 
                    uint8_t *l_1351 = &g_1134;
                    int32_t l_1352 = 1L;
                    int32_t **l_1353 = &l_1319;
                    int32_t ***l_1359 = &l_1358;
                    const int8_t * const l_1375 = &g_577.f4;
                    const int8_t * const *l_1374 = &l_1375;
                    const int8_t * const **l_1376 = &l_1374;
                    int32_t *l_1378 = &l_1329[3][1];
                    (*l_1319) ^= ((-9L) > ((l_1340 > g_364) | (safe_add_func_int8_t_s_s((l_1343[1][0] < (((((*l_1351) = ((p_40 <= (safe_rshift_func_int8_t_s_s(p_40, 0))) < (((((((((**g_1089) | p_40) < l_1350) | 0UL) == 0x6384521DL) , p_40) < g_311[4][4]) & (-4L)) == 0x7499L))) != p_40) | p_40) , p_40)), l_1352))));
                    (*l_1353) = &l_1352;
                    if (p_40)
                        break;
                    (*l_1378) ^= (((safe_mul_func_uint16_t_u_u((g_365 = ((((safe_div_func_uint8_t_u_u((((*l_1359) = l_1358) == ((((safe_add_func_int64_t_s_s((safe_rshift_func_int16_t_s_u((l_1343[1][0] <= (safe_mod_func_int8_t_s_s((safe_mod_func_uint32_t_u_u(0UL, (*g_172))), (safe_mod_func_int8_t_s_s(((*g_66) = ((safe_lshift_func_uint8_t_u_u(0x93L, 5)) , (safe_add_func_uint64_t_u_u((&g_66 != ((*l_1376) = l_1374)), (*g_235))))), (*l_1319)))))), 8)), p_40)) | (*g_235)) || p_40) , &g_172)), 0x03L)) >= l_1377) | 0xC64CL) < l_1377)), 0xF064L)) , g_490) == g_577.f0);
                }
                else
                { 
                    int32_t l_1379[4];
                    int32_t *l_1380[4][3];
                    int i, j;
                    for (i = 0; i < 4; i++)
                        l_1379[i] = 1L;
                    for (i = 0; i < 4; i++)
                    {
                        for (j = 0; j < 3; j++)
                            l_1380[i][j] = (void*)0;
                    }
                    g_280 = ((*l_1319) = l_1379[3]);
                }
            }
            else
            { 
                int32_t *l_1385 = (void*)0;
                int32_t *l_1386 = &l_1332;
                int32_t *l_1387 = &l_1329[1][0];
                int32_t *l_1388 = (void*)0;
                int32_t l_1390 = 6L;
                int32_t *l_1391 = (void*)0;
                int32_t *l_1392 = &l_1332;
                int32_t *l_1393 = &l_1390;
                int32_t *l_1395 = &l_1377;
                int32_t *l_1396 = &l_1389;
                int32_t *l_1397 = &l_1329[5][1];
                int32_t *l_1398[4][2][6] = {{{&g_280,&g_280,&g_280,(void*)0,(void*)0,&l_1329[4][0]},{&g_77,&g_280,&g_996[0],&l_1329[4][0],&g_996[0],&g_280}},{{(void*)0,&g_77,&g_996[0],(void*)0,&g_280,&l_1329[4][0]},{(void*)0,(void*)0,&g_280,&g_280,(void*)0,(void*)0}},{{&g_280,(void*)0,(void*)0,&g_692,&g_280,&g_996[0]},{&g_996[0],&g_77,(void*)0,&g_77,&g_996[0],(void*)0}},{{&g_996[0],&g_280,&g_77,&g_692,(void*)0,(void*)0},{&g_280,&g_280,&g_280,&g_280,(void*)0,(void*)0}}};
                int32_t l_1420 = 0x2E851DBDL;
                int i, j, k;
                for (g_462 = (-7); (g_462 <= 10); ++g_462)
                { 
                    uint32_t ***l_1384[7][2];
                    int i, j;
                    for (i = 0; i < 7; i++)
                    {
                        for (j = 0; j < 2; j++)
                            l_1384[i][j] = &l_1383[0];
                    }
                    l_1383[0] = l_1383[0];
                }
                --l_1402;
                (*l_1387) |= (safe_div_func_uint64_t_u_u((safe_sub_func_uint32_t_u_u((((void*)0 == l_1409) , (0L ^ ((*g_235) = l_1411))), (~(l_1377 ^= ((safe_div_func_int64_t_s_s((*l_1319), l_1415)) , (*l_1319)))))), g_104));
                l_1425++;
            }
            l_1429++;
            for (g_1028 = 0; (g_1028 <= 2); g_1028 += 1)
            { 
                int i;
                return g_222[g_1028];
            }
        }
        else
        { 
            uint32_t l_1434 = 0x571480ADL;
            int32_t **l_1436 = &l_1301;
            for (g_1134 = 28; (g_1134 >= 38); g_1134 = safe_add_func_int16_t_s_s(g_1134, 1))
            { 
                if (l_1434)
                    break;
            }
            (*l_1436) = l_1435;
            (*l_1436) = &l_1394;
        }
        for (g_463 = 3; (g_463 >= 0); g_463 -= 1)
        { 
            int16_t l_1441 = 0x3C01L;
            int8_t *l_1446 = &g_1136.f4;
            int32_t l_1448 = 0x1B756F13L;
            uint16_t l_1477 = 65533UL;
            int32_t *l_1480[6] = {&g_996[0],(void*)0,(void*)0,&g_996[0],(void*)0,(void*)0};
            uint64_t l_1530 = 18446744073709551615UL;
            int i;
            if (p_40)
            { 
                uint32_t l_1442 = 8UL;
                int32_t l_1451 = 0L;
                for (g_93 = 0; (g_93 <= 3); g_93 += 1)
                { 
                    int32_t *l_1437 = &l_1400[1][0][1];
                    int32_t *l_1438 = (void*)0;
                    int32_t *l_1439 = &l_1400[0][1][1];
                    int32_t *l_1440[2];
                    int8_t **l_1445 = &g_66;
                    int16_t *l_1447[1][2][4] = {{{&g_274,&g_274,&g_274,&g_274},{&g_274,&g_274,&g_274,&g_274}}};
                    int i, j, k;
                    for (i = 0; i < 2; i++)
                        l_1440[i] = &g_996[0];
                    l_1442++;
                    (**g_1197) = (**g_1197);
                    if (g_222[g_463])
                        break;
                    g_280 &= (((g_693[g_463] , (l_1448 = (g_693[g_463] & (((*l_1445) = &g_690[1][0]) == l_1446)))) , (l_1451 ^= (safe_div_func_int8_t_s_s((g_693[g_463] = ((((((*l_1439) = 0x6E6880DAL) ^ 0x6844049CL) ^ 1UL) && l_1442) , (-1L))), p_40)))) >= g_580.f0);
                }
                return (**g_943);
            }
            else
            { 
                uint16_t *l_1453 = &g_365;
                uint16_t **l_1452[2];
                uint16_t l_1504 = 0xC40BL;
                int32_t l_1516 = 0x1C57AA4AL;
                int32_t l_1517 = 0xA1E3FA3FL;
                int32_t l_1519 = 0x2317B359L;
                int32_t l_1520 = 0x5B64F7FDL;
                int32_t l_1521 = 0xFBDF2D47L;
                int32_t l_1523 = 5L;
                int32_t l_1524 = (-8L);
                int32_t l_1526[1][7][6] = {{{0xD255DF8BL,(-1L),5L,(-1L),0xD255DF8BL,0xC4751EEEL},{(-1L),(-1L),0xA3215043L,(-1L),0x709214D9L,0xEDB26D9DL},{(-1L),0x709214D9L,0xEDB26D9DL,(-1L),(-1L),0xEDB26D9DL},{0xD255DF8BL,0xD255DF8BL,0xA3215043L,0xBF42236DL,(-1L),0xC4751EEEL},{(-1L),0x709214D9L,5L,0xBF42236DL,0x709214D9L,0xA3215043L},{0xD255DF8BL,(-1L),5L,(-1L),(-1L),(-1L)},{7L,0L,(-1L),7L,1L,0xBF42236DL}}};
                uint16_t l_1527 = 0x7544L;
                int i, j, k;
                for (i = 0; i < 2; i++)
                    l_1452[i] = &l_1453;
                if ((l_1452[0] != ((8UL ^ (g_463 || (**g_265))) , l_1454)))
                { 
                    int16_t ***l_1461 = (void*)0;
                    int32_t l_1478 = 0x290F4857L;
                    int32_t **l_1479 = &l_1301;
                    g_996[0] ^= ((*g_66) , (safe_mod_func_uint32_t_u_u((p_40 == p_40), (*g_172))));
                    (*l_1479) = (((((safe_mul_func_int16_t_s_s((safe_lshift_func_int16_t_s_u(((l_1462 = l_1461) == l_1463), (safe_mod_func_int16_t_s_s(((****g_1197) = ((safe_div_func_uint8_t_u_u((!(**g_943)), (safe_mod_func_uint8_t_u_u((safe_div_func_uint8_t_u_u((safe_sub_func_int8_t_s_s((((safe_rshift_func_int16_t_s_u((&g_676[2] != &g_676[1]), 6)) > (p_40 == ((&l_1315 != (void*)0) || p_40))) > l_1477), 0xB9L)), (-1L))), (*g_66))))) < 0x1EA4L)), (-1L))))), l_1478)) , g_490) < 1L) == p_40) , (void*)0);
                    l_1480[2] = (void*)0;
                    return (*g_235);
                }
                else
                { 
                    int8_t l_1498 = 1L;
                    int32_t l_1499 = 0x20D9C910L;
                    int64_t *l_1500 = &g_462;
                    int32_t **l_1501 = &l_1480[2];
                    g_280 &= (0UL ^ (safe_rshift_func_int16_t_s_s(((!(safe_mod_func_uint32_t_u_u(((((p_40 < (safe_rshift_func_uint8_t_u_s(((~(*g_172)) ^ ((0xBAL ^ g_996[0]) < (safe_sub_func_uint8_t_u_u(((((((*l_1500) = (safe_add_func_uint16_t_u_u(((((safe_rshift_func_uint8_t_u_s(((safe_rshift_func_uint8_t_u_s(1UL, ((((((*g_66) &= (!(l_1498 = 0xEA7B3774L))) || p_40) , p_40) | p_40) | p_40))) >= g_222[2]), l_1499)) != 0x67BFCD2EL) != 0x79C4E7D9L) == l_1499), 1UL))) == 0x9F9EE1D6AEC0BD0FLL) > p_40) , p_40) != 3UL), p_40)))), 5))) || p_40) <= l_1499) >= 8UL), (-6L)))) , 1L), 9)));
                    (*l_1501) = (void*)0;
                }
                if (((safe_mul_func_uint8_t_u_u(g_193, (((l_1504 & (safe_add_func_uint8_t_u_u(g_48, ((safe_add_func_int8_t_s_s((safe_mul_func_int8_t_s_s(((0xBDL > g_690[1][0]) ^ l_1504), p_40)), p_40)) || p_40)))) >= p_40) , p_40))) ^ p_40))
                { 
                    return p_40;
                }
                else
                { 
                    uint32_t l_1511 = 0UL;
                    int32_t l_1512 = 0x94009B4DL;
                    int32_t l_1518 = 0x56760DB1L;
                    int32_t l_1522 = 0L;
                    int32_t l_1525 = 0L;
                    l_1511 &= (-3L);
                    ++l_1513;
                    l_1527--;
                    l_1530--;
                }
            }
        }
        g_172 = l_1533;
    }
    ++l_1551;
    (*l_1545) = 2L;
    if ((p_40 && 0xC944L))
    { 
        const int16_t l_1562 = (-9L);
        int16_t *****l_1563 = &g_1197;
        int16_t ****l_1564 = &g_1198;
        int16_t *l_1569 = &g_689;
        int32_t **l_1572 = &l_1546;
        uint64_t ***l_1579 = &g_943;
        uint64_t *** const *l_1578 = &l_1579;
        uint64_t *** const **l_1577[7];
        int32_t l_1596 = 0x8AD49894L;
        int32_t l_1599 = (-1L);
        int8_t l_1601 = (-1L);
        int32_t l_1602 = 9L;
        int32_t l_1606 = (-1L);
        int32_t l_1607[4] = {0x357DAD7BL,0x357DAD7BL,0x357DAD7BL,0x357DAD7BL};
        const int64_t *l_1633 = &g_277;
        uint32_t * const **l_1660 = (void*)0;
        int i;
        for (i = 0; i < 7; i++)
            l_1577[i] = &l_1578;
        if ((safe_mul_func_uint8_t_u_u((safe_mod_func_int32_t_s_s((safe_lshift_func_uint16_t_u_s((((safe_rshift_func_int8_t_s_s(l_1562, 3)) , (l_1564 = ((*l_1563) = &g_1198))) == ((safe_div_func_uint16_t_u_u((((((-1L) & ((**l_1338) = (safe_div_func_uint16_t_u_u(((((*g_265) = l_1569) == &l_1422) , (safe_add_func_int64_t_s_s((l_1572 == &l_1435), (**g_943)))), g_779.f0)))) == 0x8251L) , 1L) , p_40), p_40)) , (void*)0)), 11)), p_40)), p_40)))
        { 
            union U0 *l_1591 = &g_1592;
            union U0 **l_1590[6][4][5] = {{{&l_1591,&l_1591,&l_1591,&l_1591,&l_1591},{&l_1591,&l_1591,(void*)0,&l_1591,&l_1591},{&l_1591,(void*)0,&l_1591,&l_1591,&l_1591},{&l_1591,&l_1591,&l_1591,&l_1591,&l_1591}},{{(void*)0,&l_1591,(void*)0,&l_1591,(void*)0},{&l_1591,&l_1591,&l_1591,&l_1591,&l_1591},{&l_1591,&l_1591,&l_1591,&l_1591,&l_1591},{&l_1591,&l_1591,(void*)0,&l_1591,&l_1591}},{{&l_1591,(void*)0,&l_1591,&l_1591,&l_1591},{&l_1591,&l_1591,&l_1591,&l_1591,&l_1591},{&l_1591,&l_1591,&l_1591,&l_1591,&l_1591},{&l_1591,&l_1591,&l_1591,&l_1591,&l_1591}},{{(void*)0,&l_1591,&l_1591,&l_1591,&l_1591},{&l_1591,&l_1591,&l_1591,&l_1591,&l_1591},{(void*)0,&l_1591,&l_1591,&l_1591,&l_1591},{&l_1591,&l_1591,&l_1591,&l_1591,&l_1591}},{{(void*)0,(void*)0,&l_1591,&l_1591,&l_1591},{&l_1591,&l_1591,&l_1591,&l_1591,&l_1591},{(void*)0,(void*)0,&l_1591,&l_1591,&l_1591},{&l_1591,&l_1591,&l_1591,&l_1591,&l_1591}},{{(void*)0,(void*)0,&l_1591,(void*)0,(void*)0},{&l_1591,&l_1591,&l_1591,&l_1591,&l_1591},{(void*)0,(void*)0,&l_1591,&l_1591,&l_1591},{&l_1591,&l_1591,&l_1591,&l_1591,&l_1591}}};
            union U0 ***l_1589[3][1][2] = {{{&l_1590[5][2][1],(void*)0}},{{&l_1590[5][2][1],&l_1590[5][2][1]}},{{(void*)0,&l_1590[5][2][1]}}};
            volatile union U0 **l_1594 = &g_642;
            int32_t l_1603[3];
            uint8_t l_1610 = 1UL;
            int i, j, k;
            for (i = 0; i < 3; i++)
                l_1603[i] = (-3L);
            (*l_1546) = (((void*)0 == &g_147) & ((*l_1548) &= (safe_add_func_int16_t_s_s((p_40 >= (**l_1572)), ((*l_1546) == (safe_mul_func_int16_t_s_s(((l_1577[5] = (g_1580 = l_1577[5])) == l_1584), g_212[3])))))));
            for (l_1551 = 0; (l_1551 > 42); l_1551++)
            { 
                union U0 ****l_1593 = &l_1589[0][0][0];
                (*l_1593) = l_1589[2][0][0];
                if ((*l_1542))
                    continue;
            }
            (*l_1594) = g_642;
            g_172 = &g_48;
            for (g_283 = 0; (g_283 <= 2); g_283 += 1)
            { 
                int32_t l_1595 = 0x4D6D9B80L;
                int32_t l_1598 = 0x92BE12B5L;
                int32_t l_1600 = 1L;
                int32_t l_1604[5];
                int64_t l_1605 = 0x0F0345DEA8DFFC34LL;
                int i;
                for (i = 0; i < 5; i++)
                    l_1604[i] = 3L;
                l_1610--;
                for (l_1596 = 2; (l_1596 >= 0); l_1596 -= 1)
                { 
                    uint64_t l_1613 = 18446744073709551615UL;
                    l_1613++;
                    if (p_40)
                        continue;
                }
            }
        }
        else
        { 
            int16_t ***l_1626[2];
            int64_t *l_1634[3];
            int32_t l_1652 = (-1L);
            int32_t l_1654 = 0xD59AB1E8L;
            uint64_t l_1665 = 18446744073709551610UL;
            int i;
            for (i = 0; i < 2; i++)
                l_1626[i] = &g_265;
            for (i = 0; i < 3; i++)
                l_1634[i] = (void*)0;
            for (g_365 = 0; g_365 < 2; g_365 += 1)
            {
                for (g_322 = 0; g_322 < 6; g_322 += 1)
                {
                    for (g_364 = 0; g_364 < 4; g_364 += 1)
                    {
                        g_1609[g_365][g_322][g_364] = (-5L);
                    }
                }
            }
            (*l_1535) = (**l_1572);
            for (g_490 = 0; (g_490 <= 1); g_490 += 1)
            { 
                int64_t l_1653[4][4] = {{0xC7D950E5F8208EF8LL,1L,(-1L),(-1L)},{0xF6FFD6DC0B64C5BFLL,0xF6FFD6DC0B64C5BFLL,0x83DB3C0DB165D329LL,1L},{1L,0xC7D950E5F8208EF8LL,0x83DB3C0DB165D329LL,0xC7D950E5F8208EF8LL},{0xF6FFD6DC0B64C5BFLL,0x36184115A0E84DDDLL,(-1L),0x83DB3C0DB165D329LL}};
                int32_t l_1664 = 0x869971DFL;
                int i, j;
                for (l_1606 = 0; (l_1606 <= 3); l_1606 += 1)
                { 
                    uint16_t *l_1650[7] = {&l_1402,&l_1402,&l_1402,&l_1402,&l_1402,&l_1402,&l_1402};
                    int8_t l_1655 = 9L;
                    uint32_t ***l_1658 = (void*)0;
                    uint32_t ****l_1659 = &l_1658;
                    int i, j;
                    (*l_1541) = (safe_lshift_func_uint8_t_u_u((safe_sub_func_uint8_t_u_u(((safe_rshift_func_uint16_t_u_s((safe_rshift_func_int16_t_s_s((safe_rshift_func_uint8_t_u_u(((((void*)0 == l_1626[1]) , (((safe_mod_func_int8_t_s_s((safe_mod_func_int64_t_s_s((safe_div_func_int8_t_s_s(g_690[g_490][g_490], ((l_1607[l_1606] == (l_1633 == (g_1635 = l_1634[2]))) || (l_1652 = ((((safe_lshift_func_int8_t_s_u((safe_mod_func_uint32_t_u_u((safe_div_func_uint8_t_u_u((safe_lshift_func_uint8_t_u_s((safe_lshift_func_uint16_t_u_u(((*l_1539) = ((safe_sub_func_int8_t_s_s((safe_rshift_func_int8_t_s_s(((**l_1572) &= l_1607[l_1606]), (*g_66))), l_1607[l_1606])) , (**l_1572))), p_40)), 4)), l_1651)), l_1607[l_1606])), 6)) , (void*)0) != (void*)0) && l_1652))))), l_1653[0][0])), (*g_66))) <= p_40) ^ 0x07C2D48EL)) >= l_1654), 2)), l_1655)), 6)) , g_325), g_650.f4)), 2));
                    if (p_40)
                        continue;
                    (**l_1572) = ((*l_1542) = ((((safe_rshift_func_uint16_t_u_u(((((***l_1579) = (((*l_1659) = l_1658) == (p_40 , l_1660))) > (((**g_265) <= (+((-4L) & p_40))) == (((((**l_1338) = p_40) != (**l_1572)) && (*g_66)) || p_40))) >= g_690[g_490][g_490]), g_356[0][0][0])) , 0xD57EL) || g_274) && p_40));
                }
                for (g_462 = 1; (g_462 >= 0); g_462 -= 1)
                { 
                    int32_t l_1662 = 0xF138A8BEL;
                    int32_t l_1663[1];
                    int i, j;
                    for (i = 0; i < 1; i++)
                        l_1663[i] = 0xE5988FD0L;
                    --l_1665;
                    return g_690[g_490][g_462];
                }
            }
        }
        return p_40;
    }
    else
    { 
        const int32_t **l_1668 = &g_172;
        int32_t l_1669 = 0x8E17C780L;
        int32_t l_1670 = 1L;
        int32_t l_1671 = 0x93CBE59EL;
        int32_t l_1672 = 0x836C3533L;
        int32_t l_1673 = 0x6E72668DL;
        int32_t l_1675 = (-8L);
        int32_t l_1676 = (-1L);
        int32_t l_1677[4][5] = {{0x67F91C47L,0x67F91C47L,0L,0x67F91C47L,0x67F91C47L},{(-1L),0x67F91C47L,(-1L),(-1L),0x67F91C47L},{0x67F91C47L,(-1L),(-1L),0x67F91C47L,(-1L)},{0x67F91C47L,0x67F91C47L,0L,0x67F91C47L,0x67F91C47L}};
        int32_t l_1678 = 0x39886765L;
        uint32_t l_1679 = 0UL;
        int i, j;
        (*l_1668) = &g_104;
        l_1679--;
        --l_1682;
    }
    g_77 = ((*l_1546) = ((safe_lshift_func_uint16_t_u_s((((**g_1197) = (*g_1198)) != ((*l_1548) , ((l_1687[0][0] != &g_642) , l_1690))), 15)) != ((safe_div_func_int32_t_s_s((((**g_1089) || (&g_515 == (*l_1338))) , (*l_1537)), 4294967288UL)) && (*l_1547))));
    return l_1693;
}



static uint32_t  func_64(int8_t * p_65)
{ 
    int64_t l_72[5][7] = {{1L,0L,1L,1L,0L,1L,1L},{0L,0L,8L,1L,1L,0L,1L},{1L,8L,8L,1L,8L,8L,1L},{8L,1L,8L,8L,1L,8L,8L},{1L,1L,0L,1L,1L,0L,1L}};
    int32_t l_331 = (-1L);
    int32_t l_361 = 1L;
    int32_t l_363[7][7];
    int16_t *l_422 = (void*)0;
    int32_t *l_481 = &g_280;
    int32_t *l_482 = &l_331;
    int32_t *l_483 = &g_48;
    int32_t *l_484 = &l_331;
    int32_t *l_485 = &g_77;
    int32_t *l_486 = (void*)0;
    int32_t *l_487 = &g_77;
    int32_t *l_488 = &g_280;
    int32_t *l_489[4];
    const int16_t ***l_517 = (void*)0;
    const int16_t ****l_516 = &l_517;
    uint64_t l_518 = 0xBF7ED15087847914LL;
    int64_t *l_519 = (void*)0;
    int64_t *l_520 = (void*)0;
    int64_t *l_521 = &g_277;
    int8_t *l_522[2];
    int32_t l_547[3];
    union U0 *l_579 = &g_580;
    union U0 **l_578 = &l_579;
    uint8_t l_632 = 0x39L;
    uint32_t *l_637 = &g_464;
    union U0 *l_649 = &g_650;
    int32_t l_759[4];
    uint32_t l_762 = 0x8F5825BCL;
    uint64_t l_776 = 18446744073709551607UL;
    int32_t **l_974 = &l_482;
    int32_t ***l_973 = &l_974;
    uint64_t **l_1011[6] = {&g_235,&g_235,&g_235,&g_235,&g_235,&g_235};
    uint64_t **l_1012[5] = {(void*)0,(void*)0,(void*)0,(void*)0,(void*)0};
    uint64_t l_1083 = 0x39A56B25A742B74CLL;
    const int32_t *l_1165[4][3] = {{&g_173,&g_173,&g_173},{&g_1166,&g_1166,&g_1166},{&g_173,&g_173,&g_173},{&g_1166,&g_1166,&g_1166}};
    int32_t l_1174 = (-1L);
    int64_t l_1184 = 0xE1971942618D0CC2LL;
    int8_t l_1189 = (-9L);
    int32_t l_1209 = 5L;
    int16_t l_1214[7][5][2] = {{{(-1L),(-1L)},{(-1L),(-1L)},{0xAA09L,0xA926L},{(-1L),0xA926L},{0xAA09L,(-1L)}},{{(-1L),(-1L)},{(-1L),(-1L)},{0xAA09L,0xA926L},{(-1L),0xA926L},{0xAA09L,(-1L)}},{{(-1L),(-1L)},{(-1L),(-1L)},{0xAA09L,0xA926L},{(-1L),0xA926L},{0xAA09L,(-1L)}},{{(-1L),(-1L)},{(-1L),(-1L)},{0xAA09L,0xA926L},{(-1L),0xA926L},{0xAA09L,(-1L)}},{{(-1L),(-1L)},{(-1L),(-1L)},{0xAA09L,0xA926L},{(-1L),0xA926L},{0xAA09L,(-1L)}},{{(-1L),(-1L)},{(-1L),(-1L)},{0xAA09L,0xA926L},{(-1L),0xA926L},{0xAA09L,(-1L)}},{{(-1L),(-1L)},{(-1L),(-1L)},{0xAA09L,0xA926L},{(-1L),0xA926L},{0xAA09L,(-1L)}}};
    int32_t l_1215[4];
    uint16_t l_1216 = 0x4021L;
    int8_t l_1219 = 0x92L;
    int16_t l_1221 = 0L;
    uint32_t l_1222 = 0x36A42BD7L;
    uint64_t l_1258 = 18446744073709551615UL;
    uint64_t l_1259 = 0x5AF98A1913794A84LL;
    uint32_t l_1276 = 0x56242FBAL;
    uint32_t l_1277[4][4][3] = {{{0xC380ED10L,0x194325DCL,0xC380ED10L},{0xDF036CB6L,0xC8E3D843L,0x2D7D5000L},{0x95810E77L,0xC8E3D843L,0xBC17381FL},{1UL,0x194325DCL,0UL}},{{18446744073709551614UL,1UL,1UL},{1UL,0xFEEC2368L,18446744073709551615UL},{0x95810E77L,0xC34A2310L,18446744073709551615UL},{0xDF036CB6L,18446744073709551615UL,1UL}},{{0xC380ED10L,0xBC17381FL,0UL},{18446744073709551615UL,18446744073709551615UL,0xBC17381FL},{0x194325DCL,0xC34A2310L,0x2D7D5000L},{0x194325DCL,0xFEEC2368L,0xC380ED10L}},{{18446744073709551615UL,1UL,0xC34A2310L},{0xC380ED10L,0x194325DCL,0xC380ED10L},{0xDF036CB6L,0xC8E3D843L,0x2D7D5000L},{0x95810E77L,0xC8E3D843L,0xBC17381FL}}};
    uint16_t l_1281 = 65535UL;
    int i, j, k;
    for (i = 0; i < 7; i++)
    {
        for (j = 0; j < 7; j++)
            l_363[i][j] = 0x2753F271L;
    }
    for (i = 0; i < 4; i++)
        l_489[i] = &g_77;
    for (i = 0; i < 2; i++)
        l_522[i] = (void*)0;
    for (i = 0; i < 3; i++)
        l_547[i] = 1L;
    for (i = 0; i < 4; i++)
        l_759[i] = 0xF04B99BDL;
    for (i = 0; i < 4; i++)
        l_1215[i] = 3L;
    for (g_48 = 23; (g_48 == (-12)); g_48 = safe_sub_func_int64_t_s_s(g_48, 1))
    { 
        uint64_t l_88 = 0x964B5AD8EDCE5F14LL;
        int8_t l_351[6];
        int32_t l_352 = 0L;
        int16_t l_353 = 0x5954L;
        int16_t ***l_378 = &g_265;
        uint16_t l_409[5][6][4] = {{{65535UL,0UL,0UL,65535UL},{0x9008L,0x7C2BL,0x4C29L,0UL},{0x7C2BL,0xCFC3L,65535UL,65535UL},{0x2DC3L,0x9008L,0UL,65535UL},{0xD3F7L,0xCFC3L,0xD3F7L,0UL},{65535UL,0x7C2BL,0x42A6L,65535UL}},{{0x2DC3L,0x0AAEL,0x0574L,0xD3F7L},{0x0AAEL,0x9008L,0x0574L,0x0574L},{0UL,0UL,65535UL,0x8661L},{0x4C29L,65534UL,65535UL,0xD3F7L},{65535UL,0xD3F7L,0x0AAEL,65535UL},{0UL,0xD3F7L,0xCFC3L,0xD3F7L}},{{0xD3F7L,65534UL,0x0574L,0x8661L},{0x42A6L,0UL,0x0AAEL,0x0574L},{0x4C29L,0x9008L,65535UL,0xD3F7L},{0x4C29L,0x0AAEL,0x0AAEL,0x4C29L},{0x42A6L,0xD3F7L,0x0574L,0x0AAEL},{0xD3F7L,0x9008L,0xCFC3L,0x8661L}},{{0UL,0x42A6L,0x0AAEL,0x8661L},{65535UL,0x9008L,65535UL,0x0AAEL},{0x4C29L,0xD3F7L,65535UL,0x4C29L},{0UL,0x0AAEL,0x0574L,0xD3F7L},{0x0AAEL,0x9008L,0x0574L,0x0574L},{0UL,0UL,65535UL,0x8661L}},{{0x4C29L,65534UL,65535UL,0xD3F7L},{65535UL,0xD3F7L,0x0AAEL,65535UL},{0UL,0xD3F7L,0xCFC3L,0xD3F7L},{0xD3F7L,65534UL,0x0574L,0x8661L},{0x42A6L,0UL,0x0AAEL,0x0574L},{0x4C29L,0x9008L,65535UL,0xD3F7L}}};
        union U0 * const l_411 = &g_412;
        int64_t *l_442 = (void*)0;
        int8_t l_445[1][3];
        int32_t l_461[4] = {0xEBB3C29AL,0xEBB3C29AL,0xEBB3C29AL,0xEBB3C29AL};
        int i, j, k;
        for (i = 0; i < 6; i++)
            l_351[i] = 0x42L;
        for (i = 0; i < 1; i++)
        {
            for (j = 0; j < 3; j++)
                l_445[i][j] = 0xF3L;
        }
        if ((safe_add_func_int64_t_s_s((-10L), (l_72[4][2] , l_72[0][4]))))
        { 
            int32_t l_94 = 0L;
            int32_t l_359 = 0L;
            int32_t l_362[1];
            int16_t ***l_372[2][2][7] = {{{(void*)0,&g_265,(void*)0,&g_265,&g_265,&g_265,(void*)0},{&g_265,&g_265,&g_265,&g_265,&g_265,&g_265,&g_265}},{{&g_265,&g_265,(void*)0,&g_265,(void*)0,&g_265,&g_265},{(void*)0,&g_265,(void*)0,(void*)0,&g_265,(void*)0,(void*)0}}};
            int16_t ****l_373 = &l_372[0][1][3];
            int64_t *l_376 = (void*)0;
            int64_t *l_377 = &g_277;
            int16_t ****l_379 = (void*)0;
            int16_t ***l_380 = &g_265;
            int8_t l_381 = 0xC2L;
            uint8_t *l_382 = &g_322;
            uint8_t l_446[4];
            int i, j, k;
            for (i = 0; i < 1; i++)
                l_362[i] = 0xF09C824AL;
            for (i = 0; i < 4; i++)
                l_446[i] = 0xF2L;
            if (g_73[1][2])
            { 
                for (g_67 = 0; (g_67 >= (-1)); g_67--)
                { 
                    int32_t *l_76 = &g_77;
                    (*l_76) = 4L;
                    (*l_76) = ((&g_77 != (void*)0) ^ (*p_65));
                }
            }
            else
            { 
                uint16_t l_89[4] = {0x7A31L,0x7A31L,0x7A31L,0x7A31L};
                int16_t *l_92 = &g_93;
                int32_t *l_330 = (void*)0;
                int8_t *l_346 = &g_256.f4;
                int32_t *l_354 = &l_331;
                int32_t l_360 = 0L;
                int i;
                l_331 = (safe_mul_func_uint8_t_u_u(func_80((safe_rshift_func_int16_t_s_s(l_88, 7)), ((l_89[2] & (safe_lshift_func_int8_t_s_s(0xB9L, (l_88 > (0xA8726ABE926F5D9ALL && l_72[3][4]))))) , ((*l_92) &= l_89[2])), l_94, p_65, &g_7), l_89[2]));
                (*l_354) = (g_77 = ((safe_mod_func_uint8_t_u_u((l_94 >= (safe_div_func_uint64_t_u_u(((~(safe_add_func_int8_t_s_s((l_352 ^= ((*p_65) = ((8L >= l_88) == (safe_add_func_uint64_t_u_u(((safe_add_func_uint64_t_u_u((safe_unary_minus_func_int64_t_s((((((safe_add_func_uint32_t_u_u((((*l_346) ^= (*g_66)) , 0x253888EFL), ((safe_mul_func_uint8_t_u_u((safe_div_func_uint64_t_u_u((((&g_311[4][4] == l_330) || (*g_66)) <= (*g_235)), 9UL)), l_94)) || (**g_265)))) == l_351[1]) || l_94) >= g_284[4][0][0]) <= 1L))), 1UL)) < l_351[3]), l_351[0]))))), 0x06L))) , l_353), g_277))), 0xF3L)) || 18446744073709551610UL));
                for (l_94 = 5; (l_94 >= 1); l_94 -= 1)
                { 
                    int32_t *l_355[3][6][6] = {{{&g_280,&g_280,&g_48,&l_352,&l_331,&l_352},{&l_352,&g_280,&l_352,(void*)0,&g_48,&g_48},{&g_77,&l_352,&l_352,&g_77,&g_280,&l_352},{&l_352,&g_77,&g_48,&g_77,&l_352,(void*)0},{&g_77,&l_352,(void*)0,(void*)0,&l_352,&g_77},{&l_352,&g_77,&g_280,&l_352,&g_280,&g_77}},{{&g_280,&l_352,(void*)0,&g_48,&g_48,(void*)0},{&g_280,&g_280,&g_48,&l_352,&l_331,&l_352},{&l_352,&g_280,&l_352,(void*)0,&g_48,&g_48},{&g_77,&l_352,&l_352,&g_77,&g_280,(void*)0},{(void*)0,&l_352,&g_280,&l_352,(void*)0,&g_48},{&l_352,(void*)0,&g_48,&g_48,(void*)0,&l_352}},{{&l_352,&l_352,&l_331,(void*)0,&l_331,&l_352},{&l_331,&l_352,&g_48,&g_280,&g_280,&g_48},{&l_331,&l_331,&g_280,(void*)0,&g_77,(void*)0},{&l_352,&l_331,&l_352,&g_48,&g_280,&g_280},{&l_352,&l_352,&l_352,&l_352,&l_331,(void*)0},{(void*)0,&l_352,&g_280,&l_352,(void*)0,&g_48}}};
                    int i, j, k;
                    g_356[0][0][0]--;
                    g_365++;
                    if (l_351[l_94])
                        break;
                    return g_277;
                }
                return l_72[4][2];
            }
            if ((safe_sub_func_uint8_t_u_u(0x2DL, ((*l_382) = (g_212[1] = ((((((safe_lshift_func_uint16_t_u_u(((((((((*l_373) = l_372[0][1][3]) != ((safe_add_func_uint8_t_u_u((((*l_377) = g_67) < l_88), (0x49L == l_88))) , (l_380 = l_378))) >= (*g_235)) < 9L) && (*g_172)) , l_363[6][3]) >= l_381), l_362[0])) ^ l_351[5]) , l_361) || 0x640485ED9910616ELL) , 0x9687AAEBL) , l_94))))))
            { 
                int32_t l_386 = 1L;
                int32_t l_404 = 0x2254527AL;
                int32_t l_441 = 0xAE124F19L;
                uint32_t l_444[3];
                int16_t **l_450 = &l_422;
                int32_t *l_459 = (void*)0;
                int32_t *l_460[6][5] = {{&l_362[0],&l_362[0],&l_362[0],&l_362[0],&l_362[0]},{&l_331,&l_404,&l_404,&l_331,&l_331},{&l_362[0],&l_362[0],&l_362[0],&l_362[0],&l_362[0]},{&l_331,&l_331,&l_404,&l_404,&l_331},{&l_362[0],&l_362[0],&l_362[0],&l_362[0],&l_362[0]},{&l_331,&l_404,&l_404,&l_331,&l_331}};
                const int64_t l_471 = 0xFC248CB65ACCE002LL;
                uint8_t *l_474 = (void*)0;
                int32_t **l_475 = &l_459;
                int i, j;
                for (i = 0; i < 3; i++)
                    l_444[i] = 1UL;
                for (l_88 = 0; (l_88 <= 3); l_88 += 1)
                { 
                    int32_t *l_385 = &g_77;
                    uint16_t *l_403[4][5][2] = {{{&g_284[2][4][1],(void*)0},{&g_284[3][0][1],&g_284[3][0][1]},{(void*)0,&g_284[2][4][1]},{(void*)0,&g_284[2][4][1]},{(void*)0,&g_284[3][0][1]}},{{&g_284[3][0][1],(void*)0},{&g_284[2][4][1],(void*)0},{&g_284[2][4][1],(void*)0},{&g_284[3][0][1],&g_284[3][0][1]},{(void*)0,&g_284[2][4][1]}},{{(void*)0,&g_284[2][4][1]},{(void*)0,&g_284[3][0][1]},{&g_284[3][0][1],(void*)0},{&g_284[2][4][1],(void*)0},{&g_284[2][4][1],(void*)0}},{{&g_284[3][0][1],&g_284[3][0][1]},{(void*)0,&g_284[2][4][1]},{(void*)0,&g_284[2][4][1]},{(void*)0,&g_284[3][0][1]},{&g_284[3][0][1],(void*)0}}};
                    int32_t *l_410 = &l_362[0];
                    int i, j, k;
                    (*l_385) = (safe_lshift_func_uint8_t_u_s(g_212[l_88], 5));
                    (*l_410) |= (l_386 && (safe_mul_func_int16_t_s_s(l_351[5], ((safe_add_func_int16_t_s_s((((((((((((l_386 ^ ((***l_378) = 0xEF27L)) > (((safe_rshift_func_int16_t_s_u(((safe_rshift_func_uint8_t_u_s(((safe_add_func_uint16_t_u_u(((l_353 ^ (safe_lshift_func_uint8_t_u_u(((safe_rshift_func_uint16_t_u_s((safe_mod_func_uint64_t_u_u(((l_404 = g_73[0][2]) && (safe_sub_func_uint64_t_u_u(((safe_add_func_uint16_t_u_u((l_386 <= 18446744073709551612UL), 7UL)) | (*g_235)), (*g_235)))), (*g_235))), l_88)) , l_352), l_409[2][3][3]))) || 6L), l_409[2][3][3])) , g_121), l_386)) & l_72[4][2]), 12)) , (*g_235)) > l_331)) >= l_386) > l_359) != g_311[4][4]) ^ g_77) >= 0xF493L) > 6UL) , (void*)0) != (void*)0) >= (*g_66)), (-1L))) , 0L))));
                }
                if (l_381)
                { 
                    union U0 *l_414 = &g_415;
                    union U0 **l_413 = &l_414;
                    const int32_t l_443 = (-5L);
                    int32_t *l_447 = &l_362[0];
                    (*l_413) = l_411;
                    (*l_447) = ((((g_67 > (l_404 ^ l_386)) && (safe_rshift_func_uint8_t_u_u((safe_lshift_func_uint8_t_u_s((safe_sub_func_uint32_t_u_u(((void*)0 != l_422), (safe_div_func_int16_t_s_s((safe_div_func_uint8_t_u_u(((safe_mod_func_uint8_t_u_u(((safe_mod_func_uint8_t_u_u((safe_rshift_func_int16_t_s_s(((((safe_lshift_func_uint8_t_u_s(((*l_382)--), 6)) , ((safe_add_func_int64_t_s_s(l_404, (((((l_441 = ((*g_235)--)) | g_325) , l_441) , l_442) != &g_277))) || l_386)) != l_443) != l_381), l_381)), (*p_65))) || 0xED181C57L), l_444[1])) , l_445[0][1]), (*p_65))), 0x20A2L)))), l_361)), l_72[1][5]))) | (-1L)) && l_446[3]);
                }
                else
                { 
                    int32_t *l_449 = &l_363[2][3];
                    (*l_449) = (safe_unary_minus_func_int32_t_s((*g_172)));
                    (*l_449) |= (((l_352 <= (l_331 = ((((g_265 = l_450) == (void*)0) , ((((l_409[2][3][3] && ((safe_mul_func_int16_t_s_s((safe_sub_func_int8_t_s_s((-5L), 0UL)), ((safe_mod_func_int32_t_s_s((g_311[4][4] == l_72[2][0]), l_72[2][1])) > g_311[1][1]))) != l_386)) || 1UL) , g_73[1][2]) , (-1L))) == l_381))) != l_446[2]) , l_441);
                }
                ++g_464;
                g_77 = ((safe_rshift_func_int8_t_s_s((0xA1B566AAL & 0UL), ((safe_add_func_uint16_t_u_u(l_72[4][2], (&g_73[1][2] != &g_73[1][2]))) < l_471))) && ((safe_sub_func_int64_t_s_s(l_363[3][4], (-3L))) ^ (*g_172)));
                (*l_475) = ((l_474 != &g_212[2]) , &l_359);
            }
            else
            { 
                uint64_t l_479 = 18446744073709551615UL;
                for (l_331 = 3; (l_331 <= (-19)); l_331 = safe_sub_func_uint64_t_u_u(l_331, 2))
                { 
                    int32_t *l_478 = &l_461[3];
                    (*l_478) = l_72[2][3];
                    l_352 = ((*l_478) = (*g_172));
                    return l_351[5];
                }
                return l_479;
            }
        }
        else
        { 
            int32_t *l_480[5][7][7] = {{{&g_77,&l_361,(void*)0,&l_461[2],&l_461[1],&l_331,&l_461[2]},{&g_280,&l_361,&l_352,&l_461[0],&l_331,&g_48,&g_77},{&l_361,&l_352,(void*)0,&g_48,&l_331,(void*)0,&l_352},{&g_280,&l_461[0],&l_361,(void*)0,&l_363[6][3],&l_352,&l_461[0]},{&g_48,&g_77,&l_352,&l_363[6][3],&l_461[0],&l_361,&l_361},{&l_363[3][5],&l_352,&g_48,&l_352,&l_363[3][5],&g_48,&l_331},{(void*)0,&g_280,&l_331,&l_331,&l_352,(void*)0,&g_48}},{{&l_331,&g_77,&g_77,&g_48,&g_280,&l_461[0],&l_363[3][2]},{(void*)0,&l_331,&l_361,&l_363[6][3],&l_363[6][3],(void*)0,&l_352},{&l_363[3][5],&l_331,&l_352,(void*)0,&l_461[0],&l_331,&g_280},{&g_48,&l_461[1],&l_363[6][3],&l_331,(void*)0,&l_352,(void*)0},{&l_331,&g_48,&g_7,&g_280,&l_352,&g_7,&g_77},{&g_7,&l_331,&l_331,&g_280,&l_361,(void*)0,&l_361},{&g_7,&l_461[1],&l_461[1],&g_7,&g_48,&l_361,&g_280}},{{&l_461[1],&l_352,(void*)0,&l_363[6][3],(void*)0,&l_461[0],&l_352},{&l_331,&l_331,&l_363[3][2],&g_280,&l_461[0],&l_352,&g_280},{&g_7,(void*)0,&l_363[6][3],&l_363[6][3],(void*)0,&g_48,&l_361},{(void*)0,&l_363[3][5],(void*)0,&g_77,&l_331,&g_280,&g_77},{&g_7,&g_77,&g_7,&l_363[6][3],&l_461[1],(void*)0,(void*)0},{&g_7,&l_461[1],&l_461[0],&g_77,&g_280,&g_7,&l_461[0]},{&l_352,&g_7,&l_331,&l_363[6][3],&l_352,&l_352,&l_363[6][3]}},{{&l_363[2][2],&g_280,&l_363[2][2],&g_280,&g_7,&g_7,&l_461[0]},{&l_363[6][3],&l_352,&l_361,&g_48,&l_461[3],&g_7,(void*)0},{&g_7,&g_280,(void*)0,&l_331,&l_461[0],&g_7,&l_461[1]},{&l_461[0],&l_461[2],&g_77,&l_352,(void*)0,&l_352,&l_461[2]},{&g_7,&g_48,&l_363[6][3],&g_77,&l_331,&g_7,&g_48},{&l_363[6][3],(void*)0,&g_7,&l_363[6][3],&g_77,(void*)0,&g_77},{&l_352,&g_77,&l_361,(void*)0,&g_77,&g_280,&l_461[0]}},{{&g_48,&g_7,&l_363[6][3],&g_48,&g_280,&g_48,&l_363[6][3]},{&l_461[0],&l_461[0],&l_461[0],&l_361,&g_48,&l_352,&g_7},{&l_461[0],&l_363[6][3],&l_352,&g_7,&l_361,&l_461[0],&l_363[6][3]},{&g_7,&g_48,&l_331,&g_7,&g_48,&l_361,&l_331},{(void*)0,(void*)0,&l_363[6][3],&g_48,&g_280,(void*)0,&g_48},{&l_331,&l_461[0],&l_352,(void*)0,&g_77,&g_7,&l_331},{&l_461[0],&l_361,(void*)0,&g_280,&g_77,&l_352,&l_461[2]}}};
            int i, j, k;
            g_77 = ((void*)0 != &g_67);
        }
        return l_461[0];
    }
    g_490++;
    if ((safe_div_func_int32_t_s_s((safe_mul_func_int8_t_s_s((g_412.f4 &= (safe_lshift_func_int8_t_s_u((safe_add_func_int8_t_s_s(((*p_65) & (safe_div_func_int64_t_s_s(g_104, 1L))), (safe_lshift_func_int16_t_s_s(((((*l_521) |= (safe_mul_func_int16_t_s_s(((safe_lshift_func_uint8_t_u_s(((safe_lshift_func_int16_t_s_s(0x190FL, ((*g_266) = (safe_lshift_func_int16_t_s_s(((((*l_487) < (((safe_sub_func_int8_t_s_s(g_515, (((*l_516) = (((*p_65) >= (*l_485)) , (void*)0)) != &g_181))) <= g_311[4][4]) , 0xD83A83BA71E108FFLL)) & g_236) == 1L), 8))))) , 3UL), (*g_66))) | g_48), l_518))) >= (*g_235)) == (*l_488)), 2)))), 3))), 0x4BL)), 4294967295UL)))
    { 
        uint8_t *l_527[6] = {&g_322,&g_322,&g_322,&g_322,&g_322,&g_322};
        int16_t ***l_540 = &g_265;
        int32_t l_549 = 0x200B15A4L;
        union U0 *l_576 = &g_577;
        union U0 **l_575[7];
        int32_t l_585 = 0x4C2BE8C4L;
        const int16_t l_586 = 1L;
        int32_t * const *l_595 = &l_481;
        uint32_t *l_635 = &g_515;
        int32_t l_691 = 0x61AD9B21L;
        int32_t l_694 = 0xC06B9881L;
        uint16_t *l_700 = (void*)0;
        int32_t **l_753 = &l_486;
        int16_t ****l_756[3][6] = {{(void*)0,&l_540,&l_540,(void*)0,&l_540,&l_540},{(void*)0,&l_540,&l_540,(void*)0,&l_540,&l_540},{&l_540,&l_540,&l_540,&l_540,&l_540,&l_540}};
        uint32_t l_818[7][4][6] = {{{4294967294UL,0xEE5C1A39L,0x4283D9E8L,4294967294UL,0xB430270CL,0x2421DBD9L},{4294967295UL,4294967294UL,0x4283D9E8L,0x52119EC0L,1UL,4294967294UL},{4294967287UL,0x52119EC0L,0x2421DBD9L,0x7E174BB6L,0UL,4294967293UL},{0x7E174BB6L,0UL,4294967293UL,4294967289UL,1UL,0x7E174BB6L}},{{4294967295UL,4294967295UL,0xBDD8C037L,0xA80F05F9L,0xBDD8C037L,4294967295UL},{0xBDD8C037L,0xA66EBEE7L,4294967294UL,4294967289UL,0xB430270CL,4294967289UL},{1UL,0xBDD8C037L,4294967289UL,1UL,0x1A661B4FL,4294967294UL},{0UL,0xBDD8C037L,4294967294UL,4294967293UL,0xB430270CL,0x57A27F65L}},{{0x7E174BB6L,0xA66EBEE7L,0UL,0x52119EC0L,0xBDD8C037L,4294967287UL},{4294967294UL,4294967295UL,0x2421DBD9L,0x853B3420L,1UL,0UL},{0x52119EC0L,0UL,4294967294UL,4294967294UL,0UL,0x52119EC0L},{4294967295UL,0x52119EC0L,0x19CC2197L,1UL,1UL,4294967295UL}},{{0x0E708650L,4294967294UL,4294967289UL,0x57A27F65L,0xB430270CL,4294967293UL},{0x0E708650L,0xEE5C1A39L,0x57A27F65L,1UL,0xD156C007L,4294967287UL},{4294967295UL,1UL,4294967294UL,4294967294UL,0x2421DBD9L,4294967291UL},{0x52119EC0L,0xA66EBEE7L,0x4283D9E8L,0x853B3420L,0xEE5C1A39L,1UL}},{{4294967294UL,0x52119EC0L,4294967289UL,0x52119EC0L,4294967294UL,0UL},{0x7E174BB6L,1UL,4294967289UL,4294967293UL,0UL,0x7E174BB6L},{0UL,0x341C5B85L,0x0E708650L,1UL,0xBDD8C037L,0x7E174BB6L},{1UL,4294967295UL,4294967289UL,4294967289UL,0x2421DBD9L,0UL}},{{0xBDD8C037L,0xEE5C1A39L,4294967289UL,0xA80F05F9L,0x50DD4656L,1UL},{4294967295UL,0xBDD8C037L,0x4283D9E8L,4294967289UL,4294967291UL,4294967291UL},{0x7E174BB6L,4294967294UL,4294967294UL,0x7E174BB6L,0xEE5C1A39L,4294967287UL},{4294967287UL,0x341C5B85L,0x57A27F65L,0x52119EC0L,1UL,4294967293UL}},{{4294967295UL,4294967294UL,4294967289UL,4294967294UL,1UL,4294967295UL},{4294967294UL,0x341C5B85L,0x19CC2197L,0xA80F05F9L,0xEE5C1A39L,0x52119EC0L},{1UL,4294967294UL,4294967294UL,0x2421DBD9L,4294967291UL,0UL},{0x0E708650L,0xBDD8C037L,0x2421DBD9L,4294967287UL,0x50DD4656L,4294967287UL}}};
        const uint16_t l_832 = 0UL;
        int16_t ****l_857[1][3];
        uint8_t l_887 = 6UL;
        int i, j, k;
        for (i = 0; i < 7; i++)
            l_575[i] = &l_576;
        for (i = 0; i < 1; i++)
        {
            for (j = 0; j < 3; j++)
                l_857[i][j] = &l_540;
        }
lbl_653:
        if ((((safe_mod_func_uint16_t_u_u(65533UL, g_222[0])) , ((void*)0 == &g_212[1])) ^ (((*g_235) = ((safe_mul_func_uint8_t_u_u((*l_487), (--g_212[1]))) != 0UL)) > (safe_rshift_func_int16_t_s_s(0xA0F3L, 13)))))
        { 
            int64_t l_534[6] = {0x255D955E4C3257E3LL,4L,4L,0x255D955E4C3257E3LL,4L,4L};
            int32_t l_542[5][5][5] = {{{0xEAEE49B5L,(-6L),1L,(-5L),1L},{0xFF676EC7L,9L,1L,0x267A7116L,0x2D799A51L},{0x71CB1649L,1L,0L,0x8C8B28DBL,0xC37C15E1L},{0x2D2B7819L,0x0DE7AC40L,0xA4F64A20L,1L,0xA4F64A20L},{1L,1L,(-3L),3L,0xC37C15E1L}},{{1L,0x3F4CF739L,0xA4F64A20L,(-6L),0xF17910B2L},{1L,0x71CB1649L,0L,3L,0L},{0x2D2B7819L,0x3F4CF739L,0x3E419839L,1L,0xF17910B2L},{0x71CB1649L,1L,0L,0x8C8B28DBL,0xC37C15E1L},{0x2D2B7819L,0x0DE7AC40L,0xA4F64A20L,1L,0xA4F64A20L}},{{1L,1L,(-3L),3L,0xC37C15E1L},{1L,0x3F4CF739L,0xA4F64A20L,(-6L),0xF17910B2L},{1L,0x71CB1649L,0L,3L,0L},{0x2D2B7819L,0x3F4CF739L,0x3E419839L,1L,0xF17910B2L},{0x71CB1649L,1L,0L,0x8C8B28DBL,0xC37C15E1L}},{{0x2D2B7819L,0x0DE7AC40L,0xA4F64A20L,1L,0xA4F64A20L},{1L,1L,(-3L),3L,0xC37C15E1L},{1L,0x3F4CF739L,0xA4F64A20L,(-6L),0xF17910B2L},{1L,0x71CB1649L,0L,3L,0L},{0x2D2B7819L,0x3F4CF739L,0x3E419839L,1L,0xF17910B2L}},{{0x71CB1649L,1L,0L,0x8C8B28DBL,0xC37C15E1L},{0x2D2B7819L,0x0DE7AC40L,0xA4F64A20L,1L,0xA4F64A20L},{1L,1L,(-3L),3L,0xC37C15E1L},{1L,0x3F4CF739L,0xA4F64A20L,(-6L),0xF17910B2L},{1L,0x71CB1649L,0L,3L,0L}}};
            int32_t **l_548[2][7];
            int i, j, k;
            for (i = 0; i < 2; i++)
            {
                for (j = 0; j < 7; j++)
                    l_548[i][j] = &l_487;
            }
            for (g_93 = 0; (g_93 <= 3); g_93 += 1)
            { 
                int16_t * volatile * volatile * volatile **l_546 = &g_543;
                int i;
                l_489[g_93] = l_489[g_93];
                (*l_488) &= 0x43A1357DL;
                l_542[3][0][1] = (g_48 = ((0L | (safe_div_func_int16_t_s_s(((((g_104 < l_534[4]) | (((*g_235) = (l_534[4] <= ((safe_mod_func_uint32_t_u_u(((g_464 ^ (safe_unary_minus_func_int16_t_s((safe_mul_func_int16_t_s_s((l_540 == (void*)0), 1L))))) != (*p_65)), 8UL)) , (*g_266)))) , g_541)) < 0x5C4AL) >= g_515), (**g_265)))) & g_490));
                (*l_546) = g_543;
                if (l_547[2])
                    continue;
            }
            g_172 = &g_280;
            (*l_485) = ((l_548[0][4] != (void*)0) && (g_104 , ((*p_65) = (l_549 < (safe_div_func_uint64_t_u_u(((&l_540 != &l_540) & g_48), l_549))))));
        }
        else
        { 
            int8_t l_553 = 0xBDL;
            int64_t *l_554 = &l_72[4][5];
            uint32_t *l_555 = &g_515;
            uint32_t *l_561 = &g_311[4][4];
            int32_t l_584[4][4];
            int i, j;
            for (i = 0; i < 4; i++)
            {
                for (j = 0; j < 4; j++)
                    l_584[i][j] = 1L;
            }
            (*l_481) &= 0x563C6E42L;
            (*l_483) = (+((*l_561) = (((*l_555) = (((*l_488) = ((*l_554) = ((*l_521) = l_553))) | g_463)) , (g_212[1] || (safe_unary_minus_func_int16_t_s(((safe_mod_func_uint16_t_u_u((safe_lshift_func_uint16_t_u_u(((((*g_235) ^= (l_549 ^ l_553)) < l_549) < 0x1C4A62F7L), (*l_483))), 0xF0A5L)) == l_553)))))));
            (*l_485) = ((safe_rshift_func_uint8_t_u_s(((safe_add_func_int32_t_s_s(((((((safe_unary_minus_func_int8_t_s(((((safe_mul_func_uint8_t_u_u((safe_mul_func_int8_t_s_s((((((safe_mod_func_uint64_t_u_u((g_415.f0 & (safe_sub_func_uint8_t_u_u((l_575[6] != l_578), (~((*p_65) = (*g_66)))))), l_549)) < (safe_div_func_int8_t_s_s((l_584[0][0] = l_549), (l_585 = l_553)))) != (*g_235)) , l_553) | g_311[4][4]), 1UL)), g_256.f4)) , 0UL) <= l_549) >= (*g_235)))) <= g_464) || (*g_172)) && l_586) >= l_549) , l_549), g_73[1][2])) != 18446744073709551615UL), 1)) != l_549);
            (*l_483) = (safe_lshift_func_int8_t_s_u((((l_586 , (safe_sub_func_int64_t_s_s(0x3DF24FB6C1C540CALL, 0UL))) > (safe_rshift_func_uint16_t_u_u((l_549 <= (safe_lshift_func_uint8_t_u_s((g_212[1] |= (l_595 == &g_172)), 5))), 8))) || (safe_mod_func_int32_t_s_s((safe_rshift_func_int8_t_s_u(((safe_mul_func_uint16_t_u_u((((((safe_lshift_func_int8_t_s_s((*g_66), (*g_66))) > (*l_483)) && (**l_595)) && (-1L)) >= (*g_172)), l_553)) ^ l_584[0][0]), g_256.f4)), (*g_172)))), (**l_595)));
            for (g_490 = 0; (g_490 > 14); g_490++)
            { 
                uint64_t l_606 = 4UL;
                l_606--;
                return l_606;
            }
        }
        if ((**l_595))
        { 
            int64_t l_613 = 0xB3119ABA74D19CB0LL;
            uint32_t *l_638 = &g_311[1][5];
            int32_t * const **l_648 = (void*)0;
            uint16_t l_678 = 0xAF96L;
            int32_t *l_680[3][6][7] = {{{&l_363[6][3],&g_280,&g_280,&l_363[6][3],&l_585,(void*)0,&l_361},{&g_48,&l_363[6][1],&l_331,&g_77,&l_363[5][0],&l_363[5][0],&g_77},{&g_77,(void*)0,&g_77,&l_361,&g_48,(void*)0,(void*)0},{&g_77,(void*)0,&g_280,&l_547[2],&g_48,&g_77,&l_363[6][3]},{&g_280,&l_585,&g_48,&g_77,&l_331,(void*)0,&g_280},{&g_7,&l_363[5][0],(void*)0,&g_280,(void*)0,&l_363[5][0],&g_7}},{{&l_361,&g_48,&l_363[4][2],&l_585,&g_280,(void*)0,&l_331},{&l_549,&g_48,&l_547[2],&l_363[6][1],&g_77,&l_585,&g_48},{&l_361,&l_331,&l_363[4][2],(void*)0,&g_280,&l_361,&g_280},{&l_547[2],(void*)0,(void*)0,&l_547[2],&g_280,&l_361,&l_549},{&g_48,&g_280,&g_48,&l_547[0],&l_361,&l_363[6][3],&g_48},{&l_549,&l_549,&l_363[6][3],&l_361,&g_77,(void*)0,&l_585}},{{&l_363[4][2],&l_361,&l_363[6][3],&g_77,&g_77,&l_363[6][3],&l_361},{&l_549,&g_7,(void*)0,&g_48,&g_48,&l_549,(void*)0},{&l_331,&g_280,(void*)0,&l_363[6][3],&l_363[6][3],(void*)0,&g_77},{&l_363[6][1],&g_77,&l_585,&g_48,&l_361,&l_331,&l_331},{&l_361,&g_77,(void*)0,&g_77,&l_361,&g_48,(void*)0},{&g_280,&g_48,&l_547[2],&l_361,&l_585,&l_331,&g_48}}};
            int i, j, k;
            for (l_518 = 0; (l_518 <= 1); l_518 += 1)
            { 
                uint32_t l_620 = 4294967295UL;
                int32_t l_626[3][5][5] = {{{(-1L),0x89C15BFEL,0xCEEC07C7L,2L,0x6752B76DL},{(-1L),1L,0x8B7AB02CL,1L,1L},{(-1L),0x6DB6D192L,(-1L),(-1L),0x6DB6D192L},{(-1L),1L,1L,0x8B7AB02CL,1L},{(-1L),0x6752B76DL,2L,0xCEEC07C7L,0x89C15BFEL}},{{(-1L),0x89C15BFEL,0xCEEC07C7L,2L,0x6752B76DL},{(-1L),1L,0x8B7AB02CL,1L,1L},{(-1L),0x6DB6D192L,(-1L),(-1L),0x6DB6D192L},{(-1L),1L,1L,0x8B7AB02CL,1L},{(-1L),0x6752B76DL,2L,0xCEEC07C7L,0x89C15BFEL}},{{(-1L),0x89C15BFEL,0xCEEC07C7L,2L,0x6752B76DL},{(-1L),1L,0x8B7AB02CL,1L,1L},{(-1L),0x6DB6D192L,(-1L),(-1L),0x6DB6D192L},{(-1L),1L,1L,0x8B7AB02CL,1L},{(-1L),0x6752B76DL,2L,0xCEEC07C7L,0x89C15BFEL}}};
                uint32_t **l_636 = &l_635;
                uint32_t **l_639 = (void*)0;
                uint32_t **l_640 = &l_638;
                volatile union U0 **l_644 = &g_642;
                int i, j, k;
            }
            for (l_549 = 0; (l_549 <= 3); l_549 += 1)
            { 
                union U0 *l_651 = &g_652;
                int8_t l_677 = 0x11L;
                int32_t *l_683 = (void*)0;
                int32_t **l_684 = &l_680[1][4][4];
                int32_t l_688[1][6];
                uint16_t l_708[4] = {1UL,1UL,1UL,1UL};
                int i, j;
                for (i = 0; i < 1; i++)
                {
                    for (j = 0; j < 6; j++)
                        l_688[i][j] = (-1L);
                }
                if (g_212[l_549])
                { 
                    l_651 = l_649;
                    if (g_412.f4)
                        goto lbl_653;
                    g_280 ^= (&g_284[2][4][1] != &g_284[2][4][1]);
                    if (g_212[l_549])
                        continue;
                    if ((*g_172))
                        continue;
                }
                else
                { 
                    uint32_t **l_656[2][5];
                    int32_t l_673 = (-1L);
                    int32_t **l_679[3][2];
                    int i, j;
                    for (i = 0; i < 2; i++)
                    {
                        for (j = 0; j < 5; j++)
                            l_656[i][j] = (void*)0;
                    }
                    for (i = 0; i < 3; i++)
                    {
                        for (j = 0; j < 2; j++)
                            l_679[i][j] = &l_489[1];
                    }
                    (*l_482) ^= (safe_mod_func_uint16_t_u_u((l_638 == (l_637 = &g_311[0][2])), (safe_mod_func_int64_t_s_s(((safe_mul_func_int8_t_s_s(0xE1L, (safe_add_func_int8_t_s_s(((((*l_483) = (safe_add_func_int64_t_s_s((safe_mod_func_int8_t_s_s((l_678 = (g_627 != ((safe_div_func_int64_t_s_s(((safe_rshift_func_int8_t_s_u((safe_div_func_uint32_t_u_u((l_673 <= ((**l_595) = (1L != (safe_lshift_func_int16_t_s_u(((g_676[1] = &g_515) == &g_464), 8))))), 4294967290UL)), g_212[l_549])) || 0x21CCL), g_222[2])) < l_677))), (-1L))), 0x3DCA4C07D12DB45BLL))) , g_256.f0) == (*p_65)), (*l_485))))) || l_673), (*g_235)))));
                    if ((*g_172))
                        break;
                    l_680[2][2][0] = (void*)0;
                    if ((*g_172))
                        continue;
                }
                (*l_684) = ((safe_lshift_func_int8_t_s_s((*p_65), 4)) , l_683);
                (*l_481) = (-1L);
                for (g_67 = 0; (g_67 <= 6); g_67 += 1)
                { 
                    union U0 **l_687[7] = {&l_649,&l_649,&l_649,&l_649,&l_649,&l_649,&l_649};
                    uint16_t *l_707 = &l_678;
                    int i, j;
                    (*l_488) = ((((&g_212[1] == (void*)0) > l_363[(l_549 + 1)][l_549]) ^ l_363[(l_549 + 2)][g_67]) < (safe_lshift_func_uint16_t_u_u((&l_576 != (((*l_635) = (**l_595)) , l_687[5])), l_363[(l_549 + 2)][g_67])));
                    g_695[2][1][0]++;
                    (*l_482) |= (safe_sub_func_int16_t_s_s((&g_284[2][4][1] != l_700), (safe_rshift_func_uint8_t_u_u((safe_mul_func_uint8_t_u_u(3UL, ((safe_lshift_func_int8_t_s_s((((((void*)0 != l_707) , l_363[(l_549 + 1)][l_549]) , (((l_363[(l_549 + 1)][l_549] & 1UL) ^ 0x21B054E2E740D2FBLL) , l_708[3])) | (**l_595)), 5)) , 6UL))), 7))));
                }
            }
        }
        else
        { 
            uint64_t l_746[2][4][2] = {{{0x14CEF3810BDF8CE8LL,18446744073709551614UL},{4UL,18446744073709551614UL},{0x14CEF3810BDF8CE8LL,18446744073709551614UL},{4UL,18446744073709551614UL}},{{0x14CEF3810BDF8CE8LL,18446744073709551614UL},{4UL,18446744073709551614UL},{0x14CEF3810BDF8CE8LL,18446744073709551614UL},{4UL,18446744073709551614UL}}};
            int16_t ****l_752 = &l_540;
            int i, j, k;
            for (g_464 = 0; (g_464 < 44); g_464++)
            { 
                int8_t **l_747 = (void*)0;
                int8_t **l_748[5];
                uint16_t *l_749 = &g_284[2][4][1];
                int32_t l_750 = 0xA26D010AL;
                const int32_t l_751 = 0x1A2EC8B1L;
                int i;
                for (i = 0; i < 5; i++)
                    l_748[i] = (void*)0;
                (*l_481) = (safe_mul_func_uint16_t_u_u((safe_add_func_uint32_t_u_u((~((safe_add_func_uint32_t_u_u(((safe_add_func_uint8_t_u_u(2UL, 0x27L)) , ((((*g_266) = ((safe_lshift_func_uint16_t_u_u((safe_mul_func_int8_t_s_s((safe_rshift_func_int8_t_s_u((((safe_add_func_uint64_t_u_u(((*g_235) = ((**l_595) >= (safe_mul_func_int8_t_s_s(0xFCL, (safe_sub_func_int16_t_s_s((safe_div_func_uint8_t_u_u(((l_750 = (safe_add_func_int8_t_s_s((safe_add_func_int16_t_s_s(0L, (safe_lshift_func_uint16_t_u_s(((*l_749) |= ((p_65 = ((((((safe_mul_func_uint16_t_u_u((safe_sub_func_int32_t_s_s((~(g_67 | (~0UL))), 0UL)), 0xBFD3L)) <= l_746[0][0][0]) & (*l_488)) & (**l_595)) ^ l_746[1][0][1]) , (void*)0)) != &g_67)), 13)))), (*g_66)))) > l_751), (**l_595))), 0x4389L)))))), l_751)) , l_750) <= 0x849B51A74C389B4ALL), 6)), 6L)), l_746[0][0][0])) && (*g_66))) > l_751) && (**l_595))), (*l_487))) , (*g_235))), 0x3D66BEC8L)), g_464));
                if ((*g_172))
                    break;
                return (**l_595);
            }
            (*l_481) |= (((*l_752) = l_540) != &g_545[2]);
        }
        (*l_753) = (void*)0;
        (*l_484) &= ((safe_rshift_func_uint8_t_u_u(((((&g_284[4][4][2] == l_700) , ((((((void*)0 == l_756[0][1]) || ((*l_481) = (*l_483))) | (((safe_sub_func_int16_t_s_s(l_759[1], (safe_div_func_uint8_t_u_u(0x18L, 0xA1L)))) == (*l_487)) > 0UL)) , (void*)0) != (void*)0)) | l_762) , (*l_485)), (*l_485))) , (*g_172));
        for (g_121 = 0; (g_121 <= 2); g_121 += 1)
        { 
            int32_t ***l_765 = &l_753;
            uint32_t l_777 = 6UL;
            union U0 *l_778 = &g_779;
            int32_t l_780 = (-1L);
            int8_t l_835 = 0x49L;
            uint32_t l_862 = 4UL;
            uint16_t *l_870 = &g_284[2][4][1];
            int16_t l_874 = (-7L);
            uint16_t l_900[3];
            int32_t l_904 = 0x74ACC9A7L;
            uint16_t l_908 = 0x3539L;
            int i;
            for (i = 0; i < 3; i++)
                l_900[i] = 0UL;
            g_77 |= (l_777 = (safe_lshift_func_uint8_t_u_u(((((*l_765) = &l_485) != (void*)0) == (((safe_mod_func_int64_t_s_s((((safe_div_func_uint16_t_u_u(l_759[(g_121 + 1)], (safe_sub_func_uint32_t_u_u((safe_rshift_func_int16_t_s_s((**l_595), 10)), 0UL)))) && (((((**l_595) , (safe_div_func_int64_t_s_s(g_490, (*g_235)))) && (*g_66)) <= l_776) < 0x0A257D4CDA090583LL)) , 0x7E50D1C1F7AA88A3LL), (-8L))) > (**l_595)) != g_515)), 7)));
            if ((g_642 != l_778))
            { 
                return l_780;
            }
            else
            { 
                uint16_t **l_810[1][1];
                int32_t l_817 = 0x0F14125FL;
                int8_t l_840 = 0xB3L;
                int16_t *****l_856 = &l_756[1][3];
                int16_t * volatile * volatile * volatile **l_863 = &g_543;
                int i, j;
                for (i = 0; i < 1; i++)
                {
                    for (j = 0; j < 1; j++)
                        l_810[i][j] = (void*)0;
                }
                (*l_753) = &l_547[1];
                if ((!(safe_add_func_int64_t_s_s(((*l_521) = (((safe_div_func_int32_t_s_s((0UL < (safe_mod_func_int32_t_s_s(((*l_484) ^= (((safe_div_func_uint16_t_u_u((safe_lshift_func_int16_t_s_u((safe_mul_func_int8_t_s_s((safe_add_func_uint16_t_u_u(((((((g_652.f4 ^= (+((((((safe_lshift_func_int8_t_s_u((((~((!(safe_div_func_int16_t_s_s((safe_mul_func_int16_t_s_s(((((safe_unary_minus_func_int64_t_s((((l_700 = l_422) == &g_284[5][1][1]) || (((safe_lshift_func_uint8_t_u_u(g_364, 1)) , (void*)0) != (void*)0)))) ^ ((**l_595) ^= (safe_mul_func_uint8_t_u_u(((safe_lshift_func_int8_t_s_u(((*l_483) , l_817), g_311[4][4])) & (***l_765)), 0xBEL)))) <= 0x52D7L) , (**g_265)), (**l_753))), (**g_265)))) , (*g_66))) & l_817) , l_817), l_818[6][2][2])) , l_817) && 0L) == (**l_753)) == (***l_765)) > g_412.f4))) | g_222[2]) >= 1L) , (*l_485)) != (*g_235)) | 0x7B3AL), 0x0BEAL)), 0x9EL)), 0)), l_817)) == 4294967295UL) , (***l_765))), 0xF5A78C8BL))), 2UL)) == (***l_765)) || (**l_753))), (*g_235)))))
                { 
                    int16_t l_821 = (-1L);
                    uint8_t *l_824 = &g_212[1];
                    int32_t l_833 = 0xA3A7E09EL;
                    int32_t l_834 = (-1L);
                    (*l_482) |= 3L;
                    (*l_487) = (safe_sub_func_uint32_t_u_u((((p_65 != p_65) , (((l_821 < (*g_235)) || (((**l_753) ^ (((void*)0 != &g_543) , l_821)) == l_821)) > (-7L))) ^ (***l_765)), (*g_172)));
                    (*l_487) |= (safe_mod_func_uint8_t_u_u(249UL, (g_236 & ((((l_824 == p_65) , ((safe_lshift_func_uint8_t_u_u(5UL, 0)) , (safe_mul_func_int8_t_s_s((l_834 ^= (safe_mod_func_int16_t_s_s(((0x91L > ((+(((**l_595) , (void*)0) != &g_365)) ^ l_832)) , 0L), l_833))), (***l_765))))) > l_821) , g_73[1][2]))));
                    (**l_595) &= (l_835 <= ((255UL > (safe_mul_func_int8_t_s_s((*g_66), (safe_add_func_int8_t_s_s(l_840, (((safe_lshift_func_int8_t_s_u((safe_rshift_func_int16_t_s_u(((***l_765) = (safe_div_func_int8_t_s_s((safe_rshift_func_int16_t_s_s((*g_266), 4)), (***l_765)))), g_412.f4)), g_693[3])) && 0UL) < g_7)))))) <= (*g_266)));
                }
                else
                { 
                    return l_817;
                }
                (*l_487) |= ((*l_481) = (safe_div_func_uint32_t_u_u((safe_sub_func_int64_t_s_s((+((safe_lshift_func_uint16_t_u_s((l_817 >= ((l_862 = ((g_543 == (l_857[0][1] = ((*l_856) = (void*)0))) | (safe_rshift_func_uint8_t_u_u(((**l_753) = ((l_817 > (***l_765)) || (safe_add_func_int64_t_s_s(g_356[0][0][0], 0xBF1455342A3C5940LL)))), 1)))) | (*l_482))), 8)) == (-1L))), 0xEC419B02CBE2AC29LL)), (**l_595))));
                l_863 = (g_650.f0 , &g_543);
            }
            g_280 |= ((((((*l_483) ^= (((***l_765) , (safe_sub_func_int8_t_s_s(1L, (safe_lshift_func_int8_t_s_u((-1L), 1))))) | (safe_sub_func_uint16_t_u_u(((*l_870) |= 0xD58FL), (!((safe_lshift_func_uint16_t_u_s((***l_765), 6)) >= (((***l_765) <= ((&g_73[1][2] == l_522[0]) != (**l_753))) , (***l_765)))))))) && l_874) <= 0x429D6D3CDD0013A8LL) || (*l_482)) <= (-1L));
            (*l_488) = (**l_595);
            for (l_780 = 0; (l_780 <= 1); l_780 += 1)
            { 
                return (*l_483);
            }
            for (g_274 = 2; (g_274 >= 0); g_274 -= 1)
            { 
                uint16_t l_886 = 5UL;
                int32_t l_903 = 0x623C1C00L;
                int32_t l_905 = 0L;
                int32_t l_906 = 1L;
            }
        }
    }
    else
    { 
        uint16_t *l_912[2][5][2] = {{{&g_365,&g_284[2][4][1]},{&g_284[4][0][1],&g_365},{&g_284[2][4][1],&g_365},{(void*)0,(void*)0},{&g_284[4][0][1],(void*)0}},{{(void*)0,&g_365},{&g_284[2][4][1],&g_365},{&g_284[4][0][1],&g_284[2][4][1]},{&g_365,&g_365},{&g_365,&g_284[2][4][1]}}};
        int32_t l_922 = 0x63E60609L;
        int64_t *l_944[6][2] = {{&g_462,(void*)0},{&g_462,(void*)0},{&g_462,(void*)0},{&g_462,(void*)0},{&g_462,(void*)0},{&g_462,(void*)0}};
        int32_t **l_969 = &l_485;
        uint64_t **l_991 = &g_235;
        int64_t l_992[6][3] = {{0x44A8413158CB890FLL,0x0F2DBF79A86AFFB6LL,0x44A8413158CB890FLL},{0x44A8413158CB890FLL,0x0F2DBF79A86AFFB6LL,0x44A8413158CB890FLL},{0x44A8413158CB890FLL,0x44A8413158CB890FLL,0xBC7182AA5471BE8ELL},{0xBC7182AA5471BE8ELL,0x44A8413158CB890FLL,0xBC7182AA5471BE8ELL},{0xBC7182AA5471BE8ELL,0x44A8413158CB890FLL,0xBC7182AA5471BE8ELL},{0xBC7182AA5471BE8ELL,0x44A8413158CB890FLL,0xBC7182AA5471BE8ELL}};
        int32_t l_994 = 0xB7672C4AL;
        int32_t l_995 = (-1L);
        int16_t ***l_1016[4] = {(void*)0,(void*)0,(void*)0,(void*)0};
        int32_t l_1025[4][7][1] = {{{5L},{0x5072A584L},{0x92672057L},{0x5072A584L},{5L},{0x4A9A08B3L},{5L}},{{0x5072A584L},{0x92672057L},{0x5072A584L},{5L},{0x4A9A08B3L},{5L},{0x5072A584L}},{{0x92672057L},{0x5072A584L},{5L},{0x4A9A08B3L},{5L},{0x5072A584L},{0x92672057L}},{{0x5072A584L},{5L},{0x4A9A08B3L},{5L},{0x5072A584L},{0x92672057L},{0x5072A584L}}};
        int16_t l_1050 = 0L;
        int32_t ****l_1077 = &l_973;
        int16_t *l_1164 = &g_463;
        int8_t l_1183 = 0x4AL;
        uint8_t l_1205 = 0x88L;
        int16_t l_1208 = 0xDAB1L;
        uint16_t l_1210 = 1UL;
        int64_t l_1213 = 1L;
        int16_t l_1220 = 0x5191L;
        int32_t l_1231[4];
        uint16_t l_1232[7];
        int i, j, k;
        for (i = 0; i < 4; i++)
            l_1231[i] = 0L;
        for (i = 0; i < 7; i++)
            l_1232[i] = 0UL;
        if (((g_365++) ^ (safe_sub_func_uint64_t_u_u(((~(safe_sub_func_int32_t_s_s((*l_481), ((g_66 = (void*)0) == (p_65 = p_65))))) == (0xB3L | ((0x761592D0358CD0BDLL & ((safe_rshift_func_uint16_t_u_u(2UL, 5)) , (*g_235))) == l_922))), 0x812FE0A0900F0EFCLL))))
        { 
            int16_t ***l_925 = (void*)0;
            int16_t ****l_924 = &l_925;
            int16_t *****l_923 = &l_924;
            int32_t l_934 = 0xD0722B9CL;
            int32_t ***l_972[4] = {&l_969,&l_969,&l_969,&l_969};
            uint32_t l_997[4];
            int i;
            for (i = 0; i < 4; i++)
                l_997[i] = 0xA15CB2CEL;
            (*l_483) = (l_922 |= (&g_543 != l_923));
            for (g_364 = 1; (g_364 >= 0); g_364 -= 1)
            { 
                uint64_t ***l_939 = (void*)0;
                uint64_t ***l_940 = (void*)0;
                uint64_t **l_942[2][2];
                uint64_t ***l_941[2];
                int32_t ****l_975[6][4] = {{(void*)0,&l_972[2],(void*)0,&l_972[3]},{&l_972[2],&l_972[2],&l_972[2],&l_972[3]},{&l_972[2],(void*)0,(void*)0,&l_972[2]},{(void*)0,&l_972[3],(void*)0,&l_972[3]},{&l_972[2],&l_972[2],&l_972[2],&l_972[2]},{&l_972[2],(void*)0,(void*)0,&l_972[2]}};
                int16_t *l_984[1];
                int i, j;
                for (i = 0; i < 2; i++)
                {
                    for (j = 0; j < 2; j++)
                        l_942[i][j] = &g_235;
                }
                for (i = 0; i < 2; i++)
                    l_941[i] = &l_942[0][1];
                for (i = 0; i < 1; i++)
                    l_984[i] = &g_463;
            }
        }
        else
        { 
            int16_t ***l_1007 = &g_265;
            int16_t ****l_1006 = &l_1007;
            uint64_t ***l_1010[2];
            int32_t l_1015 = 0xAA7E1794L;
            int32_t * const l_1019 = &g_996[0];
            uint64_t l_1043 = 0x54377CAEE48E2A5ELL;
            int16_t l_1046 = 0x75CEL;
            int32_t l_1049 = 0x0A0D2BB3L;
            int32_t l_1051 = 0x933B2242L;
            int32_t l_1056 = (-4L);
            int32_t l_1057 = 9L;
            uint8_t l_1058 = 0xD5L;
            int i;
            for (i = 0; i < 2; i++)
                l_1010[i] = &l_991;
            if (((safe_mul_func_uint8_t_u_u((((safe_mod_func_int8_t_s_s((safe_mod_func_uint64_t_u_u(((((((*l_1006) = &g_265) == (((*l_482) >= (safe_lshift_func_int16_t_s_u(((((g_462 &= ((*l_521) = (((((l_1011[3] = &g_235) == (l_1012[2] = &g_235)) || ((((((*g_172) && ((safe_add_func_uint32_t_u_u((**l_969), (**l_969))) >= 0xC45EL)) > 0x5BED7849L) , l_1015) || (*g_235)) <= (**l_969))) <= (**l_969)) & (*l_483)))) || (*l_485)) , (*l_484)) < (*p_65)), 3))) , l_1016[0])) ^ 18446744073709551615UL) & (**l_969)) & g_693[3]), (*l_481))), 0xA4L)) == (*p_65)) | (*g_235)), l_1015)) | (*l_487)))
            { 
                int8_t l_1021 = 0xECL;
                int32_t l_1022 = 0xA25E73A5L;
                int32_t l_1023 = 1L;
                int32_t l_1024 = 8L;
                int32_t l_1026 = 0xF96C7072L;
                (*l_974) = (void*)0;
                for (l_922 = 0; (l_922 == 6); l_922 = safe_add_func_uint16_t_u_u(l_922, 5))
                { 
                    int32_t **l_1020 = &l_485;
                    int32_t l_1027 = 9L;
                    (*l_1020) = l_1019;
                    g_77 = (**l_1020);
                    g_1028++;
                    return (**l_969);
                }
            }
            else
            { 
                int32_t l_1031 = 0xA76BC648L;
                int32_t l_1047 = 0xE56E69B2L;
                int32_t l_1048 = 0xC3C1FA0CL;
                int32_t l_1052 = 0L;
lbl_1045:
                for (l_922 = 0; (l_922 >= 0); l_922 -= 1)
                { 
                    int32_t l_1038 = 0x8625C0E7L;
                    int32_t ****l_1044 = &l_973;
                    int i;
                    (**l_969) = ((*l_1019) >= (*l_485));
                    if (l_1031)
                        break;
                    l_1043 &= ((--(*l_637)) ^ (((**g_943) ^ (safe_add_func_uint16_t_u_u(((*l_1019) = (safe_mod_func_uint32_t_u_u((((l_1038 , (*l_1019)) , (*l_1019)) <= (safe_div_func_int32_t_s_s((safe_rshift_func_int8_t_s_s((0x021ABECAL != (&l_974 != &l_969)), 2)), (*g_172)))), 0x09B36389L))), 0L))) <= l_1031));
                    (*l_1044) = &l_969;
                    if (g_325)
                        goto lbl_1230;
                    if (l_1031)
                        goto lbl_1045;
                    g_996[0] = ((**l_969) = (***l_973));
                }
                (*l_485) = (**l_969);
                if (g_277)
                    goto lbl_1045;
                g_1053[5][0][2]--;
            }
            --l_1058;
            if ((+(safe_sub_func_uint32_t_u_u((g_284[0][3][0] & ((*l_516) == ((1L ^ ((safe_rshift_func_int16_t_s_u((safe_add_func_int32_t_s_s((((((((*l_488) ^ ((safe_div_func_int16_t_s_s((**g_265), g_695[2][1][0])) == (~0xB389L))) > 1L) | (**l_969)) , 0L) != (**l_969)) != g_515), (**l_969))), 6)) == (**l_969))) , (void*)0))), (-7L)))))
            { 
                uint8_t l_1082 = 251UL;
                int32_t l_1094 = 0L;
                if ((safe_sub_func_uint8_t_u_u(((((safe_sub_func_uint64_t_u_u((g_356[2][3][1] = ((*g_235) = (safe_div_func_int8_t_s_s(((void*)0 != l_1077), (safe_lshift_func_uint8_t_u_s(((g_284[2][4][1] | ((safe_add_func_int32_t_s_s(((*l_485) = l_1082), ((void*)0 == p_65))) != ((*g_266) <= (*l_1019)))) ^ 0x2452L), g_689)))))), g_415.f4)) == l_1083) <= 18446744073709551610UL) , g_580.f0), 0L)))
                { 
                    uint64_t l_1084 = 18446744073709551613UL;
                    const int32_t * const  volatile ** volatile **l_1090 = (void*)0;
                    const int32_t * const  volatile ** volatile **l_1091 = &g_1087;
                    g_172 = (void*)0;
                    l_1084--;
                    (*l_1091) = g_1087;
                }
                else
                { 
                    int16_t *****l_1092 = (void*)0;
                    int16_t *****l_1093 = &l_1006;
                    l_1094 = (((*l_1093) = &l_1016[2]) == g_543);
                    (***l_1077) = &l_1057;
                }
            }
            else
            { 
                uint64_t l_1113[5][1][2] = {{{0xC66BCA99AA0BC022LL,0xC66BCA99AA0BC022LL}},{{0xC66BCA99AA0BC022LL,0xC66BCA99AA0BC022LL}},{{0xC66BCA99AA0BC022LL,0xC66BCA99AA0BC022LL}},{{0xC66BCA99AA0BC022LL,0xC66BCA99AA0BC022LL}},{{0xC66BCA99AA0BC022LL,0xC66BCA99AA0BC022LL}}};
                int i, j, k;
                for (l_1049 = 0; (l_1049 <= 3); l_1049 += 1)
                { 
                    int i;
                    (*l_488) = (safe_div_func_uint16_t_u_u(0x3B48L, ((((g_256.f4 = (safe_mod_func_int32_t_s_s((((safe_add_func_int8_t_s_s(((*p_65) = ((safe_rshift_func_int8_t_s_s((safe_lshift_func_uint8_t_u_u((safe_sub_func_uint64_t_u_u(((**g_943) = g_693[l_1049]), (safe_sub_func_int64_t_s_s(((safe_lshift_func_int16_t_s_u((((safe_mod_func_int32_t_s_s(((**g_265) >= (g_693[l_1049] , 0xEFA0L)), (*l_484))) , 4294967290UL) & 0UL), (**l_969))) , l_1113[2][0][1]), g_779.f0)))), 5)), 4)) || (*g_172))), l_1113[0][0][0])) <= (*l_1019)) ^ 8L), 0x969F2211L))) < l_1113[1][0][1]) > (*g_172)) | (*g_266))));
                    return g_693[l_1049];
                }
                if ((safe_unary_minus_func_int32_t_s(((((*l_521) = (safe_div_func_int16_t_s_s(l_1113[3][0][1], ((safe_mod_func_uint8_t_u_u(((((**g_1089) & (**l_969)) < 0xB37BC9E9BDB33B14LL) , g_280), (*l_487))) | (safe_div_func_uint64_t_u_u(l_1113[2][0][1], (**g_943))))))) > (*g_235)) == 6UL))))
                { 
                    (*l_974) = &g_996[0];
                    (**l_974) &= (((safe_rshift_func_int16_t_s_s(0xEB0CL, 10)) , g_1028) , l_1113[1][0][1]);
                    (*l_1019) = (*g_172);
                    return (*l_487);
                }
                else
                { 
                    int32_t l_1125 = 0xDE452376L;
                    uint32_t *l_1132 = (void*)0;
                    uint32_t *l_1133 = &g_695[3][1][3];
                    (*l_578) = (*l_578);
                    (*l_481) = (((*l_637)--) & l_1125);
                    (*l_488) |= (((~(safe_rshift_func_int16_t_s_u((**l_969), 7))) ^ ((*l_1019) = 0x236B46CE0D31BC91LL)) , ((safe_mul_func_int64_t_s_s((**l_969), (l_1113[2][0][1] <= (((((**g_943) == (safe_unary_minus_func_uint32_t_u((((*l_1133) ^= (((*l_1019) , l_1113[2][0][1]) < l_1125)) , g_1134)))) , (*l_487)) >= g_996[0]) ^ (*g_172))))) , 0x5A850004L));
                }
            }
            (*l_974) = &g_48;
        }
lbl_1229:
        for (l_632 = 0; (l_632 <= 3); l_632 += 1)
        { 
            int32_t l_1137 = 0xFA59BBCFL;
            int32_t l_1142 = 5L;
            uint32_t * const *l_1160[7][1] = {{&g_676[1]},{&l_637},{&g_676[1]},{&l_637},{&g_676[1]},{&l_637},{&g_676[1]}};
            uint32_t l_1169[5][5][5] = {{{1UL,18446744073709551615UL,18446744073709551615UL,0xE899D1CAL,0UL},{0UL,0x6DEE65ECL,0UL,0xD7EA784AL,18446744073709551615UL},{0xF8D51A82L,0xFD5096F8L,18446744073709551615UL,0UL,0x58408C5AL},{18446744073709551615UL,0xEEDF582DL,18446744073709551615UL,0xEEDF582DL,18446744073709551615UL},{0xB996DC9AL,0x84C851B2L,0UL,1UL,0xD0C12DA9L}},{{0xEEDF582DL,7UL,18446744073709551615UL,0x7CDA1888L,3UL},{7UL,0UL,18446744073709551615UL,0x84C851B2L,0xD0C12DA9L},{0x7F8A140EL,0x7CDA1888L,18446744073709551615UL,0xD0C12DA9L,18446744073709551615UL},{0xD0C12DA9L,0xE899D1CAL,0x8439494BL,0x5CD74E05L,0x58408C5AL},{18446744073709551615UL,0xE899D1CAL,0xE899D1CAL,18446744073709551615UL,18446744073709551615UL}},{{0UL,0x7CDA1888L,18446744073709551615UL,0x7F8A140EL,0UL},{3UL,0UL,0xEEDF582DL,0x7BACD1E7L,0x8439494BL},{0x5CD74E05L,7UL,0x58408C5AL,0x7F8A140EL,0xEEDF582DL},{0xE899D1CAL,0x84C851B2L,3UL,18446744073709551615UL,18446744073709551615UL},{0x6DEE65ECL,0xEEDF582DL,0xC81842F5L,0x5CD74E05L,0x5CD74E05L}},{{0x6DEE65ECL,0xFD5096F8L,0x6DEE65ECL,0xD0C12DA9L,0xEBC92A44L},{0xE899D1CAL,0x6DEE65ECL,0x7BACD1E7L,0x84C851B2L,1UL},{0x5CD74E05L,18446744073709551615UL,0xEBC92A44L,0x7CDA1888L,0xF8D51A82L},{3UL,0xC81842F5L,0x7BACD1E7L,1UL,1UL},{0UL,0xEBC92A44L,0x6DEE65ECL,0xEEDF582DL,0xC81842F5L}},{{18446744073709551615UL,18446744073709551615UL,0xC81842F5L,18446744073709551615UL,18446744073709551615UL},{1UL,1UL,18446744073709551615UL,7UL,0xF8D51A82L},{0xE899D1CAL,7UL,0xEBC92A44L,0x5CD74E05L,0xFD5096F8L},{18446744073709551615UL,0xD0C12DA9L,1UL,0x6DEE65ECL,0x58408C5AL},{1UL,7UL,0UL,0xEBC92A44L,0x6DEE65ECL}}};
            int32_t l_1172 = 0x123A4ADFL;
            int32_t l_1173 = 0xF174C073L;
            int32_t l_1180 = 1L;
            int32_t l_1182[1];
            int32_t l_1185 = (-1L);
            int8_t l_1186 = (-1L);
            int32_t l_1188 = 1L;
            int16_t l_1190 = 3L;
            uint16_t l_1192 = 1UL;
            int16_t ****l_1195[3][1];
            int32_t l_1204 = 1L;
            int i, j, k;
            for (i = 0; i < 1; i++)
                l_1182[i] = 0xE6FE4F33L;
            for (i = 0; i < 3; i++)
            {
                for (j = 0; j < 1; j++)
                    l_1195[i][j] = &l_1016[0];
            }
            for (g_462 = 3; (g_462 >= 0); g_462 -= 1)
            { 
                union U0 *l_1135 = &g_1136;
                int32_t l_1175 = 0L;
                int32_t l_1176 = 4L;
                int32_t l_1177 = 0L;
                int32_t l_1178 = (-3L);
                int32_t l_1179 = 0L;
                int32_t l_1181[4];
                int8_t l_1187 = 0x71L;
                int32_t l_1191 = 0x49957FFFL;
                int i;
                for (i = 0; i < 4; i++)
                    l_1181[i] = 0xAFF7CD15L;
                l_759[g_462] = ((**l_974) | (*p_65));
                if (l_759[g_462])
                    continue;
                for (g_67 = 4; (g_67 >= 0); g_67 -= 1)
                { 
                    (*l_578) = l_1135;
                    if (l_1137)
                        break;
                    l_1137 |= l_759[g_462];
                }
                if ((safe_div_func_int8_t_s_s((safe_lshift_func_uint16_t_u_u(l_1142, (l_1137 = (((*g_235) <= (safe_rshift_func_int16_t_s_s((+0x73L), (safe_mul_func_uint16_t_u_u(0x253DL, (safe_mod_func_uint16_t_u_u(((((*l_521) ^= 0L) <= (safe_add_func_uint8_t_u_u(((*l_487) | (g_356[0][0][0]--)), g_779.f0))) || 1L), l_1142))))))) | (*g_235))))), 1L)))
                { 
                    uint32_t **l_1159 = &g_676[2];
                    uint32_t ***l_1158 = &l_1159;
                    int16_t *l_1163[4][3][2] = {{{&g_689,&g_689},{&g_463,&g_689},{&g_689,&g_463}},{{&g_689,&g_689},{&g_463,&g_689},{&g_689,&g_463}},{{&g_689,&g_689},{&g_463,&g_689},{&g_689,&g_463}},{{&g_689,&g_689},{&g_463,&g_689},{&g_689,&g_463}}};
                    int i, j, k;
                    if (g_1028)
                        break;
                    (*l_481) |= l_759[g_462];
                    (*l_482) = (((*l_637) &= 0xFCB85FF7L) <= (safe_div_func_int8_t_s_s((safe_mul_func_uint16_t_u_u(((g_7 < l_1142) , (((**g_265) ^= (((*l_1158) = (void*)0) != l_1160[5][0])) < ((safe_rshift_func_int8_t_s_s(((*p_65) = (l_759[g_462] = (((l_1164 = l_1163[2][0][1]) == (*g_265)) > 0L))), g_48)) <= 9L))), (*l_483))), l_1137)));
                    l_1142 &= 0xF4EF0E95L;
                }
                else
                { 
                    const int32_t **l_1167[1];
                    int32_t l_1168 = 0L;
                    int i;
                    for (i = 0; i < 1; i++)
                        l_1167[i] = &g_172;
                    g_172 = (l_1165[1][1] = &l_1137);
                    if ((*g_172))
                        break;
                    --l_1169[2][2][1];
                }
                ++l_1192;
                if (g_541)
                    goto lbl_1230;
                for (l_1172 = 0; (l_1172 >= 0); l_1172 -= 1)
                { 
                    int16_t *****l_1196[7] = {&l_1195[1][0],&l_1195[1][0],(void*)0,&l_1195[1][0],&l_1195[1][0],(void*)0,&l_1195[1][0]};
                    int i, j, k;
                    g_1197 = l_1195[2][0];
                    l_1025[l_632][(l_632 + 3)][l_1172] = (safe_lshift_func_uint8_t_u_u((+(((safe_add_func_uint8_t_u_u((0x84L & l_1177), g_541)) , &l_991) == &l_991)), (**l_974)));
                    return l_1025[l_632][(l_632 + 3)][l_1172];
                }
            }
            (*l_481) &= 0x886362ACL;
            if (g_1053[5][0][2])
                continue;
            --l_1205;
            --l_1210;
        }
        ++l_1216;
        ++l_1222;
        if ((safe_mul_func_int16_t_s_s((*l_483), (**g_265))))
        { 
            (*l_488) |= 0xDB9F2ABDL;
            (*l_483) ^= (safe_mul_func_int8_t_s_s(g_1136.f4, ((void*)0 != p_65)));
        }
        else
        { 
lbl_1230:
            if (g_365)
                goto lbl_1229;
            ++l_1232[1];
            return (*l_481);
        }
    }
    for (g_322 = 1; (g_322 >= 12); ++g_322)
    { 
        uint8_t l_1245 = 1UL;
        int16_t **l_1257 = &l_422;
        uint32_t **l_1267 = &l_637;
        uint32_t ***l_1266 = &l_1267;
        uint64_t l_1275 = 0xFBC6B1557FD9521DLL;
        int32_t l_1278 = 0L;
        int32_t l_1279 = 0xF7EA5475L;
        int32_t l_1280[7];
        int i;
        for (i = 0; i < 7; i++)
            l_1280[i] = 0x3FD9A64EL;
        (**l_974) = ((((*l_521) = g_779.f4) && (safe_div_func_int32_t_s_s(((((+(safe_rshift_func_int16_t_s_s(((((((safe_mod_func_uint16_t_u_u((((+l_1245) ^ ((safe_lshift_func_uint8_t_u_u((((safe_rshift_func_uint8_t_u_s(((safe_mul_func_int16_t_s_s(l_1245, (safe_lshift_func_int16_t_s_u(((0xB6A5A87F997D34C6LL || (safe_unary_minus_func_uint32_t_u((l_1245 == (*l_482))))) && (l_1257 == l_1257)), 10)))) , l_1245), 4)) > l_1245) != l_1245), l_1258)) <= (-4L))) >= l_1245), (**g_265))) == g_356[0][0][0]) , l_1259) , &l_516) == &g_1197) > 1UL), 10))) && l_1245) , 1UL) && l_1245), 0xF9EF122DL))) >= l_1245);
        if ((*l_483))
            break;
        l_1278 ^= (((safe_div_func_int8_t_s_s((-1L), ((safe_lshift_func_int8_t_s_u(((*l_482) = (((safe_mod_func_uint8_t_u_u(((l_1266 == (void*)0) , (safe_lshift_func_int8_t_s_s((l_1245 || (safe_mod_func_uint32_t_u_u((((((l_1245 >= (~((safe_mul_func_int16_t_s_s(l_1275, (g_284[0][0][3] = (*l_484)))) , l_1276))) && 4UL) , l_1245) || 255UL) <= 0xED8423D66BE21FC7LL), l_1275))), 4))), l_1275)) < l_1275) , l_1245)), 2)) ^ l_1277[1][0][0]))) , 0xECL) , 1L);
        l_1281--;
    }
    return (*l_483);
}



static uint8_t  func_80(uint8_t  p_81, int16_t  p_82, uint32_t  p_83, int8_t * p_84, int32_t * p_85)
{ 
    int16_t l_95[2][1][3];
    int32_t l_109 = 0x7B72BA73L;
    const uint64_t *l_192 = &g_193;
    int32_t l_220 = 0x41906970L;
    int32_t l_221 = 0xC40EAF7AL;
    uint16_t l_303 = 6UL;
    int i, j, k;
    for (i = 0; i < 2; i++)
    {
        for (j = 0; j < 1; j++)
        {
            for (k = 0; k < 3; k++)
                l_95[i][j][k] = 0xD708L;
        }
    }
    for (g_93 = 0; (g_93 <= 0); g_93 += 1)
    { 
        uint64_t l_97[2];
        int32_t *l_111 = (void*)0;
        int32_t **l_110 = &l_111;
        uint64_t *l_119 = &l_97[0];
        uint16_t *l_120 = &g_121;
        int8_t *l_142[1];
        int16_t l_177 = 0x7134L;
        volatile int16_t *l_185 = &g_186;
        volatile int16_t * volatile *l_184 = &l_185;
        union U0 *l_255 = &g_256;
        int32_t l_278 = 1L;
        int32_t l_279 = 0xFCF80EE9L;
        int i;
        for (i = 0; i < 2; i++)
            l_97[i] = 18446744073709551615UL;
        for (i = 0; i < 1; i++)
            l_142[i] = &g_67;
        for (g_67 = 0; (g_67 >= 0); g_67 -= 1)
        { 
            int32_t *l_96 = &g_77;
            const int32_t *l_103 = &g_104;
            int32_t *l_108 = &g_77;
            l_97[0]--;
            for (p_81 = 0; (p_81 <= 0); p_81 += 1)
            { 
                int32_t **l_100 = &l_96;
                int32_t **l_105 = (void*)0;
                int32_t *l_107 = (void*)0;
                int32_t **l_106[7][4] = {{&l_107,&l_107,&l_107,&l_107},{(void*)0,&l_107,&l_107,&l_107},{&l_107,&l_107,&l_107,&l_107},{&l_107,&l_107,(void*)0,&l_107},{&l_107,(void*)0,&l_107,&l_107},{&l_107,&l_107,&l_107,&l_107},{(void*)0,(void*)0,&l_107,&l_107}};
                int i, j, k;
                l_109 = (((*l_100) = &g_77) != (l_108 = ((safe_rshift_func_uint8_t_u_u((&g_7 != (l_103 = p_85)), 5)) , p_85)));
                if (l_95[(p_81 + 1)][g_93][(p_81 + 1)])
                    continue;
            }
        }
        g_77 = ((void*)0 == &l_95[0][0][2]);
        if (g_73[1][2])
            break;
        (*l_110) = p_85;
        l_109 &= ((*l_111) < (safe_sub_func_int16_t_s_s((+(safe_mod_func_uint8_t_u_u((((safe_lshift_func_int8_t_s_u(((((*l_119) &= (*l_111)) == ((g_77 > 0UL) , ((++(*l_120)) <= ((safe_lshift_func_uint16_t_u_u(p_82, (g_77 , ((*p_84) == (*g_66))))) & g_73[1][1])))) , (-2L)), 0)) & g_77) ^ g_7), l_95[1][0][1]))), p_81)));
        for (p_83 = 0; (p_83 <= 0); p_83 += 1)
        { 
            const uint8_t l_135[3] = {1UL,1UL,1UL};
            int32_t l_143 = (-5L);
            int16_t *l_144 = &l_95[0][0][2];
            uint16_t l_145 = 4UL;
            int32_t *l_146 = &g_77;
            uint64_t *l_232 = (void*)0;
            uint64_t **l_233 = (void*)0;
            uint64_t **l_234 = &l_119;
            uint8_t l_250 = 0x68L;
            int32_t l_281 = 4L;
            int32_t l_282 = 0x90EE7B76L;
            uint32_t l_326[7][4] = {{18446744073709551611UL,18446744073709551611UL,18446744073709551611UL,18446744073709551611UL},{18446744073709551611UL,18446744073709551611UL,18446744073709551611UL,18446744073709551611UL},{18446744073709551611UL,18446744073709551611UL,18446744073709551611UL,18446744073709551611UL},{18446744073709551611UL,18446744073709551611UL,18446744073709551611UL,18446744073709551611UL},{18446744073709551611UL,18446744073709551611UL,18446744073709551611UL,18446744073709551611UL},{18446744073709551611UL,18446744073709551611UL,18446744073709551611UL,18446744073709551611UL},{18446744073709551611UL,18446744073709551611UL,18446744073709551611UL,18446744073709551611UL}};
            int i, j;
        }
    }
    p_85 = &l_109;
    return p_83;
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
    transparent_crc(g_6, "g_6", print_hash_value);
    transparent_crc(g_7, "g_7", print_hash_value);
    transparent_crc(g_48, "g_48", print_hash_value);
    transparent_crc(g_67, "g_67", print_hash_value);
    for (i = 0; i < 2; i++)
    {
        for (j = 0; j < 3; j++)
        {
            transparent_crc(g_73[i][j], "g_73[i][j]", print_hash_value);

        }
    }
    transparent_crc(g_77, "g_77", print_hash_value);
    transparent_crc(g_93, "g_93", print_hash_value);
    transparent_crc(g_104, "g_104", print_hash_value);
    transparent_crc(g_121, "g_121", print_hash_value);
    for (i = 0; i < 1; i++)
    {
        transparent_crc(g_149[i], "g_149[i]", print_hash_value);

    }
    transparent_crc(g_173, "g_173", print_hash_value);
    transparent_crc(g_186, "g_186", print_hash_value);
    transparent_crc(g_193, "g_193", print_hash_value);
    for (i = 0; i < 4; i++)
    {
        transparent_crc(g_212[i], "g_212[i]", print_hash_value);

    }
    for (i = 0; i < 4; i++)
    {
        transparent_crc(g_222[i], "g_222[i]", print_hash_value);

    }
    transparent_crc(g_236, "g_236", print_hash_value);
    transparent_crc(g_256.f0, "g_256.f0", print_hash_value);
    transparent_crc(g_256.f1, "g_256.f1", print_hash_value);
    transparent_crc(g_256.f3, "g_256.f3", print_hash_value);
    transparent_crc(g_256.f4, "g_256.f4", print_hash_value);
    transparent_crc(g_274, "g_274", print_hash_value);
    transparent_crc(g_277, "g_277", print_hash_value);
    transparent_crc(g_280, "g_280", print_hash_value);
    transparent_crc(g_283, "g_283", print_hash_value);
    for (i = 0; i < 6; i++)
    {
        for (j = 0; j < 5; j++)
        {
            for (k = 0; k < 4; k++)
            {
                transparent_crc(g_284[i][j][k], "g_284[i][j][k]", print_hash_value);

            }
        }
    }
    for (i = 0; i < 5; i++)
    {
        for (j = 0; j < 7; j++)
        {
            transparent_crc(g_311[i][j], "g_311[i][j]", print_hash_value);

        }
    }
    transparent_crc(g_322, "g_322", print_hash_value);
    transparent_crc(g_325, "g_325", print_hash_value);
    for (i = 0; i < 4; i++)
    {
        for (j = 0; j < 4; j++)
        {
            for (k = 0; k < 2; k++)
            {
                transparent_crc(g_356[i][j][k], "g_356[i][j][k]", print_hash_value);

            }
        }
    }
    transparent_crc(g_364, "g_364", print_hash_value);
    transparent_crc(g_365, "g_365", print_hash_value);
    transparent_crc(g_412.f0, "g_412.f0", print_hash_value);
    transparent_crc(g_412.f1, "g_412.f1", print_hash_value);
    transparent_crc(g_412.f3, "g_412.f3", print_hash_value);
    transparent_crc(g_412.f4, "g_412.f4", print_hash_value);
    transparent_crc(g_415.f0, "g_415.f0", print_hash_value);
    transparent_crc(g_415.f1, "g_415.f1", print_hash_value);
    transparent_crc(g_415.f3, "g_415.f3", print_hash_value);
    transparent_crc(g_415.f4, "g_415.f4", print_hash_value);
    transparent_crc(g_462, "g_462", print_hash_value);
    transparent_crc(g_463, "g_463", print_hash_value);
    transparent_crc(g_464, "g_464", print_hash_value);
    transparent_crc(g_490, "g_490", print_hash_value);
    transparent_crc(g_515, "g_515", print_hash_value);
    transparent_crc(g_541, "g_541", print_hash_value);
    transparent_crc(g_577.f0, "g_577.f0", print_hash_value);
    transparent_crc(g_577.f1, "g_577.f1", print_hash_value);
    transparent_crc(g_577.f3, "g_577.f3", print_hash_value);
    transparent_crc(g_577.f4, "g_577.f4", print_hash_value);
    transparent_crc(g_580.f4, "g_580.f4", print_hash_value);
    transparent_crc(g_627, "g_627", print_hash_value);
    transparent_crc(g_643.f0, "g_643.f0", print_hash_value);
    transparent_crc(g_643.f1, "g_643.f1", print_hash_value);
    transparent_crc(g_643.f3, "g_643.f3", print_hash_value);
    transparent_crc(g_643.f4, "g_643.f4", print_hash_value);
    transparent_crc(g_650.f0, "g_650.f0", print_hash_value);
    transparent_crc(g_650.f1, "g_650.f1", print_hash_value);
    transparent_crc(g_650.f3, "g_650.f3", print_hash_value);
    transparent_crc(g_650.f4, "g_650.f4", print_hash_value);
    transparent_crc(g_652.f0, "g_652.f0", print_hash_value);
    transparent_crc(g_652.f1, "g_652.f1", print_hash_value);
    transparent_crc(g_652.f3, "g_652.f3", print_hash_value);
    transparent_crc(g_652.f4, "g_652.f4", print_hash_value);
    transparent_crc(g_689, "g_689", print_hash_value);
    for (i = 0; i < 2; i++)
    {
        for (j = 0; j < 2; j++)
        {
            transparent_crc(g_690[i][j], "g_690[i][j]", print_hash_value);

        }
    }
    transparent_crc(g_692, "g_692", print_hash_value);
    for (i = 0; i < 4; i++)
    {
        transparent_crc(g_693[i], "g_693[i]", print_hash_value);

    }
    for (i = 0; i < 6; i++)
    {
        for (j = 0; j < 4; j++)
        {
            for (k = 0; k < 4; k++)
            {
                transparent_crc(g_695[i][j][k], "g_695[i][j][k]", print_hash_value);

            }
        }
    }
    transparent_crc(g_779.f0, "g_779.f0", print_hash_value);
    transparent_crc(g_779.f1, "g_779.f1", print_hash_value);
    transparent_crc(g_779.f3, "g_779.f3", print_hash_value);
    transparent_crc(g_779.f4, "g_779.f4", print_hash_value);
    for (i = 0; i < 1; i++)
    {
        transparent_crc(g_996[i], "g_996[i]", print_hash_value);

    }
    transparent_crc(g_1028, "g_1028", print_hash_value);
    for (i = 0; i < 6; i++)
    {
        for (j = 0; j < 1; j++)
        {
            for (k = 0; k < 3; k++)
            {
                transparent_crc(g_1053[i][j][k], "g_1053[i][j][k]", print_hash_value);

            }
        }
    }
    transparent_crc(g_1134, "g_1134", print_hash_value);
    transparent_crc(g_1136.f0, "g_1136.f0", print_hash_value);
    transparent_crc(g_1136.f1, "g_1136.f1", print_hash_value);
    transparent_crc(g_1136.f3, "g_1136.f3", print_hash_value);
    transparent_crc(g_1136.f4, "g_1136.f4", print_hash_value);
    transparent_crc(g_1166, "g_1166", print_hash_value);
    transparent_crc(g_1410.f0, "g_1410.f0", print_hash_value);
    transparent_crc(g_1410.f1, "g_1410.f1", print_hash_value);
    transparent_crc(g_1410.f3, "g_1410.f3", print_hash_value);
    transparent_crc(g_1410.f4, "g_1410.f4", print_hash_value);
    transparent_crc(g_1592.f0, "g_1592.f0", print_hash_value);
    transparent_crc(g_1592.f1, "g_1592.f1", print_hash_value);
    transparent_crc(g_1592.f3, "g_1592.f3", print_hash_value);
    transparent_crc(g_1592.f4, "g_1592.f4", print_hash_value);
    transparent_crc(g_1608, "g_1608", print_hash_value);
    for (i = 0; i < 2; i++)
    {
        for (j = 0; j < 6; j++)
        {
            for (k = 0; k < 4; k++)
            {
                transparent_crc(g_1609[i][j][k], "g_1609[i][j][k]", print_hash_value);

            }
        }
    }
    transparent_crc(g_1689.f0, "g_1689.f0", print_hash_value);
    transparent_crc(g_1689.f1, "g_1689.f1", print_hash_value);
    transparent_crc(g_1689.f3, "g_1689.f3", print_hash_value);
    transparent_crc(g_1689.f4, "g_1689.f4", print_hash_value);
    transparent_crc(g_1734.f0, "g_1734.f0", print_hash_value);
    transparent_crc(g_1734.f1, "g_1734.f1", print_hash_value);
    transparent_crc(g_1734.f3, "g_1734.f3", print_hash_value);
    transparent_crc(g_1734.f4, "g_1734.f4", print_hash_value);
    transparent_crc(g_1739.f0, "g_1739.f0", print_hash_value);
    transparent_crc(g_1739.f1, "g_1739.f1", print_hash_value);
    transparent_crc(g_1739.f3, "g_1739.f3", print_hash_value);
    transparent_crc(g_1739.f4, "g_1739.f4", print_hash_value);
    transparent_crc(g_1917.f0, "g_1917.f0", print_hash_value);
    transparent_crc(g_1917.f1, "g_1917.f1", print_hash_value);
    transparent_crc(g_1917.f3, "g_1917.f3", print_hash_value);
    transparent_crc(g_1917.f4, "g_1917.f4", print_hash_value);
    transparent_crc(g_1934.f0, "g_1934.f0", print_hash_value);
    transparent_crc(g_1934.f1, "g_1934.f1", print_hash_value);
    transparent_crc(g_1934.f3, "g_1934.f3", print_hash_value);
    transparent_crc(g_1934.f4, "g_1934.f4", print_hash_value);
    for (i = 0; i < 5; i++)
    {
        transparent_crc(g_1982[i], "g_1982[i]", print_hash_value);

    }
    for (i = 0; i < 4; i++)
    {
        for (j = 0; j < 2; j++)
        {
            for (k = 0; k < 2; k++)
            {
                transparent_crc(g_2006[i][j][k], "g_2006[i][j][k]", print_hash_value);

            }
        }
    }
    transparent_crc(g_2049, "g_2049", print_hash_value);
    for (i = 0; i < 5; i++)
    {
        transparent_crc(g_2050[i], "g_2050[i]", print_hash_value);

    }
    transparent_crc(g_2083, "g_2083", print_hash_value);
    for (i = 0; i < 2; i++)
    {
        transparent_crc(g_2219[i], "g_2219[i]", print_hash_value);

    }
    transparent_crc(g_2282, "g_2282", print_hash_value);
    for (i = 0; i < 5; i++)
    {
        transparent_crc(g_2321[i].f0, "g_2321[i].f0", print_hash_value);
        transparent_crc(g_2321[i].f1, "g_2321[i].f1", print_hash_value);
        transparent_crc(g_2321[i].f3, "g_2321[i].f3", print_hash_value);
        transparent_crc(g_2321[i].f4, "g_2321[i].f4", print_hash_value);

    }
    transparent_crc(g_2400.f0, "g_2400.f0", print_hash_value);
    transparent_crc(g_2400.f1, "g_2400.f1", print_hash_value);
    transparent_crc(g_2400.f3, "g_2400.f3", print_hash_value);
    transparent_crc(g_2400.f4, "g_2400.f4", print_hash_value);
    return (int)(crc32_context ^ 0xFFFFFFFFUL);
}
