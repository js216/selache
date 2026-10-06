// SPDX-License-Identifier: GPL-3.0
// cctest_csmith_29cdec69.c --- cctest case csmith_29cdec69 (csmith seed 701361257)
// Copyright (c) 2026 Jakob Kastelic

/* @expect 0x24db885f */
/* @exp_ticks 0x1032 */
/* @sim_err 8.44 */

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

// Options:   -s 701361257 -o /tmp/csmith_gen_hse_bb42/csmith.c --concise --no-pointers --no-bitfields --max-funcs 4 --max-block-size 3 --max-block-depth 3 --max-expr-complexity 5 --max-array-dim 3 --max-array-len-per-dim 5 --max-struct-fields 6 --max-union-fields 4

static long __undefined;


struct S0 {
   volatile int32_t  f0;
   uint32_t  f1;
   int16_t  f2;
   const uint8_t  f3;
};

struct S1 {
   uint16_t  f0;
   volatile int16_t  f1;
};

#pragma pack(push)
#pragma pack(1)
struct S2 {
   uint32_t  f0;
   volatile int32_t  f1;
   const volatile struct S1  f2;
   const uint32_t  f3;
};
#pragma pack(pop)

union U3 {
   struct S1  f0;
};


static volatile int8_t g_8[3] = {0x3FL,0x3FL,0x3FL};
static int8_t g_30 = (-1L);
static uint64_t g_47 = 1UL;
static uint32_t g_77 = 0xDE002748L;
static uint32_t g_78[1] = {0x2B1506F5L};
static int64_t g_93 = 0x07CCB15B75D39A04LL;
static int32_t g_96 = 0x0DA963F4L;
static int32_t g_97[5] = {(-7L),(-7L),(-7L),(-7L),(-7L)};
static int32_t g_98 = 0x860F42E9L;
static int16_t g_99 = 0x106BL;
static const volatile struct S2 g_150 = {0x3B0C632DL,0x6A2825B7L,{0xC70EL,0xFAE2L},1UL};
static volatile uint8_t g_154 = 1UL;
static volatile struct S0 g_165 = {0x10199018L,0xBA22726DL,-1L,255UL};
static const volatile struct S1 g_178 = {0xE6D3L,0L};
static union U3 g_185 = {{65535UL,-3L}};
static struct S1 g_188[2][2][2] = {{{{7UL,0x5913L},{7UL,0x5913L}},{{7UL,0x5913L},{7UL,0x5913L}}},{{{7UL,0x5913L},{7UL,0x5913L}},{{7UL,0x5913L},{7UL,0x5913L}}}};
static volatile struct S2 g_216 = {4UL,0L,{0xA324L,0x62DDL},3UL};
static volatile union U3 g_233 = {{0xC0B6L,0xEB71L}};
static int32_t g_237 = (-8L);
static struct S1 g_240 = {0xC760L,0xB5FEL};
static struct S1 g_263[1][4] = {{{1UL,0x2CA5L},{1UL,0x2CA5L},{1UL,0x2CA5L},{1UL,0x2CA5L}}};



static uint32_t  func_1(void);
static struct S1  func_2(const uint16_t  p_3, int32_t  p_4, const int8_t  p_5, int64_t  p_6, uint8_t  p_7);
static uint16_t  func_19(int16_t  p_20, uint32_t  p_21, int16_t  p_22, const int32_t  p_23, uint32_t  p_24);
static int16_t  func_25(int8_t  p_26, int16_t  p_27, uint32_t  p_28, int16_t  p_29);




static uint32_t  func_1(void)
{ 
    int64_t l_31 = 0xEAB3CF81320F2D62LL;
    int32_t l_48[2];
    uint32_t l_107 = 0x097499C9L;
    int i;
    for (i = 0; i < 2; i++)
        l_48[i] = 8L;
    g_263[0][0] = func_2(((((g_8[1] <= (safe_mod_func_uint64_t_u_u((safe_rshift_func_int8_t_s_s((l_48[0] = (safe_lshift_func_int8_t_s_u((safe_mul_func_int16_t_s_s((safe_rshift_func_uint8_t_u_s((func_19(func_25(g_30, l_31, (safe_unary_minus_func_int16_t_s((l_48[0] |= ((+(safe_mul_func_int16_t_s_s((+(g_47 &= ((safe_lshift_func_uint8_t_u_s((safe_add_func_uint32_t_u_u((safe_div_func_int8_t_s_s(((safe_mod_func_int16_t_s_s((safe_sub_func_int64_t_s_s(l_31, l_31)), 4UL)) != g_30), g_30)), g_30)), 6)) > 1UL))), l_31))) >= l_31)))), g_30), l_31, l_31, g_30, g_30) && (-1L)), 6)), l_107)), 4))), 0)), g_99))) , g_47) == l_31) , g_99), l_107, g_99, g_99, l_31);
    g_98 = 0xEB4801FFL;
    return g_178.f0;
}



static struct S1  func_2(const uint16_t  p_3, int32_t  p_4, const int8_t  p_5, int64_t  p_6, uint8_t  p_7)
{ 
    uint16_t l_121 = 1UL;
    int32_t l_143 = 0x1E15B835L;
    int32_t l_144 = (-1L);
    int32_t l_145[2][3][4];
    int i, j, k;
    for (i = 0; i < 2; i++)
    {
        for (j = 0; j < 3; j++)
        {
            for (k = 0; k < 4; k++)
                l_145[i][j][k] = 1L;
        }
    }
    if ((safe_div_func_uint16_t_u_u(((((((safe_unary_minus_func_uint8_t_u(((safe_sub_func_uint64_t_u_u(((4294967295UL <= (-4L)) >= ((safe_mod_func_int64_t_s_s((safe_div_func_int64_t_s_s((safe_add_func_int64_t_s_s(((safe_rshift_func_int8_t_s_u(l_121, 3)) <= 247UL), 1L)), p_5)), l_121)) >= l_121)), g_93)) != l_121))) >= g_77) >= g_8[0]) | 0x4A690E31D76F079CLL) | g_78[0]) && g_30), g_77)))
    { 
        int32_t l_139 = 1L;
        int32_t l_142 = (-4L);
        int32_t l_146 = (-1L);
        uint32_t l_149 = 1UL;
        int64_t l_152 = 0xD635786DE445E70CLL;
        int32_t l_153 = 5L;
        if ((((((safe_add_func_int32_t_s_s((safe_mul_func_int8_t_s_s(((safe_sub_func_int16_t_s_s(1L, (safe_mod_func_uint32_t_u_u(((l_145[1][0][3] = (safe_unary_minus_func_int32_t_s(((l_144 = ((safe_sub_func_uint16_t_u_u(p_3, (l_143 = (((l_139 = ((((((safe_div_func_uint64_t_u_u(((safe_add_func_uint32_t_u_u((safe_mul_func_int16_t_s_s(l_139, (l_142 &= ((safe_sub_func_int32_t_s_s((g_77 >= 0x3CB9L), g_96)) > 0xB18E49B9L)))), 0x406A83B7L)) ^ 0UL), p_3)) & l_121) == 4294967293UL) & g_99) && g_8[1]) >= 0UL)) , 0x4766L) >= g_99)))) ^ 0xE4E2L)) <= 0x4074BD288A0B6D6ELL)))) & l_146), g_93)))) || 0x6D39L), p_3)), g_97[1])) & l_121) ^ l_146) >= 0UL) >= 1UL))
        { 
            for (p_4 = 0; (p_4 == (-28)); p_4 = safe_sub_func_int32_t_s_s(p_4, 4))
            { 
                uint8_t l_151[1][3];
                int i, j;
                for (i = 0; i < 1; i++)
                {
                    for (j = 0; j < 3; j++)
                        l_151[i][j] = 0xC0L;
                }
                l_142 ^= (((l_139 > (((p_5 , ((((g_30 = (l_149 > (g_150 , 0xF79FL))) == l_151[0][1]) ^ 0xA709CE98L) & g_98)) ^ g_97[1]) ^ p_6)) || l_152) <= 4L);
            }
            --g_154;
            for (l_121 = 0; (l_121 > 45); l_121 = safe_add_func_uint64_t_u_u(l_121, 6))
            { 
                l_144 ^= ((safe_add_func_uint64_t_u_u((0L >= (safe_add_func_int32_t_s_s(((((0L < l_152) < (safe_div_func_uint8_t_u_u((g_165 , 1UL), p_3))) < p_3) > p_6), p_3))), 0x6A8FE63917519F66LL)) & l_121);
            }
        }
        else
        { 
            uint16_t l_175 = 0x4822L;
            for (l_146 = 0; (l_146 >= (-22)); l_146 = safe_sub_func_int8_t_s_s(l_146, 8))
            { 
                int32_t l_168 = 0x03D5EB93L;
                const uint16_t l_174[4] = {2UL,2UL,2UL,2UL};
                int i;
                if (l_168)
                    break;
                l_175 = (!(safe_add_func_int16_t_s_s((safe_mod_func_int32_t_s_s(p_7, l_174[0])), 0x5A66L)));
            }
            l_144 = (g_150.f1 , (safe_mul_func_int8_t_s_s((g_178 , (safe_mod_func_int32_t_s_s((safe_lshift_func_uint16_t_u_s((safe_add_func_int32_t_s_s(l_139, (g_185 , 4294967295UL))), g_97[1])), 0x21F7CBC2L))), g_97[2])));
            for (l_149 = 1; (l_149 <= 4); l_149 += 1)
            { 
                int i;
                if (g_97[l_149])
                    break;
                return g_150.f2;
            }
        }
        if ((safe_rshift_func_uint8_t_u_u(g_165.f3, 5)))
        { 
            return g_188[0][0][0];
        }
        else
        { 
            for (l_143 = 0; (l_143 <= 1); l_143 += 1)
            { 
                int16_t l_194[1];
                int i;
                for (i = 0; i < 1; i++)
                    l_194[i] = 0x0D05L;
                l_145[1][0][3] = (((l_121 < (~((l_194[0] = (((safe_sub_func_uint16_t_u_u((0L == l_145[1][2][1]), (((0xFAL != l_139) , p_7) < p_3))) != g_178.f0) != l_121)) < 0L))) & g_185.f0.f0) == p_4);
            }
        }
    }
    else
    { 
        uint64_t l_236[3];
        int i;
        for (i = 0; i < 3; i++)
            l_236[i] = 0UL;
        l_145[1][0][3] ^= (0x80E9L >= g_77);
        for (g_96 = 0; (g_96 <= 1); g_96 += 1)
        { 
            int16_t l_235 = 0L;
            for (g_99 = 1; (g_99 >= 0); g_99 -= 1)
            { 
                int32_t l_234 = 1L;
                int i;
                g_98 = (safe_lshift_func_int16_t_s_s((safe_mod_func_uint64_t_u_u(((((g_237 ^= (safe_mod_func_uint32_t_u_u(((safe_sub_func_uint64_t_u_u(((safe_add_func_int32_t_s_s((safe_mul_func_int8_t_s_s((g_30 = ((safe_rshift_func_uint16_t_u_u((safe_unary_minus_func_uint32_t_u((safe_rshift_func_int16_t_s_s((safe_mul_func_uint16_t_u_u(((safe_mod_func_int64_t_s_s(((g_216 , ((safe_lshift_func_int8_t_s_u(((safe_mod_func_int64_t_s_s(((safe_mod_func_uint64_t_u_u(((((safe_mul_func_uint8_t_u_u((((!(((l_234 = (safe_div_func_uint16_t_u_u(((safe_rshift_func_uint16_t_u_s((g_188[0][0][0].f0 &= ((!(g_97[(g_99 + 1)] >= p_4)) & (((g_233 , 0xF3L) | g_97[1]) & g_77))), 14)) > 0L), p_4))) , g_165.f0) , p_6)) == l_145[1][0][3]) != p_5), p_7)) >= 0xBD04L) , 0UL) == 5L), 0x6E5B2E24D0F4EB8ELL)) <= 0UL), 18446744073709551608UL)) | p_3), l_235)) || 0L)) ^ g_98), g_185.f0.f0)) >= l_235), l_145[1][1][2])), g_98)))), 6)) == p_7)), g_99)), 0x940DB3F8L)) | l_236[0]), 0UL)) < p_7), g_78[0]))) ^ p_6) && 0L) || g_165.f2), l_235)), p_5));
                return g_178;
            }
            for (p_4 = 0; (p_4 <= 1); p_4 += 1)
            { 
                int64_t l_245 = 0L;
                int32_t l_248 = 0xA2634984L;
                int32_t l_249[2];
                uint16_t l_262[5][1][3];
                int i, j, k;
                for (i = 0; i < 2; i++)
                    l_249[i] = 0xB4AD5A42L;
                for (i = 0; i < 5; i++)
                {
                    for (j = 0; j < 1; j++)
                    {
                        for (k = 0; k < 3; k++)
                            l_262[i][j][k] = 0UL;
                    }
                }
                g_98 = (g_165 , (safe_div_func_int8_t_s_s(0xA9L, (g_240 , g_77))));
                l_249[0] &= (g_216.f0 != (0x445BL >= ((l_248 = (safe_rshift_func_uint8_t_u_s(((safe_add_func_int16_t_s_s(l_245, (safe_mul_func_uint16_t_u_u(0xE45CL, 0x7323L)))) , 0UL), 0))) | l_235)));
                l_262[0][0][2] = (safe_mul_func_uint8_t_u_u(((safe_mod_func_int8_t_s_s(p_4, ((safe_add_func_int16_t_s_s((l_236[0] == ((safe_sub_func_int32_t_s_s((safe_mod_func_int32_t_s_s(l_235, (g_165.f3 , 0xF1543938L))), l_236[0])) > p_7)), g_99)) || 7L))) == 0x5B8BL), p_6));
            }
        }
    }
    return g_263[0][1];
}



static uint16_t  func_19(int16_t  p_20, uint32_t  p_21, int16_t  p_22, const int32_t  p_23, uint32_t  p_24)
{ 
    int16_t l_53[4][1];
    int i, j;
    for (i = 0; i < 4; i++)
    {
        for (j = 0; j < 1; j++)
            l_53[i][j] = 0x13C9L;
    }
    for (g_30 = 0; (g_30 <= 0); g_30 += 1)
    { 
        uint64_t l_61 = 0UL;
        int32_t l_106 = 5L;
        for (p_24 = 0; (p_24 <= 0); p_24 += 1)
        { 
            int32_t l_75 = (-7L);
            int i, j;
            if (((safe_div_func_uint16_t_u_u(((safe_div_func_int8_t_s_s((~(safe_sub_func_int16_t_s_s((-1L), (0x4ADEL ^ l_53[(g_30 + 2)][p_24])))), l_53[0][0])) | l_61), g_30)) , 0L))
            { 
                return p_21;
            }
            else
            { 
                uint8_t l_74 = 6UL;
                int32_t l_76 = 0x21DABEE0L;
                if (g_47)
                    break;
                g_78[0] = (p_22 , (safe_mul_func_int8_t_s_s((g_77 = ((safe_rshift_func_int16_t_s_u((safe_mul_func_int16_t_s_s(p_21, (((safe_lshift_func_uint8_t_u_s(((safe_div_func_int16_t_s_s((((l_76 = (safe_rshift_func_uint8_t_u_u(((l_74 <= (l_75 = 1L)) || p_20), 1))) != 0x6A74B4FBL) ^ p_23), l_61)) >= l_61), 4)) , 0UL) & l_61))), g_47)) ^ l_53[2][0])), 0L)));
            }
        }
        if (p_20)
            continue;
        for (p_21 = 0; (p_21 <= 0); p_21 += 1)
        { 
            int i;
            g_96 = ((safe_lshift_func_uint16_t_u_s(((safe_rshift_func_int8_t_s_s((safe_mod_func_int64_t_s_s(((safe_mod_func_uint16_t_u_u(0xE77FL, ((safe_mul_func_int16_t_s_s(((safe_mod_func_int16_t_s_s((((safe_lshift_func_uint16_t_u_u(g_78[p_21], ((((((g_93 = g_78[p_21]) <= ((safe_sub_func_uint32_t_u_u((p_24 | g_78[0]), p_22)) > p_22)) , 5L) > 0x546EL) == p_24) , 0xB85AL))) < g_30) , l_53[0][0]), 0xBFCFL)) >= p_21), p_20)) || 8UL))) | l_53[2][0]), p_22)), 3)) == p_20), l_53[2][0])) >= g_78[0]);
            if (l_61)
                break;
        }
        for (p_21 = 0; (p_21 <= 0); p_21 += 1)
        { 
            uint32_t l_100[1][1][3];
            int i, j, k;
            for (i = 0; i < 1; i++)
            {
                for (j = 0; j < 1; j++)
                {
                    for (k = 0; k < 3; k++)
                        l_100[i][j][k] = 1UL;
                }
            }
            l_100[0][0][0]--;
            for (p_22 = 0; (p_22 <= 0); p_22 += 1)
            { 
                l_106 |= (g_98 = (((!l_61) & (((safe_rshift_func_uint8_t_u_s(p_24, g_97[1])) == g_98) , p_24)) ^ p_24));
                if (g_96)
                    continue;
            }
        }
    }
    return l_53[1][0];
}



static int16_t  func_25(int8_t  p_26, int16_t  p_27, uint32_t  p_28, int16_t  p_29)
{ 
    uint32_t l_51 = 1UL;
    int32_t l_52 = (-1L);
    for (p_26 = (-6); (p_26 <= 11); p_26 = safe_add_func_uint8_t_u_u(p_26, 4))
    { 
        l_51 = 0x673ED132L;
    }
    l_52 = p_26;
    return p_27;
}





int test_main(void)
{
    int i, j, k;
    int print_hash_value = 0;

    platform_main_begin();
    crc32_gentab();
    func_1();
    for (i = 0; i < 3; i++)
    {
        transparent_crc(g_8[i], "g_8[i]", print_hash_value);

    }
    transparent_crc(g_30, "g_30", print_hash_value);
    transparent_crc(g_47, "g_47", print_hash_value);
    transparent_crc(g_77, "g_77", print_hash_value);
    for (i = 0; i < 1; i++)
    {
        transparent_crc(g_78[i], "g_78[i]", print_hash_value);

    }
    transparent_crc(g_93, "g_93", print_hash_value);
    transparent_crc(g_96, "g_96", print_hash_value);
    for (i = 0; i < 5; i++)
    {
        transparent_crc(g_97[i], "g_97[i]", print_hash_value);

    }
    transparent_crc(g_98, "g_98", print_hash_value);
    transparent_crc(g_99, "g_99", print_hash_value);
    transparent_crc(g_150.f0, "g_150.f0", print_hash_value);
    transparent_crc(g_150.f1, "g_150.f1", print_hash_value);
    transparent_crc(g_150.f2.f0, "g_150.f2.f0", print_hash_value);
    transparent_crc(g_150.f2.f1, "g_150.f2.f1", print_hash_value);
    transparent_crc(g_150.f3, "g_150.f3", print_hash_value);
    transparent_crc(g_154, "g_154", print_hash_value);
    transparent_crc(g_165.f0, "g_165.f0", print_hash_value);
    transparent_crc(g_165.f1, "g_165.f1", print_hash_value);
    transparent_crc(g_165.f2, "g_165.f2", print_hash_value);
    transparent_crc(g_165.f3, "g_165.f3", print_hash_value);
    transparent_crc(g_178.f0, "g_178.f0", print_hash_value);
    transparent_crc(g_178.f1, "g_178.f1", print_hash_value);
    transparent_crc(g_185.f0.f0, "g_185.f0.f0", print_hash_value);
    transparent_crc(g_185.f0.f1, "g_185.f0.f1", print_hash_value);
    for (i = 0; i < 2; i++)
    {
        for (j = 0; j < 2; j++)
        {
            for (k = 0; k < 2; k++)
            {
                transparent_crc(g_188[i][j][k].f0, "g_188[i][j][k].f0", print_hash_value);
                transparent_crc(g_188[i][j][k].f1, "g_188[i][j][k].f1", print_hash_value);

            }
        }
    }
    transparent_crc(g_216.f0, "g_216.f0", print_hash_value);
    transparent_crc(g_216.f1, "g_216.f1", print_hash_value);
    transparent_crc(g_216.f2.f0, "g_216.f2.f0", print_hash_value);
    transparent_crc(g_216.f2.f1, "g_216.f2.f1", print_hash_value);
    transparent_crc(g_216.f3, "g_216.f3", print_hash_value);
    transparent_crc(g_233.f0.f0, "g_233.f0.f0", print_hash_value);
    transparent_crc(g_233.f0.f1, "g_233.f0.f1", print_hash_value);
    transparent_crc(g_237, "g_237", print_hash_value);
    transparent_crc(g_240.f0, "g_240.f0", print_hash_value);
    transparent_crc(g_240.f1, "g_240.f1", print_hash_value);
    for (i = 0; i < 1; i++)
    {
        for (j = 0; j < 4; j++)
        {
            transparent_crc(g_263[i][j].f0, "g_263[i][j].f0", print_hash_value);
            transparent_crc(g_263[i][j].f1, "g_263[i][j].f1", print_hash_value);

        }
    }
    return (int)(crc32_context ^ 0xFFFFFFFFUL);
}
