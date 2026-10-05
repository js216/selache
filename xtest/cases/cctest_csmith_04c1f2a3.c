// SPDX-License-Identifier: GPL-3.0
// cctest_csmith_04c1f2a3.c --- cctest case csmith_04c1f2a3 (csmith seed 79819427)
// Copyright (c) 2026 Jakob Kastelic

/* @expect 0xa13e8d7f */
/* @exp_ticks 0x1740 */
/* @sim_err 2.18 */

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

// Options:   -s 79819427 -o /tmp/csmith_gen_ai0wl289/csmith.c --concise --no-pointers --no-bitfields --max-funcs 4 --max-block-size 3 --max-block-depth 3 --max-expr-complexity 5 --max-array-dim 3 --max-array-len-per-dim 5 --max-struct-fields 6 --max-union-fields 4

static long __undefined;


struct S0 {
   uint32_t  f0;
   volatile int8_t  f1;
   const uint32_t  f2;
};

struct S1 {
   const uint16_t  f0;
   int64_t  f1;
   struct S0  f2;
   uint32_t  f3;
};

struct S2 {
   uint64_t  f0;
   int64_t  f1;
   uint64_t  f2;
   uint64_t  f3;
};

#pragma pack(push)
#pragma pack(1)
struct S3 {
   uint32_t  f0;
   uint32_t  f1;
   volatile uint32_t  f2;
};
#pragma pack(pop)

union U4 {
   const int32_t  f0;
   const int16_t  f1;
   struct S3  f2;
};

union U5 {
   uint32_t  f0;
   struct S2  f1;
};

union U6 {
   volatile uint32_t  f0;
};

union U7 {
   volatile struct S2  f0;
   const int32_t  f1;
   int8_t  f2;
   int32_t  f3;
};

union U8 {
   volatile uint32_t  f0;
   int16_t  f1;
   uint32_t  f2;
   uint64_t  f3;
};


static volatile int32_t g_2 = 0x95196EE4L;
static volatile int32_t g_3 = 0x208373B2L;
static int32_t g_4 = 0xE71F09A2L;
static volatile int32_t g_8[3] = {1L,1L,1L};
static volatile int32_t g_9 = 1L;
static int32_t g_10 = (-5L);
static struct S2 g_19[5] = {{1UL,-1L,2UL,0UL},{1UL,-1L,2UL,0UL},{1UL,-1L,2UL,0UL},{1UL,-1L,2UL,0UL},{1UL,-1L,2UL,0UL}};
static struct S3 g_42 = {18446744073709551614UL,0x4EA65D33L,4294967289UL};
static const volatile union U7 g_43 = {{1UL,0xC6715623A55A4118LL,18446744073709551615UL,0UL}};
static int32_t g_61 = 0x2B256384L;
static uint32_t g_74 = 0xF279EC88L;
static union U4 g_157 = {0x13B03A72L};
static struct S3 g_158 = {18446744073709551614UL,1UL,0xBDD60937L};
static struct S1 g_159 = {65530UL,0L,{18446744073709551611UL,0x3BL,0UL},0x18D4D521L};
static const volatile struct S3 g_169 = {0x67B1FDA6L,0x7151E09FL,3UL};
static volatile union U8 g_175 = {0x80119DA8L};
static union U6 g_176[5][4][4] = {{{{1UL},{0xDB9416F8L},{0xDB9416F8L},{1UL}},{{0xDB9416F8L},{1UL},{0xDB9416F8L},{0xDB9416F8L}},{{1UL},{1UL},{0x8970B629L},{1UL}},{{1UL},{0xDB9416F8L},{0xDB9416F8L},{1UL}}},{{{0xDB9416F8L},{1UL},{0xDB9416F8L},{0xDB9416F8L}},{{1UL},{1UL},{0x8970B629L},{1UL}},{{1UL},{0xDB9416F8L},{0xDB9416F8L},{1UL}},{{0xDB9416F8L},{1UL},{0xDB9416F8L},{0xDB9416F8L}}},{{{1UL},{1UL},{0x8970B629L},{1UL}},{{1UL},{0xDB9416F8L},{0x8970B629L},{0xDB9416F8L}},{{0x8970B629L},{0xDB9416F8L},{0x8970B629L},{0x8970B629L}},{{0xDB9416F8L},{0xDB9416F8L},{1UL},{0xDB9416F8L}}},{{{0xDB9416F8L},{0x8970B629L},{0x8970B629L},{0xDB9416F8L}},{{0x8970B629L},{0xDB9416F8L},{0x8970B629L},{0x8970B629L}},{{0xDB9416F8L},{0xDB9416F8L},{1UL},{0xDB9416F8L}},{{0xDB9416F8L},{0x8970B629L},{0x8970B629L},{0xDB9416F8L}}},{{{0x8970B629L},{0xDB9416F8L},{0x8970B629L},{0x8970B629L}},{{0xDB9416F8L},{0xDB9416F8L},{1UL},{0xDB9416F8L}},{{0xDB9416F8L},{0x8970B629L},{0x8970B629L},{0xDB9416F8L}},{{0x8970B629L},{0xDB9416F8L},{0x8970B629L},{0x8970B629L}}}};
static struct S3 g_182 = {0x98DBEBFAL,1UL,0xF45445FDL};



static int32_t  func_1(void);
static int32_t  func_11(uint32_t  p_12, uint32_t  p_13, int64_t  p_14, uint64_t  p_15, int32_t  p_16);
static uint32_t  func_17(struct S2  p_18);
static uint32_t  func_30(union U5  p_31, int8_t  p_32, uint16_t  p_33, const uint8_t  p_34);




static int32_t  func_1(void)
{ 
    int8_t l_166 = 0L;
    for (g_4 = 0; (g_4 == (-2)); --g_4)
    { 
        uint32_t l_7[1];
        uint32_t l_167 = 18446744073709551615UL;
        uint8_t l_172[5] = {254UL,254UL,254UL,254UL,254UL};
        int32_t l_179[1];
        int i;
        for (i = 0; i < 1; i++)
            l_7[i] = 4UL;
        for (i = 0; i < 1; i++)
            l_179[i] = 1L;
        for (g_10 = 0; (g_10 >= 0); g_10 -= 1)
        { 
            int i;
            g_8[1] = func_11(l_7[g_10], func_17(g_19[4]), l_7[g_10], g_157.f0, g_19[4].f1);
            for (g_74 = 0; (g_74 <= 0); g_74 += 1)
            { 
                int32_t l_161 = 0x8F9B6ADAL;
                l_167 = ((((((g_43.f0.f1 | l_161) || (safe_div_func_uint32_t_u_u((0xDBA4FD995B201DBCLL || (safe_mod_func_int16_t_s_s(((g_19[4].f1 = l_7[g_10]) == 0x805F1B04E518A1B9LL), g_158.f1))), l_7[g_10]))) & g_159.f2.f0) < 0x72L) != l_166) | l_166);
                if (g_43.f0.f1)
                    break;
            }
            g_61 ^= (+(g_169 , (safe_lshift_func_int16_t_s_s((1L || 1UL), 1))));
        }
        if (l_172[2])
        { 
            g_2 = (-9L);
            for (g_158.f1 = 0; (g_158.f1 <= 4); g_158.f1 += 1)
            { 
                int i;
                l_179[0] |= ((safe_lshift_func_uint16_t_u_u(((((l_172[g_158.f1] , (g_175 , g_176[0][0][1])) , (safe_sub_func_int16_t_s_s(8L, 0x6D48L))) >= l_166) || l_7[0]), g_42.f0)) , g_43.f0.f1);
            }
        }
        else
        { 
            int32_t l_185[3];
            int i;
            for (i = 0; i < 3; i++)
                l_185[i] = 0x86014B7CL;
            for (g_158.f0 = (-28); (g_158.f0 >= 27); ++g_158.f0)
            { 
                int64_t l_192[3][4][5] = {{{(-8L),0x1AB4B5E314AB7832LL,(-8L),(-8L),0x1AB4B5E314AB7832LL},{0x1AB4B5E314AB7832LL,(-8L),(-8L),0x1AB4B5E314AB7832LL,(-8L)},{0x1AB4B5E314AB7832LL,0x1AB4B5E314AB7832LL,0xF3F8A80EA506B424LL,0x1AB4B5E314AB7832LL,0x1AB4B5E314AB7832LL},{(-8L),0x1AB4B5E314AB7832LL,(-8L),(-8L),0x1AB4B5E314AB7832LL}},{{0x1AB4B5E314AB7832LL,(-8L),(-8L),0x1AB4B5E314AB7832LL,(-8L)},{0x1AB4B5E314AB7832LL,0x1AB4B5E314AB7832LL,0xF3F8A80EA506B424LL,0x1AB4B5E314AB7832LL,0x1AB4B5E314AB7832LL},{(-8L),0x1AB4B5E314AB7832LL,(-8L),(-8L),0x1AB4B5E314AB7832LL},{0x1AB4B5E314AB7832LL,(-8L),(-8L),0x1AB4B5E314AB7832LL,(-8L)}},{{0x1AB4B5E314AB7832LL,0x1AB4B5E314AB7832LL,0xF3F8A80EA506B424LL,0x1AB4B5E314AB7832LL,0x1AB4B5E314AB7832LL},{(-8L),0x1AB4B5E314AB7832LL,(-8L),(-8L),0x1AB4B5E314AB7832LL},{0x1AB4B5E314AB7832LL,(-8L),(-8L),0x1AB4B5E314AB7832LL,(-8L)},{0x1AB4B5E314AB7832LL,0x1AB4B5E314AB7832LL,0xF3F8A80EA506B424LL,0x1AB4B5E314AB7832LL,0x1AB4B5E314AB7832LL}}};
                int i, j, k;
                g_42 = g_182;
                g_10 ^= (safe_sub_func_int16_t_s_s(((l_185[2] ^ (l_185[0] <= ((!(((~(safe_add_func_int64_t_s_s((-4L), ((safe_add_func_uint16_t_u_u(((g_42.f1 , g_158) , g_8[2]), 0x90B8L)) < 1L)))) ^ l_179[0]) != 0L)) | l_192[2][3][0]))) <= l_7[0]), l_185[1]));
            }
        }
    }
    return l_166;
}



static int32_t  func_11(uint32_t  p_12, uint32_t  p_13, int64_t  p_14, uint64_t  p_15, int32_t  p_16)
{ 
    int32_t l_160[1];
    int i;
    for (i = 0; i < 1; i++)
        l_160[i] = 0xF3831CB3L;
    l_160[0] = (g_159 , g_159.f1);
    return g_158.f2;
}



static uint32_t  func_17(struct S2  p_18)
{ 
    uint64_t l_20 = 0x63C6DAAFD55BE984LL;
    union U5 l_35[4] = {{0x872A60D4L},{0x872A60D4L},{0x872A60D4L},{0x872A60D4L}};
    int16_t l_109[1];
    int32_t l_116 = 1L;
    int32_t l_117 = 0x1A5D364EL;
    int32_t l_118 = 0x0BC0C019L;
    int32_t l_120 = (-1L);
    int32_t l_121 = (-1L);
    int32_t l_122 = 0xCFB04DD1L;
    int32_t l_123 = 0x9ED184EDL;
    int32_t l_124 = 0L;
    int32_t l_125 = 5L;
    int32_t l_126 = 0xB5F30761L;
    int32_t l_127 = 0x60179320L;
    int32_t l_128 = 0x7A7C490EL;
    uint32_t l_129 = 8UL;
    struct S2 l_134 = {0x0238D5DD7BA2CA00LL,0L,18446744073709551607UL,0x1BC7B78FF20E808ELL};
    struct S2 l_135 = {0UL,0x735042E9F28033D0LL,0xF8AE0A268B7F09DALL,0xC919A85A5C35245ELL};
    int i;
    for (i = 0; i < 1; i++)
        l_109[i] = 0x3E56L;
    for (g_9 = 0; g_9 < 3; g_9 += 1)
    {
        g_8[g_9] = 1L;
    }
lbl_139:
    ++l_20;
    if (((safe_mod_func_uint8_t_u_u((safe_lshift_func_int8_t_s_u((~(safe_sub_func_uint32_t_u_u(func_30(l_35[2], g_8[2], ((safe_add_func_int32_t_s_s(l_20, (safe_sub_func_int8_t_s_s(p_18.f0, 0L)))) < 0UL), p_18.f3), 0xB10ED2AFL))), 0)), g_19[4].f0)) , l_20))
    { 
        int32_t l_110 = 0x425FF934L;
        int32_t l_111 = 9L;
        int32_t l_112 = 0xEA6509D4L;
        int32_t l_113 = 0x5D1E3A85L;
        int32_t l_114 = 1L;
        int32_t l_115 = 0x30BC2C7DL;
        int32_t l_119[3][5] = {{1L,0xC333CF46L,0xC333CF46L,1L,0x8DDC735BL},{1L,0xC333CF46L,0xC333CF46L,1L,0x8DDC735BL},{1L,0xC333CF46L,0xC333CF46L,1L,0x8DDC735BL}};
        int i, j;
        l_111 = ((p_18.f1 && ((l_110 = (1UL > (0x5E26FEE090EC5A93LL != (((((p_18.f2 > g_19[4].f0) ^ l_109[0]) == g_3) != 0x92D6D572ACB3E338LL) | 4UL)))) && g_8[2])) | p_18.f3);
        l_129--;
        for (l_115 = 7; (l_115 >= (-14)); l_115 = safe_sub_func_int32_t_s_s(l_115, 5))
        { 
            return p_18.f0;
        }
    }
    else
    { 
        struct S2 l_136 = {0UL,0x4AE3C6C1BF4DDFB9LL,0x2CFB6CEFEB397331LL,1UL};
        union U5 l_156 = {0x132469D7L};
        l_136 = (l_135 = l_134);
        for (l_135.f2 = 0; (l_135.f2 > 54); l_135.f2++)
        { 
            uint16_t l_140[2][3] = {{4UL,4UL,4UL},{0xED4BL,0xED4BL,0xED4BL}};
            union U5 l_155 = {0x549ECA2FL};
            int i, j;
            for (l_136.f2 = 0; (l_136.f2 <= 0); l_136.f2 += 1)
            { 
                int i;
                if (p_18.f3)
                    goto lbl_139;
                g_61 |= (((g_8[l_136.f2] , l_109[l_136.f2]) >= (g_10 > ((((0xC0E31BEAL != l_129) ^ l_136.f2) , g_42.f0) < g_19[4].f2))) >= l_126);
                l_140[0][2]++;
            }
            l_117 = (safe_mod_func_uint64_t_u_u((((safe_sub_func_int16_t_s_s(6L, p_18.f0)) >= (safe_sub_func_int8_t_s_s(0xDFL, ((-1L) >= 0L)))) == 0x55172411L), g_43.f0.f0));
            if (((safe_rshift_func_int16_t_s_u(0L, (safe_mod_func_uint32_t_u_u((g_4 <= l_140[1][0]), (safe_div_func_uint64_t_u_u((g_43.f0 , l_136.f1), l_120)))))) == 3L))
            { 
                l_116 = (l_155 , (l_156 , (g_157 , (l_136.f2 , g_157.f0))));
                g_42 = g_158;
            }
            else
            { 
                return g_19[4].f0;
            }
        }
    }
    return g_43.f0.f2;
}



static uint32_t  func_30(union U5  p_31, int8_t  p_32, uint16_t  p_33, const uint8_t  p_34)
{ 
    int32_t l_48 = 0xC2192B58L;
    int32_t l_59 = (-9L);
    struct S2 l_69[5][3] = {{{0xC3DA88E9DE5337C4LL,5L,0x902DE648FB317E5CLL,18446744073709551614UL},{0xC3DA88E9DE5337C4LL,5L,0x902DE648FB317E5CLL,18446744073709551614UL},{0xC3DA88E9DE5337C4LL,5L,0x902DE648FB317E5CLL,18446744073709551614UL}},{{0xFE0BD880D91824DALL,0L,0x04BECF96537570C9LL,1UL},{0xFE0BD880D91824DALL,0L,0x04BECF96537570C9LL,1UL},{0xFE0BD880D91824DALL,0L,0x04BECF96537570C9LL,1UL}},{{0xC3DA88E9DE5337C4LL,5L,0x902DE648FB317E5CLL,18446744073709551614UL},{0xC3DA88E9DE5337C4LL,5L,0x902DE648FB317E5CLL,18446744073709551614UL},{0xC3DA88E9DE5337C4LL,5L,0x902DE648FB317E5CLL,18446744073709551614UL}},{{0xFE0BD880D91824DALL,0L,0x04BECF96537570C9LL,1UL},{0xFE0BD880D91824DALL,0L,0x04BECF96537570C9LL,1UL},{0xFE0BD880D91824DALL,0L,0x04BECF96537570C9LL,1UL}},{{0xC3DA88E9DE5337C4LL,5L,0x902DE648FB317E5CLL,18446744073709551614UL},{0xC3DA88E9DE5337C4LL,5L,0x902DE648FB317E5CLL,18446744073709551614UL},{0xC3DA88E9DE5337C4LL,5L,0x902DE648FB317E5CLL,18446744073709551614UL}}};
    int32_t l_82 = 0L;
    int32_t l_84 = (-1L);
    int32_t l_86 = (-8L);
    int32_t l_89 = 0xF3162466L;
    int32_t l_90 = 0x9958B7C2L;
    int32_t l_96 = (-1L);
    int32_t l_97 = 0xCCD7FECAL;
    int i, j;
    for (p_31.f1.f2 = (-14); (p_31.f1.f2 != 22); p_31.f1.f2 = safe_add_func_int32_t_s_s(p_31.f1.f2, 9))
    { 
        uint16_t l_47 = 0x88B5L;
        for (p_32 = 0; (p_32 <= 2); p_32 += 1)
        { 
            g_42 = g_42;
        }
        g_3 = (g_43 , ((((((!0xB596L) > (safe_add_func_uint32_t_u_u(0x8731485AL, l_47))) && l_48) != l_48) || (-7L)) & g_4));
    }
    for (p_31.f1.f1 = 2; (p_31.f1.f1 >= 0); p_31.f1.f1 -= 1)
    { 
        uint8_t l_62 = 0x28L;
        int32_t l_65 = 0xF1F6A35EL;
        struct S2 l_68[5] = {{0x14DAAE8D137083F7LL,0x53718D27381ABBC9LL,0x09B52FFB46D8FEB9LL,0x8C0F44DC86549E1FLL},{0x14DAAE8D137083F7LL,0x53718D27381ABBC9LL,0x09B52FFB46D8FEB9LL,0x8C0F44DC86549E1FLL},{0x14DAAE8D137083F7LL,0x53718D27381ABBC9LL,0x09B52FFB46D8FEB9LL,0x8C0F44DC86549E1FLL},{0x14DAAE8D137083F7LL,0x53718D27381ABBC9LL,0x09B52FFB46D8FEB9LL,0x8C0F44DC86549E1FLL},{0x14DAAE8D137083F7LL,0x53718D27381ABBC9LL,0x09B52FFB46D8FEB9LL,0x8C0F44DC86549E1FLL}};
        int32_t l_80 = 0x2C1F8D07L;
        int32_t l_81 = 0x9FA619A7L;
        int32_t l_83 = 1L;
        int32_t l_85 = 0x3DFDF942L;
        int32_t l_88 = 1L;
        int i;
        for (g_42.f1 = 0; (g_42.f1 <= 4); g_42.f1 += 1)
        { 
            int32_t l_60[3];
            int32_t l_94 = 0L;
            uint8_t l_98 = 255UL;
            int i;
            for (i = 0; i < 3; i++)
                l_60[i] = 0x2E6C4949L;
            if (((l_59 = (safe_div_func_uint16_t_u_u((safe_add_func_int32_t_s_s((safe_add_func_int16_t_s_s((1UL | g_9), (safe_mod_func_uint64_t_u_u((safe_sub_func_uint16_t_u_u((l_62--), l_65)), ((0xC4L || 9UL) | l_65))))), p_32)), l_65))) != 0x03L))
            { 
                int i;
                g_8[2] &= (safe_add_func_uint16_t_u_u(((l_69[1][0] = l_68[3]) , (--p_33)), (safe_lshift_func_uint8_t_u_u(255UL, g_74))));
                return p_31.f0;
            }
            else
            { 
                uint32_t l_75 = 4294967295UL;
                ++l_75;
            }
            if (((g_74 = (l_65 &= l_68[3].f1)) || p_34))
            { 
                int32_t l_78 = 0L;
                int32_t l_79 = 0x582781EEL;
                int32_t l_87 = 0xA9E20859L;
                int32_t l_91 = 2L;
                int32_t l_92 = 0x1B9DC45DL;
                int32_t l_93 = 0L;
                int32_t l_95 = 3L;
                l_78 = p_32;
                l_98++;
            }
            else
            { 
                return g_74;
            }
            return l_98;
        }
        l_88 = (safe_add_func_uint32_t_u_u((+255UL), (safe_div_func_uint64_t_u_u((!(safe_mul_func_int8_t_s_s(g_42.f2, (((((p_32 , g_42.f0) , l_69[1][0].f1) && l_88) > 0UL) != l_69[1][0].f0)))), p_32))));
    }
    return g_43.f0.f3;
}





int test_main(void)
{
    int i, j, k;
    int print_hash_value = 0;

    platform_main_begin();
    crc32_gentab();
    func_1();
    transparent_crc(g_2, "g_2", print_hash_value);
    transparent_crc(g_3, "g_3", print_hash_value);
    transparent_crc(g_4, "g_4", print_hash_value);
    for (i = 0; i < 3; i++)
    {
        transparent_crc(g_8[i], "g_8[i]", print_hash_value);

    }
    transparent_crc(g_9, "g_9", print_hash_value);
    transparent_crc(g_10, "g_10", print_hash_value);
    for (i = 0; i < 5; i++)
    {
        transparent_crc(g_19[i].f0, "g_19[i].f0", print_hash_value);
        transparent_crc(g_19[i].f1, "g_19[i].f1", print_hash_value);
        transparent_crc(g_19[i].f2, "g_19[i].f2", print_hash_value);
        transparent_crc(g_19[i].f3, "g_19[i].f3", print_hash_value);

    }
    transparent_crc(g_42.f0, "g_42.f0", print_hash_value);
    transparent_crc(g_42.f1, "g_42.f1", print_hash_value);
    transparent_crc(g_42.f2, "g_42.f2", print_hash_value);
    transparent_crc(g_43.f0.f0, "g_43.f0.f0", print_hash_value);
    transparent_crc(g_43.f0.f1, "g_43.f0.f1", print_hash_value);
    transparent_crc(g_43.f0.f2, "g_43.f0.f2", print_hash_value);
    transparent_crc(g_43.f0.f3, "g_43.f0.f3", print_hash_value);
    transparent_crc(g_61, "g_61", print_hash_value);
    transparent_crc(g_74, "g_74", print_hash_value);
    transparent_crc(g_157.f0, "g_157.f0", print_hash_value);
    transparent_crc(g_157.f1, "g_157.f1", print_hash_value);
    transparent_crc(g_158.f0, "g_158.f0", print_hash_value);
    transparent_crc(g_158.f1, "g_158.f1", print_hash_value);
    transparent_crc(g_158.f2, "g_158.f2", print_hash_value);
    transparent_crc(g_159.f0, "g_159.f0", print_hash_value);
    transparent_crc(g_159.f1, "g_159.f1", print_hash_value);
    transparent_crc(g_159.f2.f0, "g_159.f2.f0", print_hash_value);
    transparent_crc(g_159.f2.f1, "g_159.f2.f1", print_hash_value);
    transparent_crc(g_159.f2.f2, "g_159.f2.f2", print_hash_value);
    transparent_crc(g_159.f3, "g_159.f3", print_hash_value);
    transparent_crc(g_169.f0, "g_169.f0", print_hash_value);
    transparent_crc(g_169.f1, "g_169.f1", print_hash_value);
    transparent_crc(g_169.f2, "g_169.f2", print_hash_value);
    transparent_crc(g_175.f0, "g_175.f0", print_hash_value);
    transparent_crc(g_175.f1, "g_175.f1", print_hash_value);
    transparent_crc(g_175.f2, "g_175.f2", print_hash_value);
    for (i = 0; i < 5; i++)
    {
        for (j = 0; j < 4; j++)
        {
            for (k = 0; k < 4; k++)
            {
                transparent_crc(g_176[i][j][k].f0, "g_176[i][j][k].f0", print_hash_value);

            }
        }
    }
    transparent_crc(g_182.f0, "g_182.f0", print_hash_value);
    transparent_crc(g_182.f1, "g_182.f1", print_hash_value);
    transparent_crc(g_182.f2, "g_182.f2", print_hash_value);
    return (int)(crc32_context ^ 0xFFFFFFFFUL);
}
