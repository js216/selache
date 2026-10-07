// SPDX-License-Identifier: GPL-3.0
// cctest_csmith_ef236c95.c --- cctest case csmith_ef236c95 (csmith seed 4012076181)
// Copyright (c) 2026 Jakob Kastelic

/* @expect 0xb76005f1 */
/* @exp_ticks 0x47ef */
/* @sim_err 8662 */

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

// Options:   -s 4012076181 -o /tmp/csmith_gen_58htnosg/csmith.c --concise --no-pointers --no-bitfields --max-funcs 4 --max-block-size 3 --max-block-depth 3 --max-expr-complexity 5 --max-array-dim 3 --max-array-len-per-dim 5 --max-struct-fields 6 --max-union-fields 4

static long __undefined;


struct S0 {
   int64_t  f0;
   uint64_t  f1;
   const volatile uint64_t  f2;
   const int32_t  f3;
   uint64_t  f4;
   const uint32_t  f5;
};

struct S1 {
   uint32_t  f0;
};

#pragma pack(push)
#pragma pack(1)
struct S3 {
   uint8_t  f0;
   int32_t  f1;
   struct S0  f2;
};
#pragma pack(pop)

#pragma pack(push)
#pragma pack(1)
struct S4 {
   volatile int16_t  f0;
   uint32_t  f1;
   uint32_t  f2;
};
#pragma pack(pop)

union U5 {
   int16_t  f0;
   volatile int8_t  f1;
   uint32_t  f2;
   int16_t  f3;
};

union U6 {
   struct S1  f0;
};


static struct S1 g_26 = {18446744073709551609UL};
static int16_t g_33 = 0L;
static uint8_t g_34 = 255UL;
static const volatile int8_t g_37 = (-1L);
static volatile struct S4 g_50 = {0L,8UL,4UL};
static volatile struct S4 g_51 = {0xAD1DL,18446744073709551615UL,0xFFAEF179L};
static int64_t g_60[3] = {2L,2L,2L};
static struct S3 g_86 = {0UL,0L,{-8L,0x496EB75E0BD005A0LL,1UL,0L,0xF44E8DBDBA9F0D2BLL,0x7465F9E9L}};
static int16_t g_92 = 1L;
static int32_t g_95 = 0x2693CE43L;
static uint32_t g_96 = 5UL;
static uint32_t g_101[2] = {2UL,2UL};
static const struct S1 g_113 = {18446744073709551615UL};
static volatile uint64_t g_115 = 0x9EE1F0013D6AA347LL;
static struct S1 g_129 = {0x66CF4C4CL};
static volatile union U5 g_130 = {0x93D6L};
static uint32_t g_136 = 0xDBCB6AF0L;
static volatile struct S0 g_140 = {0x5AA36D6AEB5EF69CLL,0UL,0x374D1AA54D713755LL,-1L,0xD613349F12889EA8LL,4294967295UL};
static int8_t g_144 = 0x3CL;
static uint8_t g_146 = 0xDDL;
static volatile struct S4 g_149 = {0x25B4L,18446744073709551615UL,0x25CBBC64L};
static uint16_t g_156[4][3][1] = {{{0xEA59L},{0x6473L},{65535UL}},{{65535UL},{0x6473L},{0xEA59L}},{{0x6473L},{65535UL},{65535UL}},{{0x6473L},{0xEA59L},{0x6473L}}};
static uint32_t g_190 = 0x7F8F1534L;
static volatile int8_t g_194[2][4] = {{0L,8L,0L,8L},{0L,8L,0L,8L}};
static int16_t g_195[4] = {0x93EAL,0x93EAL,0x93EAL,0x93EAL};
static int32_t g_197 = 1L;
static volatile int64_t g_198 = (-2L);
static volatile uint8_t g_199 = 1UL;
static struct S3 g_215 = {255UL,-1L,{0xF76F22C2558545B0LL,0x498444E19612CB44LL,0x8A7ECDA51E4EF612LL,0xB8F5F604L,6UL,4294967288UL}};
static struct S1 g_226 = {0x23AEECEFL};
static int32_t g_241 = 0x910730F0L;
static uint32_t g_244[1] = {0xF06ED2F2L};
static volatile uint32_t g_255 = 0x70692080L;
static struct S3 g_269 = {255UL,0xD20607D1L,{1L,0x30327CFB3C6D7EFALL,0xBB9006AC6A8B0DAELL,1L,0x7D258870735330E0LL,0xC0C323BEL}};



static struct S3  func_1(void);
static struct S1  func_2(int32_t  p_3, uint32_t  p_4, const struct S1  p_5, int16_t  p_6, uint32_t  p_7);
static struct S0  func_8(int64_t  p_9, const uint8_t  p_10);
static int16_t  func_13(int32_t  p_14, int32_t  p_15, const int16_t  p_16);




static struct S3  func_1(void)
{ 
    uint64_t l_17 = 0x61AC7EB236728AD6LL;
    const int16_t l_35 = 0x4DB9L;
    const uint64_t l_38[2] = {0UL,0UL};
    uint32_t l_112 = 0x4BC89C4AL;
    int32_t l_114 = 0x236C4C45L;
    struct S1 l_128 = {18446744073709551615UL};
    int32_t l_137[3];
    uint32_t l_189 = 0x38890A1CL;
    uint32_t l_229 = 0UL;
    int32_t l_243 = (-10L);
    int i;
    for (i = 0; i < 3; i++)
        l_137[i] = (-1L);
    g_129 = (l_128 = func_2((l_112 = (func_8((safe_div_func_int16_t_s_s(func_13(l_17, l_17, (((safe_mod_func_int16_t_s_s((safe_lshift_func_uint16_t_u_s(((safe_sub_func_int8_t_s_s(((g_34 = ((g_26 , (g_33 = (safe_sub_func_uint32_t_u_u((safe_mul_func_int8_t_s_s((safe_mul_func_int16_t_s_s(g_26.f0, l_17)), g_26.f0)), 0xA3143253L)))) & 0UL)) || 0xBCAE26E1L), 0x1CL)) >= l_17), 8)), 1L)) & l_17) , l_35)), g_37)), l_38[1]) , 0x72096B27L)), l_35, g_113, l_17, l_114));
    if (((((func_8((g_86.f2.f0 ^= (g_130 , ((safe_mul_func_int8_t_s_s(((g_101[1] >= (l_137[1] = ((((safe_lshift_func_uint16_t_u_u(g_113.f0, 7)) != (g_136 ^= (+(g_86.f2.f1 = l_17)))) > (-1L)) <= (-3L)))) <= (-7L)), g_33)) <= g_60[1]))), l_35) , 0xE76C90085843D7D1LL) , g_130.f0) > l_17) , g_92))
    { 
        int32_t l_154 = 0x8FE06755L;
        int8_t l_192 = 0xDDL;
        int32_t l_196[4] = {(-1L),(-1L),(-1L),(-1L)};
        uint8_t l_212 = 0xD7L;
        int i;
        for (g_33 = 26; (g_33 < (-12)); --g_33)
        { 
            int32_t l_145[4];
            int32_t l_155 = (-7L);
            int i;
            for (i = 0; i < 4; i++)
                l_145[i] = 0L;
            for (g_26.f0 = 0; (g_26.f0 <= 2); g_26.f0 += 1)
            { 
                int i;
                l_145[3] |= (g_140 , (safe_add_func_uint32_t_u_u((safe_unary_minus_func_uint16_t_u((((((l_137[g_26.f0] != g_60[g_26.f0]) >= g_144) >= l_17) >= 1L) != 0UL))), 0xE64651C7L)));
            }
            ++g_146;
            if ((g_95 = (0xC5CF0BAFAB71BD0ELL <= ((g_149 , (g_130.f0 & (l_155 |= ((safe_sub_func_uint64_t_u_u((safe_add_func_uint32_t_u_u(l_154, l_145[1])), g_101[1])) >= 65531UL)))) , l_154))))
            { 
                const uint16_t l_165 = 4UL;
                ++g_156[3][0][0];
                g_95 = (((g_86.f2.f5 && (safe_mul_func_int16_t_s_s(1L, (safe_div_func_int32_t_s_s((safe_lshift_func_uint8_t_u_s(254UL, l_155)), g_140.f1))))) && l_137[1]) > l_165);
            }
            else
            { 
                const uint32_t l_170 = 0UL;
                uint16_t l_191 = 0x34B6L;
                int32_t l_193[5] = {0x82B33C22L,0x82B33C22L,0x82B33C22L,0x82B33C22L,0x82B33C22L};
                int i;
                g_190 &= ((((safe_div_func_uint32_t_u_u((safe_lshift_func_uint8_t_u_s((g_86 , (l_170 , (safe_rshift_func_int16_t_s_u((((safe_lshift_func_int16_t_s_s((safe_rshift_func_uint16_t_u_u((safe_rshift_func_uint8_t_u_s((safe_div_func_int32_t_s_s(l_170, ((safe_mul_func_uint16_t_u_u((((safe_sub_func_uint64_t_u_u((safe_add_func_int32_t_s_s((g_95 = (safe_mul_func_int16_t_s_s(((g_86.f2.f1 > l_189) , l_128.f0), 6UL))), g_113.f0)), g_140.f2)) | g_101[0]) >= l_145[2]), 0UL)) || g_144))), l_154)), g_86.f0)), l_155)) || g_146) , g_50.f1), 7)))), 4)), g_144)) >= 0x0A2E68B52A41E839LL) && (-6L)) <= (-8L));
                l_192 = ((g_95 ^= ((l_191 = g_140.f1) || ((-1L) && 0x715AL))) <= 0xE14AC157L);
                g_199++;
            }
        }
        g_95 = l_114;
        if ((safe_rshift_func_uint16_t_u_u((g_156[1][1][0] = ((safe_rshift_func_uint16_t_u_s((safe_add_func_uint16_t_u_u(g_197, 0xFA9EL)), 13)) , ((safe_mul_func_uint8_t_u_u((safe_sub_func_int32_t_s_s(0x0108C3E5L, 0x18F7AE39L)), 7L)) & l_212))), g_96)))
        { 
lbl_220:
            for (g_96 = 7; (g_96 < 44); g_96++)
            { 
                return g_215;
            }
            for (l_154 = (-10); (l_154 < 4); ++l_154)
            { 
                g_95 = (safe_mul_func_uint16_t_u_u(0UL, g_86.f2.f2));
                if (g_33)
                    goto lbl_220;
            }
            return g_86;
        }
        else
        { 
            uint16_t l_225 = 65533UL;
            g_226 = (g_129 = (g_26 = func_2(g_130.f1, ((safe_sub_func_uint64_t_u_u(3UL, (((safe_mod_func_uint16_t_u_u(((l_196[1] = (l_225 == g_129.f0)) ^ 0x923EF68EA7C47B9ELL), g_190)) , l_225) || g_136))) == l_225), g_129, l_225, l_225)));
            for (g_92 = 0; (g_92 < (-18)); g_92 = safe_sub_func_uint16_t_u_u(g_92, 5))
            { 
                ++l_229;
            }
        }
    }
    else
    { 
        uint64_t l_234 = 0UL;
        int32_t l_235 = (-1L);
        int16_t l_242[3];
        int32_t l_253 = (-4L);
        struct S1 l_258 = {3UL};
        uint32_t l_262 = 0x15D2ADA5L;
        uint32_t l_267 = 4294967286UL;
        int i;
        for (i = 0; i < 3; i++)
            l_242[i] = 0xD663L;
        if (((l_235 ^= (safe_mul_func_uint16_t_u_u(g_197, l_234))) || l_114))
        { 
            uint16_t l_236[4] = {0x70FAL,0x70FAL,0x70FAL,0x70FAL};
            int i;
            g_241 = (l_236[1] , ((safe_sub_func_int32_t_s_s(1L, (safe_add_func_int32_t_s_s((g_95 = ((l_235 = l_236[2]) == (l_189 || l_236[1]))), 0xB1F41A29L)))) <= 0xF1L));
            ++g_244[0];
        }
        else
        { 
            uint64_t l_254 = 18446744073709551614UL;
            for (g_92 = (-14); (g_92 == 11); g_92 = safe_add_func_uint16_t_u_u(g_92, 9))
            { 
                l_137[1] = (-7L);
                l_254 = (l_242[1] || (l_253 ^= ((l_235 ^= 0L) , ((safe_lshift_func_uint8_t_u_u(g_244[0], 0)) > (safe_mod_func_int16_t_s_s(0x787EL, 1L))))));
                l_137[1] = g_255;
            }
        }
        for (g_190 = 0; (g_190 <= 0); g_190 += 1)
        { 
            int32_t l_261 = 1L;
            int32_t l_268 = 0x819047C0L;
            int i;
            if ((safe_mul_func_uint16_t_u_u(g_60[(g_190 + 1)], l_242[2])))
            { 
                const struct S1 l_260 = {0xB879C3BEL};
                if (g_195[1])
                    break;
                g_226 = l_258;
                l_261 ^= ((((+l_258.f0) || ((0xF7C08783L >= (l_235 = (l_243 || ((l_260 , 0x5D044DB8L) || 4294967292UL)))) | g_199)) == g_60[(g_190 + 1)]) <= 4L);
            }
            else
            { 
                l_268 ^= ((l_243 = (l_38[1] == ((l_262 || g_129.f0) & (safe_mul_func_int8_t_s_s((safe_div_func_int16_t_s_s(l_267, l_261)), l_262))))) , g_136);
            }
            for (g_144 = 0; (g_144 <= 0); g_144 += 1)
            { 
                g_226 = g_129;
                if (g_199)
                    break;
            }
        }
    }
    return g_269;
}



static struct S1  func_2(int32_t  p_3, uint32_t  p_4, const struct S1  p_5, int16_t  p_6, uint32_t  p_7)
{ 
    uint8_t l_126 = 1UL;
    int32_t l_127[3];
    int i;
    for (i = 0; i < 3; i++)
        l_127[i] = (-1L);
    g_115++;
    l_127[1] ^= (((~((!(-4L)) >= (safe_rshift_func_int16_t_s_s((safe_mod_func_uint16_t_u_u((safe_lshift_func_uint16_t_u_s(l_126, (p_6 ^= ((g_51.f0 & (g_34 ^ l_126)) , l_126)))), g_86.f0)), 4)))) && p_5.f0) > g_113.f0);
    return p_5;
}



static struct S0  func_8(int64_t  p_9, const uint8_t  p_10)
{ 
    uint64_t l_42 = 0UL;
    uint8_t l_52[3][3];
    uint16_t l_59 = 0x7CFEL;
    int32_t l_71 = (-1L);
    struct S1 l_99 = {0UL};
    struct S1 l_100[2] = {{0x1DA04F93L},{0x1DA04F93L}};
    uint32_t l_111 = 6UL;
    int i, j;
    for (i = 0; i < 3; i++)
    {
        for (j = 0; j < 3; j++)
            l_52[i][j] = 0UL;
    }
    if ((p_9 < (~(((safe_mul_func_int16_t_s_s(l_42, g_33)) && (-1L)) , g_26.f0))))
    { 
        uint16_t l_48 = 65529UL;
        int32_t l_55 = 0xC8977B40L;
        int32_t l_70[1];
        int i;
        for (i = 0; i < 1; i++)
            l_70[i] = (-1L);
        for (g_33 = 21; (g_33 >= (-11)); --g_33)
        { 
            int32_t l_49 = 0L;
            for (g_26.f0 = (-18); (g_26.f0 != 34); g_26.f0++)
            { 
                l_49 = (l_48 |= (safe_unary_minus_func_int16_t_s(0xCB25L)));
            }
        }
        g_51 = g_50;
        for (l_48 = 0; (l_48 <= 2); l_48 += 1)
        { 
            const uint64_t l_58 = 0x45DDB3F0F592B025LL;
            int32_t l_69 = (-1L);
            union U6 l_83 = {{18446744073709551612UL}};
            int32_t l_90 = 0x1EF8B30EL;
            int32_t l_91 = 2L;
            int32_t l_93 = 0xA9801335L;
            int8_t l_94[1];
            int i;
            for (i = 0; i < 1; i++)
                l_94[i] = 1L;
            g_60[1] = ((g_51.f0 <= (1UL == (safe_lshift_func_int16_t_s_u((l_55 = (-1L)), (((((safe_mod_func_int16_t_s_s((p_10 < p_9), 4UL)) == l_58) & 0x189EEBB9L) , l_58) ^ g_34))))) , l_59);
            l_71 = (safe_rshift_func_int8_t_s_u((safe_div_func_uint64_t_u_u((((((l_55 = g_60[1]) < (p_10 | ((((safe_sub_func_uint8_t_u_u((0x2005908CB2CC2567LL || (safe_rshift_func_int8_t_s_s(((l_69 = p_10) | g_50.f0), g_60[1]))), l_59)) , g_26.f0) < 0x49D5494CF7123672LL) > l_70[0]))) && g_51.f1) ^ l_58) != g_60[1]), 0x31C21D012310476CLL)), 5));
            if (l_71)
            { 
                const int64_t l_80 = 6L;
                uint32_t l_84 = 0x80D852C2L;
                int8_t l_85 = 0x7CL;
                l_85 |= (g_51.f0 | ((l_84 = ((safe_sub_func_int8_t_s_s((safe_mod_func_uint16_t_u_u((safe_lshift_func_int8_t_s_s((l_69 <= ((g_34 &= (safe_sub_func_int8_t_s_s(l_80, ((safe_mul_func_uint8_t_u_u((l_83 , p_10), 2L)) < l_42)))) , 0xEF5A7FAFL)), 2)), g_26.f0)), (-9L))) <= g_60[1])) ^ l_59));
            }
            else
            { 
                uint32_t l_87 = 18446744073709551613UL;
                int32_t l_88 = (-1L);
                int32_t l_89 = 0x45ED7233L;
                l_89 |= ((g_86 , (l_87 = l_70[0])) && (g_96--));
                l_100[0] = (l_99 = g_26);
            }
            for (g_96 = 0; (g_96 <= 2); g_96 += 1)
            { 
                const uint8_t l_108 = 1UL;
                int i, j;
                g_101[1]++;
                l_55 = ((l_90 = l_52[l_48][l_48]) , (l_71 = (((g_33 = (((((((safe_rshift_func_uint16_t_u_u(g_86.f2.f2, (((safe_mod_func_int32_t_s_s((l_55 != 0xA5L), g_101[1])) && l_99.f0) != p_10))) || 0UL) == p_10) > g_86.f2.f4) | l_108) < l_69) < g_60[1])) < 0xD4C7L) != p_10)));
            }
        }
    }
    else
    { 
        l_111 = (safe_mod_func_uint32_t_u_u(p_9, 4294967286UL));
    }
    l_71 = (-1L);
    l_99 = (p_10 , g_26);
    return g_86.f2;
}



static int16_t  func_13(int32_t  p_14, int32_t  p_15, const int16_t  p_16)
{ 
    const struct S1 l_36[3] = {{0UL},{0UL},{0UL}};
    int i;
    g_26 = l_36[0];
    return p_14;
}





int test_main(void)
{
    int i, j, k;
    int print_hash_value = 0;

    platform_main_begin();
    crc32_gentab();
    func_1();
    transparent_crc(g_26.f0, "g_26.f0", print_hash_value);
    transparent_crc(g_33, "g_33", print_hash_value);
    transparent_crc(g_34, "g_34", print_hash_value);
    transparent_crc(g_37, "g_37", print_hash_value);
    transparent_crc(g_50.f0, "g_50.f0", print_hash_value);
    transparent_crc(g_50.f1, "g_50.f1", print_hash_value);
    transparent_crc(g_50.f2, "g_50.f2", print_hash_value);
    transparent_crc(g_51.f0, "g_51.f0", print_hash_value);
    transparent_crc(g_51.f1, "g_51.f1", print_hash_value);
    transparent_crc(g_51.f2, "g_51.f2", print_hash_value);
    for (i = 0; i < 3; i++)
    {
        transparent_crc(g_60[i], "g_60[i]", print_hash_value);

    }
    transparent_crc(g_86.f0, "g_86.f0", print_hash_value);
    transparent_crc(g_86.f1, "g_86.f1", print_hash_value);
    transparent_crc(g_86.f2.f0, "g_86.f2.f0", print_hash_value);
    transparent_crc(g_86.f2.f1, "g_86.f2.f1", print_hash_value);
    transparent_crc(g_86.f2.f2, "g_86.f2.f2", print_hash_value);
    transparent_crc(g_86.f2.f3, "g_86.f2.f3", print_hash_value);
    transparent_crc(g_86.f2.f4, "g_86.f2.f4", print_hash_value);
    transparent_crc(g_86.f2.f5, "g_86.f2.f5", print_hash_value);
    transparent_crc(g_92, "g_92", print_hash_value);
    transparent_crc(g_95, "g_95", print_hash_value);
    transparent_crc(g_96, "g_96", print_hash_value);
    for (i = 0; i < 2; i++)
    {
        transparent_crc(g_101[i], "g_101[i]", print_hash_value);

    }
    transparent_crc(g_113.f0, "g_113.f0", print_hash_value);
    transparent_crc(g_115, "g_115", print_hash_value);
    transparent_crc(g_129.f0, "g_129.f0", print_hash_value);
    transparent_crc(g_130.f0, "g_130.f0", print_hash_value);
    transparent_crc(g_130.f1, "g_130.f1", print_hash_value);
    transparent_crc(g_130.f3, "g_130.f3", print_hash_value);
    transparent_crc(g_136, "g_136", print_hash_value);
    transparent_crc(g_140.f0, "g_140.f0", print_hash_value);
    transparent_crc(g_140.f1, "g_140.f1", print_hash_value);
    transparent_crc(g_140.f2, "g_140.f2", print_hash_value);
    transparent_crc(g_140.f3, "g_140.f3", print_hash_value);
    transparent_crc(g_140.f4, "g_140.f4", print_hash_value);
    transparent_crc(g_140.f5, "g_140.f5", print_hash_value);
    transparent_crc(g_144, "g_144", print_hash_value);
    transparent_crc(g_146, "g_146", print_hash_value);
    transparent_crc(g_149.f0, "g_149.f0", print_hash_value);
    transparent_crc(g_149.f1, "g_149.f1", print_hash_value);
    transparent_crc(g_149.f2, "g_149.f2", print_hash_value);
    for (i = 0; i < 4; i++)
    {
        for (j = 0; j < 3; j++)
        {
            for (k = 0; k < 1; k++)
            {
                transparent_crc(g_156[i][j][k], "g_156[i][j][k]", print_hash_value);

            }
        }
    }
    transparent_crc(g_190, "g_190", print_hash_value);
    for (i = 0; i < 2; i++)
    {
        for (j = 0; j < 4; j++)
        {
            transparent_crc(g_194[i][j], "g_194[i][j]", print_hash_value);

        }
    }
    for (i = 0; i < 4; i++)
    {
        transparent_crc(g_195[i], "g_195[i]", print_hash_value);

    }
    transparent_crc(g_197, "g_197", print_hash_value);
    transparent_crc(g_198, "g_198", print_hash_value);
    transparent_crc(g_199, "g_199", print_hash_value);
    transparent_crc(g_215.f0, "g_215.f0", print_hash_value);
    transparent_crc(g_215.f1, "g_215.f1", print_hash_value);
    transparent_crc(g_215.f2.f0, "g_215.f2.f0", print_hash_value);
    transparent_crc(g_215.f2.f1, "g_215.f2.f1", print_hash_value);
    transparent_crc(g_215.f2.f2, "g_215.f2.f2", print_hash_value);
    transparent_crc(g_215.f2.f3, "g_215.f2.f3", print_hash_value);
    transparent_crc(g_215.f2.f4, "g_215.f2.f4", print_hash_value);
    transparent_crc(g_215.f2.f5, "g_215.f2.f5", print_hash_value);
    transparent_crc(g_226.f0, "g_226.f0", print_hash_value);
    transparent_crc(g_241, "g_241", print_hash_value);
    for (i = 0; i < 1; i++)
    {
        transparent_crc(g_244[i], "g_244[i]", print_hash_value);

    }
    transparent_crc(g_255, "g_255", print_hash_value);
    transparent_crc(g_269.f0, "g_269.f0", print_hash_value);
    transparent_crc(g_269.f1, "g_269.f1", print_hash_value);
    transparent_crc(g_269.f2.f0, "g_269.f2.f0", print_hash_value);
    transparent_crc(g_269.f2.f1, "g_269.f2.f1", print_hash_value);
    transparent_crc(g_269.f2.f2, "g_269.f2.f2", print_hash_value);
    transparent_crc(g_269.f2.f3, "g_269.f2.f3", print_hash_value);
    transparent_crc(g_269.f2.f4, "g_269.f2.f4", print_hash_value);
    transparent_crc(g_269.f2.f5, "g_269.f2.f5", print_hash_value);
    return (int)(crc32_context ^ 0xFFFFFFFFUL);
}
