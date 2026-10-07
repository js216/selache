// SPDX-License-Identifier: GPL-3.0
// cctest_csmith_da76feb5.c --- cctest case csmith_da76feb5 (csmith seed 3665231541)
// Copyright (c) 2026 Jakob Kastelic

/* @expect 0x8af3bc68 */
/* @exp_ticks 0x117c */
/* @sim_err 3040 */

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

// Options:   -s 3665231541 -o /tmp/csmith_gen_v4tvan9d/csmith.c --concise --no-pointers --no-bitfields --max-funcs 4 --max-block-size 3 --max-block-depth 3 --max-expr-complexity 5 --max-array-dim 3 --max-array-len-per-dim 5 --max-struct-fields 6 --max-union-fields 4

static long __undefined;


struct S0 {
   const volatile int32_t  f0;
   uint8_t  f1;
   volatile uint8_t  f2;
   int64_t  f3;
   uint8_t  f4;
   const uint16_t  f5;
};

union U2 {
   struct S0  f0;
};


static int32_t g_2 = 1L;
static union U2 g_39 = {{0L,0xFBL,8UL,0x6E16511C25C5395FLL,249UL,0x0D8AL}};
static volatile int32_t g_56[2][2] = {{(-4L),(-4L)},{(-4L),(-4L)}};
static volatile struct S0 g_60[5] = {{1L,251UL,255UL,-10L,0x09L,5UL},{1L,251UL,255UL,-10L,0x09L,5UL},{1L,251UL,255UL,-10L,0x09L,5UL},{1L,251UL,255UL,-10L,0x09L,5UL},{1L,251UL,255UL,-10L,0x09L,5UL}};
static uint8_t g_73[5][4][2] = {{{255UL,0UL},{0UL,255UL},{0UL,0UL},{255UL,0UL}},{{0UL,255UL},{0UL,0UL},{255UL,0UL},{0UL,255UL}},{{0UL,0UL},{255UL,0UL},{0UL,255UL},{0UL,0UL}},{{255UL,0UL},{0UL,255UL},{0UL,0UL},{255UL,0UL}},{{0UL,255UL},{0UL,0UL},{255UL,255UL},{255UL,0xB8L}}};
static uint32_t g_75 = 4294967286UL;
static int32_t g_91 = 0L;
static uint8_t g_95 = 4UL;



static uint8_t  func_1(void);
static uint16_t  func_9(int16_t  p_10, uint16_t  p_11);
static int32_t  func_18(const uint8_t  p_19, int8_t  p_20);
static int32_t  func_27(const uint64_t  p_28, int32_t  p_29, uint16_t  p_30, uint32_t  p_31, int16_t  p_32);




static uint8_t  func_1(void)
{ 
    uint32_t l_93[3][5][3] = {{{0x778613ABL,0x778613ABL,0x778613ABL},{4294967291UL,4294967291UL,4294967291UL},{0x778613ABL,0x778613ABL,0x778613ABL},{4294967291UL,4294967291UL,4294967291UL},{0x778613ABL,0x778613ABL,0x778613ABL}},{{4294967291UL,4294967291UL,4294967291UL},{0x778613ABL,0x778613ABL,0x778613ABL},{4294967291UL,4294967291UL,4294967291UL},{0x778613ABL,0x778613ABL,0x778613ABL},{4294967291UL,4294967291UL,4294967291UL}},{{0x778613ABL,0x778613ABL,0x778613ABL},{4294967291UL,4294967291UL,4294967291UL},{0x778613ABL,0x778613ABL,0x778613ABL},{4294967291UL,4294967291UL,4294967291UL},{0x778613ABL,0x778613ABL,0x778613ABL}}};
    int32_t l_94 = 0x3D913691L;
    int16_t l_114 = 0x7316L;
    int i, j, k;
    for (g_2 = (-1); (g_2 >= (-17)); g_2 = safe_sub_func_uint64_t_u_u(g_2, 7))
    { 
        int8_t l_21 = 8L;
        int32_t l_92 = 4L;
        g_56[1][1] = (safe_rshift_func_uint8_t_u_u((safe_mul_func_uint16_t_u_u(func_9((g_95 = (safe_mul_func_int8_t_s_s((((0L <= (safe_sub_func_int8_t_s_s((0x79F6A715L || (l_93[0][4][0] = (safe_rshift_func_uint8_t_u_s(((l_92 = func_18((l_21 , 246UL), g_2)) || l_21), 2)))), g_2))) >= l_94) > 0xFCL), (-10L)))), g_2), 65535UL)), 4));
        l_94 = (safe_mul_func_int8_t_s_s((g_39.f0.f3 , g_60[3].f1), ((safe_mod_func_uint64_t_u_u((0x8AEE2D86AEC8E115LL && ((0L && g_73[3][2][0]) ^ g_95)), g_73[4][3][0])) > 6UL)));
    }
    l_94 = (safe_lshift_func_uint8_t_u_s((l_114 = g_60[3].f0), 3));
    l_94 = (safe_rshift_func_uint8_t_u_u((safe_mod_func_int32_t_s_s(g_73[0][2][0], (g_91 = (g_2 = ((0L || 0x2790A7DF4BEBBDCBLL) & (!((safe_add_func_int8_t_s_s((safe_mod_func_uint16_t_u_u(g_39.f0.f0, l_93[0][4][0])), 0x8EL)) > 5UL))))))), l_94));
    return g_56[0][1];
}



static uint16_t  func_9(int16_t  p_10, uint16_t  p_11)
{ 
    uint8_t l_102 = 0UL;
    int32_t l_103 = 0x9122B3A2L;
    int32_t l_104[1];
    uint16_t l_105 = 0xEA9BL;
    int i;
    for (i = 0; i < 1; i++)
        l_104[i] = 0x0FD7A8D5L;
    l_104[0] = (safe_sub_func_int16_t_s_s(((safe_rshift_func_int8_t_s_s((safe_lshift_func_uint16_t_u_u(g_91, g_39.f0.f4)), 7)) & ((g_2 , (l_103 = (g_60[3].f0 || l_102))) , 0x5A02L)), 0L));
    --l_105;
    return p_11;
}



static int32_t  func_18(const uint8_t  p_19, int8_t  p_20)
{ 
    uint64_t l_24 = 1UL;
    int32_t l_25[5][1][1] = {{{0xA1405524L}},{{0x16AAC895L}},{{0xA1405524L}},{{0x16AAC895L}},{{0xA1405524L}}};
    int32_t l_26[2][2][2] = {{{0xA2A0C0E0L,0xA2A0C0E0L},{0xA2A0C0E0L,0xA2A0C0E0L}},{{0xA2A0C0E0L,0xA2A0C0E0L},{0xA2A0C0E0L,0xA2A0C0E0L}}};
    const int32_t l_33 = 0xEB236728L;
    int64_t l_36[2][5][5] = {{{1L,0xBE734E2E0F61949FLL,0L,(-4L),0x89D38951FE511BD7LL},{1L,0L,0L,0L,1L},{0xBE734E2E0F61949FLL,(-1L),0x7FCC65AD6CAD8E65LL,(-4L),0x2324067BC6200D40LL},{0x7FCC65AD6CAD8E65LL,(-1L),0xBE734E2E0F61949FLL,0xBE734E2E0F61949FLL,(-1L)},{0L,0L,1L,(-1L),0x2324067BC6200D40LL}},{{0L,0xBE734E2E0F61949FLL,1L,(-1L),1L},{0x2324067BC6200D40LL,0x2324067BC6200D40LL,0xBE734E2E0F61949FLL,0L,0x89D38951FE511BD7LL},{0L,0x89D38951FE511BD7LL,0x7FCC65AD6CAD8E65LL,0L,0L},{0L,0xD4D14B71808ADC70LL,0L,(-1L),(-4L)},{0x7FCC65AD6CAD8E65LL,0x89D38951FE511BD7LL,0L,(-1L),(-4L)}}};
    int i, j, k;
    for (p_20 = 20; (p_20 >= 24); p_20++)
    { 
        if (l_24)
            break;
    }
    l_26[1][1][0] &= (l_24 == (l_25[1][0][0] = (-2L)));
    g_56[1][1] = func_27(l_33, (safe_add_func_uint8_t_u_u((l_36[1][0][2] | ((safe_div_func_uint64_t_u_u(l_25[1][0][0], (g_39 , g_39.f0.f1))) > p_20)), 3L)), g_39.f0.f1, l_24, g_39.f0.f5);
    return g_60[3].f4;
}



static int32_t  func_27(const uint64_t  p_28, int32_t  p_29, uint16_t  p_30, uint32_t  p_31, int16_t  p_32)
{ 
    int32_t l_48 = 5L;
    int32_t l_53[2];
    int8_t l_54 = 0xE7L;
    int32_t l_55 = (-6L);
    uint64_t l_57[2][2] = {{18446744073709551615UL,18446744073709551615UL},{18446744073709551615UL,18446744073709551615UL}};
    int i, j;
    for (i = 0; i < 2; i++)
        l_53[i] = 0L;
    l_55 |= ((safe_rshift_func_int16_t_s_u(p_29, 4)) && (((safe_div_func_int32_t_s_s((((safe_mul_func_uint16_t_u_u((((g_39.f0.f3 = (l_48 |= g_39.f0.f4)) ^ g_2) ^ (((safe_sub_func_uint64_t_u_u((l_54 = (safe_lshift_func_int16_t_s_u(((g_2 && l_53[0]) <= l_53[0]), 12))), 0x72C95C8F381C4EDDLL)) != g_2) | 0L)), p_28)) <= (-1L)) == 0x207E8793L), g_2)) , g_39.f0.f1) > l_53[0]));
    --l_57[1][0];
    if (p_29)
    { 
        int8_t l_74 = (-1L);
        l_55 |= (g_60[3] , ((g_60[3].f1 | (safe_add_func_uint8_t_u_u((safe_add_func_int64_t_s_s((g_39.f0.f5 | ((safe_lshift_func_int8_t_s_u((l_53[1] = (safe_lshift_func_uint16_t_u_u((g_75 = (safe_rshift_func_uint8_t_u_s((safe_sub_func_int32_t_s_s((g_73[4][3][0] = (2L > 65526UL)), l_74)), g_39.f0.f1))), l_54))), 6)) < (-6L))), l_74)), 0UL))) == g_39.f0.f5));
        g_56[1][1] = ((g_75--) , ((safe_div_func_uint64_t_u_u((!((safe_add_func_int32_t_s_s((((safe_lshift_func_int16_t_s_s(g_73[3][2][1], (safe_mod_func_uint8_t_u_u((safe_lshift_func_int8_t_s_u(((g_39.f0.f3 = (safe_add_func_uint16_t_u_u(0x5F43L, (g_91 = (-1L))))) == (0x95E9947DL < (-1L))), 0)), 6UL)))) != 0x1A26L) || g_75), l_57[1][1])) , l_74)), l_54)) <= g_60[3].f0));
    }
    else
    { 
        return p_28;
    }
    return p_31;
}





int test_main(void)
{
    int i, j, k;
    int print_hash_value = 0;

    platform_main_begin();
    crc32_gentab();
    func_1();
    transparent_crc(g_2, "g_2", print_hash_value);
    transparent_crc(g_39.f0.f0, "g_39.f0.f0", print_hash_value);
    transparent_crc(g_39.f0.f1, "g_39.f0.f1", print_hash_value);
    transparent_crc(g_39.f0.f2, "g_39.f0.f2", print_hash_value);
    transparent_crc(g_39.f0.f3, "g_39.f0.f3", print_hash_value);
    transparent_crc(g_39.f0.f4, "g_39.f0.f4", print_hash_value);
    transparent_crc(g_39.f0.f5, "g_39.f0.f5", print_hash_value);
    for (i = 0; i < 2; i++)
    {
        for (j = 0; j < 2; j++)
        {
            transparent_crc(g_56[i][j], "g_56[i][j]", print_hash_value);

        }
    }
    for (i = 0; i < 5; i++)
    {
        transparent_crc(g_60[i].f0, "g_60[i].f0", print_hash_value);
        transparent_crc(g_60[i].f1, "g_60[i].f1", print_hash_value);
        transparent_crc(g_60[i].f2, "g_60[i].f2", print_hash_value);
        transparent_crc(g_60[i].f3, "g_60[i].f3", print_hash_value);
        transparent_crc(g_60[i].f4, "g_60[i].f4", print_hash_value);
        transparent_crc(g_60[i].f5, "g_60[i].f5", print_hash_value);

    }
    for (i = 0; i < 5; i++)
    {
        for (j = 0; j < 4; j++)
        {
            for (k = 0; k < 2; k++)
            {
                transparent_crc(g_73[i][j][k], "g_73[i][j][k]", print_hash_value);

            }
        }
    }
    transparent_crc(g_75, "g_75", print_hash_value);
    transparent_crc(g_91, "g_91", print_hash_value);
    transparent_crc(g_95, "g_95", print_hash_value);
    return (int)(crc32_context ^ 0xFFFFFFFFUL);
}
