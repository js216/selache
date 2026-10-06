// SPDX-License-Identifier: GPL-3.0
// cctest_csmith_cbd44653.c --- cctest case csmith_cbd44653 (csmith seed 3419686483)
// Copyright (c) 2026 Jakob Kastelic

/* @expect 0xe56d57ca */
/* @exp_ticks 0xc77 */
/* @sim_err 10.05 */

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

// Options:   -s 3419686483 -o /tmp/csmith_gen_36hgtinr/csmith.c --concise --no-pointers --no-volatiles --no-volatile-pointers --no-bitfields --max-funcs 4 --max-block-size 3 --max-block-depth 3 --max-expr-complexity 5 --max-array-dim 3 --max-array-len-per-dim 5 --max-struct-fields 6 --max-union-fields 4

static long __undefined;


struct S0 {
   uint8_t  f0;
   uint8_t  f1;
   int32_t  f2;
};

union U1 {
   uint64_t  f0;
   uint64_t  f1;
};


static int64_t g_8 = 1L;
static struct S0 g_18 = {255UL,0UL,0xC32B96CEL};
static uint8_t g_62 = 252UL;
static uint32_t g_80[2] = {3UL,3UL};
static uint16_t g_89 = 0x52CFL;
static int64_t g_92[2] = {2L,2L};
static int32_t g_104[5] = {(-5L),(-5L),(-5L),(-5L),(-5L)};
static union U1 g_163 = {0x13965C3E68F2E056LL};
static uint32_t g_182[4] = {0xDA961904L,0xDA961904L,0xDA961904L,0xDA961904L};
static int32_t g_184[1] = {7L};
static int8_t g_185[2][5][1] = {{{0L},{0x66L},{0L},{0xC7L},{0xC7L}},{{0L},{0x66L},{0L},{0xC7L},{0xC7L}}};
static uint16_t g_186 = 0x0708L;



static uint32_t  func_1(void);
static uint16_t  func_2(int64_t  p_3);
static int16_t  func_5(int64_t  p_6, int32_t  p_7);
static const uint16_t  func_13(struct S0  p_14, const uint32_t  p_15, union U1  p_16, uint16_t  p_17);




static uint32_t  func_1(void)
{ 
    int64_t l_4 = (-1L);
    uint32_t l_164 = 0x8102DB9AL;
    int32_t l_167 = 1L;
    int32_t l_168 = 2L;
    struct S0 l_181 = {0x49L,1UL,0L};
    uint64_t l_189[1];
    int i;
    for (i = 0; i < 1; i++)
        l_189[i] = 18446744073709551606UL;
    l_168 |= (l_167 = (func_2(l_4) , ((g_89 = (l_164--)) || 0x8DE3L)));
    if (g_163.f1)
        goto lbl_183;
lbl_183:
    g_182[1] = (safe_rshift_func_uint16_t_u_s((safe_rshift_func_uint8_t_u_s((safe_sub_func_int64_t_s_s((-5L), ((!l_164) <= ((g_89 == ((((safe_mod_func_uint8_t_u_u(((safe_sub_func_int32_t_s_s(((!(((l_181 , l_167) & 0xBFL) , g_8)) , l_164), g_18.f1)) , g_18.f1), l_168)) <= 0x7AL) , 8L) & 0UL)) <= (-1L))))), l_164)), 11));
    --g_186;
    return l_189[0];
}



static uint16_t  func_2(int64_t  p_3)
{ 
    const uint8_t l_11[5] = {0UL,0UL,0UL,0UL,0UL};
    union U1 l_19 = {0xE0C863CC1DAB9737LL};
    int32_t l_74 = 1L;
    int32_t l_114[4][5][4] = {{{0L,(-1L),0xA321833FL,0L},{0x28E06257L,0L,0x1BDAACF2L,0x1492E8FAL},{1L,0xF3BFE2B3L,0xEC660042L,0x74F4469BL},{1L,0xE7668186L,0x28E06257L,0L},{0xA321833FL,0xE7668186L,0L,0L}},{{0x1492E8FAL,0x1492E8FAL,(-5L),(-1L)},{0xFBFF5949L,1L,0L,0xE7668186L},{0xB5C08239L,0x65A27E8BL,(-5L),0L},{(-1L),0x65A27E8BL,(-8L),0xE7668186L},{0x65A27E8BL,1L,0xEC660042L,(-1L)}},{{0L,0x1492E8FAL,(-1L),0L},{0xDC7329A4L,0xE7668186L,1L,0x988D8264L},{0x65A27E8BL,0L,0xB5C08239L,0x28E06257L},{(-5L),0xFF5D1987L,(-5L),1L},{0xA321833FL,0xDC7329A4L,0xF3BFE2B3L,0x988D8264L}},{{0xFBFF5949L,0x890F2B86L,0L,0xDC7329A4L},{(-1L),0x1492E8FAL,0L,(-5L)},{0xFBFF5949L,0x1BDAACF2L,0xF3BFE2B3L,0xE7668186L},{0xA321833FL,0L,(-5L),0x65A27E8BL},{(-5L),0x65A27E8BL,0xB5C08239L,0x890F2B86L}}};
    int i, j, k;
    if (((func_5(g_8, (safe_add_func_uint8_t_u_u((g_8 | (l_11[2] < ((safe_unary_minus_func_uint16_t_u(func_13(g_18, p_3, l_19, l_11[2]))) ^ 0x1A3DL))), g_8))) != l_11[4]) >= 0x74L))
    { 
        uint32_t l_67[2];
        uint32_t l_75 = 4294967293UL;
        int32_t l_76 = 0x0A54AE8BL;
        int i;
        for (i = 0; i < 2; i++)
            l_67[i] = 0x0713981DL;
        for (l_19.f1 = 0; (l_19.f1 == 37); l_19.f1 = safe_add_func_int8_t_s_s(l_19.f1, 8))
        { 
            for (g_8 = 0; g_8 < 2; g_8 += 1)
            {
                l_67[g_8] = 18446744073709551613UL;
            }
        }
        l_76 = ((safe_mul_func_uint8_t_u_u(p_3, ((safe_mod_func_int32_t_s_s(((p_3 , (l_74 |= (safe_mod_func_uint64_t_u_u((g_62 & ((g_62 ^ 0x3ADEB0CCL) , p_3)), l_19.f1)))) < l_75), 0xB0B63B58L)) ^ 0xC6ACEBDD5E18B70FLL))) && l_19.f0);
    }
    else
    { 
        int8_t l_79 = 0x7CL;
        int64_t l_91 = 0x0D4F8A8D9B787897LL;
        int32_t l_93 = (-10L);
        struct S0 l_107 = {0xEDL,0x8FL,0x111D03F4L};
        if ((((l_74 ^ (0xF2L | p_3)) && ((g_8 && l_79) >= 1UL)) && l_79))
        { 
            for (g_62 = 0; (g_62 <= 1); g_62 += 1)
            { 
                int i;
                g_89 = ((safe_rshift_func_int16_t_s_u(0x91D5L, 9)) && (safe_sub_func_int64_t_s_s((safe_add_func_uint32_t_u_u(((l_74 ^= 3L) & ((((safe_add_func_int16_t_s_s(g_80[g_62], (p_3 >= 0x6EL))) || g_62) & (-6L)) & l_11[0])), 0xA4231C6FL)), p_3)));
            }
        }
        else
        { 
            struct S0 l_90 = {0x10L,6UL,-6L};
            g_92[1] = (l_90 , ((l_91 & g_8) , p_3));
            return l_91;
        }
        l_93 = (-3L);
        if ((safe_mul_func_int8_t_s_s((safe_sub_func_uint64_t_u_u((p_3 >= (g_104[2] = ((((safe_rshift_func_uint8_t_u_s((g_18.f1 ^= (safe_rshift_func_uint16_t_u_u((safe_div_func_uint8_t_u_u((g_18.f0 = 249UL), p_3)), (g_18.f2 && g_92[1])))), 4)) == g_80[0]) <= 0x881B111D6B667A95LL) > l_19.f0))), 0xAA410957FE1BC6E4LL)), 0x21L)))
        { 
lbl_154:
            for (l_91 = 0; (l_91 >= 27); ++l_91)
            { 
                struct S0 l_108 = {0xD9L,0x15L,0L};
                l_108 = l_107;
            }
        }
        else
        { 
            int8_t l_122 = 0x34L;
            int32_t l_135 = (-5L);
            int32_t l_136 = 5L;
            int32_t l_137 = 0xD7DFB7EEL;
            for (g_18.f0 = 0; (g_18.f0 >= 57); g_18.f0++)
            { 
                l_122 = (((safe_rshift_func_int8_t_s_u((((!(((l_93 = (l_114[0][2][2] = (l_74 = 0x3EL))) >= (safe_sub_func_int64_t_s_s(((safe_rshift_func_uint16_t_u_u((g_89 |= (((p_3 != (!0xC2B6DE28BE021301LL)) || ((safe_div_func_uint8_t_u_u(0x6BL, 0x73L)) , g_18.f1)) >= p_3)), 13)) <= 0xF00ED8B3FE5387F9LL), 0UL))) , 0L)) <= (-8L)) >= g_62), p_3)) != p_3) && p_3);
            }
            if (((safe_add_func_int16_t_s_s(0x1185L, (l_135 = (safe_sub_func_int32_t_s_s((safe_mod_func_int8_t_s_s(((((safe_div_func_uint32_t_u_u(1UL, (safe_lshift_func_uint8_t_u_u(((safe_mul_func_uint8_t_u_u(l_107.f0, (l_122 || p_3))) <= p_3), g_18.f2)))) | 0xE08EF473L) , g_92[1]) <= l_122), p_3)), p_3))))) , l_135))
            { 
                uint32_t l_138 = 0x47115385L;
                ++l_138;
            }
            else
            { 
                int32_t l_153 = 5L;
                l_153 = ((g_104[2] || (safe_mod_func_int16_t_s_s(((safe_lshift_func_uint16_t_u_u(((l_93 = (safe_rshift_func_int8_t_s_u((l_74 = ((p_3 == 0x7215479D400EADA3LL) , ((((safe_rshift_func_uint16_t_u_s((((safe_sub_func_uint64_t_u_u((safe_lshift_func_int8_t_s_u((((((l_135 ^= (((g_92[1] < l_19.f0) & 18446744073709551608UL) != p_3)) == 0xD6EFL) , p_3) | 0x4206E045L) || l_107.f0), 4)), g_18.f1)) == p_3) || 1UL), 11)) , p_3) > 0x53L) | p_3))), g_104[2]))) < 0xD9E6926EL), l_153)) , 0xF36BL), 0xE23EL))) , l_19.f0);
                if (l_107.f2)
                    goto lbl_154;
            }
        }
    }
    for (g_18.f2 = 0; g_18.f2 < 5; g_18.f2 += 1)
    {
        g_104[g_18.f2] = 1L;
    }
    l_74 = ((safe_mod_func_uint8_t_u_u(((safe_add_func_uint64_t_u_u(((safe_div_func_uint32_t_u_u(0UL, (safe_add_func_int64_t_s_s((0x63F2L || ((l_19 = g_163) , 0xB711L)), l_11[2])))) > p_3), p_3)) , l_114[0][2][2]), g_18.f1)) ^ 18446744073709551615UL);
    return g_80[0];
}



static int16_t  func_5(int64_t  p_6, int32_t  p_7)
{ 
    struct S0 l_60 = {0xA8L,0x75L,0L};
    int32_t l_61 = 0x1464E941L;
    l_60 = g_18;
    --g_62;
    return l_61;
}



static const uint16_t  func_13(struct S0  p_14, const uint32_t  p_15, union U1  p_16, uint16_t  p_17)
{ 
    uint32_t l_24 = 18446744073709551615UL;
    int32_t l_38 = 0xABA8D6E8L;
    for (p_16.f1 = 23; (p_16.f1 > 30); ++p_16.f1)
    { 
        int8_t l_36[5][4] = {{1L,1L,1L,1L},{1L,1L,1L,1L},{1L,1L,1L,1L},{1L,1L,1L,1L},{1L,1L,1L,1L}};
        int32_t l_37 = 0x314D41BDL;
        int32_t l_47 = (-1L);
        int i, j;
        l_38 = ((safe_add_func_uint64_t_u_u(l_24, (((safe_sub_func_uint8_t_u_u((g_18.f2 || ((((safe_lshift_func_int8_t_s_s((safe_lshift_func_uint16_t_u_s((l_36[4][1] = ((safe_sub_func_int8_t_s_s(g_8, (p_14.f1 ^= (safe_unary_minus_func_uint16_t_u((safe_sub_func_uint64_t_u_u(0xF7B400765E4BC795LL, 0x80A3888AD88CA0E2LL))))))) > g_18.f2)), l_37)), 3)) == 0xC74CL) , l_36[4][1]) != g_8)), p_14.f0)) >= p_14.f0) , l_24))) < 1UL);
        for (l_37 = (-16); (l_37 >= 22); l_37 = safe_add_func_int16_t_s_s(l_37, 9))
        { 
            int32_t l_57 = 3L;
            if ((safe_div_func_uint8_t_u_u((++g_18.f1), (safe_mul_func_uint8_t_u_u(0x30L, ((p_14.f2 >= (0xA8L >= 247UL)) || g_18.f2))))))
            { 
                l_47 ^= p_14.f1;
                if (p_15)
                    continue;
            }
            else
            { 
                l_47 = (safe_unary_minus_func_uint16_t_u(((safe_lshift_func_uint16_t_u_u((safe_rshift_func_int8_t_s_u((safe_div_func_uint32_t_u_u(1UL, 0xC7F2BAC4L)), (((safe_add_func_uint16_t_u_u((l_57 != ((g_8 | g_8) == g_8)), 65535UL)) || 0x5E14L) && (-7L)))), l_37)) != 0xD1EDBCC772A30FB9LL)));
            }
            return l_47;
        }
        for (g_18.f1 = 0; (g_18.f1 == 45); g_18.f1++)
        { 
            return p_17;
        }
    }
    return p_15;
}





int test_main(void)
{
    int i, j, k;
    int print_hash_value = 0;

    platform_main_begin();
    crc32_gentab();
    func_1();
    transparent_crc(g_8, "g_8", print_hash_value);
    transparent_crc(g_18.f0, "g_18.f0", print_hash_value);
    transparent_crc(g_18.f1, "g_18.f1", print_hash_value);
    transparent_crc(g_18.f2, "g_18.f2", print_hash_value);
    transparent_crc(g_62, "g_62", print_hash_value);
    for (i = 0; i < 2; i++)
    {
        transparent_crc(g_80[i], "g_80[i]", print_hash_value);

    }
    transparent_crc(g_89, "g_89", print_hash_value);
    for (i = 0; i < 2; i++)
    {
        transparent_crc(g_92[i], "g_92[i]", print_hash_value);

    }
    for (i = 0; i < 5; i++)
    {
        transparent_crc(g_104[i], "g_104[i]", print_hash_value);

    }
    transparent_crc(g_163.f0, "g_163.f0", print_hash_value);
    transparent_crc(g_163.f1, "g_163.f1", print_hash_value);
    for (i = 0; i < 4; i++)
    {
        transparent_crc(g_182[i], "g_182[i]", print_hash_value);

    }
    for (i = 0; i < 1; i++)
    {
        transparent_crc(g_184[i], "g_184[i]", print_hash_value);

    }
    for (i = 0; i < 2; i++)
    {
        for (j = 0; j < 5; j++)
        {
            for (k = 0; k < 1; k++)
            {
                transparent_crc(g_185[i][j][k], "g_185[i][j][k]", print_hash_value);

            }
        }
    }
    transparent_crc(g_186, "g_186", print_hash_value);
    return (int)(crc32_context ^ 0xFFFFFFFFUL);
}
